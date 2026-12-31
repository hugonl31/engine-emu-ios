#include "game.hpp"
// folkIn 9928
Value f34(Value w_7834, Value a2_7835, Value b_7836, Value time_7837, Value q2_7838) { Globals& G = *now_; if (missing(q2_7838)) q2_7838 = Value(object()); 
Value out10_7839 = Value(array()); Value land2_7840 = get(w_7834, NM(79), SITE(302));
if (truthy(({ const bool t384 = equal(get(land2_7840, NM(50), SITE(303)), TX(64)); t384 ? Value(t384) : get(w_7834, NM(123), SITE(304)); }))) {
return out10_7839;
}
Value built3_7841 = ({ double t385 = (num(a2_7835) - 400.0); f33(w_7834, Value(t385), add(b_7836, Value(400.0))); });
{ double f3_7842 = (std::floor((num(a2_7835) / G.FIELD2_379)) - 2.0);
for (; ({ double t387 = f3_7842; (t387 <= (std::floor((num(b_7836) / G.FIELD2_379)) + 2.0)); }); (f3_7842 = (f3_7842 + 1.0))) {
{
double s0_7843 = ({ double t388 = f3_7842; (t388 * G.FIELD2_379); });
if ((s0_7843 < 0.0)) {
continue;
}
Value c2_7844 = ({ const Value t389 = w_7834; ({ const Value t390[] = {Value(s0_7843)}; invoke(t389, NM(118), SITE(305), t390, uint32_t(1)); }); }); Value R5_7845 = get(c2_7844, NM(121), SITE(306));
if (!truthy(({ Value t392; t392 = ({ const Value t393 = R5_7845; if (t393.none()) goto L391; get(t393, NM(130), SITE(307)); }); L391: t392; }))) {
continue;
}
double n0_7846 = ({ double t404 = ({ double t402 = ({ double t400 = (1.6 * num(({ const Value t395 = ({ Value t394 = G.MANY2_381; element(t394, get(c2_7844, NM(120), SITE(308))); }); !t395.none() ? t395 : Value(2.8); }))); (t400 * num(({ const Value t396[] = {({ const Value t397 = get(q2_7838, NM(133), SITE(309)); !t397.none() ? t397 : Value(13.0); }), ({ const Value t398 = G.LATE3_382; ({ const Value t399[] = {get(c2_7844, NM(120), SITE(310))}; invoke(t398, NM(58), SITE(311), t399, uint32_t(1)); }); })}; call(G.busy_383, undefined, t396, uint32_t(2)); }))); }); (t402 * (1.0 - (0.6 * num(({ const Value t401 = get(q2_7838, NM(134), SITE(312)); truthy(t401) ? t401 : Value(0.0); }))))); }); (t404 * (less(({ const Value t403 = get(q2_7838, NM(135), SITE(313)); !t403.none() ? t403 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t405((truthy(get(q2_7838, NM(136), SITE(314))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t405.next();) { Value side7_7847 = t405.now();
{
double e_7848 = (less(side7_7847, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7849 = ({ const Value t406[] = {get(w_7834, NM(137), SITE(315)), Value((5200.0 + e_7848)), Value(f3_7842)}; call(G.hash_260, undefined, t406, uint32_t(3)); }); double n3_7850 = std::floor(num(({ double t408 = (n0_7846 * (0.35 + (1.3 * num(h0_7849)))); add(Value(t408), ({ const Value t407[] = {get(w_7834, NM(137), SITE(316)), Value((5201.0 + e_7848)), Value(f3_7842)}; call(G.hash_260, undefined, t407, uint32_t(3)); })); })));
{ double j_7851 = 0.0;
for (; (j_7851 < n3_7850); (j_7851 = (j_7851 + 1.0))) {
(void)({ double t410 = f3_7842; f37(w_7834, c2_7844, t410, j_7851, side7_7847, time_7837, a2_7835, b_7836, q2_7838, out10_7839, built3_7841); });
} }
}
}
}
} }
return (truthy(get(q2_7838, NM(138), SITE(317))) ? out10_7839 : f35(out10_7839));
}
// lone 10173
Value f62(Value time_8029, Value rate_8030, Value j_8031, Value seed2_8032) { Globals& G = *now_; if (missing(seed2_8032)) seed2_8032 = Value(0.0); 
double p_8033 = ({ double t646 = ({ double t644 = (num(time_8029) * num(rate_8030)); (t644 * (0.72 + (0.56 * num(({ const Value t643[] = {Value(double(i32(num(seed2_8032)) | i32(0.0))), j_8031, Value(31.0)}; call(G.hash_260, undefined, t643, uint32_t(3)); }))))); }); (t646 + (9.0 * num(({ const Value t645[] = {Value(double(i32(num(seed2_8032)) | i32(0.0))), j_8031, Value(32.0)}; call(G.hash_260, undefined, t645, uint32_t(3)); })))); }); double k_8034 = std::floor(p_8033);
return listed({Value((p_8033 - k_8034)), Value(function(w63, "", 1, {seed2_8032, j_8031, Value(k_8034)}, 2))});
}
// function 10655
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_8216 = c.fn->held_()[0]; const Value sh3_8214 = c.fn->held_()[1]; const Value all6_8218 = c.fn->held_()[2]; const Value name_8213 = c.fn->held_()[3];  Value l_8233 = c[0]; 
return Value(((less(lengthOf(l_8233, SITE(744)), Value(4.0), 1) && !f89(l_8233, sh3_8214, all6_8218, name_8213, kind3_8216)) && ({ Value t1009 = ({ const Value t1008[] = {l_8233}; call(G.round_437, undefined, t1008, uint32_t(1)); }); less(t1009, Value((equal(kind3_8216, TX(102)) ? 0.014 : 0.034)), 1); })));
}
// moveTo 11000
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8487 = c[0]; Value y_8488 = c[1]; 
(void)(cur_8435->v = null);
(void)f116(self, x_8487, y_8488, undefined, cur_8435, subs_8434, M7_8433);
(void)({ const Value t1222 = get(own9_8432, NM(187), SITE(845)); ({ const Value t1223[] = {self, x_8487, y_8488}; invoke(t1222, NM(237), SITE(846), t1223, uint32_t(3)); }); });
return undefined;
}
// Y 11115
double f141(Value b_8590, double y_8578, double m3_8575) { 
return (y_8578 - (num(b_8590) * m3_8575));
}
Value w141(const Call& c) { (void)c; const double y_8578 = num(c.fn->held_()[0]); const double m3_8575 = num(c.fn->held_()[1]); return Value(f141(c[0], y_8578, m3_8575)); }
// r 14554
Value f251(double n3_9559, Value o_9528) { Globals& G = *now_; 
return ({ const Value t3333[] = {get(o_9528, NM(137), SITE(2159)), Value(n3_9559)}; call(G.hash_260, undefined, t3333, uint32_t(2)); });
}
// man4 16480
Value f287(double x_9868, double y_9869, Value q2_9870, Value P15_9844, Value a2_9845, double b_9846, Value K_9843, Value L3_9851, Value on13_9850) { Globals& G = *now_; 
(void)({ const Value t4026 = P15_9844; ({ const Value t4027[] = {add(a2_9845, Value(x_9868)), Value(((b_9846 + y_9869) + 1.54)), Value(0.12), f283(G.SKIN2_704, MISSING, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4026, NM(262), SITE(2568), t4027, uint32_t(5)); }); });
(void)f286((x_9868 - 0.22), (y_9869 + 0.75), 0.44, 0.66, q2_9870, 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850);
if (!truthy(y_9869)) {
(void)f286((x_9868 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850);
}
return undefined;
}
// function 20765
Value w389(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_10476 = c.fn->held_()[0]; const Value z0_10473 = c.fn->held_()[1]; const Value z1_10474 = c.fn->held_()[2]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_10470 = c.fn->held_()[4]; const Value was_10478 = c.fn->held_()[5]; const Value what_10472 = c.fn->held_()[6]; const Value put7_10471 = c.fn->held_()[7];  Value q2_10492 = c[0]; Value i_10493 = c[1]; 
Value x_10494 = ({ Value t5265 = get(q2_10492, NM(7), SITE(3343)); add(t5265, Value(({ double t5264 = (less(f383(0.0, i_10493, seed2_10105, out10_10470), Value(0.5), 0) ? (-1.0) : 1.0); (t5264 * (44.0 + (24.0 * num(f383(1.0, i_10493, seed2_10105, out10_10470))))); }))); });
if (truthy(({ const bool t5266 = less(f383(2.0, i_10493, seed2_10105, out10_10470), by3_10476, 0); !t5266 ? Value(t5266) : f384(x_10494, 40.0, out10_10470, was_10478, what_10472); }))) {
(void)f387(x_10494, ({ const Value t5267[] = {Value(({ double t5268 = (num(get(q2_10492, NM(139), SITE(3344))) - 12.0); (t5268 - (24.0 * num(f383(3.0, i_10493, seed2_10105, out10_10470)))); })), z0_10473, z1_10474}; call(G.clamp4_256, undefined, t5267, uint32_t(3)); }), 4.0, i_10493, was_10478, put7_10471, what_10472, seed2_10105, out10_10470);
}
return undefined;
}
// code 20397
Value f421(Value t_10597) { 
return ({ const Value t5422 = ({ Arr* t5421 = array(1); spread(t5421, t_10597); Value{t5421}; }); ({ const Value t5423[] = {Value(function(w422, "", 2, {}, 2)), Value(7.0)}; invoke(t5422, NM(470), SITE(3478), t5423, uint32_t(2)); }); });
}
// z 20990
Value w473(const Call& c) { Globals& G = *now_; (void)c;   const Value across3_10153 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_10762 = c[0]; Value at16_10763 = c[1]; Value t5634 = c[2]; if (t5634.undef()) t5634 = Value(1.0); Value dir_10764 = t5634; 
return ({ const Value t5635[] = {f442(s2_10762, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108), at16_10763, dir_10764}; call(G.zOf_272, undefined, t5635, uint32_t(3)); });
}
// function 21038
Value w484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10830 = c.fn->held_()[0];  Value i_10844 = c[0]; 
return Value(less(({ Value t5679 = get(i_10844, NM(78), SITE(3690)); add(t5679, get(G.FUEL_820, NM(549), SITE(3691))); }), a2_10830, 1));
}
// function 22436
Value w527(const Call& c) { (void)c;     Value q2_11229 = c[0]; 
return element(q2_11229, 0.0);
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
// function 26249
Value w617(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_11956 = c.fn->held_()[0]; const Value k_11979 = c.fn->held_()[1]; const Value K_11958 = c.fn->held_()[2]; const Value z_11980 = c.fn->held_()[3]; const Value d_11950 = c.fn->held_()[4]; const Value real3_11981 = c.fn->held_()[5]; const Value ax2_11952 = c.fn->held_()[6]; const Value S37_11959 = c.fn->held_()[7];  Value t_11984 = c[0]; Value n3_11985 = c[1]; 
if (truthy(({ Value t7697; t7697 = ({ const Value t7698 = element(get(V5_11956, NM(581), SITE(4844)), k_11979); if (t7698.none()) goto L7696; ({ const Value t7699[] = {n3_11985}; invoke(t7698, NM(58), SITE(4845), t7699, uint32_t(1)); }); }); L7696: t7697; }))) {
return undefined;
}
Value q2_11986 = element(K_11958, add(z_11980, n3_11985));
if (truthy(({ const bool t7701 = !truthy(q2_11986); t7701 ? Value(t7701) : ({ const Value t7700 = get(d_11950, NM(242), SITE(4846)); !truthy(t7700) ? t7700 : Value(!equal(get(q2_11986, NM(57), SITE(4847)), TX(237))); }); }))) {
return ({ const Value t7702 = real3_11981; ({ const Value t7703[] = {t_11984}; invoke(t7702, NM(2), SITE(4848), t7703, uint32_t(1)); }); });
}
if (equal(get(q2_11986, NM(57), SITE(4849)), TX(380))) {
{
Value P15_11987 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11987, t_11984, ax2_11952, undefined);
(void)({ const Value t7704 = get(S37_11959, NM(589), SITE(4850)); ({ const Value t7705[] = {made(SHAPE(104), {get(P15_11987, NM(300), SITE(4851)), get(q2_11986, NM(164), SITE(4852)), get(q2_11986, NM(571), SITE(4853))})}; invoke(t7704, NM(2), SITE(4854), t7705, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_11986, NM(57), SITE(4855)), TX(237))) {
{
Value P15_11988 = construct(G.Points_880, nullptr, uint32_t(0));
(void)f563(P15_11988, t_11984, ax2_11952, undefined);
Value y_11989 = ({ const Value t7707 = ({ const Value t7706 = get(P15_11988, NM(300), SITE(4856)); invoke(t7706, NM(573), SITE(4857), nullptr, uint32_t(0)); }); ({ const Value t7708[] = {Value(function(w618, "", 1, {}, 2))}; invoke(t7707, NM(16), SITE(4858), t7708, uint32_t(1)); }); });
(void)({ const Value t7709 = element(S37_11959, get(q2_11986, NM(57), SITE(4859))); ({ const Value t7710[] = {made(SHAPE(105), {f607(t_11984, ax2_11952), ({ const Value t7711 = global(NM(14), SITE(4860)); ({ Arr* t7712 = array(1); spread(t7712, y_11989); const Value t7712r = invoke(t7711, NM(252), SITE(4861), t7712->a, uint32_t(t7712->n)); keep(t7712); t7712r; }); }), ({ const Value t7713 = global(NM(14), SITE(4862)); ({ Arr* t7714 = array(1); spread(t7714, y_11989); const Value t7714r = invoke(t7713, NM(251), SITE(4863), t7714->a, uint32_t(t7714->n)); keep(t7714); t7714r; }); })})}; invoke(t7709, NM(2), SITE(4864), t7710, uint32_t(1)); }); });
}
}
}
return undefined;
}
// pane10 26625
Value f651(Value q2_12183, Value P15_12026, Value lv_12022, double W9_12034, Value ctx_12009, Value d_12016, Value o_12014, Value tone3_12027, Value base10_12037, double fin2_12024, Value a2_12015, Value rgb11_12047, Value edge5_12042, Value grey2_12048, Value ink2_12028, double u_12035) { Globals& G = *now_; 
if (!truthy(P15_12026)) {
return ({ Value t8308 = G.GLASS3_945; double t8309 = (truthy(lv_12022) ? (W9_12034 * 0.75) : (W9_12034 * 0.8)); f629(q2_12183, t8308, Value(t8309), Value((truthy(lv_12022) ? 0.8 : 0.75)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035); });
}
if (!truthy(q2_12183)) {
return undefined;
}
Value g_12184 = ({ const Value t8310 = ctx_12009; ({ const Value t8311[] = {Value(0.0), get(d_12016, NM(455), SITE(5397)), Value(0.0), Value((num(get(d_12016, NM(455), SITE(5398))) * 0.5))}; invoke(t8310, NM(295), SITE(5399), t8311, uint32_t(4)); }); });
for (Walk t8312((truthy(get(o_12014, NM(585), SITE(5400))) ? listed({listed({Value(0.0), TX(451)}), listed({Value(0.22), TX(452)}), listed({Value(0.42), TX(453)}), listed({Value(0.5), TX(454)}), listed({Value(0.62), TX(455)}), listed({Value(1.0), TX(456)})}) : G.PANE_974)); t8312.next();) { const Value t8313 = listOf(t8312.now()); Value t_12185 = element(t8313, 0.0); Value h4_12186 = element(t8313, 1.0);
(void)({ const Value t8314 = g_12184; ({ const Value t8315[] = {t_12185, ({ const Value t8316[] = {h4_12186}; call(tone3_12027, undefined, t8316, uint32_t(1)); })}; invoke(t8314, NM(45), SITE(5401), t8315, uint32_t(2)); }); });
}
(void)({ const Value t8317 = base10_12037; set(ctx_12009, NM(30), t8317, SITE(5402)); t8317; });
(void)({ const Value t8318 = g_12184; set(ctx_12009, NM(27), t8318, SITE(5403)); t8318; });
(void)({ const Value t8319 = ctx_12009; ({ const Value t8320[] = {q2_12183}; invoke(t8319, NM(182), SITE(5404), t8320, uint32_t(1)); }); });
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8321 = ctx_12009; invoke(t8321, NM(35), SITE(5405), nullptr, uint32_t(0)); });
(void)({ const Value t8322 = ctx_12009; ({ const Value t8323[] = {q2_12183}; invoke(t8322, NM(317), SITE(5406), t8323, uint32_t(1)); }); });
(void)({ const Value t8324 = ctx_12009; invoke(t8324, NM(35), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8325 = ctx_12009; ({ const Value t8326[] = {Value(0.0), Value((-0.8))}; invoke(t8325, NM(201), SITE(5408), t8326, uint32_t(2)); }); });
(void)({ const Value t8327 = TX(457); set(ctx_12009, NM(179), t8327, SITE(5409)); t8327; });
(void)({ const double t8328 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8328), SITE(5410)); t8328; });
(void)({ const double t8329 = 4.2; set(ctx_12009, NM(183), Value(t8329), SITE(5411)); t8329; });
(void)({ const Value t8330 = ctx_12009; ({ const Value t8331[] = {q2_12183}; invoke(t8330, NM(184), SITE(5412), t8331, uint32_t(1)); }); });
(void)({ const Value t8332 = ctx_12009; invoke(t8332, NM(40), SITE(5413), nullptr, uint32_t(0)); });
Value H6_12187 = get(d_12016, NM(455), SITE(5414)); double m3_12188 = (num(get(a2_12015, NM(697), SITE(5415))) * 50.0);
(void)({ const Value t8333 = glue({TX(94), rgb11_12047, TX(1), Value((truthy(get(o_12014, NM(585), SITE(5416))) ? 0.09 : 0.06)), TX(22)}); set(ctx_12009, NM(27), t8333, SITE(5417)); t8333; });
(void)({ const double t8334 = (num(base10_12037) * fin2_12024); set(ctx_12009, NM(30), Value(t8334), SITE(5418)); t8334; });
(void)({ const Value t8335 = ctx_12009; invoke(t8335, NM(180), SITE(5419), nullptr, uint32_t(0)); });
for (Walk t8336(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t8336.next();) { const Value t8337 = listOf(t8336.now()); Value e_12189 = element(t8337, 0.0); Value w_12190 = element(t8337, 1.0);
{
(void)({ const Value t8338 = ctx_12009; ({ const Value t8339[] = {add(Value(m3_12188), e_12189), Value((num(H6_12187) * 0.4))}; invoke(t8338, NM(187), SITE(5420), t8339, uint32_t(2)); }); });
(void)({ const Value t8340 = ctx_12009; ({ const Value t8341[] = {({ Value t8342 = add(Value(m3_12188), e_12189); add(t8342, Value((num(H6_12187) * 0.42))); }), H6_12187}; invoke(t8340, NM(186), SITE(5421), t8341, uint32_t(2)); }); });
(void)({ const Value t8343 = ctx_12009; ({ const Value t8344[] = {add(({ Value t8345 = add(Value(m3_12188), e_12189); add(t8345, Value((num(H6_12187) * 0.42))); }), w_12190), H6_12187}; invoke(t8343, NM(186), SITE(5422), t8344, uint32_t(2)); }); });
(void)({ const Value t8346 = ctx_12009; ({ const Value t8347[] = {add(add(Value(m3_12188), e_12189), w_12190), Value((num(H6_12187) * 0.4))}; invoke(t8346, NM(186), SITE(5423), t8347, uint32_t(2)); }); });
(void)({ const Value t8348 = ctx_12009; invoke(t8348, NM(185), SITE(5424), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8349 = ctx_12009; invoke(t8349, NM(182), SITE(5425), nullptr, uint32_t(0)); });
(void)({ const Value t8350 = ctx_12009; invoke(t8350, NM(40), SITE(5426), nullptr, uint32_t(0)); });
}
}
(void)({ double t8351 = (truthy(lv_12022) ? (W9_12034 * 0.75) : (W9_12034 * 0.8)); f628(Value(t8351), Value((truthy(lv_12022) ? 0.8 : 0.75)), u_12035, ctx_12009, base10_12037); });
(void)({ const Value t8352 = (truthy(get(o_12014, NM(585), SITE(5427))) ? TX(458) : edge5_12042); set(ctx_12009, NM(179), t8352, SITE(5428)); t8352; });
(void)({ const Value t8353 = ctx_12009; ({ const Value t8354[] = {q2_12183}; invoke(t8353, NM(184), SITE(5429), t8354, uint32_t(1)); }); });
return undefined;
}
// mirror3 27840
Value f694(Value c2_12494, Value k_12495, Value T5_12496, Value body3_12497, double w_12498, bool cab3_12499) { Globals& G = *now_; 
Value q2_12500 = (cab3_12499 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1012, k_12495));
if (!truthy(q2_12500)) {
return undefined;
}
const Value t9511 = listOf(q2_12500); Value x_12501 = element(t9511, 0.0); Value y_12502 = element(t9511, 1.0); Value t9512 = element(t9511, 2.0); if (t9512.undef()) t9512 = Value(0.0); Value big3_12503 = t9512;
(void)({ const Value t9514 = (truthy(big3_12503) ? ({ const Value t9513[] = {TX(555)}; call(T5_12496, undefined, t9513, uint32_t(1)); }) : body3_12497); set(c2_12494, NM(27), t9514, SITE(6258)); t9514; });
(void)({ const Value t9516 = ({ const Value t9515[] = {TX(512)}; call(T5_12496, undefined, t9515, uint32_t(1)); }); set(c2_12494, NM(179), t9516, SITE(6259)); t9516; });
(void)({ const double t9517 = (w_12498 * 0.8); set(c2_12494, NM(183), Value(t9517), SITE(6260)); t9517; });
(void)({ const Value t9518 = c2_12494; invoke(t9518, NM(180), SITE(6261), nullptr, uint32_t(0)); });
if (less(big3_12503, Value(1.0), 1)) {
{
(void)({ const Value t9519 = c2_12494; ({ const Value t9520[] = {Value((num(x_12501) - 0.04)), y_12502, Value(0.16), Value(0.5)}; invoke(t9519, NM(245), SITE(6262), t9520, uint32_t(4)); }); });
(void)({ const Value t9521 = c2_12494; ({ const Value t9522[] = {x_12501, add(y_12502, Value(0.56))}; invoke(t9521, NM(187), SITE(6263), t9522, uint32_t(2)); }); });
(void)({ const Value t9523 = c2_12494; ({ const Value t9524[] = {Value((num(x_12501) - 0.22)), add(y_12502, Value(0.6))}; invoke(t9523, NM(186), SITE(6264), t9524, uint32_t(2)); }); });
}
} else {
if (truthy(big3_12503)) {
(void)({ const Value t9525 = c2_12494; ({ const Value t9526[] = {Value((num(x_12501) - 0.1)), y_12502, Value(0.17), Value(0.3)}; invoke(t9525, NM(245), SITE(6265), t9526, uint32_t(4)); }); });
} else {
(void)({ const Value t9527 = c2_12494; ({ const Value t9528[] = {Value((num(x_12501) - 0.02)), add(y_12502, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_993)}; invoke(t9527, NM(181), SITE(6266), t9528, uint32_t(7)); }); });
}
}
(void)({ const Value t9529 = c2_12494; invoke(t9529, NM(182), SITE(6267), nullptr, uint32_t(0)); });
(void)({ const Value t9530 = c2_12494; invoke(t9530, NM(184), SITE(6268), nullptr, uint32_t(0)); });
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
// on13 34963
Value f922(Value f3_13684, Box* c2_13416) { 
return Value(function(w923, "", 1, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), f3_13684}, 2));
}
// function 38227
Value w1031(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_14506 = c.fn->held_()[0]; const Value p_14511 = c.fn->held_()[1]; const Value wood4_14526 = c.fn->held_()[2]; const Value T5_14501 = c.fn->held_()[3]; const Value css12_14508 = c.fn->held_()[4]; const Value n3_14513 = c.fn->held_()[5]; const Value G17_14520 = c.fn->held_()[6]; const Value seed2_14503 = c.fn->held_()[7]; const Value land2_14512 = c.fn->held_()[8]; const Value K_14499 = c.fn->held_()[9]; const Value I2_14523 = c.fn->held_()[10];   
Value V5_14641 = ({ const Value t16590[] = {get(G.IN_1397, NM(1013), SITE(10784))}; call(box10_14506, undefined, t16590, uint32_t(1)); }); Value x_14642 = get(p_14511, NM(567), SITE(10785));
(void)({ const Value t16591 = V5_14641; ({ const Value t16592[] = {Value((num(x_14642) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1012(wood4_14526, undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16591, NM(245), SITE(10786), t16592, uint32_t(5)); }); });
(void)({ const Value t16593 = V5_14641; ({ const Value t16594[] = {Value((num(x_14642) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1012(get(T5_14501, NM(1011), SITE(10787)), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16593, NM(245), SITE(10788), t16594, uint32_t(6)); }); });
(void)({ const Value t16595 = V5_14641; ({ const Value t16596[] = {Value((num(x_14642) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1012(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16595, NM(245), SITE(10789), t16596, uint32_t(5)); }); });
Value t_14643 = add(x_14642, Value((num(get(p_14511, NM(78), SITE(10790))) * 0.22)));
(void)({ const Value t16597 = V5_14641; ({ const Value t16598[] = {Value((num(t_14643) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1012(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16597, NM(245), SITE(10791), t16598, uint32_t(5)); }); });
(void)({ const Value t16599 = V5_14641; ({ const Value t16600[] = {Value((num(t_14643) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1012(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16599, NM(245), SITE(10792), t16600, uint32_t(5)); }); });
(void)({ const Value t16601 = V5_14641; ({ const Value t16602[] = {Value((num(t_14643) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t16603[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_14513))))}; call(css12_14508, undefined, t16603, uint32_t(2)); }), Value(false)}; invoke(t16601, NM(245), SITE(10793), t16602, uint32_t(6)); }); });
{ double e_14644 = 0.0;
for (; (e_14644 < 3.0); (e_14644 = (e_14644 + 1.0))) {
(void)({ const Value t16605 = V5_14641; ({ const Value t16606[] = {Value(((num(x_14642) - ({ Value t16607 = get(p_14511, NM(78), SITE(10794)); (num(t16607) * (0.2 + (e_14644 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_14644) & i32(1.0))))), f1012(element(G17_14520, Jmod(num(add(Value((e_14644 * 2.0)), seed2_14503)), 7.0)), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16605, NM(245), SITE(10795), t16606, uint32_t(6)); }); });
} }
if (equal(land2_14512, TX(79))) {
{
double u_14645 = (num(x_14642) - (num(get(p_14511, NM(78), SITE(10796))) * 0.5)); double w_14646 = (0.5 + (0.5 * num(({ const Value t16608[] = {Value((num(get(K_14499, NM(154), SITE(10797))) * 3.0))}; call(G.sin6_1391, undefined, t16608, uint32_t(1)); }))));
(void)({ const Value t16609 = V5_14641; ({ const Value t16610[] = {Value(u_14645), Value(1.16), Value(0.1), f1012(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16609, NM(262), SITE(10798), t16610, uint32_t(4)); }); });
(void)({ const Value t16611 = V5_14641; ({ const Value t16612[] = {Value(u_14645), Value(1.3), Value(0.07), f1012(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513)}; invoke(t16611, NM(262), SITE(10799), t16612, uint32_t(4)); }); });
(void)({ const Value t16613 = V5_14641; ({ const Value t16614[] = {Value((u_14645 + 0.07)), Value((1.2 + (0.1 * w_14646))), Value(0.04), Value(0.12), f1012(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_14508, I2_14523, T5_14501, n3_14513), Value(false)}; invoke(t16613, NM(245), SITE(10800), t16614, uint32_t(6)); }); });
}
}
return undefined;
}
// function 38945
Value w1067(const Call& c) { (void)c;   const Value f3_14876 = c.fn->held_()[0]; const Value dz_14877 = c.fn->held_()[1]; const Value PX_14874 = c.fn->held_()[2]; const Value i_14867 = c.fn->held_()[3]; const Value PY_14875 = c.fn->held_()[4]; const Value K_14866 = c.fn->held_()[5]; const Value c2_14870 = c.fn->held_()[6]; const Value css12_14872 = c.fn->held_()[7]; const Value ink2_14868 = c.fn->held_()[8]; const Value mixc17_14873 = c.fn->held_()[9]; const Value line9_14878 = c.fn->held_()[10]; const Value level2_14869 = c.fn->held_()[11]; const Value world_14871 = c.fn->held_()[12];  Value z_14881 = c[0]; 
double m3_14882 = (num(f3_14876) / num(add(z_14881, dz_14877)));
return made(SHAPE(132), {Value(m3_14882), z_14881, Value(function(w1068, "X", 1, {PX_14874, i_14867, z_14881}, 2)), Value(function(w1069, "Y", 1, {PY_14875, i_14867, z_14881, Value(m3_14882), level2_14869, world_14871}, 2)), Value(function(w1070, "see", 2, {PX_14874, i_14867, z_14881, K_14866}, 2)), Value(function(w1071, "rect", 5, {c2_14870, Value(m3_14882), css12_14872, ink2_14868}, 0)), Value(function(w1072, "poly", 2, {c2_14870, css12_14872, ink2_14868}, 0)), Value(function(w1074, "lines", 1, {c2_14870, css12_14872, mixc17_14873, line9_14878}, 0)), Value(function(w1076, "disc", 4, {c2_14870, Value(m3_14882), css12_14872}, 0)), Value(function(w1077, "text", 5, {K_14866, Value(m3_14882), c2_14870}, 0))});
}
// function 39843
Value w1140(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15195 = c.fn->held_()[0]; const Value X_15203 = c.fn->held_()[1]; const double T5_15200 = num(c.fn->held_()[2]); const Value Y_15204 = c.fn->held_()[3];  const Value t17781 = listOf(c[0]); Value a2_15228 = element(t17781, 0.0); Value b_15229 = element(t17781, 1.0); Value e_15230 = element(t17781, 2.0); Value f3_15231 = element(t17781, 3.0); Value deep4_15232 = element(t17781, 4.0); Value j_15233 = c[1]; 
if (less(deep4_15232, Value(2.0), 1)) {
return undefined;
}
{ double v_15234 = 0.0;
for (; (v_15234 < 5.0); (v_15234 = (v_15234 + 1.0))) {
{
double u_15235 = (0.25 + (0.75 * num(({ const Value t17783[] = {j_15233, Value(v_15234), Value(5.0)}; call(G.hash_260, undefined, t17783, uint32_t(3)); })))); double A3_15236 = ({ double t17787 = ({ double t17784 = (num(f3_15231) - num(b_15229)); std::atan2(t17784, (num(e_15230) - num(a2_15228))); }); (t17787 + ({ double t17786 = (truthy(double(i32(v_15234) & i32(1.0))) ? 1.0 : (-1.0)); (t17786 * (0.35 + (0.5 * num(({ const Value t17785[] = {j_15233, Value(v_15234), Value(6.0)}; call(G.hash_260, undefined, t17785, uint32_t(3)); }))))); })); }); double R5_15237 = (0.035 + (0.045 * num(({ const Value t17788[] = {j_15233, Value(v_15234), Value(7.0)}; call(G.hash_260, undefined, t17788, uint32_t(3)); })))); Value p_15238 = add(a2_15228, Value(((num(e_15230) - num(a2_15228)) * u_15235))); Value w2_15239 = add(b_15229, Value(((num(f3_15231) - num(b_15229)) * u_15235)));
(void)({ const Value t17789 = c2_15195; ({ const Value t17790[] = {add(X_15203, Value((num(p_15238) * T5_15200))), Value((num(Y_15204) - (num(w2_15239) * T5_15200)))}; invoke(t17789, NM(187), SITE(11628), t17790, uint32_t(2)); }); });
(void)({ const Value t17791 = c2_15195; ({ const Value t17792[] = {add(X_15203, Value((num(add(p_15238, Value((std::cos(A3_15236) * R5_15237)))) * T5_15200))), Value((num(Y_15204) - (num(add(w2_15239, Value((std::sin(A3_15236) * R5_15237)))) * T5_15200)))}; invoke(t17791, NM(186), SITE(11629), t17792, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 40343
Value w1170(const Call& c) { (void)c;     Value a2_15362 = c[0]; 
return ({ const Value t18433 = a2_15362; ({ const Value t18434[] = {TX(67), Value(4.0)}; invoke(t18433, NM(1066), SITE(11922), t18434, uint32_t(2)); }); });
}
// n 41135
Value w1312(const Call& c) { (void)c;     Value S37_15653 = c[0]; 
return ({ const Value t20143 = S37_15653; ({ const Value t20144[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20143, NM(1063), SITE(13117), t20144, uint32_t(3)); }); });
}
// moonhop 41208
static Sleeper g1327(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15679 = c[0]; Value a2_15680 = c[1]; Value x_15681 = c[2]; 
double d_15682 = (less(x_15681, get(a2_15680, NM(7), SITE(13229)), 1) ? 1.0 : (-1.0));
(void)({ const double t20315 = d_15682; set(a2_15680, NM(145), Value(t20315), SITE(13230)); t20315; });
while ((((num(x_15681) - num(get(a2_15680, NM(7), SITE(13231)))) * d_15682) > 0.0)) {
{
{ double n3_15684 = 0.0;
for (; truthy(({ const bool t20319 = (n3_15684 < 600.0); !t20319 ? Value(t20319) : ({ const Value t20317 = get(S37_15679, NM(1015), SITE(13232)); ({ const Value t20318[] = {add(get(a2_15680, NM(7), SITE(13233)), Value((d_15682 * 1.7))), get(a2_15680, NM(139), SITE(13234)), get(a2_15680, NM(7), SITE(13235)), get(a2_15680, NM(139), SITE(13236))}; invoke(t20317, NM(1082), SITE(13237), t20318, uint32_t(4)); }); }); })); (n3_15684 = (n3_15684 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_15683 = 0.0;
(void)({ const Value t20320 = TX(1282); set(a2_15680, NM(144), t20320, SITE(13238)); t20320; });
while ((t_15683 < 1.0)) {
{
Value dt_15685 = (co_await Rest{undefined});
(void)(t_15683 = ({ double t20321 = t_15683; (t20321 + (num(dt_15685) / 1.5)); }));
(void)({ const Value t20322 = a2_15680; const Value t20324 = get(t20322, NM(7), SITE(13239)); const Value t20325 = add(t20324, Value(((d_15682 * 0.9) * num(dt_15685)))); set(t20322, NM(7), t20325, SITE(13240)); t20325; });
(void)({ const double t20327 = ({ double t20326 = (3.0 * t_15683); (t20326 * (1.0 - t_15683)); }); set(a2_15680, NM(664), Value(t20327), SITE(13241)); t20327; });
}
}
(void)({ const double t20328 = 0.0; set(a2_15680, NM(664), Value(t20328), SITE(13242)); t20328; });
(void)({ const Value t20329 = TX(70); set(a2_15680, NM(144), t20329, SITE(13243)); t20329; });
(void)(co_await Each{({ const Value t20330 = S37_15679; ({ const Value t20331[] = {Value(0.25)}; invoke(t20330, NM(1001), SITE(13244), t20331, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42317
static Sleeper g1458(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_15986 = c.fn->held_()[0]; const Value S37_15982 = c.fn->held_()[1]; const Value i_15987 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22764 = a2_15986; ({ const Value t22765[] = {({ Value t22766 = add(get(S37_15982, NM(7), SITE(14879)), Value(4.0)); add(t22766, Value((num(i_15987) * 0.8))); }), get(G.Z_1493, NM(142), SITE(14880))}; invoke(t22764, NM(1062), SITE(14881), t22765, uint32_t(2)); }); })});
(void)({ const double t22767 = (-1.0); set(a2_15986, NM(145), Value(t22767), SITE(14882)); t22767; });
(void)(co_await Each{({ const Value t22768 = a2_15986; ({ const Value t22769[] = {({ const Value t22770 = S37_15982; ({ const Value t22771[] = {TX(946), TX(1259), TX(800)}; invoke(t22770, NM(1063), SITE(14883), t22771, uint32_t(3)); }); }), Value(12.0), made(SHAPE(140), {(truthy(({ const Value t22772 = S37_15982; ({ const Value t22773[] = {Value(0.5)}; invoke(t22772, NM(254), SITE(14884), t22773, uint32_t(1)); }); })) ? TX(68) : ({ 0.0; undefined; }))})}; invoke(t22768, NM(1066), SITE(14885), t22769, uint32_t(3)); }); })});
co_return undefined;
}
Value w1458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42960
Value w1538(const Call& c) { (void)c;     Value a2_16175 = c[0]; 
return ({ const Value t23997 = a2_16175; ({ const Value t23998[] = {TX(1056), Value(2.0)}; invoke(t23997, NM(1066), SITE(15670), t23998, uint32_t(2)); }); });
}
// function 45396
static Sleeper g1688(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16657 = c[0]; 
Value r_16658 = ({ const Value t27004 = S37_16657; ({ const Value t27005[] = {TX(1606), Value((num(element(get(S37_16657, NM(348), SITE(17630)), 0.0)) - 2.0)), get(S37_16657, NM(139), SITE(17631)), made(SHAPE(231), {Value(1.0)})}; invoke(t27004, NM(684), SITE(17632), t27005, uint32_t(4)); }); }); Value a2_16659 = ({ const Value t27006 = S37_16657; ({ const Value t27007[] = {TX(1008), TX(9)}; invoke(t27006, NM(1064), SITE(17633), t27007, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27008 = S37_16657; ({ const Value t27009[] = {({ const Value t27010 = S37_16657; ({ const Value t27011[] = {r_16658, Value((num(get(S37_16657, NM(7), SITE(17634))) - 0.6)), Value(1.4)}; invoke(t27010, NM(1110), SITE(17635), t27011, uint32_t(3)); }); }), ({ const Value t27012 = a2_16659; ({ const Value t27013[] = {add(get(S37_16657, NM(7), SITE(17636)), Value(0.4)), get(S37_16657, NM(139), SITE(17637))}; invoke(t27012, NM(1062), SITE(17638), t27013, uint32_t(2)); }); })}; invoke(t27008, NM(300), SITE(17639), t27009, uint32_t(2)); }); })});
(void)({ const double t27014 = (-1.0); set(a2_16659, NM(145), Value(t27014), SITE(17640)); t27014; });
(void)(co_await Each{({ const Value t27015 = a2_16659; ({ const Value t27016[] = {TX(1111), Value(1.6)}; invoke(t27015, NM(1066), SITE(17641), t27016, uint32_t(2)); }); })});
(void)({ const Value t27017 = TX(60); set(a2_16659, NM(58), t27017, SITE(17642)); t27017; });
(void)(co_await Each{({ const Value t27018 = a2_16659; ({ const Value t27019[] = {TX(212), Value(2.4)}; invoke(t27018, NM(1066), SITE(17643), t27019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27020 = a2_16659; ({ const Value t27021[] = {({ const Value t27022 = S37_16657; ({ const Value t27023[] = {TX(1138), TX(1291), TX(1241)}; invoke(t27022, NM(1063), SITE(17644), t27023, uint32_t(3)); }); }), Value(1.6)}; invoke(t27020, NM(1066), SITE(17645), t27021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27024 = S37_16657; ({ const Value t27025[] = {({ const Value t27026 = S37_16657; ({ const Value t27027[] = {r_16658, Value((num(element(get(S37_16657, NM(348), SITE(17646)), 0.0)) - 3.0)), Value(1.4)}; invoke(t27026, NM(1110), SITE(17647), t27027, uint32_t(3)); }); }), ({ const Value t27028 = a2_16659; ({ const Value t27029[] = {Value(1.0), made(SHAPE(236), {Value(true)})}; invoke(t27028, NM(581), SITE(17648), t27029, uint32_t(2)); }); })}; invoke(t27024, NM(300), SITE(17649), t27025, uint32_t(2)); }); })});
(void)({ const bool t27030 = true; set(r_16658, NM(1070), Value(t27030), SITE(17650)); t27030; });
co_return undefined;
}
Value w1688(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1688(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 55055
Value w1867(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_18342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t30606 = listOf(c[0]); Value a2_18343 = element(t30606, 0.0); Value b_18344 = element(t30606, 1.0); 
return listed({add(a2_18343, Value((std::cos((({ Value t30607 = n3_18342->v; (num(t30607) * num(G.TAU30_1828)); }) / 18.0)) * 0.205))), add(b_18344, Value((std::sin((({ Value t30608 = n3_18342->v; (num(t30608) * num(G.TAU30_1828)); }) / 18.0)) * 0.205)))});
}
// pole2 56582
Value f2037(Value z_19307, Value X_19308, double high4_19309, double arm3_19310, Value out10_19283, Value f3_19292, Value dz_19293, Value PX_19285, Value PY_19286, Value world_19287, Value mixc17_19289, Value L3_19290, Value kind3_19298, Value smear_19297, Value css12_19288, Value c2_19284, Value BLACK22_19294, Value now4_19303) { 
return ({ const Value t32251 = out10_19283; ({ const Value t32252[] = {listed({z_19307, Value(function(w2038, "", 0, {f3_19292, z_19307, dz_19293, PX_19285, X_19308, PY_19286, world_19287, mixc17_19289, L3_19290, kind3_19298, smear_19297, css12_19288, c2_19284, Value(high4_19309), Value(arm3_19310), BLACK22_19294, now4_19303}, 2))})}; invoke(t32251, NM(2), SITE(21051), t32252, uint32_t(1)); }); });
}
// w2 60693
double f2224(double k2_21326, double m3_21185) { 
return ((3.4 - (2.5 * k2_21326)) * m3_21185);
}
// function 60808
Value w2231(const Call& c) { (void)c;     Value q2_21373 = c[0]; Value r_21374 = c[1]; 
return add(q2_21373, element(r_21374, 1.0));
}
// ok2 61420
bool f2266(double X_21638, Box* near13_20044, Box* blocked_20050, Value bridges_20045, Box* stop2_20048, Box* tunnels_20046, Box* stations_20047) { Globals& G = *now_; 
return ((((!truthy(({ const Value t38477 = near13_20044->v; ({ const Value t38478[] = {Value(function(w2267, "", 1, {Value(X_21638)}, 2))}; invoke(t38477, NM(56), SITE(24598), t38478, uint32_t(1)); }); })) && !f2416(Value(X_21638), tunnels_20046, stations_20047)) && !truthy(({ const Value t38479 = bridges_20045; ({ const Value t38480[] = {Value(function(w2268, "", 1, {Value(X_21638)}, 2))}; invoke(t38479, NM(56), SITE(24599), t38480, uint32_t(1)); }); }))) && !truthy(({ const Value t38482 = stop2_20048->v; !truthy(t38482) ? t38482 : Value(({ double t38481 = std::fabs((X_21638 - num(get(stop2_20048->v, NM(78), SITE(24600))))); less(Value(t38481), add(get(G.STOP_813, NM(131), SITE(24601)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t38483 = near13_20044->v; ({ const Value t38484[] = {Value(function(w2269, "", 1, {Value(X_21638)}, 2))}; invoke(t38483, NM(56), SITE(24602), t38484, uint32_t(1)); }); })));
}
// track3 61508
Value f2279(Value q2_21690, Value world_19902, Box* land2_19918, Box* PX_19936, Box* PY_19937, Box* L3_19957, Box* ground5_19993, Box* c2_19900, Box* frost_19990, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; 
double z0_21691 = (num(f2408(get(q2_21690, NM(78), SITE(24670)), world_19902)) - 0.02); Value z1_21692 = add(get(q2_21690, NM(139), SITE(24671)), Value(1.5));
Value col_21694 = ({ const Value t38614[] = {({ const Value t38615 = L3_19957->v; ({ const Value t38616[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t38615, NM(297), SITE(24672), t38616, uint32_t(1)); }); }), ground5_19993->v, Value(0.45)}; call(G.mixc2_1897, undefined, t38614, uint32_t(3)); });
(void)f2281((-1.0), (-0.32), 0.85, c2_19900, z0_21691, z1_21692, frost_19990, col_21694, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
(void)f2281(0.32, 1.0, 0.85, c2_19900, z0_21691, z1_21692, frost_19990, col_21694, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
(void)f2281((-0.32), 0.32, 0.4, c2_19900, z0_21691, z1_21692, frost_19990, col_21694, q2_21690, world_19902, land2_19918, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
return undefined;
}
// txt 61851
Value f2314(Value t_21909, Value x_21910, Value y_21911, Value col_21912, Value size2_21913, Value w2_21914, Box* c2_19900) { Globals& G = *now_; if (missing(size2_21913)) size2_21913 = Value(11.0); if (missing(w2_21914)) w2_21914 = Value(600.0); 
(void)({ Value t39315 = c2_19900->v; ({ const Value t39314 = ({ const Value t39313[] = {size2_21913, w2_21914}; call(G.F_31, undefined, t39313, uint32_t(2)); }); set(t39315, NM(26), t39314, SITE(25095)); t39314; }); });
(void)({ const Value t39316 = TX(11); set(c2_19900->v, NM(31), t39316, SITE(25096)); t39316; });
(void)({ const Value t39317 = col_21912; set(c2_19900->v, NM(27), t39317, SITE(25097)); t39317; });
(void)({ const Value t39318 = c2_19900->v; ({ const Value t39319[] = {t_21909, x_21910, y_21911}; invoke(t39318, NM(33), SITE(25098), t39319, uint32_t(3)); }); });
(void)({ const Value t39320 = TX(13); set(c2_19900->v, NM(31), t39320, SITE(25099)); t39320; });
return undefined;
}
Value w2314(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2314(c[0], c[1], c[2], c[3], c[4], c[5], c2_19900)); }
// pump 61996
Value f2318(double x_21962, Value y_21963, Value a2_21964, Box* c2_19900) { Globals& G = *now_; 
(void)({ Value t39374 = c2_19900->v; ({ const Value t39373 = ({ const Value t39372[] = {G.WHITE9_1972, a2_21964}; call(G.css2_1896, undefined, t39372, uint32_t(2)); }); set(t39374, NM(27), t39373, SITE(25130)); t39373; }); });
(void)({ const Value t39375 = c2_19900->v; ({ const Value t39376[] = {Value((x_21962 - 3.0)), Value((num(y_21963) - 5.0)), Value(5.4), Value(10.0)}; invoke(t39375, NM(46), SITE(25131), t39376, uint32_t(4)); }); });
(void)({ const Value t39377 = TX(1928); set(c2_19900->v, NM(27), t39377, SITE(25132)); t39377; });
(void)({ const Value t39378 = c2_19900->v; ({ const Value t39379[] = {Value((x_21962 - 2.0)), Value((num(y_21963) - 3.8)), Value(3.4), Value(2.6)}; invoke(t39378, NM(46), SITE(25133), t39379, uint32_t(4)); }); });
(void)({ Value t39382 = c2_19900->v; ({ const Value t39381 = ({ const Value t39380[] = {G.WHITE9_1972, a2_21964}; call(G.css2_1896, undefined, t39380, uint32_t(2)); }); set(t39382, NM(179), t39381, SITE(25134)); t39381; }); });
(void)({ const double t39383 = 1.0; set(c2_19900->v, NM(183), Value(t39383), SITE(25135)); t39383; });
(void)({ const Value t39384 = c2_19900->v; invoke(t39384, NM(180), SITE(25136), nullptr, uint32_t(0)); });
(void)({ const Value t39385 = c2_19900->v; ({ const Value t39386[] = {Value((x_21962 + 2.4)), add(y_21963, Value(1.0))}; invoke(t39385, NM(187), SITE(25137), t39386, uint32_t(2)); }); });
(void)({ const Value t39387 = c2_19900->v; ({ const Value t39388[] = {Value((x_21962 + 4.0)), add(y_21963, Value(1.0))}; invoke(t39387, NM(186), SITE(25138), t39388, uint32_t(2)); }); });
(void)({ const Value t39389 = c2_19900->v; ({ const Value t39390[] = {Value((x_21962 + 4.0)), Value((num(y_21963) - 3.0))}; invoke(t39389, NM(186), SITE(25139), t39390, uint32_t(2)); }); });
(void)({ const Value t39391 = c2_19900->v; ({ const Value t39392[] = {Value((x_21962 + 3.0)), Value((num(y_21963) - 4.4))}; invoke(t39391, NM(186), SITE(25140), t39392, uint32_t(2)); }); });
(void)({ const Value t39393 = c2_19900->v; invoke(t39393, NM(184), SITE(25141), nullptr, uint32_t(0)); });
return undefined;
}
// course 62528
Value f2360(double u_22291, Value col_22292, double al_22293, double w2_22294, Box* c2_19900, Value XS_22281, Value world_19902, Value q2_22117, Value A4_22268, Value B14_22269, Box* PX_19936, double z_22135, Box* PY_19937, double m3_22136, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
(void)({ const Value t40267 = c2_19900->v; invoke(t40267, NM(180), SITE(25665), nullptr, uint32_t(0)); });
bool on13_22295 = false;
for (Walk t40268(XS_22281); t40268.next();) { Value X_22296 = t40268.now();
{
if ((f2358(X_22296, world_19902, q2_22117, A4_22268, B14_22269) > (u_22291 + 0.07))) {
{
(void)({ const Value t40269 = c2_19900->v; const Value t40270 = element(t40269, (on13_22295 ? TX(116) : TX(117))); ({ Arr* t40271 = array(1); spread(t40271, f2359(X_22296, Value(u_22291), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40271r = call(t40270, t40269, t40271->a, uint32_t(t40271->n)); keep(t40271); t40271r; }); });
(void)(on13_22295 = true);
}
} else {
(void)(on13_22295 = false);
}
}
}
(void)({ Value t40274 = c2_19900->v; ({ const Value t40273 = ({ const Value t40272[] = {col_22292, Value(al_22293)}; call(G.css2_1896, undefined, t40272, uint32_t(2)); }); set(t40274, NM(179), t40273, SITE(25666)); t40273; }); });
(void)({ const double t40275 = w2_22294; set(c2_19900->v, NM(183), Value(t40275), SITE(25667)); t40275; });
(void)({ const Value t40276 = c2_19900->v; invoke(t40276, NM(184), SITE(25668), nullptr, uint32_t(0)); });
return undefined;
}
// time 58348
Value w2392(const Call& c) { (void)c;   Box* moves_22371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22371->v = Value(true));
return time_19915->v;
}
// ledges 66237
Value f2572(Value K_23373, Value n3_23374, Value z_23375, Value i0_23376, Value N8_23377, Value x02_23378, Value dx_23379, Value SP_23380, Value Y_23381) { Globals& G = *now_; 
const Value t42040 = K_23373; needObject(t42040); Value c2_23382 = get(t42040, NM(160), SITE(26912)); Value css12_23383 = get(t42040, NM(263), SITE(26913)); Value mixc17_23384 = get(t42040, NM(264), SITE(26914)); Value L3_23385 = get(t42040, NM(192), SITE(26915)); Value sd_23386 = get(get(K_23373, NM(150), SITE(26916)), NM(137), SITE(26917)); double m3_23387 = ({ Value t42041 = get(K_23373, NM(202), SITE(26918)); (num(t42041) / num(add(z_23375, get(K_23373, NM(314), SITE(26919))))); }); Value lit7_23388 = Value(array()); Value dark5_23389 = Value(array()); Value q2_23390 = ({ const Value t42042 = K_23373; ({ const Value t42043[] = {z_23375, ({ const Value t42044 = L3_23385; ({ const Value t42045[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t42044, NM(297), SITE(26920), t42045, uint32_t(1)); }); })}; invoke(t42042, NM(313), SITE(26921), t42043, uint32_t(2)); }); });
{ double i_23394 = ((-std::ceil(((28.0 * Jpow(m3_23387, 0.72)) / num(SP_23380)))) - 1.0);
for (; less(Value(i_23394), N8_23377, 0); (i_23394 = (i_23394 + 1.0))) {
{
Value j_23395 = add(i0_23376, Value(i_23394)); Value h4_23396 = ({ const Value t42047[] = {sd_23386, add(Value(1770.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42047, uint32_t(3)); });
if (less(h4_23396, Value(0.11), 1)) {
continue;
}
Value x_23397 = add(x02_23378, Value((i_23394 * num(SP_23380)))); double w_23398 = (((5.0 + (60.0 * num(h4_23396))) * 2.4) * Jpow(m3_23387, 0.72)); double up6_23399 = (w_23398 * (0.16 + (0.2 * num(({ const Value t42048[] = {sd_23386, add(Value(1771.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42048, uint32_t(3)); }))))); double e_23400 = Jround(({ double t42049 = i_23394; (t42049 + (w_23398 / num(SP_23380))); })); double tilt2_23401 = ({ double t42052 = (({ Value t42050 = f2573(e_23400, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374); (num(t42050) - num(f2573(i_23394, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374))); }) * 0.8); (t42052 + ((w_23398 * 0.1) * (num(({ const Value t42051[] = {sd_23386, add(Value(1773.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42051, uint32_t(3)); })) - 0.5))); });
Box* y_23402 = box(({ Value t42054 = f2573(i_23394, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374); add(t42054, Value(((6.0 + (46.0 * num(({ const Value t42053[] = {sd_23386, add(Value(1772.0), n3_23374), j_23395}; call(G.hash_260, undefined, t42053, uint32_t(3)); })))) * Jpow(m3_23387, 0.6)))); }));
{ double k_23404 = i_23394;
for (; (k_23404 <= e_23400); (k_23404 = (k_23404 + 1.0))) {
(void)(y_23402->v = Value(({ Value t42059 = y_23402->v; Jmax(num(t42059), ({ Value t42058 = add(f2573(k_23404, Y_23381, K_23373, i0_23376, dx_23379, z_23375, n3_23374), Value((up6_23399 * 0.45))); (num(t42058) - ({ double t42057 = (tilt2_23401 * ({ double t42056 = k_23404; (t42056 - i_23394); })); (t42057 / Jmax(1.0, (e_23400 - i_23394))); })); })); })));
} }
Value l_23403 = ({ const Value t42060 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_23399) * 0.7))}), listed({Value(0.3), Value((-up6_23399))}), listed({Value(0.46), Value(((-up6_23399) * 0.82))}), listed({Value(0.72), Value(((-up6_23399) * 0.95))}), listed({Value(0.9), Value(((-up6_23399) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t42061[] = {Value(function(w2574, "", 1, {x_23397, Value(w_23398), Value(reinterpret_cast<uint64_t>(y_23402), 0), Value(tilt2_23401)}, 2))}; invoke(t42060, NM(16), SITE(26922), t42061, uint32_t(1)); }); });
(void)({ const Value t42062 = lit7_23388; ({ const Value t42063[] = {l_23403}; invoke(t42062, NM(2), SITE(26923), t42063, uint32_t(1)); }); });
(void)({ const Value t42064 = dark5_23389; ({ const Value t42065[] = {listed({element(l_23403, 0.0), element(l_23403, 1.0), listed({add(x_23397, Value((0.3 * w_23398))), Value((num(add(y_23402->v, Value((0.3 * tilt2_23401)))) - (up6_23399 * 0.5)))}), listed({add(x_23397, Value((0.46 * w_23398))), Value((num(add(y_23402->v, Value((0.46 * tilt2_23401)))) - (up6_23399 * 0.34)))}), listed({add(x_23397, Value((0.72 * w_23398))), Value((num(add(y_23402->v, Value((0.72 * tilt2_23401)))) - (up6_23399 * 0.5)))}), element(l_23403, 5.0), element(l_23403, 6.0)})}; invoke(t42064, NM(2), SITE(26924), t42065, uint32_t(1)); }); });
}
} }

(void)({ Value t42068 = ({ const Value t42066[] = {q2_23390}; call(css12_23383, undefined, t42066, uint32_t(1)); }); f2575(lit7_23388, t42068, ({ const Value t42067[] = {get(K_23373, NM(49), SITE(26925)), Value(0.28)}; call(css12_23383, undefined, t42067, uint32_t(2)); }), c2_23382); });
(void)f2575(dark5_23389, ({ const Value t42069[] = {({ const Value t42070[] = {q2_23390, get(L3_23385, NM(79), SITE(26926)), Value(0.45)}; call(mixc17_23384, undefined, t42070, uint32_t(3)); }), Value(0.8)}; call(css12_23383, undefined, t42069, uint32_t(2)); }), undefined, c2_23382);
return undefined;
}
// function 67437
Value w2602(const Call& c) { (void)c;     Value e_23591 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_23591) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_23591) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_23591) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_23591) * 0.785)) * 0.7)))})});
}
// put7 67707
Value f2610(Value up6_23641, Value c2_23634, Value low9_23642, Value css12_23635, Value K_23633, Value mid5_23643) { 
if (less(lengthOf(up6_23641, SITE(27244)), Value(2.0), 1)) {
{
(void)({ const Value t42652 = c2_23634; invoke(t42652, NM(180), SITE(27245), nullptr, uint32_t(0)); });
(void)({ const Value t42653 = up6_23641; ({ const Value t42654[] = {Value(function(w2611, "", 2, {c2_23634}, 2))}; invoke(t42653, NM(21), SITE(27246), t42654, uint32_t(1)); }); });
for (Walk t42655(({ const Value t42658 = ({ const Value t42657 = low9_23642; invoke(t42657, NM(232), SITE(27247), nullptr, uint32_t(0)); }); invoke(t42658, NM(222), SITE(27248), nullptr, uint32_t(0)); })); t42655.next();) { const Value t42656 = listOf(t42655.now()); Value x_23648 = element(t42656, 0.0); Value y_23649 = element(t42656, 1.0);
(void)({ const Value t42659 = c2_23634; ({ const Value t42660[] = {x_23648, y_23649}; invoke(t42659, NM(186), SITE(27249), t42660, uint32_t(2)); }); });
}
(void)({ const Value t42661 = c2_23634; invoke(t42661, NM(185), SITE(27250), nullptr, uint32_t(0)); });
(void)({ const Value t42669 = ({ const Value t42662[] = {({ const Value t42663 = K_23633; ({ const Value t42664[] = {Value(600.0), ({ const Value t42665 = K_23633; ({ const Value t42666[] = {({ const Value t42667 = get(K_23633, NM(192), SITE(27251)); ({ const Value t42668[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t42667, NM(297), SITE(27252), t42668, uint32_t(1)); }); }), Value(0.8)}; invoke(t42665, NM(310), SITE(27253), t42666, uint32_t(2)); }); })}; invoke(t42663, NM(313), SITE(27254), t42664, uint32_t(2)); }); }), Value(0.9)}; call(css12_23635, undefined, t42662, uint32_t(2)); }); set(c2_23634, NM(27), t42669, SITE(27255)); t42669; });
(void)({ const Value t42670 = c2_23634; invoke(t42670, NM(182), SITE(27256), nullptr, uint32_t(0)); });
(void)({ const Value t42671 = c2_23634; invoke(t42671, NM(180), SITE(27257), nullptr, uint32_t(0)); });
(void)({ const Value t42672 = mid5_23643; ({ const Value t42673[] = {Value(function(w2612, "", 2, {c2_23634}, 2))}; invoke(t42672, NM(21), SITE(27258), t42673, uint32_t(1)); }); });
(void)({ const Value t42679 = ({ const Value t42674[] = {({ const Value t42675 = K_23633; ({ const Value t42676[] = {Value(600.0), ({ const Value t42677 = get(K_23633, NM(192), SITE(27259)); ({ const Value t42678[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t42677, NM(297), SITE(27260), t42678, uint32_t(1)); }); })}; invoke(t42675, NM(313), SITE(27261), t42676, uint32_t(2)); }); }), Value(0.5)}; call(css12_23635, undefined, t42674, uint32_t(2)); }); set(c2_23634, NM(179), t42679, SITE(27262)); t42679; });
(void)({ const double t42680 = 0.9; set(c2_23634, NM(183), Value(t42680), SITE(27263)); t42680; });
(void)({ const Value t42681 = c2_23634; invoke(t42681, NM(184), SITE(27264), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42684 = ({ const double t42683 = ({ const double t42682 = 0.0; set(mid5_23643, NM(55), Value(t42682), SITE(27265)); t42682; }); set(low9_23642, NM(55), Value(t42683), SITE(27266)); t42683; }); set(up6_23641, NM(55), Value(t42684), SITE(27267)); t42684; });
return undefined;
}
// function 67769
Value w2620(const Call& c) { (void)c;   const Value c2_23708 = c.fn->held_()[0]; const Value x02_23703 = c.fn->held_()[1]; const Value SP_23705 = c.fn->held_()[2]; const Value Y_23706 = c.fn->held_()[3]; const Value K_23700 = c.fn->held_()[4]; const Value css12_23709 = c.fn->held_()[5]; const Value L3_23710 = c.fn->held_()[6]; const Value z_23707 = c.fn->held_()[7]; const double wet__23711 = num(c.fn->held_()[8]);  Value a2_23714 = c[0]; Value b_23715 = c[1]; 
(void)({ const Value t42753 = c2_23708; invoke(t42753, NM(180), SITE(27315), nullptr, uint32_t(0)); });
{ Value i_23716 = a2_23714;
for (; less(i_23716, b_23715, 2); (i_23716 = Value((num(i_23716) + 1.0)))) {
(void)({ const Value t42755 = c2_23708; ({ const Value t42756[] = {add(x02_23703, Value((num(i_23716) * num(SP_23705)))), element(Y_23706, i_23716)}; invoke(t42755, NM(186), SITE(27316), t42756, uint32_t(2)); }); });
} }
(void)({ const Value t42757 = c2_23708; ({ const Value t42758[] = {add(x02_23703, Value((num(b_23715) * num(SP_23705)))), get(K_23700, NM(321), SITE(27317))}; invoke(t42757, NM(186), SITE(27318), t42758, uint32_t(2)); }); });
(void)({ const Value t42759 = c2_23708; ({ const Value t42760[] = {add(x02_23703, Value((num(a2_23714) * num(SP_23705)))), get(K_23700, NM(321), SITE(27319))}; invoke(t42759, NM(186), SITE(27320), t42760, uint32_t(2)); }); });
(void)({ const Value t42761 = c2_23708; invoke(t42761, NM(185), SITE(27321), nullptr, uint32_t(0)); });
(void)({ const Value t42765 = ({ const Value t42762[] = {({ const Value t42763 = K_23700; ({ const Value t42764[] = {get(L3_23710, NM(303), SITE(27322)), get(L3_23710, NM(13), SITE(27323)), Value((less(z_23707, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t42763, NM(264), SITE(27324), t42764, uint32_t(3)); }); }), Value((0.55 * wet__23711))}; call(css12_23709, undefined, t42762, uint32_t(2)); }); set(c2_23708, NM(27), t42765, SITE(27325)); t42765; });
(void)({ const Value t42766 = c2_23708; invoke(t42766, NM(182), SITE(27326), nullptr, uint32_t(0)); });
return undefined;
}
// function 74535
Value w2768(const Call& c) { (void)c;   const double x_24726 = num(c.fn->held_()[0]); const double w_24728 = num(c.fn->held_()[1]); const double y_24727 = num(c.fn->held_()[2]); const double h4_24729 = num(c.fn->held_()[3]);  Value a2_24735 = c[0]; 
return listed({listed({Value((x_24726 + (num(a2_24735) * w_24728))), Value((y_24727 + (h4_24729 * 0.1)))}), listed({Value((x_24726 + ((num(a2_24735) * w_24728) * 1.15))), Value((y_24727 + (h4_24729 * (0.7 - ((num(a2_24735) * num(a2_24735)) * 0.5)))))})});
}
// sack2 75947
Value f2825(Value S37_25156, double x_25157, Value col_25158, double w_25159, double h4_25160) { if (missing(w_25159)) w_25159 = 0.62; if (missing(h4_25160)) h4_25160 = 0.62; 
const Value t45841 = S37_25156; needObject(t45841); Value P15_25161 = get(t45841, NM(794), SITE(29194)); Value mat5_25162 = get(t45841, NM(270), SITE(29195));
(void)({ const Value t45842 = P15_25161; ({ const Value t45843[] = {listed({listed({Value((x_25157 - (w_25159 * 0.42))), Value(0.0)}), listed({Value((x_25157 - (w_25159 / 2.0))), Value((h4_25160 * 0.5))}), listed({Value((x_25157 - (w_25159 * 0.46))), Value(h4_25160)}), listed({Value((x_25157 + (w_25159 * 0.46))), Value(h4_25160)}), listed({Value((x_25157 + (w_25159 / 2.0))), Value((h4_25160 * 0.5))}), listed({Value((x_25157 + (w_25159 * 0.42))), Value(0.0)})}), ({ const Value t45844[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_25162, undefined, t45844, uint32_t(1)); })}; invoke(t45842, NM(275), SITE(29196), t45843, uint32_t(2)); }); });
(void)({ const Value t45845 = P15_25161; ({ const Value t45846[] = {listed({listed({Value((x_25157 - (w_25159 * 0.5))), Value((h4_25160 - 0.03))}), listed({Value((x_25157 - (w_25159 * 0.46))), Value((h4_25160 + 0.09))}), listed({Value((x_25157 + (w_25159 * 0.46))), Value((h4_25160 + 0.09))}), listed({Value((x_25157 + (w_25159 * 0.5))), Value((h4_25160 - 0.03))})}), ({ const Value t45847[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_25162, undefined, t45847, uint32_t(1)); })}; invoke(t45845, NM(275), SITE(29197), t45846, uint32_t(2)); }); });
(void)f2822(S37_25156, x_25157, (h4_25160 + 0.07), (w_25159 * 0.84), 0.2, col_25158, 3.0, MISSING);
return undefined;
}
// smoke3 75960
Value f2827(Value S37_25179, double x_25180, double y_25181, double tall2_25182, double al_25183) { Globals& G = *now_; if (missing(tall2_25182)) tall2_25182 = 4.0; if (missing(al_25183)) al_25183 = 0.18; 
const Value t45859 = S37_25179; needObject(t45859); Value K_25184 = get(t45859, NM(1130), SITE(29207)); Value P15_25185 = get(t45859, NM(794), SITE(29208)); Value c2_25186 = get(K_25184, NM(160), SITE(29209)); double w_25187 = ((-num(({ const Value t45860 = get(get(K_25184, NM(151), SITE(29210)), NM(302), SITE(29211)); truthy(t45860) ? t45860 : Value(0.0); }))) * 0.22);
if (less(get(S37_25179, NM(581), SITE(29212)), Value(0.1), 0)) {
return undefined;
}
{ double e_25188 = 0.0;
for (; (e_25188 < 5.0); (e_25188 = (e_25188 + 1.0))) {
{
const Value t45863 = listOf(({ Value t45862 = get(K_25184, NM(154), SITE(29213)); f62(t45862, Value(0.16), Value(e_25188), Value(((x_25180 * 13.0) + 400.0))); })); Value u_25189 = element(t45863, 0.0); Value r_25190 = element(t45863, 1.0);
(void)({ Value t45878 = ({ const Value t45864 = P15_25185; ({ const Value t45865[] = {Value(({ double t45869 = ({ double t45867 = (x_25180 + (((w_25187 * num(u_25189)) * num(u_25189)) * 2.0)); (t45867 + ((0.3 * (num(({ const Value t45866[] = {Value(1.0)}; call(r_25190, undefined, t45866, uint32_t(1)); })) - 0.5)) * num(u_25189))); }); (t45869 + (0.25 * num(({ const Value t45868[] = {Value(e_25188), Value(3.0), Value((num(get(K_25184, NM(154), SITE(29214))) * 0.5))}; call(G.noise_261, undefined, t45868, uint32_t(3)); })))); }))}; invoke(t45864, NM(114), SITE(29215), t45865, uint32_t(1)); }); }); Value t45879 = ({ const Value t45870 = P15_25185; ({ const Value t45871[] = {Value((y_25181 + (num(u_25189) * tall2_25182)))}; invoke(t45870, NM(271), SITE(29216), t45871, uint32_t(1)); }); }); double t45880 = ({ double t45873 = (0.2 + (num(u_25189) * (0.6 + (0.5 * num(({ const Value t45872[] = {Value(2.0)}; call(r_25190, undefined, t45872, uint32_t(1)); })))))); (t45873 * num(get(S37_25179, NM(265), SITE(29217)))); }); Value t45881 = ({ const Value t45874 = K_25184; ({ const Value t45875[] = {get(get(K_25184, NM(192), SITE(29218)), NM(303), SITE(29219)), G.WHITE12_2474, Value((0.4 * num(get(get(K_25184, NM(192), SITE(29220)), NM(293), SITE(29221)))))}; invoke(t45874, NM(264), SITE(29222), t45875, uint32_t(3)); }); }); double t45882 = ({ double t45877 = ({ double t45876 = ((1.3 * al_25183) * num(get(S37_25179, NM(581), SITE(29223)))); (t45876 * Jmin(1.0, (num(u_25189) * 6.0))); }); (t45877 * Jpow((1.0 - num(u_25189)), 1.3)); }); f69(c2_25186, t45878, t45879, t45880, t45881, Value(t45882), Value(e_25188)); });
}
} }
return undefined;
}
// lo 76907
Value f2853(double X_25338, Value PY_25322, Value land2_25320, Value n3_25307, Value K_25306, double dx2_25328, Value z2_25325) { 
return ({ const Value t46259[] = {({ Value t46263 = get(({ Value t46260 = get(land2_25320, NM(775), SITE(29456)); element(t46260, add(n3_25307, Value(1.0))); }), NM(203), SITE(29457)); element(t46263, ({ const Value t46261 = land2_25320; ({ const Value t46262[] = {add(n3_25307, Value(1.0)), get(K_25306, NM(202), SITE(29458)), Value(Jround((X_25338 / dx2_25328)))}; invoke(t46261, NM(1417), SITE(29459), t46262, uint32_t(3)); }); })); }), z2_25325}; call(PY_25322, undefined, t46259, uint32_t(2)); });
}
// windows3 79628
Value f2967(double a2_26318, double b_26319, double w_26320, double h4_26321, double cols3_26322, double rows4_26323, Value dark5_26324, double k0_26325, double i_26309, Value c2_26313, Value P15_26306, Value K_26305, Value L3_26312) { Globals& G = *now_; 
Value q2_26326 = Value(object());
{ double e_26329 = 0.0;
for (; (e_26329 < rows4_26323); (e_26329 = (e_26329 + 1.0))) {
{ double k_26330 = 0.0;
for (; (k_26330 < cols3_26322); (k_26330 = (k_26330 + 1.0))) {
{
Value v_26331 = ({ const Value t48455[] = {Value(i_26309), Value(((e_26329 * 17.0) + k0_26325)), Value(k_26330)}; call(G.hash_260, undefined, t48455, uint32_t(3)); }); double key7_26332 = std::floor((num(v_26331) * 6.0));
(void)({ const Value t48459 = ({ const Value t48457 = q2_26326; const Value t48458 = Value(key7_26332); Value t48456 = element(t48457, t48458); if (!truthy(t48456)) { t48456 = Value(array()); put(t48457, t48458, t48456); } t48456; }); ({ const Value t48460[] = {listed({Value((a2_26318 + (((k_26330 + 0.16) * w_26320) / cols3_26322))), Value((b_26319 + (((e_26329 + 0.24) * h4_26321) / rows4_26323)))})}; invoke(t48459, NM(2), SITE(30670), t48460, uint32_t(1)); }); });
}
} }
} }
double ww_26327 = ((w_26320 / cols3_26322) * 0.68); double hh_26328 = ((h4_26321 / rows4_26323) * 0.56);
for (Keys t48461(q2_26326); t48461.next();) { Value key7_26333 = t48461.now();
{
(void)({ const Value t48462 = c2_26313; invoke(t48462, NM(180), SITE(30671), nullptr, uint32_t(0)); });
for (Walk t48463(element(q2_26326, key7_26333)); t48463.next();) { const Value t48464 = listOf(t48463.now()); Value x_26334 = element(t48464, 0.0); Value y_26335 = element(t48464, 1.0);
(void)({ const Value t48465 = c2_26313; ({ const Value t48466[] = {({ const Value t48467 = P15_26306; ({ const Value t48468[] = {x_26334}; invoke(t48467, NM(114), SITE(30672), t48468, uint32_t(1)); }); }), ({ const Value t48469 = P15_26306; ({ const Value t48470[] = {add(y_26335, Value(hh_26328))}; invoke(t48469, NM(271), SITE(30673), t48470, uint32_t(1)); }); }), Value((ww_26327 * num(get(P15_26306, NM(265), SITE(30674))))), Value((hh_26328 * num(get(P15_26306, NM(265), SITE(30675)))))}; invoke(t48465, NM(245), SITE(30676), t48466, uint32_t(4)); }); });
}
(void)({ const Value t48481 = ({ const Value t48471 = K_26305; ({ const Value t48472[] = {({ const Value t48473 = K_26305; ({ const Value t48474[] = {({ const Value t48475 = K_26305; ({ const Value t48476[] = {({ const Value t48477 = L3_26312; ({ const Value t48478[] = {dark5_26324}; invoke(t48477, NM(297), SITE(30677), t48478, uint32_t(1)); }); }), get(L3_26312, NM(303), SITE(30678)), Value((0.18 + (0.05 * num(key7_26333))))}; invoke(t48475, NM(264), SITE(30679), t48476, uint32_t(3)); }); }), ((Jmod(num(key7_26333), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM15_2586), Value((0.9 * num(({ const Value t48479 = L3_26312; ({ const Value t48480[] = {Value(((num(key7_26333) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26333))))}; invoke(t48479, NM(299), SITE(30680), t48480, uint32_t(2)); }); }))))}; invoke(t48473, NM(264), SITE(30681), t48474, uint32_t(3)); }); })}; invoke(t48471, NM(263), SITE(30682), t48472, uint32_t(1)); }); }); set(c2_26313, NM(27), t48481, SITE(30683)); t48481; });
(void)({ const Value t48482 = c2_26313; invoke(t48482, NM(182), SITE(30684), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rr2 79722
Value f2971(Value n3_26387, Value K_26305, double i_26309, Box* e_26384) { Globals& G = *now_; 
return ({ const Value t48564[] = {get(get(K_26305, NM(150), SITE(30730)), NM(137), SITE(30731)), add(Value(2100.0), n3_26387), add(Value((i_26309 * 5.0)), e_26384->v)}; call(G.hash_260, undefined, t48564, uint32_t(3)); });
}
Value w2971(const Call& c) { (void)c; const Value K_26305 = c.fn->held_()[0]; const double i_26309 = num(c.fn->held_()[1]); Box* e_26384 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2971(c[0], K_26305, i_26309, e_26384)); }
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
// r 85303
Value f3039(double n3_26962, Value sd_26947, Box* e_26950, Box* i_26955) { Globals& G = *now_; 
return ({ const Value t49751[] = {sd_26947, add(Value((1630.0 + (n3_26962 * 9.0))), e_26950->v), i_26955->v}; call(G.hash_260, undefined, t49751, uint32_t(3)); });
}
// at15 85580
Value f3059(double e_27260, Value x_27255, Value g_27258, double R5_27257, Value y_27256) { 
return listed({add(x_27255, Value((num(element(element(g_27258, e_27260), 0.0)) * R5_27257))), Value((num(y_27256) - (num(element(element(g_27258, e_27260), 1.0)) * R5_27257)))});
}
// tree3 86459
Value f3061(Value K_27279, Value P15_27280, Value a2_27281, Value h4_27282, Value s2_27283, Value col_27284, Value kind3_27285) { Globals& G = *now_; if (missing(kind3_27285)) kind3_27285 = TX(2123); 
Value g_27286 = element(({ const Value t50283 = G.TREES_2793; const Value t50284 = kind3_27285; Value t50282 = element(t50283, t50284); if (!truthy(t50282)) { t50282 = ({ const Value t50285 = G.shapes6_2777; const Value t50286 = element(t50285, kind3_27285); call(t50286, t50285, nullptr, uint32_t(0)); }); put(t50283, t50284, t50282); } t50282; }), Jmod(std::fabs(num(s2_27283)), 4.0)); Value l_27287 = ({ const Value t50288 = ({ const bool t50287 = ((num(get(P15_27280, NM(265), SITE(31734))) * num(h4_27282)) < 62.0); !t50287 ? Value(t50287) : get(g_27286, NM(620), SITE(31735)); }); truthy(t50288) ? t50288 : g_27286; }); const Value t50289 = K_27279; needObject(t50289); Value c2_27288 = get(t50289, NM(160), SITE(31736));
(void)({ const Value t50290 = c2_27288; invoke(t50290, NM(180), SITE(31737), nullptr, uint32_t(0)); });
for (Walk t50291(get(l_27287, NM(229), SITE(31738))); t50291.next();) { Value q2_27289 = t50291.now();
(void)({ const Value t50292 = q2_27289; ({ const Value t50293[] = {Value(function(w3062, "", 2, {c2_27288, P15_27280, a2_27281, h4_27282}, 2))}; invoke(t50292, NM(21), SITE(31739), t50293, uint32_t(1)); }); });
}
(void)({ const Value t50294 = col_27284; set(c2_27288, NM(27), t50294, SITE(31740)); t50294; });
(void)({ const Value t50295 = c2_27288; invoke(t50295, NM(182), SITE(31741), nullptr, uint32_t(0)); });
if (truthy(get(g_27286, NM(230), SITE(31742)))) {
{
(void)({ const Value t50296 = c2_27288; invoke(t50296, NM(180), SITE(31743), nullptr, uint32_t(0)); });
(void)({ const Value t50297 = get(g_27286, NM(230), SITE(31744)); ({ const Value t50298[] = {Value(function(w3063, "", 2, {c2_27288, P15_27280, a2_27281, h4_27282}, 2))}; invoke(t50297, NM(21), SITE(31745), t50298, uint32_t(1)); }); });
(void)({ const Value t50305 = ({ const Value t50299 = K_27279; ({ const Value t50300[] = {({ const Value t50301 = K_27279; ({ const Value t50302[] = {({ const Value t50303 = get(K_27279, NM(192), SITE(31746)); ({ const Value t50304[] = {(equal(kind3_27285, TX(2124)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t50303, NM(297), SITE(31747), t50304, uint32_t(1)); }); }), get(get(K_27279, NM(192), SITE(31748)), NM(79), SITE(31749)), Value(0.14)}; invoke(t50301, NM(264), SITE(31750), t50302, uint32_t(3)); }); })}; invoke(t50299, NM(263), SITE(31751), t50300, uint32_t(1)); }); }); set(c2_27288, NM(27), t50305, SITE(31752)); t50305; });
(void)({ const Value t50306 = c2_27288; invoke(t50306, NM(182), SITE(31753), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_27280, NM(265), SITE(31754))) * num(h4_27282)) > 40.0) && !equal(kind3_27285, TX(2125)))) {
{
(void)({ const Value t50307 = c2_27288; invoke(t50307, NM(180), SITE(31755), nullptr, uint32_t(0)); });
for (Walk t50308(get(l_27287, NM(229), SITE(31756))); t50308.next();) { Value q2_27296 = t50308.now();
(void)({ const Value t50309 = q2_27296; ({ const Value t50310[] = {Value(function(w3064, "", 2, {c2_27288, P15_27280, a2_27281, h4_27282}, 2))}; invoke(t50309, NM(21), SITE(31757), t50310, uint32_t(1)); }); });
}
(void)({ const Value t50313 = ({ const Value t50311 = K_27279; ({ const Value t50312[] = {get(K_27279, NM(49), SITE(31758)), Value(0.28)}; invoke(t50311, NM(263), SITE(31759), t50312, uint32_t(2)); }); }); set(c2_27288, NM(179), t50313, SITE(31760)); t50313; });
(void)({ const double t50314 = 0.8; set(c2_27288, NM(183), Value(t50314), SITE(31761)); t50314; });
(void)({ const Value t50315 = c2_27288; invoke(t50315, NM(184), SITE(31762), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tar2 87180
Value f3078(Value K_27369) { Globals& G = *now_; 
if (truthy(({ const bool t50470 = !truthy(({ const Value t50469[] = {K_27369, TX(61)}; call(G.either_2782, undefined, t50469, uint32_t(2)); })); t50470 ? Value(t50470) : get(K_27369, NM(155), SITE(31877)); }))) {
return undefined;
}
const Value t50471 = K_27369; needObject(t50471); Value world_27370 = get(t50471, NM(150), SITE(31878)); Value box10_27371 = get(t50471, NM(113), SITE(31879)); Value right_27372 = get(t50471, NM(327), SITE(31880)); Value PX_27373 = get(t50471, NM(323), SITE(31881)); Value f3_27374 = get(t50471, NM(202), SITE(31882)); Value dz_27375 = get(t50471, NM(314), SITE(31883)); Value s2_27376 = get(t50471, NM(78), SITE(31884)); Value z_27377 = add(get(K_27369, NM(1510), SITE(31885)), Value(3.6)); double m3_27378 = (num(f3_27374) / num(add(z_27377, dz_27375))); double G17_27379 = 7.4; double a2_27380 = (std::floor(((num(s2_27376) - (({ Value t50473 = ({ const Value t50472[] = {s2_27376, z_27377}; call(PX_27373, undefined, t50472, uint32_t(2)); }); (num(t50473) - num(get(box10_27371, NM(7), SITE(31886)))); }) / m3_27378)) / G17_27379)) - 1.0); double b_27381 = (std::ceil((num(add(s2_27376, Value(((num(right_27372) - num(({ const Value t50474[] = {s2_27376, z_27377}; call(PX_27373, undefined, t50474, uint32_t(2)); }))) / m3_27378)))) / G17_27379)) + 1.0);
{ Box* i_27382 = box(Value(a2_27380));
for (bool t50475 = false;; t50475 = true) { if (t50475) { i_27382 = box(i_27382->v); (i_27382->v = Value((num(i_27382->v) + 1.0)));
 } if (!less(i_27382->v, Value(b_27381), 2)) break;
{
double X_27383 = (num(i_27382->v) * G17_27379); Value t_27386 = ({ const Value t50476[] = {K_27369, Value(X_27383), Value((X_27383 + 9.0))}; call(G.homeAt_374, undefined, t50476, uint32_t(3)); });
if (((!truthy(t_27386) || !truthy(({ const Value t50477 = K_27369; ({ const Value t50478[] = {Value(X_27383), Value(20.0)}; invoke(t50477, NM(332), SITE(31887), t50478, uint32_t(2)); }); }))) || ({ Value t50481 = f3079(0.0, world_27370, i_27382); less(t50481, Value((equal(get(({ const Value t50479 = world_27370; ({ const Value t50480[] = {Value(X_27383), Value(12.0)}; invoke(t50479, NM(54), SITE(31888), t50480, uint32_t(2)); }); }), NM(404), SITE(31889)), TX(2130)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_27387 = ({ Value t50482 = listed({Value(0.0), TX(239), TX(239), Value(1.0), TX(2038), TX(2131), Value(12.0), TX(1614), TX(2132), TX(2133)}); element(t50482, double(i32((f3080(1.0, i_27382, world_27370) * 10.0)) | i32(0.0))); });
(void)({ const Value t50483[] = {K_27369, made(SHAPE(462), {k_27387, Value(X_27383), Value((less(f3079(2.0, world_27370, i_27382), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t50484 = G.COATS4_2763; element(t50484, double(i32((f3080(3.0, i_27382, world_27370) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_27377, Value(function(w3081, "", 1, {world_27370}, 2))}; call(G.park_2762, undefined, t50483, uint32_t(4)); });
}
} }
return undefined;
}
Value w3078(const Call& c) { (void)c;  return Value(f3078(c[0])); }
// function 87289
Value w3093(const Call& c) { (void)c;   const double y_27478 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]);  Value x_27482 = c[0]; 
return listed({listed({listed({x_27482, Value((y_27478 + 2.3))}), listed({add(x_27482, Value(0.5)), Value((y_27478 + 2.8))})}), listed({listed({add(x_27482, Value(((w_27459 + 1.0) / 4.0))), Value((y_27478 + 2.3))}), listed({Value((num(add(x_27482, Value(((w_27459 + 1.0) / 4.0)))) - 0.5)), Value((y_27478 + 2.8))})})});
}
// function 91091
Value w3164(const Call& c) { (void)c;   Box* S37_28070 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_28154 = c[0]; Value __28155 = c[1]; Value k_28156 = c[2]; 
return add(a2_28154, Value((f3162(k_28156, S37_28070) ? 1.0 : 0.0)));
}
// lockSounds 91176
Value f3169(Value w_28197, Value s2_28198) { Globals& G = *now_; 
Value q2_28199 = ({ const Value t52542[] = {w_28197, s2_28198}; call(G.lockAt_2927, undefined, t52542, uint32_t(2)); }); Value S37_28200 = ({ const Value t52544 = q2_28199; !truthy(t52544) ? t52544 : ({ const Value t52543[] = {w_28197, q2_28199}; call(G.stateOf_2934, undefined, t52543, uint32_t(2)); }); });
return (truthy(S37_28200) ? ({ const Value t52547 = ({ const Value t52545 = get(S37_28200, NM(581), SITE(33001)); ({ const Value t52546[] = {Value(0.0)}; invoke(t52545, NM(344), SITE(33002), t52546, uint32_t(1)); }); }); ({ const Value t52548[] = {Value(function(w3170, "", 1, {s2_28198}, 2))}; invoke(t52547, NM(16), SITE(33003), t52548, uint32_t(1)); }); }) : Value(array()));
}
Value w3169(const Call& c) { (void)c;  return Value(f3169(c[0], c[1])); }
// function 92560
Value w3183(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28283 = c.fn->held_()[0]; const Value w_28286 = c.fn->held_()[1]; const Value h4_28287 = c.fn->held_()[2]; const Value sd_28288 = c.fn->held_()[3];  Value B13_28289 = c[0]; 
return ({ const Value t52682 = G.S11_3003; const Value t52683 = element(t52682, k_28283); ({ const Value t52684[] = {B13_28289, w_28286, h4_28287, sd_28288}; call(t52683, t52682, t52684, uint32_t(4)); }); });
}
// function 93304
Value w3269(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28794 = c.fn->held_()[0]; const double n3_28808 = num(c.fn->held_()[1]);  Value q2_28811 = c[0]; 
Value h4_28812 = ({ const Value t53871[] = {q2_28811}; call(G.hx5_3018, undefined, t53871, uint32_t(1)); });
return ({ const Value t53872 = K_28794; ({ const Value t53873[] = {({ const Value t53874 = K_28794; ({ const Value t53875[] = {({ const Value t53876 = K_28794; ({ const Value t53877[] = {({ const Value t53878 = get(K_28794, NM(192), SITE(33871)); ({ const Value t53879[] = {h4_28812}; invoke(t53878, NM(297), SITE(33872), t53879, uint32_t(1)); }); }), listed({Value(((num(element(h4_28812, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_28812, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_28812, 2.0)) * 0.68) + 3.0))}), Value(n3_28808)}; invoke(t53876, NM(264), SITE(33873), t53877, uint32_t(3)); }); }), get(get(K_28794, NM(192), SITE(33874)), NM(79), SITE(33875)), Value(0.06)}; invoke(t53874, NM(264), SITE(33876), t53875, uint32_t(3)); }); })}; invoke(t53872, NM(263), SITE(33877), t53873, uint32_t(1)); }); });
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
// function 97058
Value w3506(const Call& c) { (void)c;   const Value c2_30561 = c.fn->held_()[0];  Value p_30571 = c[0]; Value e_30572 = c[1]; 
return ({ const Value t57864 = c2_30561; const Value t57865 = element(t57864, (truthy(e_30572) ? TX(116) : TX(117))); ({ const Value t57866[] = {element(p_30571, 0.0), element(p_30571, 1.0)}; call(t57865, t57864, t57866, uint32_t(2)); }); });
}
// function 99055
Value w3605(const Call& c) { (void)c;     Value v_31374 = c[0]; 
return Value((num(v_31374) * 0.86));
}
// function 99871
Value w3697(const Call& c) { (void)c;   const double x_31934 = num(c.fn->held_()[0]); const Value d_31944 = c.fn->held_()[1]; const double w_31935 = num(c.fn->held_()[2]); const double h4_31939 = num(c.fn->held_()[3]);  Value __31945 = c[0]; Value e_31946 = c[1]; 
return listed({listed({Value(({ double t61069 = ((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - (w_31935 * 0.13)); (t61069 + (((num(e_31946) * w_31935) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t61070 = ((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - (w_31935 * 0.13)); (t61070 + (((num(e_31946) * w_31935) * 0.26) / 6.0)); })), Value(h4_31939)})});
}
// r 99961
Value f3708(double n3_32018, double s2_32009) { Globals& G = *now_; 
return ({ const Value t61281[] = {Value(s2_32009), Value(n3_32018), Value(65.0)}; call(G.hash_260, undefined, t61281, uint32_t(3)); });
}
// function 104660
Value w3795(const Call& c) { (void)c;   const double n3_32774 = num(c.fn->held_()[0]); const Value top3_32771 = c.fn->held_()[1];  Value __32783 = c[0]; Value i_32784 = c[1]; 
double v_32785 = 1000000000.0;
{ Value e_32786 = i_32784;
for (; ({ Value t63483 = e_32786; less(t63483, add(i_32784, Value(n3_32774)), 0); }); (e_32786 = Value((num(e_32786) + 1.0)))) {
(void)(v_32785 = ({ double t63485 = v_32785; Jmin(t63485, num(element(top3_32771, ({ Value t63484 = e_32786; Jmin(num(t63484), (num(lengthOf(top3_32771, SITE(39153))) - 1.0)); })))); }));
} }
return Value(v_32785);
}
// r 105220
Value f3869(Value e_33489, Value sd_33472, Box* s2_33475, Value side7_33474) { Globals& G = *now_; 
return ({ const Value t64501[] = {sd_33472, add(Value(1790.0), e_33489), s2_33475->v, side7_33474}; call(G.hash_260, undefined, t64501, uint32_t(4)); });
}
// tone3 107067
Value f4061(Value c2_34662, Value i_34663, double j_34664, double y_34665, Value B13_34627, double sd_34631) { Globals& G = *now_; 
return ({ const Value t66524[] = {c2_34662, Value(({ double t66528 = ({ double t66527 = (1.0 - (num(get(B13_34627, NM(1742), SITE(41177))) / 2.0)); (t66527 + ({ Value t66526 = get(B13_34627, NM(1742), SITE(41178)); (num(t66526) * num(({ const Value t66525[] = {Value(sd_34631), add(Value(1211.0), i_34663), Value(j_34664)}; call(G.hash_260, undefined, t66525, uint32_t(3)); }))); })); }); (t66528 * f4060(y_34665, B13_34627)); }))}; call(G.dim6_3631, undefined, t66524, uint32_t(2)); });
}
// mid0 107237
double f4087(Value p_34873) { 
return (num(({ double t67141 = (-num(get(p_34873, NM(1698), SITE(41465)))); add(Value(t67141), get(p_34873, NM(1699), SITE(41466))); })) / 2.0);
}
// find 109973
Value f4177(Value w_35588, Value from3_35589, Value site_35590) { 

Value s2_35592 = from3_35589;
for (Walk t67869(({ const Value t67870 = get(site_35590, NM(404), SITE(41718)); truthy(t67870) ? t67870 : Value(array()); })); t67869.next();) { Value r_35596 = t67869.now();
{
if (!truthy(({ Value t67872; t67872 = ({ const Value t67873 = get(get(w_35588, NM(79), SITE(41719)), NM(419), SITE(41720)); if (t67873.none()) goto L67871; element(t67873, r_35596); }); L67871: t67872; }))) {
continue;
}
bool now4_35597 = (equal(get(({ const Value t67874 = w_35588; ({ const Value t67875[] = {from3_35589, Value(12.0)}; invoke(t67874, NM(54), SITE(41721), t67875, uint32_t(2)); }); }), NM(404), SITE(41722)), r_35596) && equal(get(({ const Value t67876 = w_35588; ({ const Value t67877[] = {add(from3_35589, Value(1500.0)), Value(12.0)}; invoke(t67876, NM(54), SITE(41723), t67877, uint32_t(2)); }); }), NM(404), SITE(41724)), r_35596)); Value q2_35598 = (now4_35597 ? from3_35589 : ({ Value t67879; t67879 = ({ const Value t67880 = w_35588; const Value t67881 = get(t67880, NM(429), SITE(41725)); if (t67881.none()) goto L67878; ({ const Value t67882[] = {r_35596, from3_35589}; call(t67881, t67880, t67882, uint32_t(2)); }); }); L67878: t67879; }));
if (((equal(q2_35598, null) || equal(q2_35598, ({ 0.0; undefined; }))) || ((num(q2_35598) - num(from3_35589)) > 2500000.0))) {
continue;
}
(void)(s2_35592 = (now4_35597 ? from3_35589 : add(q2_35598, Value(2700.0))));
break;
}
}
{ double i_35599 = 0.0;
for (; ((i_35599 < 60.0) && !f4178(s2_35592, w_35588)); (i_35599 = (i_35599 + 1.0))) {
(void)(s2_35592 = add(s2_35592, Value(250.0)));
} }
return s2_35592;
}
// canyon 110241
Value f4211(Value sc_35800, Value L3_35801, double S03_35802, Value len2_35803, Value line9_35804, Value at15_35805) { Globals& G = *now_; 
Value w_35806 = get(sc_35800, NM(4), SITE(41869));
if (truthy(({ const Value t68159 = ({ const Value t68151 = get(w_35806, NM(123), SITE(41870)); truthy(t68151) ? t68151 : Value(!equal(get(get(w_35806, NM(79), SITE(41871)), NM(50), SITE(41872)), TX(35))); }); truthy(t68159) ? t68159 : Value((({ Value t68156 = ({ const Value t68152[] = {w_35806, Value((S03_35802 - 1500.0))}; call(G.rimAt_3724, undefined, t68152, uint32_t(2)); }); Value t68157 = ({ const Value t68153[] = {w_35806, Value(S03_35802)}; call(G.rimAt_3724, undefined, t68153, uint32_t(2)); }); Value t68158 = ({ const Value t68154[] = {w_35806, Value((S03_35802 + (num(len2_35803) / 2.0)))}; call(G.rimAt_3724, undefined, t68154, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t68156), num(t68157)), num(t68158)), num(({ const Value t68155[] = {w_35806, add(add(Value(S03_35802), len2_35803), Value(1500.0))}; call(G.rimAt_3724, undefined, t68155, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_35807 = get(w_35806, NM(137), SITE(41873)); double N8_35808 = (less(len2_35803, Value(100.0), 1) ? Jround((num(len2_35803) / 80.0)) : 2.0); double STEP16_35809 = (num(len2_35803) / N8_35808); Value P15_35810 = Value(array());
{ double i_35811 = (-1.0);
for (; (i_35811 <= (N8_35808 + 1.0)); (i_35811 = (i_35811 + 1.0))) {
(void)({ const Value t68161 = P15_35810; ({ const Value t68162[] = {({ const Value t68163[] = {Value((S03_35802 + (i_35811 * STEP16_35809)))}; call(line9_35804, undefined, t68163, uint32_t(1)); })}; invoke(t68161, NM(2), SITE(41874), t68162, uint32_t(1)); }); });
} }
for (Walk t68164(listed({Value((-1.0)), Value(1.0)})); t68164.next();) { Value side7_35812 = t68164.now();
{

Value cols3_35814 = ({ const Value t68165 = P15_35810; ({ const Value t68166[] = {Value(function(w4213, "", 1, {side7_35812, sd_35807, sc_35800, at15_35805}, 2))}; invoke(t68165, NM(16), SITE(41875), t68166, uint32_t(1)); }); });
{ double i_35848 = 1.0;
for (; (i_35848 <= N8_35808); (i_35848 = (i_35848 + 1.0))) {
{
Value a2_35849 = element(cols3_35814, i_35848); Value b_35850 = element(cols3_35814, (i_35848 + 1.0));
if ((less(get(a2_35849, NM(664), SITE(41876)), Value(0.02), 0) && less(get(b_35850, NM(664), SITE(41877)), Value(0.02), 0))) {
continue;
}
{ Box* j_35851 = box(Value(0.0));
for (bool t68168 = false;; t68168 = true) { if (t68168) { j_35851 = box(j_35851->v); (j_35851->v = Value((num(j_35851->v) + 1.0)));
 } if (!({ Value t68169 = add(j_35851->v, Value(1.0)); less(t68169, lengthOf(G.BEDS_3720, SITE(41878)), 0); })) break;
{
Value q2_35853 = listed({listed({get(a2_35849, NM(204), SITE(41879)), Value(0.0)}), listed({get(b_35850, NM(204), SITE(41880)), Value(0.0)}), listed({get(b_35850, NM(204), SITE(41881)), Value(1.0)}), listed({get(a2_35849, NM(204), SITE(41882)), Value(0.0)}), listed({get(b_35850, NM(204), SITE(41883)), Value(1.0)}), listed({get(a2_35849, NM(204), SITE(41884)), Value(1.0)})});
for (Walk t68170((less(side7_35812, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t68170.next();) { Value n3_35859 = t68170.now();
{
const Value t68171 = listOf(element(q2_35853, n3_35859)); Value l_35860 = element(t68171, 0.0); Value last4_35861 = element(t68171, 1.0); Value c2_35862 = f4216(l_35860, last4_35861, j_35851);
(void)({ const Value t68172 = L3_35801; ({ Arr* t68173 = array(6); t68173->push(get(element(l_35860, add(j_35851->v, last4_35861)), NM(254), SITE(41885))); t68173->push(c2_35862); t68173->push(Value(0.0)); spread(t68173, get(element(l_35860, add(j_35851->v, last4_35861)), NM(4), SITE(41886))); t68173->push(c2_35862); t68173->push(Value(1.0)); const Value t68173r = invoke(t68172, NM(477), SITE(41887), t68173->a, uint32_t(t68173->n)); keep(t68173); t68173r; }); });
}
}
}
} }
}
} }
}
}
(void)f4218(sc_35800, L3_35801, S03_35802, len2_35803, line9_35804, at15_35805);
return undefined;
}
// fan3 112889
Value f4342(Value l_36700, double k_36701, Value c2_36702, Value n3_36703, Value uv_36704, Value w_36705, Value V5_36506, Box* at15_36530) { Globals& G = *now_; 
{ double i_36706 = 1.0;
for (; ({ double t69960 = (i_36706 + 1.0); less(Value(t69960), lengthOf(l_36700, SITE(43372)), 0); }); (i_36706 = (i_36706 + 1.0))) {
for (Walk t69961(listed({element(l_36700, 0.0), element(l_36700, i_36706), element(l_36700, (i_36706 + 1.0))})); t69961.next();) { Value q2_36707 = t69961.now();
(void)({ const Value t69962 = V5_36506; ({ const Value t69963[] = {({ Arr* t69964 = array(1); spread(t69964, q2_36707); const Value t69964r = call(at15_36530->v, undefined, t69964->a, uint32_t(t69964->n)); keep(t69964); t69964r; }), (truthy(uv_36704) ? ({ Arr* t69965 = array(1); spread(t69965, q2_36707); const Value t69965r = call(uv_36704, undefined, t69965->a, uint32_t(t69965->n)); keep(t69965); t69965r; }) : G.NIL_3818), c2_36702, Value(k_36701), n3_36703, w_36705}; invoke(t69962, NM(477), SITE(43373), t69963, uint32_t(6)); }); });
}
} }
return undefined;
}
// round14 113094
double f4386(Value p_36928, Value q2_36929) { 
return (((!truthy(get(p_36928, NM(78), SITE(43634))) || !truthy(get(q2_36929, NM(78), SITE(43635)))) || (!equal(get(get(p_36928, NM(78), SITE(43636)), NM(57), SITE(43637)), TX(1937)) && !equal(get(get(q2_36929, NM(78), SITE(43638)), NM(57), SITE(43639)), TX(1937)))) ? 0.0 : (0.25 * ({ Value t70264 = get(get(p_36928, NM(78), SITE(43630)), NM(1006), SITE(43631)); Jmin(num(t70264), num(get(get(q2_36929, NM(78), SITE(43632)), NM(1006), SITE(43633)))); })));
}
// clusters 113357
Value f4410(Value f3_37097) { 
Value g_37098 = ({ const Value t70489 = get(f3_37097, NM(204), SITE(43799)); ({ const Value t70490[] = {Value(function(w4411, "", 1, {}, 2))}; invoke(t70489, NM(53), SITE(43800), t70490, uint32_t(1)); }); });
(void)({ const Value t70491 = g_37098; ({ const Value t70492[] = {Value(function(w4412, "", 2, {}, 2))}; invoke(t70491, NM(21), SITE(43801), t70492, uint32_t(1)); }); });
{ double r_37103 = 0.0;
for (; (r_37103 < 4.0); (r_37103 = (r_37103 + 1.0))) {
for (Walk t70494(g_37098); t70494.next();) { Value s2_37104 = t70494.now();
for (Walk t70495(g_37098); t70495.next();) { Value q2_37105 = t70495.now();
if (((({ Value t70496 = get(s2_37104, NM(1793), SITE(43802)); !equal(t70496, get(q2_37105, NM(1793), SITE(43803))); }) && (({ double t70499 = ({ Value t70497 = get(s2_37104, NM(256), SITE(43804)); Jmin(num(t70497), num(get(q2_37105, NM(256), SITE(43805)))); }); (t70499 - ({ Value t70498 = get(s2_37104, NM(255), SITE(43806)); Jmax(num(t70498), num(get(q2_37105, NM(255), SITE(43807)))); })); }) > (-0.6))) && (({ double t70504 = ({ Value t70502 = ({ Value t70500 = get(s2_37104, NM(127), SITE(43808)); add(t70500, get(s2_37104, NM(1006), SITE(43809))); }); Jmin(num(t70502), num(({ Value t70501 = get(q2_37105, NM(127), SITE(43810)); add(t70501, get(q2_37105, NM(1006), SITE(43811))); }))); }); (t70504 - ({ Value t70503 = get(s2_37104, NM(127), SITE(43812)); Jmax(num(t70503), num(get(q2_37105, NM(127), SITE(43813)))); })); }) > (-0.9)))) {
{
double n3_37106 = ({ Value t70505 = get(s2_37104, NM(1793), SITE(43814)); Jmin(num(t70505), num(get(q2_37105, NM(1793), SITE(43815)))); });
(void)({ const double t70507 = ({ const double t70506 = n3_37106; set(q2_37105, NM(1793), Value(t70506), SITE(43816)); t70506; }); set(s2_37104, NM(1793), Value(t70507), SITE(43817)); t70507; });
}
}
}
}
} }

for (Walk t70508(get(f3_37097, NM(204), SITE(43818))); t70508.next();) { Value s2_37109 = t70508.now();
(void)({ const Value t70509 = f4413(s2_37109); set(s2_37109, NM(1793), t70509, SITE(43819)); t70509; });
}
return undefined;
}
// up6 113486
Value f4435(Value s2_37259, Value lots_37230, Value drawn2_37222, Value ground5_37221, Value off3_37220, Value sg_37224, Value M7_37225, Value cols3_37226, Value sc_37216, Value out10_37218) { 
Value u_37260 = s2_37259;
while (truthy(get(u_37260, NM(1019), SITE(43979)))) {
(void)(u_37260 = get(u_37260, NM(1019), SITE(43980)));
}
return f4433(Value((num(({ Value t70689 = get(u_37260, NM(255), SITE(43981)); add(t70689, get(u_37260, NM(256), SITE(43982))); })) / 2.0)), lots_37230, drawn2_37222, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218);
}
// doors2 115099
Value f4568(Value A3_38111, Value st4_38112) { Globals& G = *now_; 
Value c2_38113 = ({ Value t72365; t72365 = ({ const Value t72366 = get(st4_38112, NM(123), SITE(45089)); if (t72366.none()) goto L72364; get(t72366, NM(586), SITE(45090)); }); L72364: t72365; }); Value m3_38114 = get(get(A3_38111, NM(4), SITE(45091)), NM(123), SITE(45092));
if ((((!truthy(c2_38113) || !equal(get(c2_38113, NM(1071), SITE(45093)), TX(223))) || (({ Value t72367 = add(get(m3_38114, NM(78), SITE(45094)), Value(47.0)); (num(t72367) - num(get(st4_38112, NM(78), SITE(45095)))); }) > 160.0)) || ({ Value t72368 = add(get(m3_38114, NM(78), SITE(45096)), Value(47.0)); less(t72368, get(st4_38112, NM(78), SITE(45097)), 0); }))) {
return undefined;
}
Value H6_38115 = ({ const Value t72370 = A3_38111; Value t72369 = get(t72370, NM(1830), SITE(45098)); if (!truthy(t72369)) { t72369 = ({ const Value t72371[] = {Value(8.0)}; construct(G.Heap_3984, t72371, uint32_t(1)); }); set(t72370, NM(1830), t72369, SITE(45099)); } t72369; }); Value e_38116 = get(A3_38111, NM(954), SITE(45100)); double o_38117 = ((G.ER2_3892 + 0.15) + 13.94);
(void)({ const double t72372 = 0.0; set(H6_38115, NM(146), Value(t72372), SITE(45101)); t72372; });
double w_38119 = (1.0 - num(({ const Value t72373[] = {get(c2_38113, NM(1005), SITE(45102)), Value(0.0), Value(1.0)}; call(G.ease_259, undefined, t72373, uint32_t(3)); })));
if ((w_38119 > 0.02)) {
for (Walk t72374(listed({listed({Value(46.0), Value((46.0 + w_38119)), Value(0.0)}), listed({Value((48.0 - w_38119)), Value(48.0), Value(1.0)})})); t72374.next();) { const Value t72375 = listOf(t72374.now()); Value x02_38123 = element(t72375, 0.0); Value x12_38124 = element(t72375, 1.0); Value k_38125 = element(t72375, 2.0);
(void)({ const Value t72376 = H6_38115; ({ const Value t72377[] = {f4569(x02_38123, 0.0, A3_38111, m3_38114, o_38117, e_38116), f4569(x12_38124, 0.0, A3_38111, m3_38114, o_38117, e_38116), f4569(x12_38124, 2.25, A3_38111, m3_38114, o_38117, e_38116), f4569(x02_38123, 2.25, A3_38111, m3_38114, o_38117, e_38116), (truthy(k_38125) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t72376, NM(1663), SITE(45103), t72377, uint32_t(6)); }); });
}
}
if (truthy(get(H6_38115, NM(146), SITE(45104)))) {
{
(void)({ const Value t72378 = get(A3_38111, NM(339), SITE(45105)); ({ const Value t72379[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72378, NM(200), SITE(45106), t72379, uint32_t(2)); }); });
(void)({ const Value t72380 = get(A3_38111, NM(339), SITE(45107)); ({ const Value t72381[] = {TX(1847), get(H6_38115, NM(202), SITE(45108)), Value((num(get(H6_38115, NM(146), SITE(45109))) * 7.0))}; invoke(t72380, NM(942), SITE(45110), t72381, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4568(const Call& c) { (void)c;  return Value(f4568(c[0], c[1])); }
// W9 115531
Value f4631(double i2_38514, double j_38515, double s0_38456, Value l_38468, Value P15_38451, Value N8_38502) { 
return listed({Value((f4629(i2_38514, s0_38456, l_38468, P15_38451) * 0.9)), Value((num(f4630(i2_38514, j_38515, l_38468, N8_38502)) * 1.5))});
}
// G17 115536
Value f4635(double i2_38528, double y_38529, Value side7_38462, double s0_38456, Value l_38468, Value P15_38451) { 
return listed({Value(f4629(i2_38528, s0_38456, l_38468, P15_38451)), Value((num(side7_38462) * y_38529))});
}
// front 118594
Value w4668(const Call& c) { (void)c;   const Value front6_38700 = c.fn->held_()[0]; const Value base10_38689 = c.fn->held_()[1]; const double N8_38693 = num(c.fn->held_()[2]);  Value y_38722 = c[0]; 
return f4661(front6_38700, y_38722, base10_38689, N8_38693);
}
// function 119451
Value w4846(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39653 = c.fn->held_()[0]; const double X_39650 = num(c.fn->held_()[1]); const Value w0_39651 = c.fn->held_()[2]; const Value p_39648 = c.fn->held_()[3]; const Value w1_39652 = c.fn->held_()[4];  const Value t75007 = listOf(c[0]); Value z_39672 = element(t75007, 0.0); Value t_39673 = element(t75007, 1.0); Value i_39674 = c[1]; 
Value u_39675 = element(l_39653, Jmax(0.0, (num(i_39674) - 1.0))); Value v_39676 = element(l_39653, ({ double t75008 = (num(lengthOf(l_39653, SITE(46613))) - 1.0); Jmin(t75008, num(add(i_39674, Value(1.0)))); })); double k_39677 = ({ double t75011 = ({ Value t75009 = element(v_39676, 1.0); (num(t75009) - num(element(u_39675, 1.0))); }); (t75011 / Jmax(0.1, ({ Value t75010 = element(v_39676, 0.0); (num(t75010) - num(element(u_39675, 0.0))); }))); }); Value o_39678 = listed({listed({listed({add(Value(X_39650), w0_39651), get(p_39648, NM(8), SITE(46614)), z_39672}), ({ const Value t75012[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_4019, undefined, t75012, uint32_t(1)); })})});
{ double e_39679 = 0.0;
for (; (e_39679 <= 6.0); (e_39679 = (e_39679 + 1.0))) {
{
double A3_39680 = (((e_39679 / 6.0) * M_PI) / 2.0);
(void)({ const Value t75014 = o_39678; ({ const Value t75015[] = {listed({listed({Value(({ double t75017 = ({ Value t75016 = add(Value(X_39650), w1_39652); (num(t75016) - num(get(p_39648, NM(158), SITE(46615)))); }); (t75017 + (num(get(p_39648, NM(158), SITE(46616))) * std::cos(A3_39680))); })), Value(({ double t75019 = ({ double t75018 = (num(t_39673) - 1.0); (t75018 - num(get(p_39648, NM(158), SITE(46617)))); }); (t75019 + (num(get(p_39648, NM(158), SITE(46618))) * std::sin(A3_39680))); })), z_39672}), ({ const Value t75020[] = {listed({Value(std::cos(A3_39680)), Value(std::sin(A3_39680)), Value(((-k_39677) * std::sin(A3_39680)))})}; call(G.norm2_4019, undefined, t75020, uint32_t(1)); })})}; invoke(t75014, NM(2), SITE(46619), t75015, uint32_t(1)); }); });
}
} }
(void)({ const Value t75021 = o_39678; ({ const Value t75022[] = {listed({listed({Value((X_39650 + ((num(w1_39652) - num(get(p_39648, NM(158), SITE(46620)))) * 0.5))), Value((num(t_39673) - 0.25)), z_39672}), ({ const Value t75023[] = {listed({Value(0.05), Value(1.0), Value((-k_39677))})}; call(G.norm2_4019, undefined, t75023, uint32_t(1)); })}), listed({listed({Value(X_39650), t_39673, z_39672}), ({ const Value t75024[] = {listed({Value(0.0), Value(1.0), Value((-k_39677))})}; call(G.norm2_4019, undefined, t75024, uint32_t(1)); })})}; invoke(t75021, NM(2), SITE(46621), t75022, uint32_t(2)); }); });
{ double e_39681 = (num(lengthOf(o_39678, SITE(46622))) - 2.0);
for (; (e_39681 >= 0.0); (e_39681 = (e_39681 - 1.0))) {
(void)({ const Value t75026 = o_39678; ({ const Value t75027[] = {listed({listed({Value(((2.0 * X_39650) - num(element(element(element(o_39678, e_39681), 0.0), 0.0)))), element(element(element(o_39678, e_39681), 0.0), 1.0), z_39672}), listed({Value((-num(element(element(element(o_39678, e_39681), 1.0), 0.0)))), element(element(element(o_39678, e_39681), 1.0), 1.0), element(element(element(o_39678, e_39681), 1.0), 2.0)})})}; invoke(t75026, NM(2), SITE(46623), t75027, uint32_t(1)); }); });
} }
return o_39678;
}
// function 121983
Value w4938(const Call& c) { (void)c;     Value v_40205 = c[0]; 
return add(v_40205, Value(((255.0 - num(v_40205)) * 0.28)));
}
// nearest 158084
Value f5160(Value from3_41759, Value list5_41760, Value dir_41761) { 
Value a2_41762 = ({ const Value t79002 = from3_41759; invoke(t79002, NM(11), SITE(48940), nullptr, uint32_t(0)); }); double ax2_41763 = (num(({ Value t79003 = get(a2_41762, NM(12), SITE(48941)); add(t79003, get(a2_41762, NM(327), SITE(48942))); })) / 2.0); double ay2_41764 = (num(({ Value t79004 = get(a2_41762, NM(13), SITE(48943)); add(t79004, get(a2_41762, NM(1949), SITE(48944))); })) / 2.0);
Value best2_41765 = null; double cost_41766 = 1000000000.0;
for (Walk t79005(list5_41760); t79005.next();) { Value e_41767 = t79005.now();
{
if (equal(e_41767, from3_41759)) {
continue;
}
Value b_41768 = ({ const Value t79006 = e_41767; invoke(t79006, NM(11), SITE(48945), nullptr, uint32_t(0)); }); double dx_41769 = ((num(({ Value t79007 = get(b_41768, NM(12), SITE(48946)); add(t79007, get(b_41768, NM(327), SITE(48947))); })) / 2.0) - ax2_41763); double dy_41770 = ((num(({ Value t79008 = get(b_41768, NM(13), SITE(48948)); add(t79008, get(b_41768, NM(1949), SITE(48949))); })) / 2.0) - ay2_41764); double gap3_41771 = (equal(dir_41761, TX(361)) ? ({ Value t79009 = get(a2_41762, NM(13), SITE(48950)); (num(t79009) - num(get(b_41768, NM(1949), SITE(48951)))); }) : (equal(dir_41761, TX(2797)) ? ({ Value t79010 = get(b_41768, NM(13), SITE(48952)); (num(t79010) - num(get(a2_41762, NM(1949), SITE(48953)))); }) : (equal(dir_41761, TX(13)) ? ({ Value t79011 = get(a2_41762, NM(12), SITE(48954)); (num(t79011) - num(get(b_41768, NM(327), SITE(48955)))); }) : ({ Value t79012 = get(b_41768, NM(12), SITE(48956)); (num(t79012) - num(get(a2_41762, NM(327), SITE(48957)))); }))));
if ((gap3_41771 < (-3.0))) {
continue;
}
double side7_41772 = ((equal(dir_41761, TX(361)) || equal(dir_41761, TX(2797))) ? ((Jmax(0.0, ({ double t79015 = ({ Value t79013 = get(a2_41762, NM(12), SITE(48958)); Jmax(num(t79013), num(get(b_41768, NM(12), SITE(48959)))); }); (t79015 - ({ Value t79014 = get(a2_41762, NM(327), SITE(48960)); Jmin(num(t79014), num(get(b_41768, NM(327), SITE(48961)))); })); })) * 2.0) + (std::fabs(dx_41769) * 0.2)) : ((Jmax(0.0, ({ double t79018 = ({ Value t79016 = get(a2_41762, NM(13), SITE(48962)); Jmax(num(t79016), num(get(b_41768, NM(13), SITE(48963)))); }); (t79018 - ({ Value t79017 = get(a2_41762, NM(1949), SITE(48964)); Jmin(num(t79017), num(get(b_41768, NM(1949), SITE(48965)))); })); })) * 6.0) + (std::fabs(dy_41770) * 0.3))); double c2_41773 = (Jmax(0.0, gap3_41771) + side7_41772);
if ((c2_41773 < cost_41766)) {
{
(void)(cost_41766 = c2_41773);
(void)(best2_41765 = e_41767);
}
}
}
}
return best2_41765;
}
// real2 158338
Value w5161(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41774 = restArgs(c, 0); 
if (G.REAL2_5020) {
{
for (Walk t79019(({ const Value t79020 = lists_41774; invoke(t79020, NM(573), SITE(48966), nullptr, uint32_t(0)); })); t79019.next();) { Value c2_41775 = t79019.now();
if (truthy(({ Value t79021 = G.NAMES12_5021; element(t79021, get(c2_41775, NM(141), SITE(48967))); }))) {
{
for (Walk t79022(listed({get(c2_41775, NM(499), SITE(48968)), get(c2_41775, NM(1205), SITE(48969))})); t79022.next();) { Value v_41776 = t79022.now();
if (truthy(v_41776)) {
(void)({ const Value t79024 = ({ Value t79023 = G.NAMES12_5021; element(t79023, get(c2_41775, NM(141), SITE(48970))); }); set(v_41776, NM(65), t79024, SITE(48971)); t79024; });
}
}
}
}
}
}
}
return undefined;
}
// function 158370
Value w5225(const Call& c) { (void)c;   const Value gone2_42042 = c.fn->held_()[0];  Value k_42047 = c[0]; 
return Value(!truthy(({ const Value t79554 = gone2_42042; ({ const Value t79555[] = {k_42047}; invoke(t79554, NM(306), SITE(49629), t79555, uint32_t(1)); }); })));
}
// function 158808
Value w5282(const Call& c) { (void)c;     Value t2_42182 = c[0]; 
return made(SHAPE(751), {get(t2_42182, NM(65), SITE(49980)), get(t2_42182, NM(39), SITE(49981)), Value(array())});
}
// bark2 159908
Value f5299(Value s2_42263, Value id_42264, Value how_42265, Value m3_42266, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; if (missing(m3_42266)) m3_42266 = Value(object()); 
Value l_42267 = ({ Value t80111; t80111 = ({ const Value t80112 = element(G.BARKS_5050, id_42264); if (t80112.none()) goto L80110; element(t80112, how_42265); }); L80110: t80111; });
if (!truthy(l_42267)) {
return TX(2);
}
Value st4_42268 = get(s2_42263, NM(2062), SITE(50135)); Value x_42269 = ({ Obj* t80113 = object(4); copyInto(t80113, f5308(s2_42263, n3_42197, D10_42196)); t80113->put(NM(2076), ({ Value t80116 = ({ const Value t80114 = get(m3_42266, NM(4), SITE(50136)); truthy(t80114) ? t80114 : Value(0.0); }); add(t80116, ({ const Value t80115 = get(m3_42266, NM(204), SITE(50137)); truthy(t80115) ? t80115 : Value(0.0); })); })); t80113->put(NM(362), ({ const Value t80117 = get(m3_42266, NM(362), SITE(50138)); truthy(t80117) ? t80117 : Value(0.0); })); t80113->put(NM(1374), ({ const Value t80118 = get(m3_42266, NM(1374), SITE(50139)); !t80118.none() ? t80118 : Value(2.0); })); Value{t80113}; }); Value q2_42270 = (truthy(st4_42268) ? ({ const Value t80120 = get(st4_42268, NM(726), SITE(50140)); const Value t80121 = add(id_42264, how_42265); Value t80119 = element(t80120, t80121); if (!truthy(t80119)) { t80119 = Value(array()); put(t80120, t80121, t80119); } t80119; }) : Value(array())); Value can5_42271 = ({ const Value t80124 = ({ const Value t80122 = l_42267; ({ const Value t80123[] = {Value(function(w5300, "", 2, {}, 2))}; invoke(t80122, NM(16), SITE(50141), t80123, uint32_t(1)); }); }); ({ const Value t80125[] = {Value(function(w5301, "", 1, {l_42267, x_42269}, 2))}; invoke(t80124, NM(53), SITE(50142), t80125, uint32_t(1)); }); });
Value free4_42272 = ({ const Value t80126 = can5_42271; ({ const Value t80127[] = {Value(function(w5302, "", 1, {q2_42270}, 2))}; invoke(t80126, NM(53), SITE(50143), t80127, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_42272, SITE(50144)))) {
{
(void)({ const Value t80128 = q2_42270; ({ const Value t80129[] = {Value(0.0), Value((num(lengthOf(q2_42270, SITE(50145))) - 1.0))}; invoke(t80128, NM(344), SITE(50146), t80129, uint32_t(2)); }); });
(void)(free4_42272 = ({ const Value t80130 = can5_42271; ({ const Value t80131[] = {Value(function(w5303, "", 1, {q2_42270}, 2))}; invoke(t80130, NM(53), SITE(50147), t80131, uint32_t(1)); }); }));
if (!truthy(lengthOf(free4_42272, SITE(50148)))) {
(void)(free4_42272 = can5_42271);
}
}
}
Value own9_42273 = ({ const Value t80132 = free4_42272; ({ const Value t80133[] = {Value(function(w5304, "", 1, {l_42267}, 2))}; invoke(t80132, NM(53), SITE(50149), t80133, uint32_t(1)); }); }); Value k_42274 = (truthy(lengthOf(own9_42273, SITE(50157))) ? element(own9_42273, 0.0) : ({ Value t80140 = free4_42272; element(t80140, std::floor(({ Value t80139 = ({ const Value t80134[] = {({ const Value t80135 = get(s2_42263, NM(137), SITE(50150)); truthy(t80135) ? t80135 : Value(1.0); }), get(x_42269, NM(1379), SITE(50151)), get(get(s2_42263, NM(1993), SITE(50152)), NM(1103), SITE(50153)), ({ Value t80138 = lengthOf(id_42264, SITE(50154)); add(t80138, ({ const Value t80136 = how_42265; ({ const Value t80137[] = {Value(0.0)}; invoke(t80136, NM(172), SITE(50155), t80137, uint32_t(1)); }); })); })}; call(G.hash_260, undefined, t80134, uint32_t(4)); }); (num(t80139) * num(lengthOf(free4_42272, SITE(50156)))); }))); }));
(void)({ const Value t80141 = q2_42270; ({ const Value t80142[] = {k_42274}; invoke(t80141, NM(2), SITE(50158), t80142, uint32_t(1)); }); });
return element(element(l_42267, k_42274), 0.0);
}
Value w5299(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5299(c[0], c[1], c[2], c[3], ctx_42198, n3_42197, D10_42196)); }
// function 160535
Value w5362(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42485 = c.fn->held_()[0];  Value c2_42492 = c[0]; 
return ({ const Value t80725 = ({ const Value t80723[] = {get(c2_42492, NM(141), SITE(50636))}; call(G.roadable_5146, undefined, t80723, uint32_t(1)); }); !truthy(t80725) ? t80725 : ({ const Value t80724[] = {s2_42485, c2_42492}; call(G.ready6_5171, undefined, t80724, uint32_t(2)); }); });
}
// function 160549
Value w5368(const Call& c) { (void)c;   const Value s2_42498 = c.fn->held_()[0]; const Value now4_42500 = c.fn->held_()[1];  Value id_42505 = c[0]; 
return Value(less(get(element(get(s2_42498, NM(2029), SITE(50691)), id_42505), NM(581), SITE(50692)), now4_42500, 2));
}
// slow5 160602
Value f5384(Value part2_42555, double v_42556, Value c2_42520) { 
(void)({ const double t81054 = ({ double t81053 = Jmin(num(element(c2_42520, part2_42555)), 2.0); Jmax(t81053, (num(element(c2_42520, part2_42555)) - v_42556)); }); put(c2_42520, part2_42555, Value(t81054)); t81054; });
return undefined;
}
// function 160780
Value w5403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42600 = c.fn->held_()[0]; const Value s2_42598 = c.fn->held_()[1];  Value i_42611 = c[0]; 
return Value(((!equal(i_42611, Value(15.0)) && ({ Value t81210 = get(element(G.CARS4_5070, i_42611), NM(2026), SITE(51081)); less(t81210, add(t_42600, Value(1.0)), 2); })) && (less(get(element(G.CARS4_5070, i_42611), NM(2094), SITE(51082)), Value(60000.0), 0) || less(get(s2_42598, NM(65), SITE(51083)), Value(35.0), 3))));
}
// function 160857
Value w5415(const Call& c) { (void)c;   const Value n3_42653 = c.fn->held_()[0];  Value x_42654 = c[0]; 
return Value(equal(get(x_42654, NM(1543), SITE(51153)), n3_42653));
}
// function 162914
Value w5536(const Call& c) { (void)c;     Value x_43114 = c[0]; Value y_43115 = c[1]; 
return Value(({ double t83374 = f5343(x_43114, undefined, undefined); (t83374 - f5343(y_43115, undefined, undefined)); }));
}
// function 164021
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43425 = c[0]; 
(void)({ const Value t84111[] = {p2_43425, made(SHAPE(886), {Value(1.0), ({ const Value t84112 = get(s2_43345, NM(2255), SITE(53780)); !t84112.none() ? t84112 : Value(3.0); })})}; call(G.pizza_1802, undefined, t84111, uint32_t(2)); });
return undefined;
}
// pipe3 164926
Value f5700(Value c2_43668) { Globals& G = *now_; 
const Value t84600 = c2_43668; needObject(t84600); Value G17_43669 = get(t84600, NM(452), SITE(54119)); Value up6_43670 = ({ const Value t84601[] = {G17_43669}; call(G.heightFor_5395, undefined, t84601, uint32_t(1)); }); double X_43671 = ({ Value t84603 = add(get(G17_43669, NM(665), SITE(54120)), Value(0.5)); Jmax(num(t84603), (({ Value t84602 = get(get(G17_43669, NM(653), SITE(54121)), NM(7), SITE(54122)); (num(t84602) - num(get(get(G17_43669, NM(653), SITE(54123)), NM(158), SITE(54124)))); }) - 0.02)); }); double y02_43672 = (num(add(up6_43670, get(G17_43669, NM(713), SITE(54125)))) - 0.08); double d_43673 = 1.0; double x_43674 = (X_43671 + 0.86); double fl_43675 = (num(get(G17_43669, NM(665), SITE(54126))) - 0.5); Value HITS_43676 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4001), listed({Value((X_43671 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t84604 = get(c2_43668, NM(1395), SITE(54127)); truthy(t84604) ? t84604 : get(c2_43668, NM(696), SITE(54128)); }), TX(4001)})}), ({ Arr* t84605 = array(3); spread(t84605, ({ const Value t84606[] = {HITS_43676, TX(4006)}; call(G.cue_5383, undefined, t84606, uint32_t(2)); })); t84605->push(listed({Value(1.08), TX(4007)})); spread(t84605, ({ const Value t84607[] = {({ const Value t84608[] = {Value(2.95), Value(4.8)}; call(G.backs2_5379, undefined, t84608, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t84607, uint32_t(2)); })); Value{t84605}; }), Value(function(w5701, "at", 1, {c2_43668, Value(x_43674), Value(d_43673), Value(y02_43672), Value(X_43671), HITS_43676, up6_43670, Value(fl_43675)}, 0))});
}
// at15 165286
Value f5730(Value id_43800, Value P15_43744) { 
return element(get(P15_43744, NM(54), SITE(54263)), id_43800);
}
// function 166954
Value w5850(const Call& c) { (void)c;     Value p2_44229 = c[0]; 
(void)({ const Value t86247 = p2_44229; ({ const Value t86248[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(924), {Value(1.0)})}; invoke(t86247, NM(1072), SITE(54973), t86248, uint32_t(5)); }); });
return undefined;
}
// function 167335
Value w5900(const Call& c) { (void)c;   const Value p2_44319 = c.fn->held_()[0];  const Value t86543 = listOf(c[0]); Value a2_44320 = element(t86543, 0.0); Value b_44321 = element(t86543, 1.0); Value h4_44322 = element(t86543, 2.0); 
(void)({ const Value t86544 = p2_44319; ({ const Value t86545[] = {Value((num(b_44321) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_44320, Value(0.0)}; invoke(t86544, NM(158), SITE(55146), t86545, uint32_t(6)); }); });
(void)({ const Value t86546 = p2_44319; ({ const Value t86547[] = {b_44321, Value(0.15), Value(0.022), TX(4339), Value(0.0)}; invoke(t86546, NM(143), SITE(55147), t86547, uint32_t(5)); }); });
(void)({ const Value t86548 = p2_44319; ({ const Value t86549[] = {Value((num(b_44321) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_44322, Value(0.0)}; invoke(t86548, NM(158), SITE(55148), t86549, uint32_t(6)); }); });
return undefined;
}
// function 168141
Value w5937(const Call& c) { (void)c;   const Value t_44431 = c.fn->held_()[0]; const Value X_44427 = c.fn->held_()[1]; const Value u_44432 = c.fn->held_()[2];  Value p_44436 = c[0]; 
if (less(t_44431, Value(10.6), 1)) {
(void)({ const Value t86874 = p_44436; ({ const Value t86875[] = {add(X_44427, Value(1.62)), Value(0.0), Value(function(w5938, "", 1, {}, 2))}; invoke(t86874, NM(458), SITE(55290), t86875, uint32_t(3)); }); });
} else {
(void)({ const Value t86876 = p_44436; ({ const Value t86877[] = {X_44427, Value(0.12), Value(function(w5939, "", 1, {u_44432, t_44431}, 2))}; invoke(t86876, NM(458), SITE(55291), t86877, uint32_t(3)); }); });
}
return undefined;
}
// function 168343
Value w5980(const Call& c) { (void)c;     Value p2_44564 = c[0]; 
return ({ const Value t87171 = p2_44564; ({ const Value t87172[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1712), Value(0.035)}; invoke(t87171, NM(285), SITE(55472), t87172, uint32_t(3)); }); });
}
// at 171876
Value w6294(const Call& c) { (void)c;   const Value G17_45749 = c.fn->held_()[0]; const Value small11_45755 = c.fn->held_()[1]; const Value who3_45756 = c.fn->held_()[2]; const Value a2_45751 = c.fn->held_()[3]; const Value d_45747 = c.fn->held_()[4]; const bool first3_45750 = truthy(c.fn->held_()[5]); const double stop2_45752 = num(c.fn->held_()[6]);  Value t_45759 = c[0]; 
double g_45760 = f6292(t_45759, stop2_45752); Value y_45761 = (less(t_45759, Value(5.0), 1) ? made(SHAPE(1060), {TX(2952), ({ Value t89282 = get(G17_45749, NM(160), SITE(56916)); add(t89282, Value((truthy(small11_45755) ? 0.1 : 0.0))); }), Value(1.0), TX(1113), TX(4661), Value((num(t_45759) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1061), {made(SHAPE(1062), {Value(g_45760), Value((g_45760 / num(get(get(G17_45749, NM(387), SITE(56917)), NM(158), SITE(56918))))), Value((g_45760 / num(get(get(G17_45749, NM(387), SITE(56919)), NM(158), SITE(56920))))), Value(0.0), Value(true), Value((less(t_45759, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_45759, Value(4.1), 0) ? (0.003 * std::sin((num(t_45759) * 90.0))) : 0.0))}), ({ Arr* t89283 = array(2); spread(t89283, (truthy(y_45761) ? listed({y_45761}) : Value(array()))); spread(t89283, ({ const Value t89284 = who3_45756; ({ const Value t89285[] = {Value(function(w6295, "", 2, {a2_45751, t_45759}, 2))}; invoke(t89284, NM(16), SITE(56921), t89285, uint32_t(1)); }); })); Value{t89283}; }), made(SHAPE(1063), {get(d_45747, NM(2130), SITE(56922)), Value((first3_45750 ? 0.06 : (less(t_45759, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// cup2 171881
Value f6296(Value c2_45765, Value d_45766) { Globals& G = *now_; 
const Value t89288 = c2_45765; needObject(t89288); Value P15_45767 = get(t89288, NM(794), SITE(56923)); Value G17_45768 = get(t89288, NM(452), SITE(56924)); bool first3_45769 = equal(get(d_45766, NM(57), SITE(56925)), TX(4659)); Value a2_45770 = ({ const Value t89289[] = {P15_45767, Value(1.75)}; call(G.spot5_5719, undefined, t89289, uint32_t(2)); }); double h4_45771 = (first3_45769 ? 0.17 : 0.44); double t1_45772 = 1.1; double up6_45773 = 2.7; double off3_45774 = 5.2; double len2_45775 = 8.4; Value shots_45776 = listed({Value(3.5), Value(4.5)}); Value hx7_45777 = add(a2_45770, Value(0.38)); double down5_45778 = std::sqrt((((first3_45769 ? 1.62 : 1.66) + (0.86 * h4_45771)) / 4.9));
return made(SHAPE(964), {Value(len2_45775), Value(function(w6297, "view", 1, {G17_45768, a2_45770}, 2)), ({ Arr* t89290 = array(3); t89290->push(listed({Value(0.5), TX(4491), (first3_45769 ? TX(4662) : TX(4663))})); t89290->push(listed({Value(3.0), TX(4496), TX(4664)})); spread(t89290, (first3_45769 ? Value(array()) : listed({listed({Value(6.2), TX(2956), TX(4665)})}))); Value{t89290}; }), ({ Arr* t89291 = array(4); spread(t89291, (first3_45769 ? listed({listed({Value((t1_45772 + 1.1)), TX(1297), Value(2.0)})}) : listed({listed({Value(2.8), TX(4660)}), listed({Value((off3_45774 + 0.5)), TX(1057), Value(0.0), Value(0.4)})}))); t89291->push(listed({element(shots_45776, 0.0), TX(1542), Value(0.0), Value(0.7)})); t89291->push(listed({element(shots_45776, 1.0), TX(1542), Value(0.0), Value(0.7)})); t89291->push(listed({Value((off3_45774 + down5_45778)), TX(4007), Value((-5.0)), Value(0.6)})); Value{t89291}; }), Value(function(w6298, "at", 1, {a2_45770, Value(t1_45772), Value(off3_45774), Value(up6_45773), Value(first3_45769), hx7_45777, Value(h4_45771), shots_45776, d_45766, P15_45767}, 0))});
}
Value w6296(const Call& c) { (void)c;  return Value(f6296(c[0], c[1])); }
// function 171965
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45844 = c.fn->held_()[0]; const double B13_45840 = num(c.fn->held_()[1]); const Value d_45833 = c.fn->held_()[2];  Value p2_45863 = c[0]; 
(void)({ const Value t89391 = p2_45863; ({ const Value t89392[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t89391, NM(341), SITE(56978), t89392, uint32_t(3)); }); });
(void)({ const Value t89393 = p2_45863; ({ const Value t89394[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4679), G.INK16_5712, Value(0.012)}; invoke(t89393, NM(158), SITE(56979), t89394, uint32_t(7)); }); });
for (Walk t89395(listed({Value(0.12), Value(0.26), Value(0.4)})); t89395.next();) { Value y_45864 = t89395.now();
(void)({ const Value t89396 = p2_45863; ({ const Value t89397[] = {listed({listed({Value((-0.24)), y_45864}), listed({Value(0.24), y_45864})}), TX(4680), Value(0.012)}; invoke(t89396, NM(204), SITE(56980), t89397, uint32_t(3)); }); });
}
(void)({ const Value t89398 = p2_45863; ({ const Value t89399[] = {TX(4681), Value(0.0), Value(0.3), Value(0.07), TX(4682)}; invoke(t89398, NM(153), SITE(56981), t89399, uint32_t(5)); }); });
(void)({ const Value t89400 = p2_45863; ({ const Value t89401[] = {Value(0.0), Value(0.5), Value(function(w6320, "", 1, {t_45844, Value(B13_45840), d_45833}, 2))}; invoke(t89400, NM(458), SITE(56982), t89401, uint32_t(3)); }); });
if (less(t_45844, Value(B13_45840), 1)) {
(void)({ const Value t89402 = p2_45863; ({ const Value t89403[] = {Value(0.02), Value(0.0), Value(function(w6321, "", 1, {t_45844}, 2))}; invoke(t89402, NM(458), SITE(56983), t89403, uint32_t(3)); }); });
}
return undefined;
}
// clear 464
Value w6527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t92347 = Value(object()); set(self, NM(265), t92347, SITE(60090)); t92347; });
return undefined;
}
// roundel 828
Value w6588(const Call& c) { Globals& G = *now_; (void)c;     Value x_46748 = c[0]; Value X_46749 = c[1]; Value y_46750 = c[2]; Value r_46751 = c[3]; Value v_46752 = c[4]; Value us_46753 = c[5]; Value over23_46754 = c[6]; 
Value s2_46755 = Value(toStr(v_46752)); Value b_46756 = get(x_46748, NM(25), SITE(60487)); Value c2_46757 = (truthy(over23_46754) ? G.OVER_96 : TX(5179));
if (truthy(us_46753)) {
{
double w_46758 = (num(r_46751) * 0.92);
(void)({ const Value t92812 = TX(5180); set(x_46748, NM(27), t92812, SITE(60488)); t92812; });
(void)({ const Value t92813 = x_46748; invoke(t92813, NM(180), SITE(60489), nullptr, uint32_t(0)); });
(void)({ const Value t92814 = x_46748; ({ const Value t92815[] = {Value((num(X_46749) - w_46758)), Value((num(y_46750) - num(r_46751)))}; invoke(t92814, NM(187), SITE(60490), t92815, uint32_t(2)); }); });
(void)({ const Value t92816 = x_46748; ({ const Value t92817[] = {add(X_46749, Value(w_46758)), Value((num(y_46750) - num(r_46751)))}; invoke(t92816, NM(186), SITE(60491), t92817, uint32_t(2)); }); });
(void)({ const Value t92818 = x_46748; ({ const Value t92819[] = {add(X_46749, Value(w_46758)), add(y_46750, r_46751)}; invoke(t92818, NM(186), SITE(60492), t92819, uint32_t(2)); }); });
(void)({ const Value t92820 = x_46748; ({ const Value t92821[] = {Value((num(X_46749) - w_46758)), add(y_46750, r_46751)}; invoke(t92820, NM(186), SITE(60493), t92821, uint32_t(2)); }); });
(void)({ const Value t92822 = x_46748; invoke(t92822, NM(185), SITE(60494), nullptr, uint32_t(0)); });
(void)({ const Value t92823 = x_46748; invoke(t92823, NM(182), SITE(60495), nullptr, uint32_t(0)); });
(void)({ const double t92824 = 0.0; set(x_46748, NM(25), Value(t92824), SITE(60496)); t92824; });
(void)({ const Value t92825 = TX(5179); set(x_46748, NM(179), t92825, SITE(60497)); t92825; });
(void)({ const double t92826 = 1.2; set(x_46748, NM(183), Value(t92826), SITE(60498)); t92826; });
(void)({ const Value t92827 = x_46748; ({ const Value t92828[] = {Value(((num(X_46749) - (num(r_46751) * 0.92)) + 1.8)), Value(((num(y_46750) - num(r_46751)) + 1.8)), Value(((num(r_46751) * 1.84) - 3.6)), Value(((num(r_46751) * 2.0) - 3.6))}; invoke(t92827, NM(389), SITE(60499), t92828, uint32_t(4)); }); });
(void)({ const Value t92830 = ({ const Value t92829[] = {Value((num(r_46751) * 0.56)), Value(700.0)}; call(G.F_31, undefined, t92829, uint32_t(2)); }); set(x_46748, NM(26), t92830, SITE(60500)); t92830; });
(void)({ const Value t92831 = TX(11); set(x_46748, NM(31), t92831, SITE(60501)); t92831; });
(void)({ const Value t92832 = TX(5179); set(x_46748, NM(27), t92832, SITE(60502)); t92832; });
(void)({ const Value t92833 = x_46748; ({ const Value t92834[] = {TX(1920), X_46749, Value((num(y_46750) - (num(r_46751) * 0.3)))}; invoke(t92833, NM(33), SITE(60503), t92834, uint32_t(3)); }); });
(void)({ const Value t92835 = TX(13); set(x_46748, NM(31), t92835, SITE(60504)); t92835; });
(void)({ Value t92837 = add(y_46750, Value((num(r_46751) * 0.72))); f4(x_46748, s2_46755, X_46749, t92837, ({ const Value t92836[] = {Value((num(r_46751) * (less(lengthOf(s2_46755, SITE(60505)), Value(2.0), 1) ? 1.0 : 1.14))), Value(700.0)}; call(G.F_31, undefined, t92836, uint32_t(2)); }), c2_46757, TX(11)); });
}
} else {
{
(void)({ const Value t92838 = TX(5181); set(x_46748, NM(27), t92838, SITE(60506)); t92838; });
(void)({ const Value t92839 = x_46748; invoke(t92839, NM(180), SITE(60507), nullptr, uint32_t(0)); });
(void)({ const Value t92840 = x_46748; ({ const Value t92841[] = {X_46749, y_46750, r_46751, Value(0.0), Value(G.TAU_33)}; invoke(t92840, NM(196), SITE(60508), t92841, uint32_t(5)); }); });
(void)({ const Value t92842 = x_46748; invoke(t92842, NM(182), SITE(60509), nullptr, uint32_t(0)); });
(void)({ const double t92843 = 0.0; set(x_46748, NM(25), Value(t92843), SITE(60510)); t92843; });
(void)({ const Value t92844 = TX(5180); set(x_46748, NM(27), t92844, SITE(60511)); t92844; });
(void)({ const Value t92845 = x_46748; invoke(t92845, NM(180), SITE(60512), nullptr, uint32_t(0)); });
(void)({ const Value t92846 = x_46748; ({ const Value t92847[] = {X_46749, y_46750, Value((num(r_46751) * 0.78)), Value(0.0), Value(G.TAU_33)}; invoke(t92846, NM(196), SITE(60513), t92847, uint32_t(5)); }); });
(void)({ const Value t92848 = x_46748; invoke(t92848, NM(182), SITE(60514), nullptr, uint32_t(0)); });
double z_46759 = (num(r_46751) * (less(lengthOf(s2_46755, SITE(60515)), Value(2.0), 1) ? 0.84 : 1.06));
(void)({ Value t92850 = add(y_46750, Value((z_46759 * 0.36))); f4(x_46748, s2_46755, X_46749, t92850, ({ const Value t92849[] = {Value(z_46759), Value(700.0)}; call(G.F_31, undefined, t92849, uint32_t(2)); }), c2_46757, TX(11)); });
}
}
(void)({ const Value t92851 = b_46756; set(x_46748, NM(25), t92851, SITE(60516)); t92851; });
return undefined;
}
// wide4 1061
Value f6628(Value v_46933, Value dec_46929, double dot3_46926, double minus_46927, double n3_46925) { Globals& G = *now_; 
Value s2_46934 = ({ const Value t93189[] = {v_46933, dec_46929}; call(G.fix_32, undefined, t93189, uint32_t(2)); });
return ({ const Value t93191 = ({ Arr* t93190 = array(1); spread(t93190, s2_46934); Value{t93190}; }); ({ const Value t93192[] = {Value(function(w6629, "", 2, {Value(dot3_46926), Value(minus_46927), Value(n3_46925)}, 2)), Value(0.0)}; invoke(t93191, NM(470), SITE(60874), t93192, uint32_t(2)); }); });
}
// pos 1095
double f6634(Value q2_46966, Value low9_46954, Value top3_46951, Value cw_46916) { Globals& G = *now_; 
return (num(({ const Value t93241[] = {Value(({ double t93242 = (num(q2_46966) - num(low9_46954)); (t93242 / (num(top3_46951) - num(low9_46954))); }))}; call(G.clamp_34, undefined, t93241, uint32_t(1)); })) * num(cw_46916));
}
// back 1615
Value w6703(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47353 = c[0]; Value S37_47354 = c[1]; Value D10_47355 = c[2]; 
Value I2_47356 = get(self, NM(2581), SITE(61501)); Value dim15_47357 = TX(5310);
(void)({ const Value t93991 = p_47353; ({ const Value t93992[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5311), TX(5312), Value(1.4)}; invoke(t93991, NM(307), SITE(61502), t93992, uint32_t(5)); }); });
(void)({ const Value t93993 = p_47353; ({ const Value t93994[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5263), TX(5313)}; invoke(t93993, NM(113), SITE(61503), t93994, uint32_t(7)); }); });
(void)({ const Value t93995 = p_47353; ({ const Value t93996[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5263), TX(5313)}; invoke(t93995, NM(113), SITE(61504), t93996, uint32_t(7)); }); });
for (Walk t93997(listed({Value((-90.0)), Value(90.0)})); t93997.next();) { Value x_47358 = t93997.now();
{
(void)({ const Value t93998 = p_47353; ({ const Value t93999[] = {x_47358, Value((-14.0)), Value(65.0), TX(5314)}; invoke(t93998, NM(262), SITE(61505), t93999, uint32_t(4)); }); });
(void)({ const Value t94000 = p_47353; ({ const Value t94001[] = {x_47358, Value((-14.0)), Value(63.6), TX(5315), TX(5316)}; invoke(t94000, NM(838), SITE(61506), t94001, uint32_t(5)); }); });
(void)({ const Value t94002 = p_47353; ({ const Value t94003[] = {x_47358, Value((-14.0)), Value(55.0), Value(14.0), TX(5317)}; invoke(t94002, NM(48), SITE(61507), t94003, uint32_t(5)); }); });
}
}
(void)({ const Value t94004 = p_47353; ({ const Value t94005[] = {S37_47354, Value(61.0), made(SHAPE(1173), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_47356, I2_47356, I2_47356}), TX(5318)})}; invoke(t94004, NM(2583), SITE(61508), t94005, uint32_t(3)); }); });
(void)({ const Value t94006 = p_47353; ({ const Value t94007[] = {S37_47354, get(S37_47354, NM(24), SITE(61509)), get(S37_47354, NM(251), SITE(61510)), Value(58.0), Value(5.4), TX(5319)}; invoke(t94006, NM(1047), SITE(61511), t94007, uint32_t(6)); }); });
(void)({ const Value t94008 = p_47353; ({ const Value t94009[] = {S37_47354, Value(42.0), Value(13.0), I2_47356, made(SHAPE(1163), {DIN3_47205, I2_47356})}; invoke(t94008, NM(2584), SITE(61512), t94009, uint32_t(5)); }); });
(void)({ const Value t94010 = p_47353; ({ const Value t94011[] = {add(TX(5320), get(S37_47354, NM(2585), SITE(61513))), Value(90.0), Value((-33.0)), Value(7.6), dim15_47357}; invoke(t94010, NM(109), SITE(61514), t94011, uint32_t(5)); }); });
(void)({ Value t94012 = f6681(D10_47355, TOP13_47214, bodyOf3_47204); f6692(p_47353, (-90.0), (-14.0), 66.0, t94012, made(SHAPE(1174), {Value(20.0), I2_47356, Value((-126.0)), Value(126.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94013 = p_47353; ({ const Value t94014[] = {get(U2_47203, NM(146), SITE(61515)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_47357}; invoke(t94013, NM(109), SITE(61516), t94014, uint32_t(5)); }); });
for (Walk t94015(({ const Value t94017 = listed({Value((-48.0)), Value(14.0)}); invoke(t94017, NM(52), SITE(61517), nullptr, uint32_t(0)); })); t94015.next();) { const Value t94016 = listOf(t94015.now()); Value i_47359 = element(t94016, 0.0); Value y_47360 = element(t94016, 1.0);
{
(void)({ const Value t94018 = p_47353; ({ const Value t94019[] = {Value(0.0), y_47360, Value(25.0), TX(5314)}; invoke(t94018, NM(262), SITE(61518), t94019, uint32_t(4)); }); });
(void)({ const Value t94020 = p_47353; ({ const Value t94021[] = {Value(0.0), y_47360, Value(23.8), TX(5315), TX(5316)}; invoke(t94020, NM(838), SITE(61519), t94021, uint32_t(5)); }); });
{ double k_47361 = 0.0;
for (; (k_47361 <= 4.0); (k_47361 = (k_47361 + 1.0))) {
{
Value w_47362 = ({ const Value t94023[] = {Value(((-60.0) + (k_47361 * 30.0)))}; call(clk2_47192, undefined, t94023, uint32_t(1)); }); double c2_47363 = std::cos(num(w_47362)); double s2_47364 = std::sin(num(w_47362));
(void)({ const Value t94024 = p_47353; ({ const Value t94025[] = {((truthy(i_47359) ? (k_47361 == 4.0) : (k_47361 == 0.0)) ? TX(5318) : I2_47356), Value((truthy(Jmod(k_47361, 2.0)) ? 1.1 : 2.0)), Value((c2_47363 * 20.5)), add(y_47360, Value((s2_47364 * 20.5))), Value((c2_47363 * 15.0)), add(y_47360, Value((s2_47364 * 15.0)))}; invoke(t94024, NM(49), SITE(61520), t94025, uint32_t(6)); }); });
}
} }
(void)({ const Value t94026 = p_47353; ({ const Value t94027[] = {(truthy(i_47359) ? TX(5229) : TX(5226)), Value(0.0), add(y_47360, Value(14.0)), Value(7.0), dim15_47357, made(SHAPE(144), {Value(5.4)})}; invoke(t94026, NM(109), SITE(61521), t94027, uint32_t(6)); }); });
}
}
{ double i_47365 = 0.0;
for (; (i_47365 < 7.0); (i_47365 = (i_47365 + 1.0))) {
(void)({ const Value t94029 = p_47353; ({ const Value t94030[] = {Value(((-146.0) + (i_47365 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5255), TX(5321), Value(0.8)}; invoke(t94029, NM(113), SITE(61522), t94030, uint32_t(8)); }); });
} }
(void)({ const Value t94031 = p_47353; ({ const Value t94032[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5255), TX(5321), Value(0.8)}; invoke(t94031, NM(113), SITE(61523), t94032, uint32_t(8)); }); });
return undefined;
}
// function 2992
Value w6808(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48108 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_48113 = c.fn->held_()[3]; const Value hub2_48114 = c.fn->held_()[4];  Value f3_48115 = c[0]; Value i_48116 = c[1]; 
const Value t96073 = listOf(element(get(self, NM(1191), SITE(62713)), i_48116)); Value X_48117 = element(t96073, 0.0); Value y_48118 = element(t96073, 1.0); Value r_48119 = element(t96073, 5.0); double q2_48120 = (num(r_48119) / 26.0);
(void)({ const Value t96074 = p_48108; ({ const Value t96075[] = {X_48117, y_48118, ({ const Value t96076[] = {Value(((-120.0) + (240.0 * num(({ const Value t96077[] = {f3_48115, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t96077, uint32_t(3)); })))))}; call(clk2_47192, undefined, t96076, uint32_t(1)); }), TX(5273), Value((22.0 * q2_48120)), Value(1.8), N8_48113, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96074, NM(681), SITE(62714), t96075, uint32_t(9)); }); });
(void)({ const Value t96078 = p_48108; ({ const Value t96079[] = {X_48117, y_48118, Value((5.0 * q2_48120)), hub2_48114}; invoke(t96078, NM(262), SITE(62715), t96079, uint32_t(4)); }); });
(void)({ const Value t96080 = p_48108; ({ const Value t96081[] = {X_48117, y_48118, Value((5.0 * q2_48120)), Value(0.7), TX(5755)}; invoke(t96080, NM(48), SITE(62716), t96081, uint32_t(5)); }); });
return undefined;
}
// back 3316
Value w6840(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48323 = c[0]; Value S37_48324 = c[1]; Value D10_48325 = c[2]; 
Value W9_48326 = TX(5807); Value st4_48327 = made(SHAPE(1136), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_48328 = TX(5808);
(void)({ const Value t96541 = p_48323; ({ const Value t96542[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5809), TX(5253), Value(1.4)}; invoke(t96541, NM(307), SITE(62973), t96542, uint32_t(5)); }); });
(void)({ const Value t96543 = p_48323; ({ const Value t96544[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t96545 = p_48323; ({ const Value t96546[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5810), TX(5811), TX(5812)}; invoke(t96545, NM(618), SITE(62974), t96546, uint32_t(7)); }); }), TX(5813), Value(1.0)}; invoke(t96543, NM(307), SITE(62975), t96544, uint32_t(5)); }); });
for (Walk t96547(listed({Value((-56.0)), Value(56.0)})); t96547.next();) { Value X_48329 = t96547.now();
(void)({ const Value t96548 = p_48323; ({ const Value t96549[] = {X_48329, Value((-6.0)), Value(61.0), TX(708)}; invoke(t96548, NM(262), SITE(62976), t96549, uint32_t(4)); }); });
}
for (Walk t96550(get(self, NM(1191), SITE(62977))); t96550.next();) { const Value t96551 = listOf(t96550.now()); Value X_48330 = element(t96551, 0.0); Value y_48331 = element(t96551, 1.0);
(void)({ const Value t96552 = p_48323; ({ const Value t96553[] = {X_48330, y_48331, Value(27.0), TX(708)}; invoke(t96552, NM(262), SITE(62978), t96553, uint32_t(4)); }); });
}
(void)({ const Value t96554 = p_48323; ({ const Value t96555[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5814), TX(5815), Value(0.8)}; invoke(t96554, NM(113), SITE(62979), t96555, uint32_t(8)); }); });
for (Walk t96556(listed({Value((-1.0)), Value(1.0)})); t96556.next();) { Value s2_48332 = t96556.now();
{
(void)({ const Value t96557 = p_48323; ({ const Value t96558[] = {Value(((num(s2_48332) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5816), TX(5817), Value(0.8)}; invoke(t96557, NM(113), SITE(62980), t96558, uint32_t(8)); }); });
(void)({ const Value t96559 = p_48323; ({ const Value t96560[] = {listed({Value((num(s2_48332) * 22.0)), Value((-66.0)), Value((num(s2_48332) * 14.0)), Value((-72.0)), Value((num(s2_48332) * 14.0)), Value((-69.0)), Value((num(s2_48332) * 7.0)), Value((-69.0)), Value((num(s2_48332) * 7.0)), Value((-63.0)), Value((num(s2_48332) * 14.0)), Value((-63.0)), Value((num(s2_48332) * 14.0)), Value((-60.0))}), Value(0.0), TX(5813)}; invoke(t96559, NM(307), SITE(62981), t96560, uint32_t(3)); }); });
}
}
(void)({ const Value t96561[] = {p_48323, Value((-56.0)), Value((-6.0)), Value(57.0), f6681(D10_48325, TOP13_47214, bodyOf3_47204), made(SHAPE(1187), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t96562 = object(2); copyInto(t96562, st4_48327); t96562->put(NM(4), Value(0.7)); Value{t96562}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_47222, undefined, t96561, uint32_t(6)); });
(void)({ const Value t96563 = p_48323; ({ const Value t96564[] = {get(U2_47203, NM(146), SITE(62982)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_48326}; invoke(t96563, NM(109), SITE(62983), t96564, uint32_t(5)); }); });
(void)({ const Value t96565 = p_48323; ({ const Value t96566[] = {S37_48324, Value(57.0), made(SHAPE(1165), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_48326, W9_48326, W9_48326})})}; invoke(t96565, NM(2583), SITE(62984), t96566, uint32_t(3)); }); });
{ Value r_48333 = get(S37_48324, NM(24), SITE(62985));
for (; ({ Value t96568 = r_48333; less(t96568, get(S37_48324, NM(251), SITE(62986)), 2); }); (void)(r_48333 = add(r_48333, Value(100.0)))) {
{
Value a2_48334 = ({ const Value t96569 = p_48323; ({ const Value t96570[] = {S37_48324, r_48333}; invoke(t96569, NM(1425), SITE(62987), t96570, uint32_t(2)); }); }); double c2_48335 = std::cos(num(a2_48334)); double s2_48336 = std::sin(num(a2_48334));
(void)({ const Value t96571 = p_48323; ({ const Value t96572[] = {TX(5818), Value(2.0), Value((56.0 + (c2_48335 * 57.0))), Value(((-6.0) + (s2_48336 * 57.0))), Value((56.0 + (c2_48335 * 49.0))), Value(((-6.0) + (s2_48336 * 49.0)))}; invoke(t96571, NM(49), SITE(62988), t96572, uint32_t(6)); }); });
}
} }
(void)({ const Value t96573 = p_48323; ({ const Value t96574[] = {S37_48324, Value(40.0), Value(9.0), W9_48326, made(SHAPE(1178), {st4_48327})}; invoke(t96573, NM(2584), SITE(62989), t96574, uint32_t(5)); }); });
(void)({ const Value t96575 = p_48323; ({ const Value t96576[] = {add(TX(5320), get(S37_48324, NM(2585), SITE(62990))), Value(56.0), Value((-24.0)), Value(6.4), W9_48326, made(SHAPE(1166), {Value(48.0)})}; invoke(t96575, NM(109), SITE(62991), t96576, uint32_t(6)); }); });
for (Walk t96577(listed({Value((-56.0)), Value(56.0)})); t96577.next();) { Value X_48337 = t96577.now();
(void)({ const Value t96578 = p_48323; ({ const Value t96579[] = {Value((num(X_48337) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5819), TX(5275), Value(0.9)}; invoke(t96578, NM(299), SITE(62992), t96579, uint32_t(8)); }); });
}
(void)({ const Value t96580 = get(self, NM(1191), SITE(62993)); ({ const Value t96581[] = {Value(function(w6841, "", 2, {clk2_47192, p_48323, W9_48326, dim15_48328}, 2))}; invoke(t96580, NM(21), SITE(62994), t96581, uint32_t(1)); }); });
return undefined;
}
// arc2 3426
Value f6852(Value f3_48401, Value t_48402, Value c2_48403, Value p_48391, Value S37_48392) { 
{ Value r_48404 = f3_48401;
for (; ({ Value t96747 = r_48404; less(t96747, Value((num(t_48402) - 1.0)), 0); }); (void)(r_48404 = add(r_48404, Value(500.0)))) {
(void)({ const Value t96748 = p_48391; ({ const Value t96749[] = {S37_48392, add(r_48404, Value(25.0)), Value(Jmin(num(add(r_48404, Value(475.0))), num(t_48402))), Value(60.5), Value(3.6), c2_48403}; invoke(t96748, NM(1047), SITE(63093), t96749, uint32_t(6)); }); });
} }
return undefined;
}
// figs 4313
Value w6887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_48607 = c[0]; Value px3_48608 = c[1]; Value py2_48609 = c[2]; Box* h4_48610 = box(c[3]); Value color_48611 = c[4]; Value t97103 = c[5]; if (t97103.undef()) t97103 = Value(object()); Value st4_48612 = t97103; Value t97104 = c[6]; if (t97104.undef()) t97104 = Value(0.0); Value rot_48613 = t97104; 
if (truthy(({ const Value t97105 = self; ({ const Value t97106[] = {px3_48608, py2_48609}; invoke(t97105, NM(1070), SITE(63321), t97106, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(547), SITE(63322)))) {
(void)({ const Value t97107 = self; ({ const Value t97108[] = {s2_48607, px3_48608, py2_48609}; invoke(t97107, NM(2047), SITE(63323), t97108, uint32_t(3)); }); });
}
(void)(s2_48607 = Value(toStr(s2_48607)));
Value x_48614 = get(self, NM(7), SITE(63324)); const Value t97109 = st4_48612; needObject(t97109); Value t97110 = get(t97109, NM(4), SITE(63325)); if (t97110.undef()) t97110 = Value(0.6); Value w_48615 = t97110; Value t97111 = get(t97109, NM(153), SITE(63326)); if (t97111.undef()) t97111 = Value(0.14); Value t_48616 = t97111; Value t97112 = get(t97109, NM(158), SITE(63327)); if (t97112.undef()) t97112 = Value(1.0); Value r_48617 = t97112; Value t97113 = get(t97109, NM(2559), SITE(63328)); if (t97113.undef()) t97113 = Value(0.0); Value sl_48618 = t97113; Value t97114 = get(t97109, NM(330), SITE(63329)); if (t97114.undef()) t97114 = Value(0.24); Value gap3_48619 = t97114; Value t97115 = get(t97109, NM(109), SITE(63330)); if (t97115.undef()) t97115 = TX(320); Value cap4_48620 = t97115; Value t97116 = get(t97109, NM(2433), SITE(63331)); if (t97116.undef()) t97116 = Value(0.0); Value fit4_48621 = t97116; Value t97117 = get(t97109, NM(1230), SITE(63332)); if (t97117.undef()) t97117 = Value(0.0); Value jit_48622 = t97117; Value t97118 = get(t97109, NM(301), SITE(63333)); if (t97118.undef()) t97118 = Value(0.0); Value al_48623 = t97118;
(void)(h4_48610->v = Value(({ Value t97119 = h4_48610->v; Jmax(num(t97119), (7.0 / num(get(self, NM(164), SITE(63334))))); })));
double G17_48625 = (num(gap3_48619) * num(h4_48610->v));
double total2_48626 = (-G17_48625);
for (Walk t97120(s2_48607); t97120.next();) { Value c2_48634 = t97120.now();
(void)(total2_48626 = ({ double t97121 = total2_48626; (t97121 + (f6888(c2_48634, t_48616, r_48617, w_48615, h4_48610) + G17_48625)); }));
}
double outer2_48627 = ({ double t97122 = total2_48626; (t97122 + (num(t_48616) * num(h4_48610->v))); }); double sx_48628 = (truthy(fit4_48621) ? Jmin(1.0, (num(fit4_48621) / outer2_48627)) : 1.0);
(void)({ const Value t97123 = x_48614; invoke(t97123, NM(35), SITE(63335), nullptr, uint32_t(0)); });
(void)({ const Value t97124 = x_48614; ({ const Value t97125[] = {px3_48608, py2_48609}; invoke(t97124, NM(201), SITE(63336), t97125, uint32_t(2)); }); });
if (truthy(rot_48613)) {
(void)({ const Value t97126 = x_48614; ({ const Value t97127[] = {rot_48613}; invoke(t97126, NM(650), SITE(63337), t97127, uint32_t(1)); }); });
}
if (truthy(sl_48618)) {
(void)({ const Value t97128 = x_48614; ({ const Value t97129[] = {Value(1.0), Value(0.0), Value((-num(sl_48618))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97128, NM(1536), SITE(63338), t97129, uint32_t(6)); }); });
}
(void)({ const Value t97130 = x_48614; ({ const Value t97131[] = {Value(sx_48628), Value(1.0)}; invoke(t97130, NM(176), SITE(63339), t97131, uint32_t(2)); }); });
double p_48629 = (truthy(al_48623) ? (less(al_48623, Value(0.0), 1) ? ({ double t97132 = (-total2_48626); (t97132 - ((num(t_48616) * num(h4_48610->v)) / 2.0)); }) : ((num(t_48616) * num(h4_48610->v)) / 2.0)) : ((-total2_48626) / 2.0));
double p0_48630 = p_48629;
(void)({ const Value t97133 = color_48611; set(x_48614, NM(179), t97133, SITE(63340)); t97133; });
(void)({ const double t97134 = (num(t_48616) * num(h4_48610->v)); set(x_48614, NM(183), Value(t97134), SITE(63341)); t97134; });
(void)({ const Value t97135 = cap4_48620; set(x_48614, NM(178), t97135, SITE(63342)); t97135; });
(void)({ const Value t97136 = ((less(r_48617, Value(0.5), 1) || equal(cap4_48620, TX(91))) ? TX(91) : TX(1669)); set(x_48614, NM(177), t97136, SITE(63343)); t97136; });
(void)({ const double t97137 = 3.0; set(x_48614, NM(2601), Value(t97137), SITE(63344)); t97137; });
(void)({ const Value t97138 = x_48614; invoke(t97138, NM(180), SITE(63345), nullptr, uint32_t(0)); });
double ih_48631 = ({ Value t97139 = h4_48610->v; (num(t97139) * (1.0 - num(t_48616))); }); double T5_48632 = ((-ih_48631) / 2.0);
for (Walk t97140(s2_48607); t97140.next();) { Value c2_48635 = t97140.now();
{
double cw_48636 = f6888(c2_48635, t_48616, r_48617, w_48615, h4_48610); double L3_48637 = ({ double t97141 = p_48629; (t97141 + ((equal(c2_48635, TX(4667)) && less(r_48617, Value(0.5), 1)) ? ((-cw_48636) * 0.12) : 0.0)); });
for (Walk t97142(({ const Value t97144 = element(G.GL_132, c2_48635); truthy(t97144) ? t97144 : Value(array()); })); t97142.next();) { const Value t97143 = listOf(t97142.now()); Value shut3_48638 = element(t97143, 0.0); Value q2_48639 = tail(t97143, 1);
{
double n3_48640 = (num(lengthOf(q2_48639, SITE(63346))) / 2.0);
(void)({ const Value t97145 = x_48614; ({ const Value t97146[] = {Value(f6889(0.0, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890(0.0, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610))}; invoke(t97145, NM(187), SITE(63347), t97146, uint32_t(2)); }); });
{ double i_48645 = 1.0;
for (; (i_48645 < (n3_48640 - 1.0)); (i_48645 = (i_48645 + 1.0))) {
{
if (truthy(element(G.SHARP_133, c2_48635))) {
{
(void)({ const Value t97148 = x_48614; ({ const Value t97149[] = {Value(f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610))}; invoke(t97148, NM(186), SITE(63348), t97149, uint32_t(2)); }); });
continue;
}
}
double a2_48646 = ({ double t97152 = ({ double t97150 = f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610); (t97150 - f6889((i_48645 - 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)); }); Jhypot(t97152, ({ double t97151 = f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610); (t97151 - f6890((i_48645 - 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)); })); }); double b_48647 = ({ double t97155 = ({ double t97153 = f6889((i_48645 + 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610); (t97153 - f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)); }); Jhypot(t97155, ({ double t97154 = f6890((i_48645 + 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610); (t97154 - f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)); })); }); bool sharp_48648 = (((equal(c2_48635, TX(5709)) && (i_48645 > 3.0)) || ((equal(c2_48635, TX(5709)) && (i_48645 == 3.0)) && less(r_48617, Value(0.5), 0))) || (equal(c2_48635, TX(5631)) && (i_48645 < 3.0)));
(void)({ const Value t97156 = x_48614; ({ const Value t97157[] = {Value(f6889(i_48645, L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890(i_48645, T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)), Value(f6889((i_48645 + 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890((i_48645 + 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610)), Value((sharp_48648 ? 0.0 : (num(r_48617) * Jmin(Jmin(Jmin((cw_48636 * 0.5), (ih_48631 * 0.27)), (a2_48646 * 0.98)), (b_48647 * 0.98)))))}; invoke(t97156, NM(2602), SITE(63349), t97157, uint32_t(5)); }); });
}
} }
(void)({ const Value t97158 = x_48614; ({ const Value t97159[] = {Value(f6889((n3_48640 - 1.0), L3_48637, q2_48639, cw_48636, jit_48622, px3_48608, h4_48610)), Value(f6890((n3_48640 - 1.0), T5_48632, q2_48639, ih_48631, jit_48622, py2_48609, h4_48610))}; invoke(t97158, NM(186), SITE(63350), t97159, uint32_t(2)); }); });
if (truthy(shut3_48638)) {
(void)({ const Value t97160 = x_48614; invoke(t97160, NM(185), SITE(63351), nullptr, uint32_t(0)); });
}
}
}
(void)(p_48629 = (p_48629 + (cw_48636 + G17_48625)));
}
}
(void)({ const Value t97161 = x_48614; invoke(t97161, NM(184), SITE(63352), nullptr, uint32_t(0)); });
(void)({ Value t97163; t97163 = ({ const Value t97164 = _Pen_48571->v; const Value t97165 = get(t97164, NM(507), SITE(63353)); if (t97165.none()) goto L97162; ({ const Value t97166[] = {x_48614, s2_48607, Value((p0_48630 - ((num(t_48616) * num(h4_48610->v)) / 2.0))), Value(((-num(h4_48610->v)) / 2.0)), Value(outer2_48627), h4_48610->v}; call(t97165, t97164, t97166, uint32_t(6)); }); }); L97162: t97163; });
(void)({ const Value t97167 = x_48614; invoke(t97167, NM(40), SITE(63354), nullptr, uint32_t(0)); });
return Value((outer2_48627 * sx_48628));
}
// live 5265
Value w6995(const Call& c) { Globals& G = *now_; (void)c;     Value p_49213 = c[0]; Value S37_49214 = c[1]; Value D10_49215 = c[2]; Value v_49216 = c[3]; 
Value t_49217 = get(v_49216, NM(153), SITE(64213));
for (Walk t98462(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t98464[] = {t_49217}; call(G.oilP_146, undefined, t98464, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t98465[] = {t_49217}; call(G.oilT_147, undefined, t98465, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t98466[] = {t_49217, D10_49215}; call(G.press_150, undefined, t98466, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t98467[] = {t_49217}; call(G.water_148, undefined, t98467, uint32_t(1)); })})})); t98462.next();) { const Value t98463 = listOf(t98462.now()); Value px3_49218 = element(t98463, 0.0); Value py2_49219 = element(t98463, 1.0); Value f3_49220 = element(t98463, 2.0);
{
(void)({ const Value t98468 = p_49213; ({ const Value t98469[] = {px3_49218, py2_49219, ({ const Value t98470[] = {Value(((-116.0) + (232.0 * num(({ const Value t98471[] = {f3_49220}; call(G.clamp2_128, undefined, t98471, uint32_t(1)); })))))}; call(G.clk_129, undefined, t98470, uint32_t(1)); }), TX(5302), Value(18.5), Value(3.2), TX(5986), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98468, NM(681), SITE(64214), t98469, uint32_t(9)); }); });
(void)({ const Value t98472 = p_49213; ({ const Value t98473[] = {px3_49218, py2_49219, Value(5.0), TX(5568)}; invoke(t98472, NM(262), SITE(64215), t98473, uint32_t(4)); }); });
}
}
(void)({ const Value t98474 = p_49213; ({ const Value t98475[] = {get(v_49216, NM(38), SITE(64216)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t98476 = v_49216; ({ const Value t98477[] = {TX(6019), TX(6020)}; invoke(t98476, NM(269), SITE(64217), t98477, uint32_t(2)); }); }), ({ Obj* t98478 = object(2); copyInto(t98478, G.BOLD_162); t98478->put(NM(2433), Value(20.0)); Value{t98478}; })}; invoke(t98474, NM(2582), SITE(64218), t98475, uint32_t(6)); }); });
(void)({ const Value t98479 = p_49213; ({ const Value t98480[] = {get(v_49216, NM(1045), SITE(64219)), Value(3.0), Value(84.5), Value(13.0), TX(6019), ({ Obj* t98481 = object(2); copyInto(t98481, G.SANS_158); t98481->put(NM(2433), Value(26.0)); Value{t98481}; })}; invoke(t98479, NM(2582), SITE(64220), t98480, uint32_t(6)); }); });
(void)({ const Value t98482 = p_49213; ({ const Value t98483[] = {get(v_49216, NM(2590), SITE(64221)), Value(30.0), Value(85.0), Value(7.0), TX(6019), made(SHAPE(1216), {Value(22.0), Value(700.0)})}; invoke(t98482, NM(39), SITE(64222), t98483, uint32_t(6)); }); });
(void)({ const Value t98484 = p_49213; ({ const Value t98485[] = {Value(0.0), Value((-8.0)), ({ const Value t98486 = p_49213; ({ const Value t98487[] = {S37_49214, get(v_49216, NM(0), SITE(64223))}; invoke(t98486, NM(1425), SITE(64224), t98487, uint32_t(2)); }); }), TX(5273), Value(74.0), Value(5.6), TX(6021), Value(0.0)}; invoke(t98484, NM(681), SITE(64225), t98485, uint32_t(8)); }); });
(void)({ const Value t98488 = p_49213; ({ const Value t98489[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1796)}; invoke(t98488, NM(262), SITE(64226), t98489, uint32_t(4)); }); });
(void)({ const Value t98490 = p_49213; ({ const Value t98491[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6022)}; invoke(t98490, NM(48), SITE(64227), t98491, uint32_t(5)); }); });
return undefined;
}
// front 5687
Value w7024(const Call& c) { (void)c;     Value p_49371 = c[0]; Value S37_49372 = c[1]; 
Value a2_49373 = ({ const Value t99130 = p_49371; ({ const Value t99131[] = {S37_49372, get(S37_49372, NM(24), SITE(64626))}; invoke(t99130, NM(1425), SITE(64627), t99131, uint32_t(2)); }); }); double c2_49374 = std::cos(num(a2_49373)); double s2_49375 = std::sin(num(a2_49373));
(void)({ const Value t99132 = p_49371; ({ const Value t99133[] = {TX(6131), Value(3.4), Value((c2_49374 * 75.0)), Value(((-11.0) + (s2_49375 * 75.0))), Value((c2_49374 * 86.0)), Value(((-11.0) + (s2_49375 * 86.0)))}; invoke(t99132, NM(49), SITE(64628), t99133, uint32_t(6)); }); });
return undefined;
}
// function 6255
Value w7074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49632 = c.fn->held_()[0]; const Value S37_49633 = c.fn->held_()[1];  Value i_49638 = c[0]; Value f3_49639 = c[1]; 
return ({ const Value t99972 = self; ({ const Value t99973[] = {p_49632, f3_49639, (({ double t99974 = (num(f3_49639) * num(get(S37_49633, NM(251), SITE(65164)))); less(Value(t99974), get(S37_49633, NM(24), SITE(65165)), 3); }) ? TX(6288) : TX(6289))}; invoke(t99972, NM(1639), SITE(65166), t99973, uint32_t(3)); }); });
}
// spoken 7135
Value w7166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50089 = c[0]; Value L3_50090 = c[1]; Value v_50091 = c[2]; 
double y_50092 = (num(get(L3_50090, NM(1949), SITE(66243))) - 21.0); const Value t101195 = listOf(get(self, NM(2603), SITE(66244))); Value g_50093 = element(t101195, 0.0); Value s2_50094 = element(t101195, 1.0); const Value t101196 = listOf(get(L3_50090, NM(2616), SITE(66245))); Value a2_50095 = element(t101196, 0.0); Value b_50096 = element(t101196, 1.0);
(void)({ const Value t101197 = TX(2506); set(x_50089, NM(1803), t101197, SITE(66246)); t101197; });
if (truthy(({ const Value t101198 = g_50093; !truthy(t101198) ? t101198 : b_50096; }))) {
{
(void)({ const Value t101201 = ({ const Value t101199[] = {({ const Value t101200[] = {Value((num(get(a2_50095, NM(158), SITE(66247))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_128, undefined, t101200, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t101199, uint32_t(2)); }); set(x_50089, NM(26), t101201, SITE(66248)); t101201; });
(void)({ const Value t101202 = get(G.C_30, NM(572), SITE(66249)); set(x_50089, NM(27), t101202, SITE(66250)); t101202; });
(void)({ const Value t101203 = TX(11); set(x_50089, NM(31), t101203, SITE(66251)); t101203; });
(void)({ const Value t101204 = x_50089; ({ const Value t101205[] = {Value(toStr(get(v_50091, NM(38), SITE(66252)))), Value((num(({ Value t101206 = get(a2_50095, NM(265), SITE(66253)); add(t101206, get(b_50096, NM(265), SITE(66254))); })) / 2.0)), Value((y_50092 + 4.0))}; invoke(t101204, NM(33), SITE(66255), t101205, uint32_t(3)); }); });
}
} else {
if (truthy(g_50093)) {
{
(void)({ const Value t101208 = ({ const Value t101207[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t101207, uint32_t(2)); }); set(x_50089, NM(26), t101208, SITE(66256)); t101208; });
(void)({ const Value t101209 = get(G.C_30, NM(572), SITE(66257)); set(x_50089, NM(27), t101209, SITE(66258)); t101209; });
(void)({ const Value t101210 = TX(13); set(x_50089, NM(31), t101210, SITE(66259)); t101210; });
(void)({ const Value t101211 = x_50089; ({ const Value t101212[] = {Value(toStr(get(v_50091, NM(38), SITE(66260)))), Value((({ Value t101213 = get(L3_50090, NM(613), SITE(66261)); (num(t101213) - num(get(L3_50090, NM(371), SITE(66262)))); }) + 2.0)), Value(y_50092)}; invoke(t101211, NM(33), SITE(66263), t101212, uint32_t(3)); }); });
}
}
}
if (truthy(s2_50094)) {
{
(void)({ const Value t101215 = ({ const Value t101214[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t101214, uint32_t(2)); }); set(x_50089, NM(26), t101215, SITE(66264)); t101215; });
(void)({ const Value t101216 = get(G.C_30, NM(280), SITE(66265)); set(x_50089, NM(27), t101216, SITE(66266)); t101216; });
(void)({ const Value t101217 = TX(9); set(x_50089, NM(31), t101217, SITE(66267)); t101217; });
double X_50097 = ({ Value t101219 = ({ Value t101218 = get(L3_50090, NM(613), SITE(66268)); add(t101218, get(L3_50090, NM(371), SITE(66269))); }); (num(t101219) - (truthy(get(self, NM(34), SITE(66270))) ? 0.0 : 7.0)); });
(void)({ const Value t101220 = x_50089; ({ const Value t101221[] = {get(v_50091, NM(2590), SITE(66271)), Value(X_50097), Value(y_50092)}; invoke(t101220, NM(33), SITE(66272), t101221, uint32_t(3)); }); });
(void)({ Value t101223 = get(v_50091, NM(1045), SITE(66273)); Value t101224 = ({ const Value t101222[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t101222, uint32_t(2)); }); f4(x_50089, t101223, Value(X_50097), Value((y_50092 - 11.0)), t101224, get(G.C_30, NM(39), SITE(66274)), undefined); });
}
}
(void)({ const Value t101225 = TX(13); set(x_50089, NM(31), t101225, SITE(66275)); t101225; });
return undefined;
}
// num 7395
Value w7205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50260 = c[0]; Value x_50261 = c[1]; Value y_50262 = c[2]; Value h4_50263 = c[3]; Value c2_50264 = c[4]; Value t101498 = c[5]; if (t101498.undef()) t101498 = G.DIN2_191; Value st4_50265 = t101498; 
return Value((({ double t101501 = (num(h4_50263) * num(get(self, NM(2624), SITE(66544)))); (t101501 < (G.LEAST2_189 * 0.98)); }) ? 0.0 : ({ ({ const Value t101499 = self; ({ const Value t101500[] = {s2_50260, x_50261, y_50262, h4_50263, c2_50264, st4_50265}; invoke(t101499, NM(2582), SITE(66543), t101500, uint32_t(6)); }); }); (1.0); })));
}
// function 7856
Value w7253(const Call& c) { (void)c;     Value c2_50445 = c[0]; 
return element(c2_50445, 2.0);
}
// tank 7872
Value w7258(const Call& c) { Globals& G = *now_; (void)c;     Value i_50456 = c[0]; Value C6_50457 = c[1]; 
Value c2_50458 = ({ const Value t101868 = ({ const Value t101867[] = {i_50456}; call(G.norm_217, undefined, t101867, uint32_t(1)); }); ({ const Value t101869[] = {Value(function(w7259, "", 1, {}, 2))}; invoke(t101868, NM(381), SITE(66878), t101869, uint32_t(1)); }); }); Value D10_50459 = ({ const Value t101870[] = {i_50456, C6_50457}; call(G.chief_228, undefined, t101870, uint32_t(2)); });
return (truthy(c2_50458) ? listed({Value(({ Value t101871 = get(c2_50458, NM(7), SITE(66879)); (num(t101871) - num((truthy(get(c2_50458, NM(113), SITE(66882))) ? Value((num(element(get(c2_50458, NM(113), SITE(66880)), 0.0)) / 2.0)) : get(c2_50458, NM(158), SITE(66881))))); })), ({ Value t101872 = get(c2_50458, NM(7), SITE(66883)); add(t101872, (truthy(get(c2_50458, NM(113), SITE(66886))) ? Value((num(element(get(c2_50458, NM(113), SITE(66884)), 0.0)) / 2.0)) : get(c2_50458, NM(158), SITE(66885)))); })}) : (truthy(({ const Value t101873 = G.TOLD_224; ({ const Value t101874[] = {i_50456}; invoke(t101873, NM(58), SITE(66889), t101874, uint32_t(1)); }); })) ? listed({Value((num(get(D10_50459, NM(7), SITE(66887))) - 4.0)), add(get(D10_50459, NM(7), SITE(66888)), Value(4.0))}) : null));
}
// w 8222
double f7303(double q2_50709, Value r_50698, Value kc_50702) { 
return ({ double t102437 = (num(r_50698) * q2_50709); Jmax(t102437, (0.7 / num(kc_50702))); });
}
// built 8756
Value w7369(const Call& c) { (void)c;     Value q2_50938 = c[0]; 
if (!truthy(get(q2_50938, NM(146), SITE(68188)))) {
return Value(1.0);
}
double n3_50939 = 0.0;
for (Walk t103205(get(q2_50938, NM(467), SITE(68189))); t103205.next();) { Value i_50940 = t103205.now();
if (!equal(i_50940, ({ 0.0; undefined; }))) {
(n3_50939 = (n3_50939 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t103206 = n3_50939; (t103206 / num(get(q2_50938, NM(146), SITE(68190)))); })));
}
// wordAt 9690
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value w_51526 = c[0]; Value X_51527 = c[1]; Value what_51528 = c[2]; 
Value s2_51529 = ({ Value t104309 = G.SAY2_342; element(t104309, ({ const Value t104308[] = {w_51526, X_51527}; call(G.peopleAt_338, undefined, t104308, uint32_t(2)); })); });
return (truthy(s2_51529) ? element(s2_51529, what_51528) : ({ 0.0; undefined; }));
}
// constructor 10184
Value w7501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104415 = construct(global(NM(423), SITE(69116)), nullptr, uint32_t(0)); set(self, NM(265), t104415, SITE(69117)); t104415; });
(void)({ const double t104416 = 0.0; set(self, NM(2481), Value(t104416), SITE(69118)); t104416; });
(void)({ const double t104417 = 0.0; set(self, NM(146), Value(t104417), SITE(69119)); t104417; });
return self;
}
// ball 10274
Value w7515(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51651 = c[0]; Value x_51652 = c[1]; Value y_51653 = c[2]; Value r_51654 = c[3]; Value col_51655 = c[4]; Value a2_51656 = c[5]; Value n3_51657 = c[6]; 
Value M7_51658 = ({ const Value t104490 = c2_51651; invoke(t104490, NM(246), SITE(69173), nullptr, uint32_t(0)); }); double k_51659 = ({ Value t104491 = get(M7_51658, NM(126), SITE(69174)); Jhypot(num(t104491), num(get(M7_51658, NM(127), SITE(69175)))); }); Value X_51660 = ({ double t104493 = ({ double t104492 = (num(get(M7_51658, NM(126), SITE(69176))) * num(x_51652)); (t104492 + (num(get(M7_51658, NM(160), SITE(69177))) * num(y_51653))); }); add(Value(t104493), get(M7_51658, NM(247), SITE(69178))); }); Value Y_51661 = ({ double t104495 = ({ double t104494 = (num(get(M7_51658, NM(127), SITE(69179))) * num(x_51652)); (t104494 + (num(get(M7_51658, NM(248), SITE(69180))) * num(y_51653))); }); add(Value(t104495), get(M7_51658, NM(202), SITE(69181))); }); double R5_51662 = (num(r_51654) * k_51659); double A3_51663 = (num(a2_51656) * num(get(c2_51651, NM(30), SITE(69182))));
if (truthy(({ const Value t104499 = ({ const Value t104496 = G.last_409; !truthy(t104496) ? t104496 : Value((std::fabs((num(n3_51657) - num(get(G.last_409, NM(146), SITE(69183))))) == 1.0)); }); !truthy(t104499) ? t104499 : Value(({ Value t104498 = ({ Value t104497 = G.list_408; element(t104497, (num(lengthOf(G.list_408, SITE(69184))) - 1.0)); }); equal(t104498, get(G.last_409, NM(726), SITE(69185))); })); }))) {
{
Value q3_51665 = get(G.last_409, NM(726), SITE(69186)); Value l_51666 = get(G.last_409, NM(204), SITE(69187));
(void)({ const Value t104500 = l_51666; ({ const Value t104501[] = {listed({X_51660, Y_51661, Value(R5_51662)})}; invoke(t104500, NM(2), SITE(69188), t104501, uint32_t(1)); }); });
Value a0_51667 = element(l_51666, 0.0); Value b0_51668 = element(l_51666, 0.0);
for (Walk t104502(l_51666); t104502.next();) { Value p_51669 = t104502.now();
if (({ Value t104503 = element(p_51669, 2.0); less(t104503, element(a0_51667, 2.0), 0); })) {
(void)(a0_51667 = p_51669);
}
}
for (Walk t104504(l_51666); t104504.next();) { Value p_51670 = t104504.now();
if (({ double t104511 = ({ double t104507 = ({ Value t104505 = element(p_51670, 0.0); (num(t104505) - num(element(a0_51667, 0.0))); }); Jhypot(t104507, ({ Value t104506 = element(p_51670, 1.0); (num(t104506) - num(element(a0_51667, 1.0))); })); }); (t104511 > ({ double t104510 = ({ Value t104508 = element(b0_51668, 0.0); (num(t104508) - num(element(a0_51667, 0.0))); }); Jhypot(t104510, ({ Value t104509 = element(b0_51668, 1.0); (num(t104509) - num(element(a0_51667, 1.0))); })); })); })) {
(void)(b0_51668 = p_51670);
}
}
(void)({ const Value t104512 = element(a0_51667, 0.0); put(q3_51665, Value(0.0), t104512); t104512; });
(void)({ const Value t104513 = element(a0_51667, 1.0); put(q3_51665, Value(1.0), t104513); t104513; });
(void)({ const double t104515 = ({ Value t104514 = element(b0_51668, 0.0); (num(t104514) - num(element(a0_51667, 0.0))); }); put(q3_51665, Value(2.0), Value(t104515)); t104515; });
(void)({ const double t104517 = ({ Value t104516 = element(b0_51668, 1.0); (num(t104516) - num(element(a0_51667, 1.0))); }); put(q3_51665, Value(3.0), Value(t104517)); t104517; });
(void)({ const Value t104518 = element(a0_51667, 2.0); put(q3_51665, Value(4.0), t104518); t104518; });
(void)({ const double t104520 = ({ Value t104519 = element(a0_51667, 2.0); Jmax(num(t104519), num(element(b0_51668, 2.0))); }); put(q3_51665, Value(5.0), Value(t104520)); t104520; });
(void)({ const double t104521 = Jmax(num(element(q3_51665, 7.0)), A3_51663); put(q3_51665, Value(7.0), Value(t104521)); t104521; });
(void)({ const Value t104522 = n3_51657; set(G.last_409, NM(146), t104522, SITE(69189)); t104522; });
return undefined;
}
}
Value q2_51664 = listed({X_51660, Y_51661, Value(0.0), Value(((-2.0) * R5_51662)), Value(R5_51662), Value((R5_51662 * 1.6)), col_51655, Value(A3_51663)});
(void)({ const Value t104523 = G.list_408; ({ const Value t104524[] = {q2_51664}; invoke(t104523, NM(2), SITE(69190), t104524, uint32_t(1)); }); });
(void)(G.last_409 = made(SHAPE(1283), {n3_51657, q2_51664, listed({listed({X_51660, Y_51661, Value(R5_51662)})})}));
return undefined;
}
// colourOf 10850
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51753 = c[0]; 
if (!equal(Value(kindOf(f3_51753)), TX(112))) {
return ({ const Value t104610[] = {f3_51753}; call(G.parse_450, undefined, t104610, uint32_t(1)); });
}
Value q2_51754 = ({ const Value t104611 = G.KNOWN_448; ({ const Value t104612[] = {f3_51753}; invoke(t104611, NM(197), SITE(69227), t104612, uint32_t(1)); }); });
if (!truthy(q2_51754)) {
{
if (less(get(G.KNOWN_448, NM(198), SITE(69228)), Value(4000.0), 1)) {
(void)({ const Value t104613 = G.KNOWN_448; invoke(t104613, NM(199), SITE(69229), nullptr, uint32_t(0)); });
}
(void)({ const Value t104614 = G.KNOWN_448; ({ const Value t104615[] = {f3_51753, (q2_51754 = ({ const Value t104616[] = {f3_51753}; call(G.parse_450, undefined, t104616, uint32_t(1)); }))}; invoke(t104614, NM(200), SITE(69230), t104615, uint32_t(2)); }); });
}
}
return q2_51754;
}
// function 14388
Value w7847(const Call& c) { (void)c;     Value __53249 = c[0]; Value e_53250 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_53250) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_53250) * 0.5))), Value(3.95)})});
}
// fences 15271
Value w7925(const Call& c) { (void)c;     Value K_53698 = c[0]; Value i_53699 = c[1]; Value T5_53700 = c[2]; 
const Value t109411 = K_53698; needObject(t109411); Value c2_53701 = get(t109411, NM(160), SITE(72412)); const Value t109412 = T5_53700; needObject(t109412); Value m3_53702 = get(t109412, NM(265), SITE(72413)); Value X_53703 = get(t109412, NM(114), SITE(72414)); Value y_53704 = get(t109412, NM(8), SITE(72415)); double W9_53705 = 210.0;
(void)({ const Value t109413 = c2_53701; invoke(t109413, NM(180), SITE(72416), nullptr, uint32_t(0)); });
{ double e_53708 = 0.0;
for (; (e_53708 <= 30.0); (e_53708 = (e_53708 + 1.0))) {
{
double u_53709 = ((e_53708 / 15.0) - 1.0);
(void)({ const Value t109415 = c2_53701; ({ const Value t109416[] = {add(X_53703, Value(((u_53709 * W9_53705) * num(m3_53702)))), Value((num(y_53704) - ((f7926(u_53709, i_53699) - 2.0) * num(m3_53702))))}; invoke(t109415, NM(186), SITE(72417), t109416, uint32_t(2)); }); });
}
} }
(void)({ const Value t109417 = c2_53701; ({ const Value t109418[] = {add(X_53703, Value((W9_53705 * num(m3_53702)))), add(y_53704, Value((12.0 * num(m3_53702))))}; invoke(t109417, NM(186), SITE(72418), t109418, uint32_t(2)); }); });
(void)({ const Value t109419 = c2_53701; ({ const Value t109420[] = {Value((num(X_53703) - (W9_53705 * num(m3_53702)))), add(y_53704, Value((12.0 * num(m3_53702))))}; invoke(t109419, NM(186), SITE(72419), t109420, uint32_t(2)); }); });
(void)({ const Value t109421 = c2_53701; invoke(t109421, NM(185), SITE(72420), nullptr, uint32_t(0)); });
(void)({ const Value t109426 = ({ const Value t109422 = K_53698; ({ const Value t109423[] = {({ const Value t109424 = K_53698; ({ const Value t109425[] = {get(K_53698, NM(392), SITE(72421)), get(get(K_53698, NM(192), SITE(72422)), NM(303), SITE(72423)), get(T5_53700, NM(393), SITE(72424))}; invoke(t109424, NM(264), SITE(72425), t109425, uint32_t(3)); }); })}; invoke(t109422, NM(263), SITE(72426), t109423, uint32_t(1)); }); }); set(c2_53701, NM(27), t109426, SITE(72427)); t109426; });
(void)({ const Value t109427 = c2_53701; invoke(t109427, NM(182), SITE(72428), nullptr, uint32_t(0)); });
(void)({ const Value t109428 = get(T5_53700, NM(49), SITE(72429)); set(c2_53701, NM(179), t109428, SITE(72430)); t109428; });
(void)({ const double t109429 = 0.7; set(c2_53701, NM(183), Value(t109429), SITE(72431)); t109429; });
(void)({ const Value t109430 = c2_53701; invoke(t109430, NM(184), SITE(72432), nullptr, uint32_t(0)); });
(void)({ const Value t109431 = get(T5_53700, NM(49), SITE(72433)); set(c2_53701, NM(179), t109431, SITE(72434)); t109431; });
(void)({ const double t109432 = Jmax(0.7, (0.3 * num(m3_53702))); set(c2_53701, NM(183), Value(t109432), SITE(72435)); t109432; });
(void)({ const Value t109433 = c2_53701; invoke(t109433, NM(180), SITE(72436), nullptr, uint32_t(0)); });
{ double j_53710 = 0.0;
for (; (j_53710 < 7.0); (j_53710 = (j_53710 + 1.0))) {
{
double a2_53711 = ((num(({ const Value t109435 = T5_53700; ({ const Value t109436[] = {Value(1.0), Value(j_53710)}; invoke(t109435, NM(158), SITE(72437), t109436, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_53712 = add(X_53703, Value((a2_53711 * num(m3_53702)))); double Y02_53713 = (num(y_53704) - (({ double t109437 = (f7926(((a2_53711 + 12.0) / W9_53705), i_53699) - 8.0); Jmin(t109437, (10.0 + (j_53710 * 5.0))); }) * num(m3_53702)));
{ double e_53714 = 0.0;
for (; (e_53714 < 7.0); (e_53714 = (e_53714 + 1.0))) {
{
(void)({ const Value t109439 = c2_53701; ({ const Value t109440[] = {add(x_53712, Value(((e_53714 * 4.0) * num(m3_53702)))), Value(Y02_53713)}; invoke(t109439, NM(187), SITE(72438), t109440, uint32_t(2)); }); });
(void)({ const Value t109441 = c2_53701; ({ const Value t109442[] = {add(x_53712, Value((((e_53714 * 4.0) - 0.8) * num(m3_53702)))), Value((Y02_53713 - (3.6 * num(m3_53702))))}; invoke(t109441, NM(186), SITE(72439), t109442, uint32_t(2)); }); });
}
} }
for (Walk t109443(listed({Value(1.2), Value(2.4), Value(3.4)})); t109443.next();) { Value b_53715 = t109443.now();
{
(void)({ const Value t109444 = c2_53701; ({ const Value t109445[] = {Value((num(x_53712) - (0.8 * num(m3_53702)))), Value((Y02_53713 - (num(b_53715) * num(m3_53702))))}; invoke(t109444, NM(187), SITE(72440), t109445, uint32_t(2)); }); });
(void)({ const Value t109446 = c2_53701; ({ const Value t109447[] = {add(x_53712, Value((24.0 * num(m3_53702)))), Value((Y02_53713 - (num(b_53715) * num(m3_53702))))}; invoke(t109446, NM(186), SITE(72441), t109447, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t109454 = ({ const Value t109448 = K_53698; ({ const Value t109449[] = {({ const Value t109450 = K_53698; ({ const Value t109451[] = {({ const Value t109452 = get(K_53698, NM(192), SITE(72442)); ({ const Value t109453[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t109452, NM(297), SITE(72443), t109453, uint32_t(1)); }); }), get(get(K_53698, NM(192), SITE(72444)), NM(303), SITE(72445)), get(T5_53700, NM(393), SITE(72446))}; invoke(t109450, NM(264), SITE(72447), t109451, uint32_t(3)); }); })}; invoke(t109448, NM(263), SITE(72448), t109449, uint32_t(1)); }); }); set(c2_53701, NM(179), t109454, SITE(72449)); t109454; });
(void)({ const Value t109455 = c2_53701; invoke(t109455, NM(184), SITE(72450), nullptr, uint32_t(0)); });
return undefined;
}
// W9 17979
double f8089(double b_55055, double w_55042) { 
return (w_55042 * (1.12 - (0.1 * b_55055)));
}
// wood 18086
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55124 = c[0]; Value r_55125 = c[1]; Value s2_55126 = c[2]; 
{ double e_55127 = 0.0;
for (; (e_55127 < 9.0); (e_55127 = (e_55127 + 1.0))) {
(void)({ const Value t113795 = P15_55124; ({ const Value t113796[] = {Value(({ double t113798 = ((-40.0) + (e_55127 * 10.0)); (t113798 + (4.0 * num(({ const Value t113797[] = {s2_55126, Value(e_55127)}; call(G.hash_260, undefined, t113797, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t113799[] = {s2_55126, Value(e_55127), Value(1.0)}; call(G.hash_260, undefined, t113799, uint32_t(3)); }))))), (less(({ const Value t113800[] = {s2_55126, Value(e_55127), Value(2.0)}; call(G.hash_260, undefined, t113800, uint32_t(3)); }), Value(0.7), 0) ? TX(91) : TX(6695)), Value(e_55127)}; invoke(t113795, NM(291), SITE(75271), t113796, uint32_t(5)); }); });
} }
return undefined;
}
// species 18944
Value w8170(const Call& c) { (void)c;     Value r_55363 = c[0]; 
return (less(r_55363, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_55363, Value(0.72), 0) ? listed({TX(121), Value(11.0), Value(19.0)}) : (less(r_55363, Value(0.86), 0) ? listed({TX(6695), Value(9.0), Value(15.0)}) : listed({TX(97), Value(1.5), Value(3.5)}))));
}
// one2 19124
Value w8177(const Call& c) { (void)c;     Value K_55370 = c[0]; Value q2_55371 = c[1]; Value d_55372 = c[2]; Value o_55373 = c[3]; Value t114229 = c[4]; if (t114229.undef()) t114229 = Value(0.0); Value i_55374 = t114229; 
return ({ const Value t114230 = K_55370; ({ const Value t114231[] = {add(get(q2_55371, NM(78), SITE(75605)), d_55372), get(q2_55371, NM(139), SITE(75606)), ({ Obj* t114232 = object(2); copyInto(t114232, ({ const Value t114233 = K_55370; ({ const Value t114234[] = {add(Value((num(get(q2_55371, NM(141), SITE(75607))) * 3.0)), i_55374)}; invoke(t114233, NM(379), SITE(75608), t114234, uint32_t(1)); }); })); copyInto(t114232, o_55373); Value{t114232}; })}; invoke(t114230, NM(157), SITE(75609), t114231, uint32_t(3)); }); });
}
// r 20319
Value f8271(Value a2_55913, Value b_55914, Value c2_55915, Box* n3_55916) { Globals& G = *now_; 
return ({ const Value t115655[] = {a2_55913, b_55914, c2_55915, (n3_55916->v = Value((num(n3_55916->v) + 1.0)))}; call(G.hash_260, undefined, t115655, uint32_t(4)); });
}
Value w8271(const Call& c) { (void)c; const Value a2_55913 = c.fn->held_()[0]; const Value b_55914 = c.fn->held_()[1]; const Value c2_55915 = c.fn->held_()[2]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f8271(a2_55913, b_55914, c2_55915, n3_55916)); }
// snowAt 21005
Value w8276(const Call& c) { (void)c;     Value land2_55922 = c[0]; Value day17_55923 = c[1]; 
return (truthy(get(land2_55922, NM(273), SITE(76465))) ? ({ const Value t115658 = land2_55922; ({ const Value t115659[] = {day17_55923}; invoke(t115658, NM(273), SITE(76464), t115659, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_55923) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// bezierCurveTo 21649
Value w8339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56139 = c[0]; Value b_56140 = c[1]; Value c2_56141 = c[2]; Value d_56142 = c[3]; Value x_56143 = c[4]; Value y_56144 = c[5]; 
const Value t115993 = listOf(get(self, NM(54), SITE(76589))); Value X_56145 = element(t115993, 0.0); Value Y_56146 = element(t115993, 1.0);
{ double e_56147 = 1.0;
for (; (e_56147 <= 16.0); (e_56147 = (e_56147 + 1.0))) {
{
double t_56148 = (e_56147 / 16.0); double u_56149 = (1.0 - t_56148);
(void)({ const Value t115995 = get(self, NM(726), SITE(76590)); ({ const Value t115996[] = {listed({Value(({ double t115999 = ({ double t115998 = ({ double t115997 = (((u_56149 * u_56149) * u_56149) * num(X_56145)); (t115997 + ((((3.0 * u_56149) * u_56149) * t_56148) * num(a2_56139))); }); (t115998 + ((((3.0 * u_56149) * t_56148) * t_56148) * num(c2_56141))); }); (t115999 + (((t_56148 * t_56148) * t_56148) * num(x_56143))); })), Value(({ double t116002 = ({ double t116001 = ({ double t116000 = (((u_56149 * u_56149) * u_56149) * num(Y_56146)); (t116000 + ((((3.0 * u_56149) * u_56149) * t_56148) * num(b_56140))); }); (t116001 + ((((3.0 * u_56149) * t_56148) * t_56148) * num(d_56142))); }); (t116002 + (((t_56148 * t_56148) * t_56148) * num(y_56144))); }))})}; invoke(t115995, NM(2), SITE(76591), t115996, uint32_t(1)); }); });
}
} }
return undefined;
}
// lumOf 26356
Value w8450(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56569 = c[0]; 
return ({ const Value t116834 = G.lums_984; const Value t116835 = h4_56569; Value t116833 = element(t116834, t116835); if (t116833.none()) { t116833 = Value((({ double t116846 = ({ double t116842 = (num(({ const Value t116836[] = {({ const Value t116837 = h4_56569; ({ const Value t116838[] = {Value(1.0), Value(3.0)}; invoke(t116837, NM(232), SITE(77022), t116838, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77021)), undefined, t116836, uint32_t(2)); })) * 0.3); (t116842 + (num(({ const Value t116839[] = {({ const Value t116840 = h4_56569; ({ const Value t116841[] = {Value(3.0), Value(5.0)}; invoke(t116840, NM(232), SITE(77024), t116841, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77023)), undefined, t116839, uint32_t(2)); })) * 0.59)); }); (t116846 + (num(({ const Value t116843[] = {({ const Value t116844 = h4_56569; ({ const Value t116845[] = {Value(5.0), Value(7.0)}; invoke(t116844, NM(232), SITE(77026), t116845, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77025)), undefined, t116843, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t116834, t116835, t116833); } t116833; });
}
// P3 28039
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value t_56649 = c[0]; 
return (G.DOM_1023 ? ({ const Value t116964[] = {t_56649}; construct(global(NM(397), SITE(77072)), t116964, uint32_t(1)); }) : t_56649);
}
// function 29498
Value w8564(const Call& c) { (void)c;   const Value prep_56969 = c.fn->held_()[0]; const Value L3_56960 = c.fn->held_()[1]; const Value V5_56954 = c.fn->held_()[2]; const Value moto2_56951 = c.fn->held_()[3];  Value o2_56971 = c[0]; 
(void)({ const Value t117827[] = {o2_56971}; call(prep_56969, undefined, t117827, uint32_t(1)); });
(void)({ const Value t117828 = L3_56960; set(o2_56971, NM(169), t117828, SITE(77888)); t117828; });
(void)({ const double t117829 = 1200.0; set(o2_56971, NM(363), Value(t117829), SITE(77889)); t117829; });
(void)({ const double t117830 = 9.0; set(o2_56971, NM(511), Value(t117830), SITE(77890)); t117830; });
(void)({ const double t117831 = 9.0; set(o2_56971, NM(595), Value(t117831), SITE(77891)); t117831; });
(void)({ const Value t117833 = ({ const Value t117832 = V5_56954; set(o2_56971, NM(109), t117832, SITE(77892)); t117832; }); set(o2_56971, NM(499), t117833, SITE(77893)); t117833; });
(void)({ const double t117834 = 7.5; set(o2_56971, NM(115), Value(t117834), SITE(77894)); t117834; });
(void)({ const bool t117835 = !truthy(moto2_56951); set(o2_56971, NM(2794), Value(t117835), SITE(77895)); t117835; });
(void)({ const double t117836 = 3.4; set(o2_56971, NM(2795), Value(t117836), SITE(77896)); t117836; });
(void)({ const double t117837 = 3.4; set(o2_56971, NM(761), Value(t117837), SITE(77897)); t117837; });
(void)({ const double t117838 = 0.4; set(o2_56971, NM(330), Value(t117838), SITE(77898)); t117838; });
(void)({ const double t117839 = Jmax(num(get(o2_56971, NM(13), SITE(77899))), 72.0); set(o2_56971, NM(13), Value(t117839), SITE(77900)); t117839; });
(void)({ const double t117840 = Jmax(num(get(o2_56971, NM(756), SITE(77901))), 190.0); set(o2_56971, NM(756), Value(t117840), SITE(77902)); t117840; });
return undefined;
}
// theirs 30722
Value w8698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57616 = c[0]; Value v_57617 = c[1]; 
Value w_57618 = get(get(self, NM(562), SITE(79492)), NM(4), SITE(79493));
double m3_57619 = 9.0;
for (Walk t119399(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t119399.next();) { Value a2_57620 = t119399.now();
(void)(m3_57619 = ({ double t119403 = m3_57619; Jmin(t119403, num(({ const Value t119400[] = {({ const Value t119401 = w_57618; ({ const Value t119402[] = {add(s2_57616, Value((num(a2_57620) * Jmax(0.0, num(v_57617)))))}; invoke(t119401, NM(147), SITE(79494), t119402, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_276, undefined, t119400, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_57619));
}
// add 31640
Value w8772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58063 = c[0]; Value dir_58064 = c[1]; Value p_58065 = c[2]; Value lane3_58066 = c[3]; Value art2_58067 = c[4]; Value who3_58068 = c[5]; Value prep_58069 = c[6]; 
const Value t120747 = listOf(({ const Value t120746 = who3_58068; truthy(t120746) ? t120746 : ({ const Value t120744 = self; ({ const Value t120745[] = {p_58065}; invoke(t120744, NM(1063), SITE(80923), t120745, uint32_t(1)); }); }); })); Value k0_58070 = element(t120747, 0.0); Value f3_58071 = element(t120747, 2.0); Value load_58072 = element(t120747, 3.0); Value own9_58073 = ({ const Value t120749 = ({ const bool t120748 = equal(Value(kindOf(k0_58070)), TX(1839)); !t120748 ? Value(t120748) : art2_58067; }); !truthy(t120749) ? t120749 : element(get(art2_58067, NM(1437), SITE(80924)), k0_58070); }); Value k_58074 = (truthy(own9_58073) ? k0_58070 : (equal(Value(kindOf(k0_58070)), TX(1839)) ? element(G.PLAIN3_1164, k0_58070) : k0_58070)); Value rear2_58075 = (equal(k_58074, TX(141)) ? element(({ const Value t120750[] = {({ const Value t120751 = get(get(self, NM(562), SITE(80925)), NM(2865), SITE(80926)); truthy(t120751) ? t120751 : G.TRAILERS_1176; }), ({ const Value t120752 = self; invoke(t120752, NM(1305), SITE(80927), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t120750, uint32_t(2)); }), 0.0) : (equal(k_58074, TX(640)) ? ({ Value t120754 = listed({TX(2133), TX(6906), TX(2131), TX(6907)}); element(t120754, double(i32((num(({ const Value t120753 = self; invoke(t120753, NM(1305), SITE(80928), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : TX(2))); Value len2_58076 = (truthy(own9_58073) ? lengthOf(own9_58073, SITE(80929)) : get(f704(k_58074, rear2_58075), NM(59), SITE(80930))); bool slow5_58077 = ((equal(k_58074, TX(2048)) || equal(k_58074, TX(1881))) || equal(k_58074, TX(1882))); bool lit7_58078 = less(get(self, NM(224), SITE(80931)), Value(0.3), 1); bool wet7_58079 = (less(get(p_58065, NM(134), SITE(80932)), Value(0.3), 1) || less(get(p_58065, NM(135), SITE(80933)), Value(2.0), 0)); bool moto2_58080 = equal(get(p_58065, NM(439), SITE(80934)), TX(206)); Value q__58081 = ({ const Value t120755 = get(self, NM(4), SITE(80935)); ({ const Value t120756[] = {s2_58063}; invoke(t120755, NM(147), SITE(80936), t120756, uint32_t(1)); }); }); Value N8_58082 = ({ const Value t120757[] = {q__58081, dir_58064}; call(G.lanesOf_276, undefined, t120757, uint32_t(2)); });
if (truthy(({ const Value t120765 = ({ const Value t120762 = ({ const Value t120758 = G.FARM2_1157; ({ const Value t120759[] = {k_58074}; invoke(t120758, NM(58), SITE(80937), t120759, uint32_t(1)); }); }); !truthy(t120762) ? t120762 : ({ const Value t120760 = self; ({ const Value t120761[] = {s2_58063, dir_58064}; invoke(t120760, NM(2866), SITE(80938), t120761, uint32_t(2)); }); }); }); !truthy(t120765) ? t120765 : Value(({ Value t120764 = ({ const Value t120763 = self; invoke(t120763, NM(1305), SITE(80939), nullptr, uint32_t(0)); }); less(t120764, Value(G.TWOS_1163), 1); })); }))) {
return null;
}
if (((slow5_58077 && moto2_58080) || (equal(k_58074, TX(2048)) && (wet7_58079 || (lit7_58078 && less(({ const Value t120766 = self; invoke(t120766, NM(1305), SITE(80940), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_58083 = get(get(self, NM(562), SITE(80941)), NM(297), SITE(80942)); Value q0_58084 = ({ const Value t120770 = ({ Value t120768; t120768 = ({ const Value t120769 = get(get(self, NM(562), SITE(80943)), NM(1160), SITE(80944)); if (t120769.none()) goto L120767; element(t120769, k_58074); }); L120767: t120768; }); truthy(t120770) ? t120770 : element(G.COAT_1072, k_58074); }); Value paint4_58085 = (truthy(({ const Value t120776 = global(NM(175), SITE(80949)); ({ const Value t120777[] = {q0_58084}; invoke(t120776, NM(1504), SITE(80950), t120777, uint32_t(1)); }); })) ? element(q0_58084, double(i32(({ Value t120772 = ({ const Value t120771 = self; invoke(t120771, NM(1305), SITE(80945), nullptr, uint32_t(0)); }); (num(t120772) * num(lengthOf(q0_58084, SITE(80946)))); })) | i32(0.0))) : ({ const Value t120775 = q0_58084; truthy(t120775) ? t120775 : element(c2_58083, double(i32(({ Value t120774 = ({ const Value t120773 = self; invoke(t120773, NM(1305), SITE(80947), nullptr, uint32_t(0)); }); (num(t120774) * num(lengthOf(c2_58083, SITE(80948)))); })) | i32(0.0))); })); Value o_58086 = made(SHAPE(1429), {k_58074, rear2_58075, Value(!!truthy(own9_58073)), dir_58064, s2_58063, len2_58076, Value((num(f3_58071) * (1.0 + ((slow5_58077 ? 0.1 : 0.13) * (num(({ const Value t120778 = self; invoke(t120778, NM(1305), SITE(80951), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_58066, paint4_58085, (equal(k_58074, TX(640)) ? TX(587) : element(c2_58083, double(i32(({ Value t120780 = ({ const Value t120779 = self; invoke(t120779, NM(1305), SITE(80952), nullptr, uint32_t(0)); }); (num(t120780) * num(lengthOf(c2_58083, SITE(80953)))); })) | i32(0.0)))), (truthy(({ const Value t120785 = ({ const Value t120783 = ({ const Value t120781 = G.CAMP_1071; ({ const Value t120782[] = {k_58074}; invoke(t120781, NM(58), SITE(80954), t120782, uint32_t(1)); }); }); !truthy(t120783) ? t120783 : get(get(self, NM(562), SITE(80955)), NM(636), SITE(80956)); }); !truthy(t120785) ? t120785 : Value(less(({ const Value t120784 = self; invoke(t120784, NM(1305), SITE(80957), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(6908) : null), ({ const Value t120786 = G.CAMP_1071; ({ const Value t120787[] = {k_58074}; invoke(t120786, NM(58), SITE(80958), t120787, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t120788 = self; invoke(t120788, NM(1305), SITE(80959), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(80960)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t120789 = self; invoke(t120789, NM(1305), SITE(80961), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__58081, Value(0.0)});
(void)({ Value t120790 = get(self, NM(562), SITE(80962)); f734(o_58086, k0_58070, t120790, get(self, NM(565), SITE(80963))); });
(void)({ const Value t120792 = ({ const Value t120791 = element(G.VOICE_1075, k0_58070); truthy(t120791) ? t120791 : Value(0.0); }); set(o_58086, NM(1395), t120792, SITE(80964)); t120792; });
if (truthy(prep_58069)) {
(void)({ const Value t120793[] = {o_58086}; call(prep_58069, undefined, t120793, uint32_t(1)); });
} else {
if (truthy(({ const Value t120794 = self; ({ const Value t120795[] = {o_58086}; invoke(t120794, NM(2867), SITE(80965), t120795, uint32_t(1)); }); }))) {
{
{ double n3_58088 = 0.0;
for (; truthy(({ const bool t120799 = ((n3_58088 < 6.0) && !truthy(own9_58073)); !t120799 ? Value(t120799) : ({ const Value t120797 = self; ({ const Value t120798[] = {o_58086}; invoke(t120797, NM(2867), SITE(80966), t120798, uint32_t(1)); }); }); })); (n3_58088 = (n3_58088 + 1.0))) {
(void)({ const Value t120807 = ({ Value t120806 = (truthy(({ const Value t120800 = global(NM(175), SITE(80967)); ({ const Value t120801[] = {q0_58084}; invoke(t120800, NM(1504), SITE(80968), t120801, uint32_t(1)); }); })) ? q0_58084 : c2_58083); element(t120806, double(i32(({ Value t120805 = ({ const Value t120802 = self; invoke(t120802, NM(1305), SITE(80969), nullptr, uint32_t(0)); }); (num(t120805) * num(lengthOf((truthy(({ const Value t120803 = global(NM(175), SITE(80970)); ({ const Value t120804[] = {q0_58084}; invoke(t120803, NM(1504), SITE(80971), t120804, uint32_t(1)); }); })) ? q0_58084 : c2_58083), SITE(80972)))); })) | i32(0.0))); }); set(o_58086, NM(297), t120807, SITE(80973)); t120807; });
} }
if (truthy(({ const Value t120811 = ({ const Value t120808 = own9_58073; truthy(t120808) ? t120808 : Value(less(len2_58076, Value(5.6), 1)); }); !truthy(t120811) ? t120811 : ({ const Value t120809 = self; ({ const Value t120810[] = {o_58086}; invoke(t120809, NM(2867), SITE(80974), t120810, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L3_58087 = ({ const Value t120817 = load_58072; truthy(t120817) ? t120817 : (equal(Value(kindOf(get(get(self, NM(562), SITE(80980)), NM(1475), SITE(80981)))), TX(125)) ? ({ const Value t120812 = get(self, NM(562), SITE(80975)); ({ const Value t120813[] = {k_58074, get(self, NM(577), SITE(80976))}; invoke(t120812, NM(1475), SITE(80977), t120813, uint32_t(2)); }); }) : ({ Value t120815; t120815 = ({ const Value t120816 = get(get(self, NM(562), SITE(80978)), NM(1475), SITE(80979)); if (t120816.none()) goto L120814; element(t120816, k_58074); }); L120814: t120815; })); });
if (truthy(({ const Value t120820 = L3_58087; !truthy(t120820) ? t120820 : Value(({ Value t120819 = ({ const Value t120818 = self; invoke(t120818, NM(1305), SITE(80982), nullptr, uint32_t(0)); }); less(t120819, element(L3_58087, 1.0), 0); })); }))) {
(void)({ const Value t120823 = element(({ const Value t120821[] = {element(L3_58087, 0.0), ({ const Value t120822 = self; invoke(t120822, NM(1305), SITE(80983), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t120821, uint32_t(2)); }), 0.0); set(o_58086, NM(738), t120823, SITE(80984)); t120823; });
}
(void)({ const Value t120826 = ({ const Value t120824 = self; ({ const Value t120825[] = {o_58086, s2_58063}; invoke(t120824, NM(2821), SITE(80985), t120825, uint32_t(2)); }); }); set(o_58086, NM(188), t120826, SITE(80986)); t120826; });
for (Walk t120827(({ const Value t120831 = ({ Value t120829; t120829 = ({ const Value t120830 = get(self, NM(73), SITE(80987)); if (t120830.none()) goto L120828; get(t120830, NM(204), SITE(80988)); }); L120828: t120829; }); truthy(t120831) ? t120831 : Value(array()); })); t120827.next();) { Value i_58089 = t120827.now();
{
double x_58090 = ((num(get(i_58089, NM(78), SITE(80989))) - num(s2_58063)) * num(dir_58064));
if (truthy(({ const bool t120838 = ((x_58090 > 0.0) && (x_58090 < ((({ Value t120832 = get(o_58086, NM(188), SITE(80990)); (num(t120832) * num(get(o_58086, NM(188), SITE(80991)))); }) / 4.0) + 25.0))); !t120838 ? Value(t120838) : ({ Value t120834; t120834 = ({ const Value t120837 = ({ const Value t120835 = get(get(self, NM(73), SITE(80992)), NM(499), SITE(80993)); ({ const Value t120836[] = {get(i_58089, NM(78), SITE(80994))}; invoke(t120835, NM(197), SITE(80995), t120836, uint32_t(1)); }); }); if (t120837.none()) goto L120833; get(t120837, NM(24), SITE(80996)); }); L120833: t120834; }); }))) {
return null;
}
}
}
if ((((less(N8_58082, Value(2.0), 1) && !truthy(lane3_58066)) && !truthy(get(o_58086, NM(755), SITE(80997)))) && less(({ const Value t120839 = self; invoke(t120839, NM(1305), SITE(80998), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t120840 = (lane3_58066 = Value(1.0)); set(o_58086, NM(549), t120840, SITE(80999)); t120840; });
}
if (less(lane3_58066, N8_58082, 3)) {
(void)({ const Value t120841 = (lane3_58066 = Value((num(N8_58082) - 1.0))); set(o_58086, NM(549), t120841, SITE(81000)); t120841; });
}
(void)({ const Value t120844 = ({ const Value t120842 = self; ({ const Value t120843[] = {o_58086, lane3_58066, q__58081}; invoke(t120842, NM(476), SITE(81001), t120843, uint32_t(3)); }); }); set(o_58086, NM(54), t120844, SITE(81002)); t120844; });
(void)({ const Value t120845 = get(o_58086, NM(188), SITE(81003)); set(o_58086, NM(2384), t120845, SITE(81004)); t120845; });
if (!truthy(({ const Value t120846 = self; ({ const Value t120847[] = {o_58086}; invoke(t120846, NM(2823), SITE(81005), t120847, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t120848 = less(N8_58082, Value(2.0), 0); t120848 ? Value(t120848) : lane3_58066; }))) {
return null;
}
(void)({ const double t120849 = 1.0; set(o_58086, NM(549), Value(t120849), SITE(81006)); t120849; });
(void)({ const Value t120852 = ({ const Value t120850 = self; ({ const Value t120851[] = {o_58086, Value(1.0), q__58081}; invoke(t120850, NM(476), SITE(81007), t120851, uint32_t(3)); }); }); set(o_58086, NM(54), t120852, SITE(81008)); t120852; });
if (!truthy(({ const Value t120853 = self; ({ const Value t120854[] = {o_58086}; invoke(t120853, NM(2823), SITE(81009), t120854, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_58074, TX(1492))) {
{
(void)({ const Value t120859 = ({ const Value t120858 = ({ const Value t120855[] = {o_58086, get(self, NM(204), SITE(81010))}; call(G.again2_857, undefined, t120855, uint32_t(2)); }); truthy(t120858) ? t120858 : ({ const Value t120856[] = {o_58086, ({ const Value t120857 = get(p_58065, NM(130), SITE(81011)); truthy(t120857) ? t120857 : Value(equal(get(p_58065, NM(439), SITE(81012)), TX(61))); })}; call(G.stray_856, undefined, t120856, uint32_t(2)); }); }); set(o_58086, NM(1597), t120859, SITE(81013)); t120859; });
(void)({ const Value t120864 = ({ const Value t120863 = ({ const bool t120861 = equal(get(get(get(self, NM(4), SITE(81014)), NM(79), SITE(81015)), NM(50), SITE(81016)), TX(79)); !t120861 ? Value(t120861) : ({ const Value t120860[] = {o_58086}; call(G.straw2_858, undefined, t120860, uint32_t(1)); }); }); !truthy(t120863) ? t120863 : Value(equal(({ const Value t120862[] = {get(self, NM(4), SITE(81017)), s2_58063}; call(G.peopleAt_338, undefined, t120862, uint32_t(2)); }), TX(1150))); }); set(o_58086, NM(104), t120864, SITE(81018)); t120864; });
}
}
if (truthy(({ const Value t120865 = G.FARM2_1157; ({ const Value t120866[] = {k_58074}; invoke(t120865, NM(58), SITE(81019), t120866, uint32_t(1)); }); }))) {
(void)({ Value t120868 = get(self, NM(1473), SITE(81020)); ({ const Value t120867 = s2_58063; put(t120868, Value((less(dir_58064, Value(0.0), 1) ? 0.0 : 1.0)), t120867); t120867; }); });
}
(void)({ const Value t120869 = get(self, NM(204), SITE(81021)); ({ const Value t120870[] = {o_58086}; invoke(t120869, NM(2), SITE(81022), t120870, uint32_t(1)); }); });
return o_58086;
}
// pour 33142
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value t_58622 = c[0]; 
Value a2_58623 = ({ const Value t122649[] = {t_58622, Value(0.0), Value(0.7)}; call(G.ease3_1202, undefined, t122649, uint32_t(3)); });
return made(SHAPE(1441), {Value(0.06), ({ const Value t122650[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_58623}; call(G.mid2_1204, undefined, t122650, uint32_t(3)); }), ({ const Value t122651[] = {G.E_1206, listed({Value(0.16), Value(0.16)}), a2_58623}; call(G.mid2_1204, undefined, t122651, uint32_t(3)); }), Value(0.16)});
}
// foot_ 34379
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value ph_58800 = c[0]; Value S37_58801 = c[1]; Value duty_58802 = c[2]; Value up6_58803 = c[3]; 
double p_58804 = (num(ph_58800) - num(({ const Value t122971[] = {ph_58800}; call(G.floor_1222, undefined, t122971, uint32_t(1)); })));
if (less(Value(p_58804), duty_58802, 0)) {
return listed({Value((num(S37_58801) * (1.0 - ((2.0 * p_58804) / num(duty_58802))))), Value(0.0)});
}
double q2_58805 = ({ double t122972 = (p_58804 - num(duty_58802)); (t122972 / (1.0 - num(duty_58802))); }); double e_58806 = ((q2_58805 * q2_58805) * (3.0 - (2.0 * q2_58805)));
return listed({Value((num(S37_58801) * ((-1.0) + (2.0 * e_58806)))), Value((num(up6_58803) * Jpow(num(({ const Value t122973[] = {Value((q2_58805 * num(G.PI4_1223)))}; call(G.sin3_1214, undefined, t122973, uint32_t(1)); })), 1.2)))});
}
// reach2 36925
Value w9014(const Call& c) { (void)c;     Value q2_58963 = c[0]; 
Value x_58964 = Value(0.0); Value y_58965 = Value(0.0); double low9_58966 = 9.0;
double s2_58967 = std::sin((-num(get(q2_58963, NM(916), SITE(83294))))); double k_58968 = std::cos(num(get(q2_58963, NM(916), SITE(83295))));
for (Walk t123228(({ const Value t123230 = get(q2_58963, NM(203), SITE(83296)); ({ const Value t123231[] = {regex(TX(6926), "g")}; invoke(t123230, NM(2342), SITE(83297), t123231, uint32_t(1)); }); })); t123228.next();) { const Value t123229 = listOf(t123228.now()); Value t_58971 = element(t123229, 1.0); Value n3_58972 = element(t123229, 2.0);
{
Value v_58973 = ({ const Value t123235 = ({ const Value t123234 = ({ const Value t123232 = n3_58972; ({ const Value t123233[] = {regex(TX(6925), "g")}; invoke(t123232, NM(598), SITE(83298), t123233, uint32_t(1)); }); }); truthy(t123234) ? t123234 : Value(array()); }); ({ const Value t123236[] = {global(NM(597), SITE(83299))}; invoke(t123235, NM(16), SITE(83300), t123236, uint32_t(1)); }); });
if (equal(t_58971, TX(1970))) {
(void)(x_58964 = element(v_58973, 0.0));
} else {
if (equal(t_58971, TX(1709))) {
(void)(y_58965 = element(v_58973, 0.0));
} else {
{
(void)(x_58964 = element(v_58973, (num(lengthOf(v_58973, SITE(83301))) - 2.0)));
(void)(y_58965 = element(v_58973, (num(lengthOf(v_58973, SITE(83302))) - 1.0)));
}
}
}
(void)(low9_58966 = ({ double t123238 = low9_58966; Jmin(t123238, ({ double t123237 = (num(x_58964) * s2_58967); (t123237 + (num(y_58965) * k_58968)); })); }));
}
}
double need3_58969 = Jmax(0.0, (num(({ double t123239 = low9_58966; add(Value(t123239), element(get(q2_58963, NM(254), SITE(83303)), 1.0)); })) - 0.05)); double dip2_58970 = Jmin((0.07 * num(get(q2_58963, NM(455), SITE(83304)))), need3_58969);
(void)({ const double t123240 = Jmin(0.45, ((need3_58969 - dip2_58970) / Jmax(0.1, (-low9_58966)))); set(q2_58963, NM(96), Value(t123240), SITE(83305)); t123240; });
return Value(dip2_58970);
}
// function 39311
Value w9207(const Call& c) { (void)c;     Value g_59790 = c[0]; 
return get(g_59790, NM(113), SITE(84805));
}
// pieces 39594
Value w9242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59959 = c[0]; Value i_59960 = c[1]; 
return ({ const Value t126169 = get(self, NM(204), SITE(85482)); ({ const Value t126170[] = {Value(function(w9243, "", 1, {i_59960, K_59959}, 2))}; invoke(t126169, NM(16), SITE(85483), t126170, uint32_t(1)); }); });
}
// group2 40201
Value w9291(const Call& c) { (void)c;     Value S37_60103 = c[0]; Value who3_60104 = c[1]; Value n3_60105 = c[2]; Value t126810 = c[3]; if (t126810.undef()) t126810 = TX(13); Value from3_60106 = t126810; Value t126811 = c[4]; if (t126811.undef()) t126811 = Value(0.9); Value gap3_60107 = t126811; 
return ({ const Value t126812 = global(NM(175), SITE(85952)); ({ const Value t126813[] = {made(SHAPE(12), {n3_60105}), Value(function(w9292, "", 2, {S37_60103, who3_60104, from3_60106, gap3_60107}, 2))}; invoke(t126812, NM(131), SITE(85953), t126813, uint32_t(2)); }); });
}
// breed 43793
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60170 = c[0]; 
return ({ const Value t127013 = S37_60170; ({ const Value t127014[] = {({ const Value t127016 = ({ Value t127015 = G.DOGS2_1494; element(t127015, get(get(S37_60170, NM(577), SITE(86107)), NM(79), SITE(86108))); }); truthy(t127016) ? t127016 : get(G.DOGS2_1494, NM(717), SITE(86109)); })}; invoke(t127013, NM(1063), SITE(86110), t127014, uint32_t(1)); }); });
}
// function 44771
Value w9372(const Call& c) { (void)c;     Value a2_60336 = c[0]; 
return Value(({ const double t128319 = 1.0; set(a2_60336, NM(145), Value(t128319), SITE(87033)); t128319; }));
}
// out 46000
static Sleeper g9438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t129322 = c[0]; if (t129322.undef()) t129322 = Value(0.0); Value side7_60546 = t129322; Value t129323 = c[1]; if (t129323.undef()) t129323 = Value(object()); Value o_60547 = t129323; 
{ double n3_60548 = 0.0;
for (; (n3_60548 < 3.0); (n3_60548 = (n3_60548 + 1.0))) {
{
const Value t129325 = listOf(get(get(self, NM(1015), SITE(87785)), NM(348), SITE(87786))); Value a2_60549 = element(t129325, 0.0); Value b_60550 = element(t129325, 1.0); Value sd_60551 = ({ const Value t129327 = side7_60546; truthy(t129327) ? t129327 : Value((({ double t129326 = (num(get(self, NM(7), SITE(87787))) - num(a2_60549)); (t129326 < (num(b_60550) - num(get(self, NM(7), SITE(87788))))); }) ? (-1.0) : 1.0)); }); Value X02_60552 = (less(sd_60551, Value(0.0), 0) ? ({ const Value t129328[] = {Value((-75.0)), Value((num(a2_60549) - 2.5))}; call(G.max8_1531, undefined, t129328, uint32_t(2)); }) : ({ const Value t129329[] = {Value(75.0), add(b_60550, Value(2.5))}; call(G.min8_1530, undefined, t129329, uint32_t(2)); })); Value z0_60553 = ({ const Value t129330 = get(o_60547, NM(139), SITE(87789)); !t129330.none() ? t129330 : get(self, NM(139), SITE(87790)); });
Value X_60554 = X02_60552;
if (!truthy(get(self, NM(458), SITE(87791)))) {
{ double i_60555 = 0.0;
for (; truthy(({ const bool t129333 = (i_60555 < 6.0); !t129333 ? Value(t129333) : ({ const Value t129332[] = {get(self, NM(1015), SITE(87792)), self, X_60554, z0_60553, made(SHAPE(1515), {Value(false)})}; call(G.touch_6646, undefined, t129332, uint32_t(5)); }); })); (i_60555 = (i_60555 + 1.0))) {
(void)(X_60554 = ({ Value t129334 = X_60554; add(t129334, Value((num(sd_60551) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t129335 = self; ({ const Value t129336[] = {X_60554, ({ const Value t129337 = get(o_60547, NM(139), SITE(87793)); !t129337.none() ? t129337 : (truthy(get(self, NM(458), SITE(87796))) ? get(G.Z2_1538, NM(142), SITE(87794)) : get(self, NM(139), SITE(87795))); }), o_60547}; invoke(t129335, NM(1062), SITE(87797), t129336, uint32_t(3)); }); })});
if ((({ Value t129338 = get(self, NM(7), SITE(87798)); less(t129338, Value((num(element(get(get(self, NM(1015), SITE(87799)), NM(348), SITE(87800)), 0.0)) - 1.0)), 0); }) || ({ Value t129339 = get(self, NM(7), SITE(87801)); less(t129339, add(element(get(get(self, NM(1015), SITE(87802)), NM(348), SITE(87803)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t129340 = true; set(self, NM(1070), Value(t129340), SITE(87804)); t129340; });
co_return undefined;
}
Value w9438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// outside 46583
Value w9511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t130203 = ({ const Value t130202 = self; invoke(t130202, NM(300), SITE(88599), nullptr, uint32_t(0)); }); ({ const Value t130204[] = {Value(function(w9512, "", 1, {}, 2))}; invoke(t130203, NM(53), SITE(88600), t130204, uint32_t(1)); }); }), SITE(88601));
}
// function 46684
Value w9537(const Call& c) { (void)c;     Value a2_60848 = c[0]; Value b_60849 = c[1]; 
return Value(({ const double t130418 = ({ Value t130416 = element(get(a2_60848, NM(203), SITE(88802)), 0.0); (num(t130416) - num(element(get(b_60849, NM(203), SITE(88803)), 0.0))); }); truthy(t130418) ? t130418 : ({ Value t130417 = element(get(a2_60848, NM(203), SITE(88804)), 1.0); (num(t130417) - num(element(get(b_60849, NM(203), SITE(88805)), 1.0))); }); }));
}
// function 46851
Value w9570(const Call& c) { (void)c;     Value a2_60995 = c[0]; 
return ({ const Value t130712 = ({ const Value t130711 = get(a2_60995, NM(458), SITE(89063)); !truthy(t130711) ? t130711 : Value(!truthy(get(a2_60995, NM(1093), SITE(89064)))); }); !truthy(t130712) ? t130712 : Value(!truthy(get(a2_60995, NM(1070), SITE(89065)))); });
}
// one 46857
Value w9575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60999 = c[0]; 
Value P15_61000 = get(self, NM(1071), SITE(89074));
return Value(function(w9576, "", 1, {P15_61000, a2_60999}, 2));
}
// oval 46990
Value w9599(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value m3_61035 = c.fn->held_()[3]; const Value x_61033 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  Value u_61066 = c[0]; Value v_61067 = c[1]; Value w_61068 = c[2]; Value h4_61069 = c[3]; Value col_61070 = c[4]; 
(void)({ const Value t130873 = c2_61037; invoke(t130873, NM(180), SITE(89198), nullptr, uint32_t(0)); });
(void)({ const Value t130874 = c2_61037; ({ const Value t130875[] = {f9591(u_61066, x_61033, m3_61035, d_61038), Value(f9592(v_61067, y_61034, m3_61035)), Value((num(w_61068) * num(m3_61035))), Value((num(h4_61069) * num(m3_61035))), Value(0.0), Value(0.0), Value(G.TAU20_1535)}; invoke(t130874, NM(181), SITE(89199), t130875, uint32_t(7)); }); });
(void)({ const Value t130876 = col_61070; set(c2_61037, NM(27), t130876, SITE(89200)); t130876; });
(void)({ const Value t130877 = c2_61037; invoke(t130877, NM(182), SITE(89201), nullptr, uint32_t(0)); });
return undefined;
}
// ball 47138
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value K_61289 = c[0]; Value a2_61290 = c[1]; Value x_61291 = c[2]; Value y_61292 = c[3]; Value m3_61293 = c[4]; Value t_61294 = c[5]; Value line9_61295 = c[6]; 
return ({ const Value t131134 = ({ const Value t131133[] = {K_61289, a2_61290, x_61291, y_61292, m3_61293, line9_61295}; call(G.pen2_1554, undefined, t131133, uint32_t(6)); }); ({ const Value t131135[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t131136[] = {({ const Value t131137 = get(a2_61290, NM(171), SITE(89307)); truthy(t131137) ? t131137 : TX(89); })}; call(t_61294, undefined, t131136, uint32_t(1)); })}; invoke(t131134, NM(262), SITE(89308), t131135, uint32_t(4)); }); });
}
// dice3 49668
Value w9918(const Call& c) { (void)c;     Value seed2_62487 = c[0]; Value k_62488 = c[1]; 
Box* n3_62489 = box(Value(0.0));
return Value(function(w9919, "", 0, {seed2_62487, k_62488, Value(reinterpret_cast<uint64_t>(n3_62489), 0)}, 2));
}
// len 50005
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62668 = c[0]; Value seed2_62669 = c[1]; Value ph_62670 = c[2]; 
Value r_62671 = ({ const Value t133897[] = {seed2_62669, Value(16.0)}; call(G.dice3_1638, undefined, t133897, uint32_t(2)); }); Value s2_62672 = ({ const Value t133898[] = {seed2_62669, Value(3.0)}; call(G.hash_260, undefined, t133898, uint32_t(2)); }); Value tilt2_62673 = ({ const Value t133899[] = {Value((-0.07)), Value(0.07)}; call(r_62671, undefined, t133899, uint32_t(2)); }); Value lay3_62674 = ({ const Value t133900[] = {Value(5.0), Value(8.0)}; call(r_62671, undefined, t133900, uint32_t(2)); }); bool cap4_62675 = less(call(r_62671, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_62676 = (num(W9_62668) * num(({ const Value t133901[] = {Value(0.46), Value(0.54)}; call(r_62671, undefined, t133901, uint32_t(2)); }))); double rx_62677 = (num(W9_62668) * num(({ const Value t133902[] = {Value(0.38), Value(0.43)}; call(r_62671, undefined, t133902, uint32_t(2)); }))); Value hi_62678 = ({ const Value t133903[] = {Value(0.24), Value(0.32)}; call(r_62671, undefined, t133903, uint32_t(2)); }); Value lo_62679 = ({ const Value t133904[] = {Value(0.13), Value(0.2)}; call(r_62671, undefined, t133904, uint32_t(2)); }); double off3_62680 = (num(({ const Value t133905[] = {Value((-0.1)), Value(0.1)}; call(r_62671, undefined, t133905, uint32_t(2)); })) * num(W9_62668));
return Value(function(w9937, "", 2, {s2_62672, ph_62670, Value(cx_62676), Value(rx_62677), tilt2_62673, hi_62678, lo_62679, lay3_62674, Value(cap4_62675), Value(off3_62680)}, 2));
}
// function 50137
Value w9953(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62868 = c.fn->held_()[0]; const Value s1_62869 = c.fn->held_()[1]; const Value ph_62862 = c.fn->held_()[2]; const double ca_62865 = num(c.fn->held_()[3]); const double sa_62866 = num(c.fn->held_()[4]); const Value k_62867 = c.fn->held_()[5];  Value U2_62870 = c[0]; Value Z6_62871 = c[1]; Value lod_62872 = c[2]; 
Value m3_62873 = ({ const Value t134124[] = {add(Value((num(U2_62870) * 0.1)), s0_62868), ({ Value t134125 = add(Value((num(Z6_62871) * 0.1)), s1_62869); add(t134125, Value((num(ph_62862) * 0.004))); })}; call(G.fb_1632, undefined, t134124, uint32_t(2)); }); double w_62874 = (0.06 * num(m3_62873)); double x_62875 = (({ double t134126 = (num(U2_62870) * ca_62865); (t134126 + (num(Z6_62871) * sa_62866)); }) + w_62874); double y_62876 = (({ double t134127 = ((-num(U2_62870)) * sa_62866); (t134127 + (num(Z6_62871) * ca_62865)); }) + w_62874); Value g_62877 = ({ const Value t134128[] = {add(Value(((x_62875 * num(k_62867)) * 0.16)), s0_62868), add(Value(((y_62876 * num(k_62867)) * 0.085)), s1_62869)}; call(G.wo_1633, undefined, t134128, uint32_t(2)); }); double wave_62878 = (0.5 + (0.5 * std::sin(({ double t134129 = ((y_62876 * num(k_62867)) * 1.55); (t134129 + (5.0 * num(m3_62873))); })))); double q2_62879 = ({ double t134130 = (((num(g_62877) * 0.8) + (0.2 * wave_62878)) - 0.5); (t134130 + (0.14 * num(m3_62873))); }); Value big3_62880 = ({ const Value t134131[] = {({ Value t134134 = ({ const Value t134132[] = {add(Value((num(U2_62870) * 0.16)), s1_62869), add(Value((num(Z6_62871) * 0.16)), s0_62868)}; call(G.fb_1632, undefined, t134132, uint32_t(2)); }); add(t134134, Value((0.25 * num(({ const Value t134133[] = {Value((num(U2_62870) * 0.6)), add(Value((num(Z6_62871) * 0.6)), s1_62869)}; call(G.fb_1632, undefined, t134133, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_259, undefined, t134131, uint32_t(3)); });
(void)(G.A_1634 = Value((num(({ const Value t134135[] = {Value(0.36), ({ const Value t134136[] = {Value(q2_62879), Value((-0.04)), Value(0.34)}; call(G.ease_259, undefined, t134136, uint32_t(3)); }), lod_62872}; call(G.mix3_257, undefined, t134135, uint32_t(3)); })) * num(big3_62880))));
(void)(G.H2_1635 = Value((0.012 * q2_62879)));
(void)(G.O_1636 = Value((0.16 * (1.0 - num(g_62877)))));
return undefined;
}
// when 52225
Value w10059(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63486 = c[0]; 
return Value(({ Value t135875 = ({ const Value t135873[] = {get(q2_63486, NM(152), SITE(92369)), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t135873, uint32_t(3)); }); (num(t135875) * (1.0 - num(({ const Value t135874[] = {get(q2_63486, NM(152), SITE(92370)), Value(0.7), Value(0.9)}; call(G.ease_259, undefined, t135874, uint32_t(3)); })))); }));
}
// funnel 53109
Value w10136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63855 = c[0]; 
Value q2_63856 = get(get(get(self, NM(4), SITE(93436)), NM(437), SITE(93437)), NM(2971), SITE(93438));
if ((!truthy(q2_63856) || less(get(q2_63856, NM(569), SITE(93439)), Value(0.01), 0))) {
return undefined;
}
const Value t137212 = K_63855; needObject(t137212); Value c2_63857 = get(t137212, NM(160), SITE(93440)); Value css12_63858 = get(t137212, NM(263), SITE(93441)); Value mixc17_63859 = get(t137212, NM(264), SITE(93442)); Value L3_63860 = get(t137212, NM(192), SITE(93443)); Value box10_63861 = get(t137212, NM(113), SITE(93444)); Value time_63862 = get(t137212, NM(154), SITE(93445)); Value WHITE34_63863 = get(t137212, NM(1162), SITE(93446)); Value z_63864 = get(q2_63856, NM(139), SITE(93447)); double m3_63865 = ({ Value t137213 = get(K_63855, NM(202), SITE(93448)); (num(t137213) / num(add(z_63864, get(K_63855, NM(314), SITE(93449))))); }); Value G17_63866 = ({ const Value t137214 = self; ({ const Value t137215[] = {K_63855, get(q2_63856, NM(114), SITE(93450)), z_63864}; invoke(t137214, NM(392), SITE(93451), t137215, uint32_t(3)); }); }); double H6_63867 = Jmax(430.0, ((({ Value t137218 = ({ const Value t137216 = K_63855; ({ const Value t137217[] = {G17_63866, z_63864}; invoke(t137216, NM(324), SITE(93452), t137217, uint32_t(2)); }); }); (num(t137218) - num(get(box10_63861, NM(8), SITE(93453)))); }) + 30.0) / m3_63865)); double tip2_63870 = (H6_63867 * Jpow((1.0 - num(get(q2_63856, NM(569), SITE(93454)))), 1.4)); double slim4_63871 = (1.0 - (0.72 * num(get(q2_63856, NM(370), SITE(93455))))); Value x02_63873 = ({ const Value t137219 = K_63855; ({ const Value t137220[] = {get(q2_63856, NM(114), SITE(93456)), z_63864}; invoke(t137219, NM(323), SITE(93457), t137220, uint32_t(2)); }); });
if ((less(x02_63873, Value((num(get(box10_63861, NM(7), SITE(93458))) - (260.0 * m3_63865))), 0) || less(x02_63873, add(get(K_63855, NM(327), SITE(93459)), Value((260.0 * m3_63865))), 1))) {
return undefined;
}
Value air_63874 = ({ const Value t137221[] = {Value((num(({ const Value t137222 = K_63855; ({ const Value t137223[] = {z_63864}; invoke(t137222, NM(319), SITE(93460), t137223, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_256, undefined, t137221, uint32_t(1)); }); Value cloud2_63875 = ({ const Value t137224[] = {({ const Value t137225[] = {({ const Value t137226[] = {get(L3_63860, NM(13), SITE(93461)), get(L3_63860, NM(79), SITE(93462)), Value(0.34)}; call(mixc17_63859, undefined, t137226, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_63860, NM(293), SITE(93463)))))}; call(mixc17_63859, undefined, t137225, uint32_t(3)); }), get(L3_63860, NM(303), SITE(93464)), Value((num(air_63874) * 0.7))}; call(mixc17_63859, undefined, t137224, uint32_t(3)); }); Value soil_63876 = ({ const Value t137227[] = {({ const Value t137228[] = {get(K_63855, NM(392), SITE(93465)), ({ const Value t137229 = L3_63860; ({ const Value t137230[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t137229, NM(297), SITE(93466), t137230, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_63859, undefined, t137228, uint32_t(3)); }), get(L3_63860, NM(303), SITE(93467)), air_63874}; call(mixc17_63859, undefined, t137227, uint32_t(3)); }); double N8_63877 = 44.0; Value hs_63878 = ({ const Value t137231 = global(NM(175), SITE(93468)); ({ const Value t137232[] = {made(SHAPE(12), {Value((N8_63877 + 1.0))}), Value(function(w10140, "", 2, {Value(tip2_63870), Value(H6_63867), Value(N8_63877)}, 2))}; invoke(t137231, NM(131), SITE(93469), t137232, uint32_t(2)); }); }); Value y12_63880 = f10138(Value(H6_63867), K_63855, G17_63866, z_63864); Value y02_63881 = f10138(Value(tip2_63870), K_63855, G17_63866, z_63864);
(void)({ const Value t137233 = c2_63857; invoke(t137233, NM(35), SITE(93470), nullptr, uint32_t(0)); });
(void)({ const Value t137234 = TX(91); set(c2_63857, NM(177), t137234, SITE(93471)); t137234; });
{
double R5_63895 = (420.0 * m3_63865);
(void)({ const Value t137235 = get(self, NM(188), SITE(93472)); ({ const Value t137236[] = {c2_63857, f10137(Value(H6_63867), K_63855, q2_63856, time_63862, z_63864), add(y12_63880, Value(4.0)), Value((R5_63895 * 1.5)), Value(((62.0 * m3_63865) + 12.0)), ({ const Value t137237[] = {cloud2_63875, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc17_63859, undefined, t137237, uint32_t(3)); }), Value(({ double t137239 = (0.9 * num(({ const Value t137238[] = {get(q2_63856, NM(153), SITE(93473)), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t137238, uint32_t(3)); }))); (t137239 * (1.0 - (0.6 * num(get(q2_63856, NM(370), SITE(93474)))))); }))}; invoke(t137235, NM(572), SITE(93475), t137236, uint32_t(7)); }); });
}
double dusty2_63882 = ({ Value t137241 = ({ const Value t137240[] = {get(q2_63856, NM(569), SITE(93476)), Value(0.72), Value(1.0)}; call(G.ease_259, undefined, t137240, uint32_t(3)); }); (num(t137241) * (1.0 - (0.5 * num(get(q2_63856, NM(370), SITE(93477)))))); }); Value swarm_63883 = Value(function(w10143, "swarm", 1, {Value(dusty2_63882), css12_63858, mixc17_63859, L3_63860, air_63874, c2_63857, time_63862, q2_63856, Value(slim4_63871), Value(m3_63865), K_63855, z_63864, G17_63866, self}, 2));
Value foot8_63884 = Value(function(w10144, "foot8", 2, {q2_63856, Value(slim4_63871), time_63862, c2_63857, K_63855, z_63864, Value(m3_63865), soil_63876, Value(dusty2_63882), G17_63866, self}, 2));
(void)({ const Value t137242[] = {Value(false), Value(0.8)}; call(foot8_63884, undefined, t137242, uint32_t(2)); });
(void)({ const Value t137243[] = {Value(false)}; call(swarm_63883, undefined, t137243, uint32_t(1)); });
Value g_63885 = ({ const Value t137244 = c2_63857; ({ const Value t137245[] = {Value(0.0), y12_63880, Value(0.0), add(y02_63881, Value(1.0))}; invoke(t137244, NM(295), SITE(93478), t137245, uint32_t(4)); }); });
(void)({ const Value t137246 = g_63885; ({ const Value t137247[] = {Value(0.0), ({ const Value t137248[] = {cloud2_63875, Value(0.0)}; call(css12_63858, undefined, t137248, uint32_t(2)); })}; invoke(t137246, NM(45), SITE(93479), t137247, uint32_t(2)); }); });
(void)({ const Value t137249 = g_63885; ({ const Value t137250[] = {Value(0.12), ({ const Value t137251[] = {cloud2_63875, Value(0.8)}; call(css12_63858, undefined, t137251, uint32_t(2)); })}; invoke(t137249, NM(45), SITE(93480), t137250, uint32_t(2)); }); });
(void)({ const Value t137252 = g_63885; ({ const Value t137253[] = {Value(0.4), ({ const Value t137254[] = {cloud2_63875, Value(0.97)}; call(css12_63858, undefined, t137254, uint32_t(2)); })}; invoke(t137252, NM(45), SITE(93481), t137253, uint32_t(2)); }); });
(void)({ const Value t137255 = g_63885; ({ const Value t137256[] = {Value(0.78), ({ const Value t137257[] = {({ const Value t137258[] = {cloud2_63875, soil_63876, Value(0.25)}; call(mixc17_63859, undefined, t137258, uint32_t(3)); }), Value(0.95)}; call(css12_63858, undefined, t137257, uint32_t(2)); })}; invoke(t137255, NM(45), SITE(93482), t137256, uint32_t(2)); }); });
(void)({ const Value t137259 = g_63885; ({ const Value t137260[] = {Value(1.0), ({ const Value t137261[] = {({ const Value t137262[] = {cloud2_63875, soil_63876, Value(0.6)}; call(mixc17_63859, undefined, t137262, uint32_t(3)); }), Value(0.9)}; call(css12_63858, undefined, t137261, uint32_t(2)); })}; invoke(t137259, NM(45), SITE(93483), t137260, uint32_t(2)); }); });
(void)f10145(1.2, 1.2, 0.14, g_63885, c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
(void)f10145(1.1, 1.1, 0.3, g_63885, c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
(void)f10145(1.0, 1.0, 1.0, g_63885, c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866);
{ double i_63932 = 0.0;
for (; (i_63932 < 6.0); (i_63932 = (i_63932 + 1.0))) {
(void)({ double t137265 = (0.45 - (0.24 * i_63932)); f10145(t137265, 0.985, 0.055, ({ const Value t137264[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_63858, undefined, t137264, uint32_t(1)); }), c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866); });
} }
{ double i_63933 = 0.0;
for (; (i_63933 < 5.0); (i_63933 = (i_63933 + 1.0))) {
(void)({ double t137269 = (0.97 - (0.015 * i_63933)); double t137270 = ((-0.1) - (0.17 * i_63933)); f10145(t137269, t137270, 0.05, ({ const Value t137267[] = {({ const Value t137268[] = {get(L3_63860, NM(303), SITE(93484)), WHITE34_63863, Value(0.4)}; call(mixc17_63859, undefined, t137268, uint32_t(3)); })}; call(css12_63858, undefined, t137267, uint32_t(1)); }), c2_63857, N8_63877, hs_63878, m3_63865, K_63855, q2_63856, time_63862, z_63864, slim4_63871, H6_63867, tip2_63870, G17_63866); });
} }
(void)({ const double t137271 = 1.0; set(c2_63857, NM(30), Value(t137271), SITE(93485)); t137271; });
{ double i_63934 = 0.0;
for (; (i_63934 < 11.0); (i_63934 = (i_63934 + 1.0))) {
{
const Value t137273 = listOf(f62(time_63862, Value(0.13), Value(i_63934), Value(87.0))); Value u_63935 = element(t137273, 0.0); Value r_63936 = element(t137273, 1.0); Value sh3_63937 = ({ const Value t137274[] = {Value(1.0)}; call(r_63936, undefined, t137274, uint32_t(1)); });
(void)({ const Value t137281 = ({ const Value t137275[] = {(less(sh3_63937, Value(0.5), 0) ? ({ const Value t137276[] = {cloud2_63875, get(L3_63860, NM(303), SITE(93486)), Value(0.5)}; call(mixc17_63859, undefined, t137276, uint32_t(3)); }) : ({ const Value t137277[] = {cloud2_63875, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc17_63859, undefined, t137277, uint32_t(3)); })), Value(({ double t137280 = (0.16 * num(({ const Value t137278[] = {u_63935, Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t137278, uint32_t(3)); }))); (t137280 * (1.0 - num(({ const Value t137279[] = {u_63935, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t137279, uint32_t(3)); })))); }))}; call(css12_63858, undefined, t137275, uint32_t(2)); }); set(c2_63857, NM(179), t137281, SITE(93487)); t137281; });
(void)({ const double t137284 = Jmax(1.0, ({ double t137283 = ((2.5 + (5.0 * num(({ const Value t137282[] = {Value(2.0)}; call(r_63936, undefined, t137282, uint32_t(1)); })))) * m3_63865); (t137283 * (1.0 + (2.0 * num(u_63935)))); })); set(c2_63857, NM(183), Value(t137284), SITE(93488)); t137284; });
(void)({ const Value t137285 = c2_63857; invoke(t137285, NM(180), SITE(93489), nullptr, uint32_t(0)); });
double h4_63938 = (tip2_63870 + (((H6_63867 * 0.86) - tip2_63870) * num(u_63935)));
if ((h4_63938 < (tip2_63870 + 4.0))) {
continue;
}
double w_63939 = (f10139(Value(h4_63938), q2_63856, slim4_63871, H6_63867, time_63862, tip2_63870) * m3_63865);
{ double e_63940 = 0.0;
for (; (e_63940 <= 6.0); (e_63940 = (e_63940 + 1.0))) {
{
double a2_63941 = (M_PI * (0.06 + ((0.88 * e_63940) / 6.0))); double X_63942 = (num(f10137(Value((h4_63938 + ((34.0 * e_63940) / 6.0))), K_63855, q2_63856, time_63862, z_63864)) - ((std::cos(a2_63941) * w_63939) * 0.93)); Value Y_63943 = add(f10138(Value((h4_63938 + ((34.0 * e_63940) / 6.0))), K_63855, G17_63866, z_63864), Value(((std::sin(a2_63941) * w_63939) * 0.16)));
(void)({ const Value t137287 = c2_63857; const Value t137288 = element(t137287, (truthy(e_63940) ? TX(116) : TX(117))); ({ const Value t137289[] = {Value(X_63942), Y_63943}; call(t137288, t137287, t137289, uint32_t(2)); }); });
}
} }
(void)({ const Value t137290 = c2_63857; invoke(t137290, NM(184), SITE(93490), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137291[] = {Value(true)}; call(swarm_63883, undefined, t137291, uint32_t(1)); });
(void)({ const Value t137292[] = {Value(true), Value(0.9)}; call(foot8_63884, undefined, t137292, uint32_t(2)); });
(void)({ const Value t137293 = get(self, NM(188), SITE(93491)); ({ const Value t137294[] = {c2_63857, ({ const Value t137295 = K_63855; ({ const Value t137296[] = {get(q2_63856, NM(114), SITE(93492)), z_63864}; invoke(t137295, NM(323), SITE(93493), t137296, uint32_t(2)); }); }), Value((num(y02_63881) - (3.0 * m3_63865))), Value(((((num(get(q2_63856, NM(158), SITE(93494))) * 2.4) * slim4_63871) + 34.0) * m3_63865)), Value((((num(get(q2_63856, NM(158), SITE(93495))) * 0.8) + 12.0) * m3_63865)), soil_63876, Value((0.8 * dusty2_63882))}; invoke(t137293, NM(572), SITE(93496), t137294, uint32_t(7)); }); });
(void)({ const Value t137297 = c2_63857; invoke(t137297, NM(40), SITE(93497), nullptr, uint32_t(0)); });
return undefined;
}
// blade 53308
Value w10154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_63969 = c[0]; Value i_63970 = c[1]; 
Value W9_63971 = get(self, NM(924), SITE(93614));
if ((!truthy(get(W9_63971, NM(2986), SITE(93615))) || !truthy(get(self, NM(2341), SITE(93616))))) {
return Value(0.0);
}
double u_63972 = ({ Value t137460 = get(W9_63971, NM(1308), SITE(93617)); (num(t137460) * (1.0 + ({ Value t137459 = get(W9_63971, NM(1827), SITE(93618)); (num(t137459) * num(({ const Value t137456 = W9_63971; ({ const Value t137457[] = {Value(({ double t137458 = (num(X_63969) - num(get(W9_63971, NM(78), SITE(93619)))); (t137458 * num(get(self, NM(919), SITE(93620)))); }))}; invoke(t137456, NM(2986), SITE(93621), t137457, uint32_t(1)); }); }))); }))); }); double l_63973 = (((0.0022 * u_63972) * u_63972) / (1.0 + ((0.0026 * u_63972) * u_63972)));
return Value(((l_63973 < 0.01) ? 0.0 : ({ double t137464 = (l_63973 * num(get(self, NM(2974), SITE(93622)))); (t137464 * (1.0 + (0.4 * std::sin(({ double t137463 = ({ Value t137462 = get(self, NM(154), SITE(93623)); (num(t137462) * (4.4 + (0.8 * num(({ const Value t137461[] = {Value((num(i_63970) * 0.37))}; call(G.frac2_1746, undefined, t137461, uint32_t(1)); }))))); }); (t137463 + (num(i_63970) * 1.7)); }))))); })));
}
// w 54218
Value w10219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t138938 = c[0]; if (t138938.undef()) t138938 = Value(0.0); Value m3_64844 = t138938; 
return Value(Jmax(num(m3_64844), ({ double t138939 = (0.9 / num(get(self, NM(164), SITE(94890)))); (t138939 / std::sqrt(num(get(_Pen_64827->v, NM(139), SITE(94891))))); })));
}
// function 54631
Value w10263(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65034 = c.fn->held_()[0];  Value p2_65036 = c[0]; 
(void)({ const Value t139344 = p2_65036; ({ const Value t139345[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t139346 = p2_65036; ({ const Value t139347[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7164)}), listed({Value(0.6), TX(7165)}), listed({Value(1.0), TX(7166)})}; invoke(t139346, NM(266), SITE(95133), t139347, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t139344, NM(158), SITE(95134), t139345, uint32_t(7)); }); });
(void)({ const Value t139348 = p2_65036; ({ const Value t139349[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5669)}; invoke(t139348, NM(158), SITE(95135), t139349, uint32_t(5)); }); });
(void)({ const Value t139350 = p2_65036; ({ const Value t139351[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1723), Value(1.0), Value(0.02)}; invoke(t139350, NM(158), SITE(95136), t139351, uint32_t(7)); }); });
{ double n3_65037 = 0.0;
for (; (n3_65037 < 5.0); (n3_65037 = (n3_65037 + 1.0))) {
(void)({ const Value t139353 = p2_65036; ({ const Value t139354[] = {listed({listed({Value(0.17), Value((0.48 + (n3_65037 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_65037 * 0.024)))})}), G.BLACK5_1770, Value(0.007)}; invoke(t139353, NM(204), SITE(95137), t139354, uint32_t(3)); }); });
} }
(void)({ const Value t139355 = p2_65036; ({ const Value t139356[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1712), Value(1.0), Value(0.02)}; invoke(t139355, NM(158), SITE(95138), t139356, uint32_t(7)); }); });
(void)({ const Value t139357 = p2_65036; ({ const Value t139358[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1716), Value(1.0), Value(0.05)}; invoke(t139357, NM(158), SITE(95139), t139358, uint32_t(7)); }); });
(void)({ const Value t139359 = p2_65036; ({ const Value t139360[] = {Value(0.47), Value(0.56), Value(0.13), TX(1715)}; invoke(t139359, NM(143), SITE(95140), t139360, uint32_t(4)); }); });
(void)({ const Value t139361 = p2_65036; ({ const Value t139362[] = {Value(0.47), Value(0.56), Value(0.1), TX(7131), Value(0.0)}; invoke(t139361, NM(143), SITE(95141), t139362, uint32_t(5)); }); });
(void)({ const Value t139363 = p2_65036; ({ const Value t139364[] = {Value(0.47), Value(0.56), Value(function(w10264, "", 1, {}, 2)), Value((truthy(get(s2_65034, NM(132), SITE(95143))) ? (num(get(s2_65034, NM(153), SITE(95142))) * 41.0) : 0.4))}; invoke(t139363, NM(458), SITE(95144), t139364, uint32_t(4)); }); });
(void)({ const Value t139365 = p2_65036; ({ const Value t139366[] = {Value(0.95), Value(0.5), Value(0.045), TX(668)}; invoke(t139365, NM(143), SITE(95145), t139366, uint32_t(4)); }); });
(void)({ const Value t139367 = p2_65036; ({ const Value t139368[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t139369 = get(s2_65034, NM(741), SITE(95146)); !t139369.none() ? t139369 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t139370 = get(s2_65034, NM(741), SITE(95147)); !t139370.none() ? t139370 : Value(0.6); }))))) * 0.035)))})}), G.RED7_1771, Value(0.008)}; invoke(t139367, NM(204), SITE(95148), t139368, uint32_t(3)); }); });
return undefined;
}
// plan 55217
Value w10348(const Call& c) { (void)c;     Value i_65276 = c[0]; Value wide4_65277 = c[1]; Value G17_65278 = c[2]; 
return made(SHAPE(1631), {Value(array()), Value(object()), get(G17_65278, NM(160), SITE(95537)), Value((num(get(G17_65278, NM(160), SITE(95538))) - 2.3)), add(get(G17_65278, NM(160), SITE(95539)), Value(2.3)), add(get(G17_65278, NM(160), SITE(95540)), Value(2.6)), add(get(G17_65278, NM(160), SITE(95541)), Value(0.5))});
}
// constructor 57645
Value w10470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_65828 = c[0]; 
(void)({ const Value t141161 = w_65828; set(self, NM(4), t141161, SITE(96252)); t141161; });
(void)({ const Value t141163 = ({ const Value t141162[] = {w_65828}; construct(G.Waters_515, t141162, uint32_t(1)); }); set(self, NM(360), t141163, SITE(96253)); t141163; });
(void)({ const Value t141164 = Value(array()); set(self, NM(355), t141164, SITE(96254)); t141164; });
(void)({ const Value t141165 = construct(global(NM(423), SITE(96255)), nullptr, uint32_t(0)); set(self, NM(3038), t141165, SITE(96256)); t141165; });
(void)({ const Value t141166 = get(get(w_65828, NM(79), SITE(96257)), NM(419), SITE(96258)); set(self, NM(400), t141166, SITE(96259)); t141166; });
(void)({ const Value t141169 = ({ const Value t141167 = G.Z3_1965; ({ const Value t141168[] = {Value(function(w10471, "", 0, {}, 2))}; invoke(t141167, NM(16), SITE(96260), t141168, uint32_t(1)); }); }); set(self, NM(775), t141169, SITE(96261)); t141169; });
(void)({ const double t141170 = 0.0; set(self, NM(202), Value(t141170), SITE(96262)); t141170; });
return self;
}
// gorge 57661
Value w10473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65834 = c[0]; Value X_65835 = c[1]; Value z_65836 = c[2]; Value side7_65837 = c[3]; 
double id_65838 = double(i32(num(get(b_65834, NM(78), SITE(96271)))) | i32(0.0)); double half6_65839 = ({ double t141182 = (num(get(b_65834, NM(59), SITE(96272))) / 2.0); (t141182 + ((num(z_65836) - 60.0) * 0.06)); });
if (({ double t141184 = std::fabs((num(X_65835) - (num(({ Value t141183 = get(b_65834, NM(78), SITE(96273)); add(t141183, get(b_65834, NM(76), SITE(96274))); })) / 2.0))); (t141184 > (((half6_65839 * 2.3) + (0.5 * num(z_65836))) + 70.0)); })) {
return Value(0.0);
}
double sg_65840 = (less(side7_65837, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65841 = (less(side7_65837, Value(0.0), 1) ? Value((num(z_65836) - 13.0)) : z_65836);
Value T5_65842 = ({ const Value t141186 = self; Value t141185 = get(t141186, NM(3039), SITE(96275)); if (!truthy(t141185)) { t141185 = construct(global(NM(423), SITE(96277)), nullptr, uint32_t(0)); set(t141186, NM(3039), t141185, SITE(96276)); } t141185; }); Value t_65843 = ({ const Value t141187 = T5_65842; ({ const Value t141188[] = {Value(({ double t141189 = ((id_65838 * 2.0) + (less(side7_65837, Value(0.0), 1) ? 1.0 : 0.0)); (t141189 + (truthy(side7_65837) ? 0.0 : 0.5)); }))}; invoke(t141187, NM(197), SITE(96278), t141188, uint32_t(1)); }); });
if (!truthy(t_65843)) {
{
if (less(get(T5_65842, NM(198), SITE(96279)), Value(40.0), 1)) {
(void)({ const Value t141190 = T5_65842; invoke(t141190, NM(199), SITE(96280), nullptr, uint32_t(0)); });
}
(void)({ const Value t141191 = T5_65842; ({ const Value t141192[] = {Value(({ double t141193 = ((id_65838 * 2.0) + (less(side7_65837, Value(0.0), 1) ? 1.0 : 0.0)); (t141193 + (truthy(side7_65837) ? 0.0 : 0.5)); })), (t_65843 = Value(array()))}; invoke(t141191, NM(200), SITE(96281), t141192, uint32_t(2)); }); });
}
}
Value u_65844 = (less(z_65836, Value(400.0), 0) ? z_65836 : Value((400.0 + ((num(z_65836) - 400.0) / 6.0)))); double i_65845 = std::floor(num(u_65844)); Value g0_65846 = ({ const Value t141195 = t_65843; const Value t141196 = Value(i_65845); Value t141194 = element(t141195, t141196); if (!truthy(t141194)) { t141194 = ({ const Value t141197 = self; ({ const Value t141198[] = {b_65834, Value(((i_65845 < 400.0) ? i_65845 : (400.0 + ((i_65845 - 400.0) * 6.0)))), side7_65837}; invoke(t141197, NM(3040), SITE(96282), t141198, uint32_t(3)); }); }); put(t141195, t141196, t141194); } t141194; }); Value g1_65847 = ({ const Value t141200 = t_65843; const Value t141201 = Value((i_65845 + 1.0)); Value t141199 = element(t141200, t141201); if (!truthy(t141199)) { t141199 = ({ const Value t141202 = self; ({ const Value t141203[] = {b_65834, Value((((i_65845 + 1.0) < 400.0) ? (i_65845 + 1.0) : (400.0 + ((i_65845 - 399.0) * 6.0)))), side7_65837}; invoke(t141202, NM(3040), SITE(96283), t141203, uint32_t(3)); }); }); put(t141200, t141201, t141199); } t141199; }); double w_65848 = (num(u_65844) - i_65845); double dx_65849 = ({ double t141206 = (num(X_65835) - (num(({ Value t141204 = get(b_65834, NM(78), SITE(96284)); add(t141204, get(b_65834, NM(76), SITE(96285))); })) / 2.0)); (t141206 - num(({ const Value t141205[] = {element(g0_65846, 0.0), element(g1_65847, 0.0), Value(w_65848)}; call(G.mix3_257, undefined, t141205, uint32_t(3)); }))); }); double e_65850 = ((dx_65849 < 0.0) ? 1.0 : 4.0);
Value wide4_65851 = ({ const Value t141207[] = {element(g0_65846, e_65850), element(g1_65847, e_65850), Value(w_65848)}; call(G.mix3_257, undefined, t141207, uint32_t(3)); }); Value floor9_65852 = ({ const Value t141208[] = {element(g0_65846, (e_65850 + 1.0)), element(g1_65847, (e_65850 + 1.0)), Value(w_65848)}; call(G.mix3_257, undefined, t141208, uint32_t(3)); }); Value pow_65853 = ({ const Value t141209[] = {element(g0_65846, (e_65850 + 2.0)), element(g1_65847, (e_65850 + 2.0)), Value(w_65848)}; call(G.mix3_257, undefined, t141209, uint32_t(3)); }); double n3_65854 = ((1730.0 + ((dx_65849 < 0.0) ? 0.0 : 10.0)) + sg_65840); double lz_65855 = std::log(Jmax(20.0, num(zz_65841))); Value near13_65856 = ({ const Value t141210[] = {zz_65841, Value(32.0), Value(52.0)}; call(G.ease_259, undefined, t141210, uint32_t(3)); }); double t__65857 = (1.0 - ((std::fabs(dx_65849) + ({ Value t141215 = ({ const Value t141211[] = {zz_65841, Value(35.0), Value(42.0)}; call(G.ease_259, undefined, t141211, uint32_t(3)); }); (num(t141215) * ({ double t141214 = (2.8 * num(({ const Value t141212[] = {Value(id_65838), Value((n3_65854 + 18.0)), Value((num(zz_65841) / 13.0))}; call(G.noise_261, undefined, t141212, uint32_t(3)); }))); (t141214 + (1.7 * num(({ const Value t141213[] = {Value(id_65838), Value((n3_65854 + 19.0)), Value((num(zz_65841) / 5.5))}; call(G.noise_261, undefined, t141213, uint32_t(3)); })))); })); })) / num(wide4_65851))); double lip_65858 = ((less(get(b_65834, NM(480), SITE(96287)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(96288)), NM(79), SITE(96289)), NM(50), SITE(96290)), TX(35))) ? 0.0 : ({ double t141221 = ({ double t141220 = ({ Value t141218 = ({ const Value t141216[] = {zz_65841, Value(37.0), Value(43.0)}; call(G.ease_259, undefined, t141216, uint32_t(3)); }); (num(t141218) * (1.0 - num(({ const Value t141217[] = {zz_65841, Value(150.0), Value(230.0)}; call(G.ease_259, undefined, t141217, uint32_t(3)); })))); }); (t141220 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t141219[] = {Value(id_65838), Value((n3_65854 + 20.0)), Value((num(zz_65841) / 10.0))}; call(G.noise_261, undefined, t141219, uint32_t(3)); })))))); }); (t141221 / num(get(b_65834, NM(480), SITE(96286)))); }));
if ((t__65857 <= 0.0)) {
{
double q2_65874 = (1.0 + ((t__65857 * num(wide4_65851)) / 15.0));
return Value(((q2_65874 > 0.0) ? ((lip_65858 * q2_65874) * q2_65874) : 0.0));
}
}
double arm3_65859 = ({ double t141227 = (Jhypot(num(({ const Value t141222[] = {Value(id_65838), Value((n3_65854 + 2.0)), Value(({ double t141225 = ((lz_65855 * 2.9) + (1.5 * num(({ const Value t141223[] = {Value(id_65838), Value((n3_65854 + 11.0)), Value((lz_65855 * 1.35))}; call(G.noise_261, undefined, t141223, uint32_t(3)); })))); (t141225 + (0.22 * num(({ const Value t141224[] = {Value(id_65838), Value((n3_65854 + 3.0)), Value((num(X_65835) / 26.0))}; call(G.noise_261, undefined, t141224, uint32_t(3)); })))); }))}; call(G.noise_261, undefined, t141222, uint32_t(3)); })), 0.16) - 0.16); (t141227 - (0.3 * (1.0 - num(({ const Value t141226[] = {Value(t__65857), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t141226, uint32_t(3)); }))))); }); double r_65860 = (arm3_65859 / (0.21 + (0.12 * t__65857))); double g_65861 = ({ double t141230 = (std::exp(((-r_65860) * r_65860)) * num(near13_65856)); (t141230 * (0.12 + (0.95 * num(({ const Value t141228[] = {({ const Value t141229[] = {Value(id_65838), Value((n3_65854 + 9.0)), Value((lz_65855 * 2.3))}; call(G.noise_261, undefined, t141229, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_259, undefined, t141228, uint32_t(3)); }))))); }); Value v_65862 = ({ const Value t141231[] = {Value(({ double t141232 = (t__65857 + (((((0.42 * g_65861) - (0.06 * num(near13_65856))) * t__65857) * (1.0 - t__65857)) * 2.0)); (t141232 / (1.0 - num(floor9_65852))); }))}; call(G.clamp4_256, undefined, t141231, uint32_t(1)); });
bool dry6_65863 = equal(get(get(get(self, NM(4), SITE(96291)), NM(79), SITE(96292)), NM(50), SITE(96293)), TX(35));
if (((dry6_65863 && less(get(b_65834, NM(480), SITE(96294)), Value(5.0), 1)) && less(near13_65856, Value(0.99), 1))) {
{
double y2_65875 = Jmax(0.0, ({ double t141234 = ((((t__65857 * num(wide4_65851)) * 0.9) + (7.0 * g_65861)) - 1.5); (t141234 + (1.2 * num(({ const Value t141233[] = {Value(id_65838), Value((n3_65854 + 6.0)), Value((num(X_65835) / 14.0)), Value((num(z_65836) / 17.0))}; call(G.noise2_262, undefined, t141233, uint32_t(4)); })))); })); Value D10_65876 = get(b_65834, NM(480), SITE(96295)); double k2_65877 = (0.66 + (0.06 * num(({ const Value t141235[] = {Value(id_65838), Value((n3_65854 + 14.0)), Value((lz_65855 * 5.0))}; call(G.noise_261, undefined, t141235, uint32_t(3)); }))));
double cut3_65878 = ({ double t141242 = ({ double t141237 = (0.46 * num(D10_65876)); Jmin(t141237, (3.0 + (1.6 * num(({ const Value t141236[] = {Value(id_65838), Value((n3_65854 + 20.0)), Value((lz_65855 * 7.0))}; call(G.noise_261, undefined, t141236, uint32_t(3)); }))))); }); (t141242 * num(({ const Value t141238[] = {({ Value t141241 = ({ const Value t141239[] = {Value(id_65838), Value((n3_65854 + 21.0)), Value((lz_65855 * 4.3))}; call(G.noise_261, undefined, t141239, uint32_t(3)); }); add(t141241, Value((0.35 * num(({ const Value t141240[] = {Value(id_65838), Value((n3_65854 + 22.0)), Value((lz_65855 * 15.0))}; call(G.noise_261, undefined, t141240, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_259, undefined, t141238, uint32_t(3)); }))); });
double h5_65879 = ((cut3_65878 * num(({ const Value t141243[] = {Value(y2_65875), Value(0.0), Value(1.3)}; call(G.ease_259, undefined, t141243, uint32_t(3)); }))) + (Jmax(0.0, (y2_65875 - 1.0)) * k2_65877));
if (less(D10_65876, Value(34.0), 1)) {
{
double A3_65881 = (num(D10_65876) * (0.45 + (0.06 * num(({ const Value t141244[] = {Value(id_65838), Value((n3_65854 + 16.0)), Value((lz_65855 * 2.0))}; call(G.noise_261, undefined, t141244, uint32_t(3)); }))))); double bench2_65882 = (9.0 + (5.0 * num(({ const Value t141245[] = {Value(id_65838), Value((n3_65854 + 17.0)), Value((lz_65855 * 4.0))}; call(G.noise_261, undefined, t141245, uint32_t(3)); }))));
if ((h5_65879 > A3_65881)) {
(void)(h5_65879 = ((A3_65881 + (Jmax(0.0, ((y2_65875 - (A3_65881 / k2_65877)) - bench2_65882)) * k2_65877)) + (0.06 * Jmin(bench2_65882, (y2_65875 - (A3_65881 / k2_65877))))));
}
}
}
(void)({ const double t141246 = 0.0; set(self, NM(3041), Value(t141246), SITE(96296)); t141246; });
double q2_65880 = (h5_65879 / num(D10_65876));
return Value(((q2_65880 < 0.86) ? q2_65880 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_65880 - 0.86)) / 0.14)))))));
}
}
double edge5_65864 = (({ double t141247 = (num(v_65862) * num(v_65862)); (t141247 / num(add(v_65862, Value(0.15)))); }) * 1.15);
Value f3_65865 = Value((1.0 - Jpow((1.0 - edge5_65864), num(pow_65853))));
if (less(get(b_65834, NM(480), SITE(96297)), Value((dry6_65863 ? 9.0 : 18.0)), 1)) {
{
double H6_65883 = (dry6_65863 ? 11.0 : 19.0); double T03_65884 = ((dx_65849 < 0.0) ? 7.0 : 14.0); Value s2_65886 = ({ double t141250 = (({ Value t141248 = f3_65865; (num(t141248) * num(get(b_65834, NM(480), SITE(96298)))); }) / H6_65883); add(Value(t141250), ({ const Value t141249[] = {element(g0_65846, T03_65884), element(g1_65847, T03_65884), Value(w_65848)}; call(G.mix3_257, undefined, t141249, uint32_t(3)); })); }); double i2_65887 = std::floor(num(s2_65886)); double u2_65888 = (num(s2_65886) - i2_65887); double k2_65889 = ({ double t141254 = (num(near13_65856) * num((dry6_65863 ? Value((1.0 - num(({ const Value t141251[] = {zz_65841, Value(120.0), Value(210.0)}; call(G.ease_259, undefined, t141251, uint32_t(3)); })))) : ({ const Value t141252[] = {get(b_65834, NM(480), SITE(96299)), Value(18.0), Value(40.0)}; call(G.ease_259, undefined, t141252, uint32_t(3)); })))); (t141254 * (1.0 - num(({ const Value t141253[] = {f3_65865, Value(0.8), Value(0.95)}; call(G.ease_259, undefined, t141253, uint32_t(3)); })))); });
if ((k2_65889 > 0.0)) {
(void)(f3_65865 = ({ Value t141263 = f3_65865; add(t141263, Value(({ double t141262 = (({ double t141261 = (k2_65889 * num(({ const Value t141255[] = {({ const Value t141256[] = {element(g0_65846, f10474(i2_65887, T03_65884)), element(g1_65847, f10474(i2_65887, T03_65884)), Value(w_65848)}; call(G.mix3_257, undefined, t141256, uint32_t(3)); }), ({ const Value t141257[] = {element(g0_65846, f10474((i2_65887 + 1.0), T03_65884)), element(g1_65847, f10474((i2_65887 + 1.0), T03_65884)), Value(w_65848)}; call(G.mix3_257, undefined, t141257, uint32_t(3)); }), ({ const Value t141258[] = {Value(u2_65888), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t141258, uint32_t(3)); })}; call(G.mix3_257, undefined, t141255, uint32_t(3)); }))); (t141261 * (num((dry6_65863 ? ({ const Value t141259[] = {Value(u2_65888), Value(0.32), Value(0.68)}; call(G.ease_259, undefined, t141259, uint32_t(3)); }) : ({ const Value t141260[] = {Value(u2_65888), Value(0.13), Value(0.87)}; call(G.ease_259, undefined, t141260, uint32_t(3)); }))) - u2_65888)); }) * H6_65883); (t141262 / num(get(b_65834, NM(480), SITE(96300)))); }))); }));
}
}
}
double mid5_65866 = ({ double t141264 = (4.0 * num(f3_65865)); (t141264 * (1.0 - num(f3_65865))); });
(void)(f3_65865 = ({ const Value t141265[] = {Value(({ double t141277 = ({ Value t141273 = ({ Value t141269 = f3_65865; add(t141269, Value((mid5_65866 * ({ double t141268 = (0.1 * num(({ const Value t141266[] = {Value(id_65838), Value((n3_65854 + 6.0)), Value((dx_65849 / 12.0)), Value((num(z_65836) / 34.0))}; call(G.noise2_262, undefined, t141266, uint32_t(4)); }))); (t141268 + (0.05 * num(({ const Value t141267[] = {Value(id_65838), Value((n3_65854 + 7.0)), Value((dx_65849 / 9.0)), Value((num(z_65836) / 27.0))}; call(G.noise2_262, undefined, t141267, uint32_t(4)); })))); })))); }); (num(t141273) - ({ double t141272 = ((0.16 * g_65861) * num(({ const Value t141270[] = {v_65862, Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t141270, uint32_t(3)); }))); (t141272 * (1.0 - num(({ const Value t141271[] = {v_65862, Value(0.82), Value(1.0)}; call(G.ease_259, undefined, t141271, uint32_t(3)); })))); })); }); (t141277 - ({ double t141276 = (0.025 * num(add(Value(1.0), ({ const Value t141274[] = {Value(id_65838), Value((n3_65854 + 8.0)), Value((num(X_65835) / 17.0)), Value((num(z_65836) / 23.0))}; call(G.noise2_262, undefined, t141274, uint32_t(4)); })))); (t141276 * num(({ const Value t141275[] = {v_65862, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t141275, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t141265, uint32_t(1)); }));
(void)({ const double t141278 = 0.0; set(self, NM(3041), Value(t141278), SITE(96301)); t141278; });
if (truthy(({ const Value t141280 = ({ const bool t141279 = less(get(b_65834, NM(480), SITE(96302)), Value(18.0), 0); t141279 ? Value(t141279) : get(b_65834, NM(399), SITE(96303)); }); truthy(t141280) ? t141280 : Value(less(near13_65856, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_65865), lip_65858));
}
double some2_65867 = (num(({ const Value t141281[] = {add(({ Value t141284 = ({ const Value t141282[] = {Value(id_65838), Value((n3_65854 + 13.0)), Value(((lz_65855 * 3.1) + 5.0))}; call(G.noise_261, undefined, t141282, uint32_t(3)); }); add(t141284, Value((0.5 * num(({ const Value t141283[] = {Value(id_65838), Value((n3_65854 + 14.0)), Value((lz_65855 * 8.7))}; call(G.noise_261, undefined, t141283, uint32_t(3)); }))))); }), Value((0.8 * (g_65861 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_259, undefined, t141281, uint32_t(3)); })) * num(near13_65856)); double out10_65868 = Jmin(14.0, Jmax(0.0, ((num(floor9_65852) * num(wide4_65851)) - 9.0))); Value y_65869 = ({ Value t141289 = ({ double t141287 = ({ double t141285 = (num(wide4_65851) * (1.0 - num(floor9_65852))); (t141285 - (t__65857 * num(wide4_65851))); }); add(Value(t141287), ({ const Value t141286[] = {Value((-26.0)), Value(out10_65868), Value(some2_65867)}; call(G.mix3_257, undefined, t141286, uint32_t(3)); })); }); add(t141289, Value((1.6 * num(({ const Value t141288[] = {Value(id_65838), Value((n3_65854 + 15.0)), Value((num(X_65835) / 9.0)), Value((num(z_65836) / 11.0))}; call(G.noise2_262, undefined, t141288, uint32_t(4)); }))))); });
if (less(y_65869, Value(0.0), 2)) {
return Value(Jmax(num(f3_65865), lip_65858));
}
double h4_65870 = ({ double t141290 = (0.62 * num(y_65869)); (t141290 + ((0.0022 * num(y_65869)) * num(y_65869))); }); double hw_65871 = ({ double t141291 = (1.0 - num(f3_65865)); (t141291 * num(get(b_65834, NM(480), SITE(96304)))); });
if (((h4_65870 <= (hw_65871 - 1.5)) || (h4_65870 > ((0.55 * num(get(b_65834, NM(480), SITE(96305)))) + 6.0)))) {
return Value(Jmax(num(f3_65865), lip_65858));
}
Value k_65872 = ({ const Value t141292[] = {Value((h4_65870 - hw_65871)), Value((-1.5)), Value(2.5)}; call(G.ease_259, undefined, t141292, uint32_t(3)); }); double top3_65873 = (1.0 - num(({ const Value t141293[] = {Value(h4_65870), Value((0.4 * num(get(b_65834, NM(480), SITE(96306))))), Value((0.55 * num(get(b_65834, NM(480), SITE(96307)))))}; call(G.ease_259, undefined, t141293, uint32_t(3)); })));
(void)({ const double t141298 = ({ double t141297 = ({ double t141295 = (num(k_65872) * top3_65873); (t141295 * num(({ const Value t141294[] = {y_65869, Value(0.0), Value(6.0)}; call(G.ease_259, undefined, t141294, uint32_t(3)); }))); }); (t141297 * (1.0 - num(({ const Value t141296[] = {zz_65841, Value(170.0), Value(260.0)}; call(G.ease_259, undefined, t141296, uint32_t(3)); })))); }); set(self, NM(3041), Value(t141298), SITE(96308)); t141298; });
return ((h4_65870 > hw_65871) ? Value((1.0 - ({ Value t141300 = ({ const Value t141299[] = {Value(hw_65871), Value(h4_65870), Value(top3_65873)}; call(G.mix3_257, undefined, t141299, uint32_t(3)); }); (num(t141300) / num(get(b_65834, NM(480), SITE(96309)))); }))) : f3_65865);
}
// seen2 57909
bool f10496(Value q2_66053, Value tall3_66054, Value tan_66049) { 
double top3_66055 = (-9.0);
{ double p_66056 = 50.0;
for (; ({ double t141672 = p_66056; (t141672 < (num(q2_66053) - 1.0)); }); (void)(p_66056 = (p_66056 * 1.05))) {
(void)(top3_66055 = ({ double t141674 = top3_66055; Jmax(t141674, num(({ const Value t141673[] = {Value(p_66056)}; call(tan_66049, undefined, t141673, uint32_t(1)); }))); }));
} }
return ({ Value t141677 = ({ const Value t141675[] = {q2_66053}; call(tan_66049, undefined, t141675, uint32_t(1)); }); less(t141677, Value(({ double t141676 = top3_66055; (t141676 - ((0.06 * num(tall3_66054)) / num(q2_66053))); })), 3); });
}
// castlehotel 63483
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_66711 = c[0]; Value i_66712 = c[1]; Value T5_66713 = c[2]; 
Value P15_66714 = ({ const Value t143208[] = {K_66711, T5_66713, made(SHAPE(1332), {({ const Value t143209 = K_66711; ({ const Value t143210[] = {Value(0.6), get(T5_66713, NM(265), SITE(97431))}; invoke(t143209, NM(34), SITE(97432), t143210, uint32_t(2)); }); }), Value((less(({ const Value t143211 = T5_66713; ({ const Value t143212[] = {Value(1.0)}; invoke(t143211, NM(158), SITE(97433), t143212, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t143208, uint32_t(3)); }); Value q2_66715 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_66716 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t143213 = P15_66714; ({ const Value t143214[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T5_66713, NM(1327), SITE(97434))}; invoke(t143213, NM(275), SITE(97435), t143214, uint32_t(2)); }); });
(void)({ const Value t143215 = P15_66714; ({ const Value t143216[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_66715}; invoke(t143215, NM(113), SITE(97436), t143216, uint32_t(5)); }); });
(void)({ const Value t143217 = P15_66714; ({ const Value t143218[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_66712, NM(137), SITE(97437))}; invoke(t143217, NM(284), SITE(97438), t143218, uint32_t(9)); }); });
(void)({ const Value t143219 = P15_66714; ({ const Value t143220[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t143221 = P15_66714; ({ const Value t143222[] = {s2_66716}; invoke(t143221, NM(279), SITE(97439), t143222, uint32_t(1)); }); })}; invoke(t143219, NM(275), SITE(97440), t143220, uint32_t(2)); }); });
for (Walk t143223(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t143223.next();) { const Value t143224 = listOf(t143223.now()); Value a2_66717 = element(t143224, 0.0); Value w_66718 = element(t143224, 1.0); Value h4_66719 = element(t143224, 2.0);
{
(void)({ const Value t143225 = P15_66714; ({ const Value t143226[] = {a2_66717, Value(6.0), w_66718, h4_66719, q2_66715}; invoke(t143225, NM(113), SITE(97441), t143226, uint32_t(5)); }); });
(void)({ const Value t143227 = P15_66714; ({ const Value t143228[] = {add(a2_66717, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_66718) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_66712, NM(137), SITE(97442)), a2_66717)}; invoke(t143227, NM(284), SITE(97443), t143228, uint32_t(9)); }); });
(void)({ const Value t143229 = P15_66714; ({ const Value t143230[] = {listed({listed({Value((num(a2_66717) - 0.6)), add(h4_66719, Value(6.0))}), listed({add(a2_66717, Value((num(w_66718) / 2.0))), add(h4_66719, Value(19.0))}), listed({add(add(a2_66717, w_66718), Value(0.6)), add(h4_66719, Value(6.0))})}), ({ const Value t143231 = P15_66714; ({ const Value t143232[] = {s2_66716}; invoke(t143231, NM(279), SITE(97444), t143232, uint32_t(1)); }); })}; invoke(t143229, NM(275), SITE(97445), t143230, uint32_t(2)); }); });
(void)({ const Value t143233 = P15_66714; ({ const Value t143234[] = {listed({listed({listed({add(a2_66717, Value((num(w_66718) / 2.0))), add(h4_66719, Value(19.0))}), listed({add(a2_66717, Value((num(w_66718) / 2.0))), add(h4_66719, Value(23.0))})})}), get(P15_66714, NM(269), SITE(97446)), Value(0.8)}; invoke(t143233, NM(276), SITE(97447), t143234, uint32_t(3)); }); });
}
}
{ double e_66720 = 0.0;
for (; (e_66720 < 8.0); (e_66720 = (e_66720 + 1.0))) {
{
Value a2_66721 = ({ Value t143236 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t143236, e_66720); });
(void)({ const Value t143237 = P15_66714; ({ const Value t143238[] = {a2_66721, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t143239 = T5_66713; ({ const Value t143240[] = {Value(7.0), Value(e_66720)}; invoke(t143239, NM(158), SITE(97448), t143240, uint32_t(2)); }); }))))), TX(119), Value(e_66720)}; invoke(t143237, NM(291), SITE(97449), t143238, uint32_t(5)); }); });
}
} }
(void)({ const Value t143241 = P15_66714; ({ const Value t143242[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t143241, NM(282), SITE(97450), t143242, uint32_t(3)); }); });
return undefined;
}
// over6 64256
Value w10686(const Call& c) { (void)c;     Value first3_67211 = c[0]; 
return Value(function(w10687, "", 9, {first3_67211}, 2));
}
// has 64307
Value w10695(const Call& c) { (void)c;     Value R5_67266 = c[0]; 
return get(R5_67266, NM(1901), SITE(98316));
}
// function 64417
Value w10708(const Call& c) { (void)c;     Value v_67322 = c[0]; 
return Value((num(v_67322) * 0.62));
}
// summer 64545
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value e_67362 = c[0]; 
return ({ const bool t144772 = (less(get(e_67362, NM(359), SITE(98429)), Value(135.0), 1) && less(get(e_67362, NM(359), SITE(98430)), Value(265.0), 0)); !t144772 ? Value(t144772) : ({ const Value t144771[] = {e_67362}; call(G.day2_2114, undefined, t144771, uint32_t(1)); }); });
}
// bath 64548
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value e_67365 = c[0]; 
return ({ const bool t144776 = (less(get(e_67365, NM(359), SITE(98435)), Value(160.0), 1) && less(get(e_67365, NM(359), SITE(98436)), Value(250.0), 0)); !t144776 ? Value(t144776) : ({ const Value t144775[] = {e_67365}; call(G.day2_2114, undefined, t144775, uint32_t(1)); }); });
}
// motel 66348
Value w10886(const Call& c) { Globals& G = *now_; (void)c;     Value K_68026 = c[0]; Value i_68027 = c[1]; Value T5_68028 = c[2]; 
const Value t146029 = T5_68028; needObject(t146029); Value r_68029 = get(t146029, NM(158), SITE(99167)); Value P15_68030 = ({ const Value t146030[] = {K_68026, get(T5_68028, NM(114), SITE(99168)), add(get(T5_68028, NM(8), SITE(99169)), Value(1.0)), get(T5_68028, NM(265), SITE(99170)), get(T5_68028, NM(49), SITE(99171))}; call(G.pen4_2165, undefined, t146030, uint32_t(5)); }); Value mat5_68031 = ({ const Value t146031[] = {K_68026}; call(G.near5_2163, undefined, t146031, uint32_t(1)); }); double n3_68032 = 7.0; Value wall5_68033 = ({ const Value t146032[] = {({ Value t146034 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t146034, double(i32((num(({ const Value t146033[] = {Value(1.0)}; call(r_68029, undefined, t146033, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68031, undefined, t146032, uint32_t(1)); }); Value door4_68034 = ({ const Value t146035[] = {({ Value t146037 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t146037, double(i32((num(({ const Value t146036[] = {Value(2.0)}; call(r_68029, undefined, t146036, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_68031, undefined, t146035, uint32_t(1)); }); Value roof5_68035 = ({ const Value t146038[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_68031, undefined, t146038, uint32_t(1)); }); const Value t146039 = K_68026; needObject(t146039); Value c2_68036 = get(t146039, NM(160), SITE(99172));
(void)({ const double t146040 = 0.9; set(c2_68036, NM(183), Value(t146040), SITE(99173)); t146040; });
(void)({ const Value t146041 = P15_68030; ({ const Value t146042[] = {Value(4.0), Value(0.0), Value((n3_68032 * 4.3)), Value(2.9), wall5_68033}; invoke(t146041, NM(113), SITE(99174), t146042, uint32_t(5)); }); });
{ double e_68039 = 0.0;
for (; (e_68039 < n3_68032); (e_68039 = (e_68039 + 1.0))) {
{
double a2_68040 = (4.0 + (e_68039 * 4.3));
(void)({ const Value t146044 = P15_68030; ({ const Value t146045[] = {Value((a2_68040 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_68034}; invoke(t146044, NM(113), SITE(99175), t146045, uint32_t(5)); }); });
(void)({ const Value t146046 = P15_68030; ({ const Value t146047[] = {Value((a2_68040 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t146048[] = {K_68026, ({ const Value t146049[] = {Value((20.0 + e_68039))}; call(r_68029, undefined, t146049, uint32_t(1)); })}; call(G.pane2_2164, undefined, t146048, uint32_t(2)); }), Value(true)}; invoke(t146046, NM(113), SITE(99176), t146047, uint32_t(6)); }); });
(void)({ const Value t146050 = P15_68030; ({ const Value t146051[] = {Value((a2_68040 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t146052[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_68031, undefined, t146052, uint32_t(1)); }), Value(false)}; invoke(t146050, NM(113), SITE(99177), t146051, uint32_t(6)); }); });
if (less(get(get(K_68026, NM(192), SITE(99178)), NM(224), SITE(99179)), Value(0.01), 1)) {
{
(void)({ const Value t146055 = ({ const Value t146053 = K_68026; ({ const Value t146054[] = {G.WARM11_2159, get(get(K_68026, NM(192), SITE(99180)), NM(224), SITE(99181))}; invoke(t146053, NM(263), SITE(99182), t146054, uint32_t(2)); }); }); set(c2_68036, NM(27), t146055, SITE(99183)); t146055; });
(void)({ const Value t146056 = c2_68036; ({ const Value t146057[] = {Value((num(({ const Value t146058 = P15_68030; ({ const Value t146059[] = {Value((a2_68040 + 1.62))}; invoke(t146058, NM(114), SITE(99184), t146059, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t146060 = P15_68030; ({ const Value t146061[] = {Value(2.2)}; invoke(t146060, NM(271), SITE(99185), t146061, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t146056, NM(46), SITE(99186), t146057, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t146062 = P15_68030; ({ const Value t146063[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_68032 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_68032 * 4.3))), Value(2.8)})}), roof5_68035}; invoke(t146062, NM(275), SITE(99187), t146063, uint32_t(2)); }); });
Value eave_68037 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_68032 * 4.3))), Value(3.3)})});
if (less(get(get(K_68026, NM(192), SITE(99188)), NM(224), SITE(99189)), Value(0.01), 1)) {
(void)({ const Value t146064[] = {K_68026, P15_68030, listed({eave_68037}), ({ Value t146066 = G.NEON2_2162; element(t146066, ({ Value t146065 = G.COLS2_2195; element(t146065, Jmod(num(get(i_68027, NM(137), SITE(99190))), 6.0)); })); }), Value(1.0)}; call(G.tube3_2167, undefined, t146064, uint32_t(5)); });
} else {
(void)({ const Value t146067[] = {c2_68036, ({ const Value t146068 = eave_68037; ({ const Value t146069[] = {Value(function(w10887, "", 1, {P15_68030}, 2))}; invoke(t146068, NM(16), SITE(99191), t146069, uint32_t(1)); }); })}; call(G.strung_457, undefined, t146067, uint32_t(2)); });
}
(void)({ const Value t146070 = P15_68030; ({ const Value t146071[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall5_68033}; invoke(t146070, NM(275), SITE(99192), t146071, uint32_t(2)); }); });
(void)({ const Value t146072 = P15_68030; ({ const Value t146073[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof5_68035}; invoke(t146072, NM(275), SITE(99193), t146073, uint32_t(2)); }); });
(void)({ const Value t146074 = P15_68030; ({ const Value t146075[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t146076 = K_68026; ({ const Value t146077[] = {({ const Value t146078 = K_68026; ({ const Value t146079[] = {({ const Value t146080 = get(K_68026, NM(192), SITE(99194)); ({ const Value t146081[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t146080, NM(297), SITE(99195), t146081, uint32_t(1)); }); }), G.WARM11_2159, Value((0.75 * num(get(get(K_68026, NM(192), SITE(99196)), NM(224), SITE(99197)))))}; invoke(t146078, NM(264), SITE(99198), t146079, uint32_t(3)); }); })}; invoke(t146076, NM(263), SITE(99199), t146077, uint32_t(1)); }); })}; invoke(t146074, NM(275), SITE(99200), t146075, uint32_t(2)); }); });
(void)({ const Value t146082 = P15_68030; ({ const Value t146083[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t146082, NM(276), SITE(99201), t146083, uint32_t(1)); }); });
(void)({ const Value t146084 = P15_68030; ({ const Value t146085[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_68034}; invoke(t146084, NM(113), SITE(99202), t146085, uint32_t(5)); }); });
(void)({ const Value t146086 = P15_68030; ({ const Value t146087[] = {TX(7560), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t146088 = K_68026; ({ const Value t146089[] = {G.WHITE10_2158, Value(0.8)}; invoke(t146088, NM(263), SITE(99203), t146089, uint32_t(2)); }); })}; invoke(t146086, NM(39), SITE(99204), t146087, uint32_t(5)); }); });
if (less(({ const Value t146090[] = {Value(3.0)}; call(r_68029, undefined, t146090, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t146091 = P15_68030; ({ const Value t146092[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t146093[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_68031, undefined, t146093, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T5_68028, NM(265), SITE(99205))))))}; invoke(t146091, NM(276), SITE(99206), t146092, uint32_t(3)); }); });
Value l2_68043 = Value(array());
{ double e_68044 = 0.0;
for (; (e_68044 < 11.0); (e_68044 = (e_68044 + 1.0))) {
{
double t_68045 = ((-0.35) + ((e_68044 / 10.0) * 3.85));
(void)({ const Value t146095 = l2_68043; ({ const Value t146096[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_68045) * 1.4))), Value((8.3 + (std::sin(t_68045) * 1.2)))}), listed({Value((37.2 + (std::cos(t_68045) * 2.3))), Value((7.9 + (std::sin(t_68045) * 1.0)))})})}; invoke(t146095, NM(2), SITE(99207), t146096, uint32_t(1)); }); });
}
} }
(void)({ const Value t146097 = P15_68030; ({ const Value t146098[] = {l2_68043, ({ const Value t146099[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_68031, undefined, t146099, uint32_t(1)); }), Value(1.5)}; invoke(t146097, NM(276), SITE(99208), t146098, uint32_t(3)); }); });
}
}
(void)f2586(K_68026, P15_68030, (-17.0), made(SHAPE(1682), {get(i_68027, NM(137), SITE(99209)), ({ Value t146100 = get(G.NAMES6_2194, NM(3069), SITE(99210)); element(t146100, Jmod(num(get(i_68027, NM(137), SITE(99211))), 6.0)); })}));
Value l_68038 = Value(array());
{ double e_68046 = 0.0;
for (; (e_68046 < 4.0); (e_68046 = (e_68046 + 1.0))) {
if (less(({ const Value t146102[] = {Value((40.0 + e_68046))}; call(r_68029, undefined, t146102, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t146103 = l_68038; ({ const Value t146104[] = {listed({Value((7.0 + (e_68046 * 8.2))), ({ Value t146106 = listed({TX(1614), TX(2038), TX(2131), TX(6674), TX(639)}); element(t146106, double(i32((num(({ const Value t146105[] = {Value((44.0 + e_68046))}; call(r_68029, undefined, t146105, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t146108 = listed({TX(2042), TX(2039), TX(694), TX(7561), TX(7562)}); element(t146108, double(i32((num(({ const Value t146107[] = {Value((48.0 + e_68046))}; call(r_68029, undefined, t146107, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t146109[] = {Value((52.0 + e_68046))}; call(r_68029, undefined, t146109, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t146103, NM(2), SITE(99212), t146104, uint32_t(1)); }); });
}
} }
(void)({ const Value t146110[] = {K_68026, i_68027, Value((num(get(i_68027, NM(139), SITE(99213))) - 6.0)), l_68038}; call(G.cars_2196, undefined, t146110, uint32_t(4)); });
if (less(({ const Value t146111[] = {Value(6.0)}; call(r_68029, undefined, t146111, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t146112[] = {K_68026, Value((1.0 - num(({ const Value t146113[] = {K_68026, ({ const Value t146114[] = {Value(61.0)}; call(r_68029, undefined, t146114, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2197, undefined, t146113, uint32_t(4)); })))), Value(function(w10888, "", 0, {K_68026, i_68027, r_68029}, 2))}; call(G.shown_2198, undefined, t146112, uint32_t(3)); });
}
return undefined;
}
// vultures 67029
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value K_68464 = c[0]; Value q2_68465 = c[1]; Value T5_68466 = c[2]; 
Value P15_68467 = ({ const Value t147613[] = {K_68464, q2_68465, T5_68466}; call(G.straight_2202, undefined, t147613, uint32_t(3)); });
(void)({ const Value t147614 = P15_68467; ({ const Value t147615[] = {({ const Value t147616 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t147617[] = {Value(function(w10952, "", 1, {}, 2))}; invoke(t147616, NM(16), SITE(100192), t147617, uint32_t(1)); }); }), ({ const Value t147618 = T5_68466; ({ const Value t147619[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t147618, NM(182), SITE(100193), t147619, uint32_t(1)); }); }), Value(1.3)}; invoke(t147614, NM(276), SITE(100194), t147615, uint32_t(3)); }); });
(void)({ const Value t147620 = P15_68467; ({ const Value t147621[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t147622 = T5_68466; ({ const Value t147623[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t147622, NM(182), SITE(100195), t147623, uint32_t(1)); }); })}; invoke(t147620, NM(275), SITE(100196), t147621, uint32_t(2)); }); });
bool near__68468 = ((std::fabs(({ Value t147624 = get(q2_68465, NM(78), SITE(100197)); (num(t147624) - num(get(K_68464, NM(78), SITE(100198)))); })) < 45.0) && less(get(K_68464, NM(188), SITE(100199)), Value(9.0), 1)); double n3_68469 = (3.0 + double(i32((num(({ const Value t147625 = T5_68466; ({ const Value t147626[] = {Value(1.0)}; invoke(t147625, NM(158), SITE(100200), t147626, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_68471 = 0.0;
for (; (j_68471 < n3_68469); (j_68471 = (j_68471 + 1.0))) {
{
double a2_68472 = ({ double t147630 = ((-2.2) + (j_68471 * 1.5)); (t147630 + (0.6 * num(({ const Value t147628 = T5_68466; ({ const Value t147629[] = {Value((10.0 + j_68471))}; invoke(t147628, NM(158), SITE(100201), t147629, uint32_t(1)); }); })))); }); double fly3_68473 = (near__68468 ? 1.0 : 0.0);
if (truthy(fly3_68473)) {
{
double u_68474 = Jmod(({ double t147631 = (num(get(K_68464, NM(154), SITE(100202))) * 0.5); (t147631 + (j_68471 * 0.3)); }), 1.0);
(void)({ const Value t147632 = get(K_68464, NM(160), SITE(100203)); invoke(t147632, NM(180), SITE(100204), nullptr, uint32_t(0)); });
(void)({ const Value t147633 = K_68464; ({ const Value t147634[] = {get(K_68464, NM(160), SITE(100205)), ({ const Value t147635 = P15_68467; ({ const Value t147636[] = {Value((a2_68472 * 1.6))}; invoke(t147635, NM(114), SITE(100206), t147636, uint32_t(1)); }); }), ({ const Value t147637 = P15_68467; ({ const Value t147638[] = {Value(((2.2 + j_68471) + (2.0 * u_68474)))}; invoke(t147637, NM(271), SITE(100207), t147638, uint32_t(1)); }); }), Value((0.95 * num(get(T5_68466, NM(265), SITE(100208))))), Value(({ double t147639 = (num(get(K_68464, NM(154), SITE(100209))) * 15.0); (t147639 + j_68471); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t147633, NM(1521), SITE(100210), t147634, uint32_t(8)); }); });
(void)({ Value t147643 = get(K_68464, NM(160), SITE(100212)); ({ const Value t147642 = ({ const Value t147640 = K_68464; ({ const Value t147641[] = {G.BLACK8_2160, Value(0.9)}; invoke(t147640, NM(263), SITE(100211), t147641, uint32_t(2)); }); }); set(t147643, NM(179), t147642, SITE(100213)); t147642; }); });
(void)({ Value t147645 = get(K_68464, NM(160), SITE(100215)); ({ const double t147644 = Jmax(1.6, (0.16 * num(get(T5_68466, NM(265), SITE(100214))))); set(t147645, NM(183), Value(t147644), SITE(100216)); t147644; }); });
(void)({ const Value t147646 = get(K_68464, NM(160), SITE(100217)); invoke(t147646, NM(184), SITE(100218), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t147647 = K_68464; ({ const Value t147648[] = {TX(1215), add(get(q2_68465, NM(78), SITE(100219)), Value(a2_68472)), Value((num(get(q2_68465, NM(139), SITE(100220))) - 0.5)), made(SHAPE(1689), {Value((truthy(double(i32(j_68471) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t147649 = (num(get(K_68464, NM(154), SITE(100221))) * 1.2); (t147649 + (j_68471 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7628), ({ const Value t147650 = K_68464; ({ const Value t147651[] = {({ const Value t147652 = get(K_68464, NM(192), SITE(100222)); ({ const Value t147653[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t147652, NM(297), SITE(100223), t147653, uint32_t(1)); }); })}; invoke(t147650, NM(263), SITE(100224), t147651, uint32_t(1)); }); })})}; invoke(t147647, NM(1087), SITE(100225), t147648, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// photo 67150
Value w10968(const Call& c) { (void)c;     Value K_68556 = c[0]; Value q2_68557 = c[1]; Value T5_68558 = c[2]; 
double len2_68559 = 5.0;
(void)({ const Value t147903 = K_68556; ({ const Value t147904[] = {made(SHAPE(462), {({ Value t147907 = listed({TX(2131), TX(639), TX(239), TX(6674)}); element(t147907, double(i32((num(({ const Value t147905 = T5_68558; ({ const Value t147906[] = {Value(1.0)}; invoke(t147905, NM(158), SITE(100385), t147906, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_68557, NM(78), SITE(100386))) - 6.0)), Value(1.0), Value(0.0), Value(len2_68559), ({ Value t147910 = listed({TX(7643), TX(7644), TX(7645), TX(7646)}); element(t147910, double(i32((num(({ const Value t147908 = T5_68558; ({ const Value t147909[] = {Value(2.0)}; invoke(t147908, NM(158), SITE(100387), t147909, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68557, NM(139), SITE(100388)), get(get(K_68556, NM(150), SITE(100389)), NM(42), SITE(100390))}; invoke(t147903, NM(1513), SITE(100391), t147904, uint32_t(3)); }); });
{ double j_68560 = 0.0;
for (; ({ double t147914 = j_68560; (t147914 < (2.0 + double(i32((num(({ const Value t147912 = T5_68558; ({ const Value t147913[] = {Value(3.0)}; invoke(t147912, NM(158), SITE(100392), t147913, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68560 = (j_68560 + 1.0))) {
(void)({ const Value t147915 = K_68556; ({ const Value t147916[] = {({ Value t147917 = get(q2_68557, NM(78), SITE(100393)); add(t147917, Value((j_68560 * 1.5))); }), ({ Value t147918 = get(q2_68557, NM(139), SITE(100394)); add(t147918, Value((0.3 * j_68560))); }), ({ Obj* t147919 = object(6); copyInto(t147919, ({ const Value t147920 = K_68556; ({ const Value t147921[] = {({ Value t147922 = get(q2_68557, NM(141), SITE(100395)); add(t147922, Value(j_68560)); })}; invoke(t147920, NM(379), SITE(100396), t147921, uint32_t(1)); }); })); t147919->put(NM(104), Value((less(({ const Value t147923 = T5_68558; ({ const Value t147924[] = {Value((6.0 + j_68560))}; invoke(t147923, NM(158), SITE(100397), t147924, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147919->put(NM(105), TX(7647)); t147919->put(NM(144), ((j_68560 == 1.0) ? TX(1291) : TX(70))); t147919->put(NM(58), ((j_68560 == 0.0) ? TX(950) : ({ 0.0; undefined; }))); t147919->put(NM(145), Value((truthy(j_68560) ? (-1.0) : 1.0))); Value{t147919}; })}; invoke(t147915, NM(157), SITE(100398), t147916, uint32_t(3)); }); });
} }
return undefined;
}
// only2 68432
Value w11078(const Call& c) { (void)c;     Value l_69035 = c[0]; Value k_69036 = restArgs(c, 1); 
return ({ const Value t148831 = l_69035; ({ const Value t148832[] = {Value(function(w11079, "", 1, {k_69036}, 2))}; invoke(t148831, NM(53), SITE(100953), t148832, uint32_t(1)); }); });
}
// function 69642
Value w11156(const Call& c) { (void)c;     Value b_69369 = c[0]; 
return listed({listed({Value((-6.2)), b_69369}), listed({Value((-5.4)), b_69369})});
}
// function 70672
Value w11248(const Call& c) { (void)c;     Value e_69980 = c[0]; 
return listed({listed({Value((1.0 + (num(e_69980) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_69980) * 0.8))), Value(2.4)})});
}
// function 70750
Value w11257(const Call& c) { (void)c;     Value a2_70035 = c[0]; 
return listed({listed({a2_70035, Value(0.0)}), listed({a2_70035, Value(8.4)})});
}
// day7 70911
Value w11277(const Call& c) { (void)c;     Value K_70121 = c[0]; 
return Value(less(get(get(K_70121, NM(192), SITE(102611)), NM(378), SITE(102612)), Value((-2.0)), 1));
}
// board4 70941
Value w11285(const Call& c) { (void)c;     Value P15_70169 = c[0]; Value t_70170 = c[1]; Value a2_70171 = c[2]; Value b_70172 = c[3]; Value size2_70173 = c[4]; Value q2_70174 = c[5]; Value post2_70175 = c[6]; 
double w_70176 = (((num(lengthOf(t_70170, SITE(102683))) * num(size2_70173)) * 0.62) + 0.5);
if (!equal(post2_70175, ({ 0.0; undefined; }))) {
(void)({ const Value t151740 = P15_70169; ({ const Value t151741[] = {listed({listed({listed({Value((num(a2_70171) - (w_70176 * 0.4))), post2_70175}), listed({Value((num(a2_70171) - (w_70176 * 0.4))), b_70172})}), listed({listed({add(a2_70171, Value((w_70176 * 0.4))), post2_70175}), listed({add(a2_70171, Value((w_70176 * 0.4))), b_70172})})}), get(P15_70169, NM(269), SITE(102684)), Value(1.0)}; invoke(t151740, NM(276), SITE(102685), t151741, uint32_t(3)); }); });
}
(void)({ const Value t151742 = P15_70169; ({ const Value t151743[] = {Value((num(a2_70171) - (w_70176 / 2.0))), b_70172, Value(w_70176), Value((num(size2_70173) * 1.3)), q2_70174}; invoke(t151742, NM(113), SITE(102686), t151743, uint32_t(5)); }); });
(void)({ const Value t151744 = P15_70169; ({ const Value t151745[] = {t_70170, a2_70171, add(b_70172, Value((num(size2_70173) * 0.32))), size2_70173, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t151744, NM(39), SITE(102687), t151745, uint32_t(5)); }); });
return undefined;
}
// sunkcar 71051
Value w11302(const Call& c) { Globals& G = *now_; (void)c;     Value K_70259 = c[0]; Value q2_70260 = c[1]; Value T5_70261 = c[2]; 
Value P15_70262 = f139(K_70259, T5_70261, made(SHAPE(231), {Value((less(({ const Value t151917 = T5_70261; ({ const Value t151918[] = {Value(1.0)}; invoke(t151917, NM(158), SITE(102796), t151918, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t151919 = get(K_70259, NM(160), SITE(102797)); invoke(t151919, NM(35), SITE(102798), nullptr, uint32_t(0)); });
(void)({ const Value t151920 = get(K_70259, NM(160), SITE(102799)); invoke(t151920, NM(180), SITE(102800), nullptr, uint32_t(0)); });
(void)({ const Value t151921 = get(K_70259, NM(160), SITE(102801)); ({ const Value t151922[] = {Value((num(get(T5_70261, NM(7), SITE(102802))) - 90.0)), Value((num(get(T5_70261, NM(8), SITE(102803))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t151921, NM(245), SITE(102804), t151922, uint32_t(4)); }); });
(void)({ const Value t151923 = get(K_70259, NM(160), SITE(102805)); invoke(t151923, NM(317), SITE(102806), nullptr, uint32_t(0)); });
(void)({ const Value t151924 = get(K_70259, NM(160), SITE(102807)); ({ const Value t151925[] = {get(T5_70261, NM(7), SITE(102808)), get(T5_70261, NM(8), SITE(102809))}; invoke(t151924, NM(201), SITE(102810), t151925, uint32_t(2)); }); });
(void)({ const Value t151926 = get(K_70259, NM(160), SITE(102811)); ({ const Value t151927[] = {Value((0.16 * num(get(P15_70262, NM(145), SITE(102812)))))}; invoke(t151926, NM(650), SITE(102813), t151927, uint32_t(1)); }); });
(void)({ const Value t151928 = get(K_70259, NM(160), SITE(102814)); ({ const Value t151929[] = {Value((-num(get(T5_70261, NM(7), SITE(102815))))), Value((-num(get(T5_70261, NM(8), SITE(102816)))))}; invoke(t151928, NM(201), SITE(102817), t151929, uint32_t(2)); }); });
(void)({ const Value t151930 = P15_70262; ({ const Value t151931[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t151930, NM(275), SITE(102818), t151931, uint32_t(2)); }); });
(void)({ const Value t151932 = P15_70262; ({ const Value t151933[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t151932, NM(275), SITE(102819), t151933, uint32_t(2)); }); });
(void)({ const Value t151934 = get(K_70259, NM(160), SITE(102820)); invoke(t151934, NM(40), SITE(102821), nullptr, uint32_t(0)); });
(void)({ const Value t151935 = P15_70262; ({ const Value t151936[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t151937 = K_70259; ({ const Value t151938[] = {({ const Value t151939 = K_70259; ({ const Value t151940[] = {get(get(K_70259, NM(192), SITE(102822)), NM(79), SITE(102823)), G.WHITE2_459, Value((0.3 * num(get(get(K_70259, NM(192), SITE(102824)), NM(293), SITE(102825)))))}; invoke(t151939, NM(264), SITE(102826), t151940, uint32_t(3)); }); }), Value(0.5)}; invoke(t151937, NM(263), SITE(102827), t151938, uint32_t(2)); }); }), Value(1.4)}; invoke(t151935, NM(276), SITE(102828), t151936, uint32_t(3)); }); });
return undefined;
}
// muletrain 71206
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_70354 = c[0]; Value q2_70355 = c[1]; Value T5_70356 = c[2]; 
Value g_70357 = ({ const Value t152139[] = {K_70354, Value(130.0), Value(1.3), Value((num(({ const Value t152140 = T5_70356; ({ const Value t152141[] = {Value(1.0)}; invoke(t152140, NM(158), SITE(102950), t152141, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152139, uint32_t(4)); }); Value P15_70358 = f139(K_70354, T5_70356, undefined);
{ double e_70359 = 0.0;
for (; (e_70359 < 5.0); (e_70359 = (e_70359 + 1.0))) {
{
double X_70360 = ({ Value t152145 = ({ Value t152143 = get(q2_70355, NM(78), SITE(102951)); add(t152143, get(g_70357, NM(7), SITE(102952))); }); (num(t152145) - (({ Value t152144 = get(g_70357, NM(145), SITE(102953)); (num(t152144) * e_70359); }) * 3.1)); }); const Value t152148 = listOf(({ const Value t152146 = T5_70356; ({ const Value t152147[] = {Value(X_70360)}; invoke(t152146, NM(54), SITE(102954), t152147, uint32_t(1)); }); })); Value x_70361 = element(t152148, 0.0); Value y_70362 = element(t152148, 1.0); Value Q6_70363 = ({ Value t152150 = ({ Obj* t152149 = object(3); copyInto(t152149, T5_70356); t152149->put(NM(7), x_70361); t152149->put(NM(8), y_70362); Value{t152149}; }); f139(K_70354, t152150, made(SHAPE(231), {get(g_70357, NM(145), SITE(102955))})); });
(void)({ const Value t152151 = K_70354; ({ const Value t152152[] = {TX(1095), Value(X_70360), get(q2_70355, NM(139), SITE(102956)), made(SHAPE(1727), {get(g_70357, NM(145), SITE(102957)), Value(({ double t152153 = (num(get(K_70354, NM(154), SITE(102958))) * 3.0); (t152153 + e_70359); })), Value(1.05), ({ Value t152154 = listed({TX(7949), TX(7594), TX(7950), TX(7951), TX(7952)}); element(t152154, e_70359); })})}; invoke(t152151, NM(1087), SITE(102959), t152152, uint32_t(4)); }); });
if (truthy(e_70359)) {
{
(void)({ const Value t152155 = Q6_70363; ({ const Value t152156[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t152157 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t152157, double(i32(e_70359) & i32(1.0))); })}; invoke(t152155, NM(113), SITE(102960), t152156, uint32_t(5)); }); });
(void)({ const Value t152158 = Q6_70363; ({ const Value t152159[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t152158, NM(276), SITE(102961), t152159, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t152160 = Q6_70363; ({ const Value t152161[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T5_70356, NM(265), SITE(102962))))))}; invoke(t152160, NM(276), SITE(102963), t152161, uint32_t(3)); }); });
(void)({ const Value t152162 = Q6_70363; ({ const Value t152163[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70356, NM(265), SITE(102964))))))}; invoke(t152162, NM(276), SITE(102965), t152163, uint32_t(3)); }); });
(void)({ const Value t152164 = Q6_70363; ({ const Value t152165[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t152164, NM(262), SITE(102966), t152165, uint32_t(5)); }); });
(void)({ const Value t152166 = Q6_70363; ({ const Value t152167[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t152166, NM(275), SITE(102967), t152167, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// dogwalk 71398
Value w11337(const Call& c) { (void)c;     Value K_70460 = c[0]; Value q2_70461 = c[1]; Value T5_70462 = c[2]; 
if (less(get(get(K_70460, NM(151), SITE(103116)), NM(134), SITE(103117)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t152393 = K_70460; ({ const Value t152394[] = {q2_70461, Value(26.0), Value(1.2), ({ Obj* t152395 = object(2); copyInto(t152395, ({ const Value t152396 = K_70460; ({ const Value t152397[] = {get(q2_70461, NM(141), SITE(103118))}; invoke(t152396, NM(379), SITE(103119), t152397, uint32_t(1)); }); })); t152395->put(NM(104), Value(1.0)); Value{t152395}; }), TX(841), (less(({ const Value t152400 = T5_70462; ({ const Value t152401[] = {Value(2.0)}; invoke(t152400, NM(158), SITE(103122), t152401, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t152398 = K_70460; ({ const Value t152399[] = {add(get(q2_70461, NM(141), SITE(103120)), Value(9.0))}; invoke(t152398, NM(379), SITE(103121), t152399, uint32_t(1)); }); }) : Value(0.0))}; invoke(t152393, NM(1515), SITE(103123), t152394, uint32_t(6)); }); });
return undefined;
}
// farmstand 71939
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70805 = c[0]; Value q2_70806 = c[1]; Value T5_70807 = c[2]; 
Value P15_70808 = f139(K_70805, T5_70807, undefined);
(void)({ const Value t153253 = P15_70808; ({ const Value t153254[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t153253, NM(276), SITE(103624), t153254, uint32_t(3)); }); });
(void)({ const Value t153255 = P15_70808; ({ const Value t153256[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t153255, NM(275), SITE(103625), t153256, uint32_t(2)); }); });
(void)({ const Value t153257[] = {P15_70808, Value((-2.2)), Value(4.4)}; call(G.table5_2351, undefined, t153257, uint32_t(3)); });
{ double e_70809 = 0.0;
for (; (e_70809 < 6.0); (e_70809 = (e_70809 + 1.0))) {
(void)({ const Value t153259 = P15_70808; ({ const Value t153260[] = {Value(((-1.9) + (e_70809 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t153259, NM(278), SITE(103626), t153260, uint32_t(6)); }); });
} }
{ double e_70810 = 0.0;
for (; (e_70810 < 6.0); (e_70810 = (e_70810 + 1.0))) {
(void)({ const Value t153262 = P15_70808; ({ const Value t153263[] = {Value((0.4 + (e_70810 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t153262, NM(113), SITE(103627), t153263, uint32_t(6)); }); });
} }
(void)({ const Value t153264 = P15_70808; ({ const Value t153265[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t153264, NM(278), SITE(103628), t153265, uint32_t(6)); }); });
(void)({ const Value t153266[] = {P15_70808, TX(8020), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_2349, undefined, t153266, uint32_t(7)); });
if (truthy(({ const Value t153267[] = {K_70805}; call(G.out5_2340, undefined, t153267, uint32_t(1)); }))) {
{
(void)({ const Value t153268[] = {K_70805, q2_70806, Value((-3.2)), made(SHAPE(1659), {Value(1.0), Value(2.0), TX(6744)})}; call(G.one4_2343, undefined, t153268, uint32_t(4)); });
(void)({ const Value t153269[] = {K_70805, q2_70806, Value(2.9), made(SHAPE(231), {Value((-1.0))}), Value(1.0)}; call(G.one4_2343, undefined, t153269, uint32_t(5)); });
}
}
return undefined;
}
// round6 73486
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71459 = c[0]; Value t154888 = c[1]; if (t154888.undef()) t154888 = Value(object()); const Value t154889 = t154888; needObject(t154889); Value t154890 = get(t154889, NM(230), SITE(104622)); if (t154890.undef()) t154890 = Value(0.28); Value trunk3_71460 = t154890; Value t154891 = get(t154889, NM(3097), SITE(104623)); if (t154891.undef()) t154891 = Value(0.42); Value rx_71461 = t154891; Value t154892 = get(t154889, NM(1141), SITE(104624)); if (t154892.undef()) t154892 = Value(0.035); Value thick_71462 = t154892; Value t154893 = get(t154889, NM(3098), SITE(104625)); if (t154893.undef()) t154893 = Value(6.0); Value lobes_71463 = t154893; Value t154894 = get(t154889, NM(370), SITE(104626)); if (t154894.undef()) t154894 = Value(0.0); Value thin2_71464 = t154894; Value t154895 = get(t154889, NM(3099), SITE(104627)); if (t154895.undef()) t154895 = Value(1.0); Value flat__71465 = t154895; 
Value B13_71467 = Value(array()); Value cy_71468 = add(trunk3_71460, Value(((1.0 - num(trunk3_71460)) * 0.5))); double ry_71469 = ((1.0 - num(trunk3_71460)) * 0.5); Value L3_71470 = Value(array()); Value W9_71471 = listed({({ const Value t154896[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_71460, Value(0.1)), thick_71462, Value((num(thick_71462) * 0.72))}; call(G.stick2_2394, undefined, t154896, uint32_t(6)); })});
{ double i_71475 = 0.0;
for (; less(Value(i_71475), lobes_71463, 0); (i_71475 = (i_71475 + 1.0))) {
{
double a2_71476 = (({ double t154899 = G.TAU37_2391; (t154899 * ({ double t154898 = i_71475; (t154898 + (0.5 * num(f11516((3.0 + i_71475), s2_71459)))); })); }) / num(lobes_71463)); double d_71477 = (0.5 + (0.12 * num(f11516((20.0 + i_71475), s2_71459))));
(void)({ const Value t154900 = B13_71467; ({ const Value t154901[] = {listed({Value((((std::cos(a2_71476) * d_71477) * num(rx_71461)) * 1.05)), add(cy_71468, Value(((((std::sin(a2_71476) * d_71477) * ry_71469) * 0.95) * num(flat__71465)))), Value((num(rx_71461) * (0.44 + (0.13 * num(f11516((40.0 + i_71475), s2_71459)))))), Value((ry_71469 * (0.42 + (0.12 * num(f11516((60.0 + i_71475), s2_71459))))))})}; invoke(t154900, NM(2), SITE(104628), t154901, uint32_t(1)); }); });
}
} }
if (truthy(thin2_71464)) {
{
for (Walk t154902(B13_71467); t154902.next();) { const Value t154903 = listOf(t154902.now()); Value x_71478 = element(t154903, 0.0); Value y_71479 = element(t154903, 1.0); Value a2_71480 = element(t154903, 2.0); Value b_71481 = element(t154903, 3.0);
{
(void)({ const Value t154904 = L3_71470; ({ const Value t154905[] = {({ const Value t154906[] = {Value(({ double t154907 = (num(s2_71459) * 7.0); (t154907 + double(i32((num(x_71478) * 50.0)) | i32(0.0))); })), x_71478, y_71479, Value((num(a2_71480) * 0.84)), Value((num(b_71481) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2395, undefined, t154906, uint32_t(7)); })}; invoke(t154904, NM(2), SITE(104629), t154905, uint32_t(1)); }); });
(void)({ const Value t154908 = W9_71471; ({ const Value t154909[] = {({ const Value t154910[] = {Value(0.0), Value((num(trunk3_71460) * 0.8)), Value((num(x_71478) * 0.8)), y_71479, Value((num(thick_71462) * 0.55)), Value((num(thick_71462) * 0.2))}; call(G.stick2_2394, undefined, t154910, uint32_t(6)); })}; invoke(t154908, NM(2), SITE(104630), t154909, uint32_t(1)); }); });
}
}
return ({ const Value t154911[] = {({ const Value t154912[] = {L3_71470, W9_71471}; call(G.many2_2393, undefined, t154912, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154911, uint32_t(2)); });
}
}
Value l_71472 = Value(array()); double n3_71473 = 44.0;
{ double e_71482 = 0.0;
for (; (e_71482 < n3_71473); (e_71482 = (e_71482 + 1.0))) {
{
double a2_71483 = ({ double t154914 = (e_71482 / n3_71473); (t154914 * G.TAU37_2391); }); double ux_71484 = std::cos(a2_71483); double uy_71485 = std::sin(a2_71483);
double r_71486 = 0.0;
for (Walk t154915(B13_71467); t154915.next();) { const Value t154916 = listOf(t154915.now()); Value x_71487 = element(t154916, 0.0); Value y_71488 = element(t154916, 1.0); Value p_71489 = element(t154916, 2.0); Value q2_71490 = element(t154916, 3.0);
{
double X_71491 = (num(x_71487) / num(rx_71461)); double Y_71492 = ((num(y_71488) - num(cy_71468)) / ry_71469); double b_71493 = ((X_71491 * ux_71484) + (Y_71492 * uy_71485)); double k_71494 = ({ double t154917 = (num(p_71489) / num(rx_71461)); Jmin(t154917, (num(q2_71490) / ry_71469)); }); double D10_71495 = ((b_71493 * b_71493) - (((X_71491 * X_71491) + (Y_71492 * Y_71492)) - (k_71494 * k_71494)));
if ((D10_71495 > 0.0)) {
(void)(r_71486 = Jmax(r_71486, (b_71493 + std::sqrt(D10_71495))));
}
}
}
(void)(r_71486 = ({ double t154918 = Jmax(r_71486, 0.5); (t154918 * (0.965 + (0.07 * num(f11516((100.0 + e_71482), s2_71459))))); }));
(void)({ const Value t154919 = l_71472; ({ const Value t154920[] = {listed({Value(((ux_71484 * r_71486) * num(rx_71461))), Value(({ double t154921 = (num(trunk3_71460) * 0.6); Jmax(t154921, num(add(cy_71468, Value(((uy_71485 * r_71486) * ry_71469))))); }))})}; invoke(t154919, NM(2), SITE(104631), t154920, uint32_t(1)); }); });
}
} }
(void)({ const Value t154922 = l_71472; ({ const Value t154923[] = {element(l_71472, 0.0)}; invoke(t154922, NM(2), SITE(104632), t154923, uint32_t(1)); }); });
(void)({ const Value t154924 = L3_71470; ({ const Value t154925[] = {l_71472}; invoke(t154924, NM(2), SITE(104633), t154925, uint32_t(1)); }); });
for (Walk t154926(B13_71467); t154926.next();) { const Value t154927 = listOf(t154926.now()); Value x_71496 = element(t154927, 0.0); Value y_71497 = element(t154927, 1.0); Value p_71498 = element(t154927, 2.0); Value q2_71499 = element(t154927, 3.0);
{
Value g_71500 = Value(array());
{ double e_71501 = 0.0;
for (; (e_71501 <= 6.0); (e_71501 = (e_71501 + 1.0))) {
(void)({ const Value t154929 = g_71500; ({ const Value t154930[] = {listed({add(x_71496, Value(((std::cos((0.5 + (e_71501 * 0.38))) * num(p_71498)) * 0.74))), add(y_71497, Value(((std::sin((0.5 + (e_71501 * 0.38))) * num(q2_71499)) * 0.74)))})}; invoke(t154929, NM(2), SITE(104634), t154930, uint32_t(1)); }); });
} }
(void)({ const Value t154931 = L3_71470; ({ const Value t154932[] = {({ Arr* t154933 = array(2); spread(t154933, g_71500); spread(t154933, ({ const Value t154937 = ({ const Value t154936 = ({ const Value t154934 = g_71500; ({ const Value t154935[] = {Value(1.0), Value((-1.0))}; invoke(t154934, NM(232), SITE(104635), t154935, uint32_t(2)); }); }); invoke(t154936, NM(222), SITE(104636), nullptr, uint32_t(0)); }); ({ const Value t154938[] = {Value(function(w11517, "", 1, {}, 2))}; invoke(t154937, NM(16), SITE(104637), t154938, uint32_t(1)); }); })); Value{t154933}; })}; invoke(t154931, NM(2), SITE(104638), t154932, uint32_t(1)); }); });
}
}
return ({ const Value t154939[] = {({ const Value t154940[] = {L3_71470, W9_71471}; call(G.many2_2393, undefined, t154940, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154939, uint32_t(2)); });
}
// piles 73994
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value T5_71784 = c[0]; Value P15_71785 = c[1]; Value x_71786 = c[2]; Value y_71787 = c[3]; Value w_71788 = c[4]; Value n3_71789 = c[5]; Value t155326 = c[6]; if (t155326.undef()) t155326 = Value(0.075); Value k_71790 = t155326; 
double s2_71791 = (num(w_71788) / num(n3_71789));
{ double e_71792 = 0.0;
for (; less(Value(e_71792), n3_71789, 0); (e_71792 = (e_71792 + 1.0))) {
{
Value col_71793 = ({ const Value t155328 = T5_71784; ({ const Value t155329[] = {({ Value t155332 = G.FRUIT2_2448; element(t155332, double(i32((num(({ const Value t155330 = T5_71784; ({ const Value t155331[] = {Value((70.0 + e_71792))}; invoke(t155330, NM(158), SITE(104767), t155331, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t155328, NM(182), SITE(104768), t155329, uint32_t(1)); }); }); Value a2_71794 = add(x_71786, Value((s2_71791 * (e_71792 + 0.5))));
for (Walk t155333(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t155333.next();) { const Value t155334 = listOf(t155333.now()); Value u_71795 = element(t155334, 0.0); Value v_71796 = element(t155334, 1.0);
(void)({ const Value t155335 = P15_71785; ({ const Value t155336[] = {add(a2_71794, Value(((num(u_71795) * num(k_71790)) * 1.7))), ({ Value t155337 = add(y_71787, k_71790); add(t155337, Value(((num(v_71796) * num(k_71790)) * 1.6))); }), k_71790, col_71793, Value(less(get(P15_71785, NM(265), SITE(104769)), Value(9.0), 1))}; invoke(t155335, NM(262), SITE(104770), t155336, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// camp 74446
Value w11676(const Call& c) { (void)c;     Value K_72165 = c[0]; Value q2_72166 = c[1]; Value T5_72167 = c[2]; 
(void)({ Value t156378 = get(q2_72166, NM(78), SITE(105421)); Value t156379 = get(q2_72166, NM(139), SITE(105422)); f2769(K_72165, t156378, t156379, get(q2_72166, NM(141), SITE(105423)), T5_72167); });
return undefined;
}
// function 74502
Value w11684(const Call& c) { (void)c;   const Value T5_72220 = c.fn->held_()[0];  Value o_72223 = c[0]; 
return ({ const Value t156502 = T5_72220; ({ const Value t156503[] = {o_72223}; invoke(t156502, NM(182), SITE(105496), t156503, uint32_t(1)); }); });
}
// camping 74992
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_72525 = c[0]; Value i_72526 = c[1]; Value T5_72527 = c[2]; 
if (truthy(({ const Value t157459[] = {K_72525, i_72526, Value((-14.0)), Value(16.0)}; call(G.wide2_2457, undefined, t157459, uint32_t(4)); }))) {
(void)({ Value t157460 = get(i_72526, NM(78), SITE(106191)); Value t157461 = get(i_72526, NM(139), SITE(106192)); Value t157462 = get(i_72526, NM(137), SITE(106193)); f2769(K_72525, t157460, t157461, t157462, made(SHAPE(1820), {get(T5_72527, NM(270), SITE(106194)), get(T5_72527, NM(49), SITE(106195))})); });
}
return undefined;
}
// function 75020
Value w11745(const Call& c) { (void)c;   const Value K_72528 = c.fn->held_()[0]; const Value i_72529 = c.fn->held_()[1];   
{ double j_72543 = 0.0;
for (; (j_72543 < 15.0); (j_72543 = (j_72543 + 1.0))) {
{
double u_72544 = ({ double t157512 = (num(get(K_72528, NM(154), SITE(106221))) * 0.05); (t157512 + (j_72543 * 1.3)); }); bool w_72545 = (Jmod(j_72543, 3.0) == 0.0); double X_72546 = (({ double t157513 = (num(get(i_72529, NM(78), SITE(106222))) - 19.0); (t157513 + (j_72543 * 2.6)); }) + (w_72545 ? (2.6 * std::sin(u_72544)) : 0.0));
(void)({ const Value t157514 = K_72528; ({ const Value t157515[] = {Value(X_72546), Value(({ double t157516 = (num(get(i_72529, NM(139), SITE(106223))) - 1.2); (t157516 - (0.4 * Jmod(j_72543, 3.0))); })), ({ Obj* t157517 = object(6); copyInto(t157517, ({ const Value t157518 = K_72528; ({ const Value t157519[] = {Value(Jmod(num(({ Value t157520 = get(i_72529, NM(137), SITE(106224)); add(t157520, Value(j_72543)); })), 97.0))}; invoke(t157518, NM(379), SITE(106225), t157519, uint32_t(1)); }); })); t157517->put(NM(145), Value(((std::cos(u_72544) > 0.0) ? 1.0 : (-1.0)))); t157517->put(NM(142), (w_72545 ? Value(((2.6 * std::sin(u_72544)) / 0.23)) : ({ 0.0; undefined; }))); t157517->put(NM(164), Value(((Jmod(j_72543, 6.0) == 5.0) ? 0.66 : 1.0))); t157517->put(NM(104), Value(((Jmod(j_72543, 4.0) == 1.0) ? 2.0 : 0.0))); t157517->put(NM(105), TX(2056)); Value{t157517}; })}; invoke(t157514, NM(157), SITE(106226), t157515, uint32_t(3)); }); });
}
} }
return undefined;
}
// bank3 75815
Value w11787(const Call& c) { (void)c;     Value K_72824 = c[0]; Value i_72825 = c[1]; Value T5_72826 = c[2]; Value w_72827 = c[3]; 
const Value t158440 = K_72824; needObject(t158440); Value c2_72828 = get(t158440, NM(160), SITE(106813)); Value m3_72829 = get(T5_72826, NM(265), SITE(106814)); double n3_72830 = 8.0; Value low9_72832 = ({ const Value t158441 = global(NM(175), SITE(106815)); ({ const Value t158442[] = {made(SHAPE(12), {Value((n3_72830 + 1.0))}), Value(function(w11789, "", 2, {K_72824, i_72825, T5_72826, w_72827, Value(n3_72830)}, 2))}; invoke(t158441, NM(131), SITE(106816), t158442, uint32_t(2)); }); });
if (({ Value t158445 = ({ const Value t158443 = global(NM(14), SITE(106817)); ({ Arr* t158444 = array(1); spread(t158444, low9_72832); const Value t158444r = invoke(t158443, NM(251), SITE(106818), t158444->a, uint32_t(t158444->n)); keep(t158444); t158444r; }); }); less(t158445, Value((0.35 * num(m3_72829))), 0); })) {
return undefined;
}
double l_72833 = (Jmax(0.0, num(element(low9_72832, 0.0))) / num(m3_72829)); double r_72834 = (Jmax(0.0, num(element(low9_72832, n3_72830))) / num(m3_72829));
(void)({ const Value t158446 = c2_72828; invoke(t158446, NM(180), SITE(106819), nullptr, uint32_t(0)); });
(void)({ const Value t158447 = c2_72828; ({ const Value t158448[] = {Value(({ Value t158449 = get(T5_72826, NM(114), SITE(106820)); (num(t158449) - (num(w_72827) * num(m3_72829))); })), get(T5_72826, NM(8), SITE(106821))}; invoke(t158447, NM(187), SITE(106822), t158448, uint32_t(2)); }); });
(void)({ const Value t158450 = c2_72828; ({ const Value t158451[] = {({ Value t158452 = get(T5_72826, NM(114), SITE(106823)); add(t158452, Value((num(w_72827) * num(m3_72829)))); }), get(T5_72826, NM(8), SITE(106824))}; invoke(t158450, NM(186), SITE(106825), t158451, uint32_t(2)); }); });
(void)({ const Value t158453 = c2_72828; ({ const Value t158454[] = {({ Value t158455 = get(T5_72826, NM(114), SITE(106826)); add(t158455, Value((num(add(w_72827, Value((1.4 * (r_72834 + 8.0))))) * num(m3_72829)))); }), ({ Value t158456 = get(T5_72826, NM(8), SITE(106827)); add(t158456, Value(((r_72834 + 8.0) * num(m3_72829)))); })}; invoke(t158453, NM(186), SITE(106828), t158454, uint32_t(2)); }); });
{ double e_72838 = n3_72830;
for (; (e_72838 >= 0.0); (e_72838 = (e_72838 - 1.0))) {
(void)({ const Value t158458 = c2_72828; ({ const Value t158459[] = {({ Value t158461 = get(T5_72826, NM(114), SITE(106829)); add(t158461, Value((({ double t158460 = f11788(Value(e_72838), i_72825, w_72827, n3_72830); (t158460 - num(get(i_72825, NM(78), SITE(106830)))); }) * num(m3_72829)))); }), ({ Value t158463 = ({ Value t158462 = get(T5_72826, NM(8), SITE(106831)); add(t158462, Value(Jmax(0.0, num(element(low9_72832, e_72838))))); }); add(t158463, Value((8.0 * num(m3_72829)))); })}; invoke(t158458, NM(186), SITE(106832), t158459, uint32_t(2)); }); });
} }
(void)({ const Value t158464 = c2_72828; ({ const Value t158465[] = {Value(({ Value t158466 = get(T5_72826, NM(114), SITE(106833)); (num(t158466) - (num(add(w_72827, Value((1.4 * (l_72833 + 8.0))))) * num(m3_72829))); })), ({ Value t158467 = get(T5_72826, NM(8), SITE(106834)); add(t158467, Value(((l_72833 + 8.0) * num(m3_72829)))); })}; invoke(t158464, NM(186), SITE(106835), t158465, uint32_t(2)); }); });
(void)({ const Value t158468 = c2_72828; invoke(t158468, NM(185), SITE(106836), nullptr, uint32_t(0)); });
(void)({ const Value t158469 = get(T5_72826, NM(1327), SITE(106837)); set(c2_72828, NM(27), t158469, SITE(106838)); t158469; });
(void)({ const Value t158470 = c2_72828; invoke(t158470, NM(182), SITE(106839), nullptr, uint32_t(0)); });
(void)({ const Value t158473 = ({ const Value t158471 = K_72824; ({ const Value t158472[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t158471, NM(263), SITE(106840), t158472, uint32_t(2)); }); }); set(c2_72828, NM(27), t158473, SITE(106841)); t158473; });
(void)({ const Value t158474 = c2_72828; invoke(t158474, NM(182), SITE(106842), nullptr, uint32_t(0)); });
return undefined;
}
// function 76228
Value w11857(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73033 = c.fn->held_()[0]; const Value P15_73034 = c.fn->held_()[1]; const Value mat5_73035 = c.fn->held_()[2];   
{ double e_73037 = 0.0;
for (; (e_73037 < 5.0); (e_73037 = (e_73037 + 1.0))) {
{
double x_73038 = ((-1.7) + (e_73037 * 0.82)); Value q2_73039 = ({ Value t159027 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t159027, Jmod(double(i32(num(({ double t159026 = e_73037; add(Value(t159026), get(S37_73033, NM(141), SITE(107181))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t159028 = P15_73034; ({ const Value t159029[] = {Value(x_73038), Value(1.68), Value(0.32), ({ const Value t159030[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_73035, undefined, t159030, uint32_t(1)); })}; invoke(t159028, NM(262), SITE(107182), t159029, uint32_t(4)); }); });
(void)({ const Value t159031 = P15_73034; ({ const Value t159032[] = {Value(x_73038), Value(1.68), Value(0.2), ({ const Value t159033[] = {q2_73039}; call(mat5_73035, undefined, t159033, uint32_t(1)); }), Value(false)}; invoke(t159031, NM(262), SITE(107183), t159032, uint32_t(5)); }); });
(void)({ const Value t159034 = P15_73034; ({ const Value t159035[] = {Value(x_73038), Value(1.68), Value(0.09), ({ const Value t159036[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_73035, undefined, t159036, uint32_t(1)); }), Value(false)}; invoke(t159034, NM(262), SITE(107184), t159035, uint32_t(5)); }); });
}
} }
(void)({ const Value t159037[] = {S37_73033, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2482, undefined, t159037, uint32_t(4)); });
{ double e_73040 = 0.0;
for (; (e_73040 < 6.0); (e_73040 = (e_73040 + 1.0))) {
{
double x_73041 = ((-1.6) + (e_73040 * 0.62)); double k_73042 = Jmod(num(({ double t159039 = e_73040; add(Value(t159039), get(S37_73033, NM(141), SITE(107185))); })), 3.0);
if ((k_73042 == 0.0)) { (void)({ const Value t159040 = P15_73034; ({ const Value t159041[] = {listed({listed({Value((x_73041 - 0.14)), Value(0.7)}), listed({Value((x_73041 - 0.1)), Value(1.16)}), listed({Value((x_73041 + 0.1)), Value(1.16)}), listed({Value((x_73041 + 0.14)), Value(0.7)})}), ({ const Value t159042[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_73035, undefined, t159042, uint32_t(1)); })}; invoke(t159040, NM(275), SITE(107186), t159041, uint32_t(2)); }); });
 } else { if ((k_73042 == 1.0)) { (void)({ const Value t159043 = P15_73034; ({ const Value t159044[] = {listed({listed({listed({Value((x_73041 - 0.14)), Value(0.7)}), listed({Value((x_73041 - 0.12)), Value(0.94)}), listed({Value((x_73041 + 0.1)), Value(0.96)}), listed({Value((x_73041 + 0.1)), Value(0.7)})}), listed({listed({Value((x_73041 + 0.08)), Value(0.95)}), listed({Value((x_73041 + 0.16)), Value(1.24)})})}), ({ const Value t159045[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_73035, undefined, t159045, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_73033, NM(265), SITE(107187))))))}; invoke(t159043, NM(276), SITE(107188), t159044, uint32_t(3)); }); });
 } else { (void)f2824(S37_73033, x_73041, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2824(S37_73033, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2824(S37_73033, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// function 76348
Value w11871(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73081 = c.fn->held_()[0]; const Value r_73084 = c.fn->held_()[1]; const Value P15_73082 = c.fn->held_()[2]; const Value mat5_73083 = c.fn->held_()[3];   
(void)f2822(S37_73081, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2486, 5.0, MISSING);
if (less(({ const Value t159197[] = {Value(3.0)}; call(r_73084, undefined, t159197, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_73085 = 0.0;
for (; (e_73085 < 4.0); (e_73085 = (e_73085 + 1.0))) {
{
(void)({ const Value t159199 = P15_73082; ({ const Value t159200[] = {listed({listed({Value((0.02 + (e_73085 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_73085 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_73085 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_73085 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_73085 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_73085 * 0.4))), Value(0.67)})}), ({ const Value t159201[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_73083, undefined, t159201, uint32_t(1)); })}; invoke(t159199, NM(275), SITE(107269), t159200, uint32_t(2)); }); });
(void)({ const Value t159202[] = {S37_73081, Value((0.12 + (e_73085 * 0.4))), Value(1.02)}; call(G.tuft2_2493, undefined, t159202, uint32_t(3)); });
}
} }
} else {
(void)f2822(S37_73081, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_73086 = 0.0;
for (; (e_73086 < 4.0); (e_73086 = (e_73086 + 1.0))) {
(void)({ const Value t159204 = P15_73082; ({ const Value t159205[] = {listed({listed({Value(((-1.5) + (e_73086 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_73086 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_73086 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_73086 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_73086 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_73086 * 0.84))), Value(0.02)})}), ({ const Value t159206[] = {({ Value t159207 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t159207, double(i32(e_73086) & i32(1.0))); })}; call(mat5_73083, undefined, t159206, uint32_t(1)); })}; invoke(t159204, NM(275), SITE(107270), t159205, uint32_t(2)); }); });
} }
return undefined;
}
// tusam 76866
Value w11945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159840[] = {Value(6.0), ({ const Value t159841[] = {Value(function(w11946, "", 1, {}, 2))}; call(G.mid3_2542, undefined, t159841, uint32_t(1)); })}; call(G.set7_2521, undefined, t159840, uint32_t(2)); });
}
// function 77618
Value w11975(const Call& c) { (void)c;   Box* w_73591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_73590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_73594 = num(c.fn->held_()[2]);  Value a2_73595 = c[0]; 
return listed({listed({Value((num(a2_73595) * num(w_73591->v))), y_73590->v}), listed({Value((num(a2_73595) * num(w_73591->v))), add(y_73590->v, Value(h4_73594))})});
}
// ricedry 78509
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_74242 = c[0]; Value q2_74243 = c[1]; Value T5_74244 = c[2]; 
double z_74245 = (num(get(K_74242, NM(1510), SITE(109199))) - 0.2); const Value t162292 = K_74242; needObject(t162292); Value c2_74246 = get(t162292, NM(160), SITE(109200)); Value css12_74247 = get(t162292, NM(263), SITE(109201)); double w_74248 = (7.0 + (5.0 * num(({ const Value t162293 = T5_74244; ({ const Value t162294[] = {Value(1.0)}; invoke(t162293, NM(158), SITE(109202), t162294, uint32_t(1)); }); })))); double a2_74249 = (num(get(q2_74243, NM(78), SITE(109203))) - w_74248); Value b_74250 = add(get(q2_74243, NM(78), SITE(109204)), Value(w_74248));
(void)({ const Value t162295 = c2_74246; invoke(t162295, NM(180), SITE(109205), nullptr, uint32_t(0)); });
{ double e_74253 = 0.0;
for (; (e_74253 <= 10.0); (e_74253 = (e_74253 + 1.0))) {
{
Value X_74254 = ({ const Value t162297[] = {Value(a2_74249), b_74250, Value((e_74253 / 10.0))}; call(G.mix3_257, undefined, t162297, uint32_t(3)); });
(void)({ const Value t162298 = c2_74246; ({ const Value t162299[] = {({ const Value t162300 = K_74242; ({ const Value t162301[] = {X_74254, Value((z_74245 + 2.2))}; invoke(t162300, NM(323), SITE(109206), t162301, uint32_t(2)); }); }), ({ const Value t162302 = K_74242; ({ const Value t162303[] = {f12040(X_74254, K_74242), Value((z_74245 + 2.2))}; invoke(t162302, NM(324), SITE(109207), t162303, uint32_t(2)); }); })}; invoke(t162298, NM(186), SITE(109208), t162299, uint32_t(2)); }); });
}
} }
{ double e_74255 = 10.0;
for (; (e_74255 >= 0.0); (e_74255 = (e_74255 - 1.0))) {
{
Value X_74256 = ({ const Value t162305[] = {Value(a2_74249), b_74250, Value((e_74255 / 10.0))}; call(G.mix3_257, undefined, t162305, uint32_t(3)); });
(void)({ const Value t162306 = c2_74246; ({ const Value t162307[] = {({ const Value t162308 = K_74242; ({ const Value t162309[] = {X_74256, Value(z_74245)}; invoke(t162308, NM(323), SITE(109209), t162309, uint32_t(2)); }); }), ({ const Value t162310 = K_74242; ({ const Value t162311[] = {f12040(X_74256, K_74242), Value(z_74245)}; invoke(t162310, NM(324), SITE(109210), t162311, uint32_t(2)); }); })}; invoke(t162306, NM(186), SITE(109211), t162307, uint32_t(2)); }); });
}
} }
(void)({ const Value t162312 = c2_74246; invoke(t162312, NM(185), SITE(109212), nullptr, uint32_t(0)); });
(void)({ const Value t162318 = ({ const Value t162313[] = {({ const Value t162314 = K_74242; ({ const Value t162315[] = {({ const Value t162316 = get(K_74242, NM(192), SITE(109213)); ({ const Value t162317[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t162316, NM(297), SITE(109214), t162317, uint32_t(1)); }); }), get(get(K_74242, NM(192), SITE(109215)), NM(79), SITE(109216)), Value(0.08)}; invoke(t162314, NM(264), SITE(109217), t162315, uint32_t(3)); }); })}; call(css12_74247, undefined, t162313, uint32_t(1)); }); set(c2_74246, NM(27), t162318, SITE(109218)); t162318; });
(void)({ const Value t162319 = c2_74246; invoke(t162319, NM(182), SITE(109219), nullptr, uint32_t(0)); });
(void)({ const Value t162321 = ({ const Value t162320[] = {get(K_74242, NM(49), SITE(109220)), Value(0.4)}; call(css12_74247, undefined, t162320, uint32_t(2)); }); set(c2_74246, NM(179), t162321, SITE(109221)); t162321; });
(void)({ const double t162322 = 0.8; set(c2_74246, NM(183), Value(t162322), SITE(109222)); t162322; });
(void)({ const Value t162323 = c2_74246; invoke(t162323, NM(184), SITE(109223), nullptr, uint32_t(0)); });
(void)({ const Value t162324 = c2_74246; invoke(t162324, NM(180), SITE(109224), nullptr, uint32_t(0)); });
{ double e_74257 = 1.0;
for (; (e_74257 < 6.0); (e_74257 = (e_74257 + 1.0))) {
{
double zz_74258 = (z_74245 + ((2.2 * e_74257) / 6.0));
(void)({ const Value t162326 = c2_74246; ({ const Value t162327[] = {({ const Value t162328 = K_74242; ({ const Value t162329[] = {Value((a2_74249 + 0.4)), Value(zz_74258)}; invoke(t162328, NM(323), SITE(109225), t162329, uint32_t(2)); }); }), ({ const Value t162330 = K_74242; ({ const Value t162331[] = {f12040(Value(a2_74249), K_74242), Value(zz_74258)}; invoke(t162330, NM(324), SITE(109226), t162331, uint32_t(2)); }); })}; invoke(t162326, NM(187), SITE(109227), t162327, uint32_t(2)); }); });
(void)({ const Value t162332 = c2_74246; ({ const Value t162333[] = {({ const Value t162334 = K_74242; ({ const Value t162335[] = {Value((num(b_74250) - 0.4)), Value(zz_74258)}; invoke(t162334, NM(323), SITE(109228), t162335, uint32_t(2)); }); }), ({ const Value t162336 = K_74242; ({ const Value t162337[] = {f12040(b_74250, K_74242), Value(zz_74258)}; invoke(t162336, NM(324), SITE(109229), t162337, uint32_t(2)); }); })}; invoke(t162332, NM(186), SITE(109230), t162333, uint32_t(2)); }); });
}
} }
(void)({ const Value t162341 = ({ const Value t162338[] = {({ const Value t162339 = get(K_74242, NM(192), SITE(109231)); ({ const Value t162340[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t162339, NM(297), SITE(109232), t162340, uint32_t(1)); }); }), Value(0.5)}; call(css12_74247, undefined, t162338, uint32_t(2)); }); set(c2_74246, NM(179), t162341, SITE(109233)); t162341; });
(void)({ const double t162342 = 0.7; set(c2_74246, NM(183), Value(t162342), SITE(109234)); t162342; });
(void)({ const Value t162343 = c2_74246; invoke(t162343, NM(184), SITE(109235), nullptr, uint32_t(0)); });
(void)({ const Value t162344[] = {K_74242, ({ Value t162345 = get(q2_74243, NM(78), SITE(109236)); add(t162345, Value(((w_74248 - 1.0) * std::sin((num(get(K_74242, NM(154), SITE(109237))) * 0.08))))); }), Value((z_74245 + 1.4)), get(q2_74243, NM(141), SITE(109238)), made(SHAPE(1841), {Value((num(get(K_74242, NM(154), SITE(109239))) * 1.8)), Value(((std::cos((num(get(K_74242, NM(154), SITE(109240))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(952)})}; call(G.farmer_2562, undefined, t162344, uint32_t(5)); });
return undefined;
}
// caverock 79904
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_74668 = c[0]; Value i_74669 = c[1]; Value T5_74670 = c[2]; 
const Value t163403 = T5_74670; needObject(t163403); Value r_74671 = get(t163403, NM(158), SITE(109953)); Value P15_74672 = ({ const Value t163404[] = {K_74668, T5_74670, Value((less(({ const Value t163405[] = {Value(1.0)}; call(r_74671, undefined, t163405, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2589, undefined, t163404, uint32_t(4)); }); const Value t163406 = K_74668; needObject(t163406); Value c2_74673 = get(t163406, NM(160), SITE(109954)); double W9_74674 = (17.0 + (5.0 * num(({ const Value t163407[] = {Value(2.0)}; call(r_74671, undefined, t163407, uint32_t(1)); })))); double H6_74675 = (20.0 + (9.0 * num(({ const Value t163408[] = {Value(3.0)}; call(r_74671, undefined, t163408, uint32_t(1)); })))); Value st4_74676 = ({ const Value t163409 = T5_74670; ({ const Value t163410[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t163409, NM(270), SITE(109955), t163410, uint32_t(1)); }); }); Value dk_74677 = ({ const Value t163411 = T5_74670; ({ const Value t163412[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t163411, NM(270), SITE(109956), t163412, uint32_t(1)); }); }); Value leaf4_74678 = ({ const Value t163413 = T5_74670; ({ const Value t163414[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t163413, NM(270), SITE(109957), t163414, uint32_t(1)); }); }); Value leaf22_74679 = ({ const Value t163415 = T5_74670; ({ const Value t163416[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t163415, NM(270), SITE(109958), t163416, uint32_t(1)); }); }); Value l_74680 = listed({listed({Value(((-W9_74674) - 2.0)), Value((-1.0))})});
{ double e_74684 = 0.0;
for (; (e_74684 <= 14.0); (e_74684 = (e_74684 + 1.0))) {
{
double u_74685 = (((e_74684 / 14.0) * 2.0) - 1.0); double h4_74686 = ((H6_74675 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74685), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t163418[] = {Value((20.0 + e_74684))}; call(r_74671, undefined, t163418, uint32_t(1)); })) - 0.5))));
(void)({ const Value t163419 = l_74680; ({ const Value t163420[] = {listed({Value((u_74685 * W9_74674)), Value(Jmax(0.4, h4_74686))})}; invoke(t163419, NM(2), SITE(109959), t163420, uint32_t(1)); }); });
}
} }
(void)({ const Value t163421 = l_74680; ({ const Value t163422[] = {listed({Value((W9_74674 + 2.0)), Value((-1.0))})}; invoke(t163421, NM(2), SITE(109960), t163422, uint32_t(1)); }); });
(void)({ const Value t163423 = P15_74672; ({ const Value t163424[] = {l_74680, st4_74676}; invoke(t163423, NM(275), SITE(109961), t163424, uint32_t(2)); }); });
{ double e_74687 = 0.0;
for (; (e_74687 < 7.0); (e_74687 = (e_74687 + 1.0))) {
{
double a2_74688 = (((num(({ const Value t163426[] = {Value((40.0 + e_74687))}; call(r_74671, undefined, t163426, uint32_t(1)); })) - 0.5) * 1.6) * W9_74674); double b_74689 = (H6_74675 * (0.35 + (0.5 * num(({ const Value t163427[] = {Value((50.0 + e_74687))}; call(r_74671, undefined, t163427, uint32_t(1)); })))));
(void)({ const Value t163428 = P15_74672; ({ const Value t163429[] = {listed({listed({Value(a2_74688), Value(b_74689)}), listed({Value((a2_74688 + 1.4)), Value((b_74689 + 1.0))}), listed({Value((a2_74688 + 2.0)), Value((b_74689 - 3.0))}), listed({Value((a2_74688 + 1.2)), Value((b_74689 - 6.4))}), listed({Value((a2_74688 + 0.3)), Value((b_74689 - 4.0))})}), dk_74677, Value(false)}; invoke(t163428, NM(275), SITE(109962), t163429, uint32_t(3)); }); });
}
} }
(void)({ const Value t163430 = P15_74672; ({ const Value t163431[] = {({ const Value t163432 = global(NM(175), SITE(109963)); ({ const Value t163433[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12103, "", 2, {r_74671, Value(W9_74674), Value(H6_74675)}, 2))}; invoke(t163432, NM(131), SITE(109964), t163433, uint32_t(2)); }); }), ({ const Value t163434[] = {K_74668, Value(0.32)}; call(G.shade5_2590, undefined, t163434, uint32_t(2)); }), Value(0.9)}; invoke(t163430, NM(276), SITE(109965), t163431, uint32_t(3)); }); });
{ double e_74694 = 0.0;
for (; (e_74694 < 11.0); (e_74694 = (e_74694 + 1.0))) {
{
double u_74695 = (((e_74694 / 10.0) * 2.0) - 1.0); double h4_74696 = (H6_74675 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_74695), 3.4))), 0.6));
(void)({ const Value t163436 = P15_74672; ({ const Value t163437[] = {({ const Value t163438[] = {({ Value t163439 = get(i_74669, NM(137), SITE(109966)); add(t163439, Value(e_74694)); }), Value((u_74695 * W9_74674)), Value(Jmax(1.4, (h4_74696 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t163440[] = {Value((100.0 + e_74694))}; call(r_74671, undefined, t163440, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t163441[] = {Value((112.0 + e_74694))}; call(r_74671, undefined, t163441, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t163438, uint32_t(7)); }), (truthy(double(i32(e_74694) & i32(1.0))) ? leaf4_74678 : leaf22_74679)}; invoke(t163436, NM(275), SITE(109967), t163437, uint32_t(2)); }); });
}
} }
double cy_74681 = 5.4;
(void)({ const Value t163442 = P15_74672; ({ const Value t163443[] = {listed({listed({Value((-4.4)), Value(cy_74681)}), listed({Value((-5.0)), Value((cy_74681 + 4.6)), Value((-1.6)), Value((cy_74681 + 6.0))}), listed({Value(1.4), Value((cy_74681 + 6.8)), Value(3.6), Value((cy_74681 + 4.0))}), listed({Value(4.6), Value((cy_74681 + 2.0)), Value(3.8), Value(cy_74681)})}), ({ const Value t163444 = K_74668; ({ const Value t163445[] = {({ const Value t163446 = K_74668; ({ const Value t163447[] = {G.BLACK12_2587, get(get(K_74668, NM(192), SITE(109968)), NM(79), SITE(109969)), Value(0.4)}; invoke(t163446, NM(264), SITE(109970), t163447, uint32_t(3)); }); }), Value(0.92)}; invoke(t163444, NM(263), SITE(109971), t163445, uint32_t(2)); }); })}; invoke(t163442, NM(513), SITE(109972), t163443, uint32_t(2)); }); });
{ double e_74697 = 0.0;
for (; (e_74697 < 5.0); (e_74697 = (e_74697 + 1.0))) {
(void)({ const Value t163449 = P15_74672; ({ const Value t163450[] = {listed({listed({Value(((-3.0) + (e_74697 * 1.4))), Value(((cy_74681 + 5.6) - (0.3 * std::fabs((e_74697 - 2.0)))))}), listed({Value(((-2.7) + (e_74697 * 1.4))), add(Value((cy_74681 + 3.8)), ({ const Value t163451[] = {Value((130.0 + e_74697))}; call(r_74671, undefined, t163451, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_74697 * 1.4))), Value(((cy_74681 + 5.6) - (0.3 * std::fabs((e_74697 - 2.0)))))})}), st4_74676, Value(false)}; invoke(t163449, NM(275), SITE(109973), t163450, uint32_t(3)); }); });
} }
Value gold2_74682 = ({ const Value t163452 = T5_74670; ({ const Value t163453[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t163452, NM(270), SITE(109974), t163453, uint32_t(1)); }); });
(void)({ const Value t163454 = P15_74672; ({ const Value t163455[] = {listed({listed({Value((-1.4)), Value(cy_74681)}), listed({Value((-1.5)), Value((cy_74681 + 0.6)), Value((-0.6)), Value((cy_74681 + 0.7))}), listed({Value((-0.8)), Value((cy_74681 + 1.7)), Value((-0.3)), Value((cy_74681 + 1.9))}), listed({Value((-0.4)), Value((cy_74681 + 2.5)), Value(0.0), Value((cy_74681 + 2.8))}), listed({Value(0.4), Value((cy_74681 + 2.5)), Value(0.3), Value((cy_74681 + 1.9))}), listed({Value(0.8), Value((cy_74681 + 1.7)), Value(0.6), Value((cy_74681 + 0.7))}), listed({Value(1.5), Value((cy_74681 + 0.6)), Value(1.4), Value(cy_74681)})}), gold2_74682}; invoke(t163454, NM(513), SITE(109975), t163455, uint32_t(2)); }); });
if (less(get(get(K_74668, NM(192), SITE(109976)), NM(224), SITE(109977)), Value(0.01), 1)) {
{
(void)({ const Value t163456[] = {K_74668, ({ const Value t163457 = P15_74672; ({ const Value t163458[] = {Value(0.0)}; invoke(t163457, NM(114), SITE(109978), t163458, uint32_t(1)); }); }), ({ const Value t163459 = P15_74672; ({ const Value t163460[] = {Value((cy_74681 + 1.6))}; invoke(t163459, NM(271), SITE(109979), t163460, uint32_t(1)); }); }), Value((5.0 * num(get(T5_74670, NM(265), SITE(109980))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_74668, NM(192), SITE(109981)), NM(224), SITE(109982)))))}; call(G.glow3_2514, undefined, t163456, uint32_t(6)); });
(void)({ const Value t163461[] = {K_74668, P15_74672, listed({listed({Value((-3.0)), Value((cy_74681 + 0.5))}), listed({Value(3.0), Value((cy_74681 + 0.5))})}), G.WARM15_2586, Value(1.0), Value(1.2)}; call(G.lampRow_2569, undefined, t163461, uint32_t(6)); });
}
}
(void)({ const Value t163462 = P15_74672; ({ const Value t163463[] = {listed({listed({Value(3.6), Value((cy_74681 + 0.1))}), listed({Value((-4.6)), Value((cy_74681 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t163464 = T5_74670; ({ const Value t163465[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t163464, NM(270), SITE(109983), t163465, uint32_t(1)); }); })}; invoke(t163462, NM(275), SITE(109984), t163463, uint32_t(2)); }); });
(void)({ const Value t163466 = P15_74672; ({ const Value t163467[] = {({ Arr* t163468 = array(2); t163468->push(listed({listed({Value((-4.6)), Value((cy_74681 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t163468, ({ const Value t163469 = global(NM(175), SITE(109985)); ({ const Value t163470[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12104, "", 2, {Value(cy_74681)}, 2))}; invoke(t163469, NM(131), SITE(109986), t163470, uint32_t(2)); }); })); Value{t163468}; }), ({ const Value t163471 = T5_74670; ({ const Value t163472[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t163471, NM(270), SITE(109987), t163472, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74670, NM(265), SITE(109988))))))}; invoke(t163466, NM(276), SITE(109989), t163467, uint32_t(3)); }); });
Value f3_74683 = Value(array());
{ double e_74700 = 0.0;
for (; (e_74700 <= 8.0); (e_74700 = (e_74700 + 1.0))) {
(void)({ const Value t163474 = f3_74683; ({ const Value t163475[] = {listed({Value((4.0 + (e_74700 * 1.1))), Value(({ double t163476 = ((cy_74681 + 4.0) - (e_74700 * 0.55)); (t163476 - (0.7 * std::sin(((e_74700 / 8.0) * M_PI)))); }))})}; invoke(t163474, NM(2), SITE(109990), t163475, uint32_t(1)); }); });
} }
(void)({ const Value t163477 = P15_74672; ({ const Value t163478[] = {listed({f3_74683}), get(T5_74670, NM(49), SITE(109991)), Value(0.7)}; invoke(t163477, NM(276), SITE(109992), t163478, uint32_t(3)); }); });
(void)({ const Value t163479 = f3_74683; ({ const Value t163480[] = {Value(function(w12105, "", 2, {P15_74672, K_74668, T5_74670}, 2))}; invoke(t163479, NM(21), SITE(109993), t163480, uint32_t(1)); }); });
if ((less(get(T5_74670, NM(265), SITE(109994)), Value(3.0), 1) && less(get(get(K_74668, NM(192), SITE(109995)), NM(224), SITE(109996)), Value(0.7), 0))) {
{
(void)({ const Value t163481 = K_74668; ({ const Value t163482[] = {Value(({ Value t163483 = get(i_74669, NM(78), SITE(109997)); (num(t163483) - (num(get(P15_74672, NM(145), SITE(109998))) * 13.5)); })), Value((num(get(i_74669, NM(139), SITE(109999))) - 1.6)), ({ Obj* t163484 = object(3); copyInto(t163484, ({ const Value t163485 = K_74668; ({ const Value t163486[] = {get(i_74669, NM(137), SITE(110000))}; invoke(t163485, NM(379), SITE(110001), t163486, uint32_t(1)); }); })); t163484->put(NM(145), get(P15_74672, NM(145), SITE(110002))); t163484->put(NM(58), TX(950)); Value{t163484}; })}; invoke(t163481, NM(157), SITE(110003), t163482, uint32_t(3)); }); });
(void)({ const Value t163487 = K_74668; ({ const Value t163488[] = {Value(({ Value t163489 = get(i_74669, NM(78), SITE(110004)); (num(t163489) - (num(get(P15_74672, NM(145), SITE(110005))) * 14.6)); })), Value((num(get(i_74669, NM(139), SITE(110006))) - 1.6)), ({ Obj* t163490 = object(3); copyInto(t163490, ({ const Value t163491 = K_74668; ({ const Value t163492[] = {add(get(i_74669, NM(137), SITE(110007)), Value(3.0))}; invoke(t163491, NM(379), SITE(110008), t163492, uint32_t(1)); }); })); t163490->put(NM(145), get(P15_74672, NM(145), SITE(110009))); t163490->put(NM(164), Value(0.64)); Value{t163490}; })}; invoke(t163487, NM(157), SITE(110010), t163488, uint32_t(3)); }); });
}
}
(void)({ c2_74673; undefined; });
return undefined;
}
// berrystall 80675
Value w12169(const Call& c) { Globals& G = *now_; (void)c;     Value K_75249 = c[0]; Value q2_75250 = c[1]; Value T5_75251 = c[2]; 
Value P15_75252 = ({ const Value t165172[] = {K_75249, get(T5_75251, NM(7), SITE(110984)), get(T5_75251, NM(8), SITE(110985)), get(T5_75251, NM(265), SITE(110986)), get(T5_75251, NM(269), SITE(110987))}; call(G.pen5_2513, undefined, t165172, uint32_t(5)); }); Value f3_75253 = get(T5_75251, NM(182), SITE(110988)); const Value t165173 = K_75249; needObject(t165173); Value L3_75254 = get(t165173, NM(192), SITE(110989));
(void)({ const Value t165174 = T5_75251; ({ const Value t165175[] = {get(T5_75251, NM(7), SITE(110990)), get(T5_75251, NM(8), SITE(110991)), Value(2.4)}; invoke(t165174, NM(341), SITE(110992), t165175, uint32_t(3)); }); });
(void)({ const double t165176 = 0.9; set(get(K_75249, NM(160), SITE(110993)), NM(183), Value(t165176), SITE(110994)); t165176; });
(void)({ const Value t165177 = P15_75252; ({ const Value t165178[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t165179[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_75253, undefined, t165179, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_75251, NM(265), SITE(110995))))))}; invoke(t165177, NM(276), SITE(110996), t165178, uint32_t(3)); }); });
{ double e_75255 = 0.0;
for (; (e_75255 < 8.0); (e_75255 = (e_75255 + 1.0))) {
(void)({ const Value t165181 = P15_75252; ({ const Value t165182[] = {listed({listed({Value(((-2.6) + (e_75255 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_75255 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_75255 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_75255 * 0.65))), Value(2.3)})}), ({ const Value t165183[] = {(truthy(double(i32(e_75255) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_75253, undefined, t165183, uint32_t(1)); }), Value(false)}; invoke(t165181, NM(275), SITE(110997), t165182, uint32_t(3)); }); });
} }
(void)({ const Value t165184 = P15_75252; ({ const Value t165185[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t165184, NM(276), SITE(110998), t165185, uint32_t(1)); }); });
(void)({ const Value t165186 = K_75249; ({ const Value t165187[] = {add(get(q2_75250, NM(78), SITE(110999)), Value(0.5)), add(get(q2_75250, NM(139), SITE(111000)), Value(0.4)), ({ Obj* t165188 = object(4); copyInto(t165188, ({ const Value t165189 = K_75249; ({ const Value t165190[] = {get(q2_75250, NM(141), SITE(111001))}; invoke(t165189, NM(379), SITE(111002), t165190, uint32_t(1)); }); })); t165188->put(NM(145), Value((-1.0))); t165188->put(NM(104), Value(3.0)); t165188->put(NM(144), TX(70)); Value{t165188}; })}; invoke(t165186, NM(157), SITE(111003), t165187, uint32_t(3)); }); });
(void)({ const Value t165191 = P15_75252; ({ const Value t165192[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t165193[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_75253, undefined, t165193, uint32_t(1)); })}; invoke(t165191, NM(113), SITE(111004), t165192, uint32_t(5)); }); });
{ double j_75256 = 0.0;
for (; (j_75256 < 4.0); (j_75256 = (j_75256 + 1.0))) {
{
(void)({ const Value t165195 = P15_75252; ({ const Value t165196[] = {Value(((-1.9) + j_75256)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t165197[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_75253, undefined, t165197, uint32_t(1)); })}; invoke(t165195, NM(113), SITE(111005), t165196, uint32_t(5)); }); });
{ double e_75257 = 0.0;
for (; (e_75257 < 5.0); (e_75257 = (e_75257 + 1.0))) {
(void)({ const Value t165199 = P15_75252; ({ const Value t165200[] = {Value(({ double t165201 = ((-1.76) + j_75256); (t165201 + (e_75257 * 0.13)); })), Value((1.02 + (double(i32(e_75257) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t165202[] = {((j_75256 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_75256 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_75253, undefined, t165202, uint32_t(1)); }), Value(false)}; invoke(t165199, NM(262), SITE(111006), t165200, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t165203 = T5_75251; ({ const Value t165204[] = {Value(1.0)}; invoke(t165203, NM(158), SITE(111007), t165204, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165205 = K_75249; ({ const Value t165206[] = {Value((num(get(q2_75250, NM(78), SITE(111008))) - 3.0)), get(q2_75250, NM(139), SITE(111009)), ({ Obj* t165207 = object(3); copyInto(t165207, ({ const Value t165208 = K_75249; ({ const Value t165209[] = {add(get(q2_75250, NM(141), SITE(111010)), Value(2.0))}; invoke(t165208, NM(379), SITE(111011), t165209, uint32_t(1)); }); })); t165207->put(NM(145), Value(1.0)); t165207->put(NM(58), TX(949)); Value{t165207}; })}; invoke(t165205, NM(157), SITE(111012), t165206, uint32_t(3)); }); });
}
if (less(get(L3_75254, NM(224), SITE(111013)), Value(0.01), 1)) {
(void)({ const Value t165210[] = {K_75249, P15_75252, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM15_2586, Value(1.0), Value(1.8)}; call(G.lampRow_2569, undefined, t165210, uint32_t(6)); });
}
return undefined;
}
// function 80984
Value w12205(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75470 = c.fn->held_()[0];  Value j_75474 = c[0]; 
return Value(less(({ const Value t165733[] = {sd_75470, Value(2510.0), j_75474}; call(G.hash_260, undefined, t165733, uint32_t(3)); }), Value(0.9), 0));
}
// function 82398
Value w12316(const Call& c) { Globals& G = *now_; (void)c;   const Value b_76249 = c.fn->held_()[0]; const Value t_76250 = c.fn->held_()[1];  Value q2_76251 = c[0]; Value i_76252 = c[1]; 
return ({ const Value t168020[] = {q2_76251, element(b_76249, i_76252), t_76250}; call(G.mix3_257, undefined, t168020, uint32_t(3)); });
}
// dry 83084
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value d_76387 = c[0]; 
return Value(((0.22 * num(({ const Value t168150[] = {d_76387}; call(G.capeGreen_2681, undefined, t168150, uint32_t(1)); }))) - 0.06));
}
// species 83605
Value w12379(const Call& c) { (void)c;     Value r_76407 = c[0]; 
return (less(r_76407, Value(0.2), 0) ? listed({TX(8275), Value(1.2), Value(3.0)}) : (less(r_76407, Value(0.5), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : (less(r_76407, Value(0.72), 0) ? listed({TX(8142), Value(9.0), Value(16.0)}) : (less(r_76407, Value(0.84), 0) ? listed({TX(8132), Value(1.4), Value(3.0)}) : listed({TX(124), Value(0.6), Value(2.4)})))));
}
// function 83722
Value w12386(const Call& c) { (void)c;   const Value l_76425 = c.fn->held_()[0]; const Value S37_76424 = c.fn->held_()[1];   
return ({ const Value t168197 = l_76425; ({ const Value t168198[] = {Value(function(w12387, "", 2, {S37_76424}, 2))}; invoke(t168197, NM(21), SITE(112772), t168198, uint32_t(1)); }); });
}
// back 84007
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value K_76541 = c[0]; Value z_76542 = c[1]; 
if (!equal(z_76542, Value(95.0))) {
return undefined;
}
(void)({ const Value t168587[] = {K_76541, Value(84.0), Value(6.4), Value(function(w12425, "", 3, {K_76541}, 2))}; call(G.each2_2706, undefined, t168587, uint32_t(4)); });
return undefined;
}
// bank 84352
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76762 = c[0]; Value X_76763 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t169042[] = {sd_76762, Value(1420.0), Value((num(X_76763) / 2600.0))}; call(G.noise_261, undefined, t169042, uint32_t(3)); })))));
}
// roll3 87514
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78171 = c[0]; Value k_78172 = c[1]; Value X_78173 = c[2]; Value z_78174 = c[3]; 
return Value(({ double t173103 = ({ double t173101 = (num(({ const Value t173099[] = {sd_78171, k_78172, Value((num(X_78173) / ((num(z_78174) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t173099, uint32_t(3)); })) * 0.6); (t173101 + (num(({ const Value t173100[] = {sd_78171, add(k_78172, Value(40.0)), Value((num(X_78173) / ((num(z_78174) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t173100, uint32_t(3)); })) * 0.27)); }); (t173103 + (num(({ const Value t173102[] = {sd_78171, add(k_78172, Value(80.0)), Value((num(X_78173) / ((num(z_78174) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t173102, uint32_t(3)); })) * 0.13)); }));
}
// function 88290
Value w12748(const Call& c) { (void)c;   const double X_78393 = num(c.fn->held_()[0]);  Value __78403 = c[0]; Value e_78404 = c[1]; 
return listed({listed({Value((X_78393 - 0.9)), Value((num(e_78404) * 3.0))}), listed({Value((X_78393 + 0.9)), Value(((num(e_78404) * 3.0) + 3.0))})});
}
// function 88371
Value w12757(const Call& c) { (void)c;     Value __78452 = c[0]; Value e_78453 = c[1]; 
return listed({Value(((-11.0) + (num(e_78453) * 1.8))), Value(3.3)});
}
// assembly 89060
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_78933 = c[0]; Value i_78934 = c[1]; Value T5_78935 = c[2]; 
Value P15_78936 = ({ const Value t175466[] = {K_78933, T5_78935}; call(G.P04_2822, undefined, t175466, uint32_t(2)); }); const Value t175467 = T5_78935; needObject(t175467); Value mat5_78937 = get(t175467, NM(270), SITE(116950)); Value m3_78938 = get(t175467, NM(265), SITE(116951)); Value w_78939 = ({ const Value t175468[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_78937, undefined, t175468, uint32_t(1)); }); Value g_78940 = ({ const Value t175469[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_78937, undefined, t175469, uint32_t(1)); }); Value dk_78941 = ({ const Value t175470[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_78937, undefined, t175470, uint32_t(1)); });
(void)({ const Value t175471 = P15_78936; ({ const Value t175472[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_78940}; invoke(t175471, NM(113), SITE(116952), t175472, uint32_t(5)); }); });
(void)({ const Value t175473 = P15_78936; ({ const Value t175474[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_78939}; invoke(t175473, NM(113), SITE(116953), t175474, uint32_t(5)); }); });
(void)({ const Value t175475 = P15_78936; ({ const Value t175476[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_78940}; invoke(t175475, NM(113), SITE(116954), t175476, uint32_t(5)); }); });
for (Walk t175477(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t175477.next();) { Value x_78942 = t175477.now();
(void)({ const Value t175478 = P15_78936; ({ const Value t175479[] = {Value((num(x_78942) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_78942, Value(0.0), 0) ? g_78940 : dk_78941), Value(less(m3_78938, Value(0.4), 1))}; invoke(t175478, NM(113), SITE(116955), t175479, uint32_t(6)); }); });
}
(void)({ const Value t175480 = P15_78936; ({ const Value t175481[] = {({ const Value t175482 = global(NM(175), SITE(116956)); ({ const Value t175483[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12820, "", 2, {}, 2))}; invoke(t175482, NM(131), SITE(116957), t175483, uint32_t(2)); }); }), w_78939, Value(1.0)}; invoke(t175480, NM(276), SITE(116958), t175481, uint32_t(3)); }); });
(void)({ const Value t175484 = P15_78936; ({ const Value t175485[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t175486[] = {K_78933, Value(0.1)}; call(G.dark2_2824, undefined, t175486, uint32_t(2)); }), Value(false)}; invoke(t175484, NM(275), SITE(116959), t175485, uint32_t(3)); }); });
(void)({ const Value t175487 = P15_78936; ({ const Value t175488[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t175489[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_78937, undefined, t175489, uint32_t(1)); })}; invoke(t175487, NM(262), SITE(116960), t175488, uint32_t(4)); }); });
(void)({ const Value t175490 = P15_78936; ({ const Value t175491[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t175492[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_78937, undefined, t175492, uint32_t(1)); }), Value(false)}; invoke(t175490, NM(513), SITE(116961), t175491, uint32_t(3)); }); });
(void)({ const Value t175493 = P15_78936; ({ const Value t175494[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t175495[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78937, undefined, t175495, uint32_t(1)); }), Value(false)}; invoke(t175493, NM(262), SITE(116962), t175494, uint32_t(5)); }); });
(void)({ const Value t175496 = P15_78936; ({ const Value t175497[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t175498[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78937, undefined, t175498, uint32_t(1)); }), Value(false)}; invoke(t175496, NM(262), SITE(116963), t175497, uint32_t(5)); }); });
(void)({ const Value t175499 = P15_78936; ({ const Value t175500[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_78939}; invoke(t175499, NM(113), SITE(116964), t175500, uint32_t(5)); }); });
(void)({ const Value t175501 = P15_78936; ({ const Value t175502[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t175503[] = {K_78933, Value(0.3)}; call(G.glass_2830, undefined, t175503, uint32_t(2)); })}; invoke(t175501, NM(113), SITE(116965), t175502, uint32_t(5)); }); });
(void)({ const Value t175504 = P15_78936; ({ const Value t175505[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_78940}; invoke(t175504, NM(113), SITE(116966), t175505, uint32_t(5)); }); });
if (less(get(get(K_78933, NM(192), SITE(116967)), NM(224), SITE(116968)), Value(0.01), 1)) {
{
for (Walk t175506(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t175506.next();) { Value x_78945 = t175506.now();
(void)({ const Value t175507[] = {K_78933, ({ const Value t175508 = P15_78936; ({ const Value t175509[] = {x_78945}; invoke(t175508, NM(114), SITE(116969), t175509, uint32_t(1)); }); }), ({ const Value t175510 = P15_78936; ({ const Value t175511[] = {Value(10.0)}; invoke(t175510, NM(271), SITE(116970), t175511, uint32_t(1)); }); }), Value((70.0 * num(m3_78938))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K_78933, NM(192), SITE(116971)), NM(224), SITE(116972)))))}; call(G.glow3_2514, undefined, t175507, uint32_t(6)); });
}
(void)({ const Value t175512[] = {K_78933, P15_78936, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED14_2817}; call(G.lampRow_2569, undefined, t175512, uint32_t(4)); });
if (truthy(double(i32(num(get(i_78934, NM(137), SITE(116973)))) & i32(1.0)))) {
(void)({ const Value t175513 = P15_78936; ({ const Value t175514[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t175515 = K_78933; ({ const Value t175516[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K_78933, NM(192), SITE(116974)), NM(224), SITE(116975)))))}; invoke(t175515, NM(263), SITE(116976), t175516, uint32_t(2)); }); }), Value(false)}; invoke(t175513, NM(113), SITE(116977), t175514, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 89169
Value w12836(const Call& c) { (void)c;     const Value t175774 = listOf(c[0]); Value x_79027 = element(t175774, 0.0); Value y_79028 = element(t175774, 1.0); 
return f12834(x_79027, y_79028);
}
// manateesign 89334
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value K_79130 = c[0]; Value q2_79131 = c[1]; Value T5_79132 = c[2]; 
Value P15_79133 = ({ const Value t176081[] = {K_79130, T5_79132}; call(G.S0_2864, undefined, t176081, uint32_t(2)); }); Value f3_79134 = get(T5_79132, NM(182), SITE(117303));
(void)({ const Value t176082 = P15_79133; ({ const Value t176083[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t176084[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_79134, undefined, t176084, uint32_t(1)); }), Value(1.7)}; invoke(t176082, NM(276), SITE(117304), t176083, uint32_t(3)); }); });
(void)({ const Value t176085 = P15_79133; ({ const Value t176086[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t176087[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_79134, undefined, t176087, uint32_t(1)); })}; invoke(t176085, NM(113), SITE(117305), t176086, uint32_t(5)); }); });
(void)({ const Value t176088 = P15_79133; ({ const Value t176089[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t176090[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_79134, undefined, t176090, uint32_t(1)); }), Value(false)}; invoke(t176088, NM(113), SITE(117306), t176089, uint32_t(6)); }); });
(void)({ const Value t176091 = P15_79133; ({ const Value t176092[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t176093[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_79134, undefined, t176093, uint32_t(1)); })}; invoke(t176091, NM(513), SITE(117307), t176092, uint32_t(2)); }); });
(void)({ const Value t176094 = P15_79133; ({ const Value t176095[] = {TX(7243), Value(0.0), Value(1.66), Value(0.46), ({ const Value t176096 = K_79130; ({ const Value t176097[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t176096, NM(263), SITE(117308), t176097, uint32_t(1)); }); })}; invoke(t176094, NM(39), SITE(117309), t176095, uint32_t(5)); }); });
if (truthy(({ const Value t176098[] = {K_79130}; call(G.day13_2827, undefined, t176098, uint32_t(1)); }))) {
(void)({ const Value t176099 = K_79130; ({ const Value t176100[] = {add(get(q2_79131, NM(78), SITE(117310)), Value(2.0)), get(q2_79131, NM(139), SITE(117311)), ({ Obj* t176101 = object(3); copyInto(t176101, ({ const Value t176102 = K_79130; ({ const Value t176103[] = {get(q2_79131, NM(141), SITE(117312))}; invoke(t176102, NM(379), SITE(117313), t176103, uint32_t(1)); }); })); t176101->put(NM(145), Value(1.0)); t176101->put(NM(58), TX(950)); Value{t176101}; })}; invoke(t176099, NM(157), SITE(117314), t176100, uint32_t(3)); }); });
}
return undefined;
}
// mareandfoal 89524
Value w12874(const Call& c) { (void)c;     Value K_79281 = c[0]; Value q2_79282 = c[1]; Value T5_79283 = c[2]; 
double d_79284 = (less(({ const Value t176532 = T5_79283; ({ const Value t176533[] = {Value(1.0)}; invoke(t176532, NM(158), SITE(117558), t176533, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_79285 = ({ Value t176534 = listed({TX(7568), TX(7569), TX(8435), TX(2164)}); element(t176534, Jmod(double(i32(num(get(q2_79282, NM(141), SITE(117559)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t176535 = K_79281; ({ const Value t176536[] = {TX(1309), get(q2_79282, NM(78), SITE(117560)), get(q2_79282, NM(139), SITE(117561)), made(SHAPE(1684), {Value(d_79284), Value(((std::sin((num(get(K_79281, NM(154), SITE(117562))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_79285, TX(897), get(K_79281, NM(154), SITE(117563))})}; invoke(t176535, NM(1087), SITE(117564), t176536, uint32_t(4)); }); });
(void)({ const Value t176537 = K_79281; ({ const Value t176538[] = {TX(1309), add(get(q2_79282, NM(78), SITE(117565)), Value((2.8 * d_79284))), Value((num(get(q2_79282, NM(139), SITE(117566))) - 0.6)), made(SHAPE(1889), {Value((-d_79284)), Value(0.0), Value(0.56), TX(8553), TX(8554), Value((num(get(K_79281, NM(154), SITE(117567))) * 2.0))})}; invoke(t176537, NM(1087), SITE(117568), t176538, uint32_t(4)); }); });
if (less(({ const Value t176539 = T5_79283; ({ const Value t176540[] = {Value(3.0)}; invoke(t176539, NM(158), SITE(117569), t176540, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t176541 = K_79281; ({ const Value t176542[] = {TX(1309), Value((num(get(q2_79282, NM(78), SITE(117570))) - (6.0 * d_79284))), add(get(q2_79282, NM(139), SITE(117571)), Value(5.0)), made(SHAPE(1684), {Value(d_79284), Value(1.0), TX(714), TX(813), add(get(K_79281, NM(154), SITE(117572)), Value(2.0))})}; invoke(t176541, NM(1087), SITE(117573), t176542, uint32_t(4)); }); });
}
return undefined;
}
// fresh 90865
Value w12982(const Call& c) { (void)c;     Value X_79582 = c[0]; Value t_79583 = c[1]; 
return made(SHAPE(1893), {X_79582, t_79583, Value(0.0), Value(array())});
}
// lock 90913
Value w12986(const Call& c) { (void)c;     Value id_79592 = c[0]; Value gates_79593 = c[1]; Value side7_79594 = c[2]; Value kind3_79595 = c[3]; Value name_79596 = c[4]; Value t177128 = c[5]; if (t177128.undef()) t177128 = Value(object()); Value o_79597 = t177128; 
return ({ Obj* t177129 = object(9); t177129->put(NM(50), id_79592); t177129->put(NM(126), Value((num(element(gates_79593, 0.0)) - 3.0))); t177129->put(NM(127), add(({ const Value t177130 = gates_79593; ({ const Value t177131[] = {Value((-1.0))}; invoke(t177130, NM(54), SITE(117952), t177131, uint32_t(1)); }); }), Value(3.0))); t177129->put(NM(1622), gates_79593); t177129->put(NM(115), side7_79594); t177129->put(NM(1623), Value((num(lengthOf(gates_79593, SITE(117953))) - 1.0))); t177129->put(NM(57), kind3_79595); t177129->put(NM(65), name_79596); copyInto(t177129, o_79597); Value{t177129}; });
}
// glass 91217
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79656 = c[0]; const Value t177223 = c[1]; needObject(t177223); Value put7_79657 = get(t177223, NM(477), SITE(118031)); Value r_79658 = get(t177223, NM(158), SITE(118032)); Value name_79659 = get(t177223, NM(65), SITE(118033)); Value fuel2_79660 = get(t177223, NM(468), SITE(118034)); Value seed2_79661 = get(t177223, NM(137), SITE(118035)); 
double R5_79662 = ({ Value t177227 = ({ const Value t177224[] = {Value((((num(get(c2_79656, NM(192), SITE(118036))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_256, undefined, t177224, uint32_t(3)); }); (num(t177227) * num(({ const Value t177225[] = {Value(0.7), Value(1.0), ({ const Value t177226[] = {seed2_79661, Value(7010.0), get(c2_79656, NM(50), SITE(118037))}; call(G.hash_260, undefined, t177226, uint32_t(3)); })}; call(G.mix3_257, undefined, t177225, uint32_t(3)); }))); }); double zc_79663 = (0.3 * R5_79662); double half6_79664 = std::sqrt(((R5_79662 * R5_79662) - Jpow((zc_79663 - 31.0), 2.0))); double cx_79665 = (num(get(c2_79656, NM(192), SITE(118038))) / 2.0);
(void)({ const Value t177228[] = {TX(61), Value(((cx_79665 - half6_79664) + 98.0)), made(SHAPE(1897), {TX(2), Value((num(add(add(get(c2_79656, NM(129), SITE(118039)), Value(cx_79665)), Value(half6_79664))) - 98.0)), Value(true)})}; call(put7_79657, undefined, t177228, uint32_t(3)); });
Value d_79666 = ({ const Value t177229[] = {TX(649), Value((cx_79665 - half6_79664)), made(SHAPE(1898), {Value((2.0 * half6_79664)), add(add(get(c2_79656, NM(129), SITE(118040)), Value(cx_79665)), Value(half6_79664)), add(get(c2_79656, NM(129), SITE(118041)), Value(cx_79665)), Value(zc_79663), Value(R5_79662), Value((0.36 * R5_79662)), Value(half6_79664), call(name_79659, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t177230[] = {seed2_79661, Value(7003.0), get(c2_79656, NM(50), SITE(118042))}; call(G.hash_260, undefined, t177230, uint32_t(3)); })))))})}; call(put7_79657, undefined, t177229, uint32_t(3)); });
(void)({ Value t177234 = ({ const Value t177231 = get(c2_79656, NM(467), SITE(118044)); ({ const Value t177232[] = {Value(function(w13007, "", 1, {}, 2))}; invoke(t177231, NM(381), SITE(118045), t177232, uint32_t(1)); }); }); ({ const Value t177233 = get(d_79666, NM(65), SITE(118043)); set(t177234, NM(65), t177233, SITE(118046)); t177233; }); });
(void)({ const Value t177235 = d_79666; set(c2_79656, NM(992), t177235, SITE(118047)); t177235; });
(void)({ const Value t177236 = f3147(d_79666, TX(349)); set(d_79666, NM(3121), t177236, SITE(118048)); t177236; });
for (Walk t177237(listed({listed({Value(0.0), Value(((cx_79665 - half6_79664) - 1250.0))}), listed({Value(1.0), Value(((cx_79665 + half6_79664) + 1250.0))})})); t177237.next();) { const Value t177238 = listOf(t177237.now()); Value i_79668 = element(t177238, 0.0); Value x_79669 = element(t177238, 1.0);
if ((less(x_79669, Value(120.0), 1) && less(x_79669, Value((num(get(c2_79656, NM(192), SITE(118049))) - 60.0)), 0))) {
{
Value what_79670 = (truthy(i_79668) ? ({ Value t177240 = listed({TX(8628), TX(8629), TX(7672)}); element(t177240, double(i32((num(({ const Value t177239[] = {seed2_79661, Value(7015.0), get(c2_79656, NM(50), SITE(118050))}; call(G.hash_260, undefined, t177239, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8630));
(void)({ const Value t177241[] = {TX(204), x_79669, made(SHAPE(55), {what_79670, Value((truthy(i_79668) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t177242[] = {seed2_79661, Value(7014.0), get(c2_79656, NM(50), SITE(118051))}; call(G.hash_260, undefined, t177242, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t177243[] = {seed2_79661, add(Value(7016.0), i_79668), get(c2_79656, NM(50), SITE(118052))}; call(G.hash_260, undefined, t177243, uint32_t(3)); }))))), TX(2)})}; call(put7_79657, undefined, t177241, uint32_t(3)); });
}
}
}
(void)({ const Value t177244[] = {Value((cx_79665 + ({ double t177246 = ((less(call(r_79658, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_79664); (t177246 * num(({ const Value t177245[] = {Value(0.34), Value(0.55), call(r_79658, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t177245, uint32_t(3)); }))); }))), TX(349)}; call(fuel2_79660, undefined, t177244, uint32_t(2)); });
return d_79666;
}
// W9 91626
double f13062(double u_79932, Value w_79925) { 
return (num(w_79925) * ((0.34 + (0.16 * Jpow(((2.0 * u_79932) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_79932) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// parasol 92192
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80299 = c[0]; Value w_80300 = c[1]; Value h4_80301 = c[2]; Value sd_80302 = c[3]; 
Value q2_80303 = ({ Value t178527 = listed({listed({Value(214.0), Value(84.0), Value(66.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(140.0), Value(150.0)})}); element(t178527, Jmod(num(sd_80302), 3.0)); });
(void)({ const Value t178528 = B13_80299; ({ const Value t178529[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), G.WHITE18_2982, Value(0.06)}; invoke(t178528, NM(49), SITE(118634), t178529, uint32_t(3)); }); });
(void)({ const Value t178530 = B13_80299; ({ const Value t178531[] = {listed({listed({Value((-1.4)), Value(2.1)}), listed({Value(0.0), Value(3.5), Value(1.4), Value(2.1)})}), q2_80303}; invoke(t178530, NM(275), SITE(118635), t178531, uint32_t(2)); }); });
(void)({ const Value t178532 = B13_80299; ({ const Value t178533[] = {listed({listed({Value((-0.5)), Value(2.1)}), listed({Value((-0.3)), Value(2.7), Value(0.0), Value(2.8)}), listed({Value(0.3), Value(2.7), Value(0.5), Value(2.1)})}), listed({Value(244.0), Value(240.0), Value(228.0)}), Value(0.0)}; invoke(t178532, NM(275), SITE(118636), t178533, uint32_t(3)); }); });
(void)({ const Value t178534 = B13_80299; ({ const Value t178535[] = {Value((-1.8)), Value(0.0), Value(3.4), Value(0.06), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.0)}; invoke(t178534, NM(113), SITE(118637), t178535, uint32_t(6)); }); });
return undefined;
}
// spot3 93430
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value K_80620 = c[0]; Value Q6_80621 = c[1]; Value U2_80622 = c[2]; Value X_80623 = c[3]; Value z_80624 = c[4]; 
double m3_80625 = ({ Value t179208 = get(K_80620, NM(202), SITE(119145)); (num(t179208) / num(add(z_80624, get(K_80620, NM(314), SITE(119146))))); });
return listed({({ const Value t179209[] = {K_80620, ({ const Value t179210 = K_80620; ({ const Value t179211[] = {X_80623, z_80624}; invoke(t179210, NM(323), SITE(119147), t179211, uint32_t(2)); }); }), ({ const Value t179212 = K_80620; ({ const Value t179213[] = {add(({ const Value t179214 = Q6_80621; ({ const Value t179215[] = {X_80623}; invoke(t179214, NM(392), SITE(119148), t179215, uint32_t(1)); }); }), Value(0.3)), z_80624}; invoke(t179212, NM(324), SITE(119149), t179213, uint32_t(2)); }); }), Value(m3_80625), ({ const Value t179216 = K_80620; ({ const Value t179217[] = {get(K_80620, NM(49), SITE(119150)), Value(0.7)}; invoke(t179216, NM(263), SITE(119151), t179217, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t179209, uint32_t(5)); }), Value(m3_80625), Value(function(w13228, "", 1, {K_80620, U2_80622}, 2))});
}
// set 94304
Value w13248(const Call& c) { (void)c;      
return Value(true);
}
// iceblock 97341
Value w13438(const Call& c) { (void)c;     Value q2_81750 = c[0]; 
return ({ const Value t182245[] = {Value(5.0), Value(function(w13439, "", 1, {}, 2))}; call(q2_81750, undefined, t182245, uint32_t(2)); });
}
// function 97633
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value v_81816 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_81816) * G.WHITER_3219))));
}
// season3 98044
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_82207 = c[0]; Value d_82208 = c[1]; 
double k_82209 = Jround((num(d_82208) * 2.0));
if ((!equal(get(G.season3_3282, NM(164), SITE(121234)), Value(k_82209)) || !equal(get(G.season3_3282, NM(204), SITE(121235)), leaf4_82207))) {
{
(void)({ const double t182961 = k_82209; set(G.season3_3282, NM(164), Value(t182961), SITE(121236)); t182961; });
(void)({ const Value t182962 = leaf4_82207; set(G.season3_3282, NM(204), t182962, SITE(121237)); t182962; });
Value l2_82211 = ({ Value t182965 = G.season3_3282; ({ const Value t182964 = ({ Obj* t182963 = object(1); copyInto(t182963, leaf4_82207); Value{t182963}; }); set(t182965, NM(188), t182964, SITE(121238)); t182964; }); }); Value spring2_82213 = ({ const Value t182966[] = {d_82208, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3234, undefined, t182966, uint32_t(5)); });
for (Walk t182967(listed({TX(2365), TX(2332), TX(2318), TX(2427), TX(8728), TX(1701)})); t182967.next();) { Value n3_82217 = t182967.now();
(void)({ Value t182968 = listed({Value(152.0), Value(173.0), Value(108.0)}); f13535(n3_82217, t182968, Value((0.5 * num(spring2_82213))), l2_82211); });
}
(void)({ Value t182970 = listed({Value(155.0), Value(159.0), Value(98.0)}); f13535(TX(8729), t182970, Value((0.4 * num(({ const Value t182969[] = {d_82208, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3234, undefined, t182969, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182972 = listed({Value(150.0), Value(159.0), Value(98.0)}); f13535(TX(2333), t182972, Value((0.45 * num(({ const Value t182971[] = {d_82208, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3234, undefined, t182971, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182974 = listed({Value(186.0), Value(96.0), Value(60.0)}); f13535(TX(1701), t182974, Value((0.8 * num(({ const Value t182973[] = {d_82208, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3234, undefined, t182973, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182977 = listed({Value(238.0), Value(206.0), Value(212.0)}); f13535(TX(1701), t182977, ({ const Value t182975 = G.WHEN_3235; ({ const Value t182976[] = {d_82208}; invoke(t182975, NM(3139), SITE(121239), t182976, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182980 = listed({Value(204.0), Value(62.0), Value(38.0)}); f13535(TX(2365), t182980, Value((0.94 * num(({ const Value t182978 = G.WHEN_3235; ({ const Value t182979[] = {d_82208}; invoke(t182978, NM(3140), SITE(121240), t182979, uint32_t(1)); }); })))), l2_82211); });
(void)({ Value t182983 = listed({Value(186.0), Value(112.0), Value(56.0)}); f13535(TX(2332), t182983, ({ const Value t182981 = G.WHEN_3235; ({ const Value t182982[] = {d_82208}; invoke(t182981, NM(785), SITE(121241), t182982, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182986 = listed({Value(180.0), Value(122.0), Value(58.0)}); f13535(TX(8728), t182986, Value((0.9 * num(({ const Value t182984 = G.WHEN_3235; ({ const Value t182985[] = {d_82208}; invoke(t182984, NM(785), SITE(121242), t182985, uint32_t(1)); }); })))), l2_82211); });
(void)({ Value t182989 = listed({Value(230.0), Value(186.0), Value(52.0)}); f13535(TX(2318), t182989, ({ const Value t182987 = G.WHEN_3235; ({ const Value t182988[] = {d_82208}; invoke(t182987, NM(3141), SITE(121243), t182988, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182991 = listed({Value(196.0), Value(104.0), Value(50.0)}); f13535(TX(2427), t182991, Value((0.8 * num(({ const Value t182990[] = {d_82208, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3234, undefined, t182990, uint32_t(5)); })))), l2_82211); });
(void)({ Value t182994 = listed({Value(212.0), Value(196.0), Value(154.0)}); f13535(TX(8730), t182994, ({ const Value t182992 = G.WHEN_3235; ({ const Value t182993[] = {d_82208}; invoke(t182992, NM(3142), SITE(121244), t182993, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182997 = listed({Value(176.0), Value(158.0), Value(112.0)}); f13535(TX(8730), t182997, ({ const Value t182995 = G.WHEN_3235; ({ const Value t182996[] = {d_82208}; invoke(t182995, NM(305), SITE(121245), t182996, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t182999 = listed({Value(144.0), Value(168.0), Value(102.0)}); f13535(TX(100), t182999, Value((0.8 * num(({ const Value t182998[] = {d_82208, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3234, undefined, t182998, uint32_t(5)); })))), l2_82211); });
(void)({ Value t183002 = listed({Value(206.0), Value(44.0), Value(40.0)}); f13535(TX(8731), t183002, ({ const Value t183000 = G.WHEN_3235; ({ const Value t183001[] = {d_82208}; invoke(t183000, NM(3143), SITE(121246), t183001, uint32_t(1)); }); }), l2_82211); });
(void)({ Value t183005 = listed({Value(112.0), Value(128.0), Value(190.0)}); f13535(TX(8732), t183005, Value((0.8 * num(({ const Value t183003 = G.WHEN_3235; ({ const Value t183004[] = {d_82208}; invoke(t183003, NM(3144), SITE(121247), t183004, uint32_t(1)); }); })))), l2_82211); });
for (Keys t183006(G.HELD_3275); t183006.next();) { Value n3_82218 = t183006.now();
{
bool off3_82219 = (equal(n3_82218, TX(1701)) ? (less(d_82208, Value(80.0), 0) || less(d_82208, Value(344.0), 1)) : (equal(n3_82218, TX(2365)) ? (less(d_82208, Value(90.0), 0) || less(d_82208, Value(353.0), 1)) : (equal(n3_82218, TX(2318)) ? (less(d_82208, Value(96.0), 0) || less(d_82208, Value(346.0), 1)) : (less(d_82208, Value(94.0), 0) || less(d_82208, Value(341.0), 1)))));
if (off3_82219) {
(void)({ const Value t183007 = G.BARE_3281; put(l2_82211, n3_82218, t183007); t183007; });
}
}
}
}
}
Value l_82210 = get(G.season3_3282, NM(188), SITE(121248));
if (truthy(G.POOL3_3276)) {
for (Keys t183008(G.HELD_3275); t183008.next();) { Value n3_82220 = t183008.now();
(void)({ Value t183012 = G.POOL3_3276; ({ const Value t183011 = ({ Value t183010 = element(G.HELD_3275, n3_82220); element(t183010, (({ Value t183009 = element(l_82210, n3_82220); equal(t183009, G.BARE_3281); }) ? 1.0 : 0.0)); }); put(t183012, n3_82220, t183011); t183011; }); });
}
}
return l_82210;
}
// function 99985
Value w13611(const Call& c) { Globals& G = *now_; (void)c;   const Value l_82592 = c.fn->held_()[0]; const Value K_82591 = c.fn->held_()[1];  Value X_82593 = c[0]; 
return ({ const Value t183561 = l_82592; ({ const Value t183562[] = {({ Value t183564; t183564 = ({ const Value t183566 = ({ const Value t183565[] = {K_82591, X_82593}; call(G.lookAt2_3299, undefined, t183565, uint32_t(2)); }); if (t183566.none()) goto L183563; get(t183566, NM(122), SITE(121528)); }); L183563: t183564; })}; invoke(t183561, NM(306), SITE(121529), t183562, uint32_t(1)); }); });
}
// boat3 101623
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K_83331 = c[0]; Value P15_83332 = c[1]; Value s2_83333 = c[2]; Value q2_83334 = c[3]; 
Value b_83335 = ({ Value t185727 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t185727, ({ const Value t185726[] = {s2_83333, Value(3.0)}; call(G.mod2_3296, undefined, t185726, uint32_t(2)); })); });
(void)({ const Value t185728 = P15_83332; ({ const Value t185729[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t185730[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_83334, undefined, t185730, uint32_t(1)); })}; invoke(t185728, NM(513), SITE(122640), t185729, uint32_t(2)); }); });
(void)({ const Value t185731 = P15_83332; ({ const Value t185732[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t185733[] = {b_83335}; call(q2_83334, undefined, t185733, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_83332, NM(265), SITE(122641))))))}; invoke(t185731, NM(276), SITE(122642), t185732, uint32_t(3)); }); });
(void)({ const Value t185734 = P15_83332; ({ const Value t185735[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t185736[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_83334, undefined, t185736, uint32_t(1)); })}; invoke(t185734, NM(113), SITE(122643), t185735, uint32_t(5)); }); });
(void)({ const Value t185737 = P15_83332; ({ const Value t185738[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t185739[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_83334, undefined, t185739, uint32_t(1)); }), Value(false)}; invoke(t185737, NM(113), SITE(122644), t185738, uint32_t(6)); }); });
(void)({ const Value t185740 = P15_83332; ({ const Value t185741[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t185742[] = {b_83335}; call(q2_83334, undefined, t185742, uint32_t(1)); }), Value(false)}; invoke(t185740, NM(113), SITE(122645), t185741, uint32_t(6)); }); });
(void)({ const Value t185743 = P15_83332; ({ const Value t185744[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t185745[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_83334, undefined, t185745, uint32_t(1)); }), Value(1.0)}; invoke(t185743, NM(276), SITE(122646), t185744, uint32_t(3)); }); });
{ double e_83336 = 0.0;
for (; (e_83336 < 4.0); (e_83336 = (e_83336 + 1.0))) {
(void)({ const Value t185747 = P15_83332; ({ const Value t185748[] = {Value(((-3.6) + (e_83336 * 1.1))), Value((3.4 + (0.33 * e_83336))), Value(0.22), ({ const Value t185749 = K_83331; ({ const Value t185750[] = {({ const Value t185751 = K_83331; ({ const Value t185752[] = {({ const Value t185753 = get(K_83331, NM(192), SITE(122647)); ({ const Value t185754[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t185753, NM(297), SITE(122648), t185754, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t185755[] = {K_83331}; call(G.eve3_3242, undefined, t185755, uint32_t(1)); })}; invoke(t185751, NM(264), SITE(122649), t185752, uint32_t(3)); }); })}; invoke(t185749, NM(263), SITE(122650), t185750, uint32_t(1)); }); }), Value(false)}; invoke(t185747, NM(262), SITE(122651), t185748, uint32_t(5)); }); });
} }
if (less(({ const Value t185756[] = {K_83331}; call(G.eve3_3242, undefined, t185756, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t185757[] = {K_83331, ({ const Value t185758 = P15_83332; ({ const Value t185759[] = {Value((-1.6))}; invoke(t185758, NM(114), SITE(122652), t185759, uint32_t(1)); }); }), ({ const Value t185760 = P15_83332; ({ const Value t185761[] = {Value(3.0)}; invoke(t185760, NM(271), SITE(122653), t185761, uint32_t(1)); }); }), Value((4.0 * num(get(P15_83332, NM(265), SITE(122654))))), G.WARM24_3223, Value((0.3 * num(({ const Value t185762[] = {K_83331}; call(G.eve3_3242, undefined, t185762, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t185757, uint32_t(6)); });
}
return undefined;
}
// shop 103079
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value K_84286 = c[0]; Value i_84287 = c[1]; Value B13_84288 = c[2]; Value T5_84289 = c[3]; 
Value own9_84290 = ({ const Value t188358[] = {i_84287, T5_84289}; call(G.lark_3415, undefined, t188358, uint32_t(2)); }); Value P15_84291 = ({ const Value t188359[] = {K_84286, ({ const Value t188360 = B13_84288; ({ const Value t188361[] = {Value(0.0)}; invoke(t188360, NM(114), SITE(124127), t188361, uint32_t(1)); }); }), ({ const Value t188362 = B13_84288; ({ const Value t188363[] = {Value(0.0)}; invoke(t188362, NM(271), SITE(124128), t188363, uint32_t(1)); }); }), get(B13_84288, NM(265), SITE(124129)), get(T5_84289, NM(269), SITE(124130))}; call(G.pen6_3233, undefined, t188359, uint32_t(5)); }); Value acc_84294 = get(T5_84289, NM(1011), SITE(124131)); const Value t188364 = K_84286; needObject(t188364); Value c2_84295 = get(t188364, NM(160), SITE(124132)); Value L3_84296 = get(t188364, NM(192), SITE(124133));
(void)({ const double t188365 = 1.0; set(c2_84295, NM(183), Value(t188365), SITE(124134)); t188365; });
if (truthy(own9_84290)) {
for (Walk t188366(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t188366.next();) { const Value t188367 = listOf(t188366.now()); Value a2_84299 = element(t188367, 0.0); Value b_84300 = element(t188367, 1.0);
{
(void)({ const Value t188368 = P15_84291; ({ const Value t188369[] = {a2_84299, Value(0.0), Value((num(b_84300) - num(a2_84299))), Value(2.15), f13860(listed({Value(214.0), Value(212.0), Value(204.0)}), K_84286, T5_84289)}; invoke(t188368, NM(113), SITE(124135), t188369, uint32_t(5)); }); });
(void)({ const Value t188370 = P15_84291; ({ const Value t188371[] = {a2_84299, Value(2.05), Value((num(b_84300) - num(a2_84299))), Value(0.16), f13860(listed({Value(150.0), Value(156.0), Value(158.0)}), K_84286, T5_84289), Value(false)}; invoke(t188370, NM(113), SITE(124136), t188371, uint32_t(6)); }); });
if (less(get(B13_84288, NM(265), SITE(124137)), Value(5.0), 1)) {
(void)({ const Value t188372 = P15_84291; ({ const Value t188373[] = {({ const Value t188374 = global(NM(175), SITE(124138)); ({ const Value t188375[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13861, "", 2, {a2_84299, b_84300}, 2))}; invoke(t188374, NM(131), SITE(124139), t188375, uint32_t(2)); }); }), get(T5_84289, NM(269), SITE(124140)), Value(0.5)}; invoke(t188372, NM(276), SITE(124141), t188373, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t188376 = P15_84291; ({ const Value t188377[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f13860(listed({Value(228.0), Value(228.0), Value(222.0)}), K_84286, T5_84289)}; invoke(t188376, NM(113), SITE(124142), t188377, uint32_t(5)); }); });
(void)({ const Value t188378 = P15_84291; ({ const Value t188379[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f13860(acc_84294, K_84286, T5_84289)}; invoke(t188378, NM(113), SITE(124143), t188379, uint32_t(5)); }); });
(void)({ const Value t188380 = T5_84289; ({ const Value t188381[] = {B13_84288}; invoke(t188380, NM(446), SITE(124144), t188381, uint32_t(1)); }); });
(void)({ const Value t188382 = P15_84291; ({ const Value t188383[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f13860(listed({Value(214.0), Value(216.0), Value(212.0)}), K_84286, T5_84289)}; invoke(t188382, NM(113), SITE(124145), t188383, uint32_t(5)); }); });
(void)({ const Value t188384 = P15_84291; ({ const Value t188385[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f13860(listed({Value(92.0), Value(98.0), Value(104.0)}), K_84286, T5_84289)}; invoke(t188384, NM(113), SITE(124146), t188385, uint32_t(5)); }); });
(void)({ const Value t188386 = P15_84291; ({ const Value t188387[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f13860(listed({Value(42.0), Value(110.0), Value(178.0)}), K_84286, T5_84289)}; invoke(t188386, NM(113), SITE(124147), t188387, uint32_t(5)); }); });
(void)({ const Value t188388 = P15_84291; ({ const Value t188389[] = {TX(8884), Value(9.1), Value(3.3), Value(0.42), ({ const Value t188390 = K_84286; ({ const Value t188391[] = {G.WHITE24_3222, Value(0.95)}; invoke(t188390, NM(263), SITE(124148), t188391, uint32_t(2)); }); })}; invoke(t188388, NM(39), SITE(124149), t188389, uint32_t(5)); }); });
for (Walk t188392(listed({Value(7.0), Value(11.0)})); t188392.next();) { Value a2_84303 = t188392.now();
(void)({ const Value t188393 = P15_84291; ({ const Value t188394[] = {Value((num(a2_84303) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f13860(({ Value t188395 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t188395, (truthy(double(i32(num(a2_84303)) & i32(1.0))) ? 0.0 : 1.0)); }), K_84286, T5_84289)}; invoke(t188393, NM(113), SITE(124150), t188394, uint32_t(5)); }); });
}
(void)({ const Value t188396 = P15_84291; ({ const Value t188397[] = {({ const Value t188398 = global(NM(175), SITE(124151)); ({ const Value t188399[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13862, "", 2, {K_84286}, 2))}; invoke(t188398, NM(131), SITE(124152), t188399, uint32_t(2)); }); }), f13860(listed({Value(230.0), Value(236.0), Value(240.0)}), K_84286, T5_84289), Value(0.8)}; invoke(t188396, NM(276), SITE(124153), t188397, uint32_t(3)); }); });
(void)f3600(K_84286, P15_84291, Value((-8.0)), get(i_84287, NM(137), SITE(124154)), MISSING);
(void)f3600(K_84286, P15_84291, Value((-9.15)), add(get(i_84287, NM(137), SITE(124155)), Value(1.0)), MISSING);
{ double e_84306 = 0.0;
for (; (e_84306 < 3.0); (e_84306 = (e_84306 + 1.0))) {
{
(void)({ const Value t188401 = P15_84291; ({ const Value t188402[] = {Value(12.8), Value((e_84306 * 0.3)), Value(0.9), Value(0.28), f13860(listed({Value(44.0), Value(46.0), Value(48.0)}), K_84286, T5_84289)}; invoke(t188401, NM(113), SITE(124156), t188402, uint32_t(5)); }); });
}
} }
(void)({ const Value t188403 = P15_84291; ({ const Value t188404[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f13860(listed({Value(44.0), Value(104.0), Value(180.0)}), K_84286, T5_84289)}; invoke(t188403, NM(113), SITE(124157), t188404, uint32_t(5)); }); });
(void)({ const Value t188405 = P15_84291; ({ const Value t188406[] = {TX(8885), Value(14.55), Value(0.7), Value(0.28), ({ const Value t188407 = K_84286; ({ const Value t188408[] = {G.WHITE24_3222, Value(0.95)}; invoke(t188407, NM(263), SITE(124158), t188408, uint32_t(2)); }); })}; invoke(t188405, NM(39), SITE(124159), t188406, uint32_t(5)); }); });
{ double e_84307 = 0.0;
for (; (e_84307 < 3.0); (e_84307 = (e_84307 + 1.0))) {
{
double a2_84308 = ((-11.0) - (e_84307 * 1.1));
(void)({ const Value t188410 = P15_84291; ({ const Value t188411[] = {listed({listed({listed({Value(a2_84308), Value(0.0)}), listed({Value(a2_84308), Value(2.7)})})}), f13860(listed({Value(190.0), Value(194.0), Value(196.0)}), K_84286, T5_84289), Value(1.2)}; invoke(t188410, NM(276), SITE(124160), t188411, uint32_t(3)); }); });
double sw_84309 = (0.06 * std::sin(({ double t188412 = (num(get(K_84286, NM(154), SITE(124161))) * 2.0); (t188412 + e_84307); })));
(void)({ const Value t188413 = P15_84291; ({ const Value t188414[] = {listed({listed({Value(a2_84308), Value(2.65)}), listed({Value(((a2_84308 + 0.56) + sw_84309)), Value(2.62)}), listed({Value(((a2_84308 + 0.56) + (sw_84309 * 1.6))), Value(0.7)}), listed({Value(a2_84308), Value(0.74)})}), f13860((truthy(double(i32(e_84307) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_84294), K_84286, T5_84289)}; invoke(t188413, NM(275), SITE(124162), t188414, uint32_t(2)); }); });
(void)({ const Value t188415 = P15_84291; ({ const Value t188416[] = {TX(8886), Value((a2_84308 + 0.28)), Value(1.9), Value(0.34), f13860((truthy(double(i32(e_84307) & i32(1.0))) ? acc_84294 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_84286, T5_84289)}; invoke(t188415, NM(39), SITE(124163), t188416, uint32_t(5)); }); });
(void)({ const Value t188417 = P15_84291; ({ const Value t188418[] = {TX(8887), Value((a2_84308 + 0.28)), Value(1.4), Value(0.34), f13860((truthy(double(i32(e_84307) & i32(1.0))) ? acc_84294 : listed({Value(240.0), Value(240.0), Value(236.0)})), K_84286, T5_84289)}; invoke(t188417, NM(39), SITE(124164), t188418, uint32_t(5)); }); });
}
} }
if (less(({ const Value t188419[] = {K_84286}; call(G.eve3_3242, undefined, t188419, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t188420[] = {K_84286, P15_84291, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_84294, Value(1.2)}; call(G.tube4_2515, undefined, t188420, uint32_t(5)); });
}
return undefined;
}
// day16 103355
Value w13877(const Call& c) { (void)c;     Value e_84363 = c[0]; 
return Value(less(get(e_84363, NM(224), SITE(124240)), Value(0.6), 0));
}
// species 103790
Value w13914(const Call& c) { (void)c;     Value r_84493 = c[0]; 
return (less(r_84493, Value(0.74), 0) ? listed({TX(2326), Value(5.0), Value(12.0)}) : (less(r_84493, Value(0.88), 0) ? listed({TX(2333), Value(5.0), Value(9.0)}) : listed({TX(8728), Value(5.0), Value(9.0)})));
}
// species 103875
Value w13916(const Call& c) { (void)c;     Value r_84495 = c[0]; 
return (less(r_84495, Value(0.4), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : (less(r_84495, Value(0.66), 0) ? listed({TX(1701), Value(5.0), Value(9.0)}) : (less(r_84495, Value(0.84), 0) ? listed({TX(2326), Value(6.0), Value(11.0)}) : listed({TX(8729), Value(8.0), Value(13.0)}))));
}
// function 104489
Value w13976(const Call& c) { (void)c;      
return undefined;
}
// sheetOf 104494
Value w13977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84751 = c[0]; Value h4_84752 = c[1]; 
Value m3_84753 = ({ const Value t189165 = self; Value t189164 = get(t189165, NM(2646), SITE(124638)); if (!truthy(t189164)) { t189164 = construct(global(NM(423), SITE(124640)), nullptr, uint32_t(0)); set(t189165, NM(2646), t189164, SITE(124639)); } t189164; }); Value k_84754 = add(Value((num(w_84751) * 10000.0)), h4_84752);
Value c2_84755 = ({ const Value t189166 = m3_84753; ({ const Value t189167[] = {k_84754}; invoke(t189166, NM(197), SITE(124641), t189167, uint32_t(1)); }); });
if (truthy(c2_84755)) {
{
(void)({ const Value t189168 = m3_84753; ({ const Value t189169[] = {k_84754}; invoke(t189168, NM(528), SITE(124642), t189169, uint32_t(1)); }); });
(void)({ const Value t189170 = m3_84753; ({ const Value t189171[] = {k_84754, c2_84755}; invoke(t189170, NM(200), SITE(124643), t189171, uint32_t(2)); }); });
return c2_84755;
}
}
double sum5_84756 = (num(w_84751) * num(h4_84752));
for (Walk t189172(({ const Value t189173 = m3_84753; invoke(t189173, NM(1333), SITE(124644), nullptr, uint32_t(0)); })); t189172.next();) { Value q2_84757 = t189172.now();
(void)(sum5_84756 = ({ double t189175 = sum5_84756; (t189175 + ({ Value t189174 = get(get(q2_84757, NM(1535), SITE(124645)), NM(29), SITE(124646)); (num(t189174) * num(get(get(q2_84757, NM(1535), SITE(124647)), NM(42), SITE(124648)))); })); }));
}
for (Walk t189176(m3_84753); t189176.next();) { const Value t189177 = listOf(t189176.now()); Value n3_84758 = element(t189177, 0.0); Value q2_84759 = element(t189177, 1.0);
{
if ((sum5_84756 < 8000000.0)) {
break;
}
(void)(sum5_84756 = ({ double t189179 = sum5_84756; (t189179 - ({ Value t189178 = get(get(q2_84759, NM(1535), SITE(124649)), NM(29), SITE(124650)); (num(t189178) * num(get(get(q2_84759, NM(1535), SITE(124651)), NM(42), SITE(124652)))); })); }));
(void)({ Value t189182 = get(q2_84759, NM(1535), SITE(124655)); ({ const double t189181 = ({ const double t189180 = 1.0; set(get(q2_84759, NM(1535), SITE(124653)), NM(42), Value(t189180), SITE(124654)); t189180; }); set(t189182, NM(29), Value(t189181), SITE(124656)); t189181; }); });
(void)({ const Value t189183 = m3_84753; ({ const Value t189184[] = {n3_84758}; invoke(t189183, NM(528), SITE(124657), t189184, uint32_t(1)); }); });
}
}
(void)({ const Value t189185 = m3_84753; ({ const Value t189186[] = {k_84754, (c2_84755 = ({ const Value t189187[] = {w_84751, h4_84752}; call(G.sheet_3480, undefined, t189187, uint32_t(2)); }))}; invoke(t189185, NM(200), SITE(124658), t189186, uint32_t(2)); }); });
return c2_84755;
}
// held3 105209
Value w14014(const Call& c) { (void)c;     Value l_84885 = c[0]; Value X_84886 = c[1]; Value D10_84887 = c[2]; Value side7_84888 = c[3]; 
return ({ const Value t189376 = l_84885; ({ const Value t189377[] = {Value(function(w14015, "", 1, {side7_84888, X_84886, D10_84887}, 2))}; invoke(t189376, NM(56), SITE(124838), t189377, uint32_t(1)); }); });
}
// tone3 105919
double f14051(double n3_85035) { 
return (0.9 + (0.2 * Jmod((n3_85035 * 0.618), 1.0)));
}
// plane 106090
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85265 = c[0]; Value sc_85266 = c[1]; Value L3_85267 = c[2]; Value i_85268 = c[3]; 
const Value t189954 = T5_85265; needObject(t189954); Value a2_85269 = get(t189954, NM(126), SITE(125157)); Value box10_85270 = get(t189954, NM(113), SITE(125158)); Value m3_85271 = get(i_85268, NM(78), SITE(125159)); Value W9_85272 = G.PLANE_643; Value ochre_85273 = G.PLASTER_661; Value white2_85274 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_85275 = listed({get(W9_85272, NM(6), SITE(125160)), Value(6.4), Value(11.0), get(W9_85272, NM(662), SITE(125161))}); Value y_85278 = get(W9_85272, NM(1019), SITE(125162));
for (Walk t189955(listed({Value((-1.0)), Value(1.0)})); t189955.next();) { Value e_85284 = t189955.now();
{
{ double n3_85287 = 0.0;
for (; (n3_85287 < 3.0); (n3_85287 = (n3_85287 + 1.0))) {
{
Value p_85288 = element(X_85275, n3_85287); Value q2_85289 = element(X_85275, (n3_85287 + 1.0)); const Value t189957 = listOf((less(e_85284, Value(0.0), 1) ? listed({p_85288, q2_85289}) : listed({q2_85289, p_85288}))); Value s2_85290 = element(t189957, 0.0); Value t_85291 = element(t189957, 1.0); Value S37_85292 = add(m3_85271, Value((num(e_85284) * num(s2_85290)))); Value V5_85293 = add(m3_85271, Value((num(e_85284) * num(t_85291))));
(void)({ const Value t189958 = L3_85267; ({ const Value t189959[] = {({ const Value t189960[] = {S37_85292, f14080(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189960, uint32_t(3)); }), ({ const Value t189961[] = {S37_85292, f14081(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189961, uint32_t(3)); }), ({ const Value t189962[] = {V5_85293, f14081(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189962, uint32_t(3)); }), ({ const Value t189963[] = {V5_85293, f14080(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189963, uint32_t(3)); }), ({ const Value t189964 = sc_85266; ({ const Value t189965[] = {ochre_85273}; invoke(t189964, NM(310), SITE(125163), t189965, uint32_t(1)); }); }), Value(3.0)}; invoke(t189958, NM(1663), SITE(125164), t189959, uint32_t(6)); }); });
(void)({ const Value t189966[] = {T5_85265, L3_85267, m3_85271, listed({listed({Value((num(e_85284) * num(t_85291))), f14080(t_85291, W9_85272)}), listed({Value((num(e_85284) * num(t_85291))), f14081(t_85291, W9_85272)}), listed({Value((num(e_85284) * num(s2_85290))), f14081(s2_85290, W9_85272)}), listed({Value((num(e_85284) * num(s2_85290))), f14080(s2_85290, W9_85272)})}), Value(function(w14083, "", 0, {y_85278}, 2)), ochre_85273, listed({Value((-num(get(W9_85272, NM(662), SITE(125165))))), get(W9_85272, NM(662), SITE(125166)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_3573, undefined, t189966, uint32_t(8)); });
(void)({ const Value t189967 = L3_85267; ({ const Value t189968[] = {({ const Value t189969[] = {V5_85293, f14080(t_85291, W9_85272), y_85278}; call(a2_85269, undefined, t189969, uint32_t(3)); }), ({ const Value t189970[] = {S37_85292, f14080(s2_85290, W9_85272), y_85278}; call(a2_85269, undefined, t189970, uint32_t(3)); }), ({ const Value t189971[] = {S37_85292, f14080(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189971, uint32_t(3)); }), ({ const Value t189972[] = {V5_85293, f14080(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189972, uint32_t(3)); }), ({ const Value t189973[] = {ochre_85273, Value(0.86)}; call(G.dim4_3568, undefined, t189973, uint32_t(2)); }), Value(3.0)}; invoke(t189967, NM(1663), SITE(125167), t189968, uint32_t(6)); }); });
(void)({ const Value t189974 = L3_85267; ({ const Value t189975[] = {({ const Value t189976[] = {V5_85293, Value((num(f14080(t_85291, W9_85272)) - 0.02)), add(y_85278, Value(0.1))}; call(a2_85269, undefined, t189976, uint32_t(3)); }), ({ const Value t189977[] = {S37_85292, Value((num(f14080(s2_85290, W9_85272)) - 0.02)), add(y_85278, Value(0.1))}; call(a2_85269, undefined, t189977, uint32_t(3)); }), ({ const Value t189978[] = {S37_85292, Value((num(f14080(s2_85290, W9_85272)) - 0.02)), add(y_85278, Value(0.2))}; call(a2_85269, undefined, t189978, uint32_t(3)); }), ({ const Value t189979[] = {V5_85293, Value((num(f14080(t_85291, W9_85272)) - 0.02)), add(y_85278, Value(0.2))}; call(a2_85269, undefined, t189979, uint32_t(3)); }), white2_85274, Value(3.0)}; invoke(t189974, NM(1663), SITE(125168), t189975, uint32_t(6)); }); });
(void)({ const Value t189980 = L3_85267; ({ const Value t189981[] = {({ const Value t189982[] = {S37_85292, f14081(s2_85290, W9_85272), y_85278}; call(a2_85269, undefined, t189982, uint32_t(3)); }), ({ const Value t189983[] = {V5_85293, f14081(t_85291, W9_85272), y_85278}; call(a2_85269, undefined, t189983, uint32_t(3)); }), ({ const Value t189984[] = {V5_85293, f14081(t_85291, W9_85272), f14082(t_85291, y_85278, W9_85272)}; call(a2_85269, undefined, t189984, uint32_t(3)); }), ({ const Value t189985[] = {S37_85292, f14081(s2_85290, W9_85272), f14082(s2_85290, y_85278, W9_85272)}; call(a2_85269, undefined, t189985, uint32_t(3)); }), ({ const Value t189986[] = {ochre_85273, Value(0.9)}; call(G.dim4_3568, undefined, t189986, uint32_t(2)); }), Value(3.0)}; invoke(t189980, NM(1663), SITE(125169), t189981, uint32_t(6)); }); });
}
} }
Value x_85285 = add(m3_85271, Value((num(e_85284) * num(get(W9_85272, NM(662), SITE(125170)))))); Value o_85286 = listed({f14080(get(W9_85272, NM(662), SITE(125171)), W9_85272), f14081(get(W9_85272, NM(662), SITE(125172)), W9_85272)});
(void)({ const Value t189987 = L3_85267; ({ Arr* t189988 = array(3); spread(t189988, (less(e_85284, Value(0.0), 0) ? listed({({ const Value t189989[] = {x_85285, element(o_85286, 0.0), y_85278}; call(a2_85269, undefined, t189989, uint32_t(3)); }), ({ const Value t189990[] = {x_85285, element(o_85286, 1.0), y_85278}; call(a2_85269, undefined, t189990, uint32_t(3)); }), ({ const Value t189991[] = {x_85285, element(o_85286, 1.0), add(y_85278, get(W9_85272, NM(559), SITE(125173)))}; call(a2_85269, undefined, t189991, uint32_t(3)); }), ({ const Value t189992[] = {x_85285, element(o_85286, 0.0), add(y_85278, get(W9_85272, NM(559), SITE(125174)))}; call(a2_85269, undefined, t189992, uint32_t(3)); })}) : listed({({ const Value t189993[] = {x_85285, element(o_85286, 1.0), y_85278}; call(a2_85269, undefined, t189993, uint32_t(3)); }), ({ const Value t189994[] = {x_85285, element(o_85286, 0.0), y_85278}; call(a2_85269, undefined, t189994, uint32_t(3)); }), ({ const Value t189995[] = {x_85285, element(o_85286, 0.0), add(y_85278, get(W9_85272, NM(559), SITE(125175)))}; call(a2_85269, undefined, t189995, uint32_t(3)); }), ({ const Value t189996[] = {x_85285, element(o_85286, 1.0), add(y_85278, get(W9_85272, NM(559), SITE(125176)))}; call(a2_85269, undefined, t189996, uint32_t(3)); })}))); t189988->push((less(e_85284, Value(0.0), 0) ? ochre_85273 : ({ const Value t189997[] = {ochre_85273, Value(0.7)}; call(G.dim4_3568, undefined, t189997, uint32_t(2)); }))); t189988->push(Value(3.0)); const Value t189988r = invoke(t189987, NM(1663), SITE(125177), t189988->a, uint32_t(t189988->n)); keep(t189988); t189988r; }); });
}
}
(void)({ const Value t189998[] = {Value((num(m3_85271) - num(get(W9_85272, NM(6), SITE(125178))))), add(m3_85271, get(W9_85272, NM(6), SITE(125179))), Value(6.4), Value(27.3), Value((num(y_85278) - 0.1)), add(y_85278, Value(1.7)), ochre_85273}; call(box10_85270, undefined, t189998, uint32_t(7)); });
(void)({ const Value t189999[] = {T5_85265, L3_85267, m3_85271, listed({listed({get(W9_85272, NM(6), SITE(125180)), Value(6.4)}), listed({get(W9_85272, NM(6), SITE(125181)), Value(27.3)}), listed({Value((-num(get(W9_85272, NM(6), SITE(125182))))), Value(27.3)}), listed({Value((-num(get(W9_85272, NM(6), SITE(125183))))), Value(6.4)})}), Value(function(w14084, "", 0, {y_85278}, 2)), ochre_85273, listed({Value((-num(get(W9_85272, NM(662), SITE(125184))))), get(W9_85272, NM(662), SITE(125185)), Value(4.8), Value(27.3)})}; call(G.soffit_3573, undefined, t189999, uint32_t(7)); });
for (Walk t190000(listed({Value((-num(get(W9_85272, NM(1031), SITE(125186))))), get(W9_85272, NM(1031), SITE(125187))})); t190000.next();) { Value x_85296 = t190000.now();
(void)({ const Value t190001[] = {Value((num(add(m3_85271, x_85296)) - 0.25)), add(add(m3_85271, x_85296), Value(0.25)), Value((G.P13_3567 - 0.25)), Value((G.P13_3567 + 0.25)), Value(0.15), Value((num(y_85278) - 0.1)), ochre_85273}; call(box10_85270, undefined, t190001, uint32_t(7)); });
}
(void)({ const Value t190002[] = {Value((num(m3_85271) - num(get(W9_85272, NM(6), SITE(125188))))), add(m3_85271, get(W9_85272, NM(6), SITE(125189))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_85278) - 0.1)), ochre_85273}; call(box10_85270, undefined, t190002, uint32_t(7)); });
for (Walk t190003(listed({Value(0.35), Value(0.8), Value(1.25)})); t190003.next();) { Value h4_85297 = t190003.now();
(void)({ const Value t190004[] = {T5_85265, L3_85267, Value(((num(m3_85271) - num(get(W9_85272, NM(6), SITE(125190)))) - 0.03)), add(add(m3_85271, get(W9_85272, NM(6), SITE(125191))), Value(0.03)), Value(6.37), Value(27.3), add(y_85278, h4_85297), add(add(y_85278, h4_85297), Value(0.1)), white2_85274}; call(G.ring3_3575, undefined, t190004, uint32_t(9)); });
}
Value nose2_85279 = listed({listed({Value((-num(get(W9_85272, NM(6), SITE(125192))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_85272, NM(6), SITE(125193)), Value(6.4)})});
{ double n3_85298 = 0.0;
for (; (n3_85298 < 4.0); (n3_85298 = (n3_85298 + 1.0))) {
{
const Value t190006 = listOf(element(nose2_85279, n3_85298)); Value p_85299 = element(t190006, 0.0); Value o_85300 = element(t190006, 1.0); const Value t190007 = listOf(element(nose2_85279, (n3_85298 + 1.0))); Value q2_85301 = element(t190007, 0.0); Value r_85302 = element(t190007, 1.0); Value k_85303 = ({ Value t190008 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t190008, n3_85298); });
(void)f14085((-0.1), 1.7, ({ const Value t190009[] = {ochre_85273, k_85303}; call(G.dim4_3568, undefined, t190009, uint32_t(2)); }), MISSING, L3_85267, a2_85269, m3_85271, q2_85301, r_85302, y_85278, p_85299, o_85300);
(void)f14085(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L3_85267, a2_85269, m3_85271, q2_85301, r_85302, y_85278, p_85299, o_85300);
(void)({ const Value t190010 = L3_85267; ({ const Value t190011[] = {({ const Value t190012[] = {add(m3_85271, p_85299), o_85300, add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190012, uint32_t(3)); }), ({ const Value t190013[] = {add(m3_85271, p_85299), Value(6.4), add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190013, uint32_t(3)); }), ({ const Value t190014[] = {add(m3_85271, q2_85301), Value(6.4), add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190014, uint32_t(3)); }), ({ const Value t190015[] = {add(m3_85271, q2_85301), r_85302, add(y_85278, Value(1.7))}; call(a2_85269, undefined, t190015, uint32_t(3)); }), ({ const Value t190016 = sc_85266; ({ const Value t190017[] = {ochre_85273}; invoke(t190016, NM(310), SITE(125194), t190017, uint32_t(1)); }); }), Value(3.0)}; invoke(t190010, NM(1663), SITE(125195), t190011, uint32_t(6)); }); });
(void)({ const Value t190018[] = {T5_85265, L3_85267, m3_85271, listed({listed({q2_85301, r_85302}), listed({q2_85301, Value(6.4)}), listed({p_85299, Value(6.4)}), listed({p_85299, o_85300})}), Value(function(w14086, "", 0, {y_85278}, 2)), ochre_85273, listed({Value((-num(get(W9_85272, NM(662), SITE(125196))))), get(W9_85272, NM(662), SITE(125197)), Value(4.8), Value(27.3)})}; call(G.soffit_3573, undefined, t190018, uint32_t(7)); });
}
} }
Value c0_85280 = add(y_85278, Value(1.7)); Value c1_85281 = add(c0_85280, Value(2.0));
(void)({ const Value t190019[] = {Value((num(m3_85271) - 3.0)), add(m3_85271, Value(3.0)), Value(8.2), Value(14.0), c0_85280, c1_85281, ochre_85273}; call(box10_85270, undefined, t190019, uint32_t(7)); });
(void)({ const Value t190020[] = {T5_85265, L3_85267, Value((num(m3_85271) - 3.03)), add(m3_85271, Value(3.03)), Value(8.17), Value(12.6), add(c0_85280, Value(0.7)), add(c0_85280, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring3_3575, undefined, t190020, uint32_t(9)); });
{

(void)({ Value t190021 = listed({Value((-3.04)), Value(8.16)}); f14087(t190021, listed({Value((-3.04)), Value(12.6)}), L3_85267, a2_85269, m3_85271, c0_85280); });
(void)({ Value t190022 = listed({Value(3.04), Value(8.16)}); f14087(t190022, listed({Value((-3.04)), Value(8.16)}), L3_85267, a2_85269, m3_85271, c0_85280); });
}
for (Walk t190023(listed({Value(0.45), Value(1.7)})); t190023.next();) { Value h4_85312 = t190023.now();
(void)({ const Value t190024[] = {T5_85265, L3_85267, Value((num(m3_85271) - 3.04)), add(m3_85271, Value(3.04)), Value(8.16), Value(14.0), add(c0_85280, h4_85312), add(add(c0_85280, h4_85312), Value(0.1)), white2_85274}; call(G.ring3_3575, undefined, t190024, uint32_t(9)); });
}
for (Walk t190025(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t190025.next();) { const Value t190026 = listOf(t190025.now()); Value o0_85313 = element(t190026, 0.0); Value o1_85314 = element(t190026, 1.0); Value h4_85315 = element(t190026, 2.0);
(void)({ const Value t190027[] = {Value((num(m3_85271) - 0.7)), add(m3_85271, Value(0.7)), o0_85313, o1_85314, Value((num(c1_85281) - 0.1)), add(add(y_85278, h4_85315), Value(1.7)), ochre_85273}; call(box10_85270, undefined, t190027, uint32_t(7)); });
}
for (Walk t190028(listed({Value(10.9), Value(12.3)})); t190028.next();) { Value o_85316 = t190028.now();
(void)({ const Value t190029[] = {Value((num(m3_85271) - 0.05)), add(m3_85271, Value(0.05)), Value((num(o_85316) - 0.05)), add(o_85316, Value(0.05)), add(y_85278, Value(9.9)), add(y_85278, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box10_85270, undefined, t190029, uint32_t(7)); });
}
for (Walk t190030(listed({Value(11.5), Value(10.9)})); t190030.next();) { Value q2_85317 = t190030.now();
(void)({ const Value t190031 = L3_85267; ({ const Value t190032[] = {({ const Value t190033[] = {Value((num(m3_85271) - 0.72)), Value(10.6), Value((num(add(y_85278, q2_85317)) - 2.0))}; call(a2_85269, undefined, t190033, uint32_t(3)); }), ({ const Value t190034[] = {Value((num(m3_85271) - 0.72)), Value(12.6), Value((num(add(y_85278, q2_85317)) - 2.0))}; call(a2_85269, undefined, t190034, uint32_t(3)); }), ({ const Value t190035[] = {Value((num(m3_85271) - 0.72)), Value(12.6), Value((num(add(y_85278, q2_85317)) - 1.9))}; call(a2_85269, undefined, t190035, uint32_t(3)); }), ({ const Value t190036[] = {Value((num(m3_85271) - 0.72)), Value(10.6), Value((num(add(y_85278, q2_85317)) - 1.9))}; call(a2_85269, undefined, t190036, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER2_3570)}; invoke(t190031, NM(1663), SITE(125198), t190032, uint32_t(6)); }); });
}
return y_85278;
}
// D10 106707
Value f14136(Value q2_85549, Value dx_85545, double n3_85547, Value dz_85546) { 
return listed({({ Value t190441 = element(q2_85549, 0.0); add(t190441, Value(((num(dx_85545) / n3_85547) * 2.6))); }), element(q2_85549, 1.0), ({ Value t190442 = element(q2_85549, 2.0); add(t190442, Value(((num(dz_85546) / n3_85547) * 2.6))); })});
}
// pt 106833
Value f14153(Value u_85692, Value y_85693, Value v_85694, Value m3_85670, Value U2_85668, Value V5_85669) { 
return listed({({ Value t190600 = ({ Value t190599 = element(m3_85670, 0.0); add(t190599, Value((num(element(U2_85668, 0.0)) * num(u_85692)))); }); add(t190600, Value((num(element(V5_85669, 0.0)) * num(v_85694)))); }), add(({ Value t190601 = element(m3_85670, 1.0); add(t190601, Value((num(element(U2_85668, 1.0)) * num(u_85692)))); }), y_85693), ({ Value t190603 = ({ Value t190602 = element(m3_85670, 2.0); add(t190602, Value((num(element(U2_85668, 2.0)) * num(u_85692)))); }); add(t190603, Value((num(element(V5_85669, 2.0)) * num(v_85694)))); })});
}
// mast 108069
Value w14213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86039 = c[0]; Value d_86040 = c[1]; Value t191087 = c[2]; if (t191087.undef()) t191087 = Value(10.4); Value h4_86041 = t191087; Value o_86042 = c[3]; 
(void)({ const Value t191088 = self; ({ const Value t191089[] = {X_86039, d_86040}; invoke(t191088, NM(54), SITE(125834), t191089, uint32_t(2)); }); });
(void)({ const Value t191090 = self; ({ const Value t191091[] = {Value((num(X_86039) - 0.11)), add(X_86039, Value(0.11)), Value((num(d_86040) - 0.11)), add(d_86040, Value(0.11)), Value(0.0), h4_86041, get(G.C2_3670, NM(1758), SITE(125835))}; invoke(t191090, NM(113), SITE(125836), t191091, uint32_t(7)); }); });
(void)({ const Value t191092 = self; ({ const Value t191093[] = {Value((num(X_86039) - 0.9)), add(X_86039, Value(0.9)), Value((num(d_86040) - 0.55)), Value((num(d_86040) - 0.2)), Value((num(h4_86041) - 0.2)), add(h4_86041, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t191092, NM(113), SITE(125837), t191093, uint32_t(7)); }); });
(void)({ const Value t191094 = self; ({ const Value t191095[] = {X_86039, Value((num(d_86040) - 0.6)), h4_86041, o_86042}; invoke(t191094, NM(287), SITE(125838), t191095, uint32_t(4)); }); });
return undefined;
}
// tar4 110369
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value i_86976 = c[0]; Value s2_86977 = c[1]; 
double d_86978 = (num(s2_86977) - num(get(i_86976, NM(78), SITE(127050))));
return Value(({ double t193542 = (30.0 - num(({ const Value t193540[] = {Value(d_86978)}; call(G.verge_1356, undefined, t193540, uint32_t(1)); }))); (t193542 + (equal(get(i_86976, NM(57), SITE(127051)), TX(41)) ? (5.4 * num(({ const Value t193541[] = {Value(d_86978)}; call(G.bay3_3740, undefined, t193541, uint32_t(1)); }))) : 0.0)); }));
}
// own6 110697
Value w14375(const Call& c) { (void)c;     Value l_87020 = restArgs(c, 0); 
return ({ const Value t193582 = l_87020; ({ const Value t193583[] = {Value(function(w14376, "", 1, {}, 2))}; invoke(t193582, NM(16), SITE(127071), t193583, uint32_t(1)); }); });
}
// function 111249
Value w14484(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87497 = c[0]; 
return f14468(f3_87497, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87454);
}
// constructor 112718
Value w14719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t196178 = c[0]; if (t196178.undef()) t196178 = Value(400.0); Value n3_88736 = t196178; 
(void)({ const Value t196180 = ({ const Value t196179[] = {Value((num(n3_88736) * 32.0))}; construct(global(NM(1813), SITE(128944)), t196179, uint32_t(1)); }); set(self, NM(127), t196180, SITE(128945)); t196180; });
(void)({ const Value t196182 = ({ const Value t196181[] = {get(self, NM(127), SITE(128946))}; construct(global(NM(540), SITE(128947)), t196181, uint32_t(1)); }); set(self, NM(202), t196182, SITE(128948)); t196182; });
(void)({ const Value t196184 = ({ const Value t196183[] = {get(self, NM(127), SITE(128949))}; construct(global(NM(1174), SITE(128950)), t196183, uint32_t(1)); }); set(self, NM(569), t196184, SITE(128951)); t196184; });
(void)({ const double t196185 = 0.0; set(self, NM(146), Value(t196185), SITE(128952)); t196185; });
return self;
}
// spark 114064
Value w14794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88905 = c[0]; Value y_88906 = c[1]; Value vx_88907 = c[2]; Value vy_88908 = c[3]; Value life_88909 = c[4]; 
Value s2_88910 = get(self, NM(1130), SITE(129187)); double i_88911 = (num(get(self, NM(3233), SITE(129188))) * 6.0);
(void)({ const double t196478 = ({ Value t196477 = add(get(self, NM(3233), SITE(129189)), Value(1.0)); Jmod(num(t196477), G.NK_3859); }); set(self, NM(3233), Value(t196478), SITE(129190)); t196478; });
(void)({ const Value t196479 = x_88905; put(s2_88910, Value(i_88911), t196479); t196479; });
(void)({ const Value t196480 = y_88906; put(s2_88910, Value((i_88911 + 1.0)), t196480); t196480; });
(void)({ const Value t196481 = vx_88907; put(s2_88910, Value((i_88911 + 2.0)), t196481); t196481; });
(void)({ const Value t196482 = vy_88908; put(s2_88910, Value((i_88911 + 3.0)), t196482); t196482; });
(void)({ const Value t196483 = life_88909; put(s2_88910, Value((i_88911 + 4.0)), t196483); t196483; });
(void)({ const Value t196484 = life_88909; put(s2_88910, Value((i_88911 + 5.0)), t196484); t196484; });
return undefined;
}
// asia 115463
Value w14827(const Call& c) { (void)c;     Value R5_89074 = c[0]; 
return (truthy(get(R5_89074, NM(1607), SITE(129502))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 115554
Value w14838(const Call& c) { (void)c;     Value q2_89095 = c[0]; 
return Value((truthy(get(q2_89095, NM(3246), SITE(129528))) ? 1.0 : 0.0));
}
// stalls2 115679
Value w14848(const Call& c) { (void)c;     Value w_89114 = c[0]; Value X_89115 = c[1]; 
Value R5_89116 = ({ const Value t197057 = get(({ const Value t197055 = w_89114; ({ const Value t197056[] = {X_89115}; invoke(t197055, NM(118), SITE(129546), t197056, uint32_t(1)); }); }), NM(121), SITE(129547)); truthy(t197057) ? t197057 : Value(object()); });
return Value((equal(get(get(w_89114, NM(79), SITE(129552)), NM(50), SITE(129553)), TX(62)) ? (truthy(get(R5_89116, NM(1587), SITE(129548))) ? 5.6 : 0.0) : ((equal(get(get(w_89114, NM(79), SITE(129549)), NM(50), SITE(129550)), TX(79)) && !equal(get(R5_89116, NM(122), SITE(129551)), TX(40))) ? 7.3 : 0.0)));
}
// foot 116297
Value w14922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89565 = c[0]; Value z_89566 = c[1]; Value side7_89567 = c[2]; Value v_89568 = c[3]; 
Value M7_89569 = ({ const Value t198055 = self; Value t198054 = get(t198055, NM(1764), SITE(130339)); if (t198054.none()) { t198054 = construct(global(NM(423), SITE(130341)), nullptr, uint32_t(0)); set(t198055, NM(1764), t198054, SITE(130340)); } t198054; }); double c2_89570 = std::floor((num(X_89565) / 50.0));
Value l_89571 = ({ const Value t198056 = M7_89569; ({ const Value t198057[] = {Value(c2_89570)}; invoke(t198056, NM(197), SITE(130342), t198057, uint32_t(1)); }); }); Value b_89572 = null;
if (!truthy(l_89571)) {
{
if (less(get(M7_89569, NM(198), SITE(130343)), Value(400.0), 1)) {
(void)({ const Value t198058 = M7_89569; invoke(t198058, NM(199), SITE(130344), nullptr, uint32_t(0)); });
}
(void)({ const Value t198059 = M7_89569; ({ const Value t198060[] = {Value(c2_89570), (l_89571 = ({ const Value t198063 = ({ const Value t198061 = get(self, NM(4), SITE(130345)); ({ const Value t198062[] = {Value((num(X_89565) - 800.0)), add(X_89565, Value(800.0)), TX(65)}; invoke(t198061, NM(75), SITE(130346), t198062, uint32_t(3)); }); }); ({ const Value t198064[] = {Value(function(w14923, "", 1, {}, 2))}; invoke(t198063, NM(53), SITE(130347), t198064, uint32_t(1)); }); }))}; invoke(t198059, NM(200), SITE(130348), t198060, uint32_t(2)); }); });
}
}
for (Walk t198065(l_89571); t198065.next();) { Value q2_89574 = t198065.now();
if (((((!truthy(get(q2_89574, NM(399), SITE(130349))) && less(get(q2_89574, NM(480), SITE(130350)), Value(14.0), 1)) && less(X_89565, Value((num(get(q2_89574, NM(78), SITE(130351))) - 170.0)), 1)) && less(X_89565, add(get(q2_89574, NM(76), SITE(130352)), Value(170.0)), 0)) && (!truthy(b_89572) || ({ Value t198066 = get(q2_89574, NM(480), SITE(130353)); less(t198066, get(b_89572, NM(480), SITE(130354)), 1); })))) {
(void)(b_89572 = q2_89574);
}
}
if ((!truthy(b_89572) || less(v_89568, Value((0.4 * num(get(b_89572, NM(480), SITE(130355))))), 0))) {
return Value(0.0);
}
(void)({ const Value t198067 = get(self, NM(79), SITE(130356)); ({ const Value t198068[] = {b_89572, X_89565, z_89566, side7_89567}; invoke(t198067, NM(3043), SITE(130357), t198068, uint32_t(4)); }); });
return get(get(self, NM(79), SITE(130358)), NM(3041), SITE(130359));
}
// structures 116868
Value w15034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90080 = c[0]; Value P15_90081 = c[1]; Value at15_90082 = c[2]; Value out10_90083 = c[3]; const Value t199084 = c[4]; needObject(t199084); Value tun_90084 = get(t199084, NM(1710), SITE(131333)); Value bri_90085 = get(t199084, NM(1711), SITE(131334)); Value town2_90086 = get(t199084, NM(130), SITE(131335)); Value stops2_90087 = get(t199084, NM(1712), SITE(131336)); Value step4_90088 = get(t199084, NM(424), SITE(131337)); Value N8_90089 = get(t199084, NM(193), SITE(131338)); Value M7_90090 = get(t199084, NM(1338), SITE(131339)); 
Value w_90091 = get(self, NM(4), SITE(131340)); Value R02_90092 = Value(function(w15035, "R02", 3, {at15_90082}, 2));
if (truthy(get(w_90091, NM(123), SITE(131341)))) {
{
(void)f4516(self, L3_90080, out10_90083);
return undefined;
}
}
{ double i_90096 = 0.0;
for (; less(Value(i_90096), N8_90089, 0); (i_90096 = (i_90096 + 1.0))) {
{
Value a2_90097 = element(P15_90081, i_90096); Value b_90098 = element(P15_90081, (i_90096 + 1.0));
if ((less(get(get(a2_90097, NM(726), SITE(131342)), NM(535), SITE(131343)), Value(0.6), 1) && !truthy(get(a2_90097, NM(1710), SITE(131344))))) {
for (Walk t199086(listed({Value((-0.35)), Value(0.35)})); t199086.next();) { Value e_90106 = t199086.now();
{

(void)({ Value t199087 = f15037(a2_90097, e_90106); Value t199088 = f15037(b_90098, e_90106); f15036(t199087, t199088, 0.42, 0.74, G.STEEL8_3970, MISSING, L3_90080, R02_90092, a2_90097, b_90098); });
(void)({ Value t199089 = f15037(a2_90097, e_90106); Value t199090 = f15037(b_90098, e_90106); f15036(t199089, t199090, 0.74, 0.78, G.WHITE30_3972, MISSING, L3_90080, R02_90092, a2_90097, b_90098); });
if (less(e_90106, Value(0.0), 1)) {
(void)({ const Value t199091 = self; ({ const Value t199092[] = {L3_90080, a2_90097, at15_90082, f15037(a2_90097, e_90106), Value(0.1), Value(0.5), Value(0.1), G.POLE4_3971}; invoke(t199091, NM(1031), SITE(131345), t199092, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)f3885(self, L3_90080, P15_90081, at15_90082, out10_90083, step4_90088);
if (!truthy(M7_90090)) {
{
for (Walk t199093(tun_90084); t199093.next();) { Value t_90109 = t199093.now();
if ((({ Value t199094 = get(t_90109, NM(76), SITE(131346)); less(t199094, get(out10_90083, NM(78), SITE(131347)), 1); }) && ({ Value t199096 = get(t_90109, NM(78), SITE(131348)); less(t199096, ({ Value t199095 = get(out10_90083, NM(78), SITE(131349)); add(t199095, get(out10_90083, NM(59), SITE(131350))); }), 0); }))) {
(void)f4074(self, L3_90080, out10_90083, t_90109);
}
}
(void)f4056(self, L3_90080, out10_90083);
}
}
if (truthy(M7_90090)) {
{
for (Walk t199097(tun_90084); t199097.next();) { Value t_90110 = t199097.now();
for (Walk t199098(listed({listed({get(t_90110, NM(78), SITE(131351)), Value(1.0)}), listed({get(t_90110, NM(76), SITE(131352)), Value((-1.0))})})); t199098.next();) { const Value t199099 = listOf(t199098.now()); Value s2_90111 = element(t199099, 0.0); Value dir_90112 = element(t199099, 1.0);
if ((less(s2_90111, get(out10_90083, NM(78), SITE(131353)), 3) && less(s2_90111, ({ Value t199100 = get(out10_90083, NM(78), SITE(131354)); add(t199100, get(out10_90083, NM(59), SITE(131355))); }), 0))) {
{
Value c2_90113 = ({ const Value t199101 = get(self, NM(153), SITE(131356)); ({ const Value t199102[] = {s2_90111, Value(object())}; invoke(t199101, NM(54), SITE(131357), t199102, uint32_t(2)); }); }); Value q2_90114 = ({ const Value t199103 = w_90091; ({ const Value t199104[] = {s2_90111}; invoke(t199103, NM(147), SITE(131358), t199104, uint32_t(1)); }); }); Value p_90115 = made(SHAPE(2082), {s2_90111, Value(({ Value t199105 = get(c2_90113, NM(7), SITE(131359)); (num(t199105) - num(get(out10_90083, NM(7), SITE(131360)))); })), Value(({ Value t199106 = get(c2_90113, NM(8), SITE(131361)); (num(t199106) - num(get(out10_90083, NM(8), SITE(131362)))); })), Value(({ Value t199107 = get(c2_90113, NM(139), SITE(131363)); (num(t199107) - num(get(out10_90083, NM(139), SITE(131364)))); })), Value(std::cos(num(get(c2_90113, NM(126), SITE(131365))))), Value(std::sin(num(get(c2_90113, NM(126), SITE(131366))))), get(c2_90113, NM(8), SITE(131367))}); double eL_90116 = (num(({ const Value t199108[] = {q2_90114}; call(G.farOf_275, undefined, t199108, uint32_t(1)); })) - 30.0); double eR_90117 = (30.0 - num(({ const Value t199109[] = {q2_90114}; call(G.nearOf_274, undefined, t199109, uint32_t(1)); }))); Value col_90118 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top3_90119 = 10.6;
double l_90121 = (-8.3); double r_90122 = (eR_90117 + 1.4);
(void)({ eL_90116; undefined; });
(void)({ dir_90112; undefined; });
(void)f15038((l_90121 - 0.7), l_90121, (-1.0), top3_90119, undefined, col_90118, L3_90080, R02_90092, p_90115);
(void)f15038(r_90122, (r_90122 + 0.7), (-1.0), top3_90119, undefined, col_90118, L3_90080, R02_90092, p_90115);
for (Walk t199110(listed({listed({Value((l_90121 - 0.7)), Value((-1.0))}), listed({Value((r_90122 + 0.7)), Value(1.0)})})); t199110.next();) { const Value t199111 = listOf(t199110.now()); Value o_90130 = element(t199111, 0.0); Value d_90131 = element(t199111, 1.0);
{
Value b2_90132 = ({ const Value t199112 = self; ({ const Value t199113[] = {p_90115, Value((num(dir_90112) * 5.0))}; invoke(t199112, NM(653), SITE(131368), t199113, uint32_t(2)); }); }); Value e_90133 = add(o_90130, Value((num(d_90131) * 4.6))); double y12_90134 = (top3_90119 - 0.5); double y2_90135 = (top3_90119 - 2.6); Value f3_90136 = listed({Value(128.0), Value(125.0), Value(117.0)}); Value k_90137 = listed({Value(156.0), Value(152.0), Value(143.0)});
(void)({ Value t199118 = ({ const Value t199114[] = {p_90115, o_90130, Value((-1.0))}; call(R02_90092, undefined, t199114, uint32_t(3)); }); Value t199119 = ({ const Value t199115[] = {p_90115, e_90133, Value((-1.0))}; call(R02_90092, undefined, t199115, uint32_t(3)); }); Value t199120 = ({ const Value t199116[] = {p_90115, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199116, uint32_t(3)); }); f15039(t199118, t199119, t199120, ({ const Value t199117[] = {p_90115, o_90130, Value(y12_90134)}; call(R02_90092, undefined, t199117, uint32_t(3)); }), f3_90136, d_90131, L3_90080); });
(void)({ Value t199125 = ({ const Value t199121[] = {p_90115, o_90130, Value(y12_90134)}; call(R02_90092, undefined, t199121, uint32_t(3)); }); Value t199126 = ({ const Value t199122[] = {p_90115, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199122, uint32_t(3)); }); Value t199127 = ({ const Value t199123[] = {b2_90132, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199123, uint32_t(3)); }); f15039(t199125, t199126, t199127, ({ const Value t199124[] = {b2_90132, o_90130, Value(y12_90134)}; call(R02_90092, undefined, t199124, uint32_t(3)); }), k_90137, d_90131, L3_90080); });
(void)({ Value t199132 = ({ const Value t199128[] = {p_90115, e_90133, Value((-1.0))}; call(R02_90092, undefined, t199128, uint32_t(3)); }); Value t199133 = ({ const Value t199129[] = {b2_90132, e_90133, Value((-1.0))}; call(R02_90092, undefined, t199129, uint32_t(3)); }); Value t199134 = ({ const Value t199130[] = {b2_90132, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199130, uint32_t(3)); }); f15039(t199132, t199133, t199134, ({ const Value t199131[] = {p_90115, e_90133, Value(y2_90135)}; call(R02_90092, undefined, t199131, uint32_t(3)); }), f3_90136, d_90131, L3_90080); });
for (Walk t199135(listed({Value(0.36), Value(0.7)})); t199135.next();) { Value u_90144 = t199135.now();
{
Value x_90145 = ({ const Value t199136[] = {o_90130, e_90133, u_90144}; call(G.mix3_257, undefined, t199136, uint32_t(3)); }); Value h4_90146 = ({ const Value t199137[] = {Value(y12_90134), Value(y2_90135), u_90144}; call(G.mix3_257, undefined, t199137, uint32_t(3)); });
Value p1_90147 = ({ const Value t199138 = self; ({ const Value t199139[] = {p_90115, Value((num(dir_90112) * 0.06))}; invoke(t199138, NM(653), SITE(131369), t199139, uint32_t(2)); }); });
(void)({ Value t199144 = ({ const Value t199140[] = {p1_90147, Value((num(x_90145) - 0.05)), Value((-1.0))}; call(R02_90092, undefined, t199140, uint32_t(3)); }); Value t199145 = ({ const Value t199141[] = {p1_90147, add(x_90145, Value(0.05)), Value((-1.0))}; call(R02_90092, undefined, t199141, uint32_t(3)); }); Value t199146 = ({ const Value t199142[] = {p1_90147, add(x_90145, Value(0.05)), Value((num(h4_90146) - 0.3))}; call(R02_90092, undefined, t199142, uint32_t(3)); }); Value t199147 = ({ const Value t199143[] = {p1_90147, Value((num(x_90145) - 0.05)), Value((num(h4_90146) - 0.3))}; call(R02_90092, undefined, t199143, uint32_t(3)); }); f15039(t199144, t199145, t199146, t199147, listed({Value(104.0), Value(101.0), Value(95.0)}), d_90131, L3_90080); });
}
}
}
}
Value m3_90123 = ({ const Value t199148 = G.Moon_3784; ({ const Value t199149[] = {made(SHAPE(2083), {Value(eR_90117)})}; invoke(t199148, NM(3219), SITE(131370), t199149, uint32_t(1)); }); }); Value b_90124 = ({ const Value t199150 = self; ({ const Value t199151[] = {p_90115, Value((num(dir_90112) * 0.5))}; invoke(t199150, NM(653), SITE(131371), t199151, uint32_t(2)); }); });
(void)({ const Value t199152 = G.Moon_3784; ({ const Value t199153[] = {m3_90123, Value(top3_90119), Value(function(w15040, "", 4, {L3_90080, R02_90092, p_90115, col_90118}, 2))}; invoke(t199152, NM(3222), SITE(131372), t199153, uint32_t(3)); }); });
{ double j_90152 = 0.0;
for (; ({ double t199155 = (j_90152 + 1.0); less(Value(t199155), lengthOf(m3_90123, SITE(131373)), 0); }); (j_90152 = (j_90152 + 1.0))) {
{
Value A3_90154 = element(m3_90123, j_90152); Value B13_90155 = element(m3_90123, (j_90152 + 1.0)); Value C6_90156 = f15041(B13_90155, (j_90152 + 1.0), m3_90123); Value D10_90157 = f15041(A3_90154, j_90152, m3_90123);
(void)({ const Value t199156 = L3_90080; ({ const Value t199157[] = {({ Arr* t199158 = array(2); t199158->push(b_90124); spread(t199158, A3_90154); const Value t199158r = call(R02_90092, undefined, t199158->a, uint32_t(t199158->n)); keep(t199158); t199158r; }), ({ Arr* t199159 = array(2); t199159->push(b_90124); spread(t199159, B13_90155); const Value t199159r = call(R02_90092, undefined, t199159->a, uint32_t(t199159->n)); keep(t199159); t199159r; }), ({ Arr* t199160 = array(2); t199160->push(b_90124); spread(t199160, C6_90156); const Value t199160r = call(R02_90092, undefined, t199160->a, uint32_t(t199160->n)); keep(t199160); t199160r; }), ({ Arr* t199161 = array(2); t199161->push(b_90124); spread(t199161, D10_90157); const Value t199161r = call(R02_90092, undefined, t199161->a, uint32_t(t199161->n)); keep(t199161); t199161r; }), listed({Value(196.0), Value(192.0), Value(182.0)}), Value(3.0)}; invoke(t199156, NM(1663), SITE(131374), t199157, uint32_t(6)); }); });
(void)({ const Value t199162 = L3_90080; ({ const Value t199163[] = {({ Arr* t199164 = array(2); t199164->push(b_90124); spread(t199164, D10_90157); const Value t199164r = call(R02_90092, undefined, t199164->a, uint32_t(t199164->n)); keep(t199164); t199164r; }), ({ Arr* t199165 = array(2); t199165->push(b_90124); spread(t199165, C6_90156); const Value t199165r = call(R02_90092, undefined, t199165->a, uint32_t(t199165->n)); keep(t199165); t199165r; }), ({ Arr* t199166 = array(2); t199166->push(p_90115); spread(t199166, C6_90156); const Value t199166r = call(R02_90092, undefined, t199166->a, uint32_t(t199166->n)); keep(t199166); t199166r; }), ({ Arr* t199167 = array(2); t199167->push(p_90115); spread(t199167, D10_90157); const Value t199167r = call(R02_90092, undefined, t199167->a, uint32_t(t199167->n)); keep(t199167); t199167r; }), listed({Value(150.0), Value(146.0), Value(137.0)}), Value(3.0)}; invoke(t199162, NM(1663), SITE(131375), t199163, uint32_t(6)); }); });
(void)({ const Value t199168 = L3_90080; ({ const Value t199169[] = {({ Arr* t199170 = array(2); t199170->push(p_90115); spread(t199170, A3_90154); const Value t199170r = call(R02_90092, undefined, t199170->a, uint32_t(t199170->n)); keep(t199170); t199170r; }), ({ Arr* t199171 = array(2); t199171->push(p_90115); spread(t199171, B13_90155); const Value t199171r = call(R02_90092, undefined, t199171->a, uint32_t(t199171->n)); keep(t199171); t199171r; }), ({ Arr* t199172 = array(2); t199172->push(b_90124); spread(t199172, B13_90155); const Value t199172r = call(R02_90092, undefined, t199172->a, uint32_t(t199172->n)); keep(t199172); t199172r; }), ({ Arr* t199173 = array(2); t199173->push(b_90124); spread(t199173, A3_90154); const Value t199173r = call(R02_90092, undefined, t199173->a, uint32_t(t199173->n)); keep(t199173); t199173r; }), listed({Value(96.0), Value(94.0), Value(88.0)}), Value(3.0)}; invoke(t199168, NM(1663), SITE(131376), t199169, uint32_t(6)); }); });
}
} }
(void)f15038((l_90121 - 1.0), (r_90122 + 1.0), top3_90119, (top3_90119 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_90118, L3_90080, R02_90092, p_90115);
(void)({ const Value t199174 = L3_90080; ({ const Value t199175[] = {({ const Value t199176[] = {p_90115, Value((l_90121 - 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199176, uint32_t(3)); }), ({ const Value t199177[] = {p_90115, Value((r_90122 + 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199177, uint32_t(3)); }), ({ const Value t199178[] = {({ const Value t199179 = self; ({ const Value t199180[] = {p_90115, Value((num(dir_90112) * 3.0))}; invoke(t199179, NM(653), SITE(131377), t199180, uint32_t(2)); }); }), Value((r_90122 + 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199178, uint32_t(3)); }), ({ const Value t199181[] = {({ const Value t199182 = self; ({ const Value t199183[] = {p_90115, Value((num(dir_90112) * 3.0))}; invoke(t199182, NM(653), SITE(131378), t199183, uint32_t(2)); }); }), Value((l_90121 - 1.0)), Value((top3_90119 + 0.8))}; call(R02_90092, undefined, t199181, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t199174, NM(1663), SITE(131379), t199175, uint32_t(5)); }); });
for (Walk t199184(listed({Value((l_90121 + 0.7)), Value(((l_90121 + r_90122) / 2.0)), Value((r_90122 - 0.7))})); t199184.next();) { Value o_90161 = t199184.now();
{
Value p1_90162 = ({ const Value t199185 = self; ({ const Value t199186[] = {p_90115, Value((num(dir_90112) * 0.06))}; invoke(t199185, NM(653), SITE(131380), t199186, uint32_t(2)); }); });
(void)({ const Value t199187 = L3_90080; ({ const Value t199188[] = {({ const Value t199189[] = {p1_90162, Value((num(o_90161) - 0.12)), Value(7.7)}; call(R02_90092, undefined, t199189, uint32_t(3)); }), ({ const Value t199190[] = {p1_90162, add(o_90161, Value(0.12)), Value(7.7)}; call(R02_90092, undefined, t199190, uint32_t(3)); }), ({ const Value t199191[] = {p1_90162, add(o_90161, Value(0.12)), Value(top3_90119)}; call(R02_90092, undefined, t199191, uint32_t(3)); }), ({ const Value t199192[] = {p1_90162, Value((num(o_90161) - 0.12)), Value(top3_90119)}; call(R02_90092, undefined, t199192, uint32_t(3)); }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(3.0)}; invoke(t199187, NM(1663), SITE(131381), t199188, uint32_t(6)); }); });
}
}
}
}
}
}
}
}
for (Walk t199193(town2_90086); t199193.next();) { Value t_90163 = t199193.now();
{ Box* X_90164 = box(Value((std::ceil((({ Value t199196 = ({ const Value t199195[] = {t_90163, town2_90086, Value(20.0)}; call(G.begins_376, undefined, t199195, uint32_t(3)); }); Jmax(num(t199196), num(get(out10_90083, NM(78), SITE(131382)))); }) / 35.0)) * 35.0)));
for (bool t199194 = false;; t199194 = true) { if (t199194) { X_90164 = box(X_90164->v); (void)(X_90164->v = add(X_90164->v, Value(35.0)));
 } if (!({ Value t199199 = X_90164->v; less(t199199, Value(({ double t199198 = (num(get(t_90163, NM(76), SITE(131383))) - 20.0); Jmin(t199198, num(({ Value t199197 = get(out10_90083, NM(78), SITE(131384)); add(t199197, get(out10_90083, NM(59), SITE(131385))); }))); })), 0); })) break;
{
if (truthy(({ const Value t199204 = ({ const Value t199200 = tun_90084; ({ const Value t199201[] = {Value(function(w15042, "", 1, {Value(reinterpret_cast<uint64_t>(X_90164), 0)}, 2))}; invoke(t199200, NM(56), SITE(131386), t199201, uint32_t(1)); }); }); truthy(t199204) ? t199204 : ({ const Value t199202 = bri_90085; ({ const Value t199203[] = {Value(function(w15043, "", 1, {Value(reinterpret_cast<uint64_t>(X_90164), 0)}, 2))}; invoke(t199202, NM(56), SITE(131387), t199203, uint32_t(1)); }); }); }))) {
continue;
}
Value p_90165 = ({ const Value t199205 = self; ({ const Value t199206[] = {X_90164->v, out10_90083}; invoke(t199205, NM(194), SITE(131388), t199206, uint32_t(2)); }); });
for (Walk t199207(listed({Value((-1.0)), Value(1.0)})); t199207.next();) { Value side7_90168 = t199207.now();
{
double o_90169 = (num(side7_90168) * num(add(({ Value t199208 = (less(side7_90168, Value(0.0), 0) ? get(p_90165, NM(1698), SITE(131389)) : get(p_90165, NM(1699), SITE(131390))); add(t199208, Value(G.KERB_1327)); }), Value(0.08))));
if ((less(side7_90168, Value(0.0), 1) && less(get(p_90165, NM(1699), SITE(131391)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t199209 = self; ({ const Value t199210[] = {L3_90080, p_90165, at15_90082, Value(o_90169), Value(0.16), Value(8.0), Value(0.16), G.POLE4_3971}; invoke(t199209, NM(1031), SITE(131392), t199210, uint32_t(8)); }); });
{
Value e_90170 = ({ const Value t199211[] = {Value((({ Value t199216 = ({ const Value t199212 = w_90091; ({ const Value t199213[] = {add(X_90164->v, Value(6.0))}; invoke(t199212, NM(42), SITE(131393), t199213, uint32_t(1)); }); }); (num(t199216) - num(({ const Value t199214 = w_90091; ({ const Value t199215[] = {Value((num(X_90164->v) - 6.0))}; invoke(t199214, NM(42), SITE(131394), t199215, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t199211, uint32_t(3)); }); Value V5_90171 = ({ const Value t199218 = out10_90083; Value t199217 = get(t199218, NM(3249), SITE(131395)); if (!truthy(t199217)) { t199217 = Value(array()); set(t199218, NM(3249), t199217, SITE(131396)); } t199217; }); Value f3_90172 = ({ const Value t199219[] = {p_90165, Value(o_90169), get(p_90165, NM(221), SITE(131397))}; call(at15_90082, undefined, t199219, uint32_t(3)); });
for (Walk t199220(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t199220.next();) { const Value t199221 = listOf(t199220.now()); Value m3_90173 = element(t199221, 0.0); Value t2_90174 = element(t199221, 1.0);
(void)({ const Value t199222 = V5_90171; ({ Arr* t199223 = array(7); spread(t199223, f3_90172); t199223->push(Value((-1.0))); t199223->push(Value((-1.0))); t199223->push(Value((num(m3_90173) * 0.09))); t199223->push(Value((num(t2_90174) * 8.0))); t199223->push(Value((num(get(p_90165, NM(146), SITE(131398))) * num(e_90170)))); t199223->push(Value(((-num(get(p_90165, NM(160), SITE(131399)))) * num(e_90170)))); const Value t199223r = invoke(t199222, NM(2), SITE(131400), t199223->a, uint32_t(t199223->n)); keep(t199223); t199223r; }); });
}
}
(void)({ const Value t199224 = self; ({ const Value t199225[] = {L3_90080, p_90165, at15_90082, Value((o_90169 - (num(side7_90168) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE4_3971, Value(7.95)}; invoke(t199224, NM(1031), SITE(131401), t199225, uint32_t(9)); }); });
(void)({ const Value t199226 = self; ({ const Value t199227[] = {L3_90080, p_90165, at15_90082, Value((o_90169 - (num(side7_90168) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t199226, NM(1031), SITE(131402), t199227, uint32_t(9)); }); });
(void)({ const Value t199228 = get(out10_90083, NM(288), SITE(131403)); ({ const Value t199229[] = {made(SHAPE(607), {({ const Value t199230[] = {p_90165, Value((o_90169 - (num(side7_90168) * 1.7))), add(get(p_90165, NM(221), SITE(131404)), Value(7.8))}; call(at15_90082, undefined, t199230, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t199231 = (Jround((num(X_90164->v) / 35.0)) * 2.0); (t199231 + (less(side7_90168, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t199232[] = {p_90165, Value((o_90169 - (num(side7_90168) * 1.7))), add(get(p_90165, NM(221), SITE(131405)), Value(0.05))}; call(at15_90082, undefined, t199232, uint32_t(3)); })})}; invoke(t199228, NM(2), SITE(131406), t199229, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t199233 = self; ({ const Value t199234[] = {L3_90080, at15_90082, out10_90083}; invoke(t199233, NM(1505), SITE(131407), t199234, uint32_t(3)); }); });
if (({ Value t199235 = get(out10_90083, NM(59), SITE(131408)); less(t199235, Value(G.PIECE_3950), 2); })) {
for (Walk t199236(f737(w_90091, std::floor((({ Value t199237 = get(out10_90083, NM(78), SITE(131409)); (num(t199237) / G.PIECE_3950); }) + 0.5)))); t199236.next();) { Value e_90175 = t199236.now();
{
Value X_90176 = get(e_90175, NM(114), SITE(131410));
if (truthy(({ const Value t199259 = ({ const Value t199256 = ({ const Value t199254 = ({ const Value t199251 = ({ const Value t199245 = ({ const Value t199238 = town2_90086; ({ const Value t199239[] = {Value(function(w15044, "", 1, {X_90176}, 2))}; invoke(t199238, NM(56), SITE(131411), t199239, uint32_t(1)); }); }); truthy(t199245) ? t199245 : ({ Value t199241; t199241 = ({ const Value t199243 = ({ const Value t199242 = M7_90090; if (t199242.none()) goto L199240; get(t199242, NM(3121), SITE(131412)); }); ({ const Value t199244[] = {Value(function(w15045, "", 1, {X_90176}, 2))}; invoke(t199243, NM(56), SITE(131413), t199244, uint32_t(1)); }); }); L199240: t199241; }); }); truthy(t199251) ? t199251 : ({ Value t199247; t199247 = ({ const Value t199249 = ({ const Value t199248 = M7_90090; if (t199248.none()) goto L199246; get(t199248, NM(3210), SITE(131414)); }); ({ const Value t199250[] = {Value(function(w15046, "", 1, {X_90176}, 2))}; invoke(t199249, NM(56), SITE(131415), t199250, uint32_t(1)); }); }); L199246: t199247; }); }); truthy(t199254) ? t199254 : ({ const Value t199252 = tun_90084; ({ const Value t199253[] = {Value(function(w15047, "", 1, {X_90176}, 2))}; invoke(t199252, NM(56), SITE(131416), t199253, uint32_t(1)); }); }); }); truthy(t199256) ? t199256 : ({ const Value t199255[] = {w_90091, X_90176}; call(G.roofed_3606, undefined, t199255, uint32_t(2)); }); }); truthy(t199259) ? t199259 : ({ const Value t199257 = bri_90085; ({ const Value t199258[] = {Value(function(w15048, "", 1, {X_90176}, 2))}; invoke(t199257, NM(56), SITE(131417), t199258, uint32_t(1)); }); }); }))) {
continue;
}
Value p_90177 = ({ const Value t199260 = self; ({ const Value t199261[] = {X_90176, out10_90083}; invoke(t199260, NM(194), SITE(131418), t199261, uint32_t(2)); }); }); Value Q6_90178 = ({ const Value t199262 = w_90091; ({ const Value t199263[] = {X_90176}; invoke(t199262, NM(147), SITE(131419), t199263, uint32_t(1)); }); });
for (Walk t199264(listed({Value((-1.0)), Value(1.0)})); t199264.next();) { Value side7_90184 = t199264.now();
{
if (truthy(({ const Value t199269 = ({ const bool t199266 = (less(side7_90184, Value(0.0), 1) && less(get(p_90177, NM(1699), SITE(131420)), Value(8.0), 1)); t199266 ? Value(t199266) : ({ const Value t199265 = get(e_90175, NM(115), SITE(131421)); !truthy(t199265) ? t199265 : Value(!equal(get(e_90175, NM(115), SITE(131422)), side7_90184)); }); }); truthy(t199269) ? t199269 : Value(less(({ const Value t199267 = get(self, NM(115), SITE(131423)); ({ const Value t199268[] = {X_90176, side7_90184}; invoke(t199267, NM(1423), SITE(131424), t199268, uint32_t(2)); }); }), Value(0.3), 1)); }))) {
continue;
}
Value on13_90185 = ({ const Value t199270 = get(self, NM(115), SITE(131425)); ({ const Value t199271[] = {X_90176, side7_90184}; invoke(t199270, NM(535), SITE(131426), t199271, uint32_t(2)); }); });
if (truthy(({ const Value t199272 = on13_90185; !truthy(t199272) ? t199272 : Value(equal(get(e_90175, NM(57), SITE(131427)), TX(645))); }))) {
continue;
}
(void)({ double t199276 = (num(side7_90184) * num(({ Value t199275 = (less(side7_90184, Value(0.0), 0) ? get(p_90177, NM(1698), SITE(131428)) : get(p_90177, NM(1699), SITE(131429))); add(t199275, (truthy(on13_90185) ? Value((num(({ const Value t199273[] = {Q6_90178, side7_90184}; call(G.railOff_1329, undefined, t199273, uint32_t(2)); })) - 0.12)) : ({ const Value t199274[] = {Q6_90178, side7_90184}; call(G.postOff_1330, undefined, t199274, uint32_t(2)); }))); }))); f4223(self, L3_90080, p_90177, at15_90082, t199276, side7_90184, get(e_90175, NM(57), SITE(131430)), out10_90083); });
}
}
}
}
}
for (Walk t199277(stops2_90087); t199277.next();) { Value i_90186 = t199277.now();
{
if (({ double t199281 = std::fabs(({ double t199279 = ({ Value t199278 = get(i_90186, NM(78), SITE(131431)); (num(t199278) - num(get(out10_90083, NM(78), SITE(131432)))); }); (t199279 - (num(get(out10_90083, NM(59), SITE(131433))) / 2.0)); })); less(Value(t199281), ({ Value t199280 = add(get(G.STOP_813, NM(131), SITE(131434)), Value(40.0)); add(t199280, Value((num(get(out10_90083, NM(59), SITE(131435))) / 2.0))); }), 0); })) {
(void)f4229(self, L3_90080, i_90186, at15_90082, out10_90083);
}
if ((({ Value t199282 = get(i_90186, NM(78), SITE(131436)); less(t199282, get(out10_90083, NM(78), SITE(131437)), 3); }) && ({ Value t199284 = get(i_90186, NM(78), SITE(131438)); less(t199284, ({ Value t199283 = get(out10_90083, NM(78), SITE(131439)); add(t199283, get(out10_90083, NM(59), SITE(131440))); }), 0); }))) {
(void)f4245(self, L3_90080, i_90186, at15_90082, out10_90083);
}
}
}
for (Walk t199285(({ const Value t199286 = w_90091; ({ const Value t199287[] = {get(out10_90083, NM(78), SITE(131441)), ({ Value t199288 = get(out10_90083, NM(78), SITE(131442)); add(t199288, get(out10_90083, NM(59), SITE(131443))); }), TX(230)}; invoke(t199286, NM(75), SITE(131444), t199287, uint32_t(3)); }); })); t199285.next();) { Value i_90187 = t199285.now();
(void)({ const Value t199289 = self; ({ const Value t199290[] = {L3_90080, i_90187, at15_90082, out10_90083}; invoke(t199289, NM(1247), SITE(131445), t199290, uint32_t(4)); }); });
}
return undefined;
}
// up 116994
Value w15063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90231 = c.fn->held_()[0];  Value X_90237 = c[0]; 
return ({ const Value t199490[] = {Value((16.0 - std::fabs((num(X_90237) - num(s2_90231))))), Value(0.0), Value(7.0)}; call(G.ease_259, undefined, t199490, uint32_t(3)); });
}
// u 117728
double f15163(Value m3_90955, Value c2_90935) { 
return ({ double t200893 = (num(m3_90955) - num(get(c2_90935, NM(255), SITE(133187)))); (t200893 / ({ Value t200892 = get(c2_90935, NM(256), SITE(133188)); (num(t200892) - num(get(c2_90935, NM(255), SITE(133189)))); })); });
}
Value w15163(const Call& c) { (void)c; const Value c2_90935 = c.fn->held_()[0]; return Value(f15163(c[0], c2_90935)); }
// reset 118116
Value w15202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t201488 = 0.0; set(self, NM(2706), Value(t201488), SITE(133825)); t201488; });
(void)({ const Value t201489 = null; set(self, NM(1664), t201489, SITE(133826)); t201489; });
(void)({ const Value t201490 = null; set(self, NM(3312), t201490, SITE(133827)); t201490; });
(void)({ const Value t201491 = listed({null, null}); set(self, NM(164), t201491, SITE(133828)); t201491; });
(void)({ const double t201492 = 1.0; set(self, NM(153), Value(t201492), SITE(133829)); t201492; });
(void)({ const double t201493 = 0.0; set(self, NM(1173), Value(t201493), SITE(133830)); t201493; });
(void)({ const bool t201494 = true; set(self, NM(1313), Value(t201494), SITE(133831)); t201494; });
(void)({ const double t201495 = 0.0; set(self, NM(2785), Value(t201495), SITE(133832)); t201495; });
return undefined;
}
// function 118424
Value w15232(const Call& c) { (void)c;     Value n3_91378 = c[0]; 
return Value(double(i32(num(n3_91378)) | i32(0.0)));
}
// nose 120493
Value w15342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91731 = c[0]; 
(void)({ Value t202882 = ({ const Value t202881[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_4024, undefined, t202881, uint32_t(4)); }); f4912(P15_91731, t202882, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t202883 = P15_91731; ({ const Value t202884[] = {({ const Value t202885[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov2_4026, undefined, t202885, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.8)}; invoke(t202883, NM(570), SITE(134674), t202884, uint32_t(4)); }); });
(void)({ const Value t202886 = P15_91731; ({ const Value t202887[] = {TX(1937), ({ const Value t202888[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_4024, undefined, t202888, uint32_t(4)); })}; invoke(t202886, NM(287), SITE(134675), t202887, uint32_t(2)); }); });
Value d_91732 = ({ const Value t202889[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202889, uint32_t(7)); });
(void)({ const Value t202890[] = {P15_91731, d_91732, Value(58.0), Value(72.0)}; call(G.hole2_4050, undefined, t202890, uint32_t(4)); });
(void)({ const Value t202891[] = {P15_91731, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2619), Value(0.6)}; call(G.slats_4049, undefined, t202891, uint32_t(8)); });
(void)({ const Value t202892 = P15_91731; ({ const Value t202893[] = {d_91732, Value(1.2), TX(363), Value(0.8)}; invoke(t202892, NM(204), SITE(134676), t202893, uint32_t(4)); }); });
(void)({ const Value t202894[] = {P15_91731, ({ const Value t202895[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t202895, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_4050, undefined, t202894, uint32_t(4)); });
if (equal(({ const Value t202896 = get(get(P15_91731, NM(143), SITE(134677)), NM(734), SITE(134678)); truthy(t202896) ? t202896 : TX(599); }), TX(599))) {
{
(void)({ const Value t202897 = P15_91731; ({ const Value t202898[] = {({ const Value t202899[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4026, undefined, t202899, uint32_t(3)); }), G.RDD_4061}; invoke(t202897, NM(127), SITE(134679), t202898, uint32_t(2)); }); });
(void)({ const Value t202900 = P15_91731; ({ const Value t202901[] = {({ const Value t202902[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov2_4026, undefined, t202902, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.9)}; invoke(t202900, NM(570), SITE(134680), t202901, uint32_t(4)); }); });
}
}
return undefined;
}
// back 122450
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92064 = c[0]; 
(void)({ const Value t204915 = P15_92064; ({ const Value t204916[] = {({ const Value t204917[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx2_4025, undefined, t204917, uint32_t(5)); }), Value(1.2), TX(2576), Value(0.8)}; invoke(t204915, NM(204), SITE(135250), t204916, uint32_t(4)); }); });
(void)f4947(P15_92064, 126.0, 146.0, MISSING);
Value f3_92065 = ({ const Value t204918[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan2_4027, undefined, t204918, uint32_t(5)); });
(void)({ const Value t204919 = P15_92064; ({ const Value t204920[] = {f3_92065, TX(2603)}; invoke(t204919, NM(202), SITE(135251), t204920, uint32_t(2)); }); });
(void)({ const Value t204921 = P15_92064; ({ const Value t204922[] = {f3_92065, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204921, NM(266), SITE(135252), t204922, uint32_t(4)); }); });
(void)({ const Value t204923 = P15_92064; ({ const Value t204924[] = {f3_92065, Value(0.7), TX(242), Value(0.7)}; invoke(t204923, NM(204), SITE(135253), t204924, uint32_t(4)); }); });
(void)({ const Value t204925 = P15_92064; ({ const Value t204926[] = {({ const Value t204927[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx2_4025, undefined, t204927, uint32_t(5)); }), TX(2602)}; invoke(t204925, NM(202), SITE(135254), t204926, uint32_t(2)); }); });
(void)({ const Value t204928 = P15_92064; ({ const Value t204929[] = {({ const Value t204930[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4026, undefined, t204930, uint32_t(4)); }), TX(2602)}; invoke(t204928, NM(202), SITE(135255), t204929, uint32_t(2)); }); });
(void)({ const Value t204931 = P15_92064; ({ const Value t204932[] = {({ const Value t204933[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov2_4026, undefined, t204933, uint32_t(4)); }), Value(0.8), TX(242), Value(0.7)}; invoke(t204931, NM(204), SITE(135256), t204932, uint32_t(4)); }); });
(void)({ const Value t204934 = P15_92064; ({ const Value t204935[] = {({ const Value t204936[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx2_4025, undefined, t204936, uint32_t(5)); }), TX(2581)}; invoke(t204934, NM(202), SITE(135257), t204935, uint32_t(2)); }); });
(void)({ const Value t204937 = P15_92064; ({ const Value t204938[] = {({ const Value t204939[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx2_4025, undefined, t204939, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t204937, NM(202), SITE(135258), t204938, uint32_t(2)); }); });
(void)({ const Value t204940 = P15_92064; ({ const Value t204941[] = {({ const Value t204942[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_4024, undefined, t204942, uint32_t(3)); }), TX(46)}; invoke(t204940, NM(202), SITE(135259), t204941, uint32_t(2)); }); });
(void)({ const Value t204943 = P15_92064; ({ const Value t204944[] = {({ const Value t204945[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_4024, undefined, t204945, uint32_t(3)); }), TX(263)}; invoke(t204943, NM(202), SITE(135260), t204944, uint32_t(2)); }); });
(void)f4946(P15_92064, 104.0, made(SHAPE(2132), {Value((-45.0))}));
return undefined;
}
// back 123041
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92201 = c[0]; 
(void)({ const Value t205563[] = {P15_92201, TX(9206)}; call(G.line5_4048, undefined, t205563, uint32_t(2)); });
(void)({ const Value t205564 = P15_92201; ({ const Value t205565[] = {({ const Value t205566[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_4027, undefined, t205566, uint32_t(5)); }), TX(356), Value(0.75)}; invoke(t205564, NM(202), SITE(135455), t205565, uint32_t(3)); }); });
(void)({ const Value t205567[] = {P15_92201, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(9019), Value(true), Value(2.4)}; call(G.lam_7252, undefined, t205567, uint32_t(5)); });
(void)({ const Value t205568 = P15_92201; ({ const Value t205569[] = {TX(362), ({ const Value t205570[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx2_4025, undefined, t205570, uint32_t(5)); })}; invoke(t205568, NM(287), SITE(135456), t205569, uint32_t(2)); }); });
(void)({ const Value t205571 = P15_92201; ({ const Value t205572[] = {({ const Value t205573[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx2_4025, undefined, t205573, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t205571, NM(202), SITE(135457), t205572, uint32_t(3)); }); });
return undefined;
}
// front 123676
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92328 = c[0]; 
const Value t206430 = ({ const Value t206429[] = {P15_92328}; call(G.clad2_4134, undefined, t206429, uint32_t(1)); }); needObject(t206430); Value sk_92329 = get(t206430, NM(3338), SITE(135794)); Value jac_92330 = get(t206430, NM(721), SITE(135795)); Value legs_92331 = get(t206430, NM(679), SITE(135796)); Value helm_92332 = get(t206430, NM(724), SITE(135797));
(void)({ const Value t206431[] = {P15_92328, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_92329, Value(7.4), sk_92329}; call(G.arm_4130, undefined, t206431, uint32_t(7)); });
(void)({ const Value t206432[] = {P15_92328, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_92330}; call(G.trunk2_4131, undefined, t206432, uint32_t(6)); });
if (!truthy(get(get(P15_92328, NM(143), SITE(135798)), NM(720), SITE(135799)))) {
{
(void)({ const Value t206433 = P15_92328; ({ const Value t206434[] = {TX(9270), Value(10.4), jac_92330, Value(1.0)}; invoke(t206433, NM(570), SITE(135800), t206434, uint32_t(4)); }); });
(void)({ const Value t206435 = P15_92328; ({ const Value t206436[] = {TX(9271), Value(0.7), TX(242), Value(0.5)}; invoke(t206435, NM(204), SITE(135801), t206436, uint32_t(4)); }); });
}
}
(void)({ const Value t206437[] = {P15_92328, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_92331, Value(13.0)}; call(G.leg_4129, undefined, t206437, uint32_t(6)); });
(void)({ const Value t206438[] = {P15_92328, Value(22.0), Value(11.0)}; call(G.tyre_4126, undefined, t206438, uint32_t(3)); });
Value s2_92333 = ({ const Value t206439[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_4024, undefined, t206439, uint32_t(8)); });
(void)({ const Value t206440 = P15_92328; ({ const Value t206441[] = {s2_92333, TX(387)}; invoke(t206440, NM(202), SITE(135802), t206441, uint32_t(2)); }); });
(void)({ const Value t206442 = P15_92328; ({ const Value t206443[] = {s2_92333, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206442, NM(266), SITE(135803), t206443, uint32_t(4)); }); });
(void)({ const Value t206444 = P15_92328; ({ const Value t206445[] = {s2_92333, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_4033, Value(0.34)}), listed({Value(0.3), G.SH_4033, Value(0.0)}), listed({Value(0.7), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.34)})})}; invoke(t206444, NM(1868), SITE(135804), t206445, uint32_t(4)); }); });
(void)({ const Value t206446 = P15_92328; ({ const Value t206447[] = {s2_92333, Value(0.6), TX(2576), Value(0.7)}; invoke(t206446, NM(204), SITE(135805), t206447, uint32_t(4)); }); });
(void)({ const Value t206448 = P15_92328; ({ const Value t206449[] = {({ const Value t206450[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t206450, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206448, NM(202), SITE(135806), t206449, uint32_t(3)); }); });
(void)({ const Value t206451 = P15_92328; ({ const Value t206452[] = {({ const Value t206453[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx2_4025, undefined, t206453, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t206451, NM(127), SITE(135807), t206452, uint32_t(3)); }); });
Value f3_92334 = TX(9272);
(void)({ const Value t206454 = P15_92328; ({ const Value t206455[] = {f3_92334, TX(387)}; invoke(t206454, NM(202), SITE(135808), t206455, uint32_t(2)); }); });
(void)({ const Value t206456 = P15_92328; ({ const Value t206457[] = {f3_92334, Value(0.5), TX(2576), Value(0.7)}; invoke(t206456, NM(204), SITE(135809), t206457, uint32_t(4)); }); });
(void)({ const Value t206458 = P15_92328; ({ const Value t206459[] = {TX(9273), Value(2.6), TX(2602), Value(1.0)}; invoke(t206458, NM(570), SITE(135810), t206459, uint32_t(4)); }); });
(void)({ const Value t206460[] = {P15_92328, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4137, undefined, t206460, uint32_t(4)); });
Value h4_92335 = ({ const Value t206461[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_4024, undefined, t206461, uint32_t(4)); });
(void)({ const Value t206462 = P15_92328; ({ const Value t206463[] = {h4_92335, TX(387)}; invoke(t206462, NM(202), SITE(135811), t206463, uint32_t(2)); }); });
(void)({ const Value t206464 = P15_92328; ({ const Value t206465[] = {h4_92335, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206464, NM(266), SITE(135812), t206465, uint32_t(4)); }); });
(void)({ const Value t206466 = P15_92328; ({ const Value t206467[] = {h4_92335, Value(0.5), TX(2576), Value(0.7)}; invoke(t206466, NM(204), SITE(135813), t206467, uint32_t(4)); }); });
(void)({ const Value t206468 = P15_92328; ({ const Value t206469[] = {({ const Value t206470[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4026, undefined, t206470, uint32_t(3)); }), TX(363)}; invoke(t206468, NM(202), SITE(135814), t206469, uint32_t(2)); }); });
(void)({ const Value t206471 = P15_92328; ({ const Value t206472[] = {({ const Value t206473[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov2_4026, undefined, t206473, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t206471, NM(204), SITE(135815), t206472, uint32_t(4)); }); });
(void)({ const Value t206474 = P15_92328; ({ const Value t206475[] = {TX(212), glue({TX(9274)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206474, NM(287), SITE(135816), t206475, uint32_t(3)); }); });
(void)({ const Value t206476 = P15_92328; ({ const Value t206477[] = {TX(1937), ({ const Value t206478[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov2_4026, undefined, t206478, uint32_t(4)); })}; invoke(t206476, NM(287), SITE(135817), t206477, uint32_t(2)); }); });
(void)({ const Value t206479[] = {P15_92328, Value(145.0), Value(1.0), sk_92329, helm_92332}; call(G.head4_4135, undefined, t206479, uint32_t(5)); });
(void)f505(P15_92328, get(get(P15_92328, NM(143), SITE(135818)), NM(1855), SITE(135819)), TX(986));
return undefined;
}
// front 124119
Value w15601(const Call& c) { (void)c;     Value P15_92408 = c[0]; 
(void)f4960(P15_92408, 1.0);
return undefined;
}
// beacon2 124214
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92424 = c[0]; Value x_92425 = c[1]; Value y_92426 = c[2]; 
(void)({ const Value t207037 = P15_92424; ({ const Value t207038[] = {({ const Value t207039[] = {Value((num(x_92425) - 6.0)), y_92426, add(x_92425, Value(6.0)), add(y_92426, Value(4.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207039, uint32_t(5)); }), TX(2581)}; invoke(t207037, NM(202), SITE(135999), t207038, uint32_t(2)); }); });
Value d_92427 = ({ const Value t207040[] = {Value((num(x_92425) - 5.0)), add(y_92426, Value(3.0)), add(x_92425, Value(5.0)), add(y_92426, Value(14.0)), Value(4.0)}; call(G.bx2_4025, undefined, t207040, uint32_t(5)); });
(void)({ const Value t207041 = P15_92424; ({ const Value t207042[] = {d_92427, TX(365)}; invoke(t207041, NM(202), SITE(136000), t207042, uint32_t(2)); }); });
(void)({ const Value t207043 = P15_92424; ({ const Value t207044[] = {d_92427, add(y_92426, Value(3.0)), add(y_92426, Value(14.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t207043, NM(266), SITE(136001), t207044, uint32_t(4)); }); });
return undefined;
}
// n2 124737
Value w15658(const Call& c) { (void)c;     Value v_92528 = c[0]; 
return Value((Jround((num(v_92528) * 100.0)) / 100.0));
}
// spoke2 126987
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93184 = c[0]; const Value t212148 = listOf(c[1]); const Value t212149 = listOf(element(t212148, 0.0)); Value a2_93185 = element(t212149, 0.0); Value b_93186 = element(t212149, 1.0); const Value t212150 = listOf(element(t212148, 1.0)); Value c2_93187 = element(t212150, 0.0); Value d_93188 = element(t212150, 1.0); Value w_93189 = c[2]; Value v_93190 = c[3]; Value col_93191 = c[4]; 
double l_93192 = ({ double t212151 = (num(c2_93187) - num(a2_93185)); Jhypot(t212151, (num(d_93188) - num(b_93186))); }); double x_93193 = (((-(num(d_93188) - num(b_93186))) / l_93192) / 2.0); double y_93194 = (((num(c2_93187) - num(a2_93185)) / l_93192) / 2.0); Value q2_93195 = glue({TX(260), ({ const Value t212152[] = {add(a2_93185, Value((x_93193 * num(w_93189))))}; call(G.R_4177, undefined, t212152, uint32_t(1)); }), TX(1), ({ const Value t212153[] = {add(b_93186, Value((y_93194 * num(w_93189))))}; call(G.R_4177, undefined, t212153, uint32_t(1)); }), TX(241), ({ const Value t212154[] = {add(c2_93187, Value((x_93193 * num(v_93190))))}; call(G.R_4177, undefined, t212154, uint32_t(1)); }), TX(1), ({ const Value t212155[] = {add(d_93188, Value((y_93194 * num(v_93190))))}; call(G.R_4177, undefined, t212155, uint32_t(1)); }), TX(241), ({ const Value t212156[] = {Value((num(c2_93187) - (x_93193 * num(v_93190))))}; call(G.R_4177, undefined, t212156, uint32_t(1)); }), TX(1), ({ const Value t212157[] = {Value((num(d_93188) - (y_93194 * num(v_93190))))}; call(G.R_4177, undefined, t212157, uint32_t(1)); }), TX(241), ({ const Value t212158[] = {Value((num(a2_93185) - (x_93193 * num(w_93189))))}; call(G.R_4177, undefined, t212158, uint32_t(1)); }), TX(1), ({ const Value t212159[] = {Value((num(b_93186) - (y_93194 * num(w_93189))))}; call(G.R_4177, undefined, t212159, uint32_t(1)); }), TX(262)});
(void)({ const Value t212160 = P15_93184; ({ const Value t212161[] = {q2_93195, col_93191}; invoke(t212160, NM(202), SITE(137731), t212161, uint32_t(2)); }); });
(void)({ const Value t212162 = P15_93184; ({ const Value t212163[] = {q2_93195, Value(0.3), TX(242), Value(0.5)}; invoke(t212162, NM(204), SITE(137732), t212163, uint32_t(4)); }); });
return undefined;
}
// mesh3 132256
Value f15986(double q2_94404, double x02_94405, double x12_94406, double y02_94407, double y12_94408, double w_94409, double h4_94410, Value c3_94411, double a2_94412, Value P15_94394) { 
Value p_94413 = TX(2);
double n3_94414 = (w_94409 / 2.0);
{ double i_94415 = 0.0; Box* x_94416 = box(Value(x02_94405));
for (bool t221927 = false;; t221927 = true) { if (t221927) { x_94416 = box(x_94416->v); (void)(x_94416->v = add(x_94416->v, Value((n3_94414 * 1.5))));
(i_94415 = (i_94415 + 1.0));
 } if (!less(x_94416->v, Value(x12_94406), 0)) break;
{ Box* y_94417 = box(Value((y02_94407 + (truthy(Jmod(i_94415, 2.0)) ? (h4_94410 / 2.0) : 0.0))));
for (bool t221928 = false;; t221928 = true) { if (t221928) { y_94417 = box(y_94417->v); (void)(y_94417->v = add(y_94417->v, Value(h4_94410)));
 } if (!less(y_94417->v, Value(y12_94408), 0)) break;
{
Value v_94418 = ({ const Value t221929 = listed({listed({Value(n3_94414), Value(0.0)}), listed({Value((n3_94414 / 2.0)), Value((h4_94410 / 2.0))}), listed({Value(((-n3_94414) / 2.0)), Value((h4_94410 / 2.0))}), listed({Value((-n3_94414)), Value(0.0)}), listed({Value(((-n3_94414) / 2.0)), Value(((-h4_94410) / 2.0))})}); ({ const Value t221930[] = {Value(function(w15987, "", 1, {Value(reinterpret_cast<uint64_t>(x_94416), 0), Value(reinterpret_cast<uint64_t>(y_94417), 0)}, 2))}; invoke(t221929, NM(16), SITE(141310), t221930, uint32_t(1)); }); });
(void)(p_94413 = ({ Value t221933 = p_94413; add(t221933, add(add(TX(260), ({ const Value t221931 = v_94418; ({ const Value t221932[] = {TX(241)}; invoke(t221931, NM(17), SITE(141311), t221932, uint32_t(1)); }); })), TX(231))); }));
}
} }
} }
(void)({ const Value t221934 = P15_94394; ({ const Value t221935[] = {p_94413, Value(q2_94404), c3_94411, Value(a2_94412)}; invoke(t221934, NM(570), SITE(141312), t221935, uint32_t(4)); }); });
return undefined;
}
// draw 132405
Value w15991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94446 = c[0]; 
Value s2_94447 = TX(12191);
(void)({ const Value t222107 = P15_94446; ({ const Value t222108[] = {s2_94447, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t222107, NM(127), SITE(141379), t222108, uint32_t(2)); }); });
(void)({ const Value t222109 = P15_94446; ({ const Value t222110[] = {s2_94447, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t222109, NM(1869), SITE(141380), t222110, uint32_t(4)); }); });
(void)({ const Value t222111 = P15_94446; ({ const Value t222112[] = {s2_94447, Value(0.35), TX(242), Value(0.8)}; invoke(t222111, NM(570), SITE(141381), t222112, uint32_t(4)); }); });
(void)({ const Value t222113 = P15_94446; ({ const Value t222114[] = {({ const Value t222115[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4266, undefined, t222115, uint32_t(5)); }), TX(242)}; invoke(t222113, NM(127), SITE(141382), t222114, uint32_t(2)); }); });
(void)({ const Value t222116 = P15_94446; ({ const Value t222117[] = {({ const Value t222118[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4266, undefined, t222118, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t222116, NM(570), SITE(141383), t222117, uint32_t(4)); }); });
(void)({ const Value t222119 = P15_94446; ({ const Value t222120[] = {TX(12192), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t222119, NM(202), SITE(141384), t222120, uint32_t(2)); }); });
(void)({ const Value t222121 = P15_94446; ({ const Value t222122[] = {TX(12193), TX(242)}; invoke(t222121, NM(202), SITE(141385), t222122, uint32_t(2)); }); });
Value r_94448 = TX(12194);
(void)({ const Value t222123 = P15_94446; ({ const Value t222124[] = {r_94448, Value(3.5), TX(242), Value(1.0)}; invoke(t222123, NM(204), SITE(141386), t222124, uint32_t(4)); }); });
(void)({ const Value t222125 = P15_94446; ({ const Value t222126[] = {r_94448, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t222125, NM(204), SITE(141387), t222126, uint32_t(4)); }); });
(void)({ const Value t222127 = P15_94446; ({ const Value t222128[] = {TX(12195), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t222127, NM(204), SITE(141388), t222128, uint32_t(4)); }); });
(void)({ const Value t222129 = P15_94446; ({ const Value t222130[] = {({ const Value t222131[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_4267, undefined, t222131, uint32_t(3)); }), TX(242)}; invoke(t222129, NM(202), SITE(141389), t222130, uint32_t(2)); }); });
(void)({ const Value t222132 = P15_94446; ({ const Value t222133[] = {({ const Value t222134[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4267, undefined, t222134, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222132, NM(202), SITE(141390), t222133, uint32_t(2)); }); });
(void)({ const Value t222135 = P15_94446; ({ const Value t222136[] = {({ const Value t222137[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4267, undefined, t222137, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t222135, NM(266), SITE(141391), t222136, uint32_t(4)); }); });
(void)({ const Value t222138 = P15_94446; ({ const Value t222139[] = {({ const Value t222140[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4267, undefined, t222140, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t222138, NM(202), SITE(141392), t222139, uint32_t(2)); }); });
(void)({ const Value t222141 = P15_94446; ({ const Value t222142[] = {({ const Value t222143[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4267, undefined, t222143, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t222141, NM(204), SITE(141393), t222142, uint32_t(4)); }); });
return undefined;
}
// front 135036
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95127 = c[0]; 
(void)({ const Value t226789 = P15_95127; ({ const Value t226790[] = {({ const Value t226791[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_4186, undefined, t226791, uint32_t(4)); }), TX(242)}; invoke(t226789, NM(202), SITE(143141), t226790, uint32_t(2)); }); });
(void)({ const Value t226792 = P15_95127; ({ const Value t226793[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t226792, NM(719), SITE(143142), t226793, uint32_t(3)); }); });
(void)({ const Value t226794[] = {P15_95127, ({ const Value t226795[] = {G.E51f_4334}; call(G.half2_4181, undefined, t226795, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_4188, undefined, t226794, uint32_t(6)); });
(void)({ const Value t226796[] = {P15_95127, ({ const Value t226797[] = {TX(13111)}; call(G.half2_4181, undefined, t226797, uint32_t(1)); }), ({ const Value t226798[] = {TX(13112)}; call(G.half2_4181, undefined, t226798, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane6_4190, undefined, t226796, uint32_t(5)); });
(void)({ const Value t226799 = P15_95127; ({ const Value t226800[] = {({ const Value t226801[] = {TX(13113)}; call(G.run4_4184, undefined, t226801, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t226799, NM(204), SITE(143143), t226800, uint32_t(4)); }); });
(void)({ const Value t226802 = P15_95127; ({ const Value t226803[] = {({ const Value t226804[] = {TX(13114)}; call(G.half2_4181, undefined, t226804, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.3), TX(289), Value(0.12)}), listed({Value(0.75), TX(289), Value(0.34)}), listed({Value(1.0), TX(289), Value(0.16)})})}; invoke(t226802, NM(266), SITE(143144), t226803, uint32_t(4)); }); });
(void)({ const Value t226805 = P15_95127; ({ const Value t226806[] = {({ const Value t226807[] = {TX(13115)}; call(G.run4_4184, undefined, t226807, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t226805, NM(570), SITE(143145), t226806, uint32_t(4)); }); });
(void)({ const Value t226808 = P15_95127; ({ const Value t226809[] = {({ const Value t226810[] = {TX(13116)}; call(G.shut_4183, undefined, t226810, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.4)})})}; invoke(t226808, NM(1869), SITE(143146), t226809, uint32_t(4)); }); });
(void)({ const Value t226811 = P15_95127; ({ const Value t226812[] = {({ const Value t226813[] = {TX(13117)}; call(G.shut_4183, undefined, t226813, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t226811, NM(1869), SITE(143147), t226812, uint32_t(4)); }); });
{
Value d_95133 = ({ const Value t226814[] = {TX(13118)}; call(G.shut_4183, undefined, t226814, uint32_t(1)); });
(void)({ const Value t226815 = P15_95127; ({ const Value t226816[] = {d_95133, TX(356)}; invoke(t226815, NM(127), SITE(143148), t226816, uint32_t(2)); }); });
(void)({ const Value t226817 = P15_95127; ({ const Value t226818[] = {({ const Value t226819[] = {TX(13119)}; call(G.shut_4183, undefined, t226819, uint32_t(1)); }), TX(242)}; invoke(t226817, NM(127), SITE(143149), t226818, uint32_t(2)); }); });
(void)({ const Value t226820 = P15_95127; ({ const Value t226821[] = {d_95133, Value(0.35), TX(2576), Value(0.7)}; invoke(t226820, NM(570), SITE(143150), t226821, uint32_t(4)); }); });
}
(void)({ const Value t226822 = P15_95127; ({ const Value t226823[] = {({ const Value t226824[] = {TX(13120)}; call(G.shut_4183, undefined, t226824, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t226822, NM(570), SITE(143151), t226823, uint32_t(4)); }); });
(void)({ const Value t226825 = P15_95127; ({ const Value t226826[] = {({ const Value t226827[] = {TX(13120)}; call(G.shut_4183, undefined, t226827, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t226825, NM(1869), SITE(143152), t226826, uint32_t(4)); }); });
Value L3_95128 = ({ const Value t226828[] = {TX(13121)}; call(G.shut_4183, undefined, t226828, uint32_t(1)); });
(void)({ const Value t226829 = P15_95127; ({ const Value t226830[] = {L3_95128, TX(242)}; invoke(t226829, NM(127), SITE(143153), t226830, uint32_t(2)); }); });
Value I2_95129 = ({ const Value t226831[] = {TX(13122)}; call(G.shut_4183, undefined, t226831, uint32_t(1)); });
(void)({ const Value t226832 = P15_95127; ({ const Value t226833[] = {I2_95129, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t226832, NM(127), SITE(143154), t226833, uint32_t(2)); }); });
(void)({ const Value t226834 = P15_95127; ({ const Value t226835[] = {I2_95129, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t226834, NM(1869), SITE(143155), t226835, uint32_t(4)); }); });
(void)({ const Value t226836 = P15_95127; ({ const Value t226837[] = {({ const Value t226838[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_4186, undefined, t226838, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226836, NM(127), SITE(143156), t226837, uint32_t(2)); }); });
(void)({ const Value t226839 = P15_95127; ({ const Value t226840[] = {TX(212), ({ const Value t226841[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_4186, undefined, t226841, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226839, NM(287), SITE(143157), t226840, uint32_t(3)); }); });
(void)({ const Value t226842 = P15_95127; ({ const Value t226843[] = {TX(1937), ({ const Value t226844[] = {TX(13123)}; call(G.shut_4183, undefined, t226844, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t226842, NM(287), SITE(143158), t226843, uint32_t(3)); }); });
(void)({ const Value t226845 = P15_95127; ({ const Value t226846[] = {TX(8999), ({ const Value t226847[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_4186, undefined, t226847, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t226845, NM(287), SITE(143159), t226846, uint32_t(3)); }); });
(void)({ const Value t226848 = P15_95127; ({ const Value t226849[] = {I2_95129, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(263), Value(0.12)}), listed({Value(0.4), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t226848, NM(1869), SITE(143160), t226849, uint32_t(4)); }); });
(void)({ const Value t226850 = P15_95127; ({ const Value t226851[] = {L3_95128, Value(0.4), TX(2576), Value(0.8)}; invoke(t226850, NM(570), SITE(143161), t226851, uint32_t(4)); }); });
(void)({ const Value t226852 = P15_95127; ({ const Value t226853[] = {({ const Value t226854[] = {TX(13124)}; call(G.arch2_4182, undefined, t226854, uint32_t(1)); }), Value(2.0), TX(242), Value(0.95)}; invoke(t226852, NM(204), SITE(143162), t226853, uint32_t(4)); }); });
(void)({ const Value t226855 = P15_95127; ({ const Value t226856[] = {({ const Value t226857[] = {TX(13125)}; call(G.half2_4181, undefined, t226857, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.7), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.25)})})}; invoke(t226855, NM(266), SITE(143163), t226856, uint32_t(4)); }); });
Value M7_95130 = ({ const Value t226858[] = {TX(13126)}; call(G.half2_4181, undefined, t226858, uint32_t(1)); });
(void)({ const Value t226859 = P15_95127; ({ const Value t226860[] = {M7_95130, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226859, NM(202), SITE(143164), t226860, uint32_t(2)); }); });
{ double y_95134 = 21.0; double q2_95135 = 0.0;
for (; (y_95134 < 28.6); (void)(y_95134 = (y_95134 + 1.5)), (q2_95135 = (q2_95135 + 1.0))) {
{ double x_95136 = (0.6 + (Jmod(q2_95135, 2.0) * 1.1));
for (; (x_95136 < 50.0); (void)(x_95136 = (x_95136 + 2.2))) {
(void)({ const Value t226863 = P15_95127; ({ const Value t226864[] = {({ const Value t226865[] = {Value(x_95136), Value(y_95134), Value(0.5), Value(0.35)}; call(G.ov3_4185, undefined, t226865, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t226863, NM(127), SITE(143165), t226864, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226866 = P15_95127; ({ const Value t226867[] = {M7_95130, Value(0.5), TX(2576), Value(0.8)}; invoke(t226866, NM(204), SITE(143166), t226867, uint32_t(4)); }); });
Value D10_95131 = ({ const Value t226868[] = {TX(13127)}; call(G.shut_4183, undefined, t226868, uint32_t(1)); });
(void)({ const Value t226869 = P15_95127; ({ const Value t226870[] = {D10_95131, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226869, NM(127), SITE(143167), t226870, uint32_t(2)); }); });
{ double x_95137 = 72.4;
for (; (x_95137 < 86.0); (void)(x_95137 = (x_95137 + 2.0))) {
(void)({ const Value t226872 = P15_95127; ({ const Value t226873[] = {glue({TX(260), Value(x_95137), TX(13128)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t226872, NM(570), SITE(143168), t226873, uint32_t(4)); }); });
} }
(void)({ const Value t226874 = P15_95127; ({ const Value t226875[] = {D10_95131, Value(0.5), TX(2576), Value(0.7)}; invoke(t226874, NM(570), SITE(143169), t226875, uint32_t(4)); }); });
Value lip_95132 = ({ const Value t226876[] = {TX(13129)}; call(G.half2_4181, undefined, t226876, uint32_t(1)); });
(void)({ const Value t226877 = P15_95127; ({ const Value t226878[] = {lip_95132, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t226877, NM(202), SITE(143170), t226878, uint32_t(2)); }); });
(void)({ const Value t226879 = P15_95127; ({ const Value t226880[] = {lip_95132, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t226879, NM(266), SITE(143171), t226880, uint32_t(4)); }); });
(void)({ const Value t226881 = P15_95127; ({ const Value t226882[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t226881, NM(631), SITE(143172), t226882, uint32_t(4)); }); });
return undefined;
}
// wears 137041
Value w16275(const Call& c) { Globals& G = *now_; (void)c;     Value o_96103 = c[0]; 
return ((equal(get(o_96103, NM(164), SITE(144229)), TX(1492)) && ({ Value t230196 = get(o_96103, NM(50), SITE(144230)); !equal(t230196, ({ 0.0; undefined; })); })) ? ({ const Value t230195[] = {o_96103}; call(G.clad_1019, undefined, t230195, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// P15 137830
Value f16372(Value u_96446, Value T5_96417, Value side7_96425, Value z_96431, Value w_96410, Value off3_96436, Value E2_96418, Value H6_96432) { Globals& G = *now_; 
Value p_96447 = ({ const Value t231204 = T5_96417; ({ const Value t231205[] = {u_96446, Value(object())}; invoke(t231204, NM(54), SITE(145270), t231205, uint32_t(2)); }); }); Value o_96448 = ({ const Value t231206[] = {({ Obj* t231207 = object(2); copyInto(t231207, p_96447); copyInto(t231207, ({ const Value t231208 = T5_96417; ({ const Value t231209[] = {u_96446, Value(object())}; invoke(t231208, NM(1123), SITE(145271), t231209, uint32_t(2)); }); })); Value{t231207}; }), add(Value((less(side7_96425, Value(0.0), 0) ? (30.0 - num(z_96431)) : (num(add(Value((30.0 - num(({ const Value t231210[] = {({ const Value t231211 = w_96410; ({ const Value t231212[] = {u_96446}; invoke(t231211, NM(147), SITE(145272), t231212, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231210, uint32_t(1)); })))), z_96431)) - 35.6))), off3_96436)}; call(G.bow2_3475, undefined, t231206, uint32_t(2)); });
return listed({Value(({ Value t231214 = ({ Value t231213 = get(p_96447, NM(7), SITE(145273)); add(t231213, Value((std::cos(num(get(p_96447, NM(126), SITE(145274)))) * num(o_96448)))); }); (num(t231214) - num(element(E2_96418, 0.0))); })), Value(({ Value t231217 = add(({ const Value t231215 = w_96410; ({ const Value t231216[] = {u_96446}; invoke(t231215, NM(42), SITE(145275), t231216, uint32_t(1)); }); }), H6_96432); (num(t231217) - num(element(E2_96418, 1.0))); })), Value(({ Value t231219 = ({ Value t231218 = get(p_96447, NM(139), SITE(145276)); add(t231218, Value((std::sin(num(get(p_96447, NM(126), SITE(145277)))) * num(o_96448)))); }); (num(t231219) - num(element(E2_96418, 2.0))); }))});
}
// spot6 138146
Value w16409(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_96694 = c.fn->held_()[0]; const Value e_96697 = c.fn->held_()[1];  Value s1_96703 = c[0]; Value o_96704 = c[1]; Value h4_96705 = c[2]; Value r_96706 = c[3]; Value c2_96707 = c[4]; Value a2_96708 = c[5]; 
Value p_96709 = ({ const Value t231742 = self; ({ const Value t231743[] = {s1_96703, o_96704, h4_96705}; invoke(t231742, NM(54), SITE(145643), t231743, uint32_t(3)); }); });
(void)({ const Value t231744 = A3_96694; ({ const Value t231745[] = {listed({({ Value t231746 = element(p_96709, 0.0); add(t231746, element(e_96697, 0.0)); }), ({ Value t231747 = element(p_96709, 1.0); add(t231747, element(e_96697, 1.0)); }), ({ Value t231748 = element(p_96709, 2.0); add(t231748, element(e_96697, 2.0)); })}), r_96706, listed({Value((num(element(c2_96707, 0.0)) / 255.0)), Value((num(element(c2_96707, 1.0)) / 255.0)), Value((num(element(c2_96707, 2.0)) / 255.0))}), a2_96708}; invoke(t231744, NM(975), SITE(145644), t231745, uint32_t(4)); }); });
return undefined;
}
// constructor 138956
Value w16447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232596 = ({ const Value t232594[] = {Value(({ double t232595 = G.NR_4465; (t232595 * G.RP_4466); }))}; construct(global(NM(451), SITE(146408)), t232594, uint32_t(1)); }); set(self, NM(794), t232596, SITE(146409)); t232596; });
(void)({ const Value t232598 = ({ const Value t232597[] = {Value(G.NR_4465)}; construct(global(NM(1325), SITE(146410)), t232597, uint32_t(1)); }); set(self, NM(561), t232598, SITE(146411)); t232598; });
(void)({ const Value t232599 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(132), t232599, SITE(146412)); t232599; });
(void)({ const Value t232600 = listed({Value(0.0), Value(0.0)}); set(self, NM(248), t232600, SITE(146413)); t232600; });
(void)({ const double t232601 = 0.0; set(self, NM(146), Value(t232601), SITE(146414)); t232601; });
(void)({ const double t232602 = 0.0; set(self, NM(154), Value(t232602), SITE(146415)); t232602; });
(void)({ const double t232603 = 0.0; set(self, NM(1379), Value(t232603), SITE(146416)); t232603; });
(void)({ const Value t232604 = self; invoke(t232604, NM(199), SITE(146417), nullptr, uint32_t(0)); });
return self;
}
// function 139505
Value w16483(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_97213 = c.fn->held_()[0]; const Value o_97208 = c.fn->held_()[1]; const Value t_97199 = c.fn->held_()[2]; const Value s2_97196 = c.fn->held_()[3]; const Value v_97202 = c.fn->held_()[4];  Value p_97214 = c[0]; Value n3_97215 = c[1]; 
Value q2_97216 = ({ const Value t233241 = element(st4_97213, n3_97215); truthy(t233241) ? t233241 : element(st4_97213, 0.0); }); Value X_97217 = ({ Value t233243 = get(q2_97216, NM(114), SITE(146976)); add(t233243, Value((truthy(get(o_97208, NM(1433), SITE(146979))) ? 0.0 : ({ Value t233242 = get(o_97208, NM(145), SITE(146977)); (num(t233242) * num(get(p_97214, NM(620), SITE(146978)))); })))); }); Value at15_97218 = ({ const Value t233244 = t_97199; ({ const Value t233245[] = {X_97217, Value(object())}; invoke(t233244, NM(54), SITE(146980), t233245, uint32_t(2)); }); });
(void)({ const Value t233246 = get(self, NM(204), SITE(146981)); ({ const Value t233247[] = {made(SHAPE(2219), {o_97208, p_97214, n3_97215, Value((num(X_97217) - num(s2_97196))), ({ Value t233249 = get(at15_97218, NM(7), SITE(146982)); add(t233249, Value(({ double t233248 = std::cos(num(get(at15_97218, NM(126), SITE(146983)))); (t233248 * num(get(v_97202, NM(421), SITE(146984)))); }))); }), ({ Value t233251 = get(q2_97216, NM(203), SITE(146985)); add(t233251, Value(({ double t233250 = (num(X_97217) - num(get(q2_97216, NM(114), SITE(146986)))); (t233250 * std::tan(num(get(q2_97216, NM(126), SITE(146987))))); }))); }), ({ Value t233253 = get(at15_97218, NM(139), SITE(146988)); add(t233253, Value(({ double t233252 = std::sin(num(get(at15_97218, NM(126), SITE(146989)))); (t233252 * num(get(v_97202, NM(421), SITE(146990)))); }))); }), ({ Value t233254 = get(at15_97218, NM(126), SITE(146991)); add(t233254, Value((less(get(o_97208, NM(145), SITE(146992)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t233255 = get(q2_97216, NM(126), SITE(146993)); (num(t233255) * num(get(o_97208, NM(145), SITE(146994)))); })), Value(0.0)})}; invoke(t233246, NM(2), SITE(146995), t233247, uint32_t(1)); }); });
return undefined;
}
// function 140496
Value w16567(const Call& c) { (void)c;   const Value s2_97652 = c.fn->held_()[0]; const Value back5_97664 = c.fn->held_()[1];  Value q2_97747 = c[0]; 
return ({ const Value t234895 = get(q2_97747, NM(250), SITE(148443)); !truthy(t234895) ? t234895 : Value(({ Value t234894 = add(get(q2_97747, NM(78), SITE(148444)), Value(200.0)); less(t234894, Value(((num(s2_97652) - num(back5_97664)) - 4.0)), 1); })); });
}
// high 141282
Value w16656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98260 = c[0]; Value o_98261 = c[1]; 
Value y_98262 = ({ const Value t235979 = (equal(Value(kindOf(t_98260)), TX(112)) ? ({ const Value t235978[] = {t_98260}; call(G.list3_4567, undefined, t235978, uint32_t(1)); }) : t_98260); ({ const Value t235980[] = {Value(function(w16657, "", 1, {o_98261, self}, 2))}; invoke(t235979, NM(16), SITE(149313), t235980, uint32_t(1)); }); });
return listed({({ const Value t235981 = global(NM(14), SITE(149314)); ({ Arr* t235982 = array(1); spread(t235982, y_98262); const Value t235982r = invoke(t235981, NM(252), SITE(149315), t235982->a, uint32_t(t235982->n)); keep(t235982); t235982r; }); }), ({ const Value t235983 = global(NM(14), SITE(149316)); ({ Arr* t235984 = array(1); spread(t235984, y_98262); const Value t235984r = invoke(t235983, NM(251), SITE(149317), t235984->a, uint32_t(t235984->n)); keep(t235984); t235984r; }); })});
}
// l 141289
Value w16659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98269 = c[0]; Value t235994 = c[1]; if (t235994.undef()) t235994 = Value(0.4); Value w_98270 = t235994; Value t235995 = c[2]; if (t235995.undef()) t235995 = TX(242); Value col_98271 = t235995; Value t235996 = c[3]; if (t235996.undef()) t235996 = Value(0.8); Value a2_98272 = t235996; Value t235997 = c[4]; if (t235997.undef()) t235997 = Value(0.0); Value o_98273 = t235997; 
(void)({ const Value t235998 = get(self, NM(794), SITE(149322)); ({ const Value t235999[] = {({ const Value t236000 = self; ({ const Value t236001[] = {t_98269, Value(false), o_98273}; invoke(t236000, NM(248), SITE(149323), t236001, uint32_t(3)); }); }), w_98270, col_98271, a2_98272}; invoke(t235998, NM(204), SITE(149324), t235999, uint32_t(4)); }); });
return undefined;
}
// side7 141363
Value w16678(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_98366 = num(c.fn->held_()[0]); const Value base10_98368 = c.fn->held_()[1]; const Value vf_98363 = c.fn->held_()[2];  Value k_98376 = c[0]; Value t236194 = c[1]; if (t236194.undef()) t236194 = Value(0.0); Value o_98377 = t236194; Value t236195 = c[2]; if (t236195.undef()) t236195 = Value(0.0); Value g_98378 = t236195; 
return ({ const Value t236196 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_98366 * 0.25)), Value(0.0)}), listed({Value((H6_98366 * 0.5)), Value(0.0)}), listed({Value((H6_98366 * 0.75)), Value(0.0)}), listed({Value(H6_98366), Value(0.0)}), listed({Value((H6_98366 * 1.35)), Value(0.0)})}); ({ const Value t236197[] = {Value(function(w16679, "", 1, {Value(H6_98366), k_98376, base10_98368, g_98378, vf_98363, o_98377, self}, 2))}; invoke(t236196, NM(16), SITE(149423), t236197, uint32_t(1)); }); });
}
// step 143775
Value w16861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99077 = c[0]; Value dt_99078 = c[1]; Value wind_99079 = c[2]; 
bool on13_99080 = less(get(t_99077, NM(2391), SITE(151205)), Value(0.0), 1); double want_99081 = (on13_99080 ? ({ double t239029 = (0.75 * num(({ const Value t239027[] = {Value(((num(get(t_99077, NM(3510), SITE(151206))) - 430.0) / 420.0))}; call(G.clamp18_4633, undefined, t239027, uint32_t(1)); }))); (t239029 + (0.25 * num(({ const Value t239028[] = {Value(((num(get(t_99077, NM(2540), SITE(151207))) - 70.0) / 40.0))}; call(G.clamp18_4633, undefined, t239028, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t239030 = self; const Value t239032 = get(t239030, NM(88), SITE(151208)); const Value t239033 = add(t239032, Value(({ double t239034 = (want_99081 - num(get(self, NM(88), SITE(151209)))); (t239034 * Jmin(1.0, (num(dt_99078) / (less(Value(want_99081), get(self, NM(88), SITE(151210)), 1) ? 5.0 : 22.0)))); }))); set(t239030, NM(88), t239033, SITE(151211)); t239033; });
(void)({ const Value t239035 = self; const Value t239037 = get(t239035, NM(302), SITE(151212)); const Value t239038 = add(t239037, Value(({ double t239039 = (num(wind_99079) - num(get(self, NM(302), SITE(151213)))); (t239039 * Jmin(1.0, (num(dt_99078) * 2.0))); }))); set(t239035, NM(302), t239038, SITE(151214)); t239038; });
(void)({ const Value t239040 = self; const Value t239042 = get(t239040, NM(154), SITE(151215)); const Value t239043 = add(t239042, dt_99078); set(t239040, NM(154), t239043, SITE(151216)); t239043; });
for (Walk t239044(get(self, NM(204), SITE(151217))); t239044.next();) { Value q2_99082 = t239044.now();
(void)({ const Value t239045 = q2_99082; const Value t239047 = get(t239045, NM(1173), SITE(151218)); const Value t239048 = add(t239047, Value((num(dt_99078) * (1.0 + (num(get(self, NM(302), SITE(151219))) * 0.12))))); set(t239045, NM(1173), t239048, SITE(151220)); t239048; });
}
if (truthy(({ const Value t239049 = get(self, NM(204), SITE(151221)); ({ const Value t239050[] = {Value(function(w16862, "", 1, {}, 2))}; invoke(t239049, NM(56), SITE(151222), t239050, uint32_t(1)); }); }))) {
(void)({ const Value t239053 = ({ const Value t239051 = get(self, NM(204), SITE(151223)); ({ const Value t239052[] = {Value(function(w16863, "", 1, {}, 2))}; invoke(t239051, NM(53), SITE(151224), t239052, uint32_t(1)); }); }); set(self, NM(204), t239053, SITE(151225)); t239053; });
}
if (((({ const Value t239054 = self; const Value t239056 = get(t239054, NM(1001), SITE(151226)); const double t239057 = (num(t239056) - num(dt_99078)); set(t239054, NM(1001), Value(t239057), SITE(151227)); t239057; }) <= 0.0) && less(get(self, NM(88), SITE(151228)), Value(0.12), 1))) {
{
Value R5_99085 = get(global(NM(14), SITE(151229)), NM(1306), SITE(151230)); Value h4_99086 = get(self, NM(88), SITE(151231));
if (less(lengthOf(get(self, NM(204), SITE(151232)), SITE(151233)), Value(5.0), 0)) {
(void)({ const Value t239058 = get(self, NM(204), SITE(151234)); ({ const Value t239059[] = {made(SHAPE(2253), {Value(((num(call(R5_99085, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t239061 = (0.13 + ({ double t239060 = (0.22 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); (t239060 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); })); (t239061 + (0.06 * num(h4_99086))); })), Value(({ double t239062 = (0.28 + (0.42 * num(call(R5_99085, undefined, nullptr, uint32_t(0))))); (t239062 * (0.6 + (0.5 * num(h4_99086)))); })), Value((0.45 + (0.6 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t239063 = double(i32(num(add(get(self, NM(146), SITE(151235)), Value(7717.0)))) | i32(0.0)); set(self, NM(146), Value(t239063), SITE(151236)); t239063; }))})}; invoke(t239058, NM(2), SITE(151237), t239059, uint32_t(1)); }); });
}
(void)({ const double t239066 = ({ double t239065 = (0.15 + ({ double t239064 = (0.8 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); (t239064 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); })); (t239065 / num(add(Value(0.4), h4_99086))); }); set(self, NM(1001), Value(t239066), SITE(151238)); t239066; });
}
}
return undefined;
}
// fetchGear 145178
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99608 = c[0]; 
Value i_99609 = ({ const Value t240541 = get(self, NM(38), SITE(152247)); !t240541.none() ? t240541 : Value((-1.0)); }); Value x_99610 = (((less(i_99609, Value(0.0), 3) && ({ Value t240543 = ({ Value t240542 = get(self, NM(644), SITE(152249)); element(t240542, add(i_99609, Value(8.0))); }); equal(t240543, get(G.BIT_3862, NM(38), SITE(152250))); })) && less(({ Value t240544 = get(self, NM(644), SITE(152251)); element(t240544, add(i_99609, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(644), SITE(152248)), i_99609) : Value(NAN)); Value m3_99611 = ((std::fabs((num(x_99610) - num(get(s2_99608, NM(7), SITE(152253))))) < 9.0) ? listed({({ const Value t240545[] = {add(x_99610, Value((less(x_99610, get(s2_99608, NM(7), SITE(152252)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4697, undefined, t240545, uint32_t(1)); }), ({ const Value t240546[] = {TX(1614), Value(1.3)}; call(G.act_4701, undefined, t240546, uint32_t(2)); }), ({ const Value t240547[] = {Value(function(w16974, "", 1, {i_99609, self}, 2))}; call(G.call2_4702, undefined, t240547, uint32_t(1)); }), ({ const Value t240548[] = {TX(210), Value(1.8)}; call(G.act_4701, undefined, t240548, uint32_t(2)); }), ({ const Value t240549[] = {Value(90.0), Value(0.4)}; call(G.turn5_4700, undefined, t240549, uint32_t(2)); }), ({ const Value t240550[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240550, uint32_t(2)); }), ({ const Value t240551[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240551, uint32_t(2)); })}) : listed({({ const Value t240552[] = {TX(1446), Value(2.0)}; call(G.act_4701, undefined, t240552, uint32_t(2)); }), ({ const Value t240553[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240553, uint32_t(2)); })}));
(void)({ const Value t240554 = get(s2_99608, NM(726), SITE(152254)); ({ Arr* t240555 = array(3); t240555->push(add(get(s2_99608, NM(164), SITE(152255)), Value(1.0))); t240555->push(Value(0.0)); spread(t240555, m3_99611); const Value t240555r = invoke(t240554, NM(344), SITE(152256), t240555->a, uint32_t(t240555->n)); keep(t240555); t240555r; }); });
return undefined;
}
// rand 146572
Value w17054(const Call& c) { (void)c;     Value n3_100306 = c[0]; 
double s2_100307 = (std::sin(((num(n3_100306) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_100307 - std::floor(s2_100307)));
}
// rest 147321
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100760 = c[0]; 
(void)({ const Value t243719 = self; invoke(t243719, NM(919), SITE(155100), nullptr, uint32_t(0)); });
(void)({ const double t243720 = 0.0; set(self, NM(164), Value(t243720), SITE(155101)); t243720; });
(void)({ const bool t243721 = false; set(self, NM(2094), Value(t243721), SITE(155102)); t243721; });
(void)({ const Value t243723 = add(({ const Value t243722 = get(self, NM(1941), SITE(155103)); truthy(t243722) ? t243722 : Value(0.0); }), dt_100760); set(self, NM(1941), t243723, SITE(155104)); t243723; });
return Value((({ Value t243724 = get(self, NM(1941), SITE(155105)); less(t243724, Value(G.KEEP5_4734), 0); }) && !truthy(get(self, NM(2210), SITE(155106)))));
}
// function 148696
Value w17261(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101334 = c.fn->held_()[0];  Value p_101358 = c[0]; Value n3_101359 = c[1]; 
return glue({TX(14061), n3_101359, TX(14062), ({ const Value t245788[] = {get(p_101358, NM(146), SITE(157240))}; call(G.h_4786, undefined, t245788, uint32_t(1)); }), TX(14038), Value(equal(p_101358, ({ const Value t245789[] = {i_101334}; call(G.worn_924, undefined, t245789, uint32_t(1)); }))), TX(14039), (equal(p_101358, ({ const Value t245790[] = {i_101334}; call(G.worn_924, undefined, t245790, uint32_t(1)); })) ? TX(2490) : TX(2)), TX(4865), ({ const Value t245791[] = {p_101358}; call(G.chip2_4788, undefined, t245791, uint32_t(1)); }), TX(4908)});
}
// play 149734
Value w17346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101594 = c[0]; Value g_101595 = c[1]; Value t246853 = c[2]; if (t246853.undef()) t246853 = Value(object()); const Value t246854 = t246853; needObject(t246854); Value t246855 = get(t246854, NM(726), SITE(158270)); if (t246855.undef()) t246855 = Value(0.3); Value q2_101596 = t246855; Value t246856 = get(t246854, NM(1001), SITE(158271)); if (t246856.undef()) t246856 = Value(0.0); Value wait_101597 = t246856; Value t246857 = get(t246854, NM(2675), SITE(158272)); if (t246857.undef()) t246857 = Value(false); Value soon2_101598 = t246857; Value t246858 = get(t246854, NM(3505), SITE(158273)); if (t246858.undef()) t246858 = Value(0.0); Value layers_101599 = t246858; Value t246859 = get(t246854, NM(93), SITE(158274)); if (t246859.undef()) t246859 = Value(false); Value small11_101600 = t246859; Value t246860 = get(t246854, NM(764), SITE(158275)); if (t246860.undef()) t246860 = Value(false); Value one9_101601 = t246860; Value t246861 = get(t246854, NM(3707), SITE(158276)); if (t246861.undef()) t246861 = Value(false); Value inHush_101602 = t246861; 
Value S37_101603 = ({ const Value t246862 = get(self, NM(3689), SITE(158277)); truthy(t246862) ? t246862 : Value(1.0); }); Value ask2_101604 = ({ const Value t246863 = listed({g_101595}); invoke(t246863, NM(573), SITE(158278), nullptr, uint32_t(0)); }); Value may_101605 = ({ const Value t246864 = ask2_101604; ({ const Value t246865[] = {Value(function(w17347, "", 1, {pri_101594, self}, 2))}; invoke(t246864, NM(53), SITE(158279), t246865, uint32_t(1)); }); });
(void)(g_101595 = ({ const Value t246868 = element(may_101605, double(i32(({ Value t246867 = ({ const Value t246866 = self; invoke(t246866, NM(1305), SITE(158280), nullptr, uint32_t(0)); }); (num(t246867) * num(lengthOf(may_101605, SITE(158281)))); })) | i32(0.0))); !t246868.none() ? t246868 : element(ask2_101604, 0.0); }));
Value c2_101606 = null; Value many4_101607 = undefined; Value want_101608 = undefined;
for (Walk t246869(({ const Value t246870[] = {(truthy(element(({ Value t246875 = G.KIND12_4814; element(t246875, g_101595); }), 4.0)) ? may_101605 : ({ Arr* t246871 = array(5); t246871->push(g_101595); spread(t246871, may_101605); t246871->push(({ Value t246872 = G.INSTEAD_4815; element(t246872, g_101595); })); t246871->push(({ const bool t246873 = less(pri_101594, Value(1.0), 1); !t246873 ? Value(t246873) : TX(14113); })); t246871->push(({ const bool t246874 = less(pri_101594, Value(1.0), 1); !t246874 ? Value(t246874) : TX(1306); })); Value{t246871}; }))}; construct(global(NM(483), SITE(158282)), t246870, uint32_t(1)); })); t246869.next();) { Value k_101613 = t246869.now();
{
if ((!truthy(k_101613) || !truthy(({ const Value t246876 = self; ({ const Value t246877[] = {k_101613, pri_101594}; invoke(t246876, NM(1635), SITE(158283), t246877, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_101594, Value(2.0), 1) && equal(k_101613, TX(1306))) && equal(element(ask2_101604, 0.0), TX(1318)))) {
continue;
}
(void)(g_101595 = k_101613);
(void)(many4_101607 = element(({ Value t246878 = G.KIND12_4814; element(t246878, g_101595); }), 3.0));
(void)(want_101608 = (!truthy(many4_101607) ? Value(0.0) : (truthy(({ const Value t246881 = one9_101601; truthy(t246881) ? t246881 : small11_101600; })) ? Value(1.0) : ({ const Value t246879[] = {Value(({ Value t246880 = add(S37_101603, Value(less(q2_101596, Value(0.62), 1))); (num(t246880) - double(less(q2_101596, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4822, undefined, t246879, uint32_t(3)); }))));
if (truthy((c2_101606 = ({ const Value t246882 = self; ({ const Value t246883[] = {g_101595, want_101608, many4_101607, (truthy(one9_101601) ? Value(1.0) : add(S37_101603, Value(1.0)))}; invoke(t246882, NM(1063), SITE(158284), t246883, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_101606) && less(pri_101594, Value(2.0), 1)) && equal(element(ask2_101604, 0.0), TX(1318)))) {
(void)(c2_101606 = ({ const Value t246884 = self; ({ const Value t246885[] = {(g_101595 = TX(1318)), Value(0.0), (many4_101607 = Value(1.0)), Value(1.0)}; invoke(t246884, NM(1063), SITE(158285), t246885, uint32_t(4)); }); }));
}
if (truthy(({ const bool t246888 = (!truthy(c2_101606) && less(pri_101594, Value(2.0), 1)); !t246888 ? Value(t246888) : ({ const Value t246886 = ask2_101604; ({ const Value t246887[] = {TX(1306)}; invoke(t246886, NM(306), SITE(158286), t246887, uint32_t(1)); }); }); }))) {
{
Value l_101614 = ({ Value t246890; t246890 = ({ const Value t246893 = ({ const Value t246891 = get(get(self, NM(1543), SITE(158287)), NM(3567), SITE(158288)); if (t246891.none()) goto L246889; ({ const Value t246892[] = {Value(function(w17348, "", 1, {S37_101603, self}, 2))}; invoke(t246891, NM(53), SITE(158289), t246892, uint32_t(1)); }); }); ({ const Value t246894[] = {Value(function(w17349, "", 2, {self}, 2))}; invoke(t246893, NM(68), SITE(158290), t246894, uint32_t(1)); }); }); L246889: t246890; });
if (truthy(({ Value t246896; t246896 = ({ const Value t246897 = l_101614; if (t246897.none()) goto L246895; lengthOf(t246897, SITE(158291)); }); L246895: t246896; }))) {
{
(void)(c2_101606 = element(l_101614, 0.0));
(void)(g_101595 = TX(1306));
(void)(many4_101607 = Value(1.0));
(void)(want_101608 = get(c2_101606, NM(198), SITE(158292)));
(void)({ Value t246899 = get(self, NM(2956), SITE(158294)); Value t246900 = get(c2_101606, NM(50), SITE(158295)); ({ const Value t246898 = get(self, NM(362), SITE(158293)); put(t246899, t246900, t246898); t246898; }); });
}
}
}
}
if (!truthy(c2_101606)) {
return ({ Value t246902; t246902 = ({ const Value t246903 = self; const Value t246904 = get(t246903, NM(1993), SITE(158296)); if (t246904.none()) goto L246901; ({ const Value t246905[] = {made(SHAPE(2350), {get(self, NM(153), SITE(158297)), get(self, NM(362), SITE(158298)), ({ const Value t246906 = ask2_101604; ({ const Value t246907[] = {TX(334)}; invoke(t246906, NM(17), SITE(158299), t246907, uint32_t(1)); }); }), pri_101594})}; call(t246904, t246903, t246905, uint32_t(1)); }); }); L246901: t246902; });
}
Value late3_101609 = add(wait_101597, Value((truthy(soon2_101598) ? (0.2 + (0.15 * num(({ const Value t246908 = self; invoke(t246908, NM(1305), SITE(158300), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t246909 = self; invoke(t246909, NM(1305), SITE(158301), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t246910 = self; ({ const Value t246911[] = {c2_101606, pri_101594, late3_101609, q2_101596, ({ Obj* t246912 = object(3); t246912->put(NM(3707), inHush_101602); copyInto(t246912, ({ const Value t246916 = element(({ Value t246913 = G.KIND12_4814; element(t246913, g_101595); }), 4.0); !truthy(t246916) ? t246916 : ({ const Value t246914 = self; ({ const Value t246915[] = {c2_101606}; invoke(t246914, NM(1101), SITE(158302), t246915, uint32_t(1)); }); }); })); copyInto(t246912, ({ const bool t246921 = !truthy(element(({ Value t246917 = G.KIND12_4814; element(t246917, g_101595); }), 4.0)); !t246921 ? Value(t246921) : made(SHAPE(342), {Value((truthy(({ const bool t246920 = !truthy(many4_101607); t246920 ? Value(t246920) : small11_101600; })) ? (0.4 + (0.6 * num(({ const Value t246918 = self; invoke(t246918, NM(1305), SITE(158303), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t246919 = self; invoke(t246919, NM(1305), SITE(158304), nullptr, uint32_t(0)); }))))))}); })); Value{t246912}; })}; invoke(t246910, NM(3732), SITE(158305), t246911, uint32_t(5)); }); });
if (truthy(({ const Value t246923 = ({ const bool t246922 = !truthy(many4_101607); t246922 ? Value(t246922) : small11_101600; }); truthy(t246923) ? t246923 : one9_101601; }))) {
return undefined;
}
double more8_101610 = Jmin(2.0, num(({ Value t246925 = add(layers_101599, Value(((({ Value t246924 = want_101608; (num(t246924) - num(get(c2_101606, NM(198), SITE(158306)))); }) > 1.0) ? 1.0 : 0.0))); add(t246925, Value(((less(q2_101596, Value(0.8), 1) && less(S37_101603, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_101611 = Jsign(num(({ const Value t246927 = get(({ Value t246926 = get(self, NM(474), SITE(158307)); element(t246926, (num(lengthOf(get(self, NM(474), SITE(158308)), SITE(158309))) - 1.0)); }), NM(896), SITE(158310)); truthy(t246927) ? t246927 : Value(1.0); })));
{ double i_101618 = 0.0;
for (; (i_101618 < more8_101610); (i_101618 = (i_101618 + 1.0))) {
{
Value d_101619 = ({ const Value t246929 = self; ({ const Value t246930[] = {g_101595, want_101608, many4_101607}; invoke(t246929, NM(1063), SITE(158311), t246930, uint32_t(3)); }); });
if (!truthy(d_101619)) {
break;
}
(void)(side7_101611 = (-side7_101611));
(void)({ const Value t246931 = self; ({ const Value t246932[] = {d_101619, pri_101594, ({ Value t246934 = add(late3_101609, Value(0.12)); add(t246934, Value((0.4 * num(({ const Value t246933 = self; invoke(t246933, NM(1305), SITE(158312), nullptr, uint32_t(0)); }))))); }), q2_101596, made(SHAPE(2351), {Value((0.4 + (0.4 * num(({ const Value t246935 = self; invoke(t246935, NM(1305), SITE(158313), nullptr, uint32_t(0)); }))))), Value(({ double t246937 = side7_101611; (t246937 * (0.3 + (0.5 * num(({ const Value t246936 = self; invoke(t246936, NM(1305), SITE(158314), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t246931, NM(3732), SITE(158315), t246932, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 149906
Value w17383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_101712 = num(c.fn->held_()[0]); const Value g_101710 = c.fn->held_()[1]; const Value S37_101711 = c.fn->held_()[2];  Value c3_101715 = c[0]; 
return Value((((less(get(c3_101715, NM(595), SITE(158657)), Value(top3_101712), 2) && (!truthy(element(element(G.KIND12_4814, g_101710), 3.0)) || (({ Value t247259 = get(c3_101715, NM(198), SITE(158658)); less(t247259, add(S37_101711, Value(1.0)), 2); }) && ({ Value t247260 = get(c3_101715, NM(198), SITE(158659)); less(t247260, Value((num(S37_101711) - 1.0)), 3); })))) && ({ double t247264 = ({ Value t247263 = get(self, NM(362), SITE(158660)); (num(t247263) - num(({ const Value t247262 = ({ Value t247261 = get(self, NM(2956), SITE(158661)); element(t247261, get(c3_101715, NM(50), SITE(158662))); }); !t247262.none() ? t247262 : Value((-99.0)); }))); }); (t247264 > G.AGAIN_4821); })) && !truthy(({ const Value t247266 = ({ const Value t247265 = element(get(self, NM(681), SITE(158663)), g_101710); truthy(t247265) ? t247265 : Value(array()); }); ({ const Value t247267[] = {get(c3_101715, NM(50), SITE(158664))}; invoke(t247266, NM(306), SITE(158665), t247267, uint32_t(1)); }); }))));
}
// function 150193
Value w17443(const Call& c) { (void)c;     Value e_101841 = c[0]; 
return Value((({ double t247885 = ({ double t247882 = ({ bool t247881 = (less(get(e_101841, NM(203), SITE(159148)), Value(1400.0), 1) && less(get(e_101841, NM(203), SITE(159149)), Value(2350.0), 0)); (double(t247881) * num(({ const Value t247879 = e_101841; ({ const Value t247880[] = {TX(14144)}; invoke(t247879, NM(54), SITE(159150), t247880, uint32_t(1)); }); }))); }); (t247882 * num(get(e_101841, NM(3773), SITE(159151)))); }); (t247885 * num(({ const Value t247883 = e_101841; ({ const Value t247884[] = {Value(85.0), Value(150.0)}; invoke(t247883, NM(422), SITE(159152), t247884, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150256
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value e_101899 = c[0]; 
return Value((({ double t248277 = ({ Value t248274 = ({ const Value t248271[] = {e_101899, TX(14160), TX(14158), TX(207), TX(14161)}; call(G.at13_4830, undefined, t248271, uint32_t(5)); }); (num(t248274) * num(({ Value t248273 = ({ Value t248272 = get(e_101899, NM(352), SITE(159340)); add(t248272, Value((0.7 * num(get(e_101899, NM(3774), SITE(159341)))))); }); add(t248273, Value((truthy(get(e_101899, NM(1365), SITE(159343))) ? (0.4 * num(get(e_101899, NM(293), SITE(159342)))) : 0.0))); }))); }); (t248277 * num(({ const Value t248275 = e_101899; ({ const Value t248276[] = {Value(95.0), Value(300.0)}; invoke(t248275, NM(422), SITE(159344), t248276, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150386
Value w17615(const Call& c) { Globals& G = *now_; (void)c;     Value e_102016 = c[0]; 
return Value(({ Value t249043 = ({ const Value t249042[] = {get(e_102016, NM(302), SITE(159700)), Value(2.0), Value(5.0)}; call(G.up3_4828, undefined, t249042, uint32_t(3)); }); (num(t249043) * num(get(e_102016, NM(293), SITE(159701)))); }));
}
// function 150458
Value w17638(const Call& c) { (void)c;     Value e_102044 = c[0]; 
return Value(({ double t249098 = ({ double t249097 = ({ Value t249094 = ({ const Value t249090 = e_102044; ({ const Value t249091[] = {TX(1934), TX(1882), TX(14143)}; invoke(t249090, NM(54), SITE(159713), t249091, uint32_t(3)); }); }); (num(t249094) * num(({ const Value t249092 = e_102044; ({ const Value t249093[] = {Value((-6.0)), Value(0.0)}; invoke(t249092, NM(405), SITE(159714), t249093, uint32_t(2)); }); }))); }); (t249097 * num(({ const Value t249095 = e_102044; ({ const Value t249096[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t249095, NM(422), SITE(159715), t249096, uint32_t(3)); }); }))); }); (t249098 * (truthy(get(e_102044, NM(1794), SITE(159716))) ? 0.5 : 1.2)); }));
}
// function 151182
Value w17853(const Call& c) { (void)c;     Value q2_102478 = c[0]; 
return Value(less(element(q2_102478, 2.0), Value(0.03), 1));
}
// start 151788
Value w17920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102725 = c[0]; 
bool own9_102726 = equal(get(p_102725, NM(2171), SITE(162181)), TX(238));

if (((!own9_102726 && less(get(p_102725, NM(3719), SITE(162182)), Value(2.0), 0)) && ({ Value t252140 = lengthOf(({ const Value t252138 = get(self, NM(1396), SITE(162183)); ({ const Value t252139[] = {Value(function(w17922, "", 1, {p_102725}, 2))}; invoke(t252138, NM(53), SITE(162184), t252139, uint32_t(1)); }); }), SITE(162185)); less(t252140, Value((truthy(f17921(p_102725)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_102728 = made(SHAPE(2411), {get(p_102725, NM(164), SITE(162186)), p_102725, get(self, NM(153), SITE(162187)), ({ Value t252143 = get(self, NM(153), SITE(162188)); add(t252143, Value(({ Value t252142 = get(({ Value t252141 = get(self, NM(3687), SITE(162189)); element(t252141, get(p_102725, NM(164), SITE(162190))); }), NM(78), SITE(162191)); (num(t252142) / num(get(p_102725, NM(1627), SITE(162192)))); }))); })});
(void)({ const Value t252144 = get(self, NM(1396), SITE(162193)); ({ const Value t252145[] = {v_102728}; invoke(t252144, NM(2), SITE(162194), t252145, uint32_t(1)); }); });
(void)({ Value t252147; t252147 = ({ const Value t252148 = self; const Value t252149 = get(t252148, NM(1993), SITE(162195)); if (t252149.none()) goto L252146; ({ const Value t252150[] = {made(SHAPE(2412), {get(self, NM(153), SITE(162196)), get(p_102725, NM(164), SITE(162197)), get(p_102725, NM(1049), SITE(162198)), get(p_102725, NM(2171), SITE(162199)), get(p_102725, NM(363), SITE(162200)), get(self, NM(1907), SITE(162201)), get(self, NM(218), SITE(162202)), Value(!!truthy(get(p_102725, NM(54), SITE(162203))))})}; call(t252149, t252148, t252150, uint32_t(1)); }); }); L252146: t252147; });
(void)({ const Value t252151 = self; ({ const Value t252152[] = {v_102728}; invoke(t252151, NM(2194), SITE(162204), t252152, uint32_t(1)); }); });
return v_102728;
}
// function 152751
Value w18030(const Call& c) { (void)c;   const Value n3_103165 = c.fn->held_()[0];  const Value t253601 = listOf(c[0]); Value c2_103166 = element(t253601, 1.0); 
return Value(equal(({ const Value t253602 = element(c2_103166, 5.0); truthy(t253602) ? t253602 : Value(0.0); }), n3_103165));
}
// function 152763
Value w18034(const Call& c) { (void)c;      
return null;
}
// function 153680
Value w18159(const Call& c) { (void)c;   const Value now4_103620 = c.fn->held_()[0];  Value n3_103648 = c[0]; 
return ({ const Value t254992 = now4_103620; ({ const Value t254993[] = {Value(function(w18160, "", 2, {n3_103648}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254992, NM(470), SITE(164700), t254993, uint32_t(2)); }); });
}
// function 154848
Value w18273(const Call& c) { (void)c;   const double k_104324 = num(c.fn->held_()[0]);  Value v_104336 = c[0]; 
return Value((num(v_104336) * (0.6 + (0.4 * k_104324))));
}
// function 155001
Value w18298(const Call& c) { (void)c;   const Value c2_104425 = c.fn->held_()[0]; const Value finish2_104422 = c.fn->held_()[1]; const double m3_104442 = num(c.fn->held_()[2]); const double foot8_104441 = num(c.fn->held_()[3]); const Value box10_104426 = c.fn->held_()[4]; const Value K_104424 = c.fn->held_()[5]; const Value s2_104428 = c.fn->held_()[6]; const Value k_104423 = c.fn->held_()[7];  const Value t257106 = listOf(c[0]); Value a2_104469 = element(t257106, 0.0); Value b_104470 = element(t257106, 1.0); Value i_104471 = c[1]; 
return (truthy(i_104471) ? ({ const Value t257107 = c2_104425; ({ Arr* t257108 = array(1); spread(t257108, f18296(a2_104469, b_104470, finish2_104422, m3_104442, foot8_104441, box10_104426, K_104424, s2_104428, k_104423)); const Value t257108r = invoke(t257107, NM(186), SITE(166487), t257108->a, uint32_t(t257108->n)); keep(t257108); t257108r; }); }) : ({ const Value t257109 = c2_104425; ({ Arr* t257110 = array(1); spread(t257110, f18296(a2_104469, b_104470, finish2_104422, m3_104442, foot8_104441, box10_104426, K_104424, s2_104428, k_104423)); const Value t257110r = invoke(t257109, NM(187), SITE(166488), t257110->a, uint32_t(t257110->n)); keep(t257110); t257110r; }); }));
}
// function 155740
Value w18351(const Call& c) { (void)c;     Value l_104775 = c[0]; 
return get(l_104775, NM(49), SITE(167344));
}
// function 156769
Value w18463(const Call& c) { (void)c;   const double tight2_105220 = num(c.fn->held_()[0]);  Value a2_105225 = c[0]; Value q2_105226 = c[1]; 
return add(a2_105225, Value(f18461(q2_105226, tight2_105220)));
}
// put7 156842
Value f18474(double y2_105266, Value L3_105267, Value L0__105268, Value L0_105092, double e_105065, Value x_105038, Value at15_105263, Value soft9_105063, Value range3_105098, Box* pour_105080, Box* fuel2_105081, Box* level2_105083) { if (missing(L0__105268)) L0__105268 = L0_105092; 
double W0_105269 = (e_105065 - num(L0__105268)); double air_105271 = (truthy(at15_105263) ? 5.0 : 11.0);
while ((less(lengthOf(L3_105267, SITE(169757)), Value(1.0), 1) && less(f18476(L3_105267, air_105271, x_105038), Value(W0_105269), 1))) {
{
Box* k_105279 = box(Value(0.0));
(void)({ const Value t259928 = L3_105267; ({ const Value t259929[] = {Value(function(w18478, "", 2, {L3_105267, Value(reinterpret_cast<uint64_t>(k_105279), 0)}, 2))}; invoke(t259928, NM(21), SITE(169758), t259929, uint32_t(1)); }); });
(void)({ const Value t259930 = L3_105267; ({ const Value t259931[] = {k_105279->v, Value(1.0)}; invoke(t259930, NM(344), SITE(169759), t259931, uint32_t(2)); }); });
}
}
double n3_105273 = (num(lengthOf(L3_105267, SITE(169760))) - 1.0); double gap3_105274 = (truthy(n3_105273) ? ((W0_105269 - num(({ const Value t259932 = L3_105267; ({ const Value t259933[] = {Value(function(w18479, "", 2, {x_105038}, 2)), Value(0.0)}; invoke(t259932, NM(470), SITE(169761), t259933, uint32_t(2)); }); }))) / n3_105273) : 0.0);
Box* X_105275 = box(L0__105268);
(void)({ const Value t259934 = L3_105267; ({ const Value t259935[] = {Value(function(w18480, "", 2, {soft9_105063, x_105038, Value(n3_105273), range3_105098, Value(e_105065), Value(y2_105266), Value(reinterpret_cast<uint64_t>(X_105275), 0), Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), L3_105267, Value(gap3_105274)}, 2))}; invoke(t259934, NM(21), SITE(169762), t259935, uint32_t(1)); }); });
return undefined;
}
// no 157896
Value w18577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t260974 = self; invoke(t260974, NM(2024), SITE(170666), nullptr, uint32_t(0)); }))));
}
// tease 159027
Value w18683(const Call& c) { (void)c;      
return TX(14767);
}
// lines 159288
Value w18766(const Call& c) { (void)c;      
return listed({listed({TX(2528), TX(15084), TX(194)}), listed({TX(2), TX(15085)}), listed({TX(2528), TX(15086), TX(194)})});
}
// score 160425
Value w19015(const Call& c) { (void)c;     Value s2_106337 = c[0]; Value cls_106338 = c[1]; Value id_106339 = c[2]; Value p_106340 = c[3]; 
Value o_106341 = ({ const Value t261950 = element(get(s2_106337, NM(2109), SITE(171641)), cls_106338); const Value t261951 = id_106339; Value t261949 = element(t261950, t261951); if (!truthy(t261949)) { t261949 = Value(array()); put(t261950, t261951, t261949); } t261949; });
(void)({ const Value t261952 = p_106340; put(o_106341, Value((std::ceil((num(get(s2_106337, NM(1981), SITE(171642))) / 2.0)) - 1.0)), t261952); t261952; });
return undefined;
}
// text 160910
Value w19112(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106472 = c[0]; 
Value c2_106473 = ({ const Value t262207 = get(s2_106472, NM(1431), SITE(171832)); ({ const Value t262208[] = {Value(function(w19113, "", 1, {s2_106472}, 2))}; invoke(t262207, NM(381), SITE(171833), t262208, uint32_t(1)); }); });
return glue({TX(15614), ({ const Value t262209[] = {get(c2_106473, NM(141), SITE(171834))}; call(G.ours2_5079, undefined, t262209, uint32_t(1)); }), TX(15615), ({ const Value t262210[] = {({ const Value t262211[] = {Value(f5342(c2_106473))}; call(G.round52_5060, undefined, t262211, uint32_t(1)); })}; call(G.money_5059, undefined, t262210, uint32_t(1)); }), TX(15616)});
}
// text 160924
Value w19153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106494 = c[0]; 
return glue({TX(15639), ({ const Value t262251[] = {get(({ const Value t262252 = get(s2_106494, NM(1431), SITE(171875)); ({ const Value t262253[] = {Value(function(w19154, "", 1, {s2_106494}, 2))}; invoke(t262252, NM(381), SITE(171876), t262253, uint32_t(1)); }); }), NM(141), SITE(171877))}; call(G.ours2_5079, undefined, t262251, uint32_t(1)); }), TX(15640)});
}
// function 161131
Value w19197(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106568 = c[0]; 
return Value(less(get(element(G.FAULTS_5092, f3_106568), NM(555), SITE(172035)), Value(0.1), 1));
}
// function 162850
Value w19327(const Call& c) { Globals& G = *now_; (void)c;     const Value t263707 = listOf(c[0]); Value k_106916 = element(t263707, 0.0); Value x_106917 = element(t263707, 1.0); 
return listed({k_106916, ({ const Value t263708[] = {x_106917}; call(G.renamed_5301, undefined, t263708, uint32_t(1)); })});
}
// road 163065
Value w19383(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107043 = c[0]; Value id_107044 = c[1]; 
Value cars6_107045 = ({ const Value t264280 = get(s2_107043, NM(1431), SITE(173652)); ({ const Value t264281[] = {Value(function(w19384, "", 1, {}, 2))}; invoke(t264280, NM(53), SITE(173653), t264281, uint32_t(1)); }); }); Value c2_107046 = ({ const Value t264289 = ({ const Value t264288 = ({ const Value t264282 = cars6_107045; ({ const Value t264283[] = {Value(function(w19385, "", 1, {id_107044}, 2))}; invoke(t264282, NM(381), SITE(173654), t264283, uint32_t(1)); }); }); truthy(t264288) ? t264288 : element(({ const Value t264286 = ({ const Value t264284 = cars6_107045; ({ const Value t264285[] = {Value(function(w19386, "", 1, {s2_107043}, 2))}; invoke(t264284, NM(53), SITE(173655), t264285, uint32_t(1)); }); }); ({ const Value t264287[] = {Value(function(w19387, "", 2, {}, 2))}; invoke(t264286, NM(68), SITE(173656), t264287, uint32_t(1)); }); }), 0.0); }); truthy(t264289) ? t264289 : element(cars6_107045, 0.0); }); Value g_107047 = Value(array()); Value no_107048 = (truthy(get(s2_107043, NM(2036), SITE(173657))) ? TX(2) : TX(2997)); Value stand8_107049 = (!truthy(c2_107046) ? TX(16106) : (({ Value t264292 = get(c2_107046, NM(581), SITE(173659)); less(t264292, ({ const Value t264291[] = {s2_107043}; call(G.stamp2_5173, undefined, t264291, uint32_t(1)); }), 1); }) ? TX(2938) : (truthy(get(c2_107046, NM(1995), SITE(173658))) ? TX(3366) : (truthy(({ const Value t264290[] = {s2_107043, c2_107046}; call(G.ready6_5171, undefined, t264290, uint32_t(2)); })) ? TX(2) : TX(3017)))));
for (Walk t264293(get(s2_107043, NM(439), SITE(173660))); t264293.next();) { Value j_107058 = t264293.now();
{
Value bulky_107059 = ({ const Value t264299 = ({ const Value t264296 = ({ const bool t264294 = equal(get(j_107058, NM(164), SITE(173661)), TX(2565)); !t264294 ? Value(t264294) : c2_107046; }); !truthy(t264296) ? t264296 : Value(equal(get(({ Value t264295 = G.CARS4_5070; element(t264295, get(c2_107046, NM(141), SITE(173662))); }), NM(57), SITE(173663)), TX(1555))); }); !truthy(t264299) ? t264299 : ({ const Value t264297 = G.LOADS2_5214; ({ const Value t264298[] = {get(j_107058, NM(116), SITE(173664))}; invoke(t264297, NM(306), SITE(173665), t264298, uint32_t(1)); }); }); });
(void)({ const Value t264300 = g_107047; ({ const Value t264301[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2597), {({ const Value t264302[] = {j_107058}; call(G.jobName_5220, undefined, t264302, uint32_t(1)); }), (equal(get(j_107058, NM(164), SITE(173667)), TX(2596)) ? Value(0.0) : ({ Value t264304; t264304 = ({ const Value t264305 = c2_107046; if (t264305.none()) goto L264303; get(t264305, NM(50), SITE(173666)); }); L264303: t264304; })), get(j_107058, NM(50), SITE(173668)), get(j_107058, NM(1007), SITE(173669)), Value(1.0), Value(false), glue({({ const Value t264306[] = {get(j_107058, NM(2138), SITE(173670))}; call(G.kms_5314, undefined, t264306, uint32_t(1)); }), TX(16107), ({ const Value t264307[] = {get(j_107058, NM(1538), SITE(173671))}; call(G.kms_5314, undefined, t264307, uint32_t(1)); }), TX(16108), (equal(get(j_107058, NM(164), SITE(173674)), TX(2596)) ? glue({TX(16109), ({ const Value t264308[] = {get(get(j_107058, NM(1072), SITE(173672)), NM(2106), SITE(173673))}; call(G.money_5059, undefined, t264308, uint32_t(1)); }), TX(16110)}) : TX(16111))}), ({ const Value t264310 = no_107048; truthy(t264310) ? t264310 : (equal(get(j_107058, NM(164), SITE(173675)), TX(2596)) ? TX(2) : ({ const Value t264309 = stand8_107049; truthy(t264309) ? t264309 : (truthy(bulky_107059) ? TX(16112) : TX(2)); })); })})})})}; invoke(t264300, NM(2), SITE(173676), t264301, uint32_t(1)); }); });
}
}
Value doit_107050 = ({ const Value t264313 = ({ const Value t264311 = g_107047; ({ const Value t264312[] = {Value(function(w19388, "", 1, {}, 2))}; invoke(t264311, NM(16), SITE(173677), t264312, uint32_t(1)); }); }); ({ const Value t264314[] = {Value(function(w19389, "", 1, {}, 2))}; invoke(t264313, NM(381), SITE(173678), t264314, uint32_t(1)); }); });
if (truthy(doit_107050)) {
(void)({ const bool t264315 = true; set(doit_107050, NM(2040), Value(t264315), SITE(173679)); t264315; });
}
Value look7_107051 = (truthy(c2_107046) ? ({ const Value t264316 = get(c2_107046, NM(1992), SITE(173680)); ({ const Value t264317[] = {Value(function(w19390, "", 1, {}, 2))}; invoke(t264316, NM(53), SITE(173681), t264317, uint32_t(1)); }); }) : Value(array())); Value how_107052 = ({ const Value t264322 = ({ Arr* t264318 = array(1); spread(t264318, ({ const Value t264319[] = {({ const Value t264320 = look7_107051; ({ const Value t264321[] = {Value(function(w19391, "", 1, {}, 2))}; invoke(t264320, NM(501), SITE(173682), t264321, uint32_t(1)); }); })}; construct(global(NM(483), SITE(173683)), t264319, uint32_t(1)); })); Value{t264318}; }); ({ const Value t264323[] = {Value(function(w19392, "", 1, {}, 2))}; invoke(t264322, NM(16), SITE(173684), t264323, uint32_t(1)); }); });
if (truthy(lengthOf(look7_107051, SITE(173685)))) {
(void)({ const Value t264324 = g_107047; ({ const Value t264325[] = {made(SHAPE(751), {TX(16113), ({ Value t264332 = ({ const Value t264328 = ({ const Value t264326 = look7_107051; ({ const Value t264327[] = {Value(function(w19394, "", 1, {s2_107043, c2_107046}, 2))}; invoke(t264326, NM(16), SITE(173686), t264327, uint32_t(1)); }); }); ({ const Value t264329[] = {TX(231)}; invoke(t264328, NM(17), SITE(173687), t264329, uint32_t(1)); }); }); add(t264332, (truthy(lengthOf(how_107052, SITE(173689))) ? glue({TX(16114), ({ const Value t264330 = how_107052; ({ const Value t264331[] = {TX(2753)}; invoke(t264330, NM(17), SITE(173688), t264331, uint32_t(1)); }); }), TX(2873)}) : TX(2))); }), Value(array())})}; invoke(t264324, NM(2), SITE(173690), t264325, uint32_t(1)); }); });
}
if (truthy(({ const Value t264333 = c2_107046; !truthy(t264333) ? t264333 : Value(less(get(c2_107046, NM(1538), SITE(173691)), Value(800.0), 0)); }))) {
(void)({ const Value t264334 = g_107047; ({ const Value t264335[] = {made(SHAPE(751), {TX(16115), glue({({ const Value t264336[] = {Value((800.0 - num(get(c2_107046, NM(1538), SITE(173692)))))}; call(G.kms_5314, undefined, t264336, uint32_t(1)); }), TX(16116), ({ const Value t264337[] = {get(c2_107046, NM(141), SITE(173693)), TX(16117), TX(16118)}; call(G.by2_5087, undefined, t264337, uint32_t(3)); }), TX(16119)}), Value(array())})}; invoke(t264334, NM(2), SITE(173694), t264335, uint32_t(1)); }); });
}
(void)({ const Value t264338 = g_107047; ({ const Value t264339[] = {made(SHAPE(748), {TX(2), ({ Arr* t264340 = array(2); t264340->push(made(SHAPE(2598), {(truthy(doit_107050) ? TX(16120) : TX(16121)), ({ Value t264342; t264342 = ({ const Value t264343 = c2_107046; if (t264343.none()) goto L264341; get(t264343, NM(50), SITE(173695)); }); L264341: t264342; }), Value(!truthy(doit_107050)), Value(1.0), (truthy(({ const Value t264347 = c2_107046; !truthy(t264347) ? t264347 : Value(!truthy(stand8_107049)); })) ? glue({TX(16122), Value(G.STAND3_5210), TX(16123), ({ const Value t264344[] = {Value(250.0)}; call(G.kms_5314, undefined, t264344, uint32_t(1)); }), TX(16124), ({ const Value t264345[] = {({ const Value t264346[] = {s2_107043, c2_107046, Value(250.0), G.here_5231}; call(G.fuelBill_5213, undefined, t264346, uint32_t(4)); })}; call(G.money_5059, undefined, t264345, uint32_t(1)); }), TX(16125)}) : TX(2)), ({ const Value t264348 = no_107048; truthy(t264348) ? t264348 : stand8_107049; })})); spread(t264340, ({ const Value t264351 = ({ const Value t264349 = cars6_107045; ({ const Value t264350[] = {Value(function(w19395, "", 1, {c2_107046}, 2))}; invoke(t264349, NM(53), SITE(173696), t264350, uint32_t(1)); }); }); ({ const Value t264352[] = {Value(function(w19396, "", 1, {}, 2))}; invoke(t264351, NM(16), SITE(173697), t264352, uint32_t(1)); }); })); Value{t264340}; })})}; invoke(t264338, NM(2), SITE(173698), t264339, uint32_t(1)); }); });
return made(SHAPE(2599), {TX(2859), ({ Value t264354; t264354 = ({ const Value t264355 = c2_107046; if (t264355.none()) goto L264353; get(t264355, NM(141), SITE(173699)); }); L264353: t264354; }), (truthy(c2_107046) ? ({ const Value t264356[] = {c2_107046}; call(G.coatOf_5149, undefined, t264356, uint32_t(1)); }) : Value(0.0)), (truthy(c2_107046) ? made(SHAPE(67), {({ const Value t264357 = get(c2_107046, NM(2051), SITE(173700)); truthy(t264357) ? t264357 : Value(0.0); })}) : null), TX(2972), (truthy(c2_107046) ? ({ const Value t264358[] = {get(c2_107046, NM(141), SITE(173701))}; call(G.ours2_5079, undefined, t264358, uint32_t(1)); }) : TX(2)), (truthy(c2_107046) ? glue({TX(16126), Value(G.STAND3_5210), TX(2873)}) : TX(16127)), ({ Arr* t264359 = array(2); t264359->push(listed({TX(16128), glue({TX(15550), ({ const Value t264361 = ({ const Value t264360[] = {s2_107043, G.here_5231}; call(G.fuelPrice_5207, undefined, t264360, uint32_t(2)); }); ({ const Value t264362[] = {Value(2.0)}; invoke(t264361, NM(195), SITE(173702), t264362, uint32_t(1)); }); }), TX(16129)})})); spread(t264359, (truthy(c2_107046) ? listed({listed({TX(16130), ({ const Value t264363[] = {({ const Value t264364 = get(c2_107046, NM(2012), SITE(173703)); truthy(t264364) ? t264364 : Value(0.0); })}; call(G.kms_5314, undefined, t264363, uint32_t(1)); })}), listed({TX(2765), add(Value(Jround(num(get(get(c2_107046, NM(1755), SITE(173704)), NM(12), SITE(173705))))), TX(4881))}), listed({TX(16131), (truthy(get(c2_107046, NM(611), SITE(173707))) ? glue({get(c2_107046, NM(611), SITE(173706)), TX(16132)}) : TX(16133))})}) : Value(array()))); Value{t264359}; }), g_107047, (truthy(c2_107046) ? ({ const Value t264365 = G.ROADDO_5200; ({ const Value t264366[] = {Value(function(w19397, "", 1, {look7_107051}, 2))}; invoke(t264365, NM(16), SITE(173708), t264366, uint32_t(1)); }); }) : Value(array())), listed({TX(2964)})});
}
// function 163092
Value w19416(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0];  Value k2_107111 = c[0]; 
return element(get(s2_107098, NM(38), SITE(174059)), k2_107111);
}
// function 163134
Value w19451(const Call& c) { Globals& G = *now_; (void)c;     Value x_107159 = c[0]; Value y_107160 = c[1]; 
return Value(({ Value t264868 = ({ const Value t264866[] = {get(y_107160, NM(726), SITE(174196))}; call(G.RANK_5305, undefined, t264866, uint32_t(1)); }); (num(t264868) - num(({ const Value t264867[] = {get(x_107159, NM(726), SITE(174197))}; call(G.RANK_5305, undefined, t264867, uint32_t(1)); }))); }));
}
// draw 164250
Value w19628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107525 = c[0]; Value V5_107526 = c[1]; Value t265930 = c[2]; if (t265930.undef()) t265930 = Value(object()); Value s2_107527 = t265930; 
if (truthy(get(s2_107527, NM(1725), SITE(175485)))) {
return ({ const Value t265931 = self; ({ const Value t265932[] = {x_107525, V5_107526, s2_107527}; invoke(t265931, NM(3624), SITE(175486), t265932, uint32_t(3)); }); });
}
Value sc_107528 = get(self, NM(1183), SITE(175487)); Value v_107529 = ({ Obj* t265933 = object(2); copyInto(t265933, V5_107526); t265933->put(NM(8), Value(({ Value t265936 = get(V5_107526, NM(8), SITE(175488)); (num(t265936) - ({ Value t265935 = ({ const Value t265934 = get(s2_107527, NM(664), SITE(175489)); truthy(t265934) ? t265934 : Value(0.0); }); (num(t265935) * num(get(V5_107526, NM(164), SITE(175490)))); })); }))); Value{t265933}; }); Value k_107530 = get(V5_107526, NM(164), SITE(175491)); Value i_107531 = get(self, NM(141), SITE(175492)); Value L3_107532 = get(sc_107528, NM(999), SITE(175493));
(void)({ const Value t265937 = get(get(sc_107528, NM(3236), SITE(175494)), NM(716), SITE(175495)); set(sc_107528, NM(716), t265937, SITE(175496)); t265937; });
(void)({ const Value t265939 = ({ const Value t265938 = get(s2_107527, NM(267), SITE(175497)); truthy(t265938) ? t265938 : Value(0.0); }); set(sc_107528, NM(267), t265939, SITE(175498)); t265939; });
(void)({ const Value t265940 = null; set(sc_107528, NM(2173), t265940, SITE(175499)); t265940; });
(void)({ const Value t265942 = (truthy(get(s2_107527, NM(305), SITE(175501))) ? Value(0.0) : ({ const Value t265941 = get(s2_107527, NM(1318), SITE(175500)); truthy(t265941) ? t265941 : Value(0.0); })); set(sc_107528, NM(1318), t265942, SITE(175502)); t265942; });
(void)({ const Value t265944 = ({ const Value t265943 = get(s2_107527, NM(1005), SITE(175503)); truthy(t265943) ? t265943 : Value(0.0); }); set(sc_107528, NM(3534), t265944, SITE(175504)); t265944; });
(void)({ Value t265946 = get(sc_107528, NM(2476), SITE(175506)); ({ const bool t265945 = !!truthy(get(s2_107527, NM(676), SITE(175505))); set(t265946, NM(676), Value(t265945), SITE(175507)); t265945; }); });
(void)({ const bool t265947 = equal(get(s2_107527, NM(676), SITE(175508)), Value(2.0)); set(sc_107528, NM(724), Value(t265947), SITE(175509)); t265947; });
(void)({ Value t265950 = get(sc_107528, NM(2476), SITE(175511)); ({ const Value t265949 = ({ const Value t265948 = get(s2_107527, NM(190), SITE(175510)); truthy(t265948) ? t265948 : Value(0.0); }); set(t265950, NM(190), t265949, SITE(175512)); t265949; }); });
(void)({ Value t265953 = get(sc_107528, NM(2476), SITE(175514)); ({ const Value t265952 = ({ const Value t265951 = get(s2_107527, NM(3522), SITE(175513)); truthy(t265951) ? t265951 : Value(0.0); }); set(t265953, NM(3522), t265952, SITE(175515)); t265952; }); });
(void)({ Value t265956 = get(sc_107528, NM(2476), SITE(175517)); ({ const Value t265955 = ({ const Value t265954 = get(s2_107527, NM(499), SITE(175516)); truthy(t265954) ? t265954 : Value(0.0); }); set(t265956, NM(499), t265955, SITE(175518)); t265955; }); });
(void)({ Value t265959 = get(sc_107528, NM(2476), SITE(175520)); ({ const Value t265958 = ({ const Value t265957 = get(s2_107527, NM(2291), SITE(175519)); truthy(t265957) ? t265957 : Value(0.0); }); set(t265959, NM(2291), t265958, SITE(175521)); t265958; }); });
(void)({ Value t265962 = get(sc_107528, NM(2476), SITE(175523)); ({ const Value t265961 = ({ const Value t265960 = get(s2_107527, NM(565), SITE(175522)); truthy(t265960) ? t265960 : Value(0.0); }); set(t265962, NM(565), t265961, SITE(175524)); t265961; }); });
(void)({ const double t265963 = 1.0; set(sc_107528, NM(449), Value(t265963), SITE(175525)); t265963; });
(void)({ const bool t265964 = !!truthy(get(s2_107527, NM(305), SITE(175526))); set(sc_107528, NM(3593), Value(t265964), SITE(175527)); t265964; });
(void)({ const bool t265965 = !!truthy(get(s2_107527, NM(720), SITE(175528))); set(sc_107528, NM(720), Value(t265965), SITE(175529)); t265965; });
(void)({ const Value t265966 = sc_107528; ({ const Value t265967[] = {x_107525, v_107529, made(SHAPE(2649), {({ const Value t265968[] = {i_107531, get(self, NM(1160), SITE(175530))}; call(G.paintOf_919, undefined, t265968, uint32_t(2)); }), get(s2_107527, NM(706), SITE(175531)), get(s2_107527, NM(699), SITE(175532)), Value(!!truthy(get(s2_107527, NM(73), SITE(175533)))), ({ const Value t265969 = get(s2_107527, NM(711), SITE(175534)); truthy(t265969) ? t265969 : Value(0.0); }), ({ const Value t265971 = ({ const Value t265970 = get(s2_107527, NM(487), SITE(175535)); !t265970.none() ? t265970 : get(s2_107527, NM(565), SITE(175536)); }); !t265971.none() ? t265971 : Value(0.0); })})}; invoke(t265966, NM(1072), SITE(175537), t265967, uint32_t(3)); }); });
(void)({ Value t265975 = get(sc_107528, NM(2376), SITE(175540)); ({ const Value t265974 = ({ Value t265973 = get(sc_107528, NM(2376), SITE(175538)); ({ const Value t265972 = ({ 0.0; undefined; }); set(t265973, NM(699), t265972, SITE(175539)); t265972; }); }); set(t265975, NM(706), t265974, SITE(175541)); t265974; }); });
if (truthy(({ const Value t265976 = get(s2_107527, NM(305), SITE(175542)); !truthy(t265976) ? t265976 : L3_107532; }))) {
{
Value q2_107533 = (truthy(get(get(self, NM(266), SITE(175545)), NM(727), SITE(175546))) ? get(L3_107532, NM(677), SITE(175543)) : get(L3_107532, NM(1318), SITE(175544)));
if (less(({ Value t265978; t265978 = ({ const Value t265979 = q2_107533; if (t265979.none()) goto L265977; lengthOf(t265979, SITE(175547)); }); L265977: t265978; }), Value(2.0), 1)) {
{
(void)({ const Value t265980 = x_107525; invoke(t265980, NM(35), SITE(175548), nullptr, uint32_t(0)); });
(void)({ const Value t265982 = ({ const Value t265981 = TX(91); set(x_107525, NM(178), t265981, SITE(175549)); t265981; }); set(x_107525, NM(177), t265982, SITE(175550)); t265982; });
(void)({ const Value t265983 = TX(472); set(x_107525, NM(179), t265983, SITE(175551)); t265983; });
(void)({ const double t265984 = Jmax(2.0, (0.06 * num(k_107530))); set(x_107525, NM(183), Value(t265984), SITE(175552)); t265984; });
(void)({ const Value t265985 = x_107525; invoke(t265985, NM(180), SITE(175553), nullptr, uint32_t(0)); });
(void)({ const Value t265986 = q2_107533; ({ const Value t265987[] = {Value(function(w19629, "", 2, {q2_107533, x_107525, v_107529, sc_107528, k_107530}, 2))}; invoke(t265986, NM(21), SITE(175554), t265987, uint32_t(1)); }); });
(void)({ const Value t265988 = x_107525; invoke(t265988, NM(184), SITE(175555), nullptr, uint32_t(0)); });
(void)({ const Value t265989 = x_107525; invoke(t265989, NM(40), SITE(175556), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t265990 = less(get(s2_107527, NM(240), SITE(175557)), Value(0.01), 1); t265990 ? Value(t265990) : get(s2_107527, NM(741), SITE(175558)); }))) {
(void)({ const Value t265991 = self; ({ const Value t265992[] = {x_107525, v_107529, k_107530, s2_107527}; invoke(t265991, NM(1123), SITE(175559), t265992, uint32_t(4)); }); });
}
if (truthy(get(s2_107527, NM(706), SITE(175560)))) {
{
Value p_107536 = ({ const Value t265993[] = {x_107525, k_107530}; construct(G.Pen2_1764, t265993, uint32_t(2)); });
for (Walk t265994(get(s2_107527, NM(706), SITE(175561))); t265994.next();) { Value n3_107537 = t265994.now();
{
Value w_107538 = element(get(element(G.ART_971, i_107531), NM(588), SITE(175562)), n3_107537);
(void)({ const Value t265995 = p_107536; ({ const Value t265996[] = {({ const Value t265997 = v_107529; ({ const Value t265998[] = {({ Value t265999 = get(w_107538, NM(7), SITE(175563)); add(t265999, get(sc_107528, NM(255), SITE(175564))); })}; invoke(t265997, NM(114), SITE(175565), t265998, uint32_t(1)); }); }), Value(({ Value t266000 = get(v_107529, NM(8), SITE(175566)); (num(t266000) - (num(get(w_107538, NM(8), SITE(175567))) * num(k_107530))); })), Value(function(w19630, "", 1, {w_107538, i_107531, s2_107527, n3_107537, self}, 2))}; invoke(t265995, NM(54), SITE(175568), t265996, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 164681
Value w19673(const Call& c) { (void)c;   const Value c2_107697 = c.fn->held_()[0];  Value p_107698 = c[0]; 
(void)({ const Value t266413 = p_107698; ({ const Value t266414[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1821), Value(1.0), Value(0.02)}; invoke(t266413, NM(158), SITE(175960), t266414, uint32_t(7)); }); });
(void)({ const Value t266415 = p_107698; ({ const Value t266416[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1821), Value(0.02)}; invoke(t266415, NM(285), SITE(175961), t266416, uint32_t(3)); }); });
double u_107699 = Jmod(num(get(c2_107697, NM(153), SITE(175962))), 6.0);
if ((u_107699 < 0.5)) {
(void)({ const Value t266417 = p_107698; ({ const Value t266418[] = {Value(0.2), Value((0.15 - ((u_107699 * u_107699) * 0.6))), Value(0.006), Value(0.01), TX(3797), Value(0.0)}; invoke(t266417, NM(247), SITE(175963), t266418, uint32_t(6)); }); });
}
return undefined;
}
// drawing 164700
Value w19675(const Call& c) { (void)c;     Value p_107704 = c[0]; Value t266419 = c[1]; if (t266419.undef()) t266419 = Value(0.0); Value askew_107705 = t266419; 
return ({ const Value t266420 = p_107704; ({ const Value t266421[] = {Value(0.21), Value(0.3), Value(function(w19676, "", 1, {}, 2)), askew_107705}; invoke(t266420, NM(458), SITE(175964), t266421, uint32_t(4)); }); });
}
// blow2 164752
Value w19683(const Call& c) { (void)c;     Value t_107725 = c[0]; Value hits2_107726 = c[1]; Value a2_107727 = c[2]; 
return Value((num(a2_107727) * num(({ const Value t266452 = global(NM(14), SITE(175975)); ({ Arr* t266453 = array(2); t266453->push(Value(1.0)); spread(t266453, ({ const Value t266454 = hits2_107726; ({ const Value t266455[] = {Value(function(w19684, "", 1, {t_107725}, 2))}; invoke(t266454, NM(16), SITE(175976), t266455, uint32_t(1)); }); })); const Value t266453r = invoke(t266452, NM(252), SITE(175977), t266453->a, uint32_t(t266453->n)); keep(t266453); t266453r; }); }))));
}
// cue 164753
Value w19685(const Call& c) { (void)c;     Value l_107729 = c[0]; Value k_107730 = c[1]; Value t266456 = c[2]; if (t266456.undef()) t266456 = Value(0.0); Value dB_107731 = t266456; Value t266457 = c[3]; if (t266457.undef()) t266457 = Value(0.5); Value at15_107732 = t266457; 
return ({ const Value t266458 = l_107729; ({ const Value t266459[] = {Value(function(w19686, "", 1, {k_107730, dB_107731, at15_107732}, 2))}; invoke(t266458, NM(16), SITE(175978), t266459, uint32_t(1)); }); });
}
// until 164781
Value w19691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107744 = c[0]; 
if (less(t_107744, get(self, NM(153), SITE(176012)), 1)) {
(void)({ const Value t266489 = self; ({ const Value t266490[] = {TX(70), Value((num(t_107744) - num(get(self, NM(153), SITE(176013)))))}; invoke(t266489, NM(1066), SITE(176014), t266490, uint32_t(2)); }); });
}
return self;
}
// function 165135
Value w19758(const Call& c) { (void)c;     Value p2_107837 = c[0]; 
(void)({ const Value t266737 = p2_107837; ({ const Value t266738[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16501)}; invoke(t266737, NM(158), SITE(176149), t266738, uint32_t(5)); }); });
(void)({ const Value t266739 = p2_107837; ({ const Value t266740[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3905), Value(0.006)}; invoke(t266739, NM(204), SITE(176150), t266740, uint32_t(3)); }); });
(void)({ const Value t266741 = p2_107837; ({ const Value t266742[] = {TX(16502), Value(0.0), Value(0.015), Value(0.05), TX(4366)}; invoke(t266741, NM(153), SITE(176151), t266742, uint32_t(5)); }); });
(void)({ const Value t266743 = p2_107837; ({ const Value t266744[] = {TX(8429), Value(0.0), Value((-0.045)), Value(0.05), TX(4366)}; invoke(t266743, NM(153), SITE(176152), t266744, uint32_t(5)); }); });
return undefined;
}
// function 165635
Value w19811(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107983 = c.fn->held_()[0];  Value p2_107985 = c[0]; 
return ({ const Value t267114[] = {p2_107985, get(c2_107983, NM(153), SITE(176410)), made(SHAPE(907), {get(get(c2_107983, NM(78), SITE(176411)), NM(2262), SITE(176412)), get(get(c2_107983, NM(78), SITE(176413)), NM(2262), SITE(176414))})}; call(G.cat2_5432, undefined, t267114, uint32_t(3)); });
}
// function 165673
Value w19819(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_108005 = c.fn->held_()[0]; const Value a2_108006 = c.fn->held_()[1]; const Value t_108007 = c.fn->held_()[2]; const Value pull2_108008 = c.fn->held_()[3]; const Value side7_108009 = c.fn->held_()[4];  Value p2_108010 = c[0]; 
return ({ const Value t267178[] = {p2_108010, hook_108005, a2_108006, t_108007, pull2_108008, side7_108009}; call(G.blockAt_5448, undefined, t267178, uint32_t(6)); });
}
// function 165965
Value w19876(const Call& c) { (void)c;   const Value P15_108161 = c.fn->held_()[0]; const Value t_108164 = c.fn->held_()[1];  Value p_108165 = c[0]; 
return ({ const Value t267538 = p_108165; ({ const Value t267539[] = {add(get(P15_108161, NM(476), SITE(176743)), Value(0.36)), Value(1.5), Value(function(w19877, "", 1, {t_108164}, 2))}; invoke(t267538, NM(458), SITE(176744), t267539, uint32_t(3)); }); });
}
// at 165995
Value w19884(const Call& c) { (void)c;   const Value w_108187 = c.fn->held_()[0];  Value t_108188 = c[0]; 
return made(SHAPE(2665), {({ const Value t267637 = w_108187; ({ const Value t267638[] = {t_108188}; invoke(t267637, NM(54), SITE(176804), t267638, uint32_t(1)); }); })});
}
// answer 166033
Value w19907(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5530;
}
// host 166038
Value w19912(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5498;
}
// fits2 166596
Value w19981(const Call& c) { (void)c;     Value G17_108321 = c[0]; 
return Value(!equal(get(G17_108321, NM(57), SITE(177096)), TX(1615)));
}
// function 167163
Value w20020(const Call& c) { (void)c;   const Value d_108408 = c.fn->held_()[0];  Value p3_108427 = c[0]; 
(void)({ const Value t268360 = p3_108427; ({ const Value t268361[] = {TX(16719), f20015(listed({Value(110.0), Value(100.0), Value(54.0)}), d_108408)}; invoke(t268360, NM(248), SITE(177325), t268361, uint32_t(2)); }); });
(void)({ const Value t268362 = p3_108427; ({ const Value t268363[] = {Value(0.064), Value(0.015), Value(0.014), f20015(listed({Value(140.0), Value(140.0), Value(90.0)}), d_108408), Value(0.0)}; invoke(t268362, NM(143), SITE(177326), t268363, uint32_t(5)); }); });
(void)({ const Value t268364 = p3_108427; ({ const Value t268365[] = {TX(1825), Value(0.0), Value(0.008), Value(0.035), TX(4246)}; invoke(t268364, NM(153), SITE(177327), t268365, uint32_t(5)); }); });
return undefined;
}
// function 167225
Value w20036(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108465 = c.fn->held_()[0];  Value p_108466 = c[0]; 
return ({ const Value t268433[] = {p_108466, get(c2_108465, NM(153), SITE(177387)), get(c2_108465, NM(78), SITE(177388))}; call(G.boiler_5509, undefined, t268433, uint32_t(3)); });
}
// play 168103
Value w20212(const Call& c) { (void)c;   const Value d_108916 = c.fn->held_()[0];  Value c2_108917 = c[0]; 
return f6025(c2_108917, d_108916);
}
// function 169776
Value w20345(const Call& c) { (void)c;   const Value front6_109274 = c.fn->held_()[0]; const Value gone2_109275 = c.fn->held_()[1];  Value q3_109278 = c[0]; 
return Value((({ Value t270396 = element(q3_109278, 0.0); less(t270396, Value((num(front6_109274) - 0.1)), 0); }) && ({ Value t270397 = element(q3_109278, 0.0); less(t270397, add(gone2_109275, Value(0.3)), 1); })));
}
// load 170423
static Sleeper g20455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_109542 = c[0]; Value room8_109543 = c[1]; Value only2_109544 = c[2]; 
Box* miss_109553 = box();
Value get_109545 = Value(function(w20456, "get", 2, {}, 2)); Value I2_109546 = ({ const Value t271160 = self; Value t271159 = get(t271160, NM(4089), SITE(179392)); if (!truthy(t271159)) { t271159 = get((co_await Wait{({ const Value t271161[] = {add(get(self, NM(4088), SITE(179394)), TX(16935)), TX(16936)}; call(get_109545, undefined, t271161, uint32_t(2)); })}), NM(3687), SITE(179395)); set(t271160, NM(4089), t271159, SITE(179393)); } t271159; }); Value mine5_109548 = (truthy(only2_109544) ? ({ const Value t271163 = ({ Arr* t271162 = array(1); spread(t271162, only2_109544); Value{t271162}; }); ({ const Value t271164[] = {Value(function(w20459, "", 1, {I2_109546}, 2))}; invoke(t271163, NM(501), SITE(179396), t271164, uint32_t(1)); }); }) : ({ const Value t271165 = global(NM(51), SITE(179397)); ({ const Value t271166[] = {I2_109546}; invoke(t271165, NM(469), SITE(179398), t271166, uint32_t(1)); }); })); Value s2_109549 = get(self, NM(152), SITE(179399)); Value new__109550 = Value(function(w20460, "new_", 1, {self}, 2));
Value l_109551 = ({ const Value t271168 = ({ const Value t271167[] = {mine5_109548}; call(new__109550, undefined, t271167, uint32_t(1)); }); ({ const Value t271169[] = {Value(function(w20462, "", 2, {I2_109546}, 2))}; invoke(t271168, NM(68), SITE(179400), t271169, uint32_t(1)); }); }); Value put7_109552 = Value(function(w20463, "put7", 2, {c2_109542, Value(reinterpret_cast<uint64_t>(miss_109553), 0), self}, 2));
miss_109553->v = Value(0.0);
Value some2_109554 = Value(function(w20464, "some2", 0, {l_109551, c2_109542, get_109545, put7_109552, Value(reinterpret_cast<uint64_t>(miss_109553), 0), self}, 2));
(void)(co_await Wait{({ const Value t271170 = global(NM(3029), SITE(179401)); ({ const Value t271171[] = {listed({call(some2_109554, undefined, nullptr, uint32_t(0)), call(some2_109554, undefined, nullptr, uint32_t(0)), call(some2_109554, undefined, nullptr, uint32_t(0))})}; invoke(t271170, NM(300), SITE(179402), t271171, uint32_t(1)); }); })});
Value theirs_109555 = ({ const Value t271174 = (truthy(only2_109544) ? ({ Arr* t271172 = array(1); spread(t271172, only2_109544); Value{t271172}; }) : ({ const Value t271173 = element(G.NEEDS_5660, room8_109543); truthy(t271173) ? t271173 : Value(array()); })); ({ const Value t271175[] = {Value(function(w20465, "", 1, {I2_109546}, 2))}; invoke(t271174, NM(53), SITE(179403), t271175, uint32_t(1)); }); });
if (truthy(({ const Value t271177 = ({ const Value t271176 = lengthOf(theirs_109555, SITE(179404)); !truthy(t271176) ? t271176 : Value(!truthy(get(s2_109549, NM(1958), SITE(179405)))); }); !truthy(t271177) ? t271177 : get(s2_109549, NM(738), SITE(179406)); }))) {
(void)(co_await Wait{({ const Value t271178 = s2_109549; ({ const Value t271179[] = {({ const Value t271180 = get(s2_109549, NM(79), SITE(179407)); !t271180.none() ? t271180 : TX(36); })}; invoke(t271178, NM(738), SITE(179408), t271179, uint32_t(1)); }); })});
}
for (Walk t271181(({ const Value t271182[] = {({ const Value t271183 = theirs_109555; ({ const Value t271184[] = {Value(function(w20466, "", 1, {s2_109549}, 2))}; invoke(t271183, NM(501), SITE(179409), t271184, uint32_t(1)); }); })}; call(new__109550, undefined, t271182, uint32_t(1)); })); t271181.next();) { Value n3_109575 = t271181.now();
if (equal(get(self, NM(2042), SITE(179410)), c2_109542)) {
{
Value b_109576 = (co_await Wait{({ const Value t271185 = s2_109549; ({ const Value t271186[] = {n3_109575}; invoke(t271185, NM(1244), SITE(179411), t271186, uint32_t(1)); }); })});
(void)({ const Value t271187[] = {n3_109575, ({ const Value t271192 = b_109576; !truthy(t271192) ? t271192 : (co_await Wait{({ const Value t271190 = f20457(({ const Value t271188 = b_109576; ({ const Value t271189[] = {Value(0.0)}; invoke(t271188, NM(232), SITE(179412), t271189, uint32_t(1)); }); }), c2_109542); ({ const Value t271191[] = {Value(function(w20467, "", 0, {}, 2))}; invoke(t271190, NM(2666), SITE(179413), t271191, uint32_t(1)); }); })}); })}; call(put7_109552, undefined, t271187, uint32_t(2)); });
}
} else {
(void)({ const Value t271193 = get(self, NM(2180), SITE(179414)); ({ const Value t271194[] = {n3_109575}; invoke(t271193, NM(528), SITE(179415), t271194, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t271195 = miss_109553->v; !truthy(t271195) ? t271195 : Value(equal(get(self, NM(2042), SITE(179416)), c2_109542)); }))) {
throw Thrown{({ const Value t271196[] = {add(miss_109553->v, TX(16937))}; construct(global(NM(1528), SITE(179417)), t271196, uint32_t(1)); })};
}
co_return undefined;
}
Value w20455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170605
Value w20483(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1396), SITE(179704)), NM(198), SITE(179705)))) {
{
(void)({ const Value t271501[] = {get(self, NM(2155), SITE(179707))}; call(global(NM(2404), SITE(179706)), undefined, t271501, uint32_t(1)); });
(void)({ const Value t271502 = null; set(self, NM(2155), t271502, SITE(179708)); t271502; });
}
} else {
if ((!truthy(get(self, NM(2070), SITE(179709))) || (({ Value t271503 = get(get(self, NM(2070), SITE(179710)), NM(3735), SITE(179711)); (num(t271503) - num(get(self, NM(969), SITE(179712)))); }) > 0.4))) {
(void)({ const Value t271504 = self; invoke(t271504, NM(4091), SITE(179713), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 170933
Value w20526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271995 = ({ const Value t271994 = ({ Value t271989; t271989 = ({ const Value t271990 = get(self, NM(78), SITE(180201)); if (t271990.none()) goto L271988; get(t271990, NM(203), SITE(180202)); }); L271988: t271989; }); truthy(t271994) ? t271994 : ({ Value t271992; t271992 = ({ const Value t271993 = get(self, NM(198), SITE(180203)); if (t271993.none()) goto L271991; element(t271993, 1.0); }); L271991: t271992; }); }); truthy(t271995) ? t271995 : Value(0.0); });
}
// function 170946
Value w20531(const Call& c) { (void)c;   const Value V5_109747 = c.fn->held_()[0];  Value q2_109755 = c[0]; 
return Value(((less(({ Value t272046 = get(q2_109755, NM(7), SITE(180263)); add(t272046, get(q2_109755, NM(4), SITE(180264))); }), Value(0.0), 1) && ({ Value t272047 = get(q2_109755, NM(7), SITE(180265)); less(t272047, get(V5_109747, NM(4), SITE(180266)), 0); })) && less(({ Value t272048 = get(q2_109755, NM(8), SITE(180267)); add(t272048, get(q2_109755, NM(203), SITE(180268))); }), Value(0.0), 1)));
}
// function 172012
Value w20717(const Call& c) { (void)c;   const Value own9_110288 = c.fn->held_()[0];  Value m3_110292 = c[0]; 
return (equal(get(m3_110292, NM(696), SITE(181602)), TX(2952)) ? ({ Obj* t273481 = object(2); copyInto(t273481, m3_110292); copyInto(t273481, own9_110288); Value{t273481}; }) : m3_110292);
}
// done 172186
Value w20749(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t273733 = self; invoke(t273733, NM(526), SITE(181824), nullptr, uint32_t(0)); });
}
// function 172548
Value w20795(const Call& c) { Globals& G = *now_; (void)c;   const Value b_110533 = c.fn->held_()[0]; const Value y_110569 = c.fn->held_()[1];  Value __110570 = c[0]; Value i_110571 = c[1]; 
return listed({({ const Value t274205[] = {element(b_110533, 0.0), element(b_110533, 1.0), Value((num(i_110571) / 23.0))}; call(G.mix34_5741, undefined, t274205, uint32_t(3)); }), add(y_110569, Value((0.05 * std::sin(num(add(Value((num(i_110571) * 1.3)), y_110569))))))});
}
// function 173769
Value w20938(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111241 = c.fn->held_()[0];  Value p2_111243 = c[0]; 
return ({ const Value t276077[] = {p2_111243, made(SHAPE(2797), {Value(less(e_111241, Value(0.008), 0)), (less(e_111241, Value(0.008), 0) ? TX(17332) : TX(17070))})}; call(G.tractor_5759, undefined, t276077, uint32_t(2)); });
}
// heap 173786
Value w20942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_111248 = c[0]; 
const Value t276103 = self; needObject(t276103); Value L3_111249 = get(t276103, NM(192), SITE(183611)); Value w_111250 = get(t276103, NM(4), SITE(183612)); Value low9_111251 = get(t276103, NM(479), SITE(183613)); Value k_111252 = get(L3_111249, NM(164), SITE(183614));
if (truthy(low9_111251)) {
return listed({({ Value t276104 = element(get(L3_111249, NM(613), SITE(183615)), 1.0); add(t276104, Value((((num(s2_111248) - 2.0) * 0.168) * num(k_111252)))); }), add(({ Value t276110 = ({ Value t276106 = get(L3_111249, NM(562), SITE(183616)); add(t276106, Value(({ double t276105 = (0.036 * num(k_111252)); (t276105 * G.F6_5800); }))); }); add(t276110, Value((0.5 * ({ double t276109 = ({ Value t276107 = get(L3_111249, NM(13), SITE(183617)); (num(t276107) - num(get(L3_111249, NM(562), SITE(183618)))); }); (t276109 - ({ double t276108 = (0.066 * num(k_111252)); (t276108 * G.F6_5800); })); })))); }), Value(4.0))});
}
bool back5_111253 = less(s2_111248, Value(3.0), 0);
return (back5_111253 ? listed({Value(({ double t276111 = (num(w_111250) * 0.585); (t276111 + (((num(s2_111248) - 1.0) * 0.16) * num(k_111252))); })), add(({ Value t276113 = get(L3_111249, NM(562), SITE(183619)); add(t276113, Value(({ double t276112 = (0.045 * num(k_111252)); (t276112 * G.F6_5800); }))); }), Value(6.0))}) : listed({Value(({ double t276114 = (num(w_111250) * 0.585); (t276114 + (((num(s2_111248) - 3.5) * 0.16) * num(k_111252))); })), ({ Value t276118 = add(({ Value t276116 = get(L3_111249, NM(562), SITE(183620)); add(t276116, Value(({ double t276115 = (0.045 * num(k_111252)); (t276115 * G.F6_5800); }))); }), Value(8.0)); add(t276118, Value(({ double t276117 = (0.078 * num(k_111252)); (t276117 * G.F6_5800); }))); })}));
}
// function 173837
Value w20957(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const double mouth2_111272 = num(c.fn->held_()[2]); const double rot_111270 = num(c.fn->held_()[3]);  Value p_111301 = c[0]; 
return ({ const Value t276207 = p_111301; ({ const Value t276208[] = {Value(0.0), Value(0.0), Value(function(w20958, "", 1, {Value(w_111268), Value(h4_111269), Value(mouth2_111272)}, 2)), Value(rot_111270)}; invoke(t276207, NM(458), SITE(183652), t276208, uint32_t(4)); }); });
}
// function 174334
Value w21037(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_111556 = num(c.fn->held_()[0]); const double W9_111555 = num(c.fn->held_()[1]); const double r_111557 = num(c.fn->held_()[2]); const Value q2_111547 = c.fn->held_()[3]; const Value tip2_111554 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p5_111563 = c[0]; 
(void)({ const Value t276846 = p5_111563; ({ const Value t276847[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), TX(17437), G.INK19_5821, Value(0.002)}; invoke(t276846, NM(247), SITE(184118), t276847, uint32_t(7)); }); });
double n3_111564 = Jmin(20.0, std::ceil((num(get(q2_111547, NM(1448), SITE(184119))) / 250.0)));
if (less(tip2_111554, Value(0.5), 0)) {
{
(void)({ const Value t276848 = get(p5_111563, NM(7), SITE(184120)); invoke(t276848, NM(35), SITE(184121), nullptr, uint32_t(0)); });
(void)({ const Value t276849 = get(p5_111563, NM(7), SITE(184122)); invoke(t276849, NM(180), SITE(184123), nullptr, uint32_t(0)); });
(void)({ const Value t276850 = get(p5_111563, NM(7), SITE(184124)); ({ const Value t276851[] = {Value((-0.2)), Value((H6_111556 - 0.004)), Value(0.4), Value(0.4)}; invoke(t276850, NM(245), SITE(184125), t276851, uint32_t(4)); }); });
(void)({ const Value t276852 = get(p5_111563, NM(7), SITE(184126)); ({ const Value t276853[] = {Value(0.0), Value(H6_111556), Value((W9_111555 - 0.003)), Value((r_111557 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5820}; invoke(t276852, NM(181), SITE(184127), t276853, uint32_t(7)); }); });
(void)({ const Value t276854 = get(p5_111563, NM(7), SITE(184128)); invoke(t276854, NM(317), SITE(184129), nullptr, uint32_t(0)); });
{ Box* i_111566 = box(Value(0.0));
for (bool t276855 = false;; t276855 = true) { if (t276855) { i_111566 = box(i_111566->v); (i_111566->v = Value((num(i_111566->v) + 1.0)));
 } if (!less(i_111566->v, Value(n3_111564), 0)) break;
(void)({ const Value t276856 = p5_111563; ({ const Value t276857[] = {Value(((num(({ const Value t276858[] = {Value(11.0), i_111566->v}; call(G.hash_260, undefined, t276858, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t276860 = ((H6_111556 + 0.016) + (0.03 * num(({ const Value t276859[] = {Value(12.0), i_111566->v}; call(G.hash_260, undefined, t276859, uint32_t(2)); })))); (t276860 + (0.0016 * num(i_111566->v))); })), Value(function(w21038, "", 1, {Value(reinterpret_cast<uint64_t>(i_111566), 0), self}, 2)), Value(((num(({ const Value t276861[] = {Value(13.0), i_111566->v}; call(G.hash_260, undefined, t276861, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t276856, NM(458), SITE(184130), t276857, uint32_t(4)); }); });
} }
if (truthy(arm3_111548)) {
(void)({ const Value t276862 = self; ({ const Value t276863[] = {p5_111563, arm3_111548, Value((-G.TIN6_5830))}; invoke(t276862, NM(1482), SITE(184131), t276863, uint32_t(3)); }); });
}
(void)({ const Value t276864 = get(p5_111563, NM(7), SITE(184132)); invoke(t276864, NM(40), SITE(184133), nullptr, uint32_t(0)); });
}
}
Value g_111565 = ({ const Value t276865 = p5_111563; ({ const Value t276866[] = {Value((-W9_111555)), Value(0.0), Value(W9_111555), Value(0.0), listed({Value(0.0), TX(17438)}), listed({Value(0.28), TX(17439)}), listed({Value(0.5), TX(17440)}), listed({Value(1.0), TX(17441)})}; invoke(t276865, NM(266), SITE(184134), t276866, uint32_t(8)); }); });
(void)({ const Value t276867 = get(p5_111563, NM(7), SITE(184135)); invoke(t276867, NM(180), SITE(184136), nullptr, uint32_t(0)); });
(void)({ const Value t276868 = get(p5_111563, NM(7), SITE(184137)); ({ const Value t276869[] = {Value((-W9_111555)), Value(H6_111556)}; invoke(t276868, NM(187), SITE(184138), t276869, uint32_t(2)); }); });
(void)({ const Value t276870 = get(p5_111563, NM(7), SITE(184139)); ({ const Value t276871[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t276870, NM(181), SITE(184140), t276871, uint32_t(8)); }); });
(void)({ const Value t276872 = get(p5_111563, NM(7), SITE(184141)); ({ const Value t276873[] = {Value(W9_111555), Value(0.008)}; invoke(t276872, NM(186), SITE(184142), t276873, uint32_t(2)); }); });
(void)({ const Value t276874 = get(p5_111563, NM(7), SITE(184143)); ({ const Value t276875[] = {Value(0.0), Value(0.008), Value(W9_111555), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t276874, NM(181), SITE(184144), t276875, uint32_t(8)); }); });
(void)({ const Value t276876 = get(p5_111563, NM(7), SITE(184145)); invoke(t276876, NM(185), SITE(184146), nullptr, uint32_t(0)); });
(void)({ const Value t276877 = g_111565; set(get(p5_111563, NM(7), SITE(184147)), NM(27), t276877, SITE(184148)); t276877; });
(void)({ const Value t276878 = get(p5_111563, NM(7), SITE(184149)); invoke(t276878, NM(182), SITE(184150), nullptr, uint32_t(0)); });
(void)({ const Value t276879 = p5_111563; ({ const Value t276880[] = {Value(1.0), Value(0.002)}; invoke(t276879, NM(269), SITE(184151), t276880, uint32_t(2)); }); });
for (Walk t276881(listed({Value(0.016), Value((H6_111556 - 0.02))})); t276881.next();) { Value y_111568 = t276881.now();
(void)({ const Value t276882 = p5_111563; ({ const Value t276883[] = {listed({listed({Value(((-W9_111555) + 0.002)), y_111568}), listed({Value(((-W9_111555) * 0.5)), Value((num(y_111568) - 0.008))}), listed({Value(0.0), Value((num(y_111568) - 0.011))}), listed({Value((W9_111555 * 0.5)), Value((num(y_111568) - 0.008))}), listed({Value((W9_111555 - 0.002)), y_111568})}), TX(3922), Value(0.0032)}; invoke(t276882, NM(204), SITE(184152), t276883, uint32_t(3)); }); });
}
(void)({ const Value t276884 = p5_111563; ({ const Value t276885[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4068), G.INK19_5821, Value(0.0013)}; invoke(t276884, NM(254), SITE(184153), t276885, uint32_t(4)); }); });
(void)({ const Value t276886[] = {p5_111563, TX(4156), Value((-0.05)), Value(0.048), Value(0.0162), TX(17354), Value(0.0024)}; call(G.hand3_5816, undefined, t276886, uint32_t(7)); });
(void)({ const Value t276887 = get(p5_111563, NM(7), SITE(184154)); invoke(t276887, NM(180), SITE(184155), nullptr, uint32_t(0)); });
(void)({ const Value t276888 = get(p5_111563, NM(7), SITE(184156)); ({ const Value t276889[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), Value(0.0), Value(M_PI), G.TAU83_5820, Value(false)}; invoke(t276888, NM(181), SITE(184157), t276889, uint32_t(8)); }); });
(void)({ const Value t276890 = TX(17442); set(get(p5_111563, NM(7), SITE(184158)), NM(179), t276890, SITE(184159)); t276890; });
(void)({ const double t276891 = 0.003; set(get(p5_111563, NM(7), SITE(184160)), NM(183), Value(t276891), SITE(184161)); t276891; });
(void)({ const Value t276892 = get(p5_111563, NM(7), SITE(184162)); invoke(t276892, NM(184), SITE(184163), nullptr, uint32_t(0)); });
if (less(tip2_111554, Value(0.5), 3)) {
{
(void)({ const Value t276893 = p5_111563; ({ const Value t276894[] = {Value(0.0), Value(H6_111556), Value(W9_111555), Value(r_111557), TX(17443), G.INK19_5821, Value(0.002)}; invoke(t276893, NM(247), SITE(184164), t276894, uint32_t(7)); }); });
(void)({ const Value t276895 = p5_111563; ({ const Value t276896[] = {Value(0.0), Value(H6_111556), Value((W9_111555 * 0.99)), Value(0.0), Value(0.0), G.INK19_5821, Value(0.001)}; invoke(t276895, NM(196), SITE(184165), t276896, uint32_t(7)); }); });
}
}
return undefined;
}
// counter 174888
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value p_111910 = c[0]; Value w_111911 = c[1]; Value y02_111912 = c[2]; Value y12_111913 = c[3]; 
(void)({ const Value t277616 = p_111910; ({ const Value t277617[] = {Value((-0.1)), y02_111912, add(w_111911, Value(0.2)), Value(((num(y12_111913) - num(y02_111912)) + 0.1)), TX(17504), Value(0.0)}; invoke(t277616, NM(158), SITE(184574), t277617, uint32_t(6)); }); });
for (Walk t277618(listed({Value(1.2), Value(1.56)})); t277618.next();) { Value y_111914 = t277618.now();
{
(void)({ const Value t277619 = p_111910; ({ const Value t277620[] = {Value(0.2), y_111914, Value(2.3), Value(0.03), TX(17505)}; invoke(t277619, NM(158), SITE(184575), t277620, uint32_t(5)); }); });
{ double i_111915 = 0.0;
for (; (i_111915 < 15.0); (i_111915 = (i_111915 + 1.0))) {
(void)({ const Value t277622 = p_111910; ({ const Value t277623[] = {Value((0.25 + (i_111915 * 0.15))), add(y_111914, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t277624[] = {Value(double(i32((num(y_111914) * 9.0)) | i32(0.0))), Value(i_111915), Value(2.0)}; call(G.hash_260, undefined, t277624, uint32_t(3)); }))))), ({ Value t277626 = listed({TX(17492), TX(17493), TX(16758), TX(17494), TX(3926), TX(17495)}); element(t277626, double(i32((num(({ const Value t277625[] = {Value(i_111915), Value(double(i32((num(y_111914) * 5.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277625, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5868, Value(0.01)}; invoke(t277622, NM(158), SITE(184576), t277623, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t277627 = p_111910; ({ const Value t277628[] = {Value(3.5), Value(0.99), Value(function(w21105, "", 1, {}, 2))}; invoke(t277627, NM(458), SITE(184577), t277628, uint32_t(3)); }); });
return undefined;
}
// function 174945
Value w21115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111954 = c.fn->held_()[0];  Value p2_111966 = c[0]; 
return ({ const Value t277755 = p2_111966; ({ const Value t277756[] = {get(q2_111954, NM(141), SITE(184636)), Value(((-num(({ const Value t277757[] = {q2_111954}; call(G.mid4_5881, undefined, t277757, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t277755, NM(1072), SITE(184637), t277756, uint32_t(5)); }); });
}
// back 175284
Value w21163(const Call& c) { Globals& G = *now_; (void)c;     Value p_112087 = c[0]; Value w_112088 = c[1]; Value h4_112089 = c[2]; 
return ({ const Value t278114[] = {p_112087, w_112088, h4_112089, made(SHAPE(2825), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5894, undefined, t278114, uint32_t(4)); });
}
// live 175285
Value w21164(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112086 = c.fn->held_()[0];  Value p_112090 = c[0]; Value t_112091 = c[1]; 
double h4_112092 = (num(({ const Value t278115[] = {get(q2_112086, NM(994), SITE(184781))}; call(G.long3_5880, undefined, t278115, uint32_t(1)); })) / 2.0); double a2_112093 = (3.3 + h4_112092); double l_112094 = ((a2_112093 - h4_112092) - 0.55); double r_112095 = ((a2_112093 + h4_112092) + 0.5); bool back5_112096 = (less(t_112091, Value(2.7), 1) && less(t_112091, Value(4.9), 0));

if (less(t_112091, Value(2.7), 0)) {
{
(void)({ const Value t278116[] = {p_112090, get(q2_112086, NM(994), SITE(184782)), Value(a2_112093)}; call(G.auto_5882, undefined, t278116, uint32_t(3)); });
(void)f21165(back5_112096, p_112090, t_112091, r_112095, l_112094);
}
} else {
if (back5_112096) {
{
(void)f21165(back5_112096, p_112090, t_112091, r_112095, l_112094);
(void)({ const Value t278117[] = {p_112090, get(q2_112086, NM(994), SITE(184783)), Value(a2_112093)}; call(G.auto_5882, undefined, t278117, uint32_t(3)); });
}
} else {
{
(void)({ const Value t278118[] = {p_112090, get(q2_112086, NM(994), SITE(184784)), Value(a2_112093)}; call(G.auto_5882, undefined, t278118, uint32_t(3)); });
Value u_112099 = ({ const Value t278119[] = {t_112091, Value(6.2), Value(7.0)}; call(G.st3_5825, undefined, t278119, uint32_t(3)); });
(void)({ const Value t278120[] = {p_112090, Value(l_112094), TX(4642), ({ Obj* t278121 = object(4); t278121->put(NM(153), t_112091); t278121->put(NM(145), Value(1.0)); t278121->put(NM(144), TX(1086)); copyInto(t278121, (truthy(u_112099) ? made(SHAPE(927), {made(SHAPE(1468), {listed({Value((0.1 + (0.24 * num(u_112099)))), Value(((-0.42) + (0.24 * num(u_112099))))}), listed({Value((0.2 * num(u_112099))), Value(((-0.42) + (0.16 * num(u_112099))))}), Value((less(u_112099, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t278121}; })}; call(G.man2_5878, undefined, t278120, uint32_t(4)); });
if (less(u_112099, Value(0.3), 1)) {
(void)({ const Value t278122 = p_112090; ({ const Value t278123[] = {Value(((l_112094 + 0.1) + (0.24 * num(u_112099)))), Value(((1.42 - 0.42) + (0.24 * num(u_112099)))), Value(function(w21167, "", 1, {}, 2))}; invoke(t278122, NM(458), SITE(184785), t278123, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t278124[] = {p_112090, Value(Jmin(9.7, (r_112095 + 1.1))), TX(2952), made(SHAPE(2819), {add(t_112091, Value(3.0)), Value((-1.0)), TX(1273)})}; call(G.man2_5878, undefined, t278124, uint32_t(4)); });
return undefined;
}
// flagline 176508
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value p_112587 = c[0]; Value a2_112588 = c[1]; Value y02_112589 = c[2]; Value y12_112590 = c[3]; 
{ double i_112591 = 0.0;
for (; (i_112591 < 6.0); (i_112591 = (i_112591 + 1.0))) {
(void)({ const Value t279405 = p_112587; ({ const Value t279406[] = {listed({listed({add(a2_112588, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279407[] = {y02_112589, y12_112590, Value((i_112591 / 6.0))}; call(G.mix39_5925, undefined, t279407, uint32_t(3)); })}), listed({({ Value t279408 = add(a2_112588, Value(0.09)); add(t279408, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279409[] = {y02_112589, y12_112590, Value((i_112591 / 6.0))}; call(G.mix39_5925, undefined, t279409, uint32_t(3)); })}), listed({({ Value t279410 = add(a2_112588, Value(0.09)); add(t279410, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279411[] = {y02_112589, y12_112590, Value(((i_112591 + 1.0) / 6.0))}; call(G.mix39_5925, undefined, t279411, uint32_t(3)); })}), listed({add(a2_112588, Value((truthy(double(i32(i_112591) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279412[] = {y02_112589, y12_112590, Value(((i_112591 + 1.0) / 6.0))}; call(G.mix39_5925, undefined, t279412, uint32_t(3)); })})}), TX(17773), Value(0.0)}; invoke(t279405, NM(254), SITE(185370), t279406, uint32_t(3)); }); });
} }
return undefined;
}
// function 176565
Value w21345(const Call& c) { (void)c;   const Value x02_112635 = c.fn->held_()[0]; const Value x12_112637 = c.fn->held_()[1]; const Value y02_112636 = c.fn->held_()[2]; const Value y12_112638 = c.fn->held_()[3]; const Value sag_112639 = c.fn->held_()[4];  Value __112644 = c[0]; Value i_112645 = c[1]; 
return f21344((num(i_112645) / 20.0), x02_112635, x12_112637, y02_112636, y12_112638, sag_112639);
}
// function 176884
Value w21401(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112819 = c[0]; 
(void)({ const Value t279968 = p2_112819; ({ const Value t279969[] = {Value(0.0), Value(0.0), Value(0.085), TX(17379), G.INK22_5923, Value(0.002)}; invoke(t279968, NM(143), SITE(185656), t279969, uint32_t(6)); }); });
(void)({ const Value t279970 = p2_112819; ({ const Value t279971[] = {Value(0.0), Value(0.0), Value(0.068), TX(17515), G.INK22_5923, Value(0.001)}; invoke(t279970, NM(143), SITE(185657), t279971, uint32_t(6)); }); });
(void)({ const Value t279972 = p2_112819; ({ const Value t279973[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4547), G.INK22_5923, Value(0.002)}; invoke(t279972, NM(158), SITE(185658), t279973, uint32_t(7)); }); });
(void)({ const Value t279974 = p2_112819; ({ const Value t279975[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17095), Value(0.0)}; invoke(t279974, NM(158), SITE(185659), t279975, uint32_t(6)); }); });
return undefined;
}
// function 177027
Value w21426(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112877 = c[0]; 
(void)({ const Value t280215 = p3_112877; ({ const Value t280216[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1747), G.INK22_5923, Value(0.01)}; invoke(t280215, NM(158), SITE(185761), t280216, uint32_t(7)); }); });
(void)({ const Value t280217 = p3_112877; ({ const Value t280218[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17898), Value(0.0)}; invoke(t280217, NM(158), SITE(185762), t280218, uint32_t(6)); }); });
return undefined;
}
// live 177078
Value w21436(const Call& c) { (void)c;     Value p_112895 = c[0]; Value t_112896 = c[1]; Value q2_112897 = c[2]; 
(void)({ const Value t280261 = q2_112897; ({ const Value t280262[] = {p_112895, t_112896, TX(2526), Value(2.35), made(SHAPE(578), {TX(69)})}; invoke(t280261, NM(2055), SITE(185778), t280262, uint32_t(5)); }); });
(void)({ const Value t280263 = q2_112897; ({ const Value t280264[] = {p_112895, t_112896, TX(3032), Value(3.05), (equal(get(q2_112897, NM(1063), SITE(185779)), TX(2855)) ? made(SHAPE(2868), {Value((-1.0)), TX(69), Value(1.0), TX(1016)}) : made(SHAPE(2869), {Value((-1.0)), TX(1113), TX(1016), TX(1113), Value(1.0)}))}; invoke(t280263, NM(2055), SITE(185780), t280264, uint32_t(5)); }); });
(void)({ const Value t280265 = q2_112897; ({ const Value t280266[] = {p_112895, t_112896, TX(14604), Value(4.9), made(SHAPE(1346), {Value((-1.0)), TX(1273)})}; invoke(t280265, NM(2055), SITE(185781), t280266, uint32_t(5)); }); });
return undefined;
}
// at15 177627
Value f21529(Value i_113119, Value back5_113115) { Globals& G = *now_; 
return ({ const Value t281035[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_113115, SITE(186100)), Value(1.0), 1) ? (num(i_113119) / (num(lengthOf(back5_113115, SITE(186099))) - 1.0)) : 0.5))}; call(G.mix39_5925, undefined, t281035, uint32_t(3)); });
}
// cross 178215
Value w21648(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113496 = c[0]; 
return ({ const Value t281894[] = {Value(0.9), Value(0.0), Value(function(w21649, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4007), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17981), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w21650, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281894, uint32_t(4)); });
}
// function 179634
Value w21940(const Call& c) { Globals& G = *now_; (void)c;     const Value t284321 = listOf(c[0]); Value n3_114204 = element(t284321, 0.0); Value y_114205 = element(t284321, 1.0); 
return glue({TX(18536), (truthy(y_114205) ? TX(2490) : TX(2)), TX(4865), ({ const Value t284322[] = {n3_114204}; call(G.h3_5999, undefined, t284322, uint32_t(1)); }), TX(53)});
}
// function 179657
Value w21960(const Call& c) { Globals& G = *now_; (void)c;     Value t_114238 = c[0]; 
return glue({TX(18385), ({ const Value t284418[] = {get(t_114238, NM(82), SITE(188868))}; call(G.h3_5999, undefined, t284418, uint32_t(1)); }), TX(18384), (truthy(lengthOf(get(t_114238, NM(775), SITE(188872)), SITE(188873))) ? glue({TX(18565), ({ const Value t284421 = ({ const Value t284419 = get(t_114238, NM(775), SITE(188869)); ({ const Value t284420[] = {Value(function(w21961, "", 1, {}, 2))}; invoke(t284419, NM(16), SITE(188870), t284420, uint32_t(1)); }); }); ({ const Value t284422[] = {TX(2)}; invoke(t284421, NM(17), SITE(188871), t284422, uint32_t(1)); }); }), TX(18566)}) : TX(18567)), TX(2767)});
}
// best 180171
Value w22039(const Call& c) { Globals& G = *now_; (void)c;     Value i_114365 = c[0]; 
return (truthy(get(G.S36_6039, NM(1847), SITE(189344))) ? null : ({ const Value t284899 = G.store4_4778; ({ const Value t284900[] = {({ const Value t284901[] = {i_114365}; call(G.bestKey_6045, undefined, t284901, uint32_t(1)); }), null}; invoke(t284899, NM(197), SITE(189343), t284900, uint32_t(2)); }); }));
}
// function 180520
Value w22058(const Call& c) { Globals& G = *now_; (void)c;     Value e_114403 = c[0]; 
Value x_114404 = get(get(get(e_114403, NM(3658), SITE(189559)), NM(80), SITE(189560)), NM(7), SITE(189561));
if (equal(x_114404, TX(4812))) {
{
(void)f6426(TX(223), undefined);
(void)({ const Value t285177 = G.garage2_6336; invoke(t285177, NM(4176), SITE(189562), nullptr, uint32_t(0)); });
}
}
if (equal(x_114404, TX(14076))) {
{
(void)f6381();
(void)f6401();
}
}
if (equal(x_114404, TX(4804))) {
(void)f6401();
}
if (equal(x_114404, TX(4868))) {
(void)f6426(TX(4868), undefined);
}
if (equal(x_114404, TX(18680))) {
(void)f6426(TX(4868), Value(true));
}
if (equal(x_114404, TX(2490))) {
(void)({ const bool t285179 = true; set(({ const Value t285178[] = {TX(4829)}; call(G.__6012, undefined, t285178, uint32_t(1)); }), NM(1093), Value(t285179), SITE(189563)); t285179; });
}
return undefined;
}
// stays 180721
Value w22079(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114442 = G.maybe_6107;
if (!truthy(m3_114442)) {
return undefined;
}
(void)(G.maybe_6107 = null);
(void)(G.late2_6108 = null);
(void)({ const Value t285326[] = {get(m3_114442, NM(153), SITE(189700))}; call(global(NM(1250), SITE(189699)), undefined, t285326, uint32_t(1)); });
(void)({ const Value t285327 = G.eaten_6106; ({ const Value t285328[] = {get(get(m3_114442, NM(247), SITE(189701)), NM(2425), SITE(189702))}; invoke(t285327, NM(241), SITE(189703), t285328, uint32_t(1)); }); });
(void)({ const Value t285329 = get(get(m3_114442, NM(127), SITE(189704)), NM(18), SITE(189705)); ({ const Value t285330[] = {TX(3030)}; invoke(t285329, NM(2444), SITE(189706), t285330, uint32_t(1)); }); });
(void)({ const Value t285331[] = {get(m3_114442, NM(534), SITE(189707)), get(m3_114442, NM(247), SITE(189708))}; call(G.handTo_6104, undefined, t285331, uint32_t(2)); });
return undefined;
}
// function 180811
Value w22085(const Call& c) { Globals& G = *now_; (void)c;     Value e_114453 = c[0]; 
if (truthy(({ const Value t285427 = ({ const Value t285423 = get(e_114453, NM(3658), SITE(189805)); ({ const Value t285424[] = {TX(18682)}; invoke(t285423, NM(3659), SITE(189806), t285424, uint32_t(1)); }); }); truthy(t285427) ? t285427 : Value((({ Value t285426 = ({ const Value t285425 = global(NM(576), SITE(189807)); invoke(t285425, NM(577), SITE(189808), nullptr, uint32_t(0)); }); (num(t285426) - num(G.tapped_6082)); }) < 50.0)); }))) {
return undefined;
}
Value to2_114454 = null; double d_114455 = 26.0;
for (Walk t285428(({ const Value t285429 = global(NM(5), SITE(189809)); ({ const Value t285430[] = {TX(18683)}; invoke(t285429, NM(2441), SITE(189810), t285430, uint32_t(1)); }); })); t285428.next();) { Value c2_114456 = t285428.now();
{
if (truthy(({ const Value t285431 = get(c2_114456, NM(1093), SITE(189811)); truthy(t285431) ? t285431 : get(c2_114456, NM(2458), SITE(189812)); }))) {
continue;
}
Value r_114457 = ({ const Value t285432 = c2_114456; invoke(t285432, NM(11), SITE(189813), nullptr, uint32_t(0)); }); double q2_114458 = ({ double t285439 = ({ double t285435 = ({ Value t285433 = get(r_114457, NM(12), SITE(189814)); (num(t285433) - num(get(e_114453, NM(2420), SITE(189815)))); }); Jmax(Jmax(t285435, 0.0), ({ Value t285434 = get(e_114453, NM(2420), SITE(189816)); (num(t285434) - num(get(r_114457, NM(327), SITE(189817)))); })); }); Jhypot(t285439, ({ double t285438 = ({ Value t285436 = get(r_114457, NM(13), SITE(189818)); (num(t285436) - num(get(e_114453, NM(2421), SITE(189819)))); }); Jmax(Jmax(t285438, 0.0), ({ Value t285437 = get(e_114453, NM(2421), SITE(189820)); (num(t285437) - num(get(r_114457, NM(1949), SITE(189821)))); })); })); });
if ((q2_114458 < d_114455)) {
{
(void)(d_114455 = q2_114458);
(void)(to2_114454 = c2_114456);
}
}
}
}
if (truthy(to2_114454)) {
{
(void)({ const Value t285440 = e_114453; invoke(t285440, NM(2424), SITE(189822), nullptr, uint32_t(0)); });
(void)({ const Value t285441 = to2_114454; ({ const Value t285442[] = {({ const Value t285443[] = {TX(4876), made(SHAPE(2977), {get(e_114453, NM(2425), SITE(189823)), get(e_114453, NM(2420), SITE(189824)), get(e_114453, NM(2421), SITE(189825)), get(e_114453, NM(2520), SITE(189826)), Value(true)})}; construct(global(NM(2524), SITE(189827)), t285443, uint32_t(2)); })}; invoke(t285441, NM(2526), SITE(189828), t285442, uint32_t(1)); }); });
}
}
return undefined;
}
// off2 181104
Value w22129(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_6020, NM(577), SITE(190003)), NM(2391), SITE(190004)), Value(0.0), 1) && !less(get(get(G.host3_6020, NM(577), SITE(190005)), NM(1917), SITE(190006)), Value(0.0), 2)));
}
// function 181204
Value w22154(const Call& c) { Globals& G = *now_; (void)c;     Value v_114498 = c[0]; 
(void)(G.byDown_6122 = (truthy(v_114498) ? 0.0 : 1.0));
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 181697
Value w22277(const Call& c) { Globals& G = *now_; (void)c;     Value k_114673 = c[0]; 
return glue({({ const Value t286299 = ({ Value t286297; t286297 = ({ const Value t286298 = element(G.SAY3_3674, k_114673); if (t286298.none()) goto L286296; element(t286298, 0.0); }); L286296: t286297; }); truthy(t286299) ? t286299 : TX(2); }), TX(2837), ({ Value t286303 = ({ const Value t286300 = element(get(element(G.SITES_3684, k_114673), NM(65), SITE(190632)), 0.0); invoke(t286300, NM(2058), SITE(190633), nullptr, uint32_t(0)); }); add(t286303, ({ const Value t286301 = get(element(G.SITES_3684, k_114673), NM(65), SITE(190634)); ({ const Value t286302[] = {Value(1.0)}; invoke(t286301, NM(232), SITE(190635), t286302, uint32_t(1)); }); })); }), (truthy(({ const Value t286304 = element(G.LANDOF_6041, k_114673); truthy(t286304) ? t286304 : get(element(G.SITES_3684, k_114673), NM(79), SITE(190636)); })) ? TX(2) : TX(18887))});
}
// display 181846
Value w22332(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286636[] = {made(SHAPE(2986), {({ Obj* t286637 = object(1); copyInto(t286637, G.DISPLAY_6036); Value{t286637}; }), ({ Obj* t286638 = object(2); copyInto(t286638, get(G.S36_6039, NM(2427), SITE(190897))); copyInto(t286638, ({ const Value t286639[] = {G.CONTROLS_6037, G.TOUCH_6312}; call(G.only_6314, undefined, t286639, uint32_t(2)); })); Value{t286638}; })})}; call(G.put6_6308, undefined, t286636, uint32_t(1)); });
(void)({ const Value t286640 = G.tour_6330; ({ const Value t286641[] = {TX(4932), get(G.TOUR_4963, NM(425), SITE(190898))}; invoke(t286640, NM(477), SITE(190899), t286641, uint32_t(2)); }); });
(void)({ const Value t286642 = G.tour_6330; invoke(t286642, NM(399), SITE(190900), nullptr, uint32_t(0)); });
(void)f6418();
return undefined;
}
// function 181965
Value w22368(const Call& c) { Globals& G = *now_; (void)c;     Value e_114780 = c[0]; 
if (truthy(({ const Value t286841 = ({ const Value t286838 = G.openK_6248; !truthy(t286838) ? t286838 : Value(!equal(G.sheet9_6243, TX(3248))); }); !truthy(t286841) ? t286841 : Value(!truthy(({ const Value t286839 = get(e_114780, NM(3658), SITE(191083)); ({ const Value t286840[] = {TX(4902)}; invoke(t286839, NM(3659), SITE(191084), t286840, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6248 = TX(2));
return f6419(G.sheet9_6243, Value(true));
}
}
Value b_114781 = ({ const Value t286842 = get(e_114780, NM(3658), SITE(191085)); ({ const Value t286843[] = {TX(19152)}; invoke(t286842, NM(3659), SITE(191086), t286843, uint32_t(1)); }); });
if (!truthy(b_114781)) {
return undefined;
}
const Value t286844 = get(b_114781, NM(80), SITE(191087)); needObject(t286844); Value p_114782 = get(t286844, NM(254), SITE(191088)); Value v_114783 = get(t286844, NM(188), SITE(191089)); const Value t286847 = listOf(({ const Value t286845 = p_114782; ({ const Value t286846[] = {TX(2873)}; invoke(t286845, NM(20), SITE(191090), t286846, uint32_t(1)); }); })); Value g_114784 = element(t286847, 0.0); Value k_114785 = element(t286847, 1.0);
if (equal(p_114782, TX(239))) {
{
if ((equal(G.sheet9_6243, TX(3248)) && equal(G.openK_6248, v_114783))) {
{
(void)(G.openK_6248 = TX(2));
return f6419(G.sheet9_6243, Value(true));
}
}
(void)(G.openK_6248 = v_114783);
(void)(G.openG_6249 = ({ const Value t286848[] = {v_114783, get(element(G.OPT_6250, v_114783), NM(132), SITE(191091))}; call(G.groupOf_6271, undefined, t286848, uint32_t(2)); }));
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
(void)({ const Value t286849 = G.more7_6251; ({ const Value t286850[] = {v_114783}; invoke(t286849, NM(241), SITE(191092), t286850, uint32_t(1)); }); });
return f6419(G.sheet9_6243, Value(true));
}
}
if (!equal(p_114782, TX(251))) {
(void)(G.openK_6248 = TX(2));
}
if (equal(p_114782, TX(5066))) {
{
(void)(G.asking_6280 = (G.chosen_6281 = null));
(void)({ const Value t286851 = null; set(G.pad2_6356, NM(1001), t286851, SITE(191093)); t286851; });
return f6419(G.sheet9_6243, undefined);
}
}
if (equal(p_114782, TX(19153))) {
{
(void)(G.asking_6280 = (equal(G.asking_6280, v_114783) ? null : v_114783));
(void)({ const Value t286852 = null; set(G.pad2_6356, NM(1001), t286852, SITE(191094)); t286852; });
if (truthy(G.asking_6280)) {
(void)({ const Value t286853 = G.pad2_6356; ({ const Value t286854[] = {Value(function(w22369, "", 1, {}, 2))}; invoke(t286853, NM(1957), SITE(191095), t286854, uint32_t(1)); }); });
}
}
}
if (equal(p_114782, TX(19154))) {
{
(void)({ Value t286858 = G.rum_6355; ({ const Value t286857 = ({ const Value t286856 = ({ Value t286855 = G.POWER2_5018; element(t286855, get(get(G.S36_6039, NM(2427), SITE(191096)), NM(3403), SITE(191097))); }); truthy(t286856) ? t286856 : Value(1.0); }); set(t286858, NM(1434), t286857, SITE(191098)); t286857; }); });
(void)({ const Value t286859 = G.rum_6355; invoke(t286859, NM(231), SITE(191099), nullptr, uint32_t(0)); });
(void)({ const bool t286860 = true; set(G.rum_6355, NM(2160), Value(t286860), SITE(191100)); t286860; });
}
}
if (equal(p_114782, TX(19155))) {
{
Value c2_114791 = ({ const Value t286861 = G.store4_4778; ({ const Value t286862[] = {TX(102), Value(object())}; invoke(t286861, NM(197), SITE(191101), t286862, uint32_t(2)); }); });
(void)eraseName(c2_114791, NM(16));
(void)({ const Value t286863 = G.store4_4778; ({ const Value t286864[] = {TX(102), c2_114791}; invoke(t286863, NM(200), SITE(191102), t286864, uint32_t(2)); }); });
(void)f6437();
}
}
if (equal(p_114782, TX(2565))) {
(void)(G.chosen_6281 = (equal(G.chosen_6281, v_114783) ? null : v_114783));
}
if (equal(p_114782, TX(19156))) {
{
Value m3_114792 = ({ const Value t286865 = global(NM(51), SITE(191103)); ({ const Value t286866[] = {({ const Value t286869 = ({ const Value t286867 = global(NM(51), SITE(191104)); ({ const Value t286868[] = {get(G.pad2_6356, NM(16), SITE(191105))}; invoke(t286867, NM(52), SITE(191106), t286868, uint32_t(1)); }); }); ({ const Value t286870[] = {Value(function(w22372, "", 1, {}, 2))}; invoke(t286869, NM(16), SITE(191107), t286870, uint32_t(1)); }); })}; invoke(t286865, NM(642), SITE(191108), t286866, uint32_t(1)); }); });
if (truthy(v_114783)) {
(void)({ const Value t286874 = ({ const Value t286873 = ({ Arr* t286871 = array(2); spread(t286871, ({ const Value t286872[] = {element(m3_114792, v_114783)}; call(G.codes_5006, undefined, t286872, uint32_t(1)); })); t286871->push(G.chosen_6281); Value{t286871}; }); invoke(t286873, NM(17), SITE(191109), nullptr, uint32_t(0)); }); put(m3_114792, v_114783, t286874); t286874; });
}
(void)({ const Value t286875[] = {made(SHAPE(2988), {m3_114792})}; call(G.padPut_6307, undefined, t286875, uint32_t(1)); });
}
}
if (equal(g_114784, TX(102))) {
{
if ((equal(k_114785, TX(19157)) || equal(k_114785, TX(19158)))) {
(void)({ const Value t286876[] = {({ Obj* t286877 = object(2); { const Name k_ = nameOf(k_114785); t286877->put(k_, Value(num(v_114783))); } t286877->put(NM(16), Value(object())); Value{t286877}; })}; call(G.padPut_6307, undefined, t286876, uint32_t(1)); });
} else {
(void)({ const Value t286878[] = {({ Obj* t286879 = object(1); { const Name k_ = nameOf(k_114785); t286879->put(k_, (equal(k_114785, TX(2784)) ? v_114783 : Value(num(v_114783)))); } Value{t286879}; })}; call(G.padPut_6307, undefined, t286878, uint32_t(1)); });
}
}
}
if (equal(p_114782, TX(3047))) {
return ({ const Value t286883 = f6419(v_114783, Value(true)); truthy(t286883) ? t286883 : Value(({ const double t286882 = 0.0; set(({ const Value t286880 = G.shEl_6245; ({ const Value t286881[] = {TX(4903)}; invoke(t286880, NM(2437), SITE(191110), t286881, uint32_t(1)); }); }), NM(2438), Value(t286882), SITE(191111)); t286882; })); });
}
if (equal(p_114782, TX(19159))) {
{
if (truthy(({ const Value t286884 = G.shown2_6247; ({ const Value t286885[] = {v_114783}; invoke(t286884, NM(58), SITE(191112), t286885, uint32_t(1)); }); }))) { (void)({ const Value t286886 = G.shown2_6247; ({ const Value t286887[] = {v_114783}; invoke(t286886, NM(528), SITE(191113), t286887, uint32_t(1)); }); });
 } else { (void)({ const Value t286888 = G.shown2_6247; ({ const Value t286889[] = {v_114783}; invoke(t286888, NM(241), SITE(191114), t286889, uint32_t(1)); }); });
 }
Value n3_114796 = ({ const Value t286890 = G.shEl_6245; ({ const Value t286891[] = {glue({TX(19160), v_114783, TX(14102)})}; invoke(t286890, NM(2437), SITE(191115), t286891, uint32_t(1)); }); });
(void)({ const bool t286894 = !truthy(({ const Value t286892 = G.shown2_6247; ({ const Value t286893[] = {v_114783}; invoke(t286892, NM(58), SITE(191116), t286893, uint32_t(1)); }); })); set(n3_114796, NM(1093), Value(t286894), SITE(191117)); t286894; });
(void)({ const Value t286895 = b_114781; ({ const Value t286896[] = {TX(19161), ({ const Value t286897 = G.shown2_6247; ({ const Value t286898[] = {v_114783}; invoke(t286897, NM(58), SITE(191118), t286898, uint32_t(1)); }); })}; invoke(t286895, NM(81), SITE(191119), t286896, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_114784, TX(67))) {
{
(void)({ Value t286900 = get(G.S36_6039, NM(2357), SITE(191120)); ({ const double t286899 = num(v_114783); put(t286900, k_114785, Value(t286899)); t286899; }); });
(void)({ const Value t286901 = G.store4_4778; ({ const Value t286902[] = {TX(67), get(G.S36_6039, NM(2357), SITE(191121))}; invoke(t286901, NM(200), SITE(191122), t286902, uint32_t(2)); }); });
(void)({ const Value t286903 = G.pa_6021; ({ const Value t286904[] = {get(G.S36_6039, NM(2357), SITE(191123))}; invoke(t286903, NM(2436), SITE(191124), t286904, uint32_t(1)); }); });
(void)f6382();
if (!equal(k_114785, TX(4660))) {
(void)({ const Value t286905[] = {Value(function(w22374, "", 0, {}, 2)), Value(250.0)}; call(global(NM(579), SITE(191125)), undefined, t286905, uint32_t(2)); });
}
}
}
if ((equal(p_114782, TX(19162)) && !truthy(({ const Value t286906 = get(b_114781, NM(18), SITE(191126)); ({ const Value t286907[] = {TX(2490)}; invoke(t286906, NM(2414), SITE(191127), t286907, uint32_t(1)); }); })))) {
{
(void)f6380();
(void)({ const Value t286908 = G.drivers_4780; ({ const Value t286909[] = {Value(num(v_114783))}; invoke(t286908, NM(760), SITE(191128), t286909, uint32_t(1)); }); });
return ({ const Value t286910 = global(NM(2651), SITE(191129)); invoke(t286910, NM(4170), SITE(191130), nullptr, uint32_t(0)); });
}
}
if (equal(p_114782, TX(19163))) {
{
(void)f6380();
(void)({ const Value t286911 = G.drivers_4780; ({ const Value t286912[] = {TX(2)}; invoke(t286911, NM(241), SITE(191131), t286912, uint32_t(1)); }); });
return ({ const Value t286913 = global(NM(2651), SITE(191132)); invoke(t286913, NM(4170), SITE(191133), nullptr, uint32_t(0)); });
}
}
if (equal(p_114782, TX(19164))) {
{
if (!truthy(G.sureD_6318)) {
(void)(G.sureD_6318 = ({ const Value t286914[] = {Value(function(w22375, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(579), SITE(191134)), undefined, t286914, uint32_t(2)); }));
} else {
{
(void)({ const Value t286915[] = {G.sureD_6318}; call(global(NM(1250), SITE(191135)), undefined, t286915, uint32_t(1)); });
(void)(G.sureD_6318 = Value(0.0));
(void)({ Value t286917 = G.S36_6039; ({ const Value t286916 = ({ 0.0; undefined; }); set(t286917, NM(2390), t286916, SITE(191136)); t286916; }); });
(void)({ const Value t286918 = G.drivers_4780; ({ const Value t286919[] = {get(get(G.drivers_4780, NM(577), SITE(191137)), NM(50), SITE(191138))}; invoke(t286918, NM(2444), SITE(191139), t286919, uint32_t(1)); }); });
return ({ const Value t286920 = global(NM(2651), SITE(191140)); invoke(t286920, NM(4170), SITE(191141), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_114782, TX(2493))) {
{
(void)({ const Value t286921[] = {glue({TX(19165), get(get(G.drivers_4780, NM(577), SITE(191143)), NM(65), SITE(191144)), TX(14258)}), ({ const Value t286922 = G.drivers_4780; invoke(t286922, NM(3461), SITE(191145), nullptr, uint32_t(0)); })}; call(global(NM(4189), SITE(191142)), undefined, t286921, uint32_t(2)); });
}
}
if (equal(p_114782, TX(19166))) {
{
(void)({ const Value t286923[] = {Value(function(w22376, "", 1, {b_114781}, 2))}; call(global(NM(4190), SITE(191146)), undefined, t286923, uint32_t(1)); });
return undefined;
}
}
if (equal(p_114782, TX(18933))) {
{
(void)({ Value t286925 = G.S36_6039; ({ const double t286924 = num(v_114783); set(t286925, NM(2405), Value(t286924), SITE(191147)); t286924; }); });
(void)({ const Value t286926 = G.store4_4778; ({ const Value t286927[] = {TX(18933), get(G.S36_6039, NM(2405), SITE(191148))}; invoke(t286926, NM(200), SITE(191149), t286927, uint32_t(2)); }); });
if (!truthy(get(G.S36_6039, NM(2405), SITE(191150)))) {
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
if (truthy(({ const Value t286933 = ({ const Value t286932 = ({ const Value t286931 = ({ const Value t286930 = get(G.S36_6039, NM(1847), SITE(191151)); !truthy(t286930) ? t286930 : ({ const Value t286928 = listed({TX(2515), TX(2874), TX(18728), TX(3407), TX(4869), TX(19168)}); ({ const Value t286929[] = {p_114782}; invoke(t286928, NM(306), SITE(191152), t286929, uint32_t(1)); }); }); }); !truthy(t286931) ? t286931 : Value(!equal(v_114783, TX(4693))); }); !truthy(t286932) ? t286932 : Value(!equal(v_114783, TX(18716))); }); !truthy(t286933) ? t286933 : Value(!equal(v_114783, TX(18806))); }))) {
return undefined;
}
if ((equal(p_114782, TX(4806)) && !truthy(get(G.S36_6039, NM(1847), SITE(191153))))) {
(void)f6369(v_114783, undefined);
}
if (equal(p_114782, TX(2515))) {
{
(void)({ Value t286937 = G.S36_6039; ({ const double t286936 = ({ Value t286935 = G.S36_6039; ({ const double t286934 = num(v_114783); set(t286935, NM(1374), Value(t286934), SITE(191154)); t286934; }); }); set(t286937, NM(363), Value(t286936), SITE(191155)); t286936; }); });
(void)({ const Value t286938 = G.store4_4778; ({ const Value t286939[] = {TX(2515), get(G.S36_6039, NM(363), SITE(191156))}; invoke(t286938, NM(200), SITE(191157), t286939, uint32_t(2)); }); });
(void)f6374(undefined);
if (equal(get(G.S36_6039, NM(348), SITE(191158)), TX(223))) {
(void)({ const Value t286940 = G.garage2_6336; ({ const Value t286941[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t286940, NM(399), SITE(191159), t286941, uint32_t(1)); }); });
}
}
}
if (equal(p_114782, TX(2874))) {
{
(void)({ const Value t286942 = v_114783; set(G.S36_6039, NM(1821), t286942, SITE(191160)); t286942; });
(void)({ const Value t286943 = G.store4_4778; ({ const Value t286944[] = {TX(2874), v_114783}; invoke(t286943, NM(200), SITE(191161), t286944, uint32_t(2)); }); });
(void)f6391();
}
}
if (equal(p_114782, TX(18728))) {
{
(void)({ Value t286946 = G.S36_6039; ({ const double t286945 = num(v_114783); set(t286946, NM(2412), Value(t286945), SITE(191162)); t286945; }); });
(void)({ const Value t286947 = G.store4_4778; ({ const Value t286948[] = {TX(18728), Value(num(v_114783))}; invoke(t286947, NM(200), SITE(191163), t286948, uint32_t(2)); }); });
(void)f6391();
}
}
if (equal(p_114782, TX(3407))) {
{
(void)({ Value t286950 = G.S36_6039; ({ const double t286949 = num(v_114783); set(t286950, NM(1802), Value(t286949), SITE(191164)); t286949; }); });
(void)({ const Value t286951 = G.store4_4778; ({ const Value t286952[] = {TX(3407), Value(num(v_114783))}; invoke(t286951, NM(200), SITE(191165), t286952, uint32_t(2)); }); });
(void)f6382();
(void)({ Value t286954 = G.strip4_6031; ({ const Value t286953 = get(G.S36_6039, NM(1802), SITE(191166)); set(t286954, NM(1802), t286953, SITE(191167)); t286953; }); });
}
}
if (equal(p_114782, TX(1326))) {
{
(void)({ Value t286956 = G.S36_6039; ({ const double t286955 = num(v_114783); set(t286956, NM(881), Value(t286955), SITE(191168)); t286955; }); });
(void)({ const Value t286957 = G.store4_4778; ({ const Value t286958[] = {TX(1326), get(G.S36_6039, NM(881), SITE(191169))}; invoke(t286957, NM(200), SITE(191170), t286958, uint32_t(2)); }); });
(void)f6382();
}
}
if (equal(g_114784, TX(14342))) {
{
(void)({ const Value t286959 = G.tour_6330; ({ const Value t286960[] = {k_114785, Value(num(v_114783))}; invoke(t286959, NM(477), SITE(191171), t286960, uint32_t(2)); }); });
(void)({ const Value t286961 = G.tour_6330; invoke(t286961, NM(399), SITE(191172), nullptr, uint32_t(0)); });
if (equal(k_114785, TX(1847))) {
(void)call(G.homeland_6205, undefined, nullptr, uint32_t(0));
}
if ((equal(k_114785, TX(14346)) && ({ double t286962 = num(v_114783); (t286962 == G.MINE_1699); }))) {
return ({ f6419(TX(1597), Value(true)); (f6422()); });
}
}
}
if ((equal(p_114782, TX(18760)) && !truthy(get(G.S36_6039, NM(1847), SITE(191173))))) {
{
Value n3_114798 = ({ const Value t286963 = G.tour_6330; ({ const Value t286964[] = {v_114783}; invoke(t286963, NM(4191), SITE(191174), t286964, uint32_t(1)); }); });
if (truthy(n3_114798)) {
{
(void)({ const Value t286965 = G.tour_6330; invoke(t286965, NM(399), SITE(191175), nullptr, uint32_t(0)); });
if (equal(get(G.S36_6039, NM(1158), SITE(191176)), TX(2859))) {
{
(void)({ const Value t286966 = G.host3_6020; ({ const Value t286967[] = {TX(4869)}; invoke(t286966, NM(2387), SITE(191177), t286967, uint32_t(1)); }); });
(void)({ const Value t286968[] = {add(n3_114798, TX(19169)), TX(2), Value(4000.0)}; call(G.say4_7562, undefined, t286968, uint32_t(3)); });
}
}
(void)f6419(G.sheet9_6243, undefined);
if (!equal(get(G.S36_6039, NM(348), SITE(191178)), TX(2859))) {
(void)f6426(TX(2859), undefined);
}
return undefined;
}
}
}
}
if (equal(p_114782, TX(19170))) {
{
(void)({ const Value t286969 = G.tour_6330; invoke(t286969, NM(1313), SITE(191179), nullptr, uint32_t(0)); });
(void)({ const Value t286970 = G.tour_6330; invoke(t286970, NM(399), SITE(191180), nullptr, uint32_t(0)); });
}
}
if (equal(g_114784, TX(3243))) {
{
(void)({ Value t286972 = get(G.S36_6039, NM(585), SITE(191181)); ({ const double t286971 = num(v_114783); put(t286972, k_114785, Value(t286971)); t286971; }); });
(void)({ const Value t286973 = G.store4_4778; ({ const Value t286974[] = {TX(3243), get(G.S36_6039, NM(585), SITE(191182))}; invoke(t286973, NM(200), SITE(191183), t286974, uint32_t(2)); }); });
if (equal(k_114785, TX(19171))) {
(void)({ const Value t286975 = G.report_239; ({ const Value t286976[] = {Value(num(v_114783))}; invoke(t286975, NM(391), SITE(191184), t286976, uint32_t(1)); }); });
}
(void)f6418();
if (equal(get(G.S36_6039, NM(348), SITE(191185)), TX(223))) {
(void)({ const Value t286977 = G.garage2_6336; ({ const Value t286978[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t286977, NM(399), SITE(191186), t286978, uint32_t(1)); }); });
}
}
}
if (equal(g_114784, TX(19172))) {
{
(void)({ Value t286980 = get(G.S36_6039, NM(2427), SITE(191187)); ({ const double t286979 = num(v_114783); put(t286980, k_114785, Value(t286979)); t286979; }); });
(void)({ const Value t286981 = G.store4_4778; ({ const Value t286982[] = {TX(19172), get(G.S36_6039, NM(2427), SITE(191188))}; invoke(t286981, NM(200), SITE(191189), t286982, uint32_t(2)); }); });
(void)f6418();
if (equal(k_114785, TX(19173))) {
{
(void)({ const Value t286983 = TX(2); set(G.tilt_6241, NM(550), t286983, SITE(191190)); t286983; });
(void)call(G.tiltNow_6242, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_114782, TX(251))) {
{
Value l_114799 = ({ Arr* t286984 = array(1); spread(t286984, ({ const Value t286985 = get(get(G.S36_6039, NM(585), SITE(191191)), NM(115), SITE(191192)); truthy(t286985) ? t286985 : G.SIDE_STD_109; })); Value{t286984}; });
if (!truthy(v_114783)) {
(void)(l_114799 = null);
} else {
if (truthy(({ const Value t286986 = l_114799; ({ const Value t286987[] = {v_114783}; invoke(t286986, NM(306), SITE(191193), t286987, uint32_t(1)); }); }))) {
(void)(l_114799 = ({ const Value t286988 = l_114799; ({ const Value t286989[] = {Value(function(w22377, "", 1, {v_114783}, 2))}; invoke(t286988, NM(53), SITE(191194), t286989, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_114799, SITE(191195)), Value(8.0), 0)) {
(void)({ const Value t286990 = l_114799; ({ const Value t286991[] = {v_114783}; invoke(t286990, NM(2), SITE(191196), t286991, uint32_t(1)); }); });
}
}
}
(void)({ Value t286993 = get(G.S36_6039, NM(585), SITE(191197)); ({ const Value t286992 = l_114799; set(t286993, NM(115), t286992, SITE(191198)); t286992; }); });
(void)({ const Value t286994 = G.store4_4778; ({ const Value t286995[] = {TX(3243), get(G.S36_6039, NM(585), SITE(191199))}; invoke(t286994, NM(200), SITE(191200), t286995, uint32_t(2)); }); });
(void)f6418();
}
}
if (equal(p_114782, TX(4607))) {
return f6455(Value(true));
}
if (equal(p_114782, TX(4869))) {
(void)({ const Value t286996 = G.RESET_6315; const Value t286997 = element(t286996, v_114783); call(t286997, t286996, nullptr, uint32_t(0)); });
}
if (equal(p_114782, TX(19168))) {
{
if (!truthy(G.sure2_6317)) {
{
(void)(G.sure2_6317 = ({ const Value t286998[] = {Value(function(w22378, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(579), SITE(191201)), undefined, t286998, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t286999[] = {G.sure2_6317}; call(global(NM(1250), SITE(191202)), undefined, t286999, uint32_t(1)); });
(void)(G.sure2_6317 = Value(0.0));
(void)({ const double t287000 = 0.0; set(G.S36_6039, NM(449), Value(t287000), SITE(191203)); t287000; });
for (Walk t287001(({ const Value t287002 = global(NM(51), SITE(191204)); ({ const Value t287003[] = {G.RESET_6315}; invoke(t287002, NM(1333), SITE(191205), t287003, uint32_t(1)); }); })); t287001.next();) { Value f3_114801 = t287001.now();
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
// function 182611
Value w22497(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114869 = c.fn->held_()[0]; const Value t_114872 = c.fn->held_()[1];   
(void)(G.openK_6248 = k_114869);
(void)(G.openG_6249 = ({ const Value t287369[] = {k_114869, t_114872}; call(G.groupOf_6271, undefined, t287369, uint32_t(2)); }));
(void)f6419(G.sheet9_6243, Value(true));
(void)({ Value t287371; t287371 = ({ const Value t287374 = ({ const Value t287372 = G.shEl_6245; ({ const Value t287373[] = {glue({TX(19215), k_114869, TX(19216), t_114872, TX(14102)})}; invoke(t287372, NM(2437), SITE(191491), t287373, uint32_t(1)); }); }); if (t287374.none()) goto L287370; invoke(t287374, NM(4152), SITE(191492), nullptr, uint32_t(0)); }); L287370: t287371; });
return undefined;
}
// press 182623
Value w22498(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114874 = call(G.here2_6347, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114874)) {
return ({ const Value t287375[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287375, uint32_t(1)); });
}
(void)({ const Value t287376[] = {Value(function(w22499, "", 0, {c2_114874}, 2))}; call(G.keep3_6350, undefined, t287376, uint32_t(1)); });
return undefined;
}
// pressed 182844
Value w22512(const Call& c) { Globals& G = *now_; (void)c;     Value t_114903 = c[0]; 
Value now4_114904 = ({ const Value t287457 = global(NM(576), SITE(191567)); invoke(t287457, NM(577), SITE(191568), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_6039, NM(1158), SITE(191569)), TX(39)) && !G.shut2_6054) && less(get(t_114903, NM(2391), SITE(191570)), Value(0.0), 1)) && !equal(get(t_114903, NM(38), SITE(191571)), Value(0.0))) && !truthy(get(t_114903, NM(2456), SITE(191572)))) && less(get(G.S36_6039, NM(1943), SITE(191573)), Value(0.3), 1)) && less(get(G.S36_6039, NM(1999), SITE(191574)), Value(0.8), 1)) && (std::fabs(num(get(t_114903, NM(1907), SITE(191575)))) < 1.0))) {
(void)(G.footAt_6373 = now4_114904);
}
return Value(((num(now4_114904) - num(G.footAt_6373)) > 1800.0));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f34, "townfolk.js:15 folkIn"},
{(const void*)f62, "flow.js:11 lone"},
{(const void*)w90, "leafwork.js:17 function"},
{(const void*)w122, "mould.js:34 moveTo"},
{(const void*)f141, "germanykit.js:7 Y"}, {(const void*)w141, "germanykit.js:7 Y"},
{(const void*)f251, "alpsview.js:14 r"},
{(const void*)f287, "window.js:21 man4"},
{(const void*)w389, "road.js:167 function"},
{(const void*)f421, "road.js:48 code"},
{(const void*)w473, "road.js:220 z"},
{(const void*)w484, "road.js:262 function"},
{(const void*)w527, "carforms.js:393 function"},
{(const void*)f533, "bodylight.js:22 build"},
{(const void*)w617, "carart.js:1300 function"},
{(const void*)f651, "carart.js:1394 pane10"},
{(const void*)f694, "roadfine.js:35 mirror3"},
{(const void*)f728, "roadcars.js:170 officer"},
{(const void*)f922, "fauna.js:196 on13"},
{(const void*)w1031, "stationroom.js:98 function"},
{(const void*)w1067, "roadstop.js:34 function"},
{(const void*)w1140, "restplace.js:66 function"},
{(const void*)w1170, "stationlocal.js:58 function"},
{(const void*)w1312, "stationlocal.js:143 n"},
{(const void*)g1327, "stationlocal.js:154 moonhop"}, {(const void*)w1327, "stationlocal.js:154 moonhop"},
{(const void*)g1458, "stationwild.js:56 function"}, {(const void*)w1458, "stationwild.js:56 function"},
{(const void*)w1538, "stationrest.js:58 function"},
{(const void*)g1688, "stationmoon.js:27 function"}, {(const void*)w1688, "stationmoon.js:27 function"},
{(const void*)w1867, "shopwrecks.js:25 function"},
{(const void*)f2037, "roadpaint.js:111 pole2"},
{(const void*)f2224, "roadview.js:545 w2"},
{(const void*)w2231, "roadview.js:563 function"},
{(const void*)f2266, "roadview.js:662 ok2"},
{(const void*)f2279, "roadview.js:676 track3"},
{(const void*)f2314, "roadview.js:725 txt"}, {(const void*)w2314, "roadview.js:725 txt"},
{(const void*)f2318, "roadview.js:738 pump"},
{(const void*)f2360, "roadview.js:825 course"},
{(const void*)w2392, "roadview.js:215 time"},
{(const void*)f2572, "nevadaview.js:124 ledges"},
{(const void*)w2602, "nevadaview.js:334 function"},
{(const void*)f2610, "nevadaland.js:46 put7"},
{(const void*)w2620, "nevadaland.js:55 function"},
{(const void*)w2768, "africalittles.js:104 function"},
{(const void*)f2825, "stalls.js:43 sack2"},
{(const void*)f2827, "stalls.js:46 smoke3"},
{(const void*)f2853, "asiaview.js:89 lo"},
{(const void*)f2967, "asiaplaces.js:111 windows3"},
{(const void*)f2971, "asiaplaces.js:122 rr2"}, {(const void*)w2971, "asiaplaces.js:122 rr2"},
{(const void*)f3003, "africaplaces.js:69 capehouse"},
{(const void*)f3039, "floridaview.js:67 r"},
{(const void*)f3059, "floridaview.js:117 at15"},
{(const void*)f3061, "floridaview.js:217 tree3"},
{(const void*)f3078, "floridaview.js:321 tar2"}, {(const void*)w3078, "floridaview.js:321 tar2"},
{(const void*)w3093, "floridaview.js:346 function"},
{(const void*)w3164, "moonlock.js:61 function"},
{(const void*)f3169, "moonlock.js:80 lockSounds"}, {(const void*)w3169, "moonlock.js:80 lockSounds"},
{(const void*)w3183, "moontown.js:143 function"},
{(const void*)w3269, "mooncity.js:115 function"},
{(const void*)f3446, "moonlockview.js:110 lockAir"},
{(const void*)w3506, "dreamview.js:131 function"},
{(const void*)w3605, "japantokyo.js:126 function"},
{(const void*)w3697, "japantowns.js:23 function"},
{(const void*)f3708, "japantowns.js:35 r"},
{(const void*)w3795, "stamps.js:66 function"},
{(const void*)f3869, "gorge.js:72 r"},
{(const void*)f4061, "portal.js:33 tone3"},
{(const void*)f4087, "borewall.js:27 mid0"},
{(const void*)f4177, "sites.js:360 find"},
{(const void*)f4211, "canyon.js:18 canyon"},
{(const void*)f4342, "form3.js:117 fan3"},
{(const void*)f4386, "form3.js:177 round14"},
{(const void*)f4410, "houses.js:13 clusters"},
{(const void*)f4435, "houses.js:35 up6"},
{(const void*)f4568, "meet.js:113 doors2"}, {(const void*)w4568, "meet.js:113 doors2"},
{(const void*)f4631, "cliffs.js:15 W9"},
{(const void*)f4635, "cliffs.js:18 G17"},
{(const void*)w4668, "skin.js:13 front"},
{(const void*)w4846, "solid.js:98 function"},
{(const void*)w4938, "traffic.js:349 function"},
{(const void*)f5160, "pad.js:70 nearest"},
{(const void*)w5161, "realnames.js:20 real2"},
{(const void*)w5225, "builder.js:15 function"},
{(const void*)w5282, "builder.js:135 function"},
{(const void*)f5299, "story.js:572 bark2"}, {(const void*)w5299, "story.js:572 bark2"},
{(const void*)w5362, "career.js:350 function"},
{(const void*)w5368, "career.js:358 function"},
{(const void*)f5384, "career.js:375 slow5"},
{(const void*)w5403, "career.js:424 function"},
{(const void*)w5415, "career.js:466 function"},
{(const void*)w5536, "career.js:922 function"},
{(const void*)w5641, "shoprudy.js:41 function"},
{(const void*)f5700, "shopunder.js:35 pipe3"},
{(const void*)f5730, "shopollie.js:64 at15"},
{(const void*)w5850, "shophome.js:52 function"},
{(const void*)w5900, "shophome.js:109 function"},
{(const void*)w5937, "shopshed.js:130 function"},
{(const void*)w5980, "shopshed.js:193 function"},
{(const void*)w6294, "shopbig.js:24 at"},
{(const void*)f6296, "shopbig.js:29 cup2"}, {(const void*)w6296, "shopbig.js:29 cup2"},
{(const void*)w6319, "shopbig.js:54 function"},
{(const void*)w6527, "draw.js:91 clear"},
{(const void*)w6588, "draw.js:224 roundel"},
{(const void*)f6628, "draw.js:283 wide4"},
{(const void*)f6634, "draw.js:287 pos"},
{(const void*)w6703, "dials2.js:42 back"},
{(const void*)w6808, "dials2.js:328 function"},
{(const void*)w6840, "dials2.js:393 back"},
{(const void*)f6852, "dials2.js:421 arc2"},
{(const void*)w6887, "dials.js:45 figs"},
{(const void*)w6995, "dials.js:237 live"},
{(const void*)w7024, "dials.js:312 front"},
{(const void*)w7074, "dials.js:405 function"},
{(const void*)w7166, "dials.js:572 spoken"},
{(const void*)w7205, "clocks.js:37 num"},
{(const void*)w7253, "clocks.js:211 function"},
{(const void*)w7258, "clocks.js:216 tank"},
{(const void*)f7303, "clocks.js:298 w"},
{(const void*)w7369, "ready.js:9 built"},
{(const void*)w7475, "peoples.js:39 wordAt"},
{(const void*)w7501, "flow.js:20 constructor"},
{(const void*)w7515, "puff.js:14 ball"},
{(const void*)w7536, "mould.js:7 colourOf"},
{(const void*)w7847, "germanystation.js:83 function"},
{(const void*)w7925, "alpsview.js:102 fences"},
{(const void*)f8089, "germanyland.js:37 W9"},
{(const void*)w8100, "germanyland.js:51 wood"},
{(const void*)w8170, "germanyregions.js:43 species"},
{(const void*)w8177, "germanylittles.js:4 one2"},
{(const void*)f8271, "road.js:7 r"}, {(const void*)w8271, "road.js:7 r"},
{(const void*)w8276, "road.js:228 snowAt"},
{(const void*)w8339, "carlines.js:70 bezierCurveTo"},
{(const void*)w8450, "carart.js:1337 lumOf"},
{(const void*)w8475, "roadcars.js:5 P3"},
{(const void*)w8564, "roadfast.js:49 function"},
{(const void*)w8698, "roadhand.js:20 theirs"},
{(const void*)w8772, "traffic.js:38 add"},
{(const void*)w8875, "figure.js:53 pour"},
{(const void*)w8976, "fauna.js:111 foot_"},
{(const void*)w9014, "roadbeasts.js:33 reach2"},
{(const void*)w9207, "roadstop.js:121 function"},
{(const void*)w9242, "roadstop.js:185 pieces"},
{(const void*)w9291, "stationlocal.js:40 group2"},
{(const void*)w9317, "stationplays.js:15 breed"},
{(const void*)w9372, "stationplays.js:107 function"},
{(const void*)g9438, "stationlife.js:52 out"}, {(const void*)w9438, "stationlife.js:52 out"},
{(const void*)w9511, "stationlife.js:149 outside"},
{(const void*)w9537, "stationlife.js:177 function"},
{(const void*)w9570, "stationlife.js:217 function"},
{(const void*)w9575, "stationlife.js:220 one"},
{(const void*)w9599, "stationlife.js:248 oval"},
{(const void*)w9626, "stationlife.js:263 ball"},
{(const void*)w9918, "cloudpaint.js:24 dice3"},
{(const void*)w9936, "cloudpaint.js:125 len"},
{(const void*)w9953, "cloudpaint.js:163 function"},
{(const void*)w10059, "wild.js:10 when"},
{(const void*)w10136, "wild.js:144 funnel"},
{(const void*)w10154, "weatherview.js:39 blade"},
{(const void*)w10219, "shopthings.js:23 w"},
{(const void*)w10263, "shopthings.js:95 function"},
{(const void*)w10348, "shopwrecks.js:83 plan"},
{(const void*)w10470, "roadview.js:41 constructor"},
{(const void*)w10473, "roadview.js:46 gorge"},
{(const void*)f10496, "roadview.js:116 seen2"},
{(const void*)w10590, "alpssights.js:77 castlehotel"},
{(const void*)w10686, "alpsland.js:27 over6"},
{(const void*)w10695, "alpsland.js:36 has"},
{(const void*)w10708, "alpsland.js:70 function"},
{(const void*)w10721, "alpsregions.js:5 summer"},
{(const void*)w10724, "alpsregions.js:5 bath"},
{(const void*)w10886, "nevadaview.js:154 motel"},
{(const void*)w10951, "nevadaview.js:273 vultures"},
{(const void*)w10968, "nevadaview.js:288 photo"},
{(const void*)w11078, "nevadaregions.js:8 only2"},
{(const void*)w11156, "nevadasights.js:40 function"},
{(const void*)w11248, "nevadasights.js:146 function"},
{(const void*)w11257, "nevadasights.js:155 function"},
{(const void*)w11277, "nevadalittles.js:12 day7"},
{(const void*)w11285, "nevadalittles.js:20 board4"},
{(const void*)w11302, "nevadalittles.js:40 sunkcar"},
{(const void*)w11321, "nevadalittles.js:68 muletrain"},
{(const void*)w11337, "nevadalittles.js:92 dogwalk"},
{(const void*)w11402, "nevadalittles.js:164 farmstand"},
{(const void*)w11515, "africaplants.js:11 round6"},
{(const void*)w11593, "africalittles.js:26 piles"},
{(const void*)w11676, "africalittles.js:91 camp"},
{(const void*)w11684, "africalittles.js:98 function"},
{(const void*)w11742, "africaview.js:56 camping"},
{(const void*)w11745, "africaview.js:58 function"},
{(const void*)w11787, "stalls.js:8 bank3"},
{(const void*)w11857, "africamarket.js:35 function"},
{(const void*)w11871, "africamarket.js:46 function"},
{(const void*)w11945, "asiaview.js:61 tusam"},
{(const void*)w11975, "asiaview.js:219 function"},
{(const void*)w12039, "asiaview.js:343 ricedry"},
{(const void*)w12102, "asiaplaces.js:157 caverock"},
{(const void*)w12169, "asiaplaces.js:233 berrystall"},
{(const void*)w12205, "africaplaces.js:24 function"},
{(const void*)w12316, "africa.js:8 function"},
{(const void*)w12361, "africa.js:111 dry"},
{(const void*)w12379, "africa.js:172 species"},
{(const void*)w12386, "asiabazaar.js:9 function"},
{(const void*)w12424, "asiabazaar.js:52 back"},
{(const void*)w12484, "asia.js:46 bank"},
{(const void*)w12714, "floridaplaces.js:20 roll3"},
{(const void*)w12748, "floridaplaces.js:158 function"},
{(const void*)w12757, "floridaplaces.js:165 function"},
{(const void*)w12819, "floridaplaces.js:229 assembly"},
{(const void*)w12836, "floridaplaces.js:240 function"},
{(const void*)w12852, "floridaplaces.js:260 manateesign"},
{(const void*)w12874, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12982, "grains.js:4 fresh"},
{(const void*)w12986, "moonlock.js:13 lock"},
{(const void*)w13006, "moonplace.js:16 glass"},
{(const void*)f13062, "moonstamp.js:66 W9"},
{(const void*)w13128, "moontown.js:69 parasol"},
{(const void*)w13227, "mooncity.js:134 spot3"},
{(const void*)w13248, "mooncity.js:244 set"},
{(const void*)w13438, "dreamview.js:188 iceblock"},
{(const void*)w13455, "dream.js:66 function"},
{(const void*)w13534, "japankit.js:110 season3"},
{(const void*)w13611, "japantowns.js:37 function"},
{(const void*)w13705, "japanplaces.js:93 boat3"},
{(const void*)w13858, "japancars.js:37 shop"},
{(const void*)w13877, "japan.js:4 day16"},
{(const void*)w13914, "japan.js:77 species"},
{(const void*)w13916, "japan.js:83 species"},
{(const void*)w13976, "stamps.js:39 function"},
{(const void*)w13977, "stamps.js:41 sheetOf"},
{(const void*)w14014, "gorge.js:63 held3"},
{(const void*)f14051, "roofs.js:17 tone3"},
{(const void*)w14079, "roofs.js:67 plane"},
{(const void*)f14136, "rails.js:34 D10"},
{(const void*)f14153, "rails.js:74 pt"},
{(const void*)w14213, "sites.js:61 mast"},
{(const void*)w14364, "stop.js:10 tar4"},
{(const void*)w14375, "backs.js:4 own6"},
{(const void*)w14484, "moon.js:74 function"},
{(const void*)w14719, "form3.js:95 constructor"},
{(const void*)w14794, "loose.js:44 spark"},
{(const void*)w14827, "skyline.js:5 asia"},
{(const void*)w14838, "wetland.js:6 function"},
{(const void*)w14848, "scene.js:25 stalls2"},
{(const void*)w14922, "scene.js:156 foot"},
{(const void*)w15034, "scene.js:258 structures"},
{(const void*)w15063, "scene.js:282 up"},
{(const void*)f15163, "scene.js:415 u"}, {(const void*)w15163, "scene.js:415 u"},
{(const void*)w15202, "sky.js:28 reset"},
{(const void*)w15232, "pen.js:23 function"},
{(const void*)w15342, "traffic.js:142 nose"},
{(const void*)w15482, "traffic.js:414 back"},
{(const void*)w15533, "traffic.js:495 back"},
{(const void*)w15572, "traffic.js:562 front"},
{(const void*)w15601, "traffic.js:616 front"},
{(const void*)w15608, "traffic.js:631 beacon2"},
{(const void*)w15658, "eight.js:3 n2"},
{(const void*)w15761, "young.js:25 spoke2"},
{(const void*)f15986, "icons.js:597 mesh3"},
{(const void*)w15991, "icons.js:652 draw"},
{(const void*)w16090, "cars2.js:288 front"},
{(const void*)w16275, "fleet.js:15 wears"},
{(const void*)f16372, "moonview.js:11 P15"},
{(const void*)w16409, "moonview.js:95 spot6"},
{(const void*)w16447, "rubber.js:7 constructor"},
{(const void*)w16483, "others.js:53 function"},
{(const void*)w16567, "view.js:57 function"},
{(const void*)w16656, "room.js:27 high"},
{(const void*)w16659, "room.js:28 l"},
{(const void*)w16678, "room.js:51 side7"},
{(const void*)w16861, "heat.js:10 step"},
{(const void*)w16973, "scene.js:404 fetchGear"},
{(const void*)w17054, "crash.js:9 rand"},
{(const void*)w17104, "ride.js:13 rest"},
{(const void*)w17261, "garage.js:51 function"},
{(const void*)w17346, "crowd.js:213 play"},
{(const void*)w17383, "crowd.js:264 function"},
{(const void*)w17443, "surroundlife.js:41 function"},
{(const void*)w17501, "surroundlife.js:102 function"},
{(const void*)w17615, "surroundlife.js:210 function"},
{(const void*)w17638, "surround.js:37 function"},
{(const void*)w17853, "surround.js:288 function"},
{(const void*)w17920, "station.js:144 start"},
{(const void*)w18030, "announcer.js:62 function"},
{(const void*)w18034, "announcer.js:64 function"},
{(const void*)w18159, "stage.js:122 function"},
{(const void*)w18273, "venue.js:147 function"},
{(const void*)w18298, "venue.js:168 function"},
{(const void*)w18351, "tour.js:5 function"},
{(const void*)w18463, "tour.js:235 function"},
{(const void*)f18474, "tour.js:253 put7"},
{(const void*)w18577, "pad.js:30 no"},
{(const void*)w18683, "story.js:127 tease"},
{(const void*)w18766, "story.js:276 lines"},
{(const void*)w19015, "career.js:286 score"},
{(const void*)w19112, "career.js:490 text"},
{(const void*)w19153, "career.js:501 text"},
{(const void*)w19197, "career.js:557 function"},
{(const void*)w19327, "career.js:895 function"},
{(const void*)w19383, "career.js:998 road"},
{(const void*)w19416, "career.js:1009 function"},
{(const void*)w19451, "career.js:1029 function"},
{(const void*)w19628, "shopcar.js:8 draw"},
{(const void*)w19673, "shopmarta.js:45 function"},
{(const void*)w19675, "shopmarta.js:50 drawing"},
{(const void*)w19683, "shopway.js:17 blow2"},
{(const void*)w19685, "shopway.js:18 cue"},
{(const void*)w19691, "shopway.js:24 until"},
{(const void*)w19758, "shopollie.js:37 function"},
{(const void*)w19811, "shopollie.js:109 function"},
{(const void*)w19819, "shopollie.js:115 function"},
{(const void*)w19876, "shopollie.js:184 function"},
{(const void*)w19884, "shopollie.js:187 at"},
{(const void*)w19907, "shophome.js:1 answer"},
{(const void*)w19912, "shophome.js:1 host"},
{(const void*)w19981, "shophome.js:6 fits2"},
{(const void*)w20020, "shophome.js:81 function"},
{(const void*)w20036, "shophome.js:92 function"},
{(const void*)w20212, "shopshed.js:115 play"},
{(const void*)w20345, "shoplife.js:35 function"},
{(const void*)g20455, "shopsound.js:29 load"}, {(const void*)w20455, "shopsound.js:29 load"},
{(const void*)w20483, "shopsound.js:58 function"},
{(const void*)w20526, "shop.js:56 h"},
{(const void*)w20531, "shop.js:57 function"},
{(const void*)w20717, "shopbig.js:60 function"},
{(const void*)w20749, "shopfilm.js:44 done"},
{(const void*)w20795, "firstplaces.js:73 function"},
{(const void*)w20938, "firstevening.js:168 function"},
{(const void*)w20942, "firstevening.js:172 heap"},
{(const void*)w20957, "firstevening.js:179 function"},
{(const void*)w21037, "tin.js:110 function"},
{(const void*)w21104, "weekcard.js:47 counter"},
{(const void*)w21115, "weekcard.js:58 function"},
{(const void*)w21163, "weekcard.js:110 back"},
{(const void*)w21164, "weekcard.js:111 live"},
{(const void*)w21332, "storyart.js:29 flagline"},
{(const void*)w21345, "storyart.js:37 function"},
{(const void*)w21401, "storyart.js:90 function"},
{(const void*)w21426, "storyart.js:99 function"},
{(const void*)w21436, "storyart.js:104 live"},
{(const void*)f21529, "storyart.js:145 at15"},
{(const void*)w21648, "storyart.js:206 cross"},
{(const void*)w21940, "careerview.js:241 function"},
{(const void*)w21960, "careerview.js:252 function"},
{(const void*)w22039, "main.js:109 best"},
{(const void*)w22058, "main.js:192 function"},
{(const void*)w22079, "main.js:229 stays"},
{(const void*)w22085, "main.js:244 function"},
{(const void*)w22129, "main.js:286 off2"},
{(const void*)w22154, "main.js:297 function"},
{(const void*)w22277, "main.js:403 function"},
{(const void*)w22332, "main.js:449 display"},
{(const void*)w22368, "main.js:473 function"},
{(const void*)w22497, "main.js:555 function"},
{(const void*)w22498, "main.js:556 press"},
{(const void*)w22512, "main.js:596 pressed"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
