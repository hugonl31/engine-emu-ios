#include "game.hpp"
// disc 11184
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9120 = c.fn->held_()[0]; const Value X_9131 = c.fn->held_()[1]; const Value Y_9132 = c.fn->held_()[2]; const double m3_9125 = num(c.fn->held_()[3]); const Value col_9136 = c.fn->held_()[4]; const bool edge7_9134 = truthy(c.fn->held_()[5]); const Value ink2_9129 = c.fn->held_()[6]; const double w0_9133 = num(c.fn->held_()[7]); const Value x_9127 = c.fn->held_()[8]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_9126 = c.fn->held_()[10]; const double y_9128 = num(c.fn->held_()[11]); const Value mat5_9130 = c.fn->held_()[12];  Value a2_9169 = c[0]; Value b_9170 = c[1]; Value r_9171 = c[2]; Value q2_9172 = c[3]; Value t1368 = c[4]; if (t1368.undef()) t1368 = Value(true); Value s2_9173 = t1368; 
(void)({ const Value t1369 = c2_9120; invoke(t1369, NM(180), SITE(931), nullptr, uint32_t(0)); });
(void)({ const Value t1370 = c2_9120; ({ const Value t1371[] = {f140(a2_9169, x_9127, ox_9137, m3_9125, dir_9126), Value(f141(b_9170, y_9128, m3_9125)), Value(Jmax(0.6, (num(r_9171) * m3_9125))), Value(0.0), Value(G.TAU7_464)}; invoke(t1370, NM(196), SITE(932), t1371, uint32_t(5)); }); });
if (truthy(q2_9172)) {
{
(void)({ const Value t1372 = f142(q2_9172, mat5_9130); set(c2_9120, NM(27), t1372, SITE(933)); t1372; });
(void)({ const Value t1373 = c2_9120; invoke(t1373, NM(182), SITE(934), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1374 = s2_9173; !truthy(t1374) ? t1374 : Value((edge7_9134 || !truthy(q2_9172))); }))) {
{
(void)({ const Value t1375 = ink2_9129; set(c2_9120, NM(179), t1375, SITE(935)); t1375; });
(void)({ const double t1376 = w0_9133; set(c2_9120, NM(183), Value(t1376), SITE(936)); t1376; });
(void)({ const Value t1377 = c2_9120; invoke(t1377, NM(184), SITE(937), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smoke 11333
Value w166(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_9117 = c.fn->held_()[0]; const Value mixc17_9122 = c.fn->held_()[1]; const Value L5_9123 = c.fn->held_()[2]; const Value c2_9120 = c.fn->held_()[3]; const Value X_9131 = c.fn->held_()[4]; const double m3_9125 = num(c.fn->held_()[5]); const Value Y_9132 = c.fn->held_()[6]; const Value x_9127 = c.fn->held_()[7]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_9126 = c.fn->held_()[9]; const double y_9128 = num(c.fn->held_()[10]);  Value a2_9291 = c[0]; Value b_9292 = c[1]; Value r0_9293 = c[2]; Value r12_9294 = c[3]; Value rise_9295 = c[4]; Value t1582 = c[5]; if (t1582.undef()) t1582 = Value(0.4); Value al_9296 = t1582; Value t1583 = c[6]; if (t1583.undef()) t1583 = Value(12.0); Value n3_9297 = t1583; Value q2_9298 = c[7]; 
double d_9299 = (-Jsign(num(({ const Value t1584 = get(get(K2_9117, NM(151), SITE(1028)), NM(302), SITE(1029)); truthy(t1584) ? t1584 : Value(1.0); })))); Value tint4_9300 = ({ const Value t1585[] = {get(L5_9123, NM(303), SITE(1030)), ({ const Value t1586 = q2_9298; truthy(t1586) ? t1586 : G.WHITE2_465; }), Value((truthy(q2_9298) ? (0.6 * num(get(L5_9123, NM(293), SITE(1031)))) : 0.3))}; call(mixc17_9122, undefined, t1585, uint32_t(3)); });
{ double e_9301 = (num(n3_9297) - 1.0);
for (; (e_9301 >= 0.0); (e_9301 = (e_9301 - 1.0))) {
{
Value u_9302 = ({ Value t1589 = get(K2_9117, NM(154), SITE(1032)); double t1590 = e_9301; f61(t1589, 0.035, t1590, n3_9297, ({ const Value t1588[] = {Value(double(i32((num(a2_9291) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_264, undefined, t1588, uint32_t(2)); })); }); double ew_9303 = Jmin(1.0, (num(u_9302) * 7.0));
(void)({ Value t1595 = ({ Value t1591 = f140(a2_9291, x_9127, ox_9137, m3_9125, dir_9126); add(t1591, Value(((d_9299 * ((Jpow(num(u_9302), 1.35) * num(rise_9295)) * 1.1)) * m3_9125))); }); double t1596 = ({ double t1592 = f141(b_9292, y_9128, m3_9125); (t1592 - (((1.0 - Jpow((1.0 - num(u_9302)), 1.6)) * num(rise_9295)) * m3_9125)); }); double t1597 = Jmax(1.0, (num(({ const Value t1593[] = {r0_9293, r12_9294, u_9302}; call(G.mix3_261, undefined, t1593, uint32_t(3)); })) * m3_9125)); double t1598 = ({ double t1594 = (num(al_9296) * ew_9303); (t1594 * Jpow((1.0 - num(u_9302)), 1.3)); }); f69(c2_9120, t1595, Value(t1596), t1597, tint4_9300, Value(t1598), Value(e_9301)); });
}
} }
return undefined;
}
// chapter2 20881
Value f449(double id_11223, Box* chapters_10718, Box* build9_10742) { 
return f408(chapters_10718->v, Value(id_11223), build9_10742->v, 40.0);
}
// windAt 21004
Value f475(Value s2_11322, Value t_11323, Box* of4_10761, Box* seed2_10706, Box* blend4_10751, Box* REG_10709, Box* find2_10747, Box* EDGE7_10750, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { Globals& G = *now_; 
Value W9_11324 = f465(s2_11322, Value(function(w476, "", 1, {}, 2)), blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double slow5_11325 = (0.75 + (0.55 * num(({ const Value t5693[] = {seed2_10706->v, Value(81.0), Value(({ double t5694 = (num(s2_11322) / 30000.0); (t5694 + (num(t_11323) * 0.4)); }))}; call(G.noise_265, undefined, t5693, uint32_t(3)); })))); double v_11326 = (num(W9_11324) * (slow5_11325 + (0.18 * num(({ const Value t5695[] = {seed2_10706->v, Value(82.0), Value((num(t_11323) * 220.0))}; call(G.noise_265, undefined, t5695, uint32_t(3)); }))))); double dir_11327 = ({ double t5698 = (250.0 * G.RAD2_810); (t5698 + (num(({ const Value t5696[] = {seed2_10706->v, Value(83.0), Value(({ double t5697 = (num(s2_11322) / 90000.0); (t5697 + (num(t_11323) * 0.12)); }))}; call(G.noise_265, undefined, t5696, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_11326)), Value(dir_11327), Value((num(W9_11324) * slow5_11325))});
}
Value w475(const Call& c) { (void)c; Box* of4_10761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_10751 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE7_10750 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f475(c[0], c[1], of4_10761, seed2_10706, blend4_10751, REG_10709, find2_10747, EDGE7_10750, here3_10746, journeys9_10716, JOURNEYS_10710, N9_10724, chapters_10718, build9_10742)); }
// function 21070
Value w482(const Call& c) { (void)c;     Value p_11346 = c[0]; Value q2_11347 = c[1]; 
return Value(({ Value t5710 = get(p_11346, NM(78), SITE(3708)); (num(t5710) - num(get(q2_11347, NM(78), SITE(3709)))); }));
}
// function 21782
Value w527(const Call& c) { (void)c;     Value f3_11713 = c[0]; 
return ({ const Value t6197 = get(f3_11713, NM(276), SITE(3977)); ({ const Value t6198[] = {Value(function(w528, "", 1, {f3_11713}, 2))}; invoke(t6197, NM(16), SITE(3978), t6198, uint32_t(1)); }); });
}
// build 22649
Value f547(Value d_11882, Value p_11883, Value foot8_11884, double s2_11885, Value gloss_11886) { Globals& G = *now_; 
double x02_11887 = (num(element(get(d_11882, NM(542), SITE(4091)), 0.0)) - 4.0); Value high4_11888 = add(({ const Value t6382 = get(d_11882, NM(589), SITE(4092)); truthy(t6382) ? t6382 : get(d_11882, NM(471), SITE(4093)); }), Value(4.0)); double W9_11889 = std::ceil((((num(element(get(d_11882, NM(542), SITE(4094)), 1.0)) - x02_11887) + 4.0) * s2_11885)); double H6_11890 = std::ceil((num(high4_11888) * s2_11885)); double cm_11891 = (1.0 / s2_11885);
Value M7_11893 = f548(get(p_11883, NM(590), SITE(4095)), W9_11889, H6_11890, s2_11885, x02_11887, high4_11888); Value G21_11894 = f548(get(p_11883, NM(296), SITE(4096)), W9_11889, H6_11890, s2_11885, x02_11887, high4_11888);
Value top3_11896 = ({ const Value t6383[] = {Value(W9_11889)}; construct(global(NM(549), SITE(4097)), t6383, uint32_t(1)); }); Value sill3_11897 = ({ const Value t6384[] = {Value(W9_11889)}; construct(global(NM(549), SITE(4098)), t6384, uint32_t(1)); }); Value S37_11898 = ({ const Value t6385[] = {Value(W9_11889)}; construct(global(NM(549), SITE(4099)), t6385, uint32_t(1)); }); Value ledge_11899 = ({ const Value t6386[] = {Value(W9_11889)}; construct(global(NM(549), SITE(4100)), t6386, uint32_t(1)); });
bool any2_11900 = false; double a0_11901 = W9_11889; double a1_11902 = 0.0;
{ double x_11935 = 0.0;
for (; (x_11935 < W9_11889); (x_11935 = (x_11935 + 1.0))) {
{
double t_11936 = (-1.0); double g_11937 = (-1.0); double any__11938 = 0.0;
{ double y_11939 = 0.0;
for (; (y_11939 < H6_11890); (y_11939 = (y_11939 + 1.0))) {
{
double n3_11940 = ((({ double t6389 = (y_11939 * W9_11889); (t6389 + x_11935); }) * 4.0) + 3.0);
if (less(element(M7_11893, n3_11940), Value(128.0), 1)) {
{
if ((t_11936 < 0.0)) {
(void)(t_11936 = y_11939);
}
}
}
if (less(element(G21_11894, n3_11940), Value(128.0), 1)) {
{
(void)(g_11937 = y_11939);
(any__11938 = (any__11938 + 1.0));
}
}
}
} }
(void)({ double t6391 = x_11935; ({ const Value t6390 = ((t_11936 < 0.0) ? foot8_11884 : Value(f549(t_11936, high4_11888, cm_11891))); put(top3_11896, Value(t6391), t6390); t6390; }); });
if ((t_11936 >= 0.0)) {
{
(void)(any2_11900 = true);
(void)(a0_11901 = ({ double t6392 = a0_11901; Jmin(t6392, x_11935); }));
(void)(a1_11902 = x_11935);
}
}
(void)({ double t6395 = x_11935; ({ const double t6394 = (((g_11937 >= 0.0) && (any__11938 > (3.0 * s2_11885))) ? ({ Value t6393 = element(top3_11896, x_11935); Jmin(num(t6393), (f549(g_11937, high4_11888, cm_11891) - 2.5)); }) : (-1.0)); put(S37_11898, Value(t6395), Value(t6394)); t6394; }); });
(void)({ double t6397 = x_11935; ({ const double t6396 = (less(element(S37_11898, x_11935), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_11899, Value(t6397), Value(t6396)); t6396; }); });
}
} }
if (!any2_11900) {
return null;
}
{ double x_11941 = 0.0;
for (; ({ double t6399 = x_11941; (t6399 < a0_11901); }); (x_11941 = (x_11941 + 1.0))) {
(void)({ double t6401 = x_11941; ({ const Value t6400 = element(top3_11896, a0_11901); put(top3_11896, Value(t6401), t6400); t6400; }); });
} }
{ double x_11942 = (a1_11902 + 1.0);
for (; (x_11942 < W9_11889); (x_11942 = (x_11942 + 1.0))) {
(void)({ double t6404 = x_11942; ({ const Value t6403 = element(top3_11896, a1_11902); put(top3_11896, Value(t6404), t6403); t6403; }); });
} }
{
Value R5_11943 = Value(array());
{ double x_11944 = 0.0;
for (; (x_11944 < W9_11889); (x_11944 = (x_11944 + 1.0))) {
if (truthy(element(ledge_11899, x_11944))) {
{
double b_11945 = x_11944;
while (truthy(({ const bool t6406 = (b_11945 < W9_11889); !t6406 ? Value(t6406) : element(ledge_11899, b_11945); }))) {
(b_11945 = (b_11945 + 1.0));
}
if (truthy(({ const Value t6410 = lengthOf(R5_11943, SITE(4101)); !truthy(t6410) ? t6410 : Value((({ double t6409 = x_11944; (t6409 - num(element(({ const Value t6407 = R5_11943; ({ const Value t6408[] = {Value((-1.0))}; invoke(t6407, NM(54), SITE(4102), t6408, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_11885))); }))) {
(void)({ Value t6414 = ({ const Value t6411 = R5_11943; ({ const Value t6412[] = {Value((-1.0))}; invoke(t6411, NM(54), SITE(4103), t6412, uint32_t(1)); }); }); ({ const double t6413 = b_11945; put(t6414, Value(1.0), Value(t6413)); t6413; }); });
} else {
(void)({ const Value t6415 = R5_11943; ({ const Value t6416[] = {listed({Value(x_11944), Value(b_11945)})}; invoke(t6415, NM(2), SITE(4104), t6416, uint32_t(1)); }); });
}
(void)(x_11944 = b_11945);
}
}
} }
if (less(lengthOf(R5_11943, SITE(4105)), Value(1.0), 1)) {
{
Value main_11946 = ({ const Value t6417 = R5_11943; ({ const Value t6418[] = {Value(function(w550, "", 2, {}, 2))}; invoke(t6417, NM(429), SITE(4106), t6418, uint32_t(1)); }); });
for (Walk t6419(R5_11943); t6419.next();) { Value r_11949 = t6419.now();
if (!equal(r_11949, main_11946)) {
{ Value x_11950 = element(r_11949, 0.0);
for (; ({ Value t6421 = x_11950; less(t6421, element(r_11949, 1.0), 0); }); (x_11950 = Value((num(x_11950) + 1.0)))) {
{
(void)({ const double t6422 = 0.0; put(ledge_11899, x_11950, Value(t6422)); t6422; });
(void)({ const double t6423 = (-1.0); put(S37_11898, x_11950, Value(t6423)); t6423; });
}
} }
}
}
}
}
}
Value g0_11903 = ({ const Value t6424 = ledge_11899; ({ const Value t6425[] = {Value(1.0)}; invoke(t6424, NM(383), SITE(4107), t6425, uint32_t(1)); }); }); Value g1_11904 = ({ const Value t6426 = ledge_11899; ({ const Value t6427[] = {Value(1.0)}; invoke(t6426, NM(591), SITE(4108), t6427, uint32_t(1)); }); });
if (less(g0_11903, Value(0.0), 3)) {
{
{ Value x_11951 = g0_11903;
for (; less(x_11951, g1_11904, 2); (x_11951 = Value((num(x_11951) + 1.0)))) {
if (!truthy(element(ledge_11899, x_11951))) {
{
Value b_11952 = x_11951;
while (!truthy(element(ledge_11899, b_11952))) {
(b_11952 = Value((num(b_11952) + 1.0)));
}
{ Value e_11953 = x_11951;
for (; ({ Value t6430 = e_11953; less(t6430, b_11952, 0); }); (e_11953 = Value((num(e_11953) + 1.0)))) {
{
(void)({ Value t6438 = e_11953; ({ const Value t6437 = ({ Value t6436 = element(S37_11898, (num(x_11951) - 1.0)); add(t6436, Value(({ double t6435 = ({ double t6433 = ({ Value t6431 = element(S37_11898, b_11952); (num(t6431) - num(element(S37_11898, (num(x_11951) - 1.0)))); }); (t6433 * (({ Value t6432 = e_11953; (num(t6432) - num(x_11951)); }) + 1.0)); }); (t6435 / (({ Value t6434 = b_11952; (num(t6434) - num(x_11951)); }) + 1.0)); }))); }); put(S37_11898, t6438, t6437); t6437; }); });
(void)({ const double t6439 = 1.0; put(ledge_11899, e_11953, Value(t6439)); t6439; });
}
} }
}
}
} }
}
}
Value waist_11905 = ({ const Value t6440 = get(d_11882, NM(592), SITE(4109)); truthy(t6440) ? t6440 : Value((num(get(d_11882, NM(471), SITE(4110))) * 0.62)); });
{ double x_11954 = 0.0;
for (; (x_11954 < W9_11889); (x_11954 = (x_11954 + 1.0))) {
if (less(element(S37_11898, x_11954), Value(0.0), 0)) {
{
Value g_11955 = (less(g0_11903, Value(0.0), 3) ? element(S37_11898, (less(Value(x_11954), g0_11903, 0) ? g0_11903 : g1_11904)) : waist_11905);
(void)({ double t6445 = x_11954; ({ const double t6444 = ({ Value t6443 = element(top3_11896, x_11954); Jmin(num(t6443), num((({ Value t6442 = element(top3_11896, x_11954); less(t6442, add(g_11955, Value(14.0)), 1); }) ? g_11955 : Value(Jmax(num(waist_11905), num(g_11955)))))); }); put(S37_11898, Value(t6445), Value(t6444)); t6444; }); });
}
}
} }
(void)({ const Value t6446[] = {S37_11898, Value(W9_11889), Value(Jround(((truthy(gloss_11886) ? 24.0 : 12.0) * s2_11885)))}; call(G.blur_906, undefined, t6446, uint32_t(3)); });
(void)({ const Value t6447[] = {ledge_11899, Value(W9_11889), Value(Jround(((truthy(gloss_11886) ? 14.0 : 8.0) * s2_11885)))}; call(G.blur_906, undefined, t6447, uint32_t(3)); });
Value roof6_11906 = ({ const Value t6448[] = {({ const Value t6449 = global(NM(549), SITE(4111)); ({ const Value t6450[] = {top3_11896}; invoke(t6449, NM(131), SITE(4112), t6450, uint32_t(1)); }); }), Value(W9_11889), Value(Jround((2.0 * s2_11885)))}; call(G.blur_906, undefined, t6448, uint32_t(3)); }); Value lean5_11907 = ({ const Value t6451[] = {Value(W9_11889)}; construct(global(NM(549), SITE(4113)), t6451, uint32_t(1)); });
{ double x_11956 = 0.0;
for (; (x_11956 < W9_11889); (x_11956 = (x_11956 + 1.0))) {
{
double e_11957 = Jround((3.0 * s2_11885)); double a2_11958 = Jmax(0.0, (x_11956 - e_11957)); double b_11959 = Jmin((W9_11889 - 1.0), (x_11956 + e_11957));
(void)({ double t6455 = x_11956; ({ const double t6454 = (({ Value t6453 = element(roof6_11906, b_11959); (num(t6453) - num(element(roof6_11906, a2_11958))); }) / ((b_11959 - a2_11958) * cm_11891)); put(lean5_11907, Value(t6455), Value(t6454)); t6454; }); });
(void)({ double t6458 = x_11956; ({ const double t6457 = ({ Value t6456 = element(S37_11898, x_11956); Jmin(num(t6456), num(element(top3_11896, x_11956))); }); put(S37_11898, Value(t6458), Value(t6457)); t6457; }); });
}
} }
Value row8_11908 = ({ const Value t6459[] = {Value(W9_11889)}; construct(global(NM(549), SITE(4114)), t6459, uint32_t(1)); }); Value light5_11909 = ({ const Value t6460[] = {Value(W9_11889), Value(H6_11890)}; construct(global(NM(593), SITE(4115)), t6460, uint32_t(2)); }); Value gleam_11910 = (truthy(({ const Value t6467 = gloss_11886; !truthy(t6467) ? t6467 : ({ Value t6463; t6463 = ({ const Value t6465 = ({ const Value t6464 = get(p_11883, NM(594), SITE(4117)); if (t6464.none()) goto L6462; get(t6464, NM(595), SITE(4118)); }); if (t6465.none()) goto L6462; ({ const Value t6466[] = {Value(function(w551, "", 1, {}, 2))}; invoke(t6465, NM(56), SITE(4119), t6466, uint32_t(1)); }); }); L6462: t6463; }); })) ? ({ const Value t6461[] = {Value(W9_11889), Value(H6_11890)}; construct(global(NM(593), SITE(4116)), t6461, uint32_t(2)); }) : null); Value shade10_11911 = ({ const Value t6468[] = {Value(W9_11889), Value(H6_11890)}; construct(global(NM(593), SITE(4120)), t6468, uint32_t(2)); }); Value L5_11912 = get(light5_11909, NM(596), SITE(4121)); Value D10_11913 = get(shade10_11911, NM(596), SITE(4122)); double norm3_11914 = std::sin((48.0 * G.RAD3_899)); Value wheels2_11915 = ({ const Value t6469 = get(d_11882, NM(597), SITE(4123)); ({ const Value t6470[] = {Value(function(w552, "", 1, {}, 2))}; invoke(t6469, NM(16), SITE(4124), t6470, uint32_t(1)); }); }); Value e0_11916 = element(get(d_11882, NM(542), SITE(4125)), 0.0); Value e1_11917 = element(get(d_11882, NM(542), SITE(4126)), 1.0);
Value F7_11918 = ({ const Value t6471[] = {Value((W9_11889 * H6_11890))}; construct(global(NM(549), SITE(4127)), t6471, uint32_t(1)); }); Value Q6_11919 = ({ const Value t6472[] = {Value((W9_11889 * H6_11890))}; construct(global(NM(549), SITE(4128)), t6472, uint32_t(1)); });
Value COS2_11920 = ({ const Value t6473[] = {Value(W9_11889)}; construct(global(NM(467), SITE(4129)), t6473, uint32_t(1)); }); Value BACK9_11921 = ({ const Value t6474[] = {Value(W9_11889)}; construct(global(NM(467), SITE(4130)), t6474, uint32_t(1)); }); Value PIL_11922 = ({ const Value t6475[] = {Value(W9_11889)}; construct(global(NM(467), SITE(4131)), t6475, uint32_t(1)); }); Value TURN3_11923 = ({ const Value t6476[] = {Value(W9_11889)}; construct(global(NM(467), SITE(4132)), t6476, uint32_t(1)); }); Value FLAT4_11924 = ({ const Value t6477[] = {Value(W9_11889)}; construct(global(NM(467), SITE(4133)), t6477, uint32_t(1)); }); Value NEAR7_11925 = ({ const Value t6478 = wheels2_11915; ({ const Value t6479[] = {Value(function(w553, "", 1, {Value(x02_11887), Value(cm_11891), Value(W9_11889)}, 2))}; invoke(t6478, NM(16), SITE(4134), t6479, uint32_t(1)); }); });
{ double x_11964 = 0.0;
for (; (x_11964 < W9_11889); (x_11964 = (x_11964 + 1.0))) {
{
double xc_11965 = (x02_11887 + (x_11964 * cm_11891));
(void)({ double t6483 = x_11964; ({ const double t6482 = (1.0 / std::sqrt((1.0 + ({ Value t6481 = element(lean5_11907, x_11964); (num(t6481) * num(element(lean5_11907, x_11964))); })))); put(COS2_11920, Value(t6483), Value(t6482)); t6482; }); });
(void)({ double t6485 = x_11964; ({ const double t6484 = Jmax(12.0, (num(element(S37_11898, x_11964)) - num(foot8_11884))); put(BACK9_11921, Value(t6485), Value(t6484)); t6484; }); });
(void)({ double t6491 = x_11964; ({ const double t6490 = ({ double t6489 = ({ Value t6486 = element(ledge_11899, x_11964); (num(t6486) * (1.0 - num(element(ledge_11899, x_11964)))); }); (t6489 * num(({ const Value t6487[] = {Value(4.0), Value(14.0), Value(({ Value t6488 = element(top3_11896, x_11964); (num(t6488) - num(element(S37_11898, x_11964))); }))}; call(G.soft2_901, undefined, t6487, uint32_t(3)); }))); }); put(PIL_11922, Value(t6491), Value(t6490)); t6490; }); });
(void)({ double t6497 = x_11964; ({ const double t6496 = (less(g0_11903, Value(0.0), 3) ? ({ double t6495 = (1.0 - num(({ const Value t6492[] = {Value(0.1), Value(0.9), element(ledge_11899, x_11964)}; call(G.soft2_901, undefined, t6492, uint32_t(3)); }))); (t6495 * num(({ const Value t6493[] = {Value(10.0), Value(30.0), Value(({ Value t6494 = element(top3_11896, x_11964); (num(t6494) - num(element(S37_11898, x_11964))); }))}; call(G.soft2_901, undefined, t6493, uint32_t(3)); }))); }) : 0.0); put(FLAT4_11924, Value(t6497), Value(t6496)); t6496; }); });
(void)({ double t6502 = x_11964; ({ const double t6501 = (58.0 * ({ double t6500 = (1.0 - num(({ const Value t6498[] = {Value(0.0), Value(42.0), Value((num(e1_11917) - xc_11965))}; call(G.soft2_901, undefined, t6498, uint32_t(3)); }))); (t6500 - (1.0 - num(({ const Value t6499[] = {Value(0.0), Value(34.0), Value((xc_11965 - num(e0_11916)))}; call(G.soft2_901, undefined, t6499, uint32_t(3)); })))); })); put(TURN3_11923, Value(t6502), Value(t6501)); t6501; }); });
}
} }
{ double y_11966 = 0.0;
for (; (y_11966 < H6_11890); (y_11966 = (y_11966 + 1.0))) {
{ double x_11967 = 0.0;
for (; (x_11967 < W9_11889); (x_11967 = (x_11967 + 1.0))) {
{
double yc_11968 = f549(y_11966, high4_11888, cm_11891); Value T6_11969 = element(top3_11896, x_11967); Value sh3_11970 = element(S37_11898, x_11967); Value c2_11971 = element(COS2_11920, x_11967);
Value f3_11972 = undefined;
if (less(Value(yc_11968), sh3_11970, 2)) {
{
Value u_11975 = ({ const Value t6505[] = {Value(({ double t6506 = (num(sh3_11970) - yc_11968); (t6506 / num(element(BACK9_11921, x_11967))); }))}; call(G.clamp5_900, undefined, t6505, uint32_t(1)); });
(void)(f3_11972 = (less(u_11975, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_11975)) / 0.07))) : ({ const Value t6507[] = {u_11975}; call(G.side_904, undefined, t6507, uint32_t(1)); })));
}
} else {
(void)(f3_11972 = Value(({ double t6511 = (30.0 - (12.0 * num(({ const Value t6508[] = {Value(0.0), Value(7.0), Value((yc_11968 - num(sh3_11970)))}; call(G.soft2_901, undefined, t6508, uint32_t(3)); })))); (t6511 + (6.0 * num(({ const Value t6509[] = {Value(({ double t6510 = (yc_11968 - num(sh3_11970)); (t6510 / Jmax(10.0, (num(T6_11969) - num(sh3_11970)))); }))}; call(G.clamp5_900, undefined, t6509, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_11924, x_11967))) {
{
double u_11976 = ({ double t6512 = (num(sh3_11970) - yc_11968); (t6512 / num(element(BACK9_11921, x_11967))); }); Value v_11977 = ((u_11976 > 0.17) ? ({ const Value t6513[] = {({ const Value t6514[] = {Value(u_11976)}; call(G.clamp5_900, undefined, t6514, uint32_t(1)); })}; call(G.side_904, undefined, t6513, uint32_t(1)); }) : Value(({ double t6518 = (12.0 + (5.0 * num(({ const Value t6515[] = {Value(0.0), Value(0.17), Value((0.17 - u_11976))}; call(G.soft2_901, undefined, t6515, uint32_t(3)); })))); (t6518 + (5.0 * num(({ const Value t6516[] = {Value(({ double t6517 = (yc_11968 - num(sh3_11970)); (t6517 / Jmax(10.0, (num(T6_11969) - num(sh3_11970)))); }))}; call(G.clamp5_900, undefined, t6516, uint32_t(1)); })))); })));
(void)(f3_11972 = ({ Value t6520 = f3_11972; add(t6520, Value(({ double t6519 = (num(v_11977) - num(f3_11972)); (t6519 * num(element(FLAT4_11924, x_11967))); }))); }));
}
}
if (truthy(element(PIL_11922, x_11967))) {
(void)(f3_11972 = Value(({ Value t6523 = f3_11972; (num(t6523) - ({ double t6522 = (({ double t6521 = (truthy(gloss_11886) ? 3.0 : 13.0); (t6521 * std::exp((-Jpow(((yc_11968 - num(sh3_11970)) / 9.0), 2.0)))); }) * 4.0); (t6522 * num(element(PIL_11922, x_11967))); })); })));
}
double deep4_11973 = (((num(T6_11969) - yc_11968) * num(c2_11971)) - 0.5);
if ((deep4_11973 < 130.0)) {
{
double near14_11978 = ((deep4_11973 > 0.0) ? std::exp(((-deep4_11973) / 3.4)) : 1.0);
(void)(f3_11972 = ({ Value t6525 = f3_11972; add(t6525, Value(((({ double t6524 = (74.0 * num(c2_11971)); (t6524 - num(f3_11972)); }) * near14_11978) * 0.85))); }));
}
}
Value turn7_11974 = element(TURN3_11923, x_11967);
{ double i_11979 = 0.0;
for (; ({ double t6527 = i_11979; less(Value(t6527), lengthOf(wheels2_11915, SITE(4135)), 0); }); (i_11979 = (i_11979 + 1.0))) {
{
Value at18_11980 = element(NEAR7_11925, i_11979);
if ((({ double t6528 = x_11967; less(Value(t6528), element(at18_11980, 0.0), 0); }) || ({ double t6529 = x_11967; less(Value(t6529), element(at18_11980, 1.0), 3); }))) {
continue;
}
Value w_11981 = element(wheels2_11915, i_11979); Value wx_11982 = element(w_11981, 0.0); Value wy_11983 = element(w_11981, 1.0); Value r_11984 = element(w_11981, 2.0); double dx_11985 = ((x02_11887 + (x_11967 * cm_11891)) - num(wx_11982)); double dy_11986 = (yc_11968 - num(wy_11983)); double q2_11987 = (Jhypot(dx_11985, dy_11986) - num(r_11984));
if (((q2_11987 > 44.0) || (q2_11987 < (-6.0)))) {
continue;
}
double b_11988 = (6.0 * std::exp((-Jpow(((q2_11987 - 14.0) / 11.0), 2.0)))); Value l_11989 = ({ const Value t6530 = add(Value(q2_11987), r_11984); truthy(t6530) ? t6530 : Value(1.0); });
(void)(f3_11972 = ({ Value t6531 = f3_11972; add(t6531, Value(((b_11988 * dy_11986) / num(l_11989)))); }));
(void)(turn7_11974 = ({ Value t6532 = turn7_11974; add(t6532, Value((((0.8 * b_11988) * dx_11985) / num(l_11989)))); }));
}
} }
(void)({ double t6536 = ({ double t6534 = (y_11966 * W9_11889); (t6534 + x_11967); }); ({ const Value t6535 = ({ const Value t6533[] = {f3_11972, Value((-78.0)), Value(82.0)}; call(G.clamp5_900, undefined, t6533, uint32_t(3)); }); put(F7_11918, Value(t6536), t6535); t6535; }); });
(void)({ double t6539 = ({ double t6537 = (y_11966 * W9_11889); (t6537 + x_11967); }); ({ const Value t6538 = turn7_11974; put(Q6_11919, Value(t6539), t6538); t6538; }); });
}
} }
} }
{ double y_11990 = 0.0;
for (; (y_11990 < H6_11890); (y_11990 = (y_11990 + 1.0))) {
for (Walk t6541(listed({F7_11918, Q6_11919})); t6541.next();) { Value f3_11991 = t6541.now();
{
Value q2_11992 = ({ const Value t6542 = f3_11991; ({ const Value t6543[] = {Value((y_11990 * W9_11889)), Value(((y_11990 * W9_11889) + W9_11889))}; invoke(t6542, NM(315), SITE(4136), t6543, uint32_t(2)); }); });
(void)({ const Value t6544 = row8_11908; ({ const Value t6545[] = {q2_11992}; invoke(t6544, NM(200), SITE(4137), t6545, uint32_t(1)); }); });
(void)({ const Value t6546[] = {row8_11908, Value(W9_11889), Value(Jround(((truthy(gloss_11886) ? 6.0 : 2.0) * s2_11885)))}; call(G.blur_906, undefined, t6546, uint32_t(3)); });
(void)({ const Value t6547 = q2_11992; ({ const Value t6548[] = {row8_11908}; invoke(t6547, NM(200), SITE(4138), t6548, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t6552 = gloss_11886; !truthy(t6552) ? t6552 : ({ Value t6550; t6550 = lengthOf(({ const Value t6551 = get(p_11883, NM(594), SITE(4139)); if (t6551.none()) goto L6549; get(t6551, NM(598), SITE(4140)); }), SITE(4141)); L6549: t6550; }); }))) {
{
Value E2_11993 = ({ Value t6553 = get(get(p_11883, NM(594), SITE(4142)), NM(598), SITE(4143)); f526(t6553, get(d_11882, NM(597), SITE(4144)), W9_11889, H6_11890, s2_11885, x02_11887, high4_11888); });
{ double n3_11994 = 0.0;
for (; ({ double t6555 = n3_11994; less(Value(t6555), lengthOf(F7_11918, SITE(4145)), 0); }); (n3_11994 = (n3_11994 + 1.0))) {
(void)({ double t6559 = n3_11994; ({ const Value t6558 = ({ const Value t6556[] = {({ Value t6557 = element(F7_11918, n3_11994); add(t6557, element(E2_11993, n3_11994)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_900, undefined, t6556, uint32_t(3)); }); put(F7_11918, Value(t6559), t6558); t6558; }); });
} }
}
}
const Value t6565 = listOf((truthy(({ const Value t6564 = gloss_11886; !truthy(t6564) ? t6564 : ({ Value t6561; t6561 = ({ const Value t6563 = ({ const Value t6562 = get(p_11883, NM(594), SITE(4148)); if (t6562.none()) goto L6560; get(t6562, NM(595), SITE(4149)); }); if (t6563.none()) goto L6560; lengthOf(t6563, SITE(4150)); }); L6560: t6561; }); })) ? f540(get(get(p_11883, NM(594), SITE(4146)), NM(595), SITE(4147)), W9_11889, H6_11890, s2_11885, x02_11887, high4_11888) : Value(array()))); Value CD_11926 = element(t6565, 0.0); Value CL_11927 = element(t6565, 1.0); Value CG2_11928 = element(t6565, 2.0); Value OWN11_11929 = element(t6565, 3.0);
{ double y_11995 = 0.0;
for (; (y_11995 < H6_11890); (y_11995 = (y_11995 + 1.0))) {
{ double x_11996 = 0.0;
for (; (x_11996 < W9_11889); (x_11996 = (x_11996 + 1.0))) {
{
double n3_11997 = (({ double t6568 = (y_11995 * W9_11889); (t6568 + x_11996); }) * 4.0); Value a2_11998 = element(M7_11893, (n3_11997 + 3.0));
if (!truthy(a2_11998)) {
continue;
}
Value f3_11999 = element(F7_11918, ({ double t6569 = (y_11995 * W9_11889); (t6569 + x_11996); })); Value turn7_12000 = element(Q6_11919, ({ double t6570 = (y_11995 * W9_11889); (t6570 + x_11996); })); double yc_12001 = f549(y_11995, high4_11888, cm_11891);
double up6_12002 = ({ double t6573 = (std::sin(({ Value t6572 = ({ const Value t6571[] = {add(f3_11999, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_900, undefined, t6571, uint32_t(3)); }); (num(t6572) * G.RAD3_899); })) / norm3_11914); (t6573 * (0.72 + (0.28 * std::cos((num(turn7_12000) * G.RAD3_899))))); });
Value dark5_12003 = Value(((up6_12002 < 1.0) ? (1.0 - up6_12002) : 0.0)); double bright3_12004 = ({ double t6575 = (0.19 * num(({ const Value t6574[] = {Value(4.0), Value(62.0), f3_11999}; call(G.soft2_901, undefined, t6574, uint32_t(3)); }))); (t6575 * (0.55 + (0.45 * std::cos((num(turn7_12000) * G.RAD3_899))))); });
if (truthy(gloss_11886)) {
{
double coat3_12005 = ({ double t6579 = ({ double t6578 = (0.055 + (0.17 * num(({ const Value t6576[] = {Value(5.0), Value(14.0), f3_11999}; call(G.soft2_901, undefined, t6576, uint32_t(3)); })))); (t6578 + (0.34 * Jpow(std::sin(({ double t6577 = Jmax(0.0, (num(f3_11999) - 3.0)); (t6577 * G.RAD3_899); })), 2.0))); }); (t6579 + (0.1 * Jpow(std::sin((num(turn7_12000) * G.RAD3_899)), 2.0))); }); Value seen2_12006 = ({ const Value t6580[] = {Value((2.0 * num(f3_11999)))}; call(G.round2_905, undefined, t6580, uint32_t(1)); });
(void)(bright3_12004 = ({ double t6582 = (coat3_12005 * num(seen2_12006)); (t6582 + (0.1 * num(({ const Value t6581[] = {Value(20.0), Value(70.0), f3_11999}; call(G.soft2_901, undefined, t6581, uint32_t(3)); })))); }));
(void)(dark5_12003 = Value(({ double t6586 = (num(dark5_12003) * 1.06); (t6586 + ({ double t6585 = (0.12 * (1.0 - num(({ const Value t6583[] = {Value(0.03), Value(0.3), seen2_12006}; call(G.soft2_901, undefined, t6583, uint32_t(3)); })))); (t6585 * num(({ const Value t6584[] = {Value((-24.0)), Value((-4.0)), f3_11999}; call(G.soft2_901, undefined, t6584, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_12003 = ({ const Value t6587[] = {Value(({ double t6588 = (num(dark5_12003) * 0.98); (t6588 + (0.4 * std::exp(((-Jmax(0.0, (yc_12001 - num(foot8_11884)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_900, undefined, t6587, uint32_t(3)); }));
if (truthy(OWN11_11929)) {
{
(void)(dark5_12003 = Value(({ Value t6589 = dark5_12003; (num(t6589) * num(element(OWN11_11929, 0.0))); })));
(void)(bright3_12004 = ({ double t6590 = bright3_12004; (t6590 * num(element(OWN11_11929, 1.0))); }));
}
}
if (truthy(CD_11926)) {
{
Value h4_12007 = element(CD_11926, ({ double t6591 = (y_11995 * W9_11889); (t6591 + x_11996); })); Value l_12008 = element(CL_11927, ({ double t6592 = (y_11995 * W9_11889); (t6592 + x_11996); }));
(void)(bright3_12004 = ({ double t6594 = ({ double t6593 = bright3_12004; (t6593 * (1.0 - num(h4_12007))); }); (t6594 + (((1.0 - bright3_12004) * num(l_12008)) * 0.5)); }));
(void)(dark5_12003 = Value(({ Value t6596 = ({ Value t6595 = dark5_12003; add(t6595, Value(((1.0 - num(dark5_12003)) * num(h4_12007)))); }); (num(t6596) * (1.0 - Jmin(1.0, (num(l_12008) * 1.7)))); })));
(void)(dark5_12003 = Value(Jmin(num(dark5_12003), 0.95)));
}
}
(void)({ const double t6599 = ({ const double t6598 = ({ const double t6597 = 255.0; put(L5_11912, Value((n3_11997 + 2.0)), Value(t6597)); t6597; }); put(L5_11912, Value((n3_11997 + 1.0)), Value(t6598)); t6598; }); put(L5_11912, Value(n3_11997), Value(t6599)); t6599; });
(void)({ const double t6601 = (num(a2_11998) * num(({ const Value t6600[] = {Value(bright3_12004), Value(0.0), Value(0.75)}; call(G.clamp5_900, undefined, t6600, uint32_t(3)); }))); put(L5_11912, Value((n3_11997 + 3.0)), Value(t6601)); t6601; });
(void)({ const double t6602 = 3.0; put(D10_11913, Value(n3_11997), Value(t6602)); t6602; });
(void)({ const double t6603 = 5.0; put(D10_11913, Value((n3_11997 + 1.0)), Value(t6603)); t6603; });
(void)({ const double t6604 = 8.0; put(D10_11913, Value((n3_11997 + 2.0)), Value(t6604)); t6604; });
(void)({ const double t6605 = (num(a2_11998) * num(dark5_12003)); put(D10_11913, Value((n3_11997 + 3.0)), Value(t6605)); t6605; });
if (truthy(CG2_11928)) {
{
Value G22_12009 = get(gleam_11910, NM(596), SITE(4151));
(void)({ const double t6606 = 255.0; put(G22_12009, Value(n3_11997), Value(t6606)); t6606; });
(void)({ const double t6608 = ({ const double t6607 = 238.0; put(G22_12009, Value((n3_11997 + 2.0)), Value(t6607)); t6607; }); put(G22_12009, Value((n3_11997 + 1.0)), Value(t6608)); t6608; });
(void)({ const double t6610 = (num(a2_11998) * num(element(CG2_11928, ({ double t6609 = (y_11995 * W9_11889); (t6609 + x_11996); })))); put(G22_12009, Value((n3_11997 + 3.0)), Value(t6610)); t6610; });
}
}
}
} }
} }

(G.made2_911 = (G.made2_911 + 1.0));
return made(SHAPE(86), {f554(light5_11909, W9_11889, H6_11890), f554(shade10_11911, W9_11889, H6_11890), ({ const Value t6611 = gleam_11910; !truthy(t6611) ? t6611 : f554(gleam_11910, W9_11889, H6_11890); }), Value(x02_11887), high4_11888, Value((W9_11889 * cm_11891)), Value((H6_11890 * cm_11891))});
}
// function 23776
Value w599(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_12325 = c.fn->held_()[0]; const Value d_12324 = c.fn->held_()[1]; const Value tubes2_12327 = c.fn->held_()[2]; const Value tips_12326 = c.fn->held_()[3];  Value t_12337 = c[0]; Value n3_12338 = c[1]; 
if (truthy(({ Value t7178; t7178 = ({ const Value t7179 = get(out10_12325, NM(644), SITE(4516)); if (t7179.none()) goto L7177; ({ const Value t7180[] = {n3_12338}; invoke(t7179, NM(58), SITE(4517), t7180, uint32_t(1)); }); }); L7177: t7178; }))) {
return undefined;
}
Value l_12339 = ({ const Value t7181[] = {t_12337}; call(G.nums_993, undefined, t7181, uint32_t(1)); });
if (truthy(({ const Value t7182 = regex(TX(323), ""); ({ const Value t7183[] = {t_12337}; invoke(t7182, NM(231), SITE(4518), t7183, uint32_t(1)); }); }))) {
{
const Value t7190 = listOf(({ const Value t7188 = ({ const Value t7186 = ({ const Value t7184 = t_12337; ({ const Value t7185[] = {Value(2.0)}; invoke(t7184, NM(232), SITE(4519), t7185, uint32_t(1)); }); }); ({ const Value t7187[] = {TX(1)}; invoke(t7186, NM(20), SITE(4520), t7187, uint32_t(1)); }); }); ({ const Value t7189[] = {global(NM(640), SITE(4521))}; invoke(t7188, NM(16), SITE(4522), t7189, uint32_t(1)); }); })); Value x_12357 = element(t7190, 0.0); Value y_12358 = element(t7190, 1.0); Value w_12359 = element(t7190, 2.0); Value h4_12360 = element(t7190, 3.0);
(void)(l_12339 = listed({listed({Value((num(x_12357) - (num(w_12359) / 2.0))), Value((num(y_12358) - (num(h4_12360) / 2.0)))}), listed({add(x_12357, Value((num(w_12359) / 2.0))), Value((num(y_12358) - (num(h4_12360) / 2.0)))}), listed({add(x_12357, Value((num(w_12359) / 2.0))), add(y_12358, Value((num(h4_12360) / 2.0)))}), listed({Value((num(x_12357) - (num(w_12359) / 2.0))), add(y_12358, Value((num(h4_12360) / 2.0)))})}));
}
}
if (less(lengthOf(l_12339, SITE(4523)), Value(3.0), 0)) {
return undefined;
}
Value X_12340 = ({ const Value t7191 = l_12339; ({ const Value t7192[] = {Value(function(w600, "", 1, {}, 2))}; invoke(t7191, NM(16), SITE(4524), t7192, uint32_t(1)); }); }); Value Y_12341 = ({ const Value t7193 = l_12339; ({ const Value t7194[] = {Value(function(w601, "", 1, {}, 2))}; invoke(t7193, NM(16), SITE(4525), t7194, uint32_t(1)); }); }); double x02_12342 = num(({ const Value t7195 = global(NM(14), SITE(4526)); ({ Arr* t7196 = array(1); spread(t7196, X_12340); const Value t7196r = invoke(t7195, NM(252), SITE(4527), t7196->a, uint32_t(t7196->n)); keep(t7196); t7196r; }); })); double x12_12343 = num(({ const Value t7197 = global(NM(14), SITE(4528)); ({ Arr* t7198 = array(1); spread(t7198, X_12340); const Value t7198r = invoke(t7197, NM(251), SITE(4529), t7198->a, uint32_t(t7198->n)); keep(t7198); t7198r; }); })); double y02_12344 = num(({ const Value t7199 = global(NM(14), SITE(4530)); ({ Arr* t7200 = array(1); spread(t7200, Y_12341); const Value t7200r = invoke(t7199, NM(252), SITE(4531), t7200->a, uint32_t(t7200->n)); keep(t7200); t7200r; }); })); double y12_12345 = num(({ const Value t7201 = global(NM(14), SITE(4532)); ({ Arr* t7202 = array(1); spread(t7202, Y_12341); const Value t7202r = invoke(t7201, NM(251), SITE(4533), t7202->a, uint32_t(t7202->n)); keep(t7202); t7202r; }); }));
if ((((((x12_12343 - x02_12342) > 60.0) || ((y12_12345 - y02_12344) > 13.0)) || (y12_12345 > 45.0)) || !truthy(({ const Value t7203 = get(d_12324, NM(646), SITE(4534)); ({ const Value t7204[] = {Value(function(w602, "", 1, {Value(x02_12342), Value(x12_12343), Value(y02_12344), Value(y12_12345)}, 2))}; invoke(t7203, NM(56), SITE(4535), t7204, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t7207 = ({ const Value t7206 = out10_12325; Value t7205 = get(t7206, NM(644), SITE(4536)); if (!truthy(t7205)) { t7205 = construct(global(NM(492), SITE(4538)), nullptr, uint32_t(0)); set(t7206, NM(644), t7205, SITE(4537)); } t7205; }); ({ const Value t7208[] = {n3_12338}; invoke(t7207, NM(241), SITE(4539), t7208, uint32_t(1)); }); });
double mx_12346 = ({ Value t7211 = ({ const Value t7209 = X_12340; ({ const Value t7210[] = {Value(function(w603, "", 2, {}, 2))}; invoke(t7209, NM(429), SITE(4540), t7210, uint32_t(1)); }); }); (num(t7211) / num(lengthOf(l_12339, SITE(4541)))); }); double my_12347 = ({ Value t7214 = ({ const Value t7212 = Y_12341; ({ const Value t7213[] = {Value(function(w604, "", 2, {}, 2))}; invoke(t7212, NM(429), SITE(4542), t7213, uint32_t(1)); }); }); (num(t7214) / num(lengthOf(l_12339, SITE(4543)))); });
double sx_12348 = 0.0; double sy_12349 = 0.0;
for (Walk t7215(l_12339); t7215.next();) { const Value t7216 = listOf(t7215.now()); Value x_12369 = element(t7216, 0.0); Value y_12370 = element(t7216, 1.0);
{
(void)(sx_12348 = ({ double t7217 = sx_12348; (t7217 + Jpow((num(x_12369) - mx_12346), 2.0)); }));
(void)(sy_12349 = ({ double t7219 = sy_12349; (t7219 + ({ double t7218 = (num(x_12369) - mx_12346); (t7218 * (num(y_12370) - my_12347)); })); }));
}
}
double lean5_12350 = Jmax((-0.7), Jmin(0.7, (truthy(sx_12348) ? ({ double t7220 = sy_12349; (t7220 / sx_12348); }) : 0.0))); double k_12351 = (1.0 / Jhypot(1.0, lean5_12350)); double nx_12352 = ((-lean5_12350) * k_12351); double ny_12353 = k_12351;
double lo_12354 = 1000000000.0; double hi_12355 = (-1000000000.0);
for (Walk t7221(l_12339); t7221.next();) { const Value t7222 = listOf(t7221.now()); Value x_12371 = element(t7222, 0.0); Value y_12372 = element(t7222, 1.0);
{
double v_12373 = ({ double t7223 = ((num(x_12371) - mx_12346) * nx_12352); (t7223 + ((num(y_12372) - my_12347) * ny_12353)); });
(void)(lo_12354 = Jmin(lo_12354, v_12373));
(void)(hi_12355 = Jmax(hi_12355, v_12373));
}
}
double yc_12356 = (my_12347 + ((x12_12343 - mx_12346) * lean5_12350));
(void)({ const Value t7224 = tubes2_12327; ({ const Value t7225[] = {made(SHAPE(98), {Value(Jmax(1.3, (({ double t7226 = hi_12355; (t7226 - lo_12354); }) * 0.36))), TX(60), ({ const Value t7227 = Value(function(w605, "", 1, {Value(x12_12343), Value(yc_12356)}, 2)); ({ const Value t7228[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_12343))))}; call(t7227, undefined, t7228, uint32_t(1)); }); })})}; invoke(t7224, NM(2), SITE(4544), t7225, uint32_t(1)); }); });
(void)({ const Value t7229 = tips_12326; ({ const Value t7230[] = {made(SHAPE(100), {t_12337, Value(mx_12346), Value(my_12347), Value(nx_12352), Value(ny_12353), Value(lo_12354), Value(hi_12355), Value(x02_12342), Value(x12_12343)})}; invoke(t7229, NM(2), SITE(4545), t7230, uint32_t(1)); }); });
return undefined;
}
// disc 27696
Value f721(double R5_13150, Value S37_13151, Value ctx_12832, double turn7_13145, Value tone3_12850) { Globals& G = *now_; 
(void)({ const Value t9423 = ctx_12832; invoke(t9423, NM(35), SITE(6204), nullptr, uint32_t(0)); });
(void)({ const Value t9424 = ctx_12832; ({ const Value t9425[] = {Value(turn7_13145)}; invoke(t9424, NM(629), SITE(6205), t9425, uint32_t(1)); }); });
Value g_13152 = ({ const Value t9426 = ctx_12832; ({ const Value t9427[] = {Value(0.0), Value(R5_13150), Value(0.0), Value((-R5_13150))}; invoke(t9426, NM(295), SITE(6206), t9427, uint32_t(4)); }); });
(void)({ const Value t9428 = S37_13151; ({ const Value t9429[] = {Value(function(w722, "", 2, {g_13152, S37_13151, tone3_12850}, 2))}; invoke(t9428, NM(21), SITE(6207), t9429, uint32_t(1)); }); });
(void)({ const Value t9430 = ctx_12832; invoke(t9430, NM(180), SITE(6208), nullptr, uint32_t(0)); });
(void)({ const Value t9431 = ctx_12832; ({ const Value t9432[] = {Value(0.0), Value(0.0), Value(R5_13150), Value(0.0), Value(G.TAU12_997)}; invoke(t9431, NM(196), SITE(6209), t9432, uint32_t(5)); }); });
(void)({ const Value t9433 = g_13152; set(ctx_12832, NM(27), t9433, SITE(6210)); t9433; });
(void)({ const Value t9434 = ctx_12832; invoke(t9434, NM(182), SITE(6211), nullptr, uint32_t(0)); });
(void)({ const Value t9435 = ctx_12832; invoke(t9435, NM(184), SITE(6212), nullptr, uint32_t(0)); });
(void)({ const Value t9436 = ctx_12832; invoke(t9436, NM(40), SITE(6213), nullptr, uint32_t(0)); });
return undefined;
}
// function 27997
Value w731(const Call& c) { (void)c;   const Value ctx_12832 = c.fn->held_()[0]; const Value rgb12_12870 = c.fn->held_()[1]; const Value base11_12860 = c.fn->held_()[2]; const double fin2_12847 = num(c.fn->held_()[3]); const double u_12858 = num(c.fn->held_()[4]);  Value q2_13210 = c[0]; 
return f697(q2_13210, 0.0, ctx_12832, rgb12_12870, base11_12860, fin2_12847, u_12858);
}
// function 29829
Value w790(const Call& c) { (void)c;   const double s2_13730 = num(c.fn->held_()[0]);  Value i_13731 = c[0]; 
return ({ const bool t10881 = ((equal(get(i_13731, NM(57), SITE(7338)), TX(41)) || equal(get(i_13731, NM(57), SITE(7339)), TX(42))) || ((((equal(get(i_13731, NM(57), SITE(7340)), TX(232)) || equal(get(i_13731, NM(57), SITE(7341)), TX(211))) || equal(get(i_13731, NM(57), SITE(7342)), TX(61))) || equal(get(i_13731, NM(57), SITE(7343)), TX(209))) && (std::fabs((num(get(i_13731, NM(78), SITE(7344))) - s2_13730)) < 7.0))); t10881 ? Value(t10881) : ({ const Value t10880 = ({ const Value t10879 = ({ const Value t10878 = get(i_13731, NM(76), SITE(7345)); !truthy(t10878) ? t10878 : Value(!equal(get(i_13731, NM(57), SITE(7346)), TX(204))); }); !truthy(t10879) ? t10879 : Value((s2_13730 > (num(get(i_13731, NM(78), SITE(7347))) - 20.0))); }); !truthy(t10880) ? t10880 : Value(less(Value(s2_13730), add(get(i_13731, NM(76), SITE(7348)), Value(20.0)), 0)); }); });
}
// at18 34897
Value f837(double q2_14156, double d_14157, Value hx7_14050, Value ls_14052, Value lc_14053, Value h4_14049) { 
return listed({({ Value t11890 = add(hx7_14050, Value((num(ls_14052) * q2_14156))); add(t11890, Value((num(lc_14053) * d_14157))); }), Value(({ Value t11891 = add(h4_14049, Value((num(lc_14053) * q2_14156))); (num(t11891) - (num(ls_14052) * d_14157)); }))});
}
// foil 35239
Value w855(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value it_14213 = c.fn->held_()[4]; const Value S37_14208 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7]; const Value line10_14204 = c.fn->held_()[8];   
(void)({ const Value t12231[] = {listed({listed({Value((num(x_14211) - 0.06)), Value((num(y_14212) - 0.05))}), listed({add(x_14211, Value(0.1)), Value((num(y_14212) - 0.06))}), listed({add(x_14211, Value(0.09)), add(y_14212, Value(0.07))}), listed({Value((num(x_14211) - 0.05)), add(y_14212, Value(0.08))})}), ({ const Value t12232[] = {TX(703)}; call(tint4_14203, undefined, t12232, uint32_t(1)); })}; call(area5_14206, undefined, t12231, uint32_t(2)); });
(void)({ double t12233 = (num(x_14211) - 0.035); f847(Value(t12233), Value((num(y_14212) - 0.02)), 0.1, 0.055, it_14213, Value(false), area5_14206); });
(void)({ Value t12234 = add(x_14211, Value(0.03)); f850(t12234, add(y_14212, Value(0.07)), S37_14208, tint4_14203, c2_14200, w_14201, line10_14204); });
return undefined;
}
// melon 35286
Value w864(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3];   
return ({ const Value t12292[] = {listed({listed({Value((num(x_14211) - 0.1)), add(y_14212, Value(0.06))}), listed({add(x_14211, Value(0.14)), add(y_14212, Value(0.06))}), listed({add(x_14211, Value(0.02)), Value((num(y_14212) - 0.06))})}), ({ const Value t12293[] = {TX(716)}; call(tint4_14203, undefined, t12293, uint32_t(1)); })}; call(area5_14206, undefined, t12292, uint32_t(2)); });
}
// grinder 35429
Value w905(const Call& c) { (void)c;   const Value bone2_14205 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value disc_14207 = c.fn->held_()[4]; const Value line10_14204 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7];   
(void)({ const Value t12447[] = {listed({listed({Value((num(x_14211) - 0.09)), add(y_14212, Value(0.005))}), listed({add(x_14211, Value(0.12)), Value((num(y_14212) - 0.012))})}), Value(0.062), ({ const Value t12448[] = {TX(756)}; call(tint4_14203, undefined, t12448, uint32_t(1)); })}; call(bone2_14205, undefined, t12447, uint32_t(3)); });
(void)({ Value t12450 = listed({listed({add(x_14211, Value(0.05)), add(y_14212, Value(0.03))}), listed({add(x_14211, Value(0.06)), add(y_14212, Value(0.1))})}); f848(t12450, 0.026, ({ const Value t12449[] = {TX(84)}; call(tint4_14203, undefined, t12449, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ const Value t12451[] = {add(x_14211, Value(0.135)), Value((num(y_14212) - 0.022)), Value(0.034), ({ const Value t12452[] = {TX(757)}; call(tint4_14203, undefined, t12452, uint32_t(1)); })}; call(disc_14207, undefined, t12451, uint32_t(4)); });
(void)({ Value t12454 = listed({listed({add(x_14211, Value(0.085)), Value((num(y_14212) - 0.056))}), listed({add(x_14211, Value(0.2)), Value((num(y_14212) - 0.062))})}); f848(t12454, 0.014, ({ const Value t12453[] = {TX(758)}; call(tint4_14203, undefined, t12453, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12456 = listed({listed({Value((num(x_14211) - 0.09)), y_14212}), listed({Value((num(x_14211) - 0.2)), Value((num(y_14212) - 0.12))}), listed({Value((num(x_14211) - 0.3)), Value((num(y_14212) - 0.4))})}); f848(t12456, 0.012, ({ const Value t12455[] = {TX(759)}; call(tint4_14203, undefined, t12455, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// surf 35559
Value w939(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14200 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value it_14213 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ const Value t12626 = c2_14200; invoke(t12626, NM(180), SITE(8375), nullptr, uint32_t(0)); });
(void)({ const Value t12627 = c2_14200; ({ const Value t12628[] = {add(x_14211, Value(0.02)), add(y_14212, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU16_1298)}; invoke(t12627, NM(181), SITE(8376), t12628, uint32_t(7)); }); });
(void)({ const Value t12629 = it_14213; set(c2_14200, NM(27), t12629, SITE(8377)); t12629; });
(void)({ const Value t12630 = c2_14200; invoke(t12630, NM(182), SITE(8378), nullptr, uint32_t(0)); });
(void)({ const Value t12631 = line10_14204; set(c2_14200, NM(179), t12631, SITE(8379)); t12631; });
(void)({ const double t12632 = (0.8 * num(w_14201)); set(c2_14200, NM(183), Value(t12632), SITE(8380)); t12632; });
(void)({ const Value t12633 = c2_14200; invoke(t12633, NM(184), SITE(8381), nullptr, uint32_t(0)); });
return undefined;
}
// toe 36164
Value f958(Value l_14504, Value q2_14298, Box* c2_14292, Value suit2_14312, Value L42_14321, bool close3_14309, double down5_14338, Value o_14297, Value base11_14315) { Globals& G = *now_; 
const Value t13392 = listOf(element(get(l_14504, NM(254), SITE(8805)), 4.0)); Value fx2_14505 = element(t13392, 0.0); Value fy2_14506 = element(t13392, 1.0); Value w_14507 = element(get(l_14504, NM(4), SITE(8806)), 4.0);
if (truthy(get(q2_14298, NM(955), SITE(8807)))) {
{
(void)({ const Value t13393 = c2_14292->v; invoke(t13393, NM(180), SITE(8808), nullptr, uint32_t(0)); });
(void)({ const Value t13394 = c2_14292->v; ({ const Value t13395[] = {add(fx2_14505, Value(0.022)), add(fy2_14506, Value(0.004)), Value((num(w_14507) * 1.5)), Value((num(w_14507) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t13394, NM(181), SITE(8809), t13395, uint32_t(7)); }); });
(void)({ Value t13398 = c2_14292->v; ({ const Value t13397 = (truthy(suit2_14312) ? get(suit2_14312, NM(718), SITE(8810)) : (truthy(get(l_14504, NM(363), SITE(8811))) ? ({ const Value t13396[] = {L42_14321, TX(814), Value(0.34)}; call(G.blend3_1335, undefined, t13396, uint32_t(3)); }) : L42_14321)); set(t13398, NM(27), t13397, SITE(8812)); t13397; }); });
(void)({ const Value t13399 = c2_14292->v; invoke(t13399, NM(182), SITE(8813), nullptr, uint32_t(0)); });
if (((close3_14309 && !truthy(get(l_14504, NM(363), SITE(8814)))) && !truthy(suit2_14312))) {
{
(void)({ const Value t13400 = c2_14292->v; invoke(t13400, NM(180), SITE(8815), nullptr, uint32_t(0)); });
for (Walk t13401(listed({Value(0.0), Value(0.032)})); t13401.next();) { Value d_14509 = t13401.now();
{
(void)({ const Value t13402 = c2_14292->v; ({ const Value t13403[] = {add(add(fx2_14505, d_14509), Value(0.012)), add(fy2_14506, Value(0.012))}; invoke(t13402, NM(187), SITE(8816), t13403, uint32_t(2)); }); });
(void)({ const Value t13404 = c2_14292->v; ({ const Value t13405[] = {add(add(fx2_14505, d_14509), Value(0.022)), Value((num(fy2_14506) - 0.016))}; invoke(t13404, NM(186), SITE(8817), t13405, uint32_t(2)); }); });
}
}
(void)({ const Value t13406 = TX(843); set(c2_14292->v, NM(179), t13406, SITE(8818)); t13406; });
(void)({ const double t13407 = 0.008; set(c2_14292->v, NM(183), Value(t13407), SITE(8819)); t13407; });
(void)({ const Value t13408 = c2_14292->v; invoke(t13408, NM(184), SITE(8820), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_14508 = (less(fy2_14506, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t13409 = c2_14292->v; invoke(t13409, NM(35), SITE(8821), nullptr, uint32_t(0)); });
(void)({ const Value t13410 = c2_14292->v; ({ const Value t13411[] = {fx2_14505, fy2_14506}; invoke(t13410, NM(201), SITE(8822), t13411, uint32_t(2)); }); });
(void)({ const Value t13412 = c2_14292->v; ({ const Value t13413[] = {Value((truthy(down5_14338) ? (-1.2) : up6_14508))}; invoke(t13412, NM(629), SITE(8823), t13413, uint32_t(1)); }); });
(void)({ const Value t13414 = c2_14292->v; invoke(t13414, NM(180), SITE(8824), nullptr, uint32_t(0)); });
(void)({ const Value t13415 = c2_14292->v; ({ const Value t13416[] = {Value(((-num(w_14507)) * 0.85)), Value(0.035)}; invoke(t13415, NM(187), SITE(8825), t13416, uint32_t(2)); }); });
(void)({ const Value t13417 = c2_14292->v; ({ const Value t13418[] = {Value((num(w_14507) * 0.8)), Value(0.035)}; invoke(t13417, NM(186), SITE(8826), t13418, uint32_t(2)); }); });
(void)({ const Value t13419 = c2_14292->v; ({ const Value t13420[] = {Value((num(w_14507) * 1.55)), Value((-0.02))}; invoke(t13419, NM(186), SITE(8827), t13420, uint32_t(2)); }); });
(void)({ const Value t13421 = c2_14292->v; ({ const Value t13422[] = {Value(((-num(w_14507)) * 1.05)), Value((-0.02))}; invoke(t13421, NM(186), SITE(8828), t13422, uint32_t(2)); }); });
(void)({ const Value t13423 = c2_14292->v; invoke(t13423, NM(185), SITE(8829), nullptr, uint32_t(0)); });
(void)({ Value t13429 = c2_14292->v; ({ const Value t13428 = (truthy(suit2_14312) ? get(suit2_14312, NM(718), SITE(8830)) : (truthy(({ const Value t13427 = get(o_14297, NM(318), SITE(8833)); !truthy(t13427) ? t13427 : get(q2_14298, NM(980), SITE(8834)); })) ? ({ const Value t13424 = o_14297; ({ const Value t13425[] = {get(q2_14298, NM(980), SITE(8831))}; invoke(t13424, NM(318), SITE(8832), t13425, uint32_t(1)); }); }) : ({ const Value t13426[] = {base11_14315, TX(844), Value(0.75)}; call(G.blend3_1335, undefined, t13426, uint32_t(3)); }))); set(t13429, NM(27), t13428, SITE(8835)); t13428; }); });
if (truthy(get(l_14504, NM(363), SITE(8836)))) {
(void)({ Value t13432 = c2_14292->v; ({ const Value t13431 = ({ const Value t13430[] = {get(c2_14292->v, NM(27), SITE(8837)), TX(814), Value(0.3)}; call(G.blend3_1335, undefined, t13430, uint32_t(3)); }); set(t13432, NM(27), t13431, SITE(8838)); t13431; }); });
}
(void)({ const Value t13433 = c2_14292->v; invoke(t13433, NM(182), SITE(8839), nullptr, uint32_t(0)); });
(void)({ const Value t13434 = c2_14292->v; invoke(t13434, NM(40), SITE(8840), nullptr, uint32_t(0)); });
return undefined;
}
Value w958(const Call& c) { (void)c; const Value q2_14298 = c.fn->held_()[0]; Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_14312 = c.fn->held_()[2]; const Value L42_14321 = c.fn->held_()[3]; const bool close3_14309 = truthy(c.fn->held_()[4]); const double down5_14338 = num(c.fn->held_()[5]); const Value o_14297 = c.fn->held_()[6]; const Value base11_14315 = c.fn->held_()[7]; return Value(f958(c[0], q2_14298, c2_14292, suit2_14312, L42_14321, close3_14309, down5_14338, o_14297, base11_14315)); }
// function 41175
Value w1157(const Call& c) { (void)c;   const Value c2_15916 = c.fn->held_()[0];   
return ({ const Value t17968 = c2_15916; invoke(t17968, NM(182), SITE(11721), nullptr, uint32_t(0)); });
}
// function 41268
Value w1180(const Call& c) { (void)c;   const Value look7_15982 = c.fn->held_()[0]; const Value K2_15970 = c.fn->held_()[1]; const Value P15_15983 = c.fn->held_()[2]; const Value r_15984 = c.fn->held_()[3];  Value B13_16035 = c[0]; 
return ({ const Value t18109 = look7_15982; ({ const Value t18110[] = {K2_15970, B13_16035, P15_15983, r_15984}; invoke(t18109, NM(771), SITE(11797), t18110, uint32_t(4)); }); });
}
// function 42749
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16575 = c[0]; 
Value l_16576 = ({ const Value t20930 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20931[] = {Value(function(w1385, "", 0, {S37_16575}, 2))}; invoke(t20930, NM(16), SITE(13598), t20931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20932 = S37_16575; ({ Arr* t20933 = array(1); spread(t20933, ({ const Value t20934 = l_16576; ({ const Value t20935[] = {Value(function(w1386, "", 2, {S37_16575}, 2))}; invoke(t20934, NM(16), SITE(13599), t20935, uint32_t(1)); }); })); const Value t20933r = invoke(t20932, NM(300), SITE(13600), t20933->a, uint32_t(t20933->n)); keep(t20933); t20933r; }); })});
for (Walk t20936(l_16576); t20936.next();) { Value a2_16579 = t20936.now();
(void)({ const double t20937 = 1.0; set(a2_16579, NM(145), Value(t20937), SITE(13601)); t20937; });
}
for (Walk t20938(listed({listed({TX(1082), Value(6.0)}), listed({TX(1138), Value(6.0)}), listed({TX(1333), Value(6.0)}), listed({TX(1308), Value(4.0)}), listed({TX(1082), Value(5.0)})})); t20938.next();) { const Value t20939 = listOf(t20938.now()); Value p_16580 = element(t20939, 0.0); Value d_16581 = element(t20939, 1.0);
(void)(co_await Each{({ const Value t20940 = S37_16575; ({ Arr* t20941 = array(1); spread(t20941, ({ const Value t20942 = l_16576; ({ const Value t20943[] = {Value(function(w1387, "", 2, {S37_16575, p_16580, d_16581}, 2))}; invoke(t20942, NM(16), SITE(13602), t20943, uint32_t(1)); }); })); const Value t20941r = invoke(t20940, NM(300), SITE(13603), t20941->a, uint32_t(t20941->n)); keep(t20941); t20941r; }); })});
}
(void)(co_await Each{({ const Value t20944 = S37_16575; ({ Arr* t20945 = array(1); spread(t20945, ({ const Value t20946 = l_16576; ({ const Value t20947[] = {Value(function(w1389, "", 1, {S37_16575}, 2))}; invoke(t20946, NM(16), SITE(13604), t20947, uint32_t(1)); }); })); const Value t20945r = invoke(t20944, NM(300), SITE(13605), t20945->a, uint32_t(t20945->n)); keep(t20945); t20945r; }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43335
Value w1468(const Call& c) { (void)c;     Value a2_16771 = c[0]; 
return Value(({ const double t22405 = 1.0; set(a2_16771, NM(854), Value(t22405), SITE(14553)); t22405; }));
}
// function 43792
static Sleeper g1508(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16859 = c[0]; 
(void)({ const bool t23196 = true; set(S37_16859, NM(326), Value(t23196), SITE(15127)); t23196; });
Value e_16860 = ({ const Value t23197 = S37_16859; ({ const Value t23198[] = {TX(1508), null, made(SHAPE(318), {Value((num(element(get(S37_16859, NM(348), SITE(15128)), 0.0)) - 5.0)), get(S37_16859, NM(139), SITE(15129)), Value(5.0)})}; invoke(t23197, NM(1092), SITE(15130), t23198, uint32_t(3)); }); }); Value k_16861 = ({ const Value t23199 = S37_16859; ({ const Value t23200[] = {TX(1509), null, made(SHAPE(318), {Value((num(element(get(S37_16859, NM(348), SITE(15131)), 0.0)) - 8.0)), Value((num(get(S37_16859, NM(139), SITE(15132))) - 0.3)), Value(3.0)})}; invoke(t23199, NM(1092), SITE(15133), t23200, uint32_t(3)); }); }); Value l_16862 = ({ const Value t23201[] = {S37_16859, TX(1035), Value(3.0), TX(9)}; call(G.group3_1592, undefined, t23201, uint32_t(4)); });
(void)({ const Value t23202 = S37_16859; ({ const Value t23203[] = {({ const Value t23204 = S37_16859; ({ Arr* t23205 = array(1); spread(t23205, ({ const Value t23206 = l_16862; ({ const Value t23207[] = {Value(function(w1509, "", 2, {S37_16859}, 2))}; invoke(t23206, NM(16), SITE(15134), t23207, uint32_t(1)); }); })); const Value t23205r = invoke(t23204, NM(300), SITE(15135), t23205->a, uint32_t(t23205->n)); keep(t23205); t23205r; }); })}; invoke(t23202, NM(343), SITE(15136), t23203, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23208 = S37_16859; ({ const Value t23209[] = {({ const Value t23210 = e_16860; ({ const Value t23211[] = {Value((num(get(S37_16859, NM(7), SITE(15137))) - 1.0)), get(S37_16859, NM(139), SITE(15138)), made(SHAPE(258), {Value(1.1)})}; invoke(t23210, NM(1089), SITE(15139), t23211, uint32_t(3)); }); }), ({ const Value t23212 = k_16861; ({ const Value t23213[] = {Value((num(get(S37_16859, NM(7), SITE(15140))) - 4.4)), Value((num(get(S37_16859, NM(139), SITE(15141))) - 0.3)), made(SHAPE(258), {Value(1.1)})}; invoke(t23212, NM(1089), SITE(15142), t23213, uint32_t(3)); }); })}; invoke(t23208, NM(300), SITE(15143), t23209, uint32_t(2)); }); })});
(void)({ const Value t23214 = S37_16859; ({ const Value t23215[] = {TX(1508), Value((-6.0)), e_16860}; invoke(t23214, NM(1075), SITE(15144), t23215, uint32_t(3)); }); });
(void)({ const double t23216 = 0.7; set(e_16860, NM(950), Value(t23216), SITE(15145)); t23216; });
(void)({ const Value t23217 = S37_16859; ({ const Value t23218[] = {TX(1341), Value((-16.0)), e_16860}; invoke(t23217, NM(1075), SITE(15146), t23218, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23219 = S37_16859; ({ const Value t23220[] = {Value(6.0)}; invoke(t23219, NM(1030), SITE(15147), t23220, uint32_t(1)); }); })});
(void)({ const double t23221 = 0.8; set(k_16861, NM(950), Value(t23221), SITE(15148)); t23221; });
(void)(co_await Each{({ const Value t23222 = S37_16859; ({ const Value t23223[] = {Value(5.0)}; invoke(t23222, NM(1030), SITE(15149), t23223, uint32_t(1)); }); })});
(void)({ const double t23225 = ({ const double t23224 = 0.0; set(k_16861, NM(950), Value(t23224), SITE(15150)); t23224; }); set(e_16860, NM(950), Value(t23225), SITE(15151)); t23225; });
(void)({ const Value t23226 = S37_16859; ({ const Value t23227[] = {TX(1508), Value((-8.0)), e_16860}; invoke(t23226, NM(1075), SITE(15152), t23227, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23228 = S37_16859; ({ Arr* t23229 = array(3); t23229->push(({ const Value t23230 = Value(function(w1511, "", 0, {e_16860, S37_16859}, 0)); call(t23230, undefined, nullptr, uint32_t(0)); })); t23229->push(({ const Value t23231 = Value(function(w1512, "", 0, {k_16861, S37_16859}, 0)); call(t23231, undefined, nullptr, uint32_t(0)); })); spread(t23229, ({ const Value t23232 = l_16862; ({ const Value t23233[] = {Value(function(w1513, "", 1, {S37_16859}, 2))}; invoke(t23232, NM(16), SITE(15153), t23233, uint32_t(1)); }); })); const Value t23229r = invoke(t23228, NM(300), SITE(15154), t23229->a, uint32_t(t23229->n)); keep(t23229); t23229r; }); })});
co_return undefined;
}
Value w1508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44526
Value w1600(const Call& c) { (void)c;   const Value S37_17081 = c.fn->held_()[0];  Value i_17085 = c[0]; 
Value a2_17086 = ({ const Value t24692 = S37_17081; ({ const Value t24693[] = {({ const Value t24694 = S37_17081; ({ const Value t24695[] = {TX(1023), TX(1246), TX(1069)}; invoke(t24694, NM(1090), SITE(16088), t24695, uint32_t(3)); }); }), TX(13)}; invoke(t24692, NM(1091), SITE(16089), t24693, uint32_t(2)); }); });
(void)({ const Value t24696 = a2_17086; const Value t24698 = get(t24696, NM(7), SITE(16090)); const double t24699 = (num(t24698) - (num(i_17085) * 1.8)); set(t24696, NM(7), Value(t24699), SITE(16091)); t24699; });
(void)({ const double t24700 = 4.0; set(a2_17086, NM(104), Value(t24700), SITE(16092)); t24700; });
(void)({ const Value t24701 = (truthy(i_17085) ? TX(1580) : TX(1203)); set(a2_17086, NM(105), t24701, SITE(16093)); t24701; });
return a2_17086;
}
// function 46753
static Sleeper g1720(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17498 = c[0]; 
Value r_17499 = ({ const Value t27203 = S37_17498; ({ const Value t27204[] = {TX(1631), Value((num(element(get(S37_17498, NM(348), SITE(17721)), 0.0)) - 2.0)), get(S37_17498, NM(139), SITE(17722)), made(SHAPE(260), {Value(1.0)})}; invoke(t27203, NM(719), SITE(17723), t27204, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27205 = S37_17498; ({ const Value t27206[] = {r_17499, get(S37_17498, NM(7), SITE(17724)), Value(0.9)}; invoke(t27205, NM(1137), SITE(17725), t27206, uint32_t(3)); }); })});
Box* t_17500 = box(Value(0.0));
(void)({ const Value t27207 = S37_17498; ({ const Value t27208[] = {({ const Value t27209 = Value(function(w1721, "", 0, {r_17499, Value(reinterpret_cast<uint64_t>(t_17500), 0), S37_17498}, 0)); call(t27209, undefined, nullptr, uint32_t(0)); })}; invoke(t27207, NM(343), SITE(17726), t27208, uint32_t(1)); }); });
Value a2_17501 = ({ const Value t27210 = S37_17498; ({ const Value t27211[] = {TX(1030), TX(9)}; invoke(t27210, NM(1091), SITE(17727), t27211, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27212 = a2_17501; ({ const Value t27213[] = {add(get(S37_17498, NM(7), SITE(17728)), Value(0.9)), get(S37_17498, NM(139), SITE(17729)), G.slow3_1619}; invoke(t27212, NM(1089), SITE(17730), t27213, uint32_t(3)); }); })});
(void)({ const double t27214 = (-1.0); set(a2_17501, NM(145), Value(t27214), SITE(17731)); t27214; });
(void)(co_await Each{({ const Value t27215 = a2_17501; ({ const Value t27216[] = {TX(1113), Value(2.5)}; invoke(t27215, NM(1093), SITE(17732), t27216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27217 = a2_17501; ({ const Value t27218[] = {TX(1472), Value(5.0)}; invoke(t27217, NM(1093), SITE(17733), t27218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27219 = a2_17501; ({ const Value t27220[] = {TX(1346), Value(2.0)}; invoke(t27219, NM(1093), SITE(17734), t27220, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27221 = a2_17501; ({ const Value t27222[] = {TX(1504), Value(1.6)}; invoke(t27221, NM(1093), SITE(17735), t27222, uint32_t(2)); }); })});
(void)({ const bool t27223 = true; set(r_17499, NM(508), Value(t27223), SITE(17736)); t27223; });
(void)(co_await Each{({ const Value t27224 = S37_17498; ({ const Value t27225[] = {({ const Value t27226 = S37_17498; ({ const Value t27227[] = {r_17499, add(element(get(S37_17498, NM(348), SITE(17737)), 1.0), Value(2.0)), Value(1.5)}; invoke(t27226, NM(1137), SITE(17738), t27227, uint32_t(3)); }); }), ({ const Value t27228 = Value(function(w1722, "", 0, {a2_17501}, 0)); call(t27228, undefined, nullptr, uint32_t(0)); })}; invoke(t27224, NM(300), SITE(17739), t27225, uint32_t(2)); }); })});
(void)({ const bool t27229 = true; set(r_17499, NM(1097), Value(t27229), SITE(17740)); t27229; });
co_return undefined;
}
Value w1720(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1720(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46811
static Sleeper g1730(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17509 = c.fn->held_()[0]; const Value c2_17512 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27340 = S37_17509; ({ const Value t27341[] = {Value(3.0)}; invoke(t27340, NM(1030), SITE(17819), t27341, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27342 = c2_17512; ({ const Value t27343[] = {TX(1300), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t27342, NM(1093), SITE(17820), t27343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27344 = c2_17512; ({ const Value t27345[] = {TX(1318), Value(4.0)}; invoke(t27344, NM(1093), SITE(17821), t27345, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47033
Value w1770(const Call& c) { (void)c;     Value a2_17607 = c[0]; 
return ({ const Value t27877 = a2_17607; ({ const Value t27878[] = {TX(1033), Value(4.0)}; invoke(t27877, NM(1093), SITE(18176), t27878, uint32_t(2)); }); });
}
// reach4 50530
Value f1839(Value B13_18106) { 
double len3_18107 = 0.0; double wide4_18108 = 0.0;
{ double j_18109 = 0.0;
for (; (j_18109 < 16.0); (void)(j_18109 = (j_18109 + 4.0))) {
{
(void)(len3_18107 = ({ double t29121 = len3_18107; Jmax(t29121, (({ double t29120 = std::fabs(num(element(B13_18106, (j_18109 + 1.0)))); (t29120 + (num(element(B13_18106, (j_18109 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_18108 = ({ double t29123 = wide4_18108; Jmax(t29123, (({ double t29122 = std::fabs(num(element(B13_18106, j_18109))); (t29122 + (num(element(B13_18106, (j_18109 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_18107), Value(wide4_18108)});
}
// f3 51799
Value w1855(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18404 = c.fn->held_()[0]; const double W9_18375 = num(c.fn->held_()[1]); const double e_18405 = num(c.fn->held_()[2]); const Value kind3_18368 = c.fn->held_()[3];  Value x_18406 = c[0]; Value y_18407 = c[1]; 
(void)({ const Value t29573[] = {x_18406, y_18407}; call(q2_18404, undefined, t29573, uint32_t(2)); });
(void)(G.A_1748 = Value(({ Value t29579 = G.A_1748; (num(t29579) * ({ double t29578 = ({ Value t29576 = ({ const Value t29574[] = {Value(Jmin(num(x_18406), (W9_18375 - num(x_18406)))), Value(0.0), Value((e_18405 * W9_18375))}; call(G.ease_263, undefined, t29574, uint32_t(3)); }); (num(t29576) * (1.0 - num(({ const Value t29575[] = {y_18407, Value(0.9), Value(0.995)}; call(G.ease_263, undefined, t29575, uint32_t(3)); })))); }); (t29578 * num((((equal(kind3_18368, TX(1701)) || equal(kind3_18368, TX(1702))) || equal(kind3_18368, TX(707))) ? Value(1.0) : ({ const Value t29577[] = {y_18407, Value(0.0), Value(0.05)}; call(G.ease_263, undefined, t29577, uint32_t(3)); })))); })); })));
return undefined;
}
// thick 57283
double f1957(Value X_19467, Value sd_19411, Box* e_19465) { Globals& G = *now_; 
return Jmax(0.0, ({ double t31814 = (0.08 + (0.24 * num(({ const Value t31810[] = {sd_19411, Value((1094.0 + double(i32(num(e_19465->v)) & i32(3.0)))), Value(({ double t31811 = (num(X_19467) / 5.5); (t31811 + (num(e_19465->v) * 2.0)); }))}; call(G.noise_265, undefined, t31810, uint32_t(3)); })))); (t31814 + (0.05 * num(({ const Value t31812[] = {sd_19411, Value(1098.0), ({ double t31813 = (num(X_19467) / 0.9); add(Value(t31813), e_19465->v); })}; call(G.noise_265, undefined, t31812, uint32_t(3)); })))); }));
}
// r 58795
Value f2103(double q3_20493, Value LT_20384, double j0_20486, double i0_20485, Value n3_20484) { Globals& G = *now_; 
return ({ const Value t33578[] = {element(LT_20384, (j0_20486 + q3_20493)), element(LT_20384, (i0_20485 + q3_20493)), n3_20484}; call(G.mix3_261, undefined, t33578, uint32_t(3)); });
}
// function 61819
Value w2191(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_21105 = c.fn->held_()[0]; const Value X_21237 = c.fn->held_()[1];  Value k_21240 = c[0]; 
return ({ Value t34620 = element(lime_21105, k_21240); add(t34620, Value(({ double t34619 = ((140.0 - num(element(lime_21105, k_21240))) * 0.5); (t34619 * num(({ const Value t34618[] = {Value((num(X_21237) / 90.0))}; call(G.clamp4_260, undefined, t34618, uint32_t(1)); }))); }))); });
}
// function 64130
Value w2290(const Call& c) { (void)c;   const double lit8_22245 = num(c.fn->held_()[0]);  Value v2_22320 = c[0]; 
return Value(((num(v2_22320) * lit8_22245) * 0.72));
}
// function 64810
Value w2351(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22771 = c.fn->held_()[0]; Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_22772 = c.fn->held_()[2]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_22793 = c[0]; 
if (truthy(get(element(l_22771, i_22793), NM(273), SITE(24574)))) {
{
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38568 = WX_21719->v; ({ const Value t38569[] = {element(l_22771, add(i_22793, Value(1.0))), element(l_22771, add(i_22793, Value(4.0))), name_22772}; invoke(t38568, NM(476), SITE(24575), t38569, uint32_t(3)); }); }));
}
for (Walk t38570(get(element(l_22771, i_22793), NM(273), SITE(24576))); t38570.next();) { Value q2_22794 = t38570.now();
(void)({ const Value t38571[] = {c2_21661->v, q2_22794, element(l_22771, add(i_22793, Value(1.0))), element(l_22771, add(i_22793, Value(2.0))), element(l_22771, add(i_22793, Value(3.0)))}; call(G.poly_2206, undefined, t38571, uint32_t(5)); });
}
}
}
return undefined;
}
// w2 65416
double f2388(double k2_23088, double m3_22947) { 
return ((3.4 - (2.5 * k2_23088)) * m3_22947);
}
// function 66583
Value w2479(const Call& c) { (void)c;   Box* X_23678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_23684 = c[0]; 
return Value((equal(get(q2_23684, NM(57), SITE(26079)), TX(61)) && (std::fabs(({ Value t41146 = get(q2_23684, NM(78), SITE(26080)); (num(t41146) - num(X_23678->v)); })) < 14.0)));
}
// pump 66719
Value f2482(double x_23724, Value y_23725, Value a2_23726, Box* c2_21661) { Globals& G = *now_; 
(void)({ Value t41199 = c2_21661->v; ({ const Value t41198 = ({ const Value t41197[] = {G.WHITE11_2166, a2_23726}; call(G.css2_2023, undefined, t41197, uint32_t(2)); }); set(t41199, NM(27), t41198, SITE(26109)); t41198; }); });
(void)({ const Value t41200 = c2_21661->v; ({ const Value t41201[] = {Value((x_23724 - 3.0)), Value((num(y_23725) - 5.0)), Value(5.4), Value(10.0)}; invoke(t41200, NM(46), SITE(26110), t41201, uint32_t(4)); }); });
(void)({ const Value t41202 = TX(1990); set(c2_21661->v, NM(27), t41202, SITE(26111)); t41202; });
(void)({ const Value t41203 = c2_21661->v; ({ const Value t41204[] = {Value((x_23724 - 2.0)), Value((num(y_23725) - 3.8)), Value(3.4), Value(2.6)}; invoke(t41203, NM(46), SITE(26112), t41204, uint32_t(4)); }); });
(void)({ Value t41207 = c2_21661->v; ({ const Value t41206 = ({ const Value t41205[] = {G.WHITE11_2166, a2_23726}; call(G.css2_2023, undefined, t41205, uint32_t(2)); }); set(t41207, NM(179), t41206, SITE(26113)); t41206; }); });
(void)({ const double t41208 = 1.0; set(c2_21661->v, NM(183), Value(t41208), SITE(26114)); t41208; });
(void)({ const Value t41209 = c2_21661->v; invoke(t41209, NM(180), SITE(26115), nullptr, uint32_t(0)); });
(void)({ const Value t41210 = c2_21661->v; ({ const Value t41211[] = {Value((x_23724 + 2.4)), add(y_23725, Value(1.0))}; invoke(t41210, NM(187), SITE(26116), t41211, uint32_t(2)); }); });
(void)({ const Value t41212 = c2_21661->v; ({ const Value t41213[] = {Value((x_23724 + 4.0)), add(y_23725, Value(1.0))}; invoke(t41212, NM(186), SITE(26117), t41213, uint32_t(2)); }); });
(void)({ const Value t41214 = c2_21661->v; ({ const Value t41215[] = {Value((x_23724 + 4.0)), Value((num(y_23725) - 3.0))}; invoke(t41214, NM(186), SITE(26118), t41215, uint32_t(2)); }); });
(void)({ const Value t41216 = c2_21661->v; ({ const Value t41217[] = {Value((x_23724 + 3.0)), Value((num(y_23725) - 4.4))}; invoke(t41216, NM(186), SITE(26119), t41217, uint32_t(2)); }); });
(void)({ const Value t41218 = c2_21661->v; invoke(t41218, NM(184), SITE(26120), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 63047
Value f2549(Value z_24122, Value q2_24123, Box* ground7_21754, Box* L5_21718, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; if (missing(q2_24123)) q2_24123 = ground7_21754->v; 
return ({ const Value t42150[] = {q2_24123, get(L5_21718->v, NM(363), SITE(26671)), Value(f2548(z_24122, airy2_21759, L5_21718, st6_21664, here3_21689))}; call(G.mixc2_2024, undefined, t42150, uint32_t(3)); });
}
Value w2549(const Call& c) { (void)c; Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_21664 = c.fn->held_()[3]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2549(c[0], c[1], ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)); }
// groves 72573
Value f2792(Value K2_25554, Value n3_25555, Value z_25556, Value i0_25557, Value N9_25558, Value x02_25559, Value dx_25560, Value SP_25561, Value Y_25562) { Globals& G = *now_; 
const Value t44704 = K2_25554; needObject(t44704); Value c2_25563 = get(t44704, NM(160), SITE(28380)); Value css12_25564 = get(t44704, NM(263), SITE(28381)); Value L5_25565 = get(t44704, NM(192), SITE(28382)); Value sd_25566 = get(get(K2_25554, NM(150), SITE(28383)), NM(137), SITE(28384)); double m3_25567 = ({ Value t44705 = get(K2_25554, NM(202), SITE(28385)); (num(t44705) / num(add(z_25556, get(K2_25554, NM(314), SITE(28386))))); }); Value on13_25568 = ({ const Value t44706[] = {K2_25554, TX(865)}; call(G.share3_2425, undefined, t44706, uint32_t(2)); }); double doy_25569 = Jmod(num(({ Value t44707 = get(get(K2_25554, NM(150), SITE(28387)), NM(377), SITE(28388)); add(t44707, Value((num(get(get(K2_25554, NM(152), SITE(28389)), NM(153), SITE(28390))) / 24.0))); })), 365.0); Value d_25570 = Value(array());
{ double i_25572 = 0.0;
for (; less(Value(i_25572), N9_25558, 0); (i_25572 = (i_25572 + 1.0))) {
{
double X_25573 = (num(add(i0_25557, Value(i_25572))) * num(dx_25560));
(void)({ const Value t44709 = d_25570; ({ const Value t44710[] = {Value(((less(({ const Value t44714[] = {Value(X_25573)}; call(on13_25568, undefined, t44714, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t44715[] = {K2_25554, TX(2044)}; call(G.has5_2424, undefined, t44715, uint32_t(2)); }))) ? (num(({ Value t44713 = ({ const Value t44711[] = {sd_25566, add(Value(1810.0), n3_25555), Value((X_25573 / (num(z_25556) * 0.3)))}; call(G.noise_265, undefined, t44711, uint32_t(3)); }); add(t44713, Value((0.5 * num(({ const Value t44712[] = {sd_25566, add(Value(1815.0), n3_25555), Value((X_25573 / (num(z_25556) * 0.08)))}; call(G.noise_265, undefined, t44712, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t44709, NM(2), SITE(28391), t44710, uint32_t(1)); }); });
}
} }
Value q2_25571 = get(f2769(G.leaf2_2436, Value(doy_25569)), NM(1626), SITE(28392));
(void)({ const Value t44716 = c2_25563; invoke(t44716, NM(180), SITE(28393), nullptr, uint32_t(0)); });
(void)({ const Value t44717[] = {N9_25558, Value(function(w2793, "", 1, {d_25570}, 2)), Value(function(w2794, "", 2, {c2_25563, x02_25559, SP_25561, Y_25562, d_25570, sd_25566, i0_25557, Value(m3_25567), z_25556}, 2))}; call(G.runs2_2441, undefined, t44717, uint32_t(3)); });
(void)({ const Value t44725 = ({ const Value t44718[] = {({ const Value t44719 = K2_25554; ({ const Value t44720[] = {z_25556, ({ const Value t44721 = K2_25554; ({ const Value t44722[] = {({ const Value t44723 = L5_25565; ({ const Value t44724[] = {q2_25571}; invoke(t44723, NM(297), SITE(28394), t44724, uint32_t(1)); }); }), Value(0.5)}; invoke(t44721, NM(310), SITE(28395), t44722, uint32_t(2)); }); })}; invoke(t44719, NM(313), SITE(28396), t44720, uint32_t(2)); }); }), Value(0.9)}; call(css12_25564, undefined, t44718, uint32_t(2)); }); set(c2_25563, NM(27), t44725, SITE(28397)); t44725; });
(void)({ const Value t44726 = c2_25563; invoke(t44726, NM(182), SITE(28398), nullptr, uint32_t(0)); });
return undefined;
}
// has 73070
Value w2842(const Call& c) { (void)c;     Value R5_25860 = c[0]; 
return get(R5_25860, NM(779), SITE(28765));
}
// eyes 79257
Value f2932(Value K2_26479, Value q2_26480, Value T6_26481, double r_26482, double h4_26483) { Globals& G = *now_; 
Value see3_26484 = ({ const Value t46746 = get(K2_26479, NM(192), SITE(29606)); ({ const Value t46747[] = {({ const Value t46748 = T6_26481; ({ const Value t46749[] = {Value(89.0)}; invoke(t46748, NM(158), SITE(29607), t46749, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t46746, NM(132), SITE(29608), t46747, uint32_t(4)); }); });
if (less(see3_26484, Value(0.01), 0)) {
return undefined;
}
{ double j_26485 = 0.0;
for (; (j_26485 < 2.0); (j_26485 = (j_26485 + 1.0))) {
{
Value P15_26486 = ({ const Value t46751[] = {K2_26479, ({ Value t46754 = get(q2_26480, NM(78), SITE(29609)); add(t46754, Value(((r_26482 * (num(({ const Value t46752 = T6_26481; ({ const Value t46753[] = {Value((90.0 + j_26485))}; invoke(t46752, NM(158), SITE(29610), t46753, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_26480, NM(139), SITE(29611))}; call(G.spot_2624, undefined, t46751, uint32_t(3)); });
if ((std::sin(({ double t46755 = (num(get(K2_26479, NM(154), SITE(29612))) * 0.7); (t46755 + (j_26485 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t46756(listed({Value(0.0), Value(0.14)})); t46756.next();) { Value a2_26487 = t46756.now();
{
(void)({ Value t46760 = get(K2_26479, NM(160), SITE(29614)); ({ const Value t46759 = ({ const Value t46757 = K2_26479; ({ const Value t46758[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_26484)))}; invoke(t46757, NM(263), SITE(29613), t46758, uint32_t(2)); }); }); set(t46760, NM(27), t46759, SITE(29615)); t46759; }); });
(void)({ const Value t46761 = get(K2_26479, NM(160), SITE(29616)); ({ const Value t46762[] = {({ const Value t46763 = P15_26486; ({ const Value t46764[] = {a2_26487}; invoke(t46763, NM(114), SITE(29617), t46764, uint32_t(1)); }); }), ({ const Value t46765 = P15_26486; ({ const Value t46766[] = {Value(h4_26483)}; invoke(t46765, NM(271), SITE(29618), t46766, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t46761, NM(46), SITE(29619), t46762, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// P15 80304
Value f2970(Value l_26748, Value c2_26719, Value x_26738, double m3_26739, Value PY_26731, Value base11_26740, double z_26734) { 
(void)({ const Value t47419 = l_26748; ({ const Value t47420[] = {Value(function(w2971, "", 2, {c2_26719, x_26738, Value(m3_26739), PY_26731, base11_26740, Value(z_26734)}, 2))}; invoke(t47419, NM(21), SITE(30010), t47420, uint32_t(1)); }); });
return undefined;
}
// bazaar 81132
Value f2998(Value K2_26986, Value P15_26987, Value r_26988, Value mat5_26989, Value i_26990, Value W9_26991, Value X_26992, Value kind3_26993) { Globals& G = *now_; if (missing(kind3_26993)) kind3_26993 = TX(2123); 
const Value t47767 = K2_26986; needObject(t47767); Value L5_26994 = get(t47767, NM(192), SITE(30265)); Value w_26995 = add(W9_26991, Value(0.03)); Value u_26996 = ({ const Value t47768[] = {Value(1.0)}; call(r_26988, undefined, t47768, uint32_t(1)); }); Value q2_26997 = ({ Value t47770 = G.STRONG_2621; element(t47770, double(i32((num(({ const Value t47769[] = {Value(2.0)}; call(r_26988, undefined, t47769, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_26998 = ({ Value t47774 = G.STRONG_2621; element(t47774, Jmod(({ double t47773 = (double(i32((num(({ const Value t47771[] = {Value(2.0)}; call(r_26988, undefined, t47771, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t47773 + double(i32((num(({ const Value t47772[] = {Value(3.0)}; call(r_26988, undefined, t47772, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_26999 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27000 = less(get(P15_26987, NM(265), SITE(30266)), Value(4.0), 1); Value name_27002 = ({ const Value t47775[] = {({ const Value t47777 = ({ const Value t47776[] = {get(K2_26986, NM(150), SITE(30267)), X_26992, TX(2119)}; call(G.wordAt_349, undefined, t47776, uint32_t(3)); }); truthy(t47777) ? t47777 : listed({TX(2120)}); }), i_26990}; call(G.pickOf_351, undefined, t47775, uint32_t(2)); });
(void)({ const Value t47778 = P15_26987; ({ const Value t47779[] = {Value(0.0), Value(0.0), w_26995, Value(0.16), ({ const Value t47780[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_26989, undefined, t47780, uint32_t(1)); })}; invoke(t47778, NM(113), SITE(30268), t47779, uint32_t(5)); }); });
if (less(u_26996, Value(0.4), 0)) {
{
double H6_27019 = (6.8 + (0.5 * num(({ const Value t47781[] = {Value(4.0)}; call(r_26988, undefined, t47781, uint32_t(1)); })))); double n3_27020 = 2.0;
(void)({ const Value t47782 = P15_26987; ({ const Value t47783[] = {Value(0.0), Value(0.1), w_26995, Value(H6_27019), ({ const Value t47784[] = {q2_26997}; call(mat5_26989, undefined, t47784, uint32_t(1)); })}; invoke(t47782, NM(113), SITE(30269), t47783, uint32_t(5)); }); });
(void)({ const Value t47785 = P15_26987; ({ const Value t47786[] = {Value(0.0), Value(0.1), w_26995, Value(0.9), ({ const Value t47787[] = {q22_26998}; call(mat5_26989, undefined, t47787, uint32_t(1)); }), Value(false)}; invoke(t47785, NM(113), SITE(30270), t47786, uint32_t(6)); }); });
{ double e_27021 = 0.0;
for (; (e_27021 < n3_27020); (e_27021 = (e_27021 + 1.0))) {
(void)({ double t47789 = ((num(w_26995) * (e_27021 + 0.16)) / n3_27020); double t47790 = ((num(w_26995) / n3_27020) * 0.7); f3001(t47789, t47790, 2.4, e_27021, P15_26987, K2_26986, L5_26994, r_26988, big4_27000, mat5_26989, q22_26998, i_26990); });
} }
(void)({ const Value t47791 = P15_26987; ({ const Value t47792[] = {Value((-0.4)), Value(3.05), add(w_26995, Value(0.8)), Value(0.28), ({ const Value t47793[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_26989, undefined, t47793, uint32_t(1)); })}; invoke(t47791, NM(113), SITE(30271), t47792, uint32_t(5)); }); });
(void)({ const Value t47794 = P15_26987; ({ const Value t47795[] = {({ const Value t47796 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47797[] = {Value(function(w3004, "", 1, {w_26995}, 2))}; invoke(t47796, NM(16), SITE(30272), t47797, uint32_t(1)); }); }), ({ const Value t47798[] = {pale2_26999}; call(mat5_26989, undefined, t47798, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_26987, NM(265), SITE(30273))))))}; invoke(t47794, NM(276), SITE(30274), t47795, uint32_t(3)); }); });
(void)({ const Value t47799 = P15_26987; ({ const Value t47800[] = {Value(0.2), Value(3.42), Value((num(w_26995) - 0.4)), Value(0.92), ({ const Value t47801[] = {pale2_26999}; call(mat5_26989, undefined, t47801, uint32_t(1)); })}; invoke(t47799, NM(113), SITE(30275), t47800, uint32_t(5)); }); });
(void)({ double t47802 = (num(w_26995) / 2.0); f3000(name_27002, t47802, 3.62, 0.62, pale2_26999, (num(w_26995) * 0.9), P15_26987, K2_26986, L5_26994); });
if (big4_27000) {
(void)({ const Value t47803 = P15_26987; ({ const Value t47804[] = {({ Arr* t47805 = array(2); t47805->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_26995, Value(0.3)), Value(4.5)})})); spread(t47805, ({ const Value t47806 = global(NM(175), SITE(30276)); ({ const Value t47807[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w3005, "", 2, {w_26995}, 2))}; invoke(t47806, NM(131), SITE(30277), t47807, uint32_t(2)); }); })); Value{t47805}; }), ({ const Value t47808 = K2_26986; ({ const Value t47809[] = {({ const Value t47810 = L5_26994; ({ const Value t47811[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47810, NM(297), SITE(30278), t47811, uint32_t(1)); }); }), Value(0.55)}; invoke(t47808, NM(263), SITE(30279), t47809, uint32_t(2)); }); }), Value(0.9)}; invoke(t47803, NM(276), SITE(30280), t47804, uint32_t(3)); }); });
}
{ double e_27025 = 0.0;
for (; (e_27025 < 3.0); (e_27025 = (e_27025 + 1.0))) {
{
double a2_27026 = (num(w_26995) * (0.1 + (0.3 * e_27025)));
(void)({ const Value t47813 = P15_26987; ({ const Value t47814[] = {Value(a2_27026), Value(4.75), Value(1.1), Value(1.25), ({ const Value t47815[] = {K2_26986, ({ const Value t47816[] = {Value((12.0 + e_27025))}; call(r_26988, undefined, t47816, uint32_t(1)); })}; call(G.pane2_2358, undefined, t47815, uint32_t(2)); })}; invoke(t47813, NM(113), SITE(30281), t47814, uint32_t(5)); }); });
if (big4_27000) {
(void)({ const Value t47817 = P15_26987; ({ const Value t47818[] = {listed({listed({listed({Value((a2_27026 + 0.55)), Value(4.75)}), listed({Value((a2_27026 + 0.55)), Value(6.0)})})}), ({ const Value t47819[] = {pale2_26999}; call(mat5_26989, undefined, t47819, uint32_t(1)); }), Value(0.9)}; invoke(t47817, NM(276), SITE(30282), t47818, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t47820 = P15_26987; ({ const Value t47821[] = {listed({listed({Value((-0.2)), Value(H6_27019)}), listed({Value((-0.2)), Value((H6_27019 + 0.5))}), listed({Value((num(w_26995) * 0.3)), Value((H6_27019 + 0.5))}), listed({Value((num(w_26995) * 0.35)), Value((H6_27019 + 1.1))}), listed({Value((num(w_26995) * 0.65)), Value((H6_27019 + 1.1))}), listed({Value((num(w_26995) * 0.7)), Value((H6_27019 + 0.5))}), listed({add(w_26995, Value(0.2)), Value((H6_27019 + 0.5))}), listed({add(w_26995, Value(0.2)), Value(H6_27019)})}), ({ const Value t47822[] = {q22_26998}; call(mat5_26989, undefined, t47822, uint32_t(1)); })}; invoke(t47820, NM(275), SITE(30283), t47821, uint32_t(2)); }); });
if (big4_27000) {
(void)({ const Value t47823 = P15_26987; ({ const Value t47824[] = {glue({Value((1950.0 + double(i32((num(({ const Value t47825[] = {Value(6.0)}; call(r_26988, undefined, t47825, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_26995) / 2.0)), Value((H6_27019 + 0.4)), Value(0.5), ({ const Value t47826 = K2_26986; ({ const Value t47827[] = {(f2999(q22_26998) ? G.WHITE14_2668 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t47826, NM(263), SITE(30284), t47827, uint32_t(2)); }); })}; invoke(t47823, NM(39), SITE(30285), t47824, uint32_t(5)); }); });
}
}
} else {
if (less(u_26996, Value(0.72), 0)) {
{
double H6_27027 = 4.3;
(void)({ const Value t47828 = P15_26987; ({ const Value t47829[] = {Value(0.0), Value(0.1), w_26995, Value(H6_27027), ({ const Value t47830[] = {q2_26997}; call(mat5_26989, undefined, t47830, uint32_t(1)); })}; invoke(t47828, NM(113), SITE(30286), t47829, uint32_t(5)); }); });
{ double e_27028 = 0.0;
for (; (e_27028 < 2.0); (e_27028 = (e_27028 + 1.0))) {
{
(void)({ double t47832 = ((num(w_26995) * (e_27028 + 0.16)) / 2.0); double t47833 = ((num(w_26995) / 2.0) * 0.68); f3001(t47832, t47833, 2.2, e_27028, P15_26987, K2_26986, L5_26994, r_26988, big4_27000, mat5_26989, q22_26998, i_26990); });
}
} }
(void)({ const Value t47834 = P15_26987; ({ const Value t47835[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_26995, Value(3.3)}), listed({add(w_26995, Value(0.5)), Value(2.7)})}), ({ const Value t47836[] = {({ Value t47838 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t47838, double(i32((num(({ const Value t47837[] = {Value(5.0)}; call(r_26988, undefined, t47837, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26989, undefined, t47836, uint32_t(1)); })}; invoke(t47834, NM(275), SITE(30287), t47835, uint32_t(2)); }); });
if (big4_27000) {
(void)({ const Value t47839 = P15_26987; ({ const Value t47840[] = {({ const Value t47841 = global(NM(175), SITE(30288)); ({ const Value t47842[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w3006, "", 2, {w_26995}, 2))}; invoke(t47841, NM(131), SITE(30289), t47842, uint32_t(2)); }); }), ({ const Value t47843 = K2_26986; ({ const Value t47844[] = {G.BLACK11_2669, Value(0.14)}; invoke(t47843, NM(263), SITE(30290), t47844, uint32_t(2)); }); }), Value(0.7)}; invoke(t47839, NM(276), SITE(30291), t47840, uint32_t(3)); }); });
}
(void)({ const Value t47845 = P15_26987; ({ const Value t47846[] = {({ const Value t47847 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t47848[] = {Value(function(w3007, "", 1, {w_26995}, 2))}; invoke(t47847, NM(16), SITE(30292), t47848, uint32_t(1)); }); }), ({ const Value t47849[] = {mat5_26989}; call(G.S_wood_2693, undefined, t47849, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_26987, NM(265), SITE(30293))))))}; invoke(t47845, NM(276), SITE(30294), t47846, uint32_t(3)); }); });
(void)({ const Value t47850 = P15_26987; ({ const Value t47851[] = {Value((-0.1)), Value(3.3), add(w_26995, Value(0.2)), Value(1.4), ({ const Value t47852[] = {q22_26998}; call(mat5_26989, undefined, t47852, uint32_t(1)); })}; invoke(t47850, NM(113), SITE(30295), t47851, uint32_t(5)); }); });
(void)({ double t47853 = (num(w_26995) / 2.0); f3000(name_27002, t47853, 3.62, 0.8, q22_26998, (num(w_26995) * 0.92), P15_26987, K2_26986, L5_26994); });
}
} else {
if (less(u_26996, Value(0.86), 0)) {
{
double H6_27032 = 3.4;
(void)({ const Value t47854 = P15_26987; ({ const Value t47855[] = {Value(0.0), Value(0.1), w_26995, Value(H6_27032), ({ const Value t47856[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_26989, undefined, t47856, uint32_t(1)); })}; invoke(t47854, NM(113), SITE(30296), t47855, uint32_t(5)); }); });
(void)({ double t47857 = (num(w_26995) * 0.1); f3001(t47857, (num(w_26995) * 0.34), 2.3, 0.0, P15_26987, K2_26986, L5_26994, r_26988, big4_27000, mat5_26989, q22_26998, i_26990); });
(void)({ double t47858 = (num(w_26995) * 0.56); f3001(t47858, (num(w_26995) * 0.34), 2.3, 1.0, P15_26987, K2_26986, L5_26994, r_26988, big4_27000, mat5_26989, q22_26998, i_26990); });
(void)({ const Value t47859 = P15_26987; ({ const Value t47860[] = {Value((-0.2)), Value(H6_27032), add(w_26995, Value(0.4)), Value(0.3), ({ const Value t47861[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_26989, undefined, t47861, uint32_t(1)); })}; invoke(t47859, NM(113), SITE(30297), t47860, uint32_t(5)); }); });
(void)({ const Value t47862 = P15_26987; ({ const Value t47863[] = {({ const Value t47864 = global(NM(175), SITE(30298)); ({ const Value t47865[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3008, "", 2, {w_26995, Value(H6_27032)}, 2))}; invoke(t47864, NM(131), SITE(30299), t47865, uint32_t(2)); }); }), ({ const Value t47866[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_26989, undefined, t47866, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_26987, NM(265), SITE(30300))))))}; invoke(t47862, NM(276), SITE(30301), t47863, uint32_t(3)); }); });
if (big4_27000) {
(void)({ const Value t47867 = P15_26987; ({ const Value t47868[] = {({ const Value t47869 = global(NM(175), SITE(30302)); ({ const Value t47870[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3009, "", 2, {w_26995, Value(H6_27032)}, 2))}; invoke(t47869, NM(131), SITE(30303), t47870, uint32_t(2)); }); }), ({ const Value t47871 = K2_26986; ({ const Value t47872[] = {({ const Value t47873 = L5_26994; ({ const Value t47874[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t47873, NM(297), SITE(30304), t47874, uint32_t(1)); }); }), Value(0.7)}; invoke(t47871, NM(263), SITE(30305), t47872, uint32_t(2)); }); }), Value(0.8)}; invoke(t47867, NM(276), SITE(30306), t47868, uint32_t(3)); }); });
}
{ double e_27037 = 0.0;
for (; (e_27037 < 3.0); (e_27037 = (e_27037 + 1.0))) {
(void)({ const Value t47876 = P15_26987; ({ const Value t47877[] = {Value(({ double t47878 = (num(w_26995) * 0.08); (t47878 + (e_27037 * 1.3)); })), Value((H6_27032 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27037))), ({ const Value t47879[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_26989, undefined, t47879, uint32_t(1)); })}; invoke(t47876, NM(113), SITE(30307), t47877, uint32_t(5)); }); });
} }
(void)({ const Value t47880 = P15_26987; ({ const Value t47881[] = {Value((num(w_26995) * 0.2)), Value(2.7), Value((num(w_26995) * 0.6)), Value(0.6), ({ const Value t47882[] = {pale2_26999}; call(mat5_26989, undefined, t47882, uint32_t(1)); })}; invoke(t47880, NM(113), SITE(30308), t47881, uint32_t(5)); }); });
(void)({ double t47883 = (num(w_26995) / 2.0); f3000(name_27002, t47883, 2.84, 0.42, pale2_26999, (num(w_26995) * 0.56), P15_26987, K2_26986, L5_26994); });
}
} else {
{
(void)({ Value t47888 = (less(({ const Value t47884[] = {Value(7.0)}; call(r_26988, undefined, t47884, uint32_t(1)); }), Value(0.5), 0) ? TX(2122) : TX(2121)); Value t47889 = add(X_26992, Value((num(w_26995) / 2.0))); double t47890 = (7.0 + (2.4 * num(({ const Value t47885[] = {Value(8.0)}; call(r_26988, undefined, t47885, uint32_t(1)); })))); Value t47891 = ({ 0.0; undefined; }); f2923(K2_26986, t47888, t47889, Value(60.4), Value(t47890), i_26990, mat5_26989, t47891, ({ const Value t47886 = P15_26987; ({ const Value t47887[] = {Value(0.0)}; invoke(t47886, NM(271), SITE(30309), t47887, uint32_t(1)); }); })); });
(void)({ const Value t47892[] = {K2_26986, ({ const Value t47893[] = {K2_26986, i_26990, Value((-2.0))}; call(G.day10_2613, undefined, t47893, uint32_t(3)); }), Value(function(w3010, "", 0, {K2_26986, X_26992, i_26990}, 2))}; call(G.show_2615, undefined, t47892, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2998(const Call& c) { (void)c;  return Value(f2998(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 81795
Value w3032(const Call& c) { (void)c;   const Value c2_27148 = c.fn->held_()[0];  Value p_27183 = c[0]; Value i_27184 = c[1]; 
return ({ const Value t48224 = c2_27148; const Value t48225 = element(t48224, (truthy(i_27184) ? TX(116) : TX(117))); ({ const Value t48226[] = {element(p_27183, 0.0), element(p_27183, 1.0)}; call(t48225, t48224, t48226, uint32_t(2)); }); });
}
// function 81987
Value w3055(const Call& c) { (void)c;   const double m3_27354 = num(c.fn->held_()[0]);  Value q2_27380 = c[0]; 
return Value(({ Value t48686 = element(q2_27380, 1.0); (num(t48686) - (num(element(q2_27380, 2.0)) * m3_27354)); }));
}
// shops 86077
Value f3182(double a2_28562, double ww_28563, double n3_28564, Value i_28535, Value P15_28532, Value K2_28531, Value L5_28538, Value mat5_28534) { Globals& G = *now_; 
{ double e_28565 = 0.0;
for (; (e_28565 < n3_28564); (e_28565 = (e_28565 + 1.0))) {
{
double x_28566 = (a2_28562 + ((ww_28563 * e_28565) / n3_28564)); Value q2_28567 = ({ Value t51251 = G.STRONG_2621; element(t51251, Jmod(double(i32(({ double t51250 = (num(i_28535) * 3.0); (t51250 + e_28565); })) & i32(255.0)), 9.0)); });
(void)({ const Value t51252 = P15_28532; ({ const Value t51253[] = {Value((x_28566 + 0.1)), Value(0.0), Value(((ww_28563 / n3_28564) - 0.2)), Value(3.3), ({ const Value t51254 = K2_28531; ({ const Value t51255[] = {({ const Value t51256 = K2_28531; ({ const Value t51257[] = {({ const Value t51258 = L5_28538; ({ const Value t51259[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t51258, NM(297), SITE(32163), t51259, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t51262 = (0.8 * num(get(L5_28538, NM(224), SITE(32164)))); (t51262 * num(({ const Value t51260 = L5_28538; ({ const Value t51261[] = {Value(0.3), Value(0.6)}; invoke(t51260, NM(299), SITE(32165), t51261, uint32_t(2)); }); }))); }))}; invoke(t51256, NM(264), SITE(32166), t51257, uint32_t(3)); }); })}; invoke(t51254, NM(263), SITE(32167), t51255, uint32_t(1)); }); })}; invoke(t51252, NM(113), SITE(32168), t51253, uint32_t(5)); }); });
(void)({ const Value t51263 = P15_28532; ({ const Value t51264[] = {Value((x_28566 + 0.1)), Value(2.6), Value(((ww_28563 / n3_28564) - 0.2)), Value(0.8), ({ const Value t51265[] = {q2_28567}; call(mat5_28534, undefined, t51265, uint32_t(1)); })}; invoke(t51263, NM(113), SITE(32169), t51264, uint32_t(5)); }); });
if (less(get(P15_28532, NM(265), SITE(32170)), Value(4.0), 1)) {
(void)({ const Value t51266 = P15_28532; ({ const Value t51267[] = {({ Value t51269 = G.FIRMS_2841; element(t51269, Jmod(double(i32(({ double t51268 = (num(i_28535) * 7.0); (t51268 + (e_28565 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_28566 + ((ww_28563 / n3_28564) / 2.0))), Value(2.78), Value(0.5), ({ const Value t51270 = K2_28531; ({ const Value t51271[] = {(less(({ Value t51273 = ({ Value t51272 = element(q2_28567, 0.0); add(t51272, element(q2_28567, 1.0)); }); add(t51273, element(q2_28567, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE17_2816), Value(0.95)}; invoke(t51270, NM(263), SITE(32171), t51271, uint32_t(2)); }); })}; invoke(t51266, NM(39), SITE(32172), t51267, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// over14 90353
Value f3225(Value K2_29036, Value n3_29037, Value z_29038, Value i0_29039, Value N9_29040, Value x02_29041, Value dx_29042, Value SP_29043, Value Y_29044) { Globals& G = *now_; 
if (truthy(({ const Value t52093[] = {K2_29036, TX(237)}; call(G.either_2976, undefined, t52093, uint32_t(2)); }))) {
{
if (equal(z_29038, Value(3600.0))) {
(void)f3203(K2_29036);
}
if (truthy(({ const Value t52097 = ({ const Value t52096 = ({ const Value t52094[] = {K2_29036, TX(2181)}; call(G.either_2976, undefined, t52094, uint32_t(2)); }); truthy(t52096) ? t52096 : ({ const Value t52095[] = {K2_29036, TX(2182)}; call(G.either_2976, undefined, t52095, uint32_t(2)); }); }); !truthy(t52097) ? t52097 : element(G.WALL2_2978, z_29038); }))) {
(void)f3205(K2_29036, n3_29037, z_29038, i0_29039, N9_29040, x02_29041, dx_29042, SP_29043, Y_29044);
}
if (truthy(({ const bool t52101 = (equal(z_29038, Value(95.0)) || equal(z_29038, Value(68.0))); !t52101 ? Value(t52101) : ({ const Value t52100 = get(({ Value t52098 = get(K2_29036, NM(400), SITE(32708)); element(t52098, get(K2_29036, NM(401), SITE(32709))); }), NM(1371), SITE(32710)); truthy(t52100) ? t52100 : get(({ Value t52099 = get(K2_29036, NM(400), SITE(32711)); element(t52099, get(K2_29036, NM(403), SITE(32712))); }), NM(1371), SITE(32713)); }); }))) {
(void)f3064(K2_29036, z_29038, i0_29039, N9_29040, x02_29041, dx_29042, SP_29043, Y_29044, G.SAND2_2949);
}
if (truthy(({ const bool t52103 = equal(z_29038, Value(95.0)); !t52103 ? Value(t52103) : ({ const Value t52102[] = {K2_29036, TX(2181)}; call(G.either_2976, undefined, t52102, uint32_t(2)); }); }))) {
(void)f3210(K2_29036);
}
}
}
if (truthy(({ const bool t52107 = (equal(z_29038, Value(3600.0)) || equal(z_29038, Value(7500.0))); !t52107 ? Value(t52107) : ({ const Value t52106 = ({ const Value t52104[] = {K2_29036, TX(2131)}; call(G.either_2976, undefined, t52104, uint32_t(2)); }); truthy(t52106) ? t52106 : ({ const Value t52105[] = {K2_29036, TX(61)}; call(G.either_2976, undefined, t52105, uint32_t(2)); }); }); }))) {
(void)f3207(K2_29036, n3_29037, z_29038, i0_29039, N9_29040, x02_29041, dx_29042, SP_29043, Y_29044);
}
if (truthy(({ const Value t52108[] = {K2_29036, TX(2184)}; call(G.either_2976, undefined, t52108, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2979, z_29038))) {
(void)f3218(K2_29036, n3_29037, z_29038, i0_29039, N9_29040, x02_29041, dx_29042, SP_29043, Y_29044);
}
if (truthy(element(G.POOLS_2981, z_29038))) {
(void)f3220(K2_29036, n3_29037, z_29038, i0_29039, N9_29040, dx_29042);
}
if (truthy(element(G.BLADES_2980, z_29038))) {
(void)f3222(K2_29036, n3_29037, z_29038, i0_29039, N9_29040, x02_29041, dx_29042, SP_29043, Y_29044);
}
if (equal(z_29038, Value(68.0))) {
(void)f3213(K2_29036);
}
}
}
if (truthy(({ const Value t52110 = ({ const Value t52109[] = {K2_29036, TX(2185)}; call(G.either_2976, undefined, t52109, uint32_t(2)); }); !truthy(t52110) ? t52110 : element(G.ROWS_2_2982, z_29038); }))) {
(void)f3223(K2_29036, n3_29037, z_29038, i0_29039, N9_29040, x02_29041, dx_29042, SP_29043, Y_29044);
}
return undefined;
}
Value w3225(const Call& c) { (void)c;  return Value(f3225(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// either3 92571
Value f3278(Value k_29478, Value A3_29475, Value B13_29476) { 
return ({ const Value t52960 = element(A3_29475, k_29478); truthy(t52960) ? t52960 : element(B13_29476, k_29478); });
}
// avenue2 97584
Value f3375(Value K2_30259, Value Q6_30260, Value z_30261, double share9_30262) { Globals& G = *now_; if (missing(share9_30262)) share9_30262 = 0.6; 
if (truthy(get(K2_30259, NM(1701), SITE(34382)))) {
{
(void)({ const Value t54957 = K2_30259; ({ const Value t54958[] = {TX(2251), made(SHAPE(540), {z_30261, Value(share9_30262)})}; invoke(t54957, NM(1701), SITE(34383), t54958, uint32_t(2)); }); });
return undefined;
}
}
const Value t54959 = K2_30259; needObject(t54959); Value c2_30263 = get(t54959, NM(160), SITE(34384)); Value time_30264 = get(t54959, NM(154), SITE(34385)); const Value t54961 = listOf(({ const Value t54960[] = {K2_30259, z_30261, Value(4.0)}; call(G.span3_3213, undefined, t54960, uint32_t(3)); })); Value x02_30265 = element(t54961, 0.0); Value x12_30266 = element(t54961, 1.0); double G21_30267 = 17.0;
for (Walk t54962(listed({Value(1.0), Value((-1.0))})); t54962.next();) { Value d_30268 = t54962.now();
{
double v_30269 = (num(d_30268) * (11.0 + (3.0 * num(({ const Value t54963[] = {get(Q6_30260, NM(137), SITE(34386)), Value(double(i32(num(z_30261)) | i32(0.0))), add(d_30268, Value(2.0))}; call(G.hash_264, undefined, t54963, uint32_t(3)); }))))); double off3_30270 = (v_30269 * num(time_30264)); Value l_30271 = Value(array());
{ double i_30273 = std::floor(((num(x02_30265) - off3_30270) / G21_30267));
for (; ({ double t54965 = i_30273; (t54965 <= std::ceil(((num(x12_30266) - off3_30270) / G21_30267))); }); (i_30273 = (i_30273 + 1.0))) {
{
if (less(({ const Value t54966[] = {get(Q6_30260, NM(137), SITE(34387)), add(Value(7210.0), d_30268), Value(double(i32(num(z_30261)) | i32(0.0))), Value(i_30273)}; call(G.hash_264, undefined, t54966, uint32_t(4)); }), Value(share9_30262), 1)) {
continue;
}
double X_30274 = ({ double t54968 = ((i_30273 * G21_30267) + off3_30270); (t54968 + (6.0 * num(({ const Value t54967[] = {get(Q6_30260, NM(137), SITE(34388)), Value(7212.0), Value(i_30273)}; call(G.hash_264, undefined, t54967, uint32_t(3)); })))); });
if ((less(Value(X_30274), add(({ const Value t54969 = Q6_30260; ({ const Value t54970[] = {z_30261}; invoke(t54969, NM(126), SITE(34389), t54970, uint32_t(1)); }); }), Value(4.0)), 0) || (X_30274 > (num(({ const Value t54971 = Q6_30260; ({ const Value t54972[] = {z_30261}; invoke(t54971, NM(127), SITE(34390), t54972, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t54973 = l_30271; ({ const Value t54974[] = {({ const Value t54975 = K2_30259; ({ const Value t54976[] = {Value(X_30274), z_30261}; invoke(t54975, NM(323), SITE(34391), t54976, uint32_t(2)); }); }), ({ const Value t54977 = K2_30259; ({ const Value t54978[] = {add(({ const Value t54979 = Q6_30260; ({ const Value t54980[] = {Value(X_30274)}; invoke(t54979, NM(392), SITE(34392), t54980, uint32_t(1)); }); }), Value(0.8)), Value((num(z_30261) - num(d_30268)))}; invoke(t54977, NM(324), SITE(34393), t54978, uint32_t(2)); }); })}; invoke(t54973, NM(2), SITE(34394), t54974, uint32_t(2)); }); });
}
} }
(void)({ const Value t54983 = ({ const Value t54981 = K2_30259; ({ const Value t54982[] = {(less(d_30268, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t54981, NM(263), SITE(34395), t54982, uint32_t(2)); }); }); set(c2_30263, NM(27), t54983, SITE(34396)); t54983; });
double e_30272 = Jmax(1.2, ({ double t54984 = (0.7 * num(get(K2_30259, NM(202), SITE(34397)))); (t54984 / num(add(z_30261, get(K2_30259, NM(314), SITE(34398))))); }));
{ double i_30275 = 0.0;
for (; ({ double t54986 = i_30275; less(Value(t54986), lengthOf(l_30271, SITE(34399)), 0); }); (void)(i_30275 = (i_30275 + 2.0))) {
(void)({ const Value t54987 = c2_30263; ({ const Value t54988[] = {element(l_30271, i_30275), element(l_30271, (i_30275 + 1.0)), Value((e_30272 * 1.5)), Value(e_30272)}; invoke(t54987, NM(46), SITE(34400), t54988, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tube6 97603
Value f3376(Value K2_30276, Value Q6_30277, double z_30278, double H6_30279, Value o_30280) { Globals& G = *now_; if (missing(o_30280)) o_30280 = Value(object()); 
if (truthy(get(K2_30276, NM(1701), SITE(34401)))) {
{
(void)({ const Value t54989 = K2_30276; ({ const Value t54990[] = {TX(2252), made(SHAPE(541), {Value(z_30278), Value(H6_30279), ({ const Value t54991 = get(o_30280, NM(229), SITE(34402)); truthy(t54991) ? t54991 : Value(2.0); })})}; invoke(t54989, NM(1701), SITE(34403), t54990, uint32_t(2)); }); });
return undefined;
}
}
const Value t54992 = K2_30276; needObject(t54992); Value c2_30281 = get(t54992, NM(160), SITE(34404)); Value f3_30282 = get(t54992, NM(202), SITE(34405)); Value dz_30283 = get(t54992, NM(314), SITE(34406)); Value time_30284 = get(t54992, NM(154), SITE(34407)); const Value t54994 = listOf(({ const Value t54993[] = {K2_30276, Value(z_30278), Value(30.0)}; call(G.span3_3213, undefined, t54993, uint32_t(3)); })); Value x02_30285 = element(t54994, 0.0); Value x12_30286 = element(t54994, 1.0); double a2_30287 = Jmax(num(x02_30285), num(({ const Value t54995 = Q6_30277; ({ const Value t54996[] = {Value(z_30278)}; invoke(t54995, NM(126), SITE(34408), t54996, uint32_t(1)); }); }))); double b_30288 = Jmin(num(x12_30286), num(({ const Value t54997 = Q6_30277; ({ const Value t54998[] = {Value(z_30278)}; invoke(t54997, NM(127), SITE(34409), t54998, uint32_t(1)); }); })));
if ((b_30288 <= a2_30287)) {
return undefined;
}
double m3_30289 = (num(f3_30282) / num(add(Value(z_30278), dz_30283))); double G21_30290 = 46.0; Value st6_30293 = ({ const Value t54999 = K2_30276; ({ const Value t55000[] = {({ const Value t55001 = get(K2_30276, NM(192), SITE(34410)); ({ const Value t55002[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t55001, NM(297), SITE(34411), t55002, uint32_t(1)); }); }), get(get(K2_30276, NM(192), SITE(34412)), NM(79), SITE(34413)), Value(0.15)}; invoke(t54999, NM(264), SITE(34414), t55000, uint32_t(3)); }); });
(void)({ const Value t55003 = c2_30281; invoke(t55003, NM(180), SITE(34415), nullptr, uint32_t(0)); });
{ double X_30300 = (std::ceil((a2_30287 / G21_30290)) * G21_30290);
for (; (X_30300 < b_30288); (void)(X_30300 = (X_30300 + G21_30290))) {
{
Value x_30301 = ({ const Value t55005 = K2_30276; ({ const Value t55006[] = {Value(X_30300), Value(z_30278)}; invoke(t55005, NM(323), SITE(34416), t55006, uint32_t(2)); }); }); Value Y_30302 = ({ const Value t55007 = K2_30276; ({ const Value t55008[] = {({ const Value t55009 = Q6_30277; ({ const Value t55010[] = {Value(X_30300)}; invoke(t55009, NM(392), SITE(34417), t55010, uint32_t(1)); }); }), Value(z_30278)}; invoke(t55007, NM(324), SITE(34418), t55008, uint32_t(2)); }); });
(void)({ const Value t55011 = c2_30281; ({ const Value t55012[] = {x_30301, f3377(X_30300, (-0.4), K2_30276, Q6_30277, H6_30279, z_30278)}; invoke(t55011, NM(187), SITE(34419), t55012, uint32_t(2)); }); });
(void)({ const Value t55013 = c2_30281; ({ const Value t55014[] = {x_30301, Y_30302}; invoke(t55013, NM(186), SITE(34420), t55014, uint32_t(2)); }); });
(void)({ const Value t55015 = c2_30281; ({ const Value t55016[] = {Value((num(x_30301) - (4.0 * m3_30289))), f3377(X_30300, (-0.4), K2_30276, Q6_30277, H6_30279, z_30278)}; invoke(t55015, NM(187), SITE(34421), t55016, uint32_t(2)); }); });
(void)({ const Value t55017 = c2_30281; ({ const Value t55018[] = {x_30301, f3377(X_30300, (-4.0), K2_30276, Q6_30277, H6_30279, z_30278)}; invoke(t55017, NM(186), SITE(34422), t55018, uint32_t(2)); }); });
(void)({ const Value t55019 = c2_30281; ({ const Value t55020[] = {add(x_30301, Value((4.0 * m3_30289))), f3377(X_30300, (-0.4), K2_30276, Q6_30277, H6_30279, z_30278)}; invoke(t55019, NM(186), SITE(34423), t55020, uint32_t(2)); }); });
}
} }
(void)({ const Value t55023 = ({ const Value t55021 = K2_30276; ({ const Value t55022[] = {st6_30293}; invoke(t55021, NM(263), SITE(34424), t55022, uint32_t(1)); }); }); set(c2_30281, NM(179), t55023, SITE(34425)); t55023; });
(void)({ const double t55024 = Jmax(1.0, (0.9 * m3_30289)); set(c2_30281, NM(183), Value(t55024), SITE(34426)); t55024; });
(void)({ const Value t55025 = c2_30281; invoke(t55025, NM(184), SITE(34427), nullptr, uint32_t(0)); });
(void)f3378(1.7, (4.4 * m3_30289), ({ const Value t55026 = K2_30276; ({ const Value t55027[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_30276, NM(192), SITE(34428)), NM(224), SITE(34429))))))}; invoke(t55026, NM(263), SITE(34430), t55027, uint32_t(2)); }); }), c2_30281, K2_30276, a2_30287, z_30278, G21_30290, b_30288, Q6_30277, H6_30279);
for (Walk t55028(({ const Value t55030[] = {Q6_30277, Value(z_30278), time_30284, ({ const Value t55031 = get(o_30280, NM(229), SITE(34433)); truthy(t55031) ? t55031 : Value(2.0); })}; call(G.tubesAt_3217, undefined, t55030, uint32_t(4)); })); t55028.next();) { const Value t55029 = t55028.now(); needObject(t55029); Value X_30303 = get(t55029, NM(114), SITE(34431)); Value d_30304 = get(t55029, NM(248), SITE(34432));
{
{ double e_30305 = 0.0;
for (; (e_30305 < 5.0); (e_30305 = (e_30305 + 1.0))) {
{
double xa_30306 = ((num(X_30303) - ((num(d_30304) * e_30305) * 13.4)) - 6.4); double xb_30307 = (xa_30306 + 12.8);
if (((xb_30307 < a2_30287) || (xa_30306 > b_30288))) {
continue;
}
Value p_30308 = ({ const Value t55033 = K2_30276; ({ const Value t55034[] = {Value(Jmax(a2_30287, xa_30306)), Value(z_30278)}; invoke(t55033, NM(323), SITE(34434), t55034, uint32_t(2)); }); }); Value q2_30309 = ({ const Value t55035 = K2_30276; ({ const Value t55036[] = {Value(Jmin(b_30288, xb_30307)), Value(z_30278)}; invoke(t55035, NM(323), SITE(34435), t55036, uint32_t(2)); }); }); Value Y_30310 = f3377(xa_30306, 0.2, K2_30276, Q6_30277, H6_30279, z_30278);
(void)({ const Value t55043 = ({ const Value t55037 = K2_30276; ({ const Value t55038[] = {({ const Value t55039 = K2_30276; ({ const Value t55040[] = {({ const Value t55041 = get(K2_30276, NM(192), SITE(34436)); ({ const Value t55042[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t55041, NM(297), SITE(34437), t55042, uint32_t(1)); }); }), G.WHITE21_3210, Value(0.2)}; invoke(t55039, NM(264), SITE(34438), t55040, uint32_t(3)); }); })}; invoke(t55037, NM(263), SITE(34439), t55038, uint32_t(1)); }); }); set(c2_30281, NM(27), t55043, SITE(34440)); t55043; });
(void)({ const Value t55044 = c2_30281; ({ const Value t55045[] = {p_30308, Value((num(Y_30310) - (3.0 * m3_30289))), Value((num(q2_30309) - num(p_30308))), Value((3.0 * m3_30289))}; invoke(t55044, NM(46), SITE(34441), t55045, uint32_t(4)); }); });
(void)({ const Value t55048 = ({ const Value t55046 = K2_30276; ({ const Value t55047[] = {G.WARM20_3156, Value(0.95)}; invoke(t55046, NM(263), SITE(34442), t55047, uint32_t(2)); }); }); set(c2_30281, NM(27), t55048, SITE(34443)); t55048; });
(void)({ const Value t55049 = c2_30281; ({ const Value t55050[] = {add(p_30308, Value(1.0)), Value((num(Y_30310) - (2.3 * m3_30289))), Value(((num(q2_30309) - num(p_30308)) - 2.0)), Value((1.1 * m3_30289))}; invoke(t55049, NM(46), SITE(34444), t55050, uint32_t(4)); }); });
}
} }
}
}
(void)f3378(3.9, 0.9, ({ const Value t55051 = K2_30276; ({ const Value t55052[] = {({ const Value t55053 = K2_30276; ({ const Value t55054[] = {st6_30293, G.WHITE21_3210, Value(0.3)}; invoke(t55053, NM(264), SITE(34445), t55054, uint32_t(3)); }); }), Value(0.8)}; invoke(t55051, NM(263), SITE(34446), t55052, uint32_t(2)); }); }), c2_30281, K2_30276, a2_30287, z_30278, G21_30290, b_30288, Q6_30277, H6_30279);
(void)f3378((-0.3), Jmax(1.0, (0.8 * m3_30289)), ({ const Value t55055 = K2_30276; ({ const Value t55056[] = {st6_30293}; invoke(t55055, NM(263), SITE(34447), t55056, uint32_t(1)); }); }), c2_30281, K2_30276, a2_30287, z_30278, G21_30290, b_30288, Q6_30277, H6_30279);
return undefined;
}
// water4 98462
Value f3477(Value K2_30830, Value Q6_30831, Value day17_30832, Value fog_30833) { Globals& G = *now_; 
const Value t56377 = K2_30830; needObject(t56377); Value c2_30834 = get(t56377, NM(160), SITE(35203)); Value css12_30835 = get(t56377, NM(263), SITE(35204)); Value mixc17_30836 = get(t56377, NM(264), SITE(35205)); double z0_30837 = 498.0; double z1_30838 = 62.0; Value y02_30839 = ({ const Value t56378 = K2_30830; ({ const Value t56379[] = {Value(({ Value t56382 = ({ const Value t56380 = Q6_30831; ({ const Value t56381[] = {get(K2_30830, NM(78), SITE(35206))}; invoke(t56380, NM(392), SITE(35207), t56381, uint32_t(1)); }); }); (num(t56382) - G.DEEP2_3249); })), Value(z0_30837)}; invoke(t56378, NM(324), SITE(35208), t56379, uint32_t(2)); }); }); Value y12_30840 = ({ const Value t56383 = K2_30830; ({ const Value t56384[] = {Value(({ Value t56387 = ({ const Value t56385 = Q6_30831; ({ const Value t56386[] = {get(K2_30830, NM(78), SITE(35209))}; invoke(t56385, NM(392), SITE(35210), t56386, uint32_t(1)); }); }); (num(t56387) - G.DEEP2_3249); })), Value(z1_30838)}; invoke(t56383, NM(324), SITE(35211), t56384, uint32_t(2)); }); }); Value g_30841 = ({ const Value t56388 = c2_30834; ({ const Value t56389[] = {Value(0.0), y02_30839, Value(0.0), y12_30840}; invoke(t56388, NM(295), SITE(35212), t56389, uint32_t(4)); }); }); Value dark5_30842 = ({ const Value t56390[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_30832}; call(mixc17_30836, undefined, t56390, uint32_t(3)); });
(void)({ const Value t56391 = g_30841; ({ const Value t56392[] = {Value(0.0), ({ const Value t56393[] = {({ const Value t56394[] = {dark5_30842, fog_30833, Value(0.75)}; call(mixc17_30836, undefined, t56394, uint32_t(3)); })}; call(css12_30835, undefined, t56393, uint32_t(1)); })}; invoke(t56391, NM(45), SITE(35213), t56392, uint32_t(2)); }); });
(void)({ const Value t56395 = g_30841; ({ const Value t56396[] = {Value(0.25), ({ const Value t56397[] = {({ const Value t56398[] = {dark5_30842, fog_30833, Value(0.4)}; call(mixc17_30836, undefined, t56398, uint32_t(3)); })}; call(css12_30835, undefined, t56397, uint32_t(1)); })}; invoke(t56395, NM(45), SITE(35214), t56396, uint32_t(2)); }); });
(void)({ const Value t56399 = g_30841; ({ const Value t56400[] = {Value(1.0), ({ const Value t56401[] = {dark5_30842}; call(css12_30835, undefined, t56401, uint32_t(1)); })}; invoke(t56399, NM(45), SITE(35215), t56400, uint32_t(2)); }); });
(void)({ const Value t56402 = c2_30834; invoke(t56402, NM(35), SITE(35216), nullptr, uint32_t(0)); });
(void)({ const Value t56403 = c2_30834; invoke(t56403, NM(180), SITE(35217), nullptr, uint32_t(0)); });
(void)({ const Value t56404 = c2_30834; ({ const Value t56405[] = {get(get(K2_30830, NM(113), SITE(35218)), NM(7), SITE(35219)), y02_30839, Value(({ Value t56406 = get(K2_30830, NM(327), SITE(35220)); (num(t56406) - num(get(get(K2_30830, NM(113), SITE(35221)), NM(7), SITE(35222)))); })), Value(((num(y12_30840) - num(y02_30839)) + 9.0))}; invoke(t56404, NM(245), SITE(35223), t56405, uint32_t(4)); }); });
(void)({ const Value t56407 = g_30841; set(c2_30834, NM(27), t56407, SITE(35224)); t56407; });
(void)({ const Value t56408 = c2_30834; invoke(t56408, NM(182), SITE(35225), nullptr, uint32_t(0)); });
(void)({ const Value t56409 = c2_30834; invoke(t56409, NM(317), SITE(35226), nullptr, uint32_t(0)); });
double cell3_30843 = 52.0; double z_30844 = 585.0; const Value t56411 = listOf(({ const Value t56410[] = {K2_30830, Value(z_30844), Value(46.0)}; call(G.span3_3213, undefined, t56410, uint32_t(3)); })); Value x02_30845 = element(t56411, 0.0); Value x12_30846 = element(t56411, 1.0);
{ Box* i_30847 = box(Value(std::floor((num(x02_30845) / cell3_30843))));
for (bool t56412 = false;; t56412 = true) { if (t56412) { i_30847 = box(i_30847->v); (i_30847->v = Value((num(i_30847->v) + 1.0)));
 } if (!({ Value t56413 = i_30847->v; less(t56413, Value(std::ceil((num(x12_30846) / cell3_30843))), 2); })) break;
{

if (less(f3478(0.0, Q6_30831, z_30844, i_30847), Value(0.7), 1)) {
continue;
}
double X_30849 = (num(({ Value t56414 = add(i_30847->v, Value(0.5)); add(t56414, Value((0.3 * (num(f3478(1.0, Q6_30831, z_30844, i_30847)) - 0.5)))); })) * cell3_30843); Value D10_30850 = ({ double t56415 = double(i32((num(f3478(2.0, Q6_30831, z_30844, i_30847)) * 9.0)) | i32(0.0)); f3355(Q6_30831, Value(z_30844), t56415, made(SHAPE(562), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t56418 = (X_30849 - (num(get(D10_30850, NM(4), SITE(35227))) / 2.0)); less(Value(t56418), add(({ const Value t56416 = Q6_30831; ({ const Value t56417[] = {Value(z_30844)}; invoke(t56416, NM(126), SITE(35228), t56417, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t56421 = (X_30849 + (num(get(D10_30850, NM(4), SITE(35229))) / 2.0)); (t56421 > (num(({ const Value t56419 = Q6_30831; ({ const Value t56420[] = {Value(z_30844)}; invoke(t56419, NM(127), SITE(35230), t56420, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t56424 = get(D10_30850, NM(203), SITE(35231)); less(t56424, ({ const Value t56422 = Q6_30831; ({ const Value t56423[] = {Value(X_30849), Value(z_30844)}; invoke(t56422, NM(1270), SITE(35232), t56423, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3362(K2_30830, Q6_30831, D10_30850, X_30849, Value(z_30844), made(SHAPE(563), {Value(G.DEEP2_3249)}));
}
} }
{
double cell4_30852 = 200.0; double z2_30853 = 520.0;
{ double i_30854 = std::floor((num(element(({ const Value t56426[] = {K2_30830, Value(z2_30853), Value(cell4_30852)}; call(G.span3_3213, undefined, t56426, uint32_t(3)); }), 0.0)) / cell4_30852));
for (; ({ double t56428 = i_30854; (t56428 <= std::ceil((num(element(({ const Value t56427[] = {K2_30830, Value(z2_30853), Value(cell4_30852)}; call(G.span3_3213, undefined, t56427, uint32_t(3)); }), 1.0)) / cell4_30852))); }); (i_30854 = (i_30854 + 1.0))) {
{
double X_30855 = (i_30854 * cell4_30852); Value R5_30856 = ({ const Value t56429 = Q6_30831; ({ const Value t56430[] = {Value((X_30855 + 50.0)), Value(z2_30853)}; invoke(t56429, NM(279), SITE(35233), t56430, uint32_t(2)); }); });
if (less(R5_30856, Value(30.0), 0)) {
continue;
}
Value xa_30857 = ({ const Value t56431 = K2_30830; ({ const Value t56432[] = {Value(X_30855), Value(z2_30853)}; invoke(t56431, NM(323), SITE(35234), t56432, uint32_t(2)); }); }); Value xb_30858 = ({ const Value t56433 = K2_30830; ({ const Value t56434[] = {Value((X_30855 + 112.0)), Value(z2_30853)}; invoke(t56433, NM(323), SITE(35235), t56434, uint32_t(2)); }); }); Value y_30859 = ({ const Value t56435 = K2_30830; ({ const Value t56436[] = {Value(((({ Value t56439 = ({ const Value t56437 = Q6_30831; ({ const Value t56438[] = {Value(X_30855)}; invoke(t56437, NM(392), SITE(35236), t56438, uint32_t(1)); }); }); (num(t56439) - (2.0 * G.DEEP2_3249)); }) - num(R5_30856)) + 5.0)), Value(z2_30853)}; invoke(t56435, NM(324), SITE(35237), t56436, uint32_t(2)); }); });
(void)({ const Value t56442 = ({ const Value t56440[] = {({ const Value t56441[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_30832}; call(mixc17_30836, undefined, t56441, uint32_t(3)); }), Value(0.3)}; call(css12_30835, undefined, t56440, uint32_t(2)); }); set(c2_30834, NM(27), t56442, SITE(35238)); t56442; });
{ double e_30860 = 0.0;
for (; (e_30860 < 7.0); (e_30860 = (e_30860 + 1.0))) {
(void)({ const Value t56444 = c2_30834; ({ const Value t56445[] = {Value(({ double t56447 = (num(xa_30857) - (3.0 * e_30860)); (t56447 + (5.0 * num(({ const Value t56446[] = {Value(4.0), Value(e_30860), Value((num(get(K2_30830, NM(154), SITE(35239))) * 0.3))}; call(G.noise_265, undefined, t56446, uint32_t(3)); })))); })), Value(({ double t56448 = (num(y_30859) - 9.0); (t56448 + (e_30860 * 3.4)); })), Value(({ double t56449 = (num(xb_30858) - num(xa_30857)); (t56449 + (5.0 * e_30860)); })), Value(1.5)}; invoke(t56444, NM(46), SITE(35240), t56445, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t56450 = c2_30834; invoke(t56450, NM(40), SITE(35241), nullptr, uint32_t(0)); });
return undefined;
}
// r 98581
Value f3486(double n3_30936, Value Q6_30922, Value z_30923, Box* i_30929) { Globals& G = *now_; 
return ({ const Value t56692[] = {get(Q6_30922, NM(137), SITE(35386)), Value((7650.0 + n3_30936)), z_30923, i_30929->v}; call(G.hash_264, undefined, t56692, uint32_t(4)); });
}
// function 98927
Value w3521(const Call& c) { (void)c;   const Value q2_31183 = c.fn->held_()[0];  Value v_31194 = c[0]; Value i2_31195 = c[1]; 
return Value((num(add(v_31194, element(q2_31183, i2_31195))) / 2.0));
}
// one9 99007
double f3529(double e_31250, double n3_31251, Value Q6_31238) { Globals& G = *now_; 
return double(i32((num(({ const Value t57435[] = {get(Q6_31238, NM(137), SITE(35897)), Value(7801.0), Value(e_31250)}; call(G.hash_264, undefined, t57435, uint32_t(3)); })) * n3_31251)) | i32(0.0));
}
// live 99827
Value f3582(Value K2_31647, Value q2_31648, Value S37_31649, Value i_31650, Value k_31651, Value X_31652, Value x_31653, Value y_31654, double m3_31655, Value p_31656, Value T6_31657) { Globals& G = *now_; 
Value P15_31658 = ({ const Value t58140[] = {K2_31647, x_31653, y_31654, Value(m3_31655), ({ const Value t58141 = K2_31647; ({ const Value t58142[] = {G.BLACK18_3284, Value(0.5)}; invoke(t58141, NM(263), SITE(36350), t58142, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t58140, uint32_t(5)); }); const Value t58143 = K2_31647; needObject(t58143); Value c2_31659 = get(t58143, NM(160), SITE(36351)); Value time_31660 = get(t58143, NM(154), SITE(36352)); Value d_31661 = element(get(S37_31649, NM(248), SITE(36353)), i_31650); bool pump_31662 = (std::fabs(num(d_31661)) > 0.012); double h4_31663 = Jround((1013.0 * num(p_31656)));
(void)({ const double t58144 = 0.8; set(c2_31659, NM(183), Value(t58144), SITE(36354)); t58144; });
if (equal(k_31651, TX(2305))) {
{
bool on13_31664 = ((pump_31662 && (Jmod((num(time_31660) * 2.0), 1.0) < 0.7)) || !pump_31662); Value u_31665 = ({ const Value t58145[] = {q2_31648, i_31650}; call(G.role_3291, undefined, t58145, uint32_t(2)); }); Value t1_31666 = (truthy(get(q2_31648, NM(115), SITE(36355))) ? add(Value(h4_31663), TX(2242)) : TX(2307)); Value t2_31667 = (truthy(get(q2_31648, NM(115), SITE(36357))) ? (pump_31662 ? (less(d_31661, Value(0.0), 1) ? TX(2308) : TX(2309)) : (less(p_31656, Value(0.97), 1) ? TX(2310) : (less(p_31656, Value(0.06), 0) ? TX(2311) : TX(2312)))) : (less(element(get(S37_31649, NM(1698), SITE(36356)), i_31650), Value(0.3), 1) ? TX(2313) : TX(2312)));
(void)({ const Value t58146 = P15_31658; ({ const Value t58147[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t58148 = K2_31647; ({ const Value t58149[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t58148, NM(263), SITE(36358), t58149, uint32_t(2)); }); }), Value(true)}; invoke(t58146, NM(113), SITE(36359), t58147, uint32_t(6)); }); });
if (on13_31664) {
(void)({ const Value t58150 = P15_31658; ({ const Value t58151[] = {t2_31667, Value(3.15), Value(2.1), Value(0.56), ({ const Value t58152 = K2_31647; ({ const Value t58153[] = {T6_31657}; invoke(t58152, NM(263), SITE(36360), t58153, uint32_t(1)); }); })}; invoke(t58150, NM(39), SITE(36361), t58151, uint32_t(5)); }); });
}
(void)({ const Value t58154 = P15_31658; ({ const Value t58155[] = {t1_31666, Value(3.15), Value(3.45), Value(0.86), ({ const Value t58156 = K2_31647; ({ const Value t58157[] = {({ const Value t58158 = K2_31647; ({ const Value t58159[] = {T6_31657, G.WHITE22_3283, Value(0.4)}; invoke(t58158, NM(264), SITE(36362), t58159, uint32_t(3)); }); })}; invoke(t58156, NM(263), SITE(36363), t58157, uint32_t(1)); }); })}; invoke(t58154, NM(39), SITE(36364), t58155, uint32_t(5)); }); });
double w_31668 = 3.7;
(void)({ const Value t58160 = P15_31658; ({ const Value t58161[] = {Value(1.3), Value(3.0), Value(w_31668), Value(0.18), ({ const Value t58162 = K2_31647; ({ const Value t58163[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t58162, NM(263), SITE(36365), t58163, uint32_t(1)); }); }), Value(false)}; invoke(t58160, NM(113), SITE(36366), t58161, uint32_t(6)); }); });
(void)({ const Value t58164 = P15_31658; ({ const Value t58165[] = {Value(1.3), Value(3.0), Value((w_31668 * num(({ const Value t58166[] = {p_31656}; call(G.clamp4_260, undefined, t58166, uint32_t(1)); })))), Value(0.18), ({ const Value t58167 = K2_31647; ({ const Value t58168[] = {T6_31657}; invoke(t58167, NM(263), SITE(36367), t58168, uint32_t(1)); }); }), Value(false)}; invoke(t58164, NM(113), SITE(36368), t58165, uint32_t(6)); }); });
(void)({ u_31665; undefined; });
Value dark5_31670 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far8_31671 = (less(get(q2_31648, NM(115), SITE(36369)), Value(0.0), 0) ? ({ const Value t58169[] = {K2_31647, q2_31648}; call(G.nextAir_3305, undefined, t58169, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t58171 = less(({ const Value t58170[] = {q2_31648, i_31650}; call(G.role_3291, undefined, t58170, uint32_t(2)); }), Value(2.0), 0); !t58171 ? Value(t58171) : get(q2_31648, NM(115), SITE(36370)); }))) {
(void)f3583((less(get(q2_31648, NM(115), SITE(36373)), Value(0.0), 1) ? ({ const Value t58172 = get(q2_31648, NM(65), SITE(36371)); invoke(t58172, NM(1670), SITE(36372), nullptr, uint32_t(0)); }) : ({ const Value t58173 = far8_31671; truthy(t58173) ? t58173 : TX(2314); })), 0.6, dark5_31670, P15_31658, K2_31647);
} else {
(void)f3583((less(get(q2_31648, NM(115), SITE(36381)), Value(0.0), 0) ? (equal(u_31665, Value(3.0)) ? TX(2315) : TX(2314)) : (truthy(get(q2_31648, NM(115), SITE(36380))) ? add(TX(2316), ({ const Value t58174 = get(q2_31648, NM(65), SITE(36374)); invoke(t58174, NM(1670), SITE(36375), nullptr, uint32_t(0)); })) : (equal(({ Value t58180; t58180 = ({ const Value t58181 = get(q2_31648, NM(1690), SITE(36378)); if (t58181.none()) goto L58179; get(t58181, NM(57), SITE(36379)); }); L58179: t58180; }), TX(1931)) ? TX(2317) : add(TX(2318), ({ Value t58178 = made(SHAPE(576), {TX(2319), TX(2320), TX(2321)}); element(t58178, ({ Value t58176; t58176 = ({ const Value t58177 = get(q2_31648, NM(1690), SITE(36376)); if (t58177.none()) goto L58175; get(t58177, NM(57), SITE(36377)); }); L58175: t58176; })); }))))), 0.54, dark5_31670, P15_31658, K2_31647);
}
}
} else {
if (equal(k_31651, TX(2322))) {
{
double a2_31675 = (M_PI * (1.25 - (1.5 * num(({ const Value t58182[] = {Value((num(p_31656) * 1.013))}; call(G.clamp4_260, undefined, t58182, uint32_t(1)); }))))); double sh3_31676 = (pump_31662 ? (0.012 * std::sin((num(time_31660) * 31.0))) : 0.0);
(void)({ const Value t58183 = P15_31658; ({ const Value t58184[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_31675)))), Value((3.2 - (0.25 * std::sin(a2_31675))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_31675 + sh3_31676))))), Value((3.2 + (1.18 * std::sin((a2_31675 + sh3_31676)))))})})}), ({ const Value t58185 = K2_31647; ({ const Value t58186[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t58185, NM(263), SITE(36382), t58186, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_31655)))}; invoke(t58183, NM(276), SITE(36383), t58184, uint32_t(3)); }); });
(void)({ const Value t58187 = P15_31658; ({ const Value t58188[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t58189 = K2_31647; ({ const Value t58190[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t58189, NM(263), SITE(36384), t58190, uint32_t(1)); }); }), Value(false)}; invoke(t58187, NM(262), SITE(36385), t58188, uint32_t(5)); }); });
for (Walk t58191(listed({listed({Value(0.0), Value(less(p_31656, Value(0.1), 0)), G.RED15_3285}), listed({Value(1.0), Value(pump_31662), G.AMBER_3160}), listed({Value(2.0), Value(less(p_31656, Value(0.95), 1)), G.GREEN5_3286})})); t58191.next();) { const Value t58192 = listOf(t58191.now()); Value e_31677 = element(t58192, 0.0); Value on13_31678 = element(t58192, 1.0); Value q__31679 = element(t58192, 2.0);
{
(void)({ const Value t58193 = P15_31658; ({ const Value t58194[] = {add(Value(2.2), e_31677), Value(3.9), Value(0.22), ({ const Value t58195 = K2_31647; ({ const Value t58196[] = {q__31679, Value((truthy(on13_31678) ? 1.0 : 0.22))}; invoke(t58195, NM(263), SITE(36386), t58196, uint32_t(2)); }); }), Value(false)}; invoke(t58193, NM(262), SITE(36387), t58194, uint32_t(5)); }); });
if (truthy(on13_31678)) {
(void)({ const Value t58197[] = {K2_31647, ({ const Value t58198 = P15_31658; ({ const Value t58199[] = {add(Value(2.2), e_31677)}; invoke(t58198, NM(114), SITE(36388), t58199, uint32_t(1)); }); }), ({ const Value t58200 = P15_31658; ({ const Value t58201[] = {Value(3.9)}; invoke(t58200, NM(271), SITE(36389), t58201, uint32_t(1)); }); }), Value((1.1 * m3_31655)), q__31679, Value(0.5)}; call(G.glow3_2708, undefined, t58197, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_31651, TX(2323))) {
for (Walk t58202(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t58202.next();) { Value e_31680 = t58202.now();
{
Value a2_31681 = add(Value((num(time_31660) * (pump_31662 ? 16.0 : 1.2))), e_31680);
(void)({ const Value t58203 = P15_31658; ({ const Value t58204[] = {listed({listed({listed({Value((num(e_31680) - (0.5 * std::cos(num(a2_31681))))), Value((2.5 - (0.5 * std::sin(num(a2_31681)))))}), listed({add(e_31680, Value((0.5 * std::cos(num(a2_31681))))), Value((2.5 + (0.5 * std::sin(num(a2_31681)))))})})}), ({ const Value t58205 = K2_31647; ({ const Value t58206[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t58205, NM(263), SITE(36390), t58206, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_31655)))}; invoke(t58203, NM(276), SITE(36391), t58204, uint32_t(3)); }); });
}
}
} else {
if (equal(k_31651, TX(2324))) {
{
Value id_31682 = add(Value((num(({ const Value t58207[] = {q2_31648}; call(G.sum2_3303, undefined, t58207, uint32_t(1)); })) * 7.0)), i_31650); bool near14_31683 = (std::fabs((num(get(K2_31647, NM(1023), SITE(36392))) - num(X_31652))) < 16.0); Value L5_31684 = f3381(id_31682);
(void)({ const Value t58208 = c2_31659; invoke(t58208, NM(35), SITE(36393), nullptr, uint32_t(0)); });
(void)({ const Value t58209 = c2_31659; invoke(t58209, NM(180), SITE(36394), nullptr, uint32_t(0)); });
(void)({ const Value t58210 = c2_31659; ({ const Value t58211[] = {({ const Value t58212 = P15_31658; ({ const Value t58213[] = {Value((-4.2))}; invoke(t58212, NM(114), SITE(36395), t58213, uint32_t(1)); }); }), ({ const Value t58214 = P15_31658; ({ const Value t58215[] = {Value(4.3)}; invoke(t58214, NM(271), SITE(36396), t58215, uint32_t(1)); }); }), Value((8.4 * m3_31655)), Value((2.86 * m3_31655))}; invoke(t58210, NM(245), SITE(36397), t58211, uint32_t(4)); }); });
(void)({ const Value t58216 = c2_31659; invoke(t58216, NM(317), SITE(36398), nullptr, uint32_t(0)); });
(void)({ Value t58224 = ({ const Value t58217 = P15_31658; ({ const Value t58218[] = {Value((-0.7))}; invoke(t58217, NM(114), SITE(36399), t58218, uint32_t(1)); }); }); Value t58225 = ({ const Value t58219 = P15_31658; ({ const Value t58220[] = {Value(0.62)}; invoke(t58219, NM(271), SITE(36400), t58220, uint32_t(1)); }); }); f815(c2_31659, t58224, t58225, Value(m3_31655), ({ Obj* t58221 = object(9); copyInto(t58221, L5_31684); t58221->put(NM(164), Value(1.0)); t58221->put(NM(145), Value(1.0)); t58221->put(NM(144), (near14_31683 ? TX(1317) : TX(1025))); t58221->put(NM(58), (near14_31683 ? ({ 0.0; undefined; }) : TX(977))); t58221->put(NM(318), Value(function(w3584, "tint", 1, {K2_31647}, 2))); t58221->put(NM(49), ({ const Value t58222 = K2_31647; ({ const Value t58223[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t58222, NM(263), SITE(36401), t58223, uint32_t(2)); }); })); t58221->put(NM(153), add(time_31660, id_31682)); t58221->put(NM(154), add(time_31660, id_31682)); Value{t58221}; })); });
(void)({ const Value t58226 = c2_31659; invoke(t58226, NM(40), SITE(36402), nullptr, uint32_t(0)); });
if (less(({ const Value t58227[] = {id_31682, Value(3.0)}; call(G.hash_264, undefined, t58227, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t58232 = ({ const Value t58228 = P15_31658; ({ const Value t58229[] = {Value(2.9)}; invoke(t58228, NM(114), SITE(36403), t58229, uint32_t(1)); }); }); f3389(K2_31647, t58232, (num(({ const Value t58230 = P15_31658; ({ const Value t58231[] = {Value(1.44)}; invoke(t58230, NM(271), SITE(36404), t58231, uint32_t(1)); }); })) - (0.8 * m3_31655)), m3_31655, id_31682); });
}
}
} else {
if ((equal(k_31651, TX(2325)) && pump_31662)) {
for (Walk t58233(listed({Value((-2.6)), Value(2.4)})); t58233.next();) { Value e_31686 = t58233.now();
(void)({ const Value t58234 = P15_31658; ({ const Value t58235[] = {Value((num(e_31686) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t58236 = K2_31647; ({ const Value t58237[] = {G.AMBER_3160, Value(((Jmod((num(time_31660) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t58236, NM(263), SITE(36405), t58237, uint32_t(2)); }); }), Value(false)}; invoke(t58234, NM(113), SITE(36406), t58235, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// el2 101297
Value f3648(Value l2_32171, double k_32172, Value c2_32066) { Globals& G = *now_; 
(void)({ const Value t59350 = c2_32066; invoke(t59350, NM(180), SITE(37039), nullptr, uint32_t(0)); });
{ double i_32173 = 0.0;
for (; ({ double t59352 = i_32173; less(Value(t59352), lengthOf(l2_32171, SITE(37040)), 0); }); (void)(i_32173 = (i_32173 + 3.0))) {
{
(void)({ const Value t59353 = c2_32066; ({ const Value t59354[] = {({ Value t59355 = element(l2_32171, i_32173); add(t59355, element(l2_32171, (i_32173 + 2.0))); }), element(l2_32171, (i_32173 + 1.0))}; invoke(t59353, NM(187), SITE(37041), t59354, uint32_t(2)); }); });
(void)({ const Value t59356 = c2_32066; ({ const Value t59357[] = {element(l2_32171, i_32173), element(l2_32171, (i_32173 + 1.0)), element(l2_32171, (i_32173 + 2.0)), Value(Jmax(0.5, (num(element(l2_32171, (i_32173 + 2.0))) * k_32172))), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t59356, NM(181), SITE(37042), t59357, uint32_t(7)); }); });
}
} }
(void)({ const Value t59358 = c2_32066; invoke(t59358, NM(182), SITE(37043), nullptr, uint32_t(0)); });
return undefined;
}
// wood5 103135
Value f3712(double e_32680, Value W_2_32657, Value world_32647) { 
Value v_32681 = ({ const Value t60459 = W_2_32657; ({ const Value t60460[] = {Value(e_32680)}; invoke(t60459, NM(197), SITE(37726), t60460, uint32_t(1)); }); });
if (({ Value t60461 = v_32681; equal(t60461, ({ 0.0; undefined; })); })) {
(void)({ const Value t60462 = W_2_32657; ({ const Value t60463[] = {Value(e_32680), (v_32681 = ({ const Value t60464 = world_32647; ({ const Value t60465[] = {Value((e_32680 * 160.0)), Value(function(w3713, "", 1, {}, 2))}; invoke(t60464, NM(329), SITE(37727), t60465, uint32_t(2)); }); }))}; invoke(t60462, NM(200), SITE(37728), t60463, uint32_t(2)); }); });
}
return v_32681;
}
// there2 103159
Value f3722(double i_32704, double q2_32705, double a2_32655, double b_32656, Value TH2_32664, Value all6_32663, Value sd_32653, Value n3_32635, Value top3_32661) { Globals& G = *now_; 
Value o_32706 = ({ const Value t60488[] = {Value((i_32704 - a2_32655)), Value(0.0), Value((b_32656 - a2_32655))}; call(G.clamp4_260, undefined, t60488, uint32_t(3)); }); double at18_32707 = ((((q2_32705 * ((b_32656 - a2_32655) + 3.0)) + i_32704) - a2_32655) + 1.0);
if (({ Value t60489 = element(TH2_32664, at18_32707); !equal(t60489, ({ 0.0; undefined; })); })) {
return element(TH2_32664, at18_32707);
}
Value D10_32708 = element(all6_32663, o_32706); Value way4_32709 = (((i_32704 < a2_32655) || (i_32704 > b_32656)) ? ({ const Value t60490[] = {sd_32653, add(Value(3587.0), n3_32635), Value(((i_32704 * 0.09) + (q2_32705 * 1.3)))}; call(G.noise_265, undefined, t60490, uint32_t(3)); }) : ({ const Value t60492 = get(D10_32708, NM(111), SITE(37753)); const Value t60493 = Value(q2_32705); Value t60491 = element(t60492, t60493); if (t60491.none()) { t60491 = ({ const Value t60494[] = {sd_32653, add(Value(3587.0), n3_32635), Value(((i_32704 * 0.09) + (q2_32705 * 1.3)))}; call(G.noise_265, undefined, t60494, uint32_t(3)); }); put(t60492, t60493, t60491); } t60491; }));
return Value(({ const double t60501 = ({ double t60500 = ({ Value t60496 = element(top3_32661, o_32706); Jmin(num(t60496), num(element(top3_32661, ({ const Value t60495[] = {add(o_32706, Value(Jround((11.0 * num(way4_32709))))), Value(0.0), Value((b_32656 - a2_32655))}; call(G.clamp4_260, undefined, t60495, uint32_t(3)); })))); }); (t60500 * (truthy(q2_32705) ? 1.0 : ({ double t60499 = (0.55 + (0.45 * num(({ const Value t60497 = element(top3_32661, Jmax(0.0, (num(o_32706) - 2.0))); truthy(t60497) ? t60497 : Value(0.0); })))); Jmin(Jmin(1.0, t60499), (0.55 + (0.45 * num(({ const Value t60498 = element(top3_32661, Jmin((b_32656 - a2_32655), num(add(o_32706, Value(2.0))))); truthy(t60498) ? t60498 : Value(0.0); }))))); }))); }); put(TH2_32664, Value(at18_32707), Value(t60501)); t60501; }));
}
// function 103518
Value w3748(const Call& c) { (void)c;   const Value c2_32882 = c.fn->held_()[0];   
return ({ const Value t60875 = c2_32882; invoke(t60875, NM(182), SITE(38028), nullptr, uint32_t(0)); });
}
// function 109639
Value w3965(const Call& c) { (void)c;     Value q3_34601 = c[0]; 
return Value((truthy(get(q3_34601, NM(1657), SITE(40141))) ? 1.0 : 0.0));
}
// slopes 109668
double f3971(Value sc_34622, Value X_34623, Value z_34624, Value h4_34625, Value side8_34626) { Globals& G = *now_; 
Value w_34627 = get(sc_34622, NM(4), SITE(40154)); Value id_34628 = get(get(w_34627, NM(79), SITE(40155)), NM(50), SITE(40156));
if ((!equal(id_34628, TX(146)) && !equal(id_34628, TX(43)))) {
return 0.0;
}
Value p_34629 = ({ const Value t65401 = w_34627; ({ const Value t65402[] = {X_34623, Value(function(w3972, "", 1, {}, 2))}; invoke(t65401, NM(329), SITE(40157), t65402, uint32_t(2)); }); });
if (less(p_34629, Value(0.05), 0)) {
return 0.0;
}
Value n3_34630 = ({ const Value t65403[] = {z_34624}; call(G.rowOf2_3695, undefined, t65403, uint32_t(1)); }); Value sd_34631 = get(w_34627, NM(137), SITE(40158)); Value x_34632 = add(X_34623, Value((less(side8_34626, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_34628, TX(43))) {
return (less(z_34624, Value(260.0), 0) ? 0.0 : ({ Value t65411 = ({ const Value t65404[] = {Value((num(add(({ Value t65407 = ({ const Value t65405[] = {sd_34631, add(Value(1700.0), n3_34630), Value((num(x_34632) / (num(z_34624) * 0.34)))}; call(G.noise_265, undefined, t65405, uint32_t(3)); }); add(t65407, Value((0.5 * num(({ const Value t65406[] = {sd_34631, add(Value(1705.0), n3_34630), Value((num(x_34632) / (num(z_34624) * 0.1)))}; call(G.noise_265, undefined, t65406, uint32_t(3)); }))))); }), p_34629)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t65404, uint32_t(3)); }); (num(t65411) * num(({ const Value t65408[] = {Value((num(h4_34625) - num(({ const Value t65409 = w_34627; ({ const Value t65410[] = {X_34623}; invoke(t65409, NM(42), SITE(40159), t65410, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_263, undefined, t65408, uint32_t(3)); }))); }));
}
double g_34633 = ({ double t65414 = (num(({ const Value t65412[] = {sd_34631, add(Value(3580.0), n3_34630), Value((num(x_34632) / 90.0))}; call(G.noise_265, undefined, t65412, uint32_t(3)); })) * 0.7); (t65414 + (num(({ const Value t65413[] = {sd_34631, add(Value(3581.0), n3_34630), Value((num(x_34632) / 26.0))}; call(G.noise_265, undefined, t65413, uint32_t(3)); })) * 0.3)); });
return ({ double t65421 = ({ Value t65419 = ({ const Value t65415[] = {Value(((num(h4_34625) - num(({ const Value t65416 = w_34627; ({ const Value t65417[] = {X_34623}; invoke(t65416, NM(42), SITE(40160), t65417, uint32_t(1)); }); }))) + (7.0 * g_34633))), Value(3.5), Value(9.0)}; call(G.ease_263, undefined, t65415, uint32_t(3)); }); (num(t65419) * num(({ const Value t65418[] = {add(p_34629, Value((g_34633 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_263, undefined, t65418, uint32_t(3)); }))); }); (t65421 * num(({ const Value t65420[] = {z_34624, Value(88.0), Value(130.0)}; call(G.ease_263, undefined, t65420, uint32_t(3)); }))); });
}
// function 110107
Value w4038(const Call& c) { (void)c;   Box* s2_35241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_35259 = c[0]; 
return Value((std::fabs(({ Value t66330 = s2_35241->v; (num(t66330) - num(get(q2_35259, NM(78), SITE(40680)))); })) < 150.0));
}
// function 112341
Value w4271(const Call& c) { (void)c;   const Value e_36816 = c.fn->held_()[0]; const Value s2_36817 = c.fn->held_()[1];  Value h4_36818 = c[0]; 
return Value((equal(get(h4_36818, NM(115), SITE(42438)), e_36816) && (std::fabs((num(get(h4_36818, NM(114), SITE(42439))) - num(s2_36817))) < 2.6)));
}
// slope2 115854
Value f4518(double dx_38484, double dz_38485, Value swim2_38420, Value sc_38415, Value out10_38417, Value X_38440, Value ex_38446, Value eb_38447, Value Z6_38441, Value i_38416, Value sg_38423, double cs2_38432, double sn_38433) { Globals& G = *now_; 
return ({ const Value t71757[] = {Value((({ Value t71758 = f4516(Value(dx_38484), Value(dz_38485), swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433); (num(t71758) - num(f4516(Value((-dx_38484)), Value((-dz_38485)), swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_260, undefined, t71757, uint32_t(3)); });
}
// height 117073
Value f4601(Value X_39013, Value H0_39008, Value w_39004, Value m3_39005) { Globals& G = *now_; 
Value u_39014 = f4600(X_39013, m3_39005);
return (less(u_39014, Value(0.0), 2) ? H0_39008 : ({ const Value t72736[] = {H0_39008, ({ const Value t72737 = w_39004; ({ const Value t72738[] = {X_39013}; invoke(t72737, NM(42), SITE(45422), t72738, uint32_t(1)); }); }), u_39014}; call(G.mix3_261, undefined, t72736, uint32_t(3)); }));
}
Value w4601(const Call& c) { (void)c; const Value H0_39008 = c.fn->held_()[0]; const Value w_39004 = c.fn->held_()[1]; const Value m3_39005 = c.fn->held_()[2]; return Value(f4601(c[0], H0_39008, w_39004, m3_39005)); }
// function 121354
Value w4810(const Call& c) { (void)c;   const Value p2_40298 = c.fn->held_()[0];  Value w_40301 = c[0]; 
return made(SHAPE(720), {Value((({ Value t74700 = element(w_40301, 0.0); (num(t74700) - num(get(p2_40298, NM(694), SITE(46585)))); }) * 100.0)), Value((num(element(w_40301, 1.0)) * 100.0))});
}
// Y 121507
double f4844(Value v_40472, double y_40464, double th2_40409, double kE_40410) { 
return (((y_40464 + th2_40409) - 2.0) - (num(v_40472) * kE_40410));
}
// f3 121823
Value w4900(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 122815
Value w5030(const Call& c) { (void)c;     Value p_41489 = c[0]; 
return element(p_41489, 1.0);
}
// at18 151301
Value f5221(Value v_42872) { Globals& G = *now_; 
return (truthy(v_42872) ? glue({TX(2833), ({ const Value t79758[] = {v_42872}; call(G.th_4955, undefined, t79758, uint32_t(1)); }), TX(2801)}) : TX(2));
}
// function 164817
Value w5452(const Call& c) { (void)c;     Value x_44069 = c[0]; 
return Value(!equal(x_44069, TX(2989)));
}
// function 165119
Value w5487(const Call& c) { (void)c;   const Value c2_44147 = c.fn->held_()[0];  Value x_44148 = c[0]; 
return Value(({ Value t82184 = get(x_44148, NM(50), SITE(51643)); equal(t82184, ({ Value t82182; t82182 = ({ const Value t82183 = get(c2_44147, NM(2092), SITE(51644)); if (t82183.none()) goto L82181; get(t82183, NM(441), SITE(51645)); }); L82181: t82182; })); }));
}
// function 166214
Value w5522(const Call& c) { (void)c;   const Value s2_44290 = c.fn->held_()[0];  Value t2_44292 = c[0]; 
return Value(({ Value t82449 = element(t2_44292, 0.0); equal(t82449, get(get(s2_44290, NM(2156), SITE(51920)), NM(1135), SITE(51921))); }));
}
// read6 166341
Value f5546(Value s2_44375, Value stamp3_44304) { 
Value b_44376 = f5544(s2_44375, TX(3257), undefined);
if (truthy(b_44376)) {
(void)({ Value t82559 = get(get(s2_44375, NM(2016), SITE(52027)), NM(2196), SITE(52028)); Value t82560 = get(b_44376, NM(164), SITE(52029)); ({ const Value t82558 = ({ const Value t82557[] = {s2_44375}; call(stamp3_44304, undefined, t82557, uint32_t(1)); }); put(t82559, t82560, t82558); t82558; }); });
}
return undefined;
}
// function 166362
Value w5551(const Call& c) { (void)c;   const Value home2_44382 = c.fn->held_()[0];  Value l2_44392 = c[0]; 
return Value(!equal(l2_44392, home2_44382));
}
// annul 166396
Value w5555(const Call& c) { (void)c;   const Value need3_44305 = c.fn->held_()[0]; const Value pay3_44307 = c.fn->held_()[1];  Value s2_44404 = c[0]; 
Value e_44405 = get(s2_44404, NM(2200), SITE(52090)); Value q2_44406 = ({ Value t82612; t82612 = ({ const Value t82613 = get(s2_44404, NM(2016), SITE(52091)); if (t82613.none()) goto L82611; get(t82613, NM(586), SITE(52092)); }); L82611: t82612; });
(void)({ const Value t82614[] = {Value(equal(({ Value t82616; t82616 = ({ const Value t82617 = e_44405; if (t82617.none()) goto L82615; get(t82617, NM(57), SITE(52093)); }); L82615: t82616; }), TX(3260))), TX(3262)}; call(need3_44305, undefined, t82614, uint32_t(2)); });
(void)eraseName(e_44405, NM(1048));
if (!equal(get(e_44405, NM(1865), SITE(52094)), TX(2344))) {
return Value(true);
}
(void)({ const Value t82618 = Value(array()); set(s2_44404, NM(2199), t82618, SITE(52095)); t82618; });
(void)({ const Value t82619[] = {s2_44404, get(e_44405, NM(2194), SITE(52096)), TX(3261)}; call(pay3_44307, undefined, t82619, uint32_t(3)); });
if (truthy(get(e_44405, NM(2161), SITE(52097)))) {
(void)eraseAt(get(get(s2_44404, NM(2016), SITE(52098)), NM(2196), SITE(52099)), get(get(e_44405, NM(2161), SITE(52100)), NM(164), SITE(52101)));
}
(void)({ const Value t82620 = null; set(s2_44404, NM(2200), t82620, SITE(52102)); t82620; });
({ const Value t82621 = s2_44404; const Value t82623 = get(t82621, NM(2132), SITE(52103)); const double t82624 = (num(t82623) + 1.0); set(t82621, NM(2132), Value(t82624), SITE(52104)); t82624; });
if (truthy(({ const bool t82625 = !truthy(q2_44406); t82625 ? Value(t82625) : get(q2_44406, NM(1737), SITE(52105)); }))) {
{
(void)({ const Value t82626 = null; set(get(s2_44404, NM(2016), SITE(52106)), NM(586), t82626, SITE(52107)); t82626; });
return Value(false);
}
}
(void)({ const double t82627 = 1.0; set(q2_44406, NM(1737), Value(t82627), SITE(52108)); t82627; });
return Value(true);
}
// function 166637
Value w5585(const Call& c) { (void)c;     Value c2_44506 = c[0]; 
return get(c2_44506, NM(141), SITE(52449));
}
// phorn 167143
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_44646 = c.fn->held_()[0];   
return (truthy(get(({ const Value t83457[] = {get(car3_44646, NM(972), SITE(52824))}; call(G.hornAt_5579, undefined, t83457, uint32_t(1)); }), NM(2268), SITE(52825))) ? glue({TX(3383)}) : glue({TX(3384)}));
}
// offer 167372
Value f5659(Value s2_44766, Value id_44767, Value car3_44768) { Globals& G = *now_; 
Value r_44769 = element(G.RIVALS_5516, id_44767); Value m3_44770 = element(get(s2_44766, NM(2125), SITE(53180)), id_44767); double theirs2_44771 = ({ Value t83863 = element(get(({ Value t83862 = G.T5_5468; element(t83862, get(r_44769, NM(141), SITE(53181))); }), NM(1989), SITE(53182)), 0.0); (num(t83863) * num(get(r_44769, NM(742), SITE(53183)))); }); Value thinks_44772 = ({ const Value t83867 = ({ const Value t83864[] = {s2_44766, get(car3_44768, NM(141), SITE(53184)), Value(0.0)}; call(G.shownPace_5626, undefined, t83864, uint32_t(3)); }); !t83867.none() ? t83867 : Value(({ double t83866 = f5594(car3_44768, Value(0.0), undefined); (t83866 * num(({ const Value t83865[] = {s2_44766, Value(0.975), Value(1.03)}; call(G.between5_5458, undefined, t83865, uint32_t(3)); }))); })); }); Value start3_44773 = ({ const Value t83868[] = {({ const Value t83869[] = {Value(({ double t83873 = ({ double t83871 = (num(thinks_44772) - theirs2_44771); (t83871 - num(({ const Value t83870[] = {id_44767, m3_44770, s2_44766}; call(G.edgeOf4_5518, undefined, t83870, uint32_t(3)); }))); }); (t83873 + (0.05 * num(({ const Value t83872[] = {s2_44766}; call(G.bell4_5456, undefined, t83872, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp39_5448, undefined, t83869, uint32_t(3)); })}; call(G.r2_5449, undefined, t83868, uint32_t(1)); }); Value says_44774 = ({ const Value t83874[] = {({ double t83875 = (theirs2_44771 - num(get(r_44769, NM(217), SITE(53185)))); add(Value(t83875), get(r_44769, NM(2284), SITE(53186))); })}; call(G.r2_5449, undefined, t83874, uint32_t(1)); });
double stake2_44775 = Jmax(50.0, num(({ const Value t83876[] = {Value(({ Value t83880 = get(m3_44770, NM(2193), SITE(53187)); Jmin(num(t83880), ({ double t83879 = ({ Value t83878 = ({ const Value t83877[] = {s2_44766, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5457, undefined, t83877, uint32_t(2)); }); (num(t83878) * (1.0 + (num(get(s2_44766, NM(65), SITE(53188))) / 60.0))); }); (t83879 * (less(get(m3_44770, NM(2244), SITE(53189)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5453, undefined, t83876, uint32_t(1)); }))); Value pink_44776 = ({ const Value t83888 = ({ const Value t83884 = ({ const bool t83883 = (((less(get(m3_44770, NM(2244), SITE(53190)), Value(4.0), 3) && less(get(m3_44770, NM(4), SITE(53191)), Value(2.0), 3)) && less(get(m3_44770, NM(204), SITE(53192)), Value(2.0), 3)) && !truthy(({ Value t83881 = get(s2_44766, NM(2102), SITE(53193)); element(t83881, add(TX(2205), get(s2_44766, NM(438), SITE(53194)))); }))); !t83883 ? Value(t83883) : ({ Value t83882 = G.CARS6_5463; element(t83882, get(r_44769, NM(141), SITE(53195))); }); }); !truthy(t83884) ? t83884 : Value(!truthy(get(car3_44768, NM(2285), SITE(53196)))); }); !truthy(t83888) ? t83888 : Value(({ double t83887 = std::fabs(({ double t83886 = f5593(car3_44768); (t83886 - num(get(({ Value t83885 = G.CARS6_5463; element(t83885, get(r_44769, NM(141), SITE(53197))); }), NM(2207), SITE(53198)))); })); (t83887 < (0.35 * f5593(car3_44768))); })); });
return made(SHAPE(904), {id_44767, get(car3_44768, NM(50), SITE(53199)), Value(stake2_44775), Value((Jround((num(start3_44773) * 20.0)) / 20.0)), says_44774, Value(0.0), pink_44776, Value(0.0), ({ const Value t83889[] = {Value((0.1 * num(({ const Value t83890[] = {s2_44766}; call(G.bell4_5456, undefined, t83890, uint32_t(1)); }))))}; call(G.r3_5450, undefined, t83889, uint32_t(1)); })});
}
// function 167378
Value w5662(const Call& c) { (void)c;     Value x_44782 = c[0]; Value y_44783 = c[1]; 
return Value(({ double t83911 = f5594(x_44782, undefined, undefined); (t83911 - f5594(y_44783, undefined, undefined)); }));
}
// function 169322
Value w5765(const Call& c) { Globals& G = *now_; (void)c;     Value p_45201 = c[0]; 
return (equal(get(p_45201, NM(1098), SITE(55099)), Value(1.0)) ? glue({get(({ Value t85707 = G.CLASSES_5499; element(t85707, get(p_45201, NM(2258), SITE(55091))); }), NM(65), SITE(55092)), TX(3867), get(p_45201, NM(2235), SITE(55093)), TX(3868)}) : glue({({ const Value t85708[] = {({ const Value t85709[] = {get(p_45201, NM(1098), SITE(55094))}; call(G.nth_5684, undefined, t85709, uint32_t(1)); })}; call(G.cap3_5526, undefined, t85708, uint32_t(1)); }), TX(3752), get(({ Value t85710 = G.CLASSES_5499; element(t85710, get(p_45201, NM(2258), SITE(55095))); }), NM(65), SITE(55096)), TX(3869), get(p_45201, NM(2235), SITE(55097)), TX(3870), get(p_45201, NM(495), SITE(55098)), TX(3871)}));
}
// hint 169524
Value w5818(const Call& c) { Globals& G = *now_; (void)c;     Value s2_45307 = c[0]; Value screen5_45308 = c[1]; Value arg_45309 = c[2]; 
if ((!equal(screen5_45308, TX(3897)) && (less(get(get(s2_45307, NM(2091), SITE(55461)), NM(1130), SITE(55462)), Value(2.0), 1) || less(get(s2_45307, NM(438), SITE(55463)), Value(1.0), 1)))) {
return TX(2);
}
Value e_45310 = get(s2_45307, NM(2200), SITE(55464));
if (truthy(e_45310)) {
return (equal(get(e_45310, NM(1865), SITE(55475)), TX(868)) ? (truthy(get(e_45310, NM(1848), SITE(55465))) ? TX(3943) : TX(3944)) : ((!equal(get(e_45310, NM(1865), SITE(55473)), TX(3601)) || !truthy(get(e_45310, NM(2253), SITE(55474)))) ? TX(2) : ((less(get(e_45310, NM(2289), SITE(55470)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t86128[] = {({ const Value t86130 = ({ const Value t86129[] = {s2_45307}; call(G.carOf2_5663, undefined, t86129, uint32_t(1)); }); truthy(t86130) ? t86130 : made(SHAPE(953), {Value(array())}); }), get(e_45310, NM(1431), SITE(55471)), ({ const Value t86131[] = {e_45310}; call(G.groundOf_5553, undefined, t86131, uint32_t(1)); })}; call(G.lastRuns_5559, undefined, t86128, uint32_t(3)); }), SITE(55472)))) ? (truthy(get(e_45310, NM(581), SITE(55467))) ? TX(3945) : glue({TX(3946), ({ const Value t86126[] = {get(e_45310, NM(141), SITE(55466))}; call(G.marked_5479, undefined, t86126, uint32_t(1)); }), TX(2852)})) : (truthy(get(e_45310, NM(581), SITE(55469))) ? TX(2) : glue({TX(3947), ({ const Value t86127[] = {get(e_45310, NM(141), SITE(55468))}; call(G.marked_5479, undefined, t86127, uint32_t(1)); }), TX(3948)})))));
}
if (equal(screen5_45308, TX(3129))) {
return (truthy(({ const Value t86136 = get(s2_45307, NM(2230), SITE(55486)); truthy(t86136) ? t86136 : get(s2_45307, NM(2166), SITE(55487)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_45307, NM(1503), SITE(55483)), SITE(55484))) && !truthy(get(s2_45307, NM(2231), SITE(55485)))) ? TX(3949) : (truthy(({ const Value t86135 = ({ const Value t86134 = get(get(s2_45307, NM(2091), SITE(55476)), NM(1130), SITE(55477)); truthy(t86134) ? t86134 : Value((!truthy(get(s2_45307, NM(2231), SITE(55478))) && !truthy(({ const Value t86132 = get(s2_45307, NM(1503), SITE(55479)); ({ const Value t86133[] = {Value(function(w5819, "", 1, {s2_45307}, 2))}; invoke(t86132, NM(56), SITE(55480), t86133, uint32_t(1)); }); })))); }); truthy(t86135) ? t86135 : Value(!truthy(get(element(get(f5785(s2_45307), NM(2350), SITE(55481)), 1.0), NM(2179), SITE(55482)))); })) ? TX(2) : f5815(s2_45307))));
}
if (equal(screen5_45308, TX(3910))) {
return (truthy(lengthOf(get(s2_45307, NM(1503), SITE(55488)), SITE(55489))) ? TX(2) : TX(3950));
}
if (equal(screen5_45308, TX(3897))) {
{
Value q2_45312 = f5686(s2_45307, arg_45309); Value c2_45313 = ({ const Value t86139 = get(s2_45307, NM(2231), SITE(55490)); truthy(t86139) ? t86139 : element(({ const Value t86137 = get(s2_45307, NM(1503), SITE(55491)); ({ const Value t86138[] = {Value(function(w5820, "", 1, {q2_45312}, 2))}; invoke(t86137, NM(53), SITE(55492), t86138, uint32_t(1)); }); }), 0.0); }); double late3_45314 = (truthy(({ const Value t86146 = c2_45313; !truthy(t86146) ? t86146 : get(q2_45312, NM(2291), SITE(55497)); })) ? ({ Value t86145 = ({ const Value t86140[] = {c2_45313}; call(G.expected_5560, undefined, t86140, uint32_t(1)); }); (num(t86145) - num(({ const Value t86141 = global(NM(14), SITE(55493)); ({ Arr* t86142 = array(1); spread(t86142, ({ const Value t86143 = get(q2_45312, NM(1503), SITE(55494)); ({ const Value t86144[] = {Value(function(w5821, "", 1, {}, 2))}; invoke(t86143, NM(16), SITE(55495), t86144, uint32_t(1)); }); })); const Value t86142r = invoke(t86141, NM(252), SITE(55496), t86142->a, uint32_t(t86142->n)); keep(t86142); t86142r; }); }))); }) : 0.0);
if ((late3_45314 > 0.4)) {
return glue({TX(3951), ((late3_45314 > 1.5) ? add(Value(Jround(late3_45314)), TX(3952)) : TX(3953)), TX(3954)});
}
return (truthy(({ const Value t86152 = ({ const Value t86151 = ({ const bool t86150 = !truthy(({ Value t86148; t86148 = ({ const Value t86149 = q2_45312; if (t86149.none()) goto L86147; get(t86149, NM(2253), SITE(55498)); }); L86147: t86148; })); t86150 ? Value(t86150) : get(q2_45312, NM(581), SITE(55499)); }); truthy(t86151) ? t86151 : Value(less(get(get(s2_45307, NM(2091), SITE(55500)), NM(1130), SITE(55501)), Value(2.0), 1)); }); truthy(t86152) ? t86152 : Value(less(get(s2_45307, NM(438), SITE(55502)), Value(1.0), 1)); })) ? TX(2) : TX(3955));
}
}
return TX(2);
}
// function 170622
Value w5868(const Call& c) { (void)c;     Value p2_45547 = c[0]; 
(void)({ const Value t86703 = p2_45547; ({ const Value t86704[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4109)}; invoke(t86703, NM(158), SITE(55852), t86704, uint32_t(5)); }); });
for (Walk t86705(listed({Value(0.12), Value(1.1)})); t86705.next();) { Value a2_45548 = t86705.now();
(void)({ const Value t86706 = p2_45547; ({ const Value t86707[] = {listed({listed({a2_45548, Value(0.0)}), listed({a2_45548, Value((-0.16))}), listed({add(a2_45548, Value(0.001)), Value(0.0)})}), TX(1747), Value(0.02)}; invoke(t86706, NM(204), SITE(55853), t86707, uint32_t(3)); }); });
}
return undefined;
}
// function 170626
Value w5869(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45549 = c[0]; 
return ({ const Value t86708[] = {p2_45549, ({ const Value t86709 = get(s2_45492, NM(113), SITE(55854)); truthy(t86709) ? t86709 : TX(4110); })}; call(G.box4_1933, undefined, t86708, uint32_t(2)); });
}
// function 171186
Value w5915(const Call& c) { (void)c;     Value q2_45691 = c[0]; 
return listed({get(q2_45691, NM(50), SITE(56072)), q2_45691});
}
// onStand 171222
Value f5927(Value p_45717, Value u_45718) { 
(void)({ const Value t87079 = p_45717; ({ const Value t87080[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t87079, NM(341), SITE(56117), t87080, uint32_t(3)); }); });
(void)({ const Value t87081 = p_45717; ({ const Value t87082[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1747), Value(0.05)}; invoke(t87081, NM(285), SITE(56118), t87082, uint32_t(3)); }); });
(void)({ const Value t87083 = p_45717; ({ const Value t87084[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1747), Value(0.055)}; invoke(t87083, NM(285), SITE(56119), t87084, uint32_t(3)); }); });
for (Walk t87085(listed({Value(0.02), Value(0.94)})); t87085.next();) { Value q2_45719 = t87085.now();
(void)({ const Value t87086 = p_45717; ({ const Value t87087[] = {q2_45719, Value(0.035), Value(0.035), TX(572)}; invoke(t87086, NM(143), SITE(56120), t87087, uint32_t(4)); }); });
}
(void)({ const Value t87088 = p_45717; ({ const Value t87089[] = {Value(0.42), Value(0.62), Value(function(w5928, "", 1, {u_45718}, 2))}; invoke(t87088, NM(419), SITE(56121), t87089, uint32_t(3)); }); });
return undefined;
}
// function 171942
Value w5985(const Call& c) { Globals& G = *now_; (void)c;     Value __45953 = c[0]; Value n3_45954 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t87553 = add(n3_45954, Value(0.5)); (num(t87553) * num(G.TAU72_5795)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t87554 = add(n3_45954, Value(0.5)); (num(t87554) * num(G.TAU72_5795)); }) / 8.0)) * 0.225)))});
}
// function 172163
Value w6011(const Call& c) { (void)c;   const Value p2_46014 = c.fn->held_()[0]; const double h4_46001 = num(c.fn->held_()[1]); const Value t_46003 = c.fn->held_()[2]; const Value d_46004 = c.fn->held_()[3];  const Value t87800 = listOf(c[0]); Value a2_46020 = element(t87800, 0.0); Value c2_46021 = element(t87800, 1.0); Value n3_46022 = c[1]; 
return ({ const Value t87801 = p2_46014; ({ const Value t87802[] = {a2_46020, Value((h4_46001 * 0.47)), Value(function(w6012, "", 1, {n3_46022, c2_46021, d_46004}, 2)), Value((std::sin(num(add(Value((num(t_46003) * 1.3)), n3_46022))) * 0.1))}; invoke(t87801, NM(419), SITE(56483), t87802, uint32_t(4)); }); });
}
// view 172485
Value w6040(const Call& c) { (void)c;   const Value near14_46122 = c.fn->held_()[0]; const Value all6_46123 = c.fn->held_()[1];  Value t_46124 = c[0]; 
return (less(t_46124, Value(8.7), 0) ? near14_46122 : all6_46123);
}
// function 172927
Value w6074(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46265 = c[0]; 
(void)({ const Value t88423 = p2_46265; ({ const Value t88424[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t88423, NM(341), SITE(56832), t88424, uint32_t(3)); }); });
for (Walk t88425(listed({Value(0.12), Value(0.66)})); t88425.next();) { Value a2_46266 = t88425.now();
(void)({ const Value t88426 = p2_46265; ({ const Value t88427[] = {a2_46266, Value(0.06), Value(0.055), TX(552)}; invoke(t88426, NM(143), SITE(56833), t88427, uint32_t(4)); }); });
}
(void)({ const Value t88428 = p2_46265; ({ const Value t88429[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t88430[] = {TX(1807)}; call(dim15_46179, undefined, t88430, uint32_t(1)); }), Value(0.02)}; invoke(t88428, NM(204), SITE(56834), t88429, uint32_t(3)); }); });
(void)({ const Value t88431 = p2_46265; ({ const Value t88432[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t88433[] = {TX(1807)}; call(dim15_46179, undefined, t88433, uint32_t(1)); }), Value(0.02)}; invoke(t88431, NM(204), SITE(56835), t88432, uint32_t(3)); }); });
(void)({ const Value t88434 = p2_46265; ({ const Value t88435[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t88436[] = {TX(1807)}; call(dim15_46179, undefined, t88436, uint32_t(1)); }), Value(0.016)}; invoke(t88434, NM(254), SITE(56836), t88435, uint32_t(4)); }); });
{ double n3_46267 = 1.0;
for (; (n3_46267 < 7.0); (n3_46267 = (n3_46267 + 1.0))) {
(void)({ const Value t88438 = p2_46265; ({ const Value t88439[] = {listed({listed({Value((0.04 + (n3_46267 * 0.1))), Value((0.91 - (n3_46267 * 0.017)))}), listed({Value((0.12 + (n3_46267 * 0.075))), Value(0.48)})}), ({ const Value t88440[] = {TX(1807)}; call(dim15_46179, undefined, t88440, uint32_t(1)); }), Value(0.007)}; invoke(t88438, NM(204), SITE(56837), t88439, uint32_t(3)); }); });
} }
(void)({ const Value t88441 = p2_46265; ({ const Value t88442[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t88443[] = {TX(4342)}; call(dim15_46179, undefined, t88443, uint32_t(1)); }), Value(0.026)}; invoke(t88441, NM(204), SITE(56838), t88442, uint32_t(3)); }); });
(void)({ const Value t88444 = p2_46265; ({ const Value t88445[] = {Value(0.3), Value(0.5), Value(function(w6075, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t88444, NM(419), SITE(56839), t88445, uint32_t(5)); }); });
return undefined;
}
// at 174998
Value w6237(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_46717 = c.fn->held_()[0]; const bool v_46718 = truthy(c.fn->held_()[1]); const Value X_46721 = c.fn->held_()[2]; const Value P15_46716 = c.fn->held_()[3]; const double dead2_46720 = num(c.fn->held_()[4]); const Value d_46715 = c.fn->held_()[5];  Value t_46727 = c[0]; 
double dx_46728 = f6234(t_46727); Value m3_46729 = ({ Value t89841 = listed({listed({Value(0.0), get(G21_46717, NM(160), SITE(57584)), TX(70), made(SHAPE(1029), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G21_46717, NM(160), SITE(57585))) - 0.1)), TX(70), made(SHAPE(547), {Value(1.0)})}), listed({Value((v_46718 ? 5.7 : 4.9)), add(X_46721, Value(0.2)), (v_46718 ? TX(1467) : TX(1346)), made(SHAPE(260), {Value((-1.0))})}), listed({Value(9.4), add(X_46721, Value(0.2)), TX(1113), made(SHAPE(260), {Value((-1.0))})})}); f5930(t_46727, TX(3117), t89841, Value(object())); }); Value helper2_46730 = (v_46718 ? null : ({ Value t89842 = listed({listed({Value(0.0), add(get(P15_46716, NM(327), SITE(57586)), Value(0.5)), TX(70)}), listed({Value(4.0), add(get(P15_46716, NM(327), SITE(57587)), Value(0.5)), TX(70)}), listed({Value(7.0), add(get(G21_46717, NM(752), SITE(57588)), Value(0.8)), TX(828)})}); f5930(t_46727, TX(4609), t89842, made(SHAPE(260), {Value((-1.0))})); }));
return made(SHAPE(1030), {made(SHAPE(1031), {Value(dx_46728), Value(less(t_46727, Value(4.5), 0)), Value((dx_46728 / num(get(get(G21_46717, NM(387), SITE(57589)), NM(158), SITE(57590))))), Value((dx_46728 / num(get(get(G21_46717, NM(387), SITE(57591)), NM(158), SITE(57592))))), Value(0.0), (v_46718 ? ({ const Value t89843[] = {t_46727, Value(5.9), Value(6.6)}; call(G.S19_5938, undefined, t89843, uint32_t(3)); }) : Value(0.0)), Value(!v_46718), Value(true), (v_46718 ? Value(0.0) : f6235(t_46727, dead2_46720)), Value(((!v_46718 || less(t_46727, Value(dead2_46720), 0)) ? (0.012 * std::sin((num(t_46727) * 40.0))) : 0.0))}), ({ const Value t89844 = listed({(truthy(get(m3_46729, NM(1097), SITE(57593))) ? null : m3_46729), helper2_46730}); ({ const Value t89845[] = {global(NM(540), SITE(57594))}; invoke(t89844, NM(53), SITE(57595), t89845, uint32_t(1)); }); }), listed({({ const Value t89846[] = {d_46715, G21_46717, (v_46718 ? Value(0.0) : f6235(t_46727, dead2_46720)), Value(dx_46728)}; call(G.ghost_5963, undefined, t89846, uint32_t(4)); }), Value(function(w6238, "", 1, {Value(v_46718), t_46727, Value(dead2_46720), G21_46717, Value(dx_46728)}, 2))}), Value(function(w6239, "fx", 2, {t_46727, Value(v_46718), G21_46717, d_46715, Value(dx_46728), Value(dead2_46720)}, 2)), listed({Value(function(w6240, "", 1, {Value(v_46718), t_46727, G21_46717}, 2))})});
}
// function 175000
Value w6238(const Call& c) { (void)c;   const bool v_46718 = truthy(c.fn->held_()[0]); const Value t_46727 = c.fn->held_()[1]; const double dead2_46720 = num(c.fn->held_()[2]); const Value G21_46717 = c.fn->held_()[3]; const double dx_46728 = num(c.fn->held_()[4]);  Value p_46731 = c[0]; 
if ((v_46718 && less(t_46727, Value(dead2_46720), 1))) {
{
Value a2_46732 = ({ double t89847 = f6234(Value(dead2_46720)); add(Value(t89847), get(G21_46717, NM(2093), SITE(57596))); });
(void)({ const Value t89848 = p_46731; ({ const Value t89849[] = {listed({listed({a2_46732, Value(0.02)}), listed({add(Value(dx_46728), get(G21_46717, NM(2093), SITE(57597))), Value(0.02)})}), TX(4670), Value(0.02)}; invoke(t89848, NM(204), SITE(57598), t89849, uint32_t(3)); }); });
}
}
return undefined;
}
// function 175188
Value w6308(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46919 = c.fn->held_()[0]; const Value t_46929 = c.fn->held_()[1]; const double hit3_46921 = num(c.fn->held_()[2]);  Value p_46937 = c[0]; 
return ({ const Value t90174[] = {p_46937, get(P15_46919, NM(367), SITE(57846)), f6304(t_46929, hit3_46921), Value(0.0)}; call(G.mesh_1972, undefined, t90174, uint32_t(4)); });
}
// function 175500
Value w6367(const Call& c) { (void)c;   const Value wx_47164 = c.fn->held_()[0]; const Value h4_47161 = c.fn->held_()[1]; const Value y_47169 = c.fn->held_()[2]; const Value k_47168 = c.fn->held_()[3]; const double l_47171 = num(c.fn->held_()[4]); const double W9_47173 = num(c.fn->held_()[5]); const double r_47172 = num(c.fn->held_()[6]); const Value t_47166 = c.fn->held_()[7];  Value p2_47183 = c[0]; 
(void)({ const Value t90655 = p2_47183; ({ const Value t90656[] = {wx_47164, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t90655, NM(158), SITE(58169), t90656, uint32_t(8)); }); });
double deep4_47184 = (((num(h4_47161) - num(y_47169)) / num(k_47168)) + 0.1);
(void)({ const Value t90657 = p2_47183; ({ const Value t90658[] = {Value(l_47171), Value((-deep4_47184)), Value(W9_47173), Value(deep4_47184), TX(4763), Value(0.0)}; invoke(t90657, NM(158), SITE(58170), t90658, uint32_t(6)); }); });
(void)({ const Value t90659 = p2_47183; ({ const Value t90660[] = {Value(l_47171), Value((-0.42)), Value(W9_47173), Value(0.13), ({ const Value t90661 = p2_47183; ({ const Value t90662[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4102)}), listed({Value(1.0), TX(4764)})}; invoke(t90661, NM(266), SITE(58171), t90662, uint32_t(6)); }); }), Value(1.0)}; invoke(t90659, NM(158), SITE(58172), t90660, uint32_t(6)); }); });
{ double a2_47186 = (std::floor((l_47171 / 0.09)) * 0.09);
for (; (a2_47186 < r_47172); (void)(a2_47186 = (a2_47186 + 0.09))) {
(void)({ const Value t90664 = p2_47183; ({ const Value t90665[] = {listed({listed({Value(a2_47186), Value((-0.41))}), listed({Value((a2_47186 + 0.045)), Value((-0.3))})}), TX(4765), Value(0.008)}; invoke(t90664, NM(204), SITE(58173), t90665, uint32_t(3)); }); });
} }
(void)({ const Value t90666 = p2_47183; ({ const Value t90667[] = {Value(l_47171), Value((-0.1)), Value(W9_47173), Value(0.1), TX(1747), Value(1.0)}; invoke(t90666, NM(158), SITE(58174), t90667, uint32_t(6)); }); });
{ double a2_47187 = (std::floor((l_47171 / 0.075)) * 0.075);
for (; (a2_47187 < r_47172); (void)(a2_47187 = (a2_47187 + 0.075))) {
(void)({ const Value t90669 = p2_47183; ({ const Value t90670[] = {Value((a2_47187 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4763), Value(0.0)}; invoke(t90669, NM(158), SITE(58175), t90670, uint32_t(6)); }); });
} }
(void)({ const Value t90671 = p2_47183; ({ const Value t90672[] = {listed({listed({Value(l_47171), Value(0.0)}), listed({Value(r_47172), Value(0.0)})}), TX(1771), Value(0.014)}; invoke(t90671, NM(204), SITE(58176), t90672, uint32_t(3)); }); });
{ double a2_47188 = ((std::floor((l_47171 / 1.5)) * 1.5) + 0.4);
for (; (a2_47188 < r_47172); (void)(a2_47188 = (a2_47188 + 1.5))) {
(void)({ const Value t90674 = p2_47183; ({ const Value t90675[] = {Value(a2_47188), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t90674, NM(158), SITE(58177), t90675, uint32_t(6)); }); });
} }
double f3_47185 = Jmod((num(t_47166) * 0.9), 1.0);
{ double a2_47189 = (std::floor((l_47171 / 0.8)) * 0.8); double n3_47190 = 0.0;
for (; (a2_47189 < r_47172); (void)(a2_47189 = (a2_47189 + 0.8)), (n3_47190 = (n3_47190 + 1.0))) {
{
double u_47191 = Jmod((f3_47185 + (n3_47190 * 0.37)), 1.0);
(void)({ const Value t90677 = p2_47183; ({ const Value t90678[] = {listed({listed({Value((a2_47189 + 0.3)), Value(((-0.14) - (u_47191 * 0.1)))}), listed({Value((a2_47189 + 0.3)), Value(((-0.2) - (u_47191 * 0.1)))})}), glue({TX(4766), Value((0.28 * std::sin((u_47191 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t90677, NM(204), SITE(58178), t90678, uint32_t(3)); }); });
}
} }
return undefined;
}
// choose2 176201
Value f6470(Value mem_47561, Value who3_47562, Value when2_47563, Value visit3_47564, Value rnd5_47565) { Globals& G = *now_; if (missing(rnd5_47565)) rnd5_47565 = get(global(NM(14), SITE(58524)), NM(1348), SITE(58525)); 
Value l_47566 = ({ const Value t91312[] = {who3_47562, when2_47563}; call(G.about_6018, undefined, t91312, uint32_t(2)); });
if (!truthy(lengthOf(l_47566, SITE(58526)))) {
return null;
}
Value fresh5_47567 = ({ const Value t91313 = l_47566; ({ const Value t91314[] = {Value(function(w6471, "", 1, {visit3_47564, mem_47561}, 2))}; invoke(t91313, NM(53), SITE(58527), t91314, uint32_t(1)); }); }); Value old3_47568 = ({ const Value t91316 = ({ Arr* t91315 = array(1); spread(t91315, l_47566); Value{t91315}; }); ({ const Value t91317[] = {Value(function(w6472, "", 2, {mem_47561}, 2))}; invoke(t91316, NM(68), SITE(58528), t91317, uint32_t(1)); }); });
Value id_47569 = (truthy(lengthOf(fresh5_47567, SITE(58530))) ? element(fresh5_47567, double(i32(({ Value t91318 = call(rnd5_47565, undefined, nullptr, uint32_t(0)); (num(t91318) * num(lengthOf(fresh5_47567, SITE(58529)))); })) | i32(0.0))) : null);
if (equal(id_47569, null)) {
return null;
}
(void)({ const Value t91319 = visit3_47564; put(mem_47561, id_47569, t91319); t91319; });
return ({ const Value t91320 = id_47569; truthy(t91320) ? t91320 : element(old3_47568, 0.0); });
}
// function 178692
Value w6578(const Call& c) { (void)c;     Value c3_48039 = c[0]; 
return Value(!truthy(get(c3_48039, NM(2105), SITE(59183))));
}
// function 187480
Value w6637(const Call& c) { (void)c;   const Value d_48276 = c.fn->held_()[0];  Value r_48283 = c[0]; Value k_48284 = c[1]; 
return Value((((num(element(get(d_48276, NM(1), SITE(59632)), k_48284)) * num(r_48283)) * M_PI) / 30000.0));
}
// restage 188099
Value f6665() { Globals& G = *now_; 
if (truthy(get(G.S36_6506, NM(440), SITE(60136)))) {
{
if (truthy(({ Value t93172; t93172 = ({ const Value t93173 = get(G.S36_6506, NM(362), SITE(60137)); if (t93173.none()) goto L93171; get(t93173, NM(355), SITE(60138)); }); L93171: t93172; }))) {
(void)f6691(TX(5061), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t93174 = equal(get(G.S36_6506, NM(1183), SITE(60139)), TX(39)); !t93174 ? Value(t93174) : call(G.asked4_5015, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t93177 = G.S36_6506; ({ const double t93176 = ({ const double t93175 = 0.0; set(G.S36_6506, NM(1994), Value(t93175), SITE(60140)); t93175; }); set(t93177, NM(704), Value(t93176), SITE(60141)); t93176; }); });
(void)call(G.pedals_6555, undefined, nullptr, uint32_t(0));
Value t_48383 = get(G.host4_6487, NM(586), SITE(60142)); bool dead2_48384 = less(get(t_48383, NM(1968), SITE(60143)), Value(0.0), 2);
(void)({ const Value t93178 = G.host4_6487; ({ const Value t93179[] = {TX(5062)}; invoke(t93178, NM(2494), SITE(60144), t93179, uint32_t(1)); }); });
if ((less(get(get(G.S36_6506, NM(2503), SITE(60145)), NM(2504), SITE(60146)), Value(2.0), 0) && (((less(get(t_48383, NM(1968), SITE(60147)), Value(100.0), 0) || less(get(t_48383, NM(1975), SITE(60148)), Value(100.0), 0)) || less(get(t_48383, NM(1422), SITE(60149)), Value(100.0), 0)) || less(get(t_48383, NM(2098), SITE(60150)), Value(0.0), 1)))) {
{
(void)f6645();
if ((equal(get(get(G.S36_6506, NM(2503), SITE(60151)), NM(2504), SITE(60152)), Value(0.0)) && dead2_48384)) {
(void)({ const Value t93180 = G.host4_6487; ({ const Value t93181[] = {TX(3466), made(SHAPE(1180), {Value(false)})}; invoke(t93180, NM(2494), SITE(60153), t93181, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_6506, NM(2503), SITE(60154)), NM(2504), SITE(60155)), Value(0.0)) && !dead2_48384) && equal(get(t_48383, NM(1865), SITE(60156)), Value(5.0))) && !less(get(t_48383, NM(1506), SITE(60157)), Value(0.0), 1))) {
(void)({ const Value t93182 = G.host4_6487; ({ const Value t93183[] = {TX(3466), made(SHAPE(1180), {Value(false)})}; invoke(t93182, NM(2494), SITE(60158), t93183, uint32_t(2)); }); });
}
(void)f6654();
(void)call(G.back4_5016, undefined, nullptr, uint32_t(0));
if (({ ({ Value t93186 = G.S36_6506; ({ const Value t93185 = add(({ const Value t93184 = get(G.S36_6506, NM(636), SITE(60159)); truthy(t93184) ? t93184 : Value(0.0); }), Value(1.0)); set(t93186, NM(636), t93185, SITE(60160)); t93185; }); }); ((Jmod(num(get(G.S36_6506, NM(636), SITE(60161))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t93188; t93188 = ({ const Value t93189 = get(G.S36_6506, NM(2517), SITE(60162)); if (t93189.none()) goto L93187; get(t93189, NM(141), SITE(60163)); }); L93187: t93188; }), null) && ({ Value t93190 = get(get(G.S36_6506, NM(2517), SITE(60164)), NM(141), SITE(60165)); !equal(t93190, get(G.S36_6506, NM(141), SITE(60166))); }))) {
{
(void)({ const Value t93191 = G.pa_6488; ({ const Value t93192[] = {Value(1.0), Value(0.4), TX(27), add(TX(2649), ({ const Value t93193[] = {get(G.S36_6506, NM(141), SITE(60167))}; call(G.engineOf_124, undefined, t93193, uint32_t(1)); }))}; invoke(t93191, NM(1135), SITE(60168), t93192, uint32_t(4)); }); });
(void)({ const Value t93194 = G.pa_6488; ({ const Value t93195[] = {Value(1.0), Value(0.3), TX(5063), add(TX(2649), ({ const Value t93196[] = {get(get(G.S36_6506, NM(2517), SITE(60169)), NM(141), SITE(60170))}; call(G.engineOf_124, undefined, t93196, uint32_t(1)); }))}; invoke(t93194, NM(1135), SITE(60171), t93195, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t93199 = Jmod(num(get(G.S36_6506, NM(636), SITE(60172))), 2.0); !truthy(t93199) ? Value(t93199) : ({ const Value t93197 = G.pa_6488; ({ const Value t93198[] = {add(TX(5064), get(G.S36_6506, NM(141), SITE(60173)))}; invoke(t93197, NM(58), SITE(60174), t93198, uint32_t(1)); }); }); }))) {
(void)({ const Value t93200 = G.pa_6488; ({ const Value t93201[] = {Value(1.0), Value(0.4), add(TX(5064), get(G.S36_6506, NM(141), SITE(60175)))}; invoke(t93200, NM(1135), SITE(60176), t93201, uint32_t(3)); }); });
} else {
(void)({ const Value t93202 = G.pa_6488; ({ const Value t93203[] = {Value(1.0), Value(0.4), TX(27), add(TX(2649), ({ const Value t93204[] = {get(G.S36_6506, NM(141), SITE(60177))}; call(G.engineOf_124, undefined, t93204, uint32_t(1)); }))}; invoke(t93202, NM(1135), SITE(60178), t93203, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6665(const Call& c) { (void)c;  return Value(f6665()); }
// startHeat 190103
Value w6700(const Call& c) { Globals& G = *now_; (void)c;     const Value t93728 = c[0]; needObject(t93728); Value course2_48473 = get(t93728, NM(1805), SITE(60703)); Value t93729 = get(t93728, NM(2125), SITE(60704)); if (t93729.undef()) t93729 = Value(3.0); Value rivals_48474 = t93729; Value t93730 = get(t93728, NM(465), SITE(60705)); if (t93730.undef()) t93730 = get(G.S36_6506, NM(465), SITE(60706)); Value level2_48475 = t93730; Value own9_48476 = get(t93728, NM(2011), SITE(60707)); 
Value c2_48477 = ({ const Value t93731 = G.COURSES_5320; ({ const Value t93732[] = {Value(function(w6701, "", 1, {course2_48473}, 2))}; invoke(t93731, NM(381), SITE(60708), t93732, uint32_t(1)); }); });
if (!truthy(c2_48477)) {
return Value(false);
}
(void)({ const Value t93733[] = {G.cars5_6484}; call(G.useCars_5348, undefined, t93733, uint32_t(1)); });
{
Value no_48480 = ({ const Value t93734[] = {({ const Value t93735[] = {get(G.S36_6506, NM(141), SITE(60709))}; call(G.bodyOf_123, undefined, t93735, uint32_t(1)); })}; call(G.mayRace_5367, undefined, t93734, uint32_t(1)); });
if (truthy(no_48480)) {
{
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, undefined);
}
(void)({ const Value t93736[] = {no_48480, TX(2), Value(4000.0)}; call(G.say4_8108, undefined, t93736, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6705();
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, undefined);
}
(void)(G.starting_6821 = true);
(void)f6691(TX(3025), undefined);
(void)(G.starting_6821 = false);
if (!truthy(get(G.S36_6506, NM(2513), SITE(60710)))) {
(void)call(G.begin3_8150, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t93737 = G.tour_6800; ({ const Value t93738[] = {made(SHAPE(1196), {({ const Value t93739 = G.LANDS3_3659; ({ const Value t93740[] = {Value(function(w6702, "", 1, {c2_48477}, 2))}; invoke(t93739, NM(480), SITE(60711), t93740, uint32_t(1)); }); }), get(c2_48477, NM(137), SITE(60712)), get(c2_48477, NM(137), SITE(60713)), ({ const Value t93742 = ({ Value t93741 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t93741, get(c2_48477, NM(1459), SITE(60714))); }); !t93742.none() ? t93742 : ({ 0.0; undefined; }); }), get(c2_48477, NM(2425), SITE(60715)), Value(1.0), Value(1.0)})}; invoke(t93737, NM(2555), SITE(60716), t93738, uint32_t(1)); }); });
(void)({ const Value t93743 = global(NM(51), SITE(60717)); ({ const Value t93744[] = {get(G.tour_6800, NM(200), SITE(60718)), made(SHAPE(1197), {get(c2_48477, NM(133), SITE(60719)), Value(0.0), Value(0.0)})}; invoke(t93743, NM(470), SITE(60720), t93744, uint32_t(2)); }); });
(void)({ Value t93747 = G.tour_6800; ({ const Value t93746 = ({ const Value t93745 = G.tour_6800; invoke(t93745, NM(1101), SITE(60721), nullptr, uint32_t(0)); }); set(t93747, NM(133), t93746, SITE(60722)); t93746; }); });
(void)({ const Value t93748 = null; set(G.tour_6800, NM(1184), t93748, SITE(60723)); t93748; });
(void)({ const Value t93749[] = {G.cars5_6484}; call(G.useCars_5348, undefined, t93749, uint32_t(1)); });
(void)({ const Value t93750 = get(G.tour_6800, NM(2425), SITE(60724)); ({ const Value t93751[] = {Value(0.02), made(SHAPE(1198), {get(c2_48477, NM(78), SITE(60725)), Value(0.0), get(G.tour_6800, NM(133), SITE(60726)), Value(1.0), Value(0.0)})}; invoke(t93750, NM(441), SITE(60727), t93751, uint32_t(2)); }); });
Value h4_48478 = ({ const Value t93752[] = {({ Obj* t93753 = object(9); t93753->put(NM(1987), ({ const Value t93754[] = {get(get(G.tour_6800, NM(2425), SITE(60728)), NM(1250), SITE(60729))}; call(G.ground4_5195, undefined, t93754, uint32_t(1)); })); t93753->put(NM(1805), ({ const Value t93755[] = {get(c2_48477, NM(50), SITE(60730)), get(G.tour_6800, NM(150), SITE(60731))}; call(G.courseOf_5321, undefined, t93755, uint32_t(2)); })); t93753->put(NM(150), get(G.tour_6800, NM(150), SITE(60732))); t93753->put(NM(1099), made(SHAPE(1199), {({ const Value t93756[] = {get(G.S36_6506, NM(141), SITE(60733))}; call(G.bodyOf_123, undefined, t93756, uint32_t(1)); }), ({ const Value t93757[] = {get(G.S36_6506, NM(141), SITE(60734))}; call(G.worn_935, undefined, t93757, uint32_t(1)); }), get(get(({ Value t93758 = G.cars5_6484; element(t93758, get(G.S36_6506, NM(141), SITE(60735))); }), NM(1230), SITE(60736)), NM(2482), SITE(60737)), ({ const Value t93759[] = {({ Value t93760 = G.cars5_6484; element(t93760, get(G.S36_6506, NM(141), SITE(60738))); })}; call(G.called_4986, undefined, t93759, uint32_t(1)); }), get(get(get(G.S36_6506, NM(1099), SITE(60739)), NM(2309), SITE(60740)), NM(2043), SITE(60741))})); t93753->put(NM(1503), ({ const Value t93764 = ({ const Value t93762 = ({ const Value t93761[] = {G.cars5_6484}; call(G.inPlay_4961, undefined, t93761, uint32_t(1)); }); ({ const Value t93763[] = {Value(function(w6703, "", 1, {}, 2))}; invoke(t93762, NM(16), SITE(60742), t93763, uint32_t(1)); }); }); ({ const Value t93765[] = {G.hasPace_5350}; invoke(t93764, NM(53), SITE(60743), t93765, uint32_t(1)); }); })); t93753->put(NM(2125), rivals_48474); t93753->put(NM(465), level2_48475); t93753->put(NM(137), Value((1.0 + Jmod(num(({ Value t93767 = ({ const Value t93766 = global(NM(550), SITE(60744)); invoke(t93766, NM(586), SITE(60745), nullptr, uint32_t(0)); }); add(t93767, Value(((G.heats_6822 = (G.heats_6822 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t93753, (truthy(own9_48476) ? made(SHAPE(1200), {get(own9_48476, NM(2556), SITE(60746)), get(own9_48476, NM(137), SITE(60747)), made(SHAPE(1199), {({ const Value t93768[] = {get(G.S36_6506, NM(141), SITE(60748))}; call(G.bodyOf_123, undefined, t93768, uint32_t(1)); }), ({ const Value t93769[] = {get(G.S36_6506, NM(141), SITE(60749))}; call(G.worn_935, undefined, t93769, uint32_t(1)); }), get(own9_48476, NM(1978), SITE(60750)), get(own9_48476, NM(65), SITE(60751)), get(own9_48476, NM(1506), SITE(60752))})}) : Value(object()))); Value{t93753}; })}; construct(G.Heat2_5396, t93752, uint32_t(1)); });
if (truthy(own9_48476)) {
{
(void)({ const Value t93770 = made(SHAPE(1201), {get(own9_48476, NM(620), SITE(60753))}); set(h4_48478, NM(2011), t93770, SITE(60754)); t93770; });
(void)({ const Value t93771 = get(own9_48476, NM(944), SITE(60755)); ({ const Value t93772[] = {Value(function(w6704, "", 2, {h4_48478}, 2))}; invoke(t93771, NM(21), SITE(60756), t93772, uint32_t(1)); }); });
}
}
(void)({ const Value t93773 = global(NM(51), SITE(60757)); ({ const Value t93774[] = {h4_48478, made(SHAPE(1202), {made(SHAPE(1203), {course2_48473, rivals_48474, level2_48475}), Value(0.0), get(get(h4_48478, NM(1098), SITE(60758)), NM(78), SITE(60759)), Value(false)})}; invoke(t93773, NM(470), SITE(60760), t93774, uint32_t(2)); }); });
(void)({ Value t93776 = G.tour_6800; ({ const Value t93775 = get(get(h4_48478, NM(1098), SITE(60761)), NM(78), SITE(60762)); set(t93776, NM(1864), t93775, SITE(60763)); t93775; }); });
(void)({ const double t93777 = 0.0; set(G.tour_6800, NM(2558), Value(t93777), SITE(60764)); t93777; });
(void)({ const Value t93778 = h4_48478; set(G.tour_6800, NM(2495), t93778, SITE(60765)); t93778; });
(void)({ Value t93780 = G.news_6823; ({ const Value t93779 = construct(G.News_5182, nullptr, uint32_t(0)); set(t93780, NM(586), t93779, SITE(60766)); t93779; }); });
(void)({ const double t93781 = 0.0; set(G.trip3_6860, NM(13), Value(t93781), SITE(60767)); t93781; });
(void)({ const Value t93782 = get(G.body2_6480, NM(18), SITE(60768)); ({ const Value t93783[] = {TX(5160)}; invoke(t93782, NM(241), SITE(60769), t93783, uint32_t(1)); }); });
(void)({ const Value t93784 = G.host4_6487; ({ const Value t93785[] = {TX(5062)}; invoke(t93784, NM(2494), SITE(60770), t93785, uint32_t(1)); }); });
(void)({ const Value t93786 = G.host4_6487; ({ const Value t93787[] = {TX(2972), made(SHAPE(1179), {Value(13.0), ({ const Value t93788[] = {c2_48477}; call(G.fuelTo_6820, undefined, t93788, uint32_t(1)); })})}; invoke(t93786, NM(2494), SITE(60771), t93787, uint32_t(2)); }); });
if (!less(get(get(G.host4_6487, NM(586), SITE(60772)), NM(2498), SITE(60773)), Value(0.0), 1)) {
(void)({ const Value t93789 = G.host4_6487; ({ const Value t93790[] = {TX(3466), made(SHAPE(1180), {Value(true)})}; invoke(t93789, NM(2494), SITE(60774), t93790, uint32_t(2)); }); });
}
(void)({ const double t93791 = 0.0; set(G.tour_6800, NM(1797), Value(t93791), SITE(60775)); t93791; });
(void)f6687();
return Value(true);
}
// frame4 191056
Value f6723(Value now4_48594) { Globals& G = *now_; 
(void)({ const Value t94551[] = {G.frame4_8147}; call(global(NM(2591), SITE(61684)), undefined, t94551, uint32_t(1)); });
if ((((num(now4_48594) - num(G.drawnAt_6880)) < 11.5) && less(now4_48594, G.drawnAt_6880, 3))) {
return undefined;
}
(void)(G.drawnAt_6880 = now4_48594);
if (truthy(({ const Value t94553 = G.sheet9_6711; !truthy(t94553) ? t94553 : Value(({ Value t94552 = G.laid2_6712; !equal(t94552, call(G.flatWay_6726, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6683(G.sheet9_6711, Value(true));
}
(void)({ const Value t94554 = G.report_243; ({ const Value t94555[] = {now4_48594}; invoke(t94554, NM(1101), SITE(61685), t94555, uint32_t(1)); }); });
{ Finally fin_94556([&] {
(void)({ const Value t94557 = G.report_243; invoke(t94557, NM(1112), SITE(61686), nullptr, uint32_t(0)); });
});
{
(void)f6724(now4_48594);
}
}
return undefined;
}
Value w6723(const Call& c) { (void)c;  return Value(f6723(c[0])); }
// angle 191233
Value w6732(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6709, NM(2595), SITE(61980));
}
// there 670
Value w6826(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(62639)), NM(6), SITE(62640)), NM(80), SITE(62641)), NM(348), SITE(62642)), TX(2335)));
}
// seen 965
Value w6889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49054 = c[0]; Value cab3_49055 = c[1]; 
return ((!truthy(get(G.EYE_109, NM(440), SITE(63005))) || !truthy(call(G.there_68, undefined, nullptr, uint32_t(0)))) ? get(self, NM(160), SITE(62999)) : (truthy(cab3_49055) ? get(self, NM(2652), SITE(63000)) : (less(n3_49054, lengthOf(get(self, NM(636), SITE(63003)), SITE(63004)), 0) ? get(self, NM(160), SITE(63001)) : get(self, NM(636), SITE(63002)))));
}
// back 1598
Value w6980(const Call& c) { (void)c;   const Value LEAN4_49442 = c.fn->held_()[0];  Value p_49564 = c[0]; Value S37_49565 = c[1]; Value D10_49566 = c[2]; 
(void)({ const Value t96852 = p_49564; ({ const Value t96853[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5475), TX(5476), Value(1.4)}; invoke(t96852, NM(307), SITE(63849), t96853, uint32_t(5)); }); });
(void)({ const Value t96854 = p_49564; ({ const Value t96855[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5451)}; invoke(t96854, NM(262), SITE(63850), t96855, uint32_t(4)); }); });
(void)({ const Value t96856 = p_49564; ({ const Value t96857[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1747)}; invoke(t96856, NM(48), SITE(63851), t96857, uint32_t(5)); }); });
(void)({ const Value t96858 = p_49564; ({ const Value t96859[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5477), TX(5478)}; invoke(t96858, NM(873), SITE(63852), t96859, uint32_t(5)); }); });
(void)({ const Value t96860 = p_49564; ({ const Value t96861[] = {S37_49565, get(S37_49565, NM(24), SITE(63853)), get(S37_49565, NM(251), SITE(63854)), Value(87.0), Value(8.0), TX(5479)}; invoke(t96860, NM(1074), SITE(63855), t96861, uint32_t(6)); }); });
(void)({ const Value t96862 = p_49564; ({ const Value t96863[] = {S37_49565, Value(91.0), made(SHAPE(1261), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5480), TX(5480), TX(602)})})}; invoke(t96862, NM(2688), SITE(63856), t96863, uint32_t(3)); }); });
(void)({ const Value t96864 = p_49564; ({ const Value t96865[] = {S37_49565, Value(65.0), Value(14.5), TX(5480), made(SHAPE(1259), {LEAN4_49442, TX(5481)})}; invoke(t96864, NM(2689), SITE(63857), t96865, uint32_t(5)); }); });
(void)({ const Value t96866 = p_49564; ({ const Value t96867[] = {add(add(TX(5468), get(S37_49565, NM(2690), SITE(63858))), TX(2801)), Value((-56.0)), Value(32.0), Value(8.0), TX(5482), made(SHAPE(1190), {Value(1.0)})}; invoke(t96866, NM(109), SITE(63859), t96867, uint32_t(6)); }); });
(void)({ const Value t96868 = p_49564; ({ const Value t96869[] = {TX(5483), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5484), made(SHAPE(1190), {Value(1.0)})}; invoke(t96868, NM(109), SITE(63860), t96869, uint32_t(6)); }); });
(void)({ const Value t96870 = p_49564; ({ const Value t96871[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5485), TX(5486)}; invoke(t96870, NM(299), SITE(63861), t96871, uint32_t(7)); }); });
(void)({ const Value t96872 = p_49564; ({ const Value t96873[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2614), TX(5487), Value(1.2)}; invoke(t96872, NM(113), SITE(63862), t96873, uint32_t(8)); }); });
(void)({ const Value t96874 = p_49564; ({ const Value t96875[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5488), TX(5489)}; invoke(t96874, NM(113), SITE(63863), t96875, uint32_t(7)); }); });
{ double i_49567 = 0.0;
for (; (i_49567 < 5.0); (i_49567 = (i_49567 + 1.0))) {
(void)({ const Value t96877 = p_49564; ({ const Value t96878[] = {Value((58.0 + (i_49567 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5490)}; invoke(t96877, NM(113), SITE(63864), t96878, uint32_t(6)); }); });
} }
return undefined;
}
// live 1716
Value w6989(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_49430 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value fuel2_49432 = c.fn->held_()[2]; const Value oilP2_49429 = c.fn->held_()[3]; const Value volt2_49434 = c.fn->held_()[4]; const Value ITAL_49443 = c.fn->held_()[5];  Value p_49616 = c[0]; Value S37_49617 = c[1]; Value D10_49618 = c[2]; Value v_49619 = c[3]; 
Value t_49620 = get(v_49619, NM(153), SITE(63970));
(void)({ const Value t97063 = listed({({ const Value t97058[] = {t_49620}; call(oilT2_49430, undefined, t97058, uint32_t(1)); }), ({ const Value t97059[] = {t_49620}; call(water5_49431, undefined, t97059, uint32_t(1)); }), ({ const Value t97060[] = {t_49620, D10_49618}; call(fuel2_49432, undefined, t97060, uint32_t(2)); }), ({ const Value t97061[] = {t_49620}; call(oilP2_49429, undefined, t97061, uint32_t(1)); }), ({ const Value t97062[] = {t_49620}; call(volt2_49434, undefined, t97062, uint32_t(1)); })}); ({ const Value t97064[] = {Value(function(w6990, "", 2, {p_49616, self}, 2))}; invoke(t97063, NM(21), SITE(63971), t97064, uint32_t(1)); }); });
(void)({ const Value t97065 = p_49616; ({ const Value t97066[] = {get(v_49619, NM(38), SITE(63972)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t97067 = v_49619; ({ const Value t97068[] = {TX(5533), TX(5546)}; invoke(t97067, NM(269), SITE(63973), t97068, uint32_t(2)); }); }), ({ Obj* t97069 = object(2); copyInto(t97069, ITAL_49443); t97069->put(NM(1912), Value(17.0)); Value{t97069}; })}; invoke(t97065, NM(2687), SITE(63974), t97066, uint32_t(6)); }); });
(void)({ const Value t97070 = p_49616; ({ const Value t97071[] = {get(v_49619, NM(1072), SITE(63975)), Value((-28.0)), Value(54.0), Value(14.5), TX(5533), ({ Obj* t97072 = object(2); copyInto(t97072, ITAL_49443); t97072->put(NM(1912), Value(36.0)); Value{t97072}; })}; invoke(t97070, NM(2687), SITE(63976), t97071, uint32_t(6)); }); });
(void)({ const Value t97073 = p_49616; ({ const Value t97074[] = {get(v_49619, NM(2695), SITE(63977)), Value((-28.0)), Value(66.6), Value(6.8), TX(5534), made(SHAPE(1264), {Value(1.0), Value(36.0)})}; invoke(t97073, NM(39), SITE(63978), t97074, uint32_t(6)); }); });
(void)({ const Value t97075 = p_49616; ({ const Value t97076[] = {Value((-40.0)), Value(0.0), ({ const Value t97077 = p_49616; ({ const Value t97078[] = {S37_49617, get(v_49619, NM(0), SITE(63979))}; invoke(t97077, NM(1497), SITE(63980), t97078, uint32_t(2)); }); }), TX(5547), Value(82.0), Value(5.4), TX(5533), Value(18.0)}; invoke(t97075, NM(1508), SITE(63981), t97076, uint32_t(8)); }); });
(void)({ const Value t97079 = p_49616; ({ const Value t97080[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5548)}; invoke(t97079, NM(262), SITE(63982), t97080, uint32_t(4)); }); });
(void)({ const Value t97081 = p_49616; ({ const Value t97082[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5549)}; invoke(t97081, NM(48), SITE(63983), t97082, uint32_t(5)); }); });
return undefined;
}
// live 3535
Value w7140(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3]; const Value SANS3_49440 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value U2_49437 = c.fn->held_()[6];  Value p_50703 = c[0]; Value S37_50704 = c[1]; Value D10_50705 = c[2]; Value v_50706 = c[3]; 
Value t_50707 = get(v_50706, NM(153), SITE(65549)); Value N9_50708 = TX(6040); Value hub2_50709 = TX(1820);
(void)({ const Value t99790 = listed({({ const Value t99788[] = {t_50707, D10_50705}; call(fuel2_49432, undefined, t99788, uint32_t(2)); }), ({ const Value t99789[] = {t_50707}; call(water5_49431, undefined, t99789, uint32_t(1)); })}); ({ const Value t99791[] = {Value(function(w7141, "", 2, {p_50703, clk2_49426, clamp63_49428, N9_50708, hub2_50709, self}, 2))}; invoke(t99790, NM(21), SITE(65550), t99791, uint32_t(1)); }); });
(void)({ const Value t99797 = listed({listed({TX(5767), ({ const Value t99792 = get(v_50706, NM(132), SITE(65551)); !truthy(t99792) ? t99792 : Value(!truthy(get(t_50707, NM(2498), SITE(65552)))); })}), listed({TX(5767), ({ const Value t99795 = ({ const Value t99793 = get(v_50706, NM(132), SITE(65553)); !truthy(t99793) ? t99793 : get(t_50707, NM(2498), SITE(65554)); }); !truthy(t99795) ? t99795 : Value(less(({ const Value t99794 = get(t_50707, NM(2650), SITE(65555)); truthy(t99794) ? t99794 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t99796 = get(v_50706, NM(132), SITE(65556)); !truthy(t99796) ? t99796 : Value(!!truthy(get(t_50707, NM(2651), SITE(65557)))); })}), listed({TX(5767), Value(!!truthy(get(t_50707, NM(1508), SITE(65558))))})}); ({ const Value t99798[] = {Value(function(w7142, "", 2, {p_50703}, 2))}; invoke(t99797, NM(21), SITE(65559), t99798, uint32_t(1)); }); });
(void)f6961(p_50703, get(v_50706, NM(1072), SITE(65560)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t99799 = p_50703; ({ const Value t99800[] = {get(v_50706, NM(38), SITE(65561)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t99801 = v_50706; ({ const Value t99802[] = {TX(6036), TX(5778)}; invoke(t99801, NM(269), SITE(65562), t99802, uint32_t(2)); }); }), ({ Obj* t99803 = object(2); copyInto(t99803, SANS3_49440); t99803->put(NM(1912), Value(14.0)); Value{t99803}; })}; invoke(t99799, NM(2687), SITE(65563), t99800, uint32_t(6)); }); });
for (Walk t99804(listed({listed({Value((-62.0)), ({ const Value t99806[] = {Value(((-110.0) + (220.0 * num(f6966(v_50706, Value(240.0), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99806, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t99807 = p_50703; ({ const Value t99808[] = {S37_50704, get(v_50706, NM(0), SITE(65564))}; invoke(t99807, NM(1497), SITE(65565), t99808, uint32_t(2)); }); })})})); t99804.next();) { const Value t99805 = listOf(t99804.now()); Value X_50718 = element(t99805, 0.0); Value w_50719 = element(t99805, 1.0);
{
(void)({ const Value t99809 = p_50703; ({ const Value t99810[] = {X_50718, Value(14.0), w_50719, TX(5500), Value(52.0), Value(2.6), N9_50708, Value(0.0)}; invoke(t99809, NM(1508), SITE(65566), t99810, uint32_t(8)); }); });
(void)({ const Value t99811 = p_50703; ({ const Value t99812[] = {X_50718, Value(14.0), Value(10.5), hub2_50709}; invoke(t99811, NM(262), SITE(65567), t99812, uint32_t(4)); }); });
(void)({ const Value t99813 = p_50703; ({ const Value t99814[] = {X_50718, Value(14.0), Value(10.5), Value(0.8), TX(5654)}; invoke(t99813, NM(48), SITE(65568), t99814, uint32_t(5)); }); });
}
}
return undefined;
}
// steel 4586
Value w7192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51028 = c[0]; Value py2_51029 = c[1]; Value r_51030 = c[2]; 
if (truthy(get(self, NM(352), SITE(65925)))) {
return TX(5732);
}
Value g_51031 = ({ const Value t100357 = get(self, NM(7), SITE(65926)); ({ const Value t100358[] = {px3_51028, Value((num(py2_51029) - num(r_51030))), px3_51028, add(py2_51029, r_51030)}; invoke(t100357, NM(295), SITE(65927), t100358, uint32_t(4)); }); });
(void)({ const Value t100359 = listed({listed({Value(0.0), TX(5674)}), listed({Value(0.5), TX(559)}), listed({Value(1.0), TX(4382)})}); ({ const Value t100360[] = {Value(function(w7193, "", 1, {g_51031}, 2))}; invoke(t100359, NM(21), SITE(65928), t100360, uint32_t(1)); }); });
return g_51031;
}
// oilT 4890
Value w7240(const Call& c) { (void)c;     Value t_51280 = c[0]; 
return Value(((num(({ const Value t100812 = get(t_51280, NM(2499), SITE(66230)); !t100812.none() ? t100812 : Value(20.0); })) - 20.0) / 130.0));
}
// live 5158
Value w7269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51390 = c[0]; Value S37_51391 = c[1]; Value D10_51392 = c[2]; Value v_51393 = c[3]; 
{ double i_51394 = 0.0;
for (; (i_51394 < 9.0); (i_51394 = (i_51394 + 1.0))) {
{
Value c2_51395 = ((i_51394 < 3.0) ? TX(6168) : ((i_51394 < 6.0) ? TX(6169) : TX(6170))); Value on13_51396 = ({ const bool t101225 = ({ Value t101224 = get(v_51393, NM(182), SITE(66492)); less(t101224, Value(((i_51394 + 0.5) / 9.0)), 1); }); t101225 ? Value(t101225) : get(v_51393, NM(272), SITE(66493)); });
(void)({ const Value t101226 = p_51390; ({ const Value t101227[] = {Value(((-72.0) + (i_51394 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_51396) ? c2_51395 : TX(6171))}; invoke(t101226, NM(262), SITE(66494), t101227, uint32_t(4)); }); });
if (truthy(on13_51396)) {
(void)({ const Value t101228 = p_51390; ({ const Value t101229[] = {Value(((-73.4) + (i_51394 * 18.0))), Value((-83.6)), Value(2.0), TX(686)}; invoke(t101228, NM(262), SITE(66495), t101229, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t101230 = TX(6172); set(get(p_51390, NM(7), SITE(66496)), NM(27), t101230, SITE(66497)); t101230; });
{ double i_51397 = 0.0;
for (; (i_51397 < 44.0); (i_51397 = (i_51397 + 1.0))) {
if (truthy(({ const Value t101232 = v_51393; ({ const Value t101233[] = {Value(({ double t101234 = ((i_51397 + 0.5) / 44.0); (t101234 * num(get(S37_51391, NM(251), SITE(66498)))); }))}; invoke(t101232, NM(225), SITE(66499), t101233, uint32_t(1)); }); }))) {
(void)({ const Value t101235 = get(p_51390, NM(7), SITE(66500)); ({ const Value t101236[] = {({ const Value t101237 = self; ({ const Value t101238[] = {Value((i_51397 / 44.0))}; invoke(t101237, NM(114), SITE(66501), t101238, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t101235, NM(46), SITE(66502), t101236, uint32_t(4)); }); });
}
} }
if (({ Value t101239 = get(p_51390, NM(164), SITE(66503)); less(t101239, Value(G.SMALL_180), 0); })) {
{
(void)({ const Value t101240 = p_51390; ({ const Value t101241[] = {get(v_51393, NM(38), SITE(66504)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t101242 = v_51393; ({ const Value t101243[] = {TX(6172), TX(6173)}; invoke(t101242, NM(269), SITE(66505), t101243, uint32_t(2)); }); }), TX(5903), made(SHAPE(1262), {Value(44.0)})}; invoke(t101240, NM(2694), SITE(66506), t101241, uint32_t(7)); }); });
if (truthy(get(p_51390, NM(2298), SITE(66507)))) {
(void)({ const Value t101244 = p_51390; ({ const Value t101245[] = {get(v_51393, NM(2715), SITE(66508)), Value((truthy(get(p_51390, NM(1844), SITE(66509))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(6172), TX(5903), made(SHAPE(1263), {Value(5.0), Value((truthy(get(p_51390, NM(1844), SITE(66510))) ? 130.0 : 84.0))})}; invoke(t101244, NM(2694), SITE(66511), t101245, uint32_t(7)); }); });
} else {
(void)({ const Value t101246 = p_51390; ({ const Value t101247[] = {get(v_51393, NM(1072), SITE(66512)), Value((-36.0)), Value(3.0), Value(36.0), TX(6172), TX(5903), made(SHAPE(1263), {Value(3.0), Value(78.0)})}; invoke(t101246, NM(2694), SITE(66513), t101247, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t101248 = p_51390; ({ const Value t101249[] = {get(v_51393, NM(38), SITE(66514)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t101250 = v_51393; ({ const Value t101251[] = {TX(6172), TX(6173)}; invoke(t101250, NM(269), SITE(66515), t101251, uint32_t(2)); }); }), TX(5903), made(SHAPE(1262), {Value(44.0)})}; invoke(t101248, NM(2694), SITE(66516), t101249, uint32_t(7)); }); });
(void)({ const Value t101252 = p_51390; ({ const Value t101253[] = {get(v_51393, NM(1072), SITE(66517)), Value((-54.0)), Value(6.0), Value(30.0), TX(6172), TX(5903), made(SHAPE(1263), {Value(3.0), Value(54.0)})}; invoke(t101252, NM(2694), SITE(66518), t101253, uint32_t(7)); }); });
(void)({ const Value t101254 = p_51390; ({ const Value t101255[] = {get(v_51393, NM(2715), SITE(66519)), Value(54.0), Value(7.0), Value(21.0), TX(6172), TX(5903), made(SHAPE(1263), {Value(5.0), Value(54.0)})}; invoke(t101254, NM(2694), SITE(66520), t101255, uint32_t(7)); }); });
return undefined;
}
// put7 7237
double f7454(Value i_52367, Value p2_52368, Value few2_52362, bool on13_52357, Value all6_52356, Value x_52353, double y_52360) { 
if (truthy(({ const Value t104266 = few2_52362; !truthy(t104266) ? t104266 : Value(!truthy(({ const bool t104265 = on13_52357; !t104265 ? Value(t104265) : ({ const Value t104264 = element(i_52367, 1.0); truthy(t104264) ? t104264 : all6_52356; }); }))); }))) {
return 0.0;
}
(void)({ const Value t104269 = (truthy(({ const bool t104268 = on13_52357; !t104268 ? Value(t104268) : ({ const Value t104267 = element(i_52367, 1.0); truthy(t104267) ? t104267 : all6_52356; }); })) ? element(i_52367, 2.0) : TX(6613)); set(x_52353, NM(27), t104269, SITE(68774)); t104269; });
(void)({ const Value t104270 = x_52353; ({ const Value t104271[] = {element(i_52367, 0.0), p2_52368, Value(y_52360)}; invoke(t104270, NM(33), SITE(68775), t104271, uint32_t(3)); }); });
return 1.0;
}
// large 7875
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value i_52657 = c[0]; 
Value q2_52658 = ({ const Value t104755 = G.mains_222; ({ const Value t104756[] = {i_52657}; invoke(t104755, NM(197), SITE(69197), t104756, uint32_t(1)); }); });
if (!truthy(q2_52658)) {
(void)({ const Value t104757 = G.mains_222; ({ const Value t104758[] = {i_52657, (q2_52658 = ({ const Value t104762 = ({ const Value t104760 = ({ const Value t104759[] = {i_52657}; call(G.norm_221, undefined, t104759, uint32_t(1)); }); ({ const Value t104761[] = {Value(function(w7522, "", 1, {}, 2))}; invoke(t104760, NM(53), SITE(69198), t104761, uint32_t(1)); }); }); ({ const Value t104763[] = {Value(function(w7523, "", 1, {}, 2))}; invoke(t104762, NM(16), SITE(69199), t104763, uint32_t(1)); }); }))}; invoke(t104757, NM(200), SITE(69200), t104758, uint32_t(2)); }); });
}
return q2_52658;
}
// function 7881
Value w7525(const Call& c) { (void)c;     Value c2_52664 = c[0]; 
return Value(!truthy(get(c2_52664, NM(754), SITE(69218))));
}
// streak 9100
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53323 = c[0]; Value l_53324 = c[1]; Value e_53325 = c[2]; Value n3_53326 = c[3]; 
return (less(l_53324, n3_53326, 0) ? add(Value(({ double t106462 = G.OURS_269; (t106462 + ({ double t106461 = G.LANE_268; (t106461 * Jmin(num(l_53324), (num(get(q2_53323, NM(146), SITE(70784))) - 1.0))); })); })), e_53325) : add(({ Value t106466 = ({ const Value t106463[] = {q2_53323}; call(G.base_275, undefined, t106463, uint32_t(1)); }); add(t106466, Value(({ double t106465 = G.LANE_268; (t106465 * ({ double t106464 = (num(l_53324) - num(n3_53326)); Jmin(t106464, Jmax(0.0, (num(get(q2_53323, NM(265), SITE(70785))) - 1.0))); })); }))); }), e_53325));
}
// fields 9417
Value w7719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53517 = c[0]; 
Value q2_53518 = ({ const Value t106898[] = {Value(std::fabs(num(get(K2_53517, NM(188), SITE(71149))))), Value(9.0), Value(40.0)}; call(G.ease_263, undefined, t106898, uint32_t(3)); });
if ((!truthy(get(self, NM(1566), SITE(71150))) || less(q2_53518, Value(0.02), 0))) {
return undefined;
}
const Value t106899 = K2_53517; needObject(t106899); Value c2_53519 = get(t106899, NM(160), SITE(71151)); Value f3_53520 = get(t106899, NM(202), SITE(71152)); Value dz_53521 = get(t106899, NM(314), SITE(71153)); Value PX_53522 = get(t106899, NM(323), SITE(71154)); Value PY_53523 = get(t106899, NM(324), SITE(71155)); Value world_53524 = get(t106899, NM(150), SITE(71156)); Value s2_53525 = get(t106899, NM(78), SITE(71157)); Value L5_53526 = get(t106899, NM(192), SITE(71158)); Value css12_53527 = get(t106899, NM(263), SITE(71159)); Value mixc17_53528 = get(t106899, NM(264), SITE(71160)); Value right2_53529 = get(t106899, NM(327), SITE(71161)); Value box11_53530 = get(t106899, NM(113), SITE(71162)); Value here3_53531 = get(t106899, NM(151), SITE(71163)); Value R5_53532 = ({ Value t106900 = get(K2_53517, NM(400), SITE(71164)); element(t106900, get(here3_53531, NM(404), SITE(71165))); });
if (truthy(({ const Value t106902 = get(R5_53532, NM(130), SITE(71166)); truthy(t106902) ? t106902 : ({ const Value t106901 = get(K2_53517, NM(1579), SITE(71167)); !truthy(t106901) ? t106901 : Value(less(get(L5_53526, NM(293), SITE(71168)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_53533 = ({ const Value t106903 = K2_53517; ({ const Value t106904[] = {({ const Value t106905 = L5_53526; ({ const Value t106906[] = {({ const Value t106907 = K2_53517; ({ const Value t106908[] = {({ const Value t106911 = ({ const Value t106909 = K2_53517; ({ const Value t106910[] = {get(R5_53532, NM(1520), SITE(71169))}; invoke(t106909, NM(586), SITE(71170), t106910, uint32_t(1)); }); }); truthy(t106911) ? t106911 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t106907, NM(376), SITE(71171), t106908, uint32_t(1)); }); })}; invoke(t106905, NM(297), SITE(71172), t106906, uint32_t(1)); }); })}; invoke(t106903, NM(310), SITE(71173), t106904, uint32_t(1)); }); }); double sm_53534 = (std::fabs(num(get(K2_53517, NM(188), SITE(71174)))) * 0.034); Value z0_53535 = add(get(K2_53517, NM(1580), SITE(71175)), Value(2.2)); Value cx_53536 = ({ const Value t106912[] = {s2_53525, Value(1000000000.0)}; call(PX_53522, undefined, t106912, uint32_t(2)); });
for (Walk t106913(listed({Value(0.0), Value(1.0)})); t106913.next();) { Value two10_53537 = t106913.now();
{
(void)({ const Value t106914 = c2_53519; invoke(t106914, NM(180), SITE(71176), nullptr, uint32_t(0)); });
{ Value e_53538 = two10_53537;
for (; less(e_53538, Value(8.0), 0); (void)(e_53538 = add(e_53538, Value(2.0)))) {
{
Value z_53539 = ({ Value t106917 = add(z0_53535, Value((num(e_53538) * 1.9))); add(t106917, Value((({ Value t106916 = e_53538; (num(t106916) * num(e_53538)); }) * 0.12))); }); double gap3_53540 = (5.3 + (num(e_53538) * 0.9)); double k_53541 = (num(add(z_53539, dz_53521)) / num(f3_53520)); double a2_53542 = (num(s2_53525) - ((num(cx_53536) - num(get(box11_53530, NM(7), SITE(71177)))) * k_53541)); Value b_53543 = add(s2_53525, Value(((num(right2_53529) - num(cx_53536)) * k_53541)));
{ double i_53544 = (std::floor(((a2_53542 - sm_53534) / gap3_53540)) - 1.0);
for (; ({ double t106919 = (i_53544 * gap3_53540); less(Value(t106919), add(b_53543, Value(sm_53534)), 0); }); (i_53544 = (i_53544 + 1.0))) {
{
Value r_53545 = ({ const Value t106920[] = {get(world_53524, NM(137), SITE(71178)), add(Value(1580.0), e_53538), Value(i_53544)}; call(G.hash_264, undefined, t106920, uint32_t(3)); });
if (less(r_53545, Value(0.66), 1)) {
continue;
}
double X_53546 = (({ double t106921 = i_53544; (t106921 + (num(r_53545) / 0.66)); }) * gap3_53540); double l_53547 = (0.3 + (sm_53534 * (0.5 + (0.8 * num(({ const Value t106922[] = {get(world_53524, NM(137), SITE(71179)), add(Value(1590.0), e_53538), Value(i_53544)}; call(G.hash_264, undefined, t106922, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_53544, 5.0)) && !truthy(({ const Value t106923 = self; ({ const Value t106924[] = {K2_53517, Value(X_53546)}; invoke(t106923, NM(399), SITE(71180), t106924, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t106925 = c2_53519; ({ const Value t106926[] = {({ const Value t106927[] = {Value((X_53546 - l_53547)), z_53539}; call(PX_53522, undefined, t106927, uint32_t(2)); }), ({ const Value t106928[] = {({ const Value t106929 = world_53524; ({ const Value t106930[] = {Value((X_53546 - l_53547))}; invoke(t106929, NM(42), SITE(71181), t106930, uint32_t(1)); }); }), z_53539}; call(PY_53523, undefined, t106928, uint32_t(2)); })}; invoke(t106925, NM(187), SITE(71182), t106926, uint32_t(2)); }); });
(void)({ const Value t106931 = c2_53519; ({ const Value t106932[] = {({ const Value t106933[] = {Value((X_53546 + l_53547)), z_53539}; call(PX_53522, undefined, t106933, uint32_t(2)); }), ({ const Value t106934[] = {({ const Value t106935 = world_53524; ({ const Value t106936[] = {Value((X_53546 + l_53547))}; invoke(t106935, NM(42), SITE(71183), t106936, uint32_t(1)); }); }), z_53539}; call(PY_53523, undefined, t106934, uint32_t(2)); })}; invoke(t106931, NM(186), SITE(71184), t106932, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t106941 = ({ const Value t106937[] = {(truthy(two10_53537) ? ({ const Value t106938[] = {leaf4_53533, G.WHITE_299, Value((0.16 * num(get(L5_53526, NM(293), SITE(71185)))))}; call(mixc17_53528, undefined, t106938, uint32_t(3)); }) : ({ const Value t106939[] = {leaf4_53533, G.BLACK_298, Value(0.45)}; call(mixc17_53528, undefined, t106939, uint32_t(3)); })), Value(({ double t106940 = ((truthy(two10_53537) ? 0.34 : 0.5) * num(q2_53518)); (t106940 * (0.35 + (0.65 * num(get(L5_53526, NM(293), SITE(71186)))))); }))}; call(css12_53527, undefined, t106937, uint32_t(2)); }); set(c2_53519, NM(179), t106941, SITE(71187)); t106941; });
(void)({ const double t106942 = 1.2; set(c2_53519, NM(183), Value(t106942), SITE(71188)); t106942; });
(void)({ const Value t106943 = c2_53519; invoke(t106943, NM(184), SITE(71189), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ma 9686
Value w7752(const Call& c) { (void)c;     Value p_53747 = c[0]; 
return ({ const Value t107248 = Value((num(p_53747) * 7.56)); ({ const Value t107249[] = {Value(2.0)}; invoke(t107248, NM(195), SITE(71410), t107249, uint32_t(1)); }); });
}
// strung 10912
Value w7824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53999 = c[0]; Value l_54000 = c[1]; 
if (truthy(G.wire_459)) {
(void)({ const Value t107593[] = {c2_53999, l_54000}; call(G.wire_459, undefined, t107593, uint32_t(2)); });
}
return undefined;
}
// at18 13723
Value f8023(Value x_55064, double y_55065, Value u_55066) { 
return listed({Value((num(x_55064) * (1.0 - num(u_55066)))), Value((3.1 + ((y_55065 - 3.1) * (1.0 - num(u_55066)))))});
}
// kid 15457
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55959 = c[0]; Value i_55960 = c[1]; Value t112439 = c[2]; if (t112439.undef()) t112439 = Value(object()); Value o_55961 = t112439; 
return ({ Obj* t112440 = object(5); copyInto(t112440, ({ const Value t112441 = K2_55959; ({ const Value t112442[] = {i_55960}; invoke(t112441, NM(379), SITE(74874), t112442, uint32_t(1)); }); })); t112440->put(NM(164), Value(0.64)); t112440->put(NM(104), Value((less(get(K2_55959, NM(358), SITE(74875)), Value(0.4), 1) ? 3.0 : 0.0))); t112440->put(NM(105), element(G.HATS_699, Jmod(std::fabs(num(i_55960)), 5.0))); copyInto(t112440, o_55961); Value{t112440}; });
}
// chamois 15465
Value w8215(const Call& c) { (void)c;     Value K2_55966 = c[0]; Value q2_55967 = c[1]; 
(void)({ const Value t112447 = K2_55966; ({ const Value t112448[] = {q2_55967, TX(1967), made(SHAPE(1406), {Value(12.0), (less(get(K2_55966, NM(358), SITE(74878)), Value(0.4), 1) ? listed({listed({TX(6848)})}) : listed({listed({TX(6849)})}))})}; invoke(t112447, NM(1557), SITE(74879), t112448, uint32_t(3)); }); });
return undefined;
}
// band 15881
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56154 = c[0]; Value q2_56155 = c[1]; Value T6_56156 = c[2]; 
const Value t113149 = K2_56154; needObject(t113149); Value c2_56157 = get(t113149, NM(160), SITE(75424)); const Value t113150 = T6_56156; needObject(t113150); Value m3_56158 = get(t113150, NM(265), SITE(75425));
{ double j_56159 = 0.0;
for (; (j_56159 < 9.0); (j_56159 = (j_56159 + 1.0))) {
{
Value X_56160 = ({ Value t113152 = get(q2_56155, NM(78), SITE(75426)); add(t113152, Value(((j_56159 - 4.0) * 1.35))); }); const Value t113155 = listOf(({ const Value t113153 = T6_56156; ({ const Value t113154[] = {X_56160}; invoke(t113153, NM(54), SITE(75427), t113154, uint32_t(1)); }); })); Value x_56161 = element(t113155, 0.0); Value y_56162 = element(t113155, 1.0);
(void)({ const Value t113156 = K2_56154; ({ const Value t113157[] = {X_56160, get(q2_56155, NM(139), SITE(75428)), made(SHAPE(1417), {TX(6869), TX(6870), Value(2.0), TX(6871), Value(1.0), TX(977)})}; invoke(t113156, NM(157), SITE(75429), t113157, uint32_t(3)); }); });
(void)({ const Value t113161 = ({ const Value t113160 = ({ const Value t113158 = T6_56156; ({ const Value t113159[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t113158, NM(182), SITE(75430), t113159, uint32_t(1)); }); }); set(c2_56157, NM(27), t113160, SITE(75431)); t113160; }); set(c2_56157, NM(179), t113161, SITE(75432)); t113161; });
if ((Jmod(j_56159, 4.0) == 3.0)) {
{
(void)({ const Value t113164 = ({ const Value t113162 = T6_56156; ({ const Value t113163[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t113162, NM(182), SITE(75433), t113163, uint32_t(1)); }); }); set(c2_56157, NM(27), t113164, SITE(75434)); t113164; });
(void)({ const Value t113165 = c2_56157; invoke(t113165, NM(180), SITE(75435), nullptr, uint32_t(0)); });
(void)({ const Value t113166 = c2_56157; ({ const Value t113167[] = {add(x_56161, Value((0.4 * num(m3_56158)))), Value((num(y_56162) - (1.05 * num(m3_56158)))), Value((0.2 * num(m3_56158))), Value((0.42 * num(m3_56158))), Value(0.0), Value(0.0), Value(G.TAU11_682)}; invoke(t113166, NM(181), SITE(75436), t113167, uint32_t(7)); }); });
(void)({ const Value t113168 = c2_56157; invoke(t113168, NM(182), SITE(75437), nullptr, uint32_t(0)); });
(void)({ const Value t113169 = get(T6_56156, NM(269), SITE(75438)); set(c2_56157, NM(179), t113169, SITE(75439)); t113169; });
(void)({ const double t113170 = 0.7; set(c2_56157, NM(183), Value(t113170), SITE(75440)); t113170; });
(void)({ const Value t113171 = c2_56157; invoke(t113171, NM(184), SITE(75441), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t113172 = Jmax(1.0, (0.07 * num(m3_56158))); set(c2_56157, NM(183), Value(t113172), SITE(75442)); t113172; });
(void)({ const Value t113173 = c2_56157; invoke(t113173, NM(180), SITE(75443), nullptr, uint32_t(0)); });
(void)({ const Value t113174 = c2_56157; ({ const Value t113175[] = {add(x_56161, Value((0.16 * num(m3_56158)))), Value((num(y_56162) - (1.5 * num(m3_56158))))}; invoke(t113174, NM(187), SITE(75444), t113175, uint32_t(2)); }); });
(void)({ const Value t113176 = c2_56157; ({ const Value t113177[] = {add(x_56161, Value((0.7 * num(m3_56158)))), Value((num(y_56162) - (1.46 * num(m3_56158))))}; invoke(t113176, NM(186), SITE(75445), t113177, uint32_t(2)); }); });
(void)({ const Value t113178 = c2_56157; invoke(t113178, NM(184), SITE(75446), nullptr, uint32_t(0)); });
(void)({ const Value t113179 = c2_56157; invoke(t113179, NM(180), SITE(75447), nullptr, uint32_t(0)); });
(void)({ const Value t113180 = c2_56157; ({ const Value t113181[] = {add(x_56161, Value((0.66 * num(m3_56158)))), Value((num(y_56162) - (1.47 * num(m3_56158))))}; invoke(t113180, NM(187), SITE(75448), t113181, uint32_t(2)); }); });
(void)({ const Value t113182 = c2_56157; ({ const Value t113183[] = {add(x_56161, Value((0.92 * num(m3_56158)))), Value((num(y_56162) - (1.64 * num(m3_56158))))}; invoke(t113182, NM(186), SITE(75449), t113183, uint32_t(2)); }); });
(void)({ const Value t113184 = c2_56157; ({ const Value t113185[] = {add(x_56161, Value((0.92 * num(m3_56158)))), Value((num(y_56162) - (1.3 * num(m3_56158))))}; invoke(t113184, NM(186), SITE(75450), t113185, uint32_t(2)); }); });
(void)({ const Value t113186 = c2_56157; invoke(t113186, NM(182), SITE(75451), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t113187 = K2_56154; ({ const Value t113188[] = {add(get(q2_56155, NM(78), SITE(75452)), Value(7.4)), get(q2_56155, NM(139), SITE(75453)), ({ Obj* t113189 = object(5); copyInto(t113189, ({ const Value t113190 = K2_56154; ({ const Value t113191[] = {get(q2_56155, NM(141), SITE(75454))}; invoke(t113190, NM(379), SITE(75455), t113191, uint32_t(1)); }); })); t113189->put(NM(144), TX(1317)); t113189->put(NM(145), Value((-1.0))); t113189->put(NM(104), Value(2.0)); t113189->put(NM(105), TX(6871)); Value{t113189}; })}; invoke(t113187, NM(157), SITE(75456), t113188, uint32_t(3)); }); });
return undefined;
}
// villagers 15947
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56185 = c[0]; Value q2_56186 = c[1]; Value T6_56187 = c[2]; 
(void)({ const Value t113270 = K2_56185; ({ const Value t113271[] = {q2_56186, Value(45.0), Value(1.25), ({ Obj* t113272 = object(3); copyInto(t113272, ({ const Value t113273 = K2_56185; ({ const Value t113274[] = {get(q2_56186, NM(141), SITE(75516))}; invoke(t113273, NM(379), SITE(75517), t113274, uint32_t(1)); }); })); t113272->put(NM(104), Value((less(get(K2_56185, NM(358), SITE(75519)), Value(0.4), 1) ? 3.0 : (less(({ const Value t113275 = T6_56187; ({ const Value t113276[] = {Value(3.0)}; invoke(t113275, NM(158), SITE(75518), t113276, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t113272->put(NM(105), ({ Value t113277 = G.HATS_699; element(t113277, Jmod(std::fabs(num(get(q2_56186, NM(141), SITE(75520)))), 5.0)); })); Value{t113272}; }), (less(({ const Value t113278 = T6_56187; ({ const Value t113279[] = {Value(4.0)}; invoke(t113278, NM(158), SITE(75521), t113279, uint32_t(1)); }); }), Value(0.3), 0) ? TX(869) : null), (less(({ const Value t113282 = T6_56187; ({ const Value t113283[] = {Value(5.0)}; invoke(t113282, NM(158), SITE(75524), t113283, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t113280 = K2_56185; ({ const Value t113281[] = {add(get(q2_56186, NM(141), SITE(75522)), Value(9.0))}; invoke(t113280, NM(379), SITE(75523), t113281, uint32_t(1)); }); }) : null)}; invoke(t113270, NM(1585), SITE(75525), t113271, uint32_t(6)); }); });
if (less(({ const Value t113284 = T6_56187; ({ const Value t113285[] = {Value(6.0)}; invoke(t113284, NM(158), SITE(75526), t113285, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t113286 = K2_56185; ({ const Value t113287[] = {add(get(q2_56186, NM(78), SITE(75527)), Value(7.0)), get(q2_56186, NM(139), SITE(75528)), ({ Obj* t113288 = object(3); copyInto(t113288, ({ const Value t113289 = K2_56185; ({ const Value t113290[] = {add(get(q2_56186, NM(141), SITE(75529)), Value(4.0))}; invoke(t113289, NM(379), SITE(75530), t113290, uint32_t(1)); }); })); t113288->put(NM(144), TX(70)); t113288->put(NM(145), Value((-1.0))); Value{t113288}; })}; invoke(t113286, NM(157), SITE(75531), t113287, uint32_t(3)); }); });
(void)({ const Value t113291 = K2_56185; ({ const Value t113292[] = {add(get(q2_56186, NM(78), SITE(75532)), Value(8.1)), get(q2_56186, NM(139), SITE(75533)), ({ Obj* t113293 = object(3); copyInto(t113293, ({ const Value t113294 = K2_56185; ({ const Value t113295[] = {add(get(q2_56186, NM(141), SITE(75534)), Value(5.0))}; invoke(t113294, NM(379), SITE(75535), t113295, uint32_t(1)); }); })); t113293->put(NM(144), TX(68)); t113293->put(NM(145), Value((-1.0))); Value{t113293}; })}; invoke(t113291, NM(157), SITE(75536), t113292, uint32_t(3)); }); });
}
return undefined;
}
// gasometer 16604
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56425 = c[0]; Value i_56426 = c[1]; Value T6_56427 = c[2]; 
Value P15_56428 = f139(K2_56425, T6_56427, made(SHAPE(1392), {Value(1.0)})); bool big4_56429 = less(({ const Value t114025 = T6_56427; ({ const Value t114026[] = {Value(1.0)}; invoke(t114025, NM(158), SITE(76083), t114026, uint32_t(1)); }); }), Value(0.6), 0); double w_56430 = (big4_56429 ? 68.0 : 45.0); double h4_56431 = (big4_56429 ? 112.0 : 66.0); Value q2_56432 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t114027 = P15_56428; ({ const Value t114028[] = {Value(((-w_56430) / 2.0)), Value(0.0), Value(w_56430), Value(h4_56431), q2_56432}; invoke(t114027, NM(285), SITE(76084), t114028, uint32_t(5)); }); });
(void)({ const Value t114029 = P15_56428; ({ const Value t114030[] = {listed({listed({Value(((-w_56430) / 2.0)), Value(h4_56431)}), listed({Value(((-w_56430) * 0.3)), Value((h4_56431 + (w_56430 * 0.07)))}), listed({Value((w_56430 * 0.3)), Value((h4_56431 + (w_56430 * 0.07)))}), listed({Value((w_56430 / 2.0)), Value(h4_56431)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t114029, NM(275), SITE(76085), t114030, uint32_t(2)); }); });
Value l_56433 = Value(array());
{ double e_56434 = 1.0;
for (; (e_56434 < 10.0); (e_56434 = (e_56434 + 1.0))) {
{
double a2_56435 = (((-std::cos(((e_56434 / 10.0) * M_PI))) * w_56430) / 2.0);
(void)({ const Value t114032 = l_56433; ({ const Value t114033[] = {listed({listed({Value(a2_56435), Value(0.0)}), listed({Value(a2_56435), Value(h4_56431)})})}; invoke(t114032, NM(2), SITE(76086), t114033, uint32_t(1)); }); });
}
} }
{ double e_56436 = 1.0;
for (; (e_56436 < 8.0); (e_56436 = (e_56436 + 1.0))) {
(void)({ const Value t114035 = l_56433; ({ const Value t114036[] = {listed({listed({Value(((-w_56430) / 2.0)), Value(((h4_56431 * e_56436) / 8.0))}), listed({Value((w_56430 / 2.0)), Value(((h4_56431 * e_56436) / 8.0))})})}; invoke(t114035, NM(2), SITE(76087), t114036, uint32_t(1)); }); });
} }
(void)({ const Value t114037 = P15_56428; ({ const Value t114038[] = {l_56433, ({ const Value t114039 = K2_56425; ({ const Value t114040[] = {({ const Value t114041 = K2_56425; ({ const Value t114042[] = {get(get(K2_56425, NM(192), SITE(76088)), NM(79), SITE(76089)), G.BLACK2_467, Value(0.4)}; invoke(t114041, NM(264), SITE(76090), t114042, uint32_t(3)); }); }), Value(0.32)}; invoke(t114039, NM(263), SITE(76091), t114040, uint32_t(2)); }); }), Value(0.7)}; invoke(t114037, NM(276), SITE(76092), t114038, uint32_t(3)); }); });
(void)({ const Value t114043 = P15_56428; ({ const Value t114044[] = {Value(((w_56430 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_468}; invoke(t114043, NM(113), SITE(76093), t114044, uint32_t(5)); }); });
(void)({ const Value t114045 = P15_56428; ({ const Value t114046[] = {Value(((w_56430 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_56426, NM(137), SITE(76094))}; invoke(t114045, NM(284), SITE(76095), t114046, uint32_t(9)); }); });
{ double e_56437 = 0.0;
for (; (e_56437 < 9.0); (e_56437 = (e_56437 + 1.0))) {
(void)({ const Value t114048 = P15_56428; ({ const Value t114049[] = {Value((((e_56437 - 4.0) * w_56430) / 9.0)), Value((h4_56431 + (w_56430 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_56437 * 0.02)))}; invoke(t114048, NM(287), SITE(76096), t114049, uint32_t(6)); }); });
} }
(void)({ const Value t114050 = P15_56428; ({ const Value t114051[] = {Value(0.0), Value((h4_56431 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t114050, NM(287), SITE(76097), t114051, uint32_t(5)); }); });
return undefined;
}
// function 17652
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57026 = c[0]; Value i_57027 = c[1]; Value T6_57028 = c[2]; 
Value P15_57029 = f139(K2_57026, T6_57028, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t115933 = T6_57028; ({ const Value t115934[] = {Value(1.0)}; invoke(t115933, NM(158), SITE(77231), t115934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_57030 = ({ Value t115937 = G.PALE_723; element(t115937, double(i32((num(({ const Value t115935 = T6_57028; ({ const Value t115936[] = {Value(2.0)}; invoke(t115935, NM(158), SITE(77232), t115936, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof6_57031 = (less(({ const Value t115938 = T6_57028; ({ const Value t115939[] = {Value(3.0)}; invoke(t115938, NM(158), SITE(77233), t115939, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_470 : G.SLATE_469); double w_57032 = (9.0 + (2.0 * num(({ const Value t115940 = T6_57028; ({ const Value t115941[] = {Value(4.0)}; invoke(t115940, NM(158), SITE(77234), t115941, uint32_t(1)); }); })))); bool cap5_57033 = less(({ const Value t115942 = T6_57028; ({ const Value t115943[] = {Value(5.0)}; invoke(t115942, NM(158), SITE(77235), t115943, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t115944 = P15_57029; ({ const Value t115945[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t115946 = T6_57028; ({ const Value t115947[] = {Value(6.0)}; invoke(t115946, NM(158), SITE(77236), t115947, uint32_t(1)); }); }))))), TX(91), Value(Jmod(num(get(i_57027, NM(137), SITE(77237))), 5.0))}; invoke(t115944, NM(291), SITE(77238), t115945, uint32_t(5)); }); });
(void)({ const Value t115948 = P15_57029; ({ const Value t115949[] = {Value(0.0), Value((-0.3)), Value(w_57032), Value(4.4), Value(4.0), wall6_57030, roof6_57031, Value(0.0)}; invoke(t115948, NM(96), SITE(77239), t115949, uint32_t(8)); }); });
(void)({ const Value t115950 = P15_57029; ({ const Value t115951[] = {listed({listed({Value((w_57032 - 0.2)), Value((-0.3))}), listed({Value((w_57032 - 0.2)), Value(3.8)}), listed({Value((w_57032 + 2.4)), Value(3.4)}), listed({Value((w_57032 + 3.0)), Value((-0.3))})}), wall6_57030}; invoke(t115950, NM(275), SITE(77240), t115951, uint32_t(2)); }); });
(void)({ const Value t115952 = P15_57029; ({ const Value t115953[] = {listed({listed({Value((w_57032 - 0.4)), Value(3.7)}), listed({Value((w_57032 - 0.2)), Value(6.6)}), listed({Value((w_57032 + 1.4)), Value(5.4)}), listed({Value((w_57032 + 3.3)), Value(3.2)})}), ({ const Value t115954 = P15_57029; ({ const Value t115955[] = {roof6_57031}; invoke(t115954, NM(279), SITE(77241), t115955, uint32_t(1)); }); })}; invoke(t115952, NM(275), SITE(77242), t115953, uint32_t(2)); }); });
(void)({ const Value t115956 = P15_57029; ({ const Value t115957[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall6_57030}; invoke(t115956, NM(113), SITE(77243), t115957, uint32_t(5)); }); });
(void)({ const Value t115958 = P15_57029; ({ const Value t115959[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t115958, NM(113), SITE(77244), t115959, uint32_t(6)); }); });
if (cap5_57033) {
(void)({ const Value t115960 = P15_57029; ({ const Value t115961[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t115962 = P15_57029; ({ const Value t115963[] = {G.COPPER2_720}; invoke(t115962, NM(279), SITE(77245), t115963, uint32_t(1)); }); })}; invoke(t115960, NM(275), SITE(77246), t115961, uint32_t(2)); }); });
} else {
(void)({ const Value t115964 = P15_57029; ({ const Value t115965[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t115966 = P15_57029; ({ const Value t115967[] = {G.SLATE_469}; invoke(t115966, NM(279), SITE(77247), t115967, uint32_t(1)); }); })}; invoke(t115964, NM(275), SITE(77248), t115965, uint32_t(2)); }); });
}
(void)({ const Value t115968 = P15_57029; ({ const Value t115969[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_57029, NM(269), SITE(77249)), Value(1.0)}; invoke(t115968, NM(276), SITE(77250), t115969, uint32_t(3)); }); });
(void)({ const Value t115970 = P15_57029; ({ const Value t115971[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t115970, NM(275), SITE(77251), t115971, uint32_t(2)); }); });
(void)({ const Value t115972 = P15_57029; ({ const Value t115973[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_57032 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_57027, NM(137), SITE(77252)), made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t115972, NM(284), SITE(77253), t115973, uint32_t(10)); }); });
(void)({ const Value t115974 = P15_57029; ({ const Value t115975[] = {Value((w_57032 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t115976 = T6_57028; ({ const Value t115977[] = {Value(7.0)}; invoke(t115976, NM(158), SITE(77254), t115977, uint32_t(1)); }); }))))), TX(91), Value((2.0 + Jmod(num(get(i_57027, NM(137), SITE(77255))), 3.0)))}; invoke(t115974, NM(291), SITE(77256), t115975, uint32_t(5)); }); });
(void)({ const Value t115978 = P15_57029; ({ const Value t115979[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t115978, NM(113), SITE(77257), t115979, uint32_t(6)); }); });
(void)({ const Value t115980 = P15_57029; ({ const Value t115981[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t115980, NM(113), SITE(77258), t115981, uint32_t(6)); }); });
(void)({ const Value t115982 = P15_57029; ({ const Value t115983[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t115982, NM(113), SITE(77259), t115983, uint32_t(6)); }); });
(void)({ const Value t115984 = P15_57029; ({ const Value t115985[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_57032), Value(4.0)}), listed({Value(w_57032), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t115984, NM(282), SITE(77260), t115985, uint32_t(3)); }); });
return undefined;
}
// function 17672
Value w8340(const Call& c) { (void)c;     Value v_57049 = c[0]; 
return Value((num(v_57049) * 0.9));
}
// function 19159
Value w8466(const Call& c) { (void)c;   const Value a2_57631 = c.fn->held_()[0]; const Value w_57632 = c.fn->held_()[1]; const Value b_57635 = c.fn->held_()[2]; const Value h4_57636 = c.fn->held_()[3];  Value __57637 = c[0]; Value e_57638 = c[1]; 
return listed({add(a2_57631, Value(((num(w_57632) * num(add(e_57638, Value(0.5)))) / 9.0))), add(b_57635, Value(({ double t117222 = (num(h4_57636) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_57638, Value(0.5)))) / 9.0))))); (t117222 * (truthy(double(i32(num(e_57638)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// q2 19166
Value f8468(Value u_57650, Value K2_57642) { Globals& G = *now_; 
return ({ const Value t117241 = K2_57642; ({ const Value t117242[] = {({ const Value t117243 = K2_57642; ({ const Value t117244[] = {({ const Value t117245 = get(K2_57642, NM(192), SITE(78037)); ({ const Value t117246[] = {u_57650}; invoke(t117245, NM(297), SITE(78038), t117246, uint32_t(1)); }); }), G.WARM4_466, Value((0.5 * num(({ const Value t117247 = get(K2_57642, NM(192), SITE(78039)); ({ const Value t117248[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t117247, NM(132), SITE(78040), t117248, uint32_t(4)); }); }))))}; invoke(t117243, NM(264), SITE(78041), t117244, uint32_t(3)); }); }), Value(0.75)}; invoke(t117241, NM(263), SITE(78042), t117242, uint32_t(2)); }); });
}
// wolves 19879
Value w8525(const Call& c) { Globals& G = *now_; (void)c;     Value K2_58048 = c[0]; Value q2_58049 = c[1]; Value T6_58050 = c[2]; 
Value up6_58051 = ({ const Value t118440 = get(K2_58048, NM(192), SITE(78801)); ({ const Value t118441[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t118440, NM(132), SITE(78802), t118441, uint32_t(4)); }); });
if (less(up6_58051, Value(0.02), 0)) {
return undefined;
}
Value g_58052 = ({ const Value t118442[] = {K2_58048, Value(90.0), Value(1.7), Value((num(({ const Value t118443 = T6_58050; ({ const Value t118444[] = {Value(1.0)}; invoke(t118443, NM(158), SITE(78803), t118444, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t118442, uint32_t(4)); });
(void)({ const Value t118445 = g_58052; const Value t118447 = get(t118445, NM(7), SITE(78804)); const Value t118448 = add(t118447, Value(((1.0 - num(up6_58051)) * 260.0))); set(t118445, NM(7), t118448, SITE(78805)); t118448; });
{ double e_58053 = 0.0;
for (; (e_58053 < 3.0); (e_58053 = (e_58053 + 1.0))) {
(void)({ const Value t118450 = K2_58048; ({ const Value t118451[] = {TX(869), Value(({ Value t118454 = ({ Value t118452 = get(q2_58049, NM(78), SITE(78806)); add(t118452, get(g_58052, NM(7), SITE(78807))); }); (num(t118454) - (({ Value t118453 = get(g_58052, NM(145), SITE(78808)); (num(t118453) * e_58053); }) * 3.4)); })), get(q2_58049, NM(139), SITE(78809)), made(SHAPE(1462), {get(g_58052, NM(145), SITE(78810)), Value(({ double t118455 = (num(get(g_58052, NM(111), SITE(78811))) * 3.0); (t118455 + e_58053); })), ({ Value t118456 = listed({TX(6947), TX(6948), TX(6949)}); element(t118456, e_58053); }), Value(1.35), Value(0.0)})}; invoke(t118450, NM(1114), SITE(78812), t118451, uint32_t(4)); }); });
} }
return undefined;
}
// bordertower 19916
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value K2_58067 = c[0]; Value q2_58068 = c[1]; Value T6_58069 = c[2]; 
Value P15_58070 = f139(K2_58067, T6_58069, undefined);
(void)({ const Value t118497 = P15_58070; ({ const Value t118498[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t118497, NM(113), SITE(78839), t118498, uint32_t(5)); }); });
(void)({ const Value t118499 = P15_58070; ({ const Value t118500[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t118499, NM(113), SITE(78840), t118500, uint32_t(5)); }); });
(void)({ const Value t118501 = P15_58070; ({ const Value t118502[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_58068, NM(141), SITE(78841))}; invoke(t118501, NM(284), SITE(78842), t118502, uint32_t(9)); }); });
(void)({ const Value t118503 = P15_58070; ({ const Value t118504[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t118503, NM(113), SITE(78843), t118504, uint32_t(5)); }); });
(void)({ const Value t118505 = P15_58070; ({ const Value t118506[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_58068, NM(141), SITE(78844)), Value(1.0))}; invoke(t118505, NM(284), SITE(78845), t118506, uint32_t(9)); }); });
Value l_58071 = Value(array());
{ double e_58072 = 0.0;
for (; (e_58072 < 9.0); (e_58072 = (e_58072 + 1.0))) {
(void)({ const Value t118508 = l_58071; ({ const Value t118509[] = {listed({listed({Value((3.0 + (e_58072 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_58072 * 1.6))), Value(2.7)})})}; invoke(t118508, NM(2), SITE(78846), t118509, uint32_t(1)); }); });
} }
for (Walk t118510(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t118510.next();) { Value b_58073 = t118510.now();
(void)({ const Value t118511 = l_58071; ({ const Value t118512[] = {listed({listed({Value(3.0), b_58073}), listed({Value(15.8), b_58073})})}; invoke(t118511, NM(2), SITE(78847), t118512, uint32_t(1)); }); });
}
(void)({ const Value t118513 = P15_58070; ({ const Value t118514[] = {l_58071, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t118513, NM(276), SITE(78848), t118514, uint32_t(3)); }); });
if (truthy(({ const Value t118515[] = {K2_58067}; call(G.out_787, undefined, t118515, uint32_t(1)); }))) {
{
(void)({ const Value t118516[] = {K2_58067, q2_58068, Value((-3.0)), made(SHAPE(286), {TX(978), Value(1.0)})}; call(G.one2_789, undefined, t118516, uint32_t(4)); });
(void)({ const Value t118517[] = {K2_58067, q2_58068, Value((-4.0)), made(SHAPE(260), {Value(1.0)}), Value(1.0)}; call(G.one2_789, undefined, t118517, uint32_t(5)); });
}
}
return undefined;
}
// function 20417
Value w8559(const Call& c) { (void)c;   const Value r_58148 = c.fn->held_()[0]; const Value a2_58144 = c.fn->held_()[1]; const Value b_58145 = c.fn->held_()[2]; const Value c2_58146 = c.fn->held_()[3]; Box* n3_58147 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f8555(a2_58144, b_58145, c2_58146, n3_58147), Value(0.5), 0) ? (-1.0) : 1.0));
}
// kindsOf 21725
Value w8617(const Call& c) { Globals& G = *now_; (void)c;     Value i_58359 = c[0]; 
return ({ const Value t118916 = G.kinds_889; const Value t118917 = i_58359; Value t118915 = element(t118916, t118917); if (t118915.none()) { t118915 = ({ const Value t118918 = global(NM(51), SITE(78976)); ({ const Value t118919[] = {({ const Value t118925 = ({ const Value t118923 = ({ const Value t118921 = ({ const Value t118920 = element(G.KIND6_888, i_58359); truthy(t118920) ? t118920 : TX(2); }); ({ const Value t118922[] = {regex(TX(338), "")}; invoke(t118921, NM(20), SITE(78977), t118922, uint32_t(1)); }); }); ({ const Value t118924[] = {global(NM(540), SITE(78978))}; invoke(t118923, NM(53), SITE(78979), t118924, uint32_t(1)); }); }); ({ const Value t118926[] = {Value(function(w8618, "", 1, {i_58359}, 2))}; invoke(t118925, NM(16), SITE(78980), t118926, uint32_t(1)); }); })}; invoke(t118918, NM(1344), SITE(78981), t118919, uint32_t(1)); }); }); put(t118916, t118917, t118915); } t118915; });
}
// soft 21775
Value w8627(const Call& c) { (void)c;     Value v_58397 = c[0]; 
(void)(v_58397 = (less(v_58397, Value(0.0), 0) ? Value(0.0) : (less(v_58397, Value(1.0), 1) ? Value(1.0) : v_58397)));
return Value(({ double t118972 = ({ Value t118971 = v_58397; (num(t118971) * num(v_58397)); }); (t118972 * (3.0 - (2.0 * num(v_58397)))); }));
}
// cloudy 22987
Value w8641(const Call& c) { (void)c;     Value x_58453 = c[0]; Value w_58454 = c[1]; Value h4_58455 = c[2]; Value r_58456 = c[3]; Value cols3_58457 = c[4]; Value n3_58458 = c[5]; Value s2_58459 = c[6]; 
{ double i_58460 = 0.0;
for (; less(Value(i_58460), n3_58458, 0); (i_58460 = (i_58460 + 1.0))) {
{
double X_58461 = (num(call(r_58456, undefined, nullptr, uint32_t(0))) * num(w_58454)); double Y_58462 = (num(call(r_58456, undefined, nullptr, uint32_t(0))) * num(h4_58455)); double R5_58463 = (num(add(s2_58459, Value((num(call(r_58456, undefined, nullptr, uint32_t(0))) * num(s2_58459))))) * num(h4_58455)); Value g_58464 = ({ const Value t119074 = x_58453; ({ const Value t119075[] = {Value(X_58461), Value(Y_58462), Value(0.0), Value(X_58461), Value(Y_58462), Value(R5_58463)}; invoke(t119074, NM(44), SITE(79049), t119075, uint32_t(6)); }); }); Value c2_58465 = element(cols3_58457, ({ double t119076 = i_58460; Jmod(t119076, num(lengthOf(cols3_58457, SITE(79050)))); }));
(void)({ const Value t119077 = g_58464; ({ const Value t119078[] = {Value(0.0), add(c2_58465, TX(6979))}; invoke(t119077, NM(45), SITE(79051), t119078, uint32_t(2)); }); });
(void)({ const Value t119079 = g_58464; ({ const Value t119080[] = {Value(1.0), add(c2_58465, TX(2537))}; invoke(t119079, NM(45), SITE(79052), t119080, uint32_t(2)); }); });
(void)({ const Value t119081 = g_58464; set(x_58453, NM(27), t119081, SITE(79053)); t119081; });
(void)({ const Value t119082 = x_58453; ({ const Value t119083[] = {Value((X_58461 - R5_58463)), Value((Y_58462 - R5_58463)), Value((2.0 * R5_58463)), Value((2.0 * R5_58463))}; invoke(t119082, NM(46), SITE(79054), t119083, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 29403
Value w8905(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_59259 = c.fn->held_()[0];  Value o_59264 = c[0]; 
return Value(((((((num(get(o_59264, NM(78), SITE(80155))) - num(s2_59259)) < 130.0) && ((num(get(o_59264, NM(78), SITE(80156))) - num(s2_59259)) > (-70.0))) && !truthy(({ const Value t120792 = G.SILENT_1130; ({ const Value t120793[] = {get(o_59264, NM(164), SITE(80157))}; invoke(t120792, NM(58), SITE(80158), t120793, uint32_t(1)); }); }))) && !truthy(get(o_59264, NM(562), SITE(80159)))) && !truthy(get(o_59264, NM(780), SITE(80160)))));
}
// rnd 32823
Value w9182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t124920[] = {get(get(self, NM(4), SITE(84430)), NM(137), SITE(84431)), Value(910.0), Value(({ const Value t124921 = self; const Value t124923 = get(t124921, NM(146), SITE(84432)); const double t124924 = (num(t124923) + 1.0); set(t124921, NM(146), Value(t124924), SITE(84433)); t124924; }))}; call(G.hash_264, undefined, t124920, uint32_t(3)); });
}
// asks 33324
Value w9235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_61032 = c[0]; 
Value H6_61033 = get(self, NM(1508), SITE(85368));
if (truthy(({ const bool t125725 = less(side8_61032, Value(0.0), 0); !t125725 ? Value(t125725) : get(self, NM(1432), SITE(85369)); }))) {
{
(void)({ const double t125726 = 0.0; set(self, NM(1432), Value(t125726), SITE(85370)); t125726; });
return Value(true);
}
}
Value waits_61034 = ({ const bool t125729 = (((less(side8_61032, Value(0.0), 1) && !truthy(get(H6_61033, NM(132), SITE(85371)))) && less(get(self, NM(1504), SITE(85372)), Value(2.0), 0)) && !less(get(self, NM(1085), SITE(85373)), Value(0.0), 1)); !t125729 ? Value(t125729) : ({ const Value t125727 = get(self, NM(204), SITE(85374)); ({ const Value t125728[] = {Value(function(w9236, "", 1, {self}, 2))}; invoke(t125727, NM(56), SITE(85375), t125728, uint32_t(1)); }); }); });
if (truthy(({ const Value t125733 = ({ const bool t125731 = (less(side8_61032, Value(0.0), 1) && !truthy(waits_61034)); !t125731 ? Value(t125731) : ({ const Value t125730 = get(H6_61033, NM(132), SITE(85376)); truthy(t125730) ? t125730 : Value((!truthy(get(self, NM(12), SITE(85377))) && !less(get(self, NM(1089), SITE(85378)), Value(0.0), 1))); }); }); !truthy(t125733) ? t125733 : ({ const Value t125732 = self; invoke(t125732, NM(2046), SITE(85379), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H6_61033, NM(132), SITE(85380)))) {
{
return ({ const Value t125734 = H6_61033; ({ const Value t125735[] = {side8_61032}; invoke(t125734, NM(556), SITE(85381), t125735, uint32_t(1)); }); });
}
}
if (less(side8_61032, Value(0.0), 0)) {
{
Value N9_61036 = get(self, NM(1504), SITE(85382)); Value out10_61037 = ({ const Value t125737 = ({ const Value t125736 = get(self, NM(12), SITE(85383)); truthy(t125736) ? t125736 : Value(less(get(self, NM(1089), SITE(85384)), Value(0.0), 1)); }); truthy(t125737) ? t125737 : Value(less(get(self, NM(590), SITE(85385)), Value(0.5), 1)); }); Value busy3_61038 = ({ const bool t125740 = less(N9_61036, Value(2.0), 0); !t125740 ? Value(t125740) : ({ const Value t125738 = get(self, NM(204), SITE(85386)); ({ const Value t125739[] = {Value(function(w9237, "", 1, {self}, 2))}; invoke(t125738, NM(56), SITE(85387), t125739, uint32_t(1)); }); }); });
if (truthy((less(N9_61036, Value(2.0), 0) ? ({ const Value t125741 = out10_61037; truthy(t125741) ? t125741 : Value(!truthy(busy3_61038)); }) : out10_61037))) {
{
(void)({ const Value t125742 = N9_61036; set(H6_61033, NM(146), t125742, SITE(85388)); t125742; });
(void)({ const double t125745 = (less(N9_61036, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t125744 = (num(N9_61036) - 1.0); Jmin(t125744, Jround(({ Value t125743 = get(self, NM(590), SITE(85389)); Jmax(num(t125743), num(get(self, NM(573), SITE(85390)))); }))); }))); set(H6_61033, NM(558), Value(t125745), SITE(85391)); t125745; });
Value ok2_61040 = ({ const Value t125746 = H6_61033; ({ const Value t125747[] = {Value((-1.0))}; invoke(t125746, NM(556), SITE(85392), t125747, uint32_t(1)); }); });
if (truthy(ok2_61040)) {
{
(void)({ const bool t125749 = ({ const bool t125748 = true; set(H6_61033, NM(132), Value(t125748), SITE(85393)); t125748; }); set(self, NM(1845), Value(t125749), SITE(85394)); t125749; });
(void)({ const bool t125750 = false; set(self, NM(12), Value(t125750), SITE(85395)); t125750; });
(void)({ const double t125751 = 0.0; set(self, NM(1089), Value(t125751), SITE(85396)); t125751; });
return Value(true);
}
}
if (less(N9_61036, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1504), SITE(85397)), Value(1.0), 1)) {
(void)({ const bool t125752 = less(side8_61032, Value(0.0), 0); set(self, NM(12), Value(t125752), SITE(85398)); t125752; });
} else {
{
(void)({ const bool t125753 = false; set(self, NM(12), Value(t125753), SITE(85399)); t125753; });
(void)({ const double t125754 = (less(side8_61032, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1089), Value(t125754), SITE(85400)); t125754; });
(void)({ const double t125755 = (less(side8_61032, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1085), Value(t125755), SITE(85401)); t125755; });
}
}
return Value(true);
}
// third 33554
Value w9246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61108 = c[0]; Value v_61109 = c[1]; 
bool over24_61110 = less(get(self, NM(590), SITE(85722)), Value(1.6), 1);
bool slow5_61111 = false; bool block7_61112 = false;
for (Walk t125955(get(self, NM(204), SITE(85723))); t125955.next();) { Value q2_61113 = t125955.now();
{
if (truthy(({ const bool t125956 = less(get(q2_61113, NM(145), SITE(85724)), Value(0.0), 0); t125956 ? Value(t125956) : get(q2_61113, NM(562), SITE(85725)); }))) {
continue;
}
double d_61114 = (num(get(q2_61113, NM(78), SITE(85726))) - num(s2_61108)); double g_61115 = (std::fabs(d_61114) - (num(({ Value t125957 = get(q2_61113, NM(59), SITE(85727)); add(t125957, get(self, NM(59), SITE(85728))); })) / 2.0)); double dv3_61116 = ((d_61114 > 0.0) ? (num(v_61109) - num(get(q2_61113, NM(188), SITE(85729)))) : (num(get(q2_61113, NM(188), SITE(85730))) - num(v_61109)));
if (((less(get(q2_61113, NM(54), SITE(85731)), Value(0.5), 1) && less(get(q2_61113, NM(54), SITE(85732)), Value(1.5), 0)) || equal(get(q2_61113, NM(558), SITE(85733)), Value(1.0)))) {
{
if (((((d_61114 > 0.0) && (dv3_61116 > 0.4)) && (g_61115 < Jmax(13.0, (dv3_61116 * 2.8)))) || (less(get(self, NM(590), SITE(85734)), Value(1.2), 1) && (g_61115 < (3.0 + ((d_61114 < 0.0) ? (0.06 * num(v_61109)) : 0.0)))))) {
(void)(slow5_61111 = true);
}
}
}
if ((less(get(q2_61113, NM(54), SITE(85735)), Value(1.45), 1) || equal(get(q2_61113, NM(558), SITE(85736)), Value(2.0)))) {
{
if ((over24_61110 ? (((d_61114 > 0.0) && (dv3_61116 > 0.0)) && ((g_61115 / dv3_61116) < 1.2)) : ((g_61115 < 2.5) || ((dv3_61116 > 0.0) && ((g_61115 / dv3_61116) < ((d_61114 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_61112 = true);
}
}
}
}
}
return Value(((slow5_61111 && !block7_61112) ? 2.0 : 1.0));
}
// sitdrink 34515
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value t_61403 = c[0]; 
Value u_61404 = ({ const Value t127018[] = {t_61403, Value(6.0), Value(1.4)}; call(G.tog_1310, undefined, t127018, uint32_t(3)); });
return made(SHAPE(1575), {Value(0.47), Value(0.0), ({ const Value t127019[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_61404}; call(G.mid2_1311, undefined, t127019, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_61404)))});
}
// under 34534
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value t_61415 = c[0]; 
return made(SHAPE(1578), {Value(0.14), Value(((-num(G.PI3_1304)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t127034[] = {Value((num(t_61415) * 5.0))}; call(G.sin2_1299, undefined, t127034, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// twist 34549
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value t_61424 = c[0]; 
double b_61425 = (num(t_61424) * 6.0);
return made(SHAPE(1581), {Value(0.84), Value((0.05 * num(({ const Value t127051[] = {Value(b_61425)}; call(G.sin2_1299, undefined, t127051, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t127052[] = {Value(b_61425)}; call(G.sin2_1299, undefined, t127052, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t127053[] = {Value(b_61425)}; call(G.sin2_1299, undefined, t127053, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t127054[] = {Value(b_61425)}; call(G.sin2_1299, undefined, t127054, uint32_t(1)); })))))})})});
}
// sitAt 35764
Value w9408(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61586 = c[0]; 
return ({ const Value t127339 = q2_61586; Value t127338 = get(t127339, NM(54), SITE(87031)); if (t127338.none()) { t127338 = ({ Value t127348 = ({ const Value t127340[] = {Value(({ Value t127341 = element(get(q2_61586, NM(606), SITE(87033)), 1.0); (num(t127341) - num(element(get(q2_61586, NM(609), SITE(87034)), 1.0))); })), Value(({ Value t127342 = element(get(q2_61586, NM(609), SITE(87035)), 0.0); (num(t127342) - num(element(get(q2_61586, NM(606), SITE(87036)), 0.0))); }))}; call(G.atan2_1327, undefined, t127340, uint32_t(2)); }); add(t127348, Value(std::asin(num(({ const Value t127343[] = {Value(({ double t127347 = (num(element(get(q2_61586, NM(609), SITE(87037)), 1.0)) - 0.17); (t127347 / num(({ const Value t127344[] = {Value(({ Value t127345 = element(get(q2_61586, NM(609), SITE(87038)), 0.0); (num(t127345) - num(element(get(q2_61586, NM(606), SITE(87039)), 0.0))); })), Value(({ Value t127346 = element(get(q2_61586, NM(606), SITE(87040)), 1.0); (num(t127346) - num(element(get(q2_61586, NM(609), SITE(87041)), 1.0))); }))}; call(G.hypot3_1328, undefined, t127344, uint32_t(2)); }))); }))}; call(G.clamp4_260, undefined, t127343, uint32_t(1)); }))))); }); set(t127339, NM(54), t127338, SITE(87032)); } t127338; });
}
// leads 38863
Value w9490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_61953 = c[0]; 
return ({ const Value t127978 = ({ const Value t127976 = G.TRACKS_1443; ({ const Value t127977[] = {name_61953}; invoke(t127976, NM(58), SITE(87437), t127977, uint32_t(1)); }); }); !truthy(t127978) ? t127978 : Value(!(equal(name_61953, TX(7141)) && !equal(get(get(get(self, NM(4), SITE(87438)), NM(79), SITE(87439)), NM(50), SITE(87440)), TX(62)))); });
}
// function 40818
Value w9670(const Call& c) { (void)c;   const Value x_62676 = c.fn->held_()[0]; const Value len3_62654 = c.fn->held_()[1]; const Value l_62661 = c.fn->held_()[2];  Value g_62677 = c[0]; 
return ({ const bool t130218 = (equal(get(g_62677, NM(558), SITE(88917)), TX(1291)) && !truthy(get(g_62677, NM(1097), SITE(88918)))); !t130218 ? Value(t130218) : ({ const bool t130217 = ({ double t130214 = std::fabs((num(get(g_62677, NM(1085), SITE(88919))) - num(x_62676))); (t130214 < ((num(add(get(g_62677, NM(59), SITE(88920)), len3_62654)) / 2.0) + 0.6)); }); t130217 ? Value(t130217) : ({ const Value t130215 = l_62661; ({ const Value t130216[] = {Value(function(w9671, "", 1, {x_62676}, 2))}; invoke(t130215, NM(56), SITE(88921), t130216, uint32_t(1)); }); }); }); });
}
// function 45277
static Sleeper g9769(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_63024 = c.fn->held_()[0]; const Value a2_63022 = c.fn->held_()[1]; const Value b_63023 = c.fn->held_()[2];  
while (truthy(({ const Value t131566 = get(q2_63024, NM(132), SITE(90124)); !truthy(t131566) ? t131566 : Value(!truthy(get(a2_63022, NM(1097), SITE(90125)))); }))) {
{
(void)({ const bool t131568 = !!truthy(({ const Value t131567 = get(a2_63022, NM(1120), SITE(90126)); truthy(t131567) ? t131567 : get(a2_63022, NM(419), SITE(90127)); })); set(b_63023, NM(1120), Value(t131568), SITE(90128)); t131568; });
(void)({ const Value t131570 = ({ Value t131569 = get(a2_63022, NM(7), SITE(90129)); add(t131569, Value((num(get(a2_63022, NM(145), SITE(90130))) * 0.5))); }); set(b_63023, NM(7), t131570, SITE(90131)); t131570; });
(void)({ const double t131571 = (num(get(a2_63022, NM(139), SITE(90132))) - 0.05); set(b_63023, NM(139), Value(t131571), SITE(90133)); t131571; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_63022, NM(1097), SITE(90134)))) {
(void)({ const bool t131572 = true; set(b_63023, NM(1097), Value(t131572), SITE(90135)); t131572; });
}
co_return undefined;
}
Value w9769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp7 47303
Value w9872(const Call& c) { (void)c;     Value x_63332 = c[0]; Value t133654 = c[1]; if (t133654.undef()) t133654 = Value(0.0); Value a2_63333 = t133654; Value t133655 = c[2]; if (t133655.undef()) t133655 = Value(1.0); Value b_63334 = t133655; 
return (less(x_63332, a2_63333, 0) ? a2_63333 : (less(x_63332, b_63334, 1) ? b_63334 : x_63332));
}
// prop 47713
Value w9911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_63488 = c[0]; Value t134206 = c[1]; if (t134206.undef()) t134206 = get(self, NM(7), SITE(92079)); Value x_63489 = t134206; Value t134207 = c[2]; if (t134207.undef()) t134207 = get(self, NM(139), SITE(92080)); Value z_63490 = t134207; Value t134208 = c[3]; if (t134208.undef()) t134208 = Value(object()); Value o_63491 = t134208; 
return ({ const Value t134209 = self; ({ const Value t134210[] = {({ Obj* t134211 = object(2); t134211->put(NM(1105), kind3_63488); copyInto(t134211, o_63491); Value{t134211}; }), x_63489, z_63490}; invoke(t134209, NM(486), SITE(92081), t134210, uint32_t(3)); }); });
}
// function 48066
Value w9964(const Call& c) { (void)c;     Value g_63634 = c[0]; 
return ({ const Value t134748 = get(g_63634, NM(1354), SITE(92626)); !truthy(t134748) ? t134748 : Value(!truthy(get(g_63634, NM(1097), SITE(92627)))); });
}
// poly 48439
Value w10043(const Call& c) { (void)c;   const Value c2_63884 = c.fn->held_()[0]; const Value X_63886 = c.fn->held_()[1]; const Value Y_63887 = c.fn->held_()[2]; const Value line10_63883 = c.fn->held_()[3]; const Value x_63880 = c.fn->held_()[4]; const Value m3_63882 = c.fn->held_()[5]; const Value d_63885 = c.fn->held_()[6]; const Value y_63881 = c.fn->held_()[7];  Value p_63896 = c[0]; Value col_63897 = c[1]; Value t135383 = c[2]; if (t135383.undef()) t135383 = Value(true); Value ink2_63898 = t135383; 
(void)({ const Value t135384 = c2_63884; invoke(t135384, NM(180), SITE(93199), nullptr, uint32_t(0)); });
(void)({ const Value t135385 = p_63896; ({ const Value t135386[] = {Value(function(w10044, "", 2, {c2_63884, X_63886, Y_63887, x_63880, m3_63882, d_63885, y_63881}, 2))}; invoke(t135385, NM(21), SITE(93200), t135386, uint32_t(1)); }); });
(void)({ const Value t135387 = c2_63884; invoke(t135387, NM(185), SITE(93201), nullptr, uint32_t(0)); });
if (truthy(col_63897)) {
{
(void)({ const Value t135388 = col_63897; set(c2_63884, NM(27), t135388, SITE(93202)); t135388; });
(void)({ const Value t135389 = c2_63884; invoke(t135389, NM(182), SITE(93203), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_63898)) {
{
(void)({ const Value t135390 = line10_63883; set(c2_63884, NM(179), t135390, SITE(93204)); t135390; });
(void)({ const double t135391 = 0.8; set(c2_63884, NM(183), Value(t135391), SITE(93205)); t135391; });
(void)({ const Value t135392 = c2_63884; invoke(t135392, NM(184), SITE(93206), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// things 50628
Value w10252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64759 = c[0]; 
Value k_64760 = ({ const Value t137150[] = {Value((num(s2_64759) / 1000.0))}; call(G.floor4_1713, undefined, t137150, uint32_t(1)); });
return ({ const Value t137151 = self; ({ const Value t137152[] = {get(self, NM(1258), SITE(94466)), k_64760, Value(function(w10253, "", 0, {k_64760, self}, 2)), Value(40.0)}; invoke(t137151, NM(710), SITE(94467), t137152, uint32_t(4)); }); });
}
// mam 51695
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65808 = c[0]; Value ph_65809 = c[1]; Value r_65810 = c[2]; 
Value a2_65811 = ({ const Value t138833[] = {Value((-0.8)), Value(0.8)}; call(r_65810, undefined, t138833, uint32_t(2)); }); double ca_65812 = std::cos(num(a2_65811)); double sa_65813 = std::sin(num(a2_65811)); Value k_65814 = ({ const Value t138834[] = {Value(1.15), Value(1.6)}; call(r_65810, undefined, t138834, uint32_t(2)); }); Value s0_65815 = ({ const Value t138835[] = {s2_65808, Value(7.0)}; call(G.hash_264, undefined, t138835, uint32_t(2)); }); Value s1_65816 = ({ const Value t138836[] = {s2_65808, Value(8.0)}; call(G.hash_264, undefined, t138836, uint32_t(2)); });
return Value(function(w10412, "", 3, {s0_65815, s1_65816, ph_65809, Value(ca_65812), Value(sa_65813), k_65814, s2_65808}, 2));
}
// function 53840
Value w10516(const Call& c) { (void)c;   const Value p_66413 = c.fn->held_()[0]; const Value side8_66407 = c.fn->held_()[1]; const Value e_66415 = c.fn->held_()[2]; const Value s2_66406 = c.fn->held_()[3]; const Value y_66414 = c.fn->held_()[4];  Value o2_66416 = c[0]; 
return Value(({ double t140680 = ({ Value t140678 = add(add(side8_66407, e_66415), o2_66416); (num(t140678) - num(get(p_66413, NM(7), SITE(96579)))); }); f1838(p_66413, t140680, ({ Value t140679 = add(s2_66406, y_66414); (num(t140679) - num(get(p_66413, NM(78), SITE(96580)))); }), undefined); }));
}
// constructor 55987
Value w10681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67784 = c[0]; Value k_67785 = c[1]; 
(void)({ const Value t143782 = x_67784; set(self, NM(7), t143782, SITE(99129)); t143782; });
(void)({ const Value t143783 = k_67785; set(self, NM(164), t143783, SITE(99130)); t143783; });
(void)({ const bool t143784 = less(k_67785, Value(74.0), 1); set(self, NM(631), Value(t143784), SITE(99131)); t143784; });
return self;
}
// function 56172
Value w10707(const Call& c) { (void)c;   const Value col_67919 = c.fn->held_()[0];  Value p2_67920 = c[0]; 
(void)({ const Value t143973 = p2_67920; ({ const Value t143974[] = {TX(7344), col_67919}; invoke(t143973, NM(248), SITE(99268), t143974, uint32_t(2)); }); });
(void)({ const Value t143975 = p2_67920; ({ const Value t143976[] = {Value(0.0), Value(0.022), Value(0.009), TX(7345), Value(0.4)}; invoke(t143975, NM(143), SITE(99269), t143976, uint32_t(5)); }); });
(void)({ const Value t143977 = p2_67920; ({ const Value t143978[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(7345), Value(0.4)}; invoke(t143977, NM(143), SITE(99270), t143978, uint32_t(5)); }); });
return undefined;
}
// function 56704
Value w10762(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_68104 = c.fn->held_()[0]; const Value f3_68105 = c.fn->held_()[1]; const Value d_68106 = c.fn->held_()[2]; const Value w_68107 = c.fn->held_()[3];  Value p2_68117 = c[0]; 
return ({ const Value t144701[] = {p2_68117, s2_68104, f3_68105, d_68106, w_68107}; call(G.head2_1938, undefined, t144701, uint32_t(5)); });
}
// function 57881
Value w10871(const Call& c) { (void)c;     Value v_68538 = c[0]; 
return Value((num(v_68538) * 0.95));
}
// old 59243
Value w10941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_68846 = c[0]; 
Value a2_68847 = get(e_68846, NM(2654), SITE(100593)); Value b_68848 = get(self, NM(2654), SITE(100594));
{ double i_68849 = 0.0;
for (; ({ double t146186 = i_68849; less(Value(t146186), lengthOf(b_68848, SITE(100595)), 0); }); (i_68849 = (i_68849 + 1.0))) {
if (((({ Value t146187 = element(a2_68847, i_68849); (num(t146187) - num(element(b_68848, i_68849))); }) > 1.2) || (({ Value t146188 = element(b_68848, i_68849); (num(t146188) - num(element(a2_68847, i_68849))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t146189 = get(e_68846, NM(265), SITE(100596)); (num(t146189) / num(get(e_68846, NM(3176), SITE(100597)))); }) - 1.0)) > 0.012));
}
// at 59779
Value w10956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68899 = c[0]; Value d_68900 = c[1]; 
(void)({ const Value t146316 = listed({X_68899, d_68900}); set(self, NM(266), t146316, SITE(100715)); t146316; });
return self;
}
// function 60472
Value w11028(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69466 = c.fn->held_()[0];   
Value l_69467 = Value(array()); Value first4_69468 = (less(s2_69466, Value(0.0), 0) ? listed({TX(7600), TX(7601), TX(7602), TX(7603), TX(7604), TX(7605), TX(7606), TX(7607), TX(7608), TX(7609), TX(7610), TX(7611)}) : listed({TX(7612), TX(7613), TX(7614), TX(7615), TX(7616), TX(7617), TX(7608), TX(7618), TX(7619), TX(7620), TX(7621), TX(7602)})); Value all6_69469 = listed({TX(1890), TX(3265), TX(7622), TX(7623), TX(7624), TX(7625), TX(7626), TX(7627), TX(1517), TX(7625)});
double X_69470 = (less(s2_69466, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_69471 = TX(2);
{ double i_69472 = 0.0;
for (; (X_69470 < 1700.0); (i_69472 = (i_69472 + 1.0))) {
{
const Value t147421 = listOf(({ const Value t147420 = ({ Value t147417; t147417 = ({ const Value t147418 = element(first4_69468, i_69472); if (t147418.none()) goto L147416; ({ const Value t147419[] = {TX(1)}; invoke(t147418, NM(20), SITE(101238), t147419, uint32_t(1)); }); }); L147416: t147417; }); truthy(t147420) ? t147420 : Value(array()); })); Value k_69473 = element(t147421, 0.0); Value w_69474 = element(t147421, 1.0);
if (!truthy(k_69473)) {
{
double e_69475 = double(i32(({ Value t147423 = ({ const Value t147422[] = {Value(86.0), Value(i_69472), add(s2_69466, Value(2.0))}; call(G.hash_264, undefined, t147422, uint32_t(3)); }); (num(t147423) * num(lengthOf(all6_69469, SITE(101239)))); })) | i32(0.0));
if (({ Value t147424 = element(all6_69469, e_69475); equal(t147424, was_69471); })) {
(void)(e_69475 = ({ double t147425 = (e_69475 + 3.0); Jmod(t147425, num(lengthOf(all6_69469, SITE(101240)))); }));
}
(void)(k_69473 = element(all6_69469, e_69475));
(void)(w_69474 = Value((15.0 + (25.0 * num(({ const Value t147426[] = {Value(87.0), Value(i_69472), add(s2_69466, Value(2.0))}; call(G.hash_264, undefined, t147426, uint32_t(3)); }))))));
}
}
(void)({ const Value t147427 = l_69467; ({ const Value t147428[] = {listed({Value(X_69470), Value(({ double t147429 = X_69470; (t147429 + num(w_69474)); })), k_69473})}; invoke(t147427, NM(2), SITE(101241), t147428, uint32_t(1)); }); });
(void)(X_69470 = ({ double t147430 = X_69470; (t147430 + num(w_69474)); }));
(void)(was_69471 = k_69473);
}
} }
return l_69467;
}
// up 60756
Value w11069(const Call& c) { (void)c;     Value X_69711 = c[0]; 
return (less(X_69711, Value(170.0), 0) ? TX(7631) : TX(1890));
}
// build 61526
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69957 = c[0]; Value X_69958 = c[1]; Value near14_69959 = c[2]; Value s2_69960 = c[3]; 
Value n3_69961 = get(K2_69957, NM(146), SITE(102032));
if ((less(s2_69960, Value(0.0), 0) && (equal(n3_69961, Value((-1.0))) || equal(n3_69961, Value(2.0))))) {
(void)({ const Value t149015 = get(G.SITES_2121, NM(64), SITE(102033)); ({ const Value t149016[] = {K2_69957, X_69958, near14_69959, s2_69960}; invoke(t149015, NM(487), SITE(102034), t149016, uint32_t(4)); }); });
} else {
{
(void)({ const Value t149017[] = {K2_69957, X_69958, Value((num(near14_69959) * 0.7)), s2_69960, made(SHAPE(1637), {Value((less(n3_69961, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_7236, undefined, t149017, uint32_t(5)); });
if (((Jmod(num(n3_69961), 2.0) == 0.0) && less(X_69958, Value(700.0), 0))) {
(void)({ const Value t149018 = K2_69957; ({ const Value t149019[] = {Value((num(X_69958) - 2.6)), Value(3.0)}; invoke(t149018, NM(3184), SITE(102035), t149019, uint32_t(2)); }); });
}
}
}
return undefined;
}
// at18 62732
Value f11158(double i_70284, double d_70285, double n3_70281, double w_70282, Value s2_70278) { Globals& G = *now_; 
double u_70286 = (i_70284 / n3_70281); double y_70287 = (0.055 + (0.93 * Jpow(u_70286, 0.93)));
return listed({Value(((w_70282 * Jpow((1.0 - u_70286), 0.86)) * (0.78 + (0.44 * num(({ const Value t149715[] = {s2_70278, Value(i_70284), Value(d_70285)}; call(G.hash_264, undefined, t149715, uint32_t(3)); })))))), Value(y_70287)});
}
// landOf 62899
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value w_70422 = c[0]; 
Box* l_70423 = box(({ const Value t149894 = G.lands_2201; ({ const Value t149895[] = {w_70422}; invoke(t149894, NM(197), SITE(102544), t149895, uint32_t(1)); }); }));
if (!truthy(l_70423->v)) {
{
(void)({ const Value t149896 = G.lands_2201; ({ const Value t149897[] = {w_70422, (l_70423->v = ({ const Value t149898[] = {w_70422}; construct(G.Land_2176, t149898, uint32_t(1)); }))}; invoke(t149896, NM(200), SITE(102545), t149897, uint32_t(2)); }); });
(void)({ Value t149901 = l_70423->v; ({ const Value t149900 = ({ const Value t149899[] = {w_70422}; construct(G.Traffic_1280, t149899, uint32_t(1)); }); set(t149901, NM(785), t149900, SITE(102546)); t149900; }); });
(void)({ Value t149907 = l_70423->v; ({ const Value t149906 = ({ Value t149905 = get(l_70423->v, NM(785), SITE(102548)); ({ const Value t149904 = ({ const Value t149903 = ({ const Value t149902[] = {w_70422, l_70423->v}; construct(G.Roadside_1448, t149902, uint32_t(2)); }); set(w_70422, NM(316), t149903, SITE(102547)); t149903; }); set(t149905, NM(316), t149904, SITE(102549)); t149904; }); }); set(t149907, NM(115), t149906, SITE(102550)); t149906; }); });
(void)({ Value t149910 = l_70423->v; ({ const Value t149909 = ({ const Value t149908[] = {w_70422}; construct(G.Guests_1557, t149908, uint32_t(1)); }); set(t149910, NM(1512), t149909, SITE(102551)); t149909; }); });
(void)({ Value t149912 = get(l_70423->v, NM(1512), SITE(102553)); ({ const Value t149911 = get(l_70423->v, NM(785), SITE(102552)); set(t149912, NM(456), t149911, SITE(102554)); t149911; }); });
(void)({ Value t149914 = get(l_70423->v, NM(1512), SITE(102555)); ({ const Value t149913 = Value(function(w11186, "", 2, {Value(reinterpret_cast<uint64_t>(l_70423), 0)}, 2)); set(t149914, NM(972), t149913, SITE(102556)); t149913; }); });
(void)({ Value t149917 = l_70423->v; ({ const Value t149916 = ({ const Value t149915[] = {w_70422, get(l_70423->v, NM(1512), SITE(102557))}; construct(G.Life_1663, t149915, uint32_t(2)); }); set(t149917, NM(1044), t149916, SITE(102558)); t149916; }); });
(void)({ Value t149920 = l_70423->v; ({ const Value t149919 = ({ const Value t149918[] = {w_70422}; construct(G.Air_1673, t149918, uint32_t(1)); }); set(t149920, NM(531), t149919, SITE(102559)); t149919; }); });
(void)({ const Value t149922 = ({ const Value t149921[] = {w_70422}; construct(G.Herds_1702, t149921, uint32_t(1)); }); set(w_70422, NM(1502), t149922, SITE(102560)); t149922; });
(void)({ Value t149924 = get(w_70422, NM(1502), SITE(102561)); ({ const Value t149923 = Value(function(w11187, "", 2, {Value(reinterpret_cast<uint64_t>(l_70423), 0)}, 2)); set(t149924, NM(367), t149923, SITE(102562)); t149923; }); });
(void)({ const Value t149925 = Value(function(w11188, "", 2, {w_70422}, 2)); set(w_70422, NM(2910), t149925, SITE(102563)); t149925; });
(void)({ Value t149927 = l_70423->v; ({ const Value t149926 = Value(array()); set(t149927, NM(1449), t149926, SITE(102564)); t149926; }); });
(void)({ Value t149929 = l_70423->v; ({ const Value t149928 = construct(global(NM(439), SITE(102565)), nullptr, uint32_t(0)); set(t149929, NM(1469), t149928, SITE(102566)); t149928; }); });
(void)({ Value t149931 = l_70423->v; ({ const Value t149930 = construct(G.Lamp_2072, nullptr, uint32_t(0)); set(t149931, NM(287), t149930, SITE(102567)); t149930; }); });
(void)({ Value t149933 = l_70423->v; ({ const Value t149932 = construct(G.Eye_2067, nullptr, uint32_t(0)); set(t149933, NM(633), t149932, SITE(102568)); t149932; }); });
Value a2_70424 = get(w_70422, NM(79), SITE(102569));
(void)({ Value t149936 = l_70423->v; ({ const Value t149935 = ({ Obj* t149934 = object(2); copyInto(t149934, G.LEAF_2173); copyInto(t149934, get(a2_70424, NM(1028), SITE(102570))); Value{t149934}; }); set(t149936, NM(1028), t149935, SITE(102571)); t149935; }); });
if (!truthy(get(a2_70424, NM(1025), SITE(102572)))) {
(void)({ const Value t149938 = ({ Obj* t149937 = object(2); copyInto(t149937, G.STEM_2184); copyInto(t149937, get(a2_70424, NM(1070), SITE(102573))); Value{t149937}; }); set(a2_70424, NM(1070), t149938, SITE(102574)); t149938; });
}
(void)({ Value t149941 = l_70423->v; ({ const Value t149940 = ({ Obj* t149939 = object(2); copyInto(t149939, G.GOLD3_2174); copyInto(t149939, get(a2_70424, NM(1069), SITE(102575))); Value{t149939}; }); set(t149941, NM(1069), t149940, SITE(102576)); t149940; }); });
(void)({ Value t149944 = l_70423->v; ({ const Value t149943 = ({ Obj* t149942 = object(2); copyInto(t149942, G.MAT_2171); copyInto(t149942, get(a2_70424, NM(270), SITE(102577))); Value{t149942}; }); set(t149944, NM(270), t149943, SITE(102578)); t149943; }); });
if (truthy(get(a2_70424, NM(3217), SITE(102579)))) {
for (Keys t149945(get(a2_70424, NM(3217), SITE(102580))); t149945.next();) { Value k_70431 = t149945.now();
(void)({ const Value t149947 = G.SHAPES2_2196; const Value t149948 = k_70431; Value t149946 = element(t149947, t149948); if (!truthy(t149946)) { t149946 = ({ const Value t149949[] = {({ const Value t149950 = get(a2_70424, NM(3217), SITE(102581)); const Value t149951 = element(t149950, k_70431); ({ const Value t149952[] = {G.set3_2195, G.hash_264, G.SHAPES2_2196}; call(t149951, t149950, t149952, uint32_t(3)); }); })}; call(G.alike_2192, undefined, t149949, uint32_t(1)); }); put(t149947, t149948, t149946); } t149946; });
}
}
if (truthy(({ Value t149954; t149954 = ({ const Value t149955 = get(a2_70424, NM(1544), SITE(102582)); if (t149955.none()) goto L149953; get(t149955, NM(3217), SITE(102583)); }); L149953: t149954; }))) {
(void)({ const Value t149956[] = {get(get(a2_70424, NM(1544), SITE(102584)), NM(3217), SITE(102585))}; call(G.things3_1288, undefined, t149956, uint32_t(1)); });
}
}
}
return l_70423->v;
}
// r 68503
Value w11268(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_71052 = c.fn->held_()[0];  Value n3_71053 = c[0]; 
return ({ const Value t151654[] = {seed2_71052, n3_71053}; call(G.hash_264, undefined, t151654, uint32_t(2)); });
}
// open4 70024
Value w11454(const Call& c) { Globals& G = *now_; (void)c;     Value e_71863 = c[0]; 
return ({ const Value t153381 = ({ const Value t153379[] = {e_71863}; call(G.warm7_2334, undefined, t153379, uint32_t(1)); }); !truthy(t153381) ? t153381 : ({ const Value t153380[] = {e_71863}; call(G.day3_2336, undefined, t153380, uint32_t(1)); }); });
}
// creosote 70660
Value w11520(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153888[] = {Value(6.0), G.creosote_2376}; call(G.set4_2364, undefined, t153888, uint32_t(2)); });
}
// cars 71037
Value w11534(const Call& c) { (void)c;     Value K2_72164 = c[0]; Value i_72165 = c[1]; Value z_72166 = c[2]; Value list5_72167 = c[3]; 
for (Walk t153925(list5_72167); t153925.next();) { const Value t153926 = listOf(t153925.now()); Value x_72168 = element(t153926, 0.0); Value k_72169 = element(t153926, 1.0); Value col_72170 = element(t153926, 2.0); Value dir_72171 = element(t153926, 3.0);
(void)({ const Value t153927 = K2_72164; ({ const Value t153928[] = {made(SHAPE(507), {k_72169, add(get(i_72165, NM(78), SITE(104971)), x_72168), ({ const Value t153929 = dir_72171; truthy(t153929) ? t153929 : Value(1.0); }), Value(0.0), Value(5.0), col_72170, Value(0.0), Value(1.0), Value(true)}), z_72166, Value(function(w11535, "", 1, {K2_72164, z_72166}, 2))}; invoke(t153927, NM(1583), SITE(104972), t153928, uint32_t(3)); }); });
}
return undefined;
}
// rider4 71659
Value w11583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72524 = c[0]; Value X_72525 = c[1]; Value z_72526 = c[2]; Value dir_72527 = c[3]; Value seed2_72528 = c[4]; Value walk6_72529 = c[5]; 
double m3_72530 = ({ Value t155301 = get(K2_72524, NM(202), SITE(105836)); (num(t155301) / num(add(z_72526, get(K2_72524, NM(314), SITE(105837))))); }); Value x_72531 = ({ const Value t155302 = K2_72524; ({ const Value t155303[] = {X_72525, z_72526}; invoke(t155302, NM(323), SITE(105838), t155303, uint32_t(2)); }); }); Value y_72532 = ({ const Value t155304 = K2_72524; ({ const Value t155305[] = {({ const Value t155306 = get(K2_72524, NM(79), SITE(105839)); ({ const Value t155307[] = {X_72525, z_72526}; invoke(t155306, NM(54), SITE(105840), t155307, uint32_t(2)); }); }), z_72526}; invoke(t155304, NM(324), SITE(105841), t155305, uint32_t(2)); }); }); Value P15_72533 = ({ const Value t155308[] = {K2_72524, x_72531, y_72532, Value(m3_72530), ({ const Value t155309 = K2_72524; ({ const Value t155310[] = {get(K2_72524, NM(49), SITE(105842)), Value(0.85)}; invoke(t155309, NM(263), SITE(105843), t155310, uint32_t(2)); }); }), dir_72527}; call(G.pen4_2359, undefined, t155308, uint32_t(6)); }); Value o_72534 = ({ const Value t155311 = K2_72524; ({ const Value t155312[] = {seed2_72528}; invoke(t155311, NM(379), SITE(105844), t155312, uint32_t(1)); }); }); double bob_72536 = (equal(walk6_72529, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_72529) * 2.0)))); const Value t155313 = K2_72524; needObject(t155313); Value c2_72537 = get(t155313, NM(160), SITE(105845));
(void)({ const Value t155314 = K2_72524; ({ const Value t155315[] = {TX(2083), X_72525, z_72526, made(SHAPE(526), {dir_72527, walk6_72529, Value(((equal(walk6_72529, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_72524, NM(154), SITE(105846))) * 0.13)), seed2_72528))) > 0.3)) ? 1.0 : 0.0)), ({ Value t155316 = listed({TX(7846), TX(800), TX(7847), TX(7848)}); element(t155316, Jmod(num(seed2_72528), 4.0)); }), TX(7849), add(Value((num(get(K2_72524, NM(154), SITE(105847))) * 1.4)), seed2_72528)})}; invoke(t155314, NM(1114), SITE(105848), t155315, uint32_t(4)); }); });
(void)({ const Value t155317 = TX(91); set(c2_72537, NM(178), t155317, SITE(105849)); t155317; });
Value leg3_72538 = listed({listed({Value(0.02), Value((1.66 + bob_72536))}), listed({Value(0.26), Value((1.22 + bob_72536))}), listed({Value(0.14), Value((0.82 + bob_72536))}), listed({Value(0.3), Value((0.8 + bob_72536))})}); double w_72539 = Jmax(1.3, (0.15 * m3_72530));
(void)({ const Value t155318 = P15_72533; ({ const Value t155319[] = {listed({leg3_72538}), ({ const Value t155320 = K2_72524; ({ const Value t155321[] = {get(K2_72524, NM(49), SITE(105850)), Value(0.8)}; invoke(t155320, NM(263), SITE(105851), t155321, uint32_t(2)); }); }), Value((w_72539 + 1.4))}; invoke(t155318, NM(276), SITE(105852), t155319, uint32_t(3)); }); });
(void)({ const Value t155322 = P15_72533; ({ const Value t155323[] = {listed({leg3_72538}), f11584(get(o_72534, NM(98), SITE(105853)), K2_72524, z_72526), Value(w_72539)}; invoke(t155322, NM(276), SITE(105854), t155323, uint32_t(3)); }); });
(void)({ const Value t155324 = P15_72533; ({ const Value t155325[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_72536))}), listed({Value(0.03), Value((2.2 + bob_72536))})})}), f11584(get(o_72534, NM(92), SITE(105855)), K2_72524, z_72526), Value(Jmax(2.0, (0.26 * m3_72530)))}; invoke(t155324, NM(276), SITE(105856), t155325, uint32_t(3)); }); });
(void)({ const Value t155326 = P15_72533; ({ const Value t155327[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_72536))}), listed({Value(0.2), Value((1.86 + bob_72536))}), listed({Value(0.46), Value((1.84 + bob_72536))})})}), f11584(get(o_72534, NM(92), SITE(105857)), K2_72524, z_72526), Value(Jmax(1.1, (0.1 * m3_72530)))}; invoke(t155326, NM(276), SITE(105858), t155327, uint32_t(3)); }); });
(void)({ const Value t155328 = P15_72533; ({ const Value t155329[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_72536))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t155330 = K2_72524; ({ const Value t155331[] = {get(K2_72524, NM(49), SITE(105859)), Value(0.6)}; invoke(t155330, NM(263), SITE(105860), t155331, uint32_t(2)); }); }), Value(0.7)}; invoke(t155328, NM(276), SITE(105861), t155329, uint32_t(3)); }); });
(void)({ const Value t155332 = P15_72533; ({ const Value t155333[] = {Value(0.05), Value((2.4 + bob_72536)), Value(0.125), f11584(get(o_72534, NM(90), SITE(105862)), K2_72524, z_72526)}; invoke(t155332, NM(262), SITE(105863), t155333, uint32_t(4)); }); });
(void)({ const Value t155334 = P15_72533; ({ const Value t155335[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_72536))}), listed({Value((-0.08)), Value((2.47 + bob_72536))}), listed({Value((-0.06)), Value((2.66 + bob_72536))}), listed({Value(0.14), Value((2.66 + bob_72536))}), listed({Value(0.17), Value((2.47 + bob_72536))}), listed({Value(0.32), Value((2.45 + bob_72536))}), listed({Value(0.3), Value((2.42 + bob_72536))}), listed({Value((-0.18)), Value((2.42 + bob_72536))})}), f11584(({ Value t155336 = G.HATS2_2397; element(t155336, Jmod(num(seed2_72528), 4.0)); }), K2_72524, z_72526), Value((m3_72530 > 6.0))}; invoke(t155334, NM(275), SITE(105864), t155335, uint32_t(3)); }); });
(void)({ const Value t155337 = TX(335); set(c2_72537, NM(178), t155337, SITE(105865)); t155337; });
return undefined;
}
// function 71740
Value w11599(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72596 = c.fn->held_()[0]; const Value q2_72597 = c.fn->held_()[1]; const Value T6_72598 = c.fn->held_()[2];   
return ({ const Value t155500 = G.littles3_2404; ({ const Value t155501[] = {K2_72596, q2_72597, T6_72598}; invoke(t155500, NM(3233), SITE(105984), t155501, uint32_t(3)); }); });
}
// LIT3 72747
Value w11697(const Call& c) { (void)c;     Value K2_73098 = c[0]; Value P15_73099 = c[1]; Value l_73100 = c[2]; Value col_73101 = c[3]; Value t156573 = c[4]; if (t156573.undef()) t156573 = Value(0.5); Value al_73102 = t156573; 
double v_73103 = (num(get(get(K2_73098, NM(192), SITE(106604)), NM(224), SITE(106605))) * num(al_73102));
if ((v_73103 < 0.02)) {
return undefined;
}
double a0_73104 = 1000000000.0; double a1_73105 = (-1000000000.0);
for (Walk t156574(l_73100); t156574.next();) { const Value t156575 = listOf(t156574.now()); Value b_73107 = element(t156575, 1.0);
{
(void)(a0_73104 = Jmin(a0_73104, Jmax(0.0, num(b_73107))));
(void)(a1_73105 = Jmax(a1_73105, num(b_73107)));
}
}
Value g_73106 = ({ const Value t156576 = get(K2_73098, NM(160), SITE(106606)); ({ const Value t156577[] = {Value(0.0), ({ const Value t156578 = P15_73099; ({ const Value t156579[] = {Value(a0_73104)}; invoke(t156578, NM(271), SITE(106607), t156579, uint32_t(1)); }); }), Value(0.0), ({ const Value t156580 = P15_73099; ({ const Value t156581[] = {Value(a1_73105)}; invoke(t156580, NM(271), SITE(106608), t156581, uint32_t(1)); }); })}; invoke(t156576, NM(295), SITE(106609), t156577, uint32_t(4)); }); });
(void)({ const Value t156582 = g_73106; ({ const Value t156583[] = {Value(0.0), ({ const Value t156584 = K2_73098; ({ const Value t156585[] = {col_73101, Value(v_73103)}; invoke(t156584, NM(263), SITE(106610), t156585, uint32_t(2)); }); })}; invoke(t156582, NM(45), SITE(106611), t156583, uint32_t(2)); }); });
(void)({ const Value t156586 = g_73106; ({ const Value t156587[] = {Value(0.5), ({ const Value t156588 = K2_73098; ({ const Value t156589[] = {col_73101, Value((v_73103 * 0.5))}; invoke(t156588, NM(263), SITE(106612), t156589, uint32_t(2)); }); })}; invoke(t156586, NM(45), SITE(106613), t156587, uint32_t(2)); }); });
(void)({ const Value t156590 = g_73106; ({ const Value t156591[] = {Value(1.0), ({ const Value t156592 = K2_73098; ({ const Value t156593[] = {col_73101, Value((v_73103 * 0.26))}; invoke(t156592, NM(263), SITE(106614), t156593, uint32_t(2)); }); })}; invoke(t156590, NM(45), SITE(106615), t156591, uint32_t(2)); }); });
(void)({ const Value t156594 = P15_73099; ({ const Value t156595[] = {l_73100}; invoke(t156594, NM(274), SITE(106616), t156595, uint32_t(1)); }); });
(void)({ const Value t156596 = g_73106; set(get(K2_73098, NM(160), SITE(106617)), NM(27), t156596, SITE(106618)); t156596; });
(void)({ const Value t156597 = get(K2_73098, NM(160), SITE(106619)); invoke(t156597, NM(182), SITE(106620), nullptr, uint32_t(0)); });
return undefined;
}
// function 72851
Value w11699(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73108 = c.fn->held_()[0]; const Value t_73109 = c.fn->held_()[1];  Value q2_73113 = c[0]; Value i_73114 = c[1]; 
return listed({({ const Value t156613[] = {get(get(K2_73108, NM(150), SITE(106636)), NM(137), SITE(106637)), add(Value(1935.0), i_73114), Value(double(i32(num(get(t_73109, NM(78), SITE(106638)))) | i32(0.0)))}; call(G.hash_264, undefined, t156613, uint32_t(3)); }), q2_73113});
}
// board4 75671
Value w11938(const Call& c) { (void)c;     Value P15_74330 = c[0]; Value t_74331 = c[1]; Value a2_74332 = c[2]; Value b_74333 = c[3]; Value size2_74334 = c[4]; Value q2_74335 = c[5]; Value post2_74336 = c[6]; 
double w_74337 = (((num(lengthOf(t_74331, SITE(108502))) * num(size2_74334)) * 0.62) + 0.5);
if (!equal(post2_74336, ({ 0.0; undefined; }))) {
(void)({ const Value t159657 = P15_74330; ({ const Value t159658[] = {listed({listed({listed({Value((num(a2_74332) - (w_74337 * 0.4))), post2_74336}), listed({Value((num(a2_74332) - (w_74337 * 0.4))), b_74333})}), listed({listed({add(a2_74332, Value((w_74337 * 0.4))), post2_74336}), listed({add(a2_74332, Value((w_74337 * 0.4))), b_74333})})}), get(P15_74330, NM(269), SITE(108503)), Value(1.0)}; invoke(t159657, NM(276), SITE(108504), t159658, uint32_t(3)); }); });
}
(void)({ const Value t159659 = P15_74330; ({ const Value t159660[] = {Value((num(a2_74332) - (w_74337 / 2.0))), b_74333, Value(w_74337), Value((num(size2_74334) * 1.3)), q2_74335}; invoke(t159659, NM(113), SITE(108505), t159660, uint32_t(5)); }); });
(void)({ const Value t159661 = P15_74330; ({ const Value t159662[] = {t_74331, a2_74332, add(b_74333, Value((num(size2_74334) * 0.32))), size2_74334, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t159661, NM(39), SITE(108506), t159662, uint32_t(5)); }); });
return undefined;
}
// r 76792
Value w12069(const Call& c) { (void)c;   const Value d_75050 = c.fn->held_()[0];   
return Value((less(d_75050, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 77930
Value w12151(const Call& c) { (void)c;     Value q2_75559 = c[0]; 
return Value(!truthy(({ const Value t162749 = listed({TX(8006), TX(8115), TX(1957)}); ({ const Value t162750[] = {element(q2_75559, 0.0)}; invoke(t162749, NM(306), SITE(110427), t162750, uint32_t(1)); }); })));
}
// herd 79474
Value f12365(Value l_76553, Value T6_76548, Value K2_76546, Value i_76547) { 
return ({ const Value t164786 = l_76553; ({ const Value t164787[] = {Value(function(w12366, "", 2, {T6_76548, K2_76546, i_76547}, 2))}; invoke(t164786, NM(21), SITE(111563), t164787, uint32_t(1)); }); });
}
// gate 79577
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76615 = c[0]; Value i_76616 = c[1]; Value T6_76617 = c[2]; 
if (!truthy(({ const Value t165013[] = {K2_76615, i_76616, Value((-14.0)), Value(14.0)}; call(G.wide2_2651, undefined, t165013, uint32_t(4)); }))) {
return undefined;
}
Value P15_76618 = ({ const Value t165014[] = {K2_76615, i_76616, T6_76617}; call(G.at8_2650, undefined, t165014, uint32_t(3)); }); Value w_76619 = ({ const Value t165015 = T6_76617; ({ const Value t165016[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t165015, NM(270), SITE(111731), t165016, uint32_t(1)); }); });
(void)({ const Value t165017[] = {K2_76615, P15_76618, get(T6_76617, NM(270), SITE(111732)), get(i_76616, NM(137), SITE(111733)), made(SHAPE(1970), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t165018[] = {K2_76615}; call(G.lampOn2_2648, undefined, t165018, uint32_t(1)); })})}; call(G.tinhouse_7305, undefined, t165017, uint32_t(5)); });
(void)({ const Value t165019 = P15_76618; ({ const Value t165020[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t165021 = T6_76617; ({ const Value t165022[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t165021, NM(270), SITE(111734), t165022, uint32_t(1)); }); })}; invoke(t165019, NM(113), SITE(111735), t165020, uint32_t(5)); }); });
(void)({ const Value t165023 = P15_76618; ({ const Value t165024[] = {TX(8395), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t165025 = K2_76615; ({ const Value t165026[] = {G.WHITE13_2618, Value(0.9)}; invoke(t165025, NM(263), SITE(111736), t165026, uint32_t(2)); }); })}; invoke(t165023, NM(39), SITE(111737), t165024, uint32_t(5)); }); });
for (Walk t165027(listed({Value(0.0), Value(7.0)})); t165027.next();) { Value a2_76620 = t165027.now();
{
(void)({ const Value t165028 = P15_76618; ({ const Value t165029[] = {Value((num(a2_76620) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_76619}; invoke(t165028, NM(113), SITE(111738), t165029, uint32_t(5)); }); });
(void)({ const Value t165030 = P15_76618; ({ const Value t165031[] = {Value((num(a2_76620) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t165032 = T6_76617; ({ const Value t165033[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t165032, NM(270), SITE(111739), t165033, uint32_t(1)); }); })}; invoke(t165030, NM(113), SITE(111740), t165031, uint32_t(5)); }); });
}
}
(void)({ const Value t165034 = P15_76618; ({ const Value t165035[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_76619, Value(Jmax(1.6, (0.14 * num(get(P15_76618, NM(265), SITE(111741))))))}; invoke(t165034, NM(276), SITE(111742), t165035, uint32_t(3)); }); });
(void)({ const Value t165036 = P15_76618; ({ const Value t165037[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t165038 = T6_76617; ({ const Value t165039[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t165038, NM(270), SITE(111743), t165039, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_76618, NM(265), SITE(111744))))))}; invoke(t165036, NM(276), SITE(111745), t165037, uint32_t(3)); }); });
(void)({ const Value t165040 = K2_76615; ({ const Value t165041[] = {Value((num(get(i_76616, NM(78), SITE(111746))) - 2.0)), Value((num(get(i_76616, NM(139), SITE(111747))) - 0.6)), ({ Obj* t165042 = object(6); copyInto(t165042, ({ const Value t165043 = K2_76615; ({ const Value t165044[] = {Value(Jmod(num(get(i_76616, NM(137), SITE(111748))), 61.0))}; invoke(t165043, NM(379), SITE(111749), t165044, uint32_t(1)); }); })); t165042->put(NM(92), TX(8396)); t165042->put(NM(98), TX(8397)); t165042->put(NM(104), Value(1.0)); t165042->put(NM(105), TX(8397)); t165042->put(NM(144), ((std::fabs(({ Value t165045 = get(i_76616, NM(78), SITE(111750)); (num(t165045) - num(get(K2_76615, NM(78), SITE(111751)))); })) < 60.0) ? TX(1317) : TX(70))); Value{t165042}; })}; invoke(t165040, NM(157), SITE(111752), t165041, uint32_t(3)); }); });
(void)({ const Value t165046 = K2_76615; ({ const Value t165047[] = {Value((num(get(i_76616, NM(78), SITE(111753))) - 7.0)), Value((num(get(i_76616, NM(139), SITE(111754))) - 0.6)), ({ Obj* t165048 = object(3); copyInto(t165048, ({ const Value t165049 = K2_76615; ({ const Value t165050[] = {Value(Jmod(num(get(i_76616, NM(137), SITE(111755))), 59.0))}; invoke(t165049, NM(379), SITE(111756), t165050, uint32_t(1)); }); })); t165048->put(NM(144), TX(1224)); t165048->put(NM(756), TX(1288)); Value{t165048}; })}; invoke(t165046, NM(157), SITE(111757), t165047, uint32_t(3)); }); });
return undefined;
}
// function 79763
Value w12400(const Call& c) { (void)c;   const Value K2_76717 = c.fn->held_()[0]; const Value i_76718 = c.fn->held_()[1];   
{ double j_76732 = 0.0;
for (; (j_76732 < 15.0); (j_76732 = (j_76732 + 1.0))) {
{
double u_76733 = ({ double t165443 = (num(get(K2_76717, NM(154), SITE(112043))) * 0.05); (t165443 + (j_76732 * 1.3)); }); bool w_76734 = (Jmod(j_76732, 3.0) == 0.0); double X_76735 = (({ double t165444 = (num(get(i_76718, NM(78), SITE(112044))) - 19.0); (t165444 + (j_76732 * 2.6)); }) + (w_76734 ? (2.6 * std::sin(u_76733)) : 0.0));
(void)({ const Value t165445 = K2_76717; ({ const Value t165446[] = {Value(X_76735), Value(({ double t165447 = (num(get(i_76718, NM(139), SITE(112045))) - 1.2); (t165447 - (0.4 * Jmod(j_76732, 3.0))); })), ({ Obj* t165448 = object(6); copyInto(t165448, ({ const Value t165449 = K2_76717; ({ const Value t165450[] = {Value(Jmod(num(({ Value t165451 = get(i_76718, NM(137), SITE(112046)); add(t165451, Value(j_76732)); })), 97.0))}; invoke(t165449, NM(379), SITE(112047), t165450, uint32_t(1)); }); })); t165448->put(NM(145), Value(((std::cos(u_76733) > 0.0) ? 1.0 : (-1.0)))); t165448->put(NM(142), (w_76734 ? Value(((2.6 * std::sin(u_76733)) / 0.23)) : ({ 0.0; undefined; }))); t165448->put(NM(164), Value(((Jmod(j_76732, 6.0) == 5.0) ? 0.66 : 1.0))); t165448->put(NM(104), Value(((Jmod(j_76732, 4.0) == 1.0) ? 2.0 : 0.0))); t165448->put(NM(105), TX(2118)); Value{t165448}; })}; invoke(t165445, NM(157), SITE(112048), t165446, uint32_t(3)); }); });
}
} }
return undefined;
}
// buyers 80748
Value w12473(const Call& c) { (void)c;     Value S37_77108 = c[0]; Value l_77109 = c[1]; 
return ({ const Value t166571 = S37_77108; ({ const Value t166572[] = {Value(function(w12474, "", 0, {l_77109, S37_77108}, 2))}; invoke(t166571, NM(594), SITE(112772), t166572, uint32_t(1)); }); });
}
// blob2 81400
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77446 = c[0]; Value x_77447 = c[1]; Value y_77448 = c[2]; Value rx_77449 = c[3]; Value ry_77450 = c[4]; Value n3_77451 = c[5]; Value t167497 = c[6]; if (t167497.undef()) t167497 = Value(0.16); Value rough_77452 = t167497; 
Value l_77453 = Value(array());
if (!truthy(G.FINE2_2719)) {
(void)(n3_77451 = Value(Jmax(5.0, std::ceil((num(n3_77451) * 0.6)))));
} else {
if (((less(rx_77449, Value(1.0), 1) && less(rough_77452, Value(0.28), 3)) && less(n3_77451, Value(20.0), 0))) {
{
(void)(n3_77451 = Value(((num(n3_77451) * 2.0) + 1.0)));
(void)(rough_77452 = Value((num(rough_77452) * 0.62)));
}
}
}
{ double e_77454 = 0.0;
for (; ({ double t167499 = e_77454; less(Value(t167499), n3_77451, 0); }); (e_77454 = (e_77454 + 1.0))) {
{
double a2_77455 = ({ double t167501 = ({ double t167500 = e_77454; (t167500 / num(n3_77451)); }); (t167501 * G.TAU41_2696); }); double k_77456 = ({ double t167504 = (1.0 + (({ Value t167503 = rough_77452; (num(t167503) * (num(({ const Value t167502[] = {s2_77446, Value(e_77454), n3_77451}; call(G.hash_264, undefined, t167502, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t167504 - (truthy(double(i32(e_77454) & i32(1.0))) ? (num(rough_77452) * 0.5) : 0.0)); });
(void)({ const Value t167505 = l_77453; ({ const Value t167506[] = {listed({add(x_77447, Value(((std::cos(a2_77455) * num(rx_77449)) * k_77456))), Value(Jmax(0.01, num(add(y_77448, Value(((std::sin(a2_77455) * num(ry_77450)) * k_77456))))))})}; invoke(t167505, NM(2), SITE(113325), t167506, uint32_t(1)); }); });
}
} }
return l_77453;
}
// region 83919
Value w12734(const Call& c) { (void)c;     Value K2_78709 = c[0]; Value X_78710 = c[1]; 
return get(({ const Value t170996 = get(K2_78709, NM(150), SITE(115602)); ({ const Value t170997[] = {X_78710}; invoke(t170996, NM(118), SITE(115603), t170997, uint32_t(1)); }); }), NM(121), SITE(115604));
}
// cyclos 85281
Value w12818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79342 = c[0]; Value q2_79343 = c[1]; Value T6_79344 = c[2]; 
Value f3_79345 = get(T6_79344, NM(182), SITE(116643)); bool ride6_79346 = less(({ const Value t172841 = T6_79344; ({ const Value t172842[] = {Value(1.0)}; invoke(t172841, NM(158), SITE(116644), t172842, uint32_t(1)); }); }), Value(0.5), 0); double n3_79347 = (ride6_79346 ? 2.0 : 3.0);
{ double j_79348 = 0.0;
for (; (j_79348 < n3_79347); (j_79348 = (j_79348 + 1.0))) {
{
double dir_79349 = (less(({ const Value t172844 = T6_79344; ({ const Value t172845[] = {Value(2.0)}; invoke(t172844, NM(158), SITE(116645), t172845, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_79350 = (ride6_79346 ? (Jmod((Jmod(({ double t172849 = ({ double t172846 = (num(get(K2_79342, NM(154), SITE(116646))) * 1.9); (t172846 + (j_79348 * 5.0)); }); (t172849 + (num(({ const Value t172847 = T6_79344; ({ const Value t172848[] = {Value(3.0)}; invoke(t172847, NM(158), SITE(116647), t172848, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_79348 * 2.7) - 3.0)); Value X_79351 = add(get(q2_79343, NM(78), SITE(116648)), Value((dir_79349 * u_79350))); const Value t172851 = listOf(({ const Value t172850[] = {K2_79342, X_79351, get(q2_79343, NM(139), SITE(116649))}; call(G.foot4_2754, undefined, t172850, uint32_t(3)); })); Value x_79352 = element(t172851, 0.0); Value y_79353 = element(t172851, 1.0); Value m3_79354 = element(t172851, 2.0); Value P15_79355 = ({ const Value t172852[] = {K2_79342, x_79352, y_79353, m3_79354, get(T6_79344, NM(269), SITE(116650)), Value(dir_79349)}; call(G.pen5_2707, undefined, t172852, uint32_t(6)); }); Value a2_79356 = get(get(K2_79342, NM(160), SITE(116651)), NM(30), SITE(116652));
if (ride6_79346) {
(void)({ Value t172855 = get(K2_79342, NM(160), SITE(116653)); ({ const double t172854 = (num(a2_79356) * num(({ const Value t172853[] = {Value(std::fabs(u_79350)), Value(36.0), Value(31.0)}; call(G.ease_263, undefined, t172853, uint32_t(3)); }))); set(t172855, NM(30), Value(t172854), SITE(116654)); t172854; }); });
}
(void)({ const double t172856 = 0.9; set(get(K2_79342, NM(160), SITE(116655)), NM(183), Value(t172856), SITE(116656)); t172856; });
for (Walk t172857(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t172857.next();) { const Value t172858 = listOf(t172857.now()); Value b_79358 = element(t172858, 0.0); Value R5_79359 = element(t172858, 1.0);
{
(void)({ const Value t172859 = P15_79355; ({ const Value t172860[] = {b_79358, R5_79359, R5_79359, null, Value(true)}; invoke(t172859, NM(262), SITE(116657), t172860, uint32_t(5)); }); });
if (less(m3_79354, Value(7.0), 1)) {
{ double e_79360 = 0.0;
for (; (e_79360 < 3.0); (e_79360 = (e_79360 + 1.0))) {
{
double g_79361 = ({ double t172863 = (({ double t172862 = e_79360; (t172862 * G.TAU42_2778); }) / 6.0); (t172863 + (ride6_79346 ? (u_79350 / num(R5_79359)) : 0.0)); });
(void)({ const Value t172864 = P15_79355; ({ const Value t172865[] = {listed({listed({listed({Value((num(b_79358) - (std::cos(g_79361) * num(R5_79359)))), Value((num(R5_79359) - (std::sin(g_79361) * num(R5_79359))))}), listed({add(b_79358, Value((std::cos(g_79361) * num(R5_79359)))), add(R5_79359, Value((std::sin(g_79361) * num(R5_79359))))})})}), ({ const Value t172866 = K2_79342; ({ const Value t172867[] = {get(K2_79342, NM(49), SITE(116658)), Value(0.4)}; invoke(t172866, NM(263), SITE(116659), t172867, uint32_t(2)); }); }), Value(0.5)}; invoke(t172864, NM(276), SITE(116660), t172865, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t172868 = P15_79355; ({ const Value t172869[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t172870[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_79345, undefined, t172870, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_79354))))}; invoke(t172868, NM(276), SITE(116661), t172869, uint32_t(3)); }); });
(void)({ const Value t172871 = P15_79355; ({ const Value t172872[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t172873[] = {({ Value t172875 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t172875, Jmod(double(i32(num(({ Value t172874 = get(q2_79343, NM(141), SITE(116662)); add(t172874, Value(j_79348)); }))) & i32(255.0)), 3.0)); })}; call(f3_79345, undefined, t172873, uint32_t(1)); })}; invoke(t172871, NM(522), SITE(116663), t172872, uint32_t(2)); }); });
(void)({ const Value t172876 = P15_79355; ({ const Value t172877[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t172878[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_79345, undefined, t172878, uint32_t(1)); })}; invoke(t172876, NM(522), SITE(116664), t172877, uint32_t(2)); }); });
if ((ride6_79346 || (j_79348 == 0.0))) {
{
(void)({ const Value t172879 = P15_79355; ({ const Value t172880[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t172881[] = {({ Value t172882 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t172882, double(i32(num(get(q2_79343, NM(141), SITE(116665)))) & i32(1.0))); })}; call(f3_79345, undefined, t172881, uint32_t(1)); })}; invoke(t172879, NM(275), SITE(116666), t172880, uint32_t(2)); }); });
(void)({ const Value t172883 = P15_79355; ({ const Value t172884[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t172885[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_79345, undefined, t172885, uint32_t(1)); })}; invoke(t172883, NM(262), SITE(116667), t172884, uint32_t(4)); }); });
}
}
double s2_79357 = (ride6_79346 ? (std::sin((u_79350 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t172886 = P15_79355; ({ const Value t172887[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_79357))}), listed({Value((-0.62)), Value((0.26 + s2_79357))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_79357))}), listed({Value((-0.54)), Value((0.26 - s2_79357))})})}), ({ const Value t172888[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_79345, undefined, t172888, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_79354))))}; invoke(t172886, NM(276), SITE(116668), t172887, uint32_t(3)); }); });
(void)({ const Value t172889 = P15_79355; ({ const Value t172890[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t172891[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_79345, undefined, t172891, uint32_t(1)); })}; invoke(t172889, NM(275), SITE(116669), t172890, uint32_t(2)); }); });
(void)({ const Value t172892 = P15_79355; ({ const Value t172893[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t172894[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_79345, undefined, t172894, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_79354))))}; invoke(t172892, NM(276), SITE(116670), t172893, uint32_t(3)); }); });
if (less(m3_79354, Value(3.0), 1)) {
(void)({ const Value t172895[] = {K2_79342, ({ const Value t172896 = P15_79355; ({ const Value t172897[] = {Value((-0.6))}; invoke(t172896, NM(114), SITE(116671), t172897, uint32_t(1)); }); }), y_79353, m3_79354, Value(1.84), Value(0.24)}; call(G.cone4_2752, undefined, t172895, uint32_t(6)); });
}
(void)({ const Value t172898 = P15_79355; ({ const Value t172899[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t172900[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_79345, undefined, t172900, uint32_t(1)); }), Value(false)}; invoke(t172898, NM(262), SITE(116672), t172899, uint32_t(5)); }); });
(void)({ const Value t172901 = a2_79356; set(get(K2_79342, NM(160), SITE(116673)), NM(30), t172901, SITE(116674)); t172901; });
}
} }
return undefined;
}
// function 85480
Value w12828(const Call& c) { (void)c;     Value __79477 = c[0]; Value e_79478 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_79478) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_79478) * 0.58)))})});
}
// function 85723
Value w12858(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_79650 = c.fn->held_()[0]; const Value high4_79649 = c.fn->held_()[1];  Value X_79651 = c[0]; Value z_79652 = c[1]; Value base11_79653 = c[2]; Value k_79654 = c[3]; Value sd_79655 = c[4]; 
Value shore6_79656 = ({ const Value t173650[] = {sd_79655, X_79651}; call(G.SHORE_2712, undefined, t173650, uint32_t(2)); }); Value n3_79657 = ({ const Value t173651[] = {sd_79655, k_79654, X_79651, z_79652}; call(G.roll_2828, undefined, t173651, uint32_t(4)); });
if (less(z_79652, shore6_79656, 0)) {
return ({ Value t173656 = ({ const Value t173652[] = {Value((num(base11_79653) - 0.6)), ({ const Value t173653[] = {Value(Jmax(2.2, (num(base11_79653) - 3.4))), Value(0.9), ({ const Value t173654[] = {z_79652, Value(58.0), shore6_79656}; call(G.ease_263, undefined, t173654, uint32_t(3)); })}; call(G.mix3_261, undefined, t173653, uint32_t(3)); }), ({ const Value t173655[] = {z_79652, Value(40.0), Value(57.0)}; call(G.ease_263, undefined, t173655, uint32_t(3)); })}; call(G.mix3_261, undefined, t173652, uint32_t(3)); }); add(t173656, Value((0.2 * num(n3_79657)))); });
}
double c2_79658 = (less(z_79652, far8_79650, 1) ? (num(({ const Value t173657[] = {sd_79655, add(k_79654, Value(200.0)), Value((num(X_79651) / ((num(z_79652) * 0.4) + 900.0)))}; call(G.noise_265, undefined, t173657, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_79658 > 0.0) ? ({ double t173660 = ((1.0 - std::exp(((-c2_79658) * 3.0))) * num(add(high4_79649, Value(((num(z_79652) * num(high4_79649)) * 0.0003))))); (t173660 * ({ double t173659 = (0.55 + (0.5 * num(({ const Value t173658[] = {sd_79655, add(k_79654, Value(60.0)), Value((num(X_79651) / ((num(z_79652) * 0.1) + 300.0)))}; call(G.ridge4_2829, undefined, t173658, uint32_t(3)); })))); (t173659 + (0.3 * num(n3_79657))); })); }) : (-8.0)));
}
// boma 86426
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79901 = c[0]; Value i_79902 = c[1]; Value T6_79903 = c[2]; 
const Value t174324 = T6_79903; needObject(t174324); Value r_79904 = get(t174324, NM(158), SITE(117536)); Value P15_79905 = ({ const Value t174325[] = {K2_79901, T6_79903}; call(G.P02_2821, undefined, t174325, uint32_t(2)); }); Value mud_79906 = ({ const Value t174326 = T6_79903; ({ const Value t174327[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t174326, NM(270), SITE(117537), t174327, uint32_t(1)); }); });
{ double e_79909 = 0.0;
for (; (e_79909 < 5.0); (e_79909 = (e_79909 + 1.0))) {
{
double a2_79910 = ({ double t174330 = ((-24.0) + (e_79909 * 11.0)); (t174330 + (2.0 * num(({ const Value t174329[] = {Value(e_79909)}; call(r_79904, undefined, t174329, uint32_t(1)); })))); });
(void)({ const Value t174331 = P15_79905; ({ const Value t174332[] = {listed({listed({Value(a2_79910), Value(0.0)}), listed({Value(a2_79910), Value(1.2), Value((a2_79910 + 0.8)), Value(1.5)}), listed({Value((a2_79910 + 3.0)), Value(1.9), Value((a2_79910 + 5.6)), Value(1.5)}), listed({Value((a2_79910 + 6.4)), Value(1.2), Value((a2_79910 + 6.4)), Value(0.0)})}), mud_79906}; invoke(t174331, NM(522), SITE(117538), t174332, uint32_t(2)); }); });
(void)({ const Value t174333 = P15_79905; ({ const Value t174334[] = {listed({listed({Value((a2_79910 + 2.4)), Value(0.0)}), listed({Value((a2_79910 + 2.4)), Value(1.1)}), listed({Value((a2_79910 + 3.2)), Value(1.1)}), listed({Value((a2_79910 + 3.2)), Value(0.0)})}), ({ const Value t174335[] = {K2_79901, Value(0.6)}; call(G.shade7_2823, undefined, t174335, uint32_t(2)); })}; invoke(t174333, NM(275), SITE(117539), t174334, uint32_t(2)); }); });
if (less(get(T6_79903, NM(265), SITE(117540)), Value(3.0), 1)) {
(void)({ const Value t174336 = P15_79905; ({ const Value t174337[] = {listed({listed({listed({Value((a2_79910 + 0.4)), Value(0.7)}), listed({Value((a2_79910 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_79910 + 1.0)), Value(1.2)}), listed({Value((a2_79910 + 5.6)), Value(1.2)})})}), ({ const Value t174338[] = {K2_79901, Value(0.12)}; call(G.shade7_2823, undefined, t174338, uint32_t(2)); }), Value(0.7)}; invoke(t174336, NM(276), SITE(117541), t174337, uint32_t(3)); }); });
}
}
} }
Value d_79907 = ({ const Value t174339[] = {K2_79901, get(i_79902, NM(137), SITE(117542))}; call(G.day10_2613, undefined, t174339, uint32_t(2)); }); Value l_79908 = Value(array());
{ double e_79911 = 0.0;
for (; (e_79911 < 5.0); (e_79911 = (e_79911 + 1.0))) {
(void)({ const Value t174341 = K2_79901; ({ const Value t174342[] = {((e_79911 == 3.0) ? TX(1046) : TX(1514)), Value(({ double t174343 = (num(get(i_79902, NM(78), SITE(117543))) - 14.0); (t174343 + (e_79911 * 6.4)); })), Value((num(get(i_79902, NM(139), SITE(117544))) - 1.0)), made(SHAPE(2010), {Value((truthy(double(i32(e_79911) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_79911) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t174344 = get(K2_79901, NM(154), SITE(117545)); add(t174344, Value(e_79911)); }), TX(7831), Value(double(i32(e_79911) & i32(3.0)))})}; invoke(t174341, NM(1114), SITE(117546), t174342, uint32_t(4)); }); });
} }
{ double e_79912 = 0.0;
for (; (e_79912 < 40.0); (e_79912 = (e_79912 + 1.0))) {
{
double a2_79913 = ((-31.0) + (e_79912 * 1.6));
(void)({ const Value t174346 = l_79908; ({ const Value t174347[] = {listed({listed({Value(a2_79913), Value(0.0)}), listed({Value((a2_79913 + (1.3 * (num(({ const Value t174348[] = {get(i_79902, NM(137), SITE(117547)), Value(e_79912)}; call(G.hash_264, undefined, t174348, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t174349[] = {Value(e_79912), get(i_79902, NM(137), SITE(117548))}; call(G.hash_264, undefined, t174349, uint32_t(2)); })))))})}), listed({listed({Value((a2_79913 + 0.6)), Value(0.0)}), listed({Value((a2_79913 - 0.5)), Value(0.9)})})}; invoke(t174346, NM(2), SITE(117549), t174347, uint32_t(2)); }); });
}
} }
(void)({ const Value t174350 = P15_79905; ({ const Value t174351[] = {l_79908, ({ const Value t174352 = T6_79903; ({ const Value t174353[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t174352, NM(270), SITE(117550), t174353, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_79903, NM(265), SITE(117551))))))}; invoke(t174350, NM(276), SITE(117552), t174351, uint32_t(3)); }); });
(void)({ const Value t174354[] = {K2_79901, d_79907, Value(function(w12895, "", 0, {K2_79901, i_79902}, 2))}; call(G.show_2615, undefined, t174354, uint32_t(3)); });
if (less(get(get(K2_79901, NM(192), SITE(117553)), NM(224), SITE(117554)), Value(0.01), 1)) {
(void)({ const Value t174355[] = {K2_79901, Value((1.0 - num(d_79907))), Value(function(w12896, "", 0, {K2_79901, P15_79905}, 2))}; call(G.show_2615, undefined, t174355, uint32_t(3)); });
}
return undefined;
}
// lorry 88667
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80703 = c[0]; 
const Value t176467 = S37_80703; needObject(t176467); Value K2_80704 = get(t176467, NM(1157), SITE(118784)); Value P15_80705 = get(t176467, NM(832), SITE(118785));
(void)({ const Value t176468 = K2_80704; ({ const Value t176469[] = {made(SHAPE(507), {TX(1639), get(S37_80703, NM(114), SITE(118786)), Value((less(({ const Value t176470 = S37_80703; ({ const Value t176471[] = {Value(4.0)}; invoke(t176470, NM(158), SITE(118787), t176471, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t176472 = listed({TX(8436), TX(8535), TX(8447)}); element(t176472, Jmod(num(get(S37_80703, NM(141), SITE(118788))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_80703, NM(139), SITE(118789)), get(get(K2_80704, NM(150), SITE(118790)), NM(42), SITE(118791))}; invoke(t176468, NM(1583), SITE(118792), t176469, uint32_t(3)); }); });
double d_80706 = (less(({ const Value t176473 = S37_80703; ({ const Value t176474[] = {Value(4.0)}; invoke(t176473, NM(158), SITE(118793), t176474, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t176475 = S37_80703; ({ const Value t176476[] = {Value(function(w13071, "", 0, {S37_80703, Value(d_80706)}, 2))}; invoke(t176475, NM(594), SITE(118794), t176476, uint32_t(1)); }); });
(void)({ const Value t176477[] = {S37_80703, listed({Value((d_80706 * 1.6))})}; call(G.buyers2_2890, undefined, t176477, uint32_t(2)); });
(void)({ P15_80705; undefined; });
return undefined;
}
// boat2 89810
Value w13163(const Call& c) { (void)c;     Value K2_80988 = c[0]; Value P15_80989 = c[1]; Value a2_80990 = c[2]; Value w_80991 = c[3]; Value col_80992 = c[4]; Value t177020 = c[5]; if (t177020.undef()) t177020 = Value(object()); Value o_80993 = t177020; 
double h4_80994 = ((num(({ const Value t177021 = get(o_80993, NM(471), SITE(119085)); truthy(t177021) ? t177021 : Value(0.8); })) * num(w_80991)) * 0.13);
(void)({ const Value t177022 = P15_80989; ({ const Value t177023[] = {listed({listed({Value((num(a2_80990) - (num(w_80991) / 2.0))), Value(0.1)}), listed({Value((num(a2_80990) - (num(w_80991) * 0.52))), Value((h4_80994 * 0.95))}), listed({add(a2_80990, Value((num(w_80991) * 0.1))), Value(h4_80994), add(a2_80990, Value((num(w_80991) * 0.52))), Value((h4_80994 * 1.45))}), listed({add(a2_80990, Value((num(w_80991) * 0.44))), Value((h4_80994 * 0.4)), add(a2_80990, Value((num(w_80991) * 0.34))), Value(0.02)}), listed({a2_80990, Value((-0.06)), Value((num(a2_80990) - (num(w_80991) / 2.0))), Value(0.1)})}), col_80992}; invoke(t177022, NM(522), SITE(119086), t177023, uint32_t(2)); }); });
(void)({ const Value t177024 = P15_80989; ({ const Value t177025[] = {listed({listed({listed({Value((num(a2_80990) - (num(w_80991) * 0.51))), Value((h4_80994 * 0.62))}), listed({add(a2_80990, Value((num(w_80991) * 0.1))), Value((h4_80994 * 0.66))}), listed({add(a2_80990, Value((num(w_80991) * 0.47))), Value((h4_80994 * 1.02))})})}), ({ const Value t177026 = K2_80988; ({ const Value t177027[] = {({ const Value t177028 = K2_80988; ({ const Value t177029[] = {({ const Value t177030 = get(K2_80988, NM(192), SITE(119087)); ({ const Value t177031[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t177030, NM(297), SITE(119088), t177031, uint32_t(1)); }); }), get(get(K2_80988, NM(192), SITE(119089)), NM(79), SITE(119090)), Value(0.15)}; invoke(t177028, NM(264), SITE(119091), t177029, uint32_t(3)); }); }), Value(0.8)}; invoke(t177026, NM(263), SITE(119092), t177027, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_80989, NM(265), SITE(119093))))))}; invoke(t177024, NM(276), SITE(119094), t177025, uint32_t(3)); }); });
if (less(get(P15_80989, NM(265), SITE(119095)), Value(3.0), 1)) {
(void)({ const Value t177032 = P15_80989; ({ const Value t177033[] = {listed({listed({Value((num(a2_80990) - (num(w_80991) * 0.52))), Value((h4_80994 * 0.4))}), listed({Value((num(a2_80990) - (num(w_80991) * 0.57))), Value((h4_80994 * 0.4))}), listed({Value((num(a2_80990) - (num(w_80991) * 0.57))), Value((h4_80994 * 1.4))}), listed({Value((num(a2_80990) - (num(w_80991) * 0.52))), Value((h4_80994 * 1.35))})}), ({ const Value t177034 = K2_80988; ({ const Value t177035[] = {({ const Value t177036 = K2_80988; ({ const Value t177037[] = {({ const Value t177038 = get(K2_80988, NM(192), SITE(119096)); ({ const Value t177039[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t177038, NM(297), SITE(119097), t177039, uint32_t(1)); }); }), get(get(K2_80988, NM(192), SITE(119098)), NM(79), SITE(119099)), Value(0.15)}; invoke(t177036, NM(264), SITE(119100), t177037, uint32_t(3)); }); })}; invoke(t177034, NM(263), SITE(119101), t177035, uint32_t(1)); }); }), Value(false)}; invoke(t177032, NM(275), SITE(119102), t177033, uint32_t(3)); }); });
}
return undefined;
}
// reeflight 90744
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81452 = c[0]; Value i_81453 = c[1]; Value T6_81454 = c[2]; 
Value P15_81455 = ({ const Value t178146[] = {K2_81452, i_81453, T6_81454}; call(G.float_2954, undefined, t178146, uint32_t(3)); }); Value q2_81456 = ({ const Value t178147 = T6_81454; ({ const Value t178148[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t178147, NM(270), SITE(119720), t178148, uint32_t(1)); }); }); const Value t178149 = K2_81452; needObject(t178149); Value L5_81457 = get(t178149, NM(192), SITE(119721)); Value time_81458 = get(t178149, NM(154), SITE(119722));
(void)({ const Value t178150 = P15_81455; ({ const Value t178151[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_81456, Value(1.1)}; invoke(t178150, NM(276), SITE(119723), t178151, uint32_t(3)); }); });
(void)({ const Value t178152 = P15_81455; ({ const Value t178153[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t178154 = T6_81454; ({ const Value t178155[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t178154, NM(270), SITE(119724), t178155, uint32_t(1)); }); })}; invoke(t178152, NM(113), SITE(119725), t178153, uint32_t(5)); }); });
(void)({ const Value t178156 = P15_81455; ({ const Value t178157[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t178158 = K2_81452; ({ const Value t178159[] = {({ const Value t178160 = K2_81452; ({ const Value t178161[] = {({ const Value t178162 = L5_81457; ({ const Value t178163[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t178162, NM(297), SITE(119726), t178163, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_81457, NM(224), SITE(119727)))))}; invoke(t178160, NM(264), SITE(119728), t178161, uint32_t(3)); }); })}; invoke(t178158, NM(263), SITE(119729), t178159, uint32_t(1)); }); })}; invoke(t178156, NM(113), SITE(119730), t178157, uint32_t(5)); }); });
(void)({ const Value t178164 = P15_81455; ({ const Value t178165[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_81456}; invoke(t178164, NM(275), SITE(119731), t178165, uint32_t(2)); }); });
double a2_81459 = Jpow(Jmax(0.0, std::sin(num(({ double t178166 = (num(time_81458) * 0.9); add(Value(t178166), get(i_81453, NM(137), SITE(119732))); })))), 10.0);
(void)({ const Value t178167[] = {K2_81452, ({ const Value t178168 = P15_81455; ({ const Value t178169[] = {Value(0.0)}; invoke(t178168, NM(114), SITE(119733), t178169, uint32_t(1)); }); }), ({ const Value t178170 = P15_81455; ({ const Value t178171[] = {Value(30.0)}; invoke(t178170, NM(271), SITE(119734), t178171, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_81459))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_81459)) * num(get(L5_81457, NM(224), SITE(119735)))))}; call(G.glow3_2708, undefined, t178167, uint32_t(6)); });
return undefined;
}
// function 91196
Value w13270(const Call& c) { (void)c;     Value __81749 = c[0]; Value e_81750 = c[1]; 
return listed({listed({add(Value((-10.0)), e_81750), Value(3.8)}), listed({add(Value((-10.0)), e_81750), Value(4.7)})});
}
// airboat 91646
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82083 = c[0]; Value q2_82084 = c[1]; Value T6_82085 = c[2]; 
const Value t180264 = listOf(({ const Value t180260[] = {({ Value t180263 = get(K2_82083, NM(154), SITE(121033)); add(t180263, Value((num(({ const Value t180261 = T6_82085; ({ const Value t180262[] = {Value(2.0)}; invoke(t180261, NM(158), SITE(121034), t180262, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2505, undefined, t180260, uint32_t(4)); })); Value u_82086 = element(t180264, 0.0); Value off3_82087 = element(t180264, 1.0); Value h4_82088 = element(t180264, 2.0); Value z_82089 = add(get(q2_82084, NM(139), SITE(121035)), off3_82087); Value X_82090 = add(get(q2_82084, NM(78), SITE(121036)), u_82086); double m3_82091 = ({ Value t180265 = get(K2_82083, NM(202), SITE(121037)); (num(t180265) / num(add(z_82089, get(K2_82083, NM(314), SITE(121038))))); }); Value x_82092 = ({ const Value t180266 = K2_82083; ({ const Value t180267[] = {X_82090, z_82089}; invoke(t180266, NM(323), SITE(121039), t180267, uint32_t(2)); }); });
if ((less(x_82092, Value((num(get(get(K2_82083, NM(113), SITE(121040)), NM(7), SITE(121041))) - 60.0)), 0) || less(x_82092, add(get(K2_82083, NM(327), SITE(121042)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t180268 = 0.9; set(get(K2_82083, NM(160), SITE(121043)), NM(183), Value(t180268), SITE(121044)); t180268; });
(void)({ Value t180275 = ({ const Value t180269[] = {K2_82083, x_82092, ({ const Value t180270 = K2_82083; ({ const Value t180271[] = {({ const Value t180272 = get(K2_82083, NM(79), SITE(121045)); ({ const Value t180273[] = {X_82090, z_82089}; invoke(t180272, NM(54), SITE(121046), t180273, uint32_t(2)); }); }), z_82089}; invoke(t180270, NM(324), SITE(121047), t180271, uint32_t(2)); }); }), Value(m3_82091), get(T6_82085, NM(269), SITE(121048)), ({ const Value t180274[] = {h4_82088, Value(0.4)}; call(G.broad_2507, undefined, t180274, uint32_t(2)); })}; call(G.pen5_2707, undefined, t180269, uint32_t(6)); }); Value t180276 = Value(function(w13318, "", 1, {T6_82085}, 2)); f3230(K2_82083, t180275, t180276, get(q2_82084, NM(141), SITE(121049)), u_82086, true); });
(void)({ const double t180277 = 1.0; set(get(K2_82083, NM(160), SITE(121050)), NM(30), Value(t180277), SITE(121051)); t180277; });
return undefined;
}
// mat5 92086
Value f13354(Value q2_82292, Value K2_82281, Value T6_82284) { 
return ({ const Value t180936 = K2_82281; ({ const Value t180937[] = {({ const Value t180938 = T6_82284; ({ const Value t180939[] = {q2_82292}; invoke(t180938, NM(832), SITE(121510), t180939, uint32_t(1)); }); })}; invoke(t180936, NM(263), SITE(121511), t180937, uint32_t(1)); }); });
}
// dark2 92225
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82311 = c[0]; Value a2_82312 = c[1]; 
return ({ const Value t180950 = K2_82311; ({ const Value t180951[] = {G.BLACK16_3010, a2_82312}; invoke(t180950, NM(263), SITE(121528), t180951, uint32_t(2)); }); });
}
// faded2 94027
Value w13500(const Call& c) { (void)c;     Value K2_83276 = c[0]; Value a2_83277 = c[1]; Value f3_83278 = c[2]; 
Value g_83279 = get(get(K2_83276, NM(160), SITE(123082)), NM(30), SITE(123083));
(void)({ Value t183927 = get(K2_83276, NM(160), SITE(123084)); ({ const double t183926 = (num(g_83279) * num(a2_83277)); set(t183927, NM(30), Value(t183926), SITE(123085)); t183926; }); });
(void)call(f3_83278, undefined, nullptr, uint32_t(0));
(void)({ const Value t183928 = g_83279; set(get(K2_83276, NM(160), SITE(123086)), NM(30), t183928, SITE(123087)); t183928; });
return undefined;
}
// isCity 94449
Value w13544(const Call& c) { (void)c;     Value K2_83553 = c[0]; Value X_83554 = c[1]; 
return Value(equal(get(({ const Value t184662 = get(K2_83553, NM(150), SITE(123493)); ({ const Value t184663[] = {X_83554, Value(12.0)}; invoke(t184662, NM(54), SITE(123494), t184663, uint32_t(2)); }); }), NM(404), SITE(123495)), TX(63)));
}
// each3 94452
Value w13547(const Call& c) { (void)c;     Value K2_83559 = c[0]; Value z_83560 = c[1]; Value G21_83561 = c[2]; Value f3_83562 = c[3]; 
double m3_83563 = ({ Value t184674 = get(K2_83559, NM(202), SITE(123503)); (num(t184674) / num(add(z_83560, get(K2_83559, NM(314), SITE(123504))))); }); double a2_83564 = (std::floor((num(({ Value t184678 = get(K2_83559, NM(78), SITE(123505)); add(t184678, Value(((({ Value t184677 = get(get(K2_83559, NM(113), SITE(123506)), NM(7), SITE(123507)); (num(t184677) - num(({ const Value t184675 = K2_83559; ({ const Value t184676[] = {get(K2_83559, NM(78), SITE(123508)), z_83560}; invoke(t184675, NM(323), SITE(123509), t184676, uint32_t(2)); }); }))); }) - 60.0) / m3_83563))); })) / num(G21_83561))) - 1.0); double b_83565 = std::ceil((num(({ Value t184682 = get(K2_83559, NM(78), SITE(123510)); add(t184682, Value(((({ Value t184681 = get(K2_83559, NM(327), SITE(123511)); (num(t184681) - num(({ const Value t184679 = K2_83559; ({ const Value t184680[] = {get(K2_83559, NM(78), SITE(123512)), z_83560}; invoke(t184679, NM(323), SITE(123513), t184680, uint32_t(2)); }); }))); }) + 60.0) / m3_83563))); })) / num(G21_83561)));
{ double i_83566 = a2_83564;
for (; (i_83566 <= b_83565); (i_83566 = (i_83566 + 1.0))) {
(void)({ const Value t184684[] = {Value(i_83566), Value((i_83566 * num(G21_83561))), Value(m3_83563)}; call(f3_83562, undefined, t184684, uint32_t(3)); });
} }
return undefined;
}
// function 94656
Value w13568(const Call& c) { (void)c;     Value x_83647 = c[0]; 
return listed({listed({x_83647, Value(31.6)}), listed({x_83647, Value(32.5)})});
}
// species 95254
Value w13613(const Call& c) { (void)c;     Value r_83730 = c[0]; 
return (less(r_83730, Value(0.4), 0) ? listed({TX(8836), Value(6.0), Value(13.0)}) : (less(r_83730, Value(0.62), 0) ? listed({TX(2188), Value(3.4), Value(6.0)}) : (less(r_83730, Value(0.84), 0) ? listed({TX(2197), Value(5.0), Value(9.0)}) : listed({TX(8832), Value(1.0), Value(2.0)}))));
}
// function 95707
Value w13649(const Call& c) { (void)c;      
return Value(0.0);
}
// garden 96594
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84292 = c[0]; Value w_84293 = c[1]; Value h4_84294 = c[2]; Value sd_84295 = c[3]; 
double W9_84297 = (7.6 + (num(f13746(Value(1.0), sd_84295)) * 1.6)); double x_84298 = ((-6.6) + (num(f13746(Value(2.0), sd_84295)) * 1.2)); double H6_84299 = (less(h4_84294, Value(7.0), 1) ? 5.4 : 2.9); Value wall6_84300 = ({ Value t185941 = G.PLASTER3_3186; element(t185941, std::floor((6.0 * num(f13746(Value(3.0), sd_84295))))); }); Value roof6_84301 = (less(f13746(Value(4.0), sd_84295), Value(0.4), 0) ? null : ({ Value t185942 = G.ROOFS4_3187; element(t185942, std::floor((4.0 * num(f13746(Value(5.0), sd_84295))))); }));
(void)({ const Value t185943 = B13_84292; ({ const Value t185944[] = {Value(x_84298), Value(0.0), Value(W9_84297), Value(H6_84299), wall6_84300}; invoke(t185943, NM(113), SITE(124264), t185944, uint32_t(5)); }); });
(void)({ const Value t185945[] = {B13_84292, Value((x_84298 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM20_3156, Value(less(f13746(Value(6.0), sd_84295), Value(0.8), 0))}; call(G.win2_3183, undefined, t185945, uint32_t(7)); });
(void)({ const Value t185946[] = {B13_84292, Value((x_84298 + 3.0)), Value(1.0), Value(2.1), ({ Value t185947 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t185947, std::floor((3.0 * num(f13746(Value(7.0), sd_84295))))); })}; call(G.door2_3184, undefined, t185946, uint32_t(5)); });
(void)({ const Value t185948[] = {B13_84292, Value((x_84298 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM20_3156, Value(less(f13746(Value(8.0), sd_84295), Value(0.7), 0))}; call(G.win2_3183, undefined, t185948, uint32_t(7)); });
if ((H6_84299 > 4.0)) {
for (Walk t185949(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t185949.next();) { const Value t185950 = listOf(t185949.now()); Value e_84305 = element(t185950, 0.0); Value k_84306 = element(t185950, 1.0);
(void)({ const Value t185951[] = {B13_84292, add(Value(x_84298), e_84305), Value(3.5), Value(1.3), Value(1.3), G.WARM20_3156, Value(less(f13746(k_84306, sd_84295), Value(0.6), 0))}; call(G.win2_3183, undefined, t185951, uint32_t(7)); });
}
}
if (truthy(roof6_84301)) {
{
(void)({ const Value t185952[] = {B13_84292, listed({listed({Value((x_84298 - 0.5)), Value(H6_84299)}), listed({Value((x_84298 + (W9_84297 * 0.2))), Value((H6_84299 + 2.4))}), listed({Value((x_84298 + (W9_84297 * 0.8))), Value((H6_84299 + 2.4))}), listed({Value(((x_84298 + W9_84297) + 0.5)), Value(H6_84299)})}), roof6_84301}; call(G.tiles2_3185, undefined, t185952, uint32_t(3)); });
(void)({ const Value t185953[] = {B13_84292, Value((x_84298 + (W9_84297 * 0.42))), Value((H6_84299 + 0.5)), Value(1.2), Value(1.1), G.WARM20_3156, Value(less(f13746(Value(12.0), sd_84295), Value(0.5), 0))}; call(G.win2_3183, undefined, t185953, uint32_t(7)); });
}
} else {
{
(void)({ const Value t185954 = B13_84292; ({ const Value t185955[] = {Value((x_84298 - 0.3)), Value(H6_84299), Value((W9_84297 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t185954, NM(113), SITE(124265), t185955, uint32_t(5)); }); });
(void)({ const Value t185956 = B13_84292; ({ const Value t185957[] = {Value((x_84298 - 0.2)), Value((H6_84299 + 0.3)), Value((W9_84297 + 0.4)), Value(1.0), sd_84295, Value(1.0)}; invoke(t185956, NM(72), SITE(124266), t185957, uint32_t(6)); }); });
}
}
double gx_84302 = ((x_84298 + W9_84297) + 0.7); double gw_84303 = (6.9 - gx_84302);
if ((gw_84303 > 3.0)) {
{
if (less(f13746(Value(13.0), sd_84295), Value(0.5), 0)) {
{
(void)({ const Value t185958 = B13_84292; ({ const Value t185959[] = {listed({listed({Value(gx_84302), Value(0.0)}), listed({Value(gx_84302), Value(1.7)}), listed({Value((gx_84302 + (gw_84303 / 2.0))), Value(2.6)}), listed({Value((gx_84302 + gw_84303)), Value(1.7)}), listed({Value((gx_84302 + gw_84303)), Value(0.0)})}), ({ const Value t185960 = B13_84292; ({ const Value t185961[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t185960, NM(132), SITE(124267), t185961, uint32_t(3)); }); }), Value(0.7)}; invoke(t185958, NM(275), SITE(124268), t185959, uint32_t(3)); }); });
(void)({ const Value t185962 = B13_84292; ({ const Value t185963[] = {Value((gx_84302 + 0.2)), Value(0.1), Value((gw_84303 - 0.4)), Value(0.9), add(sd_84295, Value(2.0)), Value(1.0)}; invoke(t185962, NM(72), SITE(124269), t185963, uint32_t(6)); }); });
{ double e_84307 = (gx_84302 + 0.9);
for (; (e_84307 < (gx_84302 + gw_84303)); (void)(e_84307 = (e_84307 + 0.9))) {
(void)({ const Value t185965 = B13_84292; ({ const Value t185966[] = {listed({listed({Value(e_84307), Value(0.0)}), listed({Value(e_84307), Value(2.1)})}), G.WHITE20_3176, Value(0.05), Value(0.8)}; invoke(t185965, NM(49), SITE(124270), t185966, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t185967 = B13_84292; ({ const Value t185968[] = {listed({listed({Value((gx_84302 + (gw_84303 / 2.0))), Value(0.0)}), listed({Value((gx_84302 + (gw_84303 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t185967, NM(49), SITE(124271), t185968, uint32_t(3)); }); });
for (Walk t185969(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t185969.next();) { const Value t185970 = listOf(t185969.now()); Value a2_84308 = element(t185970, 0.0); Value b_84309 = element(t185970, 1.0); Value q2_84310 = element(t185970, 2.0);
(void)({ const Value t185971 = B13_84292; ({ const Value t185972[] = {add(Value((gx_84302 + (gw_84303 / 2.0))), a2_84308), b_84309, q2_84310, ({ Value t185973 = G.LEAFS_3162; element(t185973, double(i32(num(add(sd_84295, Value(less(a2_84308, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t185971, NM(262), SITE(124272), t185972, uint32_t(4)); }); });
}
{ double i_84311 = 0.0;
for (; (i_84311 < 12.0); (i_84311 = (i_84311 + 1.0))) {
(void)({ const Value t185975 = B13_84292; ({ const Value t185976[] = {Value(((gx_84302 + (gw_84303 / 2.0)) + (1.5 * ((num(f13746(Value((20.0 + i_84311)), sd_84295)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f13746(Value((40.0 + i_84311)), sd_84295))))), Value(0.13), (less(f13746(Value(14.0), sd_84295), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t185975, NM(262), SITE(124273), t185976, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t185977 = B13_84292; ({ const Value t185978[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_84295, Value(5.0)), Value(1.3)}; invoke(t185977, NM(72), SITE(124274), t185978, uint32_t(6)); }); });
{ double e_84312 = (x_84298 + 2.6);
for (; (e_84312 < (x_84298 + 4.4)); (void)(e_84312 = (e_84312 + 0.26))) {
(void)({ const Value t185980 = B13_84292; ({ const Value t185981[] = {Value(e_84312), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t185980, NM(113), SITE(124275), t185981, uint32_t(6)); }); });
} }
return undefined;
}
// angler 97202
Value w13816(const Call& c) { (void)c;     Value E2_84633 = c[0]; 
for (Walk t186824(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t186824.next();) { const Value t186825 = listOf(t186824.now()); Value k_84634 = element(t186825, 0.0); Value x_84635 = element(t186825, 1.0);
{
if ((less(({ const Value t186826 = E2_84633; ({ const Value t186827[] = {add(Value(5.0), k_84634)}; invoke(t186826, NM(158), SITE(124735), t186827, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_84633, NM(1094), SITE(124736)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t186828 = get(E2_84633, NM(832), SITE(124737)); ({ const Value t186829[] = {Value((num(x_84635) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t186830 = E2_84633; ({ const Value t186831[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t186830, NM(194), SITE(124738), t186831, uint32_t(1)); }); }), Value(true)}; invoke(t186828, NM(113), SITE(124739), t186829, uint32_t(6)); }); });
(void)({ const Value t186832 = E2_84633; ({ const Value t186833[] = {k_84634, x_84635, made(SHAPE(2080), {TX(1224), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t186832, NM(731), SITE(124740), t186833, uint32_t(3)); }); });
(void)({ const Value t186834 = get(E2_84633, NM(832), SITE(124741)); ({ const Value t186835[] = {listed({listed({listed({add(x_84635, Value(0.35)), Value(1.0)}), listed({add(x_84635, Value(2.4)), Value(2.6)})})}), ({ const Value t186836 = E2_84633; ({ const Value t186837[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t186836, NM(194), SITE(124742), t186837, uint32_t(1)); }); }), Value(1.2)}; invoke(t186834, NM(276), SITE(124743), t186835, uint32_t(3)); }); });
}
}
return undefined;
}
// racks 99673
Value w13929(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84961 = c[0]; Value w_84962 = c[1]; Value h4_84963 = c[2]; Value sd_84964 = c[3]; 
(void)({ const Value t187464[] = {B13_84961, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3295, undefined, t187464, uint32_t(3)); });
(void)({ const Value t187465 = B13_84961; ({ const Value t187466[] = {Value((-5.2)), Value(1.0), Value(10.4), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t187465, NM(113), SITE(125149), t187466, uint32_t(5)); }); });
(void)({ const Value t187467 = B13_84961; ({ const Value t187468[] = {Value((-5.2)), Value(0.5), Value(10.4), Value(0.1), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t187467, NM(113), SITE(125150), t187468, uint32_t(5)); }); });
(void)({ const Value t187469 = B13_84961; ({ const Value t187470[] = {listed({listed({Value((-5.2)), Value(3.5)}), listed({Value(5.2), Value(3.5)})}), listed({Value(110.0), Value(116.0), Value(122.0)}), Value(0.09)}; invoke(t187469, NM(49), SITE(125151), t187470, uint32_t(3)); }); });
Value C7_84965 = listed({listed({Value(184.0), Value(88.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(148.0)}), listed({Value(200.0), Value(154.0), Value(62.0)}), listed({Value(111.0), Value(140.0), Value(98.0)}), listed({Value(160.0), Value(96.0), Value(108.0)}), listed({Value(201.0), Value(189.0), Value(164.0)}), listed({Value(90.0), Value(111.0), Value(156.0)})});
{ double i_84966 = 0.0;
for (; (i_84966 < 9.0); (i_84966 = (i_84966 + 1.0))) {
{
if (less(({ const Value t187472[] = {sd_84964, Value(7.0), Value(i_84966)}; call(G.hash_264, undefined, t187472, uint32_t(3)); }), Value(0.2), 0)) {
continue;
}
double x_84967 = ((-4.7) + (i_84966 * 1.16)); Value q2_84968 = element(C7_84965, Jmod(num(add(sd_84964, Value((i_84966 * 3.0)))), 7.0)); double k_84969 = (less(({ const Value t187473[] = {sd_84964, Value(9.0), Value(i_84966)}; call(G.hash_264, undefined, t187473, uint32_t(3)); }), Value(0.2), 0) ? 0.7 : 1.0);
(void)({ const Value t187474 = B13_84961; ({ const Value t187475[] = {listed({listed({Value(x_84967), Value(3.5)}), listed({Value(x_84967), Value(3.4)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.05)}; invoke(t187474, NM(49), SITE(125152), t187475, uint32_t(3)); }); });
(void)({ const Value t187476 = B13_84961; ({ const Value t187477[] = {listed({listed({Value((x_84967 - (0.3 * k_84969))), Value(3.3)}), listed({Value((x_84967 - (0.4 * k_84969))), Value((3.3 - (0.8 * k_84969)))}), listed({Value((x_84967 - (0.24 * k_84969))), Value((3.3 - (0.8 * k_84969)))}), listed({Value((x_84967 - (0.2 * k_84969))), Value((3.3 - (0.7 * k_84969)))}), listed({Value((x_84967 - (0.2 * k_84969))), Value((3.3 - (1.9 * k_84969)))}), listed({Value((x_84967 - 0.02)), Value((3.3 - (1.9 * k_84969)))}), listed({Value(x_84967), Value((3.3 - (1.1 * k_84969)))}), listed({Value((x_84967 + 0.02)), Value((3.3 - (1.9 * k_84969)))}), listed({Value((x_84967 + (0.2 * k_84969))), Value((3.3 - (1.9 * k_84969)))}), listed({Value((x_84967 + (0.2 * k_84969))), Value((3.3 - (0.7 * k_84969)))}), listed({Value((x_84967 + (0.24 * k_84969))), Value((3.3 - (0.8 * k_84969)))}), listed({Value((x_84967 + (0.4 * k_84969))), Value((3.3 - (0.8 * k_84969)))}), listed({Value((x_84967 + (0.3 * k_84969))), Value(3.3)})}), q2_84968, Value(0.3)}; invoke(t187476, NM(275), SITE(125153), t187477, uint32_t(3)); }); });
(void)({ const Value t187478 = B13_84961; ({ const Value t187479[] = {Value(x_84967), Value(1.3), Value(0.19), (truthy(get(B13_84961, NM(146), SITE(125154))) ? listed({Value(150.0), Value(170.0), Value(180.0)}) : listed({Value(206.0), Value(226.0), Value(234.0)})), Value(0.5)}; invoke(t187478, NM(262), SITE(125155), t187479, uint32_t(5)); }); });
(void)({ const Value t187480 = B13_84961; ({ const Value t187481[] = {Value((x_84967 - 0.16)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t187480, NM(113), SITE(125156), t187481, uint32_t(5)); }); });
(void)({ const Value t187482 = B13_84961; ({ const Value t187483[] = {Value((x_84967 + 0.04)), Value(0.62), Value(0.14), Value(0.2), listed({Value(70.0), Value(60.0), Value(52.0)})}; invoke(t187482, NM(113), SITE(125157), t187483, uint32_t(5)); }); });
}
} }
(void)({ const Value t187484 = B13_84961; ({ const Value t187485[] = {(less(sd_84964, Value(15.0), 1) ? TX(8954) : (less(sd_84964, Value(7.0), 1) ? TX(8955) : TX(8956))), Value(0.0), Value(4.1), Value(0.62), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t187484, NM(39), SITE(125158), t187485, uint32_t(5)); }); });
(void)({ const Value t187486 = B13_84961; ({ const Value t187487[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), sd_84964, Value(0.8)}; invoke(t187486, NM(72), SITE(125159), t187487, uint32_t(6)); }); });
(void)({ const Value t187488[] = {B13_84961, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3294, undefined, t187488, uint32_t(2)); });
return undefined;
}
// function 100975
Value w14017(const Call& c) { (void)c;   const Value h4_85491 = c.fn->held_()[0]; const Value p_85493 = c.fn->held_()[1];  const Value t189072 = listOf(c[0]); Value x_85496 = element(t189072, 0.0); Value y_85497 = element(t189072, 1.0); Value i_85498 = c[1]; 
return listed({x_85496, add(y_85497, Value((num(h4_85491) * (0.86 + (0.14 * std::sin(({ double t189073 = (M_PI * num(i_85498)); (t189073 / (num(lengthOf(p_85493, SITE(126047))) - 1.0)); })))))))});
}
// turn2 101158
Value w14028(const Call& c) { (void)c;     Value t_85537 = c[0]; Value v_85538 = c[1]; Value half6_85539 = c[2]; 
double T6_85540 = ((2.0 * num(half6_85539)) / num(v_85538)); double q2_85541 = Jmod((Jmod((num(t_85537) / T6_85540), 2.0) + 2.0), 2.0);
return ((q2_85541 < 1.0) ? listed({Value((((q2_85541 * 2.0) - 1.0) * num(half6_85539))), Value(1.0)}) : listed({Value(((3.0 - (q2_85541 * 2.0)) * num(half6_85539))), Value((-1.0))}));
}
// bigdig 101671
Value w14058(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85686 = c[0]; Value i_85687 = c[1]; Value T6_85688 = c[2]; 
Value P15_85689 = ({ const Value t189536[] = {K2_85686, i_85687, T6_85688}; call(G.begin2_3370, undefined, t189536, uint32_t(3)); }); Value mat5_85690 = ({ const Value t189537[] = {K2_85686, T6_85688}; call(G.matOf_3387, undefined, t189537, uint32_t(2)); }); const Value t189538 = K2_85686; needObject(t189538); Value c2_85691 = get(t189538, NM(160), SITE(126357)); Value time_85692 = get(t189538, NM(154), SITE(126358)); Value body3_85693 = ({ const Value t189539[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_85690, undefined, t189539, uint32_t(1)); });
(void)({ const Value t189540 = P15_85689; ({ const Value t189541[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t189542[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_85690, undefined, t189542, uint32_t(1)); })}; invoke(t189540, NM(522), SITE(126359), t189541, uint32_t(2)); }); });
(void)({ const Value t189543 = P15_85689; ({ const Value t189544[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t189543, NM(276), SITE(126360), t189544, uint32_t(3)); }); });
(void)({ const Value t189545 = P15_85689; ({ const Value t189546[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t189545, NM(276), SITE(126361), t189546, uint32_t(3)); }); });
(void)({ const Value t189547 = P15_85689; ({ const Value t189548[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_85693}; invoke(t189547, NM(275), SITE(126362), t189548, uint32_t(2)); }); });
(void)({ const Value t189549 = P15_85689; ({ const Value t189550[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t189551[] = {K2_85686, Value(0.4)}; call(G.pane3_2706, undefined, t189551, uint32_t(2)); })}; invoke(t189549, NM(113), SITE(126363), t189550, uint32_t(5)); }); });
(void)({ const Value t189552 = P15_85689; ({ const Value t189553[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t189554[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_85690, undefined, t189554, uint32_t(1)); })}; invoke(t189552, NM(113), SITE(126364), t189553, uint32_t(5)); }); });
{ double e_85698 = 0.0;
for (; (e_85698 < 6.0); (e_85698 = (e_85698 + 1.0))) {
(void)({ const Value t189556 = P15_85689; ({ const Value t189557[] = {Value((1.0 + (e_85698 * 5.2))), Value(2.4), Value(1.8), ({ const Value t189558[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_85690, undefined, t189558, uint32_t(1)); }), Value(true)}; invoke(t189556, NM(262), SITE(126365), t189557, uint32_t(5)); }); });
} }
(void)({ const Value t189559 = P15_85689; ({ const Value t189560[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_85693}; invoke(t189559, NM(275), SITE(126366), t189560, uint32_t(2)); }); });
double cx_85694 = 48.0; double cy_85695 = 14.0; double R5_85696 = 10.0;
(void)({ const Value t189561 = P15_85689; ({ const Value t189562[] = {Value(cx_85694), Value(cy_85695), Value(R5_85696), null, Value(true)}; invoke(t189561, NM(262), SITE(126367), t189562, uint32_t(5)); }); });
(void)({ const Value t189563 = P15_85689; ({ const Value t189564[] = {Value(cx_85694), Value(cy_85695), Value((R5_85696 * 0.72)), null, Value(true)}; invoke(t189563, NM(262), SITE(126368), t189564, uint32_t(5)); }); });
double a0_85697 = (num(time_85692) * 0.22);
(void)({ const Value t189565 = P15_85689; ({ const Value t189566[] = {({ const Value t189567 = global(NM(175), SITE(126369)); ({ const Value t189568[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w14059, "", 2, {Value(a0_85697), Value(cx_85694), Value(cy_85695), Value(R5_85696)}, 2))}; invoke(t189567, NM(131), SITE(126370), t189568, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t189565, NM(276), SITE(126371), t189566, uint32_t(3)); }); });
(void)({ const Value t189569 = body3_85693; set(c2_85691, NM(27), t189569, SITE(126372)); t189569; });
{ double e_85702 = 0.0;
for (; (e_85702 < 12.0); (e_85702 = (e_85702 + 1.0))) {
{
double a2_85703 = (a0_85697 + (({ double t189571 = e_85702; (t189571 * G.TAU53_3358); }) / 12.0)); Value x_85704 = ({ const Value t189572 = P15_85689; ({ const Value t189573[] = {Value((cx_85694 + ((std::cos(a2_85703) * R5_85696) * 1.06)))}; invoke(t189572, NM(114), SITE(126373), t189573, uint32_t(1)); }); }); Value y_85705 = ({ const Value t189574 = P15_85689; ({ const Value t189575[] = {Value((cy_85695 + ((std::sin(a2_85703) * R5_85696) * 1.06)))}; invoke(t189574, NM(271), SITE(126374), t189575, uint32_t(1)); }); });
(void)({ const Value t189576 = c2_85691; ({ const Value t189577[] = {Value((num(x_85704) - (1.1 * num(get(P15_85689, NM(265), SITE(126375)))))), Value((num(y_85705) - (1.1 * num(get(P15_85689, NM(265), SITE(126376)))))), Value((2.2 * num(get(P15_85689, NM(265), SITE(126377))))), Value((2.2 * num(get(P15_85689, NM(265), SITE(126378)))))}; invoke(t189576, NM(46), SITE(126379), t189577, uint32_t(4)); }); });
}
} }
(void)({ const Value t189578[] = {K2_85686, P15_85689, Value(16.0), Value(35.0)}; call(G.blinker_3388, undefined, t189578, uint32_t(4)); });
(void)({ const Value t189579 = P15_85689; ({ const Value t189580[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t189581[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_85690, undefined, t189581, uint32_t(1)); })}; invoke(t189579, NM(522), SITE(126380), t189580, uint32_t(2)); }); });
return undefined;
}
// function 102083
Value w14094(const Call& c) { (void)c;     Value s2_85940 = c[0]; 
return f3687(add(s2_85940, Value(60.0)), 1.05);
}
// pierAt 104165
Value w14250(const Call& c) { (void)c;     Value list5_86695 = c[0]; Value i_86696 = c[1]; 
return Value(((Jmod(num(i_86696), 3.0) == 0.0) && !truthy(({ const Value t191364 = list5_86695; ({ const Value t191365[] = {Value(function(w14251, "", 1, {i_86696}, 2))}; invoke(t191364, NM(56), SITE(127286), t191365, uint32_t(1)); }); }))));
}
// H6 105592
Value f14292(Value X_86979, Value K2_86965, Value z_86970) { 
return ({ const Value t192003 = K2_86965; ({ const Value t192004[] = {add(({ const Value t192005 = get(K2_86965, NM(79), SITE(127632)); ({ const Value t192006[] = {X_86979, z_86970}; invoke(t192005, NM(54), SITE(127633), t192006, uint32_t(2)); }); }), Value(1.3)), z_86970}; invoke(t192003, NM(324), SITE(127634), t192004, uint32_t(2)); }); });
}
// crowBird 106682
Value w14393(const Call& c) { (void)c;     Value P15_87707 = c[0]; Value a2_87708 = c[1]; Value d_87709 = c[2]; Value q2_87710 = c[3]; Value t194015 = c[4]; if (t194015.undef()) t194015 = Value(0.0); Value y_87711 = t194015; 
(void)({ const Value t194016 = P15_87707; ({ const Value t194017[] = {listed({listed({Value((num(a2_87708) - (0.26 * num(d_87709)))), add(y_87711, Value(0.16))}), listed({Value((num(a2_87708) - (0.02 * num(d_87709)))), add(y_87711, Value(0.28))}), listed({add(a2_87708, Value((0.12 * num(d_87709)))), add(y_87711, Value(0.36))}), listed({add(a2_87708, Value((0.2 * num(d_87709)))), add(y_87711, Value(0.34))}), listed({add(a2_87708, Value((0.27 * num(d_87709)))), add(y_87711, Value(0.3))}), listed({add(a2_87708, Value((0.18 * num(d_87709)))), add(y_87711, Value(0.28))}), listed({add(a2_87708, Value((0.1 * num(d_87709)))), add(y_87711, Value(0.16))}), listed({Value((num(a2_87708) - (0.06 * num(d_87709)))), add(y_87711, Value(0.12))})}), q2_87710, Value(false)}; invoke(t194016, NM(275), SITE(128663), t194017, uint32_t(3)); }); });
(void)({ const Value t194018 = P15_87707; ({ const Value t194019[] = {listed({listed({listed({a2_87708, y_87711}), listed({a2_87708, add(y_87711, Value(0.14))})}), listed({listed({add(a2_87708, Value((0.06 * num(d_87709)))), y_87711}), listed({add(a2_87708, Value((0.05 * num(d_87709)))), add(y_87711, Value(0.14))})})}), q2_87710, Value(0.8)}; invoke(t194018, NM(276), SITE(128664), t194019, uint32_t(3)); }); });
return undefined;
}
// luckycat 107273
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88125 = c[0]; Value q2_88126 = c[1]; Value T6_88127 = c[2]; 
Value P15_88128 = ({ const Value t195355[] = {K2_88125, T6_88127}; call(G.at10_3582, undefined, t195355, uint32_t(2)); }); Value f3_88129 = ({ const Value t195356[] = {K2_88125}; call(G.near6_2704, undefined, t195356, uint32_t(1)); }); Value w_88130 = ({ const Value t195357[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_88129, undefined, t195357, uint32_t(1)); }); Value r_88131 = ({ const Value t195358[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_88129, undefined, t195358, uint32_t(1)); }); Value g_88132 = ({ const Value t195359[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_88129, undefined, t195359, uint32_t(1)); }); double up6_88133 = (0.14 * std::sin((num(get(K2_88125, NM(154), SITE(129430))) * 2.6)));
(void)({ const Value t195360 = T6_88127; ({ const Value t195361[] = {get(T6_88127, NM(7), SITE(129431)), get(T6_88127, NM(8), SITE(129432)), Value(0.7)}; invoke(t195360, NM(341), SITE(129433), t195361, uint32_t(3)); }); });
(void)({ const Value t195362 = P15_88128; ({ const Value t195363[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t195364[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_88129, undefined, t195364, uint32_t(1)); })}; invoke(t195362, NM(113), SITE(129434), t195363, uint32_t(5)); }); });
(void)({ const Value t195365 = P15_88128; ({ const Value t195366[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_88130}; invoke(t195365, NM(522), SITE(129435), t195366, uint32_t(2)); }); });
(void)({ const Value t195367 = P15_88128; ({ const Value t195368[] = {Value(0.0), Value(1.62), Value(0.44), w_88130}; invoke(t195367, NM(262), SITE(129436), t195368, uint32_t(4)); }); });
(void)({ const Value t195369 = P15_88128; ({ const Value t195370[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_88130}; invoke(t195369, NM(275), SITE(129437), t195370, uint32_t(2)); }); });
(void)({ const Value t195371 = P15_88128; ({ const Value t195372[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_88130}; invoke(t195371, NM(275), SITE(129438), t195372, uint32_t(2)); }); });
(void)({ const Value t195373 = P15_88128; ({ const Value t195374[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_88133))})})}), w_88130, Value(Jmax(2.4, (0.2 * num(get(P15_88128, NM(265), SITE(129439))))))}; invoke(t195373, NM(276), SITE(129440), t195374, uint32_t(3)); }); });
(void)({ const Value t195375 = P15_88128; ({ const Value t195376[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_88131, Value(Jmax(1.6, (0.1 * num(get(P15_88128, NM(265), SITE(129441))))))}; invoke(t195375, NM(276), SITE(129442), t195376, uint32_t(3)); }); });
(void)({ const Value t195377 = P15_88128; ({ const Value t195378[] = {Value(0.0), Value(1.18), Value(0.1), g_88132, Value(false)}; invoke(t195377, NM(262), SITE(129443), t195378, uint32_t(5)); }); });
(void)({ const Value t195379 = P15_88128; ({ const Value t195380[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_88132}; invoke(t195379, NM(113), SITE(129444), t195380, uint32_t(5)); }); });
(void)({ const Value t195381 = P15_88128; ({ const Value t195382[] = {TX(9110), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t195383[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_88129, undefined, t195383, uint32_t(1)); })}; invoke(t195381, NM(39), SITE(129445), t195382, uint32_t(5)); }); });
(void)({ const Value t195384 = P15_88128; ({ const Value t195385[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t195386[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_88129, undefined, t195386, uint32_t(1)); }), Value(1.1)}; invoke(t195384, NM(276), SITE(129446), t195385, uint32_t(3)); }); });
return undefined;
}
// monkeys 107514
Value w14483(const Call& c) { (void)c;     Value K2_88302 = c[0]; Value q2_88303 = c[1]; Value T6_88304 = c[2]; 
double n3_88305 = (3.0 + double(i32((num(({ const Value t195874 = T6_88304; ({ const Value t195875[] = {Value(1.0)}; invoke(t195874, NM(158), SITE(129731), t195875, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_88306 = 0.0;
for (; (j_88306 < n3_88305); (j_88306 = (j_88306 + 1.0))) {
{
bool go4_88307 = less(({ const Value t195877 = T6_88304; ({ const Value t195878[] = {Value((3.0 + j_88306))}; invoke(t195877, NM(158), SITE(129732), t195878, uint32_t(1)); }); }), Value(0.3), 0); double u_88308 = ({ double t195879 = (num(get(K2_88302, NM(154), SITE(129733))) * 0.27); (t195879 + (j_88306 * 2.0)); });
(void)({ const Value t195880 = K2_88302; ({ const Value t195881[] = {(go4_88307 ? TX(9132) : TX(934)), add(({ Value t195882 = get(q2_88303, NM(78), SITE(129734)); add(t195882, Value(((j_88306 - (n3_88305 / 2.0)) * 1.3))); }), Value((go4_88307 ? (std::sin(u_88308) * 2.4) : 0.0))), get(q2_88303, NM(139), SITE(129735)), made(SHAPE(2143), {Value((go4_88307 ? ((std::cos(u_88308) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t195883 = T6_88304; ({ const Value t195884[] = {Value((9.0 + j_88306))}; invoke(t195883, NM(158), SITE(129736), t195884, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_88307 ? Value(((((std::sin(u_88308) * 2.4) * ((std::cos(u_88308) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t195886 = (num(({ const Value t195885 = get(q2_88303, NM(141), SITE(129737)); truthy(t195885) ? t195885 : Value(1.0); })) * 7.0); (t195886 + j_88306); })), Value((go4_88307 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t195887 = (num(get(K2_88302, NM(154), SITE(129738))) * 0.17); (t195887 + (j_88306 * 2.0)); })) * 5.0) - 2.0))))), TX(9049), TX(9050), Value(((j_88306 == 2.0) ? 0.6 : 1.0))})}; invoke(t195880, NM(1114), SITE(129739), t195881, uint32_t(4)); }); });
}
} }
return undefined;
}
// B8 107918
Value w14526(const Call& c) { (void)c;     Value w_88540 = c[0]; Value d_88541 = c[1]; Value h4_88542 = c[2]; Value m3_88543 = restArgs(c, 3); 
return made(SHAPE(2004), {listed({w_88540, d_88541, h4_88542}), m3_88543});
}
// aside 109055
Value w14601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88808 = c[0]; Value s2_88809 = c[1]; Value o_88810 = c[2]; 
return ({ const Value t197001[] = {({ Obj* t197002 = object(3); t197002->put(NM(160), Value(std::cos(num(get(p_88808, NM(126), SITE(130332)))))); t197002->put(NM(146), Value(std::sin(num(get(p_88808, NM(126), SITE(130333)))))); copyInto(t197002, ({ const Value t197003 = self; ({ const Value t197004[] = {s2_88809, Value(object())}; invoke(t197003, NM(1150), SITE(130334), t197004, uint32_t(2)); }); })); Value{t197002}; }), o_88810}; call(G.lay2_3677, undefined, t197001, uint32_t(2)); });
}
// function 109485
Value w14664(const Call& c) { (void)c;   const Value S37_89096 = c.fn->held_()[0]; const Value W9_89097 = c.fn->held_()[1];  Value o_89107 = c[0]; 
return f14660(({ const Value t197485[] = {o_89107}; call(S37_89096, undefined, t197485, uint32_t(1)); }), W9_89097);
}
// winds 110245
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value b_89188 = c[0]; 
double turn7_89189 = (less(({ const Value t197563[] = {Value(double(i32(num(get(b_89188, NM(78), SITE(130819)))) | i32(0.0))), Value(5.0)}; call(G.hash_264, undefined, t197563, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w14694, "", 1, {Value(turn7_89189)}, 2));
}
// R_ 110512
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89246 = c[0]; Value K2_89247 = c[1]; 
return ({ const Value t197644 = K2_89247; Value t197643 = get(t197644, NM(684), SITE(130890)); if (t197643.none()) { t197643 = ({ const Value t197645[] = {({ const Value t197646 = sc_89246; ({ const Value t197647[] = {get(K2_89247, NM(365), SITE(130892)), Value(0.7)}; invoke(t197646, NM(310), SITE(130893), t197647, uint32_t(2)); }); }), get(K2_89247, NM(618), SITE(130894))}; call(G.dim4_3742, undefined, t197645, uint32_t(2)); }); set(t197644, NM(684), t197643, SITE(130891)); } t197643; });
}
// steep2 110693
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89260 = c[0]; Value X_89261 = c[1]; 
Value id_89262 = get(get(get(sc_89260, NM(4), SITE(130917)), NM(79), SITE(130918)), NM(50), SITE(130919)); Value kind3_89263 = get(({ const Value t197680 = get(sc_89260, NM(4), SITE(130920)); ({ const Value t197681[] = {X_89261}; invoke(t197680, NM(118), SITE(130921), t197681, uint32_t(1)); }); }), NM(120), SITE(130922)); Value q2_89264 = ({ const Value t197687 = ({ Value t197686 = G.LOOKS3_3768; element(t197686, ({ const Value t197685 = ({ Value t197683; t197683 = ({ const Value t197684 = element(G.TYPE_3769, id_89262); if (t197684.none()) goto L197682; element(t197684, kind3_89263); }); L197682: t197683; }); truthy(t197685) ? t197685 : (equal(id_89262, TX(146)) ? TX(203) : element(G.BASE_3770, id_89262)); })); }); truthy(t197687) ? t197687 : get(G.LOOKS3_3768, NM(375), SITE(130923)); });
return q2_89264;
}
// mix33 111682
Value w14815(const Call& c) { (void)c;     Value a2_89922 = c[0]; Value b_89923 = c[1]; Value t_89924 = c[2]; 
return ({ const Value t198659 = a2_89922; ({ const Value t198660[] = {Value(function(w14816, "", 2, {b_89923, t_89924}, 2))}; invoke(t198659, NM(16), SITE(131429), t198660, uint32_t(1)); }); });
}
// B9 112421
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value v_90132 = c[0]; 
return ({ const Value t198865[] = {Value(0.0), ({ const Value t198866[] = {Value(255.0), Value(Jround(num(v_90132)))}; call(G.min10_3861, undefined, t198866, uint32_t(2)); })}; call(G.max10_3862, undefined, t198865, uint32_t(2)); });
}
// shine4 112729
Value w14862(const Call& c) { (void)c;     Value c2_90195 = c[0]; 
return ({ const Value t198957 = c2_90195; !truthy(t198957) ? t198957 : listed({Value(Jmin(1.0, (num(element(c2_90195, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_90195, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_90195, 2.0)) / 262.0)))}); });
}
// shade 113190
Value w14889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90270 = c[0]; Value t199070 = c[1]; if (t199070.undef()) t199070 = Value(1.0); Value h4_90271 = t199070; 
Value g_90272 = ({ const Value t199071 = c2_90270; ({ const Value t199072[] = {Value(0.0), Value(0.0), Value(0.0), h4_90271}; invoke(t199071, NM(295), SITE(131742), t199072, uint32_t(4)); }); });
(void)({ const Value t199073 = g_90272; ({ const Value t199074[] = {Value(0.0), TX(9155)}; invoke(t199073, NM(45), SITE(131743), t199074, uint32_t(2)); }); });
(void)({ const Value t199075 = g_90272; ({ const Value t199076[] = {Value(0.45), TX(9156)}; invoke(t199075, NM(45), SITE(131744), t199076, uint32_t(2)); }); });
(void)({ const Value t199077 = g_90272; ({ const Value t199078[] = {Value(1.0), TX(295)}; invoke(t199077, NM(45), SITE(131745), t199078, uint32_t(2)); }); });
return g_90272;
}
// add11 113611
Value w14957(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_90560 = c.fn->held_()[0]; const Value S03_90556 = c.fn->held_()[1]; const Value S110_90557 = c.fn->held_()[2]; const Value out10_90551 = c.fn->held_()[3];  Value q2_90630 = c[0]; Value a2_90631 = c[1]; Value b_90632 = c[2]; 
Value A3_90633 = ({ const Value t199691 = self; ({ const Value t199692[] = {q2_90630}; invoke(t199691, NM(1228), SITE(132245), t199692, uint32_t(1)); }); });
if (!truthy(({ const Value t199693 = sheets2_90560; ({ const Value t199694[] = {A3_90633}; invoke(t199693, NM(58), SITE(132246), t199694, uint32_t(1)); }); }))) {
{
(void)({ const Value t199695 = sheets2_90560; ({ const Value t199696[] = {A3_90633}; invoke(t199695, NM(241), SITE(132247), t199696, uint32_t(1)); }); });
({ const Value t199697 = A3_90633; const Value t199699 = get(t199697, NM(3357), SITE(132248)); const double t199700 = (num(t199699) + 1.0); set(t199697, NM(3357), Value(t199700), SITE(132249)); t199700; });
}
}
{ double k_90634 = std::floor((Jmax(num(a2_90631), num(S03_90556)) / G.CHUNK_3929));
for (; (({ double t199702 = k_90634; (t199702 * G.CHUNK_3929); }) < Jmin(num(b_90632), num(S110_90557))); (k_90634 = (k_90634 + 1.0))) {
(void)({ const Value t199703 = get(out10_90551, NM(418), SITE(132250)); ({ const Value t199704[] = {made(SHAPE(2173), {TX(2808), Value(true), A3_90633, Value(k_90634), Value((({ double t199705 = k_90634; (t199705 * G.CHUNK_3929); }) + 50.0)), ({ const Value t199706 = get(out10_90551, NM(75), SITE(132251)); ({ const Value t199707[] = {Value(function(w14958, "", 1, {}, 2))}; invoke(t199706, NM(53), SITE(132252), t199707, uint32_t(1)); }); })})}; invoke(t199703, NM(2), SITE(132253), t199704, uint32_t(1)); }); });
} }
return undefined;
}
// r0 113849
Value f15012(Value f3_90951) { 
return add(get(f3_90951, NM(1779), SITE(132472)), Value(1.2));
}
Value w15012(const Call& c) { (void)c;  return Value(f15012(c[0])); }
// function 114480
Value w15163(const Call& c) { (void)c;     Value e_91676 = c[0]; 
return Value((({ Value t201203 = element(e_91676, 1.0); (num(t201203) - num(element(e_91676, 0.0))); }) > 1.8));
}
// onGrid 118086
Value w15341(const Call& c) { (void)c;     Value d_92323 = c[0]; 
return Value((std::fabs(({ double t202449 = (num(d_92323) / 10.0); (t202449 - Jround((num(d_92323) / 10.0))); })) < 0.000001));
}
// function 118727
Value w15422(const Call& c) { (void)c;   const double d2_92790 = num(c.fn->held_()[0]);  Value v_92794 = c[0]; 
return Value((num(v_92794) * d2_92790));
}
// function 119890
Value w15634(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93874 = c.fn->held_()[0];  Value p2_93925 = c[0]; Value o_93926 = c[1]; Value X_93927 = c[2]; 
return ({ const Value t206009 = self; ({ const Value t206010[] = {p2_93925, get(i_93874, NM(115), SITE(137416)), Value(std::fabs(num(o_93926))), X_93927}; invoke(t206009, NM(1228), SITE(137417), t206010, uint32_t(4)); }); });
}
// rear 122664
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95004 = c[0]; 
Value d_95005 = ({ const Value t208090[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_4193, undefined, t208090, uint32_t(4)); });
(void)({ const Value t208091 = P15_95004; ({ const Value t208092[] = {d_95005, TX(403)}; invoke(t208091, NM(202), SITE(139283), t208092, uint32_t(2)); }); });
(void)({ const Value t208093[] = {P15_95004, d_95005, Value(46.0), Value(96.0)}; call(G.shade9_4218, undefined, t208093, uint32_t(4)); });
(void)({ const Value t208094 = P15_95004; ({ const Value t208095[] = {({ const Value t208096[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_4193, undefined, t208096, uint32_t(4)); }), G.GOLD__4204}; invoke(t208094, NM(202), SITE(139284), t208095, uint32_t(2)); }); });
(void)({ const Value t208097 = P15_95004; ({ const Value t208098[] = {({ const Value t208099[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_4193, undefined, t208099, uint32_t(4)); }), TX(246), Value(0.28)}; invoke(t208097, NM(202), SITE(139285), t208098, uint32_t(3)); }); });
{ double x_95006 = (-42.0);
for (; (x_95006 < 46.0); (void)(x_95006 = (x_95006 + 12.0))) {
{
(void)({ const Value t208101 = P15_95004; ({ const Value t208102[] = {({ const Value t208103[] = {Value(x_95006), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_4194, undefined, t208103, uint32_t(4)); }), Value(1.8), G.GOLD__4204, Value(1.0)}; invoke(t208101, NM(204), SITE(139286), t208102, uint32_t(4)); }); });
}
} }
(void)({ const Value t208104 = P15_95004; ({ const Value t208105[] = {({ const Value t208106[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_4193, undefined, t208106, uint32_t(4)); }), Value(1.4), G.GOLD__4204, Value(1.0)}; invoke(t208104, NM(204), SITE(139287), t208105, uint32_t(4)); }); });
(void)({ const Value t208107[] = {P15_95004, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps2_4216, undefined, t208107, uint32_t(5)); });
(void)({ const Value t208108 = P15_95004; ({ const Value t208109[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t208108, NM(670), SITE(139288), t208109, uint32_t(4)); }); });
return undefined;
}
// lid 123465
Value w15898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95204 = c[0]; 
(void)({ const Value t208786[] = {P15_95204, G.PATOKA_4263, ({ const Value t208787 = get(get(P15_95204, NM(143), SITE(139485)), NM(770), SITE(139486)); truthy(t208787) ? t208787 : TX(618); })}; call(G.livery_4256, undefined, t208786, uint32_t(3)); });
(void)({ const Value t208788 = P15_95204; ({ const Value t208789[] = {({ const Value t208790[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4225, undefined, t208790, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t208788, NM(266), SITE(139487), t208789, uint32_t(4)); }); });
return undefined;
}
// nose 124434
Value w15966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95385 = c[0]; 
(void)({ const Value t209917 = P15_95385; ({ const Value t209918[] = {({ const Value t209919[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_4223, undefined, t209919, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209917, NM(202), SITE(139804), t209918, uint32_t(2)); }); });
(void)({ const Value t209920 = P15_95385; ({ const Value t209921[] = {({ const Value t209922[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_4223, undefined, t209922, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(403), Value(0.35)}), listed({Value(1.0), TX(403), Value(0.35)})})}; invoke(t209920, NM(266), SITE(139805), t209921, uint32_t(4)); }); });
for (Walk t209923(listed({listed({TX(192), Value(88.0)}), listed({TX(1999), Value(64.0)})})); t209923.next();) { const Value t209924 = listOf(t209923.now()); Value k_95388 = element(t209924, 0.0); Value x_95389 = element(t209924, 1.0);
{
(void)({ const Value t209925 = P15_95385; ({ const Value t209926[] = {({ const Value t209927[] = {x_95389, Value(280.0), Value(11.6)}; call(G.ov3_4224, undefined, t209927, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209925, NM(127), SITE(139806), t209926, uint32_t(2)); }); });
(void)({ const Value t209928 = P15_95385; ({ const Value t209929[] = {({ const Value t209930[] = {x_95389, Value(280.0), Value(9.0)}; call(G.ov3_4224, undefined, t209930, uint32_t(3)); }), (equal(k_95388, TX(192)) ? TX(46) : TX(380))}; invoke(t209928, NM(127), SITE(139807), t209929, uint32_t(2)); }); });
(void)({ const Value t209931 = P15_95385; ({ const Value t209932[] = {({ const Value t209933[] = {x_95389, Value(280.0), Value(9.0)}; call(G.ov3_4224, undefined, t209933, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t209931, NM(1923), SITE(139808), t209932, uint32_t(4)); }); });
}
}
(void)({ const Value t209934 = P15_95385; ({ const Value t209935[] = {({ const Value t209936[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t209936, uint32_t(7)); }), TX(371), Value(0.35)}; invoke(t209934, NM(202), SITE(139809), t209935, uint32_t(3)); }); });
(void)f5051(P15_95385, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t209937 = P15_95385; ({ const Value t209938[] = {TX(9350), Value(3.0), TX(246), Value(1.0)}; invoke(t209937, NM(204), SITE(139810), t209938, uint32_t(4)); }); });
Value m3_95386 = ({ const Value t209939[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_4222, undefined, t209939, uint32_t(10)); });
(void)({ const Value t209940 = P15_95385; ({ const Value t209941[] = {m3_95386}; invoke(t209940, NM(202), SITE(139811), t209941, uint32_t(1)); }); });
(void)({ const Value t209942 = P15_95385; ({ const Value t209943[] = {m3_95386, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_4231, Value(0.5)}), listed({Value(0.35), G.SH_4231, Value(0.0)}), listed({Value(0.75), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t209942, NM(266), SITE(139812), t209943, uint32_t(4)); }); });
(void)({ const Value t209944 = P15_95385; ({ const Value t209945[] = {m3_95386, Value(0.7), TX(2629), Value(0.7)}; invoke(t209944, NM(204), SITE(139813), t209945, uint32_t(4)); }); });
(void)({ const Value t209946 = P15_95385; ({ const Value t209947[] = {TX(9351), Value(0.5), TX(2629), Value(0.6)}; invoke(t209946, NM(579), SITE(139814), t209947, uint32_t(4)); }); });
Value g_95387 = ({ const Value t209948[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_4223, undefined, t209948, uint32_t(5)); });
(void)({ const Value t209949[] = {P15_95385, g_95387, Value(88.0), Value(146.0)}; call(G.hole2_4248, undefined, t209949, uint32_t(4)); });
(void)({ const Value t209950[] = {P15_95385, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2656), Value(0.7), Value(1.6)}; call(G.slats_4247, undefined, t209950, uint32_t(9)); });
(void)({ const Value t209951 = P15_95385; ({ const Value t209952[] = {g_95387, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t209951, NM(204), SITE(139815), t209952, uint32_t(4)); }); });
(void)f5032(P15_95385, TX(216), Value(68.0), 114.0, 10.0, TX(2634), undefined);
(void)({ const Value t209953 = P15_95385; ({ const Value t209954[] = {TX(1999), ({ const Value t209955[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_4223, undefined, t209955, uint32_t(5)); })}; invoke(t209953, NM(287), SITE(139816), t209954, uint32_t(2)); }); });
(void)({ const Value t209956 = P15_95385; ({ const Value t209957[] = {({ const Value t209958[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_4223, undefined, t209958, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209956, NM(202), SITE(139817), t209957, uint32_t(2)); }); });
(void)({ const Value t209959 = P15_95385; ({ const Value t209960[] = {({ const Value t209961[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_4223, undefined, t209961, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.8), TX(267), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.24)})})}; invoke(t209959, NM(266), SITE(139818), t209960, uint32_t(4)); }); });
(void)({ const Value t209962 = P15_95385; ({ const Value t209963[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t209962, NM(670), SITE(139819), t209963, uint32_t(4)); }); });
(void)({ const Value t209964 = P15_95385; ({ const Value t209965[] = {TX(9352), Value(2.0), TX(2634), Value(1.0)}; invoke(t209964, NM(579), SITE(139820), t209965, uint32_t(4)); }); });
(void)({ const Value t209966 = P15_95385; ({ const Value t209967[] = {({ const Value t209968[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_4224, undefined, t209968, uint32_t(4)); }), TX(2634)}; invoke(t209966, NM(127), SITE(139821), t209967, uint32_t(2)); }); });
return undefined;
}
// function 124765
Value w15995(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95430 = c.fn->held_()[0];   
(void)({ const Value t210338 = P15_95430; ({ const Value t210339[] = {({ const Value t210340[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_4223, undefined, t210340, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(246), Value(0.65)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t210338, NM(266), SITE(139923), t210339, uint32_t(4)); }); });
return undefined;
}
// back 125119
Value w16023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95498 = c[0]; 
(void)f5063(P15_95498, 1.0);
(void)({ const Value t210631[] = {P15_95498, Value(100.0), Value(125.0)}; call(G.deck3_4307, undefined, t210631, uint32_t(3)); });
for (Walk t210632(listed({Value(58.0)})); t210632.next();) { Value x_95499 = t210632.now();
{
Value r_95500 = ({ const Value t210633[] = {listed({Value((num(x_95499) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_95499, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_95499, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_95499) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_4222, undefined, t210633, uint32_t(4)); });
(void)({ const Value t210634 = P15_95498; ({ const Value t210635[] = {r_95500, Value(5.0), TX(2634), Value(1.0)}; invoke(t210634, NM(579), SITE(140005), t210635, uint32_t(4)); }); });
{ double y_95501 = 128.0;
for (; (y_95501 < 194.0); (void)(y_95501 = (y_95501 + 11.0))) {
(void)({ const Value t210637 = P15_95498; ({ const Value t210638[] = {glue({TX(264), Value((num(x_95499) - 31.0)), TX(1), Value(y_95501), TX(245), add(x_95499, Value(31.0)), TX(1), Value(y_95501)}), Value(3.4), TX(2634), Value(1.0)}; invoke(t210637, NM(579), SITE(140006), t210638, uint32_t(4)); }); });
} }
(void)({ const Value t210639 = P15_95498; ({ const Value t210640[] = {r_95500, Value(0.8), TX(2656), Value(0.5)}; invoke(t210639, NM(579), SITE(140007), t210640, uint32_t(4)); }); });
}
}
(void)({ const Value t210641 = P15_95498; ({ const Value t210642[] = {({ const Value t210643[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_4223, undefined, t210643, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t210641, NM(127), SITE(140008), t210642, uint32_t(2)); }); });
{ double i_95502 = 0.0;
for (; (i_95502 < 4.0); (i_95502 = (i_95502 + 1.0))) {
(void)({ const Value t210645 = P15_95498; ({ const Value t210646[] = {({ const Value t210647[] = {listed({Value(110.0), Value((130.0 + (i_95502 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_95502 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_95502 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_95502 * 13.0)))})}; call(G.pp_4222, undefined, t210647, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t210645, NM(127), SITE(140009), t210646, uint32_t(2)); }); });
} }
(void)f5054(P15_95498, 104.0, made(SHAPE(2261), {Value(0.0)}));
return undefined;
}
// back 125585
Value w16052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95574 = c[0]; 
(void)({ const Value t211007 = P15_95574; ({ const Value t211008[] = {({ const Value t211009[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov3_4224, undefined, t211009, uint32_t(4)); }), Value(1.0), TX(2629), Value(0.5)}; invoke(t211007, NM(204), SITE(140122), t211008, uint32_t(4)); }); });
(void)({ const Value t211010 = P15_95574; ({ const Value t211011[] = {({ const Value t211012[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov3_4224, undefined, t211012, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t211010, NM(202), SITE(140123), t211011, uint32_t(2)); }); });
Value f3_95575 = ({ const Value t211013[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_4222, undefined, t211013, uint32_t(4)); });
(void)({ const Value t211014 = P15_95574; ({ const Value t211015[] = {f3_95575, TX(2656)}; invoke(t211014, NM(202), SITE(140124), t211015, uint32_t(2)); }); });
(void)({ const Value t211016 = P15_95574; ({ const Value t211017[] = {f3_95575, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t211016, NM(266), SITE(140125), t211017, uint32_t(4)); }); });
(void)({ const Value t211018 = P15_95574; ({ const Value t211019[] = {f3_95575, Value(0.8), TX(246), Value(0.7)}; invoke(t211018, NM(204), SITE(140126), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = P15_95574; ({ const Value t211021[] = {({ const Value t211022[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx3_4223, undefined, t211022, uint32_t(5)); }), TX(2655)}; invoke(t211020, NM(202), SITE(140127), t211021, uint32_t(2)); }); });
(void)({ const Value t211023 = P15_95574; ({ const Value t211024[] = {TX(9413), Value(6.0), TX(2685), Value(1.0)}; invoke(t211023, NM(579), SITE(140128), t211024, uint32_t(4)); }); });
(void)({ const Value t211025 = P15_95574; ({ const Value t211026[] = {TX(9413), Value(0.8), TX(246), Value(0.5)}; invoke(t211025, NM(579), SITE(140129), t211026, uint32_t(4)); }); });
(void)({ const Value t211027 = P15_95574; ({ const Value t211028[] = {TX(9414), Value(4.0), TX(2685), Value(1.0)}; invoke(t211027, NM(579), SITE(140130), t211028, uint32_t(4)); }); });
Value g_95576 = ({ const Value t211029[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_4222, undefined, t211029, uint32_t(4)); });
(void)({ const Value t211030 = P15_95574; ({ const Value t211031[] = {g_95576, TX(2655)}; invoke(t211030, NM(202), SITE(140131), t211031, uint32_t(2)); }); });
(void)({ const Value t211032 = P15_95574; ({ const Value t211033[] = {g_95576, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t211032, NM(266), SITE(140132), t211033, uint32_t(4)); }); });
(void)({ const Value t211034 = P15_95574; ({ const Value t211035[] = {g_95576, Value(0.8), TX(246), Value(0.7)}; invoke(t211034, NM(204), SITE(140133), t211035, uint32_t(4)); }); });
Value h4_95577 = ({ const Value t211036[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_4222, undefined, t211036, uint32_t(4)); });
(void)({ const Value t211037 = P15_95574; ({ const Value t211038[] = {h4_95577, TX(2656)}; invoke(t211037, NM(202), SITE(140134), t211038, uint32_t(2)); }); });
(void)({ const Value t211039 = P15_95574; ({ const Value t211040[] = {h4_95577, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t211039, NM(266), SITE(140135), t211040, uint32_t(4)); }); });
(void)({ const Value t211041 = P15_95574; ({ const Value t211042[] = {h4_95577, Value(0.8), TX(246), Value(0.7)}; invoke(t211041, NM(204), SITE(140136), t211042, uint32_t(4)); }); });
(void)({ const Value t211043[] = {P15_95574, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2655)}; call(G.rungs_4267, undefined, t211043, uint32_t(7)); });
(void)f5067(P15_95574, 98.0, made(SHAPE(2270), {TX(662), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// function 126192
Value w16104(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95700 = c.fn->held_()[0];   
return ({ const Value t211703 = P15_95700; ({ const Value t211704[] = {({ const Value t211705[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_4222, undefined, t211705, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t211703, NM(127), SITE(140340), t211704, uint32_t(3)); }); });
}
// first 126238
Value w16106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95706 = c[0]; Value back6_95707 = c[1]; 
(void)({ const Value t211738 = P15_95706; ({ const Value t211739[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t211738, NM(754), SITE(140350), t211739, uint32_t(3)); }); });
(void)({ const Value t211740 = P15_95706; ({ const Value t211741[] = {({ const Value t211742[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_4223, undefined, t211742, uint32_t(5)); }), TX(2672)}; invoke(t211740, NM(127), SITE(140351), t211741, uint32_t(2)); }); });
(void)({ const Value t211743 = P15_95706; ({ const Value t211744[] = {({ const Value t211745[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_4223, undefined, t211745, uint32_t(5)); }), TX(2672)}; invoke(t211743, NM(127), SITE(140352), t211744, uint32_t(2)); }); });
(void)({ const Value t211746 = P15_95706; ({ const Value t211747[] = {({ const Value t211748[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_4223, undefined, t211748, uint32_t(5)); }), TX(2672)}; invoke(t211746, NM(202), SITE(140353), t211747, uint32_t(2)); }); });
(void)({ const Value t211749 = P15_95706; ({ const Value t211750[] = {({ const Value t211751[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_4223, undefined, t211751, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t211749, NM(266), SITE(140354), t211750, uint32_t(4)); }); });
(void)({ const Value t211752 = P15_95706; ({ const Value t211753[] = {({ const Value t211754[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_4222, undefined, t211754, uint32_t(4)); }), TX(2656)}; invoke(t211752, NM(127), SITE(140355), t211753, uint32_t(2)); }); });
(void)({ const Value t211755 = P15_95706; ({ const Value t211756[] = {({ const Value t211757[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_4223, undefined, t211757, uint32_t(4)); }), TX(2672)}; invoke(t211755, NM(127), SITE(140356), t211756, uint32_t(2)); }); });
(void)({ const Value t211758 = P15_95706; ({ const Value t211759[] = {TX(9452), Value(0.9), TX(246), Value(0.4)}; invoke(t211758, NM(579), SITE(140357), t211759, uint32_t(4)); }); });
Value t_95708 = ({ const Value t211760[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_4225, undefined, t211760, uint32_t(7)); });
(void)({ const Value t211761 = P15_95706; ({ const Value t211762[] = {t_95708, TX(293)}; invoke(t211761, NM(202), SITE(140358), t211762, uint32_t(2)); }); });
(void)({ const Value t211763 = P15_95706; ({ const Value t211764[] = {t_95708, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t211763, NM(266), SITE(140359), t211764, uint32_t(4)); }); });
(void)({ const Value t211765 = P15_95706; ({ const Value t211766[] = {t_95708, Value(0.5), TX(2629), Value(0.6)}; invoke(t211765, NM(204), SITE(140360), t211766, uint32_t(4)); }); });
Value c2_95709 = ({ const Value t211767[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_4222, undefined, t211767, uint32_t(4)); });
(void)({ const Value t211768 = P15_95706; ({ const Value t211769[] = {c2_95709, TX(293)}; invoke(t211768, NM(202), SITE(140361), t211769, uint32_t(2)); }); });
(void)({ const Value t211770 = P15_95706; ({ const Value t211771[] = {c2_95709, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t211770, NM(266), SITE(140362), t211771, uint32_t(4)); }); });
(void)({ const Value t211772 = P15_95706; ({ const Value t211773[] = {c2_95709, Value(0.5), TX(2629), Value(0.6)}; invoke(t211772, NM(204), SITE(140363), t211773, uint32_t(4)); }); });
(void)({ const Value t211774 = P15_95706; ({ const Value t211775[] = {({ const Value t211776[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4225, undefined, t211776, uint32_t(5)); }), G.SKY3_4233, Value(0.85)}; invoke(t211774, NM(202), SITE(140364), t211775, uint32_t(3)); }); });
(void)({ const Value t211777 = P15_95706; ({ const Value t211778[] = {({ const Value t211779[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4225, undefined, t211779, uint32_t(5)); }), Value(1.2), TX(2634), Value(0.9)}; invoke(t211777, NM(204), SITE(140365), t211778, uint32_t(4)); }); });
if (truthy(back6_95707)) {
{
(void)({ const Value t211780 = P15_95706; ({ const Value t211781[] = {({ const Value t211782[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_4223, undefined, t211782, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t211780, NM(202), SITE(140366), t211781, uint32_t(2)); }); });
(void)({ const Value t211783 = P15_95706; ({ const Value t211784[] = {({ const Value t211785[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_4223, undefined, t211785, uint32_t(5)); }), Value(0.5), TX(246), Value(0.5)}; invoke(t211783, NM(204), SITE(140367), t211784, uint32_t(4)); }); });
}
}
for (Walk t211786(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t211786.next();) { Value x_95710 = t211786.now();
(void)({ const Value t211787 = P15_95706; ({ const Value t211788[] = {glue({TX(264), x_95710, TX(9453), Value((num(x_95710) * 1.3)), TX(9454)}), Value(2.0), TX(2634), Value(1.0)}; invoke(t211787, NM(204), SITE(140368), t211788, uint32_t(4)); }); });
}
return undefined;
}
// rear 128216
Value w16244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96119 = c[0]; 
Value B13_96120 = ({ const Value t214517[] = {G.S32_4364, TX(9818)}; call(G.hull4_4356, undefined, t214517, uint32_t(2)); });
(void)({ const Value t214518 = P15_96119; ({ const Value t214519[] = {Value(78.6), Value(34.6), Value(30.5)}; invoke(t214518, NM(754), SITE(141325), t214519, uint32_t(3)); }); });
(void)({ const Value t214520 = P15_96119; ({ const Value t214521[] = {({ const Value t214522[] = {TX(9819)}; call(G.m_4355, undefined, t214522, uint32_t(1)); }), TX(246)}; invoke(t214520, NM(202), SITE(141326), t214521, uint32_t(2)); }); });
(void)({ const Value t214523 = P15_96119; ({ const Value t214524[] = {B13_96120}; invoke(t214523, NM(202), SITE(141327), t214524, uint32_t(1)); }); });
(void)({ const Value t214525[] = {P15_96119, B13_96120, Value(192.4), Value(116.5), Value(30.0), Value(66.0)}; call(G.round11_4359, undefined, t214525, uint32_t(6)); });
(void)({ const Value t214526[] = {P15_96119, B13_96120, Value(100.0), Value(117.0), TX(293), Value(0.12)}; call(G.band5_4360, undefined, t214526, uint32_t(6)); });
(void)({ const Value t214527 = P15_96119; ({ const Value t214528[] = {({ const Value t214529[] = {TX(9820)}; call(G.s_4354, undefined, t214529, uint32_t(1)); }), Value(90.0), Value(113.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.5), TX(371), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.32)})})}; invoke(t214527, NM(1923), SITE(141328), t214528, uint32_t(4)); }); });
Value K2_96121 = ({ const Value t214530[] = {TX(9821)}; call(G.m_4355, undefined, t214530, uint32_t(1)); });
(void)({ const Value t214531 = P15_96119; ({ const Value t214532[] = {K2_96121, TX(246)}; invoke(t214531, NM(202), SITE(141329), t214532, uint32_t(2)); }); });
(void)({ const Value t214533 = P15_96119; ({ const Value t214534[] = {K2_96121, Value(0.4), TX(2629), Value(0.8)}; invoke(t214533, NM(204), SITE(141330), t214534, uint32_t(4)); }); });
{ double i_96126 = 0.0;
for (; (i_96126 < 5.0); (i_96126 = (i_96126 + 1.0))) {
{
double y_96127 = (90.8 + (i_96126 * 3.6)); double x_96128 = (34.0 + (i_96126 * 0.4)); Value L6_96129 = ({ const Value t214536[] = {glue({TX(9822), Value(y_96127), TX(9602), Value(x_96128), TX(1), Value((y_96127 - 0.1)), TX(9602), Value((47.4 + (i_96126 * 0.3))), TX(1), Value((y_96127 - 1.0)), TX(9602), Value((48.0 + (i_96126 * 0.3))), TX(1), Value((y_96127 + 1.0)), TX(9602), Value(x_96128), TX(1), Value((y_96127 + 2.3)), TX(9823), Value((y_96127 + 2.5)), TX(347)})}; call(G.m_4355, undefined, t214536, uint32_t(1)); });
(void)({ const Value t214537 = P15_96119; ({ const Value t214538[] = {L6_96129, Value(y_96127), Value((y_96127 + 2.9)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)})})})}; invoke(t214537, NM(266), SITE(141331), t214538, uint32_t(4)); }); });
(void)({ const Value t214539 = P15_96119; ({ const Value t214540[] = {glue({TX(264), Value(x_96128), TX(1), Value(y_96127), TX(245), Value(x_96128), TX(1), Value((y_96127 + 2.3))}), Value(0.3), TX(246), Value(0.8)}; invoke(t214539, NM(579), SITE(141332), t214540, uint32_t(4)); }); });
}
} }
(void)({ const Value t214541 = P15_96119; ({ const Value t214542[] = {({ const Value t214543[] = {TX(9824)}; call(G.s_4354, undefined, t214543, uint32_t(1)); }), Value(66.0), Value(91.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t214541, NM(1923), SITE(141333), t214542, uint32_t(4)); }); });
Value L5_96122 = ({ const Value t214544[] = {TX(9825)}; call(G.m_4355, undefined, t214544, uint32_t(1)); });
(void)({ const Value t214545 = P15_96119; ({ const Value t214546[] = {L5_96122}; invoke(t214545, NM(202), SITE(141334), t214546, uint32_t(1)); }); });
(void)({ const Value t214547 = P15_96119; ({ const Value t214548[] = {L5_96122, Value(79.0), Value(91.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.7), TX(371), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t214547, NM(266), SITE(141335), t214548, uint32_t(4)); }); });
(void)({ const Value t214549 = P15_96119; ({ const Value t214550[] = {TX(9826), Value(0.5), TX(2629), Value(0.85)}; invoke(t214549, NM(579), SITE(141336), t214550, uint32_t(4)); }); });
(void)({ const Value t214551 = P15_96119; ({ const Value t214552[] = {({ const Value t214553[] = {TX(9827)}; call(G.s_4354, undefined, t214553, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.5)}; invoke(t214551, NM(204), SITE(141337), t214552, uint32_t(4)); }); });
(void)({ const Value t214554 = P15_96119; ({ const Value t214555[] = {({ const Value t214556[] = {TX(9828)}; call(G.m_4355, undefined, t214556, uint32_t(1)); }), TX(246)}; invoke(t214554, NM(202), SITE(141338), t214555, uint32_t(2)); }); });
(void)({ const Value t214557 = P15_96119; ({ const Value t214558[] = {TX(377), ({ const Value t214559[] = {TX(9829)}; call(G.m_4355, undefined, t214559, uint32_t(1)); }), listed({Value(70.0), Value(20.0), Value(22.0)})}; invoke(t214557, NM(287), SITE(141339), t214558, uint32_t(3)); }); });
Value G21_96123 = ({ const Value t214560[] = {TX(9830)}; call(G.m_4355, undefined, t214560, uint32_t(1)); });
(void)({ const Value t214561 = P15_96119; ({ const Value t214562[] = {G21_96123, TX(246)}; invoke(t214561, NM(202), SITE(141340), t214562, uint32_t(2)); }); });
(void)({ const Value t214563 = P15_96119; ({ const Value t214564[] = {G21_96123, Value(0.4), TX(2629), Value(0.8)}; invoke(t214563, NM(204), SITE(141341), t214564, uint32_t(4)); }); });
{ double r_96130 = 0.0;
for (; (r_96130 < 4.0); (r_96130 = (r_96130 + 1.0))) {
{ double q2_96131 = 0.0;
for (; (q2_96131 < 18.0); (q2_96131 = (q2_96131 + 1.0))) {
{
double x_96132 = (q2_96131 * 4.4); double y_96133 = ({ double t214567 = (68.4 + (r_96130 * 2.7)); (t214567 + (truthy(double(i32(q2_96131) & i32(1.0))) ? 1.35 : 0.0)); });
if ((((y_96133 < (70.8 - (Jmax(0.0, (x_96132 - 40.0)) * 0.27))) || (x_96132 > (74.5 - (Jmax(0.0, (y_96133 - 70.0)) * 1.1)))) || (y_96133 > (77.4 - (Jmax(0.0, (x_96132 - 44.0)) * 0.1))))) {
continue;
}
(void)({ const Value t214568 = P15_96119; const Value t214569 = element(t214568, (truthy(x_96132) ? TX(9218) : TX(2510))); ({ const Value t214570[] = {glue({TX(264), Value((x_96132 - 1.6)), TX(1), Value((y_96133 + 1.35)), TX(245), Value((x_96132 + 1.6)), TX(1), Value((y_96133 + 1.35)), TX(245), Value((x_96132 + 2.8)), TX(1), Value(y_96133), TX(245), Value((x_96132 + 1.6)), TX(1), Value((y_96133 - 1.35)), TX(245), Value((x_96132 - 1.6)), TX(1), Value((y_96133 - 1.35)), TX(245), Value((x_96132 - 2.8)), TX(1), Value(y_96133), TX(266)}), Value(0.32), listed({Value(64.0), Value(70.0), Value(74.0)}), Value(0.8)}; call(t214569, t214568, t214570, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t214571 = P15_96119; ({ const Value t214572[] = {({ const Value t214573[] = {TX(9831)}; call(G.s_4354, undefined, t214573, uint32_t(1)); }), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t214571, NM(579), SITE(141342), t214572, uint32_t(4)); }); });
(void)({ const Value t214574 = P15_96119; ({ const Value t214575[] = {({ const Value t214576[] = {TX(9832)}; call(G.s_4354, undefined, t214576, uint32_t(1)); }), listed({Value(30.0), Value(26.0), Value(29.0)})}; invoke(t214574, NM(127), SITE(141343), t214575, uint32_t(2)); }); });
(void)({ const Value t214577 = P15_96119; ({ const Value t214578[] = {({ const Value t214579[] = {TX(9832)}; call(G.s_4354, undefined, t214579, uint32_t(1)); }), Value(66.0), Value(85.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(105.0)}), Value(0.3)})})}; invoke(t214577, NM(1923), SITE(141344), t214578, uint32_t(4)); }); });
(void)({ const Value t214580 = P15_96119; ({ const Value t214581[] = {TX(2648), ({ const Value t214582[] = {TX(9833)}; call(G.s_4354, undefined, t214582, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(101.0)})}; invoke(t214580, NM(287), SITE(141345), t214581, uint32_t(3)); }); });
(void)({ const Value t214583 = P15_96119; ({ const Value t214584[] = {TX(1999), ({ const Value t214585[] = {TX(9834)}; call(G.s_4354, undefined, t214585, uint32_t(1)); }), listed({Value(92.0), Value(90.0), Value(90.0)})}; invoke(t214583, NM(287), SITE(141346), t214584, uint32_t(3)); }); });
(void)({ const Value t214586 = P15_96119; ({ const Value t214587[] = {TX(47), ({ const Value t214588[] = {TX(9835)}; call(G.s_4354, undefined, t214588, uint32_t(1)); })}; invoke(t214586, NM(287), SITE(141347), t214587, uint32_t(2)); }); });
(void)({ const Value t214589 = P15_96119; ({ const Value t214590[] = {({ const Value t214591[] = {TX(9835)}; call(G.s_4354, undefined, t214591, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(9213), Value(0.6)}), listed({Value(0.5), TX(9213), Value(0.0)}), listed({Value(1.0), TX(9213), Value(0.45)})})}; invoke(t214589, NM(1923), SITE(141348), t214590, uint32_t(4)); }); });
(void)({ const Value t214592 = P15_96119; ({ const Value t214593[] = {({ const Value t214594[] = {TX(9836)}; call(G.s_4354, undefined, t214594, uint32_t(1)); }), Value(46.0), Value(66.4), listed({listed({Value(0.0), TX(371), Value(0.02)}), listed({Value(1.0), TX(371), Value(0.16)})})}; invoke(t214592, NM(1923), SITE(141349), t214593, uint32_t(4)); }); });
(void)({ const Value t214595 = P15_96119; ({ const Value t214596[] = {({ const Value t214597[] = {TX(9837)}; call(G.s_4354, undefined, t214597, uint32_t(1)); }), Value(48.0), Value(69.0), listed({listed({Value(0.0), TX(371), Value(0.06)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t214595, NM(1923), SITE(141350), t214596, uint32_t(4)); }); });
(void)({ const Value t214598[] = {P15_96119, B13_96120, Value(55.0), Value(68.0), TX(293), Value(0.22)}; call(G.band5_4360, undefined, t214598, uint32_t(6)); });
(void)({ const Value t214599 = P15_96119; ({ const Value t214600[] = {({ const Value t214601[] = {TX(9838)}; call(G.s_4354, undefined, t214601, uint32_t(1)); }), Value(0.4), TX(293), Value(0.55)}; invoke(t214599, NM(204), SITE(141351), t214600, uint32_t(4)); }); });
(void)({ const Value t214602 = P15_96119; ({ const Value t214603[] = {({ const Value t214604[] = {TX(9839)}; call(G.s_4354, undefined, t214604, uint32_t(1)); }), TX(9213)}; invoke(t214602, NM(127), SITE(141352), t214603, uint32_t(2)); }); });
(void)({ const Value t214605 = P15_96119; ({ const Value t214606[] = {({ const Value t214607[] = {TX(9839)}; call(G.s_4354, undefined, t214607, uint32_t(1)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t214605, NM(579), SITE(141353), t214606, uint32_t(4)); }); });
Value D10_96124 = ({ const Value t214608[] = {TX(9840)}; call(G.m_4355, undefined, t214608, uint32_t(1)); });
(void)({ const Value t214609 = P15_96119; ({ const Value t214610[] = {D10_96124, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t214609, NM(202), SITE(141354), t214610, uint32_t(2)); }); });
(void)({ const Value t214611 = P15_96119; ({ const Value t214612[] = {D10_96124, Value(20.0), Value(48.6), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.55), TX(246), Value(0.15)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.55)})})}; invoke(t214611, NM(266), SITE(141355), t214612, uint32_t(4)); }); });
(void)({ const Value t214613 = P15_96119; ({ const Value t214614[] = {({ const Value t214615[] = {TX(9841)}; call(G.s_4354, undefined, t214615, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.85)}; invoke(t214613, NM(204), SITE(141356), t214614, uint32_t(4)); }); });
(void)({ const Value t214616 = P15_96119; ({ const Value t214617[] = {({ const Value t214618[] = {TX(9842)}; call(G.s_4354, undefined, t214618, uint32_t(1)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t214616, NM(579), SITE(141357), t214617, uint32_t(4)); }); });
(void)({ const Value t214619 = P15_96119; ({ const Value t214620[] = {({ const Value t214621[] = {TX(9843)}; call(G.m_4355, undefined, t214621, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t214619, NM(202), SITE(141358), t214620, uint32_t(2)); }); });
(void)({ const Value t214622 = P15_96119; ({ const Value t214623[] = {({ const Value t214624[] = {TX(9844)}; call(G.m_4355, undefined, t214624, uint32_t(1)); }), Value(31.0), Value(41.0), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(62.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(40.0)})})})}; invoke(t214622, NM(266), SITE(141359), t214623, uint32_t(4)); }); });
(void)({ const Value t214625 = P15_96119; ({ const Value t214626[] = {Value(0.0), Value(36.2), Value(52.0), Value(11.0)}; invoke(t214625, NM(670), SITE(141360), t214626, uint32_t(4)); }); });
(void)({ const Value t214627 = P15_96119; ({ const Value t214628[] = {({ const Value t214629[] = {TX(9845)}; call(G.s_4354, undefined, t214629, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t214627, NM(127), SITE(141361), t214628, uint32_t(2)); }); });
(void)({ const Value t214630 = P15_96119; ({ const Value t214631[] = {({ const Value t214632[] = {TX(9845)}; call(G.s_4354, undefined, t214632, uint32_t(1)); }), Value(23.0), Value(43.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.7)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t214630, NM(1923), SITE(141362), t214631, uint32_t(4)); }); });
(void)({ const Value t214633 = P15_96119; ({ const Value t214634[] = {({ const Value t214635[] = {TX(9846)}; call(G.s_4354, undefined, t214635, uint32_t(1)); }), TX(246)}; invoke(t214633, NM(127), SITE(141363), t214634, uint32_t(2)); }); });
(void)({ const Value t214636 = P15_96119; ({ const Value t214637[] = {({ const Value t214638[] = {TX(9847)}; call(G.s_4354, undefined, t214638, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t214636, NM(579), SITE(141364), t214637, uint32_t(4)); }); });
(void)({ const Value t214639 = P15_96119; ({ const Value t214640[] = {Value(82.0), Value(31.6), Value(4.9), Value(5.4)}; invoke(t214639, NM(932), SITE(141365), t214640, uint32_t(4)); }); });
(void)({ const Value t214641 = P15_96119; ({ const Value t214642[] = {Value(70.0), Value(32.6), Value(5.4), Value(6.0)}; invoke(t214641, NM(932), SITE(141366), t214642, uint32_t(4)); }); });
(void)({ const Value t214643 = P15_96119; ({ const Value t214644[] = {({ const Value t214645[] = {Value(82.0), Value(31.6), Value(4.5), Value(5.0)}; call(G.ring4_4357, undefined, t214645, uint32_t(4)); }), Value(0.7), TX(378), Value(0.9)}; invoke(t214643, NM(579), SITE(141367), t214644, uint32_t(4)); }); });
(void)({ const Value t214646 = P15_96119; ({ const Value t214647[] = {({ const Value t214648[] = {Value(70.0), Value(32.6), Value(5.0), Value(5.6)}; call(G.ring4_4357, undefined, t214648, uint32_t(4)); }), Value(0.7), TX(378), Value(0.9)}; invoke(t214646, NM(579), SITE(141368), t214647, uint32_t(4)); }); });
Value U2_96125 = ({ const Value t214649[] = {TX(9848)}; call(G.m_4355, undefined, t214649, uint32_t(1)); });
(void)({ const Value t214650 = P15_96119; ({ const Value t214651[] = {U2_96125, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t214650, NM(202), SITE(141369), t214651, uint32_t(2)); }); });
(void)({ const Value t214652 = P15_96119; ({ const Value t214653[] = {U2_96125, Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.8), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.5)})})}; invoke(t214652, NM(266), SITE(141370), t214653, uint32_t(4)); }); });
for (Walk t214654(listed({listed({Value(31.0), Value(28.6)}), listed({Value(60.0), Value(45.6)})})); t214654.next();) { const Value t214655 = listOf(t214654.now()); Value x_96134 = element(t214655, 0.0); Value y_96135 = element(t214655, 1.0);
{
(void)({ const Value t214656 = P15_96119; ({ const Value t214657[] = {glue({TX(264), x_96134, TX(1), y_96135, TX(9849)}), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t214656, NM(579), SITE(141371), t214657, uint32_t(4)); }); });
(void)({ const Value t214658 = P15_96119; ({ const Value t214659[] = {glue({TX(264), add(x_96134, Value(0.8)), TX(1), y_96135, TX(9849)}), Value(0.5), TX(246), Value(0.9)}; invoke(t214658, NM(579), SITE(141372), t214659, uint32_t(4)); }); });
(void)({ const Value t214660 = P15_96119; ({ const Value t214661[] = {glue({TX(264), Value((num(x_96134) - 0.7)), TX(1), y_96135, TX(9849)}), Value(0.35), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t214660, NM(579), SITE(141373), t214661, uint32_t(4)); }); });
}
}
for (Walk t214662(listed({listed({Value(28.6), Value(56.0)}), listed({Value(80.0), Value(52.6)})})); t214662.next();) { const Value t214663 = listOf(t214662.now()); Value x_96136 = element(t214663, 0.0); Value y_96137 = element(t214663, 1.0);
(void)({ const Value t214664 = P15_96119; ({ const Value t214665[] = {({ const Value t214666[] = {x_96136, y_96137, Value(0.9)}; call(G.ring4_4357, undefined, t214666, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t214664, NM(579), SITE(141374), t214665, uint32_t(4)); }); });
}
return undefined;
}
// rear 128420
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96174 = c[0]; 
Value B13_96175 = ({ const Value t214932[] = {G.S46_4369, TX(9911)}; call(G.hull4_4356, undefined, t214932, uint32_t(2)); });
(void)({ const Value t214933 = P15_96174; ({ const Value t214934[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t214933, NM(754), SITE(141468), t214934, uint32_t(3)); }); });
(void)({ const Value t214935 = P15_96174; ({ const Value t214936[] = {({ const Value t214937[] = {TX(9912)}; call(G.m_4355, undefined, t214937, uint32_t(1)); }), TX(246)}; invoke(t214935, NM(202), SITE(141469), t214936, uint32_t(2)); }); });
(void)({ const Value t214938 = P15_96174; ({ const Value t214939[] = {B13_96175}; invoke(t214938, NM(202), SITE(141470), t214939, uint32_t(1)); }); });
(void)({ const Value t214940[] = {P15_96174, B13_96175, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round11_4359, undefined, t214940, uint32_t(6)); });
(void)({ const Value t214941[] = {P15_96174, B13_96175, Value(112.0), Value(126.0), TX(293), Value(0.16)}; call(G.band5_4360, undefined, t214941, uint32_t(6)); });
Value K2_96176 = ({ const Value t214942[] = {TX(9913)}; call(G.m_4355, undefined, t214942, uint32_t(1)); });
(void)({ const Value t214943 = P15_96174; ({ const Value t214944[] = {K2_96176, TX(246)}; invoke(t214943, NM(202), SITE(141471), t214944, uint32_t(2)); }); });
(void)({ const Value t214945 = P15_96174; ({ const Value t214946[] = {({ const Value t214947[] = {TX(9914)}; call(G.m_4355, undefined, t214947, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(364)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t214945, NM(266), SITE(141472), t214946, uint32_t(4)); }); });
(void)({ const Value t214948 = P15_96174; ({ const Value t214949[] = {({ const Value t214950[] = {TX(9915)}; call(G.s_4354, undefined, t214950, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t214948, NM(579), SITE(141473), t214949, uint32_t(4)); }); });
{ double i_96181 = 0.0;
for (; (i_96181 < 9.0); (i_96181 = (i_96181 + 1.0))) {
{
double f3_96182 = (i_96181 / 9.0); double x_96183 = ((50.6 - (f3_96182 * 9.6)) - ((f3_96182 * f3_96182) * 1.2)); double y_96184 = (95.4 + (f3_96182 * 22.0));
(void)({ const Value t214952 = P15_96174; ({ const Value t214953[] = {({ const Value t214954[] = {glue({Value(x_96183), TX(1), Value(y_96184), TX(9602), Value((x_96183 + 4.6)), TX(1), Value((y_96184 + 0.4)), TX(9602), Value((x_96183 + 3.9)), TX(1), Value((y_96184 + 1.7)), TX(9602), Value((x_96183 - 0.6)), TX(1), Value((y_96184 + 1.4)), TX(9603)})}; call(G.s_4354, undefined, t214954, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t214952, NM(127), SITE(141474), t214953, uint32_t(2)); }); });
}
} }
(void)({ const Value t214955 = P15_96174; ({ const Value t214956[] = {({ const Value t214957[] = {TX(9916)}; call(G.m_4355, undefined, t214957, uint32_t(1)); }), TX(246)}; invoke(t214955, NM(202), SITE(141475), t214956, uint32_t(2)); }); });
(void)({ const Value t214958 = P15_96174; ({ const Value t214959[] = {TX(377), ({ const Value t214960[] = {TX(9917)}; call(G.m_4355, undefined, t214960, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t214958, NM(287), SITE(141476), t214959, uint32_t(3)); }); });
(void)({ const Value t214961 = P15_96174; ({ const Value t214962[] = {({ const Value t214963[] = {TX(9918)}; call(G.s_4354, undefined, t214963, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.5), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t214961, NM(1923), SITE(141477), t214962, uint32_t(4)); }); });
(void)({ const Value t214964 = P15_96174; ({ const Value t214965[] = {({ const Value t214966[] = {TX(9919)}; call(G.m_4355, undefined, t214966, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.55), TX(371), Value(0.0)}), listed({Value(0.8), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t214964, NM(266), SITE(141478), t214965, uint32_t(4)); }); });
(void)({ const Value t214967 = P15_96174; ({ const Value t214968[] = {({ const Value t214969[] = {TX(9920)}; call(G.s_4354, undefined, t214969, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t214967, NM(579), SITE(141479), t214968, uint32_t(4)); }); });
Value G21_96177 = ({ const Value t214970[] = {TX(9921)}; call(G.m_4355, undefined, t214970, uint32_t(1)); });
(void)({ const Value t214971 = P15_96174; ({ const Value t214972[] = {G21_96177, TX(246)}; invoke(t214971, NM(202), SITE(141480), t214972, uint32_t(2)); }); });
{ double x_96185 = 1.3;
for (; (x_96185 < 40.0); (void)(x_96185 = (x_96185 + 2.6))) {
(void)({ const Value t214974 = P15_96174; ({ const Value t214975[] = {glue({TX(264), ({ const Value t214976[] = {Value(x_96185)}; call(G.n2_4352, undefined, t214976, uint32_t(1)); }), TX(9922), ({ const Value t214977[] = {Value((x_96185 - 0.7))}; call(G.n2_4352, undefined, t214977, uint32_t(1)); }), TX(9267)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t214974, NM(579), SITE(141481), t214975, uint32_t(4)); }); });
} }
(void)({ const Value t214978 = P15_96174; ({ const Value t214979[] = {({ const Value t214980[] = {TX(9923)}; call(G.s_4354, undefined, t214980, uint32_t(1)); }), Value(0.4), TX(293), Value(0.5)}; invoke(t214978, NM(204), SITE(141482), t214979, uint32_t(4)); }); });
(void)({ const Value t214981 = P15_96174; ({ const Value t214982[] = {({ const Value t214983[] = {TX(9924)}; call(G.s_4354, undefined, t214983, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t214981, NM(204), SITE(141483), t214982, uint32_t(4)); }); });
Value L5_96178 = TX(9925);
(void)({ const Value t214984 = P15_96174; ({ const Value t214985[] = {({ const Value t214986[] = {L5_96178}; call(G.s_4354, undefined, t214986, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t214984, NM(127), SITE(141484), t214985, uint32_t(2)); }); });
(void)({ const Value t214987 = P15_96174; ({ const Value t214988[] = {({ const Value t214989[] = {L5_96178}; call(G.s_4354, undefined, t214989, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t214987, NM(1923), SITE(141485), t214988, uint32_t(4)); }); });
(void)({ const Value t214990 = P15_96174; ({ const Value t214991[] = {({ const Value t214992[] = {L5_96178}; call(G.s_4354, undefined, t214992, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.85)}; invoke(t214990, NM(579), SITE(141486), t214991, uint32_t(4)); }); });
(void)({ const Value t214993 = P15_96174; ({ const Value t214994[] = {TX(192), ({ const Value t214995[] = {TX(9926)}; call(G.s_4354, undefined, t214995, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t214993, NM(287), SITE(141487), t214994, uint32_t(3)); }); });
for (Walk t214996(listed({Value(60.4), Value(73.4)})); t214996.next();) { Value x_96186 = t214996.now();
{
(void)({ const Value t214997 = P15_96174; ({ const Value t214998[] = {({ const Value t214999[] = {glue({Value((num(x_96186) - 5.0)), TX(9927), add(x_96186, Value(4.6)), TX(9927), add(x_96186, Value(5.6)), TX(9928), add(x_96186, Value(4.0)), TX(9929), Value((num(x_96186) - 4.0)), TX(9930), Value((num(x_96186) - 5.4)), TX(9931)})}; call(G.s_4354, undefined, t214999, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t214997, NM(127), SITE(141488), t214998, uint32_t(2)); }); });
(void)({ const Value t215000 = P15_96174; ({ const Value t215001[] = {TX(5163), ({ const Value t215002[] = {glue({Value((num(x_96186) - 3.6)), TX(9932), add(x_96186, Value(3.4)), TX(9932), add(x_96186, Value(4.0)), TX(9933), add(x_96186, Value(2.8)), TX(9934), Value((num(x_96186) - 2.8)), TX(9935), Value((num(x_96186) - 3.8)), TX(9936)})}; call(G.s_4354, undefined, t215002, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t215000, NM(287), SITE(141489), t215001, uint32_t(3)); }); });
(void)({ const Value t215003 = P15_96174; ({ const Value t215004[] = {({ const Value t215005[] = {glue({Value((num(x_96186) - 1.9)), TX(9937), add(x_96186, Value(1.8)), TX(9937), add(x_96186, Value(1.8)), TX(9938), Value((num(x_96186) - 1.8)), TX(9939)})}; call(G.s_4354, undefined, t215005, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t215003, NM(127), SITE(141490), t215004, uint32_t(2)); }); });
}
}
(void)({ const Value t215006 = P15_96174; ({ const Value t215007[] = {TX(1999), ({ const Value t215008[] = {TX(9940)}; call(G.s_4354, undefined, t215008, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t215006, NM(287), SITE(141491), t215007, uint32_t(3)); }); });
(void)({ const Value t215009 = P15_96174; ({ const Value t215010[] = {TX(2648), ({ const Value t215011[] = {TX(9941)}; call(G.s_4354, undefined, t215011, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t215009, NM(287), SITE(141492), t215010, uint32_t(3)); }); });
Value D10_96179 = ({ const Value t215012[] = {TX(9942)}; call(G.m_4355, undefined, t215012, uint32_t(1)); });
(void)({ const Value t215013 = P15_96174; ({ const Value t215014[] = {D10_96179, TX(246)}; invoke(t215013, NM(202), SITE(141493), t215014, uint32_t(2)); }); });
(void)({ const Value t215015 = P15_96174; ({ const Value t215016[] = {D10_96179, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(246), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t215015, NM(266), SITE(141494), t215016, uint32_t(4)); }); });
(void)({ const Value t215017 = P15_96174; ({ const Value t215018[] = {({ const Value t215019[] = {TX(9943)}; call(G.s_4354, undefined, t215019, uint32_t(1)); }), Value(0.6), TX(378), Value(0.8)}; invoke(t215017, NM(204), SITE(141495), t215018, uint32_t(4)); }); });
(void)({ const Value t215020 = P15_96174; ({ const Value t215021[] = {({ const Value t215022[] = {TX(9944)}; call(G.s_4354, undefined, t215022, uint32_t(1)); }), Value(0.45), TX(293), Value(0.4)}; invoke(t215020, NM(579), SITE(141496), t215021, uint32_t(4)); }); });
(void)({ const Value t215023 = P15_96174; ({ const Value t215024[] = {({ const Value t215025[] = {TX(9945)}; call(G.s_4354, undefined, t215025, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t215023, NM(127), SITE(141497), t215024, uint32_t(2)); }); });
{ double y_96187 = 45.0;
for (; (y_96187 < 65.0); (void)(y_96187 = (y_96187 + 2.1))) {
(void)({ const Value t215027 = P15_96174; ({ const Value t215028[] = {glue({TX(264), ({ const Value t215029[] = {Value((42.6 + ((y_96187 - 43.0) * 0.14)))}; call(G.n2_4352, undefined, t215029, uint32_t(1)); }), TX(1), ({ const Value t215030[] = {Value(y_96187)}; call(G.n2_4352, undefined, t215030, uint32_t(1)); }), TX(9638), ({ const Value t215031[] = {Value((80.0 + ((y_96187 - 45.0) * 0.36)))}; call(G.n2_4352, undefined, t215031, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t215027, NM(579), SITE(141498), t215028, uint32_t(4)); }); });
} }
{ double x_96188 = 46.0;
for (; (x_96188 < 85.0); (void)(x_96188 = (x_96188 + 2.6))) {
(void)({ const Value t215033 = P15_96174; ({ const Value t215034[] = {glue({TX(264), ({ const Value t215035[] = {Value(x_96188)}; call(G.n2_4352, undefined, t215035, uint32_t(1)); }), TX(9946), ({ const Value t215036[] = {Value((x_96188 + 1.6))}; call(G.n2_4352, undefined, t215036, uint32_t(1)); }), TX(9947)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t215033, NM(579), SITE(141499), t215034, uint32_t(4)); }); });
} }
for (Walk t215037(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t215037.next();) { const Value t215038 = listOf(t215037.now()); Value y_96189 = element(t215038, 0.0); Value a2_96190 = element(t215038, 1.0); Value b_96191 = element(t215038, 2.0);
{
(void)({ const Value t215039 = P15_96174; ({ const Value t215040[] = {({ const Value t215041[] = {glue({a2_96190, TX(1), y_96189, TX(9602), b_96191, TX(1), add(y_96189, Value(0.5)), TX(9602), Value((num(b_96191) - 0.6)), TX(1), Value((num(y_96189) - 1.7)), TX(9602), Value((num(a2_96190) - 0.3)), TX(1), Value((num(y_96189) - 1.9)), TX(9603)})}; call(G.s_4354, undefined, t215041, uint32_t(1)); }), Value((num(y_96189) - 2.0)), add(y_96189, Value(0.5)), listed({listed({Value(0.0), TX(246)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(378)})})}; invoke(t215039, NM(1923), SITE(141500), t215040, uint32_t(4)); }); });
}
}
(void)({ const Value t215042 = P15_96174; ({ const Value t215043[] = {({ const Value t215044[] = {TX(9948)}; call(G.m_4355, undefined, t215044, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215042, NM(202), SITE(141501), t215043, uint32_t(2)); }); });
(void)({ const Value t215045 = P15_96174; ({ const Value t215046[] = {({ const Value t215047[] = {TX(9948)}; call(G.m_4355, undefined, t215047, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t215045, NM(266), SITE(141502), t215046, uint32_t(4)); }); });
(void)({ const Value t215048 = P15_96174; ({ const Value t215049[] = {({ const Value t215050[] = {TX(9949)}; call(G.s_4354, undefined, t215050, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t215048, NM(579), SITE(141503), t215049, uint32_t(4)); }); });
(void)({ const Value t215051 = P15_96174; ({ const Value t215052[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t215051, NM(670), SITE(141504), t215052, uint32_t(4)); }); });
(void)({ const Value t215053 = P15_96174; ({ const Value t215054[] = {({ const Value t215055[] = {TX(9950)}; call(G.m_4355, undefined, t215055, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(371), Value(0.12)}), listed({Value(0.85), TX(293), Value(0.14)}), listed({Value(1.0), TX(293), Value(0.38)})})}; invoke(t215053, NM(266), SITE(141505), t215054, uint32_t(4)); }); });
(void)({ const Value t215056 = P15_96174; ({ const Value t215057[] = {({ const Value t215058[] = {TX(9951)}; call(G.s_4354, undefined, t215058, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.7)}; invoke(t215056, NM(579), SITE(141506), t215057, uint32_t(4)); }); });
(void)({ const Value t215059 = P15_96174; ({ const Value t215060[] = {({ const Value t215061[] = {TX(9952)}; call(G.s_4354, undefined, t215061, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t215059, NM(127), SITE(141507), t215060, uint32_t(2)); }); });
for (Walk t215062(listed({Value((-1.0)), Value(1.0)})); t215062.next();) { Value k_96192 = t215062.now();
{
(void)({ const Value t215063 = P15_96174; ({ const Value t215064[] = {({ const Value t215065[] = {Value((num(k_96192) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring4_4357, undefined, t215065, uint32_t(4)); }), TX(371), Value(0.8)}; invoke(t215063, NM(202), SITE(141508), t215064, uint32_t(3)); }); });
(void)({ const Value t215066 = P15_96174; ({ const Value t215067[] = {({ const Value t215068[] = {Value((num(k_96192) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring4_4357, undefined, t215068, uint32_t(4)); }), TX(246)}; invoke(t215066, NM(202), SITE(141509), t215067, uint32_t(2)); }); });
(void)({ const Value t215069 = P15_96174; ({ const Value t215070[] = {({ const Value t215071[] = {Value((num(k_96192) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring4_4357, undefined, t215071, uint32_t(4)); }), Value(1.3), TX(378), Value(1.0)}; invoke(t215069, NM(204), SITE(141510), t215070, uint32_t(4)); }); });
(void)({ const Value t215072 = P15_96174; ({ const Value t215073[] = {({ const Value t215074[] = {Value((num(k_96192) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring4_4357, undefined, t215074, uint32_t(4)); }), Value(0.35), TX(267), Value(0.7)}; invoke(t215072, NM(204), SITE(141511), t215073, uint32_t(4)); }); });
(void)({ const Value t215075 = P15_96174; ({ const Value t215076[] = {({ const Value t215077[] = {Value((num(k_96192) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring4_4357, undefined, t215077, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t215075, NM(266), SITE(141512), t215076, uint32_t(4)); }); });
}
}
Value U2_96180 = ({ const Value t215078[] = {TX(9953)}; call(G.m_4355, undefined, t215078, uint32_t(1)); });
(void)({ const Value t215079 = P15_96174; ({ const Value t215080[] = {U2_96180, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t215079, NM(202), SITE(141513), t215080, uint32_t(2)); }); });
(void)({ const Value t215081 = P15_96174; ({ const Value t215082[] = {U2_96180, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t215081, NM(266), SITE(141514), t215082, uint32_t(4)); }); });
(void)({ const Value t215083 = P15_96174; ({ const Value t215084[] = {({ const Value t215085[] = {TX(9954)}; call(G.s_4354, undefined, t215085, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t215083, NM(204), SITE(141515), t215084, uint32_t(4)); }); });
(void)({ const Value t215086 = P15_96174; ({ const Value t215087[] = {({ const Value t215088[] = {TX(9955)}; call(G.s_4354, undefined, t215088, uint32_t(1)); }), Value(0.45), TX(246), Value(0.9)}; invoke(t215086, NM(204), SITE(141516), t215087, uint32_t(4)); }); });
for (Walk t215089(listed({Value(15.0), Value(34.0)})); t215089.next();) { Value x_96193 = t215089.now();
{
(void)({ const Value t215090 = P15_96174; ({ const Value t215091[] = {({ const Value t215092[] = {glue({Value((num(x_96193) - 0.9)), TX(9956), add(x_96193, Value(0.9)), TX(9956), add(x_96193, Value(1.1)), TX(9957), Value((num(x_96193) - 1.1)), TX(9958)})}; call(G.s_4354, undefined, t215092, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t215090, NM(127), SITE(141517), t215091, uint32_t(2)); }); });
(void)({ const Value t215093 = P15_96174; ({ const Value t215094[] = {glue({TX(264), add(x_96193, Value(1.0)), TX(9959)}), Value(0.4), TX(246), Value(0.9)}; invoke(t215093, NM(579), SITE(141518), t215094, uint32_t(4)); }); });
}
}
for (Walk t215095(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t215095.next();) { const Value t215096 = listOf(t215095.now()); Value x_96194 = element(t215096, 0.0); Value y_96195 = element(t215096, 1.0);
(void)({ const Value t215097 = P15_96174; ({ const Value t215098[] = {({ const Value t215099[] = {x_96194, y_96195, Value(0.9)}; call(G.ring4_4357, undefined, t215099, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t215097, NM(579), SITE(141519), t215098, uint32_t(4)); }); });
}
return undefined;
}
// dash 128817
Value w16263(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96286 = c[0]; 
(void)({ const Value t215794 = P15_96286; ({ const Value t215795[] = {({ const Value t215796[] = {TX(10093)}; call(G.s_4354, undefined, t215796, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215794, NM(202), SITE(141760), t215795, uint32_t(2)); }); });
(void)({ const Value t215797 = P15_96286; ({ const Value t215798[] = {({ const Value t215799[] = {TX(10094)}; call(G.s_4354, undefined, t215799, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t215797, NM(266), SITE(141761), t215798, uint32_t(4)); }); });
Value H6_96287 = ({ const Value t215800[] = {TX(10095)}; call(G.s_4354, undefined, t215800, uint32_t(1)); });
(void)({ const Value t215801 = P15_96286; ({ const Value t215802[] = {H6_96287, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t215801, NM(202), SITE(141762), t215802, uint32_t(2)); }); });
(void)({ const Value t215803 = P15_96286; ({ const Value t215804[] = {H6_96287, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t215803, NM(266), SITE(141763), t215804, uint32_t(4)); }); });
Value I2_96288 = ({ const Value t215805[] = {TX(10096)}; call(G.s_4354, undefined, t215805, uint32_t(1)); });
(void)({ const Value t215806 = P15_96286; ({ const Value t215807[] = {I2_96288, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t215806, NM(202), SITE(141764), t215807, uint32_t(2)); }); });
(void)({ const Value t215808 = P15_96286; ({ const Value t215809[] = {I2_96288, Value(0.4), TX(246), Value(0.8)}; invoke(t215808, NM(204), SITE(141765), t215809, uint32_t(4)); }); });
(void)({ const Value t215810 = P15_96286; ({ const Value t215811[] = {({ const Value t215812[] = {TX(10097)}; call(G.s_4354, undefined, t215812, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t215810, NM(202), SITE(141766), t215811, uint32_t(3)); }); });
(void)({ const Value t215813 = P15_96286; ({ const Value t215814[] = {({ const Value t215815[] = {TX(10098)}; call(G.s_4354, undefined, t215815, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t215813, NM(202), SITE(141767), t215814, uint32_t(3)); }); });
(void)({ const Value t215816 = P15_96286; ({ const Value t215817[] = {({ const Value t215818[] = {TX(10099)}; call(G.s_4354, undefined, t215818, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t215816, NM(202), SITE(141768), t215817, uint32_t(2)); }); });
(void)({ const Value t215819 = P15_96286; ({ const Value t215820[] = {({ const Value t215821[] = {TX(10100)}; call(G.s_4354, undefined, t215821, uint32_t(1)); }), TX(246)}; invoke(t215819, NM(202), SITE(141769), t215820, uint32_t(2)); }); });
{ double i_96289 = 0.0;
for (; (i_96289 < 5.0); (i_96289 = (i_96289 + 1.0))) {
(void)({ const Value t215823 = P15_96286; ({ const Value t215824[] = {({ const Value t215825[] = {Value(((-46.6) + (i_96289 * 1.5))), Value(((-23.4) + (i_96289 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box6_4358, undefined, t215825, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t215823, NM(202), SITE(141770), t215824, uint32_t(3)); }); });
} }
(void)({ const Value t215826 = P15_96286; ({ const Value t215827[] = {({ const Value t215828[] = {TX(10101)}; call(G.s_4354, undefined, t215828, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t215826, NM(202), SITE(141771), t215827, uint32_t(2)); }); });
(void)({ const Value t215829 = P15_96286; ({ const Value t215830[] = {({ const Value t215831[] = {TX(10102)}; call(G.s_4354, undefined, t215831, uint32_t(1)); }), TX(246)}; invoke(t215829, NM(202), SITE(141772), t215830, uint32_t(2)); }); });
(void)({ const Value t215832 = P15_96286; ({ const Value t215833[] = {({ const Value t215834[] = {TX(10103)}; call(G.s_4354, undefined, t215834, uint32_t(1)); }), TX(246)}; invoke(t215832, NM(202), SITE(141773), t215833, uint32_t(2)); }); });
for (Walk t215835(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t215835.next();) { const Value t215836 = listOf(t215835.now()); Value x_96290 = element(t215836, 0.0); Value y_96291 = element(t215836, 1.0); Value q2_96292 = element(t215836, 2.0);
{
(void)({ const Value t215837 = P15_96286; ({ const Value t215838[] = {({ const Value t215839[] = {x_96290, y_96291, Value(7.1)}; call(G.ring4_4357, undefined, t215839, uint32_t(3)); }), TX(246)}; invoke(t215837, NM(202), SITE(141774), t215838, uint32_t(2)); }); });
(void)({ const Value t215840 = P15_96286; ({ const Value t215841[] = {({ const Value t215842[] = {x_96290, y_96291, Value(6.8)}; call(G.ring4_4357, undefined, t215842, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t215840, NM(204), SITE(141775), t215841, uint32_t(4)); }); });
(void)({ const Value t215843 = P15_96286; ({ const Value t215844[] = {({ const Value t215845[] = {x_96290, y_96291, Value(4.1)}; call(G.ring4_4357, undefined, t215845, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t215843, NM(204), SITE(141776), t215844, uint32_t(4)); }); });
{ double i_96293 = 0.0;
for (; (i_96293 < 3.0); (i_96293 = (i_96293 + 1.0))) {
{
Value v_96294 = add(q2_96292, Value((i_96293 * 2.094)));
(void)({ const Value t215847 = P15_96286; ({ const Value t215848[] = {glue({TX(264), x_96290, TX(1), y_96291, TX(245), add(x_96290, Value((std::cos(num(v_96294)) * 6.4))), TX(1), add(y_96291, Value((std::sin(num(v_96294)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t215847, NM(204), SITE(141777), t215848, uint32_t(4)); }); });
}
} }
(void)({ const Value t215849 = P15_96286; ({ const Value t215850[] = {({ const Value t215851[] = {x_96290, y_96291, Value(1.7)}; call(G.ring4_4357, undefined, t215851, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215849, NM(202), SITE(141778), t215850, uint32_t(2)); }); });
}
}
{ double i_96295 = 0.0;
for (; (i_96295 < 4.0); (i_96295 = (i_96295 + 1.0))) {
(void)({ const Value t215853 = P15_96286; ({ const Value t215854[] = {({ const Value t215855[] = {Value(((-61.6) + (i_96295 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box6_4358, undefined, t215855, uint32_t(5)); }), TX(246)}; invoke(t215853, NM(202), SITE(141779), t215854, uint32_t(2)); }); });
} }
(void)({ const Value t215856 = P15_96286; ({ const Value t215857[] = {({ const Value t215858[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box6_4358, undefined, t215858, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215856, NM(204), SITE(141780), t215857, uint32_t(4)); }); });
for (Walk t215859(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t215859.next();) { const Value t215860 = listOf(t215859.now()); Value x_96296 = element(t215860, 0.0); Value y_96297 = element(t215860, 1.0);
{
(void)({ const Value t215861 = P15_96286; ({ const Value t215862[] = {({ const Value t215863[] = {x_96296, y_96297, Value(4.0)}; call(G.ring4_4357, undefined, t215863, uint32_t(3)); }), TX(246)}; invoke(t215861, NM(202), SITE(141781), t215862, uint32_t(2)); }); });
(void)({ const Value t215864 = P15_96286; ({ const Value t215865[] = {({ const Value t215866[] = {x_96296, y_96297, Value(3.7)}; call(G.ring4_4357, undefined, t215866, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t215864, NM(204), SITE(141782), t215865, uint32_t(4)); }); });
}
}
(void)({ const Value t215867 = P15_96286; ({ const Value t215868[] = {({ const Value t215869[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box6_4358, undefined, t215869, uint32_t(5)); }), TX(246)}; invoke(t215867, NM(202), SITE(141783), t215868, uint32_t(2)); }); });
(void)({ const Value t215870 = P15_96286; ({ const Value t215871[] = {({ const Value t215872[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring4_4357, undefined, t215872, uint32_t(3)); }), TX(246)}; invoke(t215870, NM(202), SITE(141784), t215871, uint32_t(2)); }); });
(void)({ const Value t215873 = P15_96286; ({ const Value t215874[] = {({ const Value t215875[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring4_4357, undefined, t215875, uint32_t(3)); }), TX(246)}; invoke(t215873, NM(202), SITE(141785), t215874, uint32_t(2)); }); });
(void)({ const Value t215876 = P15_96286; ({ const Value t215877[] = {({ const Value t215878[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring4_4357, undefined, t215878, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t215876, NM(204), SITE(141786), t215877, uint32_t(4)); }); });
(void)({ const Value t215879 = P15_96286; ({ const Value t215880[] = {({ const Value t215881[] = {TX(10104)}; call(G.s_4354, undefined, t215881, uint32_t(1)); }), TX(246)}; invoke(t215879, NM(202), SITE(141787), t215880, uint32_t(2)); }); });
{ double q2_96298 = 0.0;
for (; (q2_96298 < 4.0); (q2_96298 = (q2_96298 + 1.0))) {
(void)({ const Value t215883 = P15_96286; ({ const Value t215884[] = {glue({TX(264), Value(((-78.6) - (q2_96298 * 0.5))), TX(1), Value(((-30.4) - (q2_96298 * 1.9))), TX(245), Value(((-83.8) - (q2_96298 * 0.1))), TX(1), Value(((-30.9) - (q2_96298 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t215883, NM(204), SITE(141788), t215884, uint32_t(4)); }); });
} }
(void)({ const Value t215885 = P15_96286; ({ const Value t215886[] = {({ const Value t215887[] = {TX(10105)}; call(G.s_4354, undefined, t215887, uint32_t(1)); }), Value(0.45), TX(246), Value(0.8)}; invoke(t215885, NM(204), SITE(141789), t215886, uint32_t(4)); }); });
(void)({ const Value t215888 = P15_96286; ({ const Value t215889[] = {({ const Value t215890[] = {TX(10106)}; call(G.s_4354, undefined, t215890, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t215888, NM(204), SITE(141790), t215889, uint32_t(4)); }); });
(void)({ const Value t215891 = P15_96286; ({ const Value t215892[] = {({ const Value t215893[] = {TX(10107)}; call(G.s_4354, undefined, t215893, uint32_t(1)); }), TX(246)}; invoke(t215891, NM(202), SITE(141791), t215892, uint32_t(2)); }); });
(void)({ const Value t215894 = P15_96286; ({ const Value t215895[] = {({ const Value t215896[] = {TX(10108)}; call(G.s_4354, undefined, t215896, uint32_t(1)); }), TX(246)}; invoke(t215894, NM(202), SITE(141792), t215895, uint32_t(2)); }); });
(void)({ const Value t215897 = P15_96286; ({ const Value t215898[] = {({ const Value t215899[] = {TX(10109)}; call(G.s_4354, undefined, t215899, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t215897, NM(202), SITE(141793), t215898, uint32_t(2)); }); });
return undefined;
}
// bonnet 129011
Value w16267(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96324 = c[0]; 
(void)({ const Value t216202 = P15_96324; ({ const Value t216203[] = {({ const Value t216204[] = {TX(10164)}; call(G.s_4354, undefined, t216204, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t216202, NM(202), SITE(141907), t216203, uint32_t(2)); }); });
(void)({ const Value t216205 = P15_96324; ({ const Value t216206[] = {({ const Value t216207[] = {TX(10164)}; call(G.s_4354, undefined, t216207, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t216205, NM(266), SITE(141908), t216206, uint32_t(4)); }); });
{ double x_96327 = 6.0;
for (; (x_96327 < 31.0); (void)(x_96327 = (x_96327 + 3.2))) {
(void)({ const Value t216209 = P15_96324; ({ const Value t216210[] = {glue({TX(264), Value(x_96327), TX(10165)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t216209, NM(204), SITE(141909), t216210, uint32_t(4)); }); });
} }
Value Z6_96325 = ({ const Value t216211[] = {TX(10166)}; call(G.s_4354, undefined, t216211, uint32_t(1)); });
(void)({ const Value t216212 = P15_96324; ({ const Value t216213[] = {Z6_96325}; invoke(t216212, NM(202), SITE(141910), t216213, uint32_t(1)); }); });
(void)({ const Value t216214 = P15_96324; ({ const Value t216215[] = {Z6_96325, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(371), Value(0.45)}), listed({Value(0.5), TX(371), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t216214, NM(266), SITE(141911), t216215, uint32_t(4)); }); });
(void)({ const Value t216216 = P15_96324; ({ const Value t216217[] = {Z6_96325, Value(0.35), TX(2629), Value(0.7)}; invoke(t216216, NM(204), SITE(141912), t216217, uint32_t(4)); }); });
(void)({ const Value t216218 = P15_96324; ({ const Value t216219[] = {TX(10167), Value(0.8), TX(2672), Value(0.9)}; invoke(t216218, NM(204), SITE(141913), t216219, uint32_t(4)); }); });
Value d_96326 = ({ const Value t216220[] = {TX(10168)}; call(G.s_4354, undefined, t216220, uint32_t(1)); });
(void)({ const Value t216221 = P15_96324; ({ const Value t216222[] = {d_96326}; invoke(t216221, NM(202), SITE(141914), t216222, uint32_t(1)); }); });
(void)({ const Value t216223 = P15_96324; ({ const Value t216224[] = {d_96326, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t216223, NM(266), SITE(141915), t216224, uint32_t(4)); }); });
(void)({ const Value t216225 = P15_96324; ({ const Value t216226[] = {({ const Value t216227[] = {TX(10169)}; call(G.s_4354, undefined, t216227, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t216225, NM(204), SITE(141916), t216226, uint32_t(4)); }); });
return undefined;
}
// rear 131132
Value w16366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96926 = c[0]; 
(void)({ const Value t220478 = P15_96926; ({ const Value t220479[] = {({ const Value t220480[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box7_4384, undefined, t220480, uint32_t(4)); }), TX(246)}; invoke(t220478, NM(202), SITE(143348), t220479, uint32_t(2)); }); });
(void)({ const Value t220481 = P15_96926; ({ const Value t220482[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t220481, NM(754), SITE(143349), t220482, uint32_t(3)); }); });
(void)({ const Value t220483 = P15_96926; ({ const Value t220484[] = {({ const Value t220485[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box7_4384, undefined, t220485, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t220483, NM(266), SITE(143350), t220484, uint32_t(4)); }); });
(void)({ const Value t220486 = P15_96926; ({ const Value t220487[] = {({ const Value t220488[] = {G.E60r_4421}; call(G.half2_4379, undefined, t220488, uint32_t(1)); })}; invoke(t220486, NM(202), SITE(143351), t220487, uint32_t(1)); }); });
(void)({ const Value t220489 = P15_96926; ({ const Value t220490[] = {({ const Value t220491[] = {G.E60r_4421}; call(G.half2_4379, undefined, t220491, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(1.0), TX(1913), Value(0.1)})})}; invoke(t220489, NM(266), SITE(143352), t220490, uint32_t(4)); }); });
(void)({ const Value t220492[] = {P15_96926, get(get(P15_96926, NM(143), SITE(143353)), NM(652), SITE(143354)), Value(function(w16367, "", 0, {P15_96926}, 2))}; call(G.dress7_4389, undefined, t220492, uint32_t(3)); });
(void)({ const Value t220493 = P15_96926; ({ const Value t220494[] = {({ const Value t220495[] = {TX(10927)}; call(G.half2_4379, undefined, t220495, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t220493, NM(266), SITE(143355), t220494, uint32_t(4)); }); });
(void)({ const Value t220496 = P15_96926; ({ const Value t220497[] = {({ const Value t220498[] = {TX(10928)}; call(G.arch2_4380, undefined, t220498, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t220496, NM(204), SITE(143356), t220497, uint32_t(4)); }); });
(void)({ const Value t220499 = P15_96926; ({ const Value t220500[] = {({ const Value t220501[] = {TX(10929)}; call(G.half2_4379, undefined, t220501, uint32_t(1)); }), TX(246), Value(0.6)}; invoke(t220499, NM(202), SITE(143357), t220500, uint32_t(3)); }); });
(void)({ const Value t220502 = P15_96926; ({ const Value t220503[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t220502, NM(670), SITE(143358), t220503, uint32_t(4)); }); });
(void)({ const Value t220504 = P15_96926; ({ const Value t220505[] = {({ const Value t220506[] = {TX(10930)}; call(G.shut_4381, undefined, t220506, uint32_t(1)); }), TX(246)}; invoke(t220504, NM(202), SITE(143359), t220505, uint32_t(2)); }); });
(void)({ const Value t220507 = P15_96926; ({ const Value t220508[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t220507, NM(932), SITE(143360), t220508, uint32_t(5)); }); });
(void)({ const Value t220509 = P15_96926; ({ const Value t220510[] = {({ const Value t220511[] = {TX(10931)}; call(G.shut_4381, undefined, t220511, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220509, NM(127), SITE(143361), t220510, uint32_t(2)); }); });
(void)({ const Value t220512 = P15_96926; ({ const Value t220513[] = {({ const Value t220514[] = {TX(10932)}; call(G.run4_4382, undefined, t220514, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t220512, NM(579), SITE(143362), t220513, uint32_t(4)); }); });
return undefined;
}
// bonnet 132048
Value w16399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97083 = c[0]; 
Value g_97084 = ({ const Value t222311[] = {TX(11258)}; call(G.half2_4379, undefined, t222311, uint32_t(1)); });
(void)({ const Value t222312 = P15_97083; ({ const Value t222313[] = {g_97084}; invoke(t222312, NM(202), SITE(143955), t222313, uint32_t(1)); }); });
(void)({ const Value t222314 = P15_97083; ({ const Value t222315[] = {g_97084, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t222314, NM(266), SITE(143956), t222315, uint32_t(4)); }); });
(void)({ const Value t222316 = P15_97083; ({ const Value t222317[] = {g_97084, Value(0.45), TX(2629), Value(0.7)}; invoke(t222316, NM(204), SITE(143957), t222317, uint32_t(4)); }); });
(void)({ const Value t222318 = P15_97083; ({ const Value t222319[] = {TX(11259), Value(0.35), TX(2629), Value(0.4)}; invoke(t222318, NM(579), SITE(143958), t222319, uint32_t(4)); }); });
return undefined;
}
// rear 132673
Value w16433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97259 = c[0]; 
Value D10_97260 = ({ const Value t223295[] = {G.B19_4444}; call(G.sym_4430, undefined, t223295, uint32_t(1)); });
(void)({ const Value t223296 = P15_97259; ({ const Value t223297[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t223296, NM(754), SITE(144330), t223297, uint32_t(3)); }); });
(void)({ const Value t223298[] = {P15_97259, Value(128.0), Value(12.0), Value(25.0)}; call(G.under9_4436, undefined, t223298, uint32_t(4)); });
(void)({ const Value t223299 = P15_97259; ({ const Value t223300[] = {TX(11448), TX(2655)}; invoke(t223299, NM(202), SITE(144331), t223300, uint32_t(2)); }); });
(void)({ const Value t223301 = P15_97259; ({ const Value t223302[] = {D10_97260}; invoke(t223301, NM(202), SITE(144332), t223302, uint32_t(1)); }); });
(void)({ const Value t223303[] = {P15_97259, D10_97260, Value(86.7), Value(23.0), Value(143.9)}; call(G.round12_4434, undefined, t223303, uint32_t(5)); });
(void)({ const Value t223304[] = {P15_97259, D10_97260, Value(60.0), Value(63.4), Value(66.0), TX(293), Value(0.5)}; call(G.band6_4435, undefined, t223304, uint32_t(7)); });
(void)({ const Value t223305[] = {P15_97259, D10_97260, Value(34.0), Value(42.0), Value(54.0), TX(371), Value(0.34)}; call(G.band6_4435, undefined, t223305, uint32_t(7)); });
Value W9_97261 = TX(11449);
(void)({ const Value t223306[] = {P15_97259, W9_97261, TX(11450), Value(100.0), Value(135.0)}; call(G.pane7_4437, undefined, t223306, uint32_t(5)); });
(void)({ const Value t223307 = P15_97259; ({ const Value t223308[] = {W9_97261, Value(0.45), TX(2629), Value(0.6)}; invoke(t223307, NM(204), SITE(144333), t223308, uint32_t(4)); }); });
(void)({ const Value t223309 = P15_97259; ({ const Value t223310[] = {({ const Value t223311[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_4432, undefined, t223311, uint32_t(4)); }), TX(246)}; invoke(t223309, NM(202), SITE(144334), t223310, uint32_t(2)); }); });
(void)({ const Value t223312 = P15_97259; ({ const Value t223313[] = {TX(11451), Value(1.2), TX(246), Value(1.0)}; invoke(t223312, NM(204), SITE(144335), t223313, uint32_t(4)); }); });
(void)({ const Value t223314 = P15_97259; ({ const Value t223315[] = {TX(11452), Value(0.8), TX(246), Value(1.0)}; invoke(t223314, NM(204), SITE(144336), t223315, uint32_t(4)); }); });
(void)({ const Value t223316 = P15_97259; ({ const Value t223317[] = {TX(11453), Value(0.4), TX(2629), Value(0.5)}; invoke(t223316, NM(204), SITE(144337), t223317, uint32_t(4)); }); });
(void)({ const Value t223318 = P15_97259; ({ const Value t223319[] = {TX(11454), Value(0.5), TX(2629), Value(0.7)}; invoke(t223318, NM(579), SITE(144338), t223319, uint32_t(4)); }); });
(void)({ const Value t223320 = P15_97259; ({ const Value t223321[] = {TX(11455), Value(0.55), TX(2629), Value(0.85)}; invoke(t223320, NM(579), SITE(144339), t223321, uint32_t(4)); }); });
(void)({ const Value t223322 = P15_97259; ({ const Value t223323[] = {TX(11456), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(371), Value(0.42)}), listed({Value(0.7), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.12)})})}; invoke(t223322, NM(1923), SITE(144340), t223323, uint32_t(4)); }); });
Value H6_97262 = ({ const Value t223324[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box8_4433, undefined, t223324, uint32_t(5)); });
(void)({ const Value t223325 = P15_97259; ({ const Value t223326[] = {H6_97262, TX(371), Value(0.7)}; invoke(t223325, NM(202), SITE(144341), t223326, uint32_t(3)); }); });
(void)({ const Value t223327 = P15_97259; ({ const Value t223328[] = {H6_97262, Value(0.4), TX(2629), Value(0.7)}; invoke(t223327, NM(204), SITE(144342), t223328, uint32_t(4)); }); });
(void)({ const Value t223329 = P15_97259; ({ const Value t223330[] = {({ const Value t223331[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box8_4433, undefined, t223331, uint32_t(5)); }), TX(246)}; invoke(t223329, NM(202), SITE(144343), t223330, uint32_t(2)); }); });
(void)({ const Value t223332 = P15_97259; ({ const Value t223333[] = {({ const Value t223334[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_4432, undefined, t223334, uint32_t(3)); }), TX(2672), Value(0.8)}; invoke(t223332, NM(202), SITE(144344), t223333, uint32_t(3)); }); });
(void)({ const Value t223335 = P15_97259; ({ const Value t223336[] = {TX(11457), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t223335, NM(266), SITE(144345), t223336, uint32_t(4)); }); });
Value L5_97263 = TX(11458);
(void)({ const Value t223337 = P15_97259; ({ const Value t223338[] = {L5_97263, TX(246)}; invoke(t223337, NM(127), SITE(144346), t223338, uint32_t(2)); }); });
(void)({ const Value t223339 = P15_97259; ({ const Value t223340[] = {TX(47), TX(11459), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t223339, NM(287), SITE(144347), t223340, uint32_t(3)); }); });
(void)({ const Value t223341 = P15_97259; ({ const Value t223342[] = {TX(1999), TX(11460), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t223341, NM(287), SITE(144348), t223342, uint32_t(3)); }); });
(void)({ const Value t223343 = P15_97259; ({ const Value t223344[] = {TX(2648), TX(11461), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t223343, NM(287), SITE(144349), t223344, uint32_t(3)); }); });
for (Walk t223345(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t223345.next();) { Value y_97267 = t223345.now();
(void)({ const Value t223346 = P15_97259; ({ const Value t223347[] = {glue({TX(264), Value((less(y_97267, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_97267, TX(245), Value((66.0 + ((92.8 - num(y_97267)) * 0.66))), TX(1), y_97267}), Value(0.3), TX(9213), Value(0.55)}; invoke(t223346, NM(579), SITE(144350), t223347, uint32_t(4)); }); });
}
(void)({ const Value t223348 = P15_97259; ({ const Value t223349[] = {TX(11462), Value(0.25), TX(2656), Value(0.8)}; invoke(t223348, NM(579), SITE(144351), t223349, uint32_t(4)); }); });
(void)({ const Value t223350 = P15_97259; ({ const Value t223351[] = {L5_97263, Value(0.45), TX(2629), Value(0.8)}; invoke(t223350, NM(579), SITE(144352), t223351, uint32_t(4)); }); });
(void)({ const Value t223352 = P15_97259; ({ const Value t223353[] = {TX(11463), Value(0.5), TX(2629), Value(0.75)}; invoke(t223352, NM(579), SITE(144353), t223353, uint32_t(4)); }); });
Value S37_97264 = TX(11464);
(void)({ const Value t223354 = P15_97259; ({ const Value t223355[] = {S37_97264, TX(2634)}; invoke(t223354, NM(127), SITE(144354), t223355, uint32_t(2)); }); });
(void)({ const Value t223356 = P15_97259; ({ const Value t223357[] = {S37_97264, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t223356, NM(1923), SITE(144355), t223357, uint32_t(4)); }); });
(void)({ const Value t223358 = P15_97259; ({ const Value t223359[] = {S37_97264, Value(0.4), TX(2629), Value(0.8)}; invoke(t223358, NM(579), SITE(144356), t223359, uint32_t(4)); }); });
Value N9_97265 = TX(11465);
(void)({ const Value t223360 = P15_97259; ({ const Value t223361[] = {N9_97265, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t223360, NM(266), SITE(144357), t223361, uint32_t(4)); }); });
(void)({ const Value t223362 = P15_97259; ({ const Value t223363[] = {N9_97265, Value(0.35), TX(2629), Value(0.4)}; invoke(t223362, NM(204), SITE(144358), t223363, uint32_t(4)); }); });
(void)({ const Value t223364 = P15_97259; ({ const Value t223365[] = {({ const Value t223366[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box8_4433, undefined, t223366, uint32_t(5)); }), TX(246)}; invoke(t223364, NM(202), SITE(144359), t223365, uint32_t(2)); }); });
(void)({ const Value t223367 = P15_97259; ({ const Value t223368[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t223367, NM(670), SITE(144360), t223368, uint32_t(4)); }); });
Value U2_97266 = ({ const Value t223369[] = {TX(11466)}; call(G.sym_4430, undefined, t223369, uint32_t(1)); });
(void)({ const Value t223370 = P15_97259; ({ const Value t223371[] = {U2_97266, TX(2634)}; invoke(t223370, NM(202), SITE(144361), t223371, uint32_t(2)); }); });
(void)({ const Value t223372 = P15_97259; ({ const Value t223373[] = {U2_97266, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t223372, NM(266), SITE(144362), t223373, uint32_t(4)); }); });
(void)({ const Value t223374 = P15_97259; ({ const Value t223375[] = {TX(11467), TX(246)}; invoke(t223374, NM(202), SITE(144363), t223375, uint32_t(2)); }); });
return undefined;
}
// front 132721
Value w16434(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97268 = c[0]; 
Value D10_97269 = ({ const Value t223376[] = {G.F19_4445}; call(G.sym_4430, undefined, t223376, uint32_t(1)); });
(void)({ const Value t223377 = P15_97268; ({ const Value t223378[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t223377, NM(754), SITE(144364), t223378, uint32_t(3)); }); });
(void)({ const Value t223379 = P15_97268; ({ const Value t223380[] = {D10_97269}; invoke(t223379, NM(202), SITE(144365), t223380, uint32_t(1)); }); });
(void)({ const Value t223381[] = {P15_97268, D10_97269, Value(86.7), Value(17.0), Value(143.9)}; call(G.round12_4434, undefined, t223381, uint32_t(5)); });
Value W9_97270 = TX(11468);
(void)({ const Value t223382[] = {P15_97268, W9_97270, TX(11469), Value(95.0), Value(135.0)}; call(G.pane7_4437, undefined, t223382, uint32_t(5)); });
(void)({ const Value t223383 = P15_97268; ({ const Value t223384[] = {TX(11470), Value(0.9), TX(246), Value(1.0)}; invoke(t223383, NM(204), SITE(144366), t223384, uint32_t(4)); }); });
(void)({ const Value t223385 = P15_97268; ({ const Value t223386[] = {TX(11471), Value(0.9), TX(246), Value(1.0)}; invoke(t223385, NM(204), SITE(144367), t223386, uint32_t(4)); }); });
Value N9_97271 = TX(11472);
(void)({ const Value t223387 = P15_97268; ({ const Value t223388[] = {N9_97271, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.4), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.2)})})}; invoke(t223387, NM(266), SITE(144368), t223388, uint32_t(4)); }); });
(void)({ const Value t223389 = P15_97268; ({ const Value t223390[] = {TX(11473), Value(0.5), TX(2629), Value(0.8)}; invoke(t223389, NM(579), SITE(144369), t223390, uint32_t(4)); }); });
(void)({ const Value t223391 = P15_97268; ({ const Value t223392[] = {TX(11474), Value(1.6), TX(371), Value(0.3)}; invoke(t223391, NM(579), SITE(144370), t223392, uint32_t(4)); }); });
Value G21_97272 = TX(11475);
(void)({ const Value t223393 = P15_97268; ({ const Value t223394[] = {G21_97272, TX(246)}; invoke(t223393, NM(202), SITE(144371), t223394, uint32_t(2)); }); });
for (Walk t223395(listed({Value(65.8), Value(69.2)})); t223395.next();) { Value y_97278 = t223395.now();
{
(void)({ const Value t223396 = P15_97268; ({ const Value t223397[] = {glue({TX(11476), Value((num(y_97278) - 0.75)), TX(11477)})}; invoke(t223396, NM(202), SITE(144372), t223397, uint32_t(1)); }); });
(void)({ const Value t223398 = P15_97268; ({ const Value t223399[] = {glue({TX(11476), add(y_97278, Value(0.6)), TX(11478)}), Value(0.4), TX(293), Value(0.6)}; invoke(t223398, NM(204), SITE(144373), t223399, uint32_t(4)); }); });
}
}
(void)({ const Value t223400 = P15_97268; ({ const Value t223401[] = {G21_97272, Value(0.5), TX(2629), Value(0.8)}; invoke(t223400, NM(204), SITE(144374), t223401, uint32_t(4)); }); });
(void)({ const Value t223402 = P15_97268; ({ const Value t223403[] = {({ const Value t223404[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_4432, undefined, t223404, uint32_t(3)); }), TX(403)}; invoke(t223402, NM(202), SITE(144375), t223403, uint32_t(2)); }); });
(void)({ const Value t223405 = P15_97268; ({ const Value t223406[] = {({ const Value t223407[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_4432, undefined, t223407, uint32_t(3)); }), TX(2656), Value(0.9)}; invoke(t223405, NM(202), SITE(144376), t223406, uint32_t(3)); }); });
(void)({ const Value t223408 = P15_97268; ({ const Value t223409[] = {({ const Value t223410[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_4432, undefined, t223410, uint32_t(3)); }), TX(246), Value(0.75)}; invoke(t223408, NM(202), SITE(144377), t223409, uint32_t(3)); }); });
Value L5_97273 = TX(11479);
(void)({ const Value t223411 = P15_97268; ({ const Value t223412[] = {L5_97273, TX(246)}; invoke(t223411, NM(127), SITE(144378), t223412, uint32_t(2)); }); });
(void)({ const Value t223413 = P15_97268; ({ const Value t223414[] = {TX(11480), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t223413, NM(127), SITE(144379), t223414, uint32_t(2)); }); });
(void)({ const Value t223415 = P15_97268; ({ const Value t223416[] = {({ const Value t223417[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_4432, undefined, t223417, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t223415, NM(127), SITE(144380), t223416, uint32_t(2)); }); });
(void)({ const Value t223418 = P15_97268; ({ const Value t223419[] = {TX(216), ({ const Value t223420[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_4432, undefined, t223420, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t223418, NM(287), SITE(144381), t223419, uint32_t(3)); }); });
(void)({ const Value t223421 = P15_97268; ({ const Value t223422[] = {({ const Value t223423[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_4432, undefined, t223423, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t223421, NM(127), SITE(144382), t223422, uint32_t(2)); }); });
(void)({ const Value t223424 = P15_97268; ({ const Value t223425[] = {TX(9215), ({ const Value t223426[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_4432, undefined, t223426, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t223424, NM(287), SITE(144383), t223425, uint32_t(3)); }); });
(void)({ const Value t223427 = P15_97268; ({ const Value t223428[] = {TX(1999), ({ const Value t223429[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_4432, undefined, t223429, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t223427, NM(287), SITE(144384), t223428, uint32_t(3)); }); });
(void)({ const Value t223430 = P15_97268; ({ const Value t223431[] = {({ const Value t223432[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_4432, undefined, t223432, uint32_t(3)); }), TX(2656), Value(0.7)}; invoke(t223430, NM(127), SITE(144385), t223431, uint32_t(3)); }); });
(void)({ const Value t223433 = P15_97268; ({ const Value t223434[] = {TX(11481), Value(0.3), TX(2656), Value(0.6)}; invoke(t223433, NM(579), SITE(144386), t223434, uint32_t(4)); }); });
(void)({ const Value t223435 = P15_97268; ({ const Value t223436[] = {L5_97273, Value(0.5), TX(2629), Value(0.8)}; invoke(t223435, NM(579), SITE(144387), t223436, uint32_t(4)); }); });
Value S37_97274 = TX(11482);
(void)({ const Value t223437 = P15_97268; ({ const Value t223438[] = {S37_97274, TX(2634)}; invoke(t223437, NM(202), SITE(144388), t223438, uint32_t(2)); }); });
(void)({ const Value t223439 = P15_97268; ({ const Value t223440[] = {S37_97274, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t223439, NM(266), SITE(144389), t223440, uint32_t(4)); }); });
(void)({ const Value t223441 = P15_97268; ({ const Value t223442[] = {S37_97274, Value(0.4), TX(2629), Value(0.8)}; invoke(t223441, NM(204), SITE(144390), t223442, uint32_t(4)); }); });
(void)({ const Value t223443 = P15_97268; ({ const Value t223444[] = {TX(11483), Value(0.4), TX(2629), Value(0.35)}; invoke(t223443, NM(204), SITE(144391), t223444, uint32_t(4)); }); });
Value A3_97275 = TX(11484); Value C7_97276 = TX(11485);
(void)({ const Value t223445 = P15_97268; ({ const Value t223446[] = {A3_97275, TX(246)}; invoke(t223445, NM(202), SITE(144392), t223446, uint32_t(2)); }); });
(void)({ const Value t223447 = P15_97268; ({ const Value t223448[] = {C7_97276, TX(246)}; invoke(t223447, NM(127), SITE(144393), t223448, uint32_t(2)); }); });
for (Walk t223449(listed({Value(30.4), Value(33.4), Value(36.4)})); t223449.next();) { Value y_97279 = t223449.now();
{
(void)({ const Value t223450 = P15_97268; ({ const Value t223451[] = {glue({TX(11486), y_97279, TX(11487)}), Value(0.7), TX(2656), Value(0.5)}; invoke(t223450, NM(204), SITE(144394), t223451, uint32_t(4)); }); });
(void)({ const Value t223452 = P15_97268; ({ const Value t223453[] = {glue({TX(11488), y_97279, TX(11489), y_97279}), Value(0.7), TX(2656), Value(0.5)}; invoke(t223452, NM(579), SITE(144395), t223453, uint32_t(4)); }); });
}
}
(void)({ const Value t223454 = P15_97268; ({ const Value t223455[] = {A3_97275, Value(0.45), TX(2629), Value(0.7)}; invoke(t223454, NM(204), SITE(144396), t223455, uint32_t(4)); }); });
(void)({ const Value t223456 = P15_97268; ({ const Value t223457[] = {C7_97276, Value(0.45), TX(2629), Value(0.7)}; invoke(t223456, NM(579), SITE(144397), t223457, uint32_t(4)); }); });
(void)({ const Value t223458 = P15_97268; ({ const Value t223459[] = {({ const Value t223460[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box8_4433, undefined, t223460, uint32_t(5)); }), TX(246)}; invoke(t223458, NM(202), SITE(144398), t223459, uint32_t(2)); }); });
(void)({ const Value t223461 = P15_97268; ({ const Value t223462[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t223461, NM(670), SITE(144399), t223462, uint32_t(4)); }); });
Value U2_97277 = ({ const Value t223463[] = {TX(11490)}; call(G.sym_4430, undefined, t223463, uint32_t(1)); });
(void)({ const Value t223464 = P15_97268; ({ const Value t223465[] = {U2_97277, TX(2634)}; invoke(t223464, NM(202), SITE(144400), t223465, uint32_t(2)); }); });
(void)({ const Value t223466 = P15_97268; ({ const Value t223467[] = {U2_97277, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t223466, NM(266), SITE(144401), t223467, uint32_t(4)); }); });
(void)({ const Value t223468 = P15_97268; ({ const Value t223469[] = {TX(11491), TX(246)}; invoke(t223468, NM(202), SITE(144402), t223469, uint32_t(2)); }); });
(void)({ const Value t223470 = P15_97268; ({ const Value t223471[] = {TX(11492), Value(0.4), TX(2629), Value(0.5)}; invoke(t223470, NM(579), SITE(144403), t223471, uint32_t(4)); }); });
return undefined;
}
// dash 132786
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97281 = c[0]; 
(void)({ const Value t223480 = P15_97281; ({ const Value t223481[] = {TX(11497), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t223480, NM(202), SITE(144408), t223481, uint32_t(2)); }); });
(void)({ const Value t223482 = P15_97281; ({ const Value t223483[] = {TX(11498), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t223482, NM(266), SITE(144409), t223483, uint32_t(4)); }); });
(void)({ const Value t223484 = P15_97281; ({ const Value t223485[] = {TX(11499), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t223484, NM(202), SITE(144410), t223485, uint32_t(2)); }); });
(void)({ const Value t223486 = P15_97281; ({ const Value t223487[] = {TX(11500), Value(0.6), TX(246), Value(0.7)}; invoke(t223486, NM(204), SITE(144411), t223487, uint32_t(4)); }); });
(void)({ const Value t223488 = P15_97281; ({ const Value t223489[] = {TX(11501), TX(246)}; invoke(t223488, NM(202), SITE(144412), t223489, uint32_t(2)); }); });
(void)({ const Value t223490 = P15_97281; ({ const Value t223491[] = {TX(11502), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t223490, NM(204), SITE(144413), t223491, uint32_t(4)); }); });
(void)({ const Value t223492[] = {P15_97281, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_4459, undefined, t223492, uint32_t(6)); });
(void)({ const Value t223493[] = {P15_97281, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4459, undefined, t223493, uint32_t(6)); });
(void)({ const Value t223494[] = {P15_97281, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4459, undefined, t223494, uint32_t(6)); });
for (Walk t223495(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t223495.next();) { Value x_97282 = t223495.now();
(void)({ const Value t223496 = P15_97281; ({ const Value t223497[] = {({ const Value t223498[] = {x_97282, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box8_4433, undefined, t223498, uint32_t(5)); }), TX(246), Value(0.75)}; invoke(t223496, NM(202), SITE(144414), t223497, uint32_t(3)); }); });
}
(void)({ const Value t223499 = P15_97281; ({ const Value t223500[] = {TX(11503), TX(46)}; invoke(t223499, NM(202), SITE(144415), t223500, uint32_t(2)); }); });
(void)({ const Value t223501 = P15_97281; ({ const Value t223502[] = {TX(11504), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t223501, NM(202), SITE(144416), t223502, uint32_t(2)); }); });
(void)({ const Value t223503 = P15_97281; ({ const Value t223504[] = {({ const Value t223505[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box8_4433, undefined, t223505, uint32_t(5)); }), TX(246)}; invoke(t223503, NM(202), SITE(144417), t223504, uint32_t(2)); }); });
(void)({ const Value t223506 = P15_97281; ({ const Value t223507[] = {({ const Value t223508[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box8_4433, undefined, t223508, uint32_t(5)); }), TX(246)}; invoke(t223506, NM(202), SITE(144418), t223507, uint32_t(2)); }); });
(void)({ const Value t223509 = P15_97281; ({ const Value t223510[] = {({ const Value t223511[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box8_4433, undefined, t223511, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t223509, NM(202), SITE(144419), t223510, uint32_t(2)); }); });
(void)({ const Value t223512 = P15_97281; ({ const Value t223513[] = {({ const Value t223514[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box8_4433, undefined, t223514, uint32_t(5)); }), TX(246)}; invoke(t223512, NM(202), SITE(144420), t223513, uint32_t(2)); }); });
(void)({ const Value t223515 = P15_97281; ({ const Value t223516[] = {({ const Value t223517[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box8_4433, undefined, t223517, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t223515, NM(202), SITE(144421), t223516, uint32_t(2)); }); });
(void)({ const Value t223518 = P15_97281; ({ const Value t223519[] = {TX(11505), Value(0.5), TX(246), Value(0.5)}; invoke(t223518, NM(204), SITE(144422), t223519, uint32_t(4)); }); });
(void)({ const Value t223520[] = {P15_97281, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4459, undefined, t223520, uint32_t(6)); });
(void)({ const Value t223521 = P15_97281; ({ const Value t223522[] = {TX(11506), Value(0.4), TX(246), Value(0.5)}; invoke(t223521, NM(204), SITE(144423), t223522, uint32_t(4)); }); });
(void)({ const Value t223523 = P15_97281; ({ const Value t223524[] = {({ const Value t223525[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box8_4433, undefined, t223525, uint32_t(5)); }), TX(246), Value(0.6)}; invoke(t223523, NM(202), SITE(144424), t223524, uint32_t(3)); }); });
(void)({ const Value t223526[] = {P15_97281, Value(51.0), Value(20.0)}; call(G.mirror7_4438, undefined, t223526, uint32_t(3)); });
return undefined;
}
// bonnet 133113
Value w16447(const Call& c) { (void)c;     Value P15_97338 = c[0]; 
Value N9_97339 = TX(11627);
(void)({ const Value t224061 = P15_97338; ({ const Value t224062[] = {N9_97339, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t224061, NM(266), SITE(144636), t224062, uint32_t(4)); }); });
(void)({ const Value t224063 = P15_97338; ({ const Value t224064[] = {TX(11628), Value(0.4), TX(2629), Value(0.6)}; invoke(t224063, NM(204), SITE(144637), t224064, uint32_t(4)); }); });
(void)({ const Value t224065 = P15_97338; ({ const Value t224066[] = {TX(11629), Value(0.6), TX(371), Value(0.45)}; invoke(t224065, NM(204), SITE(144638), t224066, uint32_t(4)); }); });
(void)({ const Value t224067 = P15_97338; ({ const Value t224068[] = {TX(11630), Value(0.4), TX(2629), Value(0.55)}; invoke(t224067, NM(204), SITE(144639), t224068, uint32_t(4)); }); });
(void)({ const Value t224069 = P15_97338; ({ const Value t224070[] = {TX(11631), Value(0.8), TX(2672), Value(0.9)}; invoke(t224069, NM(204), SITE(144640), t224070, uint32_t(4)); }); });
(void)({ const Value t224071 = P15_97338; ({ const Value t224072[] = {TX(11632), Value(0.8), TX(2672), Value(0.9)}; invoke(t224071, NM(204), SITE(144641), t224072, uint32_t(4)); }); });
return undefined;
}
// front 137078
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98422 = c[0]; 
Value D10_98423 = ({ const Value t230871[] = {G.F43_4515}; call(G.sym_4430, undefined, t230871, uint32_t(1)); });
(void)({ const Value t230872 = P15_98422; ({ const Value t230873[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t230872, NM(754), SITE(147316), t230873, uint32_t(3)); }); });
(void)({ const Value t230874[] = {P15_98422, Value(126.0), Value(12.0), Value(18.0)}; call(G.under9_4436, undefined, t230874, uint32_t(4)); });
(void)({ const Value t230875 = P15_98422; ({ const Value t230876[] = {D10_98423}; invoke(t230875, NM(202), SITE(147317), t230876, uint32_t(1)); }); });
(void)({ const Value t230877[] = {P15_98422, D10_98423, Value(94.8), Value(14.0), Value(121.8)}; call(G.round12_4434, undefined, t230877, uint32_t(5)); });
(void)({ const Value t230878[] = {P15_98422, D10_98423, Value(24.0), Value(34.0), Value(48.0), TX(371), Value(0.1)}; call(G.band6_4435, undefined, t230878, uint32_t(7)); });
Value W9_98424 = TX(12988);
(void)({ const Value t230879[] = {P15_98422, W9_98424, TX(12989), Value(87.0), Value(117.0)}; call(G.pane7_4437, undefined, t230879, uint32_t(5)); });
(void)({ const Value t230880 = P15_98422; ({ const Value t230881[] = {TX(12990), Value(1.2), TX(246), Value(1.0)}; invoke(t230880, NM(204), SITE(147318), t230881, uint32_t(4)); }); });
(void)({ const Value t230882 = P15_98422; ({ const Value t230883[] = {W9_98424, Value(0.5), TX(2634), Value(0.9)}; invoke(t230882, NM(204), SITE(147319), t230883, uint32_t(4)); }); });
Value N9_98425 = TX(12991);
(void)({ const Value t230884 = P15_98422; ({ const Value t230885[] = {N9_98425, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.55)}), listed({Value(0.55), TX(293), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t230884, NM(266), SITE(147320), t230885, uint32_t(4)); }); });
(void)({ const Value t230886 = P15_98422; ({ const Value t230887[] = {TX(12992), Value(0.5), TX(2629), Value(0.75)}; invoke(t230886, NM(579), SITE(147321), t230887, uint32_t(4)); }); });
(void)({ const Value t230888 = P15_98422; ({ const Value t230889[] = {TX(12993), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.05)})})}; invoke(t230888, NM(1923), SITE(147322), t230889, uint32_t(4)); }); });
Value V5_98426 = TX(12994);
(void)({ const Value t230890 = P15_98422; ({ const Value t230891[] = {V5_98426, TX(246)}; invoke(t230890, NM(127), SITE(147323), t230891, uint32_t(2)); }); });
{ double x_98430 = 26.0;
for (; (x_98430 < 43.0); (void)(x_98430 = (x_98430 + 1.8))) {
(void)({ const Value t230893 = P15_98422; ({ const Value t230894[] = {glue({TX(264), Value(x_98430), TX(12995), Value(x_98430), TX(12996)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t230893, NM(579), SITE(147324), t230894, uint32_t(4)); }); });
} }
(void)({ const Value t230895 = P15_98422; ({ const Value t230896[] = {V5_98426, Value(0.45), TX(2629), Value(0.8)}; invoke(t230895, NM(579), SITE(147325), t230896, uint32_t(4)); }); });
(void)({ const Value t230897 = P15_98422; ({ const Value t230898[] = {TX(12997), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t230897, NM(1923), SITE(147326), t230898, uint32_t(4)); }); });
(void)({ const Value t230899 = P15_98422; ({ const Value t230900[] = {TX(12998), TX(246)}; invoke(t230899, NM(202), SITE(147327), t230900, uint32_t(2)); }); });
(void)({ const Value t230901 = P15_98422; ({ const Value t230902[] = {TX(12999), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.34)})})}; invoke(t230901, NM(266), SITE(147328), t230902, uint32_t(4)); }); });
(void)({ const Value t230903 = P15_98422; ({ const Value t230904[] = {({ const Value t230905[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4432, undefined, t230905, uint32_t(4)); }), TX(378)}; invoke(t230903, NM(202), SITE(147329), t230904, uint32_t(2)); }); });
(void)({ const Value t230906 = P15_98422; ({ const Value t230907[] = {({ const Value t230908[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_4432, undefined, t230908, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t230906, NM(202), SITE(147330), t230907, uint32_t(2)); }); });
(void)({ const Value t230909 = P15_98422; ({ const Value t230910[] = {({ const Value t230911[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_4432, undefined, t230911, uint32_t(4)); }), TX(378)}; invoke(t230909, NM(202), SITE(147331), t230910, uint32_t(2)); }); });
(void)({ const Value t230912 = P15_98422; ({ const Value t230913[] = {({ const Value t230914[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4432, undefined, t230914, uint32_t(4)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t230912, NM(204), SITE(147332), t230913, uint32_t(4)); }); });
Value L5_98427 = TX(13000);
(void)({ const Value t230915 = P15_98422; ({ const Value t230916[] = {L5_98427, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t230915, NM(127), SITE(147333), t230916, uint32_t(2)); }); });
(void)({ const Value t230917 = P15_98422; ({ const Value t230918[] = {L5_98427, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t230917, NM(1923), SITE(147334), t230918, uint32_t(4)); }); });
(void)({ const Value t230919 = P15_98422; ({ const Value t230920[] = {({ const Value t230921[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_4432, undefined, t230921, uint32_t(3)); }), TX(246)}; invoke(t230919, NM(127), SITE(147335), t230920, uint32_t(2)); }); });
(void)({ const Value t230922 = P15_98422; ({ const Value t230923[] = {({ const Value t230924[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_4432, undefined, t230924, uint32_t(3)); }), TX(378)}; invoke(t230922, NM(127), SITE(147336), t230923, uint32_t(2)); }); });
(void)({ const Value t230925 = P15_98422; ({ const Value t230926[] = {TX(216), ({ const Value t230927[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_4432, undefined, t230927, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t230925, NM(287), SITE(147337), t230926, uint32_t(3)); }); });
(void)({ const Value t230928 = P15_98422; ({ const Value t230929[] = {({ const Value t230930[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_4432, undefined, t230930, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t230928, NM(127), SITE(147338), t230929, uint32_t(3)); }); });
(void)({ const Value t230931 = P15_98422; ({ const Value t230932[] = {TX(13001), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t230931, NM(127), SITE(147339), t230932, uint32_t(2)); }); });
(void)({ const Value t230933 = P15_98422; ({ const Value t230934[] = {TX(1999), TX(13002), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t230933, NM(287), SITE(147340), t230934, uint32_t(3)); }); });
(void)({ const Value t230935 = P15_98422; ({ const Value t230936[] = {TX(9215), TX(13003), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t230935, NM(287), SITE(147341), t230936, uint32_t(3)); }); });
(void)({ const Value t230937 = P15_98422; ({ const Value t230938[] = {L5_98427, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(0.6), TX(267), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t230937, NM(1923), SITE(147342), t230938, uint32_t(4)); }); });
(void)({ const Value t230939 = P15_98422; ({ const Value t230940[] = {L5_98427, Value(0.5), TX(2629), Value(0.85)}; invoke(t230939, NM(579), SITE(147343), t230940, uint32_t(4)); }); });
Value O2_98428 = TX(13004);
(void)({ const Value t230941 = P15_98422; ({ const Value t230942[] = {TX(13005), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.4), TX(371), Value(0.04)}), listed({Value(1.0), TX(371), Value(0.14)})})}; invoke(t230941, NM(1923), SITE(147344), t230942, uint32_t(4)); }); });
(void)({ const Value t230943 = P15_98422; ({ const Value t230944[] = {O2_98428, TX(246)}; invoke(t230943, NM(127), SITE(147345), t230944, uint32_t(2)); }); });
(void)({ const Value t230945[] = {P15_98422, O2_98428, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4516, undefined, t230945, uint32_t(10)); });
(void)({ const Value t230946[] = {P15_98422, TX(13006), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4516, undefined, t230946, uint32_t(10)); });
(void)({ const Value t230947 = P15_98422; ({ const Value t230948[] = {O2_98428, Value(0.55), TX(2629), Value(0.8)}; invoke(t230947, NM(579), SITE(147346), t230948, uint32_t(4)); }); });
(void)({ const Value t230949 = P15_98422; ({ const Value t230950[] = {TX(13007), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t230949, NM(1923), SITE(147347), t230950, uint32_t(4)); }); });
Value G21_98429 = TX(13008);
(void)({ const Value t230951 = P15_98422; ({ const Value t230952[] = {G21_98429, TX(246)}; invoke(t230951, NM(202), SITE(147348), t230952, uint32_t(2)); }); });
(void)({ const Value t230953[] = {P15_98422, G21_98429, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_4516, undefined, t230953, uint32_t(10)); });
(void)({ const Value t230954 = P15_98422; ({ const Value t230955[] = {G21_98429, Value(0.55), TX(2629), Value(0.8)}; invoke(t230954, NM(204), SITE(147349), t230955, uint32_t(4)); }); });
(void)({ const Value t230956 = P15_98422; ({ const Value t230957[] = {TX(13009), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t230956, NM(202), SITE(147350), t230957, uint32_t(2)); }); });
(void)({ const Value t230958 = P15_98422; ({ const Value t230959[] = {TX(13010), Value(0.4), TX(246), Value(0.8)}; invoke(t230958, NM(204), SITE(147351), t230959, uint32_t(4)); }); });
(void)({ const Value t230960 = P15_98422; ({ const Value t230961[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t230960, NM(670), SITE(147352), t230961, uint32_t(4)); }); });
return undefined;
}
// front 137653
Value w16634(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98537 = c[0]; 
(void)({ const Value t231936 = P15_98537; ({ const Value t231937[] = {({ const Value t231938[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box7_4384, undefined, t231938, uint32_t(4)); }), TX(246)}; invoke(t231936, NM(202), SITE(147687), t231937, uint32_t(2)); }); });
(void)({ const Value t231939 = P15_98537; ({ const Value t231940[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t231939, NM(754), SITE(147688), t231940, uint32_t(3)); }); });
(void)({ const Value t231941 = P15_98537; ({ const Value t231942[] = {({ const Value t231943[] = {G.E55f_4524}; call(G.half2_4379, undefined, t231943, uint32_t(1)); })}; invoke(t231941, NM(202), SITE(147689), t231942, uint32_t(1)); }); });
(void)({ const Value t231944 = P15_98537; ({ const Value t231945[] = {({ const Value t231946[] = {G.E55f_4524}; call(G.half2_4379, undefined, t231946, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(1.0), TX(1913), Value(0.08)})})}; invoke(t231944, NM(266), SITE(147690), t231945, uint32_t(4)); }); });
(void)({ const Value t231947[] = {P15_98537, get(get(P15_98537, NM(143), SITE(147691)), NM(652), SITE(147692)), Value(function(w16635, "", 0, {P15_98537}, 2))}; call(G.dress7_4389, undefined, t231947, uint32_t(3)); });
if (truthy(({ const Value t231948[] = {P15_98537}; call(G.LIT4_4394, undefined, t231948, uint32_t(1)); }))) {
{
(void)({ const Value t231949 = P15_98537; ({ const Value t231950[] = {({ const Value t231951[] = {TX(13199)}; call(G.shut_4381, undefined, t231951, uint32_t(1)); }), TX(246)}; invoke(t231949, NM(127), SITE(147693), t231950, uint32_t(2)); }); });
(void)({ const Value t231952[] = {P15_98537, get(get(P15_98537, NM(143), SITE(147694)), NM(652), SITE(147695)), Value(function(w16636, "", 0, {P15_98537}, 2))}; call(G.dress7_4389, undefined, t231952, uint32_t(3)); });
(void)({ const Value t231953 = P15_98537; ({ const Value t231954[] = {TX(216), ({ const Value t231955[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box7_4384, undefined, t231955, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t231953, NM(287), SITE(147696), t231954, uint32_t(3)); }); });
(void)({ const Value t231956 = P15_98537; ({ const Value t231957[] = {({ const Value t231958[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box7_4384, undefined, t231958, uint32_t(5)); }), Value(0.8), TX(2656), Value(0.9)}; invoke(t231956, NM(579), SITE(147697), t231957, uint32_t(4)); }); });
}
} else {
(void)({ Value t231960; t231960 = ({ const Value t231961 = get(get(P15_98537, NM(143), SITE(147698)), NM(516), SITE(147699)); if (t231961.none()) goto L231959; ({ const Value t231962[] = {made(SHAPE(2254), {TX(216), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t231961, NM(2), SITE(147700), t231962, uint32_t(1)); }); }); L231959: t231960; });
}
(void)({ const Value t231963 = P15_98537; ({ const Value t231964[] = {({ const Value t231965[] = {TX(13200)}; call(G.half2_4379, undefined, t231965, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t231963, NM(202), SITE(147701), t231964, uint32_t(2)); }); });
for (Walk t231966(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t231966.next();) { Value y_98538 = t231966.now();
(void)({ const Value t231967 = P15_98537; ({ const Value t231968[] = {glue({TX(13201), y_98538, TX(13202)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t231967, NM(204), SITE(147702), t231968, uint32_t(4)); }); });
}
(void)({ const Value t231969[] = {P15_98537, get(get(P15_98537, NM(143), SITE(147703)), NM(652), SITE(147704)), Value(function(w16637, "", 0, {P15_98537}, 2))}; call(G.dress7_4389, undefined, t231969, uint32_t(3)); });
(void)({ const Value t231970 = P15_98537; ({ const Value t231971[] = {TX(1999), ({ const Value t231972[] = {TX(13203)}; call(G.shut_4381, undefined, t231972, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t231970, NM(287), SITE(147705), t231971, uint32_t(3)); }); });
(void)({ const Value t231973 = P15_98537; ({ const Value t231974[] = {({ const Value t231975[] = {TX(13203)}; call(G.shut_4381, undefined, t231975, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t231973, NM(1923), SITE(147706), t231974, uint32_t(4)); }); });
(void)({ const Value t231976 = P15_98537; ({ const Value t231977[] = {({ const Value t231978[] = {TX(13204)}; call(G.run4_4382, undefined, t231978, uint32_t(1)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t231976, NM(579), SITE(147707), t231977, uint32_t(4)); }); });
(void)({ const Value t231979 = P15_98537; ({ const Value t231980[] = {({ const Value t231981[] = {TX(13205)}; call(G.half2_4379, undefined, t231981, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(246)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t231979, NM(266), SITE(147708), t231980, uint32_t(4)); }); });
(void)({ const Value t231982[] = {P15_98537, get(get(P15_98537, NM(143), SITE(147709)), NM(652), SITE(147710)), Value(function(w16638, "", 0, {P15_98537}, 2))}; call(G.dress7_4389, undefined, t231982, uint32_t(3)); });
(void)({ const Value t231983 = P15_98537; ({ const Value t231984[] = {({ const Value t231985[] = {TX(13206)}; call(G.half2_4379, undefined, t231985, uint32_t(1)); }), TX(246)}; invoke(t231983, NM(202), SITE(147711), t231984, uint32_t(2)); }); });
for (Walk t231986(listed({Value(47.2), Value(49.8), Value(52.4)})); t231986.next();) { Value y_98541 = t231986.now();
(void)({ const Value t231987 = P15_98537; ({ const Value t231988[] = {glue({TX(11476), y_98541, TX(13207)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t231987, NM(204), SITE(147712), t231988, uint32_t(4)); }); });
}
(void)({ const Value t231989 = P15_98537; ({ const Value t231990[] = {TX(1999), ({ const Value t231991[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box7_4384, undefined, t231991, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t231989, NM(287), SITE(147713), t231990, uint32_t(3)); }); });
(void)({ const Value t231992 = P15_98537; ({ const Value t231993[] = {({ const Value t231994[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box7_4384, undefined, t231994, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t231992, NM(1923), SITE(147714), t231993, uint32_t(4)); }); });
(void)({ const Value t231995 = P15_98537; ({ const Value t231996[] = {({ const Value t231997[] = {TX(13206)}; call(G.half2_4379, undefined, t231997, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t231995, NM(204), SITE(147715), t231996, uint32_t(4)); }); });
(void)({ const Value t231998 = P15_98537; ({ const Value t231999[] = {({ const Value t232000[] = {TX(13208)}; call(G.half2_4379, undefined, t232000, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(0.7), TX(293), Value(0.08)}), listed({Value(1.0), TX(293), Value(0.24)})})}; invoke(t231998, NM(266), SITE(147716), t231999, uint32_t(4)); }); });
(void)({ const Value t232001 = P15_98537; ({ const Value t232002[] = {({ const Value t232003[] = {TX(13209)}; call(G.half2_4379, undefined, t232003, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t232001, NM(202), SITE(147717), t232002, uint32_t(3)); }); });
for (Walk t232004(listed({Value((-43.0)), Value(43.0)})); t232004.next();) { Value x_98542 = t232004.now();
{
(void)({ const Value t232005 = P15_98537; ({ const Value t232006[] = {({ const Value t232007[] = {Value((num(x_98542) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box7_4384, undefined, t232007, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t232005, NM(202), SITE(147718), t232006, uint32_t(2)); }); });
(void)({ const Value t232008 = P15_98537; ({ const Value t232009[] = {({ const Value t232010[] = {Value((num(x_98542) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box7_4384, undefined, t232010, uint32_t(5)); }), Value(0.4), TX(2656), Value(0.5)}; invoke(t232008, NM(204), SITE(147719), t232009, uint32_t(4)); }); });
}
}
(void)({ const Value t232011 = P15_98537; ({ const Value t232012[] = {({ const Value t232013[] = {TX(13210)}; call(G.half2_4379, undefined, t232013, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t232011, NM(266), SITE(147720), t232012, uint32_t(4)); }); });
(void)({ const Value t232014 = P15_98537; ({ const Value t232015[] = {({ const Value t232016[] = {TX(13211)}; call(G.arch2_4380, undefined, t232016, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t232014, NM(204), SITE(147721), t232015, uint32_t(4)); }); });
(void)({ const Value t232017 = P15_98537; ({ const Value t232018[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t232017, NM(670), SITE(147722), t232018, uint32_t(4)); }); });
(void)({ const Value t232019 = P15_98537; ({ const Value t232020[] = {({ const Value t232021[] = {TX(13212)}; call(G.run4_4382, undefined, t232021, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t232019, NM(579), SITE(147723), t232020, uint32_t(4)); }); });
return undefined;
}
// function 137658
Value w16635(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_98537 = c.fn->held_()[0];   
(void)({ const Value t232022[] = {P15_98537, G.T55f_4526, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_4386, undefined, t232022, uint32_t(6)); });
(void)({ const Value t232023[] = {P15_98537, ({ const Value t232024[] = {TX(13213)}; call(G.half2_4379, undefined, t232024, uint32_t(1)); }), ({ const Value t232025[] = {TX(13214)}; call(G.half2_4379, undefined, t232025, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4388, undefined, t232023, uint32_t(5)); });
(void)({ const Value t232026 = P15_98537; ({ const Value t232027[] = {({ const Value t232028[] = {TX(13215)}; call(G.run4_4382, undefined, t232028, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t232026, NM(204), SITE(147724), t232027, uint32_t(4)); }); });
(void)({ const Value t232029 = P15_98537; ({ const Value t232030[] = {({ const Value t232031[] = {TX(13216)}; call(G.run4_4382, undefined, t232031, uint32_t(1)); }), Value(1.0), TX(246), Value(0.95)}; invoke(t232029, NM(204), SITE(147725), t232030, uint32_t(4)); }); });
(void)({ const Value t232032 = P15_98537; ({ const Value t232033[] = {({ const Value t232034[] = {TX(13217)}; call(G.half2_4379, undefined, t232034, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(0.5), TX(293), Value(0.24)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t232032, NM(266), SITE(147726), t232033, uint32_t(4)); }); });
(void)({ const Value t232035 = P15_98537; ({ const Value t232036[] = {({ const Value t232037[] = {TX(13218)}; call(G.run4_4382, undefined, t232037, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.75)}; invoke(t232035, NM(579), SITE(147727), t232036, uint32_t(4)); }); });
(void)({ const Value t232038 = P15_98537; ({ const Value t232039[] = {({ const Value t232040[] = {TX(13219)}; call(G.shut_4381, undefined, t232040, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.36)})})}; invoke(t232038, NM(1923), SITE(147728), t232039, uint32_t(4)); }); });
(void)({ const Value t232041 = P15_98537; ({ const Value t232042[] = {({ const Value t232043[] = {TX(13220)}; call(G.run4_4382, undefined, t232043, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.75)}; invoke(t232041, NM(579), SITE(147729), t232042, uint32_t(4)); }); });
(void)({ const Value t232044 = P15_98537; ({ const Value t232045[] = {({ const Value t232046[] = {TX(13221)}; call(G.half2_4379, undefined, t232046, uint32_t(1)); }), TX(2629), Value(0.55)}; invoke(t232044, NM(202), SITE(147730), t232045, uint32_t(3)); }); });
return undefined;
}
// function 137671
Value w16636(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_98537 = c.fn->held_()[0];   
return ({ const Value t232047 = P15_98537; ({ const Value t232048[] = {({ const Value t232049[] = {TX(13222)}; call(G.shut_4381, undefined, t232049, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t232047, NM(1923), SITE(147731), t232048, uint32_t(4)); }); });
}
// front 138786
Value w16681(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98796 = c[0]; 
(void)({ const Value t234162 = P15_98796; ({ const Value t234163[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t234162, NM(754), SITE(148464), t234163, uint32_t(3)); }); });
if (!truthy(get(get(P15_98796, NM(143), SITE(148465)), NM(1147), SITE(148466)))) {
{
Value W9_98805 = TX(13601);
(void)({ const Value t234164 = P15_98796; ({ const Value t234165[] = {W9_98805, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234164, NM(202), SITE(148467), t234165, uint32_t(2)); }); });
(void)({ const Value t234166 = P15_98796; ({ const Value t234167[] = {W9_98805, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t234166, NM(266), SITE(148468), t234167, uint32_t(4)); }); });
(void)({ const Value t234168 = P15_98796; ({ const Value t234169[] = {TX(13600), TX(403)}; invoke(t234168, NM(127), SITE(148469), t234169, uint32_t(2)); }); });
}
}
Value H6_98797 = ({ const Value t234170[] = {TX(13602)}; call(G.half2_4379, undefined, t234170, uint32_t(1)); });
(void)({ const Value t234171 = P15_98796; ({ const Value t234172[] = {H6_98797, TX(403)}; invoke(t234171, NM(202), SITE(148470), t234172, uint32_t(2)); }); });
(void)({ const Value t234173 = P15_98796; ({ const Value t234174[] = {H6_98797, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.6), TX(246), Value(0.14)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t234173, NM(266), SITE(148471), t234174, uint32_t(4)); }); });
Value B13_98798 = ({ const Value t234175[] = {TX(13603)}; call(G.half2_4379, undefined, t234175, uint32_t(1)); });
(void)({ const Value t234176 = P15_98796; ({ const Value t234177[] = {B13_98798, TX(403)}; invoke(t234176, NM(202), SITE(148472), t234177, uint32_t(2)); }); });
(void)({ const Value t234178 = P15_98796; ({ const Value t234179[] = {B13_98798, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.14), TX(246), Value(0.08)}), listed({Value(0.3), TX(267), Value(0.1)}), listed({Value(0.46), TX(267), Value(0.02)}), listed({Value(0.6), TX(267), Value(0.2)}), listed({Value(0.64), TX(246), Value(0.1)}), listed({Value(0.8), TX(246), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.36)})})}; invoke(t234178, NM(266), SITE(148473), t234179, uint32_t(4)); }); });
(void)({ const Value t234180 = P15_98796; ({ const Value t234181[] = {B13_98798, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(246), Value(0.32)}), listed({Value(0.06), TX(246), Value(0.06)}), listed({Value(0.16), TX(267), Value(0.16)}), listed({Value(0.27), TX(246), Value(0.1)}), listed({Value(0.5), TX(267), Value(0.06)}), listed({Value(0.73), TX(246), Value(0.1)}), listed({Value(0.84), TX(267), Value(0.16)}), listed({Value(0.94), TX(246), Value(0.06)}), listed({Value(1.0), TX(246), Value(0.32)})})}; invoke(t234180, NM(1922), SITE(148474), t234181, uint32_t(4)); }); });
for (Walk t234182(listed({Value(1.0), Value((-1.0))})); t234182.next();) { Value s2_98806 = t234182.now();
(void)({ const Value t234183 = P15_98796; ({ const Value t234184[] = {({ const Value t234185[] = {glue({Value((num(s2_98806) * 58.0)), TX(13604), Value((num(s2_98806) * 64.0)), TX(13605), Value((num(s2_98806) * 58.0)), TX(13606), Value((num(s2_98806) * 50.0)), TX(13607), Value((num(s2_98806) * 43.0)), TX(13607), Value((num(s2_98806) * 48.0)), TX(13538)})}; call(G.shut_4381, undefined, t234185, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(246), Value(0.02)}), listed({Value(0.6), TX(246), Value(0.13)}), listed({Value(1.0), TX(246), Value(0.24)})})}; invoke(t234183, NM(266), SITE(148475), t234184, uint32_t(4)); }); });
}
(void)({ const Value t234186 = P15_98796; ({ const Value t234187[] = {({ const Value t234188[] = {TX(13608)}; call(G.run4_4382, undefined, t234188, uint32_t(1)); }), Value(0.45), TX(246), Value(0.45)}; invoke(t234186, NM(204), SITE(148476), t234187, uint32_t(4)); }); });
Value n3_98799 = ({ const Value t234189[] = {TX(13609)}; call(G.shut_4381, undefined, t234189, uint32_t(1)); });
(void)({ const Value t234190 = P15_98796; ({ const Value t234191[] = {n3_98799, TX(371)}; invoke(t234190, NM(202), SITE(148477), t234191, uint32_t(2)); }); });
(void)({ const Value t234192 = P15_98796; ({ const Value t234193[] = {n3_98799, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(267), Value(0.25)}), listed({Value(0.4), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.85)})})}; invoke(t234192, NM(266), SITE(148478), t234193, uint32_t(4)); }); });
Value F7_98800 = ({ const Value t234194[] = {TX(13610)}; call(G.half2_4379, undefined, t234194, uint32_t(1)); }); Value g_98801 = ({ const Value t234195[] = {TX(13611)}; call(G.half2_4379, undefined, t234195, uint32_t(1)); });
(void)({ const Value t234196[] = {P15_98796, F7_98800, g_98801, Value(66.0), Value(96.0)}; call(G.pane6_4388, undefined, t234196, uint32_t(5)); });
(void)({ const Value t234197 = P15_98796; ({ const Value t234198[] = {({ const Value t234199[] = {TX(13612)}; call(G.shut_4381, undefined, t234199, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(267), Value(0.03)}), listed({Value(1.0), TX(267), Value(0.13)})})}; invoke(t234197, NM(266), SITE(148479), t234198, uint32_t(4)); }); });
(void)({ const Value t234200 = P15_98796; ({ const Value t234201[] = {({ const Value t234202[] = {TX(13613)}; call(G.run4_4382, undefined, t234202, uint32_t(1)); }), Value(1.1), TX(246), Value(0.95)}; invoke(t234200, NM(204), SITE(148480), t234201, uint32_t(4)); }); });
(void)({ const Value t234203 = P15_98796; ({ const Value t234204[] = {({ const Value t234205[] = {TX(13614)}; call(G.run4_4382, undefined, t234205, uint32_t(1)); }), Value(0.3), TX(2656), Value(0.5)}; invoke(t234203, NM(204), SITE(148481), t234204, uint32_t(4)); }); });
{ double i_98807 = 0.0;
for (; (i_98807 < 5.0); (i_98807 = (i_98807 + 1.0))) {
{
double y_98808 = (57.6 + (i_98807 * 1.75)); double a2_98809 = (66.0 + (i_98807 * 0.6)); double b_98810 = (92.0 - (i_98807 * 1.7));
(void)({ const Value t234207 = P15_98796; ({ const Value t234208[] = {glue({TX(264), Value(a2_98809), TX(1), Value(y_98808), TX(245), Value(b_98810), TX(1), Value((y_98808 - 0.5))}), Value(0.8), TX(246), Value(0.62)}; invoke(t234207, NM(579), SITE(148482), t234208, uint32_t(4)); }); });
(void)({ const Value t234209 = P15_98796; ({ const Value t234210[] = {glue({TX(264), Value(a2_98809), TX(1), Value((y_98808 + 0.55)), TX(245), Value(b_98810), TX(1), Value((y_98808 + 0.05))}), Value(0.3), TX(267), Value(0.45)}; invoke(t234209, NM(579), SITE(148483), t234210, uint32_t(4)); }); });
}
} }
Value L5_98802 = ({ const Value t234211[] = {TX(13615)}; call(G.shut_4381, undefined, t234211, uint32_t(1)); });
(void)({ const Value t234212 = P15_98796; ({ const Value t234213[] = {L5_98802, TX(403)}; invoke(t234212, NM(127), SITE(148484), t234213, uint32_t(2)); }); });
(void)({ const Value t234214 = P15_98796; ({ const Value t234215[] = {L5_98802, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(246), Value(0.12)}), listed({Value(0.5), TX(246), Value(0.34)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t234214, NM(1923), SITE(148485), t234215, uint32_t(4)); }); });
(void)({ const Value t234216 = P15_98796; ({ const Value t234217[] = {({ const Value t234218[] = {TX(13616)}; call(G.shut_4381, undefined, t234218, uint32_t(1)); }), TX(246), Value(0.16)}; invoke(t234216, NM(127), SITE(148486), t234217, uint32_t(3)); }); });
for (Walk t234219(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t234219.next();) { const Value t234220 = listOf(t234219.now()); Value r_98811 = element(t234220, 0.0); Value c2_98812 = element(t234220, 1.0);
(void)({ const Value t234221 = P15_98796; ({ const Value t234222[] = {({ const Value t234223[] = {Value(86.0), Value(43.0), r_98811}; call(G.ov4_4383, undefined, t234223, uint32_t(3)); }), c2_98812}; invoke(t234221, NM(127), SITE(148487), t234222, uint32_t(2)); }); });
}
(void)({ const Value t234224 = P15_98796; ({ const Value t234225[] = {TX(216), ({ const Value t234226[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_4383, undefined, t234226, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t234224, NM(287), SITE(148488), t234225, uint32_t(3)); }); });
(void)({ const Value t234227 = P15_98796; ({ const Value t234228[] = {({ const Value t234229[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_4383, undefined, t234229, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.35)})})}; invoke(t234227, NM(1923), SITE(148489), t234228, uint32_t(4)); }); });
(void)({ const Value t234230 = P15_98796; ({ const Value t234231[] = {TX(13617), Value(0.25), TX(2656), Value(0.5)}; invoke(t234230, NM(579), SITE(148490), t234231, uint32_t(4)); }); });
(void)({ const Value t234232 = P15_98796; ({ const Value t234233[] = {TX(1999), ({ const Value t234234[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_4383, undefined, t234234, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t234232, NM(287), SITE(148491), t234233, uint32_t(3)); }); });
(void)({ const Value t234235 = P15_98796; ({ const Value t234236[] = {({ const Value t234237[] = {TX(13618)}; call(G.shut_4381, undefined, t234237, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234235, NM(1923), SITE(148492), t234236, uint32_t(4)); }); });
(void)({ const Value t234238 = P15_98796; ({ const Value t234239[] = {({ const Value t234240[] = {TX(13619)}; call(G.shut_4381, undefined, t234240, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(267), Value(0.16)}), listed({Value(1.0), TX(267), Value(0.0)})})}; invoke(t234238, NM(1923), SITE(148493), t234239, uint32_t(4)); }); });
(void)({ const Value t234241 = P15_98796; ({ const Value t234242[] = {L5_98802, Value(0.5), TX(246), Value(0.7)}; invoke(t234241, NM(579), SITE(148494), t234242, uint32_t(4)); }); });
for (Walk t234243(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t234243.next();) { const Value t234244 = listOf(t234243.now()); Value x_98813 = element(t234244, 0.0); Value y_98814 = element(t234244, 1.0);
(void)({ const Value t234245 = P15_98796; ({ const Value t234246[] = {({ const Value t234247[] = {x_98813, y_98814, Value(0.5)}; call(G.ov4_4383, undefined, t234247, uint32_t(3)); }), TX(246), Value(0.8)}; invoke(t234245, NM(127), SITE(148495), t234246, uint32_t(3)); }); });
}
Value M7_98803 = ({ const Value t234248[] = {TX(13620)}; call(G.half2_4379, undefined, t234248, uint32_t(1)); });
(void)({ const Value t234249 = P15_98796; ({ const Value t234250[] = {M7_98803, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t234249, NM(202), SITE(148496), t234250, uint32_t(2)); }); });
(void)({ const Value t234251 = P15_98796; ({ const Value t234252[] = {M7_98803, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t234251, NM(266), SITE(148497), t234252, uint32_t(4)); }); });
(void)({ const Value t234253 = P15_98796; ({ const Value t234254[] = {TX(13621), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t234253, NM(579), SITE(148498), t234254, uint32_t(4)); }); });
(void)({ const Value t234255 = P15_98796; ({ const Value t234256[] = {({ const Value t234257[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box7_4384, undefined, t234257, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t234255, NM(202), SITE(148499), t234256, uint32_t(2)); }); });
(void)({ const Value t234258 = P15_98796; ({ const Value t234259[] = {({ const Value t234260[] = {TX(13622)}; call(G.half2_4379, undefined, t234260, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t234258, NM(204), SITE(148500), t234259, uint32_t(4)); }); });
Value S37_98804 = ({ const Value t234261[] = {TX(13623)}; call(G.half2_4379, undefined, t234261, uint32_t(1)); });
(void)({ const Value t234262 = P15_98796; ({ const Value t234263[] = {S37_98804, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t234262, NM(202), SITE(148501), t234263, uint32_t(2)); }); });
(void)({ const Value t234264 = P15_98796; ({ const Value t234265[] = {S37_98804, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.8), TX(267), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t234264, NM(266), SITE(148502), t234265, uint32_t(4)); }); });
return undefined;
}
// hole3 139163
Value w16698(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98939 = c[0]; Value pts3_98940 = c[1]; Value t234850 = c[2]; if (t234850.undef()) t234850 = Value(object()); Value o_98941 = t234850; 
Value d_98942 = glue({TX(264), ({ const Value t234853 = ({ const Value t234851 = pts3_98940; ({ const Value t234852[] = {Value(function(w16699, "", 1, {}, 2))}; invoke(t234851, NM(16), SITE(148718), t234852, uint32_t(1)); }); }); ({ const Value t234854[] = {TX(245)}; invoke(t234853, NM(17), SITE(148719), t234854, uint32_t(1)); }); }), TX(266)}); Value ys_98943 = ({ const Value t234855 = pts3_98940; ({ const Value t234856[] = {Value(function(w16700, "", 1, {}, 2))}; invoke(t234855, NM(16), SITE(148720), t234856, uint32_t(1)); }); }); double y02_98944 = num(({ const Value t234857 = global(NM(14), SITE(148721)); ({ Arr* t234858 = array(1); spread(t234858, ys_98943); const Value t234858r = invoke(t234857, NM(252), SITE(148722), t234858->a, uint32_t(t234858->n)); keep(t234858); t234858r; }); })); double y12_98945 = num(({ const Value t234859 = global(NM(14), SITE(148723)); ({ Arr* t234860 = array(1); spread(t234860, ys_98943); const Value t234860r = invoke(t234859, NM(251), SITE(148724), t234860->a, uint32_t(t234860->n)); keep(t234860); t234860r; }); })); bool both2_98946 = !truthy(get(o_98941, NM(802), SITE(148725))); Value rim4_98947 = (truthy(({ const Value t234861[] = {P15_98939}; call(G.pale_4554, undefined, t234861, uint32_t(1)); })) ? listed({TX(246), Value(0.2)}) : listed({TX(267), Value(0.19)})); Value L5_98948 = (both2_98946 ? TX(9218) : TX(2510));
(void)({ const Value t234862 = P15_98939; const Value t234863 = element(t234862, L5_98948); ({ Arr* t234864 = array(3); t234864->push(d_98942); t234864->push(({ const Value t234865 = get(o_98941, NM(3488), SITE(148726)); !t234865.none() ? t234865 : Value(1.7); })); spread(t234864, rim4_98947); const Value t234864r = call(t234863, t234862, t234864->a, uint32_t(t234864->n)); keep(t234864); t234864r; }); });
(void)({ const Value t234866 = P15_98939; const Value t234867 = element(t234866, (both2_98946 ? TX(11151) : TX(294))); ({ const Value t234868[] = {d_98942, Value(y02_98944), Value(y12_98945), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t234869 = get(o_98941, NM(367), SITE(148727)); !t234869.none() ? t234869 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1913), Value(1.0)})})}; call(t234867, t234866, t234868, uint32_t(4)); }); });
(void)({ const Value t234870 = P15_98939; const Value t234871 = element(t234870, L5_98948); ({ const Value t234872[] = {d_98942, Value(0.3), TX(2629), Value(0.7)}; call(t234871, t234870, t234872, uint32_t(4)); }); });


if (truthy(get(o_98941, NM(1016), SITE(148728)))) {
{
double w_98966 = (((y12_98945 - y02_98944) / num(get(o_98941, NM(1016), SITE(148729)))) * 0.46);
(void)f16702(get(o_98941, NM(1016), SITE(148730)), w_98966, TX(371), 1.0, 0.0, y02_98944, y12_98945, P15_98939, L5_98948, pts3_98940);
(void)f16702(get(o_98941, NM(1016), SITE(148731)), (w_98966 * 0.34), TX(293), 0.8, (w_98966 * 0.3), y02_98944, y12_98945, P15_98939, L5_98948, pts3_98940);
}
}
if (truthy(get(o_98941, NM(1356), SITE(148732)))) {
{
(void)f16702(Value(Jround(((y12_98945 - y02_98944) / num(get(o_98941, NM(1356), SITE(148733)))))), 0.3, TX(2655), 0.34, 0.0, y02_98944, y12_98945, P15_98939, L5_98948, pts3_98940);
Value xs_98967 = ({ const Value t234873 = pts3_98940; ({ const Value t234874[] = {Value(function(w16703, "", 1, {}, 2))}; invoke(t234873, NM(16), SITE(148734), t234874, uint32_t(1)); }); }); double x02_98968 = num(({ const Value t234875 = global(NM(14), SITE(148735)); ({ Arr* t234876 = array(1); spread(t234876, xs_98967); const Value t234876r = invoke(t234875, NM(252), SITE(148736), t234876->a, uint32_t(t234876->n)); keep(t234876); t234876r; }); })); double n3_98969 = Jround(({ double t234879 = (num(({ const Value t234877 = global(NM(14), SITE(148737)); ({ Arr* t234878 = array(1); spread(t234878, xs_98967); const Value t234878r = invoke(t234877, NM(251), SITE(148738), t234878->a, uint32_t(t234878->n)); keep(t234878); t234878r; }); })) - x02_98968); (t234879 / num(get(o_98941, NM(1356), SITE(148739)))); }));
{ double i_98971 = 1.0;
for (; (i_98971 < n3_98969); (i_98971 = (i_98971 + 1.0))) {
{
double x_98972 = (x02_98968 + ({ double t234881 = i_98971; (t234881 * num(get(o_98941, NM(1356), SITE(148740)))); }));
Value a2_98973 = null; Value b_98974 = null;
{ double y_98975 = (y02_98944 + 0.3);
for (; (y_98975 < y12_98945); (void)(y_98975 = (y_98975 + 0.6))) {
{
Value c2_98976 = f16701(y_98975, pts3_98940);
if (truthy(({ const Value t234884 = ({ const Value t234883 = c2_98976; !truthy(t234883) ? t234883 : Value(less(element(c2_98976, 0.0), Value(x_98972), 0)); }); !truthy(t234884) ? t234884 : Value(less(element(c2_98976, 1.0), Value(x_98972), 1)); }))) {
{
(void)({ Value t234885 = a2_98973; if (t234885.none()) { t234885 = Value(y_98975); a2_98973 = t234885; } t234885; });
(void)(b_98974 = Value(y_98975));
}
}
}
} }
if ((!equal(a2_98973, null) && ({ Value t234886 = b_98974; less(t234886, a2_98973, 1); }))) {
(void)({ const Value t234887 = P15_98939; const Value t234888 = element(t234887, L5_98948); ({ const Value t234889[] = {glue({TX(264), ({ const Value t234890[] = {Value(x_98972)}; call(G.N5_4549, undefined, t234890, uint32_t(1)); }), TX(1), ({ const Value t234891[] = {a2_98973}; call(G.N5_4549, undefined, t234891, uint32_t(1)); }), TX(245), ({ const Value t234892[] = {Value(x_98972)}; call(G.N5_4549, undefined, t234892, uint32_t(1)); }), TX(1), ({ const Value t234893[] = {b_98974}; call(G.N5_4549, undefined, t234893, uint32_t(1)); })}), Value(0.3), TX(2655), Value(0.34)}; call(t234888, t234887, t234889, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 139279
Value w16717(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99050 = c[0]; Value L5_99051 = c[1]; Value X_99052 = c[2]; 
const Value t235078 = listOf(({ const Value t235077[] = {P15_99050, L5_99051, X_99052, made(SHAPE(2286), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap2_4553, undefined, t235077, uint32_t(4)); })); Value x_99053 = element(t235078, 0.0); Value y_99054 = element(t235078, 1.0);
(void)({ const Value t235079[] = {P15_99050, ({ const Value t235080[] = {Value((num(x_99053) * 0.62)), Value(0.0), Value((num(x_99053) * 0.34)), Value((num(y_99054) - 6.0)), Value(8.0)}; call(G.between4_4564, undefined, t235080, uint32_t(5)); }), Value(0.0), y_99054, Value(0.08)}; call(G.raise_4556, undefined, t235079, uint32_t(5)); });
(void)({ const Value t235081[] = {P15_99050, ({ const Value t235082[] = {Value((num(x_99053) * 0.62)), Value(0.0), Value((num(x_99053) * 0.34)), Value((num(y_99054) - 6.0)), Value(8.0)}; call(G.two8_4562, undefined, t235082, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_4555, undefined, t235081, uint32_t(4)); });
(void)({ const Value t235083[] = {P15_99050, Value((num(x_99053) * 0.4)), Value(12.0)}; call(G.jets_4561, undefined, t235083, uint32_t(3)); });
return undefined;
}
// at18 139515
Value f16747(Value l_99215, Value X_99211, Value L5_99210) { 
return add(add(TX(264), ({ const Value t235490 = ({ const Value t235488 = l_99215; ({ const Value t235489[] = {Value(function(w16748, "", 1, {X_99211, L5_99210}, 2))}; invoke(t235488, NM(16), SITE(148815), t235489, uint32_t(1)); }); }); ({ const Value t235491[] = {TX(245)}; invoke(t235490, NM(17), SITE(148816), t235491, uint32_t(1)); }); })), TX(266));
}
// rounded 139778
Value w16808(const Call& c) { (void)c;     Value w_99457 = c[0]; Value y02_99458 = c[1]; Value y12_99459 = c[2]; Value z_99460 = c[3]; Value t235922 = c[4]; if (t235922.undef()) t235922 = Value(0.3); Value r_99461 = t235922; 
return listed({listed({Value((-num(w_99457))), y02_99458, z_99460}), listed({w_99457, y02_99458, z_99460}), listed({w_99457, Value((num(y12_99459) - ((num(y12_99459) - num(y02_99458)) * num(r_99461)))), z_99460}), listed({Value((num(w_99457) * (1.0 - (num(r_99461) * 0.6)))), y12_99459, z_99460}), listed({Value(({ double t235923 = (-num(w_99457)); (t235923 * (1.0 - (num(r_99461) * 0.6))); })), y12_99459, z_99460}), listed({Value((-num(w_99457))), Value((num(y12_99459) - ((num(y12_99459) - num(y02_99458)) * num(r_99461)))), z_99460})});
}
// white 141016
Value w16962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100128 = c[0]; 
Value m3_100129 = ({ Value t237487; t237487 = ({ const Value t237488 = get(get(self, NM(339), SITE(150370)), NM(3517), SITE(150371)); if (t237488.none()) goto L237486; get(t237488, NM(3513), SITE(150372)); }); L237486: t237487; }); Value inn_100130 = ({ const Value t237490 = ({ const Value t237489[] = {get(self, NM(4), SITE(150373)), s2_100128}; call(G.underAt_3138, undefined, t237489, uint32_t(2)); }); !truthy(t237490) ? t237490 : m3_100129; }); Value D10_100131 = (truthy(inn_100130) ? ({ const Value t237491 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t237492[] = {Value(function(w16963, "", 1, {m3_100129}, 2))}; invoke(t237491, NM(16), SITE(150374), t237492, uint32_t(1)); }); }) : ({ const Value t237496 = ({ Value t237494; t237494 = ({ const Value t237495 = get(get(self, NM(339), SITE(150375)), NM(3517), SITE(150376)); if (t237495.none()) goto L237493; get(t237495, NM(3518), SITE(150377)); }); L237493: t237494; }); truthy(t237496) ? t237496 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_100132 = Jmax(0.0, (0.46 - num(({ const Value t237497 = global(NM(14), SITE(150378)); ({ Arr* t237498 = array(1); spread(t237498, D10_100131); const Value t237498r = invoke(t237497, NM(251), SITE(150379), t237498->a, uint32_t(t237498->n)); keep(t237498); t237498r; }); }))));
return listed({add(element(D10_100131, 0.0), Value(d_100132)), add(element(D10_100131, 1.0), Value((d_100132 * 0.86))), add(element(D10_100131, 2.0), Value((d_100132 * 0.68)))});
}
// all 141798
Value w17001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100476 = c[0]; Value s2_100477 = c[1]; Value box11_100478 = c[2]; Value from3_100479 = c[3]; Value to2_100480 = c[4]; Value wide4_100481 = c[5]; Value thin3_100482 = c[6]; 
const Value t238363 = self; needObject(t238363); Value gl_100483 = get(t238363, NM(339), SITE(151104)); Value S37_100484 = get(t238363, NM(804), SITE(151105)); Value sc_100485 = get(A3_100476, NM(1795), SITE(151106)); Value e_100486 = get(A3_100476, NM(633), SITE(151107)); Value use_100488 = Value(function(w17003, "use", 2, {gl_100483, box11_100478, S37_100484, self}, 2)); Value near14_100489 = ({ const Value t238366 = ({ Arr* t238364 = array(1); spread(t238364, ({ const Value t238365 = get(sc_100485, NM(218), SITE(151108)); invoke(t238365, NM(1374), SITE(151109), nullptr, uint32_t(0)); })); Value{t238364}; }); ({ const Value t238367[] = {Value(function(w17004, "", 1, {from3_100479, to2_100480}, 2))}; invoke(t238366, NM(53), SITE(151110), t238367, uint32_t(1)); }); });
(void)({ const Value t238368[] = {TX(13761), made(SHAPE(500), {Value(0.0)})}; call(use_100488, undefined, t238368, uint32_t(2)); });
for (Walk t238369(near14_100489); t238369.next();) { Value q2_100496 = t238369.now();
{
(void)({ const Value t238370 = gl_100483; ({ const Value t238371[] = {TX(660), f17002(q2_100496, e_100486)}; invoke(t238370, NM(200), SITE(151111), t238371, uint32_t(2)); }); });
(void)({ const Value t238372 = gl_100483; ({ const Value t238373[] = {get(q2_100496, NM(79), SITE(151112)), ({ const Value t238374 = get(q2_100496, NM(138), SITE(151113)); truthy(t238374) ? t238374 : Value(0.0); })}; invoke(t238372, NM(334), SITE(151114), t238373, uint32_t(2)); }); });
for (Walk t238375(get(q2_100496, NM(418), SITE(151115))); t238375.next();) { Value i_100497 = t238375.now();
if (truthy(({ Value t238377; t238377 = ({ const Value t238378 = i_100497; if (t238378.none()) goto L238376; get(t238378, NM(283), SITE(151116)); }); L238376: t238377; }))) {
(void)({ const Value t238379 = gl_100483; ({ const Value t238380[] = {get(i_100497, NM(283), SITE(151117))}; invoke(t238379, NM(334), SITE(151118), t238380, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_100476, NM(3545), SITE(151119)), NM(633), SITE(151120)))) {
{
(void)({ const Value t238381 = gl_100483; ({ const Value t238382[] = {TX(660), ({ const Value t238383 = get(get(A3_100476, NM(3545), SITE(151121)), NM(633), SITE(151122)); ({ const Value t238384[] = {Value(function(w17005, "", 2, {e_100486}, 2))}; invoke(t238383, NM(16), SITE(151123), t238384, uint32_t(1)); }); })}; invoke(t238381, NM(200), SITE(151124), t238382, uint32_t(2)); }); });
(void)({ const Value t238385 = gl_100483; ({ const Value t238386[] = {TX(1910), get(get(get(A3_100476, NM(3545), SITE(151125)), NM(192), SITE(151126)), NM(202), SITE(151127)), Value((num(get(get(get(A3_100476, NM(3545), SITE(151128)), NM(192), SITE(151129)), NM(146), SITE(151130))) * 7.0))}; invoke(t238385, NM(975), SITE(151131), t238386, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_100476, NM(4), SITE(151132)), NM(123), SITE(151133)))) {
(void)f4649(A3_100476);
}
(void)({ const Value t238387[] = {TX(13762), made(SHAPE(2343), {Value(0.0)})}; call(use_100488, undefined, t238387, uint32_t(2)); });
for (Walk t238388(near14_100489); t238388.next();) { Value q2_100500 = t238388.now();
{
(void)({ const Value t238389 = gl_100483; ({ const Value t238390[] = {TX(660), f17002(q2_100500, e_100486)}; invoke(t238389, NM(200), SITE(151134), t238390, uint32_t(2)); }); });
for (Walk t238391(get(q2_100500, NM(418), SITE(151135))); t238391.next();) { Value i_100501 = t238391.now();
if (truthy(({ Value t238393; t238393 = ({ const Value t238394 = i_100501; if (t238394.none()) goto L238392; get(t238394, NM(482), SITE(151136)); }); L238392: t238393; }))) {
(void)({ const Value t238395 = gl_100483; ({ const Value t238396[] = {get(i_100501, NM(482), SITE(151137))}; invoke(t238395, NM(334), SITE(151138), t238396, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t238397 = gl_100483; ({ const Value t238398[] = {TX(3025), Value(1.0)}; invoke(t238397, NM(200), SITE(151139), t238398, uint32_t(2)); }); });
for (Walk t238399(near14_100489); t238399.next();) { Value q2_100502 = t238399.now();
if (truthy(({ const Value t238408 = get(q2_100502, NM(456), SITE(151140)); !truthy(t238408) ? t238408 : ({ const Value t238401 = q2_100502; Value t238400 = get(t238401, NM(1207), SITE(151141)); if (t238400.none()) { t238400 = ({ const Value t238406 = ({ const Value t238402 = get(A3_100476, NM(4), SITE(151143)); ({ const Value t238403[] = {get(q2_100502, NM(78), SITE(151144)), ({ Value t238405 = get(q2_100502, NM(78), SITE(151145)); add(t238405, ({ const Value t238404 = get(q2_100502, NM(59), SITE(151146)); truthy(t238404) ? t238404 : Value(100.0); })); }), TX(65)}; invoke(t238402, NM(75), SITE(151147), t238403, uint32_t(3)); }); }); ({ const Value t238407[] = {Value(function(w17006, "", 1, {}, 2))}; invoke(t238406, NM(56), SITE(151148), t238407, uint32_t(1)); }); }); set(t238401, NM(1207), t238400, SITE(151142)); } t238400; }); }))) {
{
Value o2_100504 = f17002(q2_100502, e_100486);
(void)({ const Value t238409 = gl_100483; ({ const Value t238410[] = {TX(660), listed({element(o2_100504, 0.0), Value(({ Value t238411 = element(o2_100504, 1.0); (num(t238411) - (truthy(get(gl_100483, NM(371), SITE(151149))) ? 1.2 : 0.35)); })), element(o2_100504, 2.0)})}; invoke(t238409, NM(200), SITE(151150), t238410, uint32_t(2)); }); });
(void)({ const Value t238412 = gl_100483; ({ const Value t238413[] = {get(q2_100502, NM(456), SITE(151151))}; invoke(t238412, NM(334), SITE(151152), t238413, uint32_t(1)); }); });
}
}
}
(void)({ const Value t238414[] = {TX(13763)}; call(use_100488, undefined, t238414, uint32_t(1)); });
for (Walk t238415(near14_100489); t238415.next();) { Value q2_100505 = t238415.now();
{
bool on13_100506 = false;
for (Walk t238416(get(q2_100505, NM(418), SITE(151153))); t238416.next();) { Value i_100507 = t238416.now();
if (truthy(({ const Value t238420 = ({ Value t238418; t238418 = ({ const Value t238419 = i_100507; if (t238419.none()) goto L238417; get(t238419, NM(2732), SITE(151154)); }); L238417: t238418; }); !truthy(t238420) ? t238420 : get(i_100507, NM(153), SITE(151155)); }))) {
{
if (!on13_100506) {
{
(void)({ const Value t238421 = gl_100483; ({ const Value t238422[] = {TX(660), f17002(q2_100505, e_100486)}; invoke(t238421, NM(200), SITE(151156), t238422, uint32_t(2)); }); });
(void)(on13_100506 = true);
}
}
(void)({ const Value t238423 = gl_100483; ({ const Value t238424[] = {get(i_100507, NM(153), SITE(151157))}; invoke(t238423, NM(1090), SITE(151158), t238424, uint32_t(1)); }); });
(void)({ const Value t238425 = gl_100483; ({ const Value t238426[] = {get(i_100507, NM(2732), SITE(151159))}; invoke(t238425, NM(334), SITE(151160), t238426, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_100481)) {
{
for (Walk t238427(near14_100489); t238427.next();) { Value q2_100508 = t238427.now();
if (truthy(({ const Value t238430 = ({ const Value t238428 = get(q2_100508, NM(1010), SITE(151161)); !truthy(t238428) ? t238428 : get(q2_100508, NM(3509), SITE(151162)); }); !truthy(t238430) ? t238430 : Value(({ Value t238429 = get(q2_100508, NM(78), SITE(151163)); less(t238429, add(s2_100477, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t238431 = gl_100483; ({ const Value t238432[] = {get(q2_100508, NM(3509), SITE(151164))}; invoke(t238431, NM(1090), SITE(151165), t238432, uint32_t(1)); }); });
(void)({ const Value t238433 = gl_100483; ({ const Value t238434[] = {TX(660), f17002(q2_100508, e_100486)}; invoke(t238433, NM(200), SITE(151166), t238434, uint32_t(2)); }); });
(void)({ const Value t238435 = gl_100483; ({ const Value t238436[] = {get(q2_100508, NM(1010), SITE(151167))}; invoke(t238435, NM(334), SITE(151168), t238436, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t238437[] = {TX(13764), made(SHAPE(1643), {thin3_100482})}; call(use_100488, undefined, t238437, uint32_t(2)); });
for (Walk t238438(near14_100489); t238438.next();) { Value q2_100509 = t238438.now();
{
(void)({ const Value t238439 = gl_100483; ({ const Value t238440[] = {TX(660), f17002(q2_100509, e_100486)}; invoke(t238439, NM(200), SITE(151169), t238440, uint32_t(2)); }); });
if (truthy(get(q2_100509, NM(3392), SITE(151170)))) {
(void)({ const Value t238441 = gl_100483; ({ const Value t238442[] = {get(q2_100509, NM(3392), SITE(151171))}; invoke(t238441, NM(334), SITE(151172), t238442, uint32_t(1)); }); });
}
for (Walk t238443(get(q2_100509, NM(418), SITE(151173))); t238443.next();) { Value i_100510 = t238443.now();
if (truthy(({ Value t238445; t238445 = ({ const Value t238446 = i_100510; if (t238446.none()) goto L238444; get(t238446, NM(595), SITE(151174)); }); L238444: t238445; }))) {
{
if (truthy(get(i_100510, NM(153), SITE(151175)))) {
(void)({ const Value t238447 = gl_100483; ({ const Value t238448[] = {get(i_100510, NM(153), SITE(151176))}; invoke(t238447, NM(1090), SITE(151177), t238448, uint32_t(1)); }); });
}
(void)({ const Value t238449 = gl_100483; ({ const Value t238450[] = {get(i_100510, NM(595), SITE(151178))}; invoke(t238449, NM(334), SITE(151179), t238450, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_100485, NM(2806), SITE(151180)))) {
{
(void)({ const Value t238451 = gl_100483; ({ const Value t238452[] = {({ const Value t238453 = get(sc_100485, NM(1397), SITE(151181)); ({ const Value t238454[] = {get(sc_100485, NM(2806), SITE(151182))}; invoke(t238453, NM(197), SITE(151183), t238454, uint32_t(1)); }); })}; invoke(t238451, NM(1090), SITE(151184), t238452, uint32_t(1)); }); });
for (Walk t238455(({ const Value t238456 = get(sc_100485, NM(823), SITE(151185)); invoke(t238456, NM(1374), SITE(151186), nullptr, uint32_t(0)); })); t238455.next();) { Value q2_100511 = t238455.now();
if (truthy(({ const Value t238458 = ({ const Value t238457 = get(q2_100511, NM(3392), SITE(151187)); !truthy(t238457) ? t238457 : Value(less(add(get(q2_100511, NM(78), SITE(151188)), Value(200.0)), from3_100479, 1)); }); !truthy(t238458) ? t238458 : Value(less(get(q2_100511, NM(78), SITE(151189)), to2_100480, 0)); }))) {
{
(void)({ const Value t238459 = gl_100483; ({ const Value t238460[] = {TX(660), f17002(q2_100511, e_100486)}; invoke(t238459, NM(200), SITE(151190), t238460, uint32_t(2)); }); });
(void)({ const Value t238461 = gl_100483; ({ const Value t238462[] = {get(q2_100511, NM(3392), SITE(151191))}; invoke(t238461, NM(334), SITE(151192), t238462, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t238463 = get(A3_100476, NM(1557), SITE(151193)); ({ const Value t238464[] = {e_100486, Value((truthy(wide4_100481) ? 200.0 : 70.0))}; invoke(t238463, NM(3447), SITE(151194), t238464, uint32_t(2)); }); });
(void)({ const Value t238465 = get(A3_100476, NM(157), SITE(151195)); ({ const Value t238466[] = {e_100486}; invoke(t238465, NM(3447), SITE(151196), t238466, uint32_t(1)); }); });
Value o_100490 = get(A3_100476, NM(1148), SITE(151197)); Value l_100491 = (truthy(get(o_100490, NM(1023), SITE(151201))) ? ({ Arr* t238467 = array(2); spread(t238467, get(o_100490, NM(204), SITE(151198))); t238467->push(get(o_100490, NM(1023), SITE(151199))); Value{t238467}; }) : get(o_100490, NM(204), SITE(151200)));
if (truthy(lengthOf(l_100491, SITE(151202)))) {
{
(void)({ const Value t238468[] = {TX(13765)}; call(use_100488, undefined, t238468, uint32_t(1)); });
for (Walk t238469(l_100491); t238469.next();) { Value q2_100512 = t238469.now();
{
if ((({ Value t238470 = get(q2_100512, NM(248), SITE(151203)); less(t238470, Value((num(from3_100479) - num(s2_100477))), 0); }) || ({ Value t238471 = get(q2_100512, NM(248), SITE(151204)); less(t238471, Value((num(to2_100480) - num(s2_100477))), 1); }))) {
continue;
}
Value turn7_100513 = ({ const Value t238472[] = {get(q2_100512, NM(126), SITE(151205)), get(q2_100512, NM(190), SITE(151206)), get(q2_100512, NM(574), SITE(151207))}; call(G.turnOf2_4190, undefined, t238472, uint32_t(3)); });
if (truthy(get(A3_100476, NM(12), SITE(151208)))) {
{ double i_100514 = 0.0;
for (; (i_100514 < 3.0); (i_100514 = (i_100514 + 1.0))) {
(void)({ const Value t238474 = turn7_100513; const Value t238475 = Value(i_100514); const Value t238476 = element(t238474, t238475); const double t238477 = (num(t238476) * (-1.0)); put(t238474, t238475, Value(t238477)); t238477; });
} }
}
(void)({ const Value t238478 = gl_100483; ({ const Value t238479[] = {get(get(q2_100512, NM(254), SITE(151209)), NM(1397), SITE(151210))}; invoke(t238478, NM(1090), SITE(151211), t238479, uint32_t(1)); }); });
(void)({ const Value t238480 = gl_100483; ({ const Value t238481[] = {TX(1999), turn7_100513}; invoke(t238480, NM(200), SITE(151212), t238481, uint32_t(2)); }); });
(void)({ const Value t238482 = gl_100483; ({ const Value t238483[] = {TX(13766), ({ const Value t238487 = ({ Value t238485; t238485 = ({ const Value t238486 = get(q2_100512, NM(3333), SITE(151213)); if (t238486.none()) goto L238484; get(t238486, NM(126), SITE(151214)); }); L238484: t238485; }); truthy(t238487) ? t238487 : G.NONE7_4658; })}; invoke(t238482, NM(200), SITE(151215), t238483, uint32_t(2)); }); });
(void)({ const Value t238488 = gl_100483; ({ const Value t238489[] = {TX(13767), ({ const Value t238493 = ({ Value t238491; t238491 = ({ const Value t238492 = get(q2_100512, NM(3333), SITE(151216)); if (t238492.none()) goto L238490; get(t238492, NM(127), SITE(151217)); }); L238490: t238491; }); truthy(t238493) ? t238493 : G.NONE7_4658; })}; invoke(t238488, NM(200), SITE(151218), t238489, uint32_t(2)); }); });
(void)({ const Value t238494 = gl_100483; ({ const Value t238495[] = {TX(660), f17002(q2_100512, e_100486)}; invoke(t238494, NM(200), SITE(151219), t238495, uint32_t(2)); }); });
(void)({ const Value t238496 = gl_100483; ({ const Value t238497[] = {get(get(q2_100512, NM(254), SITE(151220)), NM(1440), SITE(151221))}; invoke(t238496, NM(334), SITE(151222), t238497, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// shows2 142265
Value w17026(const Call& c) { (void)c;     Value q2_100582 = c[0]; Value A3_100583 = c[1]; 
Value o_100584 = get(q2_100582, NM(143), SITE(151340)); Value e_100585 = get(A3_100583, NM(633), SITE(151341)); Value a2_100586 = get(q2_100582, NM(126), SITE(151342)); double back6_100587 = ({ double t238684 = (({ Value t238682 = element(e_100585, 0.0); (num(t238682) - num(get(q2_100582, NM(7), SITE(151343)))); }) * (-std::sin(num(a2_100586)))); (t238684 + (({ Value t238683 = element(e_100585, 2.0); (num(t238683) - num(get(q2_100582, NM(139), SITE(151344)))); }) * std::cos(num(a2_100586)))); });
return Value(((back6_100587 > (((-num(get(get(q2_100582, NM(254), SITE(151345)), NM(59), SITE(151346)))) / 2.0) - 0.5)) && (!truthy(o_100584) || ({ Value t238692 = get(q2_100582, NM(146), SITE(151347)); equal(t238692, Value((num(({ const Value t238691 = ({ Value t238686; t238686 = ({ const Value t238690 = ({ const Value t238689 = ({ const Value t238687 = get(get(A3_100583, NM(1795), SITE(151348)), NM(1503), SITE(151349)); ({ const Value t238688[] = {element(get(o_100584, NM(3546), SITE(151350)), 0.0)}; invoke(t238687, NM(197), SITE(151351), t238688, uint32_t(1)); }); }); if (t238689.none()) goto L238685; get(t238689, NM(751), SITE(151352)); }); if (t238690.none()) goto L238685; lengthOf(t238690, SITE(151353)); }); L238685: t238686; }); truthy(t238691) ? t238691 : Value(1.0); })) - 1.0))); }))));
}
// function 142529
Value w17053(const Call& c) { (void)c;     Box* s2_100783 = box(c[0]); 
return Value(function(w17054, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100783), 0)}, 2));
}
// tone 143711
Value w17159(const Call& c) { (void)c;     Value q2_101310 = c[0]; 
return q2_101310;
}
// w 143715
double f17161(double i_101326, Value L5_101314) { 
return Jmin(1.0, num(({ const Value t241019 = L5_101314; ({ const Value t241020[] = {Value(((i_101326 + 0.5) / 6.0)), Value(0.55)}; invoke(t241019, NM(299), SITE(153448), t241020, uint32_t(2)); }); })));
}
// function 144396
Value w17257(const Call& c) { (void)c;     Value p_101976 = c[0]; 
return element(p_101976, 0.0);
}
// door 145033
Value w17292(const Call& c) { (void)c;     Value D10_102085 = c[0]; 
(void)({ const Value t243076 = D10_102085; ({ const Value t243077[] = {TX(13912), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t243076, NM(202), SITE(154780), t243077, uint32_t(2)); }); });
(void)({ const Value t243078 = D10_102085; ({ const Value t243079[] = {TX(13912), Value(0.4), TX(246), Value(0.7)}; invoke(t243078, NM(48), SITE(154781), t243079, uint32_t(4)); }); });
(void)({ const Value t243080 = D10_102085; ({ const Value t243081[] = {TX(13913), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t243080, NM(204), SITE(154782), t243081, uint32_t(4)); }); });
(void)({ const Value t243082 = D10_102085; ({ const Value t243083[] = {TX(13914), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t243082, NM(202), SITE(154783), t243083, uint32_t(4)); }); });
(void)({ const Value t243084 = D10_102085; ({ const Value t243085[] = {TX(13915), TX(246), Value(0.85), Value(1.5)}; invoke(t243084, NM(202), SITE(154784), t243085, uint32_t(4)); }); });
(void)({ const Value t243086 = D10_102085; ({ const Value t243087[] = {TX(13916), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t243086, NM(202), SITE(154785), t243087, uint32_t(4)); }); });
(void)({ const Value t243088 = D10_102085; ({ const Value t243089[] = {TX(13916), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.1)})}), Value(3.0)}; invoke(t243088, NM(266), SITE(154786), t243089, uint32_t(3)); }); });
(void)({ const Value t243090 = D10_102085; ({ const Value t243091[] = {TX(13917), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t243090, NM(202), SITE(154787), t243091, uint32_t(2)); }); });
(void)({ const Value t243092 = D10_102085; ({ const Value t243093[] = {TX(13917), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t243092, NM(48), SITE(154788), t243093, uint32_t(4)); }); });
return undefined;
}
// after 145190
Value w17305(const Call& c) { (void)c;     Value D10_102125 = c[0]; Value P15_102126 = c[1]; Value far8_102127 = c[2]; 

if (truthy(far8_102127)) {
return f17306(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_102126, D10_102125);
}
(void)f17306(listed({({ const Value t243313 = D10_102125; ({ const Value t243314[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t243313, NM(54), SITE(154896), t243314, uint32_t(3)); }); }), ({ const Value t243315 = D10_102125; ({ const Value t243316[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t243315, NM(54), SITE(154897), t243316, uint32_t(3)); }); })}), 3.4, P15_102126, D10_102125);
(void)f17306(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_102126, D10_102125);
return undefined;
}
// X 146465
Value f17411(Value d_102571, Value cx_102535, Value fx2_102561, double w_102568, Value dir_102565, Value k_102534) { 
return add(cx_102535, Value((num(add(fx2_102561, Value(((std::cos(w_102568) * num(d_102571)) * num(dir_102565))))) * num(k_102534))));
}
// SOFT6 146733
Value w17423(const Call& c) { (void)c;     Value v_102590 = c[0]; 
return Value((less(v_102590, Value(0.35), 0) ? ((num(v_102590) / 0.35) * 0.9) : (less(v_102590, Value(0.9), 0) ? (0.9 + (((num(v_102590) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_102590)) * 10.0))));
}
// P14 146858
Value w17434(const Call& c) { (void)c;     Value kind3_102690 = c[0]; Value out10_102691 = c[1]; Value sill3_102692 = c[2]; Value top3_102693 = c[3]; Value eng_102694 = c[4]; Value deg_102695 = c[5]; Value hz_102696 = c[6]; Value shake_102697 = c[7]; Value order3_102698 = c[8]; Value more8_102699 = c[9]; 
return ({ Obj* t245182 = object(10); t245182->put(NM(57), kind3_102690); t245182->put(NM(590), out10_102691); t245182->put(NM(749), sill3_102692); t245182->put(NM(13), top3_102693); t245182->put(NM(2093), eng_102694); t245182->put(NM(2002), deg_102695); t245182->put(NM(2645), hz_102696); t245182->put(NM(2400), shake_102697); t245182->put(NM(3658), order3_102698); copyInto(t245182, more8_102699); Value{t245182}; });
}
// function 150392
Value w17683(const Call& c) { (void)c;   const Value r_104301 = c.fn->held_()[0]; const Value l_104300 = c.fn->held_()[1];  Value v_104302 = c[0]; const Value t249837 = listOf(c[1]); Value a2_104303 = element(t249837, 0.0); Value b_104304 = element(t249837, 1.0); Value top3_104305 = element(t249837, 2.0); 
return ((less(a2_104303, r_104301, 0) && less(b_104304, l_104300, 1)) ? Value(Jmin(num(v_104302), num(top3_104305))) : v_104302);
}
// function 150586
Value w17709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104396 = c[0]; 
(void)({ const Value t250192 = global(NM(2462), SITE(160575)); ({ const Value t250193[] = {TX(14125), get(e_104396, NM(2771), SITE(160576))}; invoke(t250192, NM(32), SITE(160577), t250193, uint32_t(2)); }); });
(void)({ const Value t250194 = null; set(self, NM(2873), t250194, SITE(160578)); t250194; });
(void)({ const Value t250195 = TX(14128); set(get(self, NM(3771), SITE(160579)), NM(3772), t250195, SITE(160580)); t250195; });
return undefined;
}
// above 151018
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104609 = c[0]; Value e_104610 = c[1]; Value y_104611 = c[2]; 
Value cab3_104612 = ({ const Value t251096 = ({ const Value t251091 = get(get(global(NM(5), SITE(161479)), NM(6), SITE(161480)), NM(18), SITE(161481)); ({ const Value t251092[] = {TX(5078)}; invoke(t251091, NM(2520), SITE(161482), t251092, uint32_t(1)); }); }); !truthy(t251096) ? t251096 : ({ Value t251094; t251094 = ({ const Value t251095 = get(self, NM(1582), SITE(161483)); if (t251095.none()) goto L251093; get(t251095, NM(2585), SITE(161484)); }); L251093: t251094; }); });
if (!truthy(cab3_104612)) {
return made(SHAPE(2454), {l_104609, Value((num(e_104610) - num(l_104609))), y_104611, Value((num(e_104610) - num(l_104609)))});
}
Value near14_104613 = ({ const Value t251097 = get(self, NM(1582), SITE(161485)); ({ const Value t251098[] = {l_104609, Value((num(y_104611) - 38.0)), e_104610, y_104611, Value(1.0)}; invoke(t251097, NM(508), SITE(161486), t251098, uint32_t(5)); }); }); Value x_104614 = (less(near14_104613, l_104609, 1) ? add(near14_104613, Value(6.0)) : l_104609);
if (((num(e_104610) - num(x_104614)) >= 200.0)) {
return made(SHAPE(2454), {x_104614, Value((num(e_104610) - num(x_104614))), y_104611, Value((num(e_104610) - num(x_104614)))});
}
return made(SHAPE(2454), {l_104609, Value((num(e_104610) - num(l_104609))), Value(Jmin(num(y_104611), (num(({ const Value t251099[] = {get(self, NM(1582), SITE(161487)), l_104609, e_104610}; call(G.crest_46, undefined, t251099, uint32_t(3)); })) - 8.0))), Value((num(e_104610) - num(l_104609)))});
}
// frame 151031
Value w17733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_104621 = get(self, NM(78), SITE(161497));
if ((({ Value t251108 = get(self, NM(1797), SITE(161498)); equal(t251108, get(q2_104621, NM(4), SITE(161499))); }) && ({ Value t251109 = get(self, NM(2740), SITE(161500)); equal(t251109, get(q2_104621, NM(203), SITE(161501))); }))) {
return get(self, NM(3784), SITE(161502));
}
(void)({ const Value t251110 = get(q2_104621, NM(4), SITE(161503)); set(self, NM(1797), t251110, SITE(161504)); t251110; });
(void)({ const Value t251111 = get(q2_104621, NM(203), SITE(161505)); set(self, NM(2740), t251111, SITE(161506)); t251111; });
Value r0_104622 = ({ const Value t251112 = get(q2_104621, NM(350), SITE(161507)); invoke(t251112, NM(11), SITE(161508), nullptr, uint32_t(0)); }); Value r_104623 = (truthy(get(q2_104621, NM(703), SITE(161515))) ? made(SHAPE(2458), {get(r0_104622, NM(12), SITE(161509)), get(r0_104622, NM(327), SITE(161510)), get(r0_104622, NM(13), SITE(161511)), get(r0_104622, NM(29), SITE(161512)), Value(({ Value t251113 = get(r0_104622, NM(2022), SITE(161513)); (num(t251113) - num(get(q2_104621, NM(703), SITE(161514)))); }))}) : r0_104622); bool full_104624 = ({ Value t251114 = get(r_104623, NM(29), SITE(161516)); less(t251114, Value((num(global(NM(9), SITE(161517))) - 2.0)), 3); }); bool wide4_104625 = (full_104624 && less(global(NM(10), SITE(161518)), Value(520.0), 2)); Value hands2_104627 = ({ const Value t251120 = ({ const Value t251115 = get(get(global(NM(5), SITE(161519)), NM(6), SITE(161520)), NM(18), SITE(161521)); ({ const Value t251116[] = {TX(5023)}; invoke(t251115, NM(2520), SITE(161522), t251116, uint32_t(1)); }); }); truthy(t251120) ? t251120 : ({ const bool t251119 = !wide4_104625; !t251119 ? Value(t251119) : ({ const Value t251117 = get(get(global(NM(5), SITE(161523)), NM(6), SITE(161524)), NM(18), SITE(161525)); ({ const Value t251118[] = {TX(1852)}; invoke(t251117, NM(2520), SITE(161526), t251118, uint32_t(1)); }); }); }); });
Value open11_104628 = ({ const bool t251121 = wide4_104625; !t251121 ? Value(t251121) : call(G.roomy_74, undefined, nullptr, uint32_t(0)); }); Value L5_104629 = (wide4_104625 ? f17734(TX(5065)) : null); Value R5_104630 = (wide4_104625 ? f17734(TX(5066)) : null); Value both2_104631 = (truthy(({ const Value t251124 = L5_104629; !truthy(t251124) ? t251124 : Value(!truthy(hands2_104627)); })) ? listed({Value(({ Value t251122 = get(L5_104629, NM(327), SITE(161527)); Jmin(num(t251122), num(get(R5_104630, NM(327), SITE(161528)))); })), Value(({ Value t251123 = get(L5_104629, NM(12), SITE(161529)); Jmax(num(t251123), num(get(R5_104630, NM(12), SITE(161530)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(161531))) - 6.0))}));
return ({ const Value t251160 = made(SHAPE(2459), {get(r_104623, NM(12), SITE(161532)), get(r_104623, NM(13), SITE(161533)), Value(wide4_104625), hands2_104627, Value(full_104624), Value((truthy(({ const bool t251128 = !wide4_104625; !t251128 ? Value(t251128) : ({ const Value t251126 = get(get(global(NM(5), SITE(161536)), NM(6), SITE(161537)), NM(18), SITE(161538)); ({ const Value t251127[] = {TX(1852)}; invoke(t251126, NM(2520), SITE(161539), t251127, uint32_t(1)); }); }); })) ? ({ Value t251125 = get(f17734(TX(5065)), NM(13), SITE(161534)); (num(t251125) - num(get(r_104623, NM(13), SITE(161535)))); }) : 0.0)), (truthy(({ const bool t251130 = wide4_104625; !t251130 ? Value(t251130) : hands2_104627; })) ? get(f17734(TX(14143)), NM(12), SITE(161540)) : ({ Value t251129 = element(both2_104631, 0.0); add(t251129, Value(((wide4_104625 && !truthy(hands2_104627)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t251134 = wide4_104625; !t251134 ? Value(t251134) : hands2_104627; })) ? ({ Value t251131 = global(NM(9), SITE(161541)); (num(t251131) - num(get(f17734(TX(14143)), NM(327), SITE(161542)))); }) : ({ double t251133 = ({ Value t251132 = global(NM(9), SITE(161543)); (num(t251132) - num(element(both2_104631, 1.0))); }); (t251133 + ((wide4_104625 && !truthy(hands2_104627)) ? 8.0 : 0.0)); }))), (wide4_104625 ? add(get(f17734(TX(14144)), NM(12), SITE(161544)), Value(2.0)) : Value((full_104624 ? 14.0 : 6.0))), Value((wide4_104625 ? (({ Value t251135 = global(NM(9), SITE(161545)); (num(t251135) - num(get(f17734(TX(14144)), NM(327), SITE(161546)))); }) + 2.0) : (full_104624 ? 14.0 : 6.0))), (wide4_104625 ? get(f17734(TX(14143)), NM(2022), SITE(161547)) : Value(((full_104624 && less(global(NM(9), SITE(161550)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t251136 = get(f17734(TX(14143)), NM(2022), SITE(161548)); (num(t251136) - num(get(r_104623, NM(13), SITE(161549)))); })) : 0.0))), ({ const Value t251140 = ({ Value t251138; t251138 = ({ const Value t251139 = f17734(TX(14143)); if (t251139.none()) goto L251137; get(t251139, NM(42), SITE(161551)); }); L251137: t251138; }); truthy(t251140) ? t251140 : Value(0.0); }), ({ const Value t251145 = ({ const bool t251144 = wide4_104625; !t251144 ? Value(t251144) : ({ Value t251142; t251142 = ({ const Value t251143 = f17734(TX(14145)); if (t251143.none()) goto L251141; get(t251143, NM(327), SITE(161552)); }); L251141: t251142; }); }); truthy(t251145) ? t251145 : global(NM(9), SITE(161553)); }), Value(0.597), (truthy(open11_104628) ? add(({ Value t251146 = get(f17734(TX(14146)), NM(12), SITE(161554)); add(t251146, call(G.block_77, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_104625 ? ({ double t251150 = ({ double t251149 = ({ Value t251147 = global(NM(10), SITE(161555)); (num(t251147) - num(get(f17734(TX(14144)), NM(2022), SITE(161556)))); }); (t251149 + (truthy(({ const Value t251148 = open11_104628; !truthy(t251148) ? t251148 : hands2_104627; })) ? 58.0 : 96.0)); }); (t251150 - (less(get(G.HUD_70, NM(249), SITE(161557)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_104625 ? ({ Value t251152 = global(NM(10), SITE(161558)); (num(t251152) - num((truthy(({ const Value t251151 = open11_104628; !truthy(t251151) ? t251151 : hands2_104627; })) ? add(get(f17734(TX(14144)), NM(2022), SITE(161559)), Value(5.0)) : Value((num(get(f17734(TX(14147)), NM(13), SITE(161560))) - 5.0))))); }) : 0.0)), (((wide4_104625 || !truthy(get(G.HUD_70, NM(216), SITE(161572)))) || !truthy(call(G.band_80, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t251153 = get(r_104623, NM(2022), SITE(161561)); (num(t251153) - num(get(f17734(TX(14148)), NM(13), SITE(161562)))); }) - 8.0))) : (truthy(hands2_104627) ? ({ Value t251159 = ({ const Value t251154[] = {({ const Value t251158 = get(({ const Value t251155[] = {({ const Value t251156 = global(NM(5), SITE(161565)); ({ const Value t251157[] = {TX(5152)}; invoke(t251156, NM(2542), SITE(161566), t251157, uint32_t(1)); }); })}; call(global(NM(2598), SITE(161564)), undefined, t251155, uint32_t(1)); }), NM(2648), SITE(161567)); truthy(t251158) ? t251158 : Value(0.0); })}; call(global(NM(259), SITE(161563)), undefined, t251154, uint32_t(1)); }); add(t251159, Value((truthy(get(G.HUD_70, NM(1720), SITE(161570))) ? (less(global(NM(10), SITE(161568)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(161569)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(161571)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3784), t251160, SITE(161573)); t251160; });
}
// pre 151349
Value w17767(const Call& c) { (void)c;     Value id_104735 = c[0]; 
return (truthy(id_104735) ? glue({TX(14166), id_104735, TX(2852)}) : TX(14167));
}
// function 151392
Value w17784(const Call& c) { (void)c;   const Value id_104757 = c.fn->held_()[0];  Value p_104759 = c[0]; 
return Value(!equal(get(p_104759, NM(50), SITE(161826)), id_104757));
}
// note2 152228
Value f17885(Value t_105022) { 
return glue({TX(14377), t_105022, TX(2927)});
}
// hand 152279
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105036 = c[0]; 
const Value t252352 = get(self, NM(126), SITE(162781)); needObject(t252352); Value S37_105037 = get(t252352, NM(804), SITE(162782)); Value venue2_105038 = get(t252352, NM(3770), SITE(162783)); double his2_105039 = (num(({ const Value t252353 = n3_105036; ({ const Value t252354[] = {TX(14379)}; invoke(t252353, NM(1996), SITE(162784), t252354, uint32_t(1)); }); })) / 1000.0); Value late3_105040 = (truthy(({ const Value t252357 = get(self, NM(616), SITE(162787)); !truthy(t252357) ? t252357 : Value(!looseEqual(get(n3_105036, NM(1995), SITE(162788)), null)); })) ? ({ const Value t252355[] = {({ const Value t252356 = get(self, NM(126), SITE(162785)); invoke(t252356, NM(1989), SITE(162786), nullptr, uint32_t(0)); }), Value(his2_105039)}; call(G.headStart_5028, undefined, t252355, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)})); Value finish2_105041 = get(({ Value t252359 = G.DIST2_24; element(t252359, ({ const Value t252358 = get(venue2_105038, NM(322), SITE(162789)); !t252358.none() ? t252358 : get(S37_105037, NM(363), SITE(162790)); })); }), NM(265), SITE(162791)); Value text2_105042 = glue({TX(14380), get(venue2_105038, NM(50), SITE(162792))}); Value all6_105043 = ({ const Value t252360 = listed({get(S37_105037, NM(1848), SITE(162793)), finish2_105041, late3_105040, text2_105042}); ({ const Value t252361[] = {TX(348)}; invoke(t252360, NM(17), SITE(162794), t252361, uint32_t(1)); }); });
if (truthy(({ const bool t252364 = !equal(all6_105043, get(self, NM(2282), SITE(162795))); !t252364 ? Value(t252364) : ({ const Value t252362 = n3_105036; ({ const Value t252363[] = {Value(!!truthy(get(S37_105037, NM(1848), SITE(162796)))), finish2_105041, element(late3_105040, 0.0), element(late3_105040, 1.0), text2_105042}; invoke(t252362, NM(200), SITE(162797), t252363, uint32_t(5)); }); }); }))) {
(void)({ const Value t252365 = all6_105043; set(self, NM(2282), t252365, SITE(162798)); t252365; });
}
return undefined;
}
// function 153176
Value w17978(const Call& c) { (void)c;     Value r_105317 = c[0]; 
return (truthy(get(r_105317, NM(1292), SITE(164046))) ? ({ const Value t253612 = r_105317; invoke(t253612, NM(3916), SITE(164045), nullptr, uint32_t(0)); }) : null);
}
// decode 153269
Value w17989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_105347 = c[0]; 
return ({ const Value t253736 = ({ const Value t253734 = ({ const Value t253732 = self; ({ const Value t253733[] = {id_105347}; invoke(t253732, NM(1285), SITE(164171), t253733, uint32_t(1)); }); }); ({ const Value t253735[] = {Value(function(w17990, "", 1, {self}, 2))}; invoke(t253734, NM(1296), SITE(164172), t253735, uint32_t(1)); }); }); ({ const Value t253737[] = {Value(function(w17992, "", 0, {}, 2))}; invoke(t253736, NM(2770), SITE(164173), t253737, uint32_t(1)); }); });
}
// function 153543
Value w18102(const Call& c) { Globals& G = *now_; (void)c;     Value e_105512 = c[0]; 
return Value((({ Value t254669 = ({ const Value t254666[] = {e_105512, TX(14456), TX(2044), TX(8389), TX(211)}; call(G.at15_5054, undefined, t254666, uint32_t(5)); }); (num(t254669) * num(({ const Value t254667 = e_105512; ({ const Value t254668[] = {Value((-3.0)), Value(2.0)}; invoke(t254667, NM(405), SITE(164763), t254668, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153616
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value e_105580 = c[0]; 
return Value((({ double t255222 = ({ Value t255220 = ({ Value t255216 = ({ const Value t255210[] = {e_105580, TX(2047), TX(61), TX(8863), TX(14448)}; call(G.at15_5054, undefined, t255210, uint32_t(5)); }); add(t255216, ({ const Value t255215 = ({ const Value t255211 = e_105580; ({ const Value t255212[] = {TX(7993), Value(700.0)}; invoke(t255211, NM(2379), SITE(165001), t255212, uint32_t(2)); }); }); truthy(t255215) ? t255215 : ({ const Value t255213 = e_105580; ({ const Value t255214[] = {TX(1372), Value(700.0)}; invoke(t255213, NM(2379), SITE(165002), t255214, uint32_t(2)); }); }); })); }); (num(t255220) * num(({ Value t255219 = ({ const Value t255217[] = {e_105580, Value(4.8), Value(8.2)}; call(G.hours_5055, undefined, t255217, uint32_t(3)); }); add(t255219, ({ const Value t255218[] = {e_105580, Value(19.0), Value(22.0)}; call(G.hours_5055, undefined, t255218, uint32_t(3)); })); }))); }); (t255222 * num(({ const Value t255221[] = {get(e_105580, NM(135), SITE(165003)), Value(10.0), Value(15.0)}; call(G.up3_5052, undefined, t255221, uint32_t(3)); }))); }) * 0.6));
}
// function 153628
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value e_105591 = c[0]; 
return Value(({ double t255300 = ({ Value t255297 = ({ const Value t255294 = e_105591; ({ const Value t255295[] = {TX(218), TX(3617)}; invoke(t255294, NM(54), SITE(165042), t255295, uint32_t(2)); }); }); (num(t255297) * num(({ const Value t255296[] = {e_105591, Value(18.6), Value(21.0)}; call(G.hours_5055, undefined, t255296, uint32_t(3)); }))); }); (t255300 * num(({ const Value t255298 = e_105591; ({ const Value t255299[] = {Value(186.0), Value(236.0)}; invoke(t255298, NM(438), SITE(165043), t255299, uint32_t(2)); }); }))); }));
}
// function 153647
Value w18200(const Call& c) { Globals& G = *now_; (void)c;     Value e_105610 = c[0]; 
return Value((({ double t255405 = ({ Value t255404 = ({ const Value t255402 = get(e_105610, NM(1725), SITE(165098)); truthy(t255402) ? t255402 : ({ const Value t255401[] = {e_105610, TX(2160)}; call(G.at15_5054, undefined, t255401, uint32_t(2)); }); }); (num(t255404) * num(({ const Value t255403[] = {get(e_105610, NM(302), SITE(165099)), Value(1.0), Value(4.0)}; call(G.up3_5052, undefined, t255403, uint32_t(3)); }))); }); (t255405 * double(less(get(e_105610, NM(135), SITE(165100)), Value((-2.0)), 1))); }) * 0.9));
}
// function 153790
Value w18283(const Call& c) { (void)c;     Value e_105701 = c[0]; 
return Value(({ Value t255836 = ({ Value t255833 = ({ Value t255832 = get(e_105701, NM(352), SITE(165316)); add(t255832, Value((0.7 * num(get(e_105701, NM(732), SITE(165317)))))); }); add(t255833, Value((0.5 * num(get(e_105701, NM(3949), SITE(165318)))))); }); (num(t255836) * (truthy(({ const Value t255834 = e_105701; ({ const Value t255835[] = {TX(61)}; invoke(t255834, NM(54), SITE(165319), t255835, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 153844
Value w18332(const Call& c) { (void)c;     Value e_105750 = c[0]; 
return Value(({ double t256144 = ({ Value t256141 = ({ const Value t256138 = e_105750; ({ const Value t256139[] = {TX(1996), TX(3617), TX(1908)}; invoke(t256138, NM(54), SITE(165493), t256139, uint32_t(3)); }); }); (num(t256141) * num(({ Value t256140 = get(e_105750, NM(352), SITE(165494)); add(t256140, Value((0.6 * num(get(e_105750, NM(732), SITE(165495)))))); }))); }); (t256144 * num(({ const Value t256142 = e_105750; ({ const Value t256143[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t256142, NM(438), SITE(165496), t256143, uint32_t(3)); }); }))); }));
}
// any 154780
Value w18486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106221 = c[0]; 
Value L5_106222 = ({ const Value t258108 = ({ const Value t258107 = self; Value t258106 = get(t258107, NM(4002), SITE(167198)); if (!truthy(t258106)) { t258106 = construct(global(NM(439), SITE(167200)), nullptr, uint32_t(0)); set(t258107, NM(4002), t258106, SITE(167199)); } t258106; }); ({ const Value t258109[] = {name_106221}; invoke(t258108, NM(197), SITE(167201), t258109, uint32_t(1)); }); });
if (!truthy(L5_106222)) {
(void)({ const Value t258110 = get(self, NM(4002), SITE(167202)); ({ const Value t258111[] = {name_106221, (L5_106222 = ({ const Value t258114 = ({ const Value t258112 = global(NM(51), SITE(167203)); ({ const Value t258113[] = {get(self, NM(3863), SITE(167204))}; invoke(t258112, NM(479), SITE(167205), t258113, uint32_t(1)); }); }); ({ const Value t258115[] = {Value(function(w18487, "", 1, {name_106221}, 2))}; invoke(t258114, NM(53), SITE(167206), t258115, uint32_t(1)); }); }))}; invoke(t258110, NM(200), SITE(167207), t258111, uint32_t(2)); }); });
}
return L5_106222;
}
// any 156298
Value w18712(const Call& c) { (void)c;     Value l_106987 = c[0]; 
return element(l_106987, double(i32(({ double t260517 = chance(); (t260517 * num(lengthOf(l_106987, SITE(169359)))); })) | i32(0.0)));
}
// open 157660
Value w18805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_107517 = c[0]; 
Value s2_107518 = get(self, NM(78), SITE(170896)); Value H6_107519 = ({ const Value t262313 = w_107517; ({ const Value t262314[] = {s2_107518}; invoke(t262313, NM(42), SITE(170897), t262314, uint32_t(1)); }); }); Value a2_107520 = ({ const Value t262315 = w_107517; ({ const Value t262316[] = {s2_107518}; invoke(t262315, NM(455), SITE(170898), t262316, uint32_t(1)); }); }); Value height_107521 = Value(function(w18806, "height", 1, {s2_107518, H6_107519, w_107517}, 2));
return ({ const Value t262317 = global(NM(51), SITE(170899)); ({ const Value t262318[] = {({ const Value t262319 = global(NM(51), SITE(170900)); ({ const Value t262320[] = {({ const Value t262321 = get(w_107517, NM(1150), SITE(170901)); truthy(t262321) ? t262321 : w_107517; })}; invoke(t262319, NM(1595), SITE(170902), t262320, uint32_t(1)); }); }), made(SHAPE(2598), {a2_107520, H6_107519, height_107521, Value(function(w18807, "heading", 0, {a2_107520}, 2)), Value(function(w18808, "lanes", 0, {}, 2)), Value(function(w18809, "blind", 0, {}, 2)), Value(function(w18810, "wires", 0, {}, 2)), null, null, Value(function(w18811, "list", 3, {w_107517}, 2)), Value(function(w18812, "at", 2, {w_107517, height_107521, a2_107520, s2_107518, H6_107519, self}, 2))})}; invoke(t262317, NM(470), SITE(170903), t262318, uint32_t(2)); }); });
}
// white2 157733
Value f18824(Value q2_107596, Value cover3_107578, Value snow2_107579) { Globals& G = *now_; 
return (less(cover3_107578, Value(0.01), 1) ? ({ const Value t262553[] = {q2_107596, snow2_107579, Value((0.9 * num(cover3_107578)))}; call(G.mixc2_2024, undefined, t262553, uint32_t(3)); }) : q2_107596);
}
// step 160114
Value w19050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108765 = c[0]; Value q2_108766 = c[1]; Value v_108767 = c[2]; 
Value tour2_108768 = get(self, NM(3771), SITE(173736)); Value w_108769 = get(tour2_108768, NM(150), SITE(173737)); Value s2_108770 = get(tour2_108768, NM(1864), SITE(173738)); Value T6_108771 = get(({ const Value t265382[] = {w_108769}; call(G.liveOf_2204, undefined, t265382, uint32_t(1)); }), NM(785), SITE(173739)); Value g_108772 = ({ const Value t265383 = get(tour2_108768, NM(3778), SITE(173740)); invoke(t265383, NM(4077), SITE(173741), nullptr, uint32_t(0)); }); Value W9_108773 = get(self, NM(754), SITE(173742)); Value me_108774 = get(self, NM(1023), SITE(173743));
(void)({ const Value t265384 = self; ({ const Value t265385[] = {t_108765}; invoke(t265384, NM(1912), SITE(173744), t265385, uint32_t(1)); }); });
if (truthy(({ Value t265387; t265387 = ({ const Value t265388 = get(tour2_108768, NM(2495), SITE(173745)); if (t265388.none()) goto L265386; get(t265388, NM(441), SITE(173746)); }); L265386: t265387; }))) {
(void)({ const bool t265389 = true; set(get(tour2_108768, NM(2495), SITE(173747)), NM(2560), Value(t265389), SITE(173748)); t265389; });
}
if (truthy(({ const Value t265391 = ({ const bool t265390 = !equal(get(self, NM(150), SITE(173749)), w_108769); t265390 ? Value(t265390) : get(self, NM(4075), SITE(173750)); }); truthy(t265391) ? t265391 : Value((std::fabs((num(s2_108770) - num(get(me_108774, NM(78), SITE(173751))))) > 400.0)); }))) {
{
(void)({ const Value t265392 = w_108769; set(self, NM(150), t265392, SITE(173752)); t265392; });
(void)({ const bool t265393 = false; set(self, NM(4075), Value(t265393), SITE(173753)); t265393; });
(void)({ const Value t265394 = W9_108773; ({ const Value t265395[] = {({ const Value t265400 = ({ Value t265397; t265397 = ({ const Value t265399 = ({ const Value t265398 = get(tour2_108768, NM(2495), SITE(173754)); if (t265398.none()) goto L265396; get(t265398, NM(1098), SITE(173755)); }); if (t265399.none()) goto L265396; get(t265399, NM(8), SITE(173756)); }); L265396: t265397; }); !t265400.none() ? t265400 : Value(0.0); })}; invoke(t265394, NM(1354), SITE(173757), t265395, uint32_t(1)); }); });
(void)({ const Value t265401 = get(self, NM(476), SITE(173758)); invoke(t265401, NM(1354), SITE(173759), nullptr, uint32_t(0)); });
(void)({ const Value t265403 = ({ const Value t265402 = null; set(self, NM(204), t265402, SITE(173760)); t265402; }); set(self, NM(158), t265403, SITE(173761)); t265403; });
}
}
(void)({ const Value t265404 = s2_108770; set(me_108774, NM(78), t265404, SITE(173762)); t265404; });
(void)({ const Value t265405 = v_108767; set(me_108774, NM(188), t265405, SITE(173763)); t265405; });
(void)({ const Value t265406 = self; ({ const Value t265407[] = {T6_108771}; invoke(t265406, NM(639), SITE(173764), t265407, uint32_t(1)); }); });
Value Q6_108775 = ({ const Value t265408 = self; invoke(t265408, NM(505), SITE(173765), nullptr, uint32_t(0)); }); double h4_108776 = (num(get(me_108774, NM(4), SITE(173766))) / 2.0); bool off3_108777 = less(({ Value t265410; t265410 = ({ const Value t265411 = get(tour2_108768, NM(1060), SITE(173767)); if (t265411.none()) goto L265409; get(t265411, NM(742), SITE(173768)); }); L265409: t265410; }), Value(0.3), 1);
Value X_108778 = ({ const Value t265415 = ({ Value t265413; t265413 = ({ const Value t265414 = get(tour2_108768, NM(2425), SITE(173769)); if (t265414.none()) goto L265412; get(t265414, NM(1250), SITE(173770)); }); L265412: t265413; }); truthy(t265415) ? t265415 : Value(object()); }); Value here3_108779 = ({ const Value t265421 = ({ Value t265417; t265417 = ({ const Value t265418 = w_108769; const Value t265419 = get(t265418, NM(67), SITE(173771)); if (t265419.none()) goto L265416; ({ const Value t265420[] = {s2_108770}; call(t265419, t265418, t265420, uint32_t(1)); }); }); L265416: t265417; }); truthy(t265421) ? t265421 : TX(2); }); Value soft9_108780 = ({ const Value t265429 = ({ Value t265423; t265423 = ({ const Value t265428 = ({ const Value t265426 = ({ const Value t265424 = global(NM(51), SITE(173772)); ({ const Value t265425[] = {G.SOFT7_5242}; invoke(t265424, NM(52), SITE(173773), t265425, uint32_t(1)); }); }); ({ const Value t265427[] = {Value(function(w19051, "", 1, {here3_108779}, 2))}; invoke(t265426, NM(381), SITE(173774), t265427, uint32_t(1)); }); }); if (t265428.none()) goto L265422; element(t265428, 1.0); }); L265422: t265423; }); !t265429.none() ? t265429 : Value(1.0); }); bool easy2_108781 = equal(get(g_108772, NM(465), SITE(173775)), Value(0.0)); double by3_108782 = (num(soft9_108780) * num(({ const Value t265430[] = {made(SHAPE(2634), {get(X_108778, NM(529), SITE(173776)), get(X_108778, NM(1349), SITE(173777)), get(X_108778, NM(3099), SITE(173778)), Value(easy2_108781)})}; call(G.ground4_5195, undefined, t265430, uint32_t(1)); }))); Value way4_108783 = (less(({ Value t265432; t265432 = ({ const Value t265433 = t_108765; if (t265433.none()) goto L265431; get(t265433, NM(111), SITE(173780)); }); L265431: t265432; }), Value(0.0), 1) ? get(t_108765, NM(111), SITE(173779)) : Value(by3_108782)); double own9_108784 = ({ Value t265439 = get(get(self, NM(163), SITE(173781)), NM(1987), SITE(173782)); (num(t265439) * num(({ const Value t265438 = ({ Value t265435; t265435 = ({ const Value t265437 = ({ const Value t265436 = get(tour2_108768, NM(2495), SITE(173783)); if (t265436.none()) goto L265434; get(t265436, NM(2011), SITE(173784)); }); if (t265437.none()) goto L265434; get(t265437, NM(620), SITE(173785)); }); L265434: t265435; }); truthy(t265438) ? t265438 : Value(1.0); }))); }); double mu_108785 = ({ const double t265440 = (own9_108784 * num(way4_108783)); set(self, NM(1987), Value(t265440), SITE(173786)); t265440; }); double firm2_108786 = (own9_108784 * Jmax(num(way4_108783), (0.85 * by3_108782))); Value R5_108787 = ({ const Value t265441 = self; ({ const Value t265442[] = {s2_108770, v_108767, Q6_108775, T6_108771, Value(h4_108776)}; invoke(t265441, NM(430), SITE(173787), t265442, uint32_t(5)); }); });
if (equal(get(self, NM(158), SITE(173788)), null)) {
(void)({ const Value t265443 = get(R5_108787, NM(367), SITE(173791)); const Value t265444 = listOf(t265443); ({ const Value t265445 = element(t265444, 0.0); set(self, NM(158), t265445, SITE(173789)); t265445; }); ({ const Value t265446 = element(t265444, 1.0); set(self, NM(204), t265446, SITE(173790)); t265446; }); t265443; });
} else {
{
double d_108802 = (2.6 * num(q2_108766));
(void)({ const double t265448 = ({ Value t265447 = add(get(self, NM(158), SITE(173792)), Value(d_108802)); Jmin(num(t265447), num(element(get(R5_108787, NM(367), SITE(173793)), 0.0))); }); set(self, NM(158), Value(t265448), SITE(173794)); t265448; });
(void)({ const double t265450 = ({ double t265449 = (num(get(self, NM(204), SITE(173795))) - d_108802); Jmax(t265449, num(element(get(R5_108787, NM(367), SITE(173796)), 1.0))); }); set(self, NM(204), Value(t265450), SITE(173797)); t265450; });
}
}
if (less(q2_108766, Value(0.0), 1)) {
{
Value a2_108803 = (equal(get(self, NM(1269), SITE(173799)), null) ? Value(0.0) : ({ const Value t265451[] = {Value(((num(v_108767) - num(get(self, NM(1269), SITE(173798)))) / num(q2_108766))), Value((-30.0)), Value(30.0)}; call(G.clamp29_5241, undefined, t265451, uint32_t(3)); }));
(void)({ const Value t265452 = self; const Value t265454 = get(t265452, NM(572), SITE(173800)); const Value t265455 = add(t265454, Value(({ double t265456 = (num(a2_108803) - num(get(self, NM(572), SITE(173801)))); (t265456 * (1.0 - std::exp(((-num(q2_108766)) / 0.12)))); }))); set(t265452, NM(572), t265455, SITE(173802)); t265455; });
(void)({ const Value t265457 = v_108767; set(self, NM(1269), t265457, SITE(173803)); t265457; });
}
}
double air_108788 = ({ double t265458 = ((0.39 * num(v_108767)) * num(v_108767)); (t265458 / num(get(me_108774, NM(1978), SITE(173804)))); }); Value lon_108789 = ({ Value t265460 = add(get(self, NM(572), SITE(173805)), Value(air_108788)); add(t265460, ({ const Value t265459 = element(get(self, NM(2198), SITE(173806)), 151.0); truthy(t265459) ? t265459 : Value(0.0); })); }); Value look7_108790 = Value(function(w19052, "look7", 1, {w_108769}, 2)); Value at18_108791 = ({ const Value t265462 = self; Value t265461 = get(t265462, NM(54), SITE(173807)); if (!truthy(t265461)) { t265461 = (truthy(({ Value t265464; t265464 = ({ const Value t265466 = ({ const Value t265465 = get(tour2_108768, NM(2495), SITE(173809)); if (t265465.none()) goto L265463; get(t265465, NM(1805), SITE(173810)); }); if (t265466.none()) goto L265463; get(t265466, NM(54), SITE(173811)); }); L265463: t265464; })) ? Value(function(w19053, "", 1, {tour2_108768}, 2)) : look7_108790); set(t265462, NM(54), t265461, SITE(173808)); } t265461; }); double load_108792 = (1.0 + ((num(get(get(self, NM(163), SITE(173812)), NM(160), SITE(173813))) * num(v_108767)) * num(v_108767)));
Value H6_108793 = get(tour2_108768, NM(2495), SITE(173814)); Value N9_108794 = ({ Value t265468; t265468 = ({ const Value t265469 = H6_108793; if (t265469.none()) goto L265467; get(t265469, NM(586), SITE(173815)); }); L265467: t265468; });
(void)({ const Value t265470 = W9_108773; ({ const Value t265471[] = {made(SHAPE(2635), {v_108767, q2_108766, (off3_108777 ? Value(0.0) : ({ const Value t265472[] = {({ Value t265478 = get(self, NM(556), SITE(173816)); add(t265478, Value((0.5 * num(({ const Value t265477 = ({ Value t265474; t265474 = ({ const Value t265476 = ({ const Value t265475 = N9_108794; if (t265475.none()) goto L265473; get(t265475, NM(156), SITE(173817)); }); if (t265476.none()) goto L265473; get(t265476, NM(2046), SITE(173818)); }); L265473: t265474; }); truthy(t265477) ? t265477 : Value(0.0); }))))); }), Value((-1.0)), Value(1.0)}; call(G.clamp29_5241, undefined, t265472, uint32_t(3)); })), ({ const Value t265479[] = {s2_108770}; call(at18_108791, undefined, t265479, uint32_t(1)); }), Value(mu_108785), Value(load_108792), get(R5_108787, NM(430), SITE(173819)), listed({get(self, NM(158), SITE(173820)), get(self, NM(204), SITE(173821))}), get(R5_108787, NM(421), SITE(173822)), Value(G.LOOSE3_5243), lon_108789, ({ const Value t265480 = get(g_108772, NM(1994), SITE(173823)); truthy(t265480) ? t265480 : Value(0.0); }), ({ const Value t265481 = get(g_108772, NM(704), SITE(173824)); truthy(t265481) ? t265481 : Value(0.0); }), Value((less(get(g_108772, NM(465), SITE(173825)), Value(1.0), 1) && !truthy(({ Value t265483; t265483 = ({ const Value t265484 = get(tour2_108768, NM(2495), SITE(173826)); if (t265484.none()) goto L265482; get(t265484, NM(949), SITE(173827)); }); L265482: t265483; }))))})}; invoke(t265470, NM(441), SITE(173828), t265471, uint32_t(1)); }); });
if (!off3_108777) {
(void)({ const Value t265485 = self; invoke(t265485, NM(486), SITE(173829), nullptr, uint32_t(0)); });
}
(void)({ const Value t265486 = get(W9_108773, NM(8), SITE(173830)); set(me_108774, NM(8), t265486, SITE(173831)); t265486; });
(void)({ const Value t265487 = get(W9_108773, NM(808), SITE(173832)); set(me_108774, NM(808), t265487, SITE(173833)); t265487; });
(void)({ const Value t265488 = get(W9_108773, NM(805), SITE(173834)); set(me_108774, NM(805), t265488, SITE(173835)); t265488; });
if (truthy(get(T6_108771, NM(1508), SITE(173836)))) {
(void)({ Value t265490 = get(T6_108771, NM(1508), SITE(173838)); ({ const bool t265489 = !!truthy(get(W9_108773, NM(2003), SITE(173837))); set(t265490, NM(2003), Value(t265489), SITE(173839)); t265489; }); });
}
if (truthy(get(W9_108773, NM(208), SITE(173840)))) {
{
(void)({ const Value t265491 = get(tour2_108768, NM(1451), SITE(173841)); ({ const Value t265492[] = {Value((1.0 + (0.5 * Jmin(2.0, num(get(W9_108773, NM(208), SITE(173842)))))))}; invoke(t265491, NM(1031), SITE(173843), t265492, uint32_t(1)); }); });
if (truthy(get(get(self, NM(3771), SITE(173844)), NM(2145), SITE(173845)))) {
(void)({ Value t265495 = get(get(self, NM(3771), SITE(173849)), NM(2145), SITE(173850)); ({ const double t265494 = Jmax(0.5, num(({ const Value t265493 = get(get(get(self, NM(3771), SITE(173846)), NM(2145), SITE(173847)), NM(1430), SITE(173848)); truthy(t265493) ? t265493 : Value(0.0); }))); set(t265495, NM(1430), Value(t265494), SITE(173851)); t265494; }); });
}
(void)({ const double t265496 = 0.0; set(W9_108773, NM(208), Value(t265496), SITE(173852)); t265496; });
}
}
if (truthy(get(W9_108773, NM(1031), SITE(173853)))) {
{
(void)({ const Value t265497 = self; ({ const Value t265498[] = {Value((num(get(get(W9_108773, NM(1031), SITE(173854)), NM(188), SITE(173855))) / 5.0)), get(get(W9_108773, NM(1031), SITE(173856)), NM(115), SITE(173857))}; invoke(t265497, NM(1430), SITE(173858), t265498, uint32_t(2)); }); });
(void)({ Value t265500; t265500 = ({ const Value t265501 = H6_108793; if (t265501.none()) goto L265499; const Value t265502 = get(t265501, NM(679), SITE(173859)); if (t265502.none()) goto L265499; ({ const Value t265503[] = {get(get(W9_108773, NM(1031), SITE(173860)), NM(188), SITE(173861))}; call(t265502, t265501, t265503, uint32_t(1)); }); }); L265499: t265500; });
}
}
if (truthy(({ const bool t265511 = (std::fabs(num(v_108767)) > 2.0); !t265511 ? Value(t265511) : ({ const Value t265510 = ({ const Value t265506 = ({ const Value t265505 = element(get(R5_108787, NM(421), SITE(173862)), 0.0); !truthy(t265505) ? t265505 : Value(({ Value t265504 = get(W9_108773, NM(8), SITE(173863)); less(t265504, add(get(self, NM(158), SITE(173864)), Value(0.02)), 0); })); }); !truthy(t265506) ? t265506 : Value(less(get(self, NM(556), SITE(173865)), Value((-0.1)), 0)); }); truthy(t265510) ? t265510 : ({ const Value t265509 = ({ const Value t265508 = element(get(R5_108787, NM(421), SITE(173866)), 1.0); !truthy(t265508) ? t265508 : Value(({ Value t265507 = get(W9_108773, NM(8), SITE(173867)); less(t265507, Value((num(get(self, NM(204), SITE(173868))) - 0.02)), 1); })); }); !truthy(t265509) ? t265509 : Value(less(get(self, NM(556), SITE(173869)), Value(0.1), 1)); }); }); }))) {
{
if (less(({ const Value t265513 = add(({ const Value t265512 = get(self, NM(3746), SITE(173870)); truthy(t265512) ? t265512 : Value(0.0); }), q2_108766); set(self, NM(3746), t265513, SITE(173871)); t265513; }), Value(0.1), 1)) {
{
(void)({ const double t265514 = 0.0; set(self, NM(3746), Value(t265514), SITE(173872)); t265514; });
(void)({ const Value t265515 = get(tour2_108768, NM(3778), SITE(173873)); ({ const Value t265516[] = {TX(2972), made(SHAPE(1179), {Value(145.0), Value(({ double t265517 = (less(get(W9_108773, NM(8), SITE(173874)), Value(0.0), 1) ? (-1.0) : 1.0); (t265517 * (truthy(get(tour2_108768, NM(2584), SITE(173875))) ? (-1.0) : 1.0)); }))})}; invoke(t265515, NM(2494), SITE(173876), t265516, uint32_t(2)); }); });
(void)({ const Value t265518 = W9_108773; const Value t265520 = get(t265518, NM(2920), SITE(173877)); const double t265521 = (num(t265520) - 0.25); set(t265518, NM(2920), Value(t265521), SITE(173878)); t265521; });
}
}
}
}
Value tow_108795 = ({ const Value t265525 = ({ Value t265523; t265523 = ({ const Value t265524 = N9_108794; if (t265524.none()) goto L265522; get(t265524, NM(2215), SITE(173879)); }); L265522: t265523; }); truthy(t265525) ? t265525 : Value(0.0); });
if (!truthy(({ Value t265527; t265527 = ({ const Value t265528 = H6_108793; if (t265528.none()) goto L265526; get(t265528, NM(441), SITE(173880)); }); L265526: t265527; }))) {
for (Walk t265529(get(T6_108771, NM(204), SITE(173881))); t265529.next();) { Value o_108806 = t265529.now();
{
if (truthy(({ const Value t265531 = ({ const bool t265530 = less(get(o_108806, NM(145), SITE(173882)), Value(0.0), 0); t265530 ? Value(t265530) : get(o_108806, NM(562), SITE(173883)); }); truthy(t265531) ? t265531 : Value(!less(get(o_108806, NM(188), SITE(173884)), Value(8.0), 1)); }))) {
continue;
}
double gap3_108807 = ({ double t265533 = (num(get(o_108806, NM(78), SITE(173885))) - num(s2_108770)); (t265533 - (num(({ Value t265532 = get(o_108806, NM(59), SITE(173886)); add(t265532, get(me_108774, NM(59), SITE(173887))); })) / 2.0)); });
if (((gap3_108807 > 0.0) && (gap3_108807 < 45.0))) {
(void)(tow_108795 = Value(({ Value t265537 = tow_108795; Jmax(num(t265537), num(({ const Value t265534[] = {Value(gap3_108807), Value(({ double t265536 = ({ double t265535 = G.LANE_268; (t265535 * num(get(o_108806, NM(54), SITE(173888)))); }); (t265536 - num(get(W9_108773, NM(8), SITE(173889)))); })), Value(!!truthy(get(o_108806, NM(792), SITE(173890))))}; call(G.wake4_5240, undefined, t265534, uint32_t(3)); }))); })));
}
}
}
}
(void)({ const Value t265538 = self; const Value t265540 = get(t265538, NM(2215), SITE(173891)); const Value t265541 = add(t265540, Value(({ double t265543 = ({ Value t265542 = tow_108795; (num(t265542) - num(get(self, NM(2215), SITE(173892)))); }); (t265543 * (1.0 - std::exp(((-num(q2_108766)) / 0.4)))); }))); set(t265538, NM(2215), t265541, SITE(173893)); t265541; });
(void)({ const Value t265544 = self; ({ const Value t265545[] = {Value(155.0), Value(1.0)}; invoke(t265544, NM(1135), SITE(173894), t265545, uint32_t(2)); }); });
(void)({ const Value t265546 = self; ({ const Value t265547[] = {Value(151.0), Value((Jround((num(get(W9_108773, NM(4066), SITE(173895))) * 20.0)) / 20.0)), Value(0.04)}; invoke(t265546, NM(1135), SITE(173896), t265547, uint32_t(3)); }); });
(void)({ const Value t265548 = self; ({ const Value t265549[] = {Value(154.0), Value((Jround((num(get(W9_108773, NM(3333), SITE(173897))) * 50.0)) / 50.0))}; invoke(t265548, NM(1135), SITE(173898), t265549, uint32_t(2)); }); });
if (truthy(({ const double t265551 = Jmod(num(add(({ const Value t265550 = get(self, NM(146), SITE(173899)); truthy(t265550) ? t265550 : Value(0.0); }), Value(1.0))), 2.0); set(self, NM(146), Value(t265551), SITE(173900)); t265551; }))) {
{
(void)({ const Value t265552 = self; ({ const Value t265553[] = {Value(150.0), Value((Jround((({ Value t265554 = get(W9_108773, NM(2166), SITE(173901)); (num(t265554) * (1.0 - (0.7 * num(get(W9_108773, NM(742), SITE(173902)))))); }) * 25.0)) / 25.0))}; invoke(t265552, NM(1135), SITE(173903), t265553, uint32_t(2)); }); });
(void)({ const Value t265555 = self; ({ const Value t265556[] = {Value(152.0), Value((less(get(self, NM(2215), SITE(173905)), Value(0.015), 0) ? 0.0 : (Jround((num(get(self, NM(2215), SITE(173904))) * 50.0)) / 50.0)))}; invoke(t265555, NM(1135), SITE(173906), t265556, uint32_t(2)); }); });
}
}
if ((std::fabs(num(get(W9_108773, NM(2920), SITE(173907)))) > 0.02)) {
{
(void)({ const Value t265557 = get(tour2_108768, NM(3778), SITE(173908)); ({ const Value t265558[] = {TX(2972), made(SHAPE(1179), {Value(153.0), Value((Jround((num(get(W9_108773, NM(2920), SITE(173909))) * 100.0)) / 100.0))})}; invoke(t265557, NM(2494), SITE(173910), t265558, uint32_t(2)); }); });
(void)({ const double t265559 = 0.0; set(W9_108773, NM(2920), Value(t265559), SITE(173911)); t265559; });
}
}
(void)({ Value t265561; t265561 = ({ const Value t265562 = H6_108793; if (t265562.none()) goto L265560; const Value t265563 = get(t265562, NM(454), SITE(173912)); if (t265563.none()) goto L265560; ({ const Value t265564[] = {({ const Value t265565[] = {made(SHAPE(2636), {get(X_108778, NM(529), SITE(173913)), get(X_108778, NM(1349), SITE(173914)), get(X_108778, NM(3099), SITE(173915))})}; call(G.ground4_5195, undefined, t265565, uint32_t(1)); }), ({ const Value t265566 = get(X_108778, NM(1985), SITE(173916)); truthy(t265566) ? t265566 : Value(0.0); })}; call(t265563, t265562, t265564, uint32_t(2)); }); }); L265560: t265561; });
if (truthy(({ const Value t265577 = ({ const Value t265570 = ({ Value t265568; t265568 = ({ const Value t265569 = H6_108793; if (t265569.none()) goto L265567; get(t265569, NM(1023), SITE(173917)); }); L265567: t265568; }); !truthy(t265570) ? t265570 : Value(equal(get(N9_108794, NM(1865), SITE(173918)), TX(2865))); }); !truthy(t265577) ? t265577 : Value((less(({ Value t265572; t265572 = ({ const Value t265573 = t_108765; if (t265573.none()) goto L265571; get(t265573, NM(1968), SITE(173919)); }); L265571: t265572; }), Value(0.0), 2) || less(({ Value t265575; t265575 = ({ const Value t265576 = t_108765; if (t265576.none()) goto L265574; get(t265576, NM(1975), SITE(173920)); }); L265574: t265575; }), Value(0.0), 2))); }))) {
(void)({ const double t265578 = 0.0; set(get(H6_108793, NM(1023), SITE(173921)), NM(2006), Value(t265578), SITE(173922)); t265578; });
}
Value u_108796 = ({ Value t265580; t265580 = ({ const Value t265581 = H6_108793; if (t265581.none()) goto L265579; const Value t265582 = get(t265581, NM(441), SITE(173923)); if (t265582.none()) goto L265579; ({ const Value t265583[] = {q2_108766, me_108774}; call(t265582, t265581, t265583, uint32_t(2)); }); }); L265579: t265580; });
if (truthy(u_108796)) {
{
if (truthy(({ const Value t265584 = get(u_108796, NM(2920), SITE(173924)); truthy(t265584) ? t265584 : get(u_108796, NM(4078), SITE(173925)); }))) {
(void)({ const Value t265585 = W9_108773; ({ const Value t265586[] = {get(u_108796, NM(2920), SITE(173926)), get(u_108796, NM(4078), SITE(173927))}; invoke(t265585, NM(2), SITE(173928), t265586, uint32_t(2)); }); });
}
if (truthy(get(u_108796, NM(2036), SITE(173929)))) {
(void)({ const Value t265587 = W9_108773; ({ const Value t265588[] = {get(u_108796, NM(2036), SITE(173930))}; invoke(t265587, NM(2036), SITE(173931), t265588, uint32_t(1)); }); });
}
if (less(get(u_108796, NM(2908), SITE(173932)), Value(0.3), 1)) {
(void)({ const Value t265589 = self; ({ const Value t265590[] = {Value((num(get(u_108796, NM(2908), SITE(173933))) / 5.0)), Value(({ const double t265591 = (-num(get(u_108796, NM(115), SITE(173934)))); truthy(t265591) ? t265591 : 1.0; }))}; invoke(t265589, NM(1430), SITE(173935), t265590, uint32_t(2)); }); });
}
if (truthy(({ const Value t265592 = get(u_108796, NM(2036), SITE(173936)); !truthy(t265592) ? t265592 : Value(!off3_108777); }))) {
(void)({ const Value t265593 = self; invoke(t265593, NM(486), SITE(173937), nullptr, uint32_t(0)); });
}
(void)({ const Value t265594 = get(W9_108773, NM(8), SITE(173938)); set(me_108774, NM(8), t265594, SITE(173939)); t265594; });
}
}
double slide4_108797 = ({ Value t265596 = ({ const Value t265595[] = {Value(((num(get(W9_108773, NM(2166), SITE(173940))) - 0.4) / 0.6))}; call(G.clamp29_5241, undefined, t265595, uint32_t(1)); }); (num(t265596) * (1.0 - num(get(W9_108773, NM(742), SITE(173941))))); });
if (truthy(get(tour2_108768, NM(2161), SITE(173942)))) { (void)({ Value t265599 = get(tour2_108768, NM(2161), SITE(173946)); ({ const double t265598 = (slide4_108797 * Jpow(num(({ const Value t265597[] = {made(SHAPE(2636), {Value((less(get(X_108778, NM(529), SITE(173943)), Value(0.2), 1) ? 1.0 : 0.0)), get(X_108778, NM(1349), SITE(173944)), get(X_108778, NM(3099), SITE(173945))})}; call(G.ground4_5195, undefined, t265597, uint32_t(1)); })), 2.0)); set(t265599, NM(1137), Value(t265598), SITE(173947)); t265598; }); });
 }
(void)({ Value t265601; t265601 = ({ const Value t265602 = get(self, NM(595), SITE(173948)); if (t265602.none()) goto L265600; const Value t265603 = get(t265602, NM(531), SITE(173949)); if (t265603.none()) goto L265600; ({ const Value t265604[] = {q2_108766, made(SHAPE(2637), {s2_108770, get(W9_108773, NM(8), SITE(173950)), v_108767, ({ const Value t265608 = ({ Value t265606; t265606 = ({ const Value t265607 = get(tour2_108768, NM(2161), SITE(173951)); if (t265607.none()) goto L265605; get(t265607, NM(1137), SITE(173952)); }); L265605: t265606; }); truthy(t265608) ? t265608 : Value(0.0); }), ({ const Value t265613 = ({ Value t265610; t265610 = ({ const Value t265612 = ({ const Value t265611 = N9_108794; if (t265611.none()) goto L265609; get(t265611, NM(156), SITE(173953)); }); if (t265612.none()) goto L265609; get(t265612, NM(290), SITE(173954)); }); L265609: t265610; }); truthy(t265613) ? t265613 : Value(0.0); }), Value(!!truthy(({ Value t265615; t265615 = ({ const Value t265617 = ({ const Value t265616 = N9_108794; if (t265616.none()) goto L265614; get(t265616, NM(156), SITE(173955)); }); if (t265617.none()) goto L265614; get(t265617, NM(1282), SITE(173956)); }); L265614: t265615; }))), ({ const Value t265618[] = {({ const Value t265619 = get(tour2_108768, NM(3778), SITE(173957)); invoke(t265619, NM(1099), SITE(173958), nullptr, uint32_t(0)); })}; call(G.bodyOf_123, undefined, t265618, uint32_t(1)); })})}; call(t265603, t265602, t265604, uint32_t(2)); }); }); L265600: t265601; });
Value B13_108798 = get(self, NM(476), SITE(173959)); bool kept16_108799 = (less(get(g_108772, NM(465), SITE(173960)), Value(2.0), 0) && !truthy(({ const Value t265620 = get(get(g_108772, NM(2503), SITE(173961)), NM(476), SITE(173962)); !t265620.none() ? t265620 : Value((truthy(get(g_108772, NM(465), SITE(173963))) ? 1.0 : 0.0)); }))); bool told5_108800 = less(get(g_108772, NM(465), SITE(173964)), Value(2.0), 0);
if ((told5_108800 || kept16_108799)) {
(void)({ const Value t265621 = B13_108798; ({ const Value t265622[] = {made(SHAPE(2638), {s2_108770, v_108767, at18_108791, Value(firm2_108786), get(get(self, NM(163), SITE(173965)), NM(160), SITE(173966)), Value((kept16_108799 ? 0.78 : 0.86))})}; invoke(t265621, NM(122), SITE(173967), t265622, uint32_t(1)); }); });
}
(void)({ const Value t265629 = (((kept16_108799 && less(v_108767, Value(0.0), 1)) && !equal(({ Value t265626; t265626 = ({ const Value t265628 = ({ const Value t265627 = get(tour2_108768, NM(2495), SITE(173971)); if (t265627.none()) goto L265625; get(t265627, NM(586), SITE(173972)); }); if (t265628.none()) goto L265625; get(t265628, NM(1865), SITE(173973)); }); L265625: t265626; }), TX(2864))) ? ({ const Value t265623 = B13_108798; ({ const Value t265624[] = {made(SHAPE(2639), {v_108767, q2_108766, get(g_108772, NM(1994), SITE(173968)), get(g_108772, NM(704), SITE(173969)), Value(((firm2_108786 * 10.5) * load_108792))})}; invoke(t265623, NM(710), SITE(173970), t265624, uint32_t(1)); }); }) : null); set(self, NM(1561), t265629, SITE(173974)); t265629; });
(void)({ const Value t265632 = ((told5_108800 && !kept16_108799) ? ({ const Value t265630 = B13_108798; ({ const Value t265631[] = {v_108767, q2_108766}; invoke(t265630, NM(407), SITE(173975), t265631, uint32_t(2)); }); }) : null); set(self, NM(407), t265632, SITE(173976)); t265632; });
if (truthy(get(W9_108773, NM(391), SITE(173977)))) {
(void)({ const Value t265633 = made(SHAPE(2622), {Value(0.0), Value(0.0), Value(true), Value(array())}); set(self, NM(1561), t265633, SITE(173978)); t265633; });
} else {
if (truthy(({ const Value t265638 = ({ Value t265635; t265635 = ({ const Value t265636 = N9_108794; if (t265636.none()) goto L265634; get(t265636, NM(156), SITE(173979)); }); L265634: t265635; }); !truthy(t265638) ? t265638 : Value((less(get(get(N9_108794, NM(156), SITE(173980)), NM(1506), SITE(173981)), Value(1.0), 0) || less(v_108767, Value((num(({ const Value t265637 = get(get(N9_108794, NM(156), SITE(173982)), NM(1979), SITE(173983)); !t265637.none() ? t265637 : Value(999.0); })) - 1.0)), 1))); }))) {
(void)({ const Value t265651 = ({ Obj* t265639 = object(3); copyInto(t265639, ({ const Value t265640 = get(self, NM(1561), SITE(173984)); truthy(t265640) ? t265640 : made(SHAPE(2640), {Value(0.0), Value(array())}); })); t265639->put(NM(1994), Value(({ double t265650 = ({ double t265647 = ({ Value t265646 = ({ const Value t265644 = ({ Value t265642; t265642 = ({ const Value t265643 = get(self, NM(1561), SITE(173985)); if (t265643.none()) goto L265641; get(t265643, NM(1994), SITE(173986)); }); L265641: t265642; }); !t265644.none() ? t265644 : Value(1.0); }); Jmin(Jmin(1.0, num(t265646)), num(({ const Value t265645 = get(g_108772, NM(1994), SITE(173987)); truthy(t265645) ? t265645 : Value(0.0); }))); }); (t265647 * num(get(get(N9_108794, NM(156), SITE(173988)), NM(1506), SITE(173989)))); }); (t265650 * num(({ const Value t265648[] = {Value((num(({ const Value t265649 = get(get(N9_108794, NM(156), SITE(173990)), NM(1979), SITE(173991)); !t265649.none() ? t265649 : Value(999.0); })) - num(v_108767)))}; call(G.clamp29_5241, undefined, t265648, uint32_t(1)); }))); }))); t265639->put(NM(128), Value(true)); Value{t265639}; }); set(self, NM(1561), t265651, SITE(173992)); t265651; });
}
}
return W9_108773;
}
// clamp31 160287
Value w19060(const Call& c) { (void)c;     Value x_108846 = c[0]; Value t265786 = c[1]; if (t265786.undef()) t265786 = Value(0.0); Value a2_108847 = t265786; Value t265787 = c[2]; if (t265787.undef()) t265787 = Value(1.0); Value b_108848 = t265787; 
return (less(x_108846, a2_108847, 0) ? a2_108847 : (less(x_108846, b_108848, 1) ? b_108848 : x_108846));
}
// lefty 160732
Value w19106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1428), SITE(174713))) && !!truthy(get(self, NM(150), SITE(174714)))) && equal(get(get(get(self, NM(150), SITE(174715)), NM(79), SITE(174716)), NM(115), SITE(174717)), TX(13))) && !truthy(get(get(self, NM(150), SITE(174718)), NM(123), SITE(174719)))));
}
// function 161970
Value w19224(const Call& c) { (void)c;     Value q2_109557 = c[0]; 
return get(q2_109557, NM(188), SITE(177130));
}
// codes 162688
Value w19292(const Call& c) { (void)c;     Value s2_109905 = c[0]; 
return (truthy(s2_109905) ? ({ const Value t269173 = s2_109905; ({ const Value t269174[] = {TX(1)}; invoke(t269173, NM(20), SITE(177847), t269174, uint32_t(1)); }); }) : Value(array()));
}
// lowY 163812
Value w19381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110178 = c[0]; 
return add(({ Value t269989 = element(get(get(self, NM(1443), SITE(178514)), NM(327), SITE(178515)), k_110178); add(t269989, Value((num(get(self, NM(4), SITE(178516))) / 2.0))); }), Value(0.1));
}
// clear 163944
Value w19388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_110270 = c[0]; Value y12_110271 = c[1]; Value v_110272 = c[2]; Value t270227 = c[3]; if (t270227.undef()) t270227 = get(self, NM(8), SITE(178765)); Value y02_110273 = t270227; Value t270228 = c[4]; if (t270228.undef()) t270228 = null; Value but_110274 = t270228; 
Value S37_110275 = get(self, NM(804), SITE(178766)); double D10_110276 = std::fabs((num(y12_110271) - num(y02_110273))); double ay2_110277 = 4.0; double T6_110278 = ((1.9 * std::sqrt((D10_110276 / ay2_110277))) + 0.15); double air_110279 = ({ Value t270229 = get(S37_110275, NM(531), SITE(178767)); (num(t270229) * (1.25 - (0.5 * num(get(get(self, NM(731), SITE(178768)), NM(2901), SITE(178769)))))); });
{ double i_110280 = 0.0;
for (; ({ double t270231 = i_110280; less(Value(t270231), get(H6_110270, NM(146), SITE(178770)), 0); }); (i_110280 = (i_110280 + 1.0))) {
{
Value b_110281 = ({ Value t270232 = get(H6_110270, NM(300), SITE(178771)); element(t270232, i_110280); });
if ((equal(b_110281, self) || equal(b_110281, but_110274))) {
continue;
}
double ds_110282 = ({ Value t270233 = get(b_110281, NM(78), SITE(178772)); (num(t270233) - num(get(self, NM(78), SITE(178773)))); }); double L5_110283 = (num(({ Value t270234 = get(b_110281, NM(59), SITE(178774)); add(t270234, get(self, NM(59), SITE(178775))); })) / 2.0);
if (((ds_110282 > 260.0) || (ds_110282 < (-160.0)))) {
continue;
}
double h4_110284 = ({ double t270236 = (num(({ Value t270235 = get(b_110281, NM(4), SITE(178776)); add(t270235, get(self, NM(4), SITE(178777))); })) / 2.0); (t270236 + (truthy(get(b_110281, NM(1023), SITE(178778))) ? 0.35 : 0.22)); }); double u_110285 = (num(get(b_110281, NM(188), SITE(178779))) - num(v_110272)); Value by3_110286 = (truthy(get(b_110281, NM(4073), SITE(178786))) ? (truthy(get(b_110281, NM(1023), SITE(178783))) ? ({ Value t270238 = get(b_110281, NM(8), SITE(178780)); add(t270238, ({ const Value t270237[] = {Value((num(get(b_110281, NM(808), SITE(178781))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_260, undefined, t270237, uint32_t(3)); })); }) : get(b_110281, NM(573), SITE(178782))) : ({ const Value t270239 = get(b_110281, NM(543), SITE(178784)); !t270239.none() ? t270239 : get(b_110281, NM(8), SITE(178785)); })); bool on0_110287 = (std::fabs((num(get(b_110281, NM(8), SITE(178787))) - num(y02_110273))) < h4_110284); bool on1_110288 = ((std::fabs((num(by3_110286) - num(y12_110271))) < h4_110284) || (std::fabs((num(get(b_110281, NM(8), SITE(178788))) - num(y12_110271))) < h4_110284)); bool mid5_110289 = (({ double t270240 = (num(get(b_110281, NM(8), SITE(178789))) - num(y02_110273)); (t270240 * (num(get(b_110281, NM(8), SITE(178790))) - num(y12_110271))); }) < 0.0);
if ((!on1_110288 && !mid5_110289)) {
{
if (((on0_110287 && (ds_110282 > 0.0)) && (u_110285 < 0.0))) {
{
double n3_110293 = (h4_110284 - std::fabs((num(get(b_110281, NM(8), SITE(178791))) - num(y02_110273)))); double t_110294 = std::sqrt(((2.0 * n3_110293) / ay2_110277));
if ((((ds_110282 - L5_110283) + (u_110285 * t_110294)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_110287 && on1_110288)) {
continue;
}
double a2_110290 = (ds_110282 + ((u_110285 * T6_110278) * 0.3)); double e_110291 = (ds_110282 + (u_110285 * (T6_110278 + 0.5))); double m3_110292 = (truthy(get(b_110281, NM(1023), SITE(178792))) ? (air_110279 + 1.0) : air_110279);
if ((a2_110290 > 0.0)) {
{
if (((a2_110290 - L5_110283) < (m3_110292 * 0.6))) {
return Value(false);
}
double g_110295 = ((a2_110290 - L5_110283) - (m3_110292 * 0.5));
if (((u_110285 < 0.0) && ((((u_110285 * u_110285) / 2.0) / Jmax(0.5, g_110295)) > ({ double t270241 = (0.55 * num(get(get(self, NM(763), SITE(178793)), NM(704), SITE(178794)))); (t270241 * num(get(self, NM(1112), SITE(178795)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_110290) - L5_110283) < m3_110292) || (((-e_110291) - L5_110283) < (m3_110292 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// ask 165178
Value w19442(const Call& c) { (void)c;      
return listed({TX(14926), listed({listed({TX(9), TX(14927), TX(14928)}), listed({TX(14929), TX(14930), TX(14931)})})});
}
// none 165234
Value w19459(const Call& c) { (void)c;      
return TX(14999);
}
// ask 165495
Value w19536(const Call& c) { (void)c;      
return listed({TX(15333), listed({listed({TX(2557), TX(15334), TX(15335)}), listed({TX(2555), TX(15336), TX(15337)}), listed({TX(3456), TX(15338), TX(15339)}), listed({TX(3202), TX(15340), TX(15341)})})});
}
// tease 165506
Value w19541(const Call& c) { (void)c;      
return TX(15352);
}
// only 165573
Value w19564(const Call& c) { Globals& G = *now_; (void)c;     Value x_110722 = c[0]; 
return ({ const Value t271219 = ({ const Value t271216[] = {x_110722}; call(G.know_5412, undefined, t271216, uint32_t(1)); }); !truthy(t271219) ? t271219 : Value(!truthy(({ const Value t271217 = listed({TX(2557), TX(2555), TX(3456)}); ({ const Value t271218[] = {get(get(x_110722, NM(248), SITE(179954)), NM(4193), SITE(179955))}; invoke(t271217, NM(306), SITE(179956), t271218, uint32_t(1)); }); }))); });
}
// then 165758
Value w19616(const Call& c) { (void)c;     Value x_110771 = c[0]; Value k_110772 = c[1]; 
return ({ Arr* t271257 = array(3); spread(t271257, (equal(get(get(x_110771, NM(248), SITE(180009)), NM(116), SITE(180010)), TX(2586)) ? listed({listed({TX(14942), TX(15625), TX(15246)})}) : (equal(k_110772, TX(14321)) ? listed({listed({TX(14942), TX(15626), TX(15246)})}) : listed({listed({TX(14942), TX(15627), TX(15246)})})))); t271257->push(listed({TX(342), TX(15628)})); t271257->push(listed({TX(2), TX(15629)})); Value{t271257}; });
}
// log 165764
Value w19618(const Call& c) { (void)c;      
return TX(15630);
}
// function 167054
Value w19861(const Call& c) { (void)c;   const Value s2_111141 = c.fn->held_()[0]; const Value car3_111142 = c.fn->held_()[1]; const Value x_111143 = c.fn->held_()[2];  Value h4_111147 = c[0]; 
return f5674(s2_111141, car3_111142, get(x_111143, NM(202), SITE(180510)), h4_111147);
}
// fuelPrice 167080
Value w19865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111152 = c[0]; Value land2_111153 = c[1]; 
Value d_111154 = ({ Value t271810 = ({ const Value t271804[] = {s2_111152}; call(G.stamp2_5566, undefined, t271804, uint32_t(1)); }); add(t271810, Value((num(({ const Value t271807 = ({ const Value t271805 = global(NM(51), SITE(180521)); ({ const Value t271806[] = {G.LAND2_5597}; invoke(t271805, NM(479), SITE(180522), t271806, uint32_t(1)); }); }); ({ const Value t271808[] = {({ const Value t271809[] = {land2_111153}; call(G.landOf3_5599, undefined, t271809, uint32_t(1)); })}; invoke(t271807, NM(383), SITE(180523), t271808, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t271811[] = {Value(({ Value t271815 = get(({ Value t271813 = G.LAND2_5597; element(t271813, ({ const Value t271812[] = {land2_111153}; call(G.landOf3_5599, undefined, t271812, uint32_t(1)); })); }), NM(478), SITE(180524)); (num(t271815) * ({ double t271814 = (1.0 + (0.05 * std::sin((num(d_111154) * 0.9)))); (t271814 + (0.03 * std::sin((num(d_111154) * 2.7)))); })); }))}; call(G.r2_5449, undefined, t271811, uint32_t(1)); });
}
// function 167298
Value w19875(const Call& c) { (void)c;     Value q2_111168 = c[0]; 
return Value((!equal(get(q2_111168, NM(164), SITE(180546)), TX(675)) && !equal(get(q2_111168, NM(164), SITE(180547)), TX(3318))));
}
// function 167489
Value w19969(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111255 = c.fn->held_()[0];  Value c2_111256 = c[0]; 
return ({ const Value t271996 = ({ const Value t271993[] = {s2_111255, c2_111256}; call(G.fit2_5631, undefined, t271993, uint32_t(2)); }); !truthy(t271996) ? t271996 : ({ const Value t271994 = get(c2_111256, NM(2090), SITE(180680)); ({ const Value t271995[] = {Value(function(w19970, "", 1, {}, 2))}; invoke(t271994, NM(56), SITE(180681), t271995, uint32_t(1)); }); }); });
}
// shift 167613
Value w19995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111284 = c[0]; 
(void)({ const Value t272041[] = {s2_111284}; call(G.free2_5640, undefined, t272041, uint32_t(1)); });
(void)({ const Value t272042[] = {Value(less(get(s2_111284, NM(2228), SITE(180717)), Value(3.0), 0)), TX(15996)}; call(G.need2_5639, undefined, t272042, uint32_t(2)); });
(void)({ const Value t272043[] = {s2_111284}; call(G.evening_5641, undefined, t272043, uint32_t(1)); });
({ const Value t272044 = s2_111284; const Value t272046 = get(t272044, NM(2228), SITE(180718)); const double t272047 = (num(t272046) + 1.0); set(t272044, NM(2228), Value(t272047), SITE(180719)); t272047; });
(void)f5589(s2_111284, ({ const Value t272048[] = {s2_111284}; call(G.shiftPay_5565, undefined, t272048, uint32_t(1)); }), TX(3880));
return undefined;
}
// function 167694
Value w20015(const Call& c) { (void)c;   const Value l_111325 = c.fn->held_()[0];  Value x_111331 = c[0]; 
return Value(!equal(x_111331, l_111325));
}
// repay 168012
Value w20047(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111457 = c[0]; Value v_111458 = c[1]; 
(void)({ const Value t272715[] = {s2_111457}; call(G.free2_5640, undefined, t272715, uint32_t(1)); });
(void)({ const Value t272716[] = {get(s2_111457, NM(2134), SITE(181172)), TX(16095)}; call(G.need2_5639, undefined, t272716, uint32_t(2)); });
(void)(v_111458 = Value(({ double t272717 = num(v_111458); Jmin(t272717, std::ceil(num(get(get(s2_111457, NM(2134), SITE(181173)), NM(12), SITE(181174))))); })));
(void)({ const Value t272718[] = {s2_111457, v_111458}; call(G.cash_5642, undefined, t272718, uint32_t(2)); });
(void)f5589(s2_111457, Value((-num(v_111458))), TX(3316));
(void)({ const Value t272719 = get(s2_111457, NM(2134), SITE(181175)); const Value t272721 = get(t272719, NM(12), SITE(181176)); const double t272722 = (num(t272721) - num(v_111458)); set(t272719, NM(12), Value(t272722), SITE(181177)); t272722; });
if (less(get(get(s2_111457, NM(2134), SITE(181178)), NM(12), SITE(181179)), Value(0.0), 2)) {
{
(void)({ const Value t272723 = null; set(s2_111457, NM(2134), t272723, SITE(181180)); t272723; });
(void)({ const Value t272724[] = {s2_111457, TX(16096), TX(3024)}; call(G.note_5529, undefined, t272724, uint32_t(3)); });
}
}
return undefined;
}
// function 168027
Value w20049(const Call& c) { (void)c;     Value c2_111461 = c[0]; 
return Value(!truthy(get(c2_111461, NM(2285), SITE(181199))));
}
// landSeed 168467
Value w20110(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111597 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t273282[] = {({ const Value t273283 = get(s2_111597, NM(137), SITE(181665)); truthy(t273283) ? t273283 : Value(1.0); }), Value(881.0)}; call(G.hash_264, undefined, t273282, uint32_t(2)); })) * 999999.0))));
}
// foeOf 168514
Value w20119(const Call& c) { Globals& G = *now_; (void)c;     Value x_111616 = c[0]; 
Value l_111617 = ({ const Value t273320 = G.GROUPC_5667; ({ const Value t273321[] = {Value(function(w20120, "", 1, {}, 2))}; invoke(t273320, NM(53), SITE(181692), t273321, uint32_t(1)); }); }); Value n3_111618 = ({ const Value t273322 = l_111617; ({ const Value t273323[] = {x_111616}; invoke(t273322, NM(383), SITE(181693), t273323, uint32_t(1)); }); });
return ((less(n3_111618, Value(0.0), 3) && less(lengthOf(l_111617, SITE(181695)), Value(1.0), 1)) ? element(l_111617, ({ Value t273324 = add(n3_111618, Value(1.0)); Jmod(num(t273324), num(lengthOf(l_111617, SITE(181694)))); })) : element(G.SHOWPAIR_5666, x_111616));
}
// function 169582
Value w20187(const Call& c) { (void)c;     Value c2_111759 = c[0]; 
return ({ const Value t273704 = get(c2_111759, NM(2092), SITE(182104)); !truthy(t273704) ? t273704 : Value(less(get(get(c2_111759, NM(2092), SITE(182105)), NM(12), SITE(182106)), Value(0.0), 1)); });
}
// function 169582
Value w20190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111762 = c[0]; 
return ({ const Value t273712[] = {glue({TX(16303), ({ const Value t273713[] = {get(c2_111762, NM(141), SITE(182118))}; call(G.the_5473, undefined, t273713, uint32_t(1)); })}), listed({TX(1467), Value(toStr(get(c2_111762, NM(50), SITE(182119))))}), made(SHAPE(819), {TX(16304)})}; call(G.go_5710, undefined, t273712, uint32_t(3)); });
}
// function 169664
Value w20224(const Call& c) { Globals& G = *now_; (void)c;     const Value t274201 = listOf(c[0]); Value k_111848 = element(t274201, 0.0); Value v_111849 = element(t274201, 1.0); 
return listed({({ const Value t274202[] = {k_111848}; call(G.cap3_5526, undefined, t274202, uint32_t(1)); }), ({ const Value t274203[] = {v_111849}; call(G.plus_5531, undefined, t274203, uint32_t(1)); })});
}
// function 169738
Value w20284(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111948 = c.fn->held_()[0];  Value k_111954 = c[0]; 
return made(SHAPE(2808), {TX(2649), k_111954, Value(0.0), ({ const Value t274688[] = {k_111954}; call(G.carName_5469, undefined, t274688, uint32_t(1)); }), glue({({ const Value t274689[] = {({ const Value t274690[] = {s2_111948, k_111954}; call(G.newPrice_5544, undefined, t274690, uint32_t(2)); })}; call(G.money_5452, undefined, t274689, uint32_t(1)); }), TX(3001), (({ Value t274692 = ({ const Value t274691[] = {s2_111948, k_111954}; call(G.newPrice_5544, undefined, t274691, uint32_t(2)); }); less(t274692, get(s2_111948, NM(2064), SITE(183070)), 1); }) ? TX(16603) : glue({lengthOf(element(G.PAINTS_923, k_111954), SITE(183069)), TX(16604)}))}), listed({({ const Value t274693[] = {({ const Value t274694[] = {k_111954}; call(G.carName_5469, undefined, t274694, uint32_t(1)); }), listed({TX(16598), k_111954})}; call(G.go_5710, undefined, t274693, uint32_t(2)); })})});
}
// table 169755
Value w20297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111977 = c[0]; 
return made(SHAPE(2813), {TX(1012), TX(3927), TX(16660), G.SCREENS_5712, ({ const Value t274816 = ({ const Value t274814 = global(NM(51), SITE(183237)); ({ const Value t274815[] = {G.CLASSES_5499}; invoke(t274814, NM(479), SITE(183238), t274815, uint32_t(1)); }); }); ({ const Value t274817[] = {Value(function(w20298, "", 1, {s2_111977}, 2))}; invoke(t274816, NM(16), SITE(183239), t274817, uint32_t(1)); }); }), listed({made(SHAPE(817), {TX(16661), (truthy(lengthOf(get(s2_111977, NM(2240), SITE(183243)), SITE(183244))) ? add(({ const Value t274820 = ({ const Value t274818 = get(s2_111977, NM(2240), SITE(183240)); ({ const Value t274819[] = {Value(function(w20300, "", 1, {}, 2))}; invoke(t274818, NM(16), SITE(183241), t274819, uint32_t(1)); }); }); ({ const Value t274821[] = {TX(3001)}; invoke(t274820, NM(17), SITE(183242), t274821, uint32_t(1)); }); }), TX(2852)) : TX(16662)), Value(array())}), made(SHAPE(817), {TX(16663), ({ const Value t274828 = ({ const Value t274826 = ({ const Value t274824 = ({ const Value t274822 = global(NM(51), SITE(183245)); ({ const Value t274823[] = {get(s2_111977, NM(1177), SITE(183246))}; invoke(t274822, NM(52), SITE(183247), t274823, uint32_t(1)); }); }); ({ const Value t274825[] = {Value(function(w20301, "", 1, {}, 2))}; invoke(t274824, NM(16), SITE(183248), t274825, uint32_t(1)); }); }); ({ const Value t274827[] = {TX(3001)}; invoke(t274826, NM(17), SITE(183249), t274827, uint32_t(1)); }); }); truthy(t274828) ? t274828 : TX(16662); }), Value(array())})})});
}
// function 170761
Value w20426(const Call& c) { (void)c;   const Value on13_112254 = c.fn->held_()[0]; const Value n3_112257 = c.fn->held_()[1];  Value p_112258 = c[0]; 
Value u_112259 = element(on13_112254, n3_112257);
for (Walk t275619(listed({Value((-0.5)), Value(0.5)})); t275619.next();) { Value a2_112260 = t275619.now();
(void)({ const Value t275620 = p_112258; ({ const Value t275621[] = {listed({listed({a2_112260, Value(0.09)}), listed({a2_112260, Value(0.5)})}), TX(1747), Value(0.012)}; invoke(t275620, NM(204), SITE(184249), t275621, uint32_t(3)); }); });
}
(void)({ const Value t275622 = p_112258; ({ const Value t275623[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(16751), Value(1.0)}; invoke(t275622, NM(158), SITE(184250), t275623, uint32_t(6)); }); });
(void)({ const Value t275624 = p_112258; ({ const Value t275625[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_112259, Value(0.5), 1) ? TX(16752) : TX(16753))}; invoke(t275624, NM(158), SITE(184251), t275625, uint32_t(5)); }); });
if (less(u_112259, Value(0.06), 1)) {
{
(void)({ const Value t275626 = p_112258; ({ const Value t275627[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_112259))), Value(0.55)}; invoke(t275626, NM(240), SITE(184252), t275627, uint32_t(6)); }); });
(void)({ const Value t275628 = p_112258; ({ const Value t275629[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_112259))), Value(1.5)}; invoke(t275628, NM(240), SITE(184253), t275629, uint32_t(6)); }); });
}
}
return undefined;
}
// DECK 171448
Value w20535(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_5808);
}
// stands 171471
Value w20558(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_5838;
}
// board8 171492
Value w20569(const Call& c) { (void)c;     Value x_112569 = c[0]; Value t276365 = c[1]; if (t276365.undef()) t276365 = Value(1.0); Value d_112570 = t276365; 
return Value(function(w20570, "", 1, {x_112569, d_112570}, 2));
}
// function 172074
Value w20608(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_112685 = c.fn->held_()[0];  Value p2_112686 = c[0]; 
(void)({ const Value t276708[] = {p2_112686, get(P15_112685, NM(362), SITE(185178)), Value(G.PARK2_5810), Value(0.0)}; call(G.posts2_5836, undefined, t276708, uint32_t(4)); });
(void)({ const Value t276709 = p2_112686; ({ const Value t276710[] = {Value((-num(get(P15_112685, NM(362), SITE(185179))))), Value(({ double t276711 = G.PARK2_5810; (t276711 - G.DECK3_5808); })), Value((2.0 * num(get(P15_112685, NM(362), SITE(185180))))), Value(G.DECK3_5808), TX(16867)}; invoke(t276709, NM(158), SITE(185181), t276710, uint32_t(5)); }); });
(void)({ const Value t276712 = p2_112686; ({ const Value t276713[] = {Value(0.0), Value(G.PARK2_5810), Value(function(w20609, "", 1, {}, 2))}; invoke(t276712, NM(419), SITE(185182), t276713, uint32_t(3)); }); });
return undefined;
}
// function 172116
Value w20612(const Call& c) { (void)c;   const Value c2_112705 = c.fn->held_()[0]; const Value near14_112701 = c.fn->held_()[1]; const Value R5_112706 = c.fn->held_()[2]; const double deck4_112704 = num(c.fn->held_()[3]);  Value p_112707 = c[0]; 
return ({ const Value t276766 = p_112707; ({ const Value t276767[] = {c2_112705, Value(0.0), Value(function(w20613, "", 1, {near14_112701, R5_112706, Value(deck4_112704)}, 2))}; invoke(t276766, NM(419), SITE(185208), t276767, uint32_t(3)); }); });
}
// function 172318
Value w20656(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_112810 = c.fn->held_()[0]; const Value a2_112811 = c.fn->held_()[1]; const Value t_112812 = c.fn->held_()[2]; const Value pull2_112813 = c.fn->held_()[3]; const Value side8_112814 = c.fn->held_()[4];  Value p2_112815 = c[0]; 
return ({ const Value t277033[] = {p2_112815, hook_112810, a2_112811, t_112812, pull2_112813, side8_112814}; call(G.blockAt_5843, undefined, t277033, uint32_t(6)); });
}
// at 172557
Value w20693(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112927 = c.fn->held_()[0]; const Value t0_112928 = c.fn->held_()[1]; const Value P15_112926 = c.fn->held_()[2];  Value t_112929 = c[0]; 
return made(SHAPE(2848), {({ const Value t277270 = w_112927; ({ const Value t277271[] = {t_112929}; invoke(t277270, NM(54), SITE(185618), t277271, uint32_t(1)); }); }), made(SHAPE(2843), {({ const Value t277274 = ({ const Value t277272[] = {t_112929, Value(0.4), Value(4.4)}; call(G.on4_5802, undefined, t277272, uint32_t(3)); }); truthy(t277274) ? t277274 : ({ const Value t277273[] = {t_112929, add(t0_112928, Value(2.8)), add(t0_112928, Value(4.2))}; call(G.on4_5802, undefined, t277273, uint32_t(3)); }); })}), (truthy(({ const Value t277275[] = {t_112929, t0_112928, add(t0_112928, Value(2.6))}; call(G.on4_5802, undefined, t277275, uint32_t(3)); })) ? listed({Value(function(w20694, "", 1, {P15_112926}, 2))}) : Value(array()))});
}
// function 173110
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113044 = c[0]; 
if (!truthy(get(get(c2_113044, NM(78), SITE(185881)), NM(2422), SITE(185882)))) {
return undefined;
}
{ Box* n3_113045 = box(Value(0.0));
for (bool t277617 = false;; t277617 = true) { if (t277617) { n3_113045 = box(n3_113045->v); (n3_113045->v = Value((num(n3_113045->v) + 1.0)));
 } if (!less(n3_113045->v, Value(3.0), 0)) break;
{
Value u_113046 = ({ const Value t277618[] = {Value(({ double t277619 = (num(get(get(c2_113044, NM(78), SITE(185883)), NM(2422), SITE(185884))) * 1.6); (t277619 - (num(n3_113045->v) * 0.3)); }))}; call(G.clamp46_5865, undefined, t277618, uint32_t(1)); }); double a2_113047 = ({ double t277620 = (num(element(get(get(c2_113044, NM(832), SITE(185885)), NM(482), SITE(185886)), 0.0)) - 0.42); (t277620 - (num(n3_113045->v) * 0.42)); });
if (less(u_113046, Value(0.0), 1)) {
(void)({ const Value t277621 = get(c2_113044, NM(254), SITE(185887)); ({ const Value t277622[] = {({ const Value t277623 = c2_113044; ({ const Value t277624[] = {Value(a2_113047)}; invoke(t277623, NM(114), SITE(185888), t277624, uint32_t(1)); }); }), Value(({ Value t277628 = get(get(c2_113044, NM(570), SITE(185889)), NM(119), SITE(185890)); (num(t277628) - ({ double t277627 = ({ double t277626 = (0.62 + (0.3 * num(u_113046))); (t277626 + (0.012 * std::sin(({ double t277625 = (num(get(c2_113044, NM(153), SITE(185891))) * 2.3); (t277625 + (num(n3_113045->v) * 2.0)); })))); }); (t277627 * num(get(get(c2_113044, NM(570), SITE(185892)), NM(164), SITE(185893)))); })); })), Value(function(w20793, "", 1, {u_113046, Value(reinterpret_cast<uint64_t>(n3_113045), 0)}, 2))}; invoke(t277621, NM(54), SITE(185894), t277622, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 173828
Value w20861(const Call& c) { (void)c;   const Value f3_113241 = c.fn->held_()[0];  Value c2_113242 = c[0]; 
if (truthy(get(get(c2_113242, NM(832), SITE(186292)), NM(590), SITE(186293)))) {
(void)({ const Value t278224[] = {c2_113242}; call(f3_113241, undefined, t278224, uint32_t(1)); });
}
return undefined;
}
// weeks2 173931
Value w20892(const Call& c) { (void)c;     Value q2_113308 = c[0]; Value s2_113309 = c[1]; Value L5_113310 = c[2]; 
return made(SHAPE(2864), {Value(Jmod((std::floor((((num(({ const Value t278387 = get(q2_113308, NM(2079), SITE(186465)); truthy(t278387) ? t278387 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_113309), 4.0)), Value(!(Jmod(num(s2_113309), 3.0) == 1.0))});
}
// tyre2 174651
Value f21013(double x_113628, Value y_113629, double l_113630, Value p_113624) { Globals& G = *now_; if (missing(l_113630)) l_113630 = 1.0; 
(void)({ const Value t279395 = p_113624; ({ const Value t279396[] = {Value((x_113628 - (l_113630 / 2.0))), y_113629, Value(l_113630), Value(0.3), TX(1820), G.INK14_5937, Value(0.05)}; invoke(t279395, NM(158), SITE(187100), t279396, uint32_t(7)); }); });
{ double a2_113631 = (((-l_113630) / 2.0) + 0.06);
for (; (a2_113631 < ((l_113630 / 2.0) - 0.04)); (void)(a2_113631 = (a2_113631 + 0.09))) {
(void)({ const Value t279398 = p_113624; ({ const Value t279399[] = {listed({listed({Value((x_113628 + a2_113631)), add(y_113629, Value(0.03))}), listed({Value((x_113628 + a2_113631)), add(y_113629, Value(0.27))})}), TX(17188), Value(0.02)}; invoke(t279398, NM(204), SITE(187101), t279399, uint32_t(3)); }); });
} }
return undefined;
}
// play 174730
Value w21033(const Call& c) { Globals& G = *now_; (void)c;   const Value d_113691 = c.fn->held_()[0];  Value c2_113692 = c[0]; 
const Value t279511 = c2_113692; needObject(t279511); Value P15_113693 = get(t279511, NM(832), SITE(187152)); Value G21_113694 = get(t279511, NM(468), SITE(187153)); Value v_113695 = ({ const Value t279512[] = {d_113691}; call(G.kin4_5942, undefined, t279512, uint32_t(1)); }); Value who3_113696 = (truthy(v_113695) ? TX(3033) : TX(3014)); double a2_113697 = ({ Value t279513 = add(get(P15_113693, NM(158), SITE(187154)), Value(0.35)); Jmin(num(t279513), (num(get(P15_113693, NM(327), SITE(187155))) - 2.0)); }); Value y_113698 = ({ const Value t279514[] = {TX(3117), Value((a2_113697 + 0.9))}; construct(G.Way2_5779, t279514, uint32_t(2)); }); Value z_113699 = ({ const Value t279515[] = {who3_113696, add(get(P15_113693, NM(327), SITE(187156)), Value(0.5))}; construct(G.Way2_5779, t279515, uint32_t(2)); });
(void)({ const Value t279516 = y_113698; ({ const Value t279517[] = {Value((-1.0))}; invoke(t279516, NM(838), SITE(187157), t279517, uint32_t(1)); }); });
Value L5_113700 = (truthy(v_113695) ? listed({TX(4635), TX(4638), TX(4643)}) : listed({TX(4640)}));
(void)({ const Value t279528 = ({ const Value t279526 = ({ const Value t279524 = ({ const Value t279522 = ({ const Value t279520 = ({ const Value t279518 = z_113699; ({ const Value t279519[] = {Value((a2_113697 + 1.5)), Value(1.6)}; invoke(t279518, NM(1089), SITE(187158), t279519, uint32_t(2)); }); }); ({ const Value t279521[] = {Value((-1.0))}; invoke(t279520, NM(838), SITE(187159), t279521, uint32_t(1)); }); }); ({ const Value t279523[] = {TX(67), Value((truthy(v_113695) ? 3.4 : 4.2))}; invoke(t279522, NM(1093), SITE(187160), t279523, uint32_t(2)); }); }); ({ const Value t279525[] = {(truthy(v_113695) ? TX(1141) : TX(828)), Value(3.0)}; invoke(t279524, NM(1093), SITE(187161), t279525, uint32_t(2)); }); }); ({ const Value t279527[] = {TX(1165), Value(3.4)}; invoke(t279526, NM(1093), SITE(187162), t279527, uint32_t(2)); }); }); invoke(t279528, NM(76), SITE(187163), nullptr, uint32_t(0)); });
Value out10_113701 = ({ const Value t279529[] = {TX(3117), Value((a2_113697 + 0.45))}; construct(G.Way2_5779, t279529, uint32_t(2)); });
(void)({ const Value t279538 = ({ const Value t279536 = ({ const Value t279534 = ({ const Value t279532 = ({ const Value t279530 = out10_113701; ({ const Value t279531[] = {Value(1.0)}; invoke(t279530, NM(838), SITE(187164), t279531, uint32_t(1)); }); }); ({ const Value t279533[] = {TX(1113), Value(4.4)}; invoke(t279532, NM(1093), SITE(187165), t279533, uint32_t(2)); }); }); ({ const Value t279535[] = {TX(1346), Value(3.0)}; invoke(t279534, NM(1093), SITE(187166), t279535, uint32_t(2)); }); }); ({ const Value t279537[] = {TX(1300), Value(5.0)}; invoke(t279536, NM(1093), SITE(187167), t279537, uint32_t(2)); }); }); invoke(t279538, NM(76), SITE(187168), nullptr, uint32_t(0)); });
double len3_113702 = (truthy(v_113695) ? 11.6 : 7.2);
return made(SHAPE(1046), {Value(len3_113702), Value(function(w21034, "view", 1, {Value(a2_113697)}, 2)), ({ const Value t279539 = L5_113700; ({ const Value t279540[] = {Value(function(w21035, "", 2, {who3_113696}, 2))}; invoke(t279539, NM(16), SITE(187169), t279540, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4669), Value(0.0), Value(0.5), Value(len3_113702)})}), Value(function(w21036, "at", 1, {out10_113701, z_113699}, 2))});
}
// at 174743
Value w21039(const Call& c) { (void)c;   const double a2_113710 = num(c.fn->held_()[0]); const Value z_113711 = c.fn->held_()[1];  Value t_113712 = c[0]; 
return made(SHAPE(1154), {listed({made(SHAPE(1047), {TX(3117), Value((a2_113710 + 0.45)), Value(1.0), (less(t_113712, Value(3.4), 0) ? TX(1300) : TX(1317)), t_113712}), ({ const Value t279559 = z_113711; ({ const Value t279560[] = {t_113712}; invoke(t279559, NM(54), SITE(187180), t279560, uint32_t(1)); }); })})});
}
// amends 174749
Value w21051(const Call& c) { (void)c;     Value d_113724 = c[0]; 
return made(SHAPE(2879), {TX(17200), listed({({ Obj* t279585 = object(8); copyInto(t279585, d_113724); t279585->put(NM(430), TX(2335)); t279585->put(NM(1098), TX(3298)); t279585->put(NM(141), Value(19.0)); t279585->put(NM(1185), TX(2997)); t279585->put(NM(133), Value(9.2)); t279585->put(NM(529), Value(0.0)); t279585->put(NM(1065), Value(function(w21052, "play", 1, {d_113724}, 2))); Value{t279585}; })})});
}
// function 176479
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114133 = c[0]; 
const Value t280390 = c2_114133; needObject(t280390); Value P15_114134 = get(t280390, NM(832), SITE(187797)); Value k_114135 = ({ const Value t280391[] = {TX(1303), Value((num(get(P15_114134, NM(12), SITE(187798))) - 0.5))}; construct(G.Way2_5779, t280391, uint32_t(2)); }); Value h4_114136 = ({ const Value t280392[] = {TX(3123), get(P15_114134, NM(485), SITE(187799))}; construct(G.Way2_5779, t280392, uint32_t(2)); }); Value x_114137 = add(get(P15_114134, NM(615), SITE(187800)), Value(0.45));
(void)({ const Value t280401 = ({ const Value t280399 = ({ const Value t280397 = ({ const Value t280395 = ({ const Value t280393 = k_114135; ({ const Value t280394[] = {add(x_114137, Value(0.25)), Value(1.1)}; invoke(t280393, NM(1089), SITE(187801), t280394, uint32_t(2)); }); }); ({ const Value t280396[] = {Value((-1.0))}; invoke(t280395, NM(838), SITE(187802), t280396, uint32_t(1)); }); }); ({ const Value t280398[] = {TX(4356), Value(1.4), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.34), Value(0.18)})})})}; invoke(t280397, NM(1093), SITE(187803), t280398, uint32_t(3)); }); }); ({ const Value t280400[] = {get(P15_114134, NM(4279), SITE(187804)), Value(1.1), made(SHAPE(172), {TX(977), TX(4183)})}; invoke(t280399, NM(1089), SITE(187805), t280400, uint32_t(3)); }); }); ({ const Value t280402[] = {Value(1.0)}; invoke(t280401, NM(838), SITE(187806), t280402, uint32_t(1)); }); });
Value t0_114138 = get(k_114135, NM(153), SITE(187807));
(void)({ const Value t280409 = ({ const Value t280407 = ({ const Value t280405 = ({ const Value t280403 = k_114135; ({ const Value t280404[] = {TX(4208), Value(3.2), made(SHAPE(2872), {TX(977), TX(4183), made(SHAPE(2910), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t280403, NM(1093), SITE(187808), t280404, uint32_t(3)); }); }); ({ const Value t280406[] = {add(x_114137, Value(0.25)), Value(1.2), made(SHAPE(172), {TX(977), TX(4183)})}; invoke(t280405, NM(1089), SITE(187809), t280406, uint32_t(3)); }); }); ({ const Value t280408[] = {Value((num(get(P15_114134, NM(12), SITE(187810))) - 0.5)), Value(1.2)}; invoke(t280407, NM(1089), SITE(187811), t280408, uint32_t(2)); }); }); ({ const Value t280410[] = {Value(1.0)}; invoke(t280409, NM(76), SITE(187812), t280410, uint32_t(1)); }); });
(void)({ const Value t280417 = ({ const Value t280415 = ({ const Value t280413 = ({ const Value t280411 = h4_114136; ({ const Value t280412[] = {Value((num(t0_114138) - 0.4))}; invoke(t280411, NM(1104), SITE(187813), t280412, uint32_t(1)); }); }); ({ const Value t280414[] = {Value((-1.0))}; invoke(t280413, NM(838), SITE(187814), t280414, uint32_t(1)); }); }); ({ const Value t280416[] = {TX(1113), Value(3.8)}; invoke(t280415, NM(1093), SITE(187815), t280416, uint32_t(2)); }); }); invoke(t280417, NM(76), SITE(187816), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(k_114135, NM(153), SITE(187817)), listed({listed({Value((num(t0_114138) - 0.2)), TX(1303), TX(17253)}), listed({add(t0_114138, Value(2.0)), TX(3123), TX(17254)})}), Value(array()), Value(function(w21201, "at", 1, {h4_114136, k_114135}, 2))});
}
// gain 177042
Value w21288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(152), SITE(188319))) ? ({ double t280985 = (num(get(get(self, NM(152), SITE(188315)), NM(150), SITE(188316))) / 0.8); (t280985 * num(get(get(self, NM(152), SITE(188317)), NM(2505), SITE(188318)))); }) : 0.0));
}
// function 177062
Value w21291(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_114345 = c.fn->held_()[0];  Value e_114346 = c[0]; 
(void)({ const Value t281008 = get(self, NM(563), SITE(188347)); ({ const Value t281009[] = {id_114345}; invoke(t281008, NM(537), SITE(188348), t281009, uint32_t(1)); }); });
(void)({ const Value t281011 = add(({ const Value t281010 = global(NM(550), SITE(188349)); invoke(t281010, NM(586), SITE(188350), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1664), t281011, SITE(188351)); t281011; });
(void)({ const Value t281012 = global(NM(2462), SITE(188352)); ({ const Value t281013[] = {TX(17269), e_114346}; invoke(t281012, NM(32), SITE(188353), t281013, uint32_t(2)); }); });
return undefined;
}
// silence 177311
Value w21323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t281379(({ Arr* t281380 = array(1); spread(t281380, get(self, NM(1470), SITE(188690))); Value{t281380}; })); t281379.next();) { Value v_114459 = t281379.now();
(void)({ const Value t281381 = self; ({ const Value t281382[] = {v_114459, Value(0.05)}; invoke(t281381, NM(1084), SITE(188691), t281382, uint32_t(2)); }); });
}
(void)({ const Value t281383 = Value(object()); set(self, NM(1554), t281383, SITE(188692)); t281383; });
return undefined;
}
// function 178492
Value w21539(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_115045 = c.fn->held_()[0];  Value p2_115048 = c[0]; 
return ({ const Value t283235[] = {p2_115048, h4_115045}; call(G.lid5_6111, undefined, t283235, uint32_t(2)); });
}
// function 178881
Value w21592(const Call& c) { (void)c;   const Value id_115162 = c.fn->held_()[0];  Value l2_115164 = c[0]; 
return Value(({ Value t283644 = get(l2_115164, NM(50), SITE(190837)); equal(t283644, Value(num(id_115162))); }));
}
// lamps 179362
Value w21663(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115503 = c[0]; 
Value l_115504 = ({ const Value t284324 = G.lot3_6175; ({ const Value t284325[] = {c2_115503}; invoke(t284324, NM(983), SITE(191166), t284325, uint32_t(1)); }); }); Value P15_115505 = ({ const Value t284326 = G.lot3_6175; ({ const Value t284327[] = {l_115504}; invoke(t284326, NM(1050), SITE(191167), t284327, uint32_t(1)); }); }); Value X_115506 = ({ const Value t284328 = G.lot3_6175; ({ const Value t284329[] = {l_115504}; invoke(t284328, NM(407), SITE(191168), t284329, uint32_t(1)); }); }); Value G21_115507 = ({ const Value t284330 = G.lot3_6175; ({ const Value t284331[] = {c2_115503}; invoke(t284330, NM(225), SITE(191169), t284331, uint32_t(1)); }); });
return ({ Arr* t284332 = array(2); spread(t284332, ({ const Value t284333 = P15_115505; ({ const Value t284334[] = {Value(function(w21664, "", 2, {c2_115503}, 2))}; invoke(t284333, NM(510), SITE(191170), t284334, uint32_t(1)); }); })); t284332->push(listed({X_115506, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G21_115507)))})); Value{t284332}; });
}
// wake 179752
Value w21715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_115678 = c[0]; 
(void)({ const Value t284881 = self; invoke(t284881, NM(2298), SITE(191541), nullptr, uint32_t(0)); });
(void)({ const Value t284883 = ({ const Value t284882 = id_115678; set(self, NM(1250), t284882, SITE(191542)); t284882; }); set(self, NM(132), t284883, SITE(191543)); t284883; });
(void)({ const Value t284889 = (truthy(get(self, NM(562), SITE(191546))) ? element(G.END_6200, id_115678) : (equal(({ const Value t284888 = ({ Value t284885; t284885 = ({ const Value t284886 = get(self, NM(3778), SITE(191544)); const Value t284887 = get(t284886, NM(2540), SITE(191545)); if (t284887.none()) goto L284884; call(t284887, t284886, nullptr, uint32_t(0)); }); L284884: t284885; }); !t284888.none() ? t284888 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6201, id_115678) : Value(0.0))); set(self, NM(153), t284889, SITE(191547)); t284889; });
(void)({ const Value t284892 = ({ const Value t284890 = element(G.CUES_6205, id_115678); ({ const Value t284891[] = {Value(function(w21716, "", 1, {self}, 2))}; invoke(t284890, NM(480), SITE(191548), t284891, uint32_t(1)); }); }); set(self, NM(3908), t284892, SITE(191549)); t284892; });
if (less(get(self, NM(3908), SITE(191550)), Value(0.0), 0)) {
(void)({ const double t284893 = 99.0; set(self, NM(3908), Value(t284893), SITE(191551)); t284893; });
}
(void)({ const Value t284895 = ({ const Value t284894 = get(self, NM(562), SITE(191552)); !truthy(t284894) ? t284894 : Value(equal(id_115678, TX(3308))); }); set(self, NM(362), t284895, SITE(191553)); t284895; });
(void)({ const Value t284896 = (truthy(get(self, NM(362), SITE(191554))) ? Value((G.START5_6162 + 0.4)) : null); set(self, NM(4319), t284896, SITE(191555)); t284896; });
(void)({ const double t284897 = (truthy(get(self, NM(362), SITE(191556))) ? 9.0 : 0.0); set(self, NM(2327), Value(t284897), SITE(191557)); t284897; });
(void)({ const double t284898 = 0.0; set(self, NM(1554), Value(t284898), SITE(191558)); t284898; });
(void)({ const bool t284899 = true; set(self, NM(1354), Value(t284899), SITE(191559)); t284899; });
if (equal(id_115678, TX(3308))) {
{
(void)({ const Value t284904 = (truthy(({ Value t284901; t284901 = ({ const Value t284902 = get(get(self, NM(3778), SITE(191560)), NM(1101), SITE(191561)); if (t284902.none()) goto L284900; ({ const Value t284903[] = {get(get(get(self, NM(248), SITE(191562)), NM(2227), SITE(191563)), NM(2463), SITE(191564))}; invoke(t284902, NM(399), SITE(191565), t284903, uint32_t(1)); }); }); L284900: t284901; })) ? made(SHAPE(600), {Value(false)}) : null); set(self, NM(2093), t284904, SITE(191566)); t284904; });
}
}
(void)({ const Value t284905 = self; ({ const Value t284906[] = {id_115678}; invoke(t284905, NM(594), SITE(191567), t284906, uint32_t(1)); }); });
(void)({ const Value t284907 = self; invoke(t284907, NM(2128), SITE(191568), nullptr, uint32_t(0)); });
return undefined;
}
// goal 179967
Value w21735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285183 = self; needObject(t285183); Value w_115744 = get(t285183, NM(4), SITE(191875)); Value L5_115745 = get(t285183, NM(192), SITE(191876)); Value low9_115746 = get(t285183, NM(488), SITE(191877)); Value on13_115747 = get(t285183, NM(132), SITE(191878)); Value t_115748 = get(self, NM(153), SITE(191879)); Value P15_115750 = get(L5_115745, NM(2857), SITE(191880)); Value rest5_115751 = made(SHAPE(2974), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_115747)) {
return rest5_115751;
}
if (truthy(low9_115746)) {
return ({ Obj* t285184 = object(2); copyInto(t285184, rest5_115751); t285184->put(NM(578), Value(1.0)); Value{t285184}; });
}
if ((equal(on13_115747, TX(3307)) && less(t_115748, Value((G.RING2_6203 - 1.1)), 1))) {
{
if (less(t_115748, Value((num(get(G.END_6200, NM(2134), SITE(191881))) - 1.1)), 1)) {
return rest5_115751;
}
Value c2_115757 = get(L5_115745, NM(739), SITE(191882)); double s2_115758 = ({ double t285185 = (num(w_115744) * 0.6); (t285185 / num(get(c2_115757, NM(4), SITE(191883)))); });
Value g_115759 = ({ Value t285188 = ({ Value t285186 = get(c2_115757, NM(7), SITE(191884)); add(t285186, Value((num(get(c2_115757, NM(4), SITE(191885))) / 2.0))); }); Value t285189 = ({ Value t285187 = get(c2_115757, NM(8), SITE(191886)); add(t285187, Value((num(get(c2_115757, NM(4), SITE(191887))) * 0.71))); }); double t285190 = (num(w_115744) / 2.0); f21736(Value(s2_115758), t285188, t285189, t285190, (num(get(L5_115745, NM(571), SITE(191888))) * 0.53)); });
return ({ Obj* t285191 = object(3); copyInto(t285191, g_115759); t285191->put(NM(7), Value(({ Value t285192 = get(g_115759, NM(7), SITE(191889)); Jmax(num(t285192), (num(w_115744) - (num(w_115744) * s2_115758))); }))); t285191->put(NM(578), Value(1.0)); Value{t285191}; });
}
}
return ({ Obj* t285193 = object(2); copyInto(t285193, ({ Value t285196 = get(L5_115745, NM(2), SITE(191890)); Value t285197 = ({ Value t285194 = get(P15_115750, NM(7), SITE(191891)); add(t285194, Value((num(get(P15_115750, NM(4), SITE(191892))) / 2.0))); }); Value t285198 = ({ Value t285195 = get(P15_115750, NM(8), SITE(191893)); add(t285195, get(P15_115750, NM(203), SITE(191894))); }); double t285199 = (num(w_115744) / 2.0); f21736(t285196, t285197, t285198, t285199, (num(get(L5_115745, NM(571), SITE(191895))) - 16.0)); })); t285193->put(NM(578), Value(1.0)); Value{t285193}; });
}
// function 180523
Value w21806(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_116129 = c.fn->held_()[0];  Value p2_116168 = c[0]; 
(void)({ const Value t286149 = ({ const Value t286148[] = {p2_116168, G.NAME2_6209, u_116129, TX(17704), Value(0.0026)}; call(G.inked_6207, undefined, t286148, uint32_t(5)); }); set(self, NM(269), t286149, SITE(192657)); t286149; });
return undefined;
}
// function 181251
Value w21903(const Call& c) { (void)c;   const Value t_116480 = c.fn->held_()[0]; const Value P15_116481 = c.fn->held_()[1];  Value q2_116518 = c[0]; 
return listed({Value(({ double t287137 = (num(t_116480) - num(get(P15_116481, NM(1282), SITE(193362)))); (t287137 - num(element(q2_116518, 0.0))); })), q2_116518});
}
// steam3 181461
Value w21931(const Call& c) { Globals& G = *now_; (void)c;     Value p_116658 = c[0]; Value t_116659 = c[1]; Value a2_116660 = c[2]; Value y_116661 = c[3]; Value t287340 = c[4]; if (t287340.undef()) t287340 = Value(3.0); Value n3_116662 = t287340; 
return ({ const Value t287341[] = {p_116658, t_116659, a2_116660, y_116661, n3_116662, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6280, undefined, t287341, uint32_t(12)); });
}
// trailer 181622
Value w21954(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116778 = c[0]; 
bool big4_116779 = less(({ const Value t287621[] = {get(q2_116778, NM(2879), SITE(193602))}; call(G.long3_6275, undefined, t287621, uint32_t(1)); }), Value(7.0), 1); double T6_116780 = (big4_116779 ? 1.1 : 3.3); double V5_116781 = (big4_116779 ? 3.5 : 6.95); double C7_116782 = (big4_116779 ? 0.0 : 1.0);
return made(SHAPE(2989), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big4_116779 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(7324), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4995), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1907), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4995), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w21955, "back", 3, {}, 2)), Value(function(w21956, "live", 2, {Value(T6_116780), Value(C7_116782), q2_116778, Value(big4_116779), Value(V5_116781)}, 2)), Value(function(w21959, "over", 2, {Value(V5_116781)}, 2))});
}
// function 181744
Value w21966(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_116822 = truthy(c.fn->held_()[0]); const double hit3_116824 = num(c.fn->held_()[1]); const Value on13_116823 = c.fn->held_()[2];  Value p2_116825 = c[0]; 
(void)({ const Value t287784 = p2_116825; ({ const Value t287785[] = {Value(0.0), Value(0.72), Value(1.5), Value(0.05), TX(17892)}; invoke(t287784, NM(158), SITE(193659), t287785, uint32_t(5)); }); });
for (Walk t287786(listed({Value(0.1), Value(1.36)})); t287786.next();) { Value a2_116826 = t287786.now();
(void)({ const Value t287787 = p2_116825; ({ const Value t287788[] = {a2_116826, Value(0.0), Value(0.05), Value(0.72), TX(1747)}; invoke(t287787, NM(158), SITE(193660), t287788, uint32_t(5)); }); });
}
(void)({ const Value t287789 = p2_116825; ({ const Value t287790[] = {Value(0.5), Value(0.77), Value(function(w21967, "", 1, {Value(dead2_116822), Value(hit3_116824), on13_116823}, 2))}; invoke(t287789, NM(419), SITE(193661), t287790, uint32_t(3)); }); });
(void)({ const Value t287791 = p2_116825; ({ const Value t287792[] = {Value(0.14), Value(0.77), Value(0.32), Value(0.025), TX(6410), G.INK21_6263, Value(0.006)}; invoke(t287791, NM(158), SITE(193662), t287792, uint32_t(7)); }); });
(void)({ const Value t287793 = p2_116825; ({ const Value t287794[] = {Value(1.28), Value(0.77), Value(function(w21969, "", 1, {}, 2))}; invoke(t287793, NM(419), SITE(193663), t287794, uint32_t(3)); }); });
return undefined;
}
// chair2 183231
Value w22187(const Call& c) { (void)c;     Value p_117472 = c[0]; Value a2_117473 = c[1]; Value t289392 = c[2]; if (t289392.undef()) t289392 = Value(1.0); Value dir_117474 = t289392; Value t289393 = c[3]; if (t289393.undef()) t289393 = TX(17850); Value c2_117475 = t289393; 
(void)({ const Value t289394 = p_117472; ({ const Value t289395[] = {Value((num(a2_117473) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_117475}; invoke(t289394, NM(158), SITE(194390), t289395, uint32_t(5)); }); });
for (Walk t289396(listed({Value((-0.18)), Value(0.2)})); t289396.next();) { Value x_117476 = t289396.now();
(void)({ const Value t289397 = p_117472; ({ const Value t289398[] = {Value((num(add(a2_117473, x_117476)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_117475}; invoke(t289397, NM(158), SITE(194391), t289398, uint32_t(5)); }); });
}
(void)({ const Value t289399 = p_117472; ({ const Value t289400[] = {Value(((num(a2_117473) - (num(dir_117474) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_117475}; invoke(t289399, NM(158), SITE(194392), t289400, uint32_t(5)); }); });
return undefined;
}
// SHED 183330
Value w22204(const Call& c) { (void)c;     Value wet7_117535 = c[0]; 
return made(SHAPE(3036), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_117535) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_117535) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_117535) ? listed({listed({Value(0.0), TX(7324), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1907), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4673), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18160), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22205, "back", 3, {wet7_117535}, 2)), Value(function(w22206, "live", 3, {wet7_117535}, 2)), Value(function(w22208, "over", 1, {}, 2))});
}
// chalk 183400
Value w22216(const Call& c) { Globals& G = *now_; (void)c;     Value p_117568 = c[0]; Value a2_117569 = c[1]; Value t_117570 = c[2]; Value t289663 = c[3]; if (t289663.undef()) t289663 = TX(18166); Value s2_117571 = t289663; 
double x02_117572 = (num(a2_117569) - (num(({ Value t289664 = get(element(G.ART_1027, 59.0), NM(703), SITE(194536)); add(t289664, get(element(G.ART_1027, 59.0), NM(752), SITE(194537))); })) / 2.0));
(void)({ const Value t289665 = p_117568; ({ const Value t289666[] = {Value((x02_117572 + 0.45)), Value(0.97), Value(function(w22217, "", 1, {s2_117571}, 2)), Value((-0.02))}; invoke(t289665, NM(419), SITE(194538), t289666, uint32_t(4)); }); });
return undefined;
}
// function 183513
Value w22236(const Call& c) { Globals& G = *now_; (void)c;     Value p_117618 = c[0]; Value w_117619 = c[1]; Value h4_117620 = c[2]; 
(void)({ const Value t289794[] = {p_117618, w_117619, add(h4_117620, Value(0.1)), Value((-0.05))}; call(G.board9_6295, undefined, t289794, uint32_t(4)); });
(void)({ const Value t289795 = p_117618; ({ const Value t289796[] = {Value(0.2), Value(0.02), Value(function(w22237, "", 1, {}, 2)), Value(0.05)}; invoke(t289795, NM(419), SITE(194608), t289796, uint32_t(4)); }); });
(void)({ const Value t289797 = p_117618; ({ const Value t289798[] = {Value(0.1), Value(0.2), Value(function(w22238, "", 1, {}, 2))}; invoke(t289797, NM(419), SITE(194609), t289798, uint32_t(3)); }); });
(void)({ const Value t289799 = p_117618; ({ const Value t289800[] = {Value(0.075), Value(0.06), Value(function(w22239, "", 1, {}, 2)), Value(0.3)}; invoke(t289799, NM(419), SITE(194610), t289800, uint32_t(4)); }); });
return undefined;
}
// function 183594
Value w22251(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117651 = c[0]; 
{ double i_117652 = 0.0;
for (; (i_117652 < 30.0); (i_117652 = (i_117652 + 1.0))) {
{
(void)({ const Value t289955 = p2_117651; ({ const Value t289956[] = {listed({listed({Value((i_117652 * 0.075)), Value(0.025)}), listed({Value(((i_117652 * 0.075) + 0.055)), Value(0.025)})}), TX(4318), Value(0.009)}; invoke(t289955, NM(285), SITE(194674), t289956, uint32_t(3)); }); });
(void)({ const Value t289957 = p2_117651; ({ const Value t289958[] = {Value(((i_117652 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1747), Value(0.005)}; invoke(t289957, NM(143), SITE(194675), t289958, uint32_t(6)); }); });
}
} }
for (Walk t289959(listed({Value(0.42), Value(1.17), Value(1.92)})); t289959.next();) { Value x_117653 = t289959.now();
(void)({ const Value t289960 = p2_117651; ({ const Value t289961[] = {listed({listed({x_117653, Value(0.02)}), listed({add(x_117653, Value(0.03)), Value((-0.03))}), listed({x_117653, Value((-0.045))}), listed({Value((num(x_117653) - 0.03)), Value((-0.03))})}), TX(18145), G.INK22_6318, Value(0.002)}; invoke(t289960, NM(254), SITE(194676), t289961, uint32_t(4)); }); });
}
return undefined;
}
// fence 183691
Value w22265(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117684 = c[0]; 
Value n3_117685 = ({ const Value t290081 = ({ Value t290079; t290079 = ({ const Value t290080 = get(q2_117684, NM(329), SITE(194727)); if (t290080.none()) goto L290078; get(t290080, NM(146), SITE(194728)); }); L290078: t290079; }); truthy(t290081) ? t290081 : Value(3.0); }); bool late3_117686 = less(n3_117685, Value(14.0), 3);
return ({ const Value t290082[] = {({ Obj* t290083 = object(3); t290083->put(NM(87), Value(!truthy(({ const Value t290088 = ({ Value t290085; t290085 = ({ const Value t290087 = ({ const Value t290086 = get(q2_117684, NM(329), SITE(194729)); if (t290086.none()) goto L290084; get(t290086, NM(202), SITE(194730)); }); if (t290087.none()) goto L290084; get(t290087, NM(75), SITE(194731)); }); L290084: t290085; }); !truthy(t290088) ? t290088 : Value(less(n3_117685, Value(10.0), 1)); })))); copyInto(t290083, (late3_117686 ? made(SHAPE(3051), {listed({TX(18241), TX(18242)}), listed({Value(226.0), Value(208.0), Value(190.0)})}) : Value(0.0))); t290083->put(NM(975), (less(n3_117685, Value(6.0), 0) ? Value(function(w22266, "", 2, {}, 2)) : Value(0.0))); Value{t290083}; })}; call(G.FENCE2_6356, undefined, t290082, uint32_t(1)); });
}
// function 184088
Value w22338(const Call& c) { (void)c;     Value p2_117851 = c[0]; 
(void)({ const Value t290631 = p2_117851; ({ const Value t290632[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t290631, NM(341), SITE(194949), t290632, uint32_t(4)); }); });
(void)({ const Value t290633 = p2_117851; ({ const Value t290634[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(7454)}; invoke(t290633, NM(158), SITE(194950), t290634, uint32_t(5)); }); });
for (Walk t290635(listed({Value(0.14), Value(0.28)})); t290635.next();) { Value y_117852 = t290635.now();
(void)({ const Value t290636 = p2_117851; ({ const Value t290637[] = {listed({listed({Value((-0.34)), y_117852}), listed({Value(0.34), y_117852})}), TX(18347), Value(0.012)}; invoke(t290636, NM(204), SITE(194951), t290637, uint32_t(3)); }); });
}
(void)({ const Value t290638 = p2_117851; ({ const Value t290639[] = {TX(18348), Value(0.0), Value(0.16), Value(0.12), TX(6568)}; invoke(t290638, NM(153), SITE(194952), t290639, uint32_t(5)); }); });
return undefined;
}
// function 184430
Value w22383(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_117980 = c.fn->held_()[0]; const Value r_117982 = c.fn->held_()[1]; const Value b_117981 = c.fn->held_()[2];  Value __117984 = c[0]; Value i_117985 = c[1]; 
return listed({add(a2_117980, Value((num(r_117982) * num(({ const Value t291003[] = {Value(({ double t291004 = ((num(i_117985) * num(G.TAU87_6317)) / 6.0); (t291004 + (num(a2_117980) * 9.0)); }))}; call(G.cos10_6322, undefined, t291003, uint32_t(1)); }))))), add(b_117981, Value((num(r_117982) * num(({ const Value t291005[] = {Value(({ double t291006 = ((num(i_117985) * num(G.TAU87_6317)) / 6.0); (t291006 + (num(a2_117980) * 9.0)); }))}; call(G.sin11_6321, undefined, t291005, uint32_t(1)); })))))});
}
// function 185035
Value w22518(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118412 = c[0]; 
(void)({ const Value t292019[] = {p2_118412, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6372, undefined, t292019, uint32_t(4)); });
(void)({ const Value t292020[] = {p2_118412, TX(18192), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6362, undefined, t292020, uint32_t(5)); });
(void)({ const Value t292021[] = {p2_118412, TX(18193), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6362, undefined, t292021, uint32_t(5)); });
(void)({ const Value t292022[] = {p2_118412, TX(18194), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6362, undefined, t292022, uint32_t(5)); });
(void)({ const Value t292023[] = {p2_118412, TX(18195), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6362, undefined, t292023, uint32_t(5)); });
(void)({ const Value t292024 = p2_118412; ({ const Value t292025[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18563), Value(0.003)}; invoke(t292024, NM(204), SITE(195602), t292025, uint32_t(3)); }); });
(void)({ const Value t292026 = p2_118412; ({ const Value t292027[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18563), Value(0.003)}; invoke(t292026, NM(204), SITE(195603), t292027, uint32_t(3)); }); });
(void)({ const Value t292028[] = {p2_118412, TX(18196), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6362, undefined, t292028, uint32_t(5)); });
(void)({ const Value t292029[] = {p2_118412, TX(18197), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6362, undefined, t292029, uint32_t(5)); });
(void)({ const Value t292030 = p2_118412; ({ const Value t292031[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17819), Value(0.002)}; invoke(t292030, NM(204), SITE(195604), t292031, uint32_t(3)); }); });
(void)({ const Value t292032 = p2_118412; ({ const Value t292033[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17819), Value(0.002)}; invoke(t292032, NM(204), SITE(195605), t292033, uint32_t(3)); }); });
return undefined;
}
// map 185714
Value w22635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118729 = c[0]; Value time_118730 = c[1]; 
Value q2_118731 = ({ const Value t292978 = self; ({ const Value t292979[] = {get(get(v_118729, NM(1805), SITE(196440)), NM(50), SITE(196441))}; invoke(t292978, NM(1805), SITE(196442), t292979, uint32_t(1)); }); }); Value c2_118732 = get(q2_118731, NM(1805), SITE(196443)); Value P15_118733 = ({ const Value t292980[] = {get(q2_118731, NM(361), SITE(196444)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6396, undefined, t292980, uint32_t(4)); }); Value a2_118734 = element(P15_118733, 0.0); Value z_118735 = ({ const Value t292981 = P15_118733; ({ const Value t292982[] = {Value((-1.0))}; invoke(t292981, NM(54), SITE(196445), t292982, uint32_t(1)); }); }); double lo_118736 = num(({ const Value t292983 = global(NM(14), SITE(196446)); ({ Arr* t292984 = array(1); spread(t292984, get(q2_118731, NM(1460), SITE(196447))); const Value t292984r = invoke(t292983, NM(252), SITE(196448), t292984->a, uint32_t(t292984->n)); keep(t292984); t292984r; }); })); double hi_118737 = num(({ const Value t292985 = global(NM(14), SITE(196449)); ({ Arr* t292986 = array(1); spread(t292986, get(q2_118731, NM(1460), SITE(196450))); const Value t292986r = invoke(t292985, NM(251), SITE(196451), t292986->a, uint32_t(t292986->n)); keep(t292986); t292986r; }); })); double n3_118738 = (num(lengthOf(get(q2_118731, NM(1460), SITE(196452)), SITE(196453))) - 1.0); Value H6_118739 = ({ const Value t292987 = get(q2_118731, NM(1460), SITE(196454)); ({ const Value t292988[] = {Value(function(w22636, "", 2, {Value(n3_118738), Value(lo_118736), Value(hi_118737)}, 2))}; invoke(t292987, NM(16), SITE(196455), t292988, uint32_t(1)); }); }); double up6_118741 = f22637(1.0, q2_118731); double down5_118742 = f22637((-1.0), q2_118731); Value h4_118743 = get(self, NM(203), SITE(196456));
Value when2_118744 = ({ const Value t292995 = ({ const Value t292993 = listed({({ const Value t292990 = ({ Value t292989 = G.WEATHERS_1819; element(t292989, get(c2_118732, NM(2425), SITE(196457))); }); invoke(t292990, NM(2152), SITE(196458), nullptr, uint32_t(0)); }), ({ Value t292991 = G.SEASON2_6391; element(t292991, get(c2_118732, NM(1459), SITE(196459))); }), ({ Value t292992 = G.HOUR_6390; element(t292992, get(c2_118732, NM(133), SITE(196460))); })}); ({ const Value t292994[] = {global(NM(540), SITE(196461))}; invoke(t292993, NM(53), SITE(196462), t292994, uint32_t(1)); }); }); ({ const Value t292996[] = {TX(235)}; invoke(t292995, NM(17), SITE(196463), t292996, uint32_t(1)); }); }); Value flag3_118745 = ({ const Value t292999 = ({ const Value t292997 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t292998[] = {Value(function(w22639, "", 1, {z_118735}, 2))}; invoke(t292997, NM(16), SITE(196464), t292998, uint32_t(1)); }); }); ({ const Value t293000[] = {TX(2)}; invoke(t292999, NM(17), SITE(196465), t293000, uint32_t(1)); }); });
return glue({TX(18639), ({ const Value t293001[] = {P15_118733}; call(G.PTS_6397, undefined, t293001, uint32_t(1)); }), TX(18640), ({ const Value t293002 = element(a2_118734, 0.0); ({ const Value t293003[] = {Value(1.0)}; invoke(t293002, NM(195), SITE(196466), t293003, uint32_t(1)); }); }), TX(2947), ({ const Value t293004 = element(a2_118734, 1.0); ({ const Value t293005[] = {Value(1.0)}; invoke(t293004, NM(195), SITE(196467), t293005, uint32_t(1)); }); }), TX(18641), ({ const Value t293006 = Value((num(element(z_118735, 0.0)) - 1.2)); ({ const Value t293007[] = {Value(1.0)}; invoke(t293006, NM(195), SITE(196468), t293007, uint32_t(1)); }); }), TX(2949), ({ const Value t293008 = Value((num(element(z_118735, 1.0)) - 14.0)); ({ const Value t293009[] = {Value(1.0)}; invoke(t293008, NM(195), SITE(196469), t293009, uint32_t(1)); }); }), TX(18642), flag3_118745, TX(18643), ({ const Value t293010[] = {H6_118739}; call(G.PTS_6397, undefined, t293010, uint32_t(1)); }), TX(18644), ({ const Value t293011[] = {get(c2_118732, NM(59), SITE(196470))}; call(G.lengthOf_5167, undefined, t293011, uint32_t(1)); }), TX(14817), ({ const Value t293012[] = {get(q2_118731, NM(2016), SITE(196471))}; call(h4_118743, undefined, t293012, uint32_t(1)); }), TX(18645), ((down5_118742 > up6_118741) ? glue({({ const Value t293013 = G.U_21; ({ const Value t293014[] = {TX(2544), Value(down5_118742), Value(0.0)}; invoke(t293013, NM(78), SITE(196472), t293014, uint32_t(3)); }); }), TX(18646)}) : glue({({ const Value t293015 = G.U_21; ({ const Value t293016[] = {TX(2544), Value(up6_118741), Value(0.0)}; invoke(t293015, NM(78), SITE(196473), t293016, uint32_t(3)); }); }), TX(18647)})), TX(53), (truthy(time_118730) ? glue({TX(18648), ({ const Value t293017[] = {time_118730, Value(0.0)}; call(G.clock6_6394, undefined, t293017, uint32_t(2)); }), TX(18649)}) : TX(2)), TX(18650), ({ const Value t293018[] = {get(c2_118732, NM(2219), SITE(196474))}; call(h4_118743, undefined, t293018, uint32_t(1)); }), TX(18651), ({ const Value t293019[] = {when2_118744}; call(h4_118743, undefined, t293019, uint32_t(1)); }), TX(2852), (truthy(get(c2_118732, NM(410), SITE(196475))) ? TX(18652) : TX(2)), TX(18653)});
}
// pays 185722
Value w22643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_118758 = c[0]; Value duel_118759 = c[1]; 
return glue({TX(18657), (truthy(duel_118759) ? TX(665) : TX(2)), TX(5058), ({ const Value t293055 = ({ const Value t293053 = l_118758; ({ const Value t293054[] = {Value(function(w22644, "", 2, {duel_118759}, 2))}; invoke(t293053, NM(16), SITE(196491), t293054, uint32_t(1)); }); }); ({ const Value t293056[] = {TX(2)}; invoke(t293055, NM(17), SITE(196492), t293056, uint32_t(1)); }); }), TX(2821)});
}
// alps 185974
Value w22681(const Call& c) { Globals& G = *now_; (void)c;     Value p_118958 = c[0]; 
(void)({ const Value t293506 = p_118958; ({ const Value t293507[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18802), G.INK23_6401, Value(0.008)}; invoke(t293506, NM(247), SITE(196809), t293507, uint32_t(7)); }); });
(void)({ const Value t293508 = p_118958; ({ const Value t293509[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18803), Value(0.0)}; invoke(t293508, NM(158), SITE(196810), t293509, uint32_t(6)); }); });
(void)({ const Value t293510 = p_118958; ({ const Value t293511[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16968), Value(0.0)}; invoke(t293510, NM(247), SITE(196811), t293511, uint32_t(6)); }); });
(void)({ const Value t293512 = p_118958; ({ const Value t293513[] = {TX(18804), Value(0.0), Value(0.04), Value(0.08), TX(18805)}; invoke(t293512, NM(153), SITE(196812), t293513, uint32_t(5)); }); });
return undefined;
}
// function 186045
Value w22697(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119010 = c[0]; 
(void)({ const Value t293622 = p2_119010; ({ const Value t293623[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18819), G.INK23_6401, Value(0.006)}; invoke(t293622, NM(158), SITE(196856), t293623, uint32_t(7)); }); });
(void)({ const Value t293624 = p2_119010; ({ const Value t293625[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18820), Value(0.008)}; invoke(t293624, NM(204), SITE(196857), t293625, uint32_t(3)); }); });
return undefined;
}
// function 186132
Value w22722(const Call& c) { Globals& G = *now_; (void)c;   const double W9_119064 = num(c.fn->held_()[0]); const Value q2_119059 = c.fn->held_()[1]; const Value t_119068 = c.fn->held_()[2];  Value p2_119079 = c[0]; 
double a2_119080 = (W9_119064 - 1.19); double b_119081 = (1.88 * num(({ const Value t293745 = get(({ Value t293744 = G.HOST2_6425; element(t293744, get(q2_119059, NM(79), SITE(196906))); }), NM(164), SITE(196907)); truthy(t293745) ? t293745 : Value(1.0); }))); double v_119082 = (0.04 * num(({ const Value t293746[] = {Value((num(t_119068) * 6.0))}; call(G.sin12_6404, undefined, t293746, uint32_t(1)); })));
(void)({ const Value t293747 = p2_119079; ({ const Value t293748[] = {listed({listed({Value(a2_119080), Value(b_119081)}), listed({Value(a2_119080), Value((b_119081 + 0.62))})}), TX(18017), Value(0.022)}; invoke(t293747, NM(204), SITE(196908), t293748, uint32_t(3)); }); });
{ double i_119083 = 0.0;
for (; (i_119083 < 12.0); (i_119083 = (i_119083 + 1.0))) {
{
double x_119084 = Jmod(i_119083, 4.0); double y_119085 = double(i32((i_119083 / 4.0)) | i32(0.0));
(void)({ const Value t293750 = p2_119079; ({ const Value t293751[] = {listed({listed({Value((a2_119080 - (0.12 * x_119084))), Value((((b_119081 + 0.6) - (y_119085 * 0.11)) + ((v_119082 * x_119084) * 0.3)))}), listed({Value((a2_119080 - (0.12 * (x_119084 + 1.0)))), Value((((b_119081 + 0.6) - (y_119085 * 0.11)) + ((v_119082 * (x_119084 + 1.0)) * 0.3)))}), listed({Value((a2_119080 - (0.12 * (x_119084 + 1.0)))), Value((((b_119081 + 0.49) - (y_119085 * 0.11)) + ((v_119082 * (x_119084 + 1.0)) * 0.3)))}), listed({Value((a2_119080 - (0.12 * x_119084))), Value((((b_119081 + 0.49) - (y_119085 * 0.11)) + ((v_119082 * x_119084) * 0.3)))})}), (truthy(Jmod((x_119084 + y_119085), 2.0)) ? TX(18813) : TX(6327)), Value(0.0)}; invoke(t293750, NM(254), SITE(196909), t293751, uint32_t(3)); }); });
}
} }
return undefined;
}
// tow 186234
Value w22743(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119133 = c[0]; 
Value l_119134 = ({ const Value t293842[] = {get(q2_119133, NM(1023), SITE(196944))}; call(G.long3_6275, undefined, t293842, uint32_t(1)); }); double bed3_119135 = Jmax(4.6, num(add(l_119134, Value(0.5)))); double W9_119136 = (bed3_119135 + 5.3); Value D10_119137 = ({ Obj* t293843 = object(2); copyInto(t293843, q2_119133); t293843->put(NM(133), Value((equal(get(q2_119133, NM(133), SITE(196945)), Value(6.0)) ? 6.0 : 5.0))); Value{t293843}; }); Value pull2_119138 = ({ const Value t293846 = ({ const Value t293845 = get(q2_119133, NM(2046), SITE(196946)); truthy(t293845) ? t293845 : ({ Value t293844 = made(SHAPE(3151), {TX(1944), TX(671)}); element(t293844, get(q2_119133, NM(79), SITE(196947))); }); }); truthy(t293846) ? t293846 : TX(669); }); double b0_119139 = 0.75; double X_119140 = (b0_119139 + bed3_119135);
return ({ Obj* t293847 = object(6); copyInto(t293847, ({ const Value t293848[] = {D10_119137, Value(W9_119136), made(SHAPE(2683), {Value(function(w22744, "live", 0, {}, 2))})}; call(G.base10_6452, undefined, t293848, uint32_t(3)); })); t293847->put(NM(76), Value(9.0)); t293847->put(NM(288), listed({listed({Value((W9_119136 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_119140 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t293847->put(NM(2308), listed({listed({Value(0.0), TX(4995), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(4995), Value((-13.0)), Value(0.6), Value(0.5)})})); t293847->put(NM(975), Value(function(w22745, "live", 2, {Value(W9_119136), Value(b0_119139), Value(bed3_119135), Value(X_119140), q2_119133, l_119134, pull2_119138}, 2))); t293847->put(NM(520), Value(function(w22751, "over", 2, {pull2_119138, Value(X_119140)}, 2))); Value{t293847}; });
}
// function 186405
Value w22768(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119205 = c[0]; 
return ({ const Value t294053[] = {p2_119205, Value(2.0)}; call(G.lying_1896, undefined, t294053, uint32_t(2)); });
}
// near13 186472
Value w22785(const Call& c) { (void)c;     Value v_119246 = c[0]; 
return ({ const Value t294149 = Value((less(v_119246, Value(1000.0), 3) ? (Jround((num(v_119246) / 1000.0)) * 1000.0) : (less(v_119246, Value(100.0), 3) ? (Jround((num(v_119246) / 10.0)) * 10.0) : Jround(num(v_119246))))); ({ const Value t294150[] = {TX(1983)}; invoke(t294149, NM(1563), SITE(197117), t294150, uint32_t(1)); }); });
}
// frame 186953
Value w22853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119356 = c[0]; 
if (truthy(get(get(self, NM(350), SITE(197832)), NM(1120), SITE(197833)))) {
return undefined;
}
if (truthy(get(get(self, NM(548), SITE(197834)), NM(132), SITE(197835)))) {
(void)({ const Value t294784 = get(self, NM(548), SITE(197836)); ({ const Value t294785[] = {dt_119356}; invoke(t294784, NM(298), SITE(197837), t294785, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2196), SITE(197838)), NM(132), SITE(197839)))) {
(void)({ const Value t294786 = get(self, NM(2196), SITE(197840)); ({ const Value t294787[] = {dt_119356}; invoke(t294786, NM(298), SITE(197841), t294787, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(78), SITE(197842)))) {
(void)({ const Value t294788 = get(self, NM(4350), SITE(197843)); ({ const Value t294789[] = {dt_119356}; invoke(t294788, NM(298), SITE(197844), t294789, uint32_t(1)); }); });
} else {
{
(void)({ const Value t294790 = get(self, NM(1852), SITE(197845)); ({ const Value t294791[] = {dt_119356}; invoke(t294790, NM(298), SITE(197846), t294791, uint32_t(1)); }); });
(void)({ const Value t294792 = get(self, NM(76), SITE(197847)); ({ const Value t294793[] = {dt_119356}; invoke(t294792, NM(298), SITE(197848), t294793, uint32_t(1)); }); });
if (truthy(({ const Value t294794 = get(get(self, NM(1852), SITE(197849)), NM(1094), SITE(197850)); !truthy(t294794) ? t294794 : get(get(get(self, NM(1852), SITE(197851)), NM(113), SITE(197852)), NM(1984), SITE(197853)); }))) {
(void)({ const Value t294795 = get(self, NM(586), SITE(197854)); invoke(t294795, NM(539), SITE(197855), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t294796 = get(self, NM(586), SITE(197856)); ({ const Value t294797[] = {dt_119356}; invoke(t294796, NM(298), SITE(197857), t294797, uint32_t(1)); }); });
}
(void)({ const Value t294798 = get(self, NM(1794), SITE(197858)); ({ const Value t294799[] = {dt_119356}; invoke(t294798, NM(298), SITE(197859), t294799, uint32_t(1)); }); });
(void)({ const Value t294800 = get(self, NM(2196), SITE(197860)); ({ const Value t294801[] = {dt_119356}; invoke(t294800, NM(298), SITE(197861), t294801, uint32_t(1)); }); });
(void)({ const Value t294802 = get(self, NM(388), SITE(197862)); ({ const Value t294803[] = {dt_119356}; invoke(t294802, NM(298), SITE(197863), t294803, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 186999
Value w22880(const Call& c) { (void)c;     Value a2_119416 = c[0]; Value q2_119417 = c[1]; 
return add(a2_119416, element(q2_119417, 1.0));
}
// line 187131
Value w22941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119541 = c[0]; 
Value r_119542 = get(v_119541, NM(362), SITE(198492)); Value t_119543 = get(r_119542, NM(2155), SITE(198493)); Value me_119544 = get(get(r_119542, NM(1099), SITE(198494)), NM(141), SITE(198495)); Value side8_119545 = Value(function(w22942, "side8", 5, {r_119542}, 2));
double lead_119546 = (truthy(t_119543) ? ({ Value t295443 = get(get(r_119542, NM(1030), SITE(198496)), NM(2259), SITE(198497)); (num(t295443) - num(get(get(r_119542, NM(1030), SITE(198498)), NM(2155), SITE(198499)))); }) : 0.0);
bool help_119548 = (!truthy(t_119543) && !truthy(({ const Value t295444 = self; invoke(t295444, NM(774), SITE(198500), nullptr, uint32_t(0)); })));
return made(SHAPE(3138), {(truthy(t_119543) ? TX(16412) : (help_119548 ? TX(19003) : TX(16438))), get(get(get(self, NM(78), SITE(198501)), NM(2200), SITE(198502)), NM(65), SITE(198503)), glue({(help_119548 ? TX(2) : ({ const Value t295445 = self; invoke(t295445, NM(2271), SITE(198504), nullptr, uint32_t(0)); })), (truthy(t_119543) ? glue({TX(19004), ({ const Value t295446[] = {get(r_119542, NM(1099), SITE(198505)), TX(3332), get(r_119542, NM(2254), SITE(198506)), ((lead_119546 > 0.0) ? glue({TX(19005), ({ const Value t295447 = Value(lead_119546); ({ const Value t295448[] = {Value(2.0)}; invoke(t295447, NM(195), SITE(198507), t295448, uint32_t(1)); }); }), TX(19006)}) : ((lead_119546 < 0.0) ? glue({TX(19007), ({ const Value t295449 = Value((-lead_119546)); ({ const Value t295450[] = {Value(2.0)}; invoke(t295449, NM(195), SITE(198508), t295450, uint32_t(1)); }); }), TX(19008)}) : TX(19009))), get(get(r_119542, NM(1099), SITE(198509)), NM(65), SITE(198510))}; call(side8_119545, undefined, t295446, uint32_t(5)); }), ({ const Value t295451[] = {made(SHAPE(3177), {get(t_119543, NM(141), SITE(198511)), get(t_119543, NM(65), SITE(198512))}), get(t_119543, NM(65), SITE(198513)), get(t_119543, NM(2254), SITE(198514)), ({ Value t295452 = get(get(r_119542, NM(1030), SITE(198515)), NM(2155), SITE(198516)); f22943(t295452, get(get(r_119542, NM(1030), SITE(198517)), NM(2259), SITE(198518)), lead_119546); }), ({ const Value t295453[] = {get(t_119543, NM(141), SITE(198519))}; call(G.carName_5469, undefined, t295453, uint32_t(1)); })}; call(side8_119545, undefined, t295451, uint32_t(5)); }), TX(2821)}) : (help_119548 ? glue({TX(19010), ({ const Value t295454[] = {get(r_119542, NM(1099), SITE(198520))}; call(G.pic3_6458, undefined, t295454, uint32_t(1)); }), TX(2821), ({ const Value t295455 = self; ({ const Value t295456[] = {r_119542}; invoke(t295455, NM(827), SITE(198521), t295456, uint32_t(1)); }); }), TX(18666), ({ const Value t295457[] = {({ const Value t295458[] = {get(self, NM(78), SITE(198522)), r_119542}; call(G.briefing_5705, undefined, t295458, uint32_t(2)); })}; call(G.h3_6465, undefined, t295457, uint32_t(1)); }), TX(18653)}) : glue({TX(19011), ({ const Value t295459[] = {get(r_119542, NM(1099), SITE(198523))}; call(G.pic3_6458, undefined, t295459, uint32_t(1)); }), TX(2821)}))), (help_119548 ? TX(2) : glue({TX(18666), ({ const Value t295460[] = {({ const Value t295461[] = {get(self, NM(78), SITE(198524)), r_119542}; call(G.briefing_5705, undefined, t295461, uint32_t(2)); })}; call(G.h3_6465, undefined, t295460, uint32_t(1)); }), TX(2776)})), (truthy(t_119543) ? ({ const Value t295462 = self; invoke(t295462, NM(2569), SITE(198525), nullptr, uint32_t(0)); }) : TX(2))}), TX(19012)});
}
// function 187188
Value w22968(const Call& c) { (void)c;     Value c2_119623 = c[0]; 
return ({ const Value t295629 = ({ const Value t295628 = get(c2_119623, NM(2259), SITE(198713)); truthy(t295628) ? t295628 : Value(array()); }); ({ const Value t295630[] = {Value(function(w22969, "", 2, {}, 2))}; invoke(t295629, NM(510), SITE(198714), t295630, uint32_t(1)); }); });
}
// function 187188
Value w22969(const Call& c) { (void)c;     Value p_119624 = c[0]; Value k_119625 = c[1]; 
return (truthy(p_119624) ? listed({Value(((2.0 * num(k_119625)) + 2.0))}) : Value(array()));
}
// function 187199
Value w22976(const Call& c) { (void)c;     Value g_119637 = c[0]; 
return ({ Value t295664; t295664 = ({ const Value t295665 = get(g_119637, NM(75), SITE(198739)); if (t295665.none()) goto L295663; lengthOf(t295665, SITE(198740)); }); L295663: t295664; });
}
// built2 187342
Value w23025(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t296015 = ({ const Value t296014 = ({ Value t296010; t296010 = ({ const Value t296013 = ({ const Value t296011 = G.store4_4979; ({ const Value t296012[] = {TX(5061), null}; invoke(t296011, NM(197), SITE(199053), t296012, uint32_t(2)); }); }); if (t296013.none()) goto L296009; get(t296013, NM(1503), SITE(199054)); }); L296009: t296010; }); truthy(t296014) ? t296014 : Value(array()); }); ({ const Value t296016[] = {Value(function(w23026, "", 1, {}, 2))}; invoke(t296015, NM(53), SITE(199055), t296016, uint32_t(1)); }); });
}
// oldBest 187722
Value w23063(const Call& c) { Globals& G = *now_; (void)c;     Value i_119772 = c[0]; 
return ({ const Value t296176 = G.store4_4979; ({ const Value t296177[] = {({ const Value t296178[] = {i_119772, TX(19160)}; call(G.bestKey_6512, undefined, t296178, uint32_t(2)); }), null}; invoke(t296176, NM(197), SITE(199246), t296177, uint32_t(2)); }); });
}
// function 188278
Value w23102(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_119847 = G.owed_6577;
(void)(G.owed_6577 = null);
if (!truthy(q2_119847)) {
return undefined;
}
(void)({ const Value t296608 = q2_119847; invoke(t296608, NM(4352), SITE(199603), nullptr, uint32_t(0)); });
(void)(G.given2_6578 = q2_119847);
(void)(G.givenAt_6579 = ({ const Value t296609 = global(NM(585), SITE(199604)); invoke(t296609, NM(586), SITE(199605), nullptr, uint32_t(0)); }));
return undefined;
}
// raceLine 189155
Value w23235(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t297244 = get(get(G.S36_6506, NM(440), SITE(200251)), NM(456), SITE(200252)); truthy(t297244) ? t297244 : get(get(G.S36_6506, NM(440), SITE(200253)), NM(111), SITE(200254)); })) ? TX(19271) : glue({get(({ Value t297243 = G.DIST2_24; element(t297243, get(G.S36_6506, NM(1431), SITE(200249))); }), NM(65), SITE(200250)), TX(19272)}));
}
// function 189239
Value w23285(const Call& c) { Globals& G = *now_; (void)c;   const Value k_120052 = c.fn->held_()[0];  const Value t297493 = listOf(c[0]); Value v_120053 = element(t297493, 0.0); 
return ({ const Value t297494[] = {v_120053, get(element(G.OPT_6718, k_120052), NM(132), SITE(200440))}; call(G.isOn_6727, undefined, t297494, uint32_t(2)); });
}
// rules 189438
Value w23367(const Call& c) { Globals& G = *now_; (void)c;      
Value l_120164 = get(({ Value t297973 = G.LEVELS3_4609; element(t297973, get(G.S36_6506, NM(465), SITE(200834))); }), NM(200), SITE(200835));
return ({ const Value t297976 = ({ const Value t297974 = global(NM(51), SITE(200836)); ({ const Value t297975[] = {l_120164}; invoke(t297974, NM(479), SITE(200837), t297975, uint32_t(1)); }); }); ({ const Value t297977[] = {Value(function(w23368, "", 1, {l_120164}, 2))}; invoke(t297976, NM(331), SITE(200838), t297977, uint32_t(1)); }); });
}
// worth2 189511
Value w23391(const Call& c) { (void)c;     Value i_120183 = c[0]; 
return Value((!equal(get(get(i_120183, NM(80), SITE(200959)), NM(78), SITE(200960)), TX(1096)) ? num(get(i_120183, NM(536), SITE(200955))) : (less(get(i_120183, NM(536), SITE(200958)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t298098 = Value(Jpow(2.0, num(get(i_120183, NM(536), SITE(200956))))); ({ const Value t298099[] = {Value(3.0)}; invoke(t298098, NM(195), SITE(200957), t298099, uint32_t(1)); }); })))));
}
// function 191324
Value w23591(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299058 = get(G.S36_6506, NM(2513), SITE(201810)); !truthy(t299058) ? t299058 : ({ const Value t299057 = G.host4_6487; invoke(t299057, NM(1569), SITE(201811), nullptr, uint32_t(0)); }); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w149, "germanykit.js:14 disc"},
{(const void*)w166, "germanykit.js:33 smoke"},
{(const void*)f449, "road.js:173 chapter2"},
{(const void*)f475, "road.js:206 windAt"}, {(const void*)w475, "road.js:206 windAt"},
{(const void*)w482, "road.js:219 function"},
{(const void*)w527, "carlines.js:78 function"},
{(const void*)f547, "bodylight.js:22 build"},
{(const void*)w599, "carpipes.js:23 function"},
{(const void*)f721, "carart.js:1442 disc"},
{(const void*)w731, "carart.js:1476 function"},
{(const void*)w790, "roadkit.js:86 function"},
{(const void*)f837, "figure.js:171 at18"},
{(const void*)w855, "figure.js:205 foil"},
{(const void*)w864, "figure.js:207 melon"},
{(const void*)w905, "figure.js:212 grinder"},
{(const void*)w939, "figure.js:215 surf"},
{(const void*)f958, "fauna.js:181 toe"}, {(const void*)w958, "fauna.js:181 toe"},
{(const void*)w1157, "restplace.js:25 function"},
{(const void*)w1180, "restplace.js:49 function"},
{(const void*)g1384, "stationlocal.js:161 function"}, {(const void*)w1384, "stationlocal.js:161 function"},
{(const void*)w1468, "stationwild.js:39 function"},
{(const void*)g1508, "stationwild.js:56 function"}, {(const void*)w1508, "stationwild.js:56 function"},
{(const void*)w1600, "stationrest.js:63 function"},
{(const void*)g1720, "stationmoon.js:19 function"}, {(const void*)w1720, "stationmoon.js:19 function"},
{(const void*)g1730, "stationmoon.js:21 function"}, {(const void*)w1730, "stationmoon.js:21 function"},
{(const void*)w1770, "stationmoon.js:35 function"},
{(const void*)f1839, "blobs.js:8 reach4"},
{(const void*)w1855, "cloudpaint.js:210 f3"},
{(const void*)f1957, "roadcut.js:26 thick"},
{(const void*)f2103, "light.js:86 r"},
{(const void*)w2191, "sites.js:335 function"},
{(const void*)w2290, "roadview.js:388 function"},
{(const void*)w2351, "roadview.js:492 function"},
{(const void*)f2388, "roadview.js:545 w2"},
{(const void*)w2479, "roadview.js:726 function"},
{(const void*)f2482, "roadview.js:738 pump"},
{(const void*)f2549, "roadview.js:205 tone3"}, {(const void*)w2549, "roadview.js:205 tone3"},
{(const void*)f2792, "nevadaland.js:67 groves"},
{(const void*)w2842, "nevadaland.js:165 has"},
{(const void*)f2932, "africalittles.js:102 eyes"},
{(const void*)f2970, "africaview.js:134 P15"},
{(const void*)f2998, "africamarket.js:62 bazaar"}, {(const void*)w2998, "africamarket.js:62 bazaar"},
{(const void*)w3032, "asiaview.js:117 function"},
{(const void*)w3055, "asiaview.js:151 function"},
{(const void*)f3182, "africaplaces.js:97 shops"},
{(const void*)f3225, "floridaview.js:120 over14"}, {(const void*)w3225, "floridaview.js:120 over14"},
{(const void*)f3278, "floridaplaces.js:83 either3"},
{(const void*)f3375, "mooncity.js:50 avenue2"},
{(const void*)f3376, "mooncity.js:52 tube6"},
{(const void*)f3477, "mooncity.js:175 water4"},
{(const void*)f3486, "mooncity.js:180 r"},
{(const void*)w3521, "mooncity.js:217 function"},
{(const void*)f3529, "mooncity.js:231 one9"},
{(const void*)f3582, "moonlockview.js:51 live"},
{(const void*)f3648, "dreamview.js:43 el2"},
{(const void*)f3712, "japankit.js:170 wood5"},
{(const void*)f3722, "japankit.js:176 there2"},
{(const void*)w3748, "japantokyo.js:62 function"},
{(const void*)w3965, "coarse.js:13 function"},
{(const void*)f3971, "coarse.js:27 slopes"},
{(const void*)w4038, "gorge.js:73 function"},
{(const void*)w4271, "borewall.js:55 function"},
{(const void*)f4518, "houses.js:22 slope2"},
{(const void*)f4601, "meet.js:8 height"}, {(const void*)w4601, "meet.js:8 height"},
{(const void*)w4810, "solid.js:9 function"},
{(const void*)f4844, "solid.js:39 Y"},
{(const void*)w4900, "solid.js:73 f3"},
{(const void*)w5030, "traffic.js:27 function"},
{(const void*)f5221, "carbook.js:18 at18"},
{(const void*)w5452, "builder.js:46 function"},
{(const void*)w5487, "builder.js:136 function"},
{(const void*)w5522, "story.js:570 function"},
{(const void*)f5546, "careerroad.js:27 read6"},
{(const void*)w5551, "careerroad.js:33 function"},
{(const void*)w5555, "careerroad.js:43 annul"},
{(const void*)w5585, "career.js:76 function"},
{(const void*)w5629, "career.js:363 phorn"},
{(const void*)f5659, "career.js:433 offer"},
{(const void*)w5662, "career.js:439 function"},
{(const void*)w5765, "career.js:879 function"},
{(const void*)w5818, "career.js:942 hint"},
{(const void*)w5868, "shoprudy.js:34 function"},
{(const void*)w5869, "shoprudy.js:34 function"},
{(const void*)w5915, "shopmarta.js:13 function"},
{(const void*)f5927, "shopmarta.js:26 onStand"},
{(const void*)w5985, "shopollie.js:65 function"},
{(const void*)w6011, "shopollie.js:92 function"},
{(const void*)w6040, "shopollie.js:161 view"},
{(const void*)w6074, "shopdrive.js:42 function"},
{(const void*)w6237, "shopshed.js:199 at"},
{(const void*)w6238, "shopshed.js:201 function"},
{(const void*)w6308, "shopshed.js:272 function"},
{(const void*)w6367, "shoppaint.js:67 function"},
{(const void*)f6470, "shoplines.js:39 choose2"},
{(const void*)w6578, "shopbig.js:78 function"},
{(const void*)w6637, "main.js:51 function"},
{(const void*)f6665, "main.js:196 restage"}, {(const void*)w6665, "main.js:196 restage"},
{(const void*)w6700, "main.js:546 startHeat"},
{(const void*)f6723, "main.js:721 frame4"}, {(const void*)w6723, "main.js:721 frame4"},
{(const void*)w6732, "main.js:753 angle"},
{(const void*)w6826, "draw.js:170 there"},
{(const void*)w6889, "draw.js:255 seen"},
{(const void*)w6980, "dials2.js:33 back"},
{(const void*)w6989, "dials2.js:57 live"},
{(const void*)w7140, "dials2.js:438 live"},
{(const void*)w7192, "dials.js:87 steel"},
{(const void*)w7240, "dials.js:151 oilT"},
{(const void*)w7269, "dials.js:212 live"},
{(const void*)f7454, "dials.js:589 put7"},
{(const void*)w7521, "clocks.js:206 large"},
{(const void*)w7525, "clocks.js:209 function"},
{(const void*)w7692, "motion.js:14 streak"},
{(const void*)w7719, "motion.js:106 fields"},
{(const void*)w7752, "peoples.js:21 ma"},
{(const void*)w7824, "mould.js:17 strung"},
{(const void*)f8023, "germanydom.js:81 at18"},
{(const void*)w8212, "alpsview.js:128 kid"},
{(const void*)w8215, "alpsview.js:131 chamois"},
{(const void*)w8237, "alpsview.js:151 band"},
{(const void*)w8240, "alpsview.js:154 villagers"},
{(const void*)w8272, "germanysights.js:24 gasometer"},
{(const void*)w8338, "germanysights.js:155 function"},
{(const void*)w8340, "germanysights.js:161 function"},
{(const void*)w8466, "germanylittles.js:10 function"},
{(const void*)f8468, "germanylittles.js:12 q2"},
{(const void*)w8525, "germanylittles.js:113 wolves"},
{(const void*)w8529, "germanylittles.js:122 bordertower"},
{(const void*)w8559, "road.js:7 function"},
{(const void*)w8617, "carlines.js:66 kindsOf"},
{(const void*)w8627, "carlines.js:74 soft"},
{(const void*)w8641, "paint.js:73 cloudy"},
{(const void*)w8905, "roadhorn.js:66 function"},
{(const void*)w9182, "traffic.js:20 rnd"},
{(const void*)w9235, "traffic.js:138 asks"},
{(const void*)w9246, "traffic.js:173 third"},
{(const void*)w9299, "figure.js:41 sitdrink"},
{(const void*)w9308, "figure.js:51 under"},
{(const void*)w9314, "figure.js:57 twist"},
{(const void*)w9408, "fauna.js:107 sitAt"},
{(const void*)w9490, "roadside.js:78 leads"},
{(const void*)w9670, "roadstop.js:134 function"},
{(const void*)g9769, "stationplays.js:20 function"}, {(const void*)w9769, "stationplays.js:20 function"},
{(const void*)w9872, "stationlife.js:17 clamp7"},
{(const void*)w9911, "stationlife.js:93 prop"},
{(const void*)w9964, "stationlife.js:151 function"},
{(const void*)w10043, "stationlife.js:247 poly"},
{(const void*)w10252, "roadage.js:53 things"},
{(const void*)w10411, "cloudpaint.js:188 mam"},
{(const void*)w10516, "weather.js:214 function"},
{(const void*)w10681, "shopthings.js:19 constructor"},
{(const void*)w10707, "shopthings.js:48 function"},
{(const void*)w10762, "shopthings.js:127 function"},
{(const void*)w10871, "roaddust.js:77 function"},
{(const void*)w10941, "stills.js:23 old"},
{(const void*)w10956, "sites.js:22 at"},
{(const void*)w11028, "sites.js:122 function"},
{(const void*)w11069, "sites.js:171 up"},
{(const void*)w11112, "sites.js:284 build"},
{(const void*)f11158, "roadview.js:135 at18"},
{(const void*)w11185, "roadview.js:164 landOf"},
{(const void*)w11268, "alpsvillage.js:6 r"},
{(const void*)w11454, "alps.js:4 open4"},
{(const void*)w11520, "nevadaview.js:42 creosote"},
{(const void*)w11534, "nevadaview.js:140 cars"},
{(const void*)w11583, "nevadaview.js:252 rider4"},
{(const void*)w11599, "nevadaview.js:269 function"},
{(const void*)w11697, "nevadaland.js:106 LIT3"},
{(const void*)w11699, "nevadaland.js:125 function"},
{(const void*)w11938, "nevadalittles.js:20 board4"},
{(const void*)w12069, "nevadalittles.js:181 r"},
{(const void*)w12151, "nevada.js:38 function"},
{(const void*)f12365, "africaview.js:30 herd"},
{(const void*)w12381, "africaview.js:41 gate"},
{(const void*)w12400, "africaview.js:58 function"},
{(const void*)w12473, "africamarket.js:6 buyers"},
{(const void*)w12569, "asiaview.js:38 blob2"},
{(const void*)w12734, "asiaplaces.js:9 region"},
{(const void*)w12818, "asiaplaces.js:221 cyclos"},
{(const void*)w12828, "asiaplaces.js:237 function"},
{(const void*)w12858, "africaplaces.js:22 function"},
{(const void*)w12894, "africaplaces.js:146 boma"},
{(const void*)w13070, "asiabazaar.js:34 lorry"},
{(const void*)w13163, "floridaview.js:8 boat2"},
{(const void*)w13234, "floridaview.js:174 reeflight"},
{(const void*)w13270, "floridaview.js:214 function"},
{(const void*)w13317, "floridaview.js:268 airboat"},
{(const void*)f13354, "floridaview.js:354 mat5"},
{(const void*)w13359, "floridaplaces.js:7 dark2"},
{(const void*)w13500, "floridaplaces.js:251 faded2"},
{(const void*)w13544, "floridacity.js:8 isCity"},
{(const void*)w13547, "floridacity.js:10 each3"},
{(const void*)w13568, "floridacity.js:53 function"},
{(const void*)w13613, "florida.js:80 species"},
{(const void*)w13649, "moonlock.js:28 function"},
{(const void*)w13745, "moontown.js:25 garden"},
{(const void*)w13816, "moontown.js:112 angler"},
{(const void*)w13929, "moonlockview.js:27 racks"},
{(const void*)w14017, "moonrest.js:9 function"},
{(const void*)w14028, "dreamview.js:10 turn2"},
{(const void*)w14058, "dreamview.js:118 bigdig"},
{(const void*)w14094, "dreamview.js:188 function"},
{(const void*)w14250, "japantokyo.js:190 pierAt"},
{(const void*)f14292, "japanplaces.js:25 H6"},
{(const void*)w14393, "japanlittles.js:37 crowBird"},
{(const void*)w14457, "japanlittles.js:105 luckycat"},
{(const void*)w14483, "japanlittles.js:132 monkeys"},
{(const void*)w14526, "japanview.js:23 B8"},
{(const void*)w14601, "track.js:48 aside"},
{(const void*)w14664, "stamps.js:57 function"},
{(const void*)w14693, "bridges.js:36 winds"},
{(const void*)w14708, "earth.js:50 R_"},
{(const void*)w14714, "earth.js:109 steep2"},
{(const void*)w14815, "rails.js:51 mix33"},
{(const void*)w14847, "mend.js:5 B9"},
{(const void*)w14862, "stakes.js:3 shine4"},
{(const void*)w14889, "close.js:13 shade"},
{(const void*)w14957, "moon.js:56 add11"},
{(const void*)f15012, "moon.js:111 r0"}, {(const void*)w15012, "moon.js:111 r0"},
{(const void*)w15163, "moon.js:211 function"},
{(const void*)w15341, "scene.js:11 onGrid"},
{(const void*)w15422, "scene.js:151 function"},
{(const void*)w15634, "scene.js:367 function"},
{(const void*)w15825, "threewheel.js:60 rear"},
{(const void*)w15898, "traffic.js:141 lid"},
{(const void*)w15966, "traffic.js:275 nose"},
{(const void*)w15995, "traffic.js:316 function"},
{(const void*)w16023, "traffic.js:371 back"},
{(const void*)w16052, "traffic.js:430 back"},
{(const void*)w16104, "traffic.js:511 function"},
{(const void*)w16106, "traffic.js:515 first"},
{(const void*)w16244, "eight.js:224 rear"},
{(const void*)w16251, "eight.js:297 rear"},
{(const void*)w16263, "eight.js:424 dash"},
{(const void*)w16267, "eight.js:489 bonnet"},
{(const void*)w16366, "young.js:460 rear"},
{(const void*)w16399, "young.js:735 bonnet"},
{(const void*)w16433, "street.js:165 rear"},
{(const void*)w16434, "street.js:181 front"},
{(const void*)w16436, "street.js:198 dash"},
{(const void*)w16447, "street.js:304 bonnet"},
{(const void*)w16614, "cars3.js:424 front"},
{(const void*)w16634, "cars2.js:167 front"},
{(const void*)w16635, "cars2.js:169 function"},
{(const void*)w16636, "cars2.js:176 function"},
{(const void*)w16681, "groupc.js:99 front"},
{(const void*)w16698, "hoods.js:16 hole3"},
{(const void*)w16717, "hoods.js:44 draw"},
{(const void*)f16747, "hoods.js:87 at18"},
{(const void*)w16808, "out.js:37 rounded"},
{(const void*)w16962, "moonview.js:85 white"},
{(const void*)w17001, "sunmap.js:21 all"},
{(const void*)w17026, "others.js:18 shows2"},
{(const void*)w17053, "fall.js:5 function"},
{(const void*)w17159, "view.js:89 tone"},
{(const void*)f17161, "view.js:93 w"},
{(const void*)w17257, "room.js:68 function"},
{(const void*)w17292, "eight.js:39 door"},
{(const void*)w17305, "eight.js:94 after"},
{(const void*)f17411, "glass.js:23 X"},
{(const void*)w17423, "heat.js:5 SOFT6"},
{(const void*)w17434, "scene.js:21 P14"},
{(const void*)w17683, "ride.js:53 function"},
{(const void*)w17709, "strip.js:23 function"},
{(const void*)w17731, "strip.js:91 above"},
{(const void*)w17733, "strip.js:93 frame"},
{(const void*)w17767, "profile.js:4 pre"},
{(const void*)w17784, "profile.js:17 function"},
{(const void*)f17885, "evening.js:49 note2"},
{(const void*)w17889, "evening.js:77 hand"},
{(const void*)w17978, "crowd.js:260 function"},
{(const void*)w17989, "crowd.js:278 decode"},
{(const void*)w18102, "surroundlife.js:104 function"},
{(const void*)w18170, "surroundlife.js:176 function"},
{(const void*)w18181, "surroundlife.js:188 function"},
{(const void*)w18200, "surroundlife.js:202 function"},
{(const void*)w18283, "surround.js:84 function"},
{(const void*)w18332, "surround.js:136 function"},
{(const void*)w18486, "station.js:85 any"},
{(const void*)w18712, "stage.js:5 any"},
{(const void*)w18805, "venue.js:52 open"},
{(const void*)f18824, "venue.js:76 white2"},
{(const void*)w19050, "reins.js:37 step"},
{(const void*)w19060, "roadfeel.js:4 clamp31"},
{(const void*)w19106, "tour.js:74 lefty"},
{(const void*)w19224, "jpg.js:24 function"},
{(const void*)w19292, "pad.js:11 codes"},
{(const void*)w19381, "rivals.js:60 lowY"},
{(const void*)w19388, "rivals.js:96 clear"},
{(const void*)w19442, "story.js:37 ask"},
{(const void*)w19459, "story.js:70 none"},
{(const void*)w19536, "story.js:220 ask"},
{(const void*)w19541, "story.js:228 tease"},
{(const void*)w19564, "story.js:264 only"},
{(const void*)w19616, "story.js:347 then"},
{(const void*)w19618, "story.js:349 log"},
{(const void*)w19861, "career.js:320 function"},
{(const void*)w19865, "career.js:340 fuelPrice"},
{(const void*)w19875, "career.js:406 function"},
{(const void*)w19969, "career.js:501 function"},
{(const void*)w19995, "career.js:548 shift"},
{(const void*)w20015, "career.js:556 function"},
{(const void*)w20047, "career.js:590 repay"},
{(const void*)w20049, "career.js:591 function"},
{(const void*)w20110, "career.js:667 landSeed"},
{(const void*)w20119, "career.js:690 foeOf"},
{(const void*)w20187, "career.js:972 function"},
{(const void*)w20190, "career.js:972 function"},
{(const void*)w20224, "career.js:1012 function"},
{(const void*)w20284, "career.js:1045 function"},
{(const void*)w20297, "career.js:1053 table"},
{(const void*)w20426, "shoprudy.js:63 function"},
{(const void*)w20535, "shopollie.js:1 DECK"},
{(const void*)w20558, "shopollie.js:1 stands"},
{(const void*)w20569, "shopunder.js:8 board8"},
{(const void*)w20608, "shopollie.js:81 function"},
{(const void*)w20612, "shopollie.js:84 function"},
{(const void*)w20656, "shopollie.js:115 function"},
{(const void*)w20693, "shopollie.js:180 at"},
{(const void*)w20792, "shopdrive.js:61 function"},
{(const void*)w20861, "shophome.js:85 function"},
{(const void*)w20892, "shophome.js:102 weeks2"},
{(const void*)f21013, "shopshed.js:88 tyre2"},
{(const void*)w21033, "shopshed.js:107 play"},
{(const void*)w21039, "shopshed.js:111 at"},
{(const void*)w21051, "shopshed.js:116 amends"},
{(const void*)w21200, "shoplife.js:40 function"},
{(const void*)w21288, "shopsound.js:22 gain"},
{(const void*)w21291, "shopsound.js:27 function"},
{(const void*)w21323, "shopsound.js:67 silence"},
{(const void*)w21539, "shopbig.js:8 function"},
{(const void*)w21592, "shopfilm.js:55 function"},
{(const void*)w21663, "firstplaces.js:119 lamps"},
{(const void*)w21715, "firstevening.js:47 wake"},
{(const void*)w21735, "firstevening.js:88 goal"},
{(const void*)w21806, "firstevening.js:187 function"},
{(const void*)w21903, "lastweek.js:66 function"},
{(const void*)w21931, "weekcard.js:31 steam3"},
{(const void*)w21954, "weekcard.js:63 trailer"},
{(const void*)w21966, "weekcard.js:84 function"},
{(const void*)w22187, "storyart.js:41 chair2"},
{(const void*)w22204, "storyart.js:62 SHED"},
{(const void*)w22216, "storyart.js:70 chalk"},
{(const void*)w22236, "storyart.js:91 function"},
{(const void*)w22251, "storyart.js:95 function"},
{(const void*)w22265, "storyart.js:101 fence"},
{(const void*)w22338, "storyart.js:136 function"},
{(const void*)w22383, "storyart.js:166 function"},
{(const void*)w22518, "storyart.js:217 function"},
{(const void*)w22635, "roadpages.js:30 map"},
{(const void*)w22643, "roadpages.js:36 pays"},
{(const void*)w22681, "roadcards.js:45 alps"},
{(const void*)w22697, "roadcards.js:56 function"},
{(const void*)w22722, "roadcards.js:73 function"},
{(const void*)w22743, "roadcards.js:85 tow"},
{(const void*)w22768, "roadcards.js:106 function"},
{(const void*)w22785, "careerview.js:11 near13"},
{(const void*)w22853, "careerview.js:141 frame"},
{(const void*)w22880, "careerview.js:158 function"},
{(const void*)w22941, "careerview.js:220 line"},
{(const void*)w22968, "careerview.js:260 function"},
{(const void*)w22969, "careerview.js:260 function"},
{(const void*)w22976, "careerview.js:264 function"},
{(const void*)w23025, "main.js:21 built2"},
{(const void*)w23063, "main.js:111 oldBest"},
{(const void*)w23102, "main.js:232 function"},
{(const void*)w23235, "main.js:363 raceLine"},
{(const void*)w23285, "main.js:399 function"},
{(const void*)w23367, "main.js:458 rules"},
{(const void*)w23391, "main.js:476 worth2"},
{(const void*)w23591, "main.js:761 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
