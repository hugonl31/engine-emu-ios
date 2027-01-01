#include "game.hpp"
// rear 12088
Value w111(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9395 = c.fn->held_()[0]; const Value low9_9399 = c.fn->held_()[1]; const Value s2_9396 = c.fn->held_()[2];  Value P15_9401 = c[0]; 
for (Walk t1263(get(q2_9395, NM(174), SITE(597))); t1263.next();) { Value t_9402 = t1263.now();
(void)({ const Value t1264 = P15_9401; ({ Arr* t1265 = array(1); spread(t1265, t_9402); const Value t1265r = invoke(t1264, NM(150), SITE(598), t1265->a, uint32_t(t1265->n)); keep(t1265); t1265r; }); });
}
if (truthy(element(get(q2_9395, NM(174), SITE(599)), 0.0))) {
(void)({ const Value t1266[] = {P15_9401, Value(({ Value t1267 = element(element(get(q2_9395, NM(174), SITE(600)), 0.0), 0.0); (num(t1267) - (num(element(element(get(q2_9395, NM(174), SITE(601)), 0.0), 2.0)) * 0.3)); })), ({ const Value t1268 = get(q2_9395, NM(175), SITE(602)); !t1268.none() ? t1268 : Value((num(low9_9399) - 8.0)); }), ({ const Value t1269 = get(q2_9395, NM(176), SITE(603)); !t1269.none() ? t1269 : Value(12.0); })}; call(G.below_459, undefined, t1266, uint32_t(4)); });
}
if (truthy(get(q2_9395, NM(173), SITE(604)))) {
(void)({ Arr* t1270 = array(4); t1270->push(P15_9401); spread(t1270, ({ const Value t1271 = get(q2_9395, NM(173), SITE(605)); ({ const Value t1272[] = {Value(0.0), Value(4.0)}; invoke(t1271, NM(74), SITE(606), t1272, uint32_t(2)); }); })); t1270->push(Value(true)); t1270->push(element(get(q2_9395, NM(173), SITE(607)), 4.0)); const Value t1270r = call(G.bigear_490, undefined, t1270->a, uint32_t(t1270->n)); keep(t1270); t1270r; });
}
(void)({ Value t1274; t1274 = ({ const Value t1275 = q2_9395; const Value t1276 = get(t1275, NM(177), SITE(608)); if (t1276.none()) goto L1273; ({ const Value t1277[] = {P15_9401, Value(1.0)}; call(t1276, t1275, t1277, uint32_t(2)); }); }); L1273: t1274; });
(void)({ const Value t1278 = P15_9401; ({ const Value t1279[] = {({ const Value t1280[] = {s2_9396}; call(G.shell_450, undefined, t1280, uint32_t(1)); }), get(q2_9395, NM(178), SITE(609))}; invoke(t1278, NM(116), SITE(610), t1279, uint32_t(2)); }); });
(void)({ const Value t1281[] = {P15_9401, ({ const Value t1282[] = {s2_9396}; call(G.shell_450, undefined, t1282, uint32_t(1)); }), Value(function(w112, "", 0, {q2_9395, P15_9401}, 2))}; call(G.inside3_452, undefined, t1281, uint32_t(3)); });
(void)f84(P15_9401, s2_9396, ({ const Value t1283 = get(q2_9395, NM(152), SITE(611)); !t1283.none() ? t1283 : Value(0.35); }));
(void)({ const Value t1284 = q2_9395; ({ const Value t1285[] = {P15_9401}; invoke(t1284, NM(158), SITE(612), t1285, uint32_t(1)); }); });
(void)({ const Value t1286 = P15_9401; ({ const Value t1287[] = {({ const Value t1288[] = {s2_9396}; call(G.shell_450, undefined, t1288, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t1286, NM(117), SITE(613), t1287, uint32_t(4)); }); });
(void)({ Value t1290; t1290 = ({ const Value t1291 = q2_9395; const Value t1292 = get(t1291, NM(159), SITE(614)); if (t1292.none()) goto L1289; ({ const Value t1293[] = {P15_9401, Value(1.0)}; call(t1292, t1291, t1293, uint32_t(2)); }); }); L1289: t1290; });
return undefined;
}
// d 16239
double f151(Value a2_9612, Value b_9613) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9613, NM(7), SITE(923)); (num(t2040) - num(get(a2_9612, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9613, NM(8), SITE(925)); (num(t2041) - num(get(a2_9612, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// function 23442
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10360 = c.fn->held_()[0];  Value t_10396 = c[0]; 
if (equal(element(t_10396, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10396; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10403 = element(t3360, 0.0); Value R6_10404 = element(t3360, 1.0); Value a2_10405 = element(t3360, 2.0); Value b_10406 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10407 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10408 = t3362; Value c3_10409 = element(ax2_10360, (equal(n3_10403, TX(250)) ? (num(lengthOf(ax2_10360, SITE(1698))) - 1.0) : (equal(n3_10403, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10409, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10407)); })), Value(({ double t3364 = (num(get(c3_10409, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10408)); })), Value(num(R6_10404)), Value(num(a2_10405)), Value(num(b_10406))});
}
}
Value e_10397 = ({ const Value t3365 = t_10396; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10398 = ({ const Value t3367 = t_10396; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10399 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10396; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10397, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10398; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10397, Value(0.0), 1) ? ({ const Value t3374 = t_10396; ({ const Value t3375[] = {Value(0.0), e_10397}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10399) ? ({ const Value t3376 = t_10396; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10396))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10400 = element(t3378, 0.0); Value y_10401 = element(t3378, 1.0); Value r4_10402 = element(t3378, 2.0);
return made(SHAPE(32), {x_10400, y_10401, r4_10402, on14_10398, Value((less(e_10397, Value(0.0), 1) ? num(({ const Value t3379 = t_10396; ({ const Value t3380[] = {add(e_10397, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10399; truthy(t3381) ? t3381 : Value(less(r4_10402, Value(0.0), 1)); })});
}
// function 23853
Value w279(const Call& c) { (void)c;   const Value b_10684 = c.fn->held_()[0]; const Value c2_10685 = c.fn->held_()[1]; const Value a2_10683 = c.fn->held_()[2]; const double t_10682 = num(c.fn->held_()[3]); const Value d_10686 = c.fn->held_()[4];  Value j_10687 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10684, j_10687))); (t3863 + (({ Value t3862 = element(c2_10685, j_10687); (num(t3862) - num(element(a2_10683, j_10687))); }) * t_10682)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10683, j_10687))); (t3864 - (5.0 * num(element(b_10684, j_10687)))); }); (t3865 + (4.0 * num(element(c2_10685, j_10687)))); }); (t3866 - num(element(d_10686, j_10687))); }) * t_10682) * t_10682)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10684, j_10687))); (t3868 - num(element(a2_10683, j_10687))); }); (t3869 - (3.0 * num(element(c2_10685, j_10687)))); }); add(Value(t3870), element(d_10686, j_10687)); })) * Jpow(t_10682, 3.0))); })));
}
// disc2 24785
Value f343(Value m3_11043, bool fine2_11048, Value base11_10785, Value ctx_10757, Value line10_11047, Value lv_10770, Value tone3_10775, double fin2_10772, Value blur3_11041, double turn8_11042, double u_10783) { Globals& G = *now_; 
if ((!truthy(get(m3_11043, NM(349), SITE(3145))) || !fine2_11048)) {
return undefined;
}
const Value t5286 = listOf(get(m3_11043, NM(349), SITE(3146))); Value A3_11058 = element(t5286, 0.0); Value B14_11059 = element(t5286, 1.0); Value H7_11060 = element(t5286, 3.0);
(void)f339(Value(function(w344, "", 0, {A3_11058, B14_11059, base11_10785, ctx_10757, line10_11047, tone3_10775, Value(u_10783)}, 2)), ctx_10757, turn8_11042);
if (equal(lv_10770, Value(2.0))) {
{
(void)({ const Value t5288 = ({ const Value t5287[] = {TX(395)}; call(tone3_10775, undefined, t5287, uint32_t(1)); }); set(ctx_10757, NM(27), t5288, SITE(3147)); t5288; });
(void)({ const double t5290 = ({ double t5289 = (num(base11_10785) * fin2_10772); (t5289 * (1.0 - num(blur3_11041))); }); set(ctx_10757, NM(30), Value(t5290), SITE(3148)); t5290; });
(void)({ const Value t5291 = ctx_10757; invoke(t5291, NM(119), SITE(3149), nullptr, uint32_t(0)); });
{ double k2_11062 = 0.0;
for (; ({ double t5293 = k2_11062; (t5293 < (num(H7_11060) * 3.0)); }); (k2_11062 = (k2_11062 + 1.0))) {
{
double t_11063 = ({ double t5295 = ({ double t5294 = k2_11062; (t5294 * G.TAU6_678); }); (t5295 / (num(H7_11060) * 3.0)); }); Value q2_11064 = add(B14_11059, Value(({ double t5297 = (num(A3_11058) - num(B14_11059)); (t5297 * num(({ Value t5296 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t5296, Jmod(k2_11062, 3.0)); }))); }))); double x2_11065 = (num(q2_11064) * std::cos(t_11063)); double y2_11066 = (num(q2_11064) * std::sin(t_11063));
(void)({ const Value t5298 = ctx_10757; ({ const Value t5299[] = {Value((x2_11065 + 0.42)), Value(y2_11066)}; invoke(t5298, NM(326), SITE(3150), t5299, uint32_t(2)); }); });
(void)({ const Value t5300 = ctx_10757; ({ const Value t5301[] = {Value(x2_11065), Value(y2_11066), Value(0.42), Value(0.0), Value(G.TAU6_678)}; invoke(t5300, NM(275), SITE(3151), t5301, uint32_t(5)); }); });
}
} }
(void)({ const Value t5302 = ctx_10757; invoke(t5302, NM(204), SITE(3152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5303 = base11_10785; set(ctx_10757, NM(30), t5303, SITE(3153)); t5303; });
Value Z7_11061 = element(get(m3_11043, NM(349), SITE(3154)), 4.0);
if (truthy(Z7_11061)) {
{
(void)({ const double t5304 = 1.05; set(ctx_10757, NM(290), Value(t5304), SITE(3155)); t5304; });
(void)({ const Value t5306 = ({ const Value t5305[] = {(truthy(element(get(m3_11043, NM(349), SITE(3156)), 5.0)) ? TX(422) : TX(423))}; call(tone3_10775, undefined, t5305, uint32_t(1)); }); set(ctx_10757, NM(289), t5306, SITE(3157)); t5306; });
(void)({ const Value t5307 = ctx_10757; invoke(t5307, NM(119), SITE(3158), nullptr, uint32_t(0)); });
(void)({ const Value t5308 = ctx_10757; ({ const Value t5309[] = {Value(0.0), Value(0.0), add(get(m3_11043, NM(350), SITE(3159)), Value(1.6)), Value(0.0), Value(G.TAU6_678)}; invoke(t5308, NM(275), SITE(3160), t5309, uint32_t(5)); }); });
{ double k2_11067 = 0.0;
for (; less(Value(k2_11067), Z7_11061, 0); (k2_11067 = (k2_11067 + 1.0))) {
for (Walk t5311(listed({Value((-1.0)), Value(1.0)})); t5311.next();) { Value g_11068 = t5311.now();
{
double t_11069 = (({ double t5312 = k2_11067; (t5312 * G.TAU6_678); }) / num(Z7_11061)); double a3_11070 = (t_11069 + (((num(g_11068) * 0.34) * 7.0) / num(Z7_11061)));
(void)({ const Value t5313 = ctx_10757; ({ const Value t5314[] = {Value((num(add(get(m3_11043, NM(350), SITE(3161)), Value(1.6))) * std::cos(t_11069))), Value((num(add(get(m3_11043, NM(350), SITE(3162)), Value(1.6))) * std::sin(t_11069)))}; invoke(t5313, NM(326), SITE(3163), t5314, uint32_t(2)); }); });
(void)({ const Value t5315 = ctx_10757; ({ const Value t5316[] = {Value((num(add(B14_11059, Value(0.5))) * std::cos(a3_11070))), Value((num(add(B14_11059, Value(0.5))) * std::sin(a3_11070)))}; invoke(t5315, NM(276), SITE(3164), t5316, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t5317 = ctx_10757; invoke(t5317, NM(291), SITE(3165), nullptr, uint32_t(0)); });
if (equal(lv_10770, Value(2.0))) {
{
(void)({ const Value t5319 = ({ const Value t5318[] = {TX(424)}; call(tone3_10775, undefined, t5318, uint32_t(1)); }); set(ctx_10757, NM(27), t5319, SITE(3166)); t5319; });
(void)({ const Value t5320 = ctx_10757; invoke(t5320, NM(119), SITE(3167), nullptr, uint32_t(0)); });
{ double k2_11071 = 0.0;
for (; ({ double t5322 = k2_11071; (t5322 < (num(Z7_11061) * 2.0)); }); (k2_11071 = (k2_11071 + 1.0))) {
{
double t_11072 = ({ double t5324 = (({ double t5323 = double(i32(k2_11071) >> (u32(1.0) & 31)); (t5323 * G.TAU6_678); }) / num(Z7_11061)); (t5324 + ((((truthy(Jmod(k2_11071, 2.0)) ? 1.0 : (-1.0)) * 0.34) * 7.0) / num(Z7_11061))); }); double x2_11073 = (num(add(B14_11059, Value(0.4))) * std::cos(t_11072)); double y2_11074 = (num(add(B14_11059, Value(0.4))) * std::sin(t_11072));
(void)({ const Value t5325 = ctx_10757; ({ const Value t5326[] = {Value((x2_11073 + 0.75)), Value(y2_11074)}; invoke(t5325, NM(326), SITE(3168), t5326, uint32_t(2)); }); });
(void)({ const Value t5327 = ctx_10757; ({ const Value t5328[] = {Value(x2_11073), Value(y2_11074), Value(0.75), Value(0.0), Value(G.TAU6_678)}; invoke(t5327, NM(275), SITE(3169), t5328, uint32_t(5)); }); });
}
} }
(void)({ const Value t5329 = ctx_10757; invoke(t5329, NM(204), SITE(3170), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
(void)({ const Value t5331 = ({ const Value t5330[] = {TX(425)}; call(tone3_10775, undefined, t5330, uint32_t(1)); }); set(ctx_10757, NM(289), t5331, SITE(3171)); t5331; });
(void)({ const double t5332 = 1.3; set(ctx_10757, NM(290), Value(t5332), SITE(3172)); t5332; });
(void)({ const Value t5333 = ctx_10757; invoke(t5333, NM(119), SITE(3173), nullptr, uint32_t(0)); });
{ double k2_11075 = 0.0;
for (; (k2_11075 < 6.0); (k2_11075 = (k2_11075 + 1.0))) {
{
double t_11076 = (({ double t5335 = k2_11075; (t5335 * G.TAU6_678); }) / 6.0);
(void)({ const Value t5336 = ctx_10757; ({ const Value t5337[] = {Value(((num(get(m3_11043, NM(350), SITE(3174))) * 0.7) * std::cos((t_11076 - 0.3)))), Value(((num(get(m3_11043, NM(350), SITE(3175))) * 0.7) * std::sin((t_11076 - 0.3))))}; invoke(t5336, NM(326), SITE(3176), t5337, uint32_t(2)); }); });
(void)({ const Value t5338 = ctx_10757; ({ const Value t5339[] = {Value((num(add(B14_11059, Value(0.5))) * std::cos(t_11076))), Value((num(add(B14_11059, Value(0.5))) * std::sin(t_11076)))}; invoke(t5338, NM(276), SITE(3177), t5339, uint32_t(2)); }); });
}
} }
(void)({ const Value t5340 = ctx_10757; invoke(t5340, NM(291), SITE(3178), nullptr, uint32_t(0)); });
return undefined;
}
// puff 38033
Value f417(Value c2_11490, Value x_11491, Value y_11492, double r4_11493, Value col_11494, Value a2_11495, Value n3_11496) { Globals& G = *now_; if (missing(n3_11496)) n3_11496 = Value(0.0); 
if (truthy(G.list3_1021)) {
{
if (less(a2_11495, Value(0.004), 1)) {
(void)({ const Value t6071[] = {c2_11490, x_11491, y_11492, Value(r4_11493), col_11494, a2_11495, n3_11496}; call(G.ball_1025, undefined, t6071, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_11495, Value(0.004), 1) || !(r4_11493 > 0.2))) {
return undefined;
}
const Value t6074 = listOf(({ const Value t6072 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t6073[] = {Value(function(w418, "", 1, {col_11494}, 2))}; invoke(t6072, NM(16), SITE(3660), t6073, uint32_t(1)); }); })); Value p_11497 = element(t6074, 0.0); Value q2_11498 = element(t6074, 1.0); Value s2_11499 = element(t6074, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r4_11493 < 1.6))) {
{
(void)({ const Value t6077 = glue({TX(218), p_11497, TX(1), q2_11498, TX(1), s2_11499, TX(1), ({ const Value t6075 = Value((num(a2_11495) * 0.8)); ({ const Value t6076[] = {Value(3.0)}; invoke(t6075, NM(437), SITE(3661), t6076, uint32_t(1)); }); }), TX(22)}); set(c2_11490, NM(27), t6077, SITE(3662)); t6077; });
(void)({ const Value t6078 = c2_11490; invoke(t6078, NM(119), SITE(3663), nullptr, uint32_t(0)); });
(void)({ const Value t6079 = c2_11490; ({ const Value t6080[] = {x_11491, y_11492, Value(r4_11493), Value(0.0), Value((M_PI * 2.0))}; invoke(t6079, NM(275), SITE(3664), t6080, uint32_t(5)); }); });
(void)({ const Value t6081 = c2_11490; invoke(t6081, NM(204), SITE(3665), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_11500 = ({ double t6084 = ({ double t6083 = ({ double t6082 = double(int32_t(u32(num(p_11497)) << (u32(18.0) & 31))); double(i32(t6082) | i32(double(int32_t(u32(num(q2_11498)) << (u32(10.0) & 31))))); }); double(i32(t6083) | i32(double(int32_t(u32(num(s2_11499)) << (u32(2.0) & 31))))); }); double(i32(t6084) | i32(Jmod((Jmod(num(n3_11496), 3.0) + 3.0), 3.0))); });
Value cv_11501 = ({ const Value t6085 = G.kept7_1017; ({ const Value t6086[] = {Value(k_11500)}; invoke(t6085, NM(75), SITE(3666), t6086, uint32_t(1)); }); });
if (({ Value t6087 = cv_11501; equal(t6087, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept7_1017, NM(111), SITE(3667)), Value(72.0), 1)) {
(void)({ const Value t6088 = G.kept7_1017; invoke(t6088, NM(478), SITE(3668), nullptr, uint32_t(0)); });
}
(void)({ const Value t6089 = G.kept7_1017; ({ const Value t6090[] = {Value(k_11500), (cv_11501 = ({ const Value t6091[] = {p_11497, q2_11498, s2_11499, Value(Jmod((Jmod(num(n3_11496), 3.0) + 3.0), 3.0))}; call(G.make3_1020, undefined, t6091, uint32_t(4)); }))}; invoke(t6089, NM(76), SITE(3669), t6090, uint32_t(2)); }); });
}
}
if (!truthy(cv_11501)) {
return undefined;
}
Value al_11502 = get(c2_11490, NM(30), SITE(3670)); double R6_11503 = (r4_11493 * 1.25);
(void)({ const double t6092 = (num(al_11502) * Jmin(1.0, (num(a2_11495) * 1.5))); set(c2_11490, NM(30), Value(t6092), SITE(3671)); t6092; });
(void)({ const Value t6093 = c2_11490; ({ const Value t6094[] = {cv_11501, Value((num(x_11491) - R6_11503)), Value((num(y_11492) - R6_11503)), Value((R6_11503 * 2.0)), Value((R6_11503 * 2.0))}; invoke(t6093, NM(47), SITE(3672), t6094, uint32_t(5)); }); });
(void)({ const Value t6095 = al_11502; set(c2_11490, NM(30), t6095, SITE(3673)); t6095; });
return undefined;
}
// function 39238
Value w483(const Call& c) { (void)c;   const Value c2_11997 = c.fn->held_()[0];  Value p_12082 = c[0]; Value i_12083 = c[1]; 
return ({ const Value t7199 = c2_11997; const Value t7200 = element(t7199, (truthy(i_12083) ? TX(257) : TX(258))); ({ const Value t7201[] = {element(p_12082, 2.0), element(p_12082, 3.0)}; call(t7200, t7199, t7201, uint32_t(2)); }); });
}
// Y 41724
double f539(Value b_12537, Value y_12502, Value m3_12503) { 
return (num(y_12502) - (num(b_12537) * num(m3_12503)));
}
// up6 47666
Value f624(Value x2_13274, Value Ha_13206, Box* peak3_13213, Box* top3_13214, Value run9_13271) { Globals& G = *now_; 
return add(Ha_13206, Value(({ double t9983 = (num(peak3_13213->v) - num(Ha_13206)); (t9983 * num(({ const Value t9980[] = {Value(({ Value t9982 = ({ double t9981 = (num(x2_13274) - num(top3_13214->v)); add(Value(t9981), element(run9_13271, 0.0)); }); (num(t9982) / num(element(run9_13271, 0.0))); }))}; call(G.clamp4_264, undefined, t9980, uint32_t(1)); }))); })));
}
// function 47934
Value w669(const Call& c) { (void)c;   Box* x2_13437 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13457 = c[0]; 
return Value((std::fabs(({ Value t10179 = element(q2_13457, 1.0); (num(t10179) - num(x2_13437->v)); })) < 150.0));
}
// joint3 47639
Value f720(Value c2_13624, Box* levels_13143, Box* wished_13156, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132) { 
return ({ Value t10380 = f715(get(c2_13624, NM(580), SITE(6387)), levels_13143, wished_13156, REG_13135, journeys9_13142, JOURNEYS_13136, seed2_13132); element(t10380, get(c2_13624, NM(532), SITE(6388))); });
}
// could 47641
Value f724(Value j_13629, Value key7_13630, Box* REG_13135, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132) { 
return ({ const Value t10388 = f699(j_13629, journeys9_13142, JOURNEYS_13136, seed2_13132); ({ const Value t10389[] = {Value(function(w725, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13135), 0), key7_13630}, 2))}; invoke(t10388, NM(70), SITE(6391), t10389, uint32_t(1)); }); });
}
// seen 48629
Value f813(Value w_14033, double x_14034, Value side8_14035) { Globals& G = *now_; 
Value M7_14036 = ({ const Value t10858 = w_14033; Value t10857 = get(t10858, NM(771), SITE(6748)); if (!truthy(t10857)) { t10857 = construct(global(NM(653), SITE(6750)), nullptr, uint32_t(0)); set(t10858, NM(771), t10857, SITE(6749)); } t10857; }); double i_14037 = Jround((x_14034 / 40.0)); double key7_14038 = ((i_14037 * 2.0) + (less(side8_14035, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14039 = ({ const Value t10859 = M7_14036; ({ const Value t10860[] = {Value(key7_14038)}; invoke(t10859, NM(75), SITE(6751), t10860, uint32_t(1)); }); });
if (({ Value t10861 = v_14039; !equal(t10861, ({ 0.0; undefined; })); })) {
return v_14039;
}
if (less(get(M7_14036, NM(111), SITE(6752)), Value(4000.0), 1)) {
(void)({ const Value t10862 = M7_14036; invoke(t10862, NM(478), SITE(6753), nullptr, uint32_t(0)); });
}
(void)(v_14039 = Value(0.0));
Value S44_14040 = get(w_14033, NM(518), SITE(6754)); double X_14041 = (i_14037 * 40.0); const Value t10865 = listOf(({ const Value t10863 = w_14033; ({ const Value t10864[] = {Value(X_14041)}; invoke(t10863, NM(658), SITE(6755), t10864, uint32_t(1)); }); })); Value a2_14042 = element(t10865, 0.0); Value b_14043 = element(t10865, 1.0); Value t_14044 = element(t10865, 2.0); Value A3_14045 = element(get(get(w_14033, NM(104), SITE(6756)), NM(649), SITE(6757)), a2_14042); Value B14_14046 = element(get(get(w_14033, NM(104), SITE(6758)), NM(649), SITE(6759)), b_14043); Value rv_14047 = (less(t_14044, Value(0.5), 0) ? ({ const Value t10866 = get(A3_14045, NM(676), SITE(6760)); truthy(t10866) ? t10866 : get(B14_14046, NM(676), SITE(6761)); }) : ({ const Value t10867 = get(B14_14046, NM(676), SITE(6762)); truthy(t10867) ? t10867 : get(A3_14045, NM(676), SITE(6763)); })); bool sea_14048 = !!truthy(({ const Value t10868 = get(A3_14045, NM(699), SITE(6764)); truthy(t10868) ? t10868 : get(B14_14046, NM(699), SITE(6765)); })); Value eye5_14049 = add(({ const Value t10869 = w_14033; ({ const Value t10870[] = {Value(X_14041)}; invoke(t10869, NM(42), SITE(6766), t10870, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14040)) {
return Value(0.0);
}
if (truthy(({ const Value t10871 = element(G.UNDER_1491, a2_14042); truthy(t10871) ? t10871 : element(G.UNDER_1491, b_14043); }))) {
{
(void)({ const Value t10872 = M7_14036; ({ const Value t10873[] = {Value(key7_14038), Value(0.0)}; invoke(t10872, NM(76), SITE(6767), t10873, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14050 = (less(side8_14035, Value(0.0), 0) && less(({ const Value t10874 = get(get(S44_14040, NM(104), SITE(6768)), NM(561), SITE(6769)); ({ const Value t10875[] = {Value(X_14041), Value(60.0)}; invoke(t10874, NM(545), SITE(6770), t10875, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14051 = (-9.0);
for (Walk t10876(G.LOOKS2_1492); t10876.next();) { Value z_14052 = t10876.now();
{
double d_14053 = (num(z_14052) - 34.0); Value h4_14054 = ({ const Value t10877 = S44_14040; ({ const Value t10878[] = {Value(X_14041), z_14052, side8_14035}; invoke(t10877, NM(611), SITE(6771), t10878, uint32_t(3)); }); }); Value wet7_14055 = ({ const bool t10885 = less(side8_14035, Value(0.0), 0); !t10885 ? Value(t10885) : ({ const Value t10884 = ({ const Value t10880 = ({ const Value t10879 = rv_14047; !truthy(t10879) ? t10879 : Value(less(h4_14054, get(rv_14047, NM(677), SITE(6772)), 0)); }); truthy(t10880) ? t10880 : Value((sea_14048 && less(h4_14054, Value(0.2), 0))); }); truthy(t10884) ? t10884 : ({ const bool t10883 = lake4_14050; !t10883 ? Value(t10883) : ({ const Value t10881 = get(get(S44_14040, NM(104), SITE(6773)), NM(561), SITE(6774)); ({ const Value t10882[] = {Value(X_14041), z_14052}; invoke(t10881, NM(729), SITE(6775), t10882, uint32_t(2)); }); }); }); }); }); Value at19_14056 = (truthy(({ const Value t10887 = ({ const Value t10886 = wet7_14055; !truthy(t10886) ? t10886 : rv_14047; }); !truthy(t10887) ? t10887 : Value(less(h4_14054, get(rv_14047, NM(677), SITE(6777)), 0)); })) ? get(rv_14047, NM(677), SITE(6776)) : Value(Jmax(num(h4_14054), 0.0))); double k_14057 = ((num(at19_14056) - num(eye5_14049)) / d_14053);
if (truthy(({ const Value t10888 = wet7_14055; !truthy(t10888) ? t10888 : Value((k_14057 > (top3_14051 - 0.012))); }))) {
{
(void)(v_14039 = Value(1.0));
break;
}
}
(void)(top3_14051 = Jmax(top3_14051, k_14057));
if (truthy(({ const Value t10895 = ({ const Value t10892 = ({ const Value t10891 = ({ const Value t10890 = ({ Value t10889 = G.DROPS_1490; element(t10889, get(get(w_14033, NM(104), SITE(6778)), NM(80), SITE(6779))); }); !truthy(t10890) ? t10890 : Value(less(z_14052, Value(120.0), 3)); }); !truthy(t10891) ? t10891 : Value(less(z_14052, Value(420.0), 2)); }); !truthy(t10892) ? t10892 : Value((k_14057 > (top3_14051 - 0.004))); }); !truthy(t10895) ? t10895 : Value(({ double t10894 = (num(eye5_14049) - num(h4_14054)); less(Value(t10894), ({ Value t10893 = G.DROPS_1490; element(t10893, get(get(w_14033, NM(104), SITE(6780)), NM(80), SITE(6781))); }), 1); })); }))) {
(void)(v_14039 = Value(Jmax(num(v_14039), 0.8)));
}
}
}
(void)({ const Value t10896 = M7_14036; ({ const Value t10897[] = {Value(key7_14038), v_14039}; invoke(t10896, NM(76), SITE(6782), t10897, uint32_t(2)); }); });
return v_14039;
}
// rider 50687
Value f882(Value c2_14634, Value o_14635, Value T6_14636, Value ink2_14637, double w_14638, double m3_14639) { Globals& G = *now_; 
Value key7_14640 = ({ const Value t11909[] = {get(o_14635, NM(152), SITE(7557)), get(o_14635, NM(148), SITE(7558))}; call(G.sort_1652, undefined, t11909, uint32_t(2)); }); Value R6_14641 = element(G.RIDER_1658, key7_14640);
if (!truthy(R6_14641)) {
return undefined;
}
if (truthy(get(o_14635, NM(172), SITE(7559)))) {
{
if (truthy(get(R6_14641, NM(820), SITE(7560)))) {
{
(void)({ const Value t11910 = c2_14634; invoke(t11910, NM(35), SITE(7561), nullptr, uint32_t(0)); });
(void)({ const Value t11911 = c2_14634; ({ const Value t11912[] = {Value(0.01), Value(0.01)}; invoke(t11911, NM(188), SITE(7562), t11912, uint32_t(2)); }); });
(void)({ const Value t11913[] = {c2_14634, R6_14641, Value(((-num(({ const Value t11914 = get(o_14635, NM(374), SITE(7563)); truthy(t11914) ? t11914 : Value(0.0); }))) * 1.1)), T6_14636, Value(w_14638)}; call(G.crank6_1664, undefined, t11913, uint32_t(5)); });
(void)({ const Value t11915 = c2_14634; invoke(t11915, NM(40), SITE(7564), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14642 = ({ const Value t11916 = get(o_14635, NM(785), SITE(7565)); truthy(t11916) ? t11916 : Value(object()); }); double id_14643 = double(i32(num(get(o_14635, NM(80), SITE(7566)))) | i32(0.0)); double turn8_14644 = ((-num(({ const Value t11917 = get(o_14635, NM(374), SITE(7567)); truthy(t11917) ? t11917 : Value(0.0); }))) * 1.1); Value sk_14645 = ({ const Value t11918[] = {({ const Value t11923 = get(W9_14642, NM(284), SITE(7568)); truthy(t11923) ? t11923 : ({ Value t11922 = G.SKIN3_1630; element(t11922, ({ const Value t11919[] = {({ const Value t11921 = ({ Value t11920 = G.LOOK3_1639; element(t11920, get(o_14635, NM(256), SITE(7569))); }); truthy(t11921) ? t11921 : get(G.LOOK3_1639, NM(816), SITE(7570)); }), Value(id_14643), Value(1.0)}; call(G.of_1629, undefined, t11919, uint32_t(3)); })); }); })}; call(T6_14636, undefined, t11918, uint32_t(1)); }); Value jac_14646 = ({ const Value t11924[] = {(truthy(get(W9_14642, NM(406), SITE(7573))) ? get(W9_14642, NM(406), SITE(7571)) : (truthy(get(R6_14641, NM(294), SITE(7572))) ? ({ const Value t11925[] = {listed({TX(688), TX(689), TX(690), TX(691), TX(692), TX(693)}), Value(id_14643), Value(2.0)}; call(G.of_1629, undefined, t11925, uint32_t(3)); }) : ({ const Value t11926[] = {G.JACKET_1633, Value(id_14643), Value(2.0)}; call(G.of_1629, undefined, t11926, uint32_t(3)); })))}; call(T6_14636, undefined, t11924, uint32_t(1)); }); Value leg3_14647 = ({ const Value t11927[] = {(truthy(get(W9_14642, NM(407), SITE(7576))) ? get(W9_14642, NM(407), SITE(7574)) : (truthy(get(R6_14641, NM(294), SITE(7575))) ? TX(447) : ({ const Value t11928[] = {G.LEGS2_1635, Value(id_14643), Value(3.0)}; call(G.of_1629, undefined, t11928, uint32_t(3)); })))}; call(T6_14636, undefined, t11927, uint32_t(1)); }); bool big4_14648 = (m3_14639 > 8.0); Value S44_14649 = ({ const Value t11929[] = {key7_14640, Value(turn8_14644)}; call(G.seated_1662, undefined, t11929, uint32_t(2)); }); Value q2_14650 = (less(get(o_14635, NM(822), SITE(7579)), Value(0.0), 1) ? made(SHAPE(146), {({ const Value t11930[] = {Value(1.0), Value(num(get(o_14635, NM(822), SITE(7577))))}; call(G.min_1623, undefined, t11930, uint32_t(2)); }), ({ const Value t11931[] = {Value((num(({ const Value t11932 = get(o_14635, NM(507), SITE(7578)); truthy(t11932) ? t11932 : Value(0.0); })) * 9.0))}; call(G.sin_1627, undefined, t11931, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14651 = ({ const Value t11933[] = {TX(694)}; call(T6_14636, undefined, t11933, uint32_t(1)); }); Value ln_14652 = ({ const Value t11934[] = {Value(0.5), Value((w_14638 * 62.0))}; call(G.max_1624, undefined, t11934, uint32_t(2)); });
Value hat3_14653 = ({ const bool t11938 = less(get(R6_14641, NM(281), SITE(7580)), Value(1.0), 1); t11938 ? Value(t11938) : ({ const bool t11937 = !truthy(get(o_14635, NM(297), SITE(7581))); !t11937 ? Value(t11937) : ({ const Value t11936 = get(R6_14641, NM(281), SITE(7582)); truthy(t11936) ? t11936 : Value(less(({ const Value t11935[] = {Value(id_14643), Value(58.0)}; call(G.hash_268, undefined, t11935, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14654 = ({ const Value t11939[] = {({ const Value t11940[] = {get(o_14635, NM(256), SITE(7583)), Value(id_14643)}; call(G.hairOf_1636, undefined, t11940, uint32_t(2)); })}; call(T6_14636, undefined, t11939, uint32_t(1)); }); Value helm_14655 = (truthy(hat3_14653) ? ({ const Value t11941[] = {({ const Value t11943 = get(W9_14642, NM(281), SITE(7584)); truthy(t11943) ? t11943 : ({ const Value t11942[] = {G.HELM3_1634, Value(id_14643), Value(4.0)}; call(G.of_1629, undefined, t11942, uint32_t(3)); }); })}; call(T6_14636, undefined, t11941, uint32_t(1)); }) : null); Value L5_14656 = (truthy(q2_14650) ? ({ const Value t11944[] = {get(S44_14649, NM(817), SITE(7585)), made(SHAPE(147), {get(R6_14641, NM(294), SITE(7586)), Value(1.0), ({ const Value t11945[] = {get(S44_14649, NM(817), SITE(7587)), q2_14650}; call(G.greets_634, undefined, t11945, uint32_t(2)); })})}; call(G.lines_646, undefined, t11944, uint32_t(2)); }) : get(S44_14649, NM(207), SITE(7588)));
(void)({ const Value t11946 = c2_14634; invoke(t11946, NM(35), SITE(7589), nullptr, uint32_t(0)); });
(void)({ const Value t11947 = c2_14634; ({ const Value t11948[] = {Value(0.01), Value(0.01)}; invoke(t11947, NM(188), SITE(7590), t11948, uint32_t(2)); }); });
(void)({ Value t11951 = made(SHAPE(148), {jac_14646, leg3_14647, (truthy(get(R6_14641, NM(294), SITE(7591))) ? ({ const Value t11949[] = {TX(695)}; call(T6_14636, undefined, t11949, uint32_t(1)); }) : ({ const Value t11950[] = {TX(684)}; call(T6_14636, undefined, t11950, uint32_t(1)); })), (less(get(R6_14641, NM(281), SITE(7592)), Value(1.0), 1) ? dark5_14651 : sk_14645), (less(get(R6_14641, NM(281), SITE(7593)), Value(1.0), 1) ? dark5_14651 : sk_14645), sk_14645}); f198(c2_14634, L5_14656, t11951, made(SHAPE(149), {(big4_14648 ? null : jac_14646), ink2_14637, ln_14652, ((m3_14639 > 45.0) ? TX(685) : null), get(R6_14641, NM(294), SITE(7594))})); });
if (truthy(get(R6_14641, NM(820), SITE(7595)))) {
(void)({ const Value t11952[] = {c2_14634, R6_14641, Value(turn8_14644), T6_14636, Value(w_14638)}; call(G.crank6_1664, undefined, t11952, uint32_t(5)); });
}
(void)({ Value t11955 = get(S44_14649, NM(817), SITE(7596)); Value t11956 = made(SHAPE(49), {sk_14645, hair_14654, helm_14655}); f195(c2_14634, t11955, t11956, made(SHAPE(150), {(less(get(R6_14641, NM(281), SITE(7597)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14637, ln_14652, null, TX(686), Value((m3_14639 > 24.0)), ({ const Value t11953 = get(R6_14641, NM(294), SITE(7598)); truthy(t11953) ? t11953 : Value((Jmod(id_14643, 3.0) == 0.0)); }), Value((!truthy(hat3_14653) && less(({ const Value t11954[] = {Value(id_14643), Value(55.0)}; call(G.hash_268, undefined, t11954, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11957 = c2_14634; invoke(t11957, NM(40), SITE(7599), nullptr, uint32_t(0)); });
return undefined;
}
// function 50821
Value w889(const Call& c) { (void)c;   const Value o_14700 = c.fn->held_()[0];  Value e_14702 = c[0]; 
return add(element(e_14702, 0.0), o_14700);
}
// function 57500
Value w963(const Call& c) { (void)c;   const Value c2_15320 = c.fn->held_()[0];  Value q2_15404 = c[0]; Value i_15405 = c[1]; 
return ({ const Value t13655 = c2_15320; const Value t13656 = element(t13655, (truthy(i_15405) ? TX(257) : TX(258))); ({ const Value t13657[] = {element(q2_15404, 0.0), element(q2_15404, 1.0)}; call(t13656, t13655, t13657, uint32_t(2)); }); });
}
// jerry 58300
Value w1078(const Call& c) { (void)c;   const Value S44_15493 = c.fn->held_()[0]; const Value tint4_15488 = c.fn->held_()[1]; const Value area6_15491 = c.fn->held_()[2];   
(void)({ double t14501 = (num(element(S44_15493, 0.0)) - 0.16); Value t14502 = add(element(S44_15493, 1.0), Value(0.33)); f983(Value(t14501), t14502, 0.36, 0.36, ({ const Value t14500[] = {TX(898)}; call(tint4_15488, undefined, t14500, uint32_t(1)); }), undefined, area6_15491); });
return undefined;
}
// function 64311
static Sleeper g1366(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17526 = c[0]; 
Value l_17527 = ({ const Value t20853[] = {S44_17526, listed({TX(1402), TX(1168), TX(1122), TX(1171)}), Value(3.0)}; call(G.group2_2155, undefined, t20853, uint32_t(3)); }); Value b_17528 = ({ const Value t20854 = S44_17526; ({ const Value t20855[] = {TX(1403), get(S44_17526, NM(7), SITE(13164)), Value((num(get(S44_17526, NM(522), SITE(13165))) - 0.1))}; invoke(t20854, NM(411), SITE(13166), t20855, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20856 = S44_17526; ({ Arr* t20857 = array(1); spread(t20857, ({ const Value t20858 = l_17527; ({ const Value t20859[] = {Value(function(w1367, "", 2, {S44_17526}, 2))}; invoke(t20858, NM(16), SITE(13167), t20859, uint32_t(1)); }); })); const Value t20857r = invoke(t20856, NM(292), SITE(13168), t20857->a, uint32_t(t20857->n)); keep(t20857); t20857r; }); })});
double at19_17529 = 0.0;
{ double i_17532 = 0.0;
for (; (i_17532 < 9.0); (i_17532 = (i_17532 + 1.0))) {
{
double to2_17533 = Jmod(({ double t20863 = (at19_17529 + 1.0); (t20863 + (truthy(({ const Value t20861 = S44_17526; ({ const Value t20862[] = {Value(0.5)}; invoke(t20861, NM(124), SITE(13169), t20862, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_17534 = element(l_17527, at19_17529); Value q2_17535 = element(l_17527, to2_17533);
(void)(co_await Each{({ const Value t20864 = p_17534; ({ const Value t20865[] = {({ Value t20867 = get(b_17528, NM(7), SITE(13170)); add(t20867, Value((({ Value t20866 = get(q2_17535, NM(7), SITE(13171)); less(t20866, get(p_17534, NM(7), SITE(13172)), 1); }) ? (-0.4) : 0.4))); }), get(S44_17526, NM(522), SITE(13173)), made(SHAPE(282), {Value(true)})}; invoke(t20864, NM(1136), SITE(13174), t20865, uint32_t(3)); }); })});
(void)({ const double t20869 = (({ Value t20868 = get(q2_17535, NM(7), SITE(13175)); less(t20868, get(p_17534, NM(7), SITE(13176)), 1); }) ? 1.0 : (-1.0)); set(p_17534, NM(370), Value(t20869), SITE(13177)); t20869; });
(void)({ const Value t20870 = S44_17526; ({ const Value t20871[] = {TX(1403), Value((-20.0)), p_17534}; invoke(t20870, NM(1122), SITE(13178), t20871, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20872 = p_17534; ({ const Value t20873[] = {TX(1215), Value(0.5)}; invoke(t20872, NM(1140), SITE(13179), t20873, uint32_t(2)); }); })});
Value x02_17536 = get(b_17528, NM(7), SITE(13180));
double t_17537 = 0.0;
while ((t_17537 < 1.0)) {
{
(void)(t_17537 = ({ double t20874 = t_17537; (t20874 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t20877 = add(x02_17536, Value(({ double t20876 = (({ Value t20875 = get(q2_17535, NM(7), SITE(13181)); (num(t20875) - (less(get(q2_17535, NM(7), SITE(13182)), x02_17536, 1) ? 0.4 : (-0.4))); }) - num(x02_17536)); (t20876 * Jmin(1.0, t_17537)); }))); set(b_17528, NM(7), t20877, SITE(13183)); t20877; });
(void)({ const double t20882 = Jmax(0.0, ({ double t20881 = ({ double t20880 = (num(({ const Value t20878 = S44_17526; ({ const Value t20879[] = {Value(0.9), Value(1.0)}; invoke(t20878, NM(126), SITE(13184), t20879, uint32_t(2)); }); })) * 2.2); (t20880 * t_17537); }); (t20881 * (1.0 - t_17537)); })); set(b_17528, NM(145), Value(t20882), SITE(13185)); t20882; });
}
}
(void)({ const double t20883 = 0.0; set(b_17528, NM(145), Value(t20883), SITE(13186)); t20883; });
(void)(at19_17529 = to2_17533);
if (truthy(({ const Value t20884 = S44_17526; ({ const Value t20885[] = {Value(0.12)}; invoke(t20884, NM(124), SITE(13187), t20885, uint32_t(1)); }); }))) {
{
(void)({ const Value t20886 = S44_17526; ({ const Value t20887[] = {TX(1239), Value((-18.0)), q2_17535}; invoke(t20886, NM(1122), SITE(13188), t20887, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20888 = q2_17535; ({ const Value t20889[] = {TX(1239), Value(2.0)}; invoke(t20888, NM(1140), SITE(13189), t20889, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t20890 = true; set(b_17528, NM(1144), Value(t20890), SITE(13190)); t20890; });
(void)(co_await Each{({ const Value t20891 = S44_17526; ({ Arr* t20892 = array(1); spread(t20892, ({ const Value t20893 = l_17527; ({ const Value t20894[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20893, NM(16), SITE(13191), t20894, uint32_t(1)); }); })); const Value t20892r = invoke(t20891, NM(292), SITE(13192), t20892->a, uint32_t(t20892->n)); keep(t20892); t20892r; }); })});
co_return undefined;
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64383
static Sleeper g1382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17558 = c[0]; 
Value l_17559 = ({ const Value t21002[] = {S44_17558, Value(function(w1383, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2155, undefined, t21002, uint32_t(3)); });
(void)(co_await Each{({ const Value t21003 = S44_17558; ({ Arr* t21004 = array(1); spread(t21004, ({ const Value t21005 = l_17559; ({ const Value t21006[] = {Value(function(w1384, "", 2, {S44_17558}, 2))}; invoke(t21005, NM(16), SITE(13264), t21006, uint32_t(1)); }); })); const Value t21004r = invoke(t21003, NM(292), SITE(13265), t21004->a, uint32_t(t21004->n)); keep(t21004); t21004r; }); })});
(void)(co_await Each{({ const Value t21007 = element(l_17559, 0.0); ({ const Value t21008[] = {TX(1417), Value(5.0), made(SHAPE(182), {TX(1417)})}; invoke(t21007, NM(1140), SITE(13266), t21008, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21009 = element(l_17559, 1.0); ({ const Value t21010[] = {TX(928), Value(3.0)}; invoke(t21009, NM(1140), SITE(13267), t21010, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21011 = S44_17558; ({ Arr* t21012 = array(1); spread(t21012, ({ const Value t21013 = l_17559; ({ const Value t21014[] = {Value(function(w1385, "", 1, {}, 2))}; invoke(t21013, NM(16), SITE(13268), t21014, uint32_t(1)); }); })); const Value t21012r = invoke(t21011, NM(292), SITE(13269), t21012->a, uint32_t(t21012->n)); keep(t21012); t21012r; }); })});
(void)(co_await Each{({ const Value t21015 = S44_17558; ({ Arr* t21016 = array(1); spread(t21016, ({ const Value t21017 = l_17559; ({ const Value t21018[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t21017, NM(16), SITE(13270), t21018, uint32_t(1)); }); })); const Value t21016r = invoke(t21015, NM(292), SITE(13271), t21016->a, uint32_t(t21016->n)); keep(t21016); t21016r; }); })});
(void)(co_await Each{({ const Value t21019 = S44_17558; ({ Arr* t21020 = array(1); spread(t21020, ({ const Value t21021 = l_17559; ({ const Value t21022[] = {Value(function(w1387, "", 1, {}, 2))}; invoke(t21021, NM(16), SITE(13272), t21022, uint32_t(1)); }); })); const Value t21020r = invoke(t21019, NM(292), SITE(13273), t21020->a, uint32_t(t21020->n)); keep(t21020); t21020r; }); })});
co_return undefined;
}
Value w1382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64384
Value w1383(const Call& c) { (void)c;     Value S45_17560 = c[0]; 
return ({ Obj* t21023 = object(4); copyInto(t21023, ({ const Value t21024 = S45_17560; ({ const Value t21025[] = {({ const Value t21026 = S45_17560; ({ const Value t21027[] = {TX(1122), TX(1345)}; invoke(t21026, NM(1137), SITE(13274), t21027, uint32_t(2)); }); })}; invoke(t21024, NM(425), SITE(13275), t21025, uint32_t(1)); }); })); t21023->put(NM(790), ({ const Value t21028 = S45_17560; ({ const Value t21029[] = {TX(890), TX(1418)}; invoke(t21028, NM(1137), SITE(13276), t21029, uint32_t(2)); }); })); t21023->put(NM(297), Value(4.0)); t21023->put(NM(597), ({ const Value t21030 = S45_17560; ({ const Value t21031[] = {TX(1286), TX(890)}; invoke(t21030, NM(1137), SITE(13277), t21031, uint32_t(2)); }); })); Value{t21023}; });
}
// function 64701
Value w1438(const Call& c) { (void)c;     Value q2_17670 = c[0]; 
return Value(({ const bool t21678 = true; set(q2_17670, NM(1144), Value(t21678), SITE(13725)); t21678; }));
}
// function 64852
Value w1464(const Call& c) { (void)c;     Value a2_17723 = c[0]; 
return ({ const Value t22006 = a2_17723; ({ const Value t22007[] = {TX(1239), Value(2.0)}; invoke(t22006, NM(1140), SITE(13963), t22007, uint32_t(2)); }); });
}
// function 64960
Value w1484(const Call& c) { (void)c;   const Value S44_17760 = c.fn->held_()[0];  Value d_17766 = c[0]; 
return ({ const Value t22245 = Value(function(w1485, "", 0, {d_17766, S44_17760}, 0)); call(t22245, undefined, nullptr, uint32_t(0)); });
}
// function 64965
static Sleeper g1487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17767 = c.fn->held_()[0]; const Value S44_17760 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22253 = d_17767; ({ const Value t22254[] = {add(element(get(S44_17760, NM(545), SITE(14139)), 1.0), Value(7.0)), get(d_17767, NM(522), SITE(14140)), made(SHAPE(271), {Value(0.9)})}; invoke(t22253, NM(1136), SITE(14141), t22254, uint32_t(3)); }); })});
(void)({ const bool t22255 = true; set(d_17767, NM(1144), Value(t22255), SITE(14142)); t22255; });
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65107
static Sleeper g1513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17817 = c[0]; 
Value a2_17818 = ({ const Value t22565 = S44_17817; ({ const Value t22566[] = {TX(1168), TX(13)}; invoke(t22565, NM(1138), SITE(14355), t22566, uint32_t(2)); }); }); Value b_17819 = ({ const Value t22567 = S44_17817; ({ const Value t22568[] = {TX(1371), TX(9)}; invoke(t22567, NM(1138), SITE(14356), t22568, uint32_t(2)); }); }); Value t_17820 = ({ const Value t22569 = S44_17817; ({ const Value t22570[] = {TX(1500), add(get(S44_17817, NM(7), SITE(14357)), Value(0.5)), add(get(S44_17817, NM(522), SITE(14358)), Value(0.03)), made(SHAPE(280), {TX(517)})}; invoke(t22569, NM(411), SITE(14359), t22570, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22571 = S44_17817; ({ const Value t22572[] = {({ const Value t22573 = a2_17818; ({ const Value t22574[] = {Value((num(get(S44_17817, NM(7), SITE(14360))) - 0.1)), get(S44_17817, NM(522), SITE(14361))}; invoke(t22573, NM(1136), SITE(14362), t22574, uint32_t(2)); }); }), ({ const Value t22575 = b_17819; ({ const Value t22576[] = {add(get(S44_17817, NM(7), SITE(14363)), Value(0.5)), get(S44_17817, NM(522), SITE(14364))}; invoke(t22575, NM(1136), SITE(14365), t22576, uint32_t(2)); }); })}; invoke(t22571, NM(292), SITE(14366), t22572, uint32_t(2)); }); })});
(void)({ const double t22577 = (-1.0); set(b_17819, NM(370), Value(t22577), SITE(14367)); t22577; });
(void)({ const Value t22579 = ({ const Value t22578 = TX(1323); set(b_17819, NM(361), t22578, SITE(14368)); t22578; }); set(b_17819, NM(698), t22579, SITE(14369)); t22579; });
(void)({ const double t22580 = 1.0; set(a2_17818, NM(370), Value(t22580), SITE(14370)); t22580; });
{ double i_17821 = 0.0;
for (; (i_17821 < 4.0); (i_17821 = (i_17821 + 1.0))) {
{
(void)(co_await Each{({ const Value t22582 = S44_17817; ({ const Value t22583[] = {({ const Value t22584 = a2_17818; ({ const Value t22585[] = {TX(1238), Value(5.0), made(SHAPE(182), {TX(1230)})}; invoke(t22584, NM(1140), SITE(14371), t22585, uint32_t(3)); }); }), ({ const Value t22586 = b_17819; ({ const Value t22587[] = {({ const Value t22588 = S44_17817; ({ const Value t22589[] = {TX(1323), TX(1467)}; invoke(t22588, NM(1137), SITE(14372), t22589, uint32_t(2)); }); }), Value(5.0), made(SHAPE(182), {TX(1142)})}; invoke(t22586, NM(1140), SITE(14373), t22587, uint32_t(3)); }); })}; invoke(t22582, NM(292), SITE(14374), t22583, uint32_t(2)); }); })});
}
} }
(void)({ const double t22590 = 0.0; set(b_17819, NM(698), Value(t22590), SITE(14375)); t22590; });
(void)({ const Value t22591 = S44_17817; ({ const Value t22592[] = {TX(1408), Value((-24.0)), b_17819}; invoke(t22591, NM(1122), SITE(14376), t22592, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22593 = S44_17817; ({ const Value t22594[] = {({ const Value t22595 = a2_17818; ({ const Value t22596[] = {TX(1264), Value(2.0)}; invoke(t22595, NM(1140), SITE(14377), t22596, uint32_t(2)); }); }), ({ const Value t22597 = b_17819; ({ const Value t22598[] = {TX(117), Value(1.0)}; invoke(t22597, NM(1140), SITE(14378), t22598, uint32_t(2)); }); })}; invoke(t22593, NM(292), SITE(14379), t22594, uint32_t(2)); }); })});
(void)({ const bool t22599 = true; set(t_17820, NM(1144), Value(t22599), SITE(14380)); t22599; });
(void)(co_await Each{({ const Value t22600 = S44_17817; ({ const Value t22601[] = {({ const Value t22602 = a2_17818; ({ const Value t22603[] = {Value((-1.0))}; invoke(t22602, NM(143), SITE(14381), t22603, uint32_t(1)); }); }), ({ const Value t22604 = b_17819; ({ const Value t22605[] = {Value(1.0)}; invoke(t22604, NM(143), SITE(14382), t22605, uint32_t(1)); }); })}; invoke(t22600, NM(292), SITE(14383), t22601, uint32_t(2)); }); })});
co_return undefined;
}
Value w1513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 65301
static Sleeper g1539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17882 = c[0]; Value t22969 = c[1]; if (t22969.undef()) t22969 = Value(2.0); Value n3_17883 = t22969; 
{ Box* i_17884 = box(Value(0.0));
for (bool t22970 = false;; t22970 = true) { if (t22970) { i_17884 = box(i_17884->v); (i_17884->v = Value((num(i_17884->v) + 1.0)));
 } if (!less(i_17884->v, n3_17883, 0)) break;
(void)({ const Value t22971 = S44_17882; ({ const Value t22972[] = {({ const Value t22973 = Value(function(w1540, "", 0, {S44_17882, Value(reinterpret_cast<uint64_t>(i_17884), 0)}, 0)); call(t22973, undefined, nullptr, uint32_t(0)); })}; invoke(t22971, NM(453), SITE(14609), t22972, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65905
Value w1620(const Call& c) { (void)c;   const Value a2_18059 = c.fn->held_()[0];  Value q2_18064 = c[0]; 
return Value(!equal(q2_18064, a2_18059));
}
// function 66144
Value w1631(const Call& c) { (void)c;   const Value S44_18102 = c.fn->held_()[0]; const Value s2_18103 = c.fn->held_()[1];  Value a2_18109 = c[0]; Value i_18110 = c[1]; 
return ({ const Value t24898 = a2_18109; ({ const Value t24899[] = {({ Value t24900 = get(S44_18102, NM(7), SITE(15905)); add(t24900, Value((num(s2_18103) * (num(i_18110) * 0.9)))); }), get(S44_18102, NM(522), SITE(15906))}; invoke(t24898, NM(1136), SITE(15907), t24899, uint32_t(2)); }); });
}
// B14 69098
Value f1839(Value id_18719, double r4_18720, Value o_18721, Value f3_18722, Value P15_18706, Value MO_18707) { 
return ({ const Value t28752[] = {id_18719, Value(r4_18720), ({ Obj* t28753 = object(4); t28753->put(NM(1120), MO_18707); t28753->put(NM(548), Value(1.0)); t28753->put(NM(729), Value(true)); copyInto(t28753, o_18721); Value{t28753}; }), f3_18722}; call(P15_18706, undefined, t28752, uint32_t(4)); });
}
// function 69385
Value w1884(const Call& c) { (void)c;     Value a2_18829 = c[0]; 
return ({ const Value t29465 = a2_18829; ({ const Value t29466[] = {Value(1.0)}; invoke(t29465, NM(143), SITE(18908), t29466, uint32_t(1)); }); });
}
// function 69396
Value w1888(const Call& c) { (void)c;     Value a2_18836 = c[0]; 
return ({ const Value t29511 = a2_18836; ({ const Value t29512[] = {TX(1132), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29511, NM(1140), SITE(18936), t29512, uint32_t(3)); }); });
}
// function 72132
Value w1948(const Call& c) { (void)c;   const Value c2_19117 = c.fn->held_()[0]; const Value q2_19123 = c.fn->held_()[1]; const double turn8_19142 = num(c.fn->held_()[2]); const Value f3_19174 = c.fn->held_()[3];   
(void)({ const Value t30377 = c2_19117; ({ Arr* t30378 = array(1); spread(t30378, get(q2_19123, NM(124), SITE(19654))); const Value t30378r = invoke(t30377, NM(187), SITE(19655), t30378->a, uint32_t(t30378->n)); keep(t30378); t30378r; }); });
(void)({ const Value t30379 = c2_19117; ({ const Value t30380[] = {Value(turn8_19142)}; invoke(t30379, NM(279), SITE(19656), t30380, uint32_t(1)); }); });
(void)call(f3_19174, undefined, nullptr, uint32_t(0));
return undefined;
}
// trunk3 72151
Value f1950(double T6_19179, Value q2_19123, Value o_19122, Value wag_19129, bool moving_19130, double ph_19134, Value c2_19117) { Globals& G = *now_; 
const Value t30396 = listOf(get(q2_19123, NM(52), SITE(19672))); Value tx_19180 = element(t30396, 0.0); Value ty_19181 = element(t30396, 1.0); Value W9_19182 = element(t30396, 2.0); Value len3_19183 = element(t30396, 3.0); Value e_19184 = ({ const Value t30397 = get(o_19122, NM(1001), SITE(19673)); truthy(t30397) ? t30397 : Value(0.0); }); double sw_19185 = ({ double t30398 = (std::sin((num(wag_19129) * 0.7)) * 0.12); (t30398 + (moving_19130 ? (std::sin((ph_19134 * G.TAU22_2244)) * 0.08) : 0.0)); }); double n3_19186 = 8.0; Value L5_19187 = Value(array()); Value R6_19188 = Value(array());
{ double i_19189 = 0.0;
for (; (i_19189 <= n3_19186); (i_19189 = (i_19189 + 1.0))) {
{
double u_19190 = (i_19189 / n3_19186); double X_19191 = ({ double t30402 = ({ Value t30401 = ({ Value t30400 = add(tx_19180, Value((num(W9_19182) * (0.32 + (0.3 * std::sin((u_19190 * 2.4))))))); add(t30400, Value(((((sw_19185 * u_19190) * u_19190) * num(len3_19183)) * 0.5))); }); (num(t30401) - (((u_19190 * u_19190) * num(W9_19182)) * 0.5)); }); (t30402 - (((num(e_19184) * Jmax(0.0, (u_19190 - 0.55))) * num(len3_19183)) * 0.9)); }); double Y_19192 = ({ double t30404 = (num(ty_19181) - ({ double t30403 = (u_19190 * num(len3_19183)); (t30403 * (1.0 - (0.12 * num(e_19184)))); })); (t30404 + (((num(e_19184) * Jpow(Jmax(0.0, (u_19190 - 0.62)), 1.2)) * num(len3_19183)) * 0.9)); }); double t_19193 = ((num(W9_19182) * ((0.5 - (0.34 * u_19190)) + (0.24 * Jpow((1.0 - u_19190), 5.0)))) + T6_19179);
(void)({ const Value t30405 = L5_19187; ({ const Value t30406[] = {listed({Value((X_19191 - t_19193)), Value((Y_19192 + (t_19193 * 0.3)))})}; invoke(t30405, NM(2), SITE(19674), t30406, uint32_t(1)); }); });
(void)({ const Value t30407 = R6_19188; ({ const Value t30408[] = {listed({Value((X_19191 + t_19193)), Value((Y_19192 - (t_19193 * 0.1)))})}; invoke(t30407, NM(1190), SITE(19675), t30408, uint32_t(1)); }); });
}
} }
(void)({ const Value t30409 = c2_19117; invoke(t30409, NM(119), SITE(19676), nullptr, uint32_t(0)); });
for (Walk t30410(({ Arr* t30411 = array(2); spread(t30411, L5_19187); spread(t30411, R6_19188); Value{t30411}; })); t30410.next();) { Value p_19194 = t30410.now();
(void)({ const Value t30412 = c2_19117; ({ Arr* t30413 = array(1); spread(t30413, p_19194); const Value t30413r = invoke(t30412, NM(276), SITE(19677), t30413->a, uint32_t(t30413->n)); keep(t30413); t30413r; }); });
}
(void)({ const Value t30414 = c2_19117; invoke(t30414, NM(277), SITE(19678), nullptr, uint32_t(0)); });
return undefined;
}
// shape5 73653
static Sleeper g1984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19606 = c[0]; Value w_19607 = c[1]; Value h4_19608 = c[2]; Value seed2_19609 = c[3]; Value t31299 = c[4]; if (t31299.undef()) t31299 = Value(0.0); Value ph_19610 = t31299; Value t31300 = c[5]; if (t31300.undef()) t31300 = Value(object()); Value p_19611 = t31300; Value t31301 = c[6]; if (t31301.undef()) t31301 = ({ const Value t31302[] = {Value(((num(w_19607) * num(h4_19608)) * 4.0))}; construct(global(NM(77), SITE(20250)), t31302, uint32_t(1)); }); Value out10_19612 = t31301; 
(void)(co_await Each{call(G.tiles_7569, undefined, nullptr, uint32_t(0))});
double W9_19613 = (num(w_19607) / num(h4_19608)); Value z_19614 = ({ const Value t31303[] = {Value((num(w_19607) * num(h4_19608)))}; construct(global(NM(205), SITE(20251)), t31303, uint32_t(1)); }); Value flat12_19615 = (truthy(element(G.BILL_2299, kind3_19606)) ? ({ const Value t31304[] = {Value((num(w_19607) * num(h4_19608)))}; construct(global(NM(205), SITE(20252)), t31304, uint32_t(1)); }) : null); Value plane2_19616 = element(G.PLANE2_2301, kind3_19606);
Value f3_19617 = undefined;
(void)(G.F__2291 = Value(1.0));
if (truthy(element(G.BILL_2299, kind3_19606))) {
{
const Value t31309 = listOf(({ const Value t31305 = G.BILL_2299; const Value t31306 = element(t31305, kind3_19606); ({ const Value t31307[] = {Value(W9_19613), seed2_19609, ({ const Value t31308[] = {seed2_19609, Value(30.0)}; call(G.dice3_2292, undefined, t31308, uint32_t(2)); }), p_19611}; call(t31306, t31305, t31307, uint32_t(4)); }); })); Value l_19619 = element(t31309, 0.0); Value how_19620 = element(t31309, 1.0); Value look7_19621 = element(t31309, 2.0); Value skin__19622 = ({ const Value t31310[] = {(co_await Each{({ const Value t31311[] = {w_19607, h4_19608, seed2_19609, ph_19610, l_19619, how_19620}; call(G.billow_7571, undefined, t31311, uint32_t(6)); })}), seed2_19609, ph_19610, look7_19621}; call(G.skin2_2294, undefined, t31310, uint32_t(4)); }); Value q2_19623 = (equal(kind3_19606, TX(1799)) ? ({ const Value t31312[] = {skin__19622, Value(W9_19613), seed2_19609, ph_19610, p_19611, look7_19621}; call(G.anvil_7574, undefined, t31312, uint32_t(6)); }) : skin__19622); double e_19624 = (equal(kind3_19606, TX(1799)) ? 0.03 : (0.05 * Jmin(1.0, W9_19613)));
(void)(f3_19617 = Value(function(w1985, "f3", 3, {q2_19623, Value(W9_19613), Value(e_19624)}, 2)));
}
} else {
if (truthy(plane2_19616)) {
{
Value q2_19628 = ({ const Value t31313[] = {seed2_19609, ph_19610, ({ const Value t31314[] = {seed2_19609, Value(23.0)}; call(G.dice3_2292, undefined, t31314, uint32_t(2)); }), p_19611}; call(plane2_19616, undefined, t31313, uint32_t(4)); }); const Value t31315 = p_19611; needObject(t31315); Value t31316 = get(t31315, NM(1246), SITE(20253)); if (t31316.undef()) t31316 = Value(0.05); Value t0_19629 = t31316; Value t31317 = get(t31315, NM(1247), SITE(20254)); if (t31317.undef()) t31317 = Value(0.8); Value t1_19630 = t31317; Value t31318 = get(t31315, NM(62), SITE(20255)); if (t31318.undef()) t31318 = Value(1.0); Value wide4_19631 = t31318; Value t31319 = get(t31315, NM(111), SITE(20256)); if (t31319.undef()) t31319 = Value(1.0); Value size2_19632 = t31319; Value t31320 = get(t31315, NM(225), SITE(20257)); if (t31320.undef()) t31320 = Value(0.22); Value ends4_19633 = t31320;
(void)(f3_19617 = Value(function(w1986, "f3", 2, {t0_19629, t1_19630, Value(W9_19613), size2_19632, q2_19628, wide4_19631, seed2_19609, ends4_19633, p_19611}, 2)));
}
} else {
{
Value q2_19642 = ({ const Value t31321 = G.KIND10_2300; const Value t31322 = element(t31321, kind3_19606); ({ const Value t31323[] = {Value(W9_19613), seed2_19609, ph_19610, p_19611}; call(t31322, t31321, t31323, uint32_t(4)); }); }); double e_19643 = (equal(kind3_19606, TX(1799)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19613 / 2.0))));
(void)(f3_19617 = Value(function(w1987, "f3", 2, {q2_19642, Value(W9_19613), Value(e_19643), kind3_19606}, 2)));
}
}
}
{ double j_19646 = 0.0;
for (; less(Value(j_19646), h4_19608, 0); (j_19646 = (j_19646 + 1.0))) {
{
double y_19647 = (1.0 - ((j_19646 + 0.5) / num(h4_19608))); double o_19648 = (j_19646 * num(w_19607));
{ double i_19649 = 0.0;
for (; less(Value(i_19649), w_19607, 0); (i_19649 = (i_19649 + 1.0))) {
{
(void)({ const Value t31326[] = {Value(((i_19649 + 0.5) / num(h4_19608))), Value(y_19647), Value((o_19648 + i_19649))}; call(f3_19617, undefined, t31326, uint32_t(3)); });
double q2_19650 = ((o_19648 + i_19649) * 4.0); Value n3_19651 = ({ Value t31328 = G.GRAIN_271; element(t31328, double(i32(({ double t31327 = ((o_19648 + i_19649) * 7.0); (t31327 + (j_19646 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31330 = add(Value((num(({ const Value t31329[] = {G.A_2288}; call(G.clamp4_264, undefined, t31329, uint32_t(1)); })) * 254.9)), n3_19651); put(out10_19612, Value(q2_19650), t31330); t31330; });
(void)({ const Value t31335 = ({ double t31334 = (num(({ const Value t31331[] = {G.O_2290}; call(G.clamp4_264, undefined, t31331, uint32_t(1)); })) * 254.9); add(Value(t31334), ({ Value t31333 = G.GRAIN_271; element(t31333, double(i32((({ double t31332 = ((o_19648 + i_19649) * 7.0); (t31332 + (j_19646 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19612, Value((q2_19650 + 3.0)), t31335); t31335; });
(void)({ double t31337 = (o_19648 + i_19649); ({ const Value t31336 = G.H3_2289; put(z_19614, Value(t31337), t31336); t31336; }); });
if (truthy(flat12_19615)) {
(void)({ double t31339 = (o_19648 + i_19649); ({ const Value t31338 = G.F__2291; put(flat12_19615, Value(t31339), t31338); t31338; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2299, kind3_19606)) ? Value((num(w_19607) * 0.6)) : w_19607)});
}
} }
double k_19618 = (num(h4_19608) * num(({ const Value t31340 = get(p_19611, NM(1248), SITE(20258)); !t31340.none() ? t31340 : Value(0.3); })));
{ double j_19652 = 0.0;
for (; less(Value(j_19652), h4_19608, 0); (j_19652 = (j_19652 + 1.0))) {
{
double o_19653 = (j_19652 * num(w_19607)); double a2_19654 = (truthy(j_19652) ? (-num(w_19607)) : 0.0); Value b_19655 = (({ double t31342 = j_19652; (t31342 < (num(h4_19608) - 1.0)); }) ? w_19607 : Value(0.0));
{ double i_19656 = 0.0;
for (; less(Value(i_19656), w_19607, 0); (i_19656 = (i_19656 + 1.0))) {
{
double q2_19657 = (o_19653 + i_19656); double K2_19658 = (truthy(flat12_19615) ? (k_19618 * num(element(flat12_19615, q2_19657))) : k_19618); double dx_19659 = (({ Value t31345 = element(z_19614, (q2_19657 + (({ double t31344 = i_19656; (t31344 < (num(w_19607) - 1.0)); }) ? 1.0 : 0.0))); (num(t31345) - num(element(z_19614, (q2_19657 - (truthy(i_19656) ? 1.0 : 0.0))))); }) * K2_19658); double dy_19660 = (({ Value t31346 = element(z_19614, (q2_19657 + a2_19654)); (num(t31346) - num(element(z_19614, add(Value(q2_19657), b_19655)))); }) * K2_19658); double l_19661 = (1.0 / std::sqrt(((1.0 + (dx_19659 * dx_19659)) + (dy_19660 * dy_19660))));
(void)({ const double t31347 = (128.0 - ((dx_19659 * l_19661) * 127.0)); put(out10_19612, Value(((q2_19657 * 4.0) + 1.0)), Value(t31347)); t31347; });
(void)({ const double t31348 = (128.0 - ((dy_19660 * l_19661) * 127.0)); put(out10_19612, Value(((q2_19657 * 4.0) + 2.0)), Value(t31348)); t31348; });
}
} }
(void)(co_await Rest{Value((num(w_19607) * 0.25))});
}
} }
co_return out10_19612;
}
Value w1984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74834
Value w2012(const Call& c) { (void)c;     Value q2_20114 = c[0]; 
return get(q2_20114, NM(117), SITE(20893));
}
// function 80018
Value w2139(const Call& c) { (void)c;   const Value X_21113 = c.fn->held_()[0];  Value q2_21114 = c[0]; 
return Value((less(X_21113, get(q2_21114, NM(60), SITE(22048)), 3) && less(X_21113, get(q2_21114, NM(129), SITE(22049)), 0)));
}
// filled3 80330
Value f2193(Value on14_21408, Value Q6_21297, Value c2_21285, Value PX_21286, Value X0_21299, Value dX_21301, Box* mid6_21325, Value PY_21287, Value H7_21303, Value css12_21289, Value M7_21298, Value bare6_21311, Value mixc18_21290, Value L5_21291) { 
for (Walk t34618(listed({listed({Value((-1.0)), Value(1.0)})})); t34618.next();) { const Value t34619 = listOf(t34618.now()); Value b_21409 = element(t34619, 0.0); Value a2_21410 = element(t34619, 1.0);
{
Box* l_21411 = box(Value(array()));

{ double i_21418 = 0.0;
for (; less(Value(i_21418), M7_21298, 2); (i_21418 = (i_21418 + 1.0))) {
if (truthy(({ const Value t34622 = ({ const Value t34621[] = {element(Q6_21297, i_21418)}; call(on14_21408, undefined, t34621, uint32_t(1)); }); !truthy(t34622) ? t34622 : Value(!truthy(element(bare6_21311, i_21418))); }))) {
(void)({ const Value t34623 = l_21411->v; ({ const Value t34624[] = {Value(i_21418)}; invoke(t34623, NM(2), SITE(22297), t34624, uint32_t(1)); }); });
} else {
(void)f2195(l_21411, c2_21285, PX_21286, X0_21299, dX_21301, mid6_21325, Q6_21297, a2_21410, PY_21287, H7_21303, b_21409, css12_21289, mixc18_21290, L5_21291);
}
} }
(void)f2195(l_21411, c2_21285, PX_21286, X0_21299, dX_21301, mid6_21325, Q6_21297, a2_21410, PY_21287, H7_21303, b_21409, css12_21289, mixc18_21290, L5_21291);
}
}
return undefined;
}
// function 80467
Value w2229(const Call& c) { (void)c;   const Value c2_21502 = c.fn->held_()[0]; const Value PX_21503 = c.fn->held_()[1]; const double X_21511 = num(c.fn->held_()[2]); const double z_21512 = num(c.fn->held_()[3]); const Value PY_21504 = c.fn->held_()[4]; const Value H7_21508 = c.fn->held_()[5];  const Value t34715 = listOf(c[0]); Value a2_21514 = element(t34715, 0.0); Value b_21515 = element(t34715, 1.0); Value k_21516 = c[1]; 
return ({ const Value t34716 = c2_21502; const Value t34717 = element(t34716, (truthy(k_21516) ? TX(257) : TX(258))); ({ const Value t34718[] = {({ const Value t34719[] = {add(Value(X_21511), a2_21514), add(Value(z_21512), b_21515)}; call(PX_21503, undefined, t34719, uint32_t(2)); }), ({ const Value t34720[] = {({ const Value t34721[] = {add(Value(X_21511), a2_21514)}; call(H7_21508, undefined, t34721, uint32_t(1)); }), add(Value(z_21512), b_21515)}; call(PY_21504, undefined, t34720, uint32_t(2)); })}; call(t34717, t34716, t34718, uint32_t(2)); }); });
}
// at19 82571
Value f2285(double u_22501, Value v2_22502, Value w__22503, double al_22504, Value g_22481, Value sky4_22477, Value body3_22475, Value rim4_22476, double full_22478, double hide_22480) { Globals& G = *now_; 
return ({ const Value t37450 = g_22481; ({ const Value t37451[] = {Value(u_22501), ({ const Value t37452[] = {({ const Value t37453[] = {sky4_22477, ({ const Value t37454[] = {body3_22475, rim4_22476, v2_22502}; call(G.mixc3_2577, undefined, t37454, uint32_t(3)); }), Value((full_22478 * num(w__22503)))}; call(G.mixc3_2577, undefined, t37453, uint32_t(3)); }), Value((al_22504 * hide_22480))}; call(G.css2_2576, undefined, t37452, uint32_t(2)); })}; invoke(t37450, NM(45), SITE(24014), t37451, uint32_t(2)); }); });
}
// frontwalls 83201
Value f2304(Value world_22160, Value P15_22297, Value V5_22298, double M7_22296, double dX_22293, Box* sunD_22199, Value FRONT5_22308, Box* eye5_22187, Box* f3_22179, Box* bot_22192, Box* yh_22191, Box* dz_22171, Box* X0_22294, Box* PX_22194, Box* PY_22195, Box* ground8_22252, Box* c2_22158, Box* rock3_22253, Box* carX_22189, Box* s2_22181, Box* H0_22188) { Globals& G = *now_; 
Value id_22655 = get(get(world_22160, NM(104), SITE(24283)), NM(80), SITE(24284)); bool wet__22656 = (equal(id_22655, TX(527)) || equal(id_22655, TX(531))); Value from4_22657 = ({ const Value t37842 = element(G.STEEP__2644, id_22655); truthy(t37842) ? t37842 : Value(0.84); }); Value warm__22658 = f2303(id_22655, rock3_22253, ground8_22252);
for (Walk t37843(listed({Value((-1.0)), Value(1.0)})); t37843.next();) { Value way4_22661 = t37843.now();
{
Value runs5_22662 = Value(array());
double run9_22663 = (-1.0); double last4_22664 = (-1.0);
{ double i_22672 = 1.0;
for (; (i_22672 <= M7_22296); (i_22672 = (i_22672 + 1.0))) {
{
bool on14_22673 = (((i_22672 < M7_22296) && less(element(V5_22298, i_22672), Value(1.2), 1)) && less(Value(((({ double t37845 = f2305(Value((i_22672 + 1.0)), P15_22297, V5_22298); (t37845 - f2305(Value((i_22672 - 1.0)), P15_22297, V5_22298)); }) / (2.0 * dX_22293)) * num(way4_22661))), from4_22657, 1));
if (on14_22673) {
{
if ((run9_22663 < 0.0)) {
(void)(run9_22663 = i_22672);
}
(void)(last4_22664 = i_22672);
}
} else {
if (((run9_22663 >= 0.0) && ((i_22672 >= M7_22296) || ((({ double t37846 = i_22672; (t37846 - last4_22664); }) * dX_22293) > 7.0)))) {
{
if (((({ double t37847 = last4_22664; (t37847 - run9_22663); }) * dX_22293) > 3.0)) {
(void)({ const Value t37848 = runs5_22662; ({ const Value t37849[] = {listed({Value(run9_22663), Value(last4_22664)})}; invoke(t37848, NM(2), SITE(24285), t37849, uint32_t(1)); }); });
}
(void)(run9_22663 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22662, SITE(24286)))) {
continue;
}
double lit8_22665 = (0.955 - ({ double t37851 = (0.095 * num(way4_22661)); (t37851 * num(({ const Value t37850[] = {Value(std::sin(num(sunD_22199->v)))}; call(G.sunLean_1026, undefined, t37850, uint32_t(1)); }))); })); Value za_22666 = FRONT5_22308; Value zc_22667 = ({ const Value t37852[] = {Value(((({ double t37853 = (num(eye5_22187->v) * num(f3_22179->v)); (t37853 / Jmax(1.0, (num(bot_22192->v) - num(yh_22191->v)))); }) - num(dz_22171->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_264, undefined, t37852, uint32_t(3)); }); double m3_22668 = (num(f3_22179->v) / num(add(za_22666, dz_22171->v)));
for (Walk t37854((wet__22656 ? listed({listed({Value(0.0), warm__22658})}) : listed({listed({Value(1.9), ({ const Value t37856[] = {({ const Value t37857[] = {warm__22658, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2577, undefined, t37857, uint32_t(3)); }), ground8_22252->v, Value(0.25)}; call(G.mixc3_2577, undefined, t37856, uint32_t(3)); })}), listed({Value(0.8), warm__22658})}))); t37854.next();) { const Value t37855 = listOf(t37854.now()); Value k2_22680 = element(t37855, 0.0); Value col_22681 = element(t37855, 1.0);
{
(void)({ const Value t37858 = c2_22158->v; invoke(t37858, NM(119), SITE(24287), nullptr, uint32_t(0)); });
for (Walk t37859(runs5_22662); t37859.next();) { const Value t37860 = listOf(t37859.now()); Value p_22682 = element(t37860, 0.0); Value q2_22683 = element(t37860, 1.0);
{
{ Value i_22685 = p_22682;
for (; less(i_22685, q2_22683, 2); (i_22685 = Value((num(i_22685) + 1.0)))) {
(void)({ const Value t37862 = c2_22158->v; const Value t37863 = element(t37862, (equal(i_22685, p_22682) ? TX(258) : TX(257))); ({ Arr* t37864 = array(1); spread(t37864, f2307(i_22685, k2_22680, PX_22194, X0_22294, dX_22293, za_22666, PY_22195, m3_22668, carX_22189, s2_22181, f3_22179, dz_22171, P15_22297, V5_22298, yh_22191, H0_22188, way4_22661, world_22160)); const Value t37864r = call(t37863, t37862, t37864->a, uint32_t(t37864->n)); keep(t37864); t37864r; }); });
} }

(void)f2309(q2_22683, 1.0, false, k2_22680, m3_22668, c2_22158, world_22160, X0_22294, dX_22293, PX_22194, za_22666, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, P15_22297, V5_22298, yh_22191, H0_22188, way4_22661, zc_22667);
{ Value i_22697 = q2_22683;
for (; less(i_22697, p_22682, 3); (i_22697 = Value((num(i_22697) - 1.0)))) {
(void)({ const Value t37866 = c2_22158->v; ({ Arr* t37867 = array(1); spread(t37867, f2308(i_22697, k2_22680, PX_22194, X0_22294, dX_22293, zc_22667, way4_22661, m3_22668, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, P15_22297, V5_22298, yh_22191, H0_22188)); const Value t37867r = invoke(t37866, NM(276), SITE(24288), t37867->a, uint32_t(t37867->n)); keep(t37867); t37867r; }); });
} }
(void)f2309(p_22682, (-1.0), true, k2_22680, m3_22668, c2_22158, world_22160, X0_22294, dX_22293, PX_22194, za_22666, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, P15_22297, V5_22298, yh_22191, H0_22188, way4_22661, zc_22667);
(void)({ const Value t37868 = c2_22158->v; invoke(t37868, NM(277), SITE(24289), nullptr, uint32_t(0)); });
}
}
(void)({ Value t37873 = c2_22158->v; ({ const Value t37872 = ({ const Value t37869[] = {({ const Value t37870 = col_22681; ({ const Value t37871[] = {Value(function(w2310, "", 1, {Value(lit8_22665)}, 2))}; invoke(t37870, NM(16), SITE(24290), t37871, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t37869, uint32_t(1)); }); set(t37873, NM(27), t37872, SITE(24291)); t37872; }); });
(void)({ const Value t37874 = c2_22158->v; invoke(t37874, NM(204), SITE(24292), nullptr, uint32_t(0)); });
}
}
for (Walk t37875(listed({Value(0.0), Value(1.0)})); t37875.next();) { Value dark5_22699 = t37875.now();
{
(void)({ const Value t37876 = c2_22158->v; invoke(t37876, NM(119), SITE(24293), nullptr, uint32_t(0)); });
for (Walk t37877(runs5_22662); t37877.next();) { const Value t37878 = listOf(t37877.now()); Value p_22700 = element(t37878, 0.0); Value q2_22701 = element(t37878, 1.0);
{ Value i_22702 = p_22700;
for (; less(i_22702, q2_22701, 0); (i_22702 = Value((num(i_22702) + 1.0)))) {
{ double e_22703 = 0.0;
for (; (e_22703 < 3.0); (e_22703 = (e_22703 + 1.0))) {
{
double g_22704 = ({ double t37881 = (Jround((num(add(X0_22294->v, Value((num(i_22702) * dX_22293)))) / dX_22293)) * 4.0); (t37881 + e_22703); }); Value h5_22705 = ({ const Value t37882[] = {get(world_22160, NM(516), SITE(24294)), Value(1763.0), Value(g_22704)}; call(G.hash_268, undefined, t37882, uint32_t(3)); });
if ((truthy(dark5_22699) ? less(h5_22705, Value(0.22), 1) : less(h5_22705, Value(0.86), 0))) {
continue;
}
double u_22706 = (num(({ double t37884 = e_22703; add(Value(t37884), ({ const Value t37883[] = {get(world_22160, NM(516), SITE(24295)), Value(1764.0), Value(g_22704)}; call(G.hash_268, undefined, t37883, uint32_t(3)); })); })) / 3.0); double u1_22707 = Jmin(1.0, ((u_22706 + 0.12) + (0.3 * num(({ const Value t37885[] = {get(world_22160, NM(516), SITE(24296)), Value(1765.0), Value(g_22704)}; call(G.hash_268, undefined, t37885, uint32_t(3)); }))))); Value A4_22708 = f2307(i_22702, undefined, PX_22194, X0_22294, dX_22293, za_22666, PY_22195, m3_22668, carX_22189, s2_22181, f3_22179, dz_22171, P15_22297, V5_22298, yh_22191, H0_22188, way4_22661, world_22160); Value B15_22709 = f2307(add(i_22702, Value(1.0)), undefined, PX_22194, X0_22294, dX_22293, za_22666, PY_22195, m3_22668, carX_22189, s2_22181, f3_22179, dz_22171, P15_22297, V5_22298, yh_22191, H0_22188, way4_22661, world_22160); Value C7_22710 = f2308(add(i_22702, Value(1.0)), Value(0.0), PX_22194, X0_22294, dX_22293, zc_22667, way4_22661, m3_22668, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, P15_22297, V5_22298, yh_22191, H0_22188); Value E2_22711 = f2308(i_22702, Value(0.0), PX_22194, X0_22294, dX_22293, zc_22667, way4_22661, m3_22668, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, world_22160, P15_22297, V5_22298, yh_22191, H0_22188);
(void)({ const Value t37886 = c2_22158->v; ({ Arr* t37887 = array(1); spread(t37887, f2311(A4_22708, E2_22711, Value(u_22706))); const Value t37887r = invoke(t37886, NM(326), SITE(24297), t37887->a, uint32_t(t37887->n)); keep(t37887); t37887r; }); });
(void)({ const Value t37888 = c2_22158->v; ({ Arr* t37889 = array(1); spread(t37889, f2311(A4_22708, E2_22711, Value(u1_22707))); const Value t37889r = invoke(t37888, NM(276), SITE(24298), t37889->a, uint32_t(t37889->n)); keep(t37889); t37889r; }); });
(void)({ const Value t37890 = c2_22158->v; ({ Arr* t37891 = array(1); spread(t37891, f2311(B15_22709, C7_22710, ({ const Value t37892[] = {Value(u_22706), Value(u1_22707), Value((0.3 + (0.4 * num(h5_22705))))}; call(G.mix3_265, undefined, t37892, uint32_t(3)); }))); const Value t37891r = invoke(t37890, NM(276), SITE(24299), t37891->a, uint32_t(t37891->n)); keep(t37891); t37891r; }); });
(void)({ const Value t37893 = c2_22158->v; invoke(t37893, NM(277), SITE(24300), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t37898 = c2_22158->v; ({ const Value t37897 = ({ const Value t37894[] = {({ const Value t37895 = warm__22658; ({ const Value t37896[] = {Value(function(w2312, "", 1, {Value(lit8_22665), dark5_22699}, 2))}; invoke(t37895, NM(16), SITE(24301), t37896, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_2576, undefined, t37894, uint32_t(2)); }); set(t37898, NM(27), t37897, SITE(24302)); t37897; }); });
(void)({ const Value t37899 = c2_22158->v; invoke(t37899, NM(204), SITE(24303), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37900 = c2_22158->v; invoke(t37900, NM(119), SITE(24304), nullptr, uint32_t(0)); });
for (Walk t37901(runs5_22662); t37901.next();) { const Value t37902 = listOf(t37901.now()); Value p_22717 = element(t37902, 0.0); Value q2_22718 = element(t37902, 1.0);
{ Value i_22719 = p_22717;
for (; less(i_22719, q2_22718, 2); (i_22719 = Value((num(i_22719) + 1.0)))) {
{
double k2_22720 = Jround((num(add(X0_22294->v, Value((num(i_22719) * dX_22293)))) / dX_22293)); Value h5_22721 = ({ const Value t37904[] = {get(world_22160, NM(516), SITE(24305)), Value(1762.0), Value(k2_22720)}; call(G.hash_268, undefined, t37904, uint32_t(3)); });
if (less(h5_22721, Value(0.1), 1)) {
continue;
}
const Value t37905 = listOf(f2307(i_22719, undefined, PX_22194, X0_22294, dX_22293, za_22666, PY_22195, m3_22668, carX_22189, s2_22181, f3_22179, dz_22171, P15_22297, V5_22298, yh_22191, H0_22188, way4_22661, world_22160)); Value x_22722 = element(t37905, 0.0); Value y_22723 = element(t37905, 1.0); double t_22724 = (24.0 + (300.0 * num(h5_22721)));
(void)({ const Value t37906 = c2_22158->v; ({ const Value t37907[] = {x_22722, add(y_22723, Value((50.0 * num(h5_22721))))}; invoke(t37906, NM(326), SITE(24306), t37907, uint32_t(2)); }); });
(void)({ const Value t37908 = c2_22158->v; ({ const Value t37909[] = {({ Value t37910 = add(x_22722, Value(((num(way4_22661) * t_22724) * 0.1))); add(t37910, Value((30.0 * (num(h5_22721) - 0.05)))); }), add(y_22723, Value((t_22724 * 0.55)))}; invoke(t37908, NM(276), SITE(24307), t37909, uint32_t(2)); }); });
(void)({ const Value t37911 = c2_22158->v; ({ const Value t37912[] = {add(x_22722, Value(((num(way4_22661) * t_22724) * 0.2))), add(y_22723, Value(t_22724))}; invoke(t37911, NM(276), SITE(24308), t37912, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37917 = c2_22158->v; ({ const Value t37916 = ({ const Value t37913[] = {({ const Value t37914 = warm__22658; ({ const Value t37915[] = {Value(function(w2313, "", 1, {Value(lit8_22665)}, 2))}; invoke(t37914, NM(16), SITE(24309), t37915, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_2576, undefined, t37913, uint32_t(2)); }); set(t37917, NM(289), t37916, SITE(24310)); t37916; }); });
(void)({ const double t37918 = 1.0; set(c2_22158->v, NM(290), Value(t37918), SITE(24311)); t37918; });
(void)({ const Value t37919 = c2_22158->v; invoke(t37919, NM(291), SITE(24312), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// low9 83220
Value f2308(Value i_22678, Value k2_22679, Box* PX_22194, Box* X0_22294, double dX_22293, Value zc_22667, Value way4_22661, double m3_22668, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Value world_22160, Value P15_22297, Value V5_22298, Box* yh_22191, Box* H0_22188) { 
return listed({({ Value t37928 = f2590(add(X0_22294->v, Value((num(i_22678) * dX_22293))), zc_22667, carX_22189, s2_22181, f3_22179, dz_22171); add(t37928, Value(({ double t37927 = ((num(way4_22661) * m3_22668) * num(k2_22679)); (t37927 * f2306(i_22678, way4_22661, X0_22294, dX_22293, world_22160, P15_22297, V5_22298)); }))); }), Value(f2591(Value(f2305(i_22678, P15_22297, V5_22298)), zc_22667, yh_22191, H0_22188, f3_22179, dz_22171))});
}
// thing2 84540
Value f2433(Value i_23637, Box* f3_22179, Box* dz_22171, Box* PX_22194, Box* PY_22195, Value world_22160, Box* airy2_22257, Box* tone3_22259, Box* L5_22216, Value MATS_22246, Value line__22256, Box* win3_22238, Box* c2_22158, Box* time_22173, Box* bot_22192, Box* big4_22263, Box* here3_22186, Box* land2_22176, Box* turn8_22175, Value box11_22159, Box* right2_22193, Box* hour_22234, Box* k_22178, Box* carX_22189, Box* s2_22181, Value st6_22161, Box* yh_22191, Box* H0_22188, Box* ground8_22252, Box* gone__22174, Box* keep4_22270, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* v_22168, Box* vel_22167, Box* X0_22294, Box* X1_22295, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
double m3_23638 = (num(f3_22179->v) / num(add(get(i_23637, NM(522), SITE(25400)), dz_22171->v)));
Box* X_23639 = box(({ Value t39966 = get(i_23637, NM(103), SITE(25401)); f2590(t39966, get(i_23637, NM(522), SITE(25402)), carX_22189, s2_22181, f3_22179, dz_22171); })); Box* y_23640 = box(Value(({ Value t39975 = (truthy(({ Value t39972; t39972 = ({ const Value t39973 = get(get(world_22160, NM(104), SITE(25408)), NM(1556), SITE(25409)); if (t39973.none()) goto L39971; ({ const Value t39974[] = {get(i_23637, NM(603), SITE(25410))}; invoke(t39973, NM(84), SITE(25411), t39974, uint32_t(1)); }); }); L39971: t39972; })) ? ({ const Value t39967 = world_22160; ({ const Value t39968[] = {get(i_23637, NM(103), SITE(25403))}; invoke(t39967, NM(42), SITE(25404), t39968, uint32_t(1)); }); }) : ({ Value t39969 = get(i_23637, NM(603), SITE(25405)); Value t39970 = get(i_23637, NM(103), SITE(25406)); f2432(t39969, t39970, get(i_23637, NM(522), SITE(25407)), st6_22161, land2_22176); })); f2591(t39975, get(i_23637, NM(522), SITE(25412)), yh_22191, H0_22188, f3_22179, dz_22171); })));
Value r4_23641 = Value(function(w2434, "r4", 1, {i_23637}, 2)); double haze2_23642 = f2609(get(i_23637, NM(522), SITE(25413)), st6_22161, here3_22186); Value mat5_23643 = Value(function(w2435, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_22259), 0), i_23637, Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)); Value sunny_23644 = ({ const Value t39976 = Value(function(w2436, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_22259), 0), i_23637, Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)); set(mat5_23643, NM(501), t39976, SITE(25414)); t39976; }); Value col_23645 = (truthy(element(MATS_22246, get(i_23637, NM(603), SITE(25418)))) ? f2435(element(MATS_22246, get(i_23637, NM(603), SITE(25415))), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186) : ({ const Value t39977[] = {({ const Value t39978[] = {f2611(get(i_23637, NM(522), SITE(25416)), undefined, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25417)), Value(0.5)}; call(G.mixc3_2577, undefined, t39978, uint32_t(3)); })}; call(G.css2_2576, undefined, t39977, uint32_t(1)); })); Value soil_23646 = ({ const Value t39979[] = {f2611(get(i_23637, NM(522), SITE(25419)), undefined, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t39979, uint32_t(1)); }); Value line11_23647 = ({ const Value t39980[] = {({ const Value t39981[] = {line__22256, get(L5_22216->v, NM(506), SITE(25420)), Value(haze2_23642)}; call(G.mixc3_2577, undefined, t39981, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_23642)))}; call(G.css2_2576, undefined, t39980, uint32_t(2)); }); Value lit8_23648 = Value(function(w2437, "lit8", 0, {Value(reinterpret_cast<uint64_t>(L5_22216), 0), r4_23641, Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(haze2_23642), i_23637}, 2)); Value flood__23649 = ({ const Value t39982 = L5_22216->v; ({ const Value t39983[] = {f2434(Value(59.0), undefined, i_23637)}; invoke(t39982, NM(503), SITE(25421), t39983, uint32_t(1)); }); }); Value box__23650 = Value(function(w2438, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(X_23639), 0), Value(m3_23638), Value(reinterpret_cast<uint64_t>(y_23640), 0)}, 2));
(void)({ const double t39984 = 0.8; set(c2_22158->v, NM(290), Value(t39984), SITE(25422)); t39984; });
(void)({ const Value t39985 = line11_23647; set(c2_22158->v, NM(289), t39985, SITE(25423)); t39985; });
(void)({ const Value t39986 = col_23645; set(c2_22158->v, NM(27), t39986, SITE(25424)); t39986; });
Value done2_23651 = Value(function(w2439, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2)); double blink2_23652 = ((std::sin(((num(time_22173->v) * G.TAU35_2639) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_23653 = Value(function(w2440, "red", 2, {Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(m3_23638), Value(haze2_23642), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(X_23639), 0), Value(reinterpret_cast<uint64_t>(y_23640), 0)}, 2));
if ((({ Value t39987 = y_23640->v; less(t39987, add(bot_22192->v, Value(60.0)), 1); }) && !equal(get(i_23637, NM(603), SITE(25425)), TX(1985)))) {
return undefined;
}
{ const Value t39988 = get(i_23637, NM(603), SITE(25426)); int t39989 = -1; if (t39989 < 0 && equal(t39988, TX(600))) t39989 = 0; if (t39989 < 0 && equal(t39988, TX(1986))) t39989 = 1; if (t39989 < 0 && equal(t39988, TX(1987))) t39989 = 2; if (t39989 < 0 && equal(t39988, TX(602))) t39989 = 3; if (t39989 < 0 && equal(t39988, TX(1988))) t39989 = 4; if (t39989 < 0 && equal(t39988, TX(1989))) t39989 = 5; if (t39989 < 0 && equal(t39988, TX(1990))) t39989 = 6; if (t39989 < 0 && equal(t39988, TX(1991))) t39989 = 7; if (t39989 < 0 && equal(t39988, TX(1992))) t39989 = 8; if (t39989 < 0 && equal(t39988, TX(1742))) t39989 = 9; if (t39989 < 0 && equal(t39988, TX(1993))) t39989 = 10; if (t39989 < 0 && equal(t39988, TX(1994))) t39989 = 11; if (t39989 < 0 && equal(t39988, TX(1995))) t39989 = 12; if (t39989 < 0 && equal(t39988, TX(1985))) t39989 = 13; if (t39989 < 0 && equal(t39988, TX(604))) t39989 = 14; if (t39989 < 0 && equal(t39988, TX(1996))) t39989 = 15; if (t39989 < 0 && equal(t39988, TX(1997))) t39989 = 16; if (t39989 < 0 && equal(t39988, TX(1998))) t39989 = 17; if (t39989 < 0 && equal(t39988, TX(599))) t39989 = 18; if (t39989 < 0) t39989 = 19; switch (t39989) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_23669 = (equal(get(i_23637, NM(603), SITE(25428)), TX(600)) ? (9.0 + double(i32((num(f2434(Value(1.0), undefined, i_23637)) * 7.0)) | i32(0.0))) : (equal(get(i_23637, NM(603), SITE(25427)), TX(1987)) ? 2.0 : 1.0)); Value g_23670 = f2612(Value(0.42), Value(m3_23638), undefined, st6_22161, f3_22179); Value win4_23671 = Value(array());
{ double j_23672 = 0.0;
for (; (j_23672 < n3_23669); (j_23672 = (j_23672 + 1.0))) {
{
double a2_23673 = ({ double t39991 = (((j_23672 - (n3_23669 / 2.0)) * 15.0) * num(g_23670)); (t39991 + ((num(f2434(Value(2.0), Value(j_23672), i_23637)) * 9.0) * num(g_23670))); }); double W9_23674 = ((9.0 + (6.0 * num(f2434(Value(3.0), Value(j_23672), i_23637)))) * num(g_23670)); double hh_23675 = ((4.0 + (2.5 * num(f2434(Value(4.0), Value(j_23672), i_23637)))) * num(g_23670)); double rf_23676 = (3.2 * num(g_23670)); double up6_23677 = ((num(f2434(Value(5.0), Value(j_23672), i_23637)) * 5.0) * num(g_23670));
if (((std::fabs(a2_23673) < (9.0 * num(g_23670))) && (n3_23669 > 4.0))) {
continue;
}
(void)({ const Value t39992 = c2_22158->v; invoke(t39992, NM(119), SITE(25429), nullptr, uint32_t(0)); });
(void)({ const Value t39993 = c2_22158->v; ({ const Value t39994[] = {add(X_23639->v, Value((a2_23673 * m3_23638))), add(y_23640->v, Value(3.0))}; invoke(t39993, NM(326), SITE(25430), t39994, uint32_t(2)); }); });
(void)({ const Value t39995 = c2_22158->v; ({ const Value t39996[] = {add(X_23639->v, Value((a2_23673 * m3_23638))), Value((num(y_23640->v) - ((up6_23677 + hh_23675) * m3_23638)))}; invoke(t39995, NM(276), SITE(25431), t39996, uint32_t(2)); }); });
(void)({ const Value t39997 = c2_22158->v; ({ const Value t39998[] = {add(X_23639->v, Value(((a2_23673 + (W9_23674 * 0.5)) * m3_23638))), Value((num(y_23640->v) - (((up6_23677 + hh_23675) + rf_23676) * m3_23638)))}; invoke(t39997, NM(276), SITE(25432), t39998, uint32_t(2)); }); });
(void)({ const Value t39999 = c2_22158->v; ({ const Value t40000[] = {add(X_23639->v, Value(((a2_23673 + W9_23674) * m3_23638))), Value((num(y_23640->v) - ((up6_23677 + hh_23675) * m3_23638)))}; invoke(t39999, NM(276), SITE(25433), t40000, uint32_t(2)); }); });
(void)({ const Value t40001 = c2_22158->v; ({ const Value t40002[] = {add(X_23639->v, Value(((a2_23673 + W9_23674) * m3_23638))), add(y_23640->v, Value(3.0))}; invoke(t40001, NM(276), SITE(25434), t40002, uint32_t(2)); }); });
(void)f2439(c2_22158);
if (less(get(L5_22216->v, NM(502), SITE(25435)), Value(0.1), 1)) {
{
(void)({ const Value t40003 = c2_22158->v; invoke(t40003, NM(119), SITE(25436), nullptr, uint32_t(0)); });
(void)({ const Value t40004 = c2_22158->v; ({ const Value t40005[] = {add(X_23639->v, Value(((a2_23673 - 0.4) * m3_23638))), Value((num(y_23640->v) - ((up6_23677 + hh_23675) * m3_23638)))}; invoke(t40004, NM(326), SITE(25437), t40005, uint32_t(2)); }); });
(void)({ const Value t40006 = c2_22158->v; ({ const Value t40007[] = {add(X_23639->v, Value(((a2_23673 + (W9_23674 * 0.5)) * m3_23638))), Value((num(y_23640->v) - (((up6_23677 + hh_23675) + rf_23676) * m3_23638)))}; invoke(t40006, NM(276), SITE(25438), t40007, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_22158->v; ({ const Value t40009[] = {add(X_23639->v, Value((((a2_23673 + W9_23674) + 0.4) * m3_23638))), Value((num(y_23640->v) - ((up6_23677 + hh_23675) * m3_23638)))}; invoke(t40008, NM(276), SITE(25439), t40009, uint32_t(2)); }); });
(void)({ const Value t40010 = c2_22158->v; invoke(t40010, NM(277), SITE(25440), nullptr, uint32_t(0)); });
(void)({ Value t40013 = c2_22158->v; ({ const Value t40012 = ({ const Value t40011[] = {(equal(get(i_23637, NM(603), SITE(25441)), TX(1987)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_23672, 3.0)) ? G.ROOF2_2659 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_23644, undefined, t40011, uint32_t(1)); }); set(t40013, NM(27), t40012, SITE(25442)); t40012; }); });
(void)f2439(c2_22158);
(void)({ const Value t40014 = col_23645; set(c2_22158->v, NM(27), t40014, SITE(25443)); t40014; });
}
}
if (less(f2434(Value(6.0), Value(j_23672), i_23637), Value(0.7), 0)) {
(void)({ const Value t40015 = win4_23671; ({ const Value t40016[] = {listed({Value((a2_23673 + (W9_23674 * (0.2 + (0.5 * num(f2434(Value(7.0), Value(j_23672), i_23637))))))), Value((up6_23677 + (hh_23675 * 0.45)))})}; invoke(t40015, NM(2), SITE(25444), t40016, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_23637, NM(603), SITE(25445)), TX(1987))) {
{
double q2_23678 = (equal(get(i_23637, NM(603), SITE(25446)), TX(600)) ? (num(g_23670) * (1.0 + (0.3 * num(f2434(Value(8.0), undefined, i_23637))))) : 1.1);
(void)({ const Value t40017 = c2_22158->v; invoke(t40017, NM(119), SITE(25447), nullptr, uint32_t(0)); });
(void)f2438(Value(0.0), Value(0.0), Value((13.0 * q2_23678)), Value((8.0 * q2_23678)), c2_22158, X_23639, m3_23638, y_23640);
(void)f2438(Value(((-5.0) * q2_23678)), Value(0.0), Value((5.0 * q2_23678)), Value((17.0 * q2_23678)), c2_22158, X_23639, m3_23638, y_23640);
(void)f2439(c2_22158);
(void)({ const Value t40018 = c2_22158->v; invoke(t40018, NM(119), SITE(25448), nullptr, uint32_t(0)); });
(void)({ Value t40020 = c2_22158->v; ({ const Value t40019 = f2435(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40020, NM(27), t40019, SITE(25449)); t40019; }); });
(void)({ const Value t40021 = c2_22158->v; ({ const Value t40022[] = {Value((num(X_23639->v) - ((5.6 * q2_23678) * m3_23638))), Value((num(y_23640->v) - ((17.0 * q2_23678) * m3_23638)))}; invoke(t40021, NM(326), SITE(25450), t40022, uint32_t(2)); }); });
(void)({ const Value t40023 = c2_22158->v; ({ const Value t40024[] = {Value((num(X_23639->v) - ((2.5 * q2_23678) * m3_23638))), Value(({ Value t40025 = y_23640->v; (num(t40025) - (((less(f2434(Value(9.0), undefined, i_23637), Value(0.6), 0) ? 33.0 : 25.0) * q2_23678) * m3_23638)); }))}; invoke(t40023, NM(276), SITE(25451), t40024, uint32_t(2)); }); });
(void)({ const Value t40026 = c2_22158->v; ({ const Value t40027[] = {add(X_23639->v, Value(((0.6 * q2_23678) * m3_23638))), Value((num(y_23640->v) - ((17.0 * q2_23678) * m3_23638)))}; invoke(t40026, NM(276), SITE(25452), t40027, uint32_t(2)); }); });
(void)f2439(c2_22158);
(void)({ Value t40029 = c2_22158->v; ({ const Value t40028 = f2435(G.ROOF2_2659, undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40029, NM(27), t40028, SITE(25453)); t40028; }); });
(void)({ const Value t40030 = c2_22158->v; invoke(t40030, NM(119), SITE(25454), nullptr, uint32_t(0)); });
(void)({ const Value t40031 = c2_22158->v; ({ const Value t40032[] = {X_23639->v, Value((num(y_23640->v) - ((8.0 * q2_23678) * m3_23638)))}; invoke(t40031, NM(326), SITE(25455), t40032, uint32_t(2)); }); });
(void)({ const Value t40033 = c2_22158->v; ({ const Value t40034[] = {add(X_23639->v, Value(((6.5 * q2_23678) * m3_23638))), Value((num(y_23640->v) - ((13.0 * q2_23678) * m3_23638)))}; invoke(t40033, NM(276), SITE(25456), t40034, uint32_t(2)); }); });
(void)({ const Value t40035 = c2_22158->v; ({ const Value t40036[] = {add(X_23639->v, Value(((13.0 * q2_23678) * m3_23638))), Value((num(y_23640->v) - ((8.0 * q2_23678) * m3_23638)))}; invoke(t40035, NM(276), SITE(25457), t40036, uint32_t(2)); }); });
(void)f2439(c2_22158);
(void)({ const Value t40037 = win4_23671; ({ const Value t40038[] = {listed({Value((5.0 * q2_23678)), Value((4.0 * q2_23678))})}; invoke(t40037, NM(2), SITE(25458), t40038, uint32_t(1)); }); });
}
}
(void)({ const Value t40039 = win4_23671; ({ const Value t40040[] = {Value(function(w2441, "", 2, {Value(m3_23638), lit8_23648, Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(X_23639), 0), Value(reinterpret_cast<uint64_t>(y_23640), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), r4_23641, Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(haze2_23642), i_23637}, 2))}; invoke(t40039, NM(21), SITE(25459), t40040, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_23683 = 1.5;
(void)({ const Value t40041 = soil_23646; set(c2_22158->v, NM(27), t40041, SITE(25460)); t40041; });
(void)({ const Value t40042 = c2_22158->v; invoke(t40042, NM(119), SITE(25461), nullptr, uint32_t(0)); });
(void)({ const Value t40043 = c2_22158->v; ({ const Value t40044[] = {Value((num(X_23639->v) - (95.0 * m3_23638))), add(y_23640->v, Value(4.0))}; invoke(t40043, NM(326), SITE(25462), t40044, uint32_t(2)); }); });
(void)({ const Value t40045 = c2_22158->v; ({ const Value t40046[] = {Value((num(X_23639->v) - (45.0 * m3_23638))), Value((num(y_23640->v) - (22.0 * m3_23638))), Value((num(X_23639->v) - (34.0 * m3_23638))), Value((num(y_23640->v) - (26.0 * m3_23638)))}; invoke(t40045, NM(327), SITE(25463), t40046, uint32_t(4)); }); });
(void)({ const Value t40047 = c2_22158->v; ({ const Value t40048[] = {add(X_23639->v, Value((40.0 * m3_23638))), Value((num(y_23640->v) - (26.0 * m3_23638)))}; invoke(t40047, NM(276), SITE(25464), t40048, uint32_t(2)); }); });
(void)({ const Value t40049 = c2_22158->v; ({ const Value t40050[] = {add(X_23639->v, Value((60.0 * m3_23638))), Value((num(y_23640->v) - (18.0 * m3_23638))), add(X_23639->v, Value((105.0 * m3_23638))), add(y_23640->v, Value(4.0))}; invoke(t40049, NM(327), SITE(25465), t40050, uint32_t(4)); }); });
(void)f2439(c2_22158);
(void)(y_23640->v = Value((num(y_23640->v) - (25.0 * m3_23638))));
(void)({ Value t40058 = c2_22158->v; ({ const Value t40057 = ({ const Value t40051[] = {({ const Value t40052[] = {({ const Value t40053[] = {({ Value t40056 = get(i_23637, NM(522), SITE(25466)); f2611(t40056, ({ const Value t40054 = L5_22216->v; ({ const Value t40055[] = {get(MATS_22246, NM(1557), SITE(25467))}; invoke(t40054, NM(193), SITE(25468), t40055, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); }), get(L5_22216->v, NM(104), SITE(25469)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25470))))))}; call(G.mixc3_2577, undefined, t40053, uint32_t(3)); }), G.WARM11_2652, Value((0.16 * num(flood__23649)))}; call(G.mixc3_2577, undefined, t40052, uint32_t(3)); })}; call(G.css2_2576, undefined, t40051, uint32_t(1)); }); set(t40058, NM(27), t40057, SITE(25471)); t40057; }); });
(void)({ const Value t40059 = c2_22158->v; invoke(t40059, NM(119), SITE(25472), nullptr, uint32_t(0)); });
for (Walk t40060(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t40060.next();) { const Value t40061 = listOf(t40060.now()); Value a2_23684 = element(t40061, 0.0); Value b_23685 = element(t40061, 1.0); Value W9_23686 = element(t40061, 2.0);
(void)({ double t40062 = ((num(a2_23684) * q2_23683) * 0.8); double t40063 = ((num(W9_23686) * q2_23683) * 0.8); f2438(Value(t40062), Value(0.0), Value(t40063), Value(((num(b_23685) * q2_23683) * 0.8)), c2_22158, X_23639, m3_23638, y_23640); });
}
(void)f2439(c2_22158);
(void)({ Value t40065 = c2_22158->v; ({ const Value t40064 = f2435(G.ROOF2_2659, undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40065, NM(27), t40064, SITE(25473)); t40064; }); });
(void)({ const Value t40066 = c2_22158->v; invoke(t40066, NM(119), SITE(25474), nullptr, uint32_t(0)); });
(void)({ const Value t40067 = c2_22158->v; ({ const Value t40068[] = {Value((num(X_23639->v) - ((34.5 * 1.2) * m3_23638))), Value((num(y_23640->v) - ((22.0 * 1.2) * m3_23638)))}; invoke(t40067, NM(326), SITE(25475), t40068, uint32_t(2)); }); });
(void)({ const Value t40069 = c2_22158->v; ({ const Value t40070[] = {Value((num(X_23639->v) - ((29.5 * 1.2) * m3_23638))), Value((num(y_23640->v) - ((32.0 * 1.2) * m3_23638)))}; invoke(t40069, NM(276), SITE(25476), t40070, uint32_t(2)); }); });
(void)({ const Value t40071 = c2_22158->v; ({ const Value t40072[] = {Value((num(X_23639->v) - ((24.5 * 1.2) * m3_23638))), Value((num(y_23640->v) - ((22.0 * 1.2) * m3_23638)))}; invoke(t40071, NM(276), SITE(25477), t40072, uint32_t(2)); }); });
(void)f2439(c2_22158);
(void)({ const Value t40073 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t40074[] = {Value(function(w2442, "", 2, {lit8_23648, Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(X_23639), 0), Value(m3_23638), Value(reinterpret_cast<uint64_t>(y_23640), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), r4_23641, Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(haze2_23642), i_23637}, 2))}; invoke(t40073, NM(21), SITE(25478), t40074, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_23690 = (3.0 + double(i32((num(f2434(Value(1.0), undefined, i_23637)) * 5.0)) | i32(0.0))); Value wind_23691 = get(here3_22186->v, NM(541), SITE(25479));
{ double j_23692 = 0.0;
for (; (j_23692 < n3_23690); (j_23692 = (j_23692 + 1.0))) {
{
double zz_23693 = ({ Value t40076 = get(i_23637, NM(522), SITE(25480)); (num(t40076) * (1.0 + (0.35 * num(f2434(Value(2.0), Value(j_23692), i_23637))))); }); double mm_23694 = (num(f3_22179->v) / num(add(Value(zz_23693), dz_22171->v))); Value gx_23695 = f2590(({ Value t40078 = ({ Value t40077 = get(i_23637, NM(103), SITE(25481)); add(t40077, Value(((j_23692 - (n3_23690 / 2.0)) * 430.0))); }); add(t40078, Value((num(f2434(Value(3.0), Value(j_23692), i_23637)) * 160.0))); }), Value(zz_23693), carX_22189, s2_22181, f3_22179, dz_22171); double gy_23696 = (less(get(i_23637, NM(522), SITE(25484)), Value(4500.0), 1) ? f2591(Value(0.0), Value(zz_23693), yh_22191, H0_22188, f3_22179, dz_22171) : f2591(({ const Value t40079 = land2_22176->v; ({ const Value t40080[] = {({ Value t40081 = get(i_23637, NM(103), SITE(25482)); add(t40081, Value(((j_23692 - (n3_23690 / 2.0)) * 430.0))); }), Value(zz_23693)}; invoke(t40079, NM(81), SITE(25483), t40080, uint32_t(2)); }); }), Value(zz_23693), yh_22191, H0_22188, f3_22179, dz_22171)); double hub2_23697 = ((105.0 + (25.0 * num(f2434(Value(4.0), undefined, i_23637)))) * mm_23694); double R6_23698 = ((56.0 + (10.0 * num(f2434(Value(4.0), undefined, i_23637)))) * mm_23694); double a2_23699 = ({ double t40085 = ({ Value t40083 = f2589(TX(1999), Value((num(({ const Value t40082[] = {wind_23691, Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t40082, uint32_t(3)); })) * 0.115)), gone__22174); (num(t40083) * (0.9 + (0.2 * num(f2434(Value(6.0), Value(j_23692), i_23637))))); }); (t40085 + ({ Value t40084 = f2434(Value(5.0), Value(j_23692), i_23637); (num(t40084) * G.TAU35_2639); })); });
if ((less(gx_23695, Value((num(get(box11_22159, NM(7), SITE(25485))) - 60.0)), 0) || less(gx_23695, add(right2_22193->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t40090 = c2_22158->v; ({ const Value t40089 = ({ const Value t40086[] = {({ const Value t40087[] = {({ const Value t40088[] = {get(L5_22216->v, NM(49), SITE(25486)), G.WHITE10_2653, Value(0.12)}; call(G.mixc3_2577, undefined, t40088, uint32_t(3)); }), get(L5_22216->v, NM(506), SITE(25487)), Value(f2609(Value(zz_23693), st6_22161, here3_22186))}; call(G.mixc3_2577, undefined, t40087, uint32_t(3)); }), Value(0.95)}; call(G.css2_2576, undefined, t40086, uint32_t(2)); }); set(t40090, NM(289), t40089, SITE(25488)); t40089; }); });
(void)({ Value t40093 = c2_22158->v; ({ const Value t40092 = ({ const Value t40091[] = {Value((3.4 * mm_23694)), Value(0.9), Value(1.8)}; call(G.clamp4_264, undefined, t40091, uint32_t(3)); }); set(t40093, NM(290), t40092, SITE(25489)); t40092; }); });
(void)({ const Value t40094 = c2_22158->v; invoke(t40094, NM(119), SITE(25490), nullptr, uint32_t(0)); });
(void)({ const Value t40095 = c2_22158->v; ({ const Value t40096[] = {gx_23695, Value((gy_23696 + 2.0))}; invoke(t40095, NM(326), SITE(25491), t40096, uint32_t(2)); }); });
(void)({ const Value t40097 = c2_22158->v; ({ const Value t40098[] = {gx_23695, Value((gy_23696 - hub2_23697))}; invoke(t40097, NM(276), SITE(25492), t40098, uint32_t(2)); }); });
(void)({ const Value t40099 = c2_22158->v; invoke(t40099, NM(291), SITE(25493), nullptr, uint32_t(0)); });
(void)({ Value t40102 = c2_22158->v; ({ const Value t40101 = ({ const Value t40100[] = {Value((2.0 * mm_23694)), Value(0.7), Value(1.3)}; call(G.clamp4_264, undefined, t40100, uint32_t(3)); }); set(t40102, NM(290), t40101, SITE(25494)); t40101; }); });
(void)({ const Value t40103 = c2_22158->v; invoke(t40103, NM(119), SITE(25495), nullptr, uint32_t(0)); });
{ double b_23700 = 0.0;
for (; (b_23700 < 3.0); (b_23700 = (b_23700 + 1.0))) {
{
(void)({ const Value t40105 = c2_22158->v; ({ const Value t40106[] = {gx_23695, Value((gy_23696 - hub2_23697))}; invoke(t40105, NM(326), SITE(25496), t40106, uint32_t(2)); }); });
(void)({ const Value t40107 = c2_22158->v; ({ const Value t40108[] = {add(gx_23695, Value((std::sin((a2_23699 + (({ double t40109 = b_23700; (t40109 * G.TAU35_2639); }) / 3.0))) * R6_23698))), Value(((gy_23696 - hub2_23697) - (std::cos((a2_23699 + (({ double t40110 = b_23700; (t40110 * G.TAU35_2639); }) / 3.0))) * R6_23698)))}; invoke(t40107, NM(276), SITE(25497), t40108, uint32_t(2)); }); });
}
} }
(void)({ const Value t40111 = c2_22158->v; invoke(t40111, NM(291), SITE(25498), nullptr, uint32_t(0)); });
(void)(X_23639->v = gx_23695);
(void)(y_23640->v = Value(gy_23696));
if (less(get(L5_22216->v, NM(65), SITE(25499)), Value(0.02), 1)) {
{
(void)({ Value t40115 = c2_22158->v; ({ const Value t40114 = ({ const Value t40112[] = {G.RED9_2654, Value(({ double t40113 = (num(get(L5_22216->v, NM(65), SITE(25500))) * blink2_23652); (t40113 * (0.95 - (0.5 * f2609(Value(zz_23693), st6_22161, here3_22186)))); }))}; call(G.css2_2576, undefined, t40112, uint32_t(2)); }); set(t40115, NM(27), t40114, SITE(25501)); t40114; }); });
(void)({ const Value t40116 = c2_22158->v; ({ const Value t40117[] = {Value((num(gx_23695) - 1.0)), Value(((gy_23696 - hub2_23697) - 1.0)), Value(2.2), Value(2.2)}; invoke(t40116, NM(46), SITE(25502), t40117, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T7_23701 = (150.0 + (90.0 * num(f2434(Value(1.0), undefined, i_23637))));
(void)({ const Value t40118 = c2_22158->v; invoke(t40118, NM(119), SITE(25503), nullptr, uint32_t(0)); });
(void)({ const Value t40119 = c2_22158->v; ({ const Value t40120[] = {Value((num(X_23639->v) - (1.4 * m3_23638))), add(y_23640->v, Value(2.0))}; invoke(t40119, NM(326), SITE(25504), t40120, uint32_t(2)); }); });
(void)({ const Value t40121 = c2_22158->v; ({ const Value t40122[] = {X_23639->v, Value((num(y_23640->v) - (T7_23701 * m3_23638)))}; invoke(t40121, NM(276), SITE(25505), t40122, uint32_t(2)); }); });
(void)({ const Value t40123 = c2_22158->v; ({ const Value t40124[] = {add(X_23639->v, Value((1.4 * m3_23638))), add(y_23640->v, Value(2.0))}; invoke(t40123, NM(276), SITE(25506), t40124, uint32_t(2)); }); });
(void)({ const Value t40125 = c2_22158->v; ({ const Value t40126[] = {X_23639->v, Value((num(y_23640->v) - ((T7_23701 * 0.9) * m3_23638)))}; invoke(t40125, NM(326), SITE(25507), t40126, uint32_t(2)); }); });
(void)({ const Value t40127 = c2_22158->v; ({ const Value t40128[] = {Value((num(X_23639->v) - ((T7_23701 * 0.4) * m3_23638))), y_23640->v}; invoke(t40127, NM(276), SITE(25508), t40128, uint32_t(2)); }); });
(void)({ const Value t40129 = c2_22158->v; ({ const Value t40130[] = {X_23639->v, Value((num(y_23640->v) - ((T7_23701 * 0.9) * m3_23638)))}; invoke(t40129, NM(326), SITE(25509), t40130, uint32_t(2)); }); });
(void)({ const Value t40131 = c2_22158->v; ({ const Value t40132[] = {add(X_23639->v, Value(((T7_23701 * 0.4) * m3_23638))), y_23640->v}; invoke(t40131, NM(276), SITE(25510), t40132, uint32_t(2)); }); });
(void)({ const Value t40133 = c2_22158->v; invoke(t40133, NM(35), SITE(25511), nullptr, uint32_t(0)); });
(void)({ const double t40134 = 0.55; set(c2_22158->v, NM(30), Value(t40134), SITE(25512)); t40134; });
(void)({ const Value t40135 = c2_22158->v; invoke(t40135, NM(291), SITE(25513), nullptr, uint32_t(0)); });
(void)({ const Value t40136 = c2_22158->v; invoke(t40136, NM(40), SITE(25514), nullptr, uint32_t(0)); });
(void)({ const Value t40137 = c2_22158->v; invoke(t40137, NM(119), SITE(25515), nullptr, uint32_t(0)); });
(void)({ const Value t40138 = c2_22158->v; ({ const Value t40139[] = {X_23639->v, y_23640->v}; invoke(t40138, NM(326), SITE(25516), t40139, uint32_t(2)); }); });
(void)({ const Value t40140 = c2_22158->v; ({ const Value t40141[] = {X_23639->v, Value((num(y_23640->v) - (T7_23701 * m3_23638)))}; invoke(t40140, NM(276), SITE(25517), t40141, uint32_t(2)); }); });
(void)({ const Value t40142 = c2_22158->v; invoke(t40142, NM(291), SITE(25518), nullptr, uint32_t(0)); });
(void)f2440(Value(0.0), Value(T7_23701), Value(blink2_23652), L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
(void)f2440(Value(0.0), Value((T7_23701 * 0.66)), undefined, L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
(void)f2440(Value(0.0), Value((T7_23701 * 0.33)), undefined, L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
break;
}
}
case 6: {
{
(void)({ const Value t40143 = c2_22158->v; invoke(t40143, NM(119), SITE(25519), nullptr, uint32_t(0)); });
{ double j_23702 = 0.0;
for (; (j_23702 < 5.0); (j_23702 = (j_23702 + 1.0))) {
(void)f2438(Value((j_23702 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_22158, X_23639, m3_23638, y_23640);
} }
(void)f2438(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_22158, X_23639, m3_23638, y_23640);
(void)f2438(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_22158, X_23639, m3_23638, y_23640);
(void)f2439(c2_22158);
(void)({ Value t40146 = c2_22158->v; ({ const Value t40145 = f2437(Value(0.8), undefined, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40146, NM(27), t40145, SITE(25520)); t40145; }); });
(void)({ const Value t40147 = c2_22158->v; ({ const Value t40148[] = {add(X_23639->v, Value((50.0 * m3_23638))), Value((num(y_23640->v) - (5.0 * m3_23638))), Value(1.6), Value(1.4)}; invoke(t40147, NM(46), SITE(25521), t40148, uint32_t(4)); }); });
(void)f2440(Value(15.0), Value(33.0), undefined, L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
break;
}
}
case 7: {
{
(void)({ const Value t40149 = c2_22158->v; invoke(t40149, NM(119), SITE(25522), nullptr, uint32_t(0)); });
(void)({ const Value t40150 = c2_22158->v; ({ const Value t40151[] = {Value((num(X_23639->v) - (6.0 * m3_23638))), add(y_23640->v, Value(2.0))}; invoke(t40150, NM(326), SITE(25523), t40151, uint32_t(2)); }); });
(void)({ const Value t40152 = c2_22158->v; ({ const Value t40153[] = {Value((num(X_23639->v) - (4.5 * m3_23638))), Value((num(y_23640->v) - (24.0 * m3_23638)))}; invoke(t40152, NM(276), SITE(25524), t40153, uint32_t(2)); }); });
(void)({ const Value t40154 = c2_22158->v; ({ const Value t40155[] = {add(X_23639->v, Value((6.0 * m3_23638))), add(y_23640->v, Value(2.0))}; invoke(t40154, NM(326), SITE(25525), t40155, uint32_t(2)); }); });
(void)({ const Value t40156 = c2_22158->v; ({ const Value t40157[] = {add(X_23639->v, Value((4.5 * m3_23638))), Value((num(y_23640->v) - (24.0 * m3_23638)))}; invoke(t40156, NM(276), SITE(25526), t40157, uint32_t(2)); }); });
(void)({ const Value t40158 = c2_22158->v; ({ const Value t40159[] = {X_23639->v, add(y_23640->v, Value(2.0))}; invoke(t40158, NM(326), SITE(25527), t40159, uint32_t(2)); }); });
(void)({ const Value t40160 = c2_22158->v; ({ const Value t40161[] = {X_23639->v, Value((num(y_23640->v) - (24.0 * m3_23638)))}; invoke(t40160, NM(276), SITE(25528), t40161, uint32_t(2)); }); });
(void)({ const Value t40162 = c2_22158->v; ({ const Value t40163[] = {Value((num(X_23639->v) - (5.4 * m3_23638))), Value((num(y_23640->v) - (9.0 * m3_23638)))}; invoke(t40162, NM(326), SITE(25529), t40163, uint32_t(2)); }); });
(void)({ const Value t40164 = c2_22158->v; ({ const Value t40165[] = {add(X_23639->v, Value((5.4 * m3_23638))), Value((num(y_23640->v) - (9.0 * m3_23638)))}; invoke(t40164, NM(276), SITE(25530), t40165, uint32_t(2)); }); });
(void)({ const Value t40166 = c2_22158->v; invoke(t40166, NM(291), SITE(25531), nullptr, uint32_t(0)); });
(void)({ const Value t40167 = c2_22158->v; invoke(t40167, NM(119), SITE(25532), nullptr, uint32_t(0)); });
(void)({ const Value t40168 = c2_22158->v; ({ const Value t40169[] = {Value((num(X_23639->v) - (7.0 * m3_23638))), Value((num(y_23640->v) - (24.0 * m3_23638)))}; invoke(t40168, NM(326), SITE(25533), t40169, uint32_t(2)); }); });
(void)({ const Value t40170 = c2_22158->v; ({ const Value t40171[] = {Value((num(X_23639->v) - (7.0 * m3_23638))), Value((num(y_23640->v) - (33.0 * m3_23638)))}; invoke(t40170, NM(276), SITE(25534), t40171, uint32_t(2)); }); });
(void)({ const Value t40172 = c2_22158->v; ({ const Value t40173[] = {X_23639->v, Value((num(y_23640->v) - (38.0 * m3_23638)))}; invoke(t40172, NM(276), SITE(25535), t40173, uint32_t(2)); }); });
(void)({ const Value t40174 = c2_22158->v; ({ const Value t40175[] = {add(X_23639->v, Value((7.0 * m3_23638))), Value((num(y_23640->v) - (33.0 * m3_23638)))}; invoke(t40174, NM(276), SITE(25536), t40175, uint32_t(2)); }); });
(void)({ const Value t40176 = c2_22158->v; ({ const Value t40177[] = {add(X_23639->v, Value((7.0 * m3_23638))), Value((num(y_23640->v) - (24.0 * m3_23638)))}; invoke(t40176, NM(276), SITE(25537), t40177, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_22158->v; ({ const Value t40179[] = {X_23639->v, Value((num(y_23640->v) - (20.0 * m3_23638))), Value((num(X_23639->v) - (7.0 * m3_23638))), Value((num(y_23640->v) - (24.0 * m3_23638)))}; invoke(t40178, NM(327), SITE(25538), t40179, uint32_t(4)); }); });
(void)f2439(c2_22158);
(void)f2440(Value(0.0), Value(39.0), undefined, L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
break;
}
}
case 8: {
{
const Value t40180 = f532(i_23637, time_22173->v); needObject(t40180); Value X02_23703 = get(t40180, NM(7), SITE(25539)); Value dir_23704 = get(t40180, NM(370), SITE(25540)); Value n3_23705 = get(t40180, NM(126), SITE(25541)); double L1_23706 = 26.0;
{ double j_23707 = 0.0;
for (; less(Value(j_23707), n3_23705, 0); (j_23707 = (j_23707 + 1.0))) {
{
double wx_23708 = (num(X02_23703) - ((num(dir_23704) * j_23707) * (L1_23706 + 1.0))); double q2_23709 = (1.0 - num(({ const Value t40182[] = {Value(std::fabs((wx_23708 - num(get(i_23637, NM(103), SITE(25542)))))), Value(2500.0), Value(2900.0)}; call(G.ease_267, undefined, t40182, uint32_t(3)); }))); Value xa_23710 = f2590(Value(wx_23708), get(i_23637, NM(522), SITE(25543)), carX_22189, s2_22181, f3_22179, dz_22171); double W9_23711 = (L1_23706 * m3_23638);
if ((((q2_23709 <= 0.0) || less(xa_23710, Value((num(get(box11_22159, NM(7), SITE(25544))) - W9_23711)), 0)) || less(xa_23710, add(right2_22193->v, Value(W9_23711)), 1))) {
continue;
}
double yy_23712 = (({ Value t40185 = ({ const Value t40183 = land2_22176->v; ({ const Value t40184[] = {Value(wx_23708), get(i_23637, NM(522), SITE(25545))}; invoke(t40183, NM(81), SITE(25546), t40184, uint32_t(2)); }); }); f2591(t40185, get(i_23637, NM(522), SITE(25547)), yh_22191, H0_22188, f3_22179, dz_22171); }) - (2.2 * m3_23638)); double hh_23713 = (3.7 * m3_23638);
(void)({ const double t40186 = q2_23709; set(c2_22158->v, NM(30), Value(t40186), SITE(25548)); t40186; });
(void)({ const Value t40187 = col_23645; set(c2_22158->v, NM(27), t40187, SITE(25549)); t40187; });
(void)({ const Value t40188 = line11_23647; set(c2_22158->v, NM(289), t40188, SITE(25550)); t40188; });
(void)({ const Value t40189 = c2_22158->v; invoke(t40189, NM(119), SITE(25551), nullptr, uint32_t(0)); });
if (truthy(j_23707)) {
(void)({ const Value t40190 = c2_22158->v; ({ const Value t40191[] = {Value((num(xa_23710) - (W9_23711 / 2.0))), Value((yy_23712 - hh_23713)), Value(W9_23711), Value(hh_23713)}; invoke(t40190, NM(120), SITE(25552), t40191, uint32_t(4)); }); });
} else {
{
(void)({ const Value t40192 = c2_22158->v; ({ const Value t40193[] = {Value((num(xa_23710) - ((num(dir_23704) * W9_23711) / 2.0))), Value(yy_23712)}; invoke(t40192, NM(326), SITE(25553), t40193, uint32_t(2)); }); });
(void)({ const Value t40194 = c2_22158->v; ({ const Value t40195[] = {Value((num(xa_23710) - ((num(dir_23704) * W9_23711) / 2.0))), Value((yy_23712 - hh_23713))}; invoke(t40194, NM(276), SITE(25554), t40195, uint32_t(2)); }); });
(void)({ const Value t40196 = c2_22158->v; ({ const Value t40197[] = {add(xa_23710, Value(((num(dir_23704) * W9_23711) * 0.28))), Value((yy_23712 - hh_23713))}; invoke(t40196, NM(276), SITE(25555), t40197, uint32_t(2)); }); });
(void)({ const Value t40198 = c2_22158->v; ({ const Value t40199[] = {add(xa_23710, Value(((num(dir_23704) * W9_23711) / 2.0))), Value((yy_23712 - (hh_23713 * 0.25)))}; invoke(t40198, NM(276), SITE(25556), t40199, uint32_t(2)); }); });
(void)({ const Value t40200 = c2_22158->v; ({ const Value t40201[] = {add(xa_23710, Value(((num(dir_23704) * W9_23711) / 2.0))), Value(yy_23712)}; invoke(t40200, NM(276), SITE(25557), t40201, uint32_t(2)); }); });
(void)({ const Value t40202 = c2_22158->v; invoke(t40202, NM(277), SITE(25558), nullptr, uint32_t(0)); });
}
}
(void)f2439(c2_22158);
double wins2_23714 = Jmax(3.0, Jmin(8.0, double(i32((W9_23711 / 3.4)) | i32(0.0))));
(void)({ Value t40207 = c2_22158->v; ({ const Value t40206 = ({ const Value t40203[] = {({ const Value t40204[] = {get(L5_22216->v, NM(506), SITE(25559)), G.WARM11_2652, ({ const Value t40205[] = {get(L5_22216->v, NM(65), SITE(25560)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t40205, uint32_t(3)); })}; call(G.mixc3_2577, undefined, t40204, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L5_22216->v, NM(65), SITE(25561))))))}; call(G.css2_2576, undefined, t40203, uint32_t(2)); }); set(t40207, NM(27), t40206, SITE(25562)); t40206; }); });
{ double e_23715 = 0.0;
for (; (e_23715 < wins2_23714); (e_23715 = (e_23715 + 1.0))) {
(void)({ const Value t40209 = c2_22158->v; ({ const Value t40210[] = {Value(({ double t40212 = (num(xa_23710) - (W9_23711 * 0.42)); (t40212 + ({ double t40211 = (((e_23715 * W9_23711) * 0.84) / wins2_23714); (t40211 * (truthy(j_23707) ? 1.0 : 0.7)); })); })), Value((yy_23712 - (hh_23713 * 0.72))), Value((((W9_23711 * 0.84) / wins2_23714) * 0.6)), Value(Jmax(1.0, (hh_23713 * 0.3)))}; invoke(t40209, NM(46), SITE(25563), t40210, uint32_t(4)); }); });
} }
if (!truthy(j_23707)) {
{
(void)({ Value t40215 = c2_22158->v; ({ const Value t40214 = ({ const Value t40213[] = {G.LAMP4_2655, Value((0.4 + (0.5 * num(get(L5_22216->v, NM(65), SITE(25564))))))}; call(G.css2_2576, undefined, t40213, uint32_t(2)); }); set(t40215, NM(27), t40214, SITE(25565)); t40214; }); });
(void)({ const Value t40216 = c2_22158->v; ({ const Value t40217[] = {Value((num(add(xa_23710, Value(((num(dir_23704) * W9_23711) / 2.0)))) - 1.0)), Value((yy_23712 - 1.6)), Value(2.0), Value(1.6)}; invoke(t40216, NM(46), SITE(25566), t40217, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t40218 = 1.0; set(c2_22158->v, NM(30), Value(t40218), SITE(25567)); t40218; });
break;
}
}
case 9: {
{
double float2_23716 = ({ double t40221 = (1.0 - num(({ const Value t40219[] = {get(L5_22216->v, NM(65), SITE(25568)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t40219, uint32_t(3)); }))); (t40221 * (1.0 - num(({ const Value t40220[] = {get(here3_22186->v, NM(542), SITE(25569)), Value(0.05), Value(0.14)}; call(G.ease_267, undefined, t40220, uint32_t(3)); })))); });
if ((float2_23716 <= 0.0)) {
break;
}
(void)({ const double t40222 = float2_23716; set(c2_22158->v, NM(30), Value(t40222), SITE(25570)); t40222; });
double Y0_23717 = ({ double t40225 = ({ Value t40223 = y_23640->v; (num(t40223) - ((90.0 + (120.0 * num(f2434(Value(1.0), undefined, i_23637)))) * m3_23638)); }); (t40225 - (std::sin(num(({ double t40224 = (num(time_22173->v) * 0.07); add(Value(t40224), get(i_23637, NM(516), SITE(25571))); }))) * 6.0)); }); Value x12_23718 = ({ Value t40227 = X_23639->v; add(t40227, Value(((140.0 * std::sin(num(({ double t40226 = (num(time_22173->v) * 0.009); add(Value(t40226), get(i_23637, NM(516), SITE(25572))); })))) * m3_23638))); }); double R6_23719 = ((9.5 * m3_23638) * 1.4);
(void)({ const Value t40228 = c2_22158->v; invoke(t40228, NM(119), SITE(25573), nullptr, uint32_t(0)); });
(void)({ const Value t40229 = c2_22158->v; ({ const Value t40230[] = {x12_23718, Value(Y0_23717), Value(R6_23719), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t40229, NM(275), SITE(25574), t40230, uint32_t(5)); }); });
(void)({ const Value t40231 = c2_22158->v; ({ const Value t40232[] = {add(x12_23718, Value((R6_23719 * 0.5))), Value((Y0_23717 + (R6_23719 * 1.1))), add(x12_23718, Value((R6_23719 * 0.16))), Value((Y0_23717 + (R6_23719 * 1.45)))}; invoke(t40231, NM(327), SITE(25575), t40232, uint32_t(4)); }); });
(void)({ const Value t40233 = c2_22158->v; ({ const Value t40234[] = {Value((num(x12_23718) - (R6_23719 * 0.16))), Value((Y0_23717 + (R6_23719 * 1.45)))}; invoke(t40233, NM(276), SITE(25576), t40234, uint32_t(2)); }); });
(void)({ const Value t40235 = c2_22158->v; ({ const Value t40236[] = {Value((num(x12_23718) - (R6_23719 * 0.5))), Value((Y0_23717 + (R6_23719 * 1.1))), Value((num(x12_23718) - (R6_23719 * 0.93))), Value((Y0_23717 + (R6_23719 * 0.36)))}; invoke(t40235, NM(327), SITE(25577), t40236, uint32_t(4)); }); });
(void)f2439(c2_22158);
(void)({ const Value t40237 = c2_22158->v; invoke(t40237, NM(119), SITE(25578), nullptr, uint32_t(0)); });
(void)({ const Value t40238 = c2_22158->v; ({ const Value t40239[] = {x12_23718, Value(Y0_23717), Value((R6_23719 * 0.42)), Value(R6_23719), Value(0.0), Value(0.0), Value(G.TAU35_2639)}; invoke(t40238, NM(324), SITE(25579), t40239, uint32_t(7)); }); });
(void)({ Value t40241 = c2_22158->v; ({ const Value t40240 = f2435(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40241, NM(27), t40240, SITE(25580)); t40240; }); });
(void)({ const Value t40242 = c2_22158->v; invoke(t40242, NM(204), SITE(25581), nullptr, uint32_t(0)); });
(void)({ const Value t40243 = c2_22158->v; ({ const Value t40244[] = {x12_23718, Value((Y0_23717 - R6_23719))}; invoke(t40243, NM(326), SITE(25582), t40244, uint32_t(2)); }); });
(void)({ const Value t40245 = c2_22158->v; ({ const Value t40246[] = {x12_23718, Value((Y0_23717 + (R6_23719 * 1.4)))}; invoke(t40245, NM(276), SITE(25583), t40246, uint32_t(2)); }); });
(void)({ const Value t40247 = c2_22158->v; ({ const Value t40248[] = {Value((num(x12_23718) - 1.4)), Value((Y0_23717 + (R6_23719 * 1.75))), Value(2.8), Value(2.0)}; invoke(t40247, NM(120), SITE(25584), t40248, uint32_t(4)); }); });
(void)({ const Value t40249 = c2_22158->v; invoke(t40249, NM(291), SITE(25585), nullptr, uint32_t(0)); });
(void)({ const double t40250 = 1.0; set(c2_22158->v, NM(30), Value(t40250), SITE(25586)); t40250; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_23637, NM(603), SITE(25587)), TX(1994))) {
{
(void)({ const Value t40251 = c2_22158->v; invoke(t40251, NM(119), SITE(25588), nullptr, uint32_t(0)); });
(void)f2438(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_22158, X_23639, m3_23638, y_23640);
(void)f2438(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_22158, X_23639, m3_23638, y_23640);
(void)f2438(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_22158, X_23639, m3_23638, y_23640);
(void)f2439(c2_22158);
for (Walk t40252(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t40252.next();) { const Value t40253 = listOf(t40252.now()); Value a2_23723 = element(t40253, 0.0); Value T7_23724 = element(t40253, 1.0);
{
(void)({ const Value t40254 = col_23645; set(c2_22158->v, NM(27), t40254, SITE(25589)); t40254; });
(void)({ const Value t40255 = c2_22158->v; invoke(t40255, NM(119), SITE(25590), nullptr, uint32_t(0)); });
(void)({ const Value t40256 = c2_22158->v; ({ const Value t40257[] = {({ Value t40258 = X_23639->v; add(t40258, Value(((num(a2_23723) - 2.8) * m3_23638))); }), y_23640->v}; invoke(t40256, NM(326), SITE(25591), t40257, uint32_t(2)); }); });
(void)({ const Value t40259 = c2_22158->v; ({ const Value t40260[] = {({ Value t40261 = X_23639->v; add(t40261, Value(((num(a2_23723) - 1.7) * m3_23638))); }), Value(({ Value t40262 = y_23640->v; (num(t40262) - (num(T7_23724) * m3_23638)); }))}; invoke(t40259, NM(276), SITE(25592), t40260, uint32_t(2)); }); });
(void)({ const Value t40263 = c2_22158->v; ({ const Value t40264[] = {({ Value t40265 = X_23639->v; add(t40265, Value((num(add(a2_23723, Value(1.7))) * m3_23638))); }), Value(({ Value t40266 = y_23640->v; (num(t40266) - (num(T7_23724) * m3_23638)); }))}; invoke(t40263, NM(276), SITE(25593), t40264, uint32_t(2)); }); });
(void)({ const Value t40267 = c2_22158->v; ({ const Value t40268[] = {({ Value t40269 = X_23639->v; add(t40269, Value((num(add(a2_23723, Value(2.8))) * m3_23638))); }), y_23640->v}; invoke(t40267, NM(276), SITE(25594), t40268, uint32_t(2)); }); });
(void)f2439(c2_22158);
{ double e_23725 = 0.0;
for (; (e_23725 < 14.0); (e_23725 = (e_23725 + 1.0))) {
{
Value u_23726 = f379(time_22173->v, 0.05, e_23725, Value(14.0), undefined);
(void)({ Value t40278 = c2_22158->v; Value t40279 = ({ Value t40273 = ({ Value t40271 = X_23639->v; add(t40271, Value((num(a2_23723) * m3_23638))); }); add(t40273, Value(({ double t40272 = (num(u_23726) * 46.0); (t40272 * Jsign((num(get(here3_22186->v, NM(541), SITE(25595))) - 0.0))); }))); }); double t40280 = (({ double t40275 = ({ Value t40274 = y_23640->v; (num(t40274) - (num(T7_23724) * m3_23638)); }); (t40275 - (num(u_23726) * 13.0)); }) - 1.0); double t40281 = (1.6 + (num(u_23726) * 7.0)); Value t40282 = ({ const Value t40276[] = {get(L5_22216->v, NM(506), SITE(25596)), G.WHITE10_2653, Value(0.3)}; call(G.mixc3_2577, undefined, t40276, uint32_t(3)); }); double t40283 = ({ double t40277 = (0.55 * (1.0 - num(u_23726))); (t40277 * Jmin(1.0, ((num(u_23726) * 9.0) + 0.4))); }); f417(t40278, t40279, Value(t40280), t40281, t40282, Value(t40283), Value(e_23725)); });
}
} }
(void)f2440(a2_23723, T7_23724, undefined, L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
}
}
{ double e_23727 = 0.0;
for (; (e_23727 < 12.0); (e_23727 = (e_23727 + 1.0)), (void)({ Value t40285 = c2_22158->v; ({ const Value t40284 = f2437(Value((0.8 * (truthy(Jmod(e_23727, 3.0)) ? 1.0 : 0.8))), undefined, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40285, NM(27), t40284, SITE(25597)); t40284; }); })) {
(void)({ const Value t40287 = c2_22158->v; ({ const Value t40288[] = {({ Value t40289 = X_23639->v; add(t40289, Value((((-55.0) + (e_23727 * 9.0)) * m3_23638))); }), Value(({ Value t40290 = y_23640->v; (num(t40290) - ((6.0 + (8.0 * num(f2434(Value(3.0), Value(e_23727), i_23637)))) * m3_23638)); })), Value(1.4), Value(1.2)}; invoke(t40287, NM(46), SITE(25598), t40288, uint32_t(4)); }); });
} }
break;
}
}
double n3_23720 = 22.0; Value q2_23721 = f2612(Value(0.17), Value(m3_23638), undefined, st6_22161, f3_22179); Value win4_23722 = Value(array());
(void)({ const Value t40291 = c2_22158->v; invoke(t40291, NM(119), SITE(25599), nullptr, uint32_t(0)); });
{ double j_23728 = 0.0;
for (; (j_23728 < n3_23720); (j_23728 = (j_23728 + 1.0))) {
{
double a2_23729 = ({ double t40293 = ((j_23728 - (n3_23720 / 2.0)) * 46.0); (t40293 + (num(f2434(Value(1.0), Value(j_23728), i_23637)) * 24.0)); }); double mid6_23730 = (1.0 - (std::fabs((j_23728 - (n3_23720 / 2.0))) / (n3_23720 / 2.0))); double hh_23731 = (({ double t40294 = (14.0 + (26.0 * num(f2434(Value(2.0), Value(j_23728), i_23637)))); (t40294 + (((90.0 * mid6_23730) * mid6_23730) * num(f2434(Value(3.0), Value(j_23728), i_23637)))); }) * num(q2_23721)); double W9_23732 = ((22.0 + (26.0 * num(f2434(Value(4.0), Value(j_23728), i_23637)))) * num(q2_23721));
(void)f2438(Value(a2_23729), Value(0.0), Value(W9_23732), Value(hh_23731), c2_22158, X_23639, m3_23638, y_23640);
{ double e_23733 = 0.0;
for (; (e_23733 < 9.0); (e_23733 = (e_23733 + 1.0))) {
if (less(({ double t40296 = (20.0 + e_23733); f2434(Value(t40296), Value(j_23728), i_23637); }), Value(0.55), 0)) {
(void)({ const Value t40297 = win4_23722; ({ const Value t40298[] = {listed({Value(((a2_23729 + ((W9_23732 * num(({ double t40299 = (30.0 + e_23733); f2434(Value(t40299), Value(j_23728), i_23637); }))) * 0.85)) + 2.0)), Value((hh_23731 * (0.12 + (0.8 * num(({ double t40300 = (40.0 + e_23733); f2434(Value(t40300), Value(j_23728), i_23637); }))))))})}; invoke(t40297, NM(2), SITE(25600), t40298, uint32_t(1)); }); });
}
} }
if ((hh_23731 > (85.0 * num(q2_23721)))) {
(void)f2440(Value((a2_23729 + (W9_23732 / 2.0))), Value((hh_23731 + 2.0)), Value(0.9), L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
}
(void)({ const Value t40301 = col_23645; set(c2_22158->v, NM(27), t40301, SITE(25601)); t40301; });
}
} }
(void)f2439(c2_22158);
{ double e_23734 = 0.0;
for (; (e_23734 < 5.0); (e_23734 = (e_23734 + 1.0))) {
{
(void)({ Value t40307 = c2_22158->v; ({ const Value t40306 = ({ const Value t40303[] = {G.WARM11_2652, Value(((({ Value t40305 = ({ const Value t40304[] = {get(L5_22216->v, NM(577), SITE(25602)), Value(((e_23734 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_2612, undefined, t40304, uint32_t(5)); }); (num(t40305) * (less(hour_22234->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_23642))) * 0.8))}; call(G.css2_2576, undefined, t40303, uint32_t(2)); }); set(t40307, NM(27), t40306, SITE(25603)); t40306; }); });
{ double j_23735 = e_23734;
for (; ({ double t40309 = j_23735; less(Value(t40309), lengthOf(win4_23722, SITE(25604)), 0); }); (void)(j_23735 = (j_23735 + 5.0))) {
(void)({ const Value t40310 = c2_22158->v; ({ const Value t40311[] = {({ Value t40312 = X_23639->v; add(t40312, Value((num(element(element(win4_23722, j_23735), 0.0)) * m3_23638))); }), Value(({ Value t40313 = y_23640->v; (num(t40313) - (num(element(element(win4_23722, j_23735), 1.0)) * m3_23638)); })), Value(1.1), Value(1.1)}; invoke(t40310, NM(46), SITE(25605), t40311, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_23736 = ({ Value t40314 = y_23640->v; Jmin(num(t40314), f2591(Value(6.0), get(i_23637, NM(522), SITE(25606)), yh_22191, H0_22188, f3_22179, dz_22171)); }); double T7_23737 = 34.0; Value tw_23738 = X_23639->v; double ty_23739 = gy_23736;
(void)(y_23640->v = Value(gy_23736));
(void)({ const Value t40315 = soil_23646; set(c2_22158->v, NM(27), t40315, SITE(25607)); t40315; });
(void)({ const Value t40316 = c2_22158->v; invoke(t40316, NM(119), SITE(25608), nullptr, uint32_t(0)); });
(void)({ const Value t40317 = c2_22158->v; ({ const Value t40318[] = {Value((num(X_23639->v) - (95.0 * m3_23638))), add(y_23640->v, Value((7.0 * m3_23638)))}; invoke(t40317, NM(326), SITE(25609), t40318, uint32_t(2)); }); });
(void)({ const Value t40319 = c2_22158->v; ({ const Value t40320[] = {Value((num(X_23639->v) - (40.0 * m3_23638))), Value((num(y_23640->v) - (1.0 * m3_23638))), X_23639->v, y_23640->v}; invoke(t40319, NM(327), SITE(25610), t40320, uint32_t(4)); }); });
(void)({ const Value t40321 = c2_22158->v; ({ const Value t40322[] = {add(X_23639->v, Value((60.0 * m3_23638))), y_23640->v, add(X_23639->v, Value((120.0 * m3_23638))), add(y_23640->v, Value((7.0 * m3_23638)))}; invoke(t40321, NM(327), SITE(25611), t40322, uint32_t(4)); }); });
(void)f2439(c2_22158);
(void)({ const Value t40323 = col_23645; set(c2_22158->v, NM(27), t40323, SITE(25612)); t40323; });
(void)({ const Value t40324 = c2_22158->v; invoke(t40324, NM(119), SITE(25613), nullptr, uint32_t(0)); });
(void)({ const Value t40325 = c2_22158->v; ({ const Value t40326[] = {Value((num(X_23639->v) - (3.6 * m3_23638))), y_23640->v}; invoke(t40325, NM(326), SITE(25614), t40326, uint32_t(2)); }); });
(void)({ const Value t40327 = c2_22158->v; ({ const Value t40328[] = {Value((num(X_23639->v) - (2.2 * m3_23638))), Value((num(y_23640->v) - (T7_23737 * m3_23638)))}; invoke(t40327, NM(276), SITE(25615), t40328, uint32_t(2)); }); });
(void)({ const Value t40329 = c2_22158->v; ({ const Value t40330[] = {add(X_23639->v, Value((2.2 * m3_23638))), Value((num(y_23640->v) - (T7_23737 * m3_23638)))}; invoke(t40329, NM(276), SITE(25616), t40330, uint32_t(2)); }); });
(void)({ const Value t40331 = c2_22158->v; ({ const Value t40332[] = {add(X_23639->v, Value((3.6 * m3_23638))), y_23640->v}; invoke(t40331, NM(276), SITE(25617), t40332, uint32_t(2)); }); });
(void)f2439(c2_22158);
(void)({ Value t40334 = c2_22158->v; ({ const Value t40333 = f2435(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40334, NM(27), t40333, SITE(25618)); t40333; }); });
(void)({ const Value t40335 = c2_22158->v; invoke(t40335, NM(119), SITE(25619), nullptr, uint32_t(0)); });
for (Walk t40336(listed({Value(0.24), Value(0.62)})); t40336.next();) { Value u_23740 = t40336.now();
{
double a2_23741 = (3.6 - (1.4 * num(u_23740))); double b_23742 = (3.6 - (1.4 * num(add(u_23740, Value(0.19)))));
(void)({ const Value t40337 = c2_22158->v; ({ const Value t40338[] = {Value((num(X_23639->v) - (a2_23741 * m3_23638))), Value(({ Value t40339 = y_23640->v; (num(t40339) - ((T7_23737 * num(u_23740)) * m3_23638)); }))}; invoke(t40337, NM(326), SITE(25620), t40338, uint32_t(2)); }); });
(void)({ const Value t40340 = c2_22158->v; ({ const Value t40341[] = {Value((num(X_23639->v) - (b_23742 * m3_23638))), Value(({ Value t40342 = y_23640->v; (num(t40342) - ((T7_23737 * num(add(u_23740, Value(0.19)))) * m3_23638)); }))}; invoke(t40340, NM(276), SITE(25621), t40341, uint32_t(2)); }); });
(void)({ const Value t40343 = c2_22158->v; ({ const Value t40344[] = {add(X_23639->v, Value((b_23742 * m3_23638))), Value(({ Value t40345 = y_23640->v; (num(t40345) - ((T7_23737 * num(add(u_23740, Value(0.19)))) * m3_23638)); }))}; invoke(t40343, NM(276), SITE(25622), t40344, uint32_t(2)); }); });
(void)({ const Value t40346 = c2_22158->v; ({ const Value t40347[] = {add(X_23639->v, Value((a2_23741 * m3_23638))), Value(({ Value t40348 = y_23640->v; (num(t40348) - ((T7_23737 * num(u_23740)) * m3_23638)); }))}; invoke(t40346, NM(276), SITE(25623), t40347, uint32_t(2)); }); });
}
}
(void)({ const Value t40349 = c2_22158->v; invoke(t40349, NM(204), SITE(25624), nullptr, uint32_t(0)); });
(void)({ const Value t40350 = c2_22158->v; invoke(t40350, NM(119), SITE(25625), nullptr, uint32_t(0)); });
(void)f2438(Value((-1.8)), Value(T7_23737), Value(3.6), Value(3.6), c2_22158, X_23639, m3_23638, y_23640);
(void)f2438(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_22158, X_23639, m3_23638, y_23640);
(void)f2439(c2_22158);
if (less(get(L5_22216->v, NM(65), SITE(25626)), Value(0.02), 1)) {
{
Value a2_23743 = ({ double t40351 = ((num(time_22173->v) * G.TAU35_2639) / 10.0); add(Value(t40351), get(i_23637, NM(516), SITE(25627))); }); double A4_23744 = ({ Value t40353 = ({ const Value t40352[] = {get(L5_22216->v, NM(577), SITE(25628)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_2612, undefined, t40352, uint32_t(5)); }); (num(t40353) * (1.0 - (0.3 * num(get(here3_22186->v, NM(551), SITE(25629)))))); });
for (Walk t40354(listed({Value(0.0), Value(M_PI)})); t40354.next();) { Value q2_23746 = t40354.now();
{
double reach9_23747 = std::cos(num(add(a2_23743, q2_23746))); double len4_23748 = (((190.0 * std::fabs(reach9_23747)) * num(k_22178->v)) / 6.0); double to2_23749 = std::sin(num(add(a2_23743, q2_23746)));
Value gg_23750 = ({ const Value t40355 = c2_22158->v; ({ const Value t40356[] = {tw_23738, Value(0.0), add(tw_23738, Value((Jsign(reach9_23747) * Jmax(8.0, len4_23748)))), Value(0.0)}; invoke(t40355, NM(301), SITE(25630), t40356, uint32_t(4)); }); });
(void)({ const Value t40357 = gg_23750; ({ const Value t40358[] = {Value(0.0), ({ const Value t40359[] = {G.LAMP4_2655, Value(((A4_23744 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_22186->v, NM(730), SITE(25631))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_23749)))))}; call(G.css2_2576, undefined, t40359, uint32_t(2)); })}; invoke(t40357, NM(45), SITE(25632), t40358, uint32_t(2)); }); });
(void)({ const Value t40360 = gg_23750; ({ const Value t40361[] = {Value(1.0), ({ const Value t40362[] = {G.LAMP4_2655, Value(0.0)}; call(G.css2_2576, undefined, t40362, uint32_t(2)); })}; invoke(t40360, NM(45), SITE(25633), t40361, uint32_t(2)); }); });
(void)({ const Value t40363 = gg_23750; set(c2_22158->v, NM(27), t40363, SITE(25634)); t40363; });
(void)({ const Value t40364 = c2_22158->v; invoke(t40364, NM(119), SITE(25635), nullptr, uint32_t(0)); });
(void)({ const Value t40365 = c2_22158->v; ({ const Value t40366[] = {tw_23738, Value((ty_23739 - ((T7_23737 + 1.8) * m3_23638)))}; invoke(t40365, NM(326), SITE(25636), t40366, uint32_t(2)); }); });
(void)({ const Value t40367 = c2_22158->v; ({ const Value t40368[] = {add(tw_23738, Value((Jsign(reach9_23747) * len4_23748))), Value((((ty_23739 - ((T7_23737 + 1.8) * m3_23638)) - 5.0) - (to2_23749 * 3.0)))}; invoke(t40367, NM(276), SITE(25637), t40368, uint32_t(2)); }); });
(void)({ const Value t40369 = c2_22158->v; ({ const Value t40370[] = {add(tw_23738, Value((Jsign(reach9_23747) * len4_23748))), Value((((ty_23739 - ((T7_23737 + 1.8) * m3_23638)) + 5.0) - (to2_23749 * 3.0)))}; invoke(t40369, NM(276), SITE(25638), t40370, uint32_t(2)); }); });
(void)({ const Value t40371 = c2_22158->v; invoke(t40371, NM(204), SITE(25639), nullptr, uint32_t(0)); });
}
}
double flash4_23745 = (Jpow(Jmax(0.0, std::sin(num(a2_23743))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_23743)))), 24.0));
(void)({ Value t40374 = c2_22158->v; ({ const Value t40373 = ({ const Value t40372[] = {G.LAMP4_2655, Value((A4_23744 * (0.45 + (0.55 * flash4_23745))))}; call(G.css2_2576, undefined, t40372, uint32_t(2)); }); set(t40374, NM(27), t40373, SITE(25640)); t40373; }); });
(void)({ const Value t40375 = c2_22158->v; invoke(t40375, NM(119), SITE(25641), nullptr, uint32_t(0)); });
(void)({ const Value t40376 = c2_22158->v; ({ const Value t40377[] = {tw_23738, Value((ty_23739 - ((T7_23737 + 1.8) * m3_23638))), Value((1.4 + (2.4 * flash4_23745))), Value(0.0), Value(G.TAU35_2639)}; invoke(t40376, NM(275), SITE(25642), t40377, uint32_t(5)); }); });
(void)({ const Value t40378 = c2_22158->v; invoke(t40378, NM(204), SITE(25643), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_23751 = ((less(f2434(Value(1.0), undefined, i_23637), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_23752 = ({ Value t40380 = ({ Value t40379 = get(i_23637, NM(103), SITE(25644)); add(t40379, Value(((Jmod(num(time_22173->v), 3600.0) * u_23751) * 0.5))); }); f2590(t40380, get(i_23637, NM(522), SITE(25645)), carX_22189, s2_22181, f3_22179, dz_22171); }); double W9_23753 = Jmax((210.0 * m3_23638), 13.0); double y02_23754 = f2591(Value(0.0), get(i_23637, NM(522), SITE(25646)), yh_22191, H0_22188, f3_22179, dz_22171); double d_23755 = Jsign(u_23751); double q2_23756 = (W9_23753 / 210.0);
if (less(Value(y02_23754), bot_22192->v, 1)) {
break;
}
(void)(X_23639->v = x12_23752);
(void)({ const Value t40381 = c2_22158->v; invoke(t40381, NM(119), SITE(25647), nullptr, uint32_t(0)); });
(void)({ const Value t40382 = c2_22158->v; ({ const Value t40383[] = {Value((num(X_23639->v) - ((d_23755 * W9_23753) / 2.0))), Value(y02_23754)}; invoke(t40382, NM(326), SITE(25648), t40383, uint32_t(2)); }); });
(void)({ const Value t40384 = c2_22158->v; ({ const Value t40385[] = {Value((num(X_23639->v) - ((d_23755 * W9_23753) * 0.53))), Value((y02_23754 - (14.0 * q2_23756)))}; invoke(t40384, NM(276), SITE(25649), t40385, uint32_t(2)); }); });
(void)({ const Value t40386 = c2_22158->v; ({ const Value t40387[] = {add(X_23639->v, Value(((d_23755 * W9_23753) * 0.56))), Value((y02_23754 - (16.0 * q2_23756)))}; invoke(t40386, NM(276), SITE(25650), t40387, uint32_t(2)); }); });
(void)({ const Value t40388 = c2_22158->v; ({ const Value t40389[] = {add(X_23639->v, Value(((d_23755 * W9_23753) / 2.0))), Value(y02_23754)}; invoke(t40388, NM(276), SITE(25651), t40389, uint32_t(2)); }); });
(void)({ const Value t40390 = c2_22158->v; invoke(t40390, NM(277), SITE(25652), nullptr, uint32_t(0)); });
(void)f2439(c2_22158);
(void)({ Value t40392 = c2_22158->v; ({ const Value t40391 = f2435(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40392, NM(27), t40391, SITE(25653)); t40391; }); });
(void)({ const Value t40393 = c2_22158->v; invoke(t40393, NM(119), SITE(25654), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = c2_22158->v; ({ const Value t40395[] = {Value(({ double t40396 = (num(X_23639->v) - ((d_23755 * W9_23753) * 0.47)); Jmin(t40396, (num(X_23639->v) - ((d_23755 * W9_23753) * 0.36))); })), Value((y02_23754 - (38.0 * q2_23756))), Value((W9_23753 * 0.11)), Value((24.0 * q2_23756))}; invoke(t40394, NM(120), SITE(25655), t40395, uint32_t(4)); }); });
if (less(f2434(Value(2.0), undefined, i_23637), Value(0.6), 0)) {
{ double e_23757 = 0.0;
for (; (e_23757 < 6.0); (e_23757 = (e_23757 + 1.0))) {
(void)({ const Value t40398 = c2_22158->v; ({ const Value t40399[] = {Value((num(({ Value t40400 = X_23639->v; add(t40400, Value(((d_23755 * W9_23753) * ((-0.3) + (e_23757 * 0.125))))); })) - (W9_23753 * 0.05))), Value((y02_23754 - ((22.0 + (9.0 * num(f2434(Value(3.0), Value(e_23757), i_23637)))) * q2_23756))), Value((W9_23753 * 0.1)), Value(((8.0 + (9.0 * num(f2434(Value(3.0), Value(e_23757), i_23637)))) * q2_23756))}; invoke(t40398, NM(120), SITE(25656), t40399, uint32_t(4)); }); });
} }
}
(void)f2439(c2_22158);
(void)({ Value t40402 = c2_22158->v; ({ const Value t40401 = f2437(Value(0.9), undefined, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40402, NM(27), t40401, SITE(25657)); t40401; }); });
(void)({ const Value t40403 = c2_22158->v; ({ const Value t40404[] = {Value((num(X_23639->v) - ((d_23755 * W9_23753) * 0.43))), Value((y02_23754 - (33.0 * q2_23756))), Value(1.4), Value(1.2)}; invoke(t40403, NM(46), SITE(25658), t40404, uint32_t(4)); }); });
(void)({ Value t40407 = c2_22158->v; ({ const Value t40406 = ({ const Value t40405[] = {G.WHITE10_2653, Value((num(get(L5_22216->v, NM(549), SITE(25659))) * 0.8))}; call(G.css2_2576, undefined, t40405, uint32_t(2)); }); set(t40407, NM(27), t40406, SITE(25660)); t40406; }); });
(void)({ const Value t40408 = c2_22158->v; ({ const Value t40409[] = {add(X_23639->v, Value(((d_23755 * W9_23753) * 0.46))), Value((y02_23754 - (30.0 * q2_23756))), Value(1.2), Value(1.2)}; invoke(t40408, NM(46), SITE(25661), t40409, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_23640->v = Value(f2591(Value(3.0), get(i_23637, NM(522), SITE(25662)), yh_22191, H0_22188, f3_22179, dz_22171)));
(void)({ const double t40410 = Jmax(1.0, (1.5 * m3_23638)); set(c2_22158->v, NM(290), Value(t40410), SITE(25663)); t40410; });
(void)({ Value t40412 = c2_22158->v; ({ const Value t40411 = f2435(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40412, NM(289), t40411, SITE(25664)); t40411; }); });
(void)({ const Value t40413 = c2_22158->v; invoke(t40413, NM(119), SITE(25665), nullptr, uint32_t(0)); });
(void)f2438(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_22158, X_23639, m3_23638, y_23640);
(void)f2439(c2_22158);
for (Walk t40414(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t40414.next();) { Value a2_23758 = t40414.now();
{
double up6_23759 = (less(f2434(Value(1.0), add(a2_23758, Value(200.0)), i_23637), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t40415 = c2_22158->v; invoke(t40415, NM(119), SITE(25666), nullptr, uint32_t(0)); });
(void)({ const Value t40416 = c2_22158->v; ({ const Value t40417[] = {({ Value t40418 = X_23639->v; add(t40418, Value(((num(a2_23758) - 9.0) * m3_23638))); }), y_23640->v}; invoke(t40416, NM(326), SITE(25667), t40417, uint32_t(2)); }); });
(void)({ const Value t40419 = c2_22158->v; ({ const Value t40420[] = {({ Value t40421 = X_23639->v; add(t40421, Value(((num(a2_23758) - 7.0) * m3_23638))); }), Value((num(y_23640->v) - (42.0 * m3_23638)))}; invoke(t40419, NM(276), SITE(25668), t40420, uint32_t(2)); }); });
(void)({ const Value t40422 = c2_22158->v; ({ const Value t40423[] = {({ Value t40424 = X_23639->v; add(t40424, Value((num(add(a2_23758, Value(9.0))) * m3_23638))); }), Value((num(y_23640->v) - (42.0 * m3_23638)))}; invoke(t40422, NM(276), SITE(25669), t40423, uint32_t(2)); }); });
(void)({ const Value t40425 = c2_22158->v; ({ const Value t40426[] = {({ Value t40427 = X_23639->v; add(t40427, Value((num(add(a2_23758, Value(11.0))) * m3_23638))); }), y_23640->v}; invoke(t40425, NM(276), SITE(25670), t40426, uint32_t(2)); }); });
(void)({ const Value t40428 = c2_22158->v; ({ const Value t40429[] = {({ Value t40430 = X_23639->v; add(t40430, Value(((num(a2_23758) - 30.0) * m3_23638))); }), Value((num(y_23640->v) - (42.0 * m3_23638)))}; invoke(t40428, NM(326), SITE(25671), t40429, uint32_t(2)); }); });
(void)({ const Value t40431 = c2_22158->v; ({ const Value t40432[] = {({ Value t40433 = X_23639->v; add(t40433, Value((num(add(a2_23758, Value(9.0))) * m3_23638))); }), Value((num(y_23640->v) - (42.0 * m3_23638)))}; invoke(t40431, NM(276), SITE(25672), t40432, uint32_t(2)); }); });
(void)({ const Value t40434 = c2_22158->v; ({ const Value t40435[] = {({ Value t40436 = X_23639->v; add(t40436, Value((num(add(a2_23758, Value((truthy(up6_23759) ? 26.0 : 58.0)))) * m3_23638))); }), Value((num(y_23640->v) - ((truthy(up6_23759) ? 88.0 : 42.0) * m3_23638)))}; invoke(t40434, NM(276), SITE(25673), t40435, uint32_t(2)); }); });
(void)({ const Value t40437 = c2_22158->v; ({ const Value t40438[] = {({ Value t40439 = X_23639->v; add(t40439, Value((num(add(a2_23758, Value(1.0))) * m3_23638))); }), Value((num(y_23640->v) - (42.0 * m3_23638)))}; invoke(t40437, NM(326), SITE(25674), t40438, uint32_t(2)); }); });
(void)({ const Value t40440 = c2_22158->v; ({ const Value t40441[] = {({ Value t40442 = X_23639->v; add(t40442, Value((num(add(a2_23758, Value(3.0))) * m3_23638))); }), Value((num(y_23640->v) - (62.0 * m3_23638)))}; invoke(t40440, NM(276), SITE(25675), t40441, uint32_t(2)); }); });
(void)({ const Value t40443 = c2_22158->v; ({ const Value t40444[] = {({ Value t40445 = X_23639->v; add(t40445, Value((num(add(a2_23758, Value((truthy(up6_23759) ? 20.0 : 40.0)))) * m3_23638))); }), Value((num(y_23640->v) - ((truthy(up6_23759) ? 72.0 : 42.0) * m3_23638)))}; invoke(t40443, NM(276), SITE(25676), t40444, uint32_t(2)); }); });
(void)({ const Value t40446 = c2_22158->v; invoke(t40446, NM(291), SITE(25677), nullptr, uint32_t(0)); });
(void)f2440(add(a2_23758, Value(3.0)), Value(63.0), Value(0.8), L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
}
}
(void)({ Value t40448 = c2_22158->v; ({ const Value t40447 = f2437(Value(0.85), undefined, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40448, NM(27), t40447, SITE(25678)); t40447; }); });
{ double e_23760 = 0.0;
for (; (e_23760 < 16.0); (e_23760 = (e_23760 + 1.0))) {
(void)({ const Value t40450 = c2_22158->v; ({ const Value t40451[] = {({ Value t40452 = X_23639->v; add(t40452, Value((((-150.0) + (e_23760 * 20.0)) * m3_23638))); }), Value(({ Value t40453 = y_23640->v; (num(t40453) - ((4.0 + (9.0 * num(f2434(Value(5.0), Value(e_23760), i_23637)))) * m3_23638)); })), Value(1.3), Value(1.2)}; invoke(t40450, NM(46), SITE(25679), t40451, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_23761 = listed({Value((num(X_23639->v) - (130.0 * m3_23638))), Value((num(y_23640->v) - (20.0 * m3_23638)))}); double gy_23762 = ({ Value t40456 = ({ const Value t40454 = land2_22176->v; ({ const Value t40455[] = {add(get(i_23637, NM(103), SITE(25680)), Value(190.0)), get(i_23637, NM(522), SITE(25681))}; invoke(t40454, NM(81), SITE(25682), t40455, uint32_t(2)); }); }); f2591(t40456, get(i_23637, NM(522), SITE(25683)), yh_22191, H0_22188, f3_22179, dz_22171); }); Value M1_23763 = listed({add(X_23639->v, Value((190.0 * m3_23638))), Value(Jmin((gy_23762 - (46.0 * m3_23638)), (num(y_23640->v) - (60.0 * m3_23638))))}); Value M22_23764 = listed({add(X_23639->v, Value((520.0 * m3_23638))), Value((num(element(M1_23763, 1.0)) - (250.0 * m3_23638)))}); Value ga0_23766 = get(c2_22158->v, NM(30), SITE(25684));
(void)({ const Value t40457 = c2_22158->v; invoke(t40457, NM(119), SITE(25685), nullptr, uint32_t(0)); });
for (Walk t40458(listed({Value((-3.4)), Value(3.4)})); t40458.next();) { Value e_23773 = t40458.now();
{
(void)({ const Value t40459 = c2_22158->v; ({ const Value t40460[] = {({ Value t40461 = element(M1_23763, 0.0); add(t40461, Value((num(e_23773) * m3_23638))); }), Value((gy_23762 + (2.0 * m3_23638)))}; invoke(t40459, NM(326), SITE(25686), t40460, uint32_t(2)); }); });
(void)({ const Value t40462 = c2_22158->v; ({ const Value t40463[] = {add(element(M1_23763, 0.0), Value(((Jsign(num(e_23773)) * 0.9) * m3_23638))), Value((num(element(M1_23763, 1.0)) - (2.0 * m3_23638)))}; invoke(t40462, NM(276), SITE(25687), t40463, uint32_t(2)); }); });
}
}
{ double e_23774 = 0.0;
for (; (e_23774 < 5.0); (e_23774 = (e_23774 + 1.0))) {
{
double k0_23777 = (e_23774 / 5.0); double k1_23778 = ((e_23774 + 1.0) / 5.0);
(void)({ const Value t40465 = c2_22158->v; ({ const Value t40466[] = {Value(({ Value t40467 = element(M1_23763, 0.0); (num(t40467) - f2444(k0_23777, m3_23638)); })), Value(f2445(k0_23777, gy_23762, M1_23763))}; invoke(t40465, NM(326), SITE(25688), t40466, uint32_t(2)); }); });
(void)({ const Value t40468 = c2_22158->v; ({ const Value t40469[] = {({ Value t40470 = element(M1_23763, 0.0); add(t40470, Value(f2444(k1_23778, m3_23638))); }), Value(f2445(k1_23778, gy_23762, M1_23763))}; invoke(t40468, NM(276), SITE(25689), t40469, uint32_t(2)); }); });
(void)({ const Value t40471 = c2_22158->v; ({ const Value t40472[] = {({ Value t40473 = element(M1_23763, 0.0); add(t40473, Value(f2444(k0_23777, m3_23638))); }), Value(f2445(k0_23777, gy_23762, M1_23763))}; invoke(t40471, NM(326), SITE(25690), t40472, uint32_t(2)); }); });
(void)({ const Value t40474 = c2_22158->v; ({ const Value t40475[] = {Value(({ Value t40476 = element(M1_23763, 0.0); (num(t40476) - f2444(k1_23778, m3_23638)); })), Value(f2445(k1_23778, gy_23762, M1_23763))}; invoke(t40474, NM(276), SITE(25691), t40475, uint32_t(2)); }); });
}
} }
(void)({ const Value t40477 = c2_22158->v; ({ const Value t40478[] = {Value((num(element(M1_23763, 0.0)) - (4.0 * m3_23638))), element(M1_23763, 1.0)}; invoke(t40477, NM(326), SITE(25692), t40478, uint32_t(2)); }); });
(void)({ const Value t40479 = c2_22158->v; ({ const Value t40480[] = {add(element(M1_23763, 0.0), Value((4.0 * m3_23638))), element(M1_23763, 1.0)}; invoke(t40479, NM(276), SITE(25693), t40480, uint32_t(2)); }); });
(void)({ const Value t40481 = c2_22158->v; invoke(t40481, NM(291), SITE(25694), nullptr, uint32_t(0)); });
(void)({ const Value t40482 = c2_22158->v; invoke(t40482, NM(119), SITE(25695), nullptr, uint32_t(0)); });
{ double e_23781 = 0.0;
for (; (e_23781 <= 10.0); (e_23781 = (e_23781 + 1.0))) {
(void)({ const Value t40484 = c2_22158->v; ({ Arr* t40485 = array(1); spread(t40485, f2443(M0_23761, M1_23763, 12.0, (e_23781 / 10.0), m3_23638)); const Value t40485r = invoke(t40484, NM(276), SITE(25696), t40485->a, uint32_t(t40485->n)); keep(t40485); t40485r; }); });
} }
(void)({ const Value t40486 = c2_22158->v; invoke(t40486, NM(291), SITE(25697), nullptr, uint32_t(0)); });
{ double e_23782 = 0.0;
for (; (e_23782 < 12.0); (e_23782 = (e_23782 + 1.0))) {
{
(void)({ Value t40489 = c2_22158->v; ({ const double t40488 = (num(ga0_23766) * (1.0 - ((e_23782 + 0.5) / 12.0))); set(t40489, NM(30), Value(t40488), SITE(25698)); t40488; }); });
(void)({ const Value t40490 = c2_22158->v; invoke(t40490, NM(119), SITE(25699), nullptr, uint32_t(0)); });
(void)({ const Value t40491 = c2_22158->v; ({ Arr* t40492 = array(1); spread(t40492, f2443(M1_23763, M22_23764, 20.0, (e_23782 / 12.0), m3_23638)); const Value t40492r = invoke(t40491, NM(326), SITE(25700), t40492->a, uint32_t(t40492->n)); keep(t40492); t40492r; }); });
(void)({ const Value t40493 = c2_22158->v; ({ Arr* t40494 = array(1); spread(t40494, f2443(M1_23763, M22_23764, 20.0, ((e_23782 + 1.0) / 12.0), m3_23638)); const Value t40494r = invoke(t40493, NM(276), SITE(25701), t40494->a, uint32_t(t40494->n)); keep(t40494); t40494r; }); });
(void)({ const Value t40495 = c2_22158->v; invoke(t40495, NM(291), SITE(25702), nullptr, uint32_t(0)); });
}
} }
for (Walk t40496(listed({Value(0.0), Value(0.5)})); t40496.next();) { Value p_23783 = t40496.now();
{
double u_23784 = std::fabs(((Jmod(num(add(Value((num(time_22173->v) / 240.0)), p_23783)), 1.0) * 2.0) - 1.0)); const Value t40497 = listOf(((u_23784 < 0.5) ? f2443(M0_23761, M1_23763, 12.0, (u_23784 * 2.0), m3_23638) : f2443(M1_23763, M22_23764, 20.0, ((u_23784 * 2.0) - 1.0), m3_23638))); Value gx_23785 = element(t40497, 0.0); Value g1_23786 = element(t40497, 1.0);
(void)({ Value t40500 = c2_22158->v; ({ const double t40499 = (num(ga0_23766) * (1.0 - num(({ const Value t40498[] = {Value(u_23784), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t40498, uint32_t(3)); })))); set(t40500, NM(30), Value(t40499), SITE(25703)); t40499; }); });
if (less(get(c2_22158->v, NM(30), SITE(25704)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t40501 = col_23645; set(c2_22158->v, NM(27), t40501, SITE(25705)); t40501; });
(void)({ const Value t40502 = c2_22158->v; invoke(t40502, NM(119), SITE(25706), nullptr, uint32_t(0)); });
(void)({ const Value t40503 = c2_22158->v; ({ const Value t40504[] = {gx_23785, g1_23786}; invoke(t40503, NM(326), SITE(25707), t40504, uint32_t(2)); }); });
(void)({ const Value t40505 = c2_22158->v; ({ const Value t40506[] = {gx_23785, add(g1_23786, Value(4.0))}; invoke(t40505, NM(276), SITE(25708), t40506, uint32_t(2)); }); });
(void)({ const Value t40507 = c2_22158->v; ({ const Value t40508[] = {Value((num(gx_23785) - 3.0)), add(g1_23786, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t40507, NM(120), SITE(25709), t40508, uint32_t(4)); }); });
(void)f2439(c2_22158);
(void)({ Value t40510 = c2_22158->v; ({ const Value t40509 = f2437(Value(0.9), undefined, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40510, NM(27), t40509, SITE(25710)); t40509; }); });
(void)({ const Value t40511 = c2_22158->v; ({ const Value t40512[] = {Value((num(gx_23785) - 2.0)), add(g1_23786, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t40511, NM(46), SITE(25711), t40512, uint32_t(4)); }); });
}
}
(void)({ const Value t40513 = ga0_23766; set(c2_22158->v, NM(30), t40513, SITE(25712)); t40513; });
{
double yb_23787 = (({ double t40517 = ({ Value t40516 = ({ const Value t40514 = land2_22176->v; ({ const Value t40515[] = {Value((num(get(i_23637, NM(103), SITE(25713))) - 131.0)), get(i_23637, NM(522), SITE(25714))}; invoke(t40514, NM(81), SITE(25715), t40515, uint32_t(2)); }); }); f2591(t40516, get(i_23637, NM(522), SITE(25716)), yh_22191, H0_22188, f3_22179, dz_22171); }); (t40517 - num(y_23640->v)); }) + 2.0);
(void)({ const Value t40518 = c2_22158->v; invoke(t40518, NM(119), SITE(25717), nullptr, uint32_t(0)); });
(void)({ Value t40520 = c2_22158->v; ({ const Value t40519 = f2435(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40520, NM(27), t40519, SITE(25718)); t40519; }); });
(void)f2438(Value((-142.0)), Value(((-yb_23787) / m3_23638)), Value(24.0), Value((17.0 + (yb_23787 / m3_23638))), c2_22158, X_23639, m3_23638, y_23640);
(void)f2439(c2_22158);
(void)({ const Value t40521 = c2_22158->v; invoke(t40521, NM(119), SITE(25719), nullptr, uint32_t(0)); });
(void)({ const Value t40522 = c2_22158->v; ({ const Value t40523[] = {Value((num(X_23639->v) - (145.0 * m3_23638))), Value((num(y_23640->v) - (17.0 * m3_23638)))}; invoke(t40522, NM(326), SITE(25720), t40523, uint32_t(2)); }); });
(void)({ const Value t40524 = c2_22158->v; ({ const Value t40525[] = {Value((num(X_23639->v) - (139.0 * m3_23638))), Value((num(y_23640->v) - (24.0 * m3_23638)))}; invoke(t40524, NM(276), SITE(25721), t40525, uint32_t(2)); }); });
(void)({ const Value t40526 = c2_22158->v; ({ const Value t40527[] = {Value((num(X_23639->v) - (115.0 * m3_23638))), Value((num(y_23640->v) - (21.0 * m3_23638)))}; invoke(t40526, NM(276), SITE(25722), t40527, uint32_t(2)); }); });
(void)({ const Value t40528 = c2_22158->v; ({ const Value t40529[] = {Value((num(X_23639->v) - (115.0 * m3_23638))), Value((num(y_23640->v) - (17.0 * m3_23638)))}; invoke(t40528, NM(276), SITE(25723), t40529, uint32_t(2)); }); });
(void)({ Value t40531 = c2_22158->v; ({ const Value t40530 = f2435(get(G.MAT_2658, NM(1558), SITE(25724)), undefined, tone3_22259, i_23637, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186); set(t40531, NM(27), t40530, SITE(25725)); t40530; }); });
(void)f2439(c2_22158);
(void)({ Value t40533 = c2_22158->v; ({ const Value t40532 = f2437(Value(0.8), undefined, L5_22216, r4_23641, win3_22238, haze2_23642, i_23637); set(t40533, NM(27), t40532, SITE(25726)); t40532; }); });
{ double e_23788 = 0.0;
for (; (e_23788 < 4.0); (e_23788 = (e_23788 + 1.0))) {
(void)({ const Value t40535 = c2_22158->v; ({ const Value t40536[] = {Value(({ Value t40537 = X_23639->v; (num(t40537) - ((138.0 - (e_23788 * 5.0)) * m3_23638)); })), Value((num(y_23640->v) - (8.0 * m3_23638))), Value((2.6 * m3_23638)), Value((2.4 * m3_23638))}; invoke(t40535, NM(46), SITE(25727), t40536, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_23789 = (260.0 + (420.0 * num(f2434(Value(1.0), undefined, i_23637)))); double T7_23790 = ({ double t40538 = (150.0 + (130.0 * num(f2434(Value(2.0), undefined, i_23637)))); (t40538 * (less(f2434(Value(3.0), undefined, i_23637), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_23791 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t40539 = c2_22158->v; invoke(t40539, NM(119), SITE(25728), nullptr, uint32_t(0)); });
(void)({ const Value t40540 = l_23791; ({ const Value t40541[] = {Value(function(w2446, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(X_23639), 0), Value(W9_23789), Value(m3_23638), Value(reinterpret_cast<uint64_t>(y_23640), 0), Value(T7_23790)}, 2))}; invoke(t40540, NM(21), SITE(25729), t40541, uint32_t(1)); }); });
(void)f2439(c2_22158);
(void)({ const Value t40542 = c2_22158->v; invoke(t40542, NM(35), SITE(25730), nullptr, uint32_t(0)); });
(void)({ const double t40543 = 0.4; set(c2_22158->v, NM(30), Value(t40543), SITE(25731)); t40543; });
(void)({ const Value t40544 = c2_22158->v; invoke(t40544, NM(119), SITE(25732), nullptr, uint32_t(0)); });
(void)({ const Value t40545 = c2_22158->v; ({ const Value t40546[] = {Value((num(X_23639->v) - (((0.8 * W9_23789) * 0.5) * m3_23638))), Value((num(y_23640->v) - ((0.8 * T7_23790) * m3_23638)))}; invoke(t40545, NM(326), SITE(25733), t40546, uint32_t(2)); }); });
(void)({ const Value t40547 = c2_22158->v; ({ const Value t40548[] = {add(X_23639->v, Value((((0.66 * W9_23789) * 0.5) * m3_23638))), Value((num(y_23640->v) - ((0.79 * T7_23790) * m3_23638)))}; invoke(t40547, NM(276), SITE(25734), t40548, uint32_t(2)); }); });
{ double e_23795 = 0.0;
for (; (e_23795 < 7.0); (e_23795 = (e_23795 + 1.0))) {
{
double a2_23796 = ((-0.7) + (1.3 * num(f2434(Value(5.0), Value(e_23795), i_23637))));
(void)({ const Value t40550 = c2_22158->v; ({ const Value t40551[] = {add(X_23639->v, Value((((a2_23796 * W9_23789) * 0.5) * m3_23638))), Value((num(y_23640->v) - ((0.78 * T7_23790) * m3_23638)))}; invoke(t40550, NM(326), SITE(25735), t40551, uint32_t(2)); }); });
(void)({ const Value t40552 = c2_22158->v; ({ const Value t40553[] = {add(X_23639->v, Value((((a2_23796 * W9_23789) * 0.5) * m3_23638))), Value(({ Value t40554 = y_23640->v; (num(t40554) - (((0.45 + (0.15 * num(f2434(Value(6.0), Value(e_23795), i_23637)))) * T7_23790) * m3_23638)); }))}; invoke(t40552, NM(276), SITE(25736), t40553, uint32_t(2)); }); });
}
} }
(void)({ const Value t40555 = c2_22158->v; invoke(t40555, NM(291), SITE(25737), nullptr, uint32_t(0)); });
(void)({ const Value t40556 = c2_22158->v; invoke(t40556, NM(40), SITE(25738), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_23797 = 0.0;
for (; (j_23797 < 4.0); (j_23797 = (j_23797 + 1.0))) {
{
double a2_23798 = ((j_23797 - 1.5) * 70.0); double R6_23799 = (12.5 * m3_23638);
(void)({ const Value t40558 = c2_22158->v; invoke(t40558, NM(119), SITE(25739), nullptr, uint32_t(0)); });
(void)({ const Value t40559 = c2_22158->v; ({ const Value t40560[] = {add(X_23639->v, Value(((a2_23798 - 5.0) * m3_23638))), add(y_23640->v, Value(2.0))}; invoke(t40559, NM(326), SITE(25740), t40560, uint32_t(2)); }); });
(void)({ const Value t40561 = c2_22158->v; ({ const Value t40562[] = {add(X_23639->v, Value((a2_23798 * m3_23638))), Value((num(y_23640->v) - (13.0 * m3_23638)))}; invoke(t40561, NM(276), SITE(25741), t40562, uint32_t(2)); }); });
(void)({ const Value t40563 = c2_22158->v; ({ const Value t40564[] = {add(X_23639->v, Value(((a2_23798 + 5.0) * m3_23638))), add(y_23640->v, Value(2.0))}; invoke(t40563, NM(276), SITE(25742), t40564, uint32_t(2)); }); });
(void)({ const Value t40565 = c2_22158->v; invoke(t40565, NM(291), SITE(25743), nullptr, uint32_t(0)); });
(void)({ const Value t40566 = c2_22158->v; invoke(t40566, NM(119), SITE(25744), nullptr, uint32_t(0)); });
(void)({ const Value t40567 = c2_22158->v; ({ const Value t40568[] = {add(X_23639->v, Value((a2_23798 * m3_23638))), Value((num(y_23640->v) - (17.0 * m3_23638))), Value(R6_23799), Value((R6_23799 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t40567, NM(324), SITE(25745), t40568, uint32_t(7)); }); });
(void)({ const Value t40569 = c2_22158->v; invoke(t40569, NM(277), SITE(25746), nullptr, uint32_t(0)); });
(void)f2439(c2_22158);
(void)({ const Value t40570 = c2_22158->v; invoke(t40570, NM(119), SITE(25747), nullptr, uint32_t(0)); });
(void)({ const Value t40571 = c2_22158->v; ({ const Value t40572[] = {add(X_23639->v, Value((a2_23798 * m3_23638))), Value((num(y_23640->v) - (17.0 * m3_23638)))}; invoke(t40571, NM(326), SITE(25748), t40572, uint32_t(2)); }); });
(void)({ const Value t40573 = c2_22158->v; ({ const Value t40574[] = {add(X_23639->v, Value(((a2_23798 - 7.0) * m3_23638))), Value((num(y_23640->v) - (25.0 * m3_23638)))}; invoke(t40573, NM(276), SITE(25749), t40574, uint32_t(2)); }); });
(void)({ const Value t40575 = c2_22158->v; invoke(t40575, NM(291), SITE(25750), nullptr, uint32_t(0)); });
}
} }
(void)f2440(Value((-105.0)), Value(30.0), undefined, L5_22216, m3_23638, haze2_23642, c2_22158, X_23639, y_23640);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t40577; t40577 = ({ const Value t40578 = get(get(world_22160, NM(104), SITE(25751)), NM(1485), SITE(25752)); if (t40578.none()) goto L40576; const Value t40579 = element(t40578, get(i_23637, NM(603), SITE(25753))); if (t40579.none()) goto L40576; ({ const Value t40580[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), i_23637, made(SHAPE(472), {X_23639->v, y_23640->v, Value(m3_23638), r4_23641, Value(haze2_23642), mat5_23643, line11_23647, soil_23646, lit8_23648, done2_23651, red_23653, box__23650, Value(blink2_23652)})}; call(t40579, t40578, t40580, uint32_t(3)); }); }); L40576: t40577; });
}
} }
return undefined;
}
// r4 84543
Value f2434(Value n3_23654, Value a2_23655, Value i_23637) { Globals& G = *now_; if (missing(a2_23655)) a2_23655 = Value(0.0); 
return ({ const Value t40581[] = {get(i_23637, NM(516), SITE(25754)), n3_23654, a2_23655}; call(G.hash_268, undefined, t40581, uint32_t(3)); });
}
Value w2434(const Call& c) { (void)c; const Value i_23637 = c.fn->held_()[0]; return Value(f2434(c[0], c[1], i_23637)); }
// function 85050
Value w2451(const Call& c) { (void)c;     Value q2_23827 = c[0]; Value r4_23828 = c[1]; 
return add(q2_23827, element(r4_23828, 1.0));
}
// sees3 82289
Value f2615(Value q2_24836, Box* moves_24832) { 
return Value(function(w2616, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24832), 0), q2_24836}, 2));
}
// at19 86922
Value f2719(double i_25389, Value H7_25353, double i0_25350, double R6_25349) { 
return element(H7_25353, ((i_25389 - i0_25350) + R6_25349));
}
// sun 88559
Value f2756(Value q2_25560, Value K2_25535, Value dim15_25547, Value css12_25541, Value mixc18_25542, Value o_25539, Value L5_25543) { 
return (less(get(K2_25535, NM(559), SITE(28179)), Value(0.3), 1) ? f2755(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25541, mixc18_25542, K2_25535, o_25539, L5_25543) : ({ const Value t44430[] = {({ const Value t44431[] = {({ const Value t44432 = K2_25535; ({ const Value t44433[] = {get(o_25539, NM(522), SITE(28174)), ({ const Value t44434 = L5_25543; ({ const Value t44435[] = {q2_25560}; invoke(t44434, NM(624), SITE(28175), t44435, uint32_t(1)); }); })}; invoke(t44432, NM(372), SITE(28176), t44433, uint32_t(2)); }); }), get(L5_25543, NM(104), SITE(28177)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25543, NM(502), SITE(28178)))))))}; call(mixc18_25542, undefined, t44431, uint32_t(3)); })}; call(css12_25541, undefined, t44430, uint32_t(1)); }));
}
// at19 90438
Value f2805(Value x_25853, Value Y_25828, Value x02_25825, Value SP_25827, Value N8_25824) { Globals& G = *now_; 
return element(Y_25828, ({ const Value t45044[] = {Value(Jround(((num(x_25853) - num(x02_25825)) / num(SP_25827)))), Value(0.0), Value((num(N8_25824) - 1.0))}; call(G.clamp4_264, undefined, t45044, uint32_t(3)); }));
}
// function 90521
Value w2818(const Call& c) { Globals& G = *now_; (void)c;   const double X_25929 = num(c.fn->held_()[0]);  Value q2_25930 = c[0]; Value i_25931 = c[1]; 
return Value(Jmin(num(q2_25930), num(({ const Value t45119[] = {Value(({ double t45121 = (num(get(i_25931, NM(103), SITE(28648))) - X_25929); Jmax(t45121, (X_25929 - num(({ const Value t45120 = get(i_25931, NM(101), SITE(28649)); truthy(t45120) ? t45120 : get(i_25931, NM(103), SITE(28650)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_267, undefined, t45119, uint32_t(3)); }))));
}
// fronts4 91561
Value f2828(Value K2_25984) { Globals& G = *now_; 
const Value t45260 = K2_25984; needObject(t45260); Value c2_25985 = get(t45260, NM(186), SITE(28727)); Value world_25986 = get(t45260, NM(515), SITE(28728)); Value right2_25987 = get(t45260, NM(526), SITE(28729)); Value box11_25988 = get(t45260, NM(488), SITE(28730)); Value PX_25989 = get(t45260, NM(523), SITE(28731)); Value PY_25990 = get(t45260, NM(524), SITE(28732)); Value f3_25991 = get(t45260, NM(116), SITE(28733)); Value dz_25992 = get(t45260, NM(517), SITE(28734)); Value L5_25993 = get(t45260, NM(207), SITE(28735)); Value s2_25994 = get(t45260, NM(103), SITE(28736)); Value around2_25995 = get(t45260, NM(450), SITE(28737)); Value clearOf_25996 = get(t45260, NM(530), SITE(28738)); double z_25997 = 60.0; double m3_25998 = (num(f3_25991) / num(add(Value(z_25997), dz_25992))); double G23_25999 = 15.5; double a2_26000 = std::floor(((num(s2_25994) - ((({ Value t45262 = ({ const Value t45261[] = {s2_25994, Value(z_25997)}; call(PX_25989, undefined, t45261, uint32_t(2)); }); (num(t45262) - num(get(box11_25988, NM(7), SITE(28739)))); }) + 90.0) / m3_25998)) / G23_25999)); double b_26001 = std::ceil((num(add(s2_25994, Value((((num(right2_25987) - num(({ const Value t45263[] = {s2_25994, Value(z_25997)}; call(PX_25989, undefined, t45263, uint32_t(2)); }))) + 20.0) / m3_25998)))) / G23_25999)); Value mat5_26002 = ({ const Value t45264[] = {K2_25984}; call(G.near5_2845, undefined, t45264, uint32_t(1)); }); Value ink2_26003 = ({ const Value t45265 = K2_25984; ({ const Value t45266[] = {get(K2_25984, NM(49), SITE(28740)), Value(0.75)}; invoke(t45265, NM(479), SITE(28741), t45266, uint32_t(2)); }); });
(void)({ const double t45267 = 1.0; set(c2_25985, NM(290), Value(t45267), SITE(28742)); t45267; });
(void)({ const Value t45268 = ink2_26003; set(c2_25985, NM(289), t45268, SITE(28743)); t45268; });
{ Box* i_26004 = box(Value(a2_26000));
for (bool t45269 = false;; t45269 = true) { if (t45269) { i_26004 = box(i_26004->v); (i_26004->v = Value((num(i_26004->v) + 1.0)));
 } if (!less(i_26004->v, Value(b_26001), 2)) break;
{
double X_26005 = (num(i_26004->v) * G23_25999); Value t_26007 = ({ const Value t45270[] = {K2_25984, Value(X_26005)}; call(G.homeAt_996, undefined, t45270, uint32_t(2)); });
if (truthy(({ const bool t45276 = ((!truthy(t_26007) || (less(f2829(Value(0.0), world_25986, i_26004), Value(0.84), 1) && ({ Value t45272 = i_26004->v; !equal(t45272, element(({ const Value t45271[] = {world_25986, t_26007, Value(G23_25999), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45271, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45273[] = {Value((X_26005 + 8.0)), Value(26.0)}; call(clearOf_25996, undefined, t45273, uint32_t(2)); }))); t45276 ? Value(t45276) : ({ const Value t45274 = around2_25995; ({ const Value t45275[] = {Value(function(w2830, "", 1, {Value(X_26005)}, 2))}; invoke(t45274, NM(73), SITE(28744), t45275, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_26008 = element(({ const Value t45277[] = {world_25986, t_26007, Value(G23_25999), Value(1.0), Value(1.0)}; call(G.once2_988, undefined, t45277, uint32_t(5)); }), 0.0);
Value q2_26009 = ({ const Value t45278[] = {get(world_25986, NM(516), SITE(28745)), i_26004->v}; call(G.plot_2899, undefined, t45278, uint32_t(2)); });
(void)({ Value t45284 = ({ const Value t45279[] = {K2_25984, ({ const Value t45280[] = {Value(X_26005), Value(z_25997)}; call(PX_25989, undefined, t45280, uint32_t(2)); }), add(({ const Value t45281[] = {({ const Value t45282 = world_25986; ({ const Value t45283[] = {Value((X_26005 + 7.0))}; invoke(t45282, NM(42), SITE(28746), t45283, uint32_t(1)); }); }), Value(z_25997)}; call(PY_25990, undefined, t45281, uint32_t(2)); }), Value(2.0)), Value(m3_25998), ink2_26003}; call(G.pen4_2847, undefined, t45279, uint32_t(5)); }); Value t45285 = Value(function(w2831, "", 1, {Value(reinterpret_cast<uint64_t>(i_26004), 0), chapel_26008, q2_26009, world_25986}, 2)); f2832(K2_25984, t45284, t45285, mat5_26002, num(i_26004->v)); });
}
} }
return undefined;
}
Value w2828(const Call& c) { (void)c;  return Value(f2828(c[0])); }
// put7 91954
Value f2848(Value up6_26136, Value c2_26129, Value low9_26137, Value css12_26130, Value K2_26128, Value mid6_26138) { 
if (less(lengthOf(up6_26136, SITE(28938)), Value(2.0), 1)) {
{
(void)({ const Value t45663 = c2_26129; invoke(t45663, NM(119), SITE(28939), nullptr, uint32_t(0)); });
(void)({ const Value t45664 = up6_26136; ({ const Value t45665[] = {Value(function(w2849, "", 2, {c2_26129}, 2))}; invoke(t45664, NM(21), SITE(28940), t45665, uint32_t(1)); }); });
for (Walk t45666(({ const Value t45669 = ({ const Value t45668 = low9_26137; invoke(t45668, NM(74), SITE(28941), nullptr, uint32_t(0)); }); invoke(t45669, NM(59), SITE(28942), nullptr, uint32_t(0)); })); t45666.next();) { const Value t45667 = listOf(t45666.now()); Value x_26143 = element(t45667, 0.0); Value y_26144 = element(t45667, 1.0);
(void)({ const Value t45670 = c2_26129; ({ const Value t45671[] = {x_26143, y_26144}; invoke(t45670, NM(276), SITE(28943), t45671, uint32_t(2)); }); });
}
(void)({ const Value t45672 = c2_26129; invoke(t45672, NM(277), SITE(28944), nullptr, uint32_t(0)); });
(void)({ const Value t45680 = ({ const Value t45673[] = {({ const Value t45674 = K2_26128; ({ const Value t45675[] = {Value(600.0), ({ const Value t45676 = K2_26128; ({ const Value t45677[] = {({ const Value t45678 = get(K2_26128, NM(207), SITE(28945)); ({ const Value t45679[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45678, NM(193), SITE(28946), t45679, uint32_t(1)); }); }), Value(0.8)}; invoke(t45676, NM(512), SITE(28947), t45677, uint32_t(2)); }); })}; invoke(t45674, NM(372), SITE(28948), t45675, uint32_t(2)); }); }), Value(0.9)}; call(css12_26130, undefined, t45673, uint32_t(2)); }); set(c2_26129, NM(27), t45680, SITE(28949)); t45680; });
(void)({ const Value t45681 = c2_26129; invoke(t45681, NM(204), SITE(28950), nullptr, uint32_t(0)); });
(void)({ const Value t45682 = c2_26129; invoke(t45682, NM(119), SITE(28951), nullptr, uint32_t(0)); });
(void)({ const Value t45683 = mid6_26138; ({ const Value t45684[] = {Value(function(w2850, "", 2, {c2_26129}, 2))}; invoke(t45683, NM(21), SITE(28952), t45684, uint32_t(1)); }); });
(void)({ const Value t45690 = ({ const Value t45685[] = {({ const Value t45686 = K2_26128; ({ const Value t45687[] = {Value(600.0), ({ const Value t45688 = get(K2_26128, NM(207), SITE(28953)); ({ const Value t45689[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45688, NM(193), SITE(28954), t45689, uint32_t(1)); }); })}; invoke(t45686, NM(372), SITE(28955), t45687, uint32_t(2)); }); }), Value(0.5)}; call(css12_26130, undefined, t45685, uint32_t(2)); }); set(c2_26129, NM(289), t45690, SITE(28956)); t45690; });
(void)({ const double t45691 = 0.9; set(c2_26129, NM(290), Value(t45691), SITE(28957)); t45691; });
(void)({ const Value t45692 = c2_26129; invoke(t45692, NM(291), SITE(28958), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45695 = ({ const double t45694 = ({ const double t45693 = 0.0; set(mid6_26138, NM(82), Value(t45693), SITE(28959)); t45693; }); set(low9_26137, NM(82), Value(t45694), SITE(28960)); t45694; }); set(up6_26136, NM(82), Value(t45695), SITE(28961)); t45695; });
return undefined;
}
// function 93354
Value w2936(const Call& c) { (void)c;   const Value c2_26657 = c.fn->held_()[0];   
return ({ const Value t46968 = c2_26657; invoke(t46968, NM(204), SITE(29672), nullptr, uint32_t(0)); });
}
// r4 93449
Value f2944(double q2_26834, Value sd_26826, Box* j_26828) { Globals& G = *now_; 
return ({ const Value t47034[] = {sd_26826, Value((1750.0 + q2_26834)), j_26828->v}; call(G.hash_268, undefined, t47034, uint32_t(3)); });
}
// h4 97338
double f2980(Value X_27067, Value K2_27044) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47630[] = {get(get(K2_27044, NM(515), SITE(30126)), NM(516), SITE(30127)), Value(1931.0), Value((num(X_27067) / 300.0))}; call(G.noise_269, undefined, t47630, uint32_t(3)); }))));
}
// l 98097
Value f2997(double y_27153, double k_27154, double x_27148, double r4_27149, Value s2_27150, Value P15_27146, Value wood5_27151) { Globals& G = *now_; 
Value t_27155 = Value(array());
{ double i_27156 = 0.0;
for (; (i_27156 <= 18.0); (i_27156 = (i_27156 + 1.0))) {
{
double u_27157 = (((i_27156 / 18.0) * 2.0) - 1.0); double a2_27158 = (x_27148 + (u_27157 * r4_27149));
(void)({ const Value t47807 = t_27155; ({ const Value t47808[] = {listed({listed({Value((a2_27158 + (0.2 * (num(({ const Value t47809[] = {s2_27150, Value(i_27156), Value(k_27154)}; call(G.hash_268, undefined, t47809, uint32_t(3)); })) - 0.5)))), Value((y_27153 * (1.0 - (u_27157 * u_27157))))}), listed({Value((a2_27158 + (0.35 * (num(({ const Value t47810[] = {s2_27150, Value(i_27156), Value((k_27154 + 1.0))}; call(G.hash_268, undefined, t47810, uint32_t(3)); })) - 0.5)))), Value((((y_27153 * (1.0 - (u_27157 * u_27157))) + 1.0) + (0.4 * num(({ const Value t47811[] = {s2_27150, Value(i_27156), Value((k_27154 + 2.0))}; call(G.hash_268, undefined, t47811, uint32_t(3)); })))))})})}; invoke(t47807, NM(2), SITE(30201), t47808, uint32_t(1)); }); });
}
} }
(void)({ const Value t47812 = P15_27146; ({ const Value t47813[] = {t_27155, wood5_27151, Value(Jmax(1.0, (0.1 * num(get(P15_27146, NM(302), SITE(30202))))))}; invoke(t47812, NM(210), SITE(30203), t47813, uint32_t(3)); }); });
(void)({ const Value t47814 = P15_27146; ({ const Value t47815[] = {listed({listed({listed({Value((x_27148 - r4_27149)), Value(0.7)}), listed({Value((x_27148 - (r4_27149 * 0.5))), Value((0.7 + (y_27153 * 0.75)))}), listed({Value(x_27148), Value((0.7 + y_27153))}), listed({Value((x_27148 + (r4_27149 * 0.5))), Value((0.7 + (y_27153 * 0.75)))}), listed({Value((x_27148 + r4_27149)), Value(0.7)})})}), wood5_27151, Value(Jmax(1.0, (0.09 * num(get(P15_27146, NM(302), SITE(30204))))))}; invoke(t47814, NM(210), SITE(30205), t47815, uint32_t(3)); }); });
return undefined;
}
// function 100743
Value w3080(const Call& c) { (void)c;     Value v_27814 = c[0]; 
return Value((num(v_27814) * 0.8));
}
// r4 100849
Value f3091(Value e_27860, Value world_27847, Value n3_27846, Box* i_27855) { Globals& G = *now_; 
return ({ const Value t49286[] = {get(world_27847, NM(516), SITE(31122)), add(Value((2780.0 + (num(n3_27846) * 31.0))), e_27860), i_27855->v}; call(G.hash_268, undefined, t49286, uint32_t(3)); });
}
Value w3091(const Call& c) { (void)c; const Value world_27847 = c.fn->held_()[0]; const Value n3_27846 = c.fn->held_()[1]; Box* i_27855 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3091(c[0], world_27847, n3_27846, i_27855)); }
// r4 103761
Value f3183(Value e_28683, Value sd_28662, Value z_28650, Box* i_28674) { Globals& G = *now_; 
return ({ const Value t51043[] = {sd_28662, add(add(Value(2310.0), z_28650), e_28683), i_28674->v}; call(G.hash_268, undefined, t51043, uint32_t(3)); });
}
Value w3183(const Call& c) { (void)c; const Value sd_28662 = c.fn->held_()[0]; const Value z_28650 = c.fn->held_()[1]; Box* i_28674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3183(c[0], sd_28662, z_28650, i_28674)); }
// either3 103924
Value f3199(Value k_28821, Value A3_28818, Value B14_28819) { 
return ({ const Value t51325 = element(A3_28818, k_28821); truthy(t51325) ? t51325 : element(B14_28819, k_28821); });
}
// rider6 112525
Value f3379(Value K2_30518, Value X_30519, Value z_30520, Value seed2_30521, double dir_30522, double w_30523, Value T6_30524, bool crouch_30525) { Globals& G = *now_; 
const Value t54981 = listOf(({ const Value t54980[] = {K2_30518, X_30519, z_30520}; call(G.foot4_3247, undefined, t54980, uint32_t(3)); })); Value x_30526 = element(t54981, 0.0); Value y_30527 = element(t54981, 1.0); Value m3_30528 = element(t54981, 2.0); Value P15_30529 = ({ const Value t54982[] = {K2_30518, x_30526, Value((num(y_30527) - (crouch_30525 ? ((0.06 * std::sin((w_30523 * 2.0))) * num(m3_30528)) : 0.0))), m3_30528, ({ const Value t54983 = get(T6_30524, NM(49), SITE(34232)); truthy(t54983) ? t54983 : get(T6_30524, NM(190), SITE(34233)); }), Value(dir_30522)}; call(G.pen5_3196, undefined, t54982, uint32_t(6)); }); Value f3_30530 = ({ const Value t54984 = get(T6_30524, NM(484), SITE(34234)); truthy(t54984) ? t54984 : get(T6_30524, NM(204), SITE(34235)); }); Value q2_30531 = ({ Value t54985 = G.LOUD_3540; element(t54985, Jmod(double(i32(num(seed2_30521)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54986 = K2_30518; ({ const Value t54987[] = {TX(1434), X_30519, z_30520, made(SHAPE(540), {Value(dir_30522), Value(w_30523), Value(0.0), ({ Value t54988 = listed({TX(2277), TX(1436), TX(2278), TX(2279)}); element(t54988, Jmod(double(i32(num(seed2_30521)) & i32(1023.0)), 4.0)); }), TX(2280), add(Value((num(get(K2_30518, NM(507), SITE(34236))) * 2.0)), seed2_30521)})}; invoke(t54986, NM(1161), SITE(34237), t54987, uint32_t(4)); }); });
(void)({ const Value t54989 = P15_30529; ({ const Value t54990[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t54991[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30530, undefined, t54991, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30528))))}; invoke(t54989, NM(210), SITE(34238), t54990, uint32_t(3)); }); });
(void)({ const Value t54992 = P15_30529; ({ const Value t54993[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t54994[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30530, undefined, t54994, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30528))))}; invoke(t54992, NM(210), SITE(34239), t54993, uint32_t(3)); }); });
(void)({ const Value t54995 = P15_30529; ({ const Value t54996[] = {(crouch_30525 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t54997[] = {q2_30531}; call(f3_30530, undefined, t54997, uint32_t(1)); })}; invoke(t54995, NM(487), SITE(34240), t54996, uint32_t(2)); }); });
const Value t54998 = listOf((crouch_30525 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30532 = element(t54998, 0.0); Value b_30533 = element(t54998, 1.0);
(void)({ const Value t54999 = P15_30529; ({ const Value t55000[] = {a2_30532, b_30533, Value(0.13), ({ const Value t55001[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30530, undefined, t55001, uint32_t(1)); })}; invoke(t54999, NM(349), SITE(34241), t55000, uint32_t(4)); }); });
(void)({ const Value t55002 = P15_30529; ({ const Value t55003[] = {listed({listed({Value((num(a2_30532) - 0.16)), add(b_30533, Value(0.02))}), listed({Value((num(a2_30532) - 0.1)), add(b_30533, Value(0.18))}), listed({add(a2_30532, Value(0.1)), add(b_30533, Value(0.18))}), listed({add(a2_30532, Value(0.15)), add(b_30533, Value(0.04))}), listed({add(a2_30532, Value(0.28)), add(b_30533, Value(0.02))})}), ({ const Value t55004[] = {({ Value t55005 = G.LOUD_3540; element(t55005, Jmod((double(i32(num(seed2_30521)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30530, undefined, t55004, uint32_t(1)); })}; invoke(t55002, NM(487), SITE(34242), t55003, uint32_t(2)); }); });
(void)({ const Value t55006 = P15_30529; ({ const Value t55007[] = {listed({listed({listed({Value((num(a2_30532) - 0.3)), Value((num(b_30533) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t55008[] = {q2_30531}; call(f3_30530, undefined, t55008, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30528))))}; invoke(t55006, NM(210), SITE(34243), t55007, uint32_t(3)); }); });
return undefined;
}
// bridge 118210
Value f3562(Value K2_31734, Value Q6_31735, double z_31736) { Globals& G = *now_; 
if (truthy(get(K2_31734, NM(1728), SITE(36091)))) {
{
(void)({ const Value t57941 = K2_31734; ({ const Value t57942[] = {TX(592), made(SHAPE(561), {Value(z_31736)})}; invoke(t57941, NM(1728), SITE(36092), t57942, uint32_t(2)); }); });
return undefined;
}
}
const Value t57943 = K2_31734; needObject(t57943); Value c2_31737 = get(t57943, NM(186), SITE(36093)); Value f3_31738 = get(t57943, NM(116), SITE(36094)); Value dz_31739 = get(t57943, NM(517), SITE(36095)); Value time_31740 = get(t57943, NM(507), SITE(36096)); double m3_31741 = (num(f3_31738) / num(add(Value(z_31736), dz_31739))); const Value t57945 = listOf(({ const Value t57944[] = {K2_31734, Value(z_31736), Value(90.0)}; call(G.span3_3703, undefined, t57944, uint32_t(3)); })); Value x02_31742 = element(t57945, 0.0); Value x12_31743 = element(t57945, 1.0); double a2_31744 = Jmax(num(x02_31742), num(({ const Value t57946 = Q6_31735; ({ const Value t57947[] = {Value(z_31736)}; invoke(t57946, NM(60), SITE(36097), t57947, uint32_t(1)); }); }))); double b_31745 = Jmin(num(x12_31743), num(({ const Value t57948 = Q6_31735; ({ const Value t57949[] = {Value(z_31736)}; invoke(t57948, NM(129), SITE(36098), t57949, uint32_t(1)); }); })));
if ((b_31745 <= a2_31744)) {
return undefined;
}
double S44_31746 = 150.0; double H7_31747 = 13.0; Value st6_31749 = ({ const Value t57950 = K2_31734; ({ const Value t57951[] = {({ const Value t57952 = K2_31734; ({ const Value t57953[] = {({ const Value t57954 = get(K2_31734, NM(207), SITE(36099)); ({ const Value t57955[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t57954, NM(193), SITE(36100), t57955, uint32_t(1)); }); }), get(get(K2_31734, NM(207), SITE(36101)), NM(104), SITE(36102)), Value(0.12)}; invoke(t57952, NM(480), SITE(36103), t57953, uint32_t(3)); }); })}; invoke(t57950, NM(479), SITE(36104), t57951, uint32_t(1)); }); }); Value ln_31750 = ({ const Value t57956 = K2_31734; ({ const Value t57957[] = {get(K2_31734, NM(49), SITE(36105)), Value(0.6)}; invoke(t57956, NM(479), SITE(36106), t57957, uint32_t(2)); }); });
(void)({ const Value t57958 = c2_31737; invoke(t57958, NM(119), SITE(36107), nullptr, uint32_t(0)); });
{ double i_31753 = std::floor((a2_31744 / S44_31746));
for (; (i_31753 <= std::ceil((b_31745 / S44_31746))); (i_31753 = (i_31753 + 1.0))) {
{
double X_31754 = (i_31753 * S44_31746);
if ((less(Value(X_31754), ({ const Value t57960 = Q6_31735; ({ const Value t57961[] = {Value(z_31736)}; invoke(t57960, NM(60), SITE(36108), t57961, uint32_t(1)); }); }), 0) || less(Value(X_31754), ({ const Value t57962 = Q6_31735; ({ const Value t57963[] = {Value(z_31736)}; invoke(t57962, NM(129), SITE(36109), t57963, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t57964 = c2_31737; ({ const Value t57965[] = {Value((num(({ const Value t57966 = K2_31734; ({ const Value t57967[] = {Value(X_31754), Value(z_31736)}; invoke(t57966, NM(523), SITE(36110), t57967, uint32_t(2)); }); })) - (2.0 * m3_31741))), f3563(Value(X_31754), (-G.DEEP2_3739), K2_31734, Q6_31735, z_31736)}; invoke(t57964, NM(326), SITE(36111), t57965, uint32_t(2)); }); });
(void)({ const Value t57968 = c2_31737; ({ const Value t57969[] = {Value((num(({ const Value t57970 = K2_31734; ({ const Value t57971[] = {Value(X_31754), Value(z_31736)}; invoke(t57970, NM(523), SITE(36112), t57971, uint32_t(2)); }); })) - (0.8 * m3_31741))), f3563(Value(X_31754), 46.0, K2_31734, Q6_31735, z_31736)}; invoke(t57968, NM(276), SITE(36113), t57969, uint32_t(2)); }); });
(void)({ const Value t57972 = c2_31737; ({ const Value t57973[] = {add(({ const Value t57974 = K2_31734; ({ const Value t57975[] = {Value(X_31754), Value(z_31736)}; invoke(t57974, NM(523), SITE(36114), t57975, uint32_t(2)); }); }), Value((0.8 * m3_31741))), f3563(Value(X_31754), 46.0, K2_31734, Q6_31735, z_31736)}; invoke(t57972, NM(276), SITE(36115), t57973, uint32_t(2)); }); });
(void)({ const Value t57976 = c2_31737; ({ const Value t57977[] = {add(({ const Value t57978 = K2_31734; ({ const Value t57979[] = {Value(X_31754), Value(z_31736)}; invoke(t57978, NM(523), SITE(36116), t57979, uint32_t(2)); }); }), Value((2.0 * m3_31741))), f3563(Value(X_31754), (-G.DEEP2_3739), K2_31734, Q6_31735, z_31736)}; invoke(t57976, NM(276), SITE(36117), t57977, uint32_t(2)); }); });
}
} }
(void)({ const Value t57980 = st6_31749; set(c2_31737, NM(27), t57980, SITE(36118)); t57980; });
(void)({ const Value t57981 = c2_31737; invoke(t57981, NM(204), SITE(36119), nullptr, uint32_t(0)); });
(void)({ const Value t57982 = ln_31750; set(c2_31737, NM(289), t57982, SITE(36120)); t57982; });
(void)({ const double t57983 = 0.8; set(c2_31737, NM(290), Value(t57983), SITE(36121)); t57983; });
(void)({ const Value t57984 = c2_31737; invoke(t57984, NM(291), SITE(36122), nullptr, uint32_t(0)); });
(void)({ const Value t57985 = c2_31737; invoke(t57985, NM(119), SITE(36123), nullptr, uint32_t(0)); });
{ double i_31755 = std::floor((a2_31744 / S44_31746));
for (; (i_31755 <= std::ceil((b_31745 / S44_31746))); (i_31755 = (i_31755 + 1.0))) {
{
double X_31756 = (i_31755 * S44_31746);
if ((less(Value(X_31756), ({ const Value t57987 = Q6_31735; ({ const Value t57988[] = {Value(z_31736)}; invoke(t57987, NM(60), SITE(36124), t57988, uint32_t(1)); }); }), 0) || less(Value(X_31756), ({ const Value t57989 = Q6_31735; ({ const Value t57990[] = {Value(z_31736)}; invoke(t57989, NM(129), SITE(36125), t57990, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_31757 = 1.0;
for (; (e_31757 < 8.0); (e_31757 = (e_31757 + 1.0))) {
for (Walk t57992(listed({Value((-1.0)), Value(1.0)})); t57992.next();) { Value s2_31758 = t57992.now();
{
Value p_31759 = ({ const Value t57993[] = {Value((X_31756 + (((num(s2_31758) * e_31757) * S44_31746) * 0.062))), ({ const Value t57994 = Q6_31735; ({ const Value t57995[] = {Value(z_31736)}; invoke(t57994, NM(60), SITE(36126), t57995, uint32_t(1)); }); }), ({ const Value t57996 = Q6_31735; ({ const Value t57997[] = {Value(z_31736)}; invoke(t57996, NM(129), SITE(36127), t57997, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t57993, uint32_t(3)); });
(void)({ const Value t57998 = c2_31737; ({ const Value t57999[] = {({ const Value t58000 = K2_31734; ({ const Value t58001[] = {Value(X_31756), Value(z_31736)}; invoke(t58000, NM(523), SITE(36128), t58001, uint32_t(2)); }); }), f3563(Value(X_31756), (45.0 - (e_31757 * 3.0)), K2_31734, Q6_31735, z_31736)}; invoke(t57998, NM(326), SITE(36129), t57999, uint32_t(2)); }); });
(void)({ const Value t58002 = c2_31737; ({ const Value t58003[] = {({ const Value t58004 = K2_31734; ({ const Value t58005[] = {p_31759, Value(z_31736)}; invoke(t58004, NM(523), SITE(36130), t58005, uint32_t(2)); }); }), f3563(p_31759, H7_31747, K2_31734, Q6_31735, z_31736)}; invoke(t58002, NM(276), SITE(36131), t58003, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t58008 = ({ const Value t58006 = K2_31734; ({ const Value t58007[] = {get(K2_31734, NM(49), SITE(36132)), Value(0.45)}; invoke(t58006, NM(479), SITE(36133), t58007, uint32_t(2)); }); }); set(c2_31737, NM(289), t58008, SITE(36134)); t58008; });
(void)({ const Value t58009 = c2_31737; invoke(t58009, NM(291), SITE(36135), nullptr, uint32_t(0)); });
(void)({ const Value t58010 = c2_31737; invoke(t58010, NM(119), SITE(36136), nullptr, uint32_t(0)); });
(void)({ const Value t58011 = c2_31737; ({ const Value t58012[] = {({ const Value t58013 = K2_31734; ({ const Value t58014[] = {Value(a2_31744), Value(z_31736)}; invoke(t58013, NM(523), SITE(36137), t58014, uint32_t(2)); }); }), f3563(Value(a2_31744), H7_31747, K2_31734, Q6_31735, z_31736)}; invoke(t58011, NM(326), SITE(36138), t58012, uint32_t(2)); }); });
(void)({ const Value t58015 = c2_31737; ({ const Value t58016[] = {({ const Value t58017 = K2_31734; ({ const Value t58018[] = {Value(b_31745), Value(z_31736)}; invoke(t58017, NM(523), SITE(36139), t58018, uint32_t(2)); }); }), f3563(Value(b_31745), H7_31747, K2_31734, Q6_31735, z_31736)}; invoke(t58015, NM(276), SITE(36140), t58016, uint32_t(2)); }); });
(void)({ const Value t58019 = c2_31737; ({ const Value t58020[] = {({ const Value t58021 = K2_31734; ({ const Value t58022[] = {Value(b_31745), Value(z_31736)}; invoke(t58021, NM(523), SITE(36141), t58022, uint32_t(2)); }); }), f3563(Value(b_31745), (H7_31747 - 2.0), K2_31734, Q6_31735, z_31736)}; invoke(t58019, NM(276), SITE(36142), t58020, uint32_t(2)); }); });
(void)({ const Value t58023 = c2_31737; ({ const Value t58024[] = {({ const Value t58025 = K2_31734; ({ const Value t58026[] = {Value(a2_31744), Value(z_31736)}; invoke(t58025, NM(523), SITE(36143), t58026, uint32_t(2)); }); }), f3563(Value(a2_31744), (H7_31747 - 2.0), K2_31734, Q6_31735, z_31736)}; invoke(t58023, NM(276), SITE(36144), t58024, uint32_t(2)); }); });
(void)({ const Value t58027 = st6_31749; set(c2_31737, NM(27), t58027, SITE(36145)); t58027; });
(void)({ const Value t58028 = c2_31737; invoke(t58028, NM(204), SITE(36146), nullptr, uint32_t(0)); });
(void)({ const Value t58029 = ln_31750; set(c2_31737, NM(289), t58029, SITE(36147)); t58029; });
(void)({ const Value t58030 = c2_31737; invoke(t58030, NM(291), SITE(36148), nullptr, uint32_t(0)); });
(void)({ const Value t58033 = ({ const Value t58031 = K2_31734; ({ const Value t58032[] = {G.WARM21_3646, Value(0.95)}; invoke(t58031, NM(479), SITE(36149), t58032, uint32_t(2)); }); }); set(c2_31737, NM(27), t58033, SITE(36150)); t58033; });
{ double X_31760 = (std::ceil((a2_31744 / 18.0)) * 18.0);
for (; (X_31760 < b_31745); (void)(X_31760 = (X_31760 + 18.0))) {
(void)({ const Value t58035 = c2_31737; ({ const Value t58036[] = {Value((num(({ const Value t58037 = K2_31734; ({ const Value t58038[] = {Value(X_31760), Value(z_31736)}; invoke(t58037, NM(523), SITE(36151), t58038, uint32_t(2)); }); })) - 0.8)), f3563(Value(X_31760), (H7_31747 + 3.0), K2_31734, Q6_31735, z_31736), Value(1.6), Value(1.6)}; invoke(t58035, NM(46), SITE(36152), t58036, uint32_t(4)); }); });
} }
for (Walk t58039(listed({Value(1.0), Value((-1.0))})); t58039.next();) { Value d_31761 = t58039.now();
{
(void)({ const Value t58042 = ({ const Value t58040 = K2_31734; ({ const Value t58041[] = {(less(d_31761, Value(0.0), 1) ? G.WHITE20_3700 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t58040, NM(479), SITE(36153), t58041, uint32_t(2)); }); }); set(c2_31737, NM(27), t58042, SITE(36154)); t58042; });
double off3_31762 = ((num(d_31761) * 13.0) * num(time_31740));
{ double i_31763 = std::floor(((a2_31744 - off3_31762) / 37.0));
for (; (i_31763 <= std::ceil(((b_31745 - off3_31762) / 37.0))); (i_31763 = (i_31763 + 1.0))) {
if (less(({ const Value t58044[] = {get(Q6_31735, NM(516), SITE(36155)), add(Value(7640.0), d_31761), Value(i_31763)}; call(G.hash_268, undefined, t58044, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t58045 = c2_31737; ({ const Value t58046[] = {({ const Value t58047 = K2_31734; ({ const Value t58048[] = {Value(((i_31763 * 37.0) + off3_31762)), Value(z_31736)}; invoke(t58047, NM(523), SITE(36156), t58048, uint32_t(2)); }); }), f3563(get(K2_31734, NM(103), SITE(36157)), (H7_31747 + 0.6), K2_31734, Q6_31735, z_31736), Value(2.2), Value(1.4)}; invoke(t58045, NM(46), SITE(36158), t58046, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// edge6 118689
Value f3606(Value K2_32080, Value Q6_32081) { Globals& G = *now_; 
const Value t58810 = K2_32080; needObject(t58810); Value X0_32082 = get(t58810, NM(613), SITE(36669)); Value X1_32083 = get(t58810, NM(614), SITE(36670)); Value world_32084 = get(t58810, NM(515), SITE(36671)); double z_32085 = 22.6;
if ((less(get(K2_32080, NM(517), SITE(36672)), Value(1.0), 0) && less(add(Value(z_32085), get(K2_32080, NM(517), SITE(36673))), Value(10.0), 1))) {
{ Box* i_32086 = box(Value(std::floor((num(X0_32082) / 13.0))));
for (bool t58811 = false;; t58811 = true) { if (t58811) { i_32086 = box(i_32086->v); (i_32086->v = Value((num(i_32086->v) + 1.0)));
 } if (!({ Value t58812 = i_32086->v; less(t58812, Value(std::ceil((num(X1_32083) / 13.0))), 2); })) break;
{
double X_32087 = (num(add(i_32086->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t58821 = ({ const bool t58818 = ((less(f3607(0.0, Q6_32081, i_32086), Value(0.5), 1) || less(Value(X_32087), add(({ const Value t58813 = Q6_32081; ({ const Value t58814[] = {Value(z_32085)}; invoke(t58813, NM(60), SITE(36674), t58814, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_32087 > (num(({ const Value t58815 = Q6_32081; ({ const Value t58816[] = {Value(z_32085)}; invoke(t58815, NM(129), SITE(36675), t58816, uint32_t(1)); }); })) - 14.0))); t58818 ? Value(t58818) : ({ const Value t58817[] = {world_32084, Value(X_32087)}; call(G.lockAt_3611, undefined, t58817, uint32_t(2)); }); }); truthy(t58821) ? t58821 : ({ const Value t58819 = get(K2_32080, NM(450), SITE(36676)); ({ const Value t58820[] = {Value(function(w3610, "", 1, {Value(X_32087)}, 2))}; invoke(t58819, NM(73), SITE(36677), t58820, uint32_t(1)); }); }); }))) {
continue;
}
Value o_32091 = get(get(K2_32080, NM(186), SITE(36678)), NM(30), SITE(36679));
(void)({ Value t58824 = get(K2_32080, NM(186), SITE(36681)); ({ const double t58823 = (num(o_32091) * (1.0 - (0.5 * num(({ const Value t58822[] = {Value((num(get(K2_32080, NM(618), SITE(36680))) / 1.6))}; call(G.clamp4_264, undefined, t58822, uint32_t(1)); }))))); set(t58824, NM(30), Value(t58823), SITE(36682)); t58823; }); });
if (equal(get(Q6_32081, NM(83), SITE(36683)), TX(2296))) {
(void)({ const Value t58825[] = {K2_32080, glue({TX(2347), Value(f3609(6.0, i_32086, Q6_32081))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t58826 = K2_32080; ({ const Value t58827[] = {Value(X_32087), Value(z_32085)}; invoke(t58826, NM(523), SITE(36684), t58827, uint32_t(2)); }); }), ({ const Value t58828 = K2_32080; ({ const Value t58829[] = {({ const Value t58830 = world_32084; ({ const Value t58831[] = {Value(X_32087)}; invoke(t58830, NM(42), SITE(36685), t58831, uint32_t(1)); }); }), Value(z_32085)}; invoke(t58828, NM(524), SITE(36686), t58829, uint32_t(2)); }); }), Value(({ Value t58832 = get(K2_32080, NM(116), SITE(36687)); (num(t58832) / num(add(Value(z_32085), get(K2_32080, NM(517), SITE(36688))))); })), Value(function(w3611, "", 1, {Value(reinterpret_cast<uint64_t>(i_32086), 0), Q6_32081}, 2))}; call(G.lay2_7809, undefined, t58825, uint32_t(9)); });
} else {
if (equal(get(Q6_32081, NM(83), SITE(36689)), TX(1994))) {
(void)({ const Value t58833[] = {K2_32080, TX(2348), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t58834 = K2_32080; ({ const Value t58835[] = {Value(X_32087), Value(z_32085)}; invoke(t58834, NM(523), SITE(36690), t58835, uint32_t(2)); }); }), ({ const Value t58836 = K2_32080; ({ const Value t58837[] = {({ const Value t58838 = world_32084; ({ const Value t58839[] = {Value(X_32087)}; invoke(t58838, NM(42), SITE(36691), t58839, uint32_t(1)); }); }), Value(z_32085)}; invoke(t58836, NM(524), SITE(36692), t58837, uint32_t(2)); }); }), Value(({ Value t58840 = get(K2_32080, NM(116), SITE(36693)); (num(t58840) / num(add(Value(z_32085), get(K2_32080, NM(517), SITE(36694))))); })), Value(function(w3612, "", 1, {}, 2))}; call(G.lay2_7809, undefined, t58833, uint32_t(9)); });
} else {
(void)({ const Value t58841[] = {K2_32080, glue({TX(2349), Value(f3609(8.0, i_32086, Q6_32081))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t58842 = K2_32080; ({ const Value t58843[] = {Value(X_32087), Value(z_32085)}; invoke(t58842, NM(523), SITE(36695), t58843, uint32_t(2)); }); }), ({ const Value t58844 = K2_32080; ({ const Value t58845[] = {({ const Value t58846 = world_32084; ({ const Value t58847[] = {Value(X_32087)}; invoke(t58846, NM(42), SITE(36696), t58847, uint32_t(1)); }); }), Value(z_32085)}; invoke(t58844, NM(524), SITE(36697), t58845, uint32_t(2)); }); }), Value(({ Value t58848 = get(K2_32080, NM(116), SITE(36698)); (num(t58848) / num(add(Value(z_32085), get(K2_32080, NM(517), SITE(36699))))); })), Value(function(w3613, "", 1, {Value(reinterpret_cast<uint64_t>(i_32086), 0), Q6_32081}, 2))}; call(G.lay2_7809, undefined, t58841, uint32_t(9)); });
}
}
(void)({ const Value t58849 = o_32091; set(get(K2_32080, NM(186), SITE(36700)), NM(30), t58849, SITE(36701)); t58849; });
}
} }
}
return undefined;
}
// night7 118855
Value w3642(const Call& c) { Globals& G = *now_; (void)c;     Value c2_32216 = c[0]; Value r4_32217 = c[1]; const Value t59029 = listOf(c[2]); Value a2_32218 = element(t59029, 0.0); Value k_32219 = element(t59029, 1.0); Value t59030 = c[3]; if (t59030.undef()) t59030 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_32220 = t59030; Value t59031 = c[4]; if (t59031.undef()) t59031 = Value(0.95); Value deep4_32221 = t59031; 
(void)({ const Value t59032 = c2_32216; invoke(t59032, NM(35), SITE(36850), nullptr, uint32_t(0)); });
(void)({ const Value t59033 = c2_32216; ({ const Value t59034[] = {a2_32218}; invoke(t59033, NM(279), SITE(36851), t59034, uint32_t(1)); }); });
{ double i_32222 = 0.0;
for (; (i_32222 < 6.0); (i_32222 = (i_32222 + 1.0))) {
{
Value e_32223 = ({ const Value t59036[] = {Value(({ double t59037 = (1.0 - (2.0 * num(k_32219))); (t59037 + ((i_32222 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t59036, uint32_t(3)); });
(void)({ const Value t59038 = c2_32216; invoke(t59038, NM(119), SITE(36852), nullptr, uint32_t(0)); });
(void)({ const Value t59039 = c2_32216; ({ const Value t59040[] = {Value(0.0), Value(0.0), add(r4_32217, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t59039, NM(275), SITE(36853), t59040, uint32_t(5)); }); });
(void)({ const Value t59041 = c2_32216; ({ const Value t59042[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_32223)) * num(add(r4_32217, Value(0.7))))), add(r4_32217, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_32223, Value(0.0), 0))}; invoke(t59041, NM(324), SITE(36854), t59042, uint32_t(8)); }); });
(void)({ const Value t59044 = ({ const Value t59043[] = {dark5_32220, Value((1.0 - Jpow((1.0 - num(deep4_32221)), (1.0 / 5.0))))}; call(G.css2_2576, undefined, t59043, uint32_t(2)); }); set(c2_32216, NM(27), t59044, SITE(36855)); t59044; });
(void)({ const Value t59045 = c2_32216; invoke(t59045, NM(204), SITE(36856), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59046 = c2_32216; invoke(t59046, NM(40), SITE(36857), nullptr, uint32_t(0)); });
return undefined;
}
// cornershrine 123592
Value f3871(Value K2_34081, Value P15_34082, double a2_34083, double w_34084, double s2_34085) { Globals& G = *now_; 
Value f3_34086 = ({ const Value t63094[] = {K2_34081}; call(G.near6_3193, undefined, t63094, uint32_t(1)); }); const Value t63095 = K2_34081; needObject(t63095); Value L5_34087 = get(t63095, NM(207), SITE(39163));
(void)({ const Value t63096 = P15_34082; ({ const Value t63097[] = {Value(a2_34083), Value(0.0), Value(w_34084), Value(0.25), ({ const Value t63098[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_34086, undefined, t63098, uint32_t(1)); })}; invoke(t63096, NM(488), SITE(39164), t63097, uint32_t(5)); }); });
(void)({ const Value t63099[] = {K2_34081, P15_34082, Value(((a2_34083 + w_34084) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t63100[] = {Value(s2_34085), Value(1.0)}; call(G.hash_268, undefined, t63100, uint32_t(2)); }))))), TX(2432), ({ const Value t63101[] = {Value(s2_34085), Value(6.0)}; call(G.mod2_3980, undefined, t63101, uint32_t(2)); })}; call(G.grow2_3967, undefined, t63099, uint32_t(6)); });
(void)({ const Value t63102 = P15_34082; ({ const Value t63103[] = {Value((a2_34083 + (w_34084 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t63104[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_34086, undefined, t63104, uint32_t(1)); })}; invoke(t63102, NM(488), SITE(39165), t63103, uint32_t(5)); }); });
(void)({ const Value t63105 = P15_34082; ({ const Value t63106[] = {Value(((a2_34083 + (w_34084 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t63107 = K2_34081; ({ const Value t63108[] = {({ const Value t63109 = K2_34081; ({ const Value t63110[] = {({ const Value t63111 = L5_34087; ({ const Value t63112[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t63111, NM(193), SITE(39166), t63112, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t63113[] = {K2_34081}; call(G.eve3_3926, undefined, t63113, uint32_t(1)); }))))}; invoke(t63109, NM(480), SITE(39167), t63110, uint32_t(3)); }); })}; invoke(t63107, NM(479), SITE(39168), t63108, uint32_t(1)); }); })}; invoke(t63105, NM(488), SITE(39169), t63106, uint32_t(5)); }); });
(void)({ const Value t63114[] = {K2_34081, P15_34082, Value(((a2_34083 + (w_34084 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t63115[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_34086, undefined, t63115, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3935, undefined, t63114, uint32_t(8)); });
(void)({ const Value t63116[] = {K2_34081, P15_34082, Value((a2_34083 + (w_34084 * 0.3))), Value(3.6), G.VERM_3911, made(SHAPE(93), {TX(2433)})}; call(G.torii_3937, undefined, t63116, uint32_t(6)); });
for (Walk t63117(listed({Value(1.2), Value((w_34084 * 0.56))})); t63117.next();) { Value d_34088 = t63117.now();
{
(void)({ const Value t63118 = P15_34082; ({ const Value t63119[] = {Value((num(add(Value(a2_34083), d_34088)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t63120[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_34086, undefined, t63120, uint32_t(1)); })}; invoke(t63118, NM(488), SITE(39170), t63119, uint32_t(5)); }); });
(void)({ const Value t63121 = P15_34082; ({ const Value t63122[] = {listed({listed({Value((num(add(Value(a2_34083), d_34088)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_34083), d_34088)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_34083), d_34088)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_34083), d_34088), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_34083), d_34088), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_34083), d_34088), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_34083), d_34088), Value(0.26)), Value(1.0)})}), ({ const Value t63123[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_34086, undefined, t63123, uint32_t(1)); })}; invoke(t63121, NM(487), SITE(39171), t63122, uint32_t(2)); }); });
}
}
{ double e_34089 = 0.0;
for (; (e_34089 < 5.0); (e_34089 = (e_34089 + 1.0))) {
(void)({ const Value t63125[] = {K2_34081, P15_34082, Value(((a2_34083 + 0.8) + ((e_34089 * (w_34084 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_34089) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3939, undefined, t63125, uint32_t(8)); });
} }
(void)({ const Value t63126 = P15_34082; ({ const Value t63127[] = {listed({listed({listed({Value(a2_34083), Value(0.0)}), listed({Value(a2_34083), Value(1.1)}), listed({Value((a2_34083 + (w_34084 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_34083 + w_34084)), Value(0.0)}), listed({Value((a2_34083 + w_34084)), Value(1.1)})})}), ({ const Value t63128[] = {G.VERM_3911}; call(f3_34086, undefined, t63128, uint32_t(1)); }), Value(1.4)}; invoke(t63126, NM(210), SITE(39172), t63127, uint32_t(3)); }); });
return undefined;
}
// back6 123799
double f3894(double Zf_34166) { 
return Zf_34166;
}
Value w3894(const Call& c) { (void)c; const double Zf_34166 = num(c.fn->held_()[0]); return Value(f3894(Zf_34166)); }
// function 130192
Value w4191(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36347 = c.fn->held_()[0];  Value e_36355 = c[0]; 
return ({ const Value t68267[] = {sc_36347, get(e_36355, NM(1204), SITE(42062))}; call(G.R__4231, undefined, t68267, uint32_t(2)); });
}
// r4 130801
Value f4295(Value e_37231, Value sc_37204, Box* X_37220) { Globals& G = *now_; 
return ({ const Value t69658[] = {get(get(sc_37204, NM(4), SITE(43002)), NM(516), SITE(43003)), add(Value(1860.0), e_37231), Value(Jround((num(X_37220->v) * 4.0)))}; call(G.hash_268, undefined, t69658, uint32_t(3)); });
}
// tone3 132162
Value f4377(Value c2_37863, Value i_37864, double j_37865, double y_37866, Value B14_37827, double sd_37831) { Globals& G = *now_; 
return ({ const Value t70767[] = {c2_37863, Value(({ double t70771 = ({ double t70770 = (1.0 - (num(get(B14_37827, NM(1832), SITE(43716))) / 2.0)); (t70770 + ({ Value t70769 = get(B14_37827, NM(1832), SITE(43717)); (num(t70769) * num(({ const Value t70768[] = {Value(sd_37831), add(Value(1211.0), i_37864), Value(j_37865)}; call(G.hash_268, undefined, t70768, uint32_t(3)); }))); })); }); (t70771 * f4376(y_37866, B14_37827)); }))}; call(G.dim8_4351, undefined, t70767, uint32_t(2)); });
}
// function 132172
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37827 = c.fn->held_()[0]; const Value at19_37833 = c.fn->held_()[1]; const Value wall6_37832 = c.fn->held_()[2]; const double l_37838 = num(c.fn->held_()[3]); const Value r4_37839 = c.fn->held_()[4]; const double am_37844 = num(c.fn->held_()[5]); const double side__37846 = num(c.fn->held_()[6]); const double SPRING_37845 = num(c.fn->held_()[7]); const double sd_37831 = num(c.fn->held_()[8]); const Value L5_37821 = c.fn->held_()[9];  const Value t70776 = listOf(c[0]); Value y02_37874 = element(t70776, 0.0); Value y12_37875 = element(t70776, 1.0); Value i_37876 = c[1]; 

if (less(y02_37874, Value((5.7 + (num(get(B14_37827, NM(1830), SITE(43720))) * 0.5))), 3)) {
{
(void)f4381(l_37838, r4_37839, 0.0, B14_37827, i_37876, at19_37833, y02_37874, y12_37875, wall6_37832, sd_37831, L5_37821);
return undefined;
}
}
(void)f4381(l_37838, Value((am_37844 - side__37846)), 0.0, B14_37827, i_37876, at19_37833, y02_37874, y12_37875, wall6_37832, sd_37831, L5_37821);
(void)f4381((am_37844 + side__37846), r4_37839, 40.0, B14_37827, i_37876, at19_37833, y02_37874, y12_37875, wall6_37832, sd_37831, L5_37821);
if (less(y12_37875, Value(SPRING_37845), 2)) {
return undefined;
}
double m4_37878 = Jmax(12.0, (Jround((((2.0 * side__37846) / num(get(B14_37827, NM(1113), SITE(43721)))) / 2.0)) * 2.0));
{ double k_37889 = 0.0;
for (; (k_37889 < m4_37878); (k_37889 = (k_37889 + 1.0))) {
{
Value a2_37890 = f4382(k_37889, m4_37878, am_37844, side__37846, SPRING_37845, B14_37827); Value b_37891 = f4382((k_37889 + 1.0), m4_37878, am_37844, side__37846, SPRING_37845, B14_37827); Value ya_37892 = ({ const Value t70778[] = {element(a2_37890, 1.0), y02_37874, y12_37875}; call(G.clamp4_264, undefined, t70778, uint32_t(3)); }); Value yb_37893 = ({ const Value t70779[] = {element(b_37891, 1.0), y02_37874, y12_37875}; call(G.clamp4_264, undefined, t70779, uint32_t(3)); });
if ((Jmin(num(ya_37892), num(yb_37893)) >= (num(y12_37875) - 0.001))) {
continue;
}
(void)({ Value t70786 = ({ const Value t70780[] = {element(a2_37890, 0.0), ya_37892}; call(at19_37833, undefined, t70780, uint32_t(2)); }); Value t70787 = ({ const Value t70781[] = {element(b_37891, 0.0), yb_37893}; call(at19_37833, undefined, t70781, uint32_t(2)); }); Value t70788 = ({ const Value t70782[] = {element(b_37891, 0.0), y12_37875}; call(at19_37833, undefined, t70782, uint32_t(2)); }); Value t70789 = ({ const Value t70783[] = {element(a2_37890, 0.0), y12_37875}; call(at19_37833, undefined, t70783, uint32_t(2)); }); f4378(t70786, t70787, t70788, t70789, ({ double t70785 = (60.0 + double(i32(({ double t70784 = k_37889; (t70784 + double(i32(num(i_37876)) & i32(1.0))); })) >> (u32(((m4_37878 > 12.0) ? 0.0 : 1.0)) & 31))); f4377(wall6_37832, i_37876, t70785, (num(add(y02_37874, y12_37875)) / 2.0), B14_37827, sd_37831); }), L5_37821); });
}
} }
return undefined;
}
// pt 132581
Value f4426(Value f3_38315, Value o_38316, double i_38317, double r4_38318, double E2_38313, double y_38311, Value out10_37972) { 
return f4392(f3_38315, add(o_38316, Value((r4_38318 * std::cos((((i_38317 / E2_38313) * 2.0) * M_PI))))), Value((y_38311 + (r4_38318 * std::sin((((i_38317 / E2_38313) * 2.0) * M_PI))))), out10_37972);
}
// function 134935
Value w4476(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value R6_38529 = c.fn->held_()[1]; const Value EARTH3_38582 = c.fn->held_()[2]; const Value out10_38527 = c.fn->held_()[3];  Value i_38675 = c[0]; Value X_38676 = c[1]; Value h4_38677 = c[2]; 
for (Walk t71990(listed({listed({L5_38528, Value(1.0), Value(0.0)}), listed({R6_38529, Value((-1.0)), Value(1.0)})})); t71990.next();) { const Value t71991 = listOf(t71990.now()); Value e_38678 = element(t71991, 0.0); Value g_38679 = element(t71991, 1.0); Value j_38680 = element(t71991, 2.0);
{
double d0_38682 = (f4477(i_38675, j_38680) * num(g_38679)); double d1_38683 = (f4477(add(i_38675, Value(1.0)), j_38680) * num(g_38679));
(void)({ Value t71996 = listed({listed({X_38676, Value(({ Value t71992 = add(e_38678, Value(d0_38682)); (num(t71992) - (0.01 * num(g_38679))); }))}), listed({add(X_38676, Value(1.6)), Value(({ Value t71993 = add(e_38678, Value(d1_38683)); (num(t71993) - (0.01 * num(g_38679))); }))}), listed({add(X_38676, Value(1.6)), ({ Value t71994 = add(e_38678, Value(d1_38683)); add(t71994, Value((0.09 * num(g_38679)))); })}), listed({X_38676, ({ Value t71995 = add(e_38678, Value(d0_38682)); add(t71995, Value((0.07 * num(g_38679)))); })})}); f4464(t71996, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38527); });
(void)({ Value t71999 = listed({listed({X_38676, Value((num(e_38678) - (0.1 * num(g_38679))))}), listed({add(X_38676, Value(1.6)), Value((num(e_38678) - (0.1 * num(g_38679))))}), listed({add(X_38676, Value(1.6)), add(e_38678, Value(d1_38683))}), listed({X_38676, add(e_38678, Value(d0_38682))})}); f4464(t71999, ({ const Value t71997[] = {EARTH3_38582, Value((less(({ const Value t71998[] = {j_38680}; call(h4_38677, undefined, t71998, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4389, undefined, t71997, uint32_t(2)); }), 4.0, undefined, out10_38527); });
}
}
return undefined;
}
// function 137476
Value w4581(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39554 = c.fn->held_()[0];  Value s3_39565 = c[0]; 
return Value(((((((!truthy(get(s3_39565, NM(491), SITE(45199))) && ({ Value t73511 = get(s3_39565, NM(13), SITE(45200)); less(t73511, Value((0.3 * num(get(s3_39565, NM(433), SITE(45201))))), 0); })) && ({ Value t73513 = ({ const Value t73512[] = {get(s3_39565, NM(321), SITE(45202)), get(s3_39565, NM(322), SITE(45203)), get(q2_39554, NM(321), SITE(45204)), get(q2_39554, NM(322), SITE(45205))}; call(G.cross4_4516, undefined, t73512, uint32_t(4)); }); less(t73513, Value((0.92 * num(get(s3_39565, NM(4), SITE(45206))))), 1); })) && ({ Value t73514 = get(q2_39554, NM(369), SITE(45207)); less(t73514, Value((num(get(s3_39565, NM(369), SITE(45208))) - 0.2)), 1); })) && ({ Value t73515 = get(q2_39554, NM(369), SITE(45209)); less(t73515, add(get(s3_39565, NM(369), SITE(45210)), Value(1.6)), 0); })) && ({ Value t73516 = get(q2_39554, NM(321), SITE(45211)); less(t73516, Value((num(get(s3_39565, NM(321), SITE(45212))) - 2.5)), 1); })) && ({ Value t73517 = get(q2_39554, NM(322), SITE(45213)); less(t73517, add(get(s3_39565, NM(322), SITE(45214)), Value(2.5)), 0); })));
}
// function 137667
Value w4595(const Call& c) { (void)c;     Value s2_39640 = c[0]; Value i_39641 = c[1]; 
return i_39641;
}
// function 137885
Value w4616(const Call& c) { (void)c;     Value q2_39714 = c[0]; 
return get(q2_39714, NM(321), SITE(45648));
}
// ring7 137985
Value w4643(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39744 = c.fn->held_()[0]; Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39751 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39752 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39726 = c.fn->held_()[5]; Box* at19_39750 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39848 = c[0]; Value y02_39849 = c[1]; Value y12_39850 = c[2]; Value c2_39851 = c[3]; 
double N8_39852 = 12.0; double x_39853 = (num(({ Value t74185 = get(s2_39744, NM(321), SITE(45886)); add(t74185, get(s2_39744, NM(322), SITE(45887))); })) / 2.0); Value z_39854 = add(B14_39756->v, Value((num(D11_39757->v) / 2.0)));
{ double e_39855 = 0.0;
for (; (e_39855 < N8_39852); (e_39855 = (e_39855 + 1.0))) {
{
double a2_39856 = ((e_39855 / N8_39852) * 6.2832); double b_39857 = (((e_39855 + 1.0) / N8_39852) * 6.2832); Value n3_39859 = f4656(Value(std::sin(((a2_39856 + b_39857) / 2.0))), 0.0, (-std::cos(((a2_39856 + b_39857) / 2.0))), ex_39751, eb_39752);
(void)({ Value t74187 = listed({f4644(a2_39856, y02_39849, x_39853, w_39848, z_39854), f4644(b_39857, y02_39849, x_39853, w_39848, z_39854), f4644(b_39857, y12_39850, x_39853, w_39848, z_39854), f4644(a2_39856, y12_39850, x_39853, w_39848, z_39854)}); f4659(t74187, G.PLAIN6_4537, c2_39851, n3_39859, undefined, undefined, V5_39726, at19_39750); });
}
} }
return undefined;
}
// function 138110
Value w4672(const Call& c) { (void)c;     Value v_40010 = c[0]; 
return element(v_40010, 1.0);
}
// b0 138216
Value f4699(Value q2_40136) { 
return (truthy(get(q2_40136, NM(302), SITE(46142))) ? get(get(q2_40136, NM(302), SITE(46138)), NM(129), SITE(46139)) : get(get(q2_40136, NM(103), SITE(46140)), NM(129), SITE(46141)));
}
// land2 138537
Value f4736(Value x_40389, Value b_40390, Value swim2_40335, Value sc_40330, Value out10_40332, Value X_40355, Value ex_40361, Value eb_40362, Value Z7_40356, Value i_40331, Value sg_40338, double cs2_40347, double sn_40348) { 
if (!equal(swim2_40335, ({ 0.0; undefined; }))) {
return swim2_40335;
}
return ({ const Value t74893 = sc_40330; ({ const Value t74894[] = {out10_40332, ({ Value t74895 = add(X_40355, Value((num(element(ex_40361, 0.0)) * num(x_40389)))); add(t74895, Value((num(element(eb_40362, 0.0)) * num(b_40390)))); }), ({ Value t74896 = add(Z7_40356, Value((num(element(ex_40361, 1.0)) * num(x_40389)))); add(t74896, Value((num(element(eb_40362, 1.0)) * num(b_40390)))); }), ({ Value t74897 = get(i_40331, NM(481), SITE(46458)); add(t74897, Value(f4734(x_40389, b_40390, sg_40338, cs2_40347, sn_40348))); })}; invoke(t74893, NM(175), SITE(46459), t74894, uint32_t(4)); }); });
}
// function 139410
Value w4798(const Call& c) { (void)c;   const Value X_40781 = c.fn->held_()[0]; const double u_40784 = num(c.fn->held_()[1]); const Value d_40782 = c.fn->held_()[2]; const double v_40785 = num(c.fn->held_()[3]);  const Value t75560 = listOf(c[0]); Value x_40788 = element(t75560, 0.0); Value y_40789 = element(t75560, 1.0); Value e_40790 = element(t75560, 2.0); 
return listed({Value(({ Value t75561 = add(X_40781, Value(((num(x_40788) - num(X_40781)) * u_40784))); (num(t75561) - ((num(e_40790) - num(d_40782)) * v_40785)); })), y_40789, ({ Value t75562 = add(d_40782, Value(((num(x_40788) - num(X_40781)) * v_40785))); add(t75562, Value(((num(e_40790) - num(d_40782)) * u_40784))); })});
}
// wire3 140621
Value f4931(Value V5_41644, Value a2_41645, Value b_41646, Value sag_41647, double n3_41648) { Globals& G = *now_; 

{ double e_41654 = 0.0;
for (; (e_41654 < n3_41648); (e_41654 = (e_41654 + 1.0))) {
{
Value p_41655 = f4932((e_41654 / n3_41648), a2_41645, b_41646, sag_41647); Value q2_41656 = f4932(((e_41654 + 1.0) / n3_41648), a2_41645, b_41646, sag_41647);
(void)({ const Value t77169[] = {V5_41644, f4933(p_41655, (-0.26)), f4933(q2_41656, (-0.26)), f4933(q2_41656, 0.26), f4933(p_41655, 0.26), element(G.WIRE_4663, 0.0), Value(0.3), element(G.WIRE_4663, 1.0), Value(0.7)}; call(G.quad_4666, undefined, t77169, uint32_t(9)); });
}
} }
return undefined;
}
// rear 144438
Value w5086(const Call& c) { (void)c;   const Value box11_42511 = c.fn->held_()[0]; const Value glass3_42515 = c.fn->held_()[1]; const double h4_42509 = num(c.fn->held_()[2]); const double W9_42512 = num(c.fn->held_()[3]); const double low9_42516 = num(c.fn->held_()[4]); const Value sec7_42513 = c.fn->held_()[5];  Value P15_42522 = c[0]; 
(void)({ const Value t78283 = P15_42522; ({ const Value t78284[] = {f5081(undefined, sec7_42513)}; invoke(t78283, NM(116), SITE(48667), t78284, uint32_t(1)); }); });
if (!truthy(box11_42511)) {
{
(void)({ const Value t78285 = P15_42522; ({ const Value t78286[] = {glass3_42515, TX(70)}; invoke(t78285, NM(116), SITE(48668), t78286, uint32_t(2)); }); });
}
} else {
(void)({ const Value t78287 = P15_42522; ({ const Value t78288[] = {glue({TX(2725), Value((h4_42509 - 6.0))}), Value(0.8), TX(123), Value(0.7)}; invoke(t78287, NM(117), SITE(48669), t78288, uint32_t(4)); }); });
}
(void)({ const Value t78289 = P15_42522; ({ const Value t78290[] = {TX(60), glue({TX(89), Value((W9_42512 * 0.72)), TX(1), Value((low9_42516 * 0.62)), TX(2726), Value((W9_42512 * 0.2)), TX(2727), Value((low9_42516 * 0.16)), TX(2726), Value(((-W9_42512) * 0.2)), TX(91)})}; invoke(t78289, NM(133), SITE(48670), t78290, uint32_t(2)); }); });
(void)({ const Value t78291 = P15_42522; ({ const Value t78292[] = {glue({TX(89), Value(((-W9_42512) * 0.9)), TX(1), Value((low9_42516 * 0.34)), TX(2726), Value((W9_42512 * 1.8)), TX(2727), Value((low9_42516 * 0.12)), TX(2726), Value(((-W9_42512) * 1.8)), TX(91)}), TX(281)}; invoke(t78291, NM(116), SITE(48671), t78292, uint32_t(2)); }); });
(void)({ const Value t78293 = P15_42522; ({ const Value t78294[] = {Value(0.0), Value((low9_42516 * 0.52)), Value(50.0), Value(11.0)}; invoke(t78293, NM(136), SITE(48672), t78294, uint32_t(4)); }); });
(void)({ const Value t78295 = P15_42522; ({ const Value t78296[] = {glue({TX(89), Value(((-W9_42512) * 0.8)), TX(2728), Value((W9_42512 * 1.6)), TX(2729), Value(((-W9_42512) * 1.6)), TX(91)}), TX(119)}; invoke(t78295, NM(116), SITE(48673), t78296, uint32_t(2)); }); });
return undefined;
}
// function 145248
Value w5244(const Call& c) { (void)c;   const Value A3_43484 = c.fn->held_()[0];  Value v_43493 = c[0]; Value i_43494 = c[1]; 
return Value((num(v_43493) - num(element(element(A3_43484, 0.0), i_43494))));
}
// function 146172
Value w5291(const Call& c) { (void)c;   const Value top3_43671 = c.fn->held_()[0]; const Value c2_43689 = c.fn->held_()[1];  Value i_43690 = c[0]; 
return (less(i_43690, lengthOf(top3_43671, SITE(49667)), 0) ? c2_43689 : lengthOf(top3_43671, SITE(49666)));
}
// y 152174
double f5368(double u_44435, double bow4_44428) { 
return ((-bow4_44428) * (1.0 - ((4.0 * u_44435) * u_44435)));
}
// glyph 155177
double f5390(Value x_44591, Value i_44592, double px3_44593, Value py2_44594, double k_44595, Value dist_44596, Value o_44597) { Globals& G = *now_; if (missing(o_44597)) o_44597 = Value(object()); 
Value a2_44598 = element(G.ART2_708, i_44592); Value q2_44599 = ({ const Value t82008 = get(a2_44598, NM(1993), SITE(50945)); !t82008.none() ? t82008 : get(a2_44598, NM(166), SITE(50946)); }); Value nose2_44600 = add(q2_44599, Value(({ double t82010 = (num(get(a2_44598, NM(166), SITE(50947))) - num(q2_44599)); (t82010 * num(({ const Value t82009 = get(o_44597, NM(381), SITE(50948)); truthy(t82009) ? t82009 : Value(0.0); }))); })));
(void)({ double t82014 = (px3_44593 - (num(nose2_44600) * k_44595)); f2073(x_44591, i_44592, Value(t82014), py2_44594, Value(k_44595), made(SHAPE(793), {({ Value t82012; t82012 = ({ const Value t82013 = get(o_44597, NM(193), SITE(50949)); if (t82013.none()) goto L82011; get(t82013, NM(186), SITE(50950)); }); L82011: t82012; })})); });
(void)({ double t82016 = (px3_44593 - (num(nose2_44600) * k_44595)); f301(x_44591, i_44592, Value(t82016), py2_44594, Value(k_44595), ({ Obj* t82015 = object(2); t82015->put(NM(374), Value((num(dist_44596) / num(get(element(get(a2_44598, NM(236), SITE(50951)), 0.0), NM(61), SITE(50952)))))); copyInto(t82015, o_44597); Value{t82015}; })); });
return (num(lengthOf(a2_44598, SITE(50953))) * k_44595);
}
// listen 156749
Value w5437(const Call& c) { Globals& G = *now_; (void)c;     const Value t82456 = c[0]; needObject(t82456); Value restage2_44810 = get(t82456, NM(2031), SITE(51260)); Value news2_44811 = get(t82456, NM(1339), SITE(51261)); 
if (!truthy(G.N7_5186)) {
return undefined;
}
(void)({ Value t82458 = G.N7_5186; ({ const Value t82457 = Value(function(w5438, "", 0, {restage2_44810}, 2)); set(t82458, NM(2032), t82457, SITE(51262)); t82457; }); });
(void)({ const Value t82459 = news2_44811; set(G.N7_5186, NM(2033), t82459, SITE(51263)); t82459; });
return undefined;
}
// function 162969
Value w5474(const Call& c) { (void)c;   const Value x_45179 = c.fn->held_()[0]; const Value l_45190 = c.fn->held_()[1]; const double W9_45188 = num(c.fn->held_()[2]); const double y_45191 = num(c.fn->held_()[3]);  Value s2_45196 = c[0]; Value n3_45197 = c[1]; 
return ({ const Value t83194 = x_45179; ({ const Value t83195[] = {s2_45196, add(l_45190, Value((W9_45188 / 2.0))), Value(((y_45191 + 15.0) + (num(n3_45197) * 14.0)))}; invoke(t83194, NM(33), SITE(51831), t83195, uint32_t(3)); }); });
}
// course 165295
Value f5504(Value x_45367, Value box11_45368, Value h4_45369, Value world_45370, Value air_45371) { Globals& G = *now_; 
Value c2_45372 = get(h4_45369, NM(1831), SITE(52079)); Value L5_45373 = f5503(h4_45369, world_45370); double n3_45374 = (num(lengthOf(L5_45373, SITE(52080))) - 1.0); Value l_45375 = ({ Value t83488 = get(box11_45368, NM(7), SITE(52081)); add(t83488, Value((truthy(({ const Value t83487 = air_45371; !truthy(t83487) ? t83487 : Value(less(get(box11_45368, NM(4), SITE(52082)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45376 = (num(({ Value t83489 = get(box11_45368, NM(7), SITE(52083)); add(t83489, get(box11_45368, NM(4), SITE(52084))); })) - 16.0); bool slim4_45377 = less(get(box11_45368, NM(140), SITE(52085)), Value(34.0), 0); double base11_45378 = (num(({ Value t83490 = get(box11_45368, NM(8), SITE(52086)); add(t83490, get(box11_45368, NM(140), SITE(52087))); })) - (slim4_45377 ? 7.0 : 16.0)); double lo_45379 = num(({ const Value t83491 = global(NM(14), SITE(52088)); ({ Arr* t83492 = array(1); spread(t83492, L5_45373); const Value t83492r = invoke(t83491, NM(134), SITE(52089), t83492->a, uint32_t(t83492->n)); keep(t83492); t83492r; }); })); double hi_45380 = num(({ const Value t83493 = global(NM(14), SITE(52090)); ({ Arr* t83494 = array(1); spread(t83494, L5_45373); const Value t83494r = invoke(t83493, NM(130), SITE(52091), t83494->a, uint32_t(t83494->n)); keep(t83494); t83494r; }); })); double T6_45381 = Jmax(4.0, (num(get(box11_45368, NM(140), SITE(52092))) - (slim4_45377 ? 18.0 : 39.0))); double span7_45382 = Jmax(40.0, (hi_45380 - lo_45379));
Value me_45387 = ({ const Value t83495[] = {get(h4_45369, NM(81), SITE(52093)), get(c2_45372, NM(103), SITE(52094)), ({ Value t83496 = get(c2_45372, NM(103), SITE(52095)); add(t83496, get(c2_45372, NM(85), SITE(52096))); })}; call(G.clamp29_5455, undefined, t83495, uint32_t(3)); });
(void)({ const Value t83497 = listed({l_45375, Value(((base11_45378 - T6_45381) - 9.0)), Value(r4_45376), Value(base11_45378)}); set(h4_45369, NM(2084), t83497, SITE(52097)); t83497; });
(void)({ const Value t83498 = x_45367; invoke(t83498, NM(35), SITE(52098), nullptr, uint32_t(0)); });
(void)({ const Value t83499 = x_45367; invoke(t83499, NM(119), SITE(52099), nullptr, uint32_t(0)); });
(void)({ Value t83501 = get(c2_45372, NM(103), SITE(52100)); f5508(t83501, ({ Value t83500 = get(c2_45372, NM(103), SITE(52101)); add(t83500, get(c2_45372, NM(85), SITE(52102))); }), c2_45372, n3_45374, x_45367, l_45375, r4_45376, base11_45378, lo_45379, span7_45382, T6_45381, L5_45373); });
(void)({ const Value t83502 = x_45367; ({ const Value t83503[] = {Value(r4_45376), Value(base11_45378)}; invoke(t83502, NM(276), SITE(52103), t83503, uint32_t(2)); }); });
(void)({ const Value t83504 = x_45367; ({ const Value t83505[] = {l_45375, Value(base11_45378)}; invoke(t83504, NM(276), SITE(52104), t83505, uint32_t(2)); }); });
(void)({ const Value t83506 = x_45367; invoke(t83506, NM(277), SITE(52105), nullptr, uint32_t(0)); });
(void)({ const Value t83507 = (truthy(air_45371) ? TX(2924) : TX(2071)); set(x_45367, NM(27), t83507, SITE(52106)); t83507; });
(void)({ const Value t83508 = x_45367; invoke(t83508, NM(204), SITE(52107), nullptr, uint32_t(0)); });
if (truthy(air_45371)) {
{
(void)({ const double t83509 = 4.0; set(x_45367, NM(25), Value(t83509), SITE(52108)); t83509; });
(void)({ const Value t83510[] = {x_45367}; call(G.thin_5473, undefined, t83510, uint32_t(1)); });
}
}
(void)({ const double t83511 = 2.0; set(x_45367, NM(290), Value(t83511), SITE(52109)); t83511; });
(void)({ const Value t83512 = TX(225); set(x_45367, NM(303), t83512, SITE(52110)); t83512; });
(void)({ const Value t83513 = x_45367; invoke(t83513, NM(119), SITE(52111), nullptr, uint32_t(0)); });
(void)({ Value t83515 = get(c2_45372, NM(103), SITE(52112)); f5508(t83515, ({ Value t83514 = get(c2_45372, NM(103), SITE(52113)); add(t83514, get(c2_45372, NM(85), SITE(52114))); }), c2_45372, n3_45374, x_45367, l_45375, r4_45376, base11_45378, lo_45379, span7_45382, T6_45381, L5_45373); });
(void)({ const Value t83516 = (truthy(air_45371) ? TX(2925) : TX(2926)); set(x_45367, NM(289), t83516, SITE(52115)); t83516; });
(void)({ const Value t83517 = x_45367; invoke(t83517, NM(291), SITE(52116), nullptr, uint32_t(0)); });
if (less(me_45387, add(get(c2_45372, NM(103), SITE(52117)), Value(1.0)), 1)) {
{
(void)({ const Value t83518 = x_45367; invoke(t83518, NM(119), SITE(52118), nullptr, uint32_t(0)); });
(void)f5508(get(c2_45372, NM(103), SITE(52119)), me_45387, c2_45372, n3_45374, x_45367, l_45375, r4_45376, base11_45378, lo_45379, span7_45382, T6_45381, L5_45373);
(void)({ const Value t83519 = get(G.C_30, NM(1635), SITE(52120)); set(x_45367, NM(289), t83519, SITE(52121)); t83519; });
(void)({ const Value t83520 = x_45367; invoke(t83520, NM(291), SITE(52122), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83521[] = {x_45367, Value(r4_45376), Value(f5507(({ Value t83522 = get(c2_45372, NM(103), SITE(52123)); add(t83522, get(c2_45372, NM(85), SITE(52124))); }), base11_45378, lo_45379, span7_45382, T6_45381, c2_45372, n3_45374, L5_45373)), Value((slim4_45377 ? 0.8 : 1.0))}; call(G.FLAG_5480, undefined, t83521, uint32_t(4)); });
if (!slim4_45377) {
{
Value grey2_45399 = (truthy(air_45371) ? TX(235) : get(G.C_30, NM(215), SITE(52125)));
(void)({ const Value t83523[] = {x_45367, TX(2927), l_45375, Value((base11_45378 + 13.0)), Value(11.0), grey2_45399, TX(13), Value(600.0)}; call(G.label_60, undefined, t83523, uint32_t(8)); });
(void)({ const Value t83524[] = {x_45367, TX(2910), Value(r4_45376), Value((base11_45378 + 13.0)), Value(11.0), grey2_45399, TX(9), Value(600.0)}; call(G.label_60, undefined, t83524, uint32_t(8)); });
(void)({ const Value t83526 = ({ const Value t83525[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83525, uint32_t(2)); }); set(x_45367, NM(26), t83526, SITE(52126)); t83526; });
const Value t83529 = listOf(({ const Value t83527 = listed({TX(2927), TX(2910), get(c2_45372, NM(91), SITE(52127))}); ({ const Value t83528[] = {Value(function(w5509, "", 1, {x_45367}, 2))}; invoke(t83527, NM(16), SITE(52128), t83528, uint32_t(1)); }); })); Value a2_45400 = element(t83529, 0.0); Value b_45401 = element(t83529, 1.0); Value m3_45402 = element(t83529, 2.0);
if (({ Value t83530 = add(add(m3_45402, Value((2.0 * Jmax(num(a2_45400), num(b_45401))))), Value(16.0)); less(t83530, Value((r4_45376 - num(l_45375))), 0); })) {
(void)({ const Value t83531[] = {x_45367, get(c2_45372, NM(91), SITE(52129)), Value((num(add(l_45375, Value(r4_45376))) / 2.0)), Value((base11_45378 + 13.0)), Value(11.0), grey2_45399, TX(11), Value(600.0)}; call(G.label_60, undefined, t83531, uint32_t(8)); });
}
}
}
Value F_2_45388 = ({ const Value t83534 = ({ Arr* t83532 = array(1); spread(t83532, ({ const Value t83533 = get(get(h4_45369, NM(219), SITE(52130)), NM(1567), SITE(52131)); truthy(t83533) ? t83533 : Value(array()); })); Value{t83532}; }); ({ const Value t83535[] = {Value(function(w5510, "", 2, {}, 2))}; invoke(t83534, NM(78), SITE(52132), t83535, uint32_t(1)); }); });
for (Walk t83536(F_2_45388); t83536.next();) { Value q2_45406 = t83536.now();
{
Value px3_45407 = f5505((truthy(get(q2_45406, NM(1072), SITE(52135))) ? get(h4_45369, NM(81), SITE(52133)) : get(q2_45406, NM(103), SITE(52134))), l_45375, c2_45372, r4_45376); double py2_45408 = f5507((truthy(get(q2_45406, NM(1072), SITE(52138))) ? get(h4_45369, NM(81), SITE(52136)) : get(q2_45406, NM(103), SITE(52137))), base11_45378, lo_45379, span7_45382, T6_45381, c2_45372, n3_45374, L5_45373);
if (truthy(get(q2_45406, NM(1072), SITE(52139)))) {
{
(void)({ const Value t83537 = get(G.C_30, NM(1635), SITE(52140)); set(x_45367, NM(27), t83537, SITE(52141)); t83537; });
(void)({ const Value t83538 = TX(2928); set(x_45367, NM(289), t83538, SITE(52142)); t83538; });
(void)({ const double t83539 = 1.0; set(x_45367, NM(290), Value(t83539), SITE(52143)); t83539; });
(void)({ const Value t83540 = x_45367; invoke(t83540, NM(119), SITE(52144), nullptr, uint32_t(0)); });
(void)({ const Value t83541 = x_45367; ({ const Value t83542[] = {px3_45407, Value((py2_45408 - 2.0))}; invoke(t83541, NM(326), SITE(52145), t83542, uint32_t(2)); }); });
(void)({ const Value t83543 = x_45367; ({ const Value t83544[] = {Value((num(px3_45407) - 5.5)), Value((py2_45408 - 11.0))}; invoke(t83543, NM(276), SITE(52146), t83544, uint32_t(2)); }); });
(void)({ const Value t83545 = x_45367; ({ const Value t83546[] = {add(px3_45407, Value(5.5)), Value((py2_45408 - 11.0))}; invoke(t83545, NM(276), SITE(52147), t83546, uint32_t(2)); }); });
(void)({ const Value t83547 = x_45367; invoke(t83547, NM(277), SITE(52148), nullptr, uint32_t(0)); });
(void)({ const Value t83548 = x_45367; invoke(t83548, NM(204), SITE(52149), nullptr, uint32_t(0)); });
(void)({ const Value t83549 = x_45367; invoke(t83549, NM(291), SITE(52150), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83550 = x_45367; invoke(t83550, NM(119), SITE(52151), nullptr, uint32_t(0)); });
(void)({ const Value t83551 = x_45367; ({ const Value t83552[] = {px3_45407, Value(py2_45408), Value(3.6), Value(0.0), Value(G.TAU68_5456)}; invoke(t83551, NM(275), SITE(52152), t83552, uint32_t(5)); }); });
(void)({ const Value t83553 = (truthy(get(q2_45406, NM(143), SITE(52153))) ? TX(2929) : TX(309)); set(x_45367, NM(27), t83553, SITE(52154)); t83553; });
(void)({ const Value t83554 = x_45367; invoke(t83554, NM(204), SITE(52155), nullptr, uint32_t(0)); });
(void)({ const Value t83555 = TX(2928); set(x_45367, NM(289), t83555, SITE(52156)); t83555; });
(void)({ const double t83556 = 1.2; set(x_45367, NM(290), Value(t83556), SITE(52157)); t83556; });
(void)({ const Value t83557 = x_45367; invoke(t83557, NM(291), SITE(52158), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83558 = x_45367; invoke(t83558, NM(40), SITE(52159), nullptr, uint32_t(0)); });
return undefined;
}
// builder 171460
Value f5549(Value K2_45636) { Globals& G = *now_; 
Box* HANDS3_45638 = box();
Box* FAULTS2_45639 = box();
Box* GEAR2_45640 = box();
Box* RIVALS2_45641 = box();
Box* note2_45642 = box();
Box* pay3_45643 = box();
Box* cash3_45644 = box();
Box* known5_45647 = box();
Box* stamp3_45649 = box();
Box* own9_45650 = box();
Box* ready7_45651 = box();
Box* between6_45653 = box();
Box* pick7_45654 = box();
Box* die2_45655 = box();
Box* ch2_45656 = box();
Box* go4_45657 = box();
Box* cond2_45658 = box();
Box* carName2_45659 = box();
Box* ours3_45660 = box();
Box* the2_45661 = box();
Box* a2_45663 = box();
Box* makeCar2_45664 = box();
Box* he2_45665 = box();
Box* his2_45666 = box();
Box* cap5_45667 = box();
Box* low9_45668 = box();
Box* money2_45669 = box();
Box* round53_45670 = box();
Box* clamp66_45671 = box();
Box* sec7_45672 = box();
Box* par_45673 = box();
Box* needs2_45674 = box();
Box* worth3_45676 = box();
Box* canHave2_45677 = box();
Box* show4_45678 = box();
Box* sponsorOffers2_45679 = box();
Box* OWNED2_45696 = box();
Box* bodily_45697 = box();
Box* fell_45705 = box();
Value did_45700 = Value(function(w5554, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0), Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(the2_45661), 0), Value(reinterpret_cast<uint64_t>(canHave2_45677), 0), Value(reinterpret_cast<uint64_t>(bodily_45697), 0), Value(reinterpret_cast<uint64_t>(known5_45647), 0), Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45679), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45696), 0)}, 0));
fell_45705->v = Value(function(w5563, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0)}, 0));
Value answer3_45710 = Value(function(w5568, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(a2_45663), 0), Value(reinterpret_cast<uint64_t>(own9_45650), 0), Value(reinterpret_cast<uint64_t>(cash3_45644), 0), Value(reinterpret_cast<uint64_t>(pay3_45643), 0), Value(reinterpret_cast<uint64_t>(worth3_45676), 0), Value(reinterpret_cast<uint64_t>(bodily_45697), 0), Value(reinterpret_cast<uint64_t>(show4_45678), 0), Value(reinterpret_cast<uint64_t>(money2_45669), 0), Value(reinterpret_cast<uint64_t>(between6_45653), 0), Value(reinterpret_cast<uint64_t>(known5_45647), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45696), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45664), 0), Value(reinterpret_cast<uint64_t>(pick7_45654), 0), Value(reinterpret_cast<uint64_t>(carName2_45659), 0), Value(reinterpret_cast<uint64_t>(low9_45668), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 0));
Value week2_45711 = Value(function(w5570, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(die2_45655), 0), Value(reinterpret_cast<uint64_t>(own9_45650), 0), Value(reinterpret_cast<uint64_t>(fell_45705), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_45641), 0), Value(reinterpret_cast<uint64_t>(he2_45665), 0), Value(reinterpret_cast<uint64_t>(his2_45666), 0), Value(reinterpret_cast<uint64_t>(a2_45663), 0)}, 0));
Value door5_45717 = Value(function(w5576, "door5", 2, {Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(die2_45655), 0)}, 0));
Value page4_45718 = Value(function(w5581, "page4", 2, {Value(reinterpret_cast<uint64_t>(own9_45650), 0), K2_45636, Value(reinterpret_cast<uint64_t>(ours3_45660), 0), Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(sec7_45672), 0), Value(reinterpret_cast<uint64_t>(par_45673), 0), Value(reinterpret_cast<uint64_t>(ch2_45656), 0), Value(reinterpret_cast<uint64_t>(go4_45657), 0), Value(reinterpret_cast<uint64_t>(money2_45669), 0), Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(low9_45668), 0), Value(reinterpret_cast<uint64_t>(HANDS3_45638), 0), Value(reinterpret_cast<uint64_t>(ready7_45651), 0), Value(reinterpret_cast<uint64_t>(cond2_45658), 0), Value(reinterpret_cast<uint64_t>(round53_45670), 0), Value(reinterpret_cast<uint64_t>(clamp66_45671), 0), Value(reinterpret_cast<uint64_t>(needs2_45674), 0), Value(reinterpret_cast<uint64_t>(GEAR2_45640), 0), Value(reinterpret_cast<uint64_t>(die2_45655), 0)}, 0));
Value wonder_45722 = Value(function(w5597, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(ours3_45660), 0), K2_45636, Value(reinterpret_cast<uint64_t>(ch2_45656), 0)}, 0));
const Value t84076 = K2_45636; needObject(t84076); Value CARS7_45637 = get(t84076, NM(2106), SITE(52593)); HANDS3_45638->v = get(t84076, NM(2107), SITE(52594)); FAULTS2_45639->v = get(t84076, NM(2108), SITE(52595)); GEAR2_45640->v = get(t84076, NM(2109), SITE(52596)); RIVALS2_45641->v = get(t84076, NM(2110), SITE(52597)); note2_45642->v = get(t84076, NM(717), SITE(52598)); pay3_45643->v = get(t84076, NM(1085), SITE(52599)); cash3_45644->v = get(t84076, NM(946), SITE(52600)); Value evening3_45645 = get(t84076, NM(2111), SITE(52601)); Value need3_45646 = get(t84076, NM(1328), SITE(52602)); known5_45647->v = get(t84076, NM(833), SITE(52603)); Value learn3_45648 = get(t84076, NM(2112), SITE(52604)); stamp3_45649->v = get(t84076, NM(1463), SITE(52605)); own9_45650->v = get(t84076, NM(459), SITE(52606)); ready7_45651->v = get(t84076, NM(2113), SITE(52607)); Value hit3_45652 = get(t84076, NM(1080), SITE(52608)); between6_45653->v = get(t84076, NM(1500), SITE(52609)); pick7_45654->v = get(t84076, NM(1137), SITE(52610)); die2_45655->v = get(t84076, NM(2114), SITE(52611)); ch2_45656->v = get(t84076, NM(1261), SITE(52612)); go4_45657->v = get(t84076, NM(1136), SITE(52613)); cond2_45658->v = get(t84076, NM(2115), SITE(52614)); carName2_45659->v = get(t84076, NM(2116), SITE(52615)); ours3_45660->v = get(t84076, NM(783), SITE(52616)); the2_45661->v = get(t84076, NM(2117), SITE(52617)); Value The2_45662 = get(t84076, NM(2118), SITE(52618)); a2_45663->v = get(t84076, NM(60), SITE(52619)); makeCar2_45664->v = get(t84076, NM(2119), SITE(52620)); he2_45665->v = get(t84076, NM(1012), SITE(52621)); his2_45666->v = get(t84076, NM(2120), SITE(52622)); cap5_45667->v = get(t84076, NM(440), SITE(52623)); low9_45668->v = get(t84076, NM(433), SITE(52624)); money2_45669->v = get(t84076, NM(2121), SITE(52625)); round53_45670->v = get(t84076, NM(2122), SITE(52626)); clamp66_45671->v = get(t84076, NM(1610), SITE(52627)); sec7_45672->v = get(t84076, NM(141), SITE(52628)); par_45673->v = get(t84076, NM(2022), SITE(52629)); needs2_45674->v = get(t84076, NM(2123), SITE(52630)); Value free4_45675 = get(t84076, NM(710), SITE(52631)); worth3_45676->v = get(t84076, NM(2124), SITE(52632)); canHave2_45677->v = get(t84076, NM(2125), SITE(52633)); show4_45678->v = get(t84076, NM(233), SITE(52634)); sponsorOffers2_45679->v = get(t84076, NM(2126), SITE(52635));





OWNED2_45696->v = listed({TX(3005), TX(1566), TX(2876), TX(3006), TX(3007), TX(627), TX(2558), TX(165), TX(3008), TX(2576), TX(3009), TX(3010), TX(3011), TX(3012), TX(3013), TX(3014), TX(3015), TX(3016)}); bodily_45697->v = Value(function(w5619, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2));



Value A3_45703 = made(SHAPE(830), {Value(function(w5625, "rumour", 2, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, evening3_45645, Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(the2_45661), 0)}, 0)), Value(function(w5627, "engine", 4, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, Value(reinterpret_cast<uint64_t>(ready7_45651), 0), evening3_45645, Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0), Value(reinterpret_cast<uint64_t>(show4_45678), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(the2_45661), 0), Value(reinterpret_cast<uint64_t>(cash3_45644), 0), Value(reinterpret_cast<uint64_t>(pay3_45643), 0), Value(reinterpret_cast<uint64_t>(between6_45653), 0), Value(reinterpret_cast<uint64_t>(canHave2_45677), 0), hit3_45652, Value(reinterpret_cast<uint64_t>(pick7_45654), 0), Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(money2_45669), 0), Value(reinterpret_cast<uint64_t>(stamp3_45649), 0)}, 0)), Value(function(w5632, "begin", 3, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, Value(reinterpret_cast<uint64_t>(ready7_45651), 0), Value(reinterpret_cast<uint64_t>(cash3_45644), 0), Value(reinterpret_cast<uint64_t>(pay3_45643), 0), K2_45636, Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(bodily_45697), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45696), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 0)), Value(function(w5638, "step", 4, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(cash3_45644), 0), Value(reinterpret_cast<uint64_t>(pay3_45643), 0), K2_45636, Value(reinterpret_cast<uint64_t>(note2_45642), 0), The2_45662, hit3_45652, did_45700, Value(reinterpret_cast<uint64_t>(HANDS3_45638), 0), Value(reinterpret_cast<uint64_t>(show4_45678), 0), Value(reinterpret_cast<uint64_t>(clamp66_45671), 0), Value(reinterpret_cast<uint64_t>(round53_45670), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0), Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(the2_45661), 0), Value(reinterpret_cast<uint64_t>(canHave2_45677), 0), Value(reinterpret_cast<uint64_t>(bodily_45697), 0), Value(reinterpret_cast<uint64_t>(known5_45647), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45679), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45696), 0)}, 0)), Value(function(w5639, "rest", 2, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(cash3_45644), 0), Value(reinterpret_cast<uint64_t>(pay3_45643), 0), did_45700, hit3_45652, Value(reinterpret_cast<uint64_t>(HANDS3_45638), 0), Value(reinterpret_cast<uint64_t>(show4_45678), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(carName2_45659), 0), Value(reinterpret_cast<uint64_t>(money2_45669), 0), Value(reinterpret_cast<uint64_t>(round53_45670), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0), Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(the2_45661), 0), Value(reinterpret_cast<uint64_t>(canHave2_45677), 0), Value(reinterpret_cast<uint64_t>(bodily_45697), 0), Value(reinterpret_cast<uint64_t>(known5_45647), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_45679), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45696), 0)}, 0)), Value(function(w5642, "unswap", 2, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(cash3_45644), 0), Value(reinterpret_cast<uint64_t>(pay3_45643), 0), K2_45636}, 0)), Value(function(w5644, "sellengine", 2, {free4_45675, need3_45646, Value(reinterpret_cast<uint64_t>(pay3_45643), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(money2_45669), 0), Value(reinterpret_cast<uint64_t>(round53_45670), 0)}, 0)), Value(function(w5647, "dream", 3, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(between6_45653), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(die2_45655), 0)}, 0)), Value(function(w5648, "idle", 2, {free4_45675, Value(reinterpret_cast<uint64_t>(own9_45650), 0), need3_45646, Value(reinterpret_cast<uint64_t>(ready7_45651), 0), Value(reinterpret_cast<uint64_t>(fell_45705), 0), Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0)}, 0))});

Value SITS5_45708 = made(SHAPE(831), {made(SHAPE(832), {Value(2.0), Value(function(w5653, "ok", 0, {}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5654, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45650), 0), Value(reinterpret_cast<uint64_t>(stamp3_45649), 0)}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5655, "ok", 1, {Value(reinterpret_cast<uint64_t>(own9_45650), 0), Value(reinterpret_cast<uint64_t>(stamp3_45649), 0)}, 2))}), made(SHAPE(832), {Value(2.0), Value(function(w5656, "ok", 0, {}, 2))})});

Value late3_45712 = Value(function(w5658, "late3", 1, {answer3_45710, Value(reinterpret_cast<uint64_t>(stamp3_45649), 0), Value(reinterpret_cast<uint64_t>(note2_45642), 0), Value(reinterpret_cast<uint64_t>(a2_45663), 0), Value(reinterpret_cast<uint64_t>(own9_45650), 0), Value(reinterpret_cast<uint64_t>(cash3_45644), 0), Value(reinterpret_cast<uint64_t>(pay3_45643), 0), Value(reinterpret_cast<uint64_t>(worth3_45676), 0), Value(reinterpret_cast<uint64_t>(bodily_45697), 0), Value(reinterpret_cast<uint64_t>(show4_45678), 0), Value(reinterpret_cast<uint64_t>(money2_45669), 0), Value(reinterpret_cast<uint64_t>(between6_45653), 0), Value(reinterpret_cast<uint64_t>(known5_45647), 0), Value(reinterpret_cast<uint64_t>(OWNED2_45696), 0), Value(reinterpret_cast<uint64_t>(makeCar2_45664), 0), Value(reinterpret_cast<uint64_t>(pick7_45654), 0), Value(reinterpret_cast<uint64_t>(carName2_45659), 0), Value(reinterpret_cast<uint64_t>(low9_45668), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45639), 0)}, 2));
Value seen4_45713 = Value(function(w5659, "seen4", 2, {Value(reinterpret_cast<uint64_t>(cond2_45658), 0)}, 2));


Value shelfGroup_45723 = Value(function(w5665, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap5_45667), 0), Value(reinterpret_cast<uint64_t>(ch2_45656), 0), Value(reinterpret_cast<uint64_t>(cond2_45658), 0), Value(reinterpret_cast<uint64_t>(round53_45670), 0)}, 2));
return made(SHAPE(833), {A3_45703, SITS5_45708, week2_45711, late3_45712, answer3_45710, did_45700, fell_45705->v, seen4_45713, door5_45717, page4_45718, wonder_45722, shelfGroup_45723, Value(function(w5670, "price", 1, {}, 2)), Value(function(w5671, "stepOf", 1, {}, 2)), G.kitOf_132, G.doomOf_133, G.bodyOf_127, G.engineOf_128});
}
// other2 171467
Value f5608(Value b_45897) { Globals& G = *now_; 
return ({ const Value t84591 = get(b_45897, NM(400), SITE(53230)); !truthy(t84591) ? t84591 : Value(!!truthy(({ Value t84586; t84586 = get(({ const Value t84590 = ({ const Value t84588 = get(({ Value t84587 = G.KITS_130; element(t84587, get(b_45897, NM(152), SITE(53231))); }), NM(880), SITE(53232)); ({ const Value t84589[] = {Value(function(w5609, "", 1, {}, 2))}; invoke(t84588, NM(208), SITE(53233), t84589, uint32_t(1)); }); }); if (t84590.none()) goto L84585; get(t84590, NM(400), SITE(53234)); }), NM(2200), SITE(53235)); L84585: t84586; }))); });
}
// function 173150
Value w5734(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46286 = c[0]; 
return ({ const Value t85423 = G.COURSES_5311; ({ const Value t85424[] = {Value(function(w5735, "", 1, {l2_46286}, 2))}; invoke(t85423, NM(73), SITE(54030), t85424, uint32_t(1)); }); });
}
// function 173901
Value w5801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46528 = c.fn->held_()[0];  Value id2_46539 = c[0]; 
return Value(({ Value t86218 = get(element(get(s2_46528, NM(2181), SITE(54706)), id2_46539), NM(143), SITE(54707)); less(t86218, ({ const Value t86217[] = {s2_46528}; call(G.stamp2_5852, undefined, t86217, uint32_t(1)); }), 2); }));
}
// function 174102
Value w5830(const Call& c) { (void)c;     Value l_46638 = c[0]; 
return get(l_46638, NM(123), SITE(55052));
}
// function 175474
Value w5900(const Call& c) { (void)c;   const Value e_46853 = c.fn->held_()[0];  Value k3_46862 = c[0]; 
return Value(({ Value t87438 = ({ Value t87437 = get(e_46853, NM(2348), SITE(55839)); element(t87437, double(i32(num(k3_46862)) ^ i32(1.0))); }); !equal(t87438, get(e_46853, NM(2347), SITE(55840))); }));
}
// function 176330
Value w6004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47204 = c.fn->held_()[0];  Value c2_47208 = c[0]; 
return ({ const Value t88997[] = {s2_47204, c2_47208}; call(G.ready6_5850, undefined, t88997, uint32_t(2)); });
}
// still7 177330
Value f6037(Value x_47386, Value V5_47387, Value P15_47388, Value s2_47389) { Globals& G = *now_; 
const Value t89414 = V5_47387; needObject(t89414); Value k_47390 = get(t89414, NM(152), SITE(57741)); Value X_47391 = get(t89414, NM(481), SITE(57742)); Value g_47392 = get(t89414, NM(8), SITE(57743)); Value w_47393 = get(t89414, NM(4), SITE(57744)); Value h4_47394 = get(t89414, NM(140), SITE(57745)); Value B14_47395 = get(V5_47387, NM(456), SITE(57746)); Value p_47396 = ({ const Value t89415[] = {x_47386, k_47390}; construct(G.Pen2_2427, t89415, uint32_t(2)); }); Value R6_47397 = ({ const Value t89416[] = {Value(11.0)}; call(G.rng2_6033, undefined, t89416, uint32_t(1)); }); double top3_47398 = ({ double t89417 = (num(g_47392) - (0.42 * num(k_47390))); (t89417 - (G.HIGH7_6031 * num(k_47390))); }); double y02_47399 = Jmax(0.0, top3_47398);
Value G23_47400 = undefined;
(void)({ const Value t89418 = TX(4114); set(x_47386, NM(27), t89418, SITE(57747)); t89418; });
(void)({ const Value t89419 = x_47386; ({ const Value t89420[] = {Value(0.0), Value(0.0), w_47393, B14_47395}; invoke(t89419, NM(46), SITE(57748), t89420, uint32_t(4)); }); });
double bh_47401 = (0.075 * num(k_47390)); double bw_47402 = (0.25 * num(k_47390)); double rows6_47403 = std::ceil(((num(B14_47395) - y02_47399) / bh_47401));
{ double r4_47406 = 0.0;
for (; (r4_47406 < rows6_47403); (r4_47406 = (r4_47406 + 1.0))) {
{ double q2_47407 = (-1.0);
for (; ({ double t89423 = (q2_47407 * bw_47402); less(Value(t89423), add(w_47393, Value(bw_47402)), 0); }); (q2_47407 = (q2_47407 + 1.0))) {
{
double a2_47408 = ({ double t89424 = (q2_47407 * bw_47402); (t89424 + (truthy(double(i32(r4_47406) & i32(1.0))) ? (bw_47402 / 2.0) : 0.0)); }); double b_47409 = (num(B14_47395) - ((r4_47406 + 1.0) * bh_47401)); Value u_47410 = call(R6_47397, undefined, nullptr, uint32_t(0)); bool low9_47411 = ((r4_47406 * 0.075) < 1.24);
(void)({ const Value t89425 = (low9_47411 ? glue({TX(470), Value(double(i32((52.0 + (num(u_47410) * 15.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47410) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((64.0 + (num(u_47410) * 12.0))) | i32(0.0))), TX(22)}) : glue({TX(470), Value(double(i32((104.0 + (num(u_47410) * 34.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(u_47410) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((54.0 + (num(u_47410) * 16.0))) | i32(0.0))), TX(22)})); set(x_47386, NM(27), t89425, SITE(57749)); t89425; });
(void)({ const Value t89426 = x_47386; ({ const Value t89427[] = {Value((a2_47408 + 0.5)), Value((b_47409 + 0.5)), Value((bw_47402 - 1.0)), Value((bh_47401 - 1.0))}; invoke(t89426, NM(46), SITE(57750), t89427, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89428 = TX(4115); set(x_47386, NM(27), t89428, SITE(57751)); t89428; });
(void)({ const Value t89429 = x_47386; ({ const Value t89430[] = {Value(0.0), Value((num(B14_47395) - (1.24 * num(k_47390)))), w_47393, Value(Jmax(1.0, (0.012 * num(k_47390))))}; invoke(t89429, NM(46), SITE(57752), t89430, uint32_t(4)); }); });
(void)(G23_47400 = ({ const Value t89431 = x_47386; ({ const Value t89432[] = {Value(0.0), Value(y02_47399), Value(0.0), B14_47395}; invoke(t89431, NM(301), SITE(57753), t89432, uint32_t(4)); }); }));
(void)({ const Value t89433 = G23_47400; ({ const Value t89434[] = {Value(0.0), TX(4116)}; invoke(t89433, NM(45), SITE(57754), t89434, uint32_t(2)); }); });
(void)({ const Value t89435 = G23_47400; ({ const Value t89436[] = {Value(0.35), TX(4117)}; invoke(t89435, NM(45), SITE(57755), t89436, uint32_t(2)); }); });
(void)({ const Value t89437 = G23_47400; ({ const Value t89438[] = {Value(0.8), TX(4118)}; invoke(t89437, NM(45), SITE(57756), t89438, uint32_t(2)); }); });
(void)({ const Value t89439 = G23_47400; ({ const Value t89440[] = {Value(1.0), TX(4119)}; invoke(t89439, NM(45), SITE(57757), t89440, uint32_t(2)); }); });
(void)({ const Value t89441 = G23_47400; set(x_47386, NM(27), t89441, SITE(57758)); t89441; });
(void)({ const Value t89442 = x_47386; ({ const Value t89443[] = {Value(0.0), Value(y02_47399), w_47393, Value((num(B14_47395) - y02_47399))}; invoke(t89442, NM(46), SITE(57759), t89443, uint32_t(4)); }); });
{ double n3_47412 = 0.0;
for (; (n3_47412 < 7.0); (n3_47412 = (n3_47412 + 1.0))) {
{
double a2_47413 = (num(call(R6_47397, undefined, nullptr, uint32_t(0))) * num(w_47393)); double z_47414 = ((0.04 + (num(call(R6_47397, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_47390));
(void)(G23_47400 = ({ const Value t89445 = x_47386; ({ const Value t89446[] = {Value(0.0), Value(y02_47399), Value(0.0), Value((y02_47399 + (num(add(Value(1.0), call(R6_47397, undefined, nullptr, uint32_t(0)))) * num(k_47390))))}; invoke(t89445, NM(301), SITE(57760), t89446, uint32_t(4)); }); }));
(void)({ const Value t89447 = G23_47400; ({ const Value t89448[] = {Value(0.0), TX(4120)}; invoke(t89447, NM(45), SITE(57761), t89448, uint32_t(2)); }); });
(void)({ const Value t89449 = G23_47400; ({ const Value t89450[] = {Value(1.0), TX(4121)}; invoke(t89449, NM(45), SITE(57762), t89450, uint32_t(2)); }); });
(void)({ const Value t89451 = G23_47400; set(x_47386, NM(27), t89451, SITE(57763)); t89451; });
(void)({ const Value t89452 = x_47386; ({ const Value t89453[] = {Value(a2_47413), Value(y02_47399), Value(z_47414), Value((2.2 * num(k_47390)))}; invoke(t89452, NM(46), SITE(57764), t89453, uint32_t(4)); }); });
}
} }
if ((top3_47398 > 0.0)) {
{
(void)({ const Value t89454 = TX(4122); set(x_47386, NM(27), t89454, SITE(57765)); t89454; });
(void)({ const Value t89455 = x_47386; ({ const Value t89456[] = {Value(0.0), Value(0.0), w_47393, Value(top3_47398)}; invoke(t89455, NM(46), SITE(57766), t89456, uint32_t(4)); }); });
(void)({ const Value t89457 = p_47396; ({ const Value t89458[] = {Value(0.0), Value(top3_47398), Value(function(w6038, "", 1, {w_47393, k_47390, Value(top3_47398), X_47391, P15_47388}, 2))}; invoke(t89457, NM(81), SITE(57767), t89458, uint32_t(3)); }); });
if ((top3_47398 > (0.5 * num(k_47390)))) {
{
(void)({ const Value t89459 = p_47396; ({ const Value t89460[] = {({ const Value t89461[] = {Value((num(get(P15_47388, NM(186), SITE(57768))) - 1.7))}; call(X_47391, undefined, t89461, uint32_t(1)); }), Value((top3_47398 - (0.1 * num(k_47390)))), Value(function(w6039, "", 1, {}, 2))}; invoke(t89459, NM(81), SITE(57769), t89460, uint32_t(3)); }); });
(void)({ const Value t89462 = p_47396; ({ const Value t89463[] = {({ const Value t89464[] = {add(get(P15_47388, NM(186), SITE(57770)), Value(0.7))}; call(X_47391, undefined, t89464, uint32_t(1)); }), Value((top3_47398 - (0.1 * num(k_47390)))), Value(function(w6040, "", 1, {}, 2))}; invoke(t89462, NM(81), SITE(57771), t89463, uint32_t(3)); }); });
}
}
}
}
(void)(G23_47400 = ({ const Value t89465 = x_47386; ({ const Value t89466[] = {Value(0.0), B14_47395, Value(0.0), g_47392}; invoke(t89465, NM(301), SITE(57772), t89466, uint32_t(4)); }); }));
(void)({ const Value t89467 = G23_47400; ({ const Value t89468[] = {Value(0.0), TX(4123)}; invoke(t89467, NM(45), SITE(57773), t89468, uint32_t(2)); }); });
(void)({ const Value t89469 = G23_47400; ({ const Value t89470[] = {Value(1.0), TX(4124)}; invoke(t89469, NM(45), SITE(57774), t89470, uint32_t(2)); }); });
(void)({ const Value t89471 = G23_47400; set(x_47386, NM(27), t89471, SITE(57775)); t89471; });
(void)({ const Value t89472 = x_47386; ({ const Value t89473[] = {Value(0.0), B14_47395, w_47393, Value((num(g_47392) - num(B14_47395)))}; invoke(t89472, NM(46), SITE(57776), t89473, uint32_t(4)); }); });
for (Walk t89474(listed({listed({add(get(P15_47388, NM(186), SITE(57777)), Value(0.7)), Value(0.34)}), listed({add(get(P15_47388, NM(117), SITE(57778)), Value(0.3)), Value(0.2)}), listed({add(get(P15_47388, NM(61), SITE(57779)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P15_47388, NM(186), SITE(57780))) - 1.3)), Value(0.18)})})); t89474.next();) { const Value t89475 = listOf(t89474.now()); Value a2_47422 = element(t89475, 0.0); Value r4_47423 = element(t89475, 1.0);
{
(void)({ const Value t89476 = TX(4125); set(x_47386, NM(27), t89476, SITE(57781)); t89476; });
(void)({ const Value t89477 = x_47386; invoke(t89477, NM(119), SITE(57782), nullptr, uint32_t(0)); });
(void)({ const Value t89478 = x_47386; ({ const Value t89479[] = {({ const Value t89480[] = {a2_47422}; call(X_47391, undefined, t89480, uint32_t(1)); }), Value((num(g_47392) - (0.17 * num(k_47390)))), Value((num(r4_47423) * num(k_47390))), Value((0.055 * num(k_47390))), Value(0.0), Value(0.0), G.TAU70_6025}; invoke(t89478, NM(324), SITE(57783), t89479, uint32_t(7)); }); });
(void)({ const Value t89481 = x_47386; ({ const Value t89482[] = {({ Value t89484 = ({ const Value t89483[] = {a2_47422}; call(X_47391, undefined, t89483, uint32_t(1)); }); add(t89484, Value(((num(r4_47423) * 0.7) * num(k_47390)))); }), Value((num(g_47392) - (0.13 * num(k_47390)))), Value(((num(r4_47423) * 0.5) * num(k_47390))), Value((0.035 * num(k_47390))), Value(0.0), Value(0.0), G.TAU70_6025}; invoke(t89481, NM(324), SITE(57784), t89482, uint32_t(7)); }); });
(void)({ const Value t89485 = x_47386; invoke(t89485, NM(204), SITE(57785), nullptr, uint32_t(0)); });
(void)({ const Value t89486 = TX(4126); set(x_47386, NM(289), t89486, SITE(57786)); t89486; });
(void)({ const double t89487 = 1.0; set(x_47386, NM(290), Value(t89487), SITE(57787)); t89487; });
(void)({ const Value t89488 = x_47386; invoke(t89488, NM(119), SITE(57788), nullptr, uint32_t(0)); });
(void)({ const Value t89489 = x_47386; ({ const Value t89490[] = {Value(({ Value t89492 = ({ const Value t89491[] = {a2_47422}; call(X_47391, undefined, t89491, uint32_t(1)); }); (num(t89492) - ((num(r4_47423) * 0.15) * num(k_47390))); })), Value((num(g_47392) - (0.175 * num(k_47390)))), Value(((num(r4_47423) * 0.6) * num(k_47390))), Value((0.03 * num(k_47390))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t89489, NM(324), SITE(57789), t89490, uint32_t(7)); }); });
(void)({ const Value t89493 = x_47386; invoke(t89493, NM(291), SITE(57790), nullptr, uint32_t(0)); });
}
}
(void)f6079(x_47386, V5_47387, P15_47388, s2_47389, p_47396, R6_47397);

(void)f6042(TX(4096), Value(function(w6043, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4095), Value(function(w6044, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4097), Value(function(w6045, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4098), Value(function(w6049, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4102), Value(function(w6050, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(567), Value(function(w6053, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4099), Value(function(w6054, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4100), Value(function(w6055, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4105), Value(function(w6056, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
if (!equal(get(s2_47389, NM(2408), SITE(57791)), TX(4127))) {
(void)f6042(TX(4104), Value(function(w6057, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
}
(void)f6042(TX(4110), Value(function(w6058, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4112), Value(function(w6059, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(78), Value(function(w6061, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(2020), Value(function(w6062, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4091), G.vice_2457, undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4092), Value(function(w6063, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4094), Value(function(w6064, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(1108), Value(function(w6065, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(2340), Value(function(w6066, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4111), Value(function(w6068, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4113), Value(function(w6070, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4109), Value(function(w6071, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
(void)f6042(TX(4093), Value(function(w6073, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
if (truthy(({ Value t89495; t89495 = ({ const Value t89496 = get(s2_47389, NM(2409), SITE(57792)); if (t89496.none()) goto L89494; get(t89496, NM(441), SITE(57793)); }); L89494: t89495; }))) {
(void)f6042(TX(4093), Value(function(w6075, "", 1, {}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
}
(void)f6042(TX(4108), Value(function(w6077, "", 1, {s2_47389}, 2)), undefined, p_47396, X_47391, B14_47395, k_47390, P15_47388);
return undefined;
}
Value w6037(const Call& c) { (void)c;  return Value(f6037(c[0], c[1], c[2], c[3])); }
// function 177929
Value w6095(const Call& c) { (void)c;     Value p2_47563 = c[0]; 
(void)({ const Value t89821 = p2_47563; ({ const Value t89822[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89821, NM(61), SITE(58012), t89822, uint32_t(7)); }); });
(void)({ const Value t89823 = p2_47563; ({ const Value t89824[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89823, NM(61), SITE(58013), t89824, uint32_t(7)); }); });
return undefined;
}
// function 178006
Value w6106(const Call& c) { (void)c;   const Value s2_47592 = c.fn->held_()[0];  Value p2_47608 = c[0]; 
(void)({ const Value t89900 = p2_47608; ({ const Value t89901[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2781), Value(1.0), Value(0.02)}; invoke(t89900, NM(61), SITE(58079), t89901, uint32_t(7)); }); });
(void)({ const Value t89902 = p2_47608; ({ const Value t89903[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(4219), Value(1.0), Value(0.02)}; invoke(t89902, NM(61), SITE(58080), t89903, uint32_t(7)); }); });
(void)({ const Value t89904 = p2_47608; ({ const Value t89905[] = {TX(4220), Value(0.31), Value(0.335), Value(0.066), TX(309)}; invoke(t89904, NM(174), SITE(58081), t89905, uint32_t(5)); }); });
(void)({ const Value t89906 = p2_47608; ({ const Value t89907[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2784), Value(1.0), Value(0.01)}; invoke(t89906, NM(61), SITE(58082), t89907, uint32_t(7)); }); });
(void)({ const Value t89908 = p2_47608; ({ const Value t89909[] = {Value(toStr(({ const Value t89910 = get(s2_47592, NM(1983), SITE(58083)); !t89910.none() ? t89910 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(4221)}; invoke(t89908, NM(174), SITE(58084), t89909, uint32_t(5)); }); });
return undefined;
}
// function 178653
Value w6156(const Call& c) { (void)c;   const Value w_47793 = c.fn->held_()[0]; const Value k_47790 = c.fn->held_()[1];  Value p2_47810 = c[0]; 
return ({ const Value t90319 = p2_47810; ({ const Value t90320[] = {Value(0.0), Value(0.0), Value((num(w_47793) / num(k_47790))), Value(0.14), TX(4278)}; invoke(t90319, NM(61), SITE(58315), t90320, uint32_t(5)); }); });
}
// function 178657
Value w6157(const Call& c) { (void)c;   const Value w_47793 = c.fn->held_()[0]; const Value k_47790 = c.fn->held_()[1]; const double top3_47798 = num(c.fn->held_()[2]); const Value X_47791 = c.fn->held_()[3]; const Value P15_47788 = c.fn->held_()[4];  Value p2_47811 = c[0]; 
double L5_47812 = (num(w_47793) / num(k_47790)); double up6_47813 = (top3_47798 / num(k_47790));
{ double a2_47814 = (Jmod((num(({ const Value t90322[] = {get(P15_47788, NM(186), SITE(58316))}; call(X_47791, undefined, t90322, uint32_t(1)); })) / num(k_47790)), 1.5) - 1.5);
for (; (a2_47814 < L5_47812); (void)(a2_47814 = (a2_47814 + 1.5))) {
{
(void)({ const Value t90323 = p2_47811; ({ const Value t90324[] = {Value(a2_47814), Value(0.0), Value(0.12), Value(up6_47813), TX(4279), Value(0.0)}; invoke(t90323, NM(61), SITE(58317), t90324, uint32_t(6)); }); });
if ((up6_47813 > 0.5)) {
(void)({ const Value t90325 = p2_47811; ({ const Value t90326[] = {listed({listed({Value((a2_47814 + 0.06)), Value(0.0)}), listed({Value((a2_47814 + 0.8)), Value(Jmin(up6_47813, 0.8))}), listed({Value((a2_47814 + 1.56)), Value(0.0)})}), TX(4280), Value(0.06)}; invoke(t90325, NM(117), SITE(58318), t90326, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 178722
Value w6163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47836 = c[0]; 
for (Walk t90364(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t90364.next();) { const Value t90365 = listOf(t90364.now()); Value a2_47837 = element(t90365, 0.0); Value b_47838 = element(t90365, 1.0); Value r4_47839 = element(t90365, 2.0); Value n3_47840 = element(t90365, 3.0);
{
{ double q3_47841 = 0.0;
for (; less(Value(q3_47841), n3_47840, 0); (q3_47841 = (q3_47841 + 1.0))) {
(void)({ const Value t90367 = p2_47836; ({ const Value t90368[] = {a2_47837, b_47838, Value(function(w6164, "", 1, {r4_47839}, 2)), Value((({ double t90369 = q3_47841; (t90369 * num(G.TAU73_6081)); }) / num(n3_47840)))}; invoke(t90367, NM(638), SITE(58337), t90368, uint32_t(4)); }); });
} }
(void)({ const Value t90370 = p2_47836; ({ const Value t90371[] = {a2_47837, b_47838, r4_47839, TX(4294), TX(4184), Value(0.006)}; invoke(t90370, NM(171), SITE(58338), t90371, uint32_t(6)); }); });
(void)({ const Value t90372 = p2_47836; ({ const Value t90373[] = {a2_47837, b_47838, Value((num(r4_47839) * 0.3)), TX(4295), Value(0.0)}; invoke(t90372, NM(171), SITE(58339), t90373, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178744
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value __47850 = c[0]; Value n3_47851 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90397 = add(n3_47851, Value(0.5)); (num(t90397) * num(G.TAU73_6081)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90398 = add(n3_47851, Value(0.5)); (num(t90398) * num(G.TAU73_6081)); }) / 8.0)) * 0.225)))});
}
// function 178959
Value w6195(const Call& c) { (void)c;   const Value z_47906 = c.fn->held_()[0]; const Value t_47900 = c.fn->held_()[1]; const Value d_47901 = c.fn->held_()[2];  Value p3_47912 = c[0]; 
(void)({ const Value t90635 = p3_47912; ({ const Value t90636[] = {TX(4371), Value(0.0), f6190(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47901), Value(0.03)}; invoke(t90635, NM(473), SITE(58456), t90636, uint32_t(4)); }); });
if (!equal(z_47906, TX(4372))) {
for (Walk t90637(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90637.next();) { const Value t90638 = listOf(t90637.now()); Value a2_47913 = element(t90638, 0.0); Value b_47914 = element(t90638, 1.0); Value r4_47915 = element(t90638, 2.0);
(void)({ const Value t90639 = p3_47912; ({ const Value t90640[] = {add(a2_47913, Value((0.005 * std::sin(num(add(t_47900, Value((num(b_47914) * 9.0)))))))), b_47914, r4_47915, f6190((equal(z_47906, TX(4373)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47906, TX(4370)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47901), Value(0.0)}; invoke(t90639, NM(171), SITE(58457), t90640, uint32_t(5)); }); });
}
}
if ((equal(z_47906, TX(4370)) || equal(z_47906, TX(4374)))) {
{ double n3_47916 = 0.0;
for (; (n3_47916 < 6.0); (n3_47916 = (n3_47916 + 1.0))) {
(void)({ const Value t90642 = p3_47912; ({ const Value t90643[] = {Value(((-0.16) + (n3_47916 * 0.06))), Value((0.44 + (Jmod((n3_47916 * 5.0), 4.0) * 0.045))), Value(0.014), f6190(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47901), Value(0.0)}; invoke(t90642, NM(171), SITE(58458), t90643, uint32_t(5)); }); });
} }
}
return undefined;
}
// put7 179533
Value f6230(Value id_48056, double x_48057, double y_48058, Value on14_48059, Value more8_48060, Value W9_48053) { if (missing(more8_48060)) more8_48060 = Value(object()); 
return ({ const Value t90880 = W9_48053; ({ const Value t90881[] = {({ Obj* t90882 = object(7); t90882->put(NM(80), id_48056); t90882->put(NM(7), Value(x_48057)); t90882->put(NM(8), Value(y_48058)); t90882->put(NM(4), element(get(more8_48060, NM(111), SITE(58601)), 0.0)); t90882->put(NM(140), element(get(more8_48060, NM(111), SITE(58602)), 1.0)); t90882->put(NM(220), on14_48059); copyInto(t90882, more8_48060); Value{t90882}; })}; invoke(t90880, NM(2), SITE(58603), t90881, uint32_t(1)); }); });
}
// function 180328
Value w6281(const Call& c) { (void)c;     Value p3_48260 = c[0]; 
(void)({ const Value t91715 = p3_48260; ({ const Value t91716[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1875), Value(1.0), Value(0.03)}; invoke(t91715, NM(61), SITE(59036), t91716, uint32_t(7)); }); });
for (Walk t91717(listed({Value(0.1), Value(0.36)})); t91717.next();) { Value a2_48261 = t91717.now();
(void)({ const Value t91718 = p3_48260; ({ const Value t91719[] = {a2_48261, Value(0.0), Value(0.04), Value(0.36), TX(4532), Value(0.0)}; invoke(t91718, NM(61), SITE(59037), t91719, uint32_t(6)); }); });
}
(void)({ const Value t91720 = p3_48260; ({ const Value t91721[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4532), Value(0.02)}; invoke(t91720, NM(275), SITE(59038), t91721, uint32_t(7)); }); });
(void)({ const Value t91722 = p3_48260; ({ const Value t91723[] = {TX(4533), Value(0.25), Value(0.2), Value(0.05), TX(4534)}; invoke(t91722, NM(174), SITE(59039), t91723, uint32_t(5)); }); });
(void)({ const Value t91724 = p3_48260; ({ const Value t91725[] = {TX(4535), Value(0.25), Value(0.13), Value(0.038), TX(4534)}; invoke(t91724, NM(174), SITE(59040), t91725, uint32_t(5)); }); });
return undefined;
}
// function 180498
Value w6312(const Call& c) { (void)c;   const double L5_48311 = num(c.fn->held_()[0]);  Value p3_48314 = c[0]; 
return ({ const Value t91903 = p3_48314; ({ const Value t91904[] = {Value(0.16), Value(function(w6313, "", 0, {p3_48314, Value(L5_48311)}, 2))}; invoke(t91903, NM(1200), SITE(59129), t91904, uint32_t(2)); }); });
}
// function 180797
Value w6340(const Call& c) { (void)c;   const Value t_48361 = c.fn->held_()[0];  Value p3_48371 = c[0]; 
(void)({ const Value t92063 = p3_48371; ({ const Value t92064[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4633), Value(0.008)}; invoke(t92063, NM(117), SITE(59233), t92064, uint32_t(3)); }); });
(void)({ const Value t92065 = p3_48371; ({ const Value t92066[] = {TX(4634), TX(4633)}; invoke(t92065, NM(473), SITE(59234), t92066, uint32_t(2)); }); });
(void)({ const Value t92067 = p3_48371; ({ const Value t92068[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4635), Value(0.0)}; invoke(t92067, NM(171), SITE(59235), t92068, uint32_t(5)); }); });
(void)({ const Value t92069 = p3_48371; ({ const Value t92070[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92069, NM(124), SITE(59236), t92070, uint32_t(3)); }); });
(void)({ const Value t92071 = p3_48371; ({ const Value t92072[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4635), Value(0.0)}; invoke(t92071, NM(124), SITE(59237), t92072, uint32_t(3)); }); });
if ((Jmod(num(t_48361), 6.0) < 0.2)) {
for (Walk t92073(listed({Value((-0.008)), Value(0.008)})); t92073.next();) { Value d_48372 = t92073.now();
(void)({ const Value t92074 = p3_48371; ({ const Value t92075[] = {d_48372, Value((-0.168)), Value(0.004), TX(4485), Value(0.0)}; invoke(t92074, NM(171), SITE(59238), t92075, uint32_t(5)); }); });
}
}
return undefined;
}
// diesel 181058
Value f6353(Value p_48414, Value s2_48415) { Globals& G = *now_; if (missing(s2_48415)) s2_48415 = Value(object()); 
(void)({ const Value t92178 = p_48414; ({ const Value t92179[] = {Value(0.0), Value(0.0), Value(function(w6354, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t92178, NM(638), SITE(59286), t92179, uint32_t(6)); }); });
double a2_48416 = (-0.66);
{ double n3_48419 = 0.0;
for (; (n3_48419 < 9.0); (n3_48419 = (n3_48419 + 1.0))) {
(void)({ const Value t92181 = p_48414; ({ const Value t92182[] = {Value(((a2_48416 + 0.06) + (n3_48419 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4659), Value(0.0)}; invoke(t92181, NM(61), SITE(59287), t92182, uint32_t(6)); }); });
} }
Value R6_48417 = ({ const Value t92183[] = {Value(9.0)}; call(G.rng6_6226, undefined, t92183, uint32_t(1)); });
if (!equal(get(s2_48415, NM(1189), SITE(59288)), Value(0.0))) {
{ double n3_48420 = 0.0;
for (; (n3_48420 < 4.0); (n3_48420 = (n3_48420 + 1.0))) {
{
double x_48421 = (((a2_48416 + 0.19) + (n3_48420 * 0.135)) + 0.02);
(void)({ const Value t92185 = p_48414; ({ const Value t92186[] = {Value((x_48421 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48417, undefined, nullptr, uint32_t(0)))))), TX(4648), Value(0.0)}; invoke(t92185, NM(61), SITE(59289), t92186, uint32_t(6)); }); });
{ double e_48422 = 0.0;
for (; (e_48422 < 7.0); (e_48422 = (e_48422 + 1.0))) {
{
double q2_48423 = ((x_48421 - 0.012) + (e_48422 * 0.008)); double h4_48424 = (0.06 + (0.11 * num(call(R6_48417, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t92188 = p_48414; ({ const Value t92189[] = {glue({TX(89), Value(q2_48423), TX(4660), Value((q2_48423 + 0.01)), TX(67), Value((0.3 + (h4_48424 * 0.6))), TX(67), Value((q2_48423 + ((num(call(R6_48417, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48424))}), Value(0.0), (truthy(double(i32(e_48422) & i32(1.0))) ? TX(4661) : TX(4662)), Value(0.007)}; invoke(t92188, NM(473), SITE(59290), t92189, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t92190 = p_48414; ({ const Value t92191[] = {Value((a2_48416 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1870), Value(0.0), Value(0.01)}; invoke(t92190, NM(61), SITE(59291), t92191, uint32_t(7)); }); });
(void)({ const Value t92192 = p_48414; ({ const Value t92193[] = {glue({TX(89), Value((a2_48416 + 1.05)), TX(4663), Value((a2_48416 + 1.17)), TX(4664)}), Value(0.0), TX(1870), Value(0.009)}; invoke(t92192, NM(473), SITE(59292), t92193, uint32_t(4)); }); });
(void)({ const Value t92194 = p_48414; ({ const Value t92195[] = {Value((a2_48416 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1881), Value(0.0)}; invoke(t92194, NM(61), SITE(59293), t92195, uint32_t(6)); }); });
{ double n3_48425 = 0.0;
for (; (n3_48425 < 12.0); (n3_48425 = (n3_48425 + 1.0))) {
{
double x_48426 = ((a2_48416 + 0.1) + (num(call(R6_48417, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48427 = (0.675 + (num(call(R6_48417, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t92197 = p_48414; ({ const Value t92198[] = {listed({listed({Value(x_48426), Value(y_48427)}), listed({Value(((x_48426 + 0.03) + (num(call(R6_48417, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48427 + ((num(call(R6_48417, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1869), Value(0.004)}; invoke(t92197, NM(117), SITE(59294), t92198, uint32_t(3)); }); });
}
} }
for (Walk t92199(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t92199.next();) { const Value t92200 = listOf(t92199.now()); Value n3_48428 = element(t92200, 0.0); Value x_48429 = element(t92200, 1.0);
(void)({ const Value t92201 = p_48414; ({ const Value t92202[] = {add(Value(a2_48416), x_48429), Value(0.71), Value(function(w6355, "", 1, {n3_48428}, 2))}; invoke(t92201, NM(638), SITE(59295), t92202, uint32_t(3)); }); });
}
return undefined;
}
// at 181601
Value w6378(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48487 = c.fn->held_()[0]; const Value r4_48486 = c.fn->held_()[1]; const Value y_48488 = c.fn->held_()[2]; const Value X_48484 = c.fn->held_()[3]; const double y02_48485 = num(c.fn->held_()[4]);  Value t_48490 = c[0]; 
Value u_48491 = ({ const Value t92425[] = {t_48490, Value(2.8), Value(4.0)}; call(G.S37_6224, undefined, t92425, uint32_t(3)); }); Value M7_48492 = listed({({ const Value t92426 = z_48487; ({ const Value t92427[] = {t_48490}; invoke(t92426, NM(81), SITE(59391), t92427, uint32_t(1)); }); }), ({ const Value t92428 = r4_48486; ({ const Value t92429[] = {t_48490}; invoke(t92428, NM(81), SITE(59392), t92429, uint32_t(1)); }); }), ({ const Value t92430 = y_48488; ({ const Value t92431[] = {t_48490}; invoke(t92430, NM(81), SITE(59393), t92431, uint32_t(1)); }); })});
if (truthy(({ const Value t92432[] = {t_48490, Value(2.7), Value(4.0)}; call(G.on7_6225, undefined, t92432, uint32_t(3)); }))) {
(void)({ Value t92435 = element(M7_48492, 1.0); Value t92436 = ({ const Value t92433[] = {add(X_48484, Value(0.7)), add(X_48484, Value(0.98)), u_48491}; call(G.mix24_6219, undefined, t92433, uint32_t(3)); }); Value t92437 = ({ const Value t92434[] = {Value(1.1), Value(0.95), u_48491}; call(G.mix24_6219, undefined, t92434, uint32_t(3)); }); f6116(t92435, t92436, t92437, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92438[] = {t_48490, Value(4.0), Value(13.1)}; call(G.on7_6225, undefined, t92438, uint32_t(3)); }))) {
(void)({ Value t92439 = element(M7_48492, 1.0); Value t92440 = add(X_48484, Value(1.0)); f6116(t92439, t92440, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48490, Value(13.2), 1)) {
(void)({ const Value t92441 = TX(1445); set(element(M7_48492, 2.0), NM(361), t92441, SITE(59394)); t92441; });
}
return made(SHAPE(1044), {Value(1.0), M7_48492, listed({Value(function(w6379, "", 1, {X_48484, Value(y02_48485)}, 2))}), listed({Value(function(w6381, "", 1, {t_48490, X_48484, u_48491}, 2))})});
}
// view 182012
Value w6500(const Call& c) { (void)c;   const Value P15_48845 = c.fn->held_()[0];  Value t_48854 = c[0]; 
return (less(t_48854, Value(6.8), 0) ? listed({Value((num(get(P15_48845, NM(186), SITE(59839))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48845, NM(186), SITE(59840))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 182030
Value w6507(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48873 = c[0]; 
(void)({ const Value t93082 = p2_48873; ({ const Value t93083[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4449), G.INK14_6223, Value(0.03)}; invoke(t93082, NM(61), SITE(59862), t93083, uint32_t(7)); }); });
(void)({ const Value t93084 = p2_48873; ({ const Value t93085[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1866)}; invoke(t93084, NM(61), SITE(59863), t93085, uint32_t(5)); }); });
return undefined;
}
// blower 182518
Value f6604(Value c2_49273) { Globals& G = *now_; 
const Value t93829 = c2_49273; needObject(t93829); Value G23_49274 = get(t93829, NM(678), SITE(60315)); Value d_49275 = ({ const Value t93830[] = {G23_49274}; call(G.side7_6289, undefined, t93830, uint32_t(1)); }); Value mx_49276 = ({ Value t93832 = ({ const Value t93831[] = {G23_49274}; call(G.lean5_6290, undefined, t93831, uint32_t(1)); }); add(t93832, Value((num(d_49275) * 0.1))); }); double gx_49277 = (num(mx_49276) - (num(d_49275) * 0.5));
return made(SHAPE(1005), {TX(2876), listed({Value((num(mx_49276) - (num(d_49275) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49273, NM(425), SITE(60316)), TX(2876)})}), ({ Arr* t93833 = array(4); t93833->push(listed({Value(0.08), TX(4817)})); t93833->push(listed({Value(0.38), TX(4242)})); spread(t93833, ({ const Value t93834[] = {({ const Value t93835[] = {Value(3.25), Value(4.0)}; call(G.backs2_6060, undefined, t93835, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93834, uint32_t(2)); })); t93833->push(listed({Value(4.43), TX(4812)})); Value{t93833}; }), Value(function(w6605, "at", 1, {G23_49274, c2_49273, mx_49276, d_49275, Value(gx_49277)}, 0))});
}
Value w6604(const Call& c) { (void)c;  return Value(f6604(c[0])); }
// at 182681
Value w6643(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49412 = c.fn->held_()[0]; const Value d_49416 = c.fn->held_()[1]; const Value G23_49415 = c.fn->held_()[2]; const Value far8_49424 = c.fn->held_()[3]; const double y02_49420 = num(c.fn->held_()[4]); const double y12_49421 = num(c.fn->held_()[5]); const double s2_49422 = num(c.fn->held_()[6]); const double away3_49425 = num(c.fn->held_()[7]); const Value mx_49423 = c.fn->held_()[8]; const double F6_49418 = num(c.fn->held_()[9]); const Value X_49419 = c.fn->held_()[10]; const double up6_49417 = num(c.fn->held_()[11]); const Value i1_49413 = c.fn->held_()[12]; const Value i2_49414 = c.fn->held_()[13];  Value t_49427 = c[0]; 
bool old3_49428 = less(t_49427, Value(3.75), 0); Value o_49429 = ({ const Value t94073[] = {t_49427, c2_49412, d_49416, Value(({ Value t94074 = (less(d_49416, Value(0.0), 1) ? get(G23_49415, NM(394), SITE(60458)) : get(G23_49415, NM(166), SITE(60459))); (num(t94074) - (num(d_49416) * 0.5)); }))}; call(G.onlooker_6296, undefined, t94073, uint32_t(4)); }); bool run9_49430 = less(t_49427, Value(10.6), 1); Value turn8_49431 = ({ const Value t94075[] = {t_49427, Value(9.7), Value(10.6)}; call(G.on9_6283, undefined, t94075, uint32_t(3)); });
if (less(t_49427, Value(8.7), 3)) {
return made(SHAPE(1147), {made(SHAPE(1148), {Value((truthy(turn8_49431) ? (std::sin((num(t_49427) * 24.0)) * 0.018) : (run9_49430 ? ({ double t94076 = (std::sin((num(t_49427) * 61.0)) * 0.012); (t94076 * (1.0 + (2.0 * std::exp(((-(num(t_49427) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_49430)}), listed({({ const Value t94077[] = {t_49427, c2_49412, far8_49424, d_49416}; call(G.standBack_6295, undefined, t94077, uint32_t(4)); }), o_49429}), (run9_49430 ? made(SHAPE(929), {Value((num(t_49427) - 10.6))}) : null)});
}
Value y_49432 = (old3_49428 ? ({ const Value t94078[] = {Value(y02_49420), Value(y12_49421), ({ const Value t94079[] = {t_49427, Value(0.9), Value(2.1)}; call(G.S39_6282, undefined, t94079, uint32_t(3)); })}; call(G.mix26_6278, undefined, t94078, uint32_t(3)); }) : ({ const Value t94080[] = {Value(y12_49421), Value(y02_49420), Value((num(({ Value t94085 = ({ Value t94083 = ({ const Value t94081[] = {t_49427, Value(5.14), Value(5.5)}; call(G.S39_6282, undefined, t94081, uint32_t(3)); }); add(t94083, ({ const Value t94082[] = {t_49427, Value(5.6), Value(5.96)}; call(G.S39_6282, undefined, t94082, uint32_t(3)); })); }); add(t94085, ({ const Value t94084[] = {t_49427, Value(6.06), Value(6.42)}; call(G.S39_6282, undefined, t94084, uint32_t(3)); })); })) / 3.0))}; call(G.mix26_6278, undefined, t94080, uint32_t(3)); })); double u_49433 = ((s2_49422 * away3_49425) * num((old3_49428 ? ({ const Value t94086[] = {t_49427, Value(2.3), Value(3.6)}; call(G.S39_6282, undefined, t94086, uint32_t(3)); }) : Value((1.0 - num(({ const Value t94087[] = {t_49427, Value(3.8), Value(5.0)}; call(G.S39_6282, undefined, t94087, uint32_t(3)); }))))))); double jack2_49434 = ((old3_49428 || less(t_49427, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t94088[] = {t_49427, Value(7.9), Value(8.5)}; call(G.S39_6282, undefined, t94088, uint32_t(3)); })) * s2_49422) * 0.5)); bool bolts2_49435 = (old3_49428 ? less(t_49427, Value(0.85), 0) : less(t_49427, Value(6.7), 1)); Value m3_49436 = made(SHAPE(1149), {get(c2_49412, NM(425), SITE(60460)), add(add(mx_49423, Value(u_49433)), Value(jack2_49434)), Value((-s2_49422)), t_49427, Value(F6_49418), (bolts2_49435 ? TX(283) : TX(4392)), (bolts2_49435 ? TX(4242) : ({ 0.0; undefined; }))});
if (bolts2_49435) {
(void)({ Value t94090 = add(X_49419, Value((s2_49422 * 0.24))); f6116(m3_49436, t94090, Value((Jmin((y02_49420 + 0.06), (F6_49418 + 1.9)) + (0.035 * num(({ const Value t94089[] = {t_49427, Value((old3_49428 ? 0.02 : 6.72))}; call(G.swing2_6059, undefined, t94089, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t94091 = add(add(X_49419, Value(u_49433)), Value((s2_49422 * 0.42))); Value t94092 = add(y_49432, Value(0.14)); f6116(m3_49436, t94091, t94092, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t94095 = ({ const Value t94093[] = {t_49427, Value(2.3), Value(3.6)}; call(G.on9_6283, undefined, t94093, uint32_t(3)); }); truthy(t94095) ? t94095 : ({ const Value t94094[] = {t_49427, Value(3.8), Value(5.0)}; call(G.on9_6283, undefined, t94094, uint32_t(3)); }); }))) {
(void)({ const double t94096 = ((-u_49433) * 4.2); set(m3_49436, NM(784), Value(t94096), SITE(60461)); t94096; });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49417)}), Value(up6_49417), Value(!truthy(up6_49417)), listed({m3_49436, o_49429}), listed({Value(function(w6644, "", 1, {X_49419, Value(u_49433), Value(jack2_49434), Value(F6_49418), Value(y02_49420), Value(y12_49421), t_49427, y_49432, Value(old3_49428), i1_49413, i2_49414, c2_49412, G23_49415}, 2))})});
}
// far8 189760
Value f6780(Value q2_50055, Value p2_50051, Value f3_50041) { Globals& G = *now_; 
(void)({ const Value t95317[] = {p2_50051, q2_50055, get(f3_50041, NM(65), SITE(61427)), Value(0.1)}; call(G.sleeve_6593, undefined, t95317, uint32_t(4)); });
return undefined;
}
// function 189781
Value w6784(const Call& c) { (void)c;   const Value f3_50041 = c.fn->held_()[0]; const Value o_50040 = c.fn->held_()[1]; const Value old3_50045 = c.fn->held_()[2]; const double sway2_50050 = num(c.fn->held_()[3]);  Value p3_50062 = c[0]; 
return ({ const Value t95334 = p3_50062; ({ const Value t95335[] = {Value(0.0), Value(0.0), Value(function(w6785, "", 1, {f3_50041, o_50040}, 2)), Value((({ double t95337 = (-num(({ const Value t95336 = get(o_50040, NM(860), SITE(61443)); truthy(t95336) ? t95336 : Value(0.0); }))); (t95337 - (0.05 * num(old3_50045))); }) + sway2_50050)), Value(0.245), Value(0.245)}; invoke(t95334, NM(638), SITE(61444), t95335, uint32_t(6)); }); });
}
// placeOn 196963
Value f6881() { Globals& G = *now_; 
if (truthy(get(G.tour_7109, NM(2540), SITE(62675)))) {
return undefined;
}
if (truthy(({ const bool t96565 = equal(get(G.S43_6792, NM(545), SITE(62676)), TX(3063)); !t96565 ? Value(t96565) : get(G.tour_7109, NM(143), SITE(62677)); }))) {
{
(void)({ const Value t96566 = get(G.tour_7109, NM(1093), SITE(62678)); invoke(t96566, NM(690), SITE(62679), nullptr, uint32_t(0)); });
return ({ const Value t96567[] = {Value(10.0)}; call(G.buzz_6831, undefined, t96567, uint32_t(1)); });
}
}
if (truthy(({ const bool t96568 = equal(get(G.S43_6792, NM(545), SITE(62680)), TX(3063)); !t96568 ? Value(t96568) : get(G.tour_7109, NM(2598), SITE(62681)); }))) {
{
(void)({ const Value t96569[] = {G.holdOut_7112}; call(global(NM(1335), SITE(62682)), undefined, t96569, uint32_t(1)); });
(void)(G.holdOut_7112 = ({ const Value t96570[] = {Value(function(w6882, "", 0, {}, 2)), Value(450.0)}; call(global(NM(223), SITE(62683)), undefined, t96570, uint32_t(2)); }));
return undefined;
}
}
(void)f6878();
return undefined;
}
// constructor 481
Value w6995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98381 = c[0]; if (t98381.undef()) t98381 = Value(0.7); Value hz_50684 = t98381; Value t98382 = c[1]; if (t98382.undef()) t98382 = Value(6.0); Value follow3_50685 = t98382; Value t98383 = c[2]; if (t98383.undef()) t98383 = Value(60.0); Value every2_50686 = t98383; 
(void)({ const Value t98384 = hz_50684; set(self, NM(2706), t98384, SITE(64696)); t98384; });
(void)({ const Value t98385 = follow3_50685; set(self, NM(2707), t98385, SITE(64697)); t98385; });
(void)({ const Value t98386 = every2_50686; set(self, NM(529), t98386, SITE(64698)); t98386; });
(void)({ const Value t98387 = Value(object()); set(self, NM(302), t98387, SITE(64699)); t98387; });
return self;
}
// suits 731
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50809 = c[0]; 
Value id_50810 = glue({get(G.U_21, NM(126), SITE(64965)), ({ const Value t98647 = G.U_21; ({ const Value t98648[] = {TX(5388)}; invoke(t98647, NM(91), SITE(64966), t98648, uint32_t(1)); }); }), ({ const Value t98649 = G.U_21; ({ const Value t98650[] = {TX(5297)}; invoke(t98649, NM(91), SITE(64967), t98650, uint32_t(1)); }); }), ({ const Value t98654 = ({ Value t98652; t98652 = ({ const Value t98653 = get(car3_50809, NM(2359), SITE(64968)); if (t98653.none()) goto L98651; get(t98653, NM(2304), SITE(64969)); }); L98651: t98652; }); truthy(t98654) ? t98654 : Value(0.0); })});
if ((equal(({ Value t98656; t98656 = ({ const Value t98657 = G.fit_86; if (t98657.none()) goto L98655; get(t98657, NM(1146), SITE(64970)); }); L98655: t98656; }), car3_50809) && equal(get(G.fit_86, NM(80), SITE(64971)), id_50810))) {
return get(G.fit_86, NM(207), SITE(64972));
}
Value all6_50811 = ({ const Value t98658[] = {car3_50809}; call(G.byKey_89, undefined, t98658, uint32_t(1)); }); Value air_50812 = ({ const bool t98659 = !equal(get(car3_50809, NM(2073), SITE(64973)), TX(1329)); !t98659 ? Value(t98659) : TX(5228); }); Value heat_50813 = (truthy(get(all6_50811, NM(2710), SITE(64974))) ? TX(5417) : TX(5413)); Value L5_50814 = listed({heat_50813, ({ const Value t98660 = air_50812; truthy(t98660) ? t98660 : (truthy(get(all6_50811, NM(2711), SITE(64975))) ? TX(5415) : TX(5413)); })});
if (({ Value t98661 = element(L5_50814, 0.0); equal(t98661, element(L5_50814, 1.0)); })) {
(void)({ const Value t98662 = TX(2864); put(L5_50814, Value(1.0), t98662); t98662; });
}
(void)(G.fit_86 = made(SHAPE(1264), {car3_50809, id_50810, ({ const Value t98667 = ({ const Value t98665 = ({ const Value t98663 = L5_50814; ({ const Value t98664[] = {Value(function(w7034, "", 1, {all6_50811}, 2))}; invoke(t98663, NM(16), SITE(64976), t98664, uint32_t(1)); }); }); ({ const Value t98666[] = {global(NM(332), SITE(64977))}; invoke(t98665, NM(70), SITE(64978), t98666, uint32_t(1)); }); }); ({ const Value t98668[] = {Value(function(w7035, "", 1, {}, 2))}; invoke(t98667, NM(16), SITE(64979), t98668, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64980));
}
// function 792
Value w7048(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50855 = c.fn->held_()[0]; const Value calm2_50856 = c.fn->held_()[1];  Value c2_50860 = c[0]; 
return ({ const Value t98768[] = {c2_50860, t_50855, calm2_50856}; call(G.value_106, undefined, t98768, uint32_t(3)); });
}
// function 1384
Value w7144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51307 = c.fn->held_()[0]; const Value h4_51304 = c.fn->held_()[1]; const double foot8_51305 = num(c.fn->held_()[2]); const Value w_51303 = c.fn->held_()[3]; const double H7_51306 = num(c.fn->held_()[4]); const Value hi_51308 = c.fn->held_()[5]; const Value best2_51309 = c.fn->held_()[6];  Value b_51313 = c[0]; 
double step5_51314 = (less(get(get(self, NM(1146), SITE(65933)), NM(2006), SITE(65934)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1146), SITE(65931)), NM(2006), SITE(65932)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1146), SITE(65929)), NM(2006), SITE(65930)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51315 = step5_51314;
for (; ({ double t99747 = r4_51315; less(Value(t99747), get(self, NM(2720), SITE(65935)), 0); }); (void)(r4_51315 = (r4_51315 + step5_51314))) {
{
(void)({ const Value t99748 = TX(357); set(b_51313, NM(27), t99748, SITE(65936)); t99748; });
(void)({ const Value t99749 = b_51313; ({ const Value t99750[] = {({ const Value t99751[] = {Value(r4_51315)}; call(X_51307, undefined, t99751, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51304) - foot8_51305))}; invoke(t99749, NM(46), SITE(65937), t99750, uint32_t(4)); }); });
bool edge8_51316 = ({ Value t99753 = ({ const Value t99752[] = {Value(r4_51315)}; call(X_51307, undefined, t99752, uint32_t(1)); }); less(t99753, Value((num(w_51303) - 14.0)), 1); });
(void)({ const Value t99754[] = {b_51313, add(({ const Value t99755 = Value((r4_51315 / 1000.0)); invoke(t99755, NM(1202), SITE(65938), nullptr, uint32_t(0)); }), TX(2581)), (edge8_51316 ? Value((num(w_51303) - 1.0)) : ({ const Value t99756[] = {Value(r4_51315)}; call(X_51307, undefined, t99756, uint32_t(1)); })), Value((num(h4_51304) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65939)), (edge8_51316 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99754, uint32_t(7)); });
}
} }
(void)({ const Value t99757 = TX(5478); set(b_51313, NM(27), t99757, SITE(65940)); t99757; });
(void)({ const Value t99758 = b_51313; ({ const Value t99759[] = {({ const Value t99760[] = {get(get(self, NM(1146), SITE(65941)), NM(2006), SITE(65942))}; call(X_51307, undefined, t99760, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51304) - foot8_51305))}; invoke(t99758, NM(46), SITE(65943), t99759, uint32_t(4)); }); });
(void)({ const Value t99761 = listed({TX(2823), TX(2826)}); ({ const Value t99762[] = {Value(function(w7145, "", 2, {Value(H7_51306), b_51313, w_51303, X_51307, hi_51308, best2_51309, self}, 2))}; invoke(t99761, NM(21), SITE(65944), t99762, uint32_t(1)); }); });
return undefined;
}
// live 3395
Value w7322(const Call& c) { (void)c; Value self = c.self;  const Value water5_51383 = c.fn->held_()[0]; const Value fuel2_51384 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value SANS3_51392 = c.fn->held_()[4]; const Value TOP17_51400 = c.fn->held_()[5]; const Value bodyOf3_51390 = c.fn->held_()[6]; const Value U2_51389 = c.fn->held_()[7];  Value p_52531 = c[0]; Value S44_52532 = c[1]; Value D11_52533 = c[2]; Value v_52534 = c[3]; 
Value t_52535 = get(v_52534, NM(174), SITE(67673)); Value N8_52536 = TX(6083); Value hub2_52537 = TX(4430);
(void)({ const Value t102706 = listed({({ const Value t102704[] = {t_52535}; call(water5_51383, undefined, t102704, uint32_t(1)); }), ({ const Value t102705[] = {t_52535, D11_52533}; call(fuel2_51384, undefined, t102705, uint32_t(2)); })}); ({ const Value t102707[] = {Value(function(w7323, "", 2, {p_52531, clk2_51378, clamp66_51380, N8_52536, hub2_52537, self}, 2))}; invoke(t102706, NM(21), SITE(67674), t102707, uint32_t(1)); }); });
(void)({ const Value t102713 = listed({listed({TX(5833), ({ const Value t102708 = get(v_52534, NM(220), SITE(67675)); !truthy(t102708) ? t102708 : Value(!truthy(get(t_52535, NM(2543), SITE(67676)))); })}), listed({TX(5833), ({ const Value t102711 = ({ const Value t102709 = get(v_52534, NM(220), SITE(67677)); !truthy(t102709) ? t102709 : get(t_52535, NM(2543), SITE(67678)); }); !truthy(t102711) ? t102711 : Value(less(({ const Value t102710 = get(t_52535, NM(2711), SITE(67679)); truthy(t102710) ? t102710 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102712 = get(v_52534, NM(220), SITE(67680)); !truthy(t102712) ? t102712 : Value(!!truthy(get(t_52535, NM(2712), SITE(67681)))); })}), listed({TX(5833), Value(!!truthy(get(t_52535, NM(1520), SITE(67682))))})}); ({ const Value t102714[] = {Value(function(w7324, "", 2, {p_52531}, 2))}; invoke(t102713, NM(21), SITE(67683), t102714, uint32_t(1)); }); });
(void)({ const Value t102715 = p_52531; ({ const Value t102716[] = {get(v_52534, NM(38), SITE(67684)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_52534, NM(220), SITE(67685))) ? TX(5879) : TX(6084)), ({ Obj* t102717 = object(2); copyInto(t102717, SANS3_51392); t102717->put(NM(1961), Value(12.0)); Value{t102717}; })}; invoke(t102715, NM(2747), SITE(67686), t102716, uint32_t(6)); }); });
(void)({ const Value t102718 = p_52531; ({ const Value t102719[] = {get(v_52534, NM(1119), SITE(67687)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_52534, NM(220), SITE(67688))) ? TX(5879) : TX(6084)), ({ Obj* t102720 = object(2); copyInto(t102720, SANS3_51392); t102720->put(NM(1961), Value(34.0)); Value{t102720}; })}; invoke(t102718, NM(2747), SITE(67689), t102719, uint32_t(6)); }); });
for (Walk t102721(listed({listed({Value((-56.0)), ({ const Value t102723[] = {Value(((-126.0) + (252.0 * num(f7165(v_52534, f7161(D11_52533, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102723, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t102724 = p_52531; ({ const Value t102725[] = {S44_52532, get(v_52534, NM(0), SITE(67690))}; invoke(t102724, NM(1510), SITE(67691), t102725, uint32_t(2)); }); })})})); t102721.next();) { const Value t102722 = listOf(t102721.now()); Value X_52545 = element(t102722, 0.0); Value w_52546 = element(t102722, 1.0);
{
(void)({ const Value t102726 = p_52531; ({ const Value t102727[] = {X_52545, Value((-6.0)), w_52546, TX(5566), Value(50.0), Value(3.2), N8_52536, Value(0.0)}; invoke(t102726, NM(1520), SITE(67692), t102727, uint32_t(8)); }); });
(void)({ const Value t102728 = p_52531; ({ const Value t102729[] = {X_52545, Value((-6.0)), Value(7.0), hub2_52537}; invoke(t102728, NM(349), SITE(67693), t102729, uint32_t(4)); }); });
}
}
return undefined;
}
// live 3556
Value w7339(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51384 = c.fn->held_()[0]; const Value water5_51383 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value clamp66_51380 = c.fn->held_()[3]; const Value SANS3_51392 = c.fn->held_()[4]; const Value SOFT11_51396 = c.fn->held_()[5]; const Value U2_51389 = c.fn->held_()[6];  Value p_52655 = c[0]; Value S44_52656 = c[1]; Value D11_52657 = c[2]; Value v_52658 = c[3]; 
Value t_52659 = get(v_52658, NM(174), SITE(67816)); Value N8_52660 = TX(6106); Value hub2_52661 = TX(1915);
(void)({ const Value t102945 = listed({({ const Value t102943[] = {t_52659, D11_52657}; call(fuel2_51384, undefined, t102943, uint32_t(2)); }), ({ const Value t102944[] = {t_52659}; call(water5_51383, undefined, t102944, uint32_t(1)); })}); ({ const Value t102946[] = {Value(function(w7340, "", 2, {p_52655, clk2_51378, clamp66_51380, N8_52660, hub2_52661, self}, 2))}; invoke(t102945, NM(21), SITE(67817), t102946, uint32_t(1)); }); });
(void)({ const Value t102952 = listed({listed({TX(5833), ({ const Value t102947 = get(v_52658, NM(220), SITE(67818)); !truthy(t102947) ? t102947 : Value(!truthy(get(t_52659, NM(2543), SITE(67819)))); })}), listed({TX(5833), ({ const Value t102950 = ({ const Value t102948 = get(v_52658, NM(220), SITE(67820)); !truthy(t102948) ? t102948 : get(t_52659, NM(2543), SITE(67821)); }); !truthy(t102950) ? t102950 : Value(less(({ const Value t102949 = get(t_52659, NM(2711), SITE(67822)); truthy(t102949) ? t102949 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102951 = get(v_52658, NM(220), SITE(67823)); !truthy(t102951) ? t102951 : Value(!!truthy(get(t_52659, NM(2712), SITE(67824)))); })}), listed({TX(5833), Value(!!truthy(get(t_52659, NM(1520), SITE(67825))))})}); ({ const Value t102953[] = {Value(function(w7341, "", 2, {p_52655}, 2))}; invoke(t102952, NM(21), SITE(67826), t102953, uint32_t(1)); }); });
(void)f7160(p_52655, get(v_52658, NM(1119), SITE(67827)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t102954 = p_52655; ({ const Value t102955[] = {get(v_52658, NM(38), SITE(67828)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t102956 = v_52658; ({ const Value t102957[] = {TX(6102), TX(5844)}; invoke(t102956, NM(190), SITE(67829), t102957, uint32_t(2)); }); }), ({ Obj* t102958 = object(2); copyInto(t102958, SANS3_51392); t102958->put(NM(1961), Value(14.0)); Value{t102958}; })}; invoke(t102954, NM(2747), SITE(67830), t102955, uint32_t(6)); }); });
for (Walk t102959(listed({listed({Value((-62.0)), ({ const Value t102961[] = {Value(((-110.0) + (220.0 * num(f7165(v_52658, Value(240.0), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t102961, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t102962 = p_52655; ({ const Value t102963[] = {S44_52656, get(v_52658, NM(0), SITE(67831))}; invoke(t102962, NM(1510), SITE(67832), t102963, uint32_t(2)); }); })})})); t102959.next();) { const Value t102960 = listOf(t102959.now()); Value X_52670 = element(t102960, 0.0); Value w_52671 = element(t102960, 1.0);
{
(void)({ const Value t102964 = p_52655; ({ const Value t102965[] = {X_52670, Value(14.0), w_52671, TX(5566), Value(52.0), Value(2.6), N8_52660, Value(0.0)}; invoke(t102964, NM(1520), SITE(67833), t102965, uint32_t(8)); }); });
(void)({ const Value t102966 = p_52655; ({ const Value t102967[] = {X_52670, Value(14.0), Value(10.5), hub2_52661}; invoke(t102966, NM(349), SITE(67834), t102967, uint32_t(4)); }); });
(void)({ const Value t102968 = p_52655; ({ const Value t102969[] = {X_52670, Value(14.0), Value(10.5), Value(0.8), TX(5720)}; invoke(t102968, NM(48), SITE(67835), t102969, uint32_t(5)); }); });
}
}
return undefined;
}
// seg 4505
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52794 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52872 = box(c[0]); Value px3_52873 = c[1]; Value py2_52874 = c[2]; Value h4_52875 = c[3]; Value on14_52876 = c[4]; Value ghost2_52877 = c[5]; Value t103426 = c[6]; if (t103426.undef()) t103426 = Value(object()); Value o_52878 = t103426; 
if (truthy(({ const Value t103427 = get(self, NM(2349), SITE(68117)); !truthy(t103427) ? t103427 : Value(equal(s2_52872->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(751), SITE(68118)))) {
(void)({ const Value t103428 = self; ({ const Value t103429[] = {s2_52872->v, px3_52873, py2_52874}; invoke(t103428, NM(2198), SITE(68119), t103429, uint32_t(3)); }); });
}
if (truthy(({ const Value t103431 = get(self, NM(459), SITE(68120)); !truthy(t103431) ? t103431 : ({ const Value t103430[] = {on14_52876}; call(G.bright_150, undefined, t103430, uint32_t(1)); }); }))) {
(void)({ const Value t103432 = get(self, NM(459), SITE(68121)); ({ const Value t103433[] = {Value(function(w7378, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52872), 0), px3_52873, py2_52874, h4_52875, on14_52876, o_52878, self}, 2))}; invoke(t103432, NM(2), SITE(68122), t103433, uint32_t(1)); }); });
}
Value x_52879 = get(self, NM(7), SITE(68123)); Value n3_52880 = ({ const Value t103434 = get(o_52878, NM(1743), SITE(68124)); truthy(t103434) ? t103434 : Value(0.0); }); Value sl_52881 = ({ const Value t103435 = get(o_52878, NM(2725), SITE(68125)); !t103435.none() ? t103435 : Value(0.1); });
(void)(s2_52872->v = Value(toStr(s2_52872->v)));
if (truthy(n3_52880)) {
(void)(s2_52872->v = ({ const Value t103436 = s2_52872->v; ({ const Value t103437[] = {n3_52880, TX(67)}; invoke(t103436, NM(1203), SITE(68126), t103437, uint32_t(2)); }); }));
}
double w_52882 = (num(h4_52875) * num(({ const Value t103438 = get(o_52878, NM(4), SITE(68127)); truthy(t103438) ? t103438 : Value(0.54); }))); double g_52883 = (num(h4_52875) * 0.2); double th2_52884 = (num(h4_52875) * num(({ const Value t103439 = get(o_52878, NM(174), SITE(68128)); truthy(t103439) ? t103439 : Value(0.13); }))); double W9_52885 = ((num(lengthOf(s2_52872->v, SITE(68129))) * (w_52882 + g_52883)) - g_52883); double sx_52886 = (truthy(get(o_52878, NM(1961), SITE(68131))) ? Jmin(1.0, ({ Value t103440 = get(o_52878, NM(1961), SITE(68130)); (num(t103440) / (W9_52885 + (num(h4_52875) * num(sl_52881)))); })) : 1.0); Value al_52887 = ({ const Value t103441 = get(o_52878, NM(265), SITE(68132)); truthy(t103441) ? t103441 : Value(0.0); });
(void)({ const Value t103442 = x_52879; invoke(t103442, NM(35), SITE(68133), nullptr, uint32_t(0)); });
(void)({ const Value t103443 = x_52879; ({ const Value t103444[] = {px3_52873, py2_52874}; invoke(t103443, NM(187), SITE(68134), t103444, uint32_t(2)); }); });
(void)({ const Value t103445 = x_52879; ({ const Value t103446[] = {Value(sx_52886), Value(1.0)}; invoke(t103445, NM(188), SITE(68135), t103446, uint32_t(2)); }); });
(void)({ const Value t103447 = x_52879; ({ const Value t103448[] = {Value(1.0), Value(0.0), Value((-num(sl_52881))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103447, NM(1536), SITE(68136), t103448, uint32_t(6)); }); });
double p0_52888 = (truthy(al_52887) ? (less(al_52887, Value(0.0), 1) ? (-W9_52885) : 0.0) : ((-W9_52885) / 2.0));
(void)({ const Value t103449 = TX(241); set(x_52879, NM(325), t103449, SITE(68137)); t103449; });
(void)({ const double t103450 = th2_52884; set(x_52879, NM(290), Value(t103450), SITE(68138)); t103450; });
for (Walk t103451(listed({Value(0.0), Value(1.0)})); t103451.next();) { Value lit8_52889 = t103451.now();
{
Value col_52890 = (truthy(lit8_52889) ? on14_52876 : ghost2_52877);
if (!truthy(col_52890)) {
continue;
}
(void)({ const Value t103452 = col_52890; set(x_52879, NM(289), t103452, SITE(68139)); t103452; });
(void)({ const Value t103453 = x_52879; invoke(t103453, NM(119), SITE(68140), nullptr, uint32_t(0)); });
double p_52891 = p0_52888;
for (Walk t103454(s2_52872->v); t103454.next();) { Value ch2_52892 = t103454.now();
{
Value m3_52893 = ({ const Value t103455 = element(G.SEG_142, ch2_52892); !t103455.none() ? t103455 : Value(0.0); }); double t_52894 = (((-num(h4_52875)) / 2.0) + (th2_52884 / 2.0)); double b_52895 = ((num(h4_52875) / 2.0) - (th2_52884 / 2.0)); double l_52896 = (p_52891 + (th2_52884 / 2.0)); double r4_52897 = ((p_52891 + w_52882) - (th2_52884 / 2.0)); double e_52898 = (th2_52884 * 0.58); Value z_52899 = listed({listed({Value(l_52896), Value(t_52894), Value(r4_52897), Value(t_52894)}), listed({Value(r4_52897), Value(t_52894), Value(r4_52897), Value(0.0)}), listed({Value(r4_52897), Value(0.0), Value(r4_52897), Value(b_52895)}), listed({Value(l_52896), Value(b_52895), Value(r4_52897), Value(b_52895)}), listed({Value(l_52896), Value(0.0), Value(l_52896), Value(b_52895)}), listed({Value(l_52896), Value(t_52894), Value(l_52896), Value(0.0)}), listed({Value(l_52896), Value(0.0), Value(r4_52897), Value(0.0)})});
{ double i_52900 = 0.0;
for (; (i_52900 < 7.0); (i_52900 = (i_52900 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52893)) >> (u32(i_52900) & 31))) & i32(1.0))), lit8_52889)) {
{
const Value t103457 = listOf(element(z_52899, i_52900)); Value ax2_52901 = element(t103457, 0.0); Value ay2_52902 = element(t103457, 1.0); Value bx4_52903 = element(t103457, 2.0); Value by3_52904 = element(t103457, 3.0); double dx_52905 = (equal(ax2_52901, bx4_52903) ? 0.0 : e_52898); double dy_52906 = (equal(ay2_52902, by3_52904) ? 0.0 : e_52898);
(void)({ const Value t103458 = x_52879; ({ const Value t103459[] = {add(ax2_52901, Value(dx_52905)), add(ay2_52902, Value(dy_52906))}; invoke(t103458, NM(326), SITE(68141), t103459, uint32_t(2)); }); });
(void)({ const Value t103460 = x_52879; ({ const Value t103461[] = {Value((num(bx4_52903) - dx_52905)), Value((num(by3_52904) - dy_52906))}; invoke(t103460, NM(276), SITE(68142), t103461, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103462 = lit8_52889; !truthy(t103462) ? t103462 : Value(equal(ch2_52892, TX(17))); }))) {
{
(void)({ const Value t103463 = x_52879; ({ const Value t103464[] = {Value(((l_52896 + r4_52897) / 2.0)), Value((e_52898 * 0.6))}; invoke(t103463, NM(326), SITE(68143), t103464, uint32_t(2)); }); });
(void)({ const Value t103465 = x_52879; ({ const Value t103466[] = {Value((r4_52897 - (th2_52884 * 0.1))), Value((b_52895 + (th2_52884 / 2.0)))}; invoke(t103465, NM(276), SITE(68144), t103466, uint32_t(2)); }); });
}
}
(void)(p_52891 = (p_52891 + (w_52882 + g_52883)));
}
}
(void)({ const Value t103467 = x_52879; invoke(t103467, NM(291), SITE(68145), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52878, NM(2768), SITE(68146)))) {
(void)({ Value t103469; t103469 = ({ const Value t103470 = _Pen_52794->v; const Value t103471 = get(t103470, NM(717), SITE(68147)); if (t103471.none()) goto L103468; ({ const Value t103472[] = {x_52879, ({ const Value t103473 = s2_52872->v; invoke(t103473, NM(328), SITE(68148), nullptr, uint32_t(0)); }), Value((p0_52888 + (({ Value t103475 = lengthOf(s2_52872->v, SITE(68149)); (num(t103475) - num(lengthOf(({ const Value t103474 = s2_52872->v; invoke(t103474, NM(2769), SITE(68150), nullptr, uint32_t(0)); }), SITE(68151)))); }) * (w_52882 + g_52883)))), Value(((-num(h4_52875)) / 2.0)), Value(((num(lengthOf(({ const Value t103476 = s2_52872->v; invoke(t103476, NM(328), SITE(68152), nullptr, uint32_t(0)); }), SITE(68153))) * (w_52882 + g_52883)) - g_52883)), h4_52875}; call(t103471, t103470, t103472, uint32_t(6)); }); }); L103468: t103469; });
}
(void)({ const Value t103477 = x_52879; invoke(t103477, NM(40), SITE(68154), nullptr, uint32_t(0)); });
return undefined;
}
// shape12 4758
Value f7407(Value x_53080, Value kind3_53074, Value T6_53081, double h4_53082, Value L5_53075, Value w_53076, Value o_53079) { 
(void)({ const Value t103736 = x_53080; invoke(t103736, NM(119), SITE(68338), nullptr, uint32_t(0)); });
if (equal(kind3_53074, TX(5537))) {
{
(void)({ const Value t103737 = x_53080; ({ const Value t103738[] = {Value((-num(T6_53081))), Value(((-h4_53082) * 1.15))}; invoke(t103737, NM(326), SITE(68339), t103738, uint32_t(2)); }); });
(void)({ const Value t103739 = x_53080; ({ const Value t103740[] = {L5_53075, Value((-0.5))}; invoke(t103739, NM(276), SITE(68340), t103740, uint32_t(2)); }); });
(void)({ const Value t103741 = x_53080; ({ const Value t103742[] = {L5_53075, Value(0.5)}; invoke(t103741, NM(276), SITE(68341), t103742, uint32_t(2)); }); });
(void)({ const Value t103743 = x_53080; ({ const Value t103744[] = {Value((-num(T6_53081))), Value((h4_53082 * 1.15))}; invoke(t103743, NM(276), SITE(68342), t103744, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53074, TX(5566))) {
{
(void)({ const Value t103745 = x_53080; ({ const Value t103746[] = {Value((-num(T6_53081))), Value((-h4_53082))}; invoke(t103745, NM(326), SITE(68343), t103746, uint32_t(2)); }); });
(void)({ const Value t103747 = x_53080; ({ const Value t103748[] = {Value((num(L5_53075) - num(w_53076))), Value((-h4_53082))}; invoke(t103747, NM(276), SITE(68344), t103748, uint32_t(2)); }); });
(void)({ const Value t103749 = x_53080; ({ const Value t103750[] = {L5_53075, Value(0.0)}; invoke(t103749, NM(276), SITE(68345), t103750, uint32_t(2)); }); });
(void)({ const Value t103751 = x_53080; ({ const Value t103752[] = {Value((num(L5_53075) - num(w_53076))), Value(h4_53082)}; invoke(t103751, NM(276), SITE(68346), t103752, uint32_t(2)); }); });
(void)({ const Value t103753 = x_53080; ({ const Value t103754[] = {Value((-num(T6_53081))), Value(h4_53082)}; invoke(t103753, NM(276), SITE(68347), t103754, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53074, TX(1392))) {
{
(void)({ const Value t103755 = x_53080; ({ const Value t103756[] = {Value((-num(T6_53081))), Value((-h4_53082)), add(L5_53075, T6_53081), w_53076}; invoke(t103755, NM(120), SITE(68348), t103756, uint32_t(4)); }); });
}
} else {
if (equal(kind3_53074, TX(5613))) {
{
(void)({ const Value t103757 = x_53080; ({ const Value t103758[] = {Value((-num(T6_53081))), Value((-h4_53082))}; invoke(t103757, NM(326), SITE(68349), t103758, uint32_t(2)); }); });
(void)({ const Value t103759 = x_53080; ({ const Value t103760[] = {Value(((-num(T6_53081)) * 0.5)), Value(((-h4_53082) * 0.4))}; invoke(t103759, NM(276), SITE(68350), t103760, uint32_t(2)); }); });
(void)({ const Value t103761 = x_53080; ({ const Value t103762[] = {Value((num(L5_53075) * 0.56)), Value(((-h4_53082) * 0.4))}; invoke(t103761, NM(276), SITE(68351), t103762, uint32_t(2)); }); });
(void)({ const Value t103763 = x_53080; ({ const Value t103764[] = {Value((num(L5_53075) * 0.66)), Value((-h4_53082))}; invoke(t103763, NM(276), SITE(68352), t103764, uint32_t(2)); }); });
(void)({ const Value t103765 = x_53080; ({ const Value t103766[] = {L5_53075, Value(0.0)}; invoke(t103765, NM(276), SITE(68353), t103766, uint32_t(2)); }); });
(void)({ const Value t103767 = x_53080; ({ const Value t103768[] = {Value((num(L5_53075) * 0.66)), Value(h4_53082)}; invoke(t103767, NM(276), SITE(68354), t103768, uint32_t(2)); }); });
(void)({ const Value t103769 = x_53080; ({ const Value t103770[] = {Value((num(L5_53075) * 0.56)), Value((h4_53082 * 0.4))}; invoke(t103769, NM(276), SITE(68355), t103770, uint32_t(2)); }); });
(void)({ const Value t103771 = x_53080; ({ const Value t103772[] = {Value(((-num(T6_53081)) * 0.5)), Value((h4_53082 * 0.4))}; invoke(t103771, NM(276), SITE(68356), t103772, uint32_t(2)); }); });
(void)({ const Value t103773 = x_53080; ({ const Value t103774[] = {Value((-num(T6_53081))), Value(h4_53082)}; invoke(t103773, NM(276), SITE(68357), t103774, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53074, TX(6157))) {
{
(void)({ const Value t103775 = x_53080; ({ const Value t103776[] = {Value((-num(T6_53081))), Value(0.0)}; invoke(t103775, NM(326), SITE(68358), t103776, uint32_t(2)); }); });
(void)({ const Value t103777 = x_53080; ({ const Value t103778[] = {Value(0.0), Value(((-h4_53082) * 0.5))}; invoke(t103777, NM(276), SITE(68359), t103778, uint32_t(2)); }); });
(void)({ const Value t103779 = x_53080; ({ const Value t103780[] = {Value((num(L5_53075) * 0.62)), Value(((-h4_53082) * 0.35))}; invoke(t103779, NM(276), SITE(68360), t103780, uint32_t(2)); }); });
(void)({ const Value t103781 = x_53080; ({ const Value t103782[] = {Value((num(L5_53075) * 0.74)), Value(((-h4_53082) * 1.7)), L5_53075, Value(0.0)}; invoke(t103781, NM(327), SITE(68361), t103782, uint32_t(4)); }); });
(void)({ const Value t103783 = x_53080; ({ const Value t103784[] = {Value((num(L5_53075) * 0.74)), Value((h4_53082 * 1.7)), Value((num(L5_53075) * 0.62)), Value((h4_53082 * 0.35))}; invoke(t103783, NM(327), SITE(68362), t103784, uint32_t(4)); }); });
(void)({ const Value t103785 = x_53080; ({ const Value t103786[] = {Value(0.0), Value((h4_53082 * 0.5))}; invoke(t103785, NM(276), SITE(68363), t103786, uint32_t(2)); }); });
}
} else {
if (equal(kind3_53074, TX(4933))) {
{
Value q2_53084 = ({ const Value t103787 = get(o_53079, NM(123), SITE(68364)); !t103787.none() ? t103787 : Value((num(L5_53075) * 0.6)); });
(void)({ const Value t103788 = x_53080; ({ const Value t103789[] = {q2_53084, Value((-h4_53082))}; invoke(t103788, NM(326), SITE(68365), t103789, uint32_t(2)); }); });
(void)({ const Value t103790 = x_53080; ({ const Value t103791[] = {L5_53075, Value((-0.7))}; invoke(t103790, NM(276), SITE(68366), t103791, uint32_t(2)); }); });
(void)({ const Value t103792 = x_53080; ({ const Value t103793[] = {L5_53075, Value(0.7)}; invoke(t103792, NM(276), SITE(68367), t103793, uint32_t(2)); }); });
(void)({ const Value t103794 = x_53080; ({ const Value t103795[] = {q2_53084, Value(h4_53082)}; invoke(t103794, NM(276), SITE(68368), t103795, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// hole5 6273
Value f7550(Value x_53811, Value y_53812, Value r4_53813, Value p_53807) { 
(void)({ const Value t106015 = p_53807; ({ const Value t106016[] = {x_53811, y_53812, add(r4_53813, Value(6.0)), ({ const Value t106017 = p_53807; ({ const Value t106018[] = {Value(0.0), Value(((num(y_53812) - num(r4_53813)) - 6.0)), Value(0.0), add(add(y_53812, r4_53813), Value(6.0)), TX(6541), TX(6540)}; invoke(t106017, NM(335), SITE(69800), t106018, uint32_t(6)); }); })}; invoke(t106015, NM(349), SITE(69801), t106016, uint32_t(4)); }); });
(void)({ const Value t106019 = p_53807; ({ const Value t106020[] = {x_53811, y_53812, add(r4_53813, Value(1.5)), TX(6539)}; invoke(t106019, NM(349), SITE(69802), t106020, uint32_t(4)); }); });
(void)({ const Value t106021 = p_53807; ({ const Value t106022[] = {x_53811, y_53812, r4_53813, TX(6542), TX(6543)}; invoke(t106021, NM(925), SITE(69803), t106022, uint32_t(5)); }); });
return undefined;
}
// function 6436
Value w7567(const Call& c) { (void)c;   const Value p_53874 = c.fn->held_()[0]; const Value f3_53878 = c.fn->held_()[1]; const Value v_53877 = c.fn->held_()[2];  Value i_53881 = c[0]; Value q2_53882 = c[1]; 
return ({ const Value t106259 = p_53874; ({ const Value t106260[] = {Value(104.0), Value((80.0 - (num(i_53881) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t106261 = less(q2_53882, f3_53878, 0); t106261 ? Value(t106261) : get(v_53877, NM(72), SITE(69950)); })) ? TX(6571) : TX(6568))}; invoke(t106259, NM(120), SITE(69951), t106260, uint32_t(5)); }); });
}
// constructor 6945
Value w7624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_54109 = c[0]; 
(void)({ const Value t106940 = ({ const Value t106939[] = {el2_54109}; construct(G.Surface_53, t106939, uint32_t(1)); }); set(self, NM(103), t106940, SITE(70416)); t106940; });
(void)({ const Value t106941 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1000), t106941, SITE(70417)); t106941; });
(void)({ const Value t106942 = null; set(self, NM(830), t106942, SITE(70418)); t106942; });
(void)({ const double t106943 = 0.0; set(self, NM(34), Value(t106943), SITE(70419)); t106943; });
(void)({ const double t106951 = ({ const double t106950 = ({ const double t106949 = ({ const double t106948 = ({ const double t106947 = ({ const double t106946 = ({ const double t106945 = ({ const double t106944 = 0.0; set(self, NM(2227), Value(t106944), SITE(70420)); t106944; }); set(self, NM(1576), Value(t106945), SITE(70421)); t106945; }); set(self, NM(610), Value(t106946), SITE(70422)); t106946; }); set(self, NM(1061), Value(t106947), SITE(70423)); t106947; }); set(self, NM(2777), Value(t106948), SITE(70424)); t106948; }); set(self, NM(298), Value(t106949), SITE(70425)); t106949; }); set(self, NM(2778), Value(t106950), SITE(70426)); t106950; }); set(self, NM(126), Value(t106951), SITE(70427)); t106951; });
return self;
}
// fits3 7388
double f7663(Value s3_54385, Value x_54375, double room9_54382) { Globals& G = *now_; 
(void)({ const Value t107624 = ({ const Value t107623[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107623, uint32_t(2)); }); set(x_54375, NM(26), t107624, SITE(71224)); t107624; });
return Jmin(13.0, ((13.0 * room9_54382) / num(get(({ const Value t107625 = x_54375; ({ const Value t107626[] = {s3_54385}; invoke(t107625, NM(28), SITE(71225), t107626, uint32_t(1)); }); }), NM(29), SITE(71226)))));
}
// step 8411
Value w7795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54979 = c[0]; Value dt_54980 = c[1]; 
Value on14_54981 = ({ const Value t108788[] = {t_54979}; call(G.lit_238, undefined, t108788, uint32_t(1)); });
if (truthy(get(self, NM(1398), SITE(72256)))) {
{
(void)({ const Value t108789 = on14_54981; set(self, NM(220), t108789, SITE(72257)); t108789; });
}
} else {
if (truthy(({ const Value t108790 = on14_54981; !truthy(t108790) ? t108790 : Value(!truthy(get(self, NM(220), SITE(72258)))); }))) {
(void)({ const double t108791 = 1.5; set(self, NM(639), Value(t108791), SITE(72259)); t108791; });
}
}
(void)({ const Value t108792 = on14_54981; set(self, NM(220), t108792, SITE(72260)); t108792; });
if (less(get(self, NM(639), SITE(72261)), Value(0.0), 1)) {
(void)({ const Value t108793 = self; const Value t108795 = get(t108793, NM(639), SITE(72262)); const double t108796 = (num(t108795) - num(dt_54980)); set(t108793, NM(639), Value(t108796), SITE(72263)); t108796; });
}
double sw_54982 = (less(get(self, NM(639), SITE(72265)), Value(0.3), 1) ? std::sin((num(({ const Value t108797[] = {Value(((1.5 - num(get(self, NM(639), SITE(72264)))) / 1.2))}; call(G.clamp3_188, undefined, t108797, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_54983 = ({ const Value t108798 = get(self, NM(1398), SITE(72266)); truthy(t108798) ? t108798 : Value(less(dt_54980, Value(0.3), 1)); });
(void)({ const double t108799 = 0.0; set(self, NM(1398), Value(t108799), SITE(72267)); t108799; });
(void)({ const Value t108800 = self; const Value t108802 = get(t108800, NM(762), SITE(72268)); const Value t108803 = add(t108802, Value(((std::fabs(num(({ const Value t108804 = get(t_54979, NM(1992), SITE(72269)); truthy(t108804) ? t108804 : Value(0.0); }))) * num(dt_54980)) / 3600.0))); set(t108800, NM(762), t108803, SITE(72270)); t108803; });
Value v_54984 = get(self, NM(296), SITE(72271));
for (Walk t108805(get(self, NM(207), SITE(72272))); t108805.next();) { Value c2_54987 = t108805.now();
{
if (!truthy(get(c2_54987, NM(296), SITE(72273)))) {
continue;
}
if (truthy(get(c2_54987, NM(2191), SITE(72274)))) {
{
bool wheel6_54988 = (equal(get(c2_54987, NM(152), SITE(72275)), TX(5464)) && equal(get(c2_54987, NM(2744), SITE(72276)), TX(5482)));
Value aim3_54989 = (truthy(({ const Value t108808 = on14_54981; truthy(t108808) ? t108808 : Value(wheel6_54988); })) ? ({ const Value t108806 = c2_54987; ({ const Value t108807[] = {t_54979}; invoke(t108806, NM(296), SITE(72277), t108807, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t108809 = get(c2_54987, NM(639), SITE(72278)); !truthy(t108809) ? t108809 : Value(sw_54982); }))) {
(void)(aim3_54989 = Value(({ Value t108810 = aim3_54989; Jmax(num(t108810), (sw_54982 * num(get(c2_54987, NM(320), SITE(72279))))); })));
}
(void)(aim3_54989 = Value(({ Value t108811 = aim3_54989; Jmin(num(t108811), (num(get(c2_54987, NM(320), SITE(72280))) * 1.02)); })));
if (truthy(quick2_54983)) {
{
(void)({ const Value t108812 = aim3_54989; set(c2_54987, NM(2793), t108812, SITE(72281)); t108812; });
(void)({ const double t108813 = 0.0; set(c2_54987, NM(1199), Value(t108813), SITE(72282)); t108813; });
}
} else {
{
const Value t108816 = listOf(({ const Value t108815 = ({ Value t108814 = G.MOVE2_206; element(t108814, get(c2_54987, NM(2744), SITE(72283))); }); truthy(t108815) ? t108815 : get(G.MOVE2_206, NM(366), SITE(72284)); })); Value q2_54990 = element(t108816, 0.0); Value z_54991 = element(t108816, 1.0); double m3_54992 = std::ceil((Jmin(num(dt_54980), 0.1) / 0.008)); double e_54993 = (Jmin(num(dt_54980), 0.1) / m3_54992);
{ double i_54994 = 0.0;
for (; (i_54994 < m3_54992); (i_54994 = (i_54994 + 1.0))) {
{
(void)({ const Value t108818 = c2_54987; const Value t108820 = get(t108818, NM(1199), SITE(72285)); const Value t108821 = add(t108820, Value((({ double t108825 = ({ double t108823 = (num(q2_54990) * num(q2_54990)); (t108823 * ({ Value t108822 = aim3_54989; (num(t108822) - num(get(c2_54987, NM(2793), SITE(72286)))); })); }); (t108825 - ({ double t108824 = ((2.0 * num(z_54991)) * num(q2_54990)); (t108824 * num(get(c2_54987, NM(1199), SITE(72287)))); })); }) * e_54993))); set(t108818, NM(1199), t108821, SITE(72288)); t108821; });
(void)({ const Value t108826 = c2_54987; const Value t108828 = get(t108826, NM(2793), SITE(72289)); const Value t108829 = add(t108828, Value((num(get(c2_54987, NM(1199), SITE(72290))) * e_54993))); set(t108826, NM(2793), t108829, SITE(72291)); t108829; });
}
} }
if (!(std::fabs(num(get(c2_54987, NM(2793), SITE(72292)))) < 1000000.0)) {
{
(void)({ const Value t108830 = aim3_54989; set(c2_54987, NM(2793), t108830, SITE(72293)); t108830; });
(void)({ const double t108831 = 0.0; set(c2_54987, NM(1199), Value(t108831), SITE(72294)); t108831; });
}
}
}
}
}
} else {
{
Value aim3_54995 = (truthy(on14_54981) ? ({ const Value t108832[] = {({ const Value t108833 = c2_54987; ({ const Value t108834[] = {t_54979, get(self, NM(2444), SITE(72295))}; invoke(t108833, NM(296), SITE(72296), t108834, uint32_t(2)); }); }), element(get(c2_54987, NM(103), SITE(72297)), 0.0), element(get(c2_54987, NM(103), SITE(72298)), 1.0)}; call(G.clamp3_188, undefined, t108832, uint32_t(3)); }) : ({ const Value t108835 = get(c2_54987, NM(698), SITE(72299)); !t108835.none() ? t108835 : element(get(c2_54987, NM(103), SITE(72300)), 0.0); }));
if (truthy(({ const Value t108836 = get(c2_54987, NM(639), SITE(72301)); !truthy(t108836) ? t108836 : Value(sw_54982); }))) {
(void)(aim3_54995 = Value(({ Value t108838 = aim3_54995; Jmax(num(t108838), num(({ const Value t108837[] = {element(get(c2_54987, NM(103), SITE(72302)), 0.0), element(get(c2_54987, NM(103), SITE(72303)), 1.0), Value(sw_54982)}; call(G.mix2_189, undefined, t108837, uint32_t(3)); }))); })));
}
(void)({ const Value t108842 = (truthy(quick2_54983) ? aim3_54995 : ({ Value t108841 = get(c2_54987, NM(2793), SITE(72304)); add(t108841, Value(({ double t108840 = ({ Value t108839 = aim3_54995; (num(t108839) - num(get(c2_54987, NM(2793), SITE(72305)))); }); (t108840 * Jmin(1.0, (num(dt_54980) * num(get(c2_54987, NM(780), SITE(72306)))))); }))); })); set(c2_54987, NM(2793), t108842, SITE(72307)); t108842; });
}
}
}
}
double f3_54985 = (truthy(quick2_54983) ? 1.0 : Jmin(1.0, (num(dt_54980) * 14.0)));
(void)({ const Value t108843 = v_54984; const Value t108845 = get(t108843, NM(0), SITE(72308)); const Value t108846 = add(t108845, Value((({ Value t108848 = ({ const Value t108847 = get(t_54979, NM(0), SITE(72309)); truthy(t108847) ? t108847 : Value(0.0); }); (num(t108848) - num(get(v_54984, NM(0), SITE(72310)))); }) * f3_54985))); set(t108843, NM(0), t108846, SITE(72311)); t108846; });
double s2_54986 = ({ double t108850 = std::fabs(num(({ const Value t108849 = get(t_54979, NM(1992), SITE(72312)); truthy(t108849) ? t108849 : Value(0.0); }))); (t108850 * num(get(G.U_21, NM(152), SITE(72313)))); });
if ((std::fabs((s2_54986 - num(get(v_54984, NM(1119), SITE(72314))))) > 0.62)) {
(void)({ const double t108851 = Jround(s2_54986); set(v_54984, NM(1119), Value(t108851), SITE(72315)); t108851; });
}
(void)({ const Value t108852 = (equal(get(t_54979, NM(38), SITE(72318)), Value((-1.0))) ? TX(17) : (!truthy(get(t_54979, NM(38), SITE(72317))) ? TX(18) : Value(toStr(get(t_54979, NM(38), SITE(72316)))))); set(v_54984, NM(38), t108852, SITE(72319)); t108852; });
(void)({ const Value t108854 = ({ const Value t108853 = get(t_54979, NM(2710), SITE(72320)); !t108853.none() ? t108853 : Value(20.0); }); set(v_54984, NM(777), t108854, SITE(72321)); t108854; });
(void)({ const Value t108856 = ({ const Value t108855 = get(t_54979, NM(2544), SITE(72322)); !t108855.none() ? t108855 : Value(20.0); }); set(v_54984, NM(2544), t108856, SITE(72323)); t108856; });
(void)({ const Value t108858 = ({ const Value t108857 = get(t_54979, NM(2070), SITE(72324)); truthy(t108857) ? t108857 : Value(0.0); }); set(v_54984, NM(2070), t108858, SITE(72325)); t108858; });
(void)({ const Value t108862 = ({ const Value t108859[] = {({ const Value t108860 = get(G.KIND_205, NM(685), SITE(72326)); ({ const Value t108861[] = {t_54979, get(self, NM(2444), SITE(72327))}; invoke(t108860, NM(296), SITE(72328), t108861, uint32_t(2)); }); })}; call(G.clamp3_188, undefined, t108859, uint32_t(1)); }); set(v_54984, NM(685), t108862, SITE(72329)); t108862; });
(void)({ const Value t108863 = get(self, NM(24), SITE(72330)); set(v_54984, NM(24), t108863, SITE(72331)); t108863; });
(void)({ const Value t108864 = get(self, NM(13), SITE(72332)); set(v_54984, NM(130), t108864, SITE(72333)); t108864; });
(void)({ const double t108865 = (less(get(G.U_21, NM(152), SITE(72334)), Value(1.0), 0) ? 220.0 : 350.0); set(v_54984, NM(2790), Value(t108865), SITE(72335)); t108865; });
(void)({ const Value t108866 = (less(get(t_54979, NM(2631), SITE(72338)), Value(0.0), 1) ? get(t_54979, NM(2631), SITE(72336)) : Value((num(get(self, NM(24), SITE(72337))) * 0.985))); set(v_54984, NM(2086), t108866, SITE(72339)); t108866; });
return undefined;
}
// mid 8581
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value l_55054 = c[0]; Value f3_55055 = c[1]; 
if (!truthy(lengthOf(l_55054, SITE(72542)))) {
return Value(0.0);
}
Value a2_55056 = ({ const Value t109039 = ({ const Value t109038 = l_55054; invoke(t109038, NM(74), SITE(72543), nullptr, uint32_t(0)); }); ({ const Value t109040[] = {Value(function(w7807, "", 2, {}, 2))}; invoke(t109039, NM(78), SITE(72544), t109040, uint32_t(1)); }); });
return ({ const Value t109041[] = {element(a2_55056, ({ double t109042 = (num(lengthOf(a2_55056, SITE(72545))) - 1.0); Jmin(t109042, double(i32((num(lengthOf(a2_55056, SITE(72546))) * num(f3_55055))) | i32(0.0))); }))}; call(G.r1_244, undefined, t109041, uint32_t(1)); });
}
// shell 8612
Value w7810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109064; t109064 = ({ const Value t109066 = ({ const Value t109065 = get(global(NM(421), SITE(72568)), NM(2812), SITE(72569)); if (t109065.none()) goto L109063; get(t109065, NM(2813), SITE(72570)); }); if (t109066.none()) goto L109063; get(t109066, NM(2104), SITE(72571)); }); L109063: t109064; });
}
// lively 9679
Value w7909(const Call& c) { Globals& G = *now_; (void)c;     Value k_55369 = c[0]; 
return Value((equal(element(G.set_325, k_55369), Value(2.0)) || (equal(element(G.set_325, k_55369), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// line 9962
Value w7931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55538 = c[0]; Value css12_55539 = c[1]; Value x_55540 = c[2]; Value y_55541 = c[3]; Value l_55542 = c[4]; Value col_55543 = c[5]; Value a2_55544 = c[6]; Value w_55545 = c[7]; 
Value g_55546 = ({ const Value t110253 = c2_55538; ({ const Value t110254[] = {x_55540, Value(0.0), add(x_55540, l_55542), Value(0.0)}; invoke(t110253, NM(301), SITE(73525), t110254, uint32_t(4)); }); });
(void)({ const Value t110255 = g_55546; ({ const Value t110256[] = {Value(0.0), ({ const Value t110257[] = {col_55543, a2_55544}; call(css12_55539, undefined, t110257, uint32_t(2)); })}; invoke(t110255, NM(45), SITE(73526), t110256, uint32_t(2)); }); });
(void)({ const Value t110258 = g_55546; ({ const Value t110259[] = {Value(0.35), ({ const Value t110260[] = {col_55543, Value((num(a2_55544) * 0.42))}; call(css12_55539, undefined, t110260, uint32_t(2)); })}; invoke(t110258, NM(45), SITE(73527), t110259, uint32_t(2)); }); });
(void)({ const Value t110261 = g_55546; ({ const Value t110262[] = {Value(1.0), ({ const Value t110263[] = {col_55543, Value(0.0)}; call(css12_55539, undefined, t110263, uint32_t(2)); })}; invoke(t110261, NM(45), SITE(73528), t110262, uint32_t(2)); }); });
(void)({ const Value t110264 = g_55546; set(c2_55538, NM(27), t110264, SITE(73529)); t110264; });
(void)({ const Value t110265 = c2_55538; invoke(t110265, NM(119), SITE(73530), nullptr, uint32_t(0)); });
(void)({ const Value t110266 = c2_55538; ({ const Value t110267[] = {x_55540, Value((num(y_55541) - (num(w_55545) / 2.0)))}; invoke(t110266, NM(326), SITE(73531), t110267, uint32_t(2)); }); });
(void)({ const Value t110268 = c2_55538; ({ const Value t110269[] = {add(x_55540, l_55542), Value((num(y_55541) - (num(w_55545) * 0.2)))}; invoke(t110268, NM(276), SITE(73532), t110269, uint32_t(2)); }); });
(void)({ const Value t110270 = c2_55538; ({ const Value t110271[] = {add(x_55540, l_55542), add(y_55541, Value((num(w_55545) * 0.2)))}; invoke(t110270, NM(276), SITE(73533), t110271, uint32_t(2)); }); });
(void)({ const Value t110272 = c2_55538; ({ const Value t110273[] = {x_55540, add(y_55541, Value((num(w_55545) / 2.0)))}; invoke(t110272, NM(276), SITE(73534), t110273, uint32_t(2)); }); });
(void)({ const Value t110274 = c2_55538; invoke(t110274, NM(204), SITE(73535), nullptr, uint32_t(0)); });
return undefined;
}
// pic 10195
Value w7950(const Call& c) { (void)c;     Value w_55760 = c[0]; Value d_55761 = c[1]; 
return glue({TX(6831), w_55760, TX(6832), w_55760, TX(6833), d_55761, TX(5180)});
}
// function 10512
Value w7975(const Call& c) { (void)c;   const Value g_55886 = c.fn->held_()[0];  const Value t110857 = listOf(c[0]); Value c2_55887 = element(t110857, 0.0); Value p_55888 = element(t110857, 1.0); 
return ({ const Value t110858 = g_55886; ({ const Value t110859[] = {p_55888, c2_55887}; invoke(t110858, NM(45), SITE(73963), t110859, uint32_t(2)); }); });
}
// other 10606
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value i_55934 = c[0]; Value t110963 = c[1]; if (t110963.undef()) t110963 = Value(0.0); Value id_55935 = t110963; Value t110964 = c[2]; if (t110964.undef()) t110964 = ({ const Value t110965[] = {i_55934}; call(G.worn_383, undefined, t110965, uint32_t(1)); }); Value not_55936 = t110964; 
Value l_55937 = element(G.PAINTS_371, i_55934); Value own9_55938 = ({ Value t110967; t110967 = ({ const Value t110968 = element(G.KNOWN_386, id_55935); if (t110968.none()) goto L110966; element(t110968, i_55934); }); L110966: t110967; });
if (!looseEqual(own9_55938, null)) {
return element(l_55937, own9_55938);
}
double n3_55939 = ({ double t110970 = std::fabs((({ double t110969 = (num(id_55935) * 7.0); (t110969 + (num(i_55934) * 3.0)); }) + 1.0)); Jmod(t110970, num(lengthOf(l_55937, SITE(74013)))); });
if (equal(element(l_55937, n3_55939), not_55936)) {
(void)(n3_55939 = ({ double t110971 = (n3_55939 + 1.0); Jmod(t110971, num(lengthOf(l_55937, SITE(74014)))); }));
}
return element(l_55937, n3_55939);
}
// function 10921
Value w8026(const Call& c) { (void)c;   const Value q2_56056 = c.fn->held_()[0];  Value tube8_56057 = c[0]; Value wheel6_56058 = c[1]; Value x02_56059 = c[2]; 
const Value t111158 = listOf(get(q2_56056, NM(272), SITE(74077))); Value hx7_56060 = element(t111158, 0.0); Value hy2_56061 = element(t111158, 1.0); const Value t111159 = listOf(get(q2_56056, NM(158), SITE(74078))); Value bx4_56062 = element(t111159, 0.0); Value by3_56063 = element(t111159, 1.0); Value dark5_56064 = TX(680); Value seat3_56065 = TX(4786);
for (Walk t111160(listed({Value((-1.0)), Value(1.0)})); t111160.next();) { Value s2_56078 = t111160.now();
{
double z_56079 = (num(s2_56078) * num(get(q2_56056, NM(271), SITE(74079))));
(void)({ const Value t111161[] = {listed({listed({Value((num(hx7_56060) - 8.0)), add(hy2_56061, Value(1.0)), Value(z_56079), Value(7.0), Value(21.0)}), listed({add(hx7_56060, Value(12.0)), Value((num(hy2_56061) - 1.0)), Value(z_56079), Value(8.0), Value(23.0)}), listed({add(hx7_56060, Value(34.0)), add(hy2_56061, Value(2.0)), Value(z_56079), Value(6.0), Value(22.0)})}), seat3_56065, Value(10.0)}; call(tube8_56057, undefined, t111161, uint32_t(3)); });
(void)({ const Value t111162[] = {listed({listed({Value((num(hx7_56060) - 12.0)), add(hy2_56061, Value(4.0)), Value(z_56079), Value(7.0), Value(21.0)}), listed({Value((num(hx7_56060) - 22.0)), add(hy2_56061, Value(22.0)), Value(z_56079), Value(7.0), Value(23.0)}), listed({add(bx4_56062, Value(6.0)), Value((num(by3_56063) - 20.0)), Value(z_56079), Value(6.0), Value(20.0)}), listed({add(bx4_56062, Value(2.0)), Value((num(by3_56063) - 11.0)), Value(z_56079), Value(5.0), Value(13.0)}), listed({bx4_56062, Value((num(by3_56063) - 4.0)), Value(z_56079), Value(4.4), Value(11.5)}), listed({Value((num(bx4_56062) - 1.0)), by3_56063, Value(z_56079), Value(3.6), Value(9.0)})}), seat3_56065, Value(10.0)}; call(tube8_56057, undefined, t111162, uint32_t(3)); });

(void)({ const Value t111163[] = {listed({f8027(get(q2_56056, NM(191), SITE(74080)), 3.2, s2_56078), f8027(get(q2_56056, NM(58), SITE(74081)), 2.9, s2_56078), f8027(get(q2_56056, NM(255), SITE(74082)), 2.7, s2_56078)}), TX(120), Value(8.0)}; call(tube8_56057, undefined, t111163, uint32_t(3)); });

(void)({ const Value t111164[] = {listed({f8028(get(q2_56056, NM(191), SITE(74083)), s2_56078), f8028(get(q2_56056, NM(58), SITE(74084)), s2_56078), f8028(get(q2_56056, NM(255), SITE(74085)), s2_56078)}), dark5_56064, Value(6.0)}; call(tube8_56057, undefined, t111164, uint32_t(3)); });
if (truthy(get(q2_56056, NM(766), SITE(74086)))) {
{
const Value t111165 = listOf(get(q2_56056, NM(766), SITE(74087))); Value a2_56085 = element(t111165, 0.0); Value b_56086 = element(t111165, 1.0); Value c2_56087 = element(t111165, 2.0); Value d_56088 = element(t111165, 3.0); Value e_56089 = element(t111165, 4.0); Value h4_56090 = element(t111165, 5.0);
(void)({ const Value t111166[] = {listed({listed({a2_56085, b_56086, Value((num(s2_56078) * num(c2_56087))), Value(1.1), Value(1.1)}), listed({d_56088, e_56089, Value((num(s2_56078) * num(h4_56090))), Value(1.1), Value(1.1)})}), dark5_56064, Value(6.0)}; call(tube8_56057, undefined, t111166, uint32_t(3)); });
}
}
}
}
if (truthy(get(q2_56056, NM(2881), SITE(74088)))) {
for (Walk t111167(listed({Value((-1.0)), Value(1.0)})); t111167.next();) { Value s2_56091 = t111167.now();
{
const Value t111168 = listOf(get(q2_56056, NM(2881), SITE(74089))); Value a2_56092 = element(t111168, 0.0); Value b_56093 = element(t111168, 1.0); Value c2_56094 = element(t111168, 2.0); Value d_56095 = element(t111168, 3.0); double z_56096 = (num(s2_56091) * num(get(q2_56056, NM(271), SITE(74090))));
(void)({ const Value t111169[] = {listed({listed({a2_56092, b_56093, Value((z_56096 - 13.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56094) - 2.0)), Value((num(d_56095) - 6.0)), Value((z_56096 - 11.5)), Value(1.8), Value(1.8)}), listed({c2_56094, d_56095, Value((z_56096 - 5.0)), Value(1.8), Value(1.8)}), listed({c2_56094, d_56095, Value((z_56096 + 5.0)), Value(1.8), Value(1.8)}), listed({Value((num(c2_56094) - 2.0)), Value((num(d_56095) - 6.0)), Value((z_56096 + 11.5)), Value(1.8), Value(1.8)}), listed({a2_56092, b_56093, Value((z_56096 + 13.0)), Value(1.8), Value(1.8)})}), TX(670), Value(6.0)}; call(tube8_56057, undefined, t111169, uint32_t(3)); });
}
}
}
const Value t111170 = listOf(get(q2_56056, NM(255), SITE(74091))); Value ax2_56066 = element(t111170, 0.0); Value ay2_56067 = element(t111170, 1.0); Value aw_56068 = element(t111170, 2.0); Value am_56069 = element(t111170, 3.0);
(void)({ const Value t111171[] = {f8029(0.0, 0.0, 2.7, MISSING, ax2_56066, ay2_56067, am_56069, aw_56068), TX(120), Value(8.0)}; call(tube8_56057, undefined, t111171, uint32_t(3)); });
(void)({ const Value t111172[] = {f8029(2.4, (-2.0), 1.5, MISSING, ax2_56066, ay2_56067, am_56069, aw_56068), dark5_56064, Value(6.0)}; call(tube8_56057, undefined, t111172, uint32_t(3)); });
const Value t111173 = listOf(get(q2_56056, NM(1170), SITE(74092))); Value dx_56071 = element(t111173, 0.0); Value dy_56072 = element(t111173, 1.0); Value dw_56073 = element(t111173, 2.0);
(void)({ const Value t111174[] = {listed({listed({dx_56071, Value((num(dy_56072) - 3.0)), Value((-num(dw_56073))), Value(9.0), Value(15.0)}), listed({dx_56071, dy_56072, Value(((-num(dw_56073)) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56071, dy_56072, Value((num(dw_56073) * 0.6)), Value(9.0), Value(16.0)}), listed({dx_56071, Value((num(dy_56072) - 3.0)), dw_56073, Value(9.0), Value(15.0)})}), dark5_56064, Value(10.0)}; call(tube8_56057, undefined, t111174, uint32_t(3)); });
(void)({ const Value t111175[] = {listed({listed({add(ax2_56066, Value(5.0)), Value((num(am_56069) - 8.0)), Value((-10.0)), Value(2.6), Value(1.6)}), listed({add(ax2_56066, Value(5.0)), Value((num(am_56069) - 8.0)), Value(10.0), Value(2.6), Value(1.6)})}), dark5_56064, Value(6.0)}; call(tube8_56057, undefined, t111175, uint32_t(3)); });
const Value t111176 = listOf(get(q2_56056, NM(150), SITE(74093))); Value X_56074 = element(t111176, 0.0); Value Y_56075 = element(t111176, 1.0); Value r4_56076 = element(t111176, 2.0); Value tilt2_56077 = element(t111176, 3.0);
(void)({ const Value t111177[] = {listed({X_56074, Y_56075, x02_56059}), r4_56076, tilt2_56077, TX(448)}; call(wheel6_56058, undefined, t111177, uint32_t(4)); });
return undefined;
}
// nose 12944
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56617 = c[0]; 
Value s2_56618 = ({ const Value t113178[] = {P15_56617, made(SHAPE(1418), {TX(9)})}; call(G.drv_457, undefined, t113178, uint32_t(2)); });
(void)({ const Value t113179 = P15_56617; ({ const Value t113180[] = {({ const Value t113181[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113181, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t113179, NM(127), SITE(74660), t113180, uint32_t(4)); }); });
(void)({ const Value t113182 = P15_56617; ({ const Value t113183[] = {({ const Value t113184[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_447, undefined, t113184, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t113182, NM(117), SITE(74661), t113183, uint32_t(4)); }); });
(void)({ const Value t113185[] = {P15_56617, ({ const Value t113186[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_445, undefined, t113186, uint32_t(4)); }), Value(function(w8205, "", 0, {P15_56617, s2_56618}, 2))}; call(G.inside3_452, undefined, t113185, uint32_t(3)); });
(void)({ const Value t113187 = P15_56617; ({ const Value t113188[] = {({ const Value t113189[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113189, uint32_t(5)); }), Value(2.4), TX(119), Value(1.0)}; invoke(t113187, NM(117), SITE(74662), t113188, uint32_t(4)); }); });
(void)({ const Value t113190 = P15_56617; ({ const Value t113191[] = {({ const Value t113192[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_447, undefined, t113192, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t113190, NM(116), SITE(74663), t113191, uint32_t(3)); }); });
Value g_56619 = ({ const Value t113193[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_445, undefined, t113193, uint32_t(5)); });
(void)({ const Value t113194[] = {P15_56617, g_56619, Value(78.0), Value(112.0)}; call(G.hole_470, undefined, t113194, uint32_t(4)); });
(void)({ const Value t113195[] = {P15_56617, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t113195, uint32_t(9)); });
(void)f96(P15_56617, TX(117), Value(54.0), 96.0, 9.4, TX(119), undefined);
(void)({ const Value t113196[] = {P15_56617, Value(77.0), Value(4.0), listed({listed({TX(143), Value(102.0)})})}; call(G.discs_507, undefined, t113196, uint32_t(4)); });
(void)({ const Value t113197 = P15_56617; ({ const Value t113198[] = {({ const Value t113199[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113199, uint32_t(5)); }), TX(119)}; invoke(t113197, NM(116), SITE(74664), t113198, uint32_t(2)); }); });
(void)({ const Value t113200 = P15_56617; ({ const Value t113201[] = {({ const Value t113202[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t113202, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t113200, NM(127), SITE(74665), t113201, uint32_t(4)); }); });
(void)({ const Value t113203 = P15_56617; ({ const Value t113204[] = {TX(7050), Value(3.4), TX(119), Value(1.0)}; invoke(t113203, NM(117), SITE(74666), t113204, uint32_t(4)); }); });
(void)({ const Value t113205 = P15_56617; ({ const Value t113206[] = {({ const Value t113207[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_446, undefined, t113207, uint32_t(3)); }), TX(119)}; invoke(t113205, NM(129), SITE(74667), t113206, uint32_t(2)); }); });
(void)({ const Value t113208 = P15_56617; ({ const Value t113209[] = {({ const Value t113210[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_446, undefined, t113210, uint32_t(3)); }), TX(118), Value(0.8)}; invoke(t113208, NM(129), SITE(74668), t113209, uint32_t(3)); }); });
(void)({ const Value t113211[] = {P15_56617, Value(58.0), TX(121)}; call(G.plate_7267, undefined, t113211, uint32_t(3)); });
(void)({ const Value t113212[] = {P15_56617, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119)}; call(G.ears_461, undefined, t113212, uint32_t(6)); });
return undefined;
}
// back 13662
Value w8263(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56738 = c[0]; 
(void)f125(P15_56738, MISSING);
(void)({ const Value t113969 = P15_56738; ({ const Value t113970[] = {({ const Value t113971[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113971, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113969, NM(116), SITE(74878), t113970, uint32_t(2)); }); });
(void)({ const Value t113972 = P15_56738; ({ const Value t113973[] = {({ const Value t113974[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t113974, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113972, NM(116), SITE(74879), t113973, uint32_t(2)); }); });
(void)({ const Value t113975 = P15_56738; ({ const Value t113976[] = {({ const Value t113977[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113977, uint32_t(5)); }), TX(129)}; invoke(t113975, NM(129), SITE(74880), t113976, uint32_t(2)); }); });
(void)f118(P15_56738, 132.0, undefined);
(void)({ const Value t113978[] = {P15_56738, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t113978, uint32_t(3)); });
return undefined;
}
// first 14417
Value w8312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56875 = c[0]; 
(void)({ const Value t114615 = P15_56875; ({ const Value t114616[] = {TX(7125), Value(2.6), TX(152), Value(1.0)}; invoke(t114615, NM(117), SITE(75085), t114616, uint32_t(4)); }); });
(void)({ const Value t114617 = P15_56875; ({ const Value t114618[] = {({ const Value t114619[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx3_445, undefined, t114619, uint32_t(4)); }), TX(119)}; invoke(t114617, NM(129), SITE(75086), t114618, uint32_t(2)); }); });
return undefined;
}
// front 15037
Value w8368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57027 = c[0]; 
(void)({ const Value t115399[] = {P15_57027, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115399, uint32_t(5)); });
(void)({ const Value t115400[] = {P15_57027, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_547}; call(G.leg_549, undefined, t115400, uint32_t(5)); });
(void)({ const Value t115401[] = {P15_57027, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115401, uint32_t(6)); });
if (!truthy(get(get(P15_57027, NM(171), SITE(75356)), NM(172), SITE(75357)))) {
(void)({ const Value t115402 = P15_57027; ({ const Value t115403[] = {TX(7169), Value(0.8), TX(70), Value(0.7)}; invoke(t115402, NM(117), SITE(75358), t115403, uint32_t(4)); }); });
}
(void)({ const Value t115404 = P15_57027; ({ const Value t115405[] = {({ const Value t115406[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov3_446, undefined, t115406, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t115404, NM(129), SITE(75359), t115405, uint32_t(2)); }); });
(void)({ const Value t115407 = P15_57027; ({ const Value t115408[] = {({ const Value t115409[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov3_446, undefined, t115409, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t115407, NM(129), SITE(75360), t115408, uint32_t(2)); }); });
(void)({ const Value t115410[] = {P15_57027, Value(31.0), Value(13.0)}; call(G.tyre_546, undefined, t115410, uint32_t(3)); });
(void)({ const Value t115411 = P15_57027; ({ const Value t115412[] = {TX(7170), Value(4.6), TX(128), Value(1.0)}; invoke(t115411, NM(128), SITE(75361), t115412, uint32_t(4)); }); });
(void)({ const Value t115413 = P15_57027; ({ const Value t115414[] = {TX(7171), Value(1.2), TX(70), Value(0.4)}; invoke(t115413, NM(128), SITE(75362), t115414, uint32_t(4)); }); });
(void)({ const Value t115415 = P15_57027; ({ const Value t115416[] = {({ const Value t115417[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx3_445, undefined, t115417, uint32_t(5)); }), TX(152)}; invoke(t115415, NM(129), SITE(75363), t115416, uint32_t(2)); }); });
(void)({ const Value t115418 = P15_57027; ({ const Value t115419[] = {({ const Value t115420[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx3_445, undefined, t115420, uint32_t(5)); }), TX(119)}; invoke(t115418, NM(129), SITE(75364), t115419, uint32_t(2)); }); });
(void)({ const Value t115421 = P15_57027; ({ const Value t115422[] = {TX(7172), TX(120)}; invoke(t115421, NM(116), SITE(75365), t115422, uint32_t(2)); }); });
(void)({ const Value t115423[] = {P15_57027, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115423, uint32_t(4)); });
Value f3_57028 = ({ const Value t115424[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_444, undefined, t115424, uint32_t(6)); });
(void)({ const Value t115425 = P15_57027; ({ const Value t115426[] = {f3_57028, TX(120)}; invoke(t115425, NM(116), SITE(75366), t115426, uint32_t(2)); }); });
(void)({ const Value t115427 = P15_57027; ({ const Value t115428[] = {f3_57028, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115427, NM(127), SITE(75367), t115428, uint32_t(4)); }); });
(void)({ const Value t115429 = P15_57027; ({ const Value t115430[] = {f3_57028, Value(0.6), TX(123), Value(0.7)}; invoke(t115429, NM(117), SITE(75368), t115430, uint32_t(4)); }); });
Value s2_57029 = ({ const Value t115431[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_444, undefined, t115431, uint32_t(4)); });
(void)({ const Value t115432 = P15_57027; ({ const Value t115433[] = {s2_57029, G.SKY_455, Value(0.75)}; invoke(t115432, NM(116), SITE(75369), t115433, uint32_t(3)); }); });
(void)({ const Value t115434 = P15_57027; ({ const Value t115435[] = {s2_57029, Value(0.7), TX(119), Value(0.9)}; invoke(t115434, NM(117), SITE(75370), t115435, uint32_t(4)); }); });
(void)({ const Value t115436 = P15_57027; ({ const Value t115437[] = {({ const Value t115438[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov3_446, undefined, t115438, uint32_t(4)); }), TX(70)}; invoke(t115436, NM(116), SITE(75371), t115437, uint32_t(2)); }); });
(void)({ const Value t115439 = P15_57027; ({ const Value t115440[] = {TX(117), ({ const Value t115441[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov3_446, undefined, t115441, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t115439, NM(133), SITE(75372), t115440, uint32_t(3)); }); });
(void)({ const Value t115442 = P15_57027; ({ const Value t115443[] = {TX(143), ({ const Value t115444[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov3_446, undefined, t115444, uint32_t(4)); })}; invoke(t115442, NM(133), SITE(75373), t115443, uint32_t(2)); }); });
(void)({ const Value t115445 = P15_57027; ({ const Value t115446[] = {TX(7173), Value(1.4), TX(119), Value(1.0)}; invoke(t115445, NM(128), SITE(75374), t115446, uint32_t(4)); }); });
(void)({ const Value t115447[] = {P15_57027, Value(150.0), TX(120), Value(1.0)}; call(G.lid_552, undefined, t115447, uint32_t(4)); });
return undefined;
}
// first 15432
Value w8384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57093 = c[0]; Value back6_57094 = c[1]; 
(void)({ const Value t115936 = P15_57093; ({ const Value t115937[] = {({ const Value t115938[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115938, uint32_t(5)); }), TX(152)}; invoke(t115936, NM(129), SITE(75580), t115937, uint32_t(2)); }); });
(void)({ const Value t115939 = P15_57093; ({ const Value t115940[] = {TX(7216), Value(0.7), TX(70), Value(0.4)}; invoke(t115939, NM(128), SITE(75581), t115940, uint32_t(4)); }); });
if (!truthy(back6_57094)) {
{
(void)({ const Value t115941 = P15_57093; ({ const Value t115942[] = {({ const Value t115943[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115943, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115941, NM(116), SITE(75582), t115942, uint32_t(2)); }); });
(void)({ Value t115944 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115945 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57093, Value(0.0), Value(160.0), 1.0, t115944, t115945, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115946 = P15_57093; ({ const Value t115947[] = {({ const Value t115948[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115948, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115946, NM(129), SITE(75583), t115947, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115949 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115950 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57093, Value(0.0), Value(160.0), 1.0, t115949, t115950, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_57096 = ({ const Value t115951[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115951, uint32_t(5)); });
(void)({ const Value t115952 = P15_57093; ({ const Value t115953[] = {d_57096, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115952, NM(116), SITE(75584), t115953, uint32_t(2)); }); });
(void)({ const Value t115954 = P15_57093; ({ const Value t115955[] = {d_57096, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115954, NM(127), SITE(75585), t115955, uint32_t(4)); }); });
(void)({ const Value t115956 = P15_57093; ({ const Value t115957[] = {d_57096, Value(0.6), TX(70), Value(0.7)}; invoke(t115956, NM(117), SITE(75586), t115957, uint32_t(4)); }); });
}
}
Value r4_57095 = ({ const Value t115958[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115958, uint32_t(7)); });
(void)({ const Value t115959 = P15_57093; ({ const Value t115960[] = {r4_57095, TX(165)}; invoke(t115959, NM(116), SITE(75587), t115960, uint32_t(2)); }); });
(void)({ const Value t115961 = P15_57093; ({ const Value t115962[] = {r4_57095, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115961, NM(127), SITE(75588), t115962, uint32_t(4)); }); });
(void)({ const Value t115963 = P15_57093; ({ const Value t115964[] = {r4_57095, Value(0.5), TX(70), Value(0.5)}; invoke(t115963, NM(117), SITE(75589), t115964, uint32_t(4)); }); });
return undefined;
}
// back 15451
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57097 = c[0]; 
(void)({ const Value t115965[] = {P15_57097, TX(60), ({ const Value t115966[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115966, uint32_t(5)); })}; call(G.strip_564, undefined, t115965, uint32_t(3)); });
(void)({ const Value t115967[] = {P15_57097, TX(143), ({ const Value t115968[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115968, uint32_t(5)); })}; call(G.strip_564, undefined, t115967, uint32_t(3)); });
(void)({ const Value t115969 = P15_57097; ({ const Value t115970[] = {({ const Value t115971[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115971, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115969, NM(117), SITE(75590), t115970, uint32_t(4)); }); });
(void)({ const Value t115972 = P15_57097; ({ const Value t115973[] = {({ const Value t115974[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t115974, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115972, NM(116), SITE(75591), t115973, uint32_t(3)); }); });
return undefined;
}
// tube8 18060
Value f8525(Value d_57705, double w_57706, Value P15_57699) { 
(void)({ const Value t120606 = P15_57699; ({ const Value t120607[] = {d_57705, Value((w_57706 + 0.6)), TX(70), Value(0.35)}; invoke(t120606, NM(117), SITE(77160), t120607, uint32_t(4)); }); });
(void)({ const Value t120608 = P15_57699; ({ const Value t120609[] = {d_57705, Value(w_57706), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t120608, NM(117), SITE(77161), t120609, uint32_t(4)); }); });
(void)({ const Value t120610 = P15_57699; ({ const Value t120611[] = {d_57705, Value((w_57706 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t120610, NM(117), SITE(77162), t120611, uint32_t(4)); }); });
(void)({ const Value t120612 = P15_57699; ({ const Value t120613[] = {d_57705, Value((w_57706 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t120612, NM(117), SITE(77163), t120613, uint32_t(4)); }); });
return undefined;
}
// dot 19678
Value w8558(const Call& c) { (void)c;     Value a2_57881 = c[0]; Value b_57882 = c[1]; 
return Value(({ double t121351 = ({ double t121349 = ({ Value t121347 = element(a2_57881, 0.0); (num(t121347) * num(element(b_57882, 0.0))); }); (t121349 + ({ Value t121348 = element(a2_57881, 1.0); (num(t121348) * num(element(b_57882, 1.0))); })); }); (t121351 + ({ Value t121350 = element(a2_57881, 2.0); (num(t121350) * num(element(b_57882, 2.0))); })); }));
}
// cross 19684
Value w8561(const Call& c) { (void)c;     Value a2_57886 = c[0]; Value b_57887 = c[1]; 
return listed({Value(({ double t121358 = ({ Value t121356 = element(a2_57886, 1.0); (num(t121356) * num(element(b_57887, 2.0))); }); (t121358 - ({ Value t121357 = element(a2_57886, 2.0); (num(t121357) * num(element(b_57887, 1.0))); })); })), Value(({ double t121361 = ({ Value t121359 = element(a2_57886, 2.0); (num(t121359) * num(element(b_57887, 0.0))); }); (t121361 - ({ Value t121360 = element(a2_57886, 0.0); (num(t121360) * num(element(b_57887, 2.0))); })); })), Value(({ double t121364 = ({ Value t121362 = element(a2_57886, 0.0); (num(t121362) * num(element(b_57887, 1.0))); }); (t121364 - ({ Value t121363 = element(a2_57886, 1.0); (num(t121363) * num(element(b_57887, 0.0))); })); }))});
}
// bezierCurveTo 23781
Value w8645(const Call& c) { (void)c;   Box* ox_58134 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58135 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58130 = c.fn->held_()[2]; const Value B14_58132 = c.fn->held_()[3]; const Value P15_58133 = c.fn->held_()[4];  Value a3_58155 = c[0]; Value b2_58156 = c[1]; Value c2_58157 = c[2]; Value d_58158 = c[3]; Value x_58159 = c[4]; Value y_58160 = c[5]; 
(void)({ Value t121890 = add(x_58159, ox_58134->v); f8642(t121890, add(y_58160, oy_58135->v), B14_58132, P15_58133); });
(void)({ const Value t121891 = p_58130; ({ const Value t121892[] = {add(a3_58155, ox_58134->v), add(b2_58156, oy_58135->v), add(c2_58157, ox_58134->v), add(d_58158, oy_58135->v), add(x_58159, ox_58134->v), add(y_58160, oy_58135->v)}; invoke(t121891, NM(338), SITE(77743), t121892, uint32_t(6)); }); });
return undefined;
}
// bonnet 26128
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58538 = c[0]; 
Value b_58539 = ({ const Value t123706[] = {TX(8427)}; call(G.shut_739, undefined, t123706, uint32_t(1)); });
(void)({ const Value t123707 = P15_58538; ({ const Value t123708[] = {b_58539, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123707, NM(127), SITE(78427), t123708, uint32_t(4)); }); });
(void)({ const Value t123709 = P15_58538; ({ const Value t123710[] = {({ const Value t123711[] = {TX(8428)}; call(G.run2_740, undefined, t123711, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123709, NM(117), SITE(78428), t123710, uint32_t(4)); }); });
(void)({ const Value t123712 = P15_58538; ({ const Value t123713[] = {({ const Value t123714[] = {TX(8429)}; call(G.run2_740, undefined, t123714, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123712, NM(117), SITE(78429), t123713, uint32_t(4)); }); });
(void)({ const Value t123715 = P15_58538; ({ const Value t123716[] = {({ const Value t123717[] = {TX(8430)}; call(G.run2_740, undefined, t123717, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123715, NM(117), SITE(78430), t123716, uint32_t(4)); }); });
(void)({ const Value t123718 = P15_58538; ({ const Value t123719[] = {({ const Value t123720[] = {TX(8431)}; call(G.shut_739, undefined, t123720, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123718, NM(127), SITE(78431), t123719, uint32_t(4)); }); });
return undefined;
}
// function 26664
Value w8771(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58614 = c.fn->held_()[0];   
(void)({ const Value t124890[] = {P15_58614, ({ const Value t124891[] = {G.U60f_773}; call(G.half_737, undefined, t124891, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124890, uint32_t(6)); });
(void)({ const Value t124892[] = {P15_58614, ({ const Value t124893[] = {TX(8685)}; call(G.half_737, undefined, t124893, uint32_t(1)); }), ({ const Value t124894[] = {TX(8686)}; call(G.half_737, undefined, t124894, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane2_746, undefined, t124892, uint32_t(5)); });
(void)({ const Value t124895 = P15_58614; ({ const Value t124896[] = {({ const Value t124897[] = {TX(8687)}; call(G.run2_740, undefined, t124897, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124895, NM(117), SITE(78814), t124896, uint32_t(4)); }); });
(void)({ const Value t124898 = P15_58614; ({ const Value t124899[] = {({ const Value t124900[] = {TX(8688)}; call(G.run2_740, undefined, t124900, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124898, NM(117), SITE(78815), t124899, uint32_t(4)); }); });
(void)({ const Value t124901 = P15_58614; ({ const Value t124902[] = {({ const Value t124903[] = {TX(8689)}; call(G.half_737, undefined, t124903, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t124901, NM(127), SITE(78816), t124902, uint32_t(4)); }); });
(void)({ const Value t124904 = P15_58614; ({ const Value t124905[] = {({ const Value t124906[] = {TX(8690)}; call(G.run2_740, undefined, t124906, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t124904, NM(128), SITE(78817), t124905, uint32_t(4)); }); });
(void)({ const Value t124907 = P15_58614; ({ const Value t124908[] = {({ const Value t124909[] = {TX(8691)}; call(G.run2_740, undefined, t124909, uint32_t(1)); }), Value(0.45), TX(123), Value(0.42)}; invoke(t124907, NM(128), SITE(78818), t124908, uint32_t(4)); }); });
(void)({ const Value t124910 = P15_58614; ({ const Value t124911[] = {({ const Value t124912[] = {TX(8692)}; call(G.shut_739, undefined, t124912, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t124910, NM(135), SITE(78819), t124911, uint32_t(4)); }); });
(void)({ const Value t124913 = P15_58614; ({ const Value t124914[] = {({ const Value t124915[] = {TX(8693)}; call(G.shut_739, undefined, t124915, uint32_t(1)); }), TX(70)}; invoke(t124913, NM(129), SITE(78820), t124914, uint32_t(2)); }); });
(void)({ const Value t124916 = P15_58614; ({ const Value t124917[] = {({ const Value t124918[] = {TX(8694)}; call(G.half_737, undefined, t124918, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124916, NM(116), SITE(78821), t124917, uint32_t(2)); }); });
for (Walk t124919(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t124919.next();) { Value y_58615 = t124919.now();
(void)({ const Value t124920 = P15_58614; ({ const Value t124921[] = {glue({TX(8695), y_58615, TX(8696)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t124920, NM(117), SITE(78822), t124921, uint32_t(4)); }); });
}
(void)({ const Value t124922 = P15_58614; ({ const Value t124923[] = {TX(117), ({ const Value t124924[] = {TX(8697)}; call(G.shut_739, undefined, t124924, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t124922, NM(133), SITE(78823), t124923, uint32_t(3)); }); });
(void)({ const Value t124925 = P15_58614; ({ const Value t124926[] = {TX(143), ({ const Value t124927[] = {TX(8698)}; call(G.shut_739, undefined, t124927, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124925, NM(133), SITE(78824), t124926, uint32_t(3)); }); });
for (Walk t124928(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t124928.next();) { const Value t124929 = listOf(t124928.now()); Value x_58616 = element(t124929, 0.0); Value r4_58617 = element(t124929, 1.0);
{
(void)({ const Value t124930 = P15_58614; ({ const Value t124931[] = {({ const Value t124932[] = {x_58616, Value(61.0), r4_58617}; call(G.ov4_741, undefined, t124932, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t124930, NM(129), SITE(78825), t124931, uint32_t(2)); }); });
(void)({ const Value t124933 = P15_58614; ({ const Value t124934[] = {({ const Value t124935[] = {x_58616, Value(61.0), Value((num(r4_58617) * 0.6))}; call(G.ov4_741, undefined, t124935, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t124933, NM(129), SITE(78826), t124934, uint32_t(3)); }); });
(void)({ const Value t124936 = P15_58614; ({ const Value t124937[] = {({ const Value t124938[] = {x_58616, Value(61.0), r4_58617}; call(G.ov4_741, undefined, t124938, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124936, NM(128), SITE(78827), t124937, uint32_t(4)); }); });
}
}
(void)({ const Value t124939 = P15_58614; ({ const Value t124940[] = {({ const Value t124941[] = {TX(8699)}; call(G.shut_739, undefined, t124941, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124939, NM(135), SITE(78828), t124940, uint32_t(4)); }); });
(void)({ const Value t124942 = P15_58614; ({ const Value t124943[] = {({ const Value t124944[] = {TX(8700)}; call(G.half_737, undefined, t124944, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124942, NM(127), SITE(78829), t124943, uint32_t(4)); }); });
(void)({ const Value t124945 = P15_58614; ({ const Value t124946[] = {({ const Value t124947[] = {TX(8701)}; call(G.arch_738, undefined, t124947, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124945, NM(117), SITE(78830), t124946, uint32_t(4)); }); });
(void)({ const Value t124948 = P15_58614; ({ const Value t124949[] = {({ const Value t124950[] = {TX(8702)}; call(G.arch_738, undefined, t124950, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124948, NM(117), SITE(78831), t124949, uint32_t(4)); }); });
return undefined;
}
// rear 27751
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58884 = c[0]; 
(void)({ const Value t126499[] = {P15_58884, glue({TX(8915)})}; call(G.draw_786, undefined, t126499, uint32_t(2)); });
(void)({ const Value t126500[] = {P15_58884, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126500, uint32_t(4)); });
(void)({ const Value t126501[] = {P15_58884, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126501, uint32_t(4)); });
(void)({ const Value t126502[] = {P15_58884, glue({TX(8916)})}; call(G.draw_786, undefined, t126502, uint32_t(2)); });
(void)({ const Value t126503 = P15_58884; ({ const Value t126504[] = {TX(8917), Value(0.35), TX(70), Value(0.6)}; invoke(t126503, NM(117), SITE(79407), t126504, uint32_t(4)); }); });
return undefined;
}
// v 28412
Value f8869(double x_59037, double y_59038, double w_59039, double h4_59040, Value P15_59035) { Globals& G = *now_; 
(void)({ const Value t127206 = P15_59035; ({ const Value t127207[] = {({ const Value t127208[] = {Value(x_59037), Value(y_59038), Value(w_59039), Value(h4_59040), Value(1.0)}; call(G.box5_806, undefined, t127208, uint32_t(5)); }), TX(70)}; invoke(t127206, NM(116), SITE(79644), t127207, uint32_t(2)); }); });
{ double i_59041 = 1.0;
for (; (i_59041 < 5.0); (i_59041 = (i_59041 + 1.0))) {
(void)({ const Value t127210 = P15_59035; ({ const Value t127211[] = {glue({TX(89), Value(((x_59037 - (w_59039 / 2.0)) + 1.0)), TX(1), Value(((y_59038 - (h4_59040 / 2.0)) + ((i_59041 * h4_59040) / 5.0))), TX(69), Value(((x_59037 + (w_59039 / 2.0)) - 1.0)), TX(1), Value(((y_59038 - (h4_59040 / 2.0)) + ((i_59041 * h4_59040) / 5.0)))}), Value(0.5), TX(129), Value(0.55)}; invoke(t127210, NM(117), SITE(79645), t127211, uint32_t(4)); }); });
} }
(void)({ const Value t127212 = P15_59035; ({ const Value t127213[] = {glue({TX(89), Value(x_59037), TX(1), Value(((y_59038 - (h4_59040 / 2.0)) + 1.0)), TX(2727), Value((h4_59040 - 2.0))}), Value(0.5), TX(129), Value(0.6)}; invoke(t127212, NM(117), SITE(79646), t127213, uint32_t(4)); }); });
return undefined;
}
// draw 29544
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59261 = c[0]; 
(void)({ const Value t129073 = P15_59261; ({ const Value t129074[] = {({ const Value t129075[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t129075, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t129073, NM(117), SITE(80398), t129074, uint32_t(4)); }); });
(void)({ const Value t129076 = P15_59261; ({ const Value t129077[] = {({ const Value t129078[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t129078, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t129076, NM(117), SITE(80399), t129077, uint32_t(4)); }); });
Value H7_59262 = TX(9468);
(void)({ const Value t129079 = P15_59261; ({ const Value t129080[] = {H7_59262, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129079, NM(116), SITE(80400), t129080, uint32_t(2)); }); });
(void)({ const Value t129081 = P15_59261; ({ const Value t129082[] = {H7_59262, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t129081, NM(127), SITE(80401), t129082, uint32_t(4)); }); });
(void)({ const Value t129083 = P15_59261; ({ const Value t129084[] = {H7_59262, Value(0.4), TX(70), Value(0.7)}; invoke(t129083, NM(117), SITE(80402), t129084, uint32_t(4)); }); });
(void)({ const Value t129085 = P15_59261; ({ const Value t129086[] = {({ const Value t129087[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t129087, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t129085, NM(117), SITE(80403), t129086, uint32_t(4)); }); });
(void)({ const Value t129088 = P15_59261; ({ const Value t129089[] = {({ const Value t129090[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t129090, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t129088, NM(116), SITE(80404), t129089, uint32_t(2)); }); });
return undefined;
}
// function 29618
Value w8915(const Call& c) { (void)c;     const Value t129290 = listOf(c[0]); Value q2_59294 = element(t129290, 0.0); Value a2_59295 = element(t129290, 1.0); 
return listed({q2_59294, (less(a2_59295, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59295)))});
}
// draw 30943
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59655 = c[0]; 
Value d_59656 = TX(9932);
(void)({ const Value t131517 = P15_59655; ({ const Value t131518[] = {d_59656, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131517, NM(116), SITE(81344), t131518, uint32_t(2)); }); });
(void)({ const Value t131519 = P15_59655; ({ const Value t131520[] = {d_59656, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131519, NM(127), SITE(81345), t131520, uint32_t(4)); }); });
(void)({ const Value t131521 = P15_59655; ({ const Value t131522[] = {d_59656, Value(0.45), TX(70), Value(0.8)}; invoke(t131521, NM(117), SITE(81346), t131522, uint32_t(4)); }); });
(void)({ const Value t131523[] = {P15_59655, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131523, uint32_t(5)); });
Value p_59657 = TX(9933);
(void)({ const Value t131524 = P15_59655; ({ const Value t131525[] = {p_59657, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131524, NM(116), SITE(81347), t131525, uint32_t(2)); }); });
(void)({ const Value t131526 = P15_59655; ({ const Value t131527[] = {p_59657, Value(0.35), TX(70), Value(0.8)}; invoke(t131526, NM(117), SITE(81348), t131527, uint32_t(4)); }); });
{ double i_59658 = (-3.0);
for (; (i_59658 < 4.0); (i_59658 = (i_59658 + 1.0))) {
(void)({ const Value t131529 = P15_59655; ({ const Value t131530[] = {glue({TX(89), Value(((-2.6) + (i_59658 * 0.3))), TX(1), Value((i_59658 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59658) * 0.4))), TX(1), Value(((i_59658 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131529, NM(117), SITE(81349), t131530, uint32_t(4)); }); });
} }
return undefined;
}
// form 31511
Value w9004(const Call& c) { (void)c;     Value x_59789 = c[0]; Value y_59790 = c[1]; Value w_59791 = c[2]; Value h4_59792 = c[3]; 
double c2_59793 = (Jmin(num(w_59791), num(h4_59792)) * 0.24);
return glue({TX(89), Value(((num(x_59789) - (num(w_59791) / 2.0)) + c2_59793)), TX(1), Value((num(y_59790) - (num(h4_59792) / 2.0))), TX(2726), Value((num(w_59791) - (2.0 * c2_59793))), TX(155), Value(c2_59793), TX(1), Value(c2_59793), TX(2727), Value((num(h4_59792) - (2.0 * c2_59793))), TX(155), Value((-c2_59793)), TX(1), Value(c2_59793), TX(2726), Value(((2.0 * c2_59793) - num(w_59791))), TX(155), Value((-c2_59793)), TX(1), Value((-c2_59793)), TX(2727), Value(((2.0 * c2_59793) - num(h4_59792))), TX(91)});
}
// D11 35297
Value f9173(double m3_60937, double w_60938, Value L5_60932) { Globals& G = *now_; 
return glue({TX(89), ({ const Value t139358[] = {Value((m3_60937 - w_60938))}; call(G.N3_922, undefined, t139358, uint32_t(1)); }), TX(1), ({ const Value t139359[] = {Value((num(L5_60932) - 31.0))}; call(G.N3_922, undefined, t139359, uint32_t(1)); }), TX(69), ({ const Value t139360[] = {Value((m3_60937 + w_60938))}; call(G.N3_922, undefined, t139360, uint32_t(1)); }), TX(1), ({ const Value t139361[] = {Value((num(L5_60932) - 31.0))}; call(G.N3_922, undefined, t139361, uint32_t(1)); }), TX(90), ({ const Value t139362[] = {Value((m3_60937 + w_60938))}; call(G.N3_922, undefined, t139362, uint32_t(1)); }), TX(1), ({ const Value t139363[] = {Value((num(L5_60932) - 20.0))}; call(G.N3_922, undefined, t139363, uint32_t(1)); }), TX(67), ({ const Value t139364[] = {Value(m3_60937)}; call(G.N3_922, undefined, t139364, uint32_t(1)); }), TX(1), ({ const Value t139365[] = {Value((num(L5_60932) - 19.0))}; call(G.N3_922, undefined, t139365, uint32_t(1)); }), TX(90), ({ const Value t139366[] = {Value((m3_60937 - w_60938))}; call(G.N3_922, undefined, t139366, uint32_t(1)); }), TX(1), ({ const Value t139367[] = {Value((num(L5_60932) - 20.0))}; call(G.N3_922, undefined, t139367, uint32_t(1)); }), TX(67), ({ const Value t139368[] = {Value((m3_60937 - w_60938))}; call(G.N3_922, undefined, t139368, uint32_t(1)); }), TX(1), ({ const Value t139369[] = {Value((num(L5_60932) - 31.0))}; call(G.N3_922, undefined, t139369, uint32_t(1)); }), TX(91)});
}
// draw 35497
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61076 = c[0]; Value L5_61077 = c[1]; Value X_61078 = c[2]; 
const Value t139660 = listOf(({ const Value t139659[] = {P15_61076, L5_61077, X_61078, made(SHAPE(1479), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139659, uint32_t(4)); })); Value x_61079 = element(t139660, 0.0); Value y_61080 = element(t139660, 1.0);
(void)({ const Value t139661[] = {P15_61076, ({ const Value t139662[] = {Value((num(x_61079) * 0.52)), Value(0.0), Value((num(x_61079) * 0.42)), Value((num(y_61080) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139662, uint32_t(5)); }), Value(0.0), y_61080, Value(0.1)}; call(G.raise_929, undefined, t139661, uint32_t(5)); });
(void)({ const Value t139663[] = {P15_61076, ({ const Value t139664[] = {Value((num(x_61079) * 0.52)), Value(0.0), Value((num(x_61079) * 0.42)), Value((num(y_61080) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139664, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139663, uint32_t(4)); });
Value q2_61081 = ({ const Value t139665[] = {Value((num(L5_61077) - 40.0))}; call(X_61078, undefined, t139665, uint32_t(1)); });
(void)({ const Value t139666[] = {P15_61076, Value((num(({ const Value t139667[] = {Value(4.0)}; call(X_61078, undefined, t139667, uint32_t(1)); })) * 0.84)), Value((num(q2_61081) * 0.78)), Value(0.0), add(L5_61077, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139666, uint32_t(8)); });
(void)({ const Value t139668[] = {P15_61076, Value((num(q2_61081) * 0.5)), Value((num(q2_61081) * 0.84)), Value((num(L5_61077) - 56.0)), Value((num(L5_61077) - 28.0))}; call(G.lid3_933, undefined, t139668, uint32_t(5)); });
return undefined;
}
// door 36150
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61485 = c[0]; 
Value I2_61486 = TX(11388);
(void)({ const Value t140693 = D11_61485; ({ const Value t140694[] = {I2_61486, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140693, NM(116), SITE(84694), t140694, uint32_t(2)); }); });
(void)({ const Value t140695 = D11_61485; ({ const Value t140696[] = {I2_61486, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140695, NM(127), SITE(84695), t140696, uint32_t(2)); }); });
(void)({ const Value t140697 = D11_61485; ({ const Value t140698[] = {I2_61486, Value(0.4), TX(70), Value(0.8)}; invoke(t140697, NM(48), SITE(84696), t140698, uint32_t(4)); }); });
(void)({ const Value t140699 = D11_61485; ({ const Value t140700[] = {({ const Value t140701 = D11_61485; ({ const Value t140702[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140701, NM(488), SITE(84697), t140702, uint32_t(5)); }); }), TX(70)}; invoke(t140699, NM(116), SITE(84698), t140700, uint32_t(2)); }); });
(void)({ const Value t140703 = D11_61485; ({ const Value t140704[] = {({ const Value t140705 = D11_61485; ({ const Value t140706[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140705, NM(488), SITE(84699), t140706, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140703, NM(48), SITE(84700), t140704, uint32_t(4)); }); });
(void)({ const Value t140707 = D11_61485; ({ const Value t140708[] = {({ const Value t140709 = D11_61485; ({ const Value t140710[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140709, NM(488), SITE(84701), t140710, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140707, NM(116), SITE(84702), t140708, uint32_t(4)); }); });
(void)({ const Value t140711 = D11_61485; ({ const Value t140712[] = {TX(11389), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140711, NM(116), SITE(84703), t140712, uint32_t(4)); }); });
(void)({ const Value t140713 = D11_61485; ({ const Value t140714[] = {TX(11390), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140713, NM(117), SITE(84704), t140714, uint32_t(5)); }); });
for (Walk t140715(listed({Value(14.0), Value(18.0), Value(22.0)})); t140715.next();) { Value b_61487 = t140715.now();
(void)({ const Value t140716 = D11_61485; ({ const Value t140717[] = {({ const Value t140718 = D11_61485; ({ const Value t140719[] = {b_61487, Value(17.3), add(b_61487, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140718, NM(488), SITE(84705), t140719, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140716, NM(116), SITE(84706), t140717, uint32_t(4)); }); });
}
(void)({ const Value t140720 = D11_61485; ({ const Value t140721[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140720, NM(117), SITE(84707), t140721, uint32_t(4)); }); });
(void)({ const Value t140722[] = {D11_61485, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140722, uint32_t(4)); });
return undefined;
}
// words 37582
Value w9374(const Call& c) { (void)c;     Value t_61806 = c[0]; 
return ({ const Value t142322[] = {({ const Value t142324 = ({ const Value t142323 = t_61806; invoke(t142323, NM(328), SITE(85493), nullptr, uint32_t(0)); }); ({ const Value t142325[] = {regex(TX(244), "")}; invoke(t142324, NM(20), SITE(85494), t142325, uint32_t(1)); }); })}; construct(global(NM(306), SITE(85495)), t142322, uint32_t(1)); });
}
// promenade 40460
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62805 = c[0]; Value l_62806 = c[1]; Value T6_62807 = c[2]; 
Value P15_62808 = f419(K2_62805, made(SHAPE(76), {get(element(l_62806, 0.0), NM(7), SITE(87032)), get(element(l_62806, 0.0), NM(8), SITE(87033)), get(T6_62807, NM(302), SITE(87034)), ({ const Value t144541[] = {K2_62805, get(T6_62807, NM(522), SITE(87035))}; call(G.matAt_1150, undefined, t144541, uint32_t(2)); }), get(T6_62807, NM(190), SITE(87036)), get(T6_62807, NM(61), SITE(87037))}), undefined); double w_62809 = ({ double t144545 = ({ Value t144544 = get(({ const Value t144542 = l_62806; ({ const Value t144543[] = {Value((-1.0))}; invoke(t144542, NM(81), SITE(87038), t144543, uint32_t(1)); }); }), NM(7), SITE(87039)); (num(t144544) - num(get(element(l_62806, 0.0), NM(7), SITE(87040)))); }); (t144545 / num(get(T6_62807, NM(302), SITE(87041)))); });
(void)({ const Value t144546 = P15_62808; ({ const Value t144547[] = {({ Arr* t144548 = array(3); t144548->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_62809), Value(1.05)})})); t144548->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_62809), Value(0.6)})})); spread(t144548, ({ const Value t144549 = l_62806; ({ const Value t144550[] = {Value(function(w9575, "", 1, {l_62806, T6_62807}, 2))}; invoke(t144549, NM(16), SITE(87042), t144550, uint32_t(1)); }); })); Value{t144548}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t144546, NM(210), SITE(87043), t144547, uint32_t(3)); }); });
for (Walk t144551(l_62806); t144551.next();) { Value p_62813 = t144551.now();
{
if ((Jmod(num(get(p_62813, NM(532), SITE(87044))), 7.0) == 3.0)) {
{
double u_62814 = f9574(p_62813, l_62806, T6_62807);
(void)({ const Value t144552 = P15_62808; ({ const Value t144553[] = {listed({listed({listed({Value(u_62814), Value(0.0)}), listed({Value(u_62814), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144552, NM(210), SITE(87045), t144553, uint32_t(3)); }); });
(void)({ const Value t144554 = P15_62808; ({ const Value t144555[] = {Value((u_62814 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144554, NM(488), SITE(87046), t144555, uint32_t(5)); }); });
(void)({ const Value t144556 = P15_62808; ({ const Value t144557[] = {Value(u_62814), Value(4.8), Value(3.0), G.WARM3_1031, Value(1.0), Value(0.4)}; invoke(t144556, NM(133), SITE(87047), t144557, uint32_t(6)); }); });
(void)({ const Value t144558 = P15_62808; ({ const Value t144559[] = {Value(u_62814), Value(4.7), Value(3.6), G.WARM3_1031, Value(0.2), Value(0.4)}; invoke(t144558, NM(498), SITE(87048), t144559, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t144560 = (Jmod(num(get(p_62813, NM(532), SITE(87049))), 7.0) == 6.0); !t144560 ? Value(t144560) : Value(double(i32(num(get(T6_62807, NM(127), SITE(87050)))) & i32(1.0))); }))) {
(void)({ const Value t144561 = P15_62808; ({ const Value t144562[] = {Value(f9574(p_62813, l_62806, T6_62807)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_62813, NM(140), SITE(87051)))))), TX(225), Value(double(i32(num(({ Value t144563 = get(p_62813, NM(532), SITE(87052)); add(t144563, get(T6_62807, NM(127), SITE(87053))); }))) & i32(7.0)))}; invoke(t144561, NM(500), SITE(87054), t144562, uint32_t(5)); }); });
}
}
}
return undefined;
}
// zu 40566
Value f9598(Value u_62915, double z0_62888, Value B14_62887) { Globals& G = *now_; 
return ({ const Value t144844[] = {Value(z0_62888), B14_62887, u_62915}; call(G.mix3_265, undefined, t144844, uint32_t(3)); });
}
// skislope 42219
Value w9804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63788 = c[0]; Value i_63789 = c[1]; Value T6_63790 = c[2]; 
const Value t146992 = K2_63788; needObject(t146992); Value c2_63791 = get(t146992, NM(186), SITE(88603)); Value css12_63792 = get(t146992, NM(479), SITE(88604)); Value L5_63793 = get(t146992, NM(207), SITE(88605)); Value z_63794 = get(i_63789, NM(522), SITE(88606)); double up6_63795 = (less(({ const Value t146993 = T6_63790; ({ const Value t146994[] = {Value(1.0)}; invoke(t146993, NM(61), SITE(88607), t146994, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_63796 = (num(z_63794) * 2.1); double w_63797 = 26.0; Value pts3_63799 = ({ const Value t146998 = ({ Arr* t146995 = array(1); spread(t146995, ({ const Value t146997 = ({ const Value t146996[] = {Value(13.0)}; call(global(NM(122), SITE(88608)), undefined, t146996, uint32_t(1)); }); invoke(t146997, NM(112), SITE(88609), nullptr, uint32_t(0)); })); Value{t146995}; }); ({ const Value t146999[] = {Value(function(w9806, "", 1, {z_63794, Value(z2_63796), i_63789, Value(up6_63795), K2_63788, Value(w_63797)}, 2))}; invoke(t146998, NM(16), SITE(88610), t146999, uint32_t(1)); }); });
if ((({ Value t147004 = ({ const Value t147000 = global(NM(14), SITE(88611)); ({ Arr* t147001 = array(1); spread(t147001, ({ const Value t147002 = pts3_63799; ({ const Value t147003[] = {Value(function(w9807, "", 1, {}, 2))}; invoke(t147002, NM(16), SITE(88612), t147003, uint32_t(1)); }); })); const Value t147001r = invoke(t147000, NM(134), SITE(88613), t147001->a, uint32_t(t147001->n)); keep(t147001); t147001r; }); }); less(t147004, add(get(K2_63788, NM(526), SITE(88614)), Value(40.0)), 1); }) || ({ Value t147009 = ({ const Value t147005 = global(NM(14), SITE(88615)); ({ Arr* t147006 = array(1); spread(t147006, ({ const Value t147007 = pts3_63799; ({ const Value t147008[] = {Value(function(w9808, "", 1, {}, 2))}; invoke(t147007, NM(16), SITE(88616), t147008, uint32_t(1)); }); })); const Value t147006r = invoke(t147005, NM(130), SITE(88617), t147006->a, uint32_t(t147006->n)); keep(t147006); t147006r; }); }); less(t147009, Value((num(get(get(K2_63788, NM(488), SITE(88618)), NM(7), SITE(88619))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_63806 = 1.0;
for (; (e_63806 < 13.0); (e_63806 = (e_63806 + 1.0))) {
(void)({ Value t147014 = element(pts3_63799, e_63806); ({ const double t147013 = ({ Value t147012 = element(element(pts3_63799, e_63806), 1.0); Jmin(num(t147012), ({ Value t147011 = element(element(pts3_63799, (e_63806 - 1.0)), 1.0); (num(t147011) - (1.2 * num(get(T6_63790, NM(302), SITE(88620))))); })); }); put(t147014, Value(1.0), Value(t147013)); t147013; }); });
} }
(void)({ const Value t147015 = c2_63791; invoke(t147015, NM(119), SITE(88621), nullptr, uint32_t(0)); });
(void)({ const Value t147016 = pts3_63799; ({ const Value t147017[] = {Value(function(w9809, "", 2, {c2_63791}, 2))}; invoke(t147016, NM(21), SITE(88622), t147017, uint32_t(1)); }); });
(void)({ const Value t147020 = ({ const Value t147019 = ({ const Value t147018 = pts3_63799; invoke(t147018, NM(74), SITE(88623), nullptr, uint32_t(0)); }); invoke(t147019, NM(59), SITE(88624), nullptr, uint32_t(0)); }); ({ const Value t147021[] = {Value(function(w9810, "", 1, {c2_63791}, 2))}; invoke(t147020, NM(21), SITE(88625), t147021, uint32_t(1)); }); });
(void)({ const Value t147022 = c2_63791; invoke(t147022, NM(277), SITE(88626), nullptr, uint32_t(0)); });
(void)({ const Value t147028 = (less(get(K2_63788, NM(559), SITE(88631)), Value(0.3), 1) ? ({ const Value t147023[] = {({ const Value t147024 = K2_63788; ({ const Value t147025[] = {get(L5_63793, NM(104), SITE(88627)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_63793, NM(502), SITE(88628))))))}; invoke(t147024, NM(480), SITE(88629), t147025, uint32_t(3)); }); }), Value(0.95)}; call(css12_63792, undefined, t147023, uint32_t(2)); }) : ({ const Value t147026 = T6_63790; ({ const Value t147027[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147026, NM(484), SITE(88630), t147027, uint32_t(2)); }); })); set(c2_63791, NM(27), t147028, SITE(88632)); t147028; });
(void)({ const Value t147029 = c2_63791; invoke(t147029, NM(204), SITE(88633), nullptr, uint32_t(0)); });
if ((less(get(K2_63788, NM(559), SITE(88634)), Value(0.3), 0) && ({ Value t147030 = get(K2_63788, NM(486), SITE(88635)); less(t147030, add(get(get(K2_63788, NM(504), SITE(88636)), NM(42), SITE(88637)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_63788, NM(559), SITE(88638)), Value(0.3), 1)) {
{
{ double j_63810 = 0.0;
for (; (j_63810 < 9.0); (j_63810 = (j_63810 + 1.0))) {
if (({ Value t147034 = get(L5_63793, NM(577), SITE(88639)); less(t147034, Value((1.0 - (5.0 * num(({ const Value t147032 = T6_63790; ({ const Value t147033[] = {Value(6.0), Value(j_63810)}; invoke(t147032, NM(61), SITE(88640), t147033, uint32_t(2)); }); }))))), 1); })) {
{
double u_63811 = (1.0 - Jmod(num(({ double t147040 = ({ Value t147037 = get(K2_63788, NM(507), SITE(88641)); (num(t147037) / (26.0 + (14.0 * num(({ const Value t147035 = T6_63790; ({ const Value t147036[] = {Value(3.0), Value(j_63810)}; invoke(t147035, NM(61), SITE(88642), t147036, uint32_t(2)); }); }))))); }); add(Value(t147040), ({ const Value t147038 = T6_63790; ({ const Value t147039[] = {Value(4.0), Value(j_63810)}; invoke(t147038, NM(61), SITE(88643), t147039, uint32_t(2)); }); })); })), 1.0)); double e_63812 = Jmin(11.0, double(i32((u_63811 * 12.0)) | i32(0.0))); double g_63813 = ((u_63811 * 12.0) - e_63812); Value a2_63814 = element(pts3_63799, e_63812); Value b_63815 = element(pts3_63799, (e_63812 + 1.0)); double wob_63816 = (std::sin(({ double t147041 = (num(get(K2_63788, NM(507), SITE(88644))) * 2.2); (t147041 + (j_63810 * 2.0)); })) * 0.34); Value x_63817 = ({ Value t147044 = ({ const Value t147042[] = {element(a2_63814, 0.0), element(b_63815, 0.0), Value(g_63813)}; call(G.mix3_265, undefined, t147042, uint32_t(3)); }); add(t147044, Value((wob_63816 * num(({ const Value t147043[] = {element(a2_63814, 2.0), element(b_63815, 2.0), Value(g_63813)}; call(G.mix3_265, undefined, t147043, uint32_t(3)); }))))); }); Value y_63818 = ({ const Value t147045[] = {element(a2_63814, 1.0), element(b_63815, 1.0), Value(g_63813)}; call(G.mix3_265, undefined, t147045, uint32_t(3)); }); double s2_63819 = Jmax(1.4, ((1.7 * num(get(T6_63790, NM(302), SITE(88645)))) * (1.0 - (0.45 * u_63811))));
(void)({ const Value t147051 = ({ const Value t147046[] = {({ const Value t147047 = L5_63793; ({ const Value t147048[] = {({ const Value t147049[] = {({ Value t147050 = get(get(get(get(K2_63788, NM(515), SITE(88646)), NM(104), SITE(88647)), NM(200), SITE(88648)), NM(587), SITE(88649)); element(t147050, Jmod(j_63810, 9.0)); })}; call(G.hex3_1289, undefined, t147049, uint32_t(1)); })}; invoke(t147047, NM(193), SITE(88650), t147048, uint32_t(1)); }); })}; call(css12_63792, undefined, t147046, uint32_t(1)); }); set(c2_63791, NM(27), t147051, SITE(88651)); t147051; });
(void)({ const Value t147052 = c2_63791; ({ const Value t147053[] = {Value((num(x_63817) - (s2_63819 * 0.25))), Value((num(y_63818) - s2_63819)), Value((s2_63819 * 0.5)), Value((s2_63819 * 0.8))}; invoke(t147052, NM(46), SITE(88652), t147053, uint32_t(4)); }); });
(void)({ const Value t147055 = ({ const Value t147054[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_63792, undefined, t147054, uint32_t(1)); }); set(c2_63791, NM(289), t147055, SITE(88653)); t147055; });
(void)({ const double t147056 = 0.7; set(c2_63791, NM(290), Value(t147056), SITE(88654)); t147056; });
(void)({ const Value t147057 = c2_63791; invoke(t147057, NM(119), SITE(88655), nullptr, uint32_t(0)); });
(void)({ const Value t147058 = c2_63791; ({ const Value t147059[] = {Value((num(x_63817) - (s2_63819 * 0.6))), add(y_63818, Value(((wob_63816 * s2_63819) * 0.5)))}; invoke(t147058, NM(326), SITE(88656), t147059, uint32_t(2)); }); });
(void)({ const Value t147060 = c2_63791; ({ const Value t147061[] = {add(x_63817, Value((s2_63819 * 0.6))), Value((num(y_63818) - ((wob_63816 * s2_63819) * 0.5)))}; invoke(t147060, NM(276), SITE(88657), t147061, uint32_t(2)); }); });
(void)({ const Value t147062 = c2_63791; invoke(t147062, NM(291), SITE(88658), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// cows 42611
Value w9831(const Call& c) { (void)c;     Value K2_63960 = c[0]; Value q2_63961 = c[1]; 
(void)({ const Value t147450 = K2_63960; ({ const Value t147451[] = {q2_63961, TX(11680), made(SHAPE(1537), {Value(true), listed({listed({TX(11681), null}), listed({TX(11682), null}), listed({TX(11683), null}), listed({TX(11684), TX(11685)}), listed({TX(11686), TX(11685)}), listed({TX(11687), null})})})}; invoke(t147450, NM(1579), SITE(88925), t147451, uint32_t(3)); }); });
return undefined;
}
// function 43680
Value w9881(const Call& c) { (void)c;   const Value a2_64347 = c.fn->held_()[0]; const double d_64358 = num(c.fn->held_()[1]); const Value w_64348 = c.fn->held_()[2];  const Value t148923 = listOf(c[0]); Value b_64359 = element(t148923, 0.0); Value q2_64360 = element(t148923, 1.0); 
return listed({add(a2_64347, Value(((d_64358 * num(q2_64360)) * num(w_64348)))), b_64359});
}
// chimney 43686
Value w9883(const Call& c) { (void)c;     Value P15_64363 = c[0]; Value a2_64364 = c[1]; Value h4_64365 = c[2]; Value w_64366 = c[3]; Value t148925 = c[4]; if (t148925.undef()) t148925 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_64367 = t148925; 
(void)({ const Value t148926 = P15_64363; ({ const Value t148927[] = {Value((num(a2_64364) - (num(w_64366) / 2.0))), Value(0.0), w_64366, h4_64365, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_64366) * 0.62))}; invoke(t148926, NM(496), SITE(90070), t148927, uint32_t(6)); }); });
{ double e_64368 = 0.0;
for (; (e_64368 < 3.0); (e_64368 = (e_64368 + 1.0))) {
{
double u_64369 = (0.8 + (e_64368 * 0.072)); double q2_64370 = ((num(w_64366) * (1.0 - (0.38 * u_64369))) / 2.0);
(void)({ const Value t148929 = P15_64363; ({ const Value t148930[] = {Value((num(a2_64364) - q2_64370)), Value((num(h4_64365) * u_64369)), Value((q2_64370 * 2.0)), Value((num(h4_64365) * 0.036)), bands_64367, Value(false)}; invoke(t148929, NM(488), SITE(90071), t148930, uint32_t(6)); }); });
}
} }
(void)({ const Value t148931 = P15_64363; ({ const Value t148932[] = {a2_64364, add(h4_64365, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t148931, NM(133), SITE(90072), t148932, uint32_t(6)); }); });
return undefined;
}
// function 45670
Value w10034(const Call& c) { (void)c;   const double mid6_65505 = num(c.fn->held_()[0]);  Value e_65506 = c[0]; 
return add(Value(mid6_65505), e_65506);
}
// one4 46294
Value w10076(const Call& c) { (void)c;     Value K2_65595 = c[0]; Value q2_65596 = c[1]; Value d_65597 = c[2]; Value o_65598 = c[3]; Value t152184 = c[4]; if (t152184.undef()) t152184 = Value(0.0); Value i_65599 = t152184; 
return ({ const Value t152185 = K2_65595; ({ const Value t152186[] = {add(get(q2_65596, NM(103), SITE(92056)), d_65597), get(q2_65596, NM(522), SITE(92057)), ({ Obj* t152187 = object(2); copyInto(t152187, ({ const Value t152188 = K2_65595; ({ const Value t152189[] = {add(Value((num(get(q2_65596, NM(532), SITE(92058))) * 3.0)), i_65599)}; invoke(t152188, NM(578), SITE(92059), t152189, uint32_t(1)); }); })); copyInto(t152187, o_65598); Value{t152187}; })}; invoke(t152185, NM(579), SITE(92060), t152186, uint32_t(3)); }); });
}
// amber 46447
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65707 = c[0]; Value q2_65708 = c[1]; Value T6_65709 = c[2]; 
if (!truthy(({ const Value t152448[] = {K2_65707}; call(G.out_1386, undefined, t152448, uint32_t(1)); }))) {
return undefined;
}
{ double e_65710 = 0.0;
for (; (e_65710 < 3.0); (e_65710 = (e_65710 + 1.0))) {
{
Value g_65711 = ({ const Value t152450[] = {K2_65707, Value(14.0), Value(0.5), Value((num(({ const Value t152451 = T6_65709; ({ const Value t152452[] = {Value(e_65710)}; invoke(t152451, NM(61), SITE(92213), t152452, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152450, uint32_t(4)); });
(void)({ const Value t152453 = K2_65707; ({ const Value t152454[] = {({ Value t152456 = ({ Value t152455 = get(q2_65708, NM(103), SITE(92214)); add(t152455, Value(((e_65710 - 1.0) * 7.0))); }); add(t152456, get(g_65711, NM(7), SITE(92215))); }), get(q2_65708, NM(522), SITE(92216)), ({ Obj* t152457 = object(6); copyInto(t152457, ({ const Value t152458 = K2_65707; ({ const Value t152459[] = {({ Value t152460 = get(q2_65708, NM(532), SITE(92217)); add(t152460, Value(e_65710)); })}; invoke(t152458, NM(578), SITE(92218), t152459, uint32_t(1)); }); })); t152457->put(NM(361), TX(1079)); t152457->put(NM(84), TX(1392)); t152457->put(NM(370), get(g_65711, NM(370), SITE(92219))); t152457->put(NM(297), Value(3.0)); t152457->put(NM(597), ({ Value t152461 = listed({TX(11694), TX(11747), TX(11748)}); element(t152461, e_65710); })); Value{t152457}; })}; invoke(t152453, NM(579), SITE(92220), t152454, uint32_t(3)); }); });
}
} }
(void)({ G.art_7344; undefined; });
return undefined;
}
// kitAt 48298
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value w_66166 = c[0]; Value s2_66167 = c[1]; 
return ({ const Value t153629[] = {get(w_66166, NM(104), SITE(92932)), get(({ const Value t153630 = w_66166; ({ const Value t153631[] = {s2_66167}; invoke(t153630, NM(455), SITE(92933), t153631, uint32_t(1)); }); }), NM(199), SITE(92934))}; call(G.kitOf3_1433, undefined, t153629, uint32_t(2)); });
}
// leads 48921
Value w10240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_66396 = c[0]; 
return ({ const Value t154048 = ({ const Value t154046 = G.TRACKS_1518; ({ const Value t154047[] = {name_66396}; invoke(t154046, NM(84), SITE(93246), t154047, uint32_t(1)); }); }); !truthy(t154048) ? t154048 : Value(!(equal(name_66396, TX(11795)) && !equal(get(get(get(self, NM(4), SITE(93247)), NM(104), SITE(93248)), NM(80), SITE(93249)), TX(487)))); });
}
// bay 49706
Value w10322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66795 = c[0]; 
for (Walk t154825(get(self, NM(365), SITE(93737))); t154825.next();) { const Value t154826 = listOf(t154825.now()); Value a2_66796 = element(t154826, 0.0); Value b_66797 = element(t154826, 1.0);
if ((less(X_66795, a2_66796, 1) && less(X_66795, b_66797, 0))) {
return Value((2.25 * ({ Value t154829 = ({ const Value t154827[] = {X_66795, a2_66796, add(a2_66796, Value(1.6))}; call(G.ease_267, undefined, t154827, uint32_t(3)); }); Jmin(num(t154829), (1.0 - num(({ const Value t154828[] = {X_66795, Value((num(b_66797) - 1.6)), b_66797}; call(G.ease_267, undefined, t154828, uint32_t(3)); })))); })));
}
}
return Value(0.0);
}
// stand 49822
Value w10338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t154978 = c[0]; needObject(t154978); Value zb_66899 = get(t154978, NM(1595), SITE(93836)); Value lamp8_66900 = get(t154978, NM(133), SITE(93837)); Value lit8_66901 = get(t154978, NM(66), SITE(93838)); Value q2_66902 = get(t154978, NM(780), SITE(93839)); 
Value K2_66903 = get(self, NM(1204), SITE(93840)); const Value t154979 = K2_66903; needObject(t154979); Value c2_66904 = get(t154979, NM(186), SITE(93841)); Value L5_66905 = get(t154979, NM(207), SITE(93842)); Value css12_66906 = get(t154979, NM(479), SITE(93843)); Value mixc18_66907 = get(t154979, NM(480), SITE(93844)); Value frost_66908 = get(t154979, NM(512), SITE(93845)); Value PX_66909 = get(t154979, NM(523), SITE(93846)); Value PY_66910 = get(t154979, NM(524), SITE(93847)); Value f3_66911 = get(t154979, NM(116), SITE(93848)); Value dz_66912 = get(t154979, NM(517), SITE(93849)); Value smear_66913 = get(t154979, NM(618), SITE(93850)); Value s2_66914 = get(t154979, NM(103), SITE(93851)); Value box11_66915 = get(t154979, NM(488), SITE(93852)); Value right2_66916 = get(t154979, NM(526), SITE(93853)); Value edge8_66917 = Value(function(w10339, "edge8", 1, {self}, 2)); Value high4_66918 = Value(function(w10340, "high4", 1, {self}, 2)); Value look7_66919 = get(self, NM(256), SITE(93854)); Value seed2_66920 = get(self, NM(516), SITE(93855)); Value all6_66921 = Value(array());
for (Walk t154980(get(self, NM(887), SITE(93856))); t154980.next();) { Value p_66927 = t154980.now();
for (Walk t154981(get(p_66927, NM(117), SITE(93857))); t154981.next();) { Value o_66928 = t154981.now();
(void)({ const Value t154982 = all6_66921; ({ const Value t154983[] = {listed({o_66928, get(p_66927, NM(532), SITE(93858))})}; invoke(t154982, NM(2), SITE(93859), t154983, uint32_t(1)); }); });
}
}
(void)({ const Value t154984 = all6_66921; ({ const Value t154985[] = {Value(function(w10341, "", 2, {}, 2))}; invoke(t154984, NM(78), SITE(93860), t154985, uint32_t(1)); }); });
Value sunny_66922 = ({ const Value t154986[] = {Value((({ double t154989 = ({ Value t154988 = ({ const Value t154987 = get(K2_66903, NM(875), SITE(93861)); !t154987.none() ? t154987 : Value(0.0); }); (num(t154988) - (num(add(get(box11_66915, NM(7), SITE(93862)), right2_66916)) / 2.0)); }); (t154989 / (num(right2_66916) - num(get(box11_66915, NM(7), SITE(93863))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t154986, uint32_t(3)); }); Value tints_66923 = construct(global(NM(653), SITE(93864)), nullptr, uint32_t(0)); Value shade10_66924 = ({ const Value t154990[] = {({ const Value t154991[] = {get(L5_66905, NM(104), SITE(93865)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_66907, undefined, t154991, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_66902)))))}; call(css12_66906, undefined, t154990, uint32_t(2)); });
for (Walk t154992(all6_66921); t154992.next();) { const Value t154993 = listOf(t154992.now()); Value o_66931 = element(t154993, 0.0); Value i_66932 = element(t154993, 1.0);
{
double z_66933 = ({ Value t154995 = ({ const Value t154994[] = {get(o_66931, NM(481), SITE(93866))}; call(edge8_66917, undefined, t154994, uint32_t(1)); }); (num(t154995) - num(get(o_66931, NM(473), SITE(93867)))); }); Value D11_66934 = add(Value(z_66933), dz_66912);
if (less(D11_66934, Value(4.0), 0)) {
continue;
}
double m3_66935 = (num(f3_66911) / num(D11_66934)); Value x_66936 = ({ const Value t154996[] = {get(o_66931, NM(481), SITE(93868)), Value(z_66933)}; call(PX_66909, undefined, t154996, uint32_t(2)); }); double soft9_66937 = ((num(smear_66913) * m3_66935) * 0.32); double wide4_66938 = (num((((((equal(get(o_66931, NM(152), SITE(93871)), TX(1191)) || equal(get(o_66931, NM(152), SITE(93872)), TX(1534))) || equal(get(o_66931, NM(152), SITE(93873)), TX(178))) || equal(get(o_66931, NM(152), SITE(93874)), TX(2020))) || equal(get(o_66931, NM(152), SITE(93875)), TX(2765))) ? get(o_66931, NM(4), SITE(93869)) : Value((num(get(o_66931, NM(4), SITE(93870))) * 1.3)))) * m3_66935);
if ((({ Value t154997 = add(add(x_66936, Value(wide4_66938)), Value(soft9_66937)); less(t154997, Value((num(get(box11_66915, NM(7), SITE(93876))) - 4.0)), 0); }) || (({ double t154998 = ((num(x_66936) - wide4_66938) - soft9_66937); less(Value(t154998), add(right2_66916, Value(4.0)), 1); }) && !less(get(o_66931, NM(4), SITE(93877)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_66931, NM(152), SITE(93878)), TX(1191)) || equal(get(o_66931, NM(152), SITE(93879)), TX(1534))) || equal(get(o_66931, NM(152), SITE(93880)), TX(178))) || equal(get(o_66931, NM(152), SITE(93881)), TX(2020))) || equal(get(o_66931, NM(152), SITE(93882)), TX(2765)))) {
(void)({ const Value t154999 = self; ({ const Value t155000[] = {o_66931, i_66932, made(SHAPE(1611), {zb_66899, lamp8_66900, lit8_66901, q2_66902})}; invoke(t154999, NM(1156), SITE(93883), t155000, uint32_t(3)); }); });
} else {
if (less(D11_66934, Value(5.0), 1)) {
{
Value y_66939 = ({ const Value t155001[] = {({ const Value t155002[] = {get(o_66931, NM(481), SITE(93884))}; call(high4_66918, undefined, t155002, uint32_t(1)); }), Value(z_66933)}; call(PY_66910, undefined, t155001, uint32_t(2)); }); bool stone3_66940 = equal(get(o_66931, NM(152), SITE(93885)), TX(25)); bool crown3_66941 = equal(get(o_66931, NM(152), SITE(93886)), TX(11805)); Value F6_66942 = ({ Value t155004 = ({ const Value t155003[] = {get(o_66931, NM(152), SITE(93887)), get(look7_66919, NM(15), SITE(93888))}; call(G.formsOf2_1574, undefined, t155003, uint32_t(2)); }); element(t155004, double(i32((num(get(o_66931, NM(186), SITE(93889))) * 12.0)) | i32(0.0))); }); double r4_66943 = (num(get(o_66931, NM(4), SITE(93890))) * m3_66935); double top3_66944 = (num((stone3_66940 ? Value((num(get(o_66931, NM(4), SITE(93891))) * 0.8)) : get(o_66931, NM(140), SITE(93892)))) * m3_66935); Value step5_66945 = ({ const Value t155005[] = {get(o_66931, NM(481), SITE(93893)), Value(z_66933)}; call(lamp8_66900, undefined, t155005, uint32_t(2)); }); double key7_66946 = ({ double t155007 = (stone3_66940 ? 9.0 : ({ Value t155006 = get(F6_66942, NM(456), SITE(93894)); Jmod(num(t155006), num(lengthOf(get(look7_66919, NM(1110), SITE(93895)), SITE(93896)))); })); (t155007 + (16.0 * num(step5_66945))); });
Value C7_66947 = ({ const Value t155008 = tints_66923; ({ const Value t155009[] = {Value(key7_66946)}; invoke(t155008, NM(75), SITE(93897), t155009, uint32_t(1)); }); });
if (!truthy(C7_66947)) {
{
Value col_66948 = ({ const Value t155010[] = {(stone3_66940 ? get(look7_66919, NM(568), SITE(93898)) : ({ Value t155012 = get(look7_66919, NM(1110), SITE(93899)); element(t155012, ({ Value t155011 = get(F6_66942, NM(456), SITE(93900)); Jmod(num(t155011), num(lengthOf(get(look7_66919, NM(1110), SITE(93901)), SITE(93902)))); })); })), step5_66945}; call(lit8_66901, undefined, t155010, uint32_t(2)); }); Value c0_66949 = ({ const Value t155013[] = {col_66948, Value(0.3)}; call(frost_66908, undefined, t155013, uint32_t(2)); }); double al_66950 = (1.0 - (0.3 * num(q2_66902)));
(void)({ const Value t155014 = tints_66923; ({ const Value t155015[] = {Value(key7_66946), (C7_66947 = made(SHAPE(1612), {({ const Value t155016[] = {({ const Value t155017[] = {c0_66949, get(L5_66905, NM(104), SITE(93903)), Value(0.3)}; call(mixc18_66907, undefined, t155017, uint32_t(3)); }), Value(al_66950)}; call(css12_66906, undefined, t155016, uint32_t(2)); }), ({ const Value t155018[] = {({ const Value t155019[] = {({ const Value t155020[] = {col_66948, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_66905, NM(502), SITE(93904)))))}; call(mixc18_66907, undefined, t155020, uint32_t(3)); }), Value(0.8)}; call(frost_66908, undefined, t155019, uint32_t(2)); }), Value(al_66950)}; call(css12_66906, undefined, t155018, uint32_t(2)); }), ({ const Value t155021[] = {({ const Value t155022[] = {c0_66949, get(L5_66905, NM(104), SITE(93905)), Value(0.42)}; call(mixc18_66907, undefined, t155022, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_66902) / 0.6))))}; call(css12_66906, undefined, t155021, uint32_t(2)); }), ({ const Value t155023[] = {({ const Value t155024[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_66945}; call(lit8_66901, undefined, t155024, uint32_t(2)); })}; call(css12_66906, undefined, t155023, uint32_t(1)); }), ({ const Value t155025 = get(look7_66919, NM(2955), SITE(93906)); ({ const Value t155026[] = {Value(function(w10342, "", 1, {css12_66906, lit8_66901, step5_66945, K2_66903, q2_66902}, 2))}; invoke(t155025, NM(16), SITE(93907), t155026, uint32_t(1)); }); })}))}; invoke(t155014, NM(76), SITE(93908), t155015, uint32_t(2)); }); });
}
}
(void)({ const Value t155027 = c2_66904; invoke(t155027, NM(35), SITE(93909), nullptr, uint32_t(0)); });
(void)({ const Value t155028 = c2_66904; ({ const Value t155029[] = {x_66936, y_66939}; invoke(t155028, NM(187), SITE(93910), t155029, uint32_t(2)); }); });
(void)({ const Value t155030 = c2_66904; ({ const Value t155031[] = {Value((r4_66943 + soft9_66937)), Value(1.0)}; invoke(t155030, NM(188), SITE(93911), t155031, uint32_t(2)); }); });
(void)({ const Value t155032 = shade10_66924; set(c2_66904, NM(27), t155032, SITE(93912)); t155032; });
(void)({ const Value t155033 = c2_66904; invoke(t155033, NM(119), SITE(93913), nullptr, uint32_t(0)); });
(void)({ const Value t155034 = c2_66904; ({ const Value t155035[] = {Value(((-num(sunny_66922)) * 0.25)), Value(0.0), Value(1.1), Value((r4_66943 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t155034, NM(324), SITE(93914), t155035, uint32_t(7)); }); });
(void)({ const Value t155036 = c2_66904; invoke(t155036, NM(204), SITE(93915), nullptr, uint32_t(0)); });
(void)({ const Value t155037 = c2_66904; ({ const Value t155038[] = {Value(1.0), Value(top3_66944)}; invoke(t155037, NM(188), SITE(93916), t155038, uint32_t(2)); }); });
if (crown3_66941) {
{
(void)({ const Value t155039 = get(C7_66947, NM(1117), SITE(93917)); set(c2_66904, NM(27), t155039, SITE(93918)); t155039; });
(void)({ const Value t155040 = c2_66904; ({ const Value t155041[] = {get(F6_66942, NM(1117), SITE(93919))}; invoke(t155040, NM(204), SITE(93920), t155041, uint32_t(1)); }); });
}
}
(void)({ const Value t155042 = get(C7_66947, NM(6), SITE(93921)); set(c2_66904, NM(27), t155042, SITE(93922)); t155042; });
(void)({ const Value t155043 = c2_66904; ({ const Value t155044[] = {get(F6_66942, NM(6), SITE(93923))}; invoke(t155043, NM(204), SITE(93924), t155044, uint32_t(1)); }); });
(void)({ const Value t155045 = c2_66904; ({ const Value t155046[] = {Value((0.1 * num(sunny_66922))), Value(0.0)}; invoke(t155045, NM(187), SITE(93925), t155046, uint32_t(2)); }); });
(void)({ const Value t155047 = get(C7_66947, NM(440), SITE(93926)); set(c2_66904, NM(27), t155047, SITE(93927)); t155047; });
(void)({ const Value t155048 = c2_66904; ({ const Value t155049[] = {get(F6_66942, NM(440), SITE(93928))}; invoke(t155048, NM(204), SITE(93929), t155049, uint32_t(1)); }); });
if (((!stone3_66940 && less(q2_66902, Value(0.6), 0)) && (r4_66943 > 24.0))) {
{
(void)({ const Value t155050 = get(C7_66947, NM(2949), SITE(93930)); set(c2_66904, NM(289), t155050, SITE(93931)); t155050; });
(void)({ const double t155051 = 0.028; set(c2_66904, NM(290), Value(t155051), SITE(93932)); t155051; });
(void)({ const Value t155052 = c2_66904; ({ const Value t155053[] = {get(F6_66942, NM(2949), SITE(93933))}; invoke(t155052, NM(291), SITE(93934), t155053, uint32_t(1)); }); });
}
}
if (((equal(get(o_66931, NM(152), SITE(93935)), TX(11809)) && less(get(K2_66903, NM(1414), SITE(93936)), Value(0.05), 1)) && (r4_66943 > 8.0))) {
{
(void)({ const Value t155054 = c2_66904; const Value t155056 = get(t155054, NM(30), SITE(93937)); const double t155057 = (num(t155056) * num(({ const Value t155058[] = {Value(r4_66943), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t155058, uint32_t(3)); }))); set(t155054, NM(30), Value(t155057), SITE(93938)); t155057; });
(void)({ const Value t155061 = ({ Value t155060 = get(C7_66947, NM(954), SITE(93939)); element(t155060, ({ Value t155059 = get(F6_66942, NM(456), SITE(93940)); Jmod(num(t155059), num(lengthOf(get(C7_66947, NM(954), SITE(93941)), SITE(93942)))); })); }); set(c2_66904, NM(27), t155061, SITE(93943)); t155061; });
(void)({ const Value t155062 = c2_66904; ({ const Value t155063[] = {get(F6_66942, NM(954), SITE(93944))}; invoke(t155062, NM(204), SITE(93945), t155063, uint32_t(1)); }); });
}
}
(void)({ const Value t155064 = c2_66904; invoke(t155064, NM(40), SITE(93946), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// gate 52307
Value w10538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67638 = c[0]; Value v_67639 = c[1]; Value hit3_67640 = c[2]; Value t_67641 = c[3]; 
Value T6_67642 = get(self, NM(807), SITE(95305));
if (truthy(({ const bool t156631 = !truthy(hit3_67640); t156631 ? Value(t156631) : get(self, NM(1254), SITE(95306)); }))) {
return Value(true);
}
double half6_67643 = (num(({ Value t156632 = get(hit3_67640, NM(85), SITE(95307)); add(t156632, get(T6_67642, NM(85), SITE(95308))); })) / 2.0);
if (truthy(({ const bool t156634 = ({ Value t156633 = get(T6_67642, NM(1233), SITE(95309)); less(t156633, get(T6_67642, NM(296), SITE(95310)), 1); }); !t156634 ? Value(t156634) : get(get(T6_67642, NM(4), SITE(95311)), NM(81), SITE(95312)); }))) {
{
Value c2_67645 = ({ const Value t156635 = get(T6_67642, NM(762), SITE(95313)); ({ const Value t156636[] = {add(s2_67638, Value(70.0))}; invoke(t156635, NM(81), SITE(95314), t156636, uint32_t(1)); }); });
if (truthy(({ const Value t156638 = ({ const Value t156637 = get(c2_67645, NM(662), SITE(95315)); truthy(t156637) ? t156637 : get(c2_67645, NM(695), SITE(95316)); }); truthy(t156638) ? t156638 : Value(less(get(c2_67645, NM(722), SITE(95317)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67644 = add(({ const Value t156639 = self; ({ const Value t156640[] = {Value(((num(get(hit3_67640, NM(103), SITE(95318))) - num(s2_67638)) - half6_67643)), Value(half6_67643), Value((num(v_67639) - num(get(hit3_67640, NM(296), SITE(95319)))))}; invoke(t156639, NM(394), SITE(95320), t156640, uint32_t(3)); }); }), Value(1.0));
for (Walk t156641(get(T6_67642, NM(117), SITE(95321))); t156641.next();) { Value o_67646 = t156641.now();
if (((less(get(o_67646, NM(370), SITE(95322)), Value(0.0), 0) && !truthy(get(o_67646, NM(757), SITE(95323)))) && less(get(o_67646, NM(296), SITE(95324)), Value(3.0), 1))) {
{
double d_67647 = (num(get(o_67646, NM(103), SITE(95325))) - num(s2_67638));
if (((d_67647 < 0.0) || less(Value(d_67647), add(Value(G.FAR_1734), v_67639), 1))) {
continue;
}
double tm_67648 = ({ double t156643 = (d_67647 - (num(({ Value t156642 = get(o_67646, NM(85), SITE(95326)); add(t156642, get(T6_67642, NM(85), SITE(95327))); })) / 2.0)); (t156643 / num(add(v_67639, get(o_67646, NM(296), SITE(95328))))); });
if ((less(Value(tm_67648), need3_67644, 0) && (tm_67648 > (-0.2)))) {
{
if ((({ Value t156645 = get(T6_67642, NM(507), SITE(95329)); (num(t156645) - num(({ const Value t156644 = get(self, NM(1576), SITE(95330)); truthy(t156644) ? t156644 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t156646 = get(self, NM(1973), SITE(95331)); const Value t156648 = get(t156646, NM(1079), SITE(95332)); const double t156649 = (num(t156648) + 1.0); set(t156646, NM(1079), Value(t156649), SITE(95333)); t156649; });
}
(void)({ const Value t156650 = get(T6_67642, NM(507), SITE(95334)); set(self, NM(1576), t156650, SITE(95335)); t156650; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// m3 53265
Value w10625(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_68151 = c.fn->held_()[0]; const Value o_68141 = c.fn->held_()[1]; const Value h4_68153 = c.fn->held_()[2];  Value k_68160 = c[0]; 
return made(SHAPE(1655), {Value(({ double t157843 = (num(get(r4_68151, NM(522), SITE(96555))) - num(k_68160)); Jmin(t157843, (num(({ const Value t157841 = self; ({ const Value t157842[] = {o_68141}; invoke(t157841, NM(522), SITE(96556), t157842, uint32_t(1)); }); })) - num(h4_68153))); })), Value(({ Value t157846 = add(get(r4_68151, NM(522), SITE(96557)), k_68160); Jmax(num(t157846), num(add(({ const Value t157844 = self; ({ const Value t157845[] = {o_68141}; invoke(t157844, NM(522), SITE(96558), t157845, uint32_t(1)); }); }), h4_68153))); }))});
}
// h 56697
Value w10841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_69489 = c[0]; Value i_69490 = c[1]; Value t162185 = c[2]; if (t162185.undef()) t162185 = Value(0.0); Value j_69491 = t162185; 
return ({ const Value t162186[] = {get(self, NM(516), SITE(101463)), add(Value(G.SALT_1863), e_69489), i_69490, j_69491}; call(G.hash_268, undefined, t162186, uint32_t(4)); });
}
// pit3 56852
Value w10887(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_69595 = c.fn->held_()[0]; const Value out10_69596 = c.fn->held_()[1]; const Value area6_69605 = c.fn->held_()[2];  Value k_69677 = c[0]; Value X_69678 = c[1]; Value o_69679 = c[2]; Value B14_69680 = c[3]; Value t162570 = c[4]; if (t162570.undef()) t162570 = Value(object()); Value more8_69681 = t162570; 
const Value t162571 = listOf(f949(B14_69680)); Value len3_69682 = element(t162571, 0.0); Value wide4_69683 = element(t162571, 1.0); Value q2_69684 = ({ Obj* t162572 = object(15); t162572->put(NM(152), k_69677); t162572->put(NM(532), Value(({ double t162573 = (num(j_69595) * 16.0); (t162573 + Jmod(num(lengthOf(out10_69596, SITE(101688))), 16.0)); }))); t162572->put(NM(103), X_69678); t162572->put(NM(7), Value((-num(o_69679)))); t162572->put(NM(85), len3_69682); t162572->put(NM(4), wide4_69683); t162572->put(NM(365), B14_69680); t162572->put(NM(129), B14_69680); t162572->put(NM(280), Value((-1.0))); t162572->put(NM(1328), Value(0.5)); t162572->put(NM(516), Value((40.0 * num(({ const Value t162574 = self; ({ const Value t162575[] = {Value(212.0), j_69595, lengthOf(out10_69596, SITE(101689))}; invoke(t162574, NM(140), SITE(101690), t162575, uint32_t(3)); }); }))))); t162572->put(NM(460), Value(0.0)); t162572->put(NM(64), Value(0.0)); t162572->put(NM(472), Value(0.0)); copyInto(t162572, more8_69681); Value{t162572}; }); Value f3_69685 = (equal(k_69677, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_69677, Value(1.0)) ? get(q2_69684, NM(472), SITE(101691)) : (equal(k_69677, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_69684, NM(472), SITE(101692)))))) : ({ const Value t162579 = ({ Value t162578 = ({ const Value t162576 = self; ({ const Value t162577[] = {X_69678}; invoke(t162576, NM(1538), SITE(101693), t162577, uint32_t(1)); }); }); element(t162578, (num(k_69677) - 3.0)); }); ({ const Value t162580[] = {Value(function(w10888, "", 1, {q2_69684}, 2))}; invoke(t162579, NM(16), SITE(101694), t162580, uint32_t(1)); }); }))));
(void)({ Value t162583 = ({ const Value t162581 = f950(q2_69684, MISSING); ({ const Value t162582[] = {Value(function(w10889, "", 1, {X_69678, o_69679}, 2))}; invoke(t162581, NM(16), SITE(101695), t162582, uint32_t(1)); }); }); f10876(t162583, f3_69685, made(SHAPE(1690), {Value((less(k_69677, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_69677, Value(1.0)) ? 1.0 : 0.0)), q2_69684}), out10_69596); });
return undefined;
}
// eat 57195
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value t_70051 = c[0]; 
Value u_70052 = ({ const Value t163205[] = {t_70051, Value(3.4), Value(0.5)}; call(G.tog_1898, undefined, t163205, uint32_t(3)); });
return made(SHAPE(1705), {({ const Value t163206[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_70052}; call(G.mid2_1899, undefined, t163206, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t163208 = (0.05 * num(({ const Value t163207[] = {Value((num(t_70051) * 9.0))}; call(G.sin3_1887, undefined, t163207, uint32_t(1)); }))); (t163208 * (1.0 - num(u_70052))); })))});
}
// kick 57225
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value t_70068 = c[0]; 
Value u_70069 = ({ const Value t163236[] = {t_70068, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1898, undefined, t163236, uint32_t(4)); });
return made(SHAPE(1709), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_70069)))), Value((0.04 + (0.14 * num(u_70069))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_70069)))});
}
// under 57258
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value t_70090 = c[0]; 
return made(SHAPE(1715), {Value(0.14), Value(((-num(G.PI3_1892)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t163264[] = {Value((num(t_70090) * 5.0))}; call(G.sin3_1887, undefined, t163264, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// flute 57289
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value t_70109 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t163308[] = {Value((num(t_70109) * 9.0))}; call(G.sin3_1887, undefined, t163308, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t163309[] = {Value((num(t_70109) * 2.0))}; call(G.sin3_1887, undefined, t163309, uint32_t(1)); }))))});
}
// low 57320
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value t_70130 = c[0]; 
return made(SHAPE(1728), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t163344[] = {Value((num(t_70130) * 4.0))}; call(G.sin3_1887, undefined, t163344, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// read 57328
Value w11034(const Call& c) { Globals& G = *now_; (void)c;     Value t_70137 = c[0]; 
return made(SHAPE(1705), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t163353[] = {Value((num(t_70137) * 0.7))}; call(G.sin3_1887, undefined, t163353, uint32_t(1)); })))))});
}
// shake 57332
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value t_70140 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t163356[] = {Value((num(t_70140) * 9.0))}; call(G.sin3_1887, undefined, t163356, uint32_t(1)); })))))}), G.E_1901, Value(0.05)});
}
// gun 57381
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value t_70175 = c[0]; 
return made(SHAPE(1711), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t163419[] = {Value((num(t_70175) * 60.0))}; call(G.sin3_1887, undefined, t163419, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t163420[] = {Value((num(t_70175) * 70.0))}; call(G.sin3_1887, undefined, t163420, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// iguana 60993
Value w11124(const Call& c) { (void)c;      
return Value(0.24);
}
// into 61512
Value w11159(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70506 = c[0]; Value t163968 = c[1]; if (t163968.undef()) t163968 = Value(3.0); Value shift_70507 = t163968; 
Value k_70508 = add(add(Value(Jround((num(len3_70506) * 5.0))), TX(67)), shift_70507);
Value n3_70509 = ({ const Value t163969 = G.into__2046; ({ const Value t163970[] = {k_70508}; invoke(t163969, NM(75), SITE(102128), t163970, uint32_t(1)); }); });
if (({ Value t163971 = n3_70509; equal(t163971, ({ 0.0; undefined; })); })) {
{
(void)(n3_70509 = Value(99.0));
double w_70510 = (less(len3_70506, Value(5.4), 0) ? 1.8 : (less(len3_70506, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_70511 = listed({made(SHAPE(1747), {({ const Value t163972[] = {Value(0.0), get(G.STOP_1423, NM(442), SITE(102129)), Value(4.6), Value(1.9)}; call(G.box8_2038, undefined, t163972, uint32_t(4)); })})});
{ double s2_70512 = (-4.0);
for (; (s2_70512 < 14.0); (void)(s2_70512 = (s2_70512 + 0.25))) {
{
Value rec_70513 = Value(array()); Value q2_70514 = ({ Value t163974 = made(SHAPE(1748), {Value(s2_70512), add(get(G.STOP_1423, NM(442), SITE(102130)), shift_70507), Value(0.0), len3_70506, Value(0.0), Value(w_70510)}); Value t163975 = get(G.STOP_1423, NM(442), SITE(102131)); f1183(t163974, t163975, Value(0.0), T6_70511, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_70513, undefined); });
if (({ Value t163976 = get(q2_70514, NM(1082), SITE(102132)); !equal(t163976, ({ 0.0; undefined; })); })) {
{
(void)(n3_70509 = Value(({ double t163977 = (num(get(rec_70513, NM(101), SITE(102133))) - 2.3); (t163977 - (num(len3_70506) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t163978 = G.into__2046; ({ const Value t163979[] = {k_70508, n3_70509}; invoke(t163978, NM(76), SITE(102134), t163979, uint32_t(2)); }); });
}
}
return n3_70509;
}
// at19 62721
Value f11259(double u_70970, double w_70971, Value x_70959, double s2_70963, double l_70965, double f3_70964, Value h4_70960, double up6_70966, double d_70967) { 
return listed({add(add(x_70959, Value(0.28)), Value((((s2_70963 * l_70965) * u_70970) * (1.0 - ((0.18 * u_70970) * f3_70964))))), Value(((num(add(h4_70960, Value((up6_70966 * u_70970)))) - ((d_70967 * u_70970) * u_70970)) - w_70971))});
}
// function 63251
Value w11306(const Call& c) { (void)c;   const Value x_71126 = c.fn->held_()[0];  const Value t165982 = listOf(c[0]); Value s2_71128 = element(t165982, 0.0); 
return Value(less(s2_71128, x_71126, 1));
}
// function 66589
static Sleeper g11384(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71423 = c.fn->held_()[0]; Value S44_71424 = c[0]; 
Value T6_71425 = ({ const Value t167162 = get(S44_71424, NM(1093), SITE(104556)); ({ const Value t167163[] = {S44_71424, get(S44_71424, NM(7), SITE(104557))}; invoke(t167162, NM(1174), SITE(104558), t167163, uint32_t(2)); }); });
if (!truthy(T6_71425)) {
co_return undefined;
}
Value n3_71426 = (truthy(get(o_71423, NM(126), SITE(104562))) ? ({ const Value t167164 = S44_71424; ({ const Value t167165[] = {get(o_71423, NM(126), SITE(104559))}; invoke(t167164, NM(1137), SITE(104560), t167165, uint32_t(1)); }); }) : ({ const Value t167166 = S44_71424; ({ const Value t167167[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t167166, NM(1137), SITE(104561), t167167, uint32_t(5)); }); })); Value from4_71427 = ({ const Value t167170 = get(o_71423, NM(123), SITE(104563)); truthy(t167170) ? t167170 : ({ const Value t167168 = S44_71424; ({ const Value t167169[] = {TX(13), TX(9)}; invoke(t167168, NM(1137), SITE(104564), t167169, uint32_t(2)); }); }); }); Value Q6_71428 = ({ const Value t167171[] = {T6_71425}; call(G.seats2_2161, undefined, t167171, uint32_t(1)); }); Value l_71429 = ({ const Value t167172 = global(NM(122), SITE(104565)); ({ const Value t167173[] = {made(SHAPE(6), {n3_71426}), Value(function(w11385, "", 2, {S44_71424, o_71423, from4_71427}, 2))}; invoke(t167172, NM(123), SITE(104566), t167173, uint32_t(2)); }); });
if (truthy(({ const Value t167174 = S44_71424; ({ const Value t167175[] = {Value(0.7)}; invoke(t167174, NM(124), SITE(104567), t167175, uint32_t(1)); }); }))) {
{
(void)({ const double t167176 = 1.0; set(element(l_71429, 0.0), NM(788), Value(t167176), SITE(104568)); t167176; });
(void)({ const Value t167177 = TX(517); set(element(l_71429, 0.0), NM(789), t167177, SITE(104569)); t167177; });
}
}
(void)(co_await Each{({ const Value t167178 = S44_71424; ({ Arr* t167179 = array(1); spread(t167179, ({ const Value t167180 = l_71429; ({ const Value t167181[] = {Value(function(w11386, "", 2, {Q6_71428}, 2))}; invoke(t167180, NM(16), SITE(104570), t167181, uint32_t(1)); }); })); const Value t167179r = invoke(t167178, NM(292), SITE(104571), t167179->a, uint32_t(t167179->n)); keep(t167179); t167179r; }); })});
Value food_71430 = listed({({ const Value t167182 = S44_71424; ({ const Value t167183[] = {(truthy(get(o_71423, NM(3149), SITE(104572))) ? TX(1748) : TX(783)), add(get(T6_71425, NM(7), SITE(104573)), Value(0.1)), Value((G.TZ_2128 - 0.05)), made(SHAPE(295), {Value(0.77), ({ const Value t167184 = S44_71424; ({ const Value t167185[] = {TX(517), TX(1280), TX(1418)}; invoke(t167184, NM(1137), SITE(104574), t167185, uint32_t(3)); }); })})}; invoke(t167182, NM(411), SITE(104575), t167183, uint32_t(4)); }); })});
(void)({ const double t167186 = 0.0; set(element(l_71429, 0.0), NM(788), Value(t167186), SITE(104576)); t167186; });
(void)({ const double t167187 = 0.0; set(element(l_71429, 0.0), NM(698), Value(t167187), SITE(104577)); t167187; });
(void)(co_await Each{({ const Value t167188 = element(l_71429, 0.0); ({ const Value t167189[] = {TX(117), Value(2.0)}; invoke(t167188, NM(1140), SITE(104578), t167189, uint32_t(2)); }); })});
(void)({ const Value t167190 = l_71429; ({ const Value t167191[] = {Value(function(w11388, "", 1, {}, 2))}; invoke(t167190, NM(21), SITE(104579), t167191, uint32_t(1)); }); });
(void)({ const Value t167192 = food_71430; ({ const Value t167193[] = {({ const Value t167194 = S44_71424; ({ const Value t167195[] = {({ const Value t167196 = S44_71424; ({ const Value t167197[] = {TX(1143), TX(1282)}; invoke(t167196, NM(1137), SITE(104580), t167197, uint32_t(2)); }); }), Value((num(get(T6_71425, NM(7), SITE(104581))) - 0.3)), Value((G.TZ_2128 - 0.07)), made(SHAPE(8), {Value(0.77)})}; invoke(t167194, NM(411), SITE(104582), t167195, uint32_t(4)); }); })}; invoke(t167192, NM(2), SITE(104583), t167193, uint32_t(1)); }); });
Value eat_71431 = ({ const Value t167200 = ({ const Value t167199 = get(o_71423, NM(1178), SITE(104584)); truthy(t167199) ? t167199 : ({ Value t167198 = G.FARE_2162; element(t167198, get(get(S44_71424, NM(219), SITE(104585)), NM(104), SITE(104586))); }); }); truthy(t167200) ? t167200 : get(G.FARE_2162, NM(816), SITE(104587)); });
{ double r4_71439 = 0.0;
for (; ({ double t167205 = r4_71439; less(Value(t167205), ({ const Value t167202 = S44_71424; ({ const Value t167203[] = {({ const Value t167204 = get(o_71423, NM(1177), SITE(104588)); truthy(t167204) ? t167204 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t167202, NM(1137), SITE(104589), t167203, uint32_t(1)); }); }), 0); }); (r4_71439 = (r4_71439 + 1.0))) {
{
(void)(co_await Each{({ const Value t167206 = S44_71424; ({ Arr* t167207 = array(1); spread(t167207, ({ const Value t167208 = l_71429; ({ const Value t167209[] = {Value(function(w11389, "", 1, {S44_71424, eat_71431}, 2))}; invoke(t167208, NM(16), SITE(104590), t167209, uint32_t(1)); }); })); const Value t167207r = invoke(t167206, NM(292), SITE(104591), t167207->a, uint32_t(t167207->n)); keep(t167207); t167207r; }); })});
if (truthy(({ const bool t167212 = less(n3_71426, Value(1.0), 1); !t167212 ? Value(t167212) : ({ const Value t167210 = S44_71424; ({ const Value t167211[] = {Value(0.3)}; invoke(t167210, NM(124), SITE(104592), t167211, uint32_t(1)); }); }); }))) {
(void)({ const Value t167213 = S44_71424; ({ const Value t167214[] = {({ const Value t167215 = S44_71424; ({ const Value t167216[] = {TX(1183), TX(1491)}; invoke(t167215, NM(1137), SITE(104593), t167216, uint32_t(2)); }); }), Value((-23.0)), element(l_71429, 0.0)}; invoke(t167213, NM(1122), SITE(104594), t167214, uint32_t(3)); }); });
}
if (truthy(({ const Value t167217 = S44_71424; ({ const Value t167218[] = {Value(0.08)}; invoke(t167217, NM(124), SITE(104595), t167218, uint32_t(1)); }); }))) {
(void)({ const Value t167219 = S44_71424; ({ const Value t167220[] = {TX(1394), Value((-25.0)), element(l_71429, 0.0)}; invoke(t167219, NM(1122), SITE(104596), t167220, uint32_t(3)); }); });
}
if (truthy(({ const Value t167223 = get(o_71423, NM(1179), SITE(104597)); !truthy(t167223) ? t167223 : ({ const Value t167221 = S44_71424; ({ const Value t167222[] = {Value(0.45)}; invoke(t167221, NM(124), SITE(104598), t167222, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t167224 = o_71423; ({ const Value t167225[] = {S44_71424, l_71429, T6_71425}; invoke(t167224, NM(1179), SITE(104599), t167225, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t167226 = 0.0; set(element(l_71429, 0.0), NM(698), Value(t167226), SITE(104600)); t167226; });
(void)(co_await Each{({ const Value t167227 = element(l_71429, 0.0); ({ const Value t167228[] = {TX(117), Value(2.4)}; invoke(t167227, NM(1140), SITE(104601), t167228, uint32_t(2)); }); })});
if (less(n3_71426, Value(1.0), 1)) {
(void)({ Value t167231 = element(l_71429, 0.0); ({ const Value t167230 = ({ const Value t167229 = TX(1323); set(element(l_71429, 0.0), NM(361), t167229, SITE(104602)); t167229; }); set(t167231, NM(698), t167230, SITE(104603)); t167230; }); });
}
(void)({ const Value t167232 = food_71430; ({ const Value t167233[] = {Value(function(w11390, "", 1, {}, 2))}; invoke(t167232, NM(21), SITE(104604), t167233, uint32_t(1)); }); });
Value w_71432 = element(l_71429, (num(n3_71426) - 1.0));
(void)({ const double t167234 = 0.0; set(w_71432, NM(698), Value(t167234), SITE(104605)); t167234; });
(void)({ const Value t167235 = TX(509); set(w_71432, NM(361), t167235, SITE(104606)); t167235; });
if (truthy(({ const Value t167236 = S44_71424; ({ const Value t167237[] = {Value(0.65)}; invoke(t167236, NM(124), SITE(104607), t167237, uint32_t(1)); }); }))) {
{
(void)({ const Value t167238 = TX(1142); set(w_71432, NM(84), t167238, SITE(104608)); t167238; });
(void)(co_await Each{({ const Value t167239 = w_71432; ({ const Value t167240[] = {Value(G.BIN_2131), get(G.Z_2173, NM(568), SITE(104609))}; invoke(t167239, NM(1136), SITE(104610), t167240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167241 = w_71432; ({ const Value t167242[] = {TX(1393), Value(1.2), made(SHAPE(182), {TX(1142)})}; invoke(t167241, NM(1140), SITE(104611), t167242, uint32_t(3)); }); })});
(void)({ const Value t167243 = S44_71424; ({ const Value t167244[] = {({ const Value t167245 = S44_71424; ({ const Value t167246[] = {TX(4684), TX(4684), TX(11916)}; invoke(t167245, NM(1137), SITE(104612), t167246, uint32_t(3)); }); }), Value((-24.0)), w_71432}; invoke(t167243, NM(1122), SITE(104613), t167244, uint32_t(3)); }); });
(void)({ const Value t167247 = ({ 0.0; undefined; }); set(w_71432, NM(84), t167247, SITE(104614)); t167247; });
}
}
(void)({ const Value t167248 = l_71429; ({ const Value t167249[] = {Value(function(w11391, "", 1, {}, 2))}; invoke(t167248, NM(21), SITE(104615), t167249, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167250 = S44_71424; ({ Arr* t167251 = array(1); spread(t167251, ({ const Value t167252 = l_71429; ({ const Value t167253[] = {Value(function(w11392, "", 1, {from4_71427}, 2))}; invoke(t167252, NM(16), SITE(104616), t167253, uint32_t(1)); }); })); const Value t167251r = invoke(t167250, NM(292), SITE(104617), t167251->a, uint32_t(t167251->n)); keep(t167251); t167251r; }); })});
co_return undefined;
}
Value w11384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69017
static Sleeper g11495(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71735 = c[0]; 
Value s2_71736 = ({ const Value t169275 = S44_71735; ({ const Value t169276[] = {TX(13), TX(9)}; invoke(t169275, NM(1137), SITE(106058), t169276, uint32_t(2)); }); }); Value a2_71737 = ({ const Value t169277 = S44_71735; ({ const Value t169278[] = {TX(1366), s2_71736}; invoke(t169277, NM(1138), SITE(106059), t169278, uint32_t(2)); }); });
(void)({ const Value t169279 = TX(11938); set(a2_71737, NM(84), t169279, SITE(106060)); t169279; });
(void)({ const Value t169281 = ({ const Value t169280 = TX(1378); set(a2_71737, NM(361), t169280, SITE(106061)); t169280; }); set(a2_71737, NM(698), t169281, SITE(106062)); t169281; });
(void)(co_await Each{({ const Value t169282 = a2_71737; ({ const Value t169283[] = {get(S44_71735, NM(7), SITE(106063)), get(S44_71735, NM(522), SITE(106064)), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169282, NM(1136), SITE(106065), t169283, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169284 = a2_71737; ({ const Value t169285[] = {TX(1378), Value(3.0)}; invoke(t169284, NM(1140), SITE(106066), t169285, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169286 = a2_71737; ({ const Value t169287[] = {TX(1378), Value(3.0), made(SHAPE(273), {Value((-num(get(a2_71737, NM(370), SITE(106067)))))})}; invoke(t169286, NM(1140), SITE(106068), t169287, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169288 = a2_71737; ({ const Value t169289[] = {Value((equal(s2_71736, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(0.8)})}; invoke(t169288, NM(143), SITE(106069), t169289, uint32_t(2)); }); })});
co_return undefined;
}
Value w11495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 70559
double f11609(double a2_72118, double b_72119, Value R6_72109) { 
return (a2_72118 + ((b_72119 - a2_72118) * num(call(R6_72109, undefined, nullptr, uint32_t(0)))));
}
// function 70600
Value w11624(const Call& c) { (void)c;     Value a2_72149 = c[0]; Value b_72150 = c[1]; 
return Value(({ Value t170721 = element(get(b_72150, NM(140), SITE(107375)), 1.0); (num(t170721) - num(element(get(a2_72149, NM(140), SITE(107376)), 1.0))); }));
}
// at19 70791
Value w11664(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_72306 = c.fn->held_()[0]; const Value K2_72304 = c.fn->held_()[1]; const Value out10_72305 = c.fn->held_()[2];  Value a2_72308 = c[0]; 
if (truthy(({ const Value t171078 = ({ const Value t171076 = ({ const Value t171075 = get(a2_72308, NM(1167), SITE(107692)); truthy(t171075) ? t171075 : get(a2_72308, NM(1144), SITE(107693)); }); truthy(t171076) ? t171076 : get(a2_72308, NM(638), SITE(107694)); }); truthy(t171078) ? t171078 : ({ const Value t171077 = get(a2_72308, NM(1193), SITE(107695)); !truthy(t171077) ? t171077 : Value(less(get(a2_72308, NM(522), SITE(107696)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_72309 = ({ Value t171079 = get(P15_72306, NM(103), SITE(107697)); add(t171079, get(a2_72308, NM(7), SITE(107698))); }); double m3_72310 = ({ Value t171081 = get(K2_72304, NM(116), SITE(107699)); (num(t171081) / num(({ Value t171080 = get(a2_72308, NM(522), SITE(107700)); add(t171080, get(K2_72304, NM(517), SITE(107701))); }))); }); Value x_72311 = ({ const Value t171082 = K2_72304; ({ const Value t171083[] = {X_72309, get(a2_72308, NM(522), SITE(107702))}; invoke(t171082, NM(523), SITE(107703), t171083, uint32_t(2)); }); }); Value y_72312 = ({ const Value t171084 = K2_72304; ({ const Value t171085[] = {({ Value t171089 = ({ const Value t171086 = get(K2_72304, NM(515), SITE(107704)); ({ const Value t171087[] = {X_72309}; invoke(t171086, NM(42), SITE(107705), t171087, uint32_t(1)); }); }); add(t171089, ({ const Value t171088 = get(a2_72308, NM(145), SITE(107706)); truthy(t171088) ? t171088 : Value(0.0); })); }), get(a2_72308, NM(522), SITE(107707))}; invoke(t171084, NM(524), SITE(107708), t171085, uint32_t(2)); }); });
if ((less(x_72311, Value(({ double t171091 = (num(get(get(K2_72304, NM(488), SITE(107709)), NM(7), SITE(107710))) - 60.0); (t171091 - (num(({ const Value t171090 = get(a2_72308, NM(62), SITE(107711)); truthy(t171090) ? t171090 : Value(0.0); })) * m3_72310)); })), 0) || less(x_72311, ({ Value t171093 = add(get(K2_72304, NM(526), SITE(107712)), Value(60.0)); add(t171093, Value((num(({ const Value t171092 = get(a2_72308, NM(62), SITE(107713)); truthy(t171092) ? t171092 : Value(0.0); })) * m3_72310))); }), 1))) {
return undefined;
}
(void)({ const Value t171094 = out10_72305; ({ const Value t171095[] = {listed({Value(({ Value t171097 = get(a2_72308, NM(522), SITE(107714)); (num(t171097) - num(({ const Value t171096 = get(a2_72308, NM(1964), SITE(107715)); truthy(t171096) ? t171096 : Value(0.0); }))); })), Value(function(w11665, "", 0, {K2_72304, a2_72308, x_72311, y_72312, Value(m3_72310), self}, 2))})}; invoke(t171094, NM(2), SITE(107716), t171095, uint32_t(1)); }); });
return undefined;
}
// step 71347
Value w11750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72892 = c[0]; 
double dt_72893 = (({ Value t171911 = get(self, NM(507), SITE(108136)); equal(t171911, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171910 = get(st6_72892, NM(507), SITE(108134)); (num(t171910) - num(get(self, NM(507), SITE(108135)))); })); bool jump_72894 = (((({ Value t171912 = get(self, NM(507), SITE(108137)); equal(t171912, ({ 0.0; undefined; })); }) || (dt_72893 < 0.0)) || (dt_72893 > 2.0)) || ({ double t171915 = std::fabs(({ double t171914 = ({ Value t171913 = get(st6_72892, NM(103), SITE(108138)); (num(t171913) - num(get(self, NM(103), SITE(108139)))); }); (t171914 - (num(get(st6_72892, NM(296), SITE(108140))) * dt_72893)); })); (t171915 > (60.0 + std::fabs(num(get(st6_72892, NM(296), SITE(108141)))))); }));
(void)({ const Value t171916 = get(st6_72892, NM(507), SITE(108142)); set(self, NM(507), t171916, SITE(108143)); t171916; });
(void)({ const Value t171917 = get(st6_72892, NM(103), SITE(108144)); set(self, NM(103), t171917, SITE(108145)); t171917; });
if (jump_72894) {
{
(void)({ const double t171918 = 0.0; set(get(self, NM(117), SITE(108146)), NM(82), Value(t171918), SITE(108147)); t171918; });
(void)({ const double t171920 = Jmod(std::fabs(({ double t171919 = (Jround(num(get(st6_72892, NM(103), SITE(108148)))) * 13.0); (t171919 + Jround(num(get(st6_72892, NM(507), SITE(108149))))); })), 1000000.0); set(self, NM(126), Value(t171920), SITE(108150)); t171920; });
(void)({ const double t171922 = (4.0 * num(({ const Value t171921 = self; invoke(t171921, NM(1391), SITE(108151), nullptr, uint32_t(0)); }))); set(self, NM(1079), Value(t171922), SITE(108152)); t171922; });
if (less(({ const Value t171923 = self; invoke(t171923, NM(1391), SITE(108153), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t171924 = self; ({ const Value t171925[] = {st6_72892, Value(true)}; invoke(t171924, NM(3140), SITE(108154), t171925, uint32_t(2)); }); });
}
}
}
(void)({ const Value t171926 = self; const Value t171928 = get(t171926, NM(1079), SITE(108155)); const double t171929 = (num(t171928) - num(({ const Value t171930[] = {Value(dt_72893), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171930, uint32_t(3)); }))); set(t171926, NM(1079), Value(t171929), SITE(108156)); t171929; });
if (less(get(self, NM(1079), SITE(108157)), Value(0.0), 0)) {
{
(void)({ const Value t171933 = ({ const Value t171931[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t171932 = self; invoke(t171932, NM(1391), SITE(108158), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t171931, uint32_t(3)); }); set(self, NM(1079), t171933, SITE(108159)); t171933; });
(void)({ const Value t171934 = self; ({ const Value t171935[] = {st6_72892, Value(false)}; invoke(t171934, NM(3140), SITE(108160), t171935, uint32_t(2)); }); });
}
}
{ double i_72895 = (num(lengthOf(get(self, NM(117), SITE(108161)), SITE(108162))) - 1.0);
for (; (i_72895 >= 0.0); (i_72895 = (i_72895 - 1.0))) {
{
Value g_72896 = ({ Value t171937 = get(self, NM(117), SITE(108163)); element(t171937, i_72895); });
(void)({ const Value t171938 = g_72896; const Value t171940 = get(t171938, NM(174), SITE(108164)); const Value t171941 = add(t171940, ({ const Value t171942[] = {Value(dt_72893), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171942, uint32_t(3)); })); set(t171938, NM(174), t171941, SITE(108165)); t171941; });
double blow3_72897 = (equal(get(get(g_72896, NM(1204), SITE(108167)), NM(1205), SITE(108168)), TX(12010)) ? 0.0 : ((-num(({ const Value t171943 = get(st6_72892, NM(505), SITE(108166)); truthy(t171943) ? t171943 : Value(0.0); }))) / 0.72));
if (less(get(g_72896, NM(174), SITE(108169)), Value(150.0), 1)) {
(void)({ const Value t171944 = g_72896; const Value t171946 = get(t171944, NM(296), SITE(108170)); const double t171947 = (num(t171946) * (1.0 + (0.02 * num(({ const Value t171948[] = {Value(dt_72893), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171948, uint32_t(3)); }))))); set(t171944, NM(296), Value(t171947), SITE(108171)); t171947; });
}
if (truthy(get(get(g_72896, NM(1204), SITE(108172)), NM(1207), SITE(108173)))) {
{
double c2_72899 = ((({ Value t171949 = get(g_72896, NM(174), SITE(108174)); less(t171949, get(g_72896, NM(638), SITE(108175)), 1); }) && ({ Value t171950 = get(g_72896, NM(174), SITE(108176)); less(t171950, get(g_72896, NM(143), SITE(108177)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t171951 = g_72896; const Value t171953 = get(t171951, NM(186), SITE(108178)); const Value t171954 = add(t171953, ({ const Value t171955[] = {Value((c2_72899 - num(get(g_72896, NM(186), SITE(108179))))), Value(((-dt_72893) * 0.5)), Value((dt_72893 * 0.5))}; call(G.clamp4_264, undefined, t171955, uint32_t(3)); })); set(t171951, NM(186), t171954, SITE(108180)); t171954; });
(void)({ const Value t171956 = g_72896; const Value t171958 = get(t171956, NM(481), SITE(108181)); const Value t171959 = add(t171958, Value(((({ double t171961 = ({ Value t171960 = get(g_72896, NM(296), SITE(108182)); (num(t171960) * num(get(g_72896, NM(370), SITE(108183)))); }); (t171961 * (1.0 - num(get(g_72896, NM(186), SITE(108184))))); }) + blow3_72897) * dt_72893))); set(t171956, NM(481), t171959, SITE(108185)); t171959; });
(void)({ const Value t171962 = g_72896; const Value t171964 = get(t171962, NM(60), SITE(108186)); const Value t171965 = add(t171964, Value(({ double t171968 = ({ double t171967 = ({ double t171966 = (num(get(g_72896, NM(186), SITE(108187))) * dt_72893); (t171966 * num(get(g_72896, NM(296), SITE(108188)))); }); (t171967 / num(get(g_72896, NM(329), SITE(108189)))); }); (t171968 * num(get(g_72896, NM(412), SITE(108190)))); }))); set(t171962, NM(60), t171965, SITE(108191)); t171965; });
}
} else {
(void)({ const Value t171969 = g_72896; const Value t171971 = get(t171969, NM(481), SITE(108192)); const Value t171972 = add(t171971, Value((({ double t171976 = (({ Value t171973 = get(g_72896, NM(296), SITE(108193)); (num(t171973) * num(get(g_72896, NM(370), SITE(108194)))); }) + blow3_72897); (t171976 + (truthy(get(get(g_72896, NM(1204), SITE(108199)), NM(610), SITE(108200))) ? (4.0 * std::sin(num(({ double t171975 = ({ Value t171974 = get(g_72896, NM(174), SITE(108195)); (num(t171974) * num(get(get(g_72896, NM(1204), SITE(108196)), NM(610), SITE(108197)))); }); add(Value(t171975), get(g_72896, NM(2875), SITE(108198))); })))) : 0.0)); }) * dt_72893))); set(t171969, NM(481), t171972, SITE(108201)); t171972; });
}
double x_72898 = ({ double t171978 = ({ Value t171977 = get(g_72896, NM(481), SITE(108202)); (num(t171977) - num(get(st6_72892, NM(103), SITE(108203)))); }); (t171978 / num(get(g_72896, NM(522), SITE(108204)))); });
(void)({ const Value t171979 = g_72896; const Value t171981 = get(t171979, NM(552), SITE(108205)); const Value t171982 = add(t171981, Value((num(get(g_72896, NM(893), SITE(108206))) * dt_72893))); set(t171979, NM(552), t171982, SITE(108207)); t171982; });
if (less(get(g_72896, NM(893), SITE(108208)), Value(0.4), 1)) {
(void)({ const Value t171983 = g_72896; const Value t171985 = get(t171983, NM(893), SITE(108209)); const double t171986 = (num(t171985) - (dt_72893 * 0.25)); set(t171983, NM(893), Value(t171986), SITE(108210)); t171986; });
}
if ((less(Value(x_72898), add(({ Value t171988 = get(st6_72892, NM(526), SITE(108211)); add(t171988, Value(({ Value t171987 = get(g_72896, NM(980), SITE(108212)); (num(t171987) / num(get(g_72896, NM(522), SITE(108213)))); }))); }), Value(1.2)), 1) || (x_72898 < (({ double t171990 = (-num(get(st6_72892, NM(12), SITE(108214)))); (t171990 - ({ Value t171989 = get(g_72896, NM(980), SITE(108215)); (num(t171989) / num(get(g_72896, NM(522), SITE(108216)))); })); }) - 1.2)))) {
(void)({ const Value t171991 = get(self, NM(117), SITE(108217)); ({ const Value t171992[] = {Value(i_72895), Value(1.0)}; invoke(t171991, NM(540), SITE(108218), t171992, uint32_t(2)); }); });
}
}
} }
return self;
}
// lamp 72930
Value w11854(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2487;
}
// function 74115
Value w11951(const Call& c) { (void)c;     const Value t173777 = listOf(c[0]); Value z_73851 = element(t173777, 0.0); Value gap3_73852 = element(t173777, 1.0); Value w_73853 = element(t173777, 2.0); Value h4_73854 = element(t173777, 3.0); 
return made(SHAPE(1834), {TX(12028), z_73851, gap3_73852, w_73853, h4_73854, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 74140
Value w11955(const Call& c) { (void)c;     const Value t173781 = listOf(c[0]); Value z_73866 = element(t173781, 0.0); Value gap3_73867 = element(t173781, 1.0); Value share9_73868 = element(t173781, 2.0); Value i_73869 = c[1]; 
return made(SHAPE(1838), {TX(12030), z_73866, gap3_73867, listed({Value((420.0 + (num(z_73866) * 0.12))), Value((900.0 + (num(z_73866) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73868, Value(0.0), Value(0.74), Value(1.7), i_73869});
}
// trampoline 76163
Value w12075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74474 = c[0]; Value e_74475 = c[1]; Value c2_74476 = c[2]; Value P15_74477 = c[3]; Value t_74478 = c[4]; 
(void)({ const Value t175921 = c2_74476; ({ const Value t175922[] = {Value(0.0), Value(1.8)}; invoke(t175921, NM(187), SITE(111091), t175922, uint32_t(2)); }); });
double a2_74479 = ({ double t175923 = ((-num(t_74478)) * 1.9); (t175923 * Jsign(num(get(e_74475, NM(3226), SITE(111092))))); }); double sq_74480 = (0.42 + (0.2 * std::sin(num(({ double t175924 = (num(t_74478) * 0.8); add(Value(t175924), get(e_74475, NM(80), SITE(111093))); })))));
(void)({ const Value t175925 = c2_74476; ({ const Value t175926[] = {Value(1.0), Value(1.0)}; invoke(t175925, NM(188), SITE(111094), t175926, uint32_t(2)); }); });
(void)({ const Value t175927 = c2_74476; ({ const Value t175928[] = {Value((0.15 * std::sin(num(t_74478))))}; invoke(t175927, NM(279), SITE(111095), t175928, uint32_t(1)); }); });
(void)({ const Value t175929 = c2_74476; invoke(t175929, NM(35), SITE(111096), nullptr, uint32_t(0)); });
(void)({ const Value t175930 = c2_74476; ({ const Value t175931[] = {Value(sq_74480), Value(1.0)}; invoke(t175930, NM(188), SITE(111097), t175931, uint32_t(2)); }); });
(void)({ const Value t175932 = c2_74476; invoke(t175932, NM(119), SITE(111098), nullptr, uint32_t(0)); });
(void)({ const Value t175933 = c2_74476; ({ const Value t175934[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_2402)}; invoke(t175933, NM(275), SITE(111099), t175934, uint32_t(5)); }); });
(void)({ const Value t175936 = ({ const Value t175935[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P15_74477, undefined, t175935, uint32_t(1)); }); set(c2_74476, NM(27), t175936, SITE(111100)); t175936; });
(void)({ const Value t175937 = c2_74476; const Value t175939 = get(t175937, NM(30), SITE(111101)); const double t175940 = (num(t175939) * 0.75); set(t175937, NM(30), Value(t175940), SITE(111102)); t175940; });
(void)({ const Value t175941 = c2_74476; invoke(t175941, NM(204), SITE(111103), nullptr, uint32_t(0)); });
(void)({ const Value t175942 = c2_74476; const Value t175944 = get(t175942, NM(30), SITE(111104)); const double t175945 = (num(t175944) / 0.75); set(t175942, NM(30), Value(t175945), SITE(111105)); t175945; });
(void)({ const Value t175947 = ({ const Value t175946[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_74477, undefined, t175946, uint32_t(1)); }); set(c2_74476, NM(289), t175947, SITE(111106)); t175947; });
(void)({ const double t175948 = 0.24; set(c2_74476, NM(290), Value(t175948), SITE(111107)); t175948; });
(void)({ const Value t175949 = c2_74476; invoke(t175949, NM(119), SITE(111108), nullptr, uint32_t(0)); });
(void)({ const Value t175950 = c2_74476; ({ const Value t175951[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_2402)}; invoke(t175950, NM(275), SITE(111109), t175951, uint32_t(5)); }); });
(void)({ const Value t175952 = c2_74476; invoke(t175952, NM(291), SITE(111110), nullptr, uint32_t(0)); });
(void)({ const Value t175953 = c2_74476; invoke(t175953, NM(40), SITE(111111), nullptr, uint32_t(0)); });
(void)({ const Value t175954 = get(K2_74474, NM(190), SITE(111112)); set(c2_74476, NM(289), t175954, SITE(111113)); t175954; });
(void)({ const double t175955 = 0.06; set(c2_74476, NM(290), Value(t175955), SITE(111114)); t175955; });
(void)({ const Value t175956 = c2_74476; invoke(t175956, NM(119), SITE(111115), nullptr, uint32_t(0)); });
{ double i_74481 = 0.0;
for (; (i_74481 < 4.0); (i_74481 = (i_74481 + 1.0))) {
{
double b_74482 = (a2_74479 + (({ double t175958 = i_74481; (t175958 * G.TAU27_2402); }) / 4.0)); double X_74483 = ((std::cos(b_74482) * 1.75) * sq_74480); double Y_74484 = (std::sin(b_74482) * 1.75);
(void)({ const Value t175959 = c2_74476; ({ const Value t175960[] = {Value(X_74483), Value(Y_74484)}; invoke(t175959, NM(326), SITE(111116), t175960, uint32_t(2)); }); });
(void)({ const Value t175961 = c2_74476; ({ const Value t175962[] = {Value((X_74483 + 0.75)), Value((Y_74484 * 0.96))}; invoke(t175961, NM(276), SITE(111117), t175962, uint32_t(2)); }); });
}
} }
(void)({ const Value t175963 = c2_74476; invoke(t175963, NM(291), SITE(111118), nullptr, uint32_t(0)); });
return undefined;
}
// herd 76611
Value w12105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74617 = c[0]; 
Value q2_74618 = ({ const Value t176595 = get(self, NM(780), SITE(111566)); truthy(t176595) ? t176595 : ({ const Value t176593 = self; ({ const Value t176594[] = {o_74617}; invoke(t176593, NM(754), SITE(111567), t176594, uint32_t(1)); }); }); });
return made(SHAPE(1864), {({ const Value t176596[] = {Value(({ Value t176600 = ({ const Value t176597[] = {get(q2_74618, NM(268), SITE(111568)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176597, uint32_t(3)); }); Jmax(num(t176600), (0.9 * num(({ const Value t176598[] = {({ Value t176599 = get(q2_74618, NM(542), SITE(111569)); add(t176599, get(q2_74618, NM(486), SITE(111570))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t176598, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t176596, uint32_t(1)); }), Value((less(get(o_74617, NM(505), SITE(111571)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// glass 77079
Value w12150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74916 = c[0]; 
Value key7_74917 = (truthy(get(o_74916, NM(1518), SITE(112164))) ? add(TX(72), get(o_74916, NM(152), SITE(112161))) : ({ Value t177243 = get(o_74916, NM(152), SITE(112162)); add(t177243, ({ const Value t177242 = get(o_74916, NM(148), SITE(112163)); truthy(t177242) ? t177242 : TX(2); })); }));
Value g_74918 = ({ const Value t177244 = G.GLASS6_2416; ({ const Value t177245[] = {key7_74917}; invoke(t177244, NM(75), SITE(112165), t177245, uint32_t(1)); }); });
if (({ Value t177246 = g_74918; !equal(t177246, ({ 0.0; undefined; })); })) {
return g_74918;
}
(void)(g_74918 = null);
if (truthy(get(o_74916, NM(1518), SITE(112166)))) {
{
Value a2_74919 = ({ Value t177247 = G.ART2_708; element(t177247, get(o_74916, NM(152), SITE(112167))); });
if (truthy(a2_74919)) {
{
double mid6_74920 = (num(({ Value t177248 = get(a2_74919, NM(166), SITE(112168)); add(t177248, get(a2_74919, NM(394), SITE(112169))); })) / 2.0); Value P15_74921 = Value(array());
for (Walk t177249(({ const Value t177250 = Value(array()); ({ const Value t177251[] = {({ const Value t177252 = get(a2_74919, NM(228), SITE(112170)); truthy(t177252) ? t177252 : Value(array()); })}; invoke(t177250, NM(358), SITE(112171), t177251, uint32_t(1)); }); })); t177249.next();) { Value t_74922 = t177249.now();
(void)({ const Value t177253 = P15_74921; ({ const Value t177254[] = {({ const Value t177257 = ({ const Value t177255 = t_74922; ({ const Value t177256[] = {regex(TX(256), "g")}; invoke(t177255, NM(309), SITE(112172), t177256, uint32_t(1)); }); }); ({ const Value t177258[] = {Value(function(w12151, "", 1, {}, 2))}; invoke(t177257, NM(16), SITE(112173), t177258, uint32_t(1)); }); })}; invoke(t177253, NM(2), SITE(112174), t177254, uint32_t(1)); }); });
}
(void)(g_74918 = made(SHAPE(1867), {f2047(P15_74921, Value(mid6_74920)), listed({Value((num(get(get(a2_74919, NM(841), SITE(112175)), NM(7), SITE(112176))) - mid6_74920)), Value((num(get(get(a2_74919, NM(841), SITE(112177)), NM(8), SITE(112178))) - 0.12))}), listed({Value(((num(get(a2_74919, NM(166), SITE(112179))) - mid6_74920) - 0.12))})}));
}
}
}
} else {
{
Value q2_74925 = ({ Value t177259 = get(o_74916, NM(152), SITE(112180)); f884(t177259, get(o_74916, NM(148), SITE(112181))); }); Value F6_74926 = ({ Value t177261; t177261 = ({ const Value t177262 = q2_74925; if (t177262.none()) goto L177260; get(t177262, NM(149), SITE(112182)); }); L177260: t177261; }); Value last4_74927 = ({ Value t177264; t177264 = ({ Value t177266 = ({ const Value t177265 = q2_74925; if (t177265.none()) goto L177263; get(t177265, NM(815), SITE(112183)); }); element(t177266, (num(lengthOf(get(q2_74925, NM(815), SITE(112184)), SITE(112185))) - 1.0)); }); L177263: t177264; });
if (truthy(F6_74926)) {
{
Value P15_74928 = Value(array());
Value x_74929 = Value(0.0); Value y_74930 = Value(0.0);
for (Walk t177267(({ const Value t177270 = ({ const Value t177269 = get(F6_74926, NM(2961), SITE(112186)); truthy(t177269) ? t177269 : TX(2); }); ({ const Value t177271[] = {regex(TX(11877), "g")}; invoke(t177270, NM(2501), SITE(112187), t177271, uint32_t(1)); }); })); t177267.next();) { const Value t177268 = listOf(t177267.now()); Value k_74932 = element(t177268, 1.0); Value n3_74933 = element(t177268, 2.0);
{
Value v_74934 = ({ const Value t177275 = ({ const Value t177274 = ({ const Value t177272 = n3_74933; ({ const Value t177273[] = {regex(TX(12070), "g")}; invoke(t177272, NM(309), SITE(112188), t177273, uint32_t(1)); }); }); truthy(t177274) ? t177274 : Value(array()); }); ({ const Value t177276[] = {global(NM(305), SITE(112189))}; invoke(t177275, NM(16), SITE(112190), t177276, uint32_t(1)); }); });
if (equal(k_74932, TX(89))) {
(void)({ const Value t177277 = P15_74928; ({ const Value t177278[] = {Value(array())}; invoke(t177277, NM(2), SITE(112191), t177278, uint32_t(1)); }); });
}
if (equal(k_74932, TX(2091))) {
(void)(x_74929 = element(v_74934, 0.0));
} else {
if (equal(k_74932, TX(1828))) {
(void)(y_74930 = element(v_74934, 0.0));
} else {
{
(void)(x_74929 = element(v_74934, (num(lengthOf(v_74934, SITE(112192))) - 2.0)));
(void)(y_74930 = element(v_74934, (num(lengthOf(v_74934, SITE(112193))) - 1.0)));
}
}
}
(void)({ Value t177280; t177280 = ({ const Value t177281 = element(P15_74928, (num(lengthOf(P15_74928, SITE(112194))) - 1.0)); if (t177281.none()) goto L177279; ({ const Value t177282[] = {listed({x_74929, y_74930})}; invoke(t177281, NM(2), SITE(112195), t177282, uint32_t(1)); }); }); L177279: t177280; });
}
}
Value off3_74931 = (!equal(last4_74927, F6_74926) ? element(get(F6_74926, NM(418), SITE(112196)), 0.0) : Value(0.0));
(void)(g_74918 = made(SHAPE(1867), {f2047(P15_74928, get(q2_74925, NM(58), SITE(112197))), ({ const Value t177284 = get(last4_74927, NM(394), SITE(112198)); !truthy(t177284) ? t177284 : listed({Value(({ Value t177283 = add(element(get(last4_74927, NM(394), SITE(112199)), 0.0), off3_74931); (num(t177283) - num(get(q2_74925, NM(58), SITE(112200)))); })), Value((num(element(get(last4_74927, NM(394), SITE(112201)), 1.0)) - 0.12))}); }), listed({Value((({ Value t177285 = get(F6_74926, NM(166), SITE(112202)); (num(t177285) - num(get(q2_74925, NM(58), SITE(112203)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t177286 = G.GLASS6_2416; ({ const Value t177287[] = {key7_74917, g_74918}; invoke(t177286, NM(76), SITE(112204), t177287, uint32_t(2)); }); });
return g_74918;
}
// fronts 77114
Value w12153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74935 = c[0]; 
const Value t177292 = K2_74935; needObject(t177292); Value c2_74936 = get(t177292, NM(186), SITE(112207)); Value box11_74937 = get(t177292, NM(488), SITE(112208)); Value right2_74938 = get(t177292, NM(526), SITE(112209)); Value f3_74939 = get(t177292, NM(116), SITE(112210)); Value s2_74940 = get(t177292, NM(103), SITE(112211)); Value st6_74941 = get(t177292, NM(268), SITE(112212)); Value css12_74942 = get(t177292, NM(479), SITE(112213)); Value mixc18_74943 = get(t177292, NM(480), SITE(112214)); Value L5_74944 = get(t177292, NM(207), SITE(112215)); Value yh_74945 = get(t177292, NM(867), SITE(112216)); Value here3_74946 = get(t177292, NM(504), SITE(112217)); double z_74947 = 9000.0; double clear2_74948 = std::exp(((-6000.0) / num(get(here3_74946, NM(730), SITE(112218)))));
if ((clear2_74948 < 0.04)) {
return undefined;
}
double dX_74949 = 300.0; double W9_74950 = ((dX_74949 * num(f3_74939)) / z_74947); Value dark5_74951 = ({ const Value t177293[] = {({ const Value t177294[] = {get(L5_74944, NM(13), SITE(112219)), get(L5_74944, NM(104), SITE(112220)), Value(0.55)}; call(mixc18_74943, undefined, t177294, uint32_t(3)); }), get(L5_74944, NM(506), SITE(112221)), Value(0.1)}; call(mixc18_74943, undefined, t177293, uint32_t(3)); }); Value low9_74952 = ({ const Value t177295[] = {get(L5_74944, NM(506), SITE(112222)), get(L5_74944, NM(104), SITE(112223)), Value(0.4)}; call(mixc18_74943, undefined, t177295, uint32_t(3)); }); Value own9_74953 = get(here3_74946, NM(542), SITE(112224)); double top3_74954 = ({ Value t177296 = get(box11_74937, NM(8), SITE(112225)); Jmax(num(t177296), (num(yh_74945) - 210.0)); });
bool any2_74955 = false;
Value l_74956 = Value(array()); Value c0_74957 = ({ const Value t177297 = K2_74935; ({ const Value t177298[] = {s2_74940, Value(1000000000.0)}; invoke(t177297, NM(523), SITE(112226), t177298, uint32_t(2)); }); }); double i0_74958 = std::floor((num(add(s2_74940, Value(((((num(get(box11_74937, NM(7), SITE(112227))) - 60.0) - num(c0_74957)) * z_74947) / num(f3_74939))))) / dX_74949)); double many4_74959 = (std::ceil((((num(right2_74938) - num(get(box11_74937, NM(7), SITE(112228)))) + 120.0) / W9_74950)) + 1.0);
{ double j_74967 = 0.0;
for (; (j_74967 < many4_74959); (j_74967 = (j_74967 + 1.0))) {
{
double X_74968 = ((i0_74958 + j_74967) * dX_74949); Value x_74969 = add(c0_74957, Value((((X_74968 - num(s2_74940)) * num(f3_74939)) / z_74947))); double u_74970 = (X_74968 / 400.0); double i_74971 = std::floor(u_74970); Value a2_74972 = ({ const Value t177300 = self; ({ const Value t177301[] = {Value((i_74971 * 400.0)), get(st6_74941, NM(174), SITE(112229))}; invoke(t177300, NM(3244), SITE(112230), t177301, uint32_t(2)); }); }); Value b_74973 = ({ const Value t177302 = self; ({ const Value t177303[] = {Value(((i_74971 * 400.0) + 400.0)), get(st6_74941, NM(174), SITE(112231))}; invoke(t177302, NM(3244), SITE(112232), t177303, uint32_t(2)); }); }); double q3_74974 = (u_74970 - i_74971); Value r4_74975 = ({ const Value t177304[] = {element(a2_74972, 0.0), element(b_74973, 0.0), Value(q3_74974)}; call(G.mix3_265, undefined, t177304, uint32_t(3)); }); double v_74976 = ({ double t177306 = (num(({ const Value t177305[] = {r4_74975, Value(0.06), Value(0.75)}; call(G.ease_267, undefined, t177305, uint32_t(3)); })) * clear2_74948); (t177306 * (1.0 - (0.6 * num(own9_74953)))); });
if ((v_74976 > 0.02)) {
(void)(any2_74955 = true);
}
(void)({ const Value t177307 = l_74956; ({ const Value t177308[] = {x_74969, Value((v_74976 * (0.72 + (0.28 * num(({ const Value t177309[] = {Value(7.0), Value(3.0), Value((X_74968 / 800.0))}; call(G.noise_269, undefined, t177309, uint32_t(3)); }))))))}; invoke(t177307, NM(2), SITE(112233), t177308, uint32_t(2)); }); });
}
} }
if (!any2_74955) {
return undefined;
}
if (!G.DOM9_2412) {
return undefined;
}
double n3_74960 = (num(lengthOf(l_74956, SITE(112234))) / 2.0); double H7_74961 = 48.0; Value q2_74962 = ({ const Value t177311 = self; Value t177310 = get(t177311, NM(3245), SITE(112235)); if (!truthy(t177310)) { t177310 = ({ const Value t177312 = global(NM(5), SITE(112237)); ({ const Value t177313[] = {TX(19)}; invoke(t177312, NM(41), SITE(112238), t177313, uint32_t(1)); }); }); set(t177311, NM(3245), t177310, SITE(112236)); } t177310; });
if ((!equal(get(q2_74962, NM(29), SITE(112239)), Value(n3_74960)) || !equal(get(q2_74962, NM(42), SITE(112240)), Value(H7_74961)))) {
{
(void)({ const double t177314 = n3_74960; set(q2_74962, NM(29), Value(t177314), SITE(112241)); t177314; });
(void)({ const double t177315 = H7_74961; set(q2_74962, NM(42), Value(t177315), SITE(112242)); t177315; });
}
}
Value d_74963 = ({ const Value t177316 = q2_74962; ({ const Value t177317[] = {TX(20)}; invoke(t177316, NM(43), SITE(112243), t177317, uint32_t(1)); }); }); Value e_74964 = ({ const Value t177318 = d_74963; ({ const Value t177319[] = {Value(0.0), Value(0.0), Value(0.0), Value(H7_74961)}; invoke(t177318, NM(301), SITE(112244), t177319, uint32_t(4)); }); });
(void)({ const Value t177320 = d_74963; ({ const Value t177321[] = {Value(0.0), Value(0.0), Value(n3_74960), Value(H7_74961)}; invoke(t177320, NM(1928), SITE(112245), t177321, uint32_t(4)); }); });
Value hang3_74965 = ({ const Value t177322[] = {Value(({ double t177323 = ((top3_74954 + 20.0) - num(get(box11_74937, NM(8), SITE(112246)))); (t177323 / (num(yh_74945) - num(get(box11_74937, NM(8), SITE(112247))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_264, undefined, t177322, uint32_t(3)); });
(void)({ const Value t177324 = e_74964; ({ const Value t177325[] = {Value(0.0), ({ const Value t177326[] = {dark5_74951, Value(0.0)}; call(css12_74942, undefined, t177326, uint32_t(2)); })}; invoke(t177324, NM(45), SITE(112248), t177325, uint32_t(2)); }); });
(void)({ const Value t177327 = e_74964; ({ const Value t177328[] = {hang3_74965, ({ const Value t177329[] = {dark5_74951, Value(0.0)}; call(css12_74942, undefined, t177329, uint32_t(2)); })}; invoke(t177327, NM(45), SITE(112249), t177328, uint32_t(2)); }); });
(void)({ const Value t177330 = e_74964; ({ const Value t177331[] = {add(hang3_74965, Value(0.3)), ({ const Value t177332[] = {dark5_74951, Value(0.5)}; call(css12_74942, undefined, t177332, uint32_t(2)); })}; invoke(t177330, NM(45), SITE(112250), t177331, uint32_t(2)); }); });
(void)({ const Value t177333 = e_74964; ({ const Value t177334[] = {Value(0.84), ({ const Value t177335[] = {dark5_74951, Value(0.62)}; call(css12_74942, undefined, t177335, uint32_t(2)); })}; invoke(t177333, NM(45), SITE(112251), t177334, uint32_t(2)); }); });
(void)({ const Value t177336 = e_74964; ({ const Value t177337[] = {Value(1.0), ({ const Value t177338[] = {low9_74952, Value(0.5)}; call(css12_74942, undefined, t177338, uint32_t(2)); })}; invoke(t177336, NM(45), SITE(112252), t177337, uint32_t(2)); }); });
(void)({ const Value t177339 = e_74964; set(d_74963, NM(27), t177339, SITE(112253)); t177339; });
{ double i_74977 = 0.0;
for (; (i_74977 < n3_74960); (i_74977 = (i_74977 + 1.0))) {
if (less(element(l_74956, ((i_74977 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t177341 = Jmin(1.0, num(element(l_74956, ((i_74977 * 2.0) + 1.0)))); set(d_74963, NM(30), Value(t177341), SITE(112254)); t177341; });
(void)({ const Value t177342 = d_74963; ({ const Value t177343[] = {Value(i_74977), Value(0.0), Value(1.0), Value(H7_74961)}; invoke(t177342, NM(46), SITE(112255), t177343, uint32_t(4)); }); });
}
}
} }
(void)({ const double t177344 = 1.0; set(d_74963, NM(30), Value(t177344), SITE(112256)); t177344; });
(void)({ const Value t177345 = c2_74936; invoke(t177345, NM(35), SITE(112257), nullptr, uint32_t(0)); });
Value lean6_74966 = ({ const Value t177346[] = {Value(((-num(get(here3_74946, NM(505), SITE(112258)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_264, undefined, t177346, uint32_t(3)); });
(void)({ const Value t177347 = c2_74936; ({ const Value t177348[] = {Value(1.0), Value(0.0), Value((-num(lean6_74966))), Value(1.0), Value((num(lean6_74966) * num(yh_74945))), Value(0.0)}; invoke(t177347, NM(1536), SITE(112259), t177348, uint32_t(6)); }); });
(void)({ const Value t177349 = c2_74936; ({ const Value t177350[] = {q2_74962, element(l_74956, 0.0), get(box11_74937, NM(8), SITE(112260)), Value((n3_74960 * W9_74950)), Value((num(yh_74945) - num(get(box11_74937, NM(8), SITE(112261)))))}; invoke(t177349, NM(47), SITE(112262), t177350, uint32_t(5)); }); });
(void)({ const Value t177351 = c2_74936; invoke(t177351, NM(40), SITE(112263), nullptr, uint32_t(0)); });
return undefined;
}
// jacket 78501
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value p_75970 = c[0]; 
(void)({ const Value t179313 = p_75970; ({ const Value t179314[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2428}; invoke(t179313, NM(171), SITE(113707), t179314, uint32_t(4)); }); });
(void)({ const Value t179315 = p_75970; ({ const Value t179316[] = {TX(12169), ({ const Value t179317 = p_75970; ({ const Value t179318[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12170)}), listed({Value(0.5), TX(12171)}), listed({Value(1.0), TX(12172)})}; invoke(t179317, NM(127), SITE(113708), t179318, uint32_t(7)); }); })}; invoke(t179315, NM(473), SITE(113709), t179316, uint32_t(2)); }); });
(void)({ const Value t179319 = p_75970; ({ const Value t179320[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12173), Value(0.012)}; invoke(t179319, NM(117), SITE(113710), t179320, uint32_t(3)); }); });
(void)({ const Value t179321 = p_75970; ({ const Value t179322[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2644)}; invoke(t179321, NM(61), SITE(113711), t179322, uint32_t(5)); }); });
(void)({ const Value t179323 = p_75970; ({ const Value t179324[] = {TX(12174), Value((-0.1)), Value(0.508), Value(0.034), TX(4135)}; invoke(t179323, NM(174), SITE(113712), t179324, uint32_t(5)); }); });
(void)({ const Value t179325 = p_75970; ({ const Value t179326[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179325, NM(117), SITE(113713), t179326, uint32_t(3)); }); });
(void)({ const Value t179327 = p_75970; ({ const Value t179328[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179327, NM(117), SITE(113714), t179328, uint32_t(3)); }); });
return undefined;
}
// floorOf 79153
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_76237 = c[0]; Value doy_76238 = c[1]; 
return (equal(kind3_76237, TX(1948)) ? listed({Value(98.0), Value(120.0), Value(62.0)}) : (equal(kind3_76237, TX(1949)) ? listed({Value(126.0), Value(112.0), Value(82.0)}) : (equal(kind3_76237, TX(1947)) ? ({ const Value t179953[] = {listed({Value(152.0), Value(136.0), Value(94.0)}), listed({Value(108.0), Value(132.0), Value(70.0)}), Value(({ Value t179956 = ({ const Value t179954[] = {doy_76238, Value(120.0), Value(165.0)}; call(G.ease_267, undefined, t179954, uint32_t(3)); }); (num(t179956) * (1.0 - num(({ const Value t179955[] = {doy_76238, Value(262.0), Value(300.0)}; call(G.ease_267, undefined, t179955, uint32_t(3)); })))); }))}; call(G.mixc2_2527, undefined, t179953, uint32_t(3)); }) : (equal(kind3_76237, TX(1950)) ? listed({Value(172.0), Value(158.0), Value(118.0)}) : listed({Value(72.0), Value(64.0), Value(56.0)})))));
}
// hoprow 79220
Value w12380(const Call& c) { (void)c;     Value s2_76304 = c[0]; 
return made(SHAPE(3), {({ const Value t180032 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t180033[] = {Value(function(w12381, "", 2, {s2_76304}, 2))}; invoke(t180032, NM(206), SITE(114077), t180033, uint32_t(1)); }); })});
}
// valley 81657
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76958 = c[0]; Value z_76959 = c[1]; Value t181342 = c[2]; if (t181342.undef()) t181342 = Value(0.0); Value side8_76960 = t181342; 
Value d_76961 = (truthy(get(get(get(self, NM(4), SITE(114919)), NM(104), SITE(114920)), NM(64), SITE(114921))) ? ({ const Value t181343 = self; ({ const Value t181344[] = {X_76958, z_76959}; invoke(t181343, NM(3109), SITE(114918), t181344, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(458), SITE(114922)))) {
return d_76961;
}
Value w_76962 = get(self, NM(4), SITE(114923));
if ((({ Value t181345 = get(self, NM(2877), SITE(114924)); equal(t181345, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76958) - num(get(self, NM(2877), SITE(114925))))) > 2000.0))) {
{
(void)({ const Value t181346 = X_76958; set(self, NM(2877), t181346, SITE(114926)); t181346; });
(void)({ const Value t181349 = ({ const Value t181347 = w_76962; ({ const Value t181348[] = {Value((num(X_76958) - 5200.0)), add(X_76958, Value(5200.0)), TX(592)}; invoke(t181347, NM(100), SITE(114927), t181348, uint32_t(3)); }); }); set(self, NM(3270), t181349, SITE(114928)); t181349; });
}
}
for (Walk t181350(get(self, NM(3270), SITE(114929))); t181350.next();) { Value b_76963 = t181350.now();
{
if (truthy(get(b_76963, NM(137), SITE(114930)))) {
{
if (less(z_76959, Value(2600.0), 1)) {
continue;
}
double e2_76973 = ({ double t181351 = (num(X_76958) - num(get(b_76963, NM(103), SITE(114931)))); Jmin(t181351, (num(get(b_76963, NM(101), SITE(114932))) - num(X_76958))); });
if ((e2_76973 > 0.0)) {
(void)(d_76961 = Value(({ Value t181357 = d_76961; Jmax(num(t181357), ({ double t181356 = ({ Value t181354 = get(b_76963, NM(693), SITE(114933)); Jmax(num(t181354), num(add(({ const Value t181352 = w_76962; ({ const Value t181353[] = {X_76958}; invoke(t181352, NM(42), SITE(114934), t181353, uint32_t(1)); }); }), Value(2.5)))); }); (t181356 * num(({ const Value t181355[] = {Value(e2_76973), Value(0.0), Value(34.0)}; call(G.ease_267, undefined, t181355, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_76959, Value(2600.0), 1)) {
continue;
}
Value f3_76964 = ({ const Value t181358 = self; ({ const Value t181359[] = {b_76963, X_76958, z_76959, side8_76960}; invoke(t181358, NM(3271), SITE(114935), t181359, uint32_t(4)); }); });
if (less(f3_76964, Value(0.0), 2)) {
continue;
}
double e_76965 = ({ double t181360 = (num(X_76958) - num(get(b_76963, NM(103), SITE(114936)))); Jmin(t181360, (num(get(b_76963, NM(101), SITE(114937))) - num(X_76958))); }); double off3_76966 = Jmax(0.0, (num(z_76959) - (less(side8_76960, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_76967 = get(w_76962, NM(516), SITE(114938)); Value free4_76968 = ({ const Value t181361[] = {Value(off3_76966), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t181361, uint32_t(3)); }); Value rib_76970 = ((off3_76966 > 3.5) ? ({ Value t181364 = ({ const Value t181362[] = {sd_76967, add(Value(2651.0), side8_76960), Value((num(add(X_76958, Value((0.3 * off3_76966)))) / 31.0))}; call(G.noise_269, undefined, t181362, uint32_t(3)); }); add(t181364, Value((0.45 * num(({ const Value t181363[] = {sd_76967, add(Value(2654.0), side8_76960), Value(((num(X_76958) - (0.4 * off3_76966)) / 13.0))}; call(G.noise_269, undefined, t181363, uint32_t(3)); }))))); }) : Value(0.0)); double toe_76971 = (3.5 + (4.0 * num(({ const Value t181365[] = {rib_76970, Value((-0.05)), Value(0.7)}; call(G.ease_267, undefined, t181365, uint32_t(3)); })))); double most2_76972 = ({ double t181376 = ({ double t181370 = (Jmax(0.0, (off3_76966 - toe_76971)) * ({ double t181368 = (1.3 - (0.22 * num(({ const Value t181366[] = {rib_76970, Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t181366, uint32_t(3)); })))); (t181368 - (0.55 * num(({ const Value t181367[] = {rib_76970, Value((-0.8)), Value(0.0)}; call(G.clamp4_264, undefined, t181367, uint32_t(3)); })))); })); (t181370 + ((e_76965 > 0.0) ? (1.2 * (1.0 - num(({ const Value t181369[] = {Value(off3_76966), Value(0.0), Value(6.0)}; call(G.ease_267, undefined, t181369, uint32_t(3)); })))) : 0.0)); }); (t181376 + ({ double t181375 = f12496(((e_76965 + (num(free4_76968) * (({ double t181373 = (7.0 * num(({ const Value t181371[] = {sd_76967, add(Value(2657.0), side8_76960), Value((num(z_76959) / 19.0))}; call(G.noise_269, undefined, t181371, uint32_t(3)); }))); (t181373 + (3.0 * num(({ const Value t181372[] = {sd_76967, add(Value(2660.0), side8_76960), Value((num(z_76959) / 7.0))}; call(G.noise_269, undefined, t181372, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_76968); (t181375 * num(({ const Value t181374[] = {Value(2.4), Value(2.0), free4_76968}; call(G.mix3_265, undefined, t181374, uint32_t(3)); }))); })); });
(void)(d_76961 = Value(({ Value t181379 = d_76961; Jmax(num(t181379), Jmin(most2_76972, ({ double t181378 = (num(get(b_76963, NM(693), SITE(114939))) * num(f3_76964)); (t181378 * (1.0 - num(({ const Value t181377[] = {z_76959, Value(500.0), Value(2600.0)}; call(G.ease_267, undefined, t181377, uint32_t(3)); })))); }))); })));
}
}
return d_76961;
}
// area4 82168
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77326 = c[0]; Value l_77327 = c[1]; Value X_77328 = c[2]; Value Y_77329 = c[3]; Value m3_77330 = c[4]; Value t182060 = c[5]; if (t182060.undef()) t182060 = Value(1.0); Value wide4_77331 = t182060; 
if (truthy(({ const bool t182061 = (equal(get(c2_77326, NM(537), SITE(115382)), Value(true)) && less(m3_77330, Value(2.0), 1)); !t182061 ? Value(t182061) : get(l_77327, NM(51), SITE(115383)); }))) {
(void)({ const Value t182062 = c2_77326; ({ const Value t182063[] = {({ const Value t182064[] = {get(l_77327, NM(51), SITE(115384))}; call(G.massOf_283, undefined, t182064, uint32_t(1)); }), X_77328, Y_77329, m3_77330, wide4_77331, G.BEND_2692}; invoke(t182062, NM(1463), SITE(115385), t182063, uint32_t(6)); }); });
} else {
(void)({ const Value t182065[] = {c2_77326, l_77327, X_77328, Y_77329, m3_77330, wide4_77331}; call(G.poly_2694, undefined, t182065, uint32_t(6)); });
}
return undefined;
}
// shape6 87995
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value X_77955 = c[0]; Value z_77956 = c[1]; Value base11_77957 = c[2]; Value k_77958 = c[3]; Value sd_77959 = c[4]; 
Value n3_77960 = ({ const Value t183757[] = {sd_77959, add(Value(1460.0), k_77958), Value((num(X_77955) / ((num(z_77956) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183757, uint32_t(3)); }); Value g_77961 = ({ const Value t183758[] = {sd_77959, add(Value(1461.0), k_77958), Value((num(X_77955) / ((num(z_77956) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183758, uint32_t(3)); }); double off3_77962 = Jmax(0.0, (num(z_77956) - 62.0)); double a2_77963 = ((0.185 * Jmin(off3_77962, 170.0)) + ((1.4 * num(n3_77960)) * Jmin(1.0, (off3_77962 / 60.0)))); double b_77964 = ({ double t183760 = ({ double t183759 = Jmax(0.0, (num(z_77956) - 250.0)); (t183759 * (0.15 + (0.09 * num(n3_77960)))); }); (t183760 + ((0.02 * Jmin(num(z_77956), 900.0)) * num(g_77961))); });
return (less(z_77956, Value(62.0), 0) ? base11_77957 : ({ Value t183761 = add(base11_77957, Value(a2_77963)); add(t183761, Value(Jmin(b_77964, (90.0 + (40.0 * num(n3_77960)))))); }));
}
// squares2 88329
Value w12678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78148 = c[0]; 
for (Walk t184300(get(K2_78148, NM(450), SITE(116745))); t184300.next();) { Value i_78149 = t184300.now();
if ((equal(get(i_78149, NM(83), SITE(116746)), TX(587)) && equal(get(i_78149, NM(603), SITE(116747)), TX(12340)))) {
{
Value x_78150 = ({ const Value t184301 = K2_78148; ({ const Value t184302[] = {get(i_78149, NM(103), SITE(116748)), Value(66.0)}; invoke(t184301, NM(523), SITE(116749), t184302, uint32_t(2)); }); });
if ((less(x_78150, Value((num(get(get(K2_78148, NM(488), SITE(116750)), NM(7), SITE(116751))) - 260.0)), 1) && less(x_78150, add(get(K2_78148, NM(526), SITE(116752)), Value(260.0)), 0))) {
(void)({ const Value t184303[] = {K2_78148, i_78149}; call(G.foot3_2756, undefined, t184303, uint32_t(2)); });
}
}
}
}
return undefined;
}
// snowy2 88763
Value w12739(const Call& c) { Globals& G = *now_; (void)c;     Value e_78421 = c[0]; 
return ({ const bool t184789 = less(get(e_78421, NM(559), SITE(117040)), Value(0.5), 1); !t184789 ? Value(t184789) : ({ const Value t184788[] = {e_78421}; call(G.day2_2796, undefined, t184788, uint32_t(1)); }); });
}
// pane6 89948
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78862 = c[0]; Value h4_78863 = c[1]; 
return ({ const Value t185722 = K2_78862; ({ const Value t185723[] = {({ const Value t185724 = K2_78862; ({ const Value t185725[] = {({ const Value t185726 = K2_78862; ({ const Value t185727[] = {({ const Value t185728 = get(K2_78862, NM(207), SITE(117628)); ({ const Value t185729[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t185728, NM(193), SITE(117629), t185729, uint32_t(1)); }); }), get(get(K2_78862, NM(207), SITE(117630)), NM(104), SITE(117631)), Value(0.3)}; invoke(t185726, NM(480), SITE(117632), t185727, uint32_t(3)); }); }), G.WARM12_2841, Value((0.92 * num(({ const Value t185730 = get(K2_78862, NM(207), SITE(117633)); ({ const Value t185731[] = {h4_78863, Value(Jmod((num(h4_78863) * 7.31), 1.0))}; invoke(t185730, NM(154), SITE(117634), t185731, uint32_t(2)); }); }))))}; invoke(t185724, NM(480), SITE(117635), t185725, uint32_t(3)); }); })}; invoke(t185722, NM(479), SITE(117636), t185723, uint32_t(1)); }); });
}
// function 90178
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79070 = c[0]; 
return ({ const Value t186018[] = {({ const Value t186019[] = {s2_79070}; call(G.sagebush_2866, undefined, t186019, uint32_t(1)); }), ({ const Value t186020[] = {s2_79070}; call(G.cushion_2864, undefined, t186020, uint32_t(1)); })}; call(G.plain3_2863, undefined, t186018, uint32_t(2)); });
}
// cowboy 91185
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79453 = c[0]; Value s2_79454 = c[1]; 
return ({ Obj* t187433 = object(3); copyInto(t187433, ({ const Value t187434 = K2_79453; ({ const Value t187435[] = {s2_79454}; invoke(t187434, NM(578), SITE(118629), t187435, uint32_t(1)); }); })); t187433->put(NM(297), Value(2.0)); t187433->put(NM(597), ({ Value t187436 = G.HATS2_2887; element(t187436, Jmod(num(s2_79454), 4.0)); })); Value{t187433}; });
}
// bighorns 91262
Value w12969(const Call& c) { (void)c;     Value K2_79524 = c[0]; Value q2_79525 = c[1]; Value T6_79526 = c[2]; 
(void)({ const Value t187622 = K2_79524; ({ const Value t187623[] = {q2_79525, TX(12563), made(SHAPE(1516), {Value(double(i32((2.0 + (num(({ const Value t187624 = T6_79526; ({ const Value t187625[] = {Value(1.0)}; invoke(t187624, NM(61), SITE(118771), t187625, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12564), TX(12565)}), listed({TX(12566), TX(12540)})})})}; invoke(t187622, NM(1579), SITE(118772), t187623, uint32_t(3)); }); });
return undefined;
}
// BANK4 93236
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80180 = c[0]; Value X_80181 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t188952[] = {sd_80180, Value(1988.0), Value((num(X_80181) / 700.0))}; call(G.noise_269, undefined, t188952, uint32_t(3)); })))));
}
// warm9 93513
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value e_80190 = c[0]; 
return ({ const Value t188958 = ({ const Value t188957[] = {e_80190}; call(G.dry2_2985, undefined, t188957, uint32_t(1)); }); !truthy(t188958) ? t188958 : Value(less(get(get(e_80190, NM(504), SITE(119582)), NM(608), SITE(119583)), Value(14.0), 1)); });
}
// species 93611
Value w13138(const Call& c) { (void)c;     Value r4_80200 = c[0]; Value d_80201 = c[1]; Value H7_80202 = c[2]; 
return (less(H7_80202, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_80200, Value(0.34), 0) ? listed({TX(2567), Value(11.0), Value(24.0)}) : (less(r4_80200, Value(0.62), 0) ? listed({TX(2568), Value(3.0), Value(6.4)}) : (less(r4_80200, Value(0.8), 0) ? listed({TX(503), Value(2.4), Value(5.4)}) : (less(r4_80200, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))))));
}
// shed 93824
Value w13169(const Call& c) { (void)c;     Value P15_80348 = c[0]; Value a2_80349 = c[1]; Value b_80350 = c[2]; Value w_80351 = c[3]; Value h4_80352 = c[4]; Value q2_80353 = c[5]; Value roof6_80354 = c[6]; Value t189197 = c[7]; if (t189197.undef()) t189197 = Value(false); Value open11_80355 = t189197; 
(void)({ const Value t189198 = P15_80348; ({ const Value t189199[] = {a2_80349, b_80350, w_80351, h4_80352, q2_80353}; invoke(t189198, NM(488), SITE(119729), t189199, uint32_t(5)); }); });
(void)({ const Value t189200 = P15_80348; ({ const Value t189201[] = {listed({listed({Value((num(a2_80349) - 0.8)), Value((num(add(b_80350, h4_80352)) - 0.1))}), listed({add(a2_80349, Value((num(w_80351) / 2.0))), ({ Value t189202 = add(b_80350, h4_80352); add(t189202, Value((num(w_80351) * 0.16))); })}), listed({add(add(a2_80349, w_80351), Value(0.8)), Value((num(add(b_80350, h4_80352)) - 0.1))})}), ({ const Value t189203 = P15_80348; ({ const Value t189204[] = {roof6_80354}; invoke(t189203, NM(491), SITE(119730), t189204, uint32_t(1)); }); })}; invoke(t189200, NM(487), SITE(119731), t189201, uint32_t(2)); }); });
if (truthy(open11_80355)) {
(void)({ const Value t189205 = P15_80348; ({ const Value t189206[] = {add(a2_80349, Value((num(w_80351) * 0.12))), b_80350, Value((num(w_80351) * 0.76)), Value((num(h4_80352) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t189205, NM(488), SITE(119732), t189206, uint32_t(5)); }); });
}
return undefined;
}
// function 94700
Value w13247(const Call& c) { (void)c;     Value __80869 = c[0]; Value e_80870 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_80870) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_80870) * 3.0))), Value(1.4)})});
}
// boulders 95428
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81367 = c[0]; Value q2_81368 = c[1]; Value T6_81369 = c[2]; 
Value P15_81370 = f419(K2_81367, T6_81369, undefined); double n3_81371 = (3.0 + double(i32((num(({ const Value t192033 = T6_81369; ({ const Value t192034[] = {Value(1.0)}; invoke(t192033, NM(61), SITE(121474), t192034, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_81372 = ({ Value t192036; t192036 = ({ const Value t192037 = get(K2_81367, NM(84), SITE(121475)); if (t192037.none()) goto L192035; get(t192037, NM(3311), SITE(121476)); }); L192035: t192036; }); Value c2_81373 = (truthy(g_81372) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t192038 = K2_81367; ({ const Value t192039[] = {({ const Value t192040 = get(K2_81367, NM(207), SITE(121477)); ({ const Value t192041[] = {({ const Value t192046 = ({ Value t192043; t192043 = ({ const Value t192045 = ({ Value t192044 = get(K2_81367, NM(619), SITE(121478)); element(t192044, get(get(K2_81367, NM(504), SITE(121479)), NM(623), SITE(121480))); }); if (t192045.none()) goto L192042; get(t192045, NM(566), SITE(121481)); }); L192042: t192043; }); truthy(t192046) ? t192046 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t192040, NM(193), SITE(121482), t192041, uint32_t(1)); }); }), Value(0.2)}; invoke(t192038, NM(512), SITE(121483), t192039, uint32_t(2)); }); }));
(void)({ const Value t192047 = T6_81369; ({ const Value t192048[] = {get(T6_81369, NM(7), SITE(121484)), get(T6_81369, NM(8), SITE(121485)), Value(3.4)}; invoke(t192047, NM(239), SITE(121486), t192048, uint32_t(3)); }); });
{ double e_81374 = 0.0;
for (; (e_81374 < n3_81371); (e_81374 = (e_81374 + 1.0))) {
(void)({ const Value t192050[] = {P15_81370, ({ double t192053 = (((e_81374 - (n3_81371 / 2.0)) + 0.5) * 2.0); add(Value(t192053), ({ const Value t192051 = T6_81369; ({ const Value t192052[] = {Value((e_81374 + 3.0))}; invoke(t192051, NM(61), SITE(121487), t192052, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_81374, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t192054 = T6_81369; ({ const Value t192055[] = {Value((e_81374 + 9.0))}; invoke(t192054, NM(61), SITE(121488), t192055, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t192056 = T6_81369; ({ const Value t192057[] = {Value((e_81374 + 15.0))}; invoke(t192056, NM(61), SITE(121489), t192057, uint32_t(1)); }); }))))), ({ Value t192058 = get(q2_81368, NM(532), SITE(121490)); add(t192058, Value(e_81374)); }), c2_81373}; call(G.rockOf_3037, undefined, t192050, uint32_t(7)); });
} }
(void)({ const Value t192059[] = {P15_81370, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t192060 = T6_81369; ({ const Value t192061[] = {Value(30.0)}; invoke(t192060, NM(61), SITE(121491), t192061, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_81368, NM(532), SITE(121492)), Value(40.0)), c2_81373}; call(G.rockOf_3037, undefined, t192059, uint32_t(7)); });
return undefined;
}
// round9 97818
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82547 = c[0]; Value t194931 = c[1]; if (t194931.undef()) t194931 = Value(object()); const Value t194932 = t194931; needObject(t194932); Value t194933 = get(t194932, NM(52), SITE(123233)); if (t194933.undef()) t194933 = Value(0.28); Value trunk3_82548 = t194933; Value t194934 = get(t194932, NM(3324), SITE(123234)); if (t194934.undef()) t194934 = Value(0.42); Value rx_82549 = t194934; Value t194935 = get(t194932, NM(1214), SITE(123235)); if (t194935.undef()) t194935 = Value(0.035); Value thick_82550 = t194935; Value t194936 = get(t194932, NM(3325), SITE(123236)); if (t194936.undef()) t194936 = Value(6.0); Value lobes_82551 = t194936; Value t194937 = get(t194932, NM(162), SITE(123237)); if (t194937.undef()) t194937 = Value(0.0); Value thin4_82552 = t194937; Value t194938 = get(t194932, NM(3326), SITE(123238)); if (t194938.undef()) t194938 = Value(1.0); Value flat__82553 = t194938; 
Value B14_82555 = Value(array()); Value cy_82556 = add(trunk3_82548, Value(((1.0 - num(trunk3_82548)) * 0.5))); double ry_82557 = ((1.0 - num(trunk3_82548)) * 0.5); Value L5_82558 = Value(array()); Value W9_82559 = listed({({ const Value t194939[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_82548, Value(0.1)), thick_82550, Value((num(thick_82550) * 0.72))}; call(G.stick2_3077, undefined, t194939, uint32_t(6)); })});
{ double i_82563 = 0.0;
for (; less(Value(i_82563), lobes_82551, 0); (i_82563 = (i_82563 + 1.0))) {
{
double a2_82564 = (({ double t194942 = G.TAU38_3074; (t194942 * ({ double t194941 = i_82563; (t194941 + (0.5 * num(f13543((3.0 + i_82563), s2_82547)))); })); }) / num(lobes_82551)); double d_82565 = (0.5 + (0.12 * num(f13543((20.0 + i_82563), s2_82547))));
(void)({ const Value t194943 = B14_82555; ({ const Value t194944[] = {listed({Value((((std::cos(a2_82564) * d_82565) * num(rx_82549)) * 1.05)), add(cy_82556, Value(((((std::sin(a2_82564) * d_82565) * ry_82557) * 0.95) * num(flat__82553)))), Value((num(rx_82549) * (0.44 + (0.13 * num(f13543((40.0 + i_82563), s2_82547)))))), Value((ry_82557 * (0.42 + (0.12 * num(f13543((60.0 + i_82563), s2_82547))))))})}; invoke(t194943, NM(2), SITE(123239), t194944, uint32_t(1)); }); });
}
} }
if (truthy(thin4_82552)) {
{
for (Walk t194945(B14_82555); t194945.next();) { const Value t194946 = listOf(t194945.now()); Value x_82566 = element(t194946, 0.0); Value y_82567 = element(t194946, 1.0); Value a2_82568 = element(t194946, 2.0); Value b_82569 = element(t194946, 3.0);
{
(void)({ const Value t194947 = L5_82558; ({ const Value t194948[] = {({ const Value t194949[] = {Value(({ double t194950 = (num(s2_82547) * 7.0); (t194950 + double(i32((num(x_82566) * 50.0)) | i32(0.0))); })), x_82566, y_82567, Value((num(a2_82568) * 0.84)), Value((num(b_82569) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_3078, undefined, t194949, uint32_t(7)); })}; invoke(t194947, NM(2), SITE(123240), t194948, uint32_t(1)); }); });
(void)({ const Value t194951 = W9_82559; ({ const Value t194952[] = {({ const Value t194953[] = {Value(0.0), Value((num(trunk3_82548) * 0.8)), Value((num(x_82566) * 0.8)), y_82567, Value((num(thick_82550) * 0.55)), Value((num(thick_82550) * 0.2))}; call(G.stick2_3077, undefined, t194953, uint32_t(6)); })}; invoke(t194951, NM(2), SITE(123241), t194952, uint32_t(1)); }); });
}
}
return ({ const Value t194954[] = {({ const Value t194955[] = {L5_82558, W9_82559}; call(G.many2_3076, undefined, t194955, uint32_t(2)); }), G.ball2_3082}; call(G.far4_3080, undefined, t194954, uint32_t(2)); });
}
}
Value l_82560 = Value(array()); double n3_82561 = 44.0;
{ double e_82570 = 0.0;
for (; (e_82570 < n3_82561); (e_82570 = (e_82570 + 1.0))) {
{
double a2_82571 = ({ double t194957 = (e_82570 / n3_82561); (t194957 * G.TAU38_3074); }); double ux_82572 = std::cos(a2_82571); double uy_82573 = std::sin(a2_82571);
double r4_82574 = 0.0;
for (Walk t194958(B14_82555); t194958.next();) { const Value t194959 = listOf(t194958.now()); Value x_82575 = element(t194959, 0.0); Value y_82576 = element(t194959, 1.0); Value p_82577 = element(t194959, 2.0); Value q2_82578 = element(t194959, 3.0);
{
double X_82579 = (num(x_82575) / num(rx_82549)); double Y_82580 = ((num(y_82576) - num(cy_82556)) / ry_82557); double b_82581 = ((X_82579 * ux_82572) + (Y_82580 * uy_82573)); double k_82582 = ({ double t194960 = (num(p_82577) / num(rx_82549)); Jmin(t194960, (num(q2_82578) / ry_82557)); }); double D11_82583 = ((b_82581 * b_82581) - (((X_82579 * X_82579) + (Y_82580 * Y_82580)) - (k_82582 * k_82582)));
if ((D11_82583 > 0.0)) {
(void)(r4_82574 = Jmax(r4_82574, (b_82581 + std::sqrt(D11_82583))));
}
}
}
(void)(r4_82574 = ({ double t194961 = Jmax(r4_82574, 0.5); (t194961 * (0.965 + (0.07 * num(f13543((100.0 + e_82570), s2_82547))))); }));
(void)({ const Value t194962 = l_82560; ({ const Value t194963[] = {listed({Value(((ux_82572 * r4_82574) * num(rx_82549))), Value(({ double t194964 = (num(trunk3_82548) * 0.6); Jmax(t194964, num(add(cy_82556, Value(((uy_82573 * r4_82574) * ry_82557))))); }))})}; invoke(t194962, NM(2), SITE(123242), t194963, uint32_t(1)); }); });
}
} }
(void)({ const Value t194965 = l_82560; ({ const Value t194966[] = {element(l_82560, 0.0)}; invoke(t194965, NM(2), SITE(123243), t194966, uint32_t(1)); }); });
(void)({ const Value t194967 = L5_82558; ({ const Value t194968[] = {l_82560}; invoke(t194967, NM(2), SITE(123244), t194968, uint32_t(1)); }); });
for (Walk t194969(B14_82555); t194969.next();) { const Value t194970 = listOf(t194969.now()); Value x_82584 = element(t194970, 0.0); Value y_82585 = element(t194970, 1.0); Value p_82586 = element(t194970, 2.0); Value q2_82587 = element(t194970, 3.0);
{
Value g_82588 = Value(array());
{ double e_82589 = 0.0;
for (; (e_82589 <= 6.0); (e_82589 = (e_82589 + 1.0))) {
(void)({ const Value t194972 = g_82588; ({ const Value t194973[] = {listed({add(x_82584, Value(((std::cos((0.5 + (e_82589 * 0.38))) * num(p_82586)) * 0.74))), add(y_82585, Value(((std::sin((0.5 + (e_82589 * 0.38))) * num(q2_82587)) * 0.74)))})}; invoke(t194972, NM(2), SITE(123245), t194973, uint32_t(1)); }); });
} }
(void)({ const Value t194974 = L5_82558; ({ const Value t194975[] = {({ Arr* t194976 = array(2); spread(t194976, g_82588); spread(t194976, ({ const Value t194980 = ({ const Value t194979 = ({ const Value t194977 = g_82588; ({ const Value t194978[] = {Value(1.0), Value((-1.0))}; invoke(t194977, NM(74), SITE(123246), t194978, uint32_t(2)); }); }); invoke(t194979, NM(59), SITE(123247), nullptr, uint32_t(0)); }); ({ const Value t194981[] = {Value(function(w13544, "", 1, {}, 2))}; invoke(t194980, NM(16), SITE(123248), t194981, uint32_t(1)); }); })); Value{t194976}; })}; invoke(t194974, NM(2), SITE(123249), t194975, uint32_t(1)); }); });
}
}
return ({ const Value t194982[] = {({ const Value t194983[] = {L5_82558, W9_82559}; call(G.many2_3076, undefined, t194983, uint32_t(2)); }), G.ball2_3082}; call(G.far4_3080, undefined, t194982, uint32_t(2)); });
}
// reed 97948
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82711 = c[0]; 
Value L5_82712 = Value(array());
{ double i_82713 = 0.0;
for (; (i_82713 < 13.0); (i_82713 = (i_82713 + 1.0))) {
{
double x_82714 = ({ double t195116 = ((i_82713 - 6.0) * 0.1); (t195116 + (0.05 * num(({ const Value t195115[] = {s2_82711, Value(i_82713)}; call(G.hash_268, undefined, t195115, uint32_t(2)); })))); }); double t_82715 = (0.7 + (0.3 * num(({ const Value t195117[] = {s2_82711, Value(i_82713), Value(2.0)}; call(G.hash_268, undefined, t195117, uint32_t(3)); })))); double d_82716 = (0.16 * (num(({ const Value t195118[] = {s2_82711, Value(i_82713), Value(3.0)}; call(G.hash_268, undefined, t195118, uint32_t(3)); })) - 0.4));
(void)({ const Value t195119 = L5_82712; ({ const Value t195120[] = {({ const Value t195121[] = {Value(x_82714), Value(0.0), Value((x_82714 + d_82716)), Value(t_82715), Value(0.013), Value(0.005)}; call(G.stick2_3077, undefined, t195121, uint32_t(6)); })}; invoke(t195119, NM(2), SITE(123270), t195120, uint32_t(1)); }); });
if ((Jmod(i_82713, 3.0) == 0.0)) {
(void)({ const Value t195122 = L5_82712; ({ const Value t195123[] = {listed({listed({Value(((x_82714 + d_82716) - 0.02)), Value((t_82715 - 0.14))}), listed({Value(((x_82714 + d_82716) - 0.035)), Value(t_82715)}), listed({Value((x_82714 + d_82716)), Value((t_82715 + 0.06))}), listed({Value(((x_82714 + d_82716) + 0.035)), Value(t_82715)}), listed({Value(((x_82714 + d_82716) + 0.02)), Value((t_82715 - 0.14))})})}; invoke(t195122, NM(2), SITE(123271), t195123, uint32_t(1)); }); });
}
}
} }
return ({ const Value t195124[] = {({ const Value t195125[] = {L5_82712}; call(G.many2_3076, undefined, t195125, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far4_3080, undefined, t195124, uint32_t(2)); });
}
// umbrella 98005
Value w13571(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195171[] = {Value(7.0), G.umbrella4_3083}; call(G.set6_3075, undefined, t195171, uint32_t(2)); });
}
// jacaranda 98005
Value w13582(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195182[] = {Value(5.0), Value(function(w13583, "", 1, {}, 2))}; call(G.set6_3075, undefined, t195182, uint32_t(2)); });
}
// all2 98047
Value w13602(const Call& c) { (void)c;     Value P15_82797 = c[0]; 
return Value(less(get(P15_82797, NM(302), SITE(123305)), Value(4.2), 1));
}
// pumpkids 98660
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83191 = c[0]; Value q2_83192 = c[1]; Value T6_83193 = c[2]; 
Value P15_83194 = ({ const Value t196073[] = {K2_83191, q2_83192, T6_83193}; call(G.straight3_3119, undefined, t196073, uint32_t(3)); }); Value iron_83195 = ({ const Value t196074 = T6_83193; ({ const Value t196075[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t196074, NM(204), SITE(123799), t196075, uint32_t(1)); }); }); double a2_83196 = (std::sin((num(get(K2_83191, NM(507), SITE(123800))) * 3.0)) * 0.3);
(void)({ const Value t196076 = P15_83194; ({ const Value t196077[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t196078 = T6_83193; ({ const Value t196079[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t196078, NM(204), SITE(123801), t196079, uint32_t(1)); }); })}; invoke(t196076, NM(488), SITE(123802), t196077, uint32_t(5)); }); });
(void)({ const Value t196080 = P15_83194; ({ const Value t196081[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_83195}; invoke(t196080, NM(488), SITE(123803), t196081, uint32_t(5)); }); });
(void)({ const Value t196082 = P15_83194; ({ const Value t196083[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_83196))})})}), iron_83195, Value(Jmax(1.8, (0.08 * num(get(P15_83194, NM(302), SITE(123804))))))}; invoke(t196082, NM(210), SITE(123805), t196083, uint32_t(3)); }); });
if (less(get(get(K2_83191, NM(207), SITE(123806)), NM(502), SITE(123807)), Value(0.2), 1)) {
(void)({ const Value t196084 = P15_83194; ({ const Value t196085[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t196086 = K2_83191; ({ const Value t196087[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t196086, NM(479), SITE(123808), t196087, uint32_t(2)); }); }), Value(1.4)}; invoke(t196084, NM(210), SITE(123809), t196085, uint32_t(3)); }); });
}
(void)({ const Value t196088[] = {P15_83194, ({ const Value t196089 = T6_83193; ({ const Value t196090[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196089, NM(204), SITE(123810), t196090, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3125, undefined, t196088, uint32_t(3)); });
(void)({ const Value t196091 = P15_83194; ({ const Value t196092[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t196093 = T6_83193; ({ const Value t196094[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t196093, NM(204), SITE(123811), t196094, uint32_t(1)); }); })}; invoke(t196091, NM(487), SITE(123812), t196092, uint32_t(2)); }); });
(void)({ const Value t196095 = K2_83191; ({ const Value t196096[] = {Value((num(get(q2_83192, NM(103), SITE(123813))) - 1.25)), get(q2_83192, NM(522), SITE(123814)), ({ Obj* t196097 = object(4); copyInto(t196097, ({ const Value t196098 = K2_83191; ({ const Value t196099[] = {get(q2_83192, NM(532), SITE(123815))}; invoke(t196098, NM(578), SITE(123816), t196099, uint32_t(1)); }); })); t196097->put(NM(152), Value(0.74)); t196097->put(NM(361), TX(1079)); t196097->put(NM(370), Value(1.0)); Value{t196097}; })}; invoke(t196095, NM(579), SITE(123817), t196096, uint32_t(3)); }); });
{ double j_83197 = 0.0;
for (; ({ double t196102 = j_83197; less(Value(t196102), ({ const Value t196101[] = {T6_83193, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3120, undefined, t196101, uint32_t(4)); }), 0); }); (j_83197 = (j_83197 + 1.0))) {
(void)({ const Value t196103 = K2_83191; ({ const Value t196104[] = {({ Value t196105 = add(get(q2_83192, NM(103), SITE(123818)), Value(1.5)); add(t196105, Value((j_83197 * 0.8))); }), ({ Value t196106 = get(q2_83192, NM(522), SITE(123819)); add(t196106, Value((0.2 * j_83197))); }), ({ Obj* t196107 = object(4); copyInto(t196107, ({ const Value t196108 = K2_83191; ({ const Value t196109[] = {add(({ Value t196110 = get(q2_83192, NM(532), SITE(123820)); add(t196110, Value(j_83197)); }), Value(1.0))}; invoke(t196108, NM(578), SITE(123821), t196109, uint32_t(1)); }); })); t196107->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t196111 = T6_83193; ({ const Value t196112[] = {Value((9.0 + j_83197))}; invoke(t196111, NM(61), SITE(123822), t196112, uint32_t(1)); }); })))))); t196107->put(NM(361), ((j_83197 == 1.0) ? TX(1416) : TX(509))); t196107->put(NM(370), Value((-1.0))); Value{t196107}; })}; invoke(t196103, NM(579), SITE(123823), t196104, uint32_t(3)); }); });
} }
return undefined;
}
// function 99080
Value w13741(const Call& c) { (void)c;   const Value T6_83475 = c.fn->held_()[0]; const Value K2_83473 = c.fn->held_()[1]; const Value i_83474 = c.fn->held_()[2];   
return f13739(listed({listed({TX(13039), Value((-20.0)), Value(1.0)}), listed({TX(13039), Value((-15.0)), Value(1.0)}), listed({TX(1607), Value(20.0), Value((-1.0))}), listed({TX(1553), Value(32.0), Value((-1.0))})}), T6_83475, K2_83473, i_83474);
}
// bank4 100165
Value w13816(const Call& c) { (void)c;     Value K2_83942 = c[0]; Value i_83943 = c[1]; Value T6_83944 = c[2]; Value w_83945 = c[3]; 
const Value t198500 = K2_83942; needObject(t198500); Value c2_83946 = get(t198500, NM(186), SITE(125428)); Value m3_83947 = get(T6_83944, NM(302), SITE(125429)); double n3_83948 = 8.0; Value low9_83950 = ({ const Value t198501 = global(NM(122), SITE(125430)); ({ const Value t198502[] = {made(SHAPE(6), {Value((n3_83948 + 1.0))}), Value(function(w13818, "", 2, {K2_83942, i_83943, T6_83944, w_83945, Value(n3_83948)}, 2))}; invoke(t198501, NM(123), SITE(125431), t198502, uint32_t(2)); }); });
if (({ Value t198505 = ({ const Value t198503 = global(NM(14), SITE(125432)); ({ Arr* t198504 = array(1); spread(t198504, low9_83950); const Value t198504r = invoke(t198503, NM(130), SITE(125433), t198504->a, uint32_t(t198504->n)); keep(t198504); t198504r; }); }); less(t198505, Value((0.35 * num(m3_83947))), 0); })) {
return undefined;
}
double l_83951 = (Jmax(0.0, num(element(low9_83950, 0.0))) / num(m3_83947)); double r4_83952 = (Jmax(0.0, num(element(low9_83950, n3_83948))) / num(m3_83947));
(void)({ const Value t198506 = c2_83946; invoke(t198506, NM(119), SITE(125434), nullptr, uint32_t(0)); });
(void)({ const Value t198507 = c2_83946; ({ const Value t198508[] = {Value(({ Value t198509 = get(T6_83944, NM(481), SITE(125435)); (num(t198509) - (num(w_83945) * num(m3_83947))); })), get(T6_83944, NM(8), SITE(125436))}; invoke(t198507, NM(326), SITE(125437), t198508, uint32_t(2)); }); });
(void)({ const Value t198510 = c2_83946; ({ const Value t198511[] = {({ Value t198512 = get(T6_83944, NM(481), SITE(125438)); add(t198512, Value((num(w_83945) * num(m3_83947)))); }), get(T6_83944, NM(8), SITE(125439))}; invoke(t198510, NM(276), SITE(125440), t198511, uint32_t(2)); }); });
(void)({ const Value t198513 = c2_83946; ({ const Value t198514[] = {({ Value t198515 = get(T6_83944, NM(481), SITE(125441)); add(t198515, Value((num(add(w_83945, Value((1.4 * (r4_83952 + 8.0))))) * num(m3_83947)))); }), ({ Value t198516 = get(T6_83944, NM(8), SITE(125442)); add(t198516, Value(((r4_83952 + 8.0) * num(m3_83947)))); })}; invoke(t198513, NM(276), SITE(125443), t198514, uint32_t(2)); }); });
{ double e_83956 = n3_83948;
for (; (e_83956 >= 0.0); (e_83956 = (e_83956 - 1.0))) {
(void)({ const Value t198518 = c2_83946; ({ const Value t198519[] = {({ Value t198521 = get(T6_83944, NM(481), SITE(125444)); add(t198521, Value((({ double t198520 = f13817(Value(e_83956), i_83943, w_83945, n3_83948); (t198520 - num(get(i_83943, NM(103), SITE(125445)))); }) * num(m3_83947)))); }), ({ Value t198523 = ({ Value t198522 = get(T6_83944, NM(8), SITE(125446)); add(t198522, Value(Jmax(0.0, num(element(low9_83950, e_83956))))); }); add(t198523, Value((8.0 * num(m3_83947)))); })}; invoke(t198518, NM(276), SITE(125447), t198519, uint32_t(2)); }); });
} }
(void)({ const Value t198524 = c2_83946; ({ const Value t198525[] = {Value(({ Value t198526 = get(T6_83944, NM(481), SITE(125448)); (num(t198526) - (num(add(w_83945, Value((1.4 * (l_83951 + 8.0))))) * num(m3_83947))); })), ({ Value t198527 = get(T6_83944, NM(8), SITE(125449)); add(t198527, Value(((l_83951 + 8.0) * num(m3_83947)))); })}; invoke(t198524, NM(276), SITE(125450), t198525, uint32_t(2)); }); });
(void)({ const Value t198528 = c2_83946; invoke(t198528, NM(277), SITE(125451), nullptr, uint32_t(0)); });
(void)({ const Value t198529 = get(T6_83944, NM(1413), SITE(125452)); set(c2_83946, NM(27), t198529, SITE(125453)); t198529; });
(void)({ const Value t198530 = c2_83946; invoke(t198530, NM(204), SITE(125454), nullptr, uint32_t(0)); });
(void)({ const Value t198533 = ({ const Value t198531 = K2_83942; ({ const Value t198532[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t198531, NM(479), SITE(125455), t198532, uint32_t(2)); }); }); set(c2_83946, NM(27), t198533, SITE(125456)); t198533; });
(void)({ const Value t198534 = c2_83946; invoke(t198534, NM(204), SITE(125457), nullptr, uint32_t(0)); });
return undefined;
}
// tea 100549
Value w13880(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84134 = c[0]; 
const Value t199032 = S44_84134; needObject(t199032); Value P15_84135 = get(t199032, NM(887), SITE(125769)); Value mat5_84136 = get(t199032, NM(484), SITE(125770)); Value K2_84137 = get(t199032, NM(1204), SITE(125771));
(void)({ const Value t199033[] = {S44_84134, Value(0.0), Value(3.4), Value(2.15), ({ const Value t199034 = S44_84134; ({ const Value t199035[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t199034, NM(1137), SITE(125772), t199035, uint32_t(2)); }); })}; call(G.tarp_7711, undefined, t199033, uint32_t(5)); });
(void)({ const Value t199036[] = {S44_84134, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3165, undefined, t199036, uint32_t(4)); });
(void)({ const Value t199037 = P15_84135; ({ const Value t199038[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t199039[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_84136, undefined, t199039, uint32_t(1)); })}; invoke(t199037, NM(487), SITE(125773), t199038, uint32_t(2)); }); });
(void)({ const Value t199040 = S44_84134; ({ const Value t199041[] = {Value(function(w13881, "", 0, {P15_84135, S44_84134, K2_84137}, 2))}; invoke(t199040, NM(233), SITE(125774), t199041, uint32_t(1)); }); });
(void)f3071(S44_84134, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t199042 = S44_84134; ({ const Value t199043[] = {Value((-0.3)), Value(2.0)}; invoke(t199042, NM(1672), SITE(125775), t199043, uint32_t(2)); }); });
return undefined;
}
// function 100982
Value w13935(const Call& c) { (void)c;   const Value a2_84339 = c.fn->held_()[0]; const Value b_84340 = c.fn->held_()[1];  Value i_84342 = c[0]; 
return Value((num(({ Value t199596 = element(a2_84339, i_84342); add(t199596, element(b_84340, i_84342)); })) / 2.0));
}
// areca 101045
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84415 = c[0]; 
Value m3_84416 = listed({({ const Value t199672[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3206, undefined, t199672, uint32_t(6)); })});
{ double i_84418 = 0.0;
for (; (i_84418 < 7.0); (i_84418 = (i_84418 + 1.0))) {
{
double u_84419 = (i_84418 / 6.0); Value a2_84420 = ({ const Value t199674[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84419)}; call(G.mix3_265, undefined, t199674, uint32_t(3)); });
(void)({ const Value t199675 = m3_84416; ({ const Value t199676[] = {({ const Value t199677[] = {Value(0.0), Value(0.8), a2_84420, Value((0.17 + (0.03 * num(({ const Value t199678[] = {s2_84415, Value(i_84418)}; call(G.hash_268, undefined, t199678, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3210, undefined, t199677, uint32_t(6)); })}; invoke(t199675, NM(2), SITE(126124), t199676, uint32_t(1)); }); });
}
} }
(void)({ const Value t199679 = m3_84416; ({ const Value t199680[] = {({ const Value t199681[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3206, undefined, t199681, uint32_t(5)); })}; invoke(t199679, NM(2), SITE(126125), t199680, uint32_t(1)); }); });
Value g_84417 = ({ const Value t199682[] = {m3_84416}; call(G.many3_3205, undefined, t199682, uint32_t(1)); });
(void)({ const Value t199683 = element(m3_84416, 0.0); set(g_84417, NM(52), t199683, SITE(126126)); t199683; });
return g_84417;
}
// at19 101092
Value f13951(Value y_84463, Value x_84451, Value lean6_84454) { 
return add(x_84451, Value(((num(lean6_84454) * num(y_84463)) * num(y_84463))));
}
// function 102160
Value w14020(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84819 = num(c.fn->held_()[0]); const double w_84820 = num(c.fn->held_()[1]); const double y_84822 = num(c.fn->held_()[2]); const double up6_84821 = num(c.fn->held_()[3]);  Value u_84826 = c[0]; 
return listed({listed({({ const Value t200519[] = {Value((a2_84819 - 1.4)), Value(((a2_84819 + w_84820) + 1.4)), u_84826}; call(G.mix3_265, undefined, t200519, uint32_t(3)); }), Value(((y_84822 + up6_84821) + 1.4))}), listed({({ const Value t200520[] = {Value((a2_84819 + 1.1)), Value(((a2_84819 + w_84820) - 1.1)), u_84826}; call(G.mix3_265, undefined, t200520, uint32_t(3)); }), Value(((y_84822 + up6_84821) + 4.8))})});
}
// coneAt 103666
Value w14129(const Call& c) { (void)c;     Value d_85723 = c[0]; Value h4_85724 = c[1]; Value n3_85725 = c[2]; 
return Value(({ double t203243 = (num(h4_85724) * (less(d_85723, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_85723)))) : ({ double t203242 = std::exp(((-(num(d_85723) - 300.0)) / 1750.0)); (t203242 * (1.0 - (0.05 * num(n3_85725)))); }))); (t203243 - (num(h4_85724) * 0.05)); }));
}
// flowerbeds 104666
Value w14173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86079 = c[0]; Value i_86080 = c[1]; Value T6_86081 = c[2]; 
const Value t204334 = T6_86081; needObject(t204334); Value r4_86082 = get(t204334, NM(61), SITE(129019)); const Value t204335 = K2_86079; needObject(t204335); Value c2_86083 = get(t204335, NM(186), SITE(129020)); Value L5_86084 = get(t204335, NM(207), SITE(129021));
{ double j_86085 = 7.0;
for (; (j_86085 >= 0.0); (j_86085 = (j_86085 - 1.0))) {
{
Value z_86086 = ({ Value t204337 = get(i_86080, NM(522), SITE(129022)); add(t204337, Value((j_86085 * 3.4))); }); double m3_86087 = ({ Value t204338 = get(K2_86079, NM(116), SITE(129023)); (num(t204338) / num(add(z_86086, get(K2_86079, NM(517), SITE(129024))))); }); Value y_86088 = add(({ const Value t204339 = K2_86079; ({ const Value t204340[] = {({ Value t204343 = ({ const Value t204341 = get(K2_86079, NM(104), SITE(129025)); ({ const Value t204342[] = {get(i_86080, NM(103), SITE(129026)), get(i_86080, NM(522), SITE(129027))}; invoke(t204341, NM(81), SITE(129028), t204342, uint32_t(2)); }); }); add(t204343, Value((j_86085 * 0.8))); }), z_86086}; invoke(t204339, NM(524), SITE(129029), t204340, uint32_t(2)); }); }), Value(1.0)); Value x02_86089 = ({ const Value t204344 = K2_86079; ({ const Value t204345[] = {Value(({ double t204347 = (num(get(i_86080, NM(103), SITE(129030))) - 30.0); (t204347 + (3.0 * num(({ const Value t204346[] = {Value(j_86085)}; call(r4_86082, undefined, t204346, uint32_t(1)); })))); })), z_86086}; invoke(t204344, NM(523), SITE(129031), t204345, uint32_t(2)); }); }); Value x12_86090 = ({ const Value t204348 = K2_86079; ({ const Value t204349[] = {Value(({ Value t204351 = add(get(i_86080, NM(103), SITE(129032)), Value(30.0)); (num(t204351) - (3.0 * num(({ const Value t204350[] = {Value((j_86085 + 9.0))}; call(r4_86082, undefined, t204350, uint32_t(1)); })))); })), z_86086}; invoke(t204348, NM(523), SITE(129033), t204349, uint32_t(2)); }); }); double h4_86091 = (1.0 * m3_86087); Value q2_86092 = ({ Value t204353 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t204353, Jmod(num(({ double t204352 = j_86085; add(Value(t204352), get(i_86080, NM(516), SITE(129034))); })), 5.0)); });
(void)({ const Value t204356 = ({ const Value t204354 = T6_86081; ({ const Value t204355[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t204354, NM(484), SITE(129035), t204355, uint32_t(1)); }); }); set(c2_86083, NM(27), t204356, SITE(129036)); t204356; });
(void)({ const Value t204357 = c2_86083; ({ const Value t204358[] = {x02_86089, Value((num(y_86088) - (h4_86091 * 0.8))), Value((num(x12_86090) - num(x02_86089))), Value((h4_86091 * 0.9))}; invoke(t204357, NM(46), SITE(129037), t204358, uint32_t(4)); }); });
(void)({ const Value t204359 = c2_86083; invoke(t204359, NM(119), SITE(129038), nullptr, uint32_t(0)); });
{ double e_86093 = 0.0;
for (; (e_86093 < 46.0); (e_86093 = (e_86093 + 1.0))) {
{
Value x_86094 = ({ const Value t204361[] = {x02_86089, x12_86090, Value((({ double t204363 = e_86093; (t204363 + (0.3 * num(({ const Value t204362[] = {Value(j_86085), Value(e_86093)}; call(G.hash_268, undefined, t204362, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_265, undefined, t204361, uint32_t(3)); });
(void)({ const Value t204364 = c2_86083; ({ const Value t204365[] = {add(x_86094, Value((0.5 * m3_86087))), Value((num(y_86088) - (h4_86091 * 0.85)))}; invoke(t204364, NM(326), SITE(129039), t204365, uint32_t(2)); }); });
(void)({ const Value t204366 = c2_86083; ({ const Value t204367[] = {x_86094, Value((num(y_86088) - (h4_86091 * 0.85))), Value((0.5 * m3_86087)), Value((0.22 * m3_86087)), Value(0.0), Value(0.0), Value(G.TAU42_3271)}; invoke(t204366, NM(324), SITE(129040), t204367, uint32_t(7)); }); });
}
} }
(void)({ const Value t204374 = ({ const Value t204368 = K2_86079; ({ const Value t204369[] = {({ const Value t204370 = K2_86079; ({ const Value t204371[] = {({ const Value t204372 = L5_86084; ({ const Value t204373[] = {q2_86092}; invoke(t204372, NM(193), SITE(129041), t204373, uint32_t(1)); }); }), get(L5_86084, NM(104), SITE(129042)), Value((0.2 + (0.3 * (1.0 - num(get(L5_86084, NM(502), SITE(129043)))))))}; invoke(t204370, NM(480), SITE(129044), t204371, uint32_t(3)); }); })}; invoke(t204368, NM(479), SITE(129045), t204369, uint32_t(1)); }); }); set(c2_86083, NM(27), t204374, SITE(129046)); t204374; });
(void)({ const Value t204375 = c2_86083; invoke(t204375, NM(204), SITE(129047), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_86084, NM(65), SITE(129048)), Value(0.6), 0)) {
{ double e_86095 = 0.0;
for (; (e_86095 < 3.0); (e_86095 = (e_86095 + 1.0))) {
(void)({ const Value t204377[] = {K2_86079, Value(({ double t204378 = (num(get(i_86080, NM(103), SITE(129049))) - 14.0); (t204378 + (e_86095 * 13.0)); })), Value((num(get(i_86080, NM(522), SITE(129050))) - 0.8)), ({ Value t204379 = get(i_86080, NM(516), SITE(129051)); add(t204379, Value(e_86095)); }), made(SHAPE(124), {((e_86095 == 1.0) ? TX(509) : TX(1079)), Value((truthy(double(i32(e_86095) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_3249, undefined, t204377, uint32_t(5)); });
} }
}
return undefined;
}
// step5 104769
Value f14182(double a2_86165, double w2_86166, double y2_86167, double h4_86168, Value P15_86151, Value roof6_86155, Value gold2_86156, Value T6_86150) { 
(void)({ const Value t204583 = P15_86151; ({ const Value t204584[] = {listed({listed({Value((a2_86165 - w2_86166)), Value(y2_86167)}), listed({Value((a2_86165 - (w2_86166 * 0.78))), Value((y2_86167 + h4_86168))}), listed({Value((a2_86165 + (w2_86166 * 0.78))), Value((y2_86167 + h4_86168))}), listed({Value((a2_86165 + w2_86166)), Value(y2_86167)})}), roof6_86155}; invoke(t204583, NM(487), SITE(129186), t204584, uint32_t(2)); }); });
for (Walk t204585(listed({Value((-1.0)), Value(1.0)})); t204585.next();) { Value d_86169 = t204585.now();
(void)({ const Value t204586 = P15_86151; ({ const Value t204587[] = {listed({listed({Value((a2_86165 + (num(d_86169) * w2_86166))), Value(y2_86167)}), listed({Value((a2_86165 + (num(d_86169) * (w2_86166 + 1.0)))), Value((y2_86167 + 0.2)), Value((a2_86165 + (num(d_86169) * (w2_86166 + 1.2)))), Value((y2_86167 + 1.3))})}), null, gold2_86156}; invoke(t204586, NM(722), SITE(129187), t204587, uint32_t(3)); }); });
}
if (less(get(T6_86150, NM(302), SITE(129188)), Value(2.4), 1)) {
(void)({ const Value t204588 = P15_86151; ({ const Value t204589[] = {listed({({ Arr* t204590 = array(1); spread(t204590, ({ const Value t204591 = global(NM(122), SITE(129189)); ({ const Value t204592[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14183, "", 2, {Value(a2_86165), Value(w2_86166), Value(y2_86167)}, 2))}; invoke(t204591, NM(123), SITE(129190), t204592, uint32_t(2)); }); })); Value{t204590}; })}), gold2_86156, Value(1.0)}; invoke(t204588, NM(210), SITE(129191), t204589, uint32_t(3)); }); });
}
return undefined;
}
// flats 105447
Value w14250(const Call& c) { Globals& G = *now_; (void)c;     Value X_86671 = c[0]; Value z_86672 = c[1]; Value base11_86673 = c[2]; Value k_86674 = c[3]; Value sd_86675 = c[4]; 
Value n3_86676 = ({ const Value t205896[] = {sd_86675, k_86674, X_86671, z_86672}; call(G.roll2_3319, undefined, t205896, uint32_t(4)); }); double off3_86677 = Jmax(0.0, (num(z_86672) - 45.0));
return ({ Value t205901 = add(base11_86673, Value(((num(({ const Value t205897[] = {Value(off3_86677), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205897, uint32_t(3)); })) * 1.1) * num(n3_86676)))); add(t205901, Value((less(z_86672, Value(5000.0), 1) ? ({ double t205900 = (less(z_86672, Value(20000.0), 1) ? 190.0 : 80.0); (t205900 * num(({ const Value t205898[] = {({ const Value t205899[] = {sd_86675, add(k_86674, Value(160.0)), Value((num(X_86671) / 16000.0))}; call(G.noise_269, undefined, t205899, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205898, uint32_t(3)); }))); }) : 0.0))); });
}
// function 105890
Value w14258(const Call& c) { (void)c;   const Value r4_86714 = c.fn->held_()[0];  Value a2_86723 = c[0]; 
return ({ const Value t205969[] = {add(a2_86723, Value(20.0))}; call(r4_86714, undefined, t205969, uint32_t(1)); });
}
// green3 106846
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value d_87420 = c[0]; 
return (less(d_87420, Value(105.0), 0) ? Value(1.0) : (less(d_87420, Value(170.0), 0) ? Value((1.0 - num(({ const Value t208143[] = {d_87420, Value(105.0), Value(170.0)}; call(G.ease_267, undefined, t208143, uint32_t(3)); })))) : ({ const Value t208144[] = {d_87420, Value(322.0), Value(362.0)}; call(G.ease_267, undefined, t208144, uint32_t(3)); })));
}
// species 109192
Value w14536(const Call& c) { (void)c;     Value r4_87947 = c[0]; 
return (less(r4_87947, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87947, Value(0.7), 0) ? listed({TX(1493), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// coco 109680
Value w14570(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209418[] = {Value(8.0), ({ const Value t209419[] = {G.palm4_3211}; call(G.mid3_3226, undefined, t209419, uint32_t(1)); })}; call(G.set7_3203, undefined, t209418, uint32_t(2)); });
}
// X 110146
Value w14596(const Call& c) { (void)c;   const Value x_88189 = c.fn->held_()[0];   
return x_88189;
}
// function 111741
Value w14732(const Call& c) { (void)c;     const Value t212981 = listOf(c[0]); Value k_89237 = element(t212981, 0.0); Value g_89238 = element(t212981, 1.0); 
return listed({k_89237, Value(function(w14733, "", 0, {g_89238}, 2))});
}
// B5 111794
Value w14741(const Call& c) { (void)c;     Value w_89266 = c[0]; Value d_89267 = c[1]; Value h4_89268 = c[2]; Value m3_89269 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_89266, d_89267, h4_89268}), m3_89269});
}
// function 115288
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90739 = c[0]; 
Value K2_90740 = ({ const Value t217225[] = {K0_90739}; call(G.onPavement_3163, undefined, t217225, uint32_t(1)); });
(void)({ const Value t217226 = G.more6_3553; ({ const Value t217227[] = {K2_90740}; invoke(t217226, NM(1491), SITE(136560), t217227, uint32_t(1)); }); });
if (truthy(({ const Value t217230 = get(({ Value t217228 = get(K2_90740, NM(619), SITE(136561)); element(t217228, get(K2_90740, NM(620), SITE(136562))); }), NM(3346), SITE(136563)); truthy(t217230) ? t217230 : get(({ Value t217229 = get(K2_90740, NM(619), SITE(136564)); element(t217229, get(K2_90740, NM(622), SITE(136565))); }), NM(3346), SITE(136566)); }))) {
(void)({ const Value t217231[] = {K2_90740}; call(G.front3_3574, undefined, t217231, uint32_t(1)); });
}
return undefined;
}
// fresh 115297
Value w15023(const Call& c) { (void)c;     Value X_90742 = c[0]; Value t_90743 = c[1]; 
return made(SHAPE(2138), {X_90742, t_90743, Value(0.0), Value(array())});
}
// r4 116280
Value f15132(Value i_91275, Value sd_91266) { Globals& G = *now_; 
return ({ const Value t218161[] = {sd_91266, Value(60.0), i_91275}; call(G.hash_268, undefined, t218161, uint32_t(3)); });
}
// a 117815
Value w15266(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// rock 120564
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92388 = c[0]; Value i_92389 = c[1]; Value B14_92390 = c[2]; Value T6_92391 = c[3]; Value P15_92392 = c[4]; Value mat5_92393 = c[5]; Value F6_92394 = c[6]; 
const Value t221045 = K2_92388; needObject(t221045); Value c2_92395 = get(t221045, NM(186), SITE(138732)); Value L5_92396 = get(t221045, NM(207), SITE(138733)); double y_92397 = 5.4;
for (Walk t221046(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t221046.next();) { Value x_92398 = t221046.now();
(void)({ const Value t221047 = P15_92392; ({ const Value t221048[] = {listed({listed({listed({x_92398, Value((y_92397 + 0.4))}), listed({x_92398, Value((y_92397 + 60.0))})})}), ({ const Value t221049[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_92393, undefined, t221049, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_92392, NM(302), SITE(138734))))))}; invoke(t221047, NM(210), SITE(138735), t221048, uint32_t(3)); }); });
}
for (Walk t221050(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t221050.next();) { Value x_92399 = t221050.now();
{
(void)({ const Value t221052 = ({ const Value t221051[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_92393, undefined, t221051, uint32_t(1)); }); set(c2_92395, NM(289), t221052, SITE(138736)); t221052; });
(void)({ const double t221053 = Jmax(1.0, (0.14 * num(get(P15_92392, NM(302), SITE(138737))))); set(c2_92395, NM(290), Value(t221053), SITE(138738)); t221053; });
(void)({ const Value t221054 = c2_92395; invoke(t221054, NM(119), SITE(138739), nullptr, uint32_t(0)); });
(void)({ const Value t221055 = c2_92395; ({ const Value t221056[] = {({ const Value t221057 = B14_92390; ({ const Value t221058[] = {x_92399}; invoke(t221057, NM(481), SITE(138740), t221058, uint32_t(1)); }); }), ({ const Value t221059 = B14_92390; ({ const Value t221060[] = {Value(y_92397)}; invoke(t221059, NM(485), SITE(138741), t221060, uint32_t(1)); }); })}; invoke(t221055, NM(326), SITE(138742), t221056, uint32_t(2)); }); });
(void)({ const Value t221061 = c2_92395; ({ const Value t221062[] = {({ const Value t221063 = F6_92394; ({ const Value t221064[] = {x_92399}; invoke(t221063, NM(481), SITE(138743), t221064, uint32_t(1)); }); }), ({ const Value t221065 = F6_92394; ({ const Value t221066[] = {Value(y_92397)}; invoke(t221065, NM(485), SITE(138744), t221066, uint32_t(1)); }); })}; invoke(t221061, NM(276), SITE(138745), t221062, uint32_t(2)); }); });
(void)({ const Value t221067 = c2_92395; invoke(t221067, NM(291), SITE(138746), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t221068 = P15_92392; ({ const Value t221069[] = {({ Arr* t221070 = array(3); t221070->push(listed({listed({Value((-14.0)), Value((y_92397 + 0.5))}), listed({Value(14.0), Value((y_92397 + 0.5))})})); t221070->push(listed({listed({Value((-14.0)), Value(y_92397)}), listed({Value(14.0), Value(y_92397)})})); spread(t221070, ({ const Value t221071 = global(NM(122), SITE(138747)); ({ const Value t221072[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15391, "", 2, {Value(y_92397)}, 2))}; invoke(t221071, NM(123), SITE(138748), t221072, uint32_t(2)); }); })); Value{t221070}; }), ({ const Value t221073[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92393, undefined, t221073, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_92392, NM(302), SITE(138749))))))}; invoke(t221068, NM(210), SITE(138750), t221069, uint32_t(3)); }); });
{ double e_92402 = (-3.0);
for (; (e_92402 <= 3.0); (e_92402 = (e_92402 + 1.0))) {
{
double x_92403 = (e_92402 * 4.0);
(void)({ const Value t221075 = P15_92392; ({ const Value t221076[] = {Value((x_92403 - 0.9)), Value((y_92397 - 0.28)), Value(1.8), Value(0.24), ({ const Value t221077[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_92393, undefined, t221077, uint32_t(1)); })}; invoke(t221075, NM(488), SITE(138751), t221076, uint32_t(5)); }); });
(void)({ const Value t221080 = ({ const Value t221078 = K2_92388; ({ const Value t221079[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t221078, NM(479), SITE(138752), t221079, uint32_t(2)); }); }); set(c2_92395, NM(27), t221080, SITE(138753)); t221080; });
(void)({ const Value t221081 = c2_92395; ({ const Value t221082[] = {({ const Value t221083 = P15_92392; ({ const Value t221084[] = {Value((x_92403 - 0.8))}; invoke(t221083, NM(481), SITE(138754), t221084, uint32_t(1)); }); }), ({ const Value t221085 = P15_92392; ({ const Value t221086[] = {Value((y_92397 - 0.28))}; invoke(t221085, NM(485), SITE(138755), t221086, uint32_t(1)); }); }), Value((1.6 * num(get(P15_92392, NM(302), SITE(138756))))), Value(Jmax(1.4, (0.07 * num(get(P15_92392, NM(302), SITE(138757))))))}; invoke(t221081, NM(46), SITE(138758), t221082, uint32_t(4)); }); });
(void)({ const Value t221087[] = {K2_92388, ({ const Value t221088 = P15_92392; ({ const Value t221089[] = {Value(x_92403)}; invoke(t221088, NM(481), SITE(138759), t221089, uint32_t(1)); }); }), ({ const Value t221090 = P15_92392; ({ const Value t221091[] = {Value((y_92397 - 0.4))}; invoke(t221090, NM(485), SITE(138760), t221091, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92392, NM(302), SITE(138761))))), G.WARM22_3816, Value((0.1 + (0.2 * num(get(L5_92396, NM(65), SITE(138762))))))}; call(G.glow3_3197, undefined, t221087, uint32_t(6)); });
}
} }
(void)({ const Value t221092[] = {K2_92388, P15_92392, Value((-13.7)), Value(y_92397), Value(2.6), Value(3.0), mat5_92393}; call(G.vine_3831, undefined, t221092, uint32_t(7)); });
(void)({ const Value t221093[] = {K2_92388, P15_92392, Value(13.4), Value(y_92397), Value(1.7), Value(5.0), mat5_92393}; call(G.vine_3831, undefined, t221093, uint32_t(7)); });
return undefined;
}
// factoryhall 125438
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94046 = c[0]; Value i_94047 = c[1]; Value T6_94048 = c[2]; 
Value P15_94049 = ({ const Value t224437[] = {K2_94046, T6_94048}; call(G.at10_4034, undefined, t224437, uint32_t(2)); }); Value q2_94050 = get(T6_94048, NM(484), SITE(140556)); Value s2_94051 = get(i_94047, NM(516), SITE(140557));
(void)({ const Value t224438 = P15_94049; ({ const Value t224439[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t224440[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_94050, undefined, t224440, uint32_t(1)); })}; invoke(t224438, NM(488), SITE(140558), t224439, uint32_t(5)); }); });
(void)({ const Value t224441 = P15_94049; ({ const Value t224442[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t224443[] = {({ Value t224445 = G.BAND_3913; element(t224445, ({ const Value t224444[] = {s2_94051, Value(7.0)}; call(G.mod2_3980, undefined, t224444, uint32_t(2)); })); })}; call(q2_94050, undefined, t224443, uint32_t(1)); }), Value(false)}; invoke(t224441, NM(488), SITE(140559), t224442, uint32_t(6)); }); });
(void)({ const Value t224446 = P15_94049; ({ const Value t224447[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t224448[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_94050, undefined, t224448, uint32_t(1)); })}; invoke(t224446, NM(488), SITE(140560), t224447, uint32_t(5)); }); });
(void)({ const Value t224449 = P15_94049; ({ const Value t224450[] = {({ Value t224452 = listed({TX(13694), TX(13695), TX(13696)}); element(t224452, ({ const Value t224451[] = {s2_94051, Value(3.0)}; call(G.mod2_3980, undefined, t224451, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t224453[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_94050, undefined, t224453, uint32_t(1)); })}; invoke(t224449, NM(39), SITE(140561), t224450, uint32_t(5)); }); });
(void)({ const Value t224454[] = {K2_94046, P15_94049, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_94051, made(SHAPE(2217), {Value(0.9)})}; call(G.panes4_3933, undefined, t224454, uint32_t(10)); });
(void)({ const Value t224455 = P15_94049; ({ const Value t224456[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t224457[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_94050, undefined, t224457, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_94049, NM(302), SITE(140562))))))}; invoke(t224455, NM(210), SITE(140563), t224456, uint32_t(3)); }); });
(void)({ const Value t224458[] = {K2_94046, P15_94049, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_94051}; call(G.steam_3975, undefined, t224458, uint32_t(8)); });
(void)({ const Value t224459[] = {K2_94046, P15_94049, ({ const Value t224460 = global(NM(122), SITE(140564)); ({ const Value t224461[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15695, "", 2, {}, 2))}; invoke(t224460, NM(123), SITE(140565), t224461, uint32_t(2)); }); }), s2_94051}; call(G.trees_4039, undefined, t224459, uint32_t(4)); });
return undefined;
}
// passhouse 126043
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94493 = c[0]; Value i_94494 = c[1]; Value T6_94495 = c[2]; 
Value P15_94496 = ({ const Value t225819[] = {K2_94493, T6_94495}; call(G.at10_4034, undefined, t225819, uint32_t(2)); }); Value f3_94497 = ({ const Value t225820[] = {K2_94493}; call(G.near6_3193, undefined, t225820, uint32_t(1)); }); Value s2_94498 = get(i_94494, NM(516), SITE(141256));
(void)({ const Value t225821 = P15_94496; ({ const Value t225822[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t225823[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_94497, undefined, t225823, uint32_t(1)); })}; invoke(t225821, NM(488), SITE(141257), t225822, uint32_t(5)); }); });
(void)({ const Value t225824[] = {K2_94493, P15_94496, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t225825[] = {element(G.WOOD5_4023, 1.0)}; call(f3_94497, undefined, t225825, uint32_t(1)); }), s2_94498}; call(G.lattice2_4027, undefined, t225824, uint32_t(8)); });
(void)({ const Value t225826 = P15_94496; ({ const Value t225827[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t225828 = K2_94493; ({ const Value t225829[] = {({ const Value t225830 = K2_94493; ({ const Value t225831[] = {({ const Value t225832 = get(K2_94493, NM(207), SITE(141258)); ({ const Value t225833[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t225832, NM(193), SITE(141259), t225833, uint32_t(1)); }); }), G.WARM25_3907, Value((0.8 * num(({ const Value t225834[] = {K2_94493}; call(G.eve3_3926, undefined, t225834, uint32_t(1)); }))))}; invoke(t225830, NM(480), SITE(141260), t225831, uint32_t(3)); }); })}; invoke(t225828, NM(479), SITE(141261), t225829, uint32_t(1)); }); })}; invoke(t225826, NM(488), SITE(141262), t225827, uint32_t(5)); }); });
(void)({ const Value t225835[] = {K2_94493, P15_94496, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2461)}; call(G.noren_3940, undefined, t225835, uint32_t(8)); });
(void)({ const Value t225836 = P15_94496; ({ const Value t225837[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t225838 = K2_94493; ({ const Value t225839[] = {({ const Value t225840 = K2_94493; ({ const Value t225841[] = {({ const Value t225842 = get(K2_94493, NM(207), SITE(141263)); ({ const Value t225843[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t225842, NM(193), SITE(141264), t225843, uint32_t(1)); }); }), G.WARM25_3907, Value((0.3 + (0.5 * num(({ const Value t225844[] = {K2_94493}; call(G.eve3_3926, undefined, t225844, uint32_t(1)); })))))}; invoke(t225840, NM(480), SITE(141265), t225841, uint32_t(3)); }); })}; invoke(t225838, NM(479), SITE(141266), t225839, uint32_t(1)); }); })}; invoke(t225836, NM(488), SITE(141267), t225837, uint32_t(5)); }); });
(void)({ const Value t225845[] = {K2_94493, P15_94496, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t225846[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_94497, undefined, t225846, uint32_t(1)); }), made(SHAPE(2215), {Value(1.3), Value(1.0)})}; call(G.roof4_3935, undefined, t225845, uint32_t(8)); });
(void)({ const Value t225847[] = {K2_94493, P15_94496, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(13726), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(614), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate5_3932, undefined, t225847, uint32_t(9)); });
(void)f3846(K2_94493, P15_94496, Value(9.6), s2_94498, MISSING);
(void)f3846(K2_94493, P15_94496, Value(10.8), add(s2_94498, Value(1.0)), MISSING);
{ double e_94499 = 0.0;
for (; (e_94499 < 3.0); (e_94499 = (e_94499 + 1.0))) {
(void)({ double t225851 = ((-10.6) - (e_94499 * 1.3)); Value t225852 = ({ Value t225849 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t225849, e_94499); }); f3987(K2_94493, P15_94496, t225851, 2.9, t225852, ({ Value t225850 = listed({TX(13727), TX(13728), TX(13729)}); element(t225850, e_94499); }), undefined); });
} }
(void)({ const Value t225853 = P15_94496; ({ const Value t225854[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t225855[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_94497, undefined, t225855, uint32_t(1)); })}; invoke(t225853, NM(488), SITE(141268), t225854, uint32_t(5)); }); });
(void)({ const Value t225856[] = {K2_94493, P15_94496, TX(13730), Value(14.45), Value(2.4), Value(0.6), ({ const Value t225857[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_94497, undefined, t225857, uint32_t(1)); })}; call(G.down2_3925, undefined, t225856, uint32_t(7)); });
if ((less(({ const Value t225858[] = {K2_94493}; call(G.hourOf_3915, undefined, t225858, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t225859[] = {K2_94493}; call(G.hourOf_3915, undefined, t225859, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t225860[] = {K2_94493, add(get(i_94494, NM(103), SITE(141269)), Value(5.0)), Value((num(get(i_94494, NM(522), SITE(141270))) - 0.7)), Value(3.0), s2_94498, Value(9.0), made(SHAPE(1576), {TX(1323), TX(1387)})}; call(G.crowd3_4036, undefined, t225860, uint32_t(7)); });
}
{ double e_94500 = 0.0;
for (; (e_94500 < 3.0); (e_94500 = (e_94500 + 1.0))) {
if (less(({ const Value t225862 = T6_94495; ({ const Value t225863[] = {Value(e_94500)}; invoke(t225862, NM(61), SITE(141271), t225863, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225864[] = {K2_94493, Value(({ double t225865 = (num(get(i_94494, NM(103), SITE(141272))) - 12.0); (t225865 - (e_94500 * 5.4)); })), Value((num(get(i_94494, NM(522), SITE(141273))) - 2.0)), ({ Value t225866 = listed({TX(2438), TX(137), TX(2439)}); element(t225866, e_94500); }), Value(1.0), add(s2_94498, Value(e_94500))}; call(G.park3_4037, undefined, t225864, uint32_t(6)); });
}
} }
(void)({ const Value t225867[] = {K2_94493, P15_94496, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_94498}; call(G.steam_3975, undefined, t225867, uint32_t(8)); });
return undefined;
}
// stand4 126409
Value w15777(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94649 = c[0]; Value P15_94650 = c[1]; Value w_94651 = c[2]; Value t_94652 = c[3]; Value q2_94653 = c[4]; Value goods2_94654 = c[5]; Value s2_94655 = c[6]; Value t226129 = c[7]; if (t226129.undef()) t226129 = Value(1.0); Value open11_94656 = t226129; 
Value f3_94657 = ({ const Value t226130[] = {K2_94649}; call(G.near6_3193, undefined, t226130, uint32_t(1)); });
(void)({ const Value t226131 = P15_94650; ({ const Value t226132[] = {listed({listed({listed({Value(((-num(w_94651)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_94651)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_94651) / 2.0)), Value(0.0)}), listed({Value((num(w_94651) / 2.0)), Value(2.4)})})}), ({ const Value t226133[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_94657, undefined, t226133, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_94650, NM(302), SITE(141427))))))}; invoke(t226131, NM(210), SITE(141428), t226132, uint32_t(3)); }); });
(void)({ const Value t226134 = P15_94650; ({ const Value t226135[] = {Value(((-num(w_94651)) / 2.0)), Value(0.0), w_94651, Value(0.85), ({ const Value t226136[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_94657, undefined, t226136, uint32_t(1)); })}; invoke(t226134, NM(488), SITE(141429), t226135, uint32_t(5)); }); });
{ double e_94659 = 0.0;
for (; ({ double t226138 = e_94659; (t226138 < Jround((num(w_94651) * 3.0))); }); (e_94659 = (e_94659 + 1.0))) {
(void)({ const Value t226139 = P15_94650; ({ const Value t226140[] = {Value(({ double t226141 = (((-num(w_94651)) / 2.0) + 0.06); (t226141 + (e_94659 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t226142[] = {s2_94655, Value(e_94659)}; call(G.hash_268, undefined, t226142, uint32_t(2)); }))))), ({ const Value t226143[] = {element(goods2_94654, ({ double t226144 = e_94659; Jmod(t226144, num(lengthOf(goods2_94654, SITE(141430)))); }))}; call(f3_94657, undefined, t226143, uint32_t(1)); }), Value(false)}; invoke(t226139, NM(488), SITE(141431), t226140, uint32_t(6)); }); });
} }
double n3_94658 = Jround((num(w_94651) / 0.5));
{ double e_94660 = 0.0;
for (; (e_94660 < n3_94658); (e_94660 = (e_94660 + 1.0))) {
(void)({ const Value t226146 = P15_94650; ({ const Value t226147[] = {listed({listed({Value(({ double t226149 = (((-num(w_94651)) / 2.0) - 0.2); (t226149 + (({ double t226148 = e_94660; (t226148 * num(add(w_94651, Value(0.4)))); }) / n3_94658)); })), Value(2.05)}), listed({Value(({ double t226150 = ((-num(w_94651)) / 2.0); (t226150 + ((e_94660 * num(w_94651)) / n3_94658)); })), Value(2.62)}), listed({Value(({ double t226151 = ((-num(w_94651)) / 2.0); (t226151 + (((e_94660 + 1.0) * num(w_94651)) / n3_94658)); })), Value(2.62)}), listed({Value(({ double t226153 = (((-num(w_94651)) / 2.0) - 0.2); (t226153 + (({ double t226152 = (e_94660 + 1.0); (t226152 * num(add(w_94651, Value(0.4)))); }) / n3_94658)); })), Value(2.05)})}), ({ const Value t226154[] = {(truthy(double(i32(e_94660) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_94653)}; call(f3_94657, undefined, t226154, uint32_t(1)); }), Value(false)}; invoke(t226146, NM(487), SITE(141432), t226147, uint32_t(3)); }); });
} }
if (truthy(t_94652)) {
(void)({ const Value t226155[] = {K2_94649, P15_94650, Value(((-num(w_94651)) * 0.36)), Value(2.62), Value((num(w_94651) * 0.72)), Value(0.56), t_94652, q2_94653, made(SHAPE(613), {open11_94656})}; call(G.plate5_3932, undefined, t226155, uint32_t(9)); });
}
if (less(({ const Value t226156[] = {K2_94649}; call(G.eve3_3926, undefined, t226156, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t226157[] = {K2_94649, ({ const Value t226158 = P15_94650; ({ const Value t226159[] = {Value(0.0)}; invoke(t226158, NM(481), SITE(141433), t226159, uint32_t(1)); }); }), ({ const Value t226160 = P15_94650; ({ const Value t226161[] = {Value(1.6)}; invoke(t226160, NM(485), SITE(141434), t226161, uint32_t(1)); }); }), Value((2.8 * num(get(P15_94650, NM(302), SITE(141435))))), G.WARM25_3907, Value(((0.6 * num(({ const Value t226162[] = {K2_94649}; call(G.eve3_3926, undefined, t226162, uint32_t(1)); }))) * num(open11_94656)))}; call(G.glow3_3197, undefined, t226157, uint32_t(6)); });
}
}
return undefined;
}
// function 128016
Value w15955(const Call& c) { (void)c;     Value q2_95667 = c[0]; 
return Value(!equal(element(q2_95667, 0.0), TX(13821)));
}
// species 128338
Value w15962(const Call& c) { (void)c;     Value r4_95674 = c[0]; 
return (less(r4_95674, Value(0.5), 0) ? listed({TX(2388), Value(12.0), Value(22.0)}) : (less(r4_95674, Value(0.7), 0) ? listed({TX(2478), Value(5.0), Value(8.0)}) : (less(r4_95674, Value(0.86), 0) ? listed({TX(1822), Value(5.0), Value(8.0)}) : listed({TX(2539), Value(3.0), Value(5.0)}))));
}
// sheet 128938
Value w16009(const Call& c) { (void)c;     Value w_95890 = c[0]; Value h4_95891 = c[1]; 
Value k_95892 = ({ const Value t229308 = global(NM(5), SITE(143214)); ({ const Value t229309[] = {TX(19)}; invoke(t229308, NM(41), SITE(143215), t229309, uint32_t(1)); }); });
(void)({ const Value t229310 = w_95890; set(k_95892, NM(29), t229310, SITE(143216)); t229310; });
(void)({ const Value t229311 = h4_95891; set(k_95892, NM(42), t229311, SITE(143217)); t229311; });
return ({ const Value t229312 = k_95892; ({ const Value t229313[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t229312, NM(43), SITE(143218), t229313, uint32_t(2)); }); });
}
// function 131216
Value w16150(const Call& c) { (void)c;   const Value W9_96545 = c.fn->held_()[0];  Value x_96553 = c[0]; Value o_96554 = c[1]; 
return ({ const Value t230290 = W9_96545; ({ const Value t230291[] = {o_96554}; invoke(t230290, NM(140), SITE(143918), t230291, uint32_t(1)); }); });
}
// g 131289
Value f16166(double y02_96663, double y12_96664, Value c2_96665, double d_96666, Value L5_96625, Value a2_96627, Value m3_96629, Value q2_96659, Value r4_96660, Value y_96636, Value p_96657, Value o_96658) { if (missing(d_96666)) d_96666 = 0.0; 
return ({ const Value t230502 = L5_96625; ({ const Value t230503[] = {({ const Value t230504[] = {add(m3_96629, q2_96659), Value((num(r4_96660) - d_96666)), add(y_96636, Value(y02_96663))}; call(a2_96627, undefined, t230504, uint32_t(3)); }), ({ const Value t230505[] = {add(m3_96629, p_96657), Value((num(o_96658) - d_96666)), add(y_96636, Value(y02_96663))}; call(a2_96627, undefined, t230505, uint32_t(3)); }), ({ const Value t230506[] = {add(m3_96629, p_96657), Value((num(o_96658) - d_96666)), add(y_96636, Value(y12_96664))}; call(a2_96627, undefined, t230506, uint32_t(3)); }), ({ const Value t230507[] = {add(m3_96629, q2_96659), Value((num(r4_96660) - d_96666)), add(y_96636, Value(y12_96664))}; call(a2_96627, undefined, t230507, uint32_t(3)); }), c2_96665, Value(3.0)}; invoke(t230502, NM(767), SITE(144038), t230503, uint32_t(6)); }); });
}
// bars 133682
Value w16338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97782 = c[0]; Value a2_97783 = c[1]; Value b_97784 = c[2]; Value t232327 = c[3]; if (t232327.undef()) t232327 = Value(0.1); Value d_97785 = t232327; 
{ double X_97786 = (std::ceil((num(a2_97783) / 2.5)) * 2.5);
for (; less(Value(X_97786), b_97784, 0); (void)(X_97786 = (X_97786 + 2.5))) {
{
(void)({ const Value t232329 = K2_97782; ({ const Value t232330[] = {Value((X_97786 + 0.04)), Value((X_97786 + 2.46)), Value(1.06), Value(1.11), d_97785, get(G.C2_4390, NM(1848), SITE(144999))}; invoke(t232329, NM(568), SITE(145000), t232330, uint32_t(6)); }); });
(void)({ const Value t232331 = K2_97782; ({ const Value t232332[] = {Value((X_97786 + 0.04)), Value((X_97786 + 2.46)), Value(0.2), Value(0.24), d_97785, get(G.C2_4390, NM(1848), SITE(145001))}; invoke(t232331, NM(568), SITE(145002), t232332, uint32_t(6)); }); });
{ double i_97787 = 0.0;
for (; (i_97787 <= 8.0); (i_97787 = (i_97787 + 1.0))) {
(void)({ const Value t232334 = K2_97782; ({ const Value t232335[] = {Value(({ double t232336 = (X_97786 + 0.04); (t232336 + (i_97787 * 0.3)); })), Value(({ double t232337 = (X_97786 + 0.07); (t232337 + (i_97787 * 0.3)); })), Value(0.2), Value(1.1), d_97785, ({ const Value t232338[] = {get(G.C2_4390, NM(1848), SITE(145003)), Value(0.92)}; call(G.dim10_4389, undefined, t232338, uint32_t(2)); })}; invoke(t232334, NM(568), SITE(145004), t232335, uint32_t(6)); }); });
} }
(void)({ const Value t232339 = K2_97782; ({ const Value t232340[] = {Value((X_97786 + 0.3)), Value((X_97786 + 0.34)), Value(0.0), Value(0.2), d_97785, get(G.C2_4390, NM(1848), SITE(145005))}; invoke(t232339, NM(568), SITE(145006), t232340, uint32_t(6)); }); });
(void)({ const Value t232341 = K2_97782; ({ const Value t232342[] = {Value((X_97786 + 2.16)), Value((X_97786 + 2.2)), Value(0.0), Value(0.2), d_97785, get(G.C2_4390, NM(1848), SITE(145007))}; invoke(t232341, NM(568), SITE(145008), t232342, uint32_t(6)); }); });
(void)({ const Value t232343 = K2_97782; ({ const Value t232344[] = {Value((X_97786 + 0.08)), Value((X_97786 + 2.42)), Value(0.3), Value(1.0), Value((num(d_97785) - 0.02)), ({ const Value t232345[] = {({ Value t232347 = G.TENTS_4391; element(t232347, double(i32((num(({ const Value t232346[] = {Value(83.0), Value(std::floor((X_97786 / 7.5))), add(get(K2_97782, NM(103), SITE(145009)), Value(2.0))}; call(G.hash_268, undefined, t232346, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim10_4389, undefined, t232345, uint32_t(2)); })}; invoke(t232343, NM(568), SITE(145010), t232344, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 133736
Value w16350(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97804 = c.fn->held_()[0]; const Value K2_97800 = c.fn->held_()[1];  Value X_97854 = c[0]; Value i_97855 = c[1]; Value h4_97856 = c[2]; 
double n3_97857 = (less(({ const Value t232413[] = {Value(1.0)}; call(h4_97856, undefined, t232413, uint32_t(1)); }), Value(0.2), 0) ? 3.0 : 4.0); double k_97858 = (0.14 * (num(({ const Value t232414[] = {Value(2.0)}; call(h4_97856, undefined, t232414, uint32_t(1)); })) - 0.5));
{ double e_97859 = 0.0;
for (; (e_97859 < n3_97857); (e_97859 = (e_97859 + 1.0))) {
{
Value c2_97860 = ({ Value t232417 = listed({lime_97804, listed({Value(168.0), Value(62.0), Value(50.0)}), lime_97804, ({ const Value t232416[] = {get(G.C2_4390, NM(990), SITE(145037)), Value(1.3)}; call(G.dim10_4389, undefined, t232416, uint32_t(2)); })}); element(t232417, Jmod(num(add(i_97855, Value(e_97859))), 4.0)); });
(void)({ const Value t232418 = K2_97800; ({ const Value t232419[] = {({ Value t232420 = add(X_97854, Value(0.34)); add(t232420, Value((0.03 * double(i32(e_97859) & i32(1.0))))); }), Value((0.4 + k_97858)), Value((e_97859 * 0.22)), Value(((e_97859 * 0.22) + 0.2)), Value(0.33), ({ const Value t232421[] = {c2_97860, Value((0.84 + (0.22 * num(({ const Value t232422[] = {Value(3.0), Value(e_97859)}; call(h4_97856, undefined, t232422, uint32_t(2)); })))))}; call(G.dim10_4389, undefined, t232421, uint32_t(2)); }), Value((e_97859 == (n3_97857 - 1.0)))}; invoke(t232418, NM(984), SITE(145038), t232419, uint32_t(7)); }); });
if (truthy(({ const bool t232423 = (e_97859 == (n3_97857 - 1.0)); !t232423 ? Value(t232423) : get(K2_97800, NM(1850), SITE(145039)); }))) {
(void)({ const Value t232424 = K2_97800; ({ const Value t232425[] = {({ Value t232426 = add(X_97854, Value(0.34)); add(t232426, Value((0.03 * double(i32(e_97859) & i32(1.0))))); }), Value((0.4 + k_97858)), Value(((e_97859 * 0.22) + 0.2)), Value(((e_97859 * 0.22) + 0.206)), Value(0.17), ({ const Value t232427[] = {get(G.C2_4390, NM(990), SITE(145040)), Value(0.8)}; call(G.dim10_4389, undefined, t232427, uint32_t(2)); }), Value(1.0)}; invoke(t232424, NM(984), SITE(145041), t232425, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 134089
Value w16381(const Call& c) { (void)c;      
return TX(13853);
}
// function 134390
Value w16398(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0]; const Value PAINTS2_98101 = c.fn->held_()[1];  Value a2_98144 = c[0]; 
return ({ const Value t233523 = K2_98091; ({ const Value t233524[] = {a2_98144, add(Value(3.6), ({ const Value t233525 = K2_98091; invoke(t233525, NM(61), SITE(145579), nullptr, uint32_t(0)); })), ({ const Value t233526 = K2_98091; ({ const Value t233527[] = {PAINTS2_98101}; invoke(t233526, NM(1137), SITE(145580), t233527, uint32_t(1)); }); }), Value(7.0)}; invoke(t233523, NM(3424), SITE(145581), t233524, uint32_t(4)); }); });
}
// narrow 136185
Value w16507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98637 = c[0]; 
if (truthy(({ const Value t234581 = ({ const Value t234580[] = {get(self, NM(4), SITE(146296)), Value((num(s2_98637) - 2.0)), add(s2_98637, Value(2.0))}; call(G.locksNear_3612, undefined, t234580, uint32_t(3)); }); ({ const Value t234582[] = {Value(function(w16508, "", 1, {s2_98637}, 2))}; invoke(t234581, NM(73), SITE(146297), t234582, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98638 = get(({ const Value t234583 = get(self, NM(4), SITE(146298)); ({ const Value t234584[] = {s2_98637}; invoke(t234583, NM(455), SITE(146299), t234584, uint32_t(1)); }); }), NM(176), SITE(146300));
return ({ const bool t234591 = (((!!truthy(t_98638) && less(s2_98637, get(t_98638, NM(103), SITE(146301)), 1)) && less(s2_98637, get(t_98638, NM(101), SITE(146302)), 0)) && !truthy(({ const Value t234585 = get(t_98638, NM(102), SITE(146303)); ({ const Value t234586[] = {Value(function(w16509, "", 1, {s2_98637}, 2))}; invoke(t234585, NM(73), SITE(146304), t234586, uint32_t(1)); }); }))); t234591 ? Value(t234591) : ({ const Value t234589 = ({ const Value t234587 = get(self, NM(4), SITE(146305)); ({ const Value t234588[] = {Value((num(s2_98637) - 1.0)), add(s2_98637, Value(1.0)), TX(61)}; invoke(t234587, NM(100), SITE(146306), t234588, uint32_t(3)); }); }); ({ const Value t234590[] = {Value(function(w16510, "", 1, {s2_98637}, 2))}; invoke(t234589, NM(73), SITE(146307), t234590, uint32_t(1)); }); }); });
}
// F6 136261
Value f16522(Value s2_98716, Value cache2_98705, Value sc_98696, Value out10_98698) { 
Value f3_98717 = ({ const Value t234718 = cache2_98705; ({ const Value t234719[] = {s2_98716}; invoke(t234718, NM(75), SITE(146448), t234719, uint32_t(1)); }); });
if (!truthy(f3_98717)) {
(void)({ const Value t234720 = cache2_98705; ({ const Value t234721[] = {s2_98716, (f3_98717 = ({ const Value t234722 = sc_98696; ({ const Value t234723[] = {s2_98716, out10_98698}; invoke(t234722, NM(178), SITE(146449), t234723, uint32_t(2)); }); }))}; invoke(t234720, NM(76), SITE(146450), t234721, uint32_t(2)); }); });
}
return f3_98717;
}
Value w16522(const Call& c) { (void)c; const Value cache2_98705 = c.fn->held_()[0]; const Value sc_98696 = c.fn->held_()[1]; const Value out10_98698 = c.fn->held_()[2]; return Value(f16522(c[0], cache2_98705, sc_98696, out10_98698)); }
// q2 136329
Value w16537(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98790 = c.fn->held_()[0];  Value p_98796 = c[0]; Value k_98797 = c[1]; 
return ({ const Value t234795 = get(self, NM(211), SITE(146491)); ({ const Value t234796[] = {element(p_98796, 0.0), element(p_98796, 1.0), element(p_98796, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98790, 0.0)) / 255.0)), Value((num(element(col_98790, 1.0)) / 255.0)), Value((num(element(col_98790, 2.0)) / 255.0)), k_98797}; invoke(t234795, NM(2), SITE(146492), t234796, uint32_t(9)); }); });
}
// o 136520
Value w16583(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_99033 = c.fn->held_()[0]; const Value z_99034 = c.fn->held_()[1];  Value q2_99054 = c[0]; 
return ({ const Value t235242 = self; ({ const Value t235243[] = {side8_99033, q2_99054, z_99034}; invoke(t235242, NM(651), SITE(146659), t235243, uint32_t(3)); }); });
}
// function 137181
Value w16740(const Call& c) { (void)c;     Value e_99823 = c[0]; 
return Value((({ Value t236280 = element(e_99823, 1.0); (num(t236280) - num(element(e_99823, 0.0))); }) > 1.8));
}
// put 137857
Value w16797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100105 = c[0]; Value uv_100106 = c[1]; Value c2_100107 = c[2]; Value k_100108 = c[3]; Value n3_100109 = c[4]; Value w_100110 = c[5]; 
if (({ double t236683 = (num(add(get(self, NM(126), SITE(147792)), Value(1.0))) * 32.0); less(Value(t236683), get(get(self, NM(129), SITE(147793)), NM(3434), SITE(147794)), 1); })) {
{
Value b_100113 = ({ const Value t236684[] = {Value((num(get(get(self, NM(129), SITE(147795)), NM(3434), SITE(147796))) * 2.0))}; construct(global(NM(1906), SITE(147797)), t236684, uint32_t(1)); });
(void)({ const Value t236686 = ({ const Value t236685[] = {b_100113}; construct(global(NM(77), SITE(147798)), t236685, uint32_t(1)); }); ({ const Value t236687[] = {get(self, NM(125), SITE(147799))}; invoke(t236686, NM(76), SITE(147800), t236687, uint32_t(1)); }); });
(void)({ const Value t236688 = b_100113; set(self, NM(129), t236688, SITE(147801)); t236688; });
(void)({ const Value t236690 = ({ const Value t236689[] = {b_100113}; construct(global(NM(205), SITE(147802)), t236689, uint32_t(1)); }); set(self, NM(116), t236690, SITE(147803)); t236690; });
(void)({ const Value t236692 = ({ const Value t236691[] = {b_100113}; construct(global(NM(77), SITE(147804)), t236691, uint32_t(1)); }); set(self, NM(125), t236692, SITE(147805)); t236692; });
}
}
double i_100111 = (num(get(self, NM(126), SITE(147806))) * 8.0); double j_100112 = ((num(get(self, NM(126), SITE(147807))) * 32.0) + 20.0);
(void)({ const Value t236693 = get(self, NM(116), SITE(147808)); ({ const Value t236694[] = {p_100105, Value(i_100111)}; invoke(t236693, NM(76), SITE(147809), t236694, uint32_t(2)); }); });
(void)({ Value t236696 = get(self, NM(116), SITE(147810)); ({ const Value t236695 = element(uv_100106, 0.0); put(t236696, Value((i_100111 + 3.0)), t236695); t236695; }); });
(void)({ Value t236698 = get(self, NM(116), SITE(147811)); ({ const Value t236697 = element(uv_100106, 1.0); put(t236698, Value((i_100111 + 4.0)), t236697); t236697; }); });
{ double e_100114 = 0.0;
for (; (e_100114 < 3.0); (e_100114 = (e_100114 + 1.0))) {
{
(void)({ Value t236702 = get(self, NM(125), SITE(147812)); double t236703 = (j_100112 + e_100114); ({ const Value t236701 = ({ const Value t236700[] = {element(c2_100107, e_100114), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236700, uint32_t(3)); }); put(t236702, Value(t236703), t236701); t236701; }); });
(void)({ Value t236705 = get(self, NM(125), SITE(147813)); double t236706 = ((j_100112 + 4.0) + e_100114); ({ const double t236704 = Jround(((num(element(n3_100109, e_100114)) * 127.0) + 127.5)); put(t236705, Value(t236706), Value(t236704)); t236704; }); });
}
} }
(void)({ const Value t236707 = k_100108; put(get(self, NM(125), SITE(147814)), Value((j_100112 + 3.0)), t236707); t236707; });
(void)({ const double t236708 = 255.0; put(get(self, NM(125), SITE(147815)), Value((j_100112 + 7.0)), Value(t236708)); t236708; });
{ double e_100115 = 0.0;
for (; (e_100115 < 4.0); (e_100115 = (e_100115 + 1.0))) {
(void)({ Value t236712 = get(self, NM(125), SITE(147816)); double t236713 = ((j_100112 + 8.0) + e_100115); ({ const Value t236711 = (truthy(w_100110) ? ({ const Value t236710[] = {element(w_100110, e_100115), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236710, uint32_t(3)); }) : Value(0.0)); put(t236712, Value(t236713), t236711); t236711; }); });
} }
({ const Value t236714 = self; const Value t236716 = get(t236714, NM(126), SITE(147817)); const double t236717 = (num(t236716) + 1.0); set(t236714, NM(126), Value(t236717), SITE(147818)); t236717; });
return undefined;
}
// beside4 138197
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value p_100144 = c[0]; Value l_100145 = c[1]; 
double g_100146 = 1000000000.0; double y02_100147 = 1000000000.0; double y12_100148 = (-1000000000.0);
for (Walk t236758(p_100144); t236758.next();) { Value q2_100149 = t236758.now();
{
(void)(y02_100147 = ({ double t236759 = y02_100147; Jmin(t236759, num(element(q2_100149, 1.0))); }));
(void)(y12_100148 = ({ double t236760 = y12_100148; Jmax(t236760, num(element(q2_100149, 1.0))); }));
}
}
{ double e_100150 = 0.0;
for (; (e_100150 < 4.0); (e_100150 = (e_100150 + 1.0))) {
{
Value s2_100151 = ({ const Value t236762[] = {p_100144, ({ const Value t236763[] = {({ const Value t236764[] = {element(l_100145, 1.0), element(l_100145, 3.0), Value((e_100150 / 3.0))}; call(G.mix3_265, undefined, t236764, uint32_t(3)); }), Value((y02_100147 + 0.01)), Value((y12_100148 - 0.01))}; call(G.clamp4_264, undefined, t236763, uint32_t(3)); })}; call(G.span5_4509, undefined, t236762, uint32_t(2)); });
if (truthy(s2_100151)) {
(void)(g_100146 = ({ double t236772 = g_100146; Jmin(t236772, ({ double t236771 = ({ double t236767 = ({ Value t236765 = element(s2_100151, 0.0); (num(t236765) - num(element(l_100145, 2.0))); }); Jmax(Jmax(0.0, t236767), ({ Value t236766 = element(l_100145, 0.0); (num(t236766) - num(element(s2_100151, 1.0))); })); }); Jhypot(t236771, ({ double t236770 = ({ double t236768 = y02_100147; (t236768 - num(element(l_100145, 3.0))); }); Jmax(Jmax(0.0, t236770), ({ Value t236769 = element(l_100145, 1.0); (num(t236769) - y12_100148); })); })); })); }));
}
}
} }
return Value(g_100146);
}
// puff 139202
Value w16869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100259 = c[0]; Value x_100260 = c[1]; Value y_100261 = c[2]; Value vx_100262 = c[3]; Value vy_100263 = c[4]; Value life_100264 = c[5]; Value t236953 = c[6]; if (t236953.undef()) t236953 = Value(1.0); Value size2_100265 = t236953; 
Value s2_100266 = get(self, NM(857), SITE(148021)); double i_100267 = (num(get(self, NM(2790), SITE(148022))) * 9.0);
(void)({ const double t236955 = ({ Value t236954 = add(get(self, NM(2790), SITE(148023)), Value(1.0)); Jmod(num(t236954), G.NS2_4578); }); set(self, NM(2790), Value(t236955), SITE(148024)); t236955; });
(void)({ const Value t236956 = x_100260; put(s2_100266, Value(i_100267), t236956); t236956; });
(void)({ const Value t236957 = y_100261; put(s2_100266, Value((i_100267 + 1.0)), t236957); t236957; });
(void)({ const Value t236958 = vx_100262; put(s2_100266, Value((i_100267 + 2.0)), t236958); t236958; });
(void)({ const Value t236959 = vy_100263; put(s2_100266, Value((i_100267 + 3.0)), t236959); t236959; });
(void)({ const Value t236960 = life_100264; put(s2_100266, Value((i_100267 + 4.0)), t236960); t236960; });
(void)({ const double t236961 = 0.0; put(s2_100266, Value((i_100267 + 5.0)), Value(t236961)); t236961; });
(void)({ const Value t236962 = type_100259; put(s2_100266, Value((i_100267 + 6.0)), t236962); t236962; });
(void)({ const Value t236963 = size2_100265; put(s2_100266, Value((i_100267 + 7.0)), t236963); t236963; });
(void)({ const double t236965 = ({ Value t236964 = call(G.rnd2_4574, undefined, nullptr, uint32_t(0)); (num(t236964) * G.TAU58_4569); }); put(s2_100266, Value((i_100267 + 8.0)), Value(t236965)); t236965; });
return undefined;
}
// f3 141720
Value w17009(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_100990 = num(c.fn->held_()[0]); const Value side8_100981 = c.fn->held_()[1]; const Value e_100985 = c.fn->held_()[2]; const Value a2_100988 = c.fn->held_()[3]; const Value b_100989 = c.fn->held_()[4];  Value j_100994 = c[0]; 
return (truthy(v_100990) ? ({ const Value t238643[] = {({ const Value t238644 = self; ({ const Value t238645[] = {j_100994, side8_100981, add(e_100985, a2_100988)}; invoke(t238644, NM(3495), SITE(149256), t238645, uint32_t(3)); }); }), ({ const Value t238646 = self; ({ const Value t238647[] = {j_100994, side8_100981, add(e_100985, b_100989)}; invoke(t238646, NM(3495), SITE(149257), t238647, uint32_t(3)); }); }), Value(v_100990)}; call(G.mix3_265, undefined, t238643, uint32_t(3)); }) : ({ const Value t238648 = self; ({ const Value t238649[] = {j_100994, side8_100981, add(e_100985, a2_100988)}; invoke(t238648, NM(3495), SITE(149258), t238649, uint32_t(3)); }); }));
}
// x 141908
Value w17045(const Call& c) { Globals& G = *now_; (void)c;     Value e_101199 = c[0]; 
return ({ const Value t239369[] = {get(e_101199, NM(103), SITE(149923))}; call(G.toFro3_4730, undefined, t239369, uint32_t(1)); });
}
// keep4 141916
Value f17049(Value p_101208, Value l_101209, Value K2_101203, Value fine2_101062, Value D11_101061, Value side8_101130) { 
return ({ const Value t239377 = K2_101203; ({ const Value t239378[] = {f17048(get(p_101208, NM(103), SITE(149933)), fine2_101062, D11_101061, side8_101130), ({ const Value t239379 = l_101209; ({ const Value t239380[] = {Value(function(w17050, "", 1, {}, 2))}; invoke(t239379, NM(16), SITE(149934), t239380, uint32_t(1)); }); })}; invoke(t239377, NM(76), SITE(149935), t239378, uint32_t(2)); }); });
}
// function 142097
Value w17088(const Call& c) { (void)c;   const Value X2_101345 = c.fn->held_()[0]; const Value r4_101346 = c.fn->held_()[1];  Value q2_101350 = c[0]; 
return Value(({ double t239443 = std::fabs((num(X2_101345) - num(get(q2_101350, NM(103), SITE(150008))))); less(Value(t239443), add(Value(60.0), r4_101346), 0); }));
}
// function 142889
Value w17224(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102067 = c.fn->held_()[0];  Value p2_102121 = c[0]; Value o_102122 = c[1]; Value X_102123 = c[2]; 
return ({ const Value t241228 = self; ({ const Value t241229[] = {p2_102121, get(i_102067, NM(271), SITE(151780)), Value(std::fabs(num(o_102122))), X_102123}; invoke(t241228, NM(775), SITE(151781), t241229, uint32_t(4)); }); });
}
// wall6 143251
Value f17261(Value a3_102454, Value b_102455, Value ha_102456, Value hb_102457, Value V5_102433, Value lean6_102428) { 
for (Walk t241659(listed({listed({a3_102454, Value(0.0)}), listed({b_102455, Value(0.0)}), listed({b_102455, hb_102457}), listed({a3_102454, Value(0.0)}), listed({b_102455, hb_102457}), listed({a3_102454, ha_102456})})); t241659.next();) { const Value t241660 = listOf(t241659.now()); Value q2_102458 = element(t241660, 0.0); Value y_102459 = element(t241660, 1.0);
(void)({ const Value t241661 = V5_102433; ({ Arr* t241662 = array(6); spread(t241662, q2_102458); t241662->push(Value((-1.0))); t241662->push(Value((-1.0))); t241662->push(Value(0.0)); t241662->push(y_102459); spread(t241662, lean6_102428); const Value t241662r = invoke(t241661, NM(2), SITE(152232), t241662->a, uint32_t(t241662->n)); keep(t241662); t241662r; }); });
}
return undefined;
}
// function 143304
Value w17269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_102506 = c.fn->held_()[0]; const Value sg_102535 = c.fn->held_()[1]; const Value out10_102507 = c.fn->held_()[2]; const Value off3_102513 = c.fn->held_()[3];  Value m3_102538 = c[0]; Value b_102539 = c[1]; 
Value p_102540 = ({ const Value t241789 = self; ({ const Value t241790[] = {Value(({ Value t241791 = add(get(i_102506, NM(481), SITE(152364)), Value(25.0)); (num(t241791) - (num(sg_102535) * num(m3_102538))); })), out10_102507}; invoke(t241789, NM(178), SITE(152365), t241790, uint32_t(2)); }); }); Value o_102541 = ({ const Value t241792[] = {p_102540, ({ Value t241793 = f17266(p_102540, i_102506, off3_102513); add(t241793, Value((num(sg_102535) * num(b_102539)))); })}; call(G.lay3_4169, undefined, t241792, uint32_t(2)); });
return listed({({ Value t241794 = get(p_102540, NM(7), SITE(152366)); add(t241794, element(o_102541, 0.0)); }), Value(({ Value t241795 = get(p_102540, NM(552), SITE(152367)); (num(t241795) - num(get(out10_102507, NM(8), SITE(152368)))); })), ({ Value t241796 = get(p_102540, NM(522), SITE(152369)); add(t241796, element(o_102541, 1.0)); })});
}
// back6 145992
Value f17480(Value k_103370, Value s2_103371) { 
if (!truthy(k_103370)) {
return s2_103371;
}
if (truthy(s2_103371)) {
{
(void)({ const Value t243803 = k_103370; invoke(t243803, NM(3578), SITE(154272), nullptr, uint32_t(0)); });
return s2_103371;
}
}
(void)({ const Value t243805 = ({ const Value t243804 = null; set(k_103370, NM(3581), t243804, SITE(154273)); t243804; }); set(k_103370, NM(3577), t243805, SITE(154274)); t243805; });
(void)({ const Value t243806 = k_103370; ({ const Value t243807[] = {made(SHAPE(2386), {Value(1.0)})}; invoke(t243806, NM(2819), SITE(154275), t243807, uint32_t(1)); }); });
return k_103370;
}
// waits 146564
Value w17545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103685 = c[0]; Value ms_103686 = c[1]; 
if (less(ms_103686, Value(40.0), 0)) {
(void)({ const bool t244530 = false; set(self, NM(2325), Value(t244530), SITE(154891)); t244530; });
}
if (truthy(({ const bool t244531 = less(ms_103686, Value(3000.0), 1); t244531 ? Value(t244531) : get(self, NM(2325), SITE(154892)); }))) {
return Value(false);
}
Value t_103687 = get(({ const Value t244532 = get(self, NM(4), SITE(154893)); ({ const Value t244533[] = {s2_103685}; invoke(t244532, NM(455), SITE(154894), t244533, uint32_t(1)); }); }), NM(176), SITE(154895));
if ((!truthy(({ const Value t244534[] = {get(self, NM(4), SITE(154896)), s2_103685}; call(G.domeAt_3629, undefined, t244534, uint32_t(2)); })) && !truthy(({ Value t244536; t244536 = ({ const Value t244538 = ({ const Value t244537 = t_103687; if (t244537.none()) goto L244535; get(t244537, NM(102), SITE(154897)); }); ({ const Value t244539[] = {Value(function(w17546, "", 1, {s2_103685}, 2))}; invoke(t244538, NM(73), SITE(154898), t244539, uint32_t(1)); }); }); L244535: t244536; })))) {
return Value(false);
}
for (Walk t244540(({ const Value t244541 = get(get(get(self, NM(1510), SITE(154899)), NM(173), SITE(154900)), NM(450), SITE(154901)); invoke(t244541, NM(1419), SITE(154902), nullptr, uint32_t(0)); })); t244540.next();) { Value q2_103689 = t244540.now();
if (truthy(({ const bool t244545 = (less(add(get(q2_103689, NM(103), SITE(154903)), Value(100.0)), s2_103685, 1) && ({ Value t244542 = get(q2_103689, NM(103), SITE(154904)); less(t244542, add(s2_103685, Value(300.0)), 0); })); !t244545 ? Value(t244545) : ({ const Value t244543 = get(q2_103689, NM(637), SITE(154905)); ({ const Value t244544[] = {Value(function(w17547, "", 1, {}, 2))}; invoke(t244543, NM(73), SITE(154906), t244544, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t244546 = true; set(self, NM(2325), Value(t244546), SITE(154907)); t244546; });
return Value(false);
}
}
}
return Value(true);
}
// throws 146942
Value w17579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103945 = c[0]; 
if ((!truthy(get(self, NM(3598), SITE(155323))) || !truthy(get(self, NM(174), SITE(155324))))) {
return undefined;
}
const Value t245159 = self; needObject(t245159); Value gl_103946 = get(t245159, NM(537), SITE(155325));
(void)({ const Value t245160 = gl_103946; ({ const Value t245161[] = {TX(624), ({ const Value t245162 = get(self, NM(3599), SITE(155326)); ({ const Value t245163[] = {Value(function(w17580, "", 2, {eye5_103945}, 2))}; invoke(t245162, NM(16), SITE(155327), t245163, uint32_t(1)); }); })}; invoke(t245160, NM(76), SITE(155328), t245161, uint32_t(2)); }); });
(void)({ const Value t245164 = gl_103946; ({ const Value t245165[] = {get(self, NM(174), SITE(155329))}; invoke(t245164, NM(1137), SITE(155330), t245165, uint32_t(1)); }); });
(void)({ const Value t245166 = gl_103946; ({ const Value t245167[] = {TX(198), get(self, NM(103), SITE(155331)), get(self, NM(3598), SITE(155332))}; invoke(t245166, NM(779), SITE(155333), t245167, uint32_t(3)); }); });
return undefined;
}
// function 147527
Value w17605(const Call& c) { (void)c;   const Value e_104159 = c.fn->held_()[0];  Value v_104171 = c[0]; Value i_104172 = c[1]; 
return Value((num(v_104171) - num(element(e_104159, i_104172))));
}
// far8 148986
Value f17706(Value c2_104719, double k_104720, Value K2_104708, Value L5_104709) { 
return ({ const Value t247242 = K2_104708; ({ const Value t247243[] = {c2_104719, get(L5_104709, NM(506), SITE(157208)), Value(k_104720)}; invoke(t247242, NM(480), SITE(157209), t247243, uint32_t(3)); }); });
}
// function 149044
Value w17718(const Call& c) { (void)c;   const double q2_104784 = num(c.fn->held_()[0]);  Value k_104786 = c[0]; 
return Value((num(k_104786) * q2_104784));
}
// heel_ 149624
Value w17778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_105077 = c[0]; Value s2_105078 = c[1]; Value me_105079 = c[2]; 
Value H7_105080 = ({ const Value t248559 = self; Value t248558 = get(t248559, NM(1007), SITE(158404)); if (!truthy(t248558)) { t248558 = made(SHAPE(2432), {listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(t248559, NM(1007), t248558, SITE(158405)); } t248558; }); Value q2_105081 = ({ const Value t248560 = get(self, NM(4), SITE(158406)); ({ const Value t248561[] = {s2_105078}; invoke(t248560, NM(661), SITE(158407), t248561, uint32_t(1)); }); }); Value o_105082 = get(get(self, NM(1195), SITE(158408)), NM(271), SITE(158409));
(void)({ const double t248562 = 0.0; put(get(H7_105080, NM(3684), SITE(158410)), Value(0.0), Value(t248562)); t248562; });
if ((!truthy(get(st6_105077, NM(779), SITE(158411))) || !(({ Value t248564 = add(o_105082, Value(0.7)); less(t248564, Value((30.0 - num(({ const Value t248563[] = {q2_105081}; call(G.nearOf_298, undefined, t248563, uint32_t(1)); })))), 1); }) || ({ double t248566 = (0.7 - num(o_105082)); (t248566 > (num(({ const Value t248565[] = {q2_105081}; call(G.farOf_299, undefined, t248565, uint32_t(1)); })) - 30.0)); })))) {
return H7_105080;
}
Value e_105083 = get(self, NM(287), SITE(158412)); double c2_105084 = std::cos(num(get(me_105079, NM(60), SITE(158413)))); double n3_105085 = std::sin(num(get(me_105079, NM(60), SITE(158414))));
(void)({ Value t248570 = get(H7_105080, NM(1154), SITE(158416)); ({ const double t248569 = ({ Value t248568 = ({ Value t248567 = get(me_105079, NM(7), SITE(158415)); add(t248567, Value((c2_105084 * num(o_105082)))); }); (num(t248568) - num(element(e_105083, 0.0))); }); put(t248570, Value(0.0), Value(t248569)); t248569; }); });
(void)({ Value t248574 = get(H7_105080, NM(1154), SITE(158418)); ({ const double t248573 = ({ Value t248572 = ({ Value t248571 = get(me_105079, NM(522), SITE(158417)); add(t248571, Value((n3_105085 * num(o_105082)))); }); (num(t248572) - num(element(e_105083, 2.0))); }); put(t248574, Value(1.0), Value(t248573)); t248573; }); });
(void)({ const double t248575 = n3_105085; put(get(H7_105080, NM(1154), SITE(158419)), Value(2.0), Value(t248575)); t248575; });
(void)({ const double t248576 = (-c2_105084); put(get(H7_105080, NM(1154), SITE(158420)), Value(3.0), Value(t248576)); t248576; });
(void)({ Value t248579 = get(H7_105080, NM(3684), SITE(158422)); ({ const double t248578 = (num(({ const Value t248577 = get(st6_105077, NM(85), SITE(158421)); truthy(t248577) ? t248577 : Value(4.5); })) / 2.0); put(t248579, Value(0.0), Value(t248578)); t248578; }); });
(void)({ Value t248582 = get(H7_105080, NM(3684), SITE(158424)); ({ const double t248581 = (less(({ const Value t248580 = get(st6_105077, NM(85), SITE(158423)); truthy(t248580) ? t248580 : Value(4.5); }), Value(2.8), 0) ? 0.4 : 0.92); put(t248582, Value(1.0), Value(t248581)); t248581; }); });
(void)({ Value t248585 = get(H7_105080, NM(3684), SITE(158426)); ({ const double t248584 = ({ Value t248583 = get(me_105079, NM(8), SITE(158425)); (num(t248583) - num(element(e_105083, 1.0))); }); put(t248585, Value(2.0), Value(t248584)); t248584; }); });
return H7_105080;
}
// function 149885
Value w17799(const Call& c) { (void)c;     Value l2_105322 = c[0]; 
return Value((equal(get(l2_105322, NM(83), SITE(158932)), TX(117)) || equal(get(l2_105322, NM(83), SITE(158933)), TX(364))));
}
// facepalm 151675
Value w17949(const Call& c) { Globals& G = *now_; (void)c;     Value o_106283 = c[0]; Value u_106284 = c[1]; 
return ({ const Value t251157[] = {o_106283, Value(G.STAND2_5046), Value(5.0), Value((18.0 * num(({ const Value t251158[] = {Value((num(u_106284) * 2.0))}; call(G.ease10_5029, undefined, t251158, uint32_t(1)); })))), TX(2300), (less(u_106284, Value(0.25), 1) ? TX(964) : TX(2300))}; call(G.pose3_5062, undefined, t251157, uint32_t(6)); });
}
// function 152688
Value w18023(const Call& c) { (void)c;     Value s2_106609 = c[0]; 
(void)({ const double t252190 = 1.0; set(s2_106609, NM(1964), Value(t252190), SITE(161400)); t252190; });
return undefined;
}
// truck 153949
Value w18094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107219 = c[0]; Value v_107220 = c[1]; 
Value r4_107221 = get(self, NM(2270), SITE(163205));
if (!truthy(r4_107221)) {
return undefined;
}
Value k_107222 = get(v_107220, NM(152), SITE(163206)); Value y_107223 = get(v_107220, NM(8), SITE(163207)); Value X_107224 = ({ const Value t254252 = v_107220; ({ const Value t254253[] = {get(r4_107221, NM(7), SITE(163208))}; invoke(t254252, NM(481), SITE(163209), t254253, uint32_t(1)); }); });
if ((less(X_107224, Value((-20.0)), 0) || ({ double t254254 = (num(X_107224) - (7.0 * num(k_107222))); less(Value(t254254), get(v_107220, NM(4), SITE(163210)), 1); }))) {
return undefined;
}

Value Tn_107227 = ({ const Value t254255 = get(self, NM(372), SITE(163211)); truthy(t254255) ? t254255 : Value(function(w18097, "", 1, {}, 2)); });
(void)({ const Value t254257 = ({ const Value t254256 = get(self, NM(2783), SITE(163212)); truthy(t254256) ? t254256 : G.EDGE6_5065; }); set(x_107219, NM(289), t254257, SITE(163213)); t254257; });
(void)({ const Value t254259 = ({ const Value t254258[] = {TX(14065)}; call(Tn_107227, undefined, t254258, uint32_t(1)); }); set(x_107219, NM(27), t254259, SITE(163214)); t254259; });
(void)({ const double t254260 = 1.2; set(x_107219, NM(290), Value(t254260), SITE(163215)); t254260; });
(void)({ const Value t254261 = x_107219; invoke(t254261, NM(119), SITE(163216), nullptr, uint32_t(0)); });
{ double i_107232 = 0.0;
for (; ({ double t254263 = i_107232; less(Value(t254263), lengthOf(G.TRUCK_5093, SITE(163217)), 0); }); (void)(i_107232 = (i_107232 + 2.0))) {
(void)({ const Value t254264 = x_107219; ({ const Value t254265[] = {Value(f18095(({ Value t254266 = G.TRUCK_5093; element(t254266, i_107232); }), X_107224, k_107222)), Value(f18096(({ Value t254267 = G.TRUCK_5093; element(t254267, (i_107232 + 1.0)); }), y_107223, k_107222))}; invoke(t254264, NM(276), SITE(163218), t254265, uint32_t(2)); }); });
} }
(void)({ const Value t254268 = x_107219; invoke(t254268, NM(277), SITE(163219), nullptr, uint32_t(0)); });
(void)({ const Value t254269 = x_107219; invoke(t254269, NM(204), SITE(163220), nullptr, uint32_t(0)); });
(void)({ const Value t254270 = x_107219; invoke(t254270, NM(291), SITE(163221), nullptr, uint32_t(0)); });
(void)({ const Value t254271 = x_107219; invoke(t254271, NM(119), SITE(163222), nullptr, uint32_t(0)); });
(void)({ const Value t254272 = x_107219; ({ const Value t254273[] = {Value(f18095(Value(3.75), X_107224, k_107222)), Value(f18096(Value(2.1), y_107223, k_107222))}; invoke(t254272, NM(326), SITE(163223), t254273, uint32_t(2)); }); });
(void)({ const Value t254274 = x_107219; ({ const Value t254275[] = {Value(f18095(Value(4.6), X_107224, k_107222)), Value(f18096(Value(2.1), y_107223, k_107222))}; invoke(t254274, NM(276), SITE(163224), t254275, uint32_t(2)); }); });
(void)({ const Value t254276 = x_107219; ({ const Value t254277[] = {Value(f18095(Value(5.02), X_107224, k_107222)), Value(f18096(Value(1.45), y_107223, k_107222))}; invoke(t254276, NM(276), SITE(163225), t254277, uint32_t(2)); }); });
(void)({ const Value t254278 = x_107219; ({ const Value t254279[] = {Value(f18095(Value(3.75), X_107224, k_107222)), Value(f18096(Value(1.45), y_107223, k_107222))}; invoke(t254278, NM(276), SITE(163226), t254279, uint32_t(2)); }); });
(void)({ const Value t254280 = x_107219; invoke(t254280, NM(277), SITE(163227), nullptr, uint32_t(0)); });
(void)({ const Value t254282 = ({ const Value t254281[] = {TX(14066)}; call(Tn_107227, undefined, t254281, uint32_t(1)); }); set(x_107219, NM(27), t254282, SITE(163228)); t254282; });
(void)({ const Value t254283 = x_107219; invoke(t254283, NM(204), SITE(163229), nullptr, uint32_t(0)); });
(void)({ const Value t254284 = x_107219; invoke(t254284, NM(291), SITE(163230), nullptr, uint32_t(0)); });
(void)({ const Value t254286 = ({ const Value t254285[] = {TX(2929)}; call(Tn_107227, undefined, t254285, uint32_t(1)); }); set(x_107219, NM(289), t254286, SITE(163231)); t254286; });
(void)({ const double t254287 = 1.6; set(x_107219, NM(290), Value(t254287), SITE(163232)); t254287; });
(void)({ const Value t254288 = x_107219; invoke(t254288, NM(119), SITE(163233), nullptr, uint32_t(0)); });
(void)({ const Value t254289 = x_107219; ({ const Value t254290[] = {Value(f18095(Value(2.3), X_107224, k_107222)), Value(f18096(Value(1.0), y_107223, k_107222))}; invoke(t254289, NM(326), SITE(163234), t254290, uint32_t(2)); }); });
(void)({ const Value t254291 = x_107219; ({ const Value t254292[] = {Value(f18095(Value(0.15), X_107224, k_107222)), Value(f18096(Value(2.1), y_107223, k_107222))}; invoke(t254291, NM(276), SITE(163235), t254292, uint32_t(2)); }); });
(void)({ const Value t254293 = x_107219; ({ const Value t254294[] = {Value(f18095(Value(1.2), X_107224, k_107222)), Value(f18096(Value(1.0), y_107223, k_107222))}; invoke(t254293, NM(276), SITE(163236), t254294, uint32_t(2)); }); });
(void)({ const Value t254295 = x_107219; ({ const Value t254296[] = {Value(f18095(Value(0.15), X_107224, k_107222)), Value(f18096(Value(2.1), y_107223, k_107222))}; invoke(t254295, NM(326), SITE(163237), t254296, uint32_t(2)); }); });
(void)({ const Value t254297 = x_107219; ({ const Value t254298[] = {Value(f18095(({ const Value t254299[] = {Value(0.15), Value((-0.5)), get(r4_107221, NM(3821), SITE(163238))}; call(G.mix12_5028, undefined, t254299, uint32_t(3)); }), X_107224, k_107222)), Value(f18096(({ const Value t254300[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r4_107221, NM(145), SITE(163239)))))), get(r4_107221, NM(3821), SITE(163240))}; call(G.mix12_5028, undefined, t254300, uint32_t(3)); }), y_107223, k_107222))}; invoke(t254297, NM(276), SITE(163241), t254298, uint32_t(2)); }); });
(void)({ const Value t254301 = x_107219; invoke(t254301, NM(291), SITE(163242), nullptr, uint32_t(0)); });
for (Walk t254302(listed({Value(1.25), Value(5.1)})); t254302.next();) { Value q2_107233 = t254302.now();
{
double a2_107234 = f18095(q2_107233, X_107224, k_107222); double b_107235 = f18096(Value(0.42), y_107223, k_107222); double R6_107236 = (0.42 * num(k_107222));
(void)({ const double t254303 = 1.1; set(x_107219, NM(290), Value(t254303), SITE(163243)); t254303; });
(void)({ const Value t254305 = ({ const Value t254304 = get(self, NM(2783), SITE(163244)); truthy(t254304) ? t254304 : G.EDGE6_5065; }); set(x_107219, NM(289), t254305, SITE(163245)); t254305; });
for (Walk t254306(listed({listed({Value(1.0), TX(446)}), listed({Value(0.6), TX(2782)}), listed({Value(0.46), TX(14067)}), listed({Value(0.2), TX(12157)})})); t254306.next();) { const Value t254307 = listOf(t254306.now()); Value m3_107237 = element(t254307, 0.0); Value c2_107238 = element(t254307, 1.0);
{
(void)({ const Value t254309 = ({ const Value t254308[] = {c2_107238}; call(Tn_107227, undefined, t254308, uint32_t(1)); }); set(x_107219, NM(27), t254309, SITE(163246)); t254309; });
(void)({ const Value t254310 = x_107219; invoke(t254310, NM(119), SITE(163247), nullptr, uint32_t(0)); });
(void)({ const Value t254311 = x_107219; ({ const Value t254312[] = {Value(a2_107234), Value(b_107235), Value((R6_107236 * num(m3_107237))), Value(0.0), Value(G.TAU63_5022)}; invoke(t254311, NM(275), SITE(163248), t254312, uint32_t(5)); }); });
(void)({ const Value t254313 = x_107219; invoke(t254313, NM(204), SITE(163249), nullptr, uint32_t(0)); });
if (less(m3_107237, Value(0.5), 1)) {
(void)({ const Value t254314 = x_107219; invoke(t254314, NM(291), SITE(163250), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t254316 = ({ const Value t254315[] = {TX(446)}; call(Tn_107227, undefined, t254315, uint32_t(1)); }); set(x_107219, NM(27), t254316, SITE(163251)); t254316; });
{ double n3_107239 = 0.0;
for (; (n3_107239 < 6.0); (n3_107239 = (n3_107239 + 1.0))) {
{
Value u_107240 = ({ Value t254319 = get(r4_107221, NM(4), SITE(163252)); add(t254319, Value((({ double t254318 = n3_107239; (t254318 * G.TAU63_5022); }) / 6.0))); });
(void)({ const Value t254320 = x_107219; invoke(t254320, NM(119), SITE(163253), nullptr, uint32_t(0)); });
(void)({ const Value t254321 = x_107219; ({ const Value t254322[] = {Value((a2_107234 + ((std::cos(num(u_107240)) * R6_107236) * 0.36))), Value((b_107235 + ((std::sin(num(u_107240)) * R6_107236) * 0.36))), Value((R6_107236 * 0.075)), Value(0.0), Value(G.TAU63_5022)}; invoke(t254321, NM(275), SITE(163254), t254322, uint32_t(5)); }); });
(void)({ const Value t254323 = x_107219; invoke(t254323, NM(204), SITE(163255), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_107228 = std::sin((num(get(self, NM(507), SITE(163256))) * 9.0));
(void)({ const Value t254324 = ((s2_107228 > 0.0) ? get(G.C_30, NM(32), SITE(163257)) : TX(14068)); set(x_107219, NM(27), t254324, SITE(163258)); t254324; });
(void)({ const Value t254325 = x_107219; ({ const Value t254326[] = {Value(f18095(Value(4.2), X_107224, k_107222)), Value(f18096(Value(2.38), y_107223, k_107222)), Value((0.3 * num(k_107222))), Value((0.12 * num(k_107222)))}; invoke(t254325, NM(46), SITE(163259), t254326, uint32_t(4)); }); });
if ((s2_107228 > 0.4)) {
{
(void)({ const Value t254327 = get(G.C_30, NM(32), SITE(163260)); set(x_107219, NM(289), t254327, SITE(163261)); t254327; });
(void)({ const double t254328 = 0.5; set(x_107219, NM(30), Value(t254328), SITE(163262)); t254328; });
(void)({ const double t254329 = 1.0; set(x_107219, NM(290), Value(t254329), SITE(163263)); t254329; });
(void)({ const Value t254330 = x_107219; invoke(t254330, NM(119), SITE(163264), nullptr, uint32_t(0)); });
{ double d_107241 = (-1.0);
for (; (d_107241 < 2.0); (void)(d_107241 = (d_107241 + 2.0))) {
{
(void)({ const Value t254332 = x_107219; ({ const Value t254333[] = {Value(({ double t254334 = f18095(Value(4.05), X_107224, k_107222); (t254334 + ((d_107241 * 0.4) * num(k_107222))); })), Value(f18096(Value(2.45), y_107223, k_107222))}; invoke(t254332, NM(326), SITE(163265), t254333, uint32_t(2)); }); });
(void)({ const Value t254335 = x_107219; ({ const Value t254336[] = {Value(({ double t254337 = f18095(Value(4.05), X_107224, k_107222); (t254337 + ((d_107241 * 0.8) * num(k_107222))); })), Value(f18096(Value(2.6), y_107223, k_107222))}; invoke(t254335, NM(276), SITE(163266), t254336, uint32_t(2)); }); });
}
} }
(void)({ const Value t254338 = x_107219; invoke(t254338, NM(291), SITE(163267), nullptr, uint32_t(0)); });
(void)({ const double t254339 = 1.0; set(x_107219, NM(30), Value(t254339), SITE(163268)); t254339; });
}
}
return undefined;
}
// car 154149
Value w18111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107320 = c[0]; 
if (truthy(({ const Value t254536 = ({ const Value t254534 = get(self, NM(186), SITE(163409)); !truthy(t254534) ? t254534 : Value(({ Value t254533 = get(c2_107320, NM(80), SITE(163410)); !equal(t254533, ({ 0.0; undefined; })); })); }); !truthy(t254536) ? t254536 : Value(({ Value t254535 = get(get(self, NM(186), SITE(163411)), NM(80), SITE(163412)); equal(t254535, get(c2_107320, NM(80), SITE(163413))); })); }))) {
return undefined;
}
(void)({ const Value t254537 = c2_107320; set(self, NM(186), t254537, SITE(163414)); t254537; });
(void)({ const Value t254539 = ({ const Value t254538[] = {get(c2_107320, NM(1232), SITE(163415))}; call(G.hex12_5107, undefined, t254538, uint32_t(1)); }); set(self, NM(193), t254539, SITE(163416)); t254539; });
return undefined;
}
// engine 154631
Value w18140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107667 = get(self, NM(744), SITE(164154));
return Value(({ Value t255355 = (truthy(get(self, NM(459), SITE(164164))) ? ({ Value t255352 = get(get(self, NM(124), SITE(164155)), NM(615), SITE(164156)); add(t255352, get(get(self, NM(186), SITE(164157)), NM(2149), SITE(164158))); }) : Value(({ Value t255354 = ({ Value t255353 = get(f3_107667, NM(321), SITE(164159)); add(t255353, get(get(self, NM(186), SITE(164160)), NM(2149), SITE(164161))); }); (num(t255354) - num(get(get(self, NM(186), SITE(164162)), NM(148), SITE(164163)))); }))); (num(t255355) - (num(get(get(self, NM(124), SITE(164165)), NM(1991), SITE(164166))) * 0.5)); }));
}
// steam 154650
Value w18142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107687 = c[0]; Value q2_107688 = c[1]; Value L5_107689 = c[2]; 
Value C7_107690 = get(self, NM(186), SITE(164189)); Value f3_107691 = get(self, NM(744), SITE(164190)); Value u_107692 = get(self, NM(174), SITE(164191));
if (truthy(({ const Value t255391 = ({ const Value t255390 = ({ const Value t255389 = ({ const Value t255388 = ({ const Value t255387 = get(A3_107687, NM(3630), SITE(164192)); truthy(t255387) ? t255387 : Value(!equal(get(self, NM(83), SITE(164193)), TX(1566))); }); truthy(t255388) ? t255388 : Value(!less(get(C7_107690, NM(2149), SITE(164194)), Value(0.2), 1)); }); truthy(t255389) ? t255389 : Value(less(u_107692, Value(0.0), 0)); }); truthy(t255390) ? t255390 : Value(less(u_107692, Value(9.0), 1)); }); truthy(t255391) ? t255391 : Value(equal(get(C7_107690, NM(83), SITE(164195)), TX(775))); }))) {
return undefined;
}
double v_107693 = std::fabs(num(({ const Value t255392 = get(f3_107691, NM(296), SITE(164196)); !t255392.none() ? t255392 : get(self, NM(1119), SITE(164197)); }))); double much2_107694 = ({ double t255395 = ({ double t255393 = (0.45 + (0.55 * std::exp(((-num(u_107692)) * 0.7)))); (t255393 * std::exp(((-Jmax(0.0, (num(u_107692) - 4.0))) * 0.6))); }); (t255395 * num(({ const Value t255394[] = {Value((num(u_107692) * 7.0))}; call(G.clamp21_5100, undefined, t255394, uint32_t(1)); }))); }); double T6_107695 = (1.15 / (0.7 + (v_107693 * 0.07))); Value mid6_107696 = (truthy(get(self, NM(459), SITE(164202))) ? get(get(self, NM(124), SITE(164198)), NM(615), SITE(164199)) : Value(({ Value t255396 = get(f3_107691, NM(321), SITE(164200)); (num(t255396) - num(get(C7_107690, NM(148), SITE(164201)))); }))); Value white2_107697 = ({ const Value t255397 = L5_107689; ({ const Value t255398[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t255397, NM(193), SITE(164203), t255398, uint32_t(1)); }); }); Value blue2_107698 = ({ const Value t255399 = L5_107689; ({ const Value t255400[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t255399, NM(193), SITE(164204), t255400, uint32_t(1)); }); });
Value o_107699 = ({ const Value t255401 = self; ({ const Value t255402[] = {A3_107687, q2_107688, mid6_107696, get(get(self, NM(124), SITE(164205)), NM(271), SITE(164206)), Value(0.0)}; invoke(t255401, NM(81), SITE(164207), t255402, uint32_t(5)); }); }); double eye5_107700 = ({ double t255407 = ({ double t255404 = ({ Value t255403 = element(get(A3_107687, NM(287), SITE(164208)), 0.0); (num(t255403) - num(element(o_107699, 0.0))); }); (t255404 * num(element(get(A3_107687, NM(1823), SITE(164209)), 0.0))); }); (t255407 + ({ double t255406 = ({ Value t255405 = element(get(A3_107687, NM(287), SITE(164210)), 2.0); (num(t255405) - num(element(o_107699, 2.0))); }); (t255406 * num(element(get(A3_107687, NM(1823), SITE(164211)), 2.0))); })); }); double from4_107701 = (num(get(C7_107690, NM(85), SITE(164212))) * 0.44);
{ double i_107702 = 0.0;
for (; (i_107702 < 22.0); (i_107702 = (i_107702 + 1.0))) {
{
double a2_107703 = ({ double t255409 = (num(u_107692) / T6_107695); (t255409 + (i_107702 / 22.0)); }); double w_107704 = Jmod(a2_107703, 1.0); double n3_107705 = ((std::floor(a2_107703) * 22.0) + i_107702); Value x_107706 = ({ const Value t255410[] = {Value((from4_107701 - (0.5 * num(({ const Value t255411[] = {Value((n3_107705 + 5.0))}; call(G.rand_5106, undefined, t255411, uint32_t(1)); }))))), Value((eye5_107700 + 0.8)), Value(w_107704)}; call(G.mix13_5101, undefined, t255410, uint32_t(3)); }); double near14_107707 = (num(x_107706) - eye5_107700);
if ((near14_107707 < 0.75)) {
continue;
}
double side8_107708 = (({ double t255413 = (num(({ const Value t255412[] = {Value((n3_107705 + 9.0))}; call(G.rand_5106, undefined, t255412, uint32_t(1)); })) - 0.5); (t255413 * num(get(C7_107690, NM(4), SITE(164213)))); }) * (0.85 + (0.3 * w_107704))); Value y_107709 = ({ const Value t255414[] = {Value((num(get(C7_107690, NM(140), SITE(164214))) * 0.52)), Value(({ double t255417 = (({ Value t255415 = element(get(A3_107687, NM(287), SITE(164215)), 1.0); (num(t255415) - num(element(o_107699, 1.0))); }) - 0.25); (t255417 + (0.55 * num(({ const Value t255416[] = {Value((n3_107705 + 7.0))}; call(G.rand_5106, undefined, t255416, uint32_t(1)); })))); })), Value(Jpow(w_107704, 0.8))}; call(G.mix13_5101, undefined, t255414, uint32_t(3)); }); Value p_107710 = ({ const Value t255418 = self; ({ const Value t255419[] = {A3_107687, q2_107688, add(mid6_107696, x_107706), add(get(get(self, NM(124), SITE(164216)), NM(271), SITE(164217)), Value(side8_107708)), y_107709}; invoke(t255418, NM(81), SITE(164218), t255419, uint32_t(5)); }); });
(void)({ const Value t255420 = get(A3_107687, NM(3180), SITE(164219)); ({ const Value t255421[] = {element(p_107710, 0.0), element(p_107710, 1.0), element(p_107710, 2.0), Value((0.24 + (0.46 * w_107704))), (less(({ const Value t255422[] = {Value((n3_107705 + 1.0))}; call(G.rand_5106, undefined, t255422, uint32_t(1)); }), Value(0.65), 0) ? white2_107697 : blue2_107698), Value(Jmin(1.0, ({ double t255425 = ((((0.85 * much2_107694) * Jmin(1.0, (w_107704 * 5.0))) * (1.0 - (w_107704 * 0.55))) * num(({ const Value t255423[] = {Value(((near14_107707 - 0.75) / 0.4))}; call(G.clamp21_5100, undefined, t255423, uint32_t(1)); }))); (t255425 / num(({ const Value t255424[] = {Value(((near14_107707 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp21_5100, undefined, t255424, uint32_t(2)); }))); })))}; invoke(t255420, NM(261), SITE(164220), t255421, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 155739
Value w18237(const Call& c) { (void)c;   const Value FIN_108211 = c.fn->held_()[0];  Value s2_108224 = c[0]; 
return Value(({ Value t257252 = element(s2_108224, 1.0); less(t257252, add(FIN_108211, Value(3.0)), 2); }));
}
// function 155985
Value w18256(const Call& c) { (void)c;     Value c2_108296 = c[0]; 
return Value(equal(get(get(c2_108296, NM(1274), SITE(166258)), NM(3881), SITE(166259)), Value(10.0)));
}
// clean2 156103
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value v_108341 = c[0]; 
return ({ const Value t257573 = ({ const Value t257571 = ({ const Value t257570 = ({ const Value t257568 = ({ const Value t257566 = Value(toStr(({ const Value t257565 = v_108341; !t257565.none() ? t257565 : TX(2); }))); ({ const Value t257567[] = {regex(TX(14134), "g"), TX(67)}; invoke(t257566, NM(1662), SITE(166379), t257567, uint32_t(2)); }); }); ({ const Value t257569[] = {regex(TX(244), "g"), TX(67)}; invoke(t257568, NM(1662), SITE(166380), t257569, uint32_t(2)); }); }); invoke(t257570, NM(328), SITE(166381), nullptr, uint32_t(0)); }); ({ const Value t257572[] = {Value(0.0), Value(G.LONG9_5161)}; invoke(t257571, NM(74), SITE(166382), t257572, uint32_t(2)); }); }); invoke(t257573, NM(328), SITE(166383), nullptr, uint32_t(0)); });
}
// function 156344
Value w18322(const Call& c) { (void)c;   const Value open11_108410 = c.fn->held_()[0];  Value __108431 = c[0]; Value g_108432 = c[1]; 
return ({ Value t257876 = add(TX(199), g_108432); f18318(t257876, add(TX(14234), add(g_108432, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_108410); });
}
// crossing 156671
Value w18358(const Call& c) { (void)c;     Value g_108535 = c[0]; Value finish2_108536 = c[1]; 
{ double k_108537 = 1.0;
for (; ({ double t258161 = k_108537; less(Value(t258161), lengthOf(g_108535, SITE(167020)), 0); }); (k_108537 = (k_108537 + 1.0))) {
if (less(element(g_108535, k_108537), finish2_108536, 3)) {
return Value((({ double t258164 = (k_108537 - 1.0); (t258164 + ({ double t258163 = (num(finish2_108536) - num(element(g_108535, (k_108537 - 1.0)))); (t258163 / ({ Value t258162 = element(g_108535, k_108537); (num(t258162) - num(element(g_108535, (k_108537 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// stopOf 157782
Value w18436(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108829 = c[0]; Value v_108830 = c[1]; Value t259099 = c[2]; if (t259099.undef()) t259099 = Value(1.0); Value mu_108831 = t259099; Value t259100 = c[3]; if (t259100.undef()) t259100 = get(q2_108829, NM(2011), SITE(167799)); Value kg_108832 = t259100; 
return Value(({ double t259104 = ({ double t259102 = (num(get(q2_108829, NM(392), SITE(167800))) * num(mu_108831)); (t259102 * (1.0 + ({ double t259101 = (((0.5 * num(get(q2_108829, NM(1004), SITE(167801)))) * num(v_108830)) * num(v_108830)); (t259101 / (num(kg_108832) * G.G21_5265)); }))); }); (t259104 + (((({ Value t259103 = get(q2_108829, NM(2071), SITE(167802)); (num(t259103) * num(get(q2_108829, NM(732), SITE(167803)))); }) * num(v_108830)) * num(v_108830)) / num(kg_108832))); }));
}
// crashed 159433
Value w18578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109428 = c[0]; 
Value p_109429 = get(self, NM(3034), SITE(169843)); Value n3_109430 = get(self, NM(219), SITE(169844));
if (truthy(get(n3_109430, NM(1080), SITE(169845)))) {
return undefined;
}
(void)({ const Value t260985 = get(self, NM(174), SITE(169846)); set(n3_109430, NM(1080), t260985, SITE(169847)); t260985; });
(void)({ const double t260986 = 0.0; set(self, NM(4002), Value(t260986), SITE(169848)); t260986; });
(void)({ const double t260987 = 0.0; set(p_109429, NM(1675), Value(t260987), SITE(169849)); t260987; });
(void)({ const bool t260988 = true; set(n3_109430, NM(4028), Value(t260988), SITE(169850)); t260988; });
if (less(kmh_109428, Value(22.0), 0)) {
{
(void)({ const Value t260989 = self; ({ const Value t260990[] = {Value(2.0), Value(0.3)}; invoke(t260989, NM(2349), SITE(169851), t260990, uint32_t(2)); }); });
(void)({ const Value t260991 = self; ({ const Value t260992[] = {Value(2.0), listed({TX(14409), TX(14412)}), made(SHAPE(2566), {Value(0.4), Value(true)})}; invoke(t260991, NM(3053), SITE(169852), t260992, uint32_t(3)); }); });
(void)({ const Value t260993 = self; ({ const Value t260994[] = {Value(0.8), Value(2.0), TX(1182), made(SHAPE(2570), {Value(0.4), Value(1.8)})}; invoke(t260993, NM(4015), SITE(169853), t260994, uint32_t(4)); }); });
(void)({ const Value t260995 = self; ({ const Value t260996[] = {Value(0.2)}; invoke(t260995, NM(3674), SITE(169854), t260996, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t260997 = p_109429; const Value t260999 = get(t260997, NM(4005), SITE(169855)); const double t261000 = (num(t260999) + 1.0); set(t260997, NM(4005), Value(t261000), SITE(169856)); t261000; });
(void)({ const Value t261001 = self; ({ const Value t261002[] = {Value(3.0), Value(0.12)}; invoke(t261001, NM(2349), SITE(169857), t261002, uint32_t(2)); }); });
for (Walk t261003(({ const Value t261004 = get(self, NM(1176), SITE(169858)); truthy(t261004) ? t261004 : Value(array()); })); t261003.next();) { Value v_109431 = t261003.now();
if (({ Value t261005 = get(v_109431, NM(428), SITE(169859)); less(t261005, add(get(self, NM(174), SITE(169860)), Value(0.15)), 1); })) {
(void)({ const Value t261006 = self; ({ const Value t261007[] = {v_109431, Value(0.12)}; invoke(t261006, NM(1131), SITE(169861), t261007, uint32_t(2)); }); });
}
}
(void)({ const double t261008 = 0.0; set(get(self, NM(698), SITE(169862)), NM(4032), Value(t261008), SITE(169863)); t261008; });
(void)({ const Value t261009 = self; ({ const Value t261010[] = {Value(3.0), listed({TX(1443), TX(1443), TX(14409)}), made(SHAPE(2572), {Value(1.0), Value((less(kmh_109428, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t261009, NM(3053), SITE(169864), t261010, uint32_t(3)); }); });
if (less(get(self, NM(3997), SITE(169865)), Value(0.2), 1)) {
{
(void)({ const Value t261011 = self; ({ const Value t261012[] = {Value(3.0), TX(14415), made(SHAPE(2573), {add(Value(1.3), ({ const Value t261013 = self; invoke(t261013, NM(1391), SITE(169866), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t261011, NM(1112), SITE(169867), t261012, uint32_t(3)); }); });
(void)({ const Value t261014 = self; ({ const Value t261015[] = {Value(0.8), Value(3.0), TX(14417), made(SHAPE(2567), {Value((4.2 + (2.0 * num(({ const Value t261016 = self; invoke(t261016, NM(1391), SITE(169868), nullptr, uint32_t(0)); })))))})}; invoke(t261014, NM(4015), SITE(169869), t261015, uint32_t(4)); }); });
}
}
(void)({ const double t261017 = 1.0; set(self, NM(2379), Value(t261017), SITE(169870)); t261017; });
(void)({ const bool t261018 = true; set(n3_109430, NM(1169), Value(t261018), SITE(169871)); t261018; });
(void)({ const double t261019 = 0.0; set(self, NM(4003), Value(t261019), SITE(169872)); t261019; });
(void)({ const double t261021 = (13.0 + (5.0 * num(({ const Value t261020 = self; invoke(t261020, NM(1391), SITE(169873), nullptr, uint32_t(0)); })))); set(self, NM(1576), Value(t261021), SITE(169874)); t261021; });
(void)({ const double t261022 = 0.0; set(self, NM(4001), Value(t261022), SITE(169875)); t261022; });
return undefined;
}
// G23 159852
Value f18636(double v_109627, Value c2_109612) { 
Value g_109628 = ({ const Value t261803 = c2_109612; invoke(t261803, NM(4061), SITE(170637), nullptr, uint32_t(0)); });
(void)({ const double t261804 = v_109627; set(get(g_109628, NM(881), SITE(170638)), NM(114), Value(t261804), SITE(170639)); t261804; });
return g_109628;
}
// function 160094
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value e_109723 = c[0]; 
return Value((({ double t262216 = ({ Value t262213 = ({ const Value t262210[] = {e_109723, TX(2214), TX(14437)}; call(G.at16_5353, undefined, t262210, uint32_t(3)); }); (num(t262213) * num(({ Value t262212 = ({ Value t262211 = get(e_109723, NM(549), SITE(170977)); add(t262211, get(e_109723, NM(426), SITE(170978))); }); add(t262212, get(e_109723, NM(4081), SITE(170979))); }))); }); (t262216 * num(({ const Value t262214 = e_109723; ({ const Value t262215[] = {Value(78.0), Value(172.0)}; invoke(t262214, NM(652), SITE(170980), t262215, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160138
Value w18718(const Call& c) { (void)c;     Value e_109764 = c[0]; 
return Value((({ Value t262549 = ({ const Value t262545 = e_109764; ({ const Value t262546[] = {TX(2239), TX(486), TX(14446)}; invoke(t262545, NM(81), SITE(171142), t262546, uint32_t(3)); }); }); (num(t262549) * num(({ const Value t262547 = e_109764; ({ const Value t262548[] = {Value(0.0), Value(5.0)}; invoke(t262547, NM(624), SITE(171143), t262548, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160176
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109799 = c[0]; 
return Value((({ Value t262755 = ({ const Value t262752[] = {e_109799, TX(14457), TX(2102), TX(14458), TX(14459), TX(13264)}; call(G.at16_5353, undefined, t262752, uint32_t(6)); }); (num(t262755) * num(({ Value t262754 = ({ double t262753 = (0.7 * num(get(e_109799, NM(502), SITE(171240)))); add(Value(t262753), get(e_109799, NM(426), SITE(171241))); }); add(t262754, Value((0.5 * num(get(e_109799, NM(549), SITE(171242)))))); }))); }) * 0.9));
}
// function 160384
Value w18897(const Call& c) { (void)c;     Value e_109951 = c[0]; 
return Value((({ Value t263652 = ({ Value t263650 = ({ const Value t263646 = e_109951; ({ const Value t263647[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t263646, NM(652), SITE(171646), t263647, uint32_t(3)); }); }); add(t263650, Value((0.8 * num(({ const Value t263648 = e_109951; ({ const Value t263649[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t263648, NM(652), SITE(171647), t263649, uint32_t(3)); }); }))))); }); (num(t263652) * num(({ Value t263651 = get(e_109951, NM(502), SITE(171648)); add(t263651, Value((0.5 * num(get(e_109951, NM(549), SITE(171649)))))); }))); }) * 1.1));
}
// function 160493
Value w18999(const Call& c) { (void)c;     Value e_110053 = c[0]; 
return Value(({ double t264348 = ({ double t264346 = ({ Value t264343 = ({ Value t264340 = ({ Value t264338 = get(e_110053, NM(549), SITE(172033)); add(t264338, Value((0.5 * num(get(e_110053, NM(426), SITE(172034)))))); }); add(t264340, Value((truthy(({ const Value t264339 = get(e_110053, NM(1449), SITE(172036)); truthy(t264339) ? t264339 : Value(less(get(e_110053, NM(542), SITE(172037)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110053, NM(502), SITE(172035)))) : 0.0))); }); (num(t264343) * num(({ const Value t264341 = e_110053; ({ const Value t264342[] = {TX(14446), TX(2239)}; invoke(t264341, NM(81), SITE(172038), t264342, uint32_t(2)); }); }))); }); (t264346 * num(({ const Value t264344 = e_110053; ({ const Value t264345[] = {Value(80.0), Value(265.0)}; invoke(t264344, NM(652), SITE(172039), t264345, uint32_t(2)); }); }))); }); (t264348 * (truthy(({ const Value t264347 = get(e_110053, NM(1449), SITE(172040)); truthy(t264347) ? t264347 : Value(less(get(e_110053, NM(542), SITE(172041)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 160500
Value w19012(const Call& c) { (void)c;     Value e_110066 = c[0]; 
return Value(({ double t264463 = ({ Value t264460 = ({ Value t264457 = get(e_110066, NM(549), SITE(172096)); add(t264457, Value((0.6 * num(get(e_110066, NM(426), SITE(172097)))))); }); (num(t264460) * num(({ const Value t264458 = e_110066; ({ const Value t264459[] = {TX(2102)}; invoke(t264458, NM(81), SITE(172098), t264459, uint32_t(1)); }); }))); }); (t264463 * num(add(Value(0.4), ({ const Value t264461 = e_110066; ({ const Value t264462[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t264461, NM(652), SITE(172099), t264462, uint32_t(3)); }); })))); }));
}
// stopMusic 161609
Value w19159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266475 = c[0]; if (t266475.undef()) t266475 = Value(0.3); Value s2_110586 = t266475; 
Value m3_110587 = get(self, NM(219), SITE(173939));
if (!truthy(m3_110587)) {
return undefined;
}
(void)({ const Value t266476 = null; set(self, NM(219), t266476, SITE(173940)); t266476; });
(void)({ const bool t266477 = true; set(m3_110587, NM(2373), Value(t266477), SITE(173941)); t266477; });
(void)({ Value t266479; t266479 = ({ const Value t266480 = self; const Value t266481 = get(t266480, NM(2104), SITE(173942)); if (t266481.none()) goto L266478; ({ const Value t266482[] = {made(SHAPE(2635), {get(self, NM(174), SITE(173943)), get(m3_110587, NM(152), SITE(173944))})}; call(t266481, t266480, t266482, uint32_t(1)); }); }); L266478: t266479; });
if (truthy(get(m3_110587, NM(881), SITE(173945)))) {
{ try {
Value a2_110588 = get(get(self, NM(2220), SITE(173946)), NM(4043), SITE(173947));
(void)({ const Value t266484 = get(get(m3_110587, NM(881), SITE(173948)), NM(881), SITE(173949)); ({ const Value t266485[] = {Value(0.0), a2_110588, Value((num(s2_110586) / 3.0))}; invoke(t266484, NM(4045), SITE(173950), t266485, uint32_t(3)); }); });
(void)({ const Value t266486 = get(m3_110587, NM(1071), SITE(173951)); ({ const Value t266487[] = {add(a2_110588, Value((num(s2_110586) * 1.6)))}; invoke(t266486, NM(1159), SITE(173952), t266487, uint32_t(1)); }); });
}
 catch (Thrown& t266483) { (void)t266483; 
} }
}
return undefined;
}
// function 161706
Value w19170(const Call& c) { (void)c;   const Value p_110621 = c.fn->held_()[0];  Value v2_110626 = c[0]; 
return ({ const bool t266618 = !equal(get(get(v2_110626, NM(124), SITE(174097)), NM(2342), SITE(174098)), TX(622)); !t266618 ? Value(t266618) : ({ const Value t266617 = f19169(p_110621); truthy(t266617) ? t266617 : Value(!truthy(f19169(get(v2_110626, NM(124), SITE(174099))))); }); });
}
// function 161746
Value w19174(const Call& c) { (void)c;     Value r4_110635 = c[0]; 
return (truthy(get(r4_110635, NM(1336), SITE(174154))) ? ({ const Value t266673 = r4_110635; invoke(t266673, NM(4048), SITE(174153), nullptr, uint32_t(0)); }) : null);
}
// out10 162190
Value w19216(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_110853 = c[0]; 
return ({ ({ const Value t267359 = g2_110853; ({ const Value t267360[] = {get(self, NM(2393), SITE(174812))}; invoke(t267359, NM(4053), SITE(174813), t267360, uint32_t(1)); }); }); (g2_110853); });
}
// function 163244
Value w19388(const Call& c) { (void)c;   const Value own9_111370 = c.fn->held_()[0];  Value b_111379 = c[0]; Value n3_111380 = c[1]; 
return Value((std::fabs((({ Value t268938 = element(b_111379, 1.0); (num(t268938) / num(element(element(own9_111370, n3_111380), 1.0))); }) - 1.0)) < 0.03));
}
// put7 164468
Value f19484(Value col_111979, Value f__111980, Value heads2_111970) { 
Value l_111981 = ({ const Value t270917 = heads2_111970; ({ const Value t270918[] = {col_111979}; invoke(t270917, NM(75), SITE(177839), t270918, uint32_t(1)); }); });
if (!truthy(l_111981)) {
(void)({ const Value t270919 = heads2_111970; ({ const Value t270920[] = {col_111979, (l_111981 = Value(array()))}; invoke(t270919, NM(76), SITE(177840), t270920, uint32_t(2)); }); });
}
(void)({ const Value t270921 = l_111981; ({ const Value t270922[] = {f__111980}; invoke(t270921, NM(2), SITE(177841), t270922, uint32_t(1)); }); });
return undefined;
}
// Y 164803
Value f19528(Value o_112278, Value at19_112267, Value y02_112257, Value y12_112258) { Globals& G = *now_; 
return (less(o_112278, Value((-3.7)), 0) ? ({ const Value t271441[] = {({ Value t271443 = element(at19_112267, 0.0); add(t271443, Value((({ Value t271442 = add(o_112278, Value(3.7)); (num(t271442) * (num(element(at19_112267, 0.0)) - num(y02_112257))); }) / 3.25))); }), y02_112257, y12_112258}; call(G.clamp4_264, undefined, t271441, uint32_t(3)); }) : ({ const Value t271444[] = {({ Value t271446 = element(at19_112267, 1.0); add(t271446, Value(((num(o_112278) * ({ Value t271445 = element(at19_112267, 1.0); (num(t271445) - num(element(at19_112267, 0.0))); })) / 3.7))); }), y02_112257, y12_112258}; call(G.clamp4_264, undefined, t271444, uint32_t(3)); }));
}
// say 166719
Value w19690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113028 = c[0]; Value v_113029 = c[1]; Value t273427 = c[2]; if (t273427.undef()) t273427 = Value(0.0); Value near14_113030 = t273427; 
Value w_113031 = element(get(self, NM(2253), SITE(180238)), k_113028);
if ((equal(w_113031, ({ 0.0; undefined; })) ? !equal(v_113029, Value(0.0)) : (less(Value(std::fabs((num(w_113031) - num(v_113029)))), near14_113030, 1) || (equal(v_113029, Value(0.0)) && !equal(w_113031, Value(0.0)))))) {
{
(void)({ const Value t273428 = v_113029; put(get(self, NM(2253), SITE(180239)), k_113028, t273428); t273428; });
(void)({ const Value t273429 = get(get(self, NM(3865), SITE(180240)), NM(3871), SITE(180241)); ({ const Value t273430[] = {TX(3010), made(SHAPE(1211), {k_113028, v_113029})}; invoke(t273429, NM(2539), SITE(180242), t273430, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 170937
Value w20063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114747 = c[0]; 
Value seed2_114748 = ({ const Value t279255 = ({ const Value t279254 = get(o_114747, NM(516), SITE(186335)); !t279254.none() ? t279254 : Value(1.0); }); set(self, NM(516), t279255, SITE(186336)); t279255; });
Box* n3_114749 = box(Value(0.0));
(void)({ const Value t279256 = Value(function(w20064, "", 0, {seed2_114748, Value(reinterpret_cast<uint64_t>(n3_114749), 0)}, 2)); set(self, NM(61), t279256, SITE(186337)); t279256; });
(void)({ const double t279259 = double(i32(num(({ const Value t279257[] = {({ const Value t279258 = get(o_114747, NM(677), SITE(186338)); !t279258.none() ? t279258 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t279257, uint32_t(3)); }))) | i32(0.0)); set(self, NM(677), Value(t279259), SITE(186339)); t279259; });
(void)({ const Value t279262 = ({ const Value t279261 = get(o_114747, NM(3899), SITE(186340)); !t279261.none() ? t279261 : ({ Value t279260 = G.DAMAGE2_5666; element(t279260, get(self, NM(677), SITE(186341))); }); }); set(self, NM(3899), t279262, SITE(186342)); t279262; });
Value X_114750 = ({ const Value t279264 = ({ const Value t279263[] = {get(o_114747, NM(1831), SITE(186343)), get(o_114747, NM(515), SITE(186344)), made(SHAPE(2789), {get(o_114747, NM(2020), SITE(186345))})}; construct(G.Track2_5638, t279263, uint32_t(3)); }); set(self, NM(1565), t279264, SITE(186346)); t279264; });
(void)({ const Value t279265 = get(o_114747, NM(1831), SITE(186347)); set(self, NM(1831), t279265, SITE(186348)); t279265; });
Value L5_114751 = ({ const Value t279267 = ({ const Value t279266 = get(o_114747, NM(2608), SITE(186349)); truthy(t279266) ? t279266 : null; }); set(self, NM(2608), t279267, SITE(186350)); t279267; }); bool fed_114752 = (!!truthy(L5_114751) && !truthy(get(L5_114751, NM(2428), SITE(186351))));
Value q2_114753 = f5451(get(get(o_114747, NM(1146), SITE(186352)), NM(532), SITE(186353))); Value kg_114754 = ({ const Value t279272 = ({ const Value t279271 = get(get(o_114747, NM(1146), SITE(186354)), NM(2011), SITE(186355)); truthy(t279271) ? t279271 : ({ Value t279269; t279269 = ({ const Value t279270 = q2_114753; if (t279270.none()) goto L279268; get(t279270, NM(2011), SITE(186356)); }); L279268: t279269; }); }); truthy(t279272) ? t279272 : Value(1400.0); }); double count_114755 = double(i32(num(({ const Value t279273[] = {({ const Value t279274 = get(o_114747, NM(2181), SITE(186357)); !t279274.none() ? t279274 : Value(3.0); }), Value((truthy(L5_114751) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t279273, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t279279 = ({ const Value t279278 = get(o_114747, NM(2600), SITE(186358)); truthy(t279278) ? t279278 : ({ Value t279275 = made(SHAPE(2790), {get(get(o_114747, NM(1146), SITE(186359)), NM(532), SITE(186360)), kg_114754, get(get(o_114747, NM(1146), SITE(186361)), NM(449), SITE(186362)), get(get(o_114747, NM(1146), SITE(186363)), NM(507), SITE(186364))}); Value t279276 = get(o_114747, NM(1516), SITE(186365)); Value t279277 = get(self, NM(677), SITE(186366)); f5454(t279275, X_114750, t279276, count_114755, t279277, get(self, NM(61), SITE(186367))); }); }); set(self, NM(2600), t279279, SITE(186368)); t279279; });
(void)({ const Value t279282 = (truthy(L5_114751) ? ({ const Value t279280 = get(o_114747, NM(200), SITE(186369)); ({ const Value t279281[] = {Value(function(w20065, "", 1, {X_114750}, 2))}; invoke(t279280, NM(16), SITE(186370), t279281, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t279282, SITE(186371)); t279282; });
(void)({ const Value t279285 = (fed_114752 ? ({ const Value t279283 = get(self, NM(2600), SITE(186372)); ({ const Value t279284[] = {Value(function(w20066, "", 1, {X_114750}, 2))}; invoke(t279283, NM(16), SITE(186373), t279284, uint32_t(1)); }); }) : Value(array())); set(self, NM(3933), t279285, SITE(186374)); t279285; });
(void)({ const Value t279289 = (fed_114752 ? ({ const Value t279286 = get(self, NM(3933), SITE(186375)); invoke(t279286, NM(74), SITE(186376), nullptr, uint32_t(0)); }) : ({ const Value t279287 = get(self, NM(2600), SITE(186377)); ({ const Value t279288[] = {Value(function(w20067, "", 1, {X_114750, self}, 2))}; invoke(t279287, NM(16), SITE(186378), t279288, uint32_t(1)); }); })); set(self, NM(2181), t279289, SITE(186379)); t279289; });
if (truthy(({ const Value t279290 = L5_114751; !truthy(t279290) ? t279290 : Value(!fed_114752); }))) {
(void)({ const Value t279291 = get(self, NM(2181), SITE(186380)); ({ const Value t279292[] = {Value(function(w20068, "", 2, {}, 2))}; invoke(t279291, NM(21), SITE(186381), t279292, uint32_t(1)); }); });
}
Value of4_114756 = add(({ Value t279293 = lengthOf(get(self, NM(2181), SITE(186382)), SITE(186383)); add(t279293, lengthOf(get(self, NM(200), SITE(186384)), SITE(186385))); }), Value(1.0));
Value me_114757 = ({ const Value t279308 = made(SHAPE(2791), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t279297 = ({ Value t279295; t279295 = ({ const Value t279296 = q2_114753; if (t279296.none()) goto L279294; get(t279296, NM(85), SITE(186386)); }); L279294: t279295; }); truthy(t279297) ? t279297 : Value(4.5); }), ({ const Value t279301 = ({ Value t279299; t279299 = ({ const Value t279300 = q2_114753; if (t279300.none()) goto L279298; get(t279300, NM(62), SITE(186387)); }); L279298: t279299; }); truthy(t279301) ? t279301 : Value(1.84); }), kg_114754, Value(100.0), Value(true), Value(true), G.NONE10_5675, null, TX(2625), ({ const Value t279306 = ({ const Value t279305 = get(get(o_114747, NM(1146), SITE(186388)), NM(91), SITE(186389)); truthy(t279305) ? t279305 : ({ Value t279303; t279303 = ({ const Value t279304 = q2_114753; if (t279304.none()) goto L279302; get(t279304, NM(91), SITE(186390)); }); L279302: t279303; }); }); truthy(t279306) ? t279306 : TX(2); }), get(get(o_114747, NM(1146), SITE(186391)), NM(532), SITE(186392)), ({ const Value t279307[] = {get(get(o_114747, NM(1146), SITE(186393)), NM(532), SITE(186394))}; call(G.softOf_5292, undefined, t279307, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1072), t279308, SITE(186395)); t279308; });
(void)({ const Value t279311 = (truthy(L5_114751) ? ({ Arr* t279309 = array(3); t279309->push(me_114757); spread(t279309, get(self, NM(200), SITE(186396))); spread(t279309, get(self, NM(2181), SITE(186397))); Value{t279309}; }) : ({ Arr* t279310 = array(2); t279310->push(me_114757); spread(t279310, get(self, NM(2181), SITE(186398))); Value{t279310}; })); set(self, NM(3922), t279311, SITE(186399)); t279311; });
if (truthy(L5_114751)) {
(void)({ const Value t279312 = get(L5_114751, NM(1291), SITE(186400)); set(me_114757, NM(1291), t279312, SITE(186401)); t279312; });
}
for (Walk t279313(get(self, NM(3922), SITE(186402))); t279313.next();) { Value b_114769 = t279313.now();
(void)({ const Value t279315 = ({ Value t279314 = G.DEAREST_5665; element(t279314, get(self, NM(677), SITE(186403))); }); set(b_114769, NM(3), t279315, SITE(186404)); t279315; });
}
if (truthy(q2_114753)) {
(void)({ const Value t279316 = f5452(q2_114753, X_114750, Value(0.87), Value(0.7), kg_114754, get(X_114750, NM(2020), SITE(186405)), undefined); set(me_114757, NM(142), t279316, SITE(186406)); t279316; });
} else {
(void)({ const Value t279320 = ({ const Value t279318 = ({ const Value t279317[] = {add(get(X_114750, NM(126), SITE(186407)), Value(2.0))}; construct(global(NM(205), SITE(186408)), t279317, uint32_t(1)); }); ({ const Value t279319[] = {Value(999.0)}; invoke(t279318, NM(204), SITE(186409), t279319, uint32_t(1)); }); }); set(me_114757, NM(142), t279320, SITE(186410)); t279320; });
}
double slot_114758 = double(i32(num(({ const Value t279321[] = {({ const Value t279322 = get(o_114747, NM(1755), SITE(186411)); !t279322.none() ? t279322 : Value(2.0); }), Value(0.0), Value((num(of4_114756) - 1.0))}; call(G.clamp4_264, undefined, t279321, uint32_t(3)); }))) | i32(0.0)); double longest2_114759 = num(({ const Value t279323 = global(NM(14), SITE(186412)); ({ Arr* t279324 = array(1); spread(t279324, ({ const Value t279325 = get(self, NM(3922), SITE(186413)); ({ const Value t279326[] = {Value(function(w20069, "", 1, {}, 2))}; invoke(t279325, NM(16), SITE(186414), t279326, uint32_t(1)); }); })); const Value t279324r = invoke(t279323, NM(130), SITE(186415), t279324->a, uint32_t(t279324->n)); keep(t279324); t279324r; }); }));
double p_114760 = 0.0;
Value taken2_114761 = (truthy(L5_114751) ? ({ const Value t279327 = get(o_114747, NM(200), SITE(186416)); ({ const Value t279328[] = {Value(function(w20070, "", 1, {}, 2))}; invoke(t279327, NM(16), SITE(186417), t279328, uint32_t(1)); }); }) : null);
for (Walk t279329(get(self, NM(2181), SITE(186418))); t279329.next();) { Value b_114772 = t279329.now();
{
while (truthy(({ const bool t279334 = (p_114760 == slot_114758); t279334 ? Value(t279334) : ({ Value t279331; t279331 = ({ const Value t279332 = taken2_114761; if (t279332.none()) goto L279330; ({ const Value t279333[] = {Value(p_114760)}; invoke(t279332, NM(443), SITE(186419), t279333, uint32_t(1)); }); }); L279330: t279331; }); }))) {
(p_114760 = (p_114760 + 1.0));
}
(void)({ const Value t279335 = self; ({ const Value t279336[] = {b_114772, Value(({ const double t279337 = p_114760; p_114760 = (t279337 + 1.0); t279337; })), Value(longest2_114759)}; invoke(t279335, NM(886), SITE(186420), t279336, uint32_t(3)); }); });
}
}
(void)({ const Value t279338 = get(self, NM(200), SITE(186421)); ({ const Value t279339[] = {Value(function(w20071, "", 2, {taken2_114761, Value(longest2_114759), self}, 2))}; invoke(t279338, NM(21), SITE(186422), t279339, uint32_t(1)); }); });
(void)({ const Value t279340 = self; ({ const Value t279341[] = {me_114757, Value(slot_114758), Value(longest2_114759)}; invoke(t279340, NM(886), SITE(186423), t279341, uint32_t(3)); }); });
(void)({ const Value t279342 = made(SHAPE(2545), {get(me_114757, NM(103), SITE(186424)), get(me_114757, NM(8), SITE(186425))}); set(self, NM(1145), t279342, SITE(186426)); t279342; });
(void)({ const Value t279343 = get(me_114757, NM(8), SITE(186427)); set(self, NM(1173), t279343, SITE(186428)); t279343; });
(void)({ const Value t279345 = ({ const Value t279344[] = {X_114750, get(self, NM(677), SITE(186429)), seed2_114748, made(SHAPE(2792), {get(o_114747, NM(87), SITE(186430)), get(o_114747, NM(65), SITE(186431)), get(o_114747, NM(1126), SITE(186432))})}; construct((fed_114752 ? G.FedOthers_5663 : G.Others2_5650), t279344, uint32_t(4)); }); set(self, NM(1195), t279345, SITE(186433)); t279345; });
(void)({ const Value t279348 = ({ const Value t279346[] = {Value((std::ceil(({ Value t279347 = get(X_114750, NM(85), SITE(186434)); (num(t279347) / G.MARK3_5668); })) + 1.0))}; construct(global(NM(213), SITE(186435)), t279346, uint32_t(1)); }); set(self, NM(1588), t279348, SITE(186436)); t279348; });
(void)({ const double t279349 = 0.0; set(self, NM(997), Value(t279349), SITE(186437)); t279349; });
(void)({ const double t279356 = ({ Value t279355 = ({ const Value t279353 = ({ Value t279351; t279351 = ({ const Value t279352 = q2_114753; if (t279352.none()) goto L279350; get(t279352, NM(13), SITE(186438)); }); L279350: t279351; }); truthy(t279353) ? t279353 : Value(60.0); }); (num(t279355) * Jcbrt(num(({ const Value t279354 = get(get(o_114747, NM(1146), SITE(186439)), NM(449), SITE(186440)); truthy(t279354) ? t279354 : Value(1.0); })))); }); set(self, NM(2086), Value(t279356), SITE(186441)); t279356; });
(void)({ const double t279357 = 1.0; set(self, NM(2361), Value(t279357), SITE(186442)); t279357; });
(void)({ const double t279358 = 0.0; set(self, NM(777), Value(t279358), SITE(186443)); t279358; });
(void)({ const double t279359 = G.START4_5672; set(self, NM(710), Value(t279359), SITE(186444)); t279359; });
(void)({ const Value t279360 = Value(array()); set(self, NM(292), t279360, SITE(186445)); t279360; });
(void)({ const double t279361 = 0.0; set(self, NM(126), Value(t279361), SITE(186446)); t279361; });
(void)({ const bool t279362 = false; set(self, NM(1136), Value(t279362), SITE(186447)); t279362; });
(void)({ const double t279363 = 0.0; set(self, NM(757), Value(t279363), SITE(186448)); t279363; });
(void)({ const double t279364 = 0.0; set(self, NM(2227), Value(t279364), SITE(186449)); t279364; });
(void)({ const double t279366 = (0.5 + (2.1 * num(({ const Value t279365 = self; invoke(t279365, NM(61), SITE(186450), nullptr, uint32_t(0)); })))); set(self, NM(737), Value(t279366), SITE(186451)); t279366; });
(void)({ const Value t279367 = made(SHAPE(2793), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5675}); set(self, NM(1080), t279367, SITE(186452)); t279367; });
(void)({ const Value t279368 = null; set(self, NM(440), t279368, SITE(186453)); t279368; });
(void)({ const double t279369 = 0.0; set(self, NM(4318), Value(t279369), SITE(186454)); t279369; });
(void)({ const Value t279371 = ({ const Value t279370 = get(self, NM(3922), SITE(186455)); invoke(t279370, NM(74), SITE(186456), nullptr, uint32_t(0)); }); set(self, NM(3749), t279371, SITE(186457)); t279371; });
(void)({ const bool t279372 = false; set(self, NM(446), Value(t279372), SITE(186458)); t279372; });
(void)({ const double t279373 = 0.0; set(self, NM(3202), Value(t279373), SITE(186459)); t279373; });
(void)({ const Value t279387 = (fed_114752 ? ({ const Value t279374 = get(self, NM(2600), SITE(186460)); ({ const Value t279375[] = {Value(function(w20072, "", 1, {}, 2))}; invoke(t279374, NM(16), SITE(186461), t279375, uint32_t(1)); }); }) : ({ Value t279384 = ({ const Value t279376 = get(self, NM(2600), SITE(186462)); ({ const Value t279377[] = {Value(function(w20073, "", 1, {}, 2))}; invoke(t279376, NM(16), SITE(186463), t279377, uint32_t(1)); }); }); Value t279385 = ({ const Value t279381 = ({ const Value t279380 = get(get(o_114747, NM(1146), SITE(186464)), NM(1232), SITE(186465)); truthy(t279380) ? t279380 : ({ const Value t279378[] = {({ const Value t279379[] = {get(get(o_114747, NM(1146), SITE(186466)), NM(532), SITE(186467))}; call(G.bodyOf_127, undefined, t279379, uint32_t(1)); })}; call(G.worn_383, undefined, t279378, uint32_t(1)); }); }); truthy(t279381) ? t279381 : element(G.PLAIN2_376, 13.0); }); Value t279386 = get(self, NM(61), SITE(186468)); f5541(t279384, t279385, t279386, (truthy(L5_114751) ? ({ const Value t279382 = get(o_114747, NM(200), SITE(186469)); ({ const Value t279383[] = {Value(function(w20074, "", 1, {}, 2))}; invoke(t279382, NM(16), SITE(186470), t279383, uint32_t(1)); }); }) : null)); })); set(self, NM(995), t279387, SITE(186471)); t279387; });
(void)({ const Value t279388 = made(SHAPE(2794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t279388, SITE(186472)); t279388; });
Value wears2_114762 = Value(function(w20075, "wears2", 1, {self}, 2)); Value row9_114763 = Value(function(w20076, "row9", 1, {wears2_114762, self}, 2));
(void)({ const Value t279391 = made(SHAPE(2795), {TX(2397), Value(false), Value(0.0), Value(0.0), Value((slot_114758 + 1.0)), of4_114756, get(X_114750, NM(85), SITE(186473)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2796), {Value(1.0), Value(0.0), Value(false)}), G.NONE10_5675, ({ const Value t279389 = get(self, NM(3922), SITE(186474)); ({ const Value t279390[] = {row9_114763}; invoke(t279389, NM(16), SITE(186475), t279390, uint32_t(1)); }); }), get(get(self, NM(1195), SITE(186476)), NM(117), SITE(186477)), null}); set(self, NM(219), t279391, SITE(186478)); t279391; });
(void)({ const Value t279392 = made(SHAPE(2797), {G.NONE10_5675, Value(0.0), Value(0.0)}); set(self, NM(60), t279392, SITE(186479)); t279392; });
(void)({ const Value t279393 = made(SHAPE(2797), {G.NONE10_5675, Value(0.0), Value(0.0)}); set(self, NM(129), t279393, SITE(186480)); t279393; });
(void)({ const Value t279394 = Value(function(w20077, "", 5, {self}, 2)); set(self, NM(4320), t279394, SITE(186481)); t279394; });
(void)({ const Value t279395 = self; invoke(t279395, NM(1702), SITE(186482), nullptr, uint32_t(0)); });
return self;
}
// function 170963
Value w20070(const Call& c) { (void)c;     Value q3_114771 = c[0]; 
return get(q3_114771, NM(1755), SITE(186487));
}
// then 172167
Value w20180(const Call& c) { (void)c;     Value x_114995 = c[0]; Value k_114996 = c[1]; 
return ({ Arr* t279932 = array(4); spread(t279932, (equal(k_114996, TX(15165)) ? listed({listed({TX(3052), TX(15171), TX(15172)}), listed({TX(2), TX(15173)}), listed({TX(3052), TX(15174), TX(15160)})}) : listed({listed({TX(2), TX(15175)}), listed({TX(3052), TX(15176), TX(15160)}), listed({TX(3052), TX(15177), TX(15160)})}))); t279932->push(listed({TX(248), TX(609)})); t279932->push(listed({TX(2), TX(15178)})); t279932->push(listed({TX(15179), TX(15180), TX(15181)})); Value{t279932}; });
}
// ask 172286
Value w20214(const Call& c) { (void)c;      
return listed({TX(15342), listed({listed({TX(2652), TX(15343), TX(15344)}), listed({TX(2650), TX(15345), TX(15346)}), listed({TX(3493), TX(15347), TX(15348)}), listed({TX(3240), TX(15349), TX(15350)})})});
}
// only 172294
Value w20218(const Call& c) { Globals& G = *now_; (void)c;     Value x_115033 = c[0]; 
return ({ const Value t279957 = ({ const Value t279956[] = {x_115033}; call(G.know_5698, undefined, t279956, uint32_t(1)); }); !truthy(t279957) ? t279957 : Value(equal(get(get(x_115033, NM(473), SITE(187248)), NM(4328), SITE(187249)), TX(2652))); });
}
// then 172549
Value w20294(const Call& c) { (void)c;     Value x_115100 = c[0]; Value k_115101 = c[1]; 
return ({ Arr* t280010 = array(3); spread(t280010, (equal(get(get(x_115100, NM(473), SITE(187319)), NM(603), SITE(187320)), TX(2681)) ? listed({listed({TX(14952), TX(15633), TX(15255)})}) : (equal(k_115101, TX(14302)) ? listed({listed({TX(14952), TX(15634), TX(15255)})}) : listed({listed({TX(14952), TX(15635), TX(15255)})})))); t280010->push(listed({TX(248), TX(15636)})); t280010->push(listed({TX(2), TX(15637)})); Value{t280010}; });
}
// tease 172668
Value w20323(const Call& c) { (void)c;      
return TX(15743);
}
// none 172690
Value w20329(const Call& c) { (void)c;      
return TX(15788);
}
// row7 173354
Value w20423(const Call& c) { (void)c;     Value good2_115250 = c[0]; Value tired2_115251 = c[1]; Value eng_115252 = c[2]; Value box11_115253 = c[3]; Value clu_115254 = c[4]; Value tur_115255 = c[5]; Value tyre4_115256 = c[6]; Value tier2_115257 = c[7]; Value year_115258 = c[8]; Value kind3_115259 = c[9]; Value own9_115260 = c[10]; Value wear5_115261 = c[11]; Value fd_115262 = c[12]; Value gain2_115263 = c[13]; 
return made(SHAPE(2813), {good2_115250, tired2_115251, eng_115252, box11_115253, clu_115254, tur_115255, tyre4_115256, tier2_115257, year_115258, kind3_115259, own9_115260, wear5_115261, fd_115262, gain2_115263});
}
// carName 173433
Value w20424(const Call& c) { Globals& G = *now_; (void)c;     Value i_115264 = c[0]; 
return ({ const Value t280150 = ({ Value t280148; t280148 = ({ const Value t280149 = element(G.T5_5754, i_115264); if (t280149.none()) goto L280147; get(t280149, NM(91), SITE(187561)); }); L280147: t280148; }); truthy(t280150) ? t280150 : add(TX(15914), i_115264); });
}
// function 173716
Value w20497(const Call& c) { (void)c;   const Value dist_115399 = c.fn->held_()[0];  Value l2_115405 = c[0]; 
return Value(equal(get(l2_115405, NM(473), SITE(187728)), dist_115399));
}
// function 174094
Value w20566(const Call& c) { (void)c;     Value q2_115510 = c[0]; 
return Value(equal(get(q2_115510, NM(152), SITE(187874)), TX(769)));
}
// ok 174269
Value w20606(const Call& c) { (void)c;     Value s2_115563 = c[0]; 
return ({ const Value t280702 = get(s2_115563, NM(1516), SITE(187948)); ({ const Value t280703[] = {Value(function(w20607, "", 1, {s2_115563}, 2))}; invoke(t280702, NM(73), SITE(187949), t280703, uint32_t(1)); }); });
}
// title 174277
Value w20625(const Call& c) { (void)c;     Value r4_115572 = c[0]; 
return glue({get(r4_115572, NM(126), SITE(187964)), TX(15982)});
}
// finance 174521
Value w20698(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115674 = c[0]; Value id_115675 = c[1]; 
(void)({ const Value t281008[] = {s2_115674}; call(G.free2_5926, undefined, t281008, uint32_t(1)); });
Value l_115676 = ({ const Value t281009 = get(s2_115674, NM(1318), SITE(188186)); ({ const Value t281010[] = {Value(function(w20699, "", 1, {id_115675}, 2))}; invoke(t281009, NM(208), SITE(188187), t281010, uint32_t(1)); }); });
(void)({ const Value t281011[] = {l_115676, TX(16005)}; call(G.need2_5925, undefined, t281011, uint32_t(2)); });
(void)({ const Value t281012[] = {Value((((less(get(l_115676, NM(751), SITE(188188)), Value(12000.0), 3) && less(get(s2_115674, NM(91), SITE(188189)), Value(40.0), 3)) && !truthy(get(s2_115674, NM(2190), SITE(188190)))) && !({ Value t281014 = get(get(s2_115674, NM(2158), SITE(188191)), NM(4354), SITE(188192)); less(t281014, ({ const Value t281013[] = {s2_115674}; call(G.stamp2_5852, undefined, t281013, uint32_t(1)); }), 1); }))), TX(16038)}; call(G.need2_5925, undefined, t281012, uint32_t(2)); });
(void)({ const Value t281015[] = {Value(less(lengthOf(get(s2_115674, NM(1516), SITE(188193)), SITE(188194)), Value(4.0), 0)), TX(16013)}; call(G.need2_5925, undefined, t281015, uint32_t(2)); });
Value down5_115677 = ({ const Value t281016[] = {Value((num(get(l_115676, NM(751), SITE(188195))) * 0.35))}; call(G.round52_5739, undefined, t281016, uint32_t(1)); }); double rest5_115678 = (num(get(l_115676, NM(751), SITE(188196))) - num(down5_115677));
(void)({ const Value t281017[] = {s2_115674, down5_115677}; call(G.cash_5928, undefined, t281017, uint32_t(2)); });
(void)({ const Value t281018 = made(SHAPE(2834), {Value(Jround((rest5_115678 * 1.12))), Value(rest5_115678), Value(Jround((rest5_115678 * 0.006))), get(get(l_115676, NM(1146), SITE(188197)), NM(80), SITE(188198))}); set(s2_115674, NM(2190), t281018, SITE(188199)); t281018; });
(void)f5774(s2_115674, Value(rest5_115678), TX(3354));
(void)({ const Value t281019 = G.A2_5929; ({ const Value t281020[] = {s2_115674, id_115675}; invoke(t281019, NM(2341), SITE(188200), t281020, uint32_t(2)); }); });
(void)({ const Value t281021[] = {s2_115674, glue({({ const Value t281022[] = {Value(rest5_115678)}; call(G.money_5738, undefined, t281022, uint32_t(1)); }), TX(16039), ({ const Value t281023[] = {get(get(s2_115674, NM(2190), SITE(188201)), NM(2136), SITE(188202))}; call(G.money_5738, undefined, t281023, uint32_t(1)); }), TX(16040)})}; call(G.note_5815, undefined, t281021, uint32_t(2)); });
return undefined;
}
// sell 174534
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115680 = c[0]; Value id_115681 = c[1]; 
(void)({ const Value t281025[] = {s2_115680}; call(G.free2_5926, undefined, t281025, uint32_t(1)); });
Value c2_115682 = ({ const Value t281026[] = {s2_115680, id_115681}; call(G.own8_5853, undefined, t281026, uint32_t(2)); });
(void)({ const Value t281027[] = {Value(!truthy(({ Value t281029; t281029 = ({ const Value t281030 = c2_115682; if (t281030.none()) goto L281028; get(t281030, NM(2161), SITE(188204)); }); L281028: t281029; }))), TX(16041)}; call(G.need2_5925, undefined, t281027, uint32_t(2)); });
(void)({ const Value t281031[] = {({ const Value t281035 = ({ const Value t281032 = c2_115682; !truthy(t281032) ? t281032 : Value(!truthy(get(c2_115682, NM(2148), SITE(188205)))); }); !truthy(t281035) ? t281035 : Value(({ Value t281034 = get(c2_115682, NM(143), SITE(188206)); less(t281034, ({ const Value t281033[] = {s2_115680}; call(G.stamp2_5852, undefined, t281033, uint32_t(1)); }), 2); })); }), TX(16042)}; call(G.need2_5925, undefined, t281031, uint32_t(2)); });
(void)({ const Value t281036[] = {Value(!truthy(get(c2_115682, NM(2337), SITE(188207)))), ({ const Value t281037[] = {c2_115682}; call(G.NOTYOURS_5974, undefined, t281037, uint32_t(1)); })}; call(G.need2_5925, undefined, t281036, uint32_t(2)); });
Value v_115683 = ({ const Value t281038[] = {c2_115682, ({ const Value t281039[] = {c2_115682}; call(G.dealer_5876, undefined, t281039, uint32_t(1)); })}; call(G.ofWorth_5878, undefined, t281038, uint32_t(2)); });
(void)f5774(s2_115680, v_115683, TX(3573));
(void)({ const Value t281042 = ({ const Value t281040 = get(s2_115680, NM(1516), SITE(188208)); ({ const Value t281041[] = {Value(function(w20701, "", 1, {c2_115682}, 2))}; invoke(t281040, NM(70), SITE(188209), t281041, uint32_t(1)); }); }); set(s2_115680, NM(1516), t281042, SITE(188210)); t281042; });
(void)({ const Value t281045 = ({ const Value t281043 = get(s2_115680, NM(2166), SITE(188211)); ({ const Value t281044[] = {Value(function(w20702, "", 1, {c2_115682}, 2))}; invoke(t281043, NM(70), SITE(188212), t281044, uint32_t(1)); }); }); set(s2_115680, NM(2166), t281045, SITE(188213)); t281045; });
(void)({ const Value t281046[] = {s2_115680, ({ const Value t281047[] = {s2_115680, TX(4893), listed({glue({TX(3213), ({ const Value t281048[] = {get(c2_115682, NM(532), SITE(188214))}; call(G.the_5759, undefined, t281048, uint32_t(1)); }), TX(16043), ({ const Value t281049[] = {v_115683}; call(G.money_5738, undefined, t281049, uint32_t(1)); }), TX(16044)}), glue({({ const Value t281050[] = {get(c2_115682, NM(532), SITE(188215))}; call(G.The_5760, undefined, t281050, uint32_t(1)); }), TX(16045), ({ const Value t281051[] = {v_115683}; call(G.money_5738, undefined, t281051, uint32_t(1)); }), TX(16046)})})}; call(G.say3_5747, undefined, t281047, uint32_t(3)); })}; call(G.note_5815, undefined, t281046, uint32_t(2)); });
return undefined;
}
// work 174557
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115689 = c[0]; Value id_115690 = c[1]; Value what_115691 = c[2]; Value who3_115692 = c[3]; 
(void)({ const Value t281070[] = {s2_115689}; call(G.free2_5926, undefined, t281070, uint32_t(1)); });
Value c2_115693 = ({ const Value t281071[] = {s2_115689, id_115690}; call(G.own8_5853, undefined, t281071, uint32_t(2)); });
(void)({ const Value t281072[] = {c2_115693, TX(16048)}; call(G.need2_5925, undefined, t281072, uint32_t(2)); });
Value q2_115694 = f5859(s2_115689, c2_115693, what_115691, who3_115692);
(void)({ const Value t281073[] = {Value(!truthy(get(q2_115694, NM(442), SITE(188224)))), get(q2_115694, NM(442), SITE(188225))}; call(G.need2_5925, undefined, t281073, uint32_t(2)); });
(void)({ double t281074 = (-num(get(q2_115694, NM(758), SITE(188226)))); f5774(s2_115689, Value(t281074), (equal(who3_115692, TX(3155)) ? TX(3194) : TX(3206))); });
if (equal(who3_115692, TX(3155))) {
{
(void)({ const Value t281075 = made(SHAPE(836), {what_115691, get(q2_115694, NM(2188), SITE(188227)), get(q2_115694, NM(1134), SITE(188228))}); set(c2_115693, NM(2148), t281075, SITE(188229)); t281075; });
(void)({ const Value t281076 = G.A2_5929; ({ const Value t281077[] = {s2_115689, id_115690}; invoke(t281076, NM(2206), SITE(188230), t281077, uint32_t(2)); }); });
return undefined;
}
}
Value was_115695 = made(SHAPE(2835), {get(c2_115693, NM(2001), SITE(188231)), get(c2_115693, NM(2008), SITE(188232)), get(c2_115693, NM(2152), SITE(188233)), get(c2_115693, NM(2154), SITE(188234))}); Value t_115696 = f5861(s2_115689, c2_115693, what_115691, get(q2_115694, NM(1134), SITE(188235)), who3_115692);
if (truthy(get(q2_115694, NM(2192), SITE(188236)))) {
{
(void)({ const Value t281078 = was_115695; set(c2_115693, NM(2334), t281078, SITE(188237)); t281078; });
(void)({ const Value t281081 = ({ Value t281080 = ({ const Value t281079[] = {s2_115689}; call(G.stamp2_5852, undefined, t281079, uint32_t(1)); }); add(t281080, get(q2_115694, NM(2192), SITE(188238))); }); set(c2_115693, NM(143), t281081, SITE(188239)); t281081; });
(void)({ const Value t281082 = listed({who3_115692, get(c2_115693, NM(143), SITE(188240))}); set(c2_115693, NM(81), t281082, SITE(188241)); t281082; });
(void)({ const Value t281084 = glue({get(element(G.HANDS_5783, who3_115692), NM(91), SITE(188242)), TX(16049), ({ const Value t281083[] = {get(c2_115693, NM(532), SITE(188243))}; call(G.the_5759, undefined, t281083, uint32_t(1)); }), TX(16050), t_115696}); set(c2_115693, NM(2113), t281084, SITE(188244)); t281084; });
(void)({ const Value t281085[] = {s2_115689, glue({({ const Value t281086[] = {get(c2_115693, NM(532), SITE(188245))}; call(G.The_5760, undefined, t281086, uint32_t(1)); }), TX(16051), get(element(G.HANDS_5783, who3_115692), NM(91), SITE(188246)), TX(3039), get(({ const Value t281087[] = {what_115691, get(c2_115693, NM(532), SITE(188247))}; call(G.jobOf_5782, undefined, t281087, uint32_t(2)); }), NM(91), SITE(188248)), TX(2835), ({ const Value t281088[] = {get(q2_115694, NM(758), SITE(188249))}; call(G.money_5738, undefined, t281088, uint32_t(1)); }), TX(2884)})}; call(G.note_5815, undefined, t281085, uint32_t(2)); });
}
} else {
(void)({ const Value t281089[] = {s2_115689, glue({get(element(G.HANDS_5783, who3_115692), NM(91), SITE(188250)), TX(16052), ({ const Value t281090[] = {get(q2_115694, NM(758), SITE(188251))}; call(G.money_5738, undefined, t281090, uint32_t(1)); }), TX(3039), t_115696})}; call(G.note_5815, undefined, t281089, uint32_t(2)); });
}
return undefined;
}
// weekText 175224
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115917 = c[0]; 
return ({ const Value t282019 = ({ const Value t282018[] = {s2_115917}; call(G.weekSum_5937, undefined, t282018, uint32_t(1)); }); ({ const Value t282020[] = {Value(function(w20782, "", 1, {s2_115917}, 2))}; invoke(t282019, NM(16), SITE(188957), t282020, uint32_t(1)); }); });
}
// shortly 176281
Value w20834(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116025 = c[0]; Value s2_116026 = c[1]; 
return (equal(get(q2_116025, NM(83), SITE(189167)), TX(984)) ? glue({TX(16255), ({ const Value t282234[] = {({ const Value t282235[] = {s2_116026, element(get(q2_116025, NM(2248), SITE(189149)), 0.0)}; call(G.pays_5985, undefined, t282235, uint32_t(2)); })}; call(G.money_5738, undefined, t282234, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_116025, NM(83), SITE(189166)), TX(3492)) ? glue({TX(16257), ({ const Value t282236[] = {({ const Value t282237[] = {s2_116026, element(get(q2_116025, NM(2248), SITE(189150)), 0.0)}; call(G.pays_5985, undefined, t282237, uint32_t(2)); })}; call(G.money_5738, undefined, t282236, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_116025, NM(221), SITE(189165)), TX(3553)) ? glue({TX(16258), ({ const Value t282238[] = {({ const Value t282239[] = {s2_116026, element(get(q2_116025, NM(2248), SITE(189151)), 0.0)}; call(G.pays_5985, undefined, t282239, uint32_t(2)); })}; call(G.money_5738, undefined, t282238, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_116025, NM(83), SITE(189164)), TX(3357)) ? glue({TX(16259), ({ const Value t282240[] = {({ const Value t282241[] = {s2_116026, element(get(q2_116025, NM(2248), SITE(189152)), 0.0)}; call(G.pays_5985, undefined, t282241, uint32_t(2)); })}; call(G.money_5738, undefined, t282240, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_116025, NM(83), SITE(189163)), TX(3581)) ? glue({Value(Jpow(2.0, num(get(q2_116025, NM(1177), SITE(189153))))), TX(16260), ({ const Value t282242[] = {({ const Value t282243[] = {s2_116026, element(get(q2_116025, NM(2248), SITE(189154)), 0.0)}; call(G.pays_5985, undefined, t282243, uint32_t(2)); })}; call(G.money_5738, undefined, t282242, uint32_t(1)); }), TX(16256)}) : (truthy(get(q2_116025, NM(127), SITE(189162))) ? (truthy(get(get(q2_116025, NM(127), SITE(189157)), NM(1037), SITE(189158))) ? TX(16261) : glue({({ const Value t282244[] = {get(get(q2_116025, NM(127), SITE(189155)), NM(2319), SITE(189156))}; call(G.money_5738, undefined, t282244, uint32_t(1)); }), TX(16262)})) : (equal(get(q2_116025, NM(83), SITE(189161)), TX(3554)) ? (equal(get(q2_116025, NM(221), SITE(189159)), TX(3603)) ? TX(16263) : TX(16264)) : get(q2_116025, NM(39), SITE(189160)))))))));
}
// function 176623
Value w21014(const Call& c) { (void)c;      
return Value(0.0);
}
// open 176643
Value w21023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_116379 = c[0]; 
const Value t283728 = get(self, NM(3871), SITE(190689)); needObject(t283728); Value S44_116380 = get(t283728, NM(857), SITE(190690)); Value keepWear2_116381 = get(t283728, NM(4361), SITE(190691)); Value host5_116382 = get(t283728, NM(2428), SITE(190692));
(void)call(keepWear2_116381, undefined, nullptr, uint32_t(0));
(void)({ const Value t283729 = self; invoke(t283729, NM(2349), SITE(190693), nullptr, uint32_t(0)); });
(void)({ const Value t283730 = made(SHAPE(2911), {get(S44_116380, NM(532), SITE(190694)), get(S44_116380, NM(1230), SITE(190695)), get(S44_116380, NM(1458), SITE(190696)), get(S44_116380, NM(2548), SITE(190697)), get(S44_116380, NM(677), SITE(190698)), get(S44_116380, NM(1895), SITE(190699))}); set(self, NM(1316), t283730, SITE(190700)); t283730; });
(void)({ const Value t283732 = ({ Obj* t283731 = object(6); t283731->put(NM(2062), Value(0.0)); t283731->put(NM(2263), Value(0.0)); t283731->put(NM(2321), Value(0.0)); t283731->put(NM(203), Value(0.0)); t283731->put(NM(126), Value(0.0)); copyInto(t283731, o_116379); Value{t283731}; }); set(S44_116380, NM(654), t283732, SITE(190701)); t283732; });
(void)({ const Value t283733 = get(get(o_116379, NM(1146), SITE(190702)), NM(532), SITE(190703)); set(S44_116380, NM(532), t283733, SITE(190704)); t283733; });
(void)({ const Value t283734 = ({ 0.0; undefined; }); set(S44_116380, NM(2542), t283734, SITE(190705)); t283734; });
(void)({ const Value t283735 = host5_116382; ({ const Value t283736[] = {TX(2824), made(SHAPE(107), {Value(false)})}; invoke(t283735, NM(2539), SITE(190706), t283736, uint32_t(2)); }); });
return undefined;
}
// asks 176773
Value w21043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t283951 = get(self, NM(3871), SITE(190991)); needObject(t283951); Value S44_116443 = get(t283951, NM(857), SITE(190992)); Value r4_116444 = get(S44_116443, NM(654), SITE(190993));
if (truthy(({ Value t283953; t283953 = ({ const Value t283954 = r4_116444; if (t283954.none()) goto L283952; get(t283954, NM(762), SITE(190994)); }); L283952: t283953; }))) {
return ((!truthy(get(r4_116444, NM(2251), SITE(190995))) && equal(({ Value t283956; t283956 = get(({ const Value t283958 = get(({ const Value t283957 = get(self, NM(3871), SITE(190996)); invoke(t283957, NM(3865), SITE(190997), nullptr, uint32_t(0)); }), NM(2540), SITE(190998)); if (t283958.none()) goto L283955; get(t283958, NM(219), SITE(190999)); }), NM(1913), SITE(191000)); L283955: t283956; }), TX(2897))) ? TX(16720) : TX(2));
}
if (truthy(({ const Value t283967 = ({ const Value t283966 = ({ const bool t283962 = !truthy(({ Value t283960; t283960 = ({ const Value t283961 = r4_116444; if (t283961.none()) goto L283959; get(t283961, NM(670), SITE(191001)); }); L283959: t283960; })); t283962 ? Value(t283962) : get(r4_116444, NM(2194), SITE(191002)); }); truthy(t283966) ? t283966 : Value(!truthy(({ Value t283964; t283964 = ({ const Value t283965 = get(r4_116444, NM(147), SITE(191003)); if (t283965.none()) goto L283963; get(t283965, NM(1628), SITE(191004)); }); L283963: t283964; }))); }); truthy(t283967) ? t283967 : get(r4_116444, NM(2325), SITE(191005)); }))) {
return TX(2);
}
Value km_116445 = ({ const Value t283968 = self; ({ const Value t283969[] = {r4_116444}; invoke(t283968, NM(57), SITE(191006), t283969, uint32_t(1)); }); }); double left_116446 = (num(get(get(r4_116444, NM(147), SITE(191007)), NM(1628), SITE(191008))) - num(km_116445));
if ((less(km_116445, Value(0.3), 2) || (left_116446 <= 0.0))) {
return TX(2);
}
Value l_116447 = (truthy(get(get(r4_116444, NM(147), SITE(191011)), NM(104), SITE(191012))) ? listed({TX(16721)}) : listed({glue({TX(16722), get(get(r4_116444, NM(147), SITE(191009)), NM(1085), SITE(191010)), TX(16723)})}));
if (less(km_116445, Value(2.0), 3)) {
(void)({ const Value t283970 = l_116447; ({ const Value t283971[] = {TX(16724)}; invoke(t283970, NM(2), SITE(191013), t283971, uint32_t(1)); }); });
}
return glue({TX(2945), ({ const Value t283972 = G.U_21; ({ const Value t283973[] = {TX(3063), Value(left_116446), Value(1.0)}; invoke(t283972, NM(103), SITE(191014), t283973, uint32_t(3)); }); }), TX(16725), ({ const Value t283974 = l_116447; ({ const Value t283975[] = {TX(67)}; invoke(t283974, NM(17), SITE(191015), t283975, uint32_t(1)); }); }), TX(16726)});
}
// stands 178273
Value w21238(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_6124;
}
// function 178582
Value w21275(const Call& c) { (void)c;     Value p2_116973 = c[0]; 
(void)({ const Value t285359 = p2_116973; ({ const Value t285360[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16848)}; invoke(t285359, NM(61), SITE(192434), t285360, uint32_t(5)); }); });
(void)({ const Value t285361 = p2_116973; ({ const Value t285362[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4145), Value(0.006)}; invoke(t285361, NM(117), SITE(192435), t285362, uint32_t(3)); }); });
(void)({ const Value t285363 = p2_116973; ({ const Value t285364[] = {TX(16849), Value(0.0), Value(0.015), Value(0.05), TX(4605)}; invoke(t285363, NM(174), SITE(192436), t285364, uint32_t(5)); }); });
(void)({ const Value t285365 = p2_116973; ({ const Value t285366[] = {TX(13364), Value(0.0), Value((-0.045)), Value(0.05), TX(4605)}; invoke(t285365, NM(174), SITE(192437), t285366, uint32_t(5)); }); });
return undefined;
}
// function 179266
Value w21359(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117230 = c.fn->held_()[0]; const Value x_117228 = c.fn->held_()[1]; const Value a2_117229 = c.fn->held_()[2];  Value p_117231 = c[0]; 
double y_117232 = (1.42 + (0.24 * std::sin((num(t_117230) * 7.0))));
(void)({ const Value t285934[] = {p_117231, listed({x_117228, Value((G.BEAM2_6095 - 0.24))}), listed({a2_117229, Value(y_117232)})}; call(G.chain2_2454, undefined, t285934, uint32_t(3)); });
(void)({ const Value t285935[] = {p_117231, listed({a2_117229, Value(y_117232)}), listed({add(a2_117229, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_117230) * 7.0)))))})}; call(G.chain2_2454, undefined, t285935, uint32_t(3)); });
return undefined;
}
// at 179359
Value w21373(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117258 = c.fn->held_()[0]; const Value t0_117259 = c.fn->held_()[1]; const Value P15_117257 = c.fn->held_()[2];  Value t_117260 = c[0]; 
return made(SHAPE(2940), {({ const Value t286037 = w_117258; ({ const Value t286038[] = {t_117260}; invoke(t286037, NM(81), SITE(192941), t286038, uint32_t(1)); }); }), made(SHAPE(2935), {({ const Value t286041 = ({ const Value t286039[] = {t_117260, Value(0.4), Value(4.4)}; call(G.on5_6088, undefined, t286039, uint32_t(3)); }); truthy(t286041) ? t286041 : ({ const Value t286040[] = {t_117260, add(t0_117259, Value(2.8)), add(t0_117259, Value(4.2))}; call(G.on5_6088, undefined, t286040, uint32_t(3)); }); })}), (truthy(({ const Value t286042[] = {t_117260, t0_117259, add(t0_117259, Value(2.6))}; call(G.on5_6088, undefined, t286042, uint32_t(3)); })) ? listed({Value(function(w21374, "", 1, {P15_117257}, 2))}) : Value(array()))});
}
// DIM 179471
Value w21415(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6182;
}
// mixc 179509
Value w21448(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6159;
}
// function 179521
Value w21456(const Call& c) { Globals& G = *now_; (void)c;   const Value b_117336 = c.fn->held_()[0]; const Value u_117337 = c.fn->held_()[1];  Value q2_117338 = c[0]; Value i_117339 = c[1]; 
return Value(double(i32(num(({ const Value t286285[] = {q2_117338, element(b_117336, i_117339), u_117337}; call(G.mix22_6152, undefined, t286285, uint32_t(3)); }))) | i32(0.0)));
}
// key6 180581
Value w21530(const Call& c) { (void)c;     Value s2_117538 = c[0]; 
return ({ const Value t286910 = listed({get(s2_117538, NM(2412), SITE(193573)), get(s2_117538, NM(2460), SITE(193574)), get(s2_117538, NM(2461), SITE(193575)), get(s2_117538, NM(4400), SITE(193576)), get(s2_117538, NM(4401), SITE(193577)), get(s2_117538, NM(2456), SITE(193578))}); invoke(t286910, NM(17), SITE(193579), nullptr, uint32_t(0)); });
}
// function 180635
Value w21542(const Call& c) { (void)c;     Value c2_117574 = c[0]; 
return ({ const Value t286992 = c2_117574; ({ const Value t286993[] = {TX(4096), Value(function(w21543, "", 1, {c2_117574}, 2))}; invoke(t286992, NM(2445), SITE(193617), t286993, uint32_t(2)); }); });
}
// at 180867
Value w21585(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117670 = c.fn->held_()[0]; const Value t0_117672 = c.fn->held_()[1]; const Value t1_117673 = c.fn->held_()[2]; const double x_117669 = num(c.fn->held_()[3]); const Value P15_117668 = c.fn->held_()[4]; const Value h4_117671 = c.fn->held_()[5];  Value t_117674 = c[0]; 
Value m3_117675 = ({ const Value t287259 = g_117670; ({ const Value t287260[] = {t_117674}; invoke(t287259, NM(81), SITE(193868), t287260, uint32_t(1)); }); }); Value run9_117676 = ({ const Value t287261[] = {t_117674, add(t0_117672, Value(5.9)), add(t0_117672, Value(10.0))}; call(G.on6_6177, undefined, t287261, uint32_t(3)); }); Value a2_117677 = (less(t_117674, t0_117672, 0) ? (truthy(m3_117675) ? add(get(m3_117675, NM(7), SITE(193869)), Value(0.86)) : Value((-99.0))) : Value((less(t_117674, t1_117673, 0) ? (Jmax((x_117669 - 0.35), num(add(get(P15_117668, NM(12), SITE(193870)), Value(0.42)))) + 0.86) : (truthy(m3_117675) ? (num(get(m3_117675, NM(7), SITE(193871))) - 0.86) : (-99.0)))));
return made(SHAPE(2958), {({ const Value t287262 = h4_117671; ({ const Value t287263[] = {t_117674}; invoke(t287262, NM(81), SITE(193872), t287263, uint32_t(1)); }); }), listed({m3_117675}), made(SHAPE(282), {run9_117676}), (less(a2_117677, Value((-90.0)), 1) ? listed({Value(function(w21586, "", 1, {a2_117677, t_117674, run9_117676, t1_117673}, 2))}) : Value(array()))});
}
// function 180937
Value w21606(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117724 = c.fn->held_()[0]; const Value u_117729 = c.fn->held_()[1]; const double v_117730 = num(c.fn->held_()[2]);  Value p_117731 = c[0]; 
return ({ const Value t287428 = p_117731; ({ const Value t287429[] = {({ const Value t287430[] = {add(get(P15_117724, NM(117), SITE(193981)), Value(0.5)), add(get(P15_117724, NM(186), SITE(193982)), Value(0.2)), Value((1.0 - ({ double t287431 = (1.0 - num(u_117729)); (t287431 * (1.0 - num(u_117729))); })))}; call(G.mix23_6172, undefined, t287430, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_117730 * 9.0))) * 0.16) * std::exp(((-v_117730) * 2.4))))), Value(function(w21607, "", 1, {}, 2)), Value(((-v_117730) * 9.0))}; invoke(t287428, NM(638), SITE(193983), t287429, uint32_t(4)); }); });
}
// function 183122
Value w21832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118322 = c[0]; 
const Value t288785 = c2_118322; needObject(t288785); Value P15_118323 = get(t288785, NM(887), SITE(194817)); Value near14_118324 = add(get(P15_118323, NM(690), SITE(194818)), Value(1.0)); Value w_118325 = ({ const Value t288786[] = {get(c2_118322, NM(1128), SITE(194819)), Value((num(get(P15_118323, NM(12), SITE(194820))) - 0.4))}; construct(G.Way2_6065, t288786, uint32_t(2)); }); Value h4_118326 = ({ const Value t288787[] = {TX(3159), get(P15_118323, NM(690), SITE(194821))}; construct(G.Way2_6065, t288787, uint32_t(2)); });
(void)({ const Value t288790 = ({ const Value t288788 = w_118325; ({ const Value t288789[] = {Value((num(get(P15_118323, NM(690), SITE(194822))) - 0.78)), Value(1.3)}; invoke(t288788, NM(1136), SITE(194823), t288789, uint32_t(2)); }); }); ({ const Value t288791[] = {Value(1.0)}; invoke(t288790, NM(169), SITE(194824), t288791, uint32_t(1)); }); });
Value t_118327 = get(w_118325, NM(174), SITE(194825));
(void)({ const Value t288800 = ({ const Value t288798 = ({ const Value t288796 = ({ const Value t288794 = ({ const Value t288792 = w_118325; ({ const Value t288793[] = {TX(634), Value(3.2)}; invoke(t288792, NM(1140), SITE(194826), t288793, uint32_t(2)); }); }); ({ const Value t288795[] = {TX(1198), Value(3.0)}; invoke(t288794, NM(1140), SITE(194827), t288795, uint32_t(2)); }); }); ({ const Value t288797[] = {TX(1240), Value(1.6)}; invoke(t288796, NM(1140), SITE(194828), t288797, uint32_t(2)); }); }); ({ const Value t288799[] = {Value((num(get(P15_118323, NM(12), SITE(194829))) - 0.5)), Value(1.3)}; invoke(t288798, NM(1136), SITE(194830), t288799, uint32_t(2)); }); }); ({ const Value t288801[] = {Value(1.0)}; invoke(t288800, NM(101), SITE(194831), t288801, uint32_t(1)); }); });
(void)({ const Value t288810 = ({ const Value t288808 = ({ const Value t288806 = ({ const Value t288804 = ({ const Value t288802 = h4_118326; ({ const Value t288803[] = {Value((num(t_118327) - 0.4))}; invoke(t288802, NM(1151), SITE(194832), t288803, uint32_t(1)); }); }); ({ const Value t288805[] = {Value((-1.0))}; invoke(t288804, NM(169), SITE(194833), t288805, uint32_t(1)); }); }); ({ const Value t288807[] = {TX(1399), Value(6.0)}; invoke(t288806, NM(1140), SITE(194834), t288807, uint32_t(2)); }); }); ({ const Value t288809[] = {TX(1445), Value(2.0)}; invoke(t288808, NM(1140), SITE(194835), t288809, uint32_t(2)); }); }); invoke(t288810, NM(101), SITE(194836), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {add(({ const Value t288811[] = {w_118325, h4_118326}; call(G.long2_6312, undefined, t288811, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_118327, Value(0.2)), TX(3637), TX(17241)}), listed({add(t_118327, Value(4.2)), TX(3159), TX(17241)})}), Value(array()), Value(function(w21833, "at", 1, {h4_118326, w_118325}, 2))});
}
// take 183563
static Sleeper g21945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_118600 = c[0]; Value file2_118601 = c[1]; Value k_118602 = c[2]; 
Value raw_118603 = (co_await Wait{({ const Value t289504 = ({ const Value t289502[] = {({ const Value t289503[] = {file2_118601, get(self, NM(456), SITE(195423))}; construct(global(NM(3575), SITE(195424)), t289503, uint32_t(2)); })}; call(global(NM(1329), SITE(195422)), undefined, t289502, uint32_t(1)); }); ({ const Value t289505[] = {Value(function(w21946, "", 1, {file2_118601}, 2))}; invoke(t289504, NM(1340), SITE(195425), t289505, uint32_t(1)); }); })}); Value rate_118604 = ({ const Value t289506 = get(d_118600, NM(1723), SITE(195426)); truthy(t289506) ? t289506 : Value(24000.0); });
(void)({ Value t289508 = get(self, NM(4419), SITE(195427)); ({ const Value t289507 = made(SHAPE(3008), {raw_118603, rate_118604, Value(0.0)}); put(t289508, k_118602, t289507); t289507; }); });
co_return undefined;
}
Value w21945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// see 184428
Value w22055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118906 = c[0]; Value t290715 = c[1]; if (t290715.undef()) t290715 = Value(7.0); Value s2_118907 = t290715; 
Value V5_118908 = get(self, NM(806), SITE(196595)); Value z_118909 = ({ const Value t290716[] = {Value(({ double t290719 = ({ double t290717 = (num(get(V5_118908, NM(4), SITE(196596))) * 0.5); (t290717 / num(get(q2_118906, NM(4), SITE(196597)))); }); Jmin(t290719, ({ double t290718 = (num(get(V5_118908, NM(140), SITE(196598))) * 0.56); (t290718 / num(get(q2_118906, NM(140), SITE(196599)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp55_6347, undefined, t290716, uint32_t(3)); });
(void)({ const Value t290726 = made(SHAPE(3025), {get(q2_118906, NM(80), SITE(196600)), z_118909, ({ const Value t290720[] = {({ Value t290721 = get(q2_118906, NM(7), SITE(196601)); add(t290721, Value((num(get(q2_118906, NM(4), SITE(196602))) / 2.0))); }), Value(((num(get(V5_118908, NM(4), SITE(196603))) / 2.0) / num(z_118909))), Value(({ Value t290722 = get(V5_118908, NM(4), SITE(196604)); (num(t290722) - ((num(get(V5_118908, NM(4), SITE(196605))) / 2.0) / num(z_118909))); }))}; call(G.clamp55_6347, undefined, t290720, uint32_t(3)); }), ({ const Value t290723[] = {({ Value t290724 = get(q2_118906, NM(8), SITE(196606)); add(t290724, Value((num(get(q2_118906, NM(140), SITE(196607))) / 2.0))); }), Value(((num(get(V5_118908, NM(140), SITE(196608))) / 2.0) / num(z_118909))), Value(({ Value t290725 = get(V5_118908, NM(140), SITE(196609)); (num(t290725) - ((num(get(V5_118908, NM(140), SITE(196610))) / 2.0) / num(z_118909))); }))}; call(G.clamp55_6347, undefined, t290723, uint32_t(3)); }), s2_118907}); set(self, NM(428), t290726, SITE(196611)); t290726; });
(void)({ const double t290729 = ({ Value t290728 = ({ Value t290727 = get(q2_118906, NM(7), SITE(196612)); add(t290727, Value((num(get(q2_118906, NM(4), SITE(196613))) / 2.0))); }); (num(t290728) / num(get(V5_118908, NM(4), SITE(196614)))); }); set(self, NM(4433), Value(t290729), SITE(196615)); t290729; });
(void)({ const Value t290730 = self; ({ const Value t290731[] = {get(q2_118906, NM(80), SITE(196616))}; invoke(t290730, NM(2137), SITE(196617), t290731, uint32_t(1)); }); });
return get(q2_118906, NM(80), SITE(196618));
}
// function 185100
Value w22185(const Call& c) { (void)c;   const Value c2_119294 = c.fn->held_()[0]; const Value t_119295 = c.fn->held_()[1]; const Value kick_119296 = c.fn->held_()[2];  Value p_119298 = c[0]; 
return ({ const Value t291889 = p_119298; ({ const Value t291890[] = {Value((num(get(get(c2_119294, NM(887), SITE(197742)), NM(186), SITE(197743))) - 0.9)), Value(0.02), Value(function(w22186, "", 1, {t_119295, kick_119296}, 2))}; invoke(t291889, NM(638), SITE(197744), t291890, uint32_t(3)); }); });
}
// haggle 185251
Value w22207(const Call& c) { Globals& G = *now_; (void)c;     Value d_119351 = c[0]; 
return made(SHAPE(2971), {({ Value t291961 = made(SHAPE(1163), {TX(17368), TX(17369), TX(17370), TX(17371)}); element(t291961, get(d_119351, NM(101), SITE(197796))); }), listed({({ const Value t291962[] = {d_119351, Value(function(w22208, "", 1, {d_119351}, 2)), Value(15.6)}; call(G.scene2_6381, undefined, t291962, uint32_t(3)); })})});
}
// won 185471
Value w22241(const Call& c) { Globals& G = *now_; (void)c;     Value d_119439 = c[0]; 
return made(SHAPE(2971), {({ Value t292111 = made(SHAPE(3052), {(truthy(get(d_119439, NM(1771), SITE(197903))) ? TX(17395) : TX(17396)), glue({({ const Value t292110 = get(d_119439, NM(2310), SITE(197904)); truthy(t292110) ? t292110 : TX(17397); }), TX(17398)}), TX(17399)}); element(t292111, get(d_119439, NM(83), SITE(197905))); }), (equal(get(d_119439, NM(83), SITE(197906)), TX(3552)) ? listed({({ const Value t292112[] = {d_119439, made(SHAPE(3051), {TX(3638), ({ const Value t292113[] = {d_119439, Value(0.1), Value(15.0)}; call(G.late_6407, undefined, t292113, uint32_t(3)); }), Value(0.0), ({ const Value t292114[] = {d_119439, G.clock5_8462}; call(G.raced2_6405, undefined, t292114, uint32_t(2)); })})}; call(G.at17_6408, undefined, t292112, uint32_t(2)); }), ({ const Value t292115[] = {d_119439, made(SHAPE(3051), {TX(3638), ({ const Value t292116[] = {d_119439, Value(0.5), Value(15.6)}; call(G.late_6407, undefined, t292116, uint32_t(3)); }), Value(0.0), ({ const Value t292117[] = {d_119439, G.book_8463}; call(G.raced2_6405, undefined, t292117, uint32_t(2)); })})}; call(G.at17_6408, undefined, t292115, uint32_t(2)); })}) : listed({({ const Value t292118[] = {d_119439, made(SHAPE(3051), {TX(3638), ({ const Value t292119[] = {d_119439, Value(0.1), Value(18.4)}; call(G.late_6407, undefined, t292119, uint32_t(3)); }), Value(0.0), ({ const Value t292120[] = {d_119439, G.home_8460}; call(G.raced2_6405, undefined, t292120, uint32_t(2)); })})}; call(G.at17_6408, undefined, t292118, uint32_t(2)); }), ({ const Value t292121[] = {d_119439, made(SHAPE(3051), {TX(3638), ({ const Value t292122[] = {d_119439, Value(0.4), Value(18.6)}; call(G.late_6407, undefined, t292122, uint32_t(3)); }), Value(0.0), ({ const Value t292123[] = {d_119439, G.cup2_8461}; call(G.raced2_6405, undefined, t292123, uint32_t(2)); })})}; call(G.at17_6408, undefined, t292121, uint32_t(2)); })}))});
}
// function 186734
Value w22413(const Call& c) { (void)c;   const double l_120056 = num(c.fn->held_()[0]); const double col_120059 = num(c.fn->held_()[1]); const bool low9_120052 = truthy(c.fn->held_()[2]);  Value i_120064 = c[0]; 
return Value(({ double t293947 = (l_120056 + (num(add(i_120064, Value(0.5))) * col_120059)); (t293947 + (low9_120052 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_120064)) * col_120059))); }));
}
// function 187383
Value w22498(const Call& c) { (void)c;     Value a2_120523 = c[0]; Value b_120524 = c[1]; 
return Value(({ double t294952 = std::fabs(num(element(b_120524, 1.0))); (t294952 - std::fabs(num(element(a2_120523, 1.0)))); }));
}
// function 187778
Value w22549(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120694 = c[0]; 
return Value(({ Value t295459 = element(e2_120694, 0.0); less(t295459, get(self, NM(174), SITE(200398)), 2); }));
}
// function 187825
Value w22557(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120708 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120709 = c[0]; 
return ({ const Value t295529 = self; ({ const Value t295530[] = {p2_120709, i_120708->v}; invoke(t295529, NM(1047), SITE(200459), t295530, uint32_t(2)); }); });
}
// walk4 188226
Value w22603(const Call& c) { Globals& G = *now_; (void)c;     Value p_120932 = c[0]; Value t_120933 = c[1]; Value who3_120934 = c[2]; Value way4_120935 = c[3]; Value t296040 = c[4]; if (t296040.undef()) t296040 = Value(object()); Value o_120936 = t296040; 
double i_120937 = 0.0;
while ((({ double t296041 = i_120937; (t296041 < (num(lengthOf(way4_120935, SITE(200789))) - 2.0)); }) && less(element(element(way4_120935, (i_120937 + 1.0)), 0.0), t_120933, 2))) {
(i_120937 = (i_120937 + 1.0));
}
const Value t296042 = listOf(listed({element(way4_120935, i_120937), element(way4_120935, (i_120937 + 1.0))})); Value a2_120938 = element(t296042, 0.0); Value b_120939 = element(t296042, 1.0); Value u_120940 = ({ const Value t296043[] = {Value(({ double t296045 = (num(t_120933) - num(element(a2_120938, 0.0))); (t296045 / Jmax(0.001, ({ Value t296044 = element(b_120939, 0.0); (num(t296044) - num(element(a2_120938, 0.0))); }))); }))}; call(G.clamp63_6550, undefined, t296043, uint32_t(1)); }); Value x_120941 = ({ const Value t296046[] = {element(a2_120938, 1.0), element(b_120939, 1.0), u_120940}; call(G.mix37_6551, undefined, t296046, uint32_t(3)); }); bool on14_120942 = ((less(u_120940, Value(0.0), 1) && less(u_120940, Value(1.0), 0)) && (std::fabs(({ Value t296047 = element(a2_120938, 1.0); (num(t296047) - num(element(b_120939, 1.0))); })) > 0.05)); Value dir_120943 = ((((std::fabs(({ Value t296050 = element(a2_120938, 1.0); (num(t296050) - num(element(b_120939, 1.0))); })) > 0.05) && (on14_120942 || less(u_120940, Value(1.0), 3))) && !truthy(({ const bool t296051 = less(u_120940, Value(1.0), 3); !t296051 ? Value(t296051) : get(o_120936, NM(370), SITE(200791)); }))) ? Value(Jsign(({ Value t296048 = element(b_120939, 1.0); (num(t296048) - num(element(a2_120938, 1.0))); }))) : ({ const Value t296049 = get(o_120936, NM(370), SITE(200790)); truthy(t296049) ? t296049 : Value(1.0); }));
(void)({ const Value t296052[] = {p_120932, x_120941, who3_120934, ({ Obj* t296053 = object(4); t296053->put(NM(174), t_120933); copyInto(t296053, o_120936); t296053->put(NM(370), dir_120943); copyInto(t296053, (on14_120942 ? made(SHAPE(3079), {Value(((num(x_120941) * 4.8) * num(dir_120943))), Value((truthy(get(o_120936, NM(84), SITE(200792))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t296053}; })}; call(G.man2_6559, undefined, t296052, uint32_t(4)); });
return x_120941;
}
// function 188392
Value w22632(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121090 = c.fn->held_()[0];  Value p2_121102 = c[0]; 
return ({ const Value t296377 = p2_121102; ({ const Value t296378[] = {get(q2_121090, NM(532), SITE(200921)), Value(((-num(({ const Value t296379[] = {q2_121090}; call(G.mid5_6562, undefined, t296379, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t296377, NM(1146), SITE(200922), t296378, uint32_t(5)); }); });
}
// function 188635
Value w22662(const Call& c) { (void)c;     Value p3_121187 = c[0]; 
return f2053(p3_121187, Value(0.0), Value(object()));
}
// function 188637
Value w22663(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121189 = c[0]; 
return ({ const Value t296656 = p3_121189; ({ const Value t296657[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4304), G.INK21_6549, Value(0.0), Value(0.004)}; invoke(t296656, NM(61), SITE(201028), t296657, uint32_t(8)); }); });
}
// live 189474
Value w22804(const Call& c) { Globals& G = *now_; (void)c;     Value p_121541 = c[0]; Value t_121542 = c[1]; 
double X_121543 = 0.74; double Y_121544 = 0.022; double W9_121545 = 0.52; double H7_121546 = 0.375; Value u_121547 = ({ const Value t297685[] = {t_121542, Value(1.1), Value(2.3)}; call(G.st5_6506, undefined, t297685, uint32_t(3)); }); double c2_121548 = std::cos((M_PI * num(u_121547)));
(void)({ const Value t297686 = p_121541; ({ const Value t297687[] = {listed({listed({Value(((X_121543 - W9_121545) + 0.01)), Value((Y_121544 - 0.008))}), listed({Value(((X_121543 + W9_121545) + 0.01)), Value((Y_121544 - 0.008))}), listed({Value(((X_121543 + W9_121545) + 0.01)), Value(((Y_121544 + H7_121546) - 0.01))}), listed({Value(((X_121543 - W9_121545) + 0.01)), Value(((Y_121544 + H7_121546) - 0.01))})}), TX(17932), Value(0.0)}; invoke(t297686, NM(124), SITE(201419), t297687, uint32_t(3)); }); });
Value left_121549 = Value(function(w22805, "left", 1, {Value(W9_121545), Value(H7_121546)}, 2)); Value eleven_121550 = Value(function(w22807, "eleven", 1, {Value(W9_121545), Value(H7_121546)}, 2));
Value front7_121551 = Value(function(w22810, "front7", 1, {Value(W9_121545), Value(H7_121546)}, 2));

if (less(u_121547, Value(1.0), 3)) {
(void)({ const Value t297688 = p_121541; ({ const Value t297689[] = {Value((X_121543 - W9_121545)), Value(Y_121544), left_121549}; invoke(t297688, NM(638), SITE(201420), t297689, uint32_t(3)); }); });
} else {
(void)({ const Value t297690 = p_121541; ({ const Value t297691[] = {Value((X_121543 - W9_121545)), Value(Y_121544), Value(function(w22813, "", 1, {Value(W9_121545), Value(H7_121546), Value(Y_121544)}, 2))}; invoke(t297690, NM(638), SITE(201421), t297691, uint32_t(3)); }); });
}
(void)f22812(1.0, eleven_121550, p_121541, X_121543, Y_121544);
if (less(u_121547, Value(1.0), 0)) {
{
if ((c2_121548 > 0.0)) {
(void)f22812(Jmax(0.01, c2_121548), front7_121551, p_121541, X_121543, Y_121544);
} else {
(void)({ const Value t297692 = p_121541; ({ const Value t297693[] = {Value((X_121543 + (c2_121548 * W9_121545))), Value(Y_121544), left_121549, Value(0.0), Value(Jmax(0.01, (-c2_121548))), Value(1.0)}; invoke(t297692, NM(638), SITE(201422), t297693, uint32_t(6)); }); });
}
(void)({ const Value t297694 = p_121541; ({ const Value t297695[] = {Value(Jmin(X_121543, (X_121543 + (c2_121548 * W9_121545)))), Value(Y_121544), Value((std::fabs(c2_121548) * W9_121545)), Value(H7_121546), glue({TX(18047), Value((0.28 * (1.0 - std::fabs(c2_121548)))), TX(22)}), Value(0.0)}; invoke(t297694, NM(61), SITE(201423), t297695, uint32_t(6)); }); });
}
}
Value n3_121553 = ({ const Value t297696[] = {Value(((num(t_121542) - 4.1) / 1.1))}; call(G.clamp63_6550, undefined, t297696, uint32_t(1)); });
if (less(n3_121553, Value(0.0), 1)) {
{
Value P15_121568 = Value(array());
{ double i_121569 = 0.0;
for (; ({ double t297698 = i_121569; (t297698 <= (40.0 * num(n3_121553))); }); (i_121569 = (i_121569 + 1.0))) {
{
double a2_121570 = (0.75 - ((i_121569 / 40.0) * 6.7));
(void)({ const Value t297699 = P15_121568; ({ const Value t297700[] = {listed({Value((((X_121543 + 0.285) + (0.136 * std::cos(a2_121570))) + (0.003 * num(({ const Value t297701[] = {Value(i_121569)}; call(G.sin10_6554, undefined, t297701, uint32_t(1)); }))))), Value((((Y_121544 + 0.199) + (0.113 * std::sin(a2_121570))) + ((0.004 * i_121569) / 40.0)))})}; invoke(t297699, NM(2), SITE(201424), t297700, uint32_t(1)); }); });
}
} }
(void)({ const Value t297702 = p_121541; ({ const Value t297703[] = {P15_121568, TX(17415), Value(0.006)}; invoke(t297702, NM(117), SITE(201425), t297703, uint32_t(3)); }); });
}
}
return undefined;
}
// sleeve 189633
Value w22833(const Call& c) { (void)c;     Value p_121626 = c[0]; Value q2_121627 = c[1]; Value c2_121628 = c[2]; Value w_121629 = c[3]; 
return ({ const Value t297886 = p_121626; ({ const Value t297887[] = {q2_121627, c2_121628, w_121629}; invoke(t297886, NM(496), SITE(201597), t297887, uint32_t(3)); }); });
}
// thistle 190027
Value w22865(const Call& c) { (void)c;     Value p_121795 = c[0]; Value a2_121796 = c[1]; Value b_121797 = c[2]; Value t298146 = c[3]; if (t298146.undef()) t298146 = Value(1.0); Value s2_121798 = t298146; 
return ({ const Value t298147 = p_121795; ({ const Value t298148[] = {a2_121796, b_121797, Value(function(w22866, "", 1, {}, 2)), Value(0.0), s2_121798}; invoke(t298147, NM(638), SITE(201708), t298148, uint32_t(5)); }); });
}
// live 191442
Value w23112(const Call& c) { Globals& G = *now_; (void)c;     Value p_122475 = c[0]; Value t_122476 = c[1]; Value q3_122477 = c[2]; 
bool go4_122478 = (equal(get(q3_122477, NM(1137), SITE(202617)), TX(2897)) && less(({ const Value t300144[] = {q3_122477, t_122476}; call(G.now3_6654, undefined, t300144, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t300150 = (num(({ const Value t300145[] = {q3_122477, Value(1.3)}; call(G.pit2_6652, undefined, t300145, uint32_t(2)); })) - (go4_122478 ? 0.13 : 0.0)); f6778(p_122475, TX(3493), 0.66, Value(t300150), 1.3, made(SHAPE(3195), {t_122476, (go4_122478 ? TX(2300) : TX(1378)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4985), (go4_122478 ? Value(0.0) : Value(function(w23113, "", 2, {}, 2))), ({ const Value t300146 = q3_122477; ({ const Value t300147[] = {TX(3493), t_122476}; invoke(t300146, NM(2515), SITE(202618), t300147, uint32_t(2)); }); }), (truthy(({ const Value t300148 = q3_122477; ({ const Value t300149[] = {TX(3493), t_122476}; invoke(t300148, NM(2515), SITE(202619), t300149, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_122476), 12.0) > 8.0) ? TX(3003) : TX(2))), TX(4957)})); });
if (go4_122478) {
(void)({ const Value t300151 = p_122475; ({ const Value t300152[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t300153[] = {q3_122477, Value(1.3)}; call(G.pit2_6652, undefined, t300153, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23115, "", 1, {}, 2)), Value((-0.07))}; invoke(t300151, NM(638), SITE(202620), t300152, uint32_t(4)); }); });
}
return undefined;
}
// over 191730
Value w23180(const Call& c) { (void)c;     Value p_122680 = c[0]; Value t_122681 = c[1]; Value q3_122682 = c[2]; 
(void)({ const Value t300621 = p_122680; ({ const Value t300622[] = {Value(0.96), Value((num(get(q3_122682, NM(552), SITE(202846))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t300621, NM(470), SITE(202847), t300622, uint32_t(5)); }); });
return undefined;
}
// function 191892
Value w23211(const Call& c) { Globals& G = *now_; (void)c;     Value p_122780 = c[0]; Value w_122781 = c[1]; Value h4_122782 = c[2]; 
(void)({ const Value t300866[] = {p_122780, w_122781, h4_122782, TX(5034), TX(18591)}; call(G.night10_6568, undefined, t300866, uint32_t(5)); });
(void)({ const Value t300867 = p_122780; ({ const Value t300868[] = {Value((-0.1)), Value((-0.1)), add(w_122781, Value(0.2)), Value((num(h4_122782) * 0.3)), TX(18369), Value(0.0)}; invoke(t300867, NM(61), SITE(202949), t300868, uint32_t(6)); }); });
return undefined;
}
// live 191963
Value w23224(const Call& c) { Globals& G = *now_; (void)c;     Value p_122820 = c[0]; Value t_122821 = c[1]; Value q3_122822 = c[2]; 
double y_122823 = (num(get(q3_122822, NM(552), SITE(203003))) * 0.47); double r4_122824 = Jmin(0.42, (num(get(q3_122822, NM(552), SITE(203004))) * 0.4));
(void)({ const Value t300963 = p_122820; ({ const Value t300964[] = {Value(0.82), Value((y_122823 - 0.02)), Value((r4_122824 * 1.02)), TX(18605), Value(0.0)}; invoke(t300963, NM(171), SITE(203005), t300964, uint32_t(5)); }); });
(void)({ const Value t300965[] = {p_122820, Value(0.8), Value(y_122823), Value(r4_122824), Value(10.0), Value(0.0), made(SHAPE(2924), {(truthy(get(q3_122822, NM(757), SITE(203006))) ? Value(5.0) : t_122821)})}; call(G.clockface_6623, undefined, t300965, uint32_t(7)); });
(void)({ const Value t300966 = p_122820; ({ const Value t300967[] = {TX(13865), Value(0.8), Value((y_122823 - (r4_122824 * 0.42))), Value((r4_122824 * 0.16)), TX(18127), TX(11), Value(500.0)}; invoke(t300966, NM(174), SITE(203007), t300967, uint32_t(7)); }); });
(void)({ const Value t300968[] = {p_122820, t_122821, Value(1.24), Value((y_122823 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6601, undefined, t300968, uint32_t(6)); });
(void)({ const Value t300969[] = {p_122820, Value(((num(t_122821) * 0.8) + 5.0)), Value(0.42), Value((y_122823 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6601, undefined, t300969, uint32_t(6)); });
return undefined;
}
// function 192008
Value w23240(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122865 = c[0]; 
(void)({ const Value t301043 = p3_122865; ({ const Value t301044[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17375), G.INK22_6604, Value(0.002)}; invoke(t301043, NM(171), SITE(203047), t301044, uint32_t(6)); }); });
(void)({ const Value t301045 = p3_122865; ({ const Value t301046[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18608), G.INK22_6604, Value(0.001)}; invoke(t301045, NM(171), SITE(203048), t301046, uint32_t(6)); }); });
(void)({ const Value t301047 = p3_122865; ({ const Value t301048[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17375), G.INK22_6604, Value(0.0018)}; invoke(t301047, NM(124), SITE(203049), t301048, uint32_t(4)); }); });
for (Walk t301049(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t301049.next();) { Value b_122866 = t301049.now();
(void)({ const Value t301050 = p3_122865; ({ const Value t301051[] = {listed({listed({Value(0.008), b_122866}), listed({Value(0.016), Value((num(b_122866) - 0.004))}), listed({Value(0.008), Value((num(b_122866) - 0.009))})}), TX(17375), G.INK22_6604, Value(0.0014)}; invoke(t301050, NM(124), SITE(203050), t301051, uint32_t(4)); }); });
}
return undefined;
}
// steeple 192652
Value w23349(const Call& c) { (void)c;     Value p_123216 = c[0]; Value a2_123217 = c[1]; Value y_123218 = c[2]; Value s2_123219 = c[3]; Value t302095 = c[4]; if (t302095.undef()) t302095 = Value(object()); Value o_123220 = t302095; 
(void)({ const Value t302096 = p_123216; ({ const Value t302097[] = {Value((num(a2_123217) - (0.17 * num(s2_123219)))), y_123218, Value((0.34 * num(s2_123219))), Value((1.0 * num(s2_123219))), ({ const Value t302098 = get(o_123220, NM(568), SITE(204069)); truthy(t302098) ? t302098 : TX(16975); }), TX(18738), Value(0.01)}; invoke(t302096, NM(61), SITE(204070), t302097, uint32_t(7)); }); });
(void)({ const Value t302099 = p_123216; ({ const Value t302100[] = {listed({listed({Value((num(a2_123217) - (0.22 * num(s2_123219)))), add(y_123218, Value((1.0 * num(s2_123219))))}), listed({add(a2_123217, Value((0.22 * num(s2_123219)))), add(y_123218, Value((1.0 * num(s2_123219))))}), listed({a2_123217, add(y_123218, Value((1.75 * num(s2_123219))))})}), ({ const Value t302101 = get(o_123220, NM(491), SITE(204071)); truthy(t302101) ? t302101 : TX(18744); }), TX(18745), Value(0.01)}; invoke(t302099, NM(124), SITE(204072), t302100, uint32_t(4)); }); });
(void)({ const Value t302102 = p_123216; ({ const Value t302103[] = {Value((num(a2_123217) - (0.07 * num(s2_123219)))), add(y_123218, Value((0.68 * num(s2_123219)))), Value((0.14 * num(s2_123219))), Value((0.2 * num(s2_123219))), TX(18746), Value(0.0)}; invoke(t302102, NM(61), SITE(204073), t302103, uint32_t(6)); }); });
(void)({ const Value t302104 = p_123216; ({ const Value t302105[] = {listed({listed({a2_123217, add(y_123218, Value((1.75 * num(s2_123219))))}), listed({a2_123217, add(y_123218, Value((1.95 * num(s2_123219))))})}), TX(4162), Value((0.02 * num(s2_123219)))}; invoke(t302104, NM(117), SITE(204074), t302105, uint32_t(3)); }); });
(void)({ const Value t302106 = p_123216; ({ const Value t302107[] = {listed({listed({Value((num(a2_123217) - (0.05 * num(s2_123219)))), add(y_123218, Value((1.87 * num(s2_123219))))}), listed({add(a2_123217, Value((0.05 * num(s2_123219)))), add(y_123218, Value((1.87 * num(s2_123219))))})}), TX(4162), Value((0.02 * num(s2_123219)))}; invoke(t302106, NM(117), SITE(204075), t302107, uint32_t(3)); }); });
return undefined;
}
// function 192865
Value w23386(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123362 = c.fn->held_()[0]; const Value w_123367 = c.fn->held_()[1]; const Value z_123365 = c.fn->held_()[2]; const Value h4_123368 = c.fn->held_()[3];  Value p2_123369 = c[0]; 
return ({ const Value t302434 = ({ Value t302433 = G.LAND3_6725; element(t302433, get(q2_123362, NM(104), SITE(204195))); }); ({ const Value t302435[] = {p2_123369, Value((num(w_123367) / num(z_123365))), h4_123368, q2_123362}; invoke(t302434, NM(158), SITE(204196), t302435, uint32_t(4)); }); });
}
// num6 193275
Value w23467(const Call& c) { (void)c;     Value x_123579 = c[0]; 
return Value(num(({ const Value t302925 = x_123579; ({ const Value t302926[] = {regex(TX(1), "g"), TX(2)}; invoke(t302925, NM(1662), SITE(204445), t302926, uint32_t(2)); }); })));
}
// function 193496
Value w23505(const Call& c) { (void)c;   const double id_123630 = num(c.fn->held_()[0]);  Value l_123632 = c[0]; 
return Value(equal(get(l_123632, NM(80), SITE(204752)), Value(id_123630)));
}
// function 193609
Value w23518(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_123654 = c[0]; 
return Value(({ Value t303391 = get(x_123654, NM(80), SITE(204930)); equal(t303391, get(self, NM(220), SITE(204931))); }));
}
// function 193868
Value w23592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123817 = c[0]; 
return ({ const Value t304018 = self; ({ const Value t304019[] = {c2_123817}; invoke(t304018, NM(1502), SITE(205646), t304019, uint32_t(1)); }); });
}
// function 194017
Value w23674(const Call& c) { (void)c;     Value c2_124000 = c[0]; 
return get(c2_124000, NM(717), SITE(206168));
}
// next2 195660
Value w23873(const Call& c) { Globals& G = *now_; (void)c;     Value d_124257 = c[0]; 
if (truthy(({ const Value t305872 = get(G.S43_6792, NM(654), SITE(207436)); truthy(t305872) ? t305872 : get(G.tour_7109, NM(2540), SITE(207437)); }))) {
return undefined;
}
Value l_124258 = ({ const Value t305873[] = {call(G.garageCars_6772, undefined, nullptr, uint32_t(0)), ({ const Value t305874 = G.store4_5158; ({ const Value t305875[] = {TX(14144), TX(2863)}; invoke(t305874, NM(75), SITE(207438), t305875, uint32_t(2)); }); })}; call(G.row5_5147, undefined, t305873, uint32_t(2)); });
(void)({ Value t305881 = G.S43_6792; ({ const Value t305880 = element(l_124258, ({ Value t305879 = ({ Value t305878 = add(({ const Value t305876 = l_124258; ({ const Value t305877[] = {get(G.S43_6792, NM(532), SITE(207439))}; invoke(t305876, NM(229), SITE(207440), t305877, uint32_t(1)); }); }), d_124257); add(t305878, lengthOf(l_124258, SITE(207441))); }); Jmod(num(t305879), num(lengthOf(l_124258, SITE(207442)))); })); set(t305881, NM(532), t305880, SITE(207443)); t305880; }); });
(void)f6823(undefined);
return undefined;
}
// function 196048
Value w23920(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306134 = get(G.S43_6792, NM(1146), SITE(207696)); !truthy(t306134) ? t306134 : f6868(); });
}
// distance 196179
Value w23961(const Call& c) { Globals& G = *now_; (void)c;     Value name_124391 = c[0]; 
return ((!looseEqual(({ Value t306328; t306328 = ({ const Value t306329 = G.place8_6795; if (t306329.none()) goto L306327; get(t306329, NM(382), SITE(207830)); }); L306327: t306328; }), null) && equal(get(G.S43_6792, NM(1230), SITE(207831)), TX(52))) ? ({ const Value t306320[] = {TX(1274), name_124391, glue({TX(14341), get(({ Value t306321 = G.DIST2_24; element(t306321, get(G.place8_6795, NM(382), SITE(207824))); }), NM(91), SITE(207825)), TX(6835)}), (truthy(get(G.place8_6795, NM(4185), SITE(207826))) ? TX(19331) : TX(19332))}; call(G.line9_7037, undefined, t306320, uint32_t(4)); }) : ({ const Value t306322[] = {TX(2639), name_124391, ({ const Value t306325 = ({ const Value t306323 = G.DIST2_24; ({ const Value t306324[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t306323, NM(74), SITE(207827), t306324, uint32_t(2)); }); }); ({ const Value t306326[] = {Value(function(w23962, "", 1, {}, 2))}; invoke(t306325, NM(16), SITE(207828), t306326, uint32_t(1)); }); }), get(G.S43_6792, NM(1458), SITE(207829))}; call(G.ask_7039, undefined, t306322, uint32_t(4)); }));
}
// function 196400
Value w24070(const Call& c) { Globals& G = *now_; (void)c;     Value e_124522 = c[0]; 
Value t_124523 = G.downAt_7098;
(void)(G.downAt_7098 = made(SHAPE(33), {get(e_124522, NM(2570), SITE(208390)), get(e_124522, NM(2571), SITE(208391))}));
if (truthy(({ const Value t306964 = ({ const Value t306958 = ({ const Value t306954 = t_124523; !truthy(t306954) ? t306954 : Value((({ Value t306953 = ({ const Value t306952 = global(NM(218), SITE(208392)); invoke(t306952, NM(219), SITE(208393), nullptr, uint32_t(0)); }); (num(t306953) - num(G.shutAt_7097)); }) < 450.0)); }); !truthy(t306958) ? t306958 : Value((({ double t306957 = ({ Value t306955 = get(e_124522, NM(2570), SITE(208394)); (num(t306955) - num(get(t_124523, NM(7), SITE(208395)))); }); Jhypot(t306957, ({ Value t306956 = get(e_124522, NM(2571), SITE(208396)); (num(t306956) - num(get(t_124523, NM(8), SITE(208397)))); })); }) < 60.0)); }); !truthy(t306964) ? t306964 : ({ Value t306960; t306960 = ({ const Value t306961 = get(e_124522, NM(3890), SITE(208398)); const Value t306962 = get(t306961, NM(2614), SITE(208399)); if (t306962.none()) goto L306959; ({ const Value t306963[] = {TX(19701)}; call(t306962, t306961, t306963, uint32_t(1)); }); }); L306959: t306960; }); }))) {
(void)({ const bool t306965 = true; set(G.downAt_7098, NM(2169), Value(t306965), SITE(208400)); t306965; });
} else {
if (truthy(({ const Value t306971 = G.sheet9_7017; !truthy(t306971) ? t306971 : Value(!truthy(({ Value t306967; t306967 = ({ const Value t306968 = get(e_124522, NM(3890), SITE(208401)); const Value t306969 = get(t306968, NM(2614), SITE(208402)); if (t306969.none()) goto L306966; ({ const Value t306970[] = {TX(19702)}; call(t306969, t306968, t306970, uint32_t(1)); }); }); L306966: t306967; }))); }))) {
{
(void)call(G.shutNow_7100, undefined, nullptr, uint32_t(0));
if (!truthy(({ Value t306973; t306973 = ({ const Value t306974 = get(e_124522, NM(3890), SITE(208403)); const Value t306975 = get(t306974, NM(2614), SITE(208404)); if (t306975.none()) goto L306972; ({ const Value t306976[] = {TX(19703)}; call(t306975, t306974, t306976, uint32_t(1)); }); }); L306972: t306973; }))) {
(void)({ const bool t306977 = true; set(G.downAt_7098, NM(2169), Value(t306977), SITE(208405)); t306977; });
}
}
}
}
if (truthy(get(G.downAt_7098, NM(2169), SITE(208406)))) {
{
(void)({ const Value t306978 = e_124522; invoke(t306978, NM(4523), SITE(208407), nullptr, uint32_t(0)); });
(void)({ const Value t306979 = e_124522; invoke(t306979, NM(2574), SITE(208408), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 197524
Value w24240(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6886, undefined, nullptr, uint32_t(0));
}
// function 197537
Value w24256(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6949, undefined, nullptr, uint32_t(0));
(void)f6858(Value(false));
return undefined;
}
// function 197678
Value w24280(const Call& c) { (void)c;     Value b_124736 = c[0]; 
return get(get(b_124736, NM(105), SITE(209281)), NM(1136), SITE(209282));
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w111, "traffic.js:152 rear"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)f343, "carart.js:1597 disc2"},
{(const void*)f417, "puff.js:16 puff"},
{(const void*)w483, "waterface.js:47 function"},
{(const void*)f539, "alpsview.js:14 Y"},
{(const void*)f624, "road.js:63 up6"},
{(const void*)w669, "road.js:143 function"},
{(const void*)f720, "road.js:46 joint3"},
{(const void*)f724, "road.js:49 could"},
{(const void*)f813, "groves.js:24 seen"},
{(const void*)f882, "roadfine.js:79 rider"},
{(const void*)w889, "roadcars.js:75 function"},
{(const void*)w963, "figure.js:157 function"},
{(const void*)w1078, "figure.js:215 jerry"},
{(const void*)g1366, "stationlocal.js:62 function"}, {(const void*)w1366, "stationlocal.js:62 function"},
{(const void*)g1382, "stationlocal.js:71 function"}, {(const void*)w1382, "stationlocal.js:71 function"},
{(const void*)w1383, "stationlocal.js:71 function"},
{(const void*)w1438, "stationlocal.js:110 function"},
{(const void*)w1464, "stationlocal.js:125 function"},
{(const void*)w1484, "stationlocal.js:134 function"},
{(const void*)g1487, "stationlocal.js:134 function"}, {(const void*)w1487, "stationlocal.js:134 function"},
{(const void*)g1513, "stationlocal.js:152 function"}, {(const void*)w1513, "stationlocal.js:152 function"},
{(const void*)g1539, "stationwild.js:10 panic"}, {(const void*)w1539, "stationwild.js:10 panic"},
{(const void*)w1620, "stationwild.js:47 function"},
{(const void*)w1631, "stationwild.js:54 function"},
{(const void*)f1839, "stationmoon.js:11 B14"},
{(const void*)w1884, "stationmoon.js:30 function"},
{(const void*)w1888, "stationmoon.js:31 function"},
{(const void*)w1948, "africabeasts.js:95 function"},
{(const void*)f1950, "africabeasts.js:98 trunk3"},
{(const void*)g1984, "cloudpaint.js:207 shape5"}, {(const void*)w1984, "cloudpaint.js:207 shape5"},
{(const void*)w2012, "clouds.js:245 function"},
{(const void*)w2139, "roadpaint.js:22 function"},
{(const void*)f2193, "roadpaint.js:75 filled3"},
{(const void*)w2229, "roadpaint.js:98 function"},
{(const void*)f2285, "roadview.js:258 at19"},
{(const void*)f2304, "roadview.js:376 frontwalls"},
{(const void*)f2308, "roadview.js:379 low9"},
{(const void*)f2433, "roadview.js:588 thing2"},
{(const void*)f2434, "roadview.js:589 r4"}, {(const void*)w2434, "roadview.js:589 r4"},
{(const void*)w2451, "roadview.js:626 function"},
{(const void*)f2615, "roadview.js:218 sees3"},
{(const void*)f2719, "roadview.js:937 at19"},
{(const void*)f2756, "alpsland.js:50 sun"},
{(const void*)f2805, "nevadaview.js:118 at19"},
{(const void*)w2818, "nevadaview.js:136 function"},
{(const void*)f2828, "nevadaview.js:318 fronts4"}, {(const void*)w2828, "nevadaview.js:318 fronts4"},
{(const void*)f2848, "nevadaland.js:45 put7"},
{(const void*)w2936, "nevadacanyon.js:44 function"},
{(const void*)f2944, "nevadacanyon.js:59 r4"},
{(const void*)f2980, "nevadacity.js:160 h4"},
{(const void*)f2997, "africahouses.js:31 l"},
{(const void*)w3080, "africamarket.js:63 function"},
{(const void*)f3091, "africamarket.js:90 r4"}, {(const void*)w3091, "africamarket.js:90 r4"},
{(const void*)f3183, "asiaplaces.js:50 r4"}, {(const void*)w3183, "asiaplaces.js:50 r4"},
{(const void*)f3199, "asiaplaces.js:76 either3"},
{(const void*)f3379, "floridaplaces.js:138 rider6"},
{(const void*)f3562, "mooncity.js:179 bridge"},
{(const void*)f3606, "mooncity.js:231 edge6"},
{(const void*)w3642, "moonsky.js:37 night7"},
{(const void*)f3871, "japantokyo.js:144 cornershrine"},
{(const void*)f3894, "japantokyo.js:176 back6"}, {(const void*)w3894, "japantokyo.js:176 back6"},
{(const void*)w4191, "earth.js:90 function"},
{(const void*)f4295, "sown.js:38 r4"},
{(const void*)f4377, "portal.js:33 tone3"},
{(const void*)w4380, "portal.js:37 function"},
{(const void*)f4426, "borewall.js:68 pt"},
{(const void*)w4476, "sites.js:329 function"},
{(const void*)w4581, "form3.js:28 function"},
{(const void*)w4595, "form3.js:69 function"},
{(const void*)w4616, "form3.js:102 function"},
{(const void*)w4643, "form3.js:156 ring7"},
{(const void*)w4672, "form3.js:133 function"},
{(const void*)f4699, "form3.js:174 b0"},
{(const void*)f4736, "houses.js:19 land2"},
{(const void*)w4798, "storypeople.js:13 function"},
{(const void*)f4931, "lines.js:17 wire3"},
{(const void*)w5086, "solid.js:25 rear"},
{(const void*)w5244, "solid.js:145 function"},
{(const void*)w5291, "rows.js:11 function"},
{(const void*)f5368, "scene.js:231 y"},
{(const void*)f5390, "strip.js:8 glyph"},
{(const void*)w5437, "together.js:19 listen"},
{(const void*)w5474, "stage.js:15 function"},
{(const void*)f5504, "board.js:78 course"},
{(const void*)f5549, "builder.js:12 builder"},
{(const void*)f5608, "builder.js:15 other2"},
{(const void*)w5734, "careerroad.js:32 function"},
{(const void*)w5801, "career.js:354 function"},
{(const void*)w5830, "career.js:415 function"},
{(const void*)w5900, "career.js:733 function"},
{(const void*)w6004, "career.js:947 function"},
{(const void*)f6037, "shoprudy.js:18 still7"}, {(const void*)w6037, "shoprudy.js:18 still7"},
{(const void*)w6095, "shopcar.js:54 function"},
{(const void*)w6106, "shopmarta.js:20 function"},
{(const void*)w6156, "shopollie.js:53 function"},
{(const void*)w6157, "shopollie.js:55 function"},
{(const void*)w6163, "shopollie.js:62 function"},
{(const void*)w6170, "shopollie.js:65 function"},
{(const void*)w6195, "shopollie.js:91 function"},
{(const void*)f6230, "shopdrive.js:18 put7"},
{(const void*)w6281, "shophome.js:48 function"},
{(const void*)w6312, "shophome.js:64 function"},
{(const void*)w6340, "shophome.js:111 function"},
{(const void*)f6353, "shopshed.js:22 diesel"},
{(const void*)w6378, "shopshed.js:136 at"},
{(const void*)w6500, "shopshed.js:277 view"},
{(const void*)w6507, "shopshed.js:280 function"},
{(const void*)f6604, "shopacts.js:80 blower"}, {(const void*)w6604, "shopacts.js:80 blower"},
{(const void*)w6643, "shopacts.js:158 at"},
{(const void*)f6780, "storynear.js:70 far8"},
{(const void*)w6784, "storynear.js:75 function"},
{(const void*)f6881, "main.js:542 placeOn"},
{(const void*)w6995, "draw.js:94 constructor"},
{(const void*)w7033, "draw.js:193 suits"},
{(const void*)w7048, "draw.js:210 function"},
{(const void*)w7144, "draw.js:358 function"},
{(const void*)w7322, "dials2.js:400 live"},
{(const void*)w7339, "dials2.js:438 live"},
{(const void*)w7377, "dials.js:57 seg"},
{(const void*)f7407, "dials.js:99 shape12"},
{(const void*)f7550, "dials.js:387 hole5"},
{(const void*)w7567, "dials.js:408 function"},
{(const void*)w7624, "dials.js:486 constructor"},
{(const void*)f7663, "dials.js:600 fits3"},
{(const void*)w7795, "clocks.js:315 step"},
{(const void*)w7806, "report.js:7 mid"},
{(const void*)w7810, "report.js:12 shell"},
{(const void*)w7909, "motion.js:19 lively"},
{(const void*)w7931, "motion.js:102 line"},
{(const void*)w7950, "keysigns.js:3 pic"},
{(const void*)w7975, "paint.js:85 function"},
{(const void*)w7988, "paint.js:107 other"},
{(const void*)w8026, "stands.js:14 function"},
{(const void*)w8204, "traffic.js:269 nose"},
{(const void*)w8263, "traffic.js:367 back"},
{(const void*)w8312, "traffic.js:467 first"},
{(const void*)w8368, "traffic.js:552 front"},
{(const void*)w8384, "traffic.js:592 first"},
{(const void*)w8385, "traffic.js:593 back"},
{(const void*)f8525, "eight.js:632 tube8"},
{(const void*)w8558, "bones.js:5 dot"},
{(const void*)w8561, "bones.js:5 cross"},
{(const void*)w8645, "carart.js:1429 bezierCurveTo"},
{(const void*)w8750, "young.js:261 bonnet"},
{(const void*)w8771, "young.js:465 function"},
{(const void*)w8834, "bikes.js:253 rear"},
{(const void*)f8869, "street.js:97 v"},
{(const void*)w8909, "street.js:475 draw"},
{(const void*)w8915, "street.js:505 function"},
{(const void*)w8981, "icons.js:509 draw"},
{(const void*)w9004, "tells.js:6 form"},
{(const void*)f9173, "hoods.js:64 D11"},
{(const void*)w9199, "hoods.js:96 draw"},
{(const void*)w9287, "street.js:17 door"},
{(const void*)w9374, "many.js:4 words"},
{(const void*)w9573, "germanydom.js:42 promenade"},
{(const void*)f9598, "germanydom.js:67 zu"},
{(const void*)w9804, "alpsview.js:78 skislope"},
{(const void*)w9831, "alpsview.js:130 cows"},
{(const void*)w9881, "germanysights.js:6 function"},
{(const void*)w9883, "germanysights.js:7 chimney"},
{(const void*)w10034, "germanyland.js:145 function"},
{(const void*)w10076, "germanylittles.js:4 one4"},
{(const void*)w10094, "germanylittles.js:34 amber"},
{(const void*)w10185, "roadkit.js:9 kitAt"},
{(const void*)w10240, "roadside.js:82 leads"},
{(const void*)w10322, "townside.js:56 bay"},
{(const void*)w10338, "townside.js:75 stand"},
{(const void*)w10538, "roadclose.js:18 gate"},
{(const void*)w10625, "roadroom.js:68 m3"},
{(const void*)w10841, "roadage.js:51 h"},
{(const void*)w10887, "roadage.js:99 pit3"},
{(const void*)w10965, "figure.js:24 eat"},
{(const void*)w10974, "figure.js:33 kick"},
{(const void*)w10991, "figure.js:51 under"},
{(const void*)w11004, "figure.js:64 flute"},
{(const void*)w11026, "figure.js:86 low"},
{(const void*)w11034, "figure.js:94 read"},
{(const void*)w11038, "figure.js:98 shake"},
{(const void*)w11065, "figure.js:126 gun"},
{(const void*)w11124, "wildkin.js:139 iguana"},
{(const void*)w11159, "roadyard.js:58 into"},
{(const void*)f11259, "stationkinds.js:151 at19"},
{(const void*)w11306, "roadstop.js:134 function"},
{(const void*)g11384, "stationrest.js:28 function"}, {(const void*)w11384, "stationrest.js:28 function"},
{(const void*)g11495, "stationplays.js:129 function"}, {(const void*)w11495, "stationplays.js:129 function"},
{(const void*)f11609, "stationlife.js:167 n3"},
{(const void*)w11624, "stationlife.js:178 function"},
{(const void*)w11664, "stationlife.js:224 at19"},
{(const void*)w11750, "roadsky.js:34 step"},
{(const void*)w11854, "shopthings.js:1 lamp"},
{(const void*)w11951, "clouds.js:79 function"},
{(const void*)w11955, "clouds.js:93 function"},
{(const void*)w12075, "wild.js:68 trampoline"},
{(const void*)w12105, "wild.js:115 herd"},
{(const void*)w12150, "weatherview.js:67 glass"},
{(const void*)w12153, "weatherview.js:73 fronts"},
{(const void*)w12269, "shopthings.js:116 jacket"},
{(const void*)w12365, "crops.js:32 floorOf"},
{(const void*)w12380, "cropforms.js:15 hoprow"},
{(const void*)w12495, "roadview.js:65 valley"},
{(const void*)w12555, "roadview.js:177 area4"},
{(const void*)w12637, "alpsvillage.js:9 shape6"},
{(const void*)w12678, "alpsvillage.js:80 squares2"},
{(const void*)w12739, "alpsregions.js:5 snowy2"},
{(const void*)w12855, "nevadaview.js:10 pane6"},
{(const void*)w12889, "nevadaview.js:46 function"},
{(const void*)w12954, "nevadaview.js:255 cowboy"},
{(const void*)w12969, "nevadaview.js:273 bighorns"},
{(const void*)w13127, "nevadacanyon.js:28 BANK4"},
{(const void*)w13135, "nevadathird.js:4 warm9"},
{(const void*)w13138, "nevadathird.js:20 species"},
{(const void*)w13169, "nevadasights.js:23 shed"},
{(const void*)w13247, "nevadasights.js:114 function"},
{(const void*)w13331, "nevadalittles.js:46 boulders"},
{(const void*)w13542, "africaplants.js:11 round9"},
{(const void*)w13562, "africaplants.js:28 reed"},
{(const void*)w13571, "africaplants.js:35 umbrella"},
{(const void*)w13582, "africaplants.js:35 jacaranda"},
{(const void*)w13602, "africahouses.js:12 all2"},
{(const void*)w13689, "africalittles.js:75 pumpkids"},
{(const void*)w13741, "africaview.js:30 function"},
{(const void*)w13816, "stalls.js:8 bank4"},
{(const void*)w13880, "africamarket.js:31 tea"},
{(const void*)w13935, "asiaview.js:30 function"},
{(const void*)w13946, "asiaview.js:43 areca"},
{(const void*)f13951, "asiaview.js:48 at19"},
{(const void*)w14020, "asiaview.js:271 function"},
{(const void*)w14129, "asiaplaces.js:22 coneAt"},
{(const void*)w14173, "asiaplaces.js:189 flowerbeds"},
{(const void*)f14182, "asiaplaces.js:197 step5"},
{(const void*)w14250, "africaplaces.js:28 flats"},
{(const void*)w14258, "africaplaces.js:120 function"},
{(const void*)w14355, "africa.js:7 green3"},
{(const void*)w14536, "asia.js:89 species"},
{(const void*)w14570, "floridaview.js:30 coco"},
{(const void*)w14596, "floridaview.js:142 X"},
{(const void*)w14732, "floridaview.js:349 function"},
{(const void*)w14741, "floridaview.js:358 B5"},
{(const void*)w15021, "florida.js:154 function"},
{(const void*)w15023, "grains.js:4 fresh"},
{(const void*)f15132, "moontown.js:25 r4"},
{(const void*)w15266, "mooncity.js:127 a"},
{(const void*)w15390, "moonstation.js:64 rock"},
{(const void*)w15694, "japanplaces.js:37 factoryhall"},
{(const void*)w15749, "japanplaces.js:88 passhouse"},
{(const void*)w15777, "japanlittles.js:27 stand4"},
{(const void*)w15955, "japan.js:49 function"},
{(const void*)w15962, "japan.js:80 species"},
{(const void*)w16009, "stamps.js:5 sheet"},
{(const void*)w16150, "roofs.js:59 function"},
{(const void*)f16166, "roofs.js:78 g"},
{(const void*)w16338, "sites.js:133 bars"},
{(const void*)w16350, "sites.js:141 function"},
{(const void*)w16381, "sites.js:194 up"},
{(const void*)w16398, "sites.js:229 function"},
{(const void*)w16507, "moon.js:26 narrow"},
{(const void*)f16522, "moon.js:45 F6"}, {(const void*)w16522, "moon.js:45 F6"},
{(const void*)w16537, "moon.js:62 q2"},
{(const void*)w16583, "moon.js:101 o"},
{(const void*)w16740, "moon.js:211 function"},
{(const void*)w16797, "form3.js:96 put"},
{(const void*)w16808, "form3.js:169 beside4"},
{(const void*)w16869, "loose.js:42 puff"},
{(const void*)w17009, "scene.js:168 f3"},
{(const void*)w17045, "scene.js:204 x"},
{(const void*)f17049, "scene.js:207 keep4"},
{(const void*)w17088, "scene.js:232 function"},
{(const void*)w17224, "scene.js:382 function"},
{(const void*)f17261, "scene.js:443 wall6"},
{(const void*)w17269, "scene.js:457 function"},
{(const void*)f17480, "mirror.js:24 back6"},
{(const void*)w17545, "moonview.js:51 waits"},
{(const void*)w17579, "folk.js:26 throws"},
{(const void*)w17605, "sunmap.js:23 function"},
{(const void*)f17706, "view.js:14 far8"},
{(const void*)w17718, "view.js:27 function"},
{(const void*)w17778, "view.js:114 heel_"},
{(const void*)w17799, "view.js:174 function"},
{(const void*)w17949, "scene.js:132 facepalm"},
{(const void*)w18023, "scene.js:377 function"},
{(const void*)w18094, "scene.js:643 truck"},
{(const void*)w18111, "crash.js:13 car"},
{(const void*)w18140, "crash.js:108 engine"},
{(const void*)w18142, "crash.js:111 steam"},
{(const void*)w18237, "strip.js:101 function"},
{(const void*)w18256, "order.js:4 function"},
{(const void*)w18289, "names.js:4 clean2"},
{(const void*)w18322, "garage.js:60 function"},
{(const void*)w18358, "rival.js:19 crossing"},
{(const void*)w18436, "pace.js:23 stopOf"},
{(const void*)w18578, "crowd.js:143 crashed"},
{(const void*)f18636, "crowd.js:271 G23"},
{(const void*)w18677, "surroundlife.js:27 function"},
{(const void*)w18718, "surroundlife.js:70 function"},
{(const void*)w18753, "surroundlife.js:107 function"},
{(const void*)w18897, "surround.js:48 function"},
{(const void*)w18999, "surround.js:155 function"},
{(const void*)w19012, "surround.js:163 function"},
{(const void*)w19159, "station.js:130 stopMusic"},
{(const void*)w19170, "station.js:145 function"},
{(const void*)w19174, "station.js:153 function"},
{(const void*)w19216, "station.js:226 out10"},
{(const void*)w19388, "stage.js:75 function"},
{(const void*)f19484, "venue.js:103 put7"},
{(const void*)f19528, "venue.js:156 Y"},
{(const void*)w19690, "reins.js:43 say"},
{(const void*)w20063, "heat.js:32 constructor"},
{(const void*)w20070, "heat.js:37 function"},
{(const void*)w20180, "story.js:148 then"},
{(const void*)w20214, "story.js:220 ask"},
{(const void*)w20218, "story.js:228 only"},
{(const void*)w20294, "story.js:347 then"},
{(const void*)w20323, "story.js:391 tease"},
{(const void*)w20329, "story.js:405 none"},
{(const void*)w20423, "career.js:28 row7"},
{(const void*)w20424, "career.js:79 carName"},
{(const void*)w20497, "career.js:247 function"},
{(const void*)w20566, "career.js:410 function"},
{(const void*)w20606, "career.js:492 ok"},
{(const void*)w20625, "career.js:497 title"},
{(const void*)w20698, "career.js:563 finance"},
{(const void*)w20700, "career.js:564 sell"},
{(const void*)w20704, "career.js:567 work"},
{(const void*)w20781, "career.js:652 weekText"},
{(const void*)w20834, "career.js:919 shortly"},
{(const void*)w21014, "careerrun.js:6 function"},
{(const void*)w21023, "careerrun.js:21 open"},
{(const void*)w21043, "careerrun.js:62 asks"},
{(const void*)w21238, "shopollie.js:1 stands"},
{(const void*)w21275, "shopollie.js:37 function"},
{(const void*)w21359, "shopollie.js:151 function"},
{(const void*)w21373, "shopollie.js:180 at"},
{(const void*)w21415, "shophome.js:1 DIM"},
{(const void*)w21448, "shopdrive.js:1 mixc"},
{(const void*)w21456, "shopdrive.js:6 function"},
{(const void*)w21530, "shophome.js:74 key6"},
{(const void*)w21542, "shophome.js:88 function"},
{(const void*)w21585, "shophome.js:130 at"},
{(const void*)w21606, "shophome.js:136 function"},
{(const void*)w21832, "shoplife.js:26 function"},
{(const void*)g21945, "shopvoice.js:45 take"}, {(const void*)w21945, "shopvoice.js:45 take"},
{(const void*)w22055, "shop.js:62 see"},
{(const void*)w22185, "shopdeal.js:54 function"},
{(const void*)w22207, "shopdeal.js:105 haggle"},
{(const void*)w22241, "shopbig.js:66 won"},
{(const void*)w22413, "firstevening.js:81 function"},
{(const void*)w22498, "tin.js:16 function"},
{(const void*)w22549, "tin.js:108 function"},
{(const void*)w22557, "tin.js:115 function"},
{(const void*)w22603, "weekcard.js:26 walk4"},
{(const void*)w22632, "weekcard.js:58 function"},
{(const void*)w22662, "weekcard.js:95 function"},
{(const void*)w22663, "weekcard.js:95 function"},
{(const void*)w22804, "weekcard.js:190 live"},
{(const void*)w22833, "storynear.js:23 sleeve"},
{(const void*)w22865, "storyart.js:40 thistle"},
{(const void*)w23112, "storyart.js:189 live"},
{(const void*)w23180, "storyart.js:210 over"},
{(const void*)w23211, "storyart.js:222 function"},
{(const void*)w23224, "storyart.js:228 live"},
{(const void*)w23240, "storyart.js:231 function"},
{(const void*)w23349, "roadcards.js:29 steeple"},
{(const void*)w23386, "roadcards.js:59 function"},
{(const void*)w23467, "careerview.js:11 num6"},
{(const void*)w23505, "careerview.js:94 function"},
{(const void*)w23518, "careerview.js:115 function"},
{(const void*)w23592, "careerview.js:194 function"},
{(const void*)w23674, "careerview.js:271 function"},
{(const void*)w23873, "main.js:312 next2"},
{(const void*)w23920, "main.js:362 function"},
{(const void*)w23961, "main.js:408 distance"},
{(const void*)w24070, "main.js:480 function"},
{(const void*)w24240, "main.js:633 function"},
{(const void*)w24256, "main.js:633 function"},
{(const void*)w24280, "main.js:644 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
