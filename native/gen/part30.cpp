#include "game.hpp"
// arm3 10131
Value f59(double d_8034, double s2_7998, Value o_7992, double fat_8007, double sh3_8001, double sway2_8006, Value L3_8002) { 
double swing3_8035 = ((d_8034 > 0.0) ? (-s2_7998) : s2_7998); Value held6_8036 = ({ const bool t656 = (d_8034 > 0.0); !t656 ? Value(t656) : get(o_7992, NM(176), SITE(538)); }); Value e_8037 = listed({Value(((d_8034 * 0.265) * fat_8007)), Value((sh3_8001 - 0.27))}); Value q2_8038 = (truthy(held6_8036) ? listed({Value((d_8034 * 0.16)), Value((sh3_8001 - 0.06))}) : listed({Value(((d_8034 * (0.25 - (0.03 * std::fabs(swing3_8035)))) * fat_8007)), Value(((sh3_8001 - 0.5) + (0.07 * Jmax(0.0, swing3_8035))))}));
(void)({ Value t657 = listed({listed({Value((((d_8034 * 0.185) * fat_8007) + sway2_8006)), Value((sh3_8001 - 0.04))}), e_8037, q2_8038}); f55(t657, 0.085, (truthy(get(o_7992, NM(110), SITE(541))) ? get(o_7992, NM(99), SITE(539)) : get(o_7992, NM(101), SITE(540))), L3_8002); });
if (truthy(get(o_7992, NM(110), SITE(542)))) {
(void)({ Value t658 = listed({listed({Value((((d_8034 * 0.185) * fat_8007) + sway2_8006)), Value((sh3_8001 - 0.04))}), listed({Value(((d_8034 * 0.235) * fat_8007)), Value((sh3_8001 - 0.18))})}); f55(t658, 0.1, get(o_7992, NM(101), SITE(543)), L3_8002); });
}
(void)({ Value t659 = element(q2_8038, 0.0); Value t660 = element(q2_8038, 1.0); f56(t659, t660, 0.042, 0.042, get(o_7992, NM(99), SITE(544)), L3_8002); });
if (truthy(({ const bool t661 = (d_8034 < 0.0); !t661 ? Value(t661) : get(o_7992, NM(173), SITE(545)); }))) {
{
(void)f55(listed({q2_8038, listed({element(q2_8038, 0.0), Value((num(element(q2_8038, 1.0)) - 0.1))})}), 0.02, TX(110), L3_8002);
(void)({ Value t663 = listed({listed({Value((num(element(q2_8038, 0.0)) - 0.11)), Value((num(element(q2_8038, 1.0)) - 0.1))}), listed({add(element(q2_8038, 0.0), Value(0.11)), Value((num(element(q2_8038, 1.0)) - 0.1))}), listed({add(element(q2_8038, 0.0), Value(0.12)), Value((num(element(q2_8038, 1.0)) - 0.34))}), listed({Value((num(element(q2_8038, 0.0)) - 0.12)), Value((num(element(q2_8038, 1.0)) - 0.34))})}); f57(t663, ({ const Value t662 = get(o_7992, NM(174), SITE(546)); truthy(t662) ? t662 : TX(111); }), L3_8002); });
}
}
return q2_8038;
}
// lone 10223
Value f63(Value time_8064, Value rate_8065, Value j_8066, Value seed2_8067) { Globals& G = *now_; if (missing(seed2_8067)) seed2_8067 = Value(0.0); 
double p_8068 = ({ double t673 = ({ double t671 = (num(time_8064) * num(rate_8065)); (t671 * (0.72 + (0.56 * num(({ const Value t670[] = {Value(double(i32(num(seed2_8067)) | i32(0.0))), j_8066, Value(31.0)}; call(G.hash_260, undefined, t670, uint32_t(3)); }))))); }); (t673 + (9.0 * num(({ const Value t672[] = {Value(double(i32(num(seed2_8067)) | i32(0.0))), j_8066, Value(32.0)}; call(G.hash_260, undefined, t672, uint32_t(3)); })))); }); double k_8069 = std::floor(p_8068);
return listed({Value((p_8068 - k_8069)), Value(function(w64, "", 1, {seed2_8067, j_8066, Value(k_8069)}, 2))});
}
// make2 10702
Value f89(Value name_8248, Value sh3_8249, double s2_8250) { Globals& G = *now_; 
Value kind3_8251 = element(G.KIND2_454, name_8248); Value out10_8252 = made(SHAPE(18), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8251)) {
return null;
}
Value all6_8253 = ({ const Value t895 = get(sh3_8249, NM(235), SITE(711)); truthy(t895) ? t895 : listed({sh3_8249}); }); Value low9_8254 = (truthy(get(sh3_8249, NM(236), SITE(713))) ? element(({ const Value t896[] = {listed({get(sh3_8249, NM(236), SITE(712))})}; call(G.box_458, undefined, t896, uint32_t(1)); }), 3.0) : Value(((equal(name_8248, TX(115)) || equal(kind3_8251, TX(116))) ? 0.0 : 0.1))); Value leafy_8256 = (equal(lengthOf(all6_8253, SITE(715)), Value(1.0)) ? all6_8253 : ({ const Value t897 = all6_8253; ({ const Value t898[] = {Value(function(w91, "", 1, {kind3_8251, sh3_8249, all6_8253, name_8248}, 2))}; invoke(t897, NM(53), SITE(714), t898, uint32_t(1)); }); })); Value wood4_8257 = (less(lengthOf(all6_8253, SITE(717)), Value(1.0), 1) ? ({ const Value t899 = all6_8253; ({ const Value t900[] = {Value(function(w92, "", 1, {sh3_8249, all6_8253, name_8248, kind3_8251}, 2))}; invoke(t899, NM(53), SITE(716), t900, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8256, SITE(718)))) {
return null;
}
const Value t902 = listOf(({ const Value t901[] = {leafy_8256}; call(G.box_458, undefined, t901, uint32_t(1)); })); Value x02_8258 = element(t902, 0.0); Value x12_8259 = element(t902, 1.0); Box* y02_8260 = box(element(t902, 2.0)); Value y12_8261 = element(t902, 3.0);
if (!truthy(get(sh3_8249, NM(235), SITE(719)))) {
(void)(y02_8260->v = Value(Jmax(num(y02_8260->v), num(low9_8254))));
}
double W9_8262 = (num(x12_8259) - num(x02_8258)); double H6_8263 = (num(y12_8261) - num(y02_8260->v));
if (equal(kind3_8251, TX(117))) {
{
double r_8283 = (Jmin(W9_8262, (H6_8263 * 1.3)) * ((equal(name_8248, TX(115)) || equal(name_8248, TX(118))) ? 0.17 : 0.135)); double G17_8284 = (r_8283 * 1.55);
double i_8285 = 0.0;
{ Value gy_8286 = add(y02_8260->v, Value((r_8283 * 0.5)));
for (; less(gy_8286, y12_8261, 0); (void)(gy_8286 = add(gy_8286, Value((G17_8284 * 0.8))))) {
{ Value gx_8287 = ({ Value t905 = add(x02_8258, Value((r_8283 * 0.4))); add(t905, Value(((double(i32(i_8285) & i32(1.0)) * G17_8284) * 0.5))); });
for (; less(gx_8287, x12_8259, 0); (void)(gx_8287 = add(gx_8287, Value(G17_8284)))) {
{
(i_8285 = (i_8285 + 1.0));
Value cx_8288 = ({ Value t906 = gx_8287; add(t906, Value((((num(f95(Value(i_8285), 1.0, s2_8250)) - 0.5) * G17_8284) * 1.15))); }); Value cy_8289 = ({ Value t907 = gy_8286; add(t907, Value((((num(f95(Value(i_8285), 2.0, s2_8250)) - 0.5) * G17_8284) * 1.2))); });
if ((!truthy(f93(cx_8288, cy_8289, y02_8260, leafy_8256)) || less(f95(Value(i_8285), 3.0, s2_8250), Value(0.2), 0))) {
continue;
}
double R5_8290 = (r_8283 * (0.55 + (0.85 * num(f95(Value(i_8285), 4.0, s2_8250))))); double up6_8291 = ((num(cy_8289) - num(y02_8260->v)) / H6_8263);
if (truthy(({ const Value t908 = f93(cx_8288, Value((num(cy_8289) - (R5_8290 * 0.5))), y02_8260, leafy_8256); !truthy(t908) ? t908 : Value(less(f95(Value(i_8285), 5.0, s2_8250), Value((1.05 - (0.5 * up6_8291))), 0)); }))) {
{
Value l_8292 = Value(array()); double tilt2_8293 = ((num(f95(Value(i_8285), 8.0, s2_8250)) - 0.5) * 0.5); double A3_8294 = (1.08 + (0.16 * num(f95(Value(i_8285), 7.0, s2_8250)))); double B13_8295 = (0.84 - (0.22 * num(f95(Value(i_8285), 9.0, s2_8250))));
{ double e_8296 = 0.0;
for (; (e_8296 <= 5.0); (e_8296 = (e_8296 + 1.0))) {
{
double a2_8297 = (M_PI * (A3_8294 + ((B13_8295 * e_8296) / 5.0)));
(void)({ const Value t910 = l_8292; ({ const Value t911[] = {listed({add(cx_8288, Value((std::cos(a2_8297) * R5_8290))), add(add(cy_8289, Value(((std::sin(a2_8297) * R5_8290) * 0.74))), Value(((std::cos(a2_8297) * R5_8290) * tilt2_8293)))})}; invoke(t910, NM(2), SITE(720), t911, uint32_t(1)); }); });
}
} }
{ double e_8298 = 4.0;
for (; (e_8298 > 0.0); (e_8298 = (e_8298 - 1.0))) {
{
double a2_8299 = (M_PI * (A3_8294 + ((B13_8295 * e_8298) / 5.0))); Value v_8300 = ({ Value t914 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t914, double(i32(({ double t913 = e_8298; (t913 + i_8285); })) & i32(3.0))); });
(void)({ const Value t915 = l_8292; ({ const Value t916[] = {listed({add(cx_8288, Value(((std::cos(a2_8299) * R5_8290) * 0.9))), add(add(cy_8289, Value(((std::sin(a2_8299) * R5_8290) * num(v_8300)))), Value(((std::cos(a2_8299) * R5_8290) * tilt2_8293)))})}; invoke(t915, NM(2), SITE(721), t916, uint32_t(1)); }); });
}
} }
(void)({ const Value t917 = get(out10_8252, NM(230), SITE(722)); ({ const Value t918[] = {f96(cx_8288, cy_8289, l_8292, y02_8260, leafy_8256)}; invoke(t917, NM(2), SITE(723), t918, uint32_t(1)); }); });
}
}
for (Walk t919(listed({Value(0.0), Value(1.0)})); t919.next();) { Value o_8301 = t919.now();
{
double d_8302 = (truthy(o_8301) ? 1.0 : (-1.0)); Value side7_8303 = ({ const Value t920[] = {Value((0.5 + ((d_8302 * (num(cx_8288) - (num(add(x02_8258, x12_8259)) / 2.0))) / W9_8262)))}; call(G.clamp4_256, undefined, t920, uint32_t(1)); });
if (({ Value t921 = f95(Value(i_8285), 6.0, s2_8250); less(t921, Value(((0.16 + (0.5 * up6_8291)) + (0.42 * num(side7_8303)))), 1); })) {
continue;
}
Value l_8304 = Value(array()); double m3_8305 = (M_PI * (0.5 - (d_8302 * 0.13)));
{ double e_8306 = 0.0;
for (; (e_8306 <= 5.0); (e_8306 = (e_8306 + 1.0))) {
{
double a2_8307 = (m3_8305 + (((e_8306 / 5.0) - 0.5) * 2.1));
(void)({ const Value t923 = l_8304; ({ const Value t924[] = {listed({add(cx_8288, Value(((std::cos(a2_8307) * R5_8290) * (truthy(double(i32(e_8306) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8289, Value(((std::sin(a2_8307) * R5_8290) * (truthy(double(i32(e_8306) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t923, NM(2), SITE(724), t924, uint32_t(1)); }); });
}
} }
{ double e_8308 = 4.0;
for (; (e_8308 > 0.0); (e_8308 = (e_8308 - 1.0))) {
{
double a2_8309 = (m3_8305 + (((e_8308 / 5.0) - 0.5) * 2.1));
(void)({ const Value t926 = l_8304; ({ const Value t927[] = {listed({add(cx_8288, Value(((std::cos(a2_8309) * R5_8290) * 0.6))), add(cy_8289, Value(((std::sin(a2_8309) * R5_8290) * (truthy(double(i32(e_8308) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t926, NM(2), SITE(725), t927, uint32_t(1)); }); });
}
} }
(void)({ const Value t928 = element(get(out10_8252, NM(231), SITE(726)), o_8301); ({ const Value t929[] = {f96(cx_8288, cy_8289, l_8304, y02_8260, leafy_8256)}; invoke(t928, NM(2), SITE(727), t929, uint32_t(1)); }); });
}
}
{ double e_8310 = 0.0;
for (; (e_8310 < 2.0); (e_8310 = (e_8310 + 1.0))) {
{
double a2_8311 = ({ Value t932 = ({ double t931 = i_8285; f95(Value(t931), (10.0 + e_8310), s2_8250); }); (num(t932) * G.TAU6_453); }); Value x_8312 = add(cx_8288, Value(((std::cos(a2_8311) * R5_8290) * 1.05))); Value y_8313 = add(cy_8289, Value(((std::sin(a2_8311) * R5_8290) * 0.8))); double q2_8314 = (r_8283 * (0.15 + (0.08 * num(({ double t933 = i_8285; f95(Value(t933), (14.0 + e_8310), s2_8250); }))))); double t_8315 = (num(({ double t934 = i_8285; f95(Value(t934), (17.0 + e_8310), s2_8250); })) * 3.0);
if (!truthy(f93(x_8312, y_8313, y02_8260, leafy_8256))) {
continue;
}
Value l_8316 = listed({listed({Value((num(x_8312) - (std::cos(t_8315) * q2_8314))), Value((num(y_8313) - (std::sin(t_8315) * q2_8314)))}), listed({add(x_8312, Value(((std::sin(t_8315) * q2_8314) * 0.5))), Value((num(y_8313) - ((std::cos(t_8315) * q2_8314) * 0.5)))}), listed({add(x_8312, Value((std::cos(t_8315) * q2_8314))), add(y_8313, Value(((std::sin(t_8315) * q2_8314) * 1.3)))})});
if (({ double t936 = ((num(y_8313) - num(y02_8260->v)) / H6_8263); (t936 > (0.3 + (0.4 * num(({ double t935 = i_8285; f95(Value(t935), (20.0 + e_8310), s2_8250); }))))); })) {
for (Walk t937(listed({Value(0.0), Value(1.0)})); t937.next();) { Value o_8317 = t937.now();
{
if (less(({ const Value t938[] = {Value((0.5 + (({ double t939 = (truthy(o_8317) ? 1.0 : (-1.0)); (t939 * (num(x_8312) - (num(add(x02_8258, x12_8259)) / 2.0))); }) / W9_8262)))}; call(G.clamp4_256, undefined, t938, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t940 = element(get(out10_8252, NM(232), SITE(728)), o_8317); ({ const Value t941[] = {l_8316}; invoke(t940, NM(2), SITE(729), t941, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t942 = get(out10_8252, NM(230), SITE(730)); ({ const Value t943[] = {l_8316}; invoke(t942, NM(2), SITE(731), t943, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t944 = leafy_8256; ({ const Value t945[] = {Value(function(w98, "", 2, {Value(r_8283), Value(reinterpret_cast<uint64_t>(y02_8260), 0), Value(H6_8263), wood4_8257, out10_8252, Value(s2_8250), leafy_8256}, 2))}; invoke(t944, NM(21), SITE(732), t945, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8251, TX(119))) {
{
double n3_8341 = ((H6_8263 > 0.7) ? 9.0 : 6.0);
{ double i_8342 = 0.0;
for (; (i_8342 < n3_8341); (i_8342 = (i_8342 + 1.0))) {
{
Value y_8343 = ({ Value t948 = y02_8260->v; add(t948, Value((H6_8263 * (0.04 + ((0.88 * ({ double t947 = i_8342; (t947 + (0.35 * num(f95(Value(i_8342), 1.0, s2_8250)))); })) / n3_8341))))); }); Value g_8344 = ({ const Value t949[] = {leafy_8256, y_8343, Value(1.0)}; call(G.span2_459, undefined, t949, uint32_t(3)); });
if (!truthy(g_8344)) {
continue;
}
const Value t950 = listOf(g_8344); Value a2_8345 = element(t950, 0.0); Value b_8346 = element(t950, 1.0); double w_8347 = (num(b_8346) - num(a2_8345)); double mid5_8348 = (num(add(a2_8345, b_8346)) / 2.0); double d_8349 = ((H6_8263 / n3_8341) * 0.5);
if ((w_8347 < 0.03)) {
continue;
}
double k_8350 = double(i32(Jmax(4.0, Jround((w_8347 / 0.035)))) | i32(1.0)); Value l_8351 = Value(array());
{ double e_8352 = 0.0;
for (; (e_8352 <= k_8350); (e_8352 = (e_8352 + 1.0))) {
{
double u_8353 = (e_8352 / k_8350);
(void)({ const Value t952 = l_8351; ({ const Value t953[] = {listed({({ const Value t954[] = {a2_8345, b_8346, Value((0.05 + (0.9 * u_8353)))}; call(G.mix3_257, undefined, t954, uint32_t(3)); }), add(add(y_8343, Value(((d_8349 * 0.5) * std::sin((M_PI * u_8353))))), Value((d_8349 * 0.1)))})}; invoke(t952, NM(2), SITE(733), t953, uint32_t(1)); }); });
}
} }
{ double e_8354 = k_8350;
for (; (e_8354 >= 0.0); (e_8354 = (e_8354 - 1.0))) {
{
double u_8355 = (e_8354 / k_8350);
(void)({ const Value t956 = l_8351; ({ const Value t957[] = {listed({({ const Value t958[] = {a2_8345, b_8346, Value((0.05 + (0.9 * u_8355)))}; call(G.mix3_257, undefined, t958, uint32_t(3)); }), Value(({ Value t961 = add(y_8343, Value(((d_8349 * 0.5) * std::sin((M_PI * u_8355))))); (num(t961) - ({ double t960 = (d_8349 * (truthy(double(i32(e_8354) & i32(1.0))) ? 0.95 : 0.3)); (t960 * (0.7 + (0.5 * num(f95(Value(({ double t959 = (i_8342 * 20.0); (t959 + e_8354); })), 2.0, s2_8250))))); })); }))})}; invoke(t956, NM(2), SITE(734), t957, uint32_t(1)); }); });
}
} }
(void)({ const Value t962 = get(out10_8252, NM(230), SITE(735)); ({ const Value t963[] = {({ const Value t964 = l_8351; ({ const Value t965[] = {Value(function(w101, "", 1, {Value(mid5_8348), Value(reinterpret_cast<uint64_t>(y02_8260), 0), leafy_8256}, 2))}; invoke(t964, NM(16), SITE(736), t965, uint32_t(1)); }); })}; invoke(t962, NM(2), SITE(737), t963, uint32_t(1)); }); });
for (Walk t966(listed({Value(0.0), Value(1.0)})); t966.next();) { Value o_8357 = t966.now();
{
double D10_8358 = (truthy(o_8357) ? 1.0 : (-1.0)); Value E2_8359 = (truthy(o_8357) ? b_8346 : a2_8345);
{ double e_8360 = 0.0;
for (; (e_8360 < 3.0); (e_8360 = (e_8360 + 1.0))) {
{
double u_8361 = ({ double t969 = (0.1 + (0.3 * e_8360)); (t969 + (0.12 * num(f95(Value(({ double t968 = (i_8342 * 9.0); (t968 + e_8360); })), 3.0, s2_8250)))); }); Value x_8362 = ({ const Value t970[] = {E2_8359, Value(mid5_8348), Value(u_8361)}; call(G.mix3_257, undefined, t970, uint32_t(3)); }); double z_8363 = (w_8347 * 0.15); Value v_8364 = add(y_8343, Value((d_8349 * (0.95 + (0.5 * u_8361)))));
if (truthy(f93(x_8362, v_8364, y02_8260, leafy_8256))) {
(void)({ const Value t971 = element(get(out10_8252, NM(231), SITE(738)), o_8357); ({ const Value t972[] = {f96(x_8362, v_8364, listed({listed({Value((num(x_8362) - (D10_8358 * z_8363))), add(v_8364, Value((d_8349 * 0.34)))}), listed({add(x_8362, Value(((D10_8358 * z_8363) * 0.2))), add(v_8364, Value((d_8349 * 0.12)))}), listed({add(x_8362, Value(((D10_8358 * z_8363) * 0.9))), Value((num(v_8364) - (d_8349 * 0.34)))}), listed({add(x_8362, Value(((D10_8358 * z_8363) * 0.1))), Value((num(v_8364) - (d_8349 * 0.16)))}), listed({Value((num(x_8362) - ((D10_8358 * z_8363) * 0.5))), add(v_8364, Value((d_8349 * 0.06)))})}), y02_8260, leafy_8256)}; invoke(t971, NM(2), SITE(739), t972, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8251, TX(120))) {
{
(void)({ const Value t973 = leafy_8256; ({ const Value t974[] = {Value(function(w102, "", 2, {low9_8254, sh3_8249, out10_8252, Value(s2_8250)}, 2))}; invoke(t973, NM(21), SITE(740), t974, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8251, TX(121))) {
{
{ double i_8394 = 0.0;
for (; (i_8394 < 34.0); (i_8394 = (i_8394 + 1.0))) {
{
Value y_8395 = ({ const Value t976[] = {add(y02_8260->v, Value(0.03)), Value((num(y12_8261) - 0.1)), Value((i_8394 / 34.0))}; call(G.mix3_257, undefined, t976, uint32_t(3)); }); Value g_8396 = ({ const Value t977[] = {leafy_8256, y_8395, Value(1.0)}; call(G.span2_459, undefined, t977, uint32_t(3)); });
if (!truthy(g_8396)) {
continue;
}
double u_8397 = (0.1 + (0.8 * num(f95(Value(i_8394), 1.0, s2_8250)))); Value x_8398 = ({ const Value t978[] = {element(g_8396, 0.0), element(g_8396, 1.0), Value(u_8397)}; call(G.mix3_257, undefined, t978, uint32_t(3)); }); double w_8399 = (({ Value t979 = element(g_8396, 1.0); (num(t979) - num(element(g_8396, 0.0))); }) * 0.09); double z_8400 = (0.05 + (0.05 * num(f95(Value(i_8394), 2.0, s2_8250)))); Value l_8401 = f96(x_8398, y_8395, listed({listed({Value((num(x_8398) - (w_8399 * 0.4))), Value((num(y_8395) - (z_8400 * 0.5)))}), listed({Value((num(x_8398) - w_8399)), add(y_8395, Value((z_8400 * 0.2)))}), listed({add(x_8398, Value((w_8399 * 0.2))), add(y_8395, Value(z_8400))}), listed({add(x_8398, Value(w_8399)), add(y_8395, Value((z_8400 * 0.1)))})}), y02_8260, leafy_8256);
if ((Jmod(i_8394, 3.0) == 0.0)) {
(void)({ const Value t980 = get(out10_8252, NM(230), SITE(741)); ({ const Value t981[] = {l_8401}; invoke(t980, NM(2), SITE(742), t981, uint32_t(1)); }); });
} else {
for (Walk t982(listed({Value(0.0), Value(1.0)})); t982.next();) { Value o_8402 = t982.now();
if (((truthy(o_8402) ? u_8397 : (1.0 - u_8397)) > 0.45)) {
(void)({ const Value t983 = element(get(out10_8252, NM(231), SITE(743)), o_8402); ({ const Value t984[] = {l_8401}; invoke(t983, NM(2), SITE(744), t984, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8251, TX(122))) {
{
for (Walk t985((truthy(lengthOf(leafy_8256, SITE(745))) ? leafy_8256 : all6_8253)); t985.next();) { Value l_8403 = t985.now();
{
const Value t987 = listOf(({ const Value t986[] = {listed({l_8403})}; call(G.box_458, undefined, t986, uint32_t(1)); })); Value a2_8404 = element(t987, 0.0); Value b_8405 = element(t987, 1.0); Value d_8406 = element(t987, 2.0); Value e_8407 = element(t987, 3.0);
if (({ double t988 = (num(e_8407) - num(d_8406)); (t988 < ((num(b_8405) - num(a2_8404)) * 0.8)); })) {
continue;
}
double N8_8408 = 3.0;
{ double i_8409 = 1.0;
for (; (i_8409 <= N8_8408); (i_8409 = (i_8409 + 1.0))) {
{
Value x_8410 = ({ const Value t990[] = {a2_8404, b_8405, Value((i_8409 / (N8_8408 + 1.0)))}; call(G.mix3_257, undefined, t990, uint32_t(3)); }); Value g_8411 = ({ const Value t991[] = {listed({l_8403}), x_8410, Value(0.0)}; call(G.span2_459, undefined, t991, uint32_t(3)); });
if ((!truthy(g_8411) || (({ Value t992 = element(g_8411, 1.0); (num(t992) - num(element(g_8411, 0.0))); }) < 0.06))) {
continue;
}
double w_8412 = ((num(b_8405) - num(a2_8404)) * 0.035); Value v_8413 = listed({listed({Value((num(x_8410) - w_8412)), add(element(g_8411, 0.0), Value(0.005))}), listed({Value((num(x_8410) - w_8412)), Value((num(element(g_8411, 1.0)) - 0.02))}), listed({add(x_8410, Value(w_8412)), Value((num(element(g_8411, 1.0)) - 0.02))}), listed({add(x_8410, Value(w_8412)), add(element(g_8411, 0.0), Value(0.005))})});
(void)({ const Value t993 = get(out10_8252, NM(230), SITE(746)); ({ const Value t994[] = {v_8413}; invoke(t993, NM(2), SITE(747), t994, uint32_t(1)); }); });
for (Walk t995(listed({Value(0.0), Value(1.0)})); t995.next();) { Value o_8414 = t995.now();
if (({ double t996 = i_8409; (t996 == (truthy(o_8414) ? N8_8408 : 1.0)); })) {
(void)({ const Value t997 = element(get(out10_8252, NM(231), SITE(748)), o_8414); ({ const Value t998[] = {({ const Value t999 = v_8413; ({ const Value t1000[] = {Value(function(w105, "", 1, {o_8414, Value(w_8412)}, 2))}; invoke(t999, NM(16), SITE(749), t1000, uint32_t(1)); }); })}; invoke(t997, NM(2), SITE(750), t998, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8251, TX(116))) {
{
{ double i_8416 = 0.0;
for (; (i_8416 < 4.0); (i_8416 = (i_8416 + 1.0))) {
{
Value x_8417 = ({ const Value t1002[] = {x02_8258, x12_8259, Value(({ double t1003 = (0.18 + (0.2 * i_8416)); (t1003 + (0.1 * num(f95(Value(i_8416), 1.0, s2_8250)))); }))}; call(G.mix3_257, undefined, t1002, uint32_t(3)); }); Value y_8418 = ({ const Value t1004[] = {y02_8260->v, y12_8261, Value((0.35 + (0.4 * num(f95(Value(i_8416), 2.0, s2_8250)))))}; call(G.mix3_257, undefined, t1004, uint32_t(3)); }); double z_8419 = (H6_8263 * (0.16 + (0.16 * num(f95(Value(i_8416), 3.0, s2_8250))))); double t_8420 = (((num(f95(Value(i_8416), 4.0, s2_8250)) - 0.5) * W9_8262) * 0.22);
if (truthy(f93(x_8417, y_8418, y02_8260, leafy_8256))) {
(void)({ const Value t1005 = get(out10_8252, NM(230), SITE(751)); ({ const Value t1006[] = {f96(x_8417, y_8418, listed({listed({x_8417, add(y_8418, Value(z_8419))}), listed({add(add(x_8417, Value((t_8420 * 0.6))), Value((W9_8262 * 0.018))), add(y_8418, Value((z_8419 * 0.2)))}), listed({add(x_8417, Value(t_8420)), Value((num(y_8418) - z_8419))}), listed({Value((num(add(x_8417, Value((t_8420 * 0.4)))) - (W9_8262 * 0.012))), add(y_8418, Value((z_8419 * 0.1)))})}), y02_8260, leafy_8256)}; invoke(t1005, NM(2), SITE(752), t1006, uint32_t(1)); }); });
}
}
} }
for (Walk t1007(listed({Value(0.0), Value(1.0)})); t1007.next();) { Value o_8421 = t1007.now();
{
double D10_8422 = (truthy(o_8421) ? 1.0 : (-1.0)); Value x_8423 = ({ const Value t1008[] = {x02_8258, x12_8259, Value((0.5 + (D10_8422 * 0.2)))}; call(G.mix3_257, undefined, t1008, uint32_t(3)); }); Value y_8424 = add(y02_8260->v, Value((H6_8263 * 0.68)));
(void)({ const Value t1009 = element(get(out10_8252, NM(231), SITE(753)), o_8421); ({ const Value t1010[] = {f96(x_8423, y_8424, listed({listed({Value((num(x_8423) - ((D10_8422 * W9_8262) * 0.16))), add(y_8424, Value((H6_8263 * 0.2)))}), listed({add(x_8423, Value(((D10_8422 * W9_8262) * 0.08))), add(y_8424, Value((H6_8263 * 0.13)))}), listed({add(x_8423, Value(((D10_8422 * W9_8262) * 0.2))), Value((num(y_8424) - (H6_8263 * 0.1)))}), listed({add(x_8423, Value(((D10_8422 * W9_8262) * 0.02))), Value((num(y_8424) - (H6_8263 * 0.02)))})}), y02_8260, leafy_8256)}; invoke(t1009, NM(2), SITE(754), t1010, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_8249, NM(236), SITE(755)))) {
{
const Value t1012 = listOf(({ const Value t1011[] = {listed({get(sh3_8249, NM(236), SITE(756))})}; call(G.box_458, undefined, t1011, uint32_t(1)); })); Value a2_8425 = element(t1012, 0.0); Value b_8426 = element(t1012, 1.0); Value d_8427 = element(t1012, 2.0); Value e_8428 = element(t1012, 3.0); Value foot8_8429 = ({ const Value t1013 = Value(function(w106, "", 1, {}, 2)); ({ const Value t1014[] = {({ const Value t1015[] = {listed({get(sh3_8249, NM(236), SITE(757))}), add(d_8427, Value(((num(e_8428) - num(d_8427)) * 0.15))), Value(1.0)}; call(G.span2_459, undefined, t1015, uint32_t(3)); })}; call(t1013, undefined, t1014, uint32_t(1)); }); });
{ double i_8431 = 0.0;
for (; (i_8431 < 6.0); (i_8431 = (i_8431 + 1.0))) {
{
Value y_8432 = ({ const Value t1017[] = {d_8427, e_8428, Value((({ double t1018 = i_8431; (t1018 + (0.5 * num(f95(Value(i_8431), 40.0, s2_8250)))); }) / 6.0))}; call(G.mix3_257, undefined, t1017, uint32_t(3)); }); Value g_8433 = ({ const Value t1019[] = {listed({get(sh3_8249, NM(236), SITE(758))}), y_8432, Value(1.0)}; call(G.span2_459, undefined, t1019, uint32_t(3)); }); Value g2_8434 = ({ const Value t1020[] = {listed({get(sh3_8249, NM(236), SITE(759))}), Value(({ double t1021 = (num(e_8428) - 0.001); Jmin(t1021, num(add(y_8432, Value(((num(e_8428) - num(d_8427)) * 0.14))))); })), Value(1.0)}; call(G.span2_459, undefined, t1020, uint32_t(3)); });
if ((!truthy(g_8433) || !truthy(g2_8434))) {
continue;
}
if ((({ double t1023 = ({ Value t1022 = element(g_8433, 1.0); (num(t1022) - num(element(g_8433, 0.0))); }); (t1023 > (1.5 * num(foot8_8429))); }) || ({ double t1025 = ({ Value t1024 = element(g2_8434, 1.0); (num(t1024) - num(element(g2_8434, 0.0))); }); (t1025 > (1.5 * num(foot8_8429))); }))) {
continue;
}
double u_8435 = (0.2 + (0.6 * num(f95(Value(i_8431), 41.0, s2_8250)))); double w_8436 = (({ Value t1026 = element(g_8433, 1.0); (num(t1026) - num(element(g_8433, 0.0))); }) * 0.1);
(void)({ const Value t1027 = get(out10_8252, NM(234), SITE(760)); ({ const Value t1028[] = {listed({listed({Value((num(({ const Value t1029[] = {element(g_8433, 0.0), element(g_8433, 1.0), Value(u_8435)}; call(G.mix3_257, undefined, t1029, uint32_t(3)); })) - w_8436)), y_8432}), listed({({ const Value t1030[] = {element(g2_8434, 0.0), element(g2_8434, 1.0), Value(u_8435)}; call(G.mix3_257, undefined, t1030, uint32_t(3)); }), add(y_8432, Value(((num(e_8428) - num(d_8427)) * 0.14)))}), listed({add(({ const Value t1031[] = {element(g_8433, 0.0), element(g_8433, 1.0), Value(u_8435)}; call(G.mix3_257, undefined, t1031, uint32_t(3)); }), Value(w_8436)), y_8432})})}; invoke(t1027, NM(2), SITE(761), t1028, uint32_t(1)); }); });
}
} }
(void)({ a2_8425; undefined; });
(void)({ b_8426; undefined; });
}
}
return out10_8252;
}
// at15 12147
Value f187(Value o_8979, double a2_8980, Value view10_8973, Value box10_8970, double w_8975, Value f3_8972, Value K_8966, Value here3_8968) { Globals& G = *now_; 
double d_8981 = (num(get(o_8979, NM(358), SITE(1374))) - num(view10_8973));
(void)(d_8981 = ({ double t2060 = d_8981; (t2060 - ({ double t2059 = G.TAU9_535; (t2059 * Jround(({ double t2058 = d_8981; (t2058 / G.TAU9_535); }))); })); }));
return listed({({ Value t2065 = add(get(box10_8970, NM(7), SITE(1375)), Value((w_8975 / 2.0))); add(t2065, Value((num(f3_8972) * (truthy(({ Value t2063; t2063 = ({ const Value t2064 = get(K_8966, NM(159), SITE(1376)); if (t2064.none()) goto L2062; get(t2064, NM(15), SITE(1377)); }); L2062: t2063; })) ? d_8981 : std::tan(num(({ const Value t2061[] = {Value(d_8981), Value((-1.4)), Value(1.4)}; call(G.clamp4_256, undefined, t2061, uint32_t(3)); }))))))); }), Value(({ double t2067 = (a2_8980 * (1.0 - num(({ const Value t2066[] = {Value(std::fabs(d_8981)), Value(1.0), Value(1.3)}; call(G.ease_259, undefined, t2066, uint32_t(3)); })))); (t2067 * (1.0 - (num(get(here3_8968, NM(213), SITE(1378))) * 0.9))); }))});
}
// dyke 12820
Value f207(Value K_9248, Value i0_9249, Value N8_9250, Value x02_9251, Value dx_9252, Value SP_9253, Value Y_9254) { Globals& G = *now_; 
const Value t2526 = K_9248; needObject(t2526); Value c2_9255 = get(t2526, NM(167), SITE(1693)); Value L3_9256 = get(t2526, NM(198), SITE(1694)); Value world_9257 = get(t2526, NM(157), SITE(1695)); Value land2_9258 = get(t2526, NM(79), SITE(1696)); Value PX_9259 = get(t2526, NM(328), SITE(1697)); Value PY_9260 = get(t2526, NM(329), SITE(1698)); Value css12_9261 = get(t2526, NM(268), SITE(1699)); Value mixc17_9262 = get(t2526, NM(269), SITE(1700)); Value tone3_9263 = get(t2526, NM(318), SITE(1701)); Value on13_9265 = Value(array());
{ double i_9270 = double(i32(num(i0_9249)) & i32(1.0));
for (; less(Value(i_9270), N8_9250, 0); (void)(i_9270 = (i_9270 + 2.0))) {
{
double X_9271 = (num(add(i0_9249, Value(i_9270))) * num(dx_9252));
(void)({ const Value t2528 = on13_9265; ({ const Value t2529[] = {listed({add(x02_9251, Value((i_9270 * num(SP_9253)))), element(Y_9254, i_9270), Value(({ Value t2534 = ({ const Value t2530 = land2_9258; ({ const Value t2531[] = {Value(X_9271)}; invoke(t2530, NM(64), SITE(1702), t2531, uint32_t(1)); }); }); (num(t2534) * num(({ const Value t2532 = world_9257; ({ const Value t2533[] = {Value(X_9271), Value(function(w209, "", 1, {}, 2))}; invoke(t2532, NM(334), SITE(1703), t2533, uint32_t(2)); }); }))); })), ({ const Value t2535[] = {Value(X_9271), Value(112.0)}; call(PX_9259, undefined, t2535, uint32_t(2)); }), f208(X_9271, PY_9260, land2_9258)})}; invoke(t2528, NM(2), SITE(1704), t2529, uint32_t(1)); }); });
}
} }
double a2_9266 = (-1.0);
{ double i_9273 = 0.0;
for (; ({ double t2537 = i_9273; less(Value(t2537), lengthOf(on13_9265, SITE(1705)), 2); }); (i_9273 = (i_9273 + 1.0))) {
{
Value q2_9274 = ({ const Value t2538 = element(on13_9265, i_9273); !truthy(t2538) ? t2538 : Value(less(element(element(on13_9265, i_9273), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2539 = q2_9274; !truthy(t2539) ? t2539 : Value((a2_9266 < 0.0)); }))) {
(void)(a2_9266 = i_9273);
}
if (truthy(({ const Value t2540 = q2_9274; truthy(t2540) ? t2540 : Value((a2_9266 < 0.0)); }))) {
continue;
}
Value l_9275 = ({ const Value t2541 = on13_9265; ({ const Value t2542[] = {Value(a2_9266), Value(i_9273)}; invoke(t2541, NM(237), SITE(1706), t2542, uint32_t(2)); }); });
(void)(a2_9266 = (-1.0));
if (less(lengthOf(l_9275, SITE(1707)), Value(3.0), 0)) {
continue;
}
Value col_9276 = ({ const Value t2543[] = {Value(150.0), ({ const Value t2544 = K_9248; ({ const Value t2545[] = {({ const Value t2546 = L3_9256; ({ const Value t2547[] = {({ const Value t2548 = K_9248; ({ const Value t2549[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2548, NM(381), SITE(1708), t2549, uint32_t(1)); }); })}; invoke(t2546, NM(302), SITE(1709), t2547, uint32_t(1)); }); })}; invoke(t2544, NM(315), SITE(1710), t2545, uint32_t(1)); }); })}; call(tone3_9263, undefined, t2543, uint32_t(2)); });
(void)({ const Value t2550 = c2_9255; invoke(t2550, NM(186), SITE(1711), nullptr, uint32_t(0)); });
(void)({ const Value t2551 = l_9275; ({ const Value t2552[] = {Value(function(w210, "", 2, {c2_9255}, 2))}; invoke(t2551, NM(21), SITE(1712), t2552, uint32_t(1)); }); });
for (Walk t2553(({ const Value t2555 = ({ const Value t2554 = l_9275; invoke(t2554, NM(237), SITE(1713), nullptr, uint32_t(0)); }); invoke(t2555, NM(228), SITE(1714), nullptr, uint32_t(0)); })); t2553.next();) { Value p_9283 = t2553.now();
(void)({ const Value t2556 = c2_9255; ({ const Value t2557[] = {element(p_9283, 3.0), element(p_9283, 4.0)}; invoke(t2556, NM(192), SITE(1715), t2557, uint32_t(2)); }); });
}
(void)({ const Value t2558 = c2_9255; invoke(t2558, NM(191), SITE(1716), nullptr, uint32_t(0)); });
double y02_9277 = num(({ const Value t2559 = global(NM(14), SITE(1717)); ({ Arr* t2560 = array(1); spread(t2560, ({ const Value t2561 = l_9275; ({ const Value t2562[] = {Value(function(w211, "", 1, {}, 2))}; invoke(t2561, NM(16), SITE(1718), t2562, uint32_t(1)); }); })); const Value t2560r = invoke(t2559, NM(257), SITE(1719), t2560->a, uint32_t(t2560->n)); keep(t2560); t2560r; }); })); double y12_9278 = num(({ const Value t2563 = global(NM(14), SITE(1720)); ({ Arr* t2564 = array(1); spread(t2564, ({ const Value t2565 = l_9275; ({ const Value t2566[] = {Value(function(w212, "", 1, {}, 2))}; invoke(t2565, NM(16), SITE(1721), t2566, uint32_t(1)); }); })); const Value t2564r = invoke(t2563, NM(256), SITE(1722), t2564->a, uint32_t(t2564->n)); keep(t2564); t2564r; }); })); Value g_9279 = ({ const Value t2567 = c2_9255; ({ const Value t2568[] = {Value(0.0), Value(y02_9277), Value(0.0), Value(y12_9278)}; invoke(t2567, NM(300), SITE(1723), t2568, uint32_t(4)); }); });
(void)({ const Value t2569 = g_9279; ({ const Value t2570[] = {Value(0.0), ({ const Value t2571[] = {({ const Value t2572[] = {col_9276, get(L3_9256, NM(49), SITE(1724)), Value(0.1)}; call(mixc17_9262, undefined, t2572, uint32_t(3)); })}; call(css12_9261, undefined, t2571, uint32_t(1)); })}; invoke(t2569, NM(45), SITE(1725), t2570, uint32_t(2)); }); });
(void)({ const Value t2573 = g_9279; ({ const Value t2574[] = {Value(1.0), ({ const Value t2575[] = {({ const Value t2576[] = {col_9276, get(L3_9256, NM(79), SITE(1726)), Value(0.22)}; call(mixc17_9262, undefined, t2576, uint32_t(3)); })}; call(css12_9261, undefined, t2575, uint32_t(1)); })}; invoke(t2573, NM(45), SITE(1727), t2574, uint32_t(2)); }); });
(void)({ const Value t2577 = g_9279; set(c2_9255, NM(27), t2577, SITE(1728)); t2577; });
(void)({ const Value t2578 = c2_9255; invoke(t2578, NM(188), SITE(1729), nullptr, uint32_t(0)); });
(void)({ const Value t2579 = c2_9255; invoke(t2579, NM(186), SITE(1730), nullptr, uint32_t(0)); });
(void)({ const Value t2580 = l_9275; ({ const Value t2581[] = {Value(function(w213, "", 2, {c2_9255}, 2))}; invoke(t2580, NM(21), SITE(1731), t2581, uint32_t(1)); }); });
(void)({ const Value t2586 = ({ const Value t2582[] = {({ const Value t2583[] = {get(K_9248, NM(49), SITE(1732)), ({ const Value t2584 = L3_9256; ({ const Value t2585[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2584, NM(302), SITE(1733), t2585, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_9262, undefined, t2583, uint32_t(3)); }), Value(0.9)}; call(css12_9261, undefined, t2582, uint32_t(2)); }); set(c2_9255, NM(185), t2586, SITE(1734)); t2586; });
(void)({ const double t2587 = 1.2; set(c2_9255, NM(189), Value(t2587), SITE(1735)); t2587; });
(void)({ const Value t2588 = c2_9255; invoke(t2588, NM(190), SITE(1736), nullptr, uint32_t(0)); });
(void)({ const Value t2589 = c2_9255; invoke(t2589, NM(186), SITE(1737), nullptr, uint32_t(0)); });
(void)({ const Value t2590 = l_9275; ({ const Value t2591[] = {Value(function(w214, "", 2, {c2_9255}, 2))}; invoke(t2590, NM(21), SITE(1738), t2591, uint32_t(1)); }); });
(void)({ const Value t2594 = ({ const Value t2592[] = {({ const Value t2593[] = {col_9276, get(L3_9256, NM(79), SITE(1739)), Value(0.5)}; call(mixc17_9262, undefined, t2593, uint32_t(3)); }), Value(0.45)}; call(css12_9261, undefined, t2592, uint32_t(2)); }); set(c2_9255, NM(185), t2594, SITE(1740)); t2594; });
(void)({ const double t2595 = 0.7; set(c2_9255, NM(189), Value(t2595), SITE(1741)); t2595; });
(void)({ const Value t2596 = c2_9255; invoke(t2596, NM(190), SITE(1742), nullptr, uint32_t(0)); });
}
} }
double G17_9267 = 640.0; Value s2_9268 = get(K_9248, NM(78), SITE(1743));
{ double i_9291 = std::floor(((num(s2_9268) - 160.0) / G17_9267));
for (; ({ double t2598 = i_9291; (t2598 <= std::ceil((num(add(s2_9268, Value(420.0))) / G17_9267))); }); (i_9291 = (i_9291 + 1.0))) {
{
double X_9292 = (({ double t2600 = i_9291; (t2600 + (0.7 * num(({ const Value t2599[] = {get(world_9257, NM(144), SITE(1744)), Value(1500.0), Value(i_9291)}; call(G.hash_260, undefined, t2599, uint32_t(3)); })))); }) * G17_9267);
if ((less(({ const Value t2601 = land2_9258; ({ const Value t2602[] = {Value(X_9292)}; invoke(t2601, NM(64), SITE(1745), t2602, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2603 = world_9257; ({ const Value t2604[] = {Value(X_9292), Value(function(w215, "", 1, {}, 2))}; invoke(t2603, NM(334), SITE(1746), t2604, uint32_t(2)); }); })))) {
continue;
}
Value xa_9293 = ({ const Value t2605[] = {Value(X_9292), Value(149.0)}; call(PX_9259, undefined, t2605, uint32_t(2)); }); Value xb_9294 = ({ const Value t2606[] = {Value(X_9292), Value(112.0)}; call(PX_9259, undefined, t2606, uint32_t(2)); }); Value ya_9295 = ({ const Value t2607[] = {({ const Value t2608 = land2_9258; ({ const Value t2609[] = {Value(X_9292), Value(149.0)}; invoke(t2608, NM(54), SITE(1747), t2609, uint32_t(2)); }); }), Value(149.0)}; call(PY_9260, undefined, t2607, uint32_t(2)); }); Value yb_9296 = f208(X_9292, PY_9260, land2_9258);
(void)({ const Value t2610 = c2_9255; invoke(t2610, NM(186), SITE(1748), nullptr, uint32_t(0)); });
for (Walk t2611(listed({Value((-1.0)), Value(1.0)})); t2611.next();) { Value d_9298 = t2611.now();
{
(void)({ const Value t2612 = c2_9255; ({ const Value t2613[] = {add(xa_9293, Value((num(d_9298) * 2.0))), ya_9295}; invoke(t2612, NM(193), SITE(1749), t2613, uint32_t(2)); }); });
(void)({ const Value t2614 = c2_9255; ({ const Value t2615[] = {add(xb_9294, Value((num(d_9298) * 2.8))), yb_9296}; invoke(t2614, NM(192), SITE(1750), t2615, uint32_t(2)); }); });
}
}
{ double e_9299 = 1.0;
for (; (e_9299 < 9.0); (e_9299 = (e_9299 + 1.0))) {
{
double u_9300 = (e_9299 / 9.0); Value w_9301 = ({ const Value t2617[] = {Value(2.0), Value(2.8), Value(u_9300)}; call(G.mix3_257, undefined, t2617, uint32_t(3)); });
(void)({ const Value t2618 = c2_9255; ({ const Value t2619[] = {Value((num(({ const Value t2620[] = {xa_9293, xb_9294, Value(u_9300)}; call(G.mix3_257, undefined, t2620, uint32_t(3)); })) - num(w_9301))), ({ const Value t2621[] = {ya_9295, yb_9296, Value(u_9300)}; call(G.mix3_257, undefined, t2621, uint32_t(3)); })}; invoke(t2618, NM(193), SITE(1751), t2619, uint32_t(2)); }); });
(void)({ const Value t2622 = c2_9255; ({ const Value t2623[] = {add(({ const Value t2624[] = {xa_9293, xb_9294, Value(u_9300)}; call(G.mix3_257, undefined, t2624, uint32_t(3)); }), w_9301), ({ const Value t2625[] = {ya_9295, yb_9296, Value(u_9300)}; call(G.mix3_257, undefined, t2625, uint32_t(3)); })}; invoke(t2622, NM(192), SITE(1752), t2623, uint32_t(2)); }); });
}
} }
(void)({ const Value t2629 = ({ const Value t2626[] = {({ const Value t2627[] = {get(L3_9256, NM(49), SITE(1753)), ({ const Value t2628[] = {Value(150.0)}; call(tone3_9263, undefined, t2628, uint32_t(1)); }), Value(0.3)}; call(mixc17_9262, undefined, t2627, uint32_t(3)); }), Value(0.75)}; call(css12_9261, undefined, t2626, uint32_t(2)); }); set(c2_9255, NM(185), t2629, SITE(1754)); t2629; });
(void)({ const double t2630 = 0.8; set(c2_9255, NM(189), Value(t2630), SITE(1755)); t2630; });
(void)({ const Value t2631 = c2_9255; invoke(t2631, NM(190), SITE(1756), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 16312
Value f271(double n3_9739, Value world_9719, Box* i_9729) { Globals& G = *now_; 
return ({ const Value t3725[] = {get(world_9719, NM(144), SITE(2432)), Value((940.0 + n3_9739)), i_9729->v}; call(G.hash_260, undefined, t3725, uint32_t(3)); });
}
// function 18441
Value w307(const Call& c) { (void)c;     Value v_10038 = c[0]; 
return Value((num(v_10038) * 0.7));
}
// function 25869
Value w572(const Call& c) { (void)c;     Value q2_11720 = c[0]; 
return get(q2_11720, NM(167), SITE(4588));
}
// function 25949
Value w582(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_11758 = c.fn->held_()[0]; const Value r12_11755 = c.fn->held_()[1]; const Value p_11745 = c.fn->held_()[2]; const Value q2_11746 = c.fn->held_()[3]; const Value r0_11754 = c.fn->held_()[4];  Value A3_11793 = c[0]; Value i_11794 = c[1]; 
Value B13_11795 = element(L3_11758, ({ Value t7276 = add(i_11794, Value(1.0)); Jmod(num(t7276), num(lengthOf(L3_11758, SITE(4626)))); }));
const Value t7277 = listOf(f579(A3_11793, 1.0, r0_11754, r12_11755)); Value a0_11796 = element(t7277, 0.0); Value a1_11797 = element(t7277, 1.0); const Value t7278 = listOf(f579(B13_11795, (-1.0), r0_11754, r12_11755)); Value b0_11798 = element(t7278, 0.0); Value b1_11799 = element(t7278, 1.0); Value am_11800 = f580(A3_11793, 1.0); Value bm_11801 = f580(B13_11795, (-1.0));
if (truthy(({ const Value t7279 = am_11800; !truthy(t7279) ? t7279 : bm_11801; }))) {
{
double t2_11818 = ({ Value t7280 = am_11800; f581(t7280, a1_11797, bm_11801, b1_11799); });
if (((t2_11818 > 0.0) && (t2_11818 < 0.95))) {
{
(void)(a0_11796 = am_11800);
(void)(b0_11798 = bm_11801);
(void)(am_11800 = (bm_11801 = null));
}
}
}
}
Value ea_11802 = ({ const Value t7281 = am_11800; truthy(t7281) ? t7281 : a1_11797; }); Value eb_11803 = ({ const Value t7282 = bm_11801; truthy(t7282) ? t7282 : b1_11799; }); double ux_11804 = ({ Value t7283 = element(ea_11802, 0.0); (num(t7283) - num(element(a0_11796, 0.0))); }); double uy_11805 = ({ Value t7284 = element(ea_11802, 1.0); (num(t7284) - num(element(a0_11796, 1.0))); }); double t_11806 = ({ Value t7285 = a0_11796; f581(t7285, ea_11802, b0_11798, eb_11803); }); bool one9_11807 = ((t_11806 > 0.0) && (t_11806 < 0.95));
if (one9_11807) {
(void)(a0_11796 = (b0_11798 = listed({add(element(a0_11796, 0.0), Value((ux_11804 * t_11806))), add(element(a0_11796, 1.0), Value((uy_11805 * t_11806)))})));
}
double w_11808 = ({ double t7288 = ({ Value t7286 = element(b1_11799, 0.0); (num(t7286) - num(element(a1_11797, 0.0))); }); Jhypot(t7288, ({ Value t7287 = element(b1_11799, 1.0); (num(t7287) - num(element(a1_11797, 1.0))); })); }); double c2_11809 = Jmin(0.09, (w_11808 * 0.22));
Value p0_11811 = ({ Value t7290 = a0_11796; f583(t7290, ({ const Value t7289 = am_11800; truthy(t7289) ? t7289 : a1_11797; }), c2_11809); }); Value p1_11812 = f583(a1_11797, ({ const Value t7291 = am_11800; truthy(t7291) ? t7291 : a0_11796; }), c2_11809); Value p2_11813 = f583(b1_11799, ({ const Value t7292 = bm_11801; truthy(t7292) ? t7292 : b0_11798; }), c2_11809); Value p3_11814 = ({ Value t7294 = b0_11798; f583(t7294, ({ const Value t7293 = bm_11801; truthy(t7293) ? t7293 : b1_11799; }), c2_11809); }); double g0_11815 = ({ double t7296 = ({ Value t7295 = element(a1_11797, 1.0); std::atan2(num(t7295), num(element(a1_11797, 0.0))); }); (t7296 + (c2_11809 / num(r12_11755))); }); double g1_11816 = ({ double t7298 = ({ Value t7297 = element(b1_11799, 1.0); std::atan2(num(t7297), num(element(b1_11799, 0.0))); }); (t7298 - (c2_11809 / num(r12_11755))); });
(void)({ const Value t7299 = p_11745; ({ Arr* t7300 = array(1); spread(t7300, p0_11811); const Value t7300r = invoke(t7299, NM(193), SITE(4627), t7300->a, uint32_t(t7300->n)); keep(t7300); t7300r; }); });
if (truthy(am_11800)) {
{
(void)({ const Value t7301 = p_11745; ({ Arr* t7302 = array(1); spread(t7302, ({ Value t7303 = am_11800; f583(t7303, a0_11796, (c2_11809 * 0.5)); })); const Value t7302r = invoke(t7301, NM(192), SITE(4628), t7302->a, uint32_t(t7302->n)); keep(t7302); t7302r; }); });
(void)({ const Value t7304 = p_11745; ({ Arr* t7305 = array(2); spread(t7305, am_11800); spread(t7305, f583(am_11800, a1_11797, (c2_11809 * 0.5))); const Value t7305r = invoke(t7304, NM(248), SITE(4629), t7305->a, uint32_t(t7305->n)); keep(t7305); t7305r; }); });
}
}
(void)({ const Value t7306 = p_11745; ({ Arr* t7307 = array(1); spread(t7307, p1_11812); const Value t7307r = invoke(t7306, NM(192), SITE(4630), t7307->a, uint32_t(t7307->n)); keep(t7307); t7307r; }); });
(void)({ const Value t7308 = p_11745; ({ Arr* t7309 = array(3); spread(t7309, a1_11797); t7309->push(Value((num(r12_11755) * std::cos(g0_11815)))); t7309->push(Value((num(r12_11755) * std::sin(g0_11815)))); const Value t7309r = invoke(t7308, NM(248), SITE(4631), t7309->a, uint32_t(t7309->n)); keep(t7309); t7309r; }); });
double d_11817 = (g1_11816 - g0_11815);
while ((d_11817 < 0.0)) {
(void)(d_11817 = ({ double t7310 = d_11817; (t7310 + G.TAU12_961); }));
}
if ((d_11817 < 2.0)) {
(void)({ const Value t7311 = p_11745; ({ const Value t7312[] = {Value(0.0), Value(0.0), r12_11755, Value(g0_11815), Value((g0_11815 + d_11817))}; invoke(t7311, NM(202), SITE(4632), t7312, uint32_t(5)); }); });
}
(void)({ const Value t7313 = p_11745; ({ Arr* t7314 = array(2); spread(t7314, b1_11799); spread(t7314, p2_11813); const Value t7314r = invoke(t7313, NM(248), SITE(4633), t7314->a, uint32_t(t7314->n)); keep(t7314); t7314r; }); });
if (truthy(bm_11801)) {
{
(void)({ const Value t7315 = p_11745; ({ Arr* t7316 = array(1); spread(t7316, f583(bm_11801, b1_11799, (c2_11809 * 0.5))); const Value t7316r = invoke(t7315, NM(192), SITE(4634), t7316->a, uint32_t(t7316->n)); keep(t7316); t7316r; }); });
(void)({ const Value t7317 = p_11745; ({ Arr* t7318 = array(2); spread(t7318, bm_11801); spread(t7318, ({ Value t7319 = bm_11801; f583(t7319, b0_11798, (c2_11809 * 0.5)); })); const Value t7318r = invoke(t7317, NM(248), SITE(4635), t7318->a, uint32_t(t7318->n)); keep(t7318); t7318r; }); });
}
}
(void)({ const Value t7320 = p_11745; ({ Arr* t7321 = array(1); spread(t7321, p3_11814); const Value t7321r = invoke(t7320, NM(192), SITE(4636), t7321->a, uint32_t(t7321->n)); keep(t7321); t7321r; }); });
if (one9_11807) {
(void)({ const Value t7322 = p_11745; ({ Arr* t7323 = array(2); spread(t7323, a0_11796); spread(t7323, p0_11811); const Value t7323r = invoke(t7322, NM(248), SITE(4637), t7323->a, uint32_t(t7323->n)); keep(t7323); t7323r; }); });
} else {
{
Value k_11824 = ({ Value t7324 = b0_11798; f583(t7324, a0_11796, c2_11809); }); Value h4_11825 = ({ Value t7325 = a0_11796; f583(t7325, b0_11798, c2_11809); });
(void)({ const Value t7326 = p_11745; ({ Arr* t7327 = array(2); spread(t7327, b0_11798); spread(t7327, k_11824); const Value t7327r = invoke(t7326, NM(248), SITE(4638), t7327->a, uint32_t(t7327->n)); keep(t7327); t7327r; }); });
(void)({ const Value t7328 = p_11745; ({ Arr* t7329 = array(1); spread(t7329, h4_11825); const Value t7329r = invoke(t7328, NM(192), SITE(4639), t7329->a, uint32_t(t7329->n)); keep(t7329); t7329r; }); });
(void)({ const Value t7330 = p_11745; ({ Arr* t7331 = array(2); spread(t7331, a0_11796); spread(t7331, p0_11811); const Value t7331r = invoke(t7330, NM(248), SITE(4640), t7331->a, uint32_t(t7331->n)); keep(t7331); t7331r; }); });
}
}
(void)({ const Value t7332 = p_11745; invoke(t7332, NM(191), SITE(4641), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_11758, SITE(4642)), Value(14.0), 2) || (Jmod(num(i_11794), 2.0) == 0.0))) {
{
(void)({ const Value t7333 = q2_11746; ({ Arr* t7334 = array(1); spread(t7334, f578(A3_11793, Value(0.15), Value(0.0))); const Value t7334r = invoke(t7333, NM(193), SITE(4643), t7334->a, uint32_t(t7334->n)); keep(t7334); t7334r; }); });
(void)({ const Value t7335 = q2_11746; ({ Arr* t7336 = array(1); spread(t7336, f578(A3_11793, Value(0.95), get(A3_11793, NM(621), SITE(4644)))); const Value t7336r = invoke(t7335, NM(192), SITE(4645), t7336->a, uint32_t(t7336->n)); keep(t7336); t7336r; }); });
}
}
return undefined;
}
// moveTo 26017
Value w589(const Call& c) { (void)c;   const Value o_11855 = c.fn->held_()[0]; const double c2_11850 = num(c.fn->held_()[1]); const double d_11851 = num(c.fn->held_()[2]);  Value x_11857 = c[0]; Value y_11858 = c[1]; 
return ({ const Value t7430 = o_11855; ({ Arr* t7431 = array(1); spread(t7431, f588(x_11857, y_11858, c2_11850, d_11851)); const Value t7431r = invoke(t7430, NM(193), SITE(4696), t7431->a, uint32_t(t7431->n)); keep(t7431); t7431r; }); });
}
// function 27545
Value w683(const Call& c) { (void)c;   const Value ctx_12044 = c.fn->held_()[0]; const Value rgb11_12082 = c.fn->held_()[1]; const Value base10_12072 = c.fn->held_()[2]; const double fin2_12059 = num(c.fn->held_()[3]); const double u_12070 = num(c.fn->held_()[4]);  Value q2_12415 = c[0]; 
return f649(q2_12415, 1.0, ctx_12044, rgb11_12082, base10_12072, fin2_12059, u_12070);
}
// function 35242
Value w930(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13457 = c.fn->held_()[0]; const bool near13_13467 = truthy(c.fn->held_()[1]); const double px3_13461 = num(c.fn->held_()[2]); const bool blink2_13484 = truthy(c.fn->held_()[3]); Box* c2_13451 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_13478 = c.fn->held_()[5]; const Value hcol_13477 = c.fn->held_()[6]; const Value pat_13475 = c.fn->held_()[7]; const Value face5_13525 = c.fn->held_()[8]; const bool fine_13466 = truthy(c.fn->held_()[9]); const Value al_13489 = c.fn->held_()[10]; const Value line9_13470 = c.fn->held_()[11]; const double lw_13469 = num(c.fn->held_()[12]); const double hs_13516 = num(c.fn->held_()[13]); const Value id_13463 = c.fn->held_()[14]; const Value o_13456 = c.fn->held_()[15]; const Value pale2_13479 = c.fn->held_()[16]; const Value other2_13476 = c.fn->held_()[17]; const Value base10_13474 = c.fn->held_()[18]; const Value chew_13485 = c.fn->held_()[19]; const bool young2_13462 = truthy(c.fn->held_()[20]); const Value suit2_13471 = c.fn->held_()[21]; const Value T5_13464 = c.fn->held_()[22]; const Value itch_13483 = c.fn->held_()[23]; const Value eat_13490 = c.fn->held_()[24]; const Value name_13452 = c.fn->held_()[25]; const Value given3_13473 = c.fn->held_()[26]; const double m3_13460 = num(c.fn->held_()[27]); const bool close3_13468 = truthy(c.fn->held_()[28]); const double flick22_13487 = num(c.fn->held_()[29]); const double flick3_13486 = num(c.fn->held_()[30]); const Value ha_13519 = c.fn->held_()[31]; const bool step4_13465 = truthy(c.fn->held_()[32]); const double ph_13491 = num(c.fn->held_()[33]);   
Value iris_13764 = (truthy(get(q2_13457, NM(956), SITE(8804))) ? TX(850) : (truthy(({ const Value t13304 = ({ const Value t13302 = ({ const Value t13301 = get(q2_13457, NM(942), SITE(8799)); !truthy(t13301) ? t13301 : Value(!truthy(get(q2_13457, NM(662), SITE(8800)))); }); !truthy(t13302) ? t13302 : Value(!truthy(get(q2_13457, NM(943), SITE(8801)))); }); truthy(t13304) ? t13304 : ({ const Value t13303 = get(q2_13457, NM(171), SITE(8802)); !truthy(t13303) ? t13303 : Value(!truthy(get(q2_13457, NM(943), SITE(8803)))); }); })) ? TX(851) : TX(852))); Value eyeAt_13765 = Value(function(w931, "eyeAt", 3, {Value(near13_13467), Value(px3_13461), Value(blink2_13484), Value(reinterpret_cast<uint64_t>(c2_13451), 0), ink2_13478, hcol_13477, iris_13764, q2_13457}, 2)); bool wmark_13766 = (((((equal(pat_13475, TX(798)) || equal(pat_13475, TX(853))) || equal(pat_13475, TX(805))) || equal(pat_13475, TX(854))) || equal(pat_13475, TX(855))) || equal(pat_13475, TX(791))); Value white2_13767 = (wmark_13766 ? (less(element(({ const Value t13305[] = {hcol_13477}; call(G.rgb4_1245, undefined, t13305, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(856)) : Value(0.0));
if (truthy(face5_13525)) {
{
const Value t13306 = listOf(get(q2_13457, NM(804), SITE(8805))); Value a2_13771 = element(t13306, 0.0); Value b_13772 = element(t13306, 1.0); Value l_13773 = element(t13306, 2.0); Value dy_13774 = element(get(q2_13457, NM(957), SITE(8806)), 1.0);
(void)f902(true, q2_13457, young2_13462, o_13456, near13_13467, m3_13460, c2_13451, close3_13468, face5_13525, id_13463);
(void)f902(false, q2_13457, young2_13462, o_13456, near13_13467, m3_13460, c2_13451, close3_13468, face5_13525, id_13463);
Value E2_13775 = get(q2_13457, NM(951), SITE(8807));
for (Walk t13307(listed({Value((-1.0)), Value(1.0)})); t13307.next();) { Value sg_13778 = t13307.now();
{
bool flap_13779 = (equal(element(E2_13775, 5.0), TX(815)) || equal(element(E2_13775, 5.0), TX(816))); bool up6_13780 = (equal(element(E2_13775, 5.0), TX(817)) || equal(element(E2_13775, 5.0), TX(109)));
(void)f901(listed({Value(((num(sg_13778) * num(a2_13771)) * (up6_13780 ? 0.62 : 0.9))), Value((up6_13780 ? 0.13 : 0.075)), Value((num(element(E2_13775, 2.0)) * (up6_13780 ? 0.95 : 0.92))), element(E2_13775, 3.0), Value((up6_13780 ? 1.25 : (flap_13779 ? (-1.15) : (truthy(get(q2_13457, NM(935), SITE(8808))) ? 1.25 : (0.12 + (less(element(E2_13775, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_13775, 5.0)}), false, sg_13778, undefined, hcol_13477, flick22_13487, flick3_13486, face5_13525, ha_13519, step4_13465, ph_13491, eat_13490, c2_13451, near13_13467, al_13489, line9_13470, lw_13469, hs_13516);
}
}
(void)({ const Value t13308 = c2_13451->v; invoke(t13308, NM(186), SITE(8809), nullptr, uint32_t(0)); });
(void)({ const Value t13309 = c2_13451->v; ({ const Value t13310[] = {Value(0.0), Value(0.15)}; invoke(t13309, NM(193), SITE(8810), t13310, uint32_t(2)); }); });
(void)({ const Value t13311 = c2_13451->v; ({ const Value t13312[] = {Value((num(a2_13771) * 1.05)), Value(0.16), Value((num(a2_13771) * 1.25)), Value(0.04), Value((num(a2_13771) * 0.95)), Value((-0.06))}; invoke(t13311, NM(249), SITE(8811), t13312, uint32_t(6)); }); });
(void)({ const Value t13313 = c2_13451->v; ({ const Value t13314[] = {Value((num(a2_13771) * 0.75)), Value(((-num(l_13773)) * 0.4)), Value((num(b_13772) * 1.25)), Value(((-num(l_13773)) * 0.5)), Value((num(b_13772) * 1.15)), Value(((-num(l_13773)) * 0.68))}; invoke(t13313, NM(249), SITE(8812), t13314, uint32_t(6)); }); });
(void)({ const Value t13315 = c2_13451->v; ({ const Value t13316[] = {Value((num(b_13772) * 1.05)), Value(((-num(l_13773)) * 0.86)), Value((num(b_13772) * 0.5)), Value(((-num(l_13773)) * 0.88)), Value(0.0), Value(((-num(l_13773)) * 0.88))}; invoke(t13315, NM(249), SITE(8813), t13316, uint32_t(6)); }); });
(void)({ const Value t13317 = c2_13451->v; ({ const Value t13318[] = {Value(((-num(b_13772)) * 0.5)), Value(((-num(l_13773)) * 0.88)), Value(((-num(b_13772)) * 1.05)), Value(((-num(l_13773)) * 0.86)), Value(((-num(b_13772)) * 1.15)), Value(((-num(l_13773)) * 0.68))}; invoke(t13317, NM(249), SITE(8814), t13318, uint32_t(6)); }); });
(void)({ const Value t13319 = c2_13451->v; ({ const Value t13320[] = {Value(((-num(b_13772)) * 1.25)), Value(((-num(l_13773)) * 0.5)), Value(((-num(a2_13771)) * 0.75)), Value(((-num(l_13773)) * 0.4)), Value(((-num(a2_13771)) * 0.95)), Value((-0.06))}; invoke(t13319, NM(249), SITE(8815), t13320, uint32_t(6)); }); });
(void)({ const Value t13321 = c2_13451->v; ({ const Value t13322[] = {Value(((-num(a2_13771)) * 1.25)), Value(0.04), Value(((-num(a2_13771)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t13321, NM(249), SITE(8816), t13322, uint32_t(6)); }); });
(void)({ const Value t13323 = c2_13451->v; invoke(t13323, NM(191), SITE(8817), nullptr, uint32_t(0)); });
if (fine_13466) {
{
(void)({ Value t13325 = c2_13451->v; ({ const double t13324 = (num(al_13489) * 0.72); set(t13325, NM(30), Value(t13324), SITE(8818)); t13324; }); });
(void)({ const Value t13326 = line9_13470; set(c2_13451->v, NM(185), t13326, SITE(8819)); t13326; });
(void)({ const double t13327 = ((lw_13469 * 2.0) / hs_13516); set(c2_13451->v, NM(189), Value(t13327), SITE(8820)); t13327; });
(void)({ const Value t13328 = c2_13451->v; invoke(t13328, NM(190), SITE(8821), nullptr, uint32_t(0)); });
(void)({ const Value t13329 = al_13489; set(c2_13451->v, NM(30), t13329, SITE(8822)); t13329; });
}
}
(void)({ const Value t13330 = hcol_13477; set(c2_13451->v, NM(27), t13330, SITE(8823)); t13330; });
(void)({ const Value t13331 = c2_13451->v; invoke(t13331, NM(188), SITE(8824), nullptr, uint32_t(0)); });
(void)({ const Value t13332 = c2_13451->v; invoke(t13332, NM(35), SITE(8825), nullptr, uint32_t(0)); });
(void)({ const Value t13333 = c2_13451->v; invoke(t13333, NM(322), SITE(8826), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13336 = ({ const Value t13335 = get(q2_13457, NM(958), SITE(8827)); !truthy(t13335) ? t13335 : Value(less(({ const Value t13334[] = {id_13463, Value(45.0)}; call(G.hash_260, undefined, t13334, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t13336) ? t13336 : white2_13767; }))) {
{
(void)({ const Value t13337 = c2_13451->v; invoke(t13337, NM(186), SITE(8828), nullptr, uint32_t(0)); });
(void)({ const Value t13338 = c2_13451->v; ({ const Value t13339[] = {Value((-0.02)), Value(0.16)}; invoke(t13338, NM(193), SITE(8829), t13339, uint32_t(2)); }); });
(void)({ const Value t13340 = c2_13451->v; ({ const Value t13341[] = {Value(0.02), Value(0.16)}; invoke(t13340, NM(192), SITE(8830), t13341, uint32_t(2)); }); });
(void)({ const Value t13342 = c2_13451->v; ({ const Value t13343[] = {Value((num(b_13772) * 0.5)), Value(((-num(l_13773)) * 0.8))}; invoke(t13342, NM(192), SITE(8831), t13343, uint32_t(2)); }); });
(void)({ const Value t13344 = c2_13451->v; ({ const Value t13345[] = {Value(((-num(b_13772)) * 0.5)), Value(((-num(l_13773)) * 0.8))}; invoke(t13344, NM(192), SITE(8832), t13345, uint32_t(2)); }); });
(void)({ const Value t13346 = c2_13451->v; invoke(t13346, NM(191), SITE(8833), nullptr, uint32_t(0)); });
(void)({ Value t13351 = c2_13451->v; ({ const Value t13350 = (truthy(({ const Value t13349 = white2_13767; !truthy(t13349) ? t13349 : get(o_13456, NM(323), SITE(8835)); })) ? ({ const Value t13347 = o_13456; ({ const Value t13348[] = {white2_13767}; invoke(t13347, NM(323), SITE(8834), t13348, uint32_t(1)); }); }) : pale2_13479); set(t13351, NM(27), t13350, SITE(8836)); t13350; }); });
(void)({ const Value t13352 = c2_13451->v; invoke(t13352, NM(188), SITE(8837), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13353 = get(q2_13457, NM(943), SITE(8838)); truthy(t13353) ? t13353 : get(q2_13457, NM(36), SITE(8839)); }))) {
{
(void)({ const Value t13354 = c2_13451->v; invoke(t13354, NM(186), SITE(8840), nullptr, uint32_t(0)); });
(void)({ const Value t13355 = c2_13451->v; ({ const Value t13356[] = {Value(0.0), Value(((-num(l_13773)) * 0.74)), Value((num(b_13772) * 1.3)), Value((num(l_13773) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13355, NM(187), SITE(8841), t13356, uint32_t(7)); }); });
(void)({ Value t13360 = c2_13451->v; ({ const Value t13359 = (truthy(get(q2_13457, NM(36), SITE(8842))) ? pale2_13479 : (equal(pat_13475, TX(798)) ? ({ const Value t13357[] = {pale2_13479, TX(819), Value(0.5)}; call(G.blend3_1247, undefined, t13357, uint32_t(3)); }) : ({ const Value t13358[] = {hcol_13477, TX(833), Value(0.55)}; call(G.blend3_1247, undefined, t13358, uint32_t(3)); }))); set(t13360, NM(27), t13359, SITE(8843)); t13359; }); });
(void)({ const Value t13361 = c2_13451->v; invoke(t13361, NM(188), SITE(8844), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13362 = equal(pat_13475, TX(857)); t13362 ? Value(t13362) : get(q2_13457, NM(821), SITE(8845)); }))) {
{
(void)({ Value t13365 = c2_13451->v; ({ const Value t13364 = ({ const Value t13363[] = {hcol_13477, TX(792), Value(0.72)}; call(G.blend3_1247, undefined, t13363, uint32_t(3)); }); set(t13365, NM(27), t13364, SITE(8846)); t13364; }); });
for (Walk t13366(listed({Value((-1.0)), Value(1.0)})); t13366.next();) { Value sg_13781 = t13366.now();
{
(void)({ const Value t13367 = c2_13451->v; invoke(t13367, NM(186), SITE(8847), nullptr, uint32_t(0)); });
(void)({ const Value t13368 = c2_13451->v; ({ const Value t13369[] = {Value(((num(sg_13781) * num(a2_13771)) * 0.5)), Value(0.1)}; invoke(t13368, NM(193), SITE(8848), t13369, uint32_t(2)); }); });
(void)({ const Value t13370 = c2_13451->v; ({ const Value t13371[] = {Value(((num(sg_13781) * num(a2_13771)) * 0.95)), Value(0.02)}; invoke(t13370, NM(192), SITE(8849), t13371, uint32_t(2)); }); });
(void)({ const Value t13372 = c2_13451->v; ({ const Value t13373[] = {Value(((num(sg_13781) * num(b_13772)) * 0.95)), Value(((-num(l_13773)) * 0.6))}; invoke(t13372, NM(192), SITE(8850), t13373, uint32_t(2)); }); });
(void)({ const Value t13374 = c2_13451->v; ({ const Value t13375[] = {Value(((num(sg_13781) * num(b_13772)) * 0.4)), Value(((-num(l_13773)) * 0.55))}; invoke(t13374, NM(192), SITE(8851), t13375, uint32_t(2)); }); });
(void)({ const Value t13376 = c2_13451->v; invoke(t13376, NM(191), SITE(8852), nullptr, uint32_t(0)); });
(void)({ const Value t13377 = c2_13451->v; invoke(t13377, NM(188), SITE(8853), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t13379 = ((((equal(pat_13475, TX(806)) || equal(pat_13475, TX(807))) || equal(pat_13475, TX(858))) || equal(pat_13475, TX(808))) || equal(pat_13475, TX(859))); t13379 ? Value(t13379) : ({ const bool t13378 = equal(pat_13475, TX(840)); !t13378 ? Value(t13378) : get(q2_13457, NM(924), SITE(8854)); }); }))) {
{
(void)({ const Value t13380 = c2_13451->v; invoke(t13380, NM(186), SITE(8855), nullptr, uint32_t(0)); });
(void)({ const Value t13381 = c2_13451->v; ({ const Value t13382[] = {Value(0.0), Value(((-num(l_13773)) * 0.7)), Value((num(a2_13771) * 0.8)), Value((num(l_13773) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13381, NM(187), SITE(8856), t13382, uint32_t(7)); }); });
(void)({ const Value t13383 = other2_13476; set(c2_13451->v, NM(27), t13383, SITE(8857)); t13383; });
(void)({ const Value t13384 = c2_13451->v; invoke(t13384, NM(188), SITE(8858), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13386 = (equal(pat_13475, TX(808)) || equal(pat_13475, TX(860))); t13386 ? Value(t13386) : ({ const Value t13385 = get(q2_13457, NM(959), SITE(8859)); !truthy(t13385) ? t13385 : Value(equal(pat_13475, TX(2))); }); }))) {
{
(void)({ const Value t13387 = c2_13451->v; invoke(t13387, NM(186), SITE(8860), nullptr, uint32_t(0)); });
(void)({ const Value t13388 = c2_13451->v; ({ const Value t13389[] = {Value(0.0), Value(-0.0), Value((num(a2_13771) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13388, NM(187), SITE(8861), t13389, uint32_t(7)); }); });
(void)({ Value t13392 = c2_13451->v; ({ const Value t13391 = ({ const Value t13390[] = {base10_13474, TX(792), Value(0.75)}; call(G.blend3_1247, undefined, t13390, uint32_t(3)); }); set(t13392, NM(27), t13391, SITE(8862)); t13391; }); });
(void)({ const Value t13393 = c2_13451->v; invoke(t13393, NM(188), SITE(8863), nullptr, uint32_t(0)); });
if (equal(pat_13475, TX(860))) {
{
(void)({ const Value t13394 = c2_13451->v; invoke(t13394, NM(186), SITE(8864), nullptr, uint32_t(0)); });
(void)({ const Value t13395 = c2_13451->v; ({ const Value t13396[] = {Value(0.0), Value(((-num(l_13773)) * 0.55)), Value((num(b_13772) * 1.3)), Value((num(l_13773) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13395, NM(187), SITE(8865), t13396, uint32_t(7)); }); });
(void)({ const Value t13397 = c2_13451->v; invoke(t13397, NM(188), SITE(8866), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13398 = c2_13451->v; invoke(t13398, NM(40), SITE(8867), nullptr, uint32_t(0)); });
double ex_13776 = (num(a2_13771) * (truthy(get(q2_13457, NM(924), SITE(8868))) ? 0.5 : 0.82)); double ey_13777 = (truthy(get(q2_13457, NM(924), SITE(8869))) ? 0.02 : 0.025);
(void)({ const Value t13399[] = {Value((-ex_13776)), Value(ey_13777), Value((num(element(get(q2_13457, NM(957), SITE(8870)), 2.0)) * 1.05))}; call(eyeAt_13765, undefined, t13399, uint32_t(3)); });
(void)({ const Value t13400[] = {Value(ex_13776), Value(ey_13777), Value((num(element(get(q2_13457, NM(957), SITE(8871)), 2.0)) * 1.05))}; call(eyeAt_13765, undefined, t13400, uint32_t(3)); });
if (near13_13467) {
{
double ny_13782 = ({ double t13401 = (-num(l_13773)); (t13401 * (truthy(get(q2_13457, NM(924), SITE(8872))) ? 0.52 : 0.7)); });
(void)({ Value t13403 = c2_13451->v; ({ const Value t13402 = (truthy(get(q2_13457, NM(960), SITE(8873))) ? TX(861) : TX(833)); set(t13403, NM(27), t13402, SITE(8874)); t13402; }); });
if (truthy(({ const Value t13405 = ({ const Value t13404 = get(q2_13457, NM(662), SITE(8875)); truthy(t13404) ? t13404 : get(q2_13457, NM(960), SITE(8876)); }); truthy(t13405) ? t13405 : get(q2_13457, NM(924), SITE(8877)); }))) {
{
(void)({ const Value t13406 = c2_13451->v; invoke(t13406, NM(186), SITE(8878), nullptr, uint32_t(0)); });
(void)({ const Value t13407 = c2_13451->v; ({ const Value t13408[] = {Value(0.0), Value(ny_13782), Value((num(b_13772) * 0.42)), Value((num(b_13772) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13407, NM(187), SITE(8879), t13408, uint32_t(7)); }); });
(void)({ const Value t13409 = c2_13451->v; invoke(t13409, NM(188), SITE(8880), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_13457, NM(267), SITE(8881)))) {
{
(void)({ const Value t13410 = c2_13451->v; invoke(t13410, NM(186), SITE(8882), nullptr, uint32_t(0)); });
(void)({ const Value t13411 = c2_13451->v; ({ const Value t13412[] = {Value(0.0), Value(ny_13782), Value((num(b_13772) * 0.8)), Value((num(b_13772) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13411, NM(187), SITE(8883), t13412, uint32_t(7)); }); });
(void)({ Value t13415 = c2_13451->v; ({ const Value t13414 = ({ const Value t13413[] = {base10_13474, TX(862), Value(0.5)}; call(G.blend3_1247, undefined, t13413, uint32_t(3)); }); set(t13415, NM(27), t13414, SITE(8884)); t13414; }); });
(void)({ const Value t13416 = c2_13451->v; invoke(t13416, NM(188), SITE(8885), nullptr, uint32_t(0)); });
(void)({ const Value t13417 = TX(863); set(c2_13451->v, NM(27), t13417, SITE(8886)); t13417; });
}
}
for (Walk t13418(listed({Value((-1.0)), Value(1.0)})); t13418.next();) { Value sg_13784 = t13418.now();
{
(void)({ const Value t13419 = c2_13451->v; invoke(t13419, NM(186), SITE(8887), nullptr, uint32_t(0)); });
(void)({ const Value t13420 = c2_13451->v; ({ const Value t13421[] = {Value(((num(sg_13784) * num(b_13772)) * 0.42)), Value(ny_13782), Value((num(b_13772) * 0.17)), Value((num(b_13772) * 0.22)), Value((num(sg_13784) * 0.5)), Value(0.0), Value(G.TAU17_1232)}; invoke(t13420, NM(187), SITE(8888), t13421, uint32_t(7)); }); });
(void)({ const Value t13422 = c2_13451->v; invoke(t13422, NM(188), SITE(8889), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13423 = c2_13451->v; invoke(t13423, NM(186), SITE(8890), nullptr, uint32_t(0)); });
(void)({ const Value t13424 = c2_13451->v; ({ const Value t13425[] = {Value(0.0), Value((ny_13782 - (num(b_13772) * 0.3)))}; invoke(t13424, NM(193), SITE(8891), t13425, uint32_t(2)); }); });
(void)({ const Value t13426 = c2_13451->v; ({ const Value t13427[] = {Value(0.0), Value((ny_13782 - (num(b_13772) * 0.55)))}; invoke(t13426, NM(192), SITE(8892), t13427, uint32_t(2)); }); });
double w_13783 = (num(chew_13485) * 0.01);
(void)({ const Value t13428 = c2_13451->v; ({ const Value t13429[] = {Value((((-num(b_13772)) * 0.5) + w_13783)), Value((ny_13782 - (num(b_13772) * 0.8)))}; invoke(t13428, NM(193), SITE(8893), t13429, uint32_t(2)); }); });
(void)({ const Value t13430 = c2_13451->v; ({ const Value t13431[] = {Value(w_13783), Value((ny_13782 - (num(b_13772) * 0.52))), Value(((num(b_13772) * 0.5) + w_13783)), Value((ny_13782 - (num(b_13772) * 0.8)))}; invoke(t13430, NM(248), SITE(8894), t13431, uint32_t(4)); }); });
(void)({ const Value t13432 = TX(864); set(c2_13451->v, NM(185), t13432, SITE(8895)); t13432; });
(void)({ const double t13433 = 0.01; set(c2_13451->v, NM(189), Value(t13433), SITE(8896)); t13433; });
(void)({ const Value t13434 = c2_13451->v; invoke(t13434, NM(190), SITE(8897), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13435 = get(q2_13457, NM(171), SITE(8898)); !truthy(t13435) ? t13435 : Value(!young2_13462); }))) {
{
(void)({ const Value t13436 = c2_13451->v; invoke(t13436, NM(186), SITE(8899), nullptr, uint32_t(0)); });
(void)({ const Value t13437 = c2_13451->v; ({ const Value t13438[] = {Value(((-num(b_13772)) * 0.5)), Value(((-num(l_13773)) * 0.84))}; invoke(t13437, NM(193), SITE(8900), t13438, uint32_t(2)); }); });
(void)({ const Value t13439 = c2_13451->v; ({ const Value t13440[] = {Value(((-num(b_13772)) * 0.3)), Value(({ double t13441 = ((-num(l_13773)) * 0.84); (t13441 - (num(get(q2_13457, NM(171), SITE(8901))) * 0.8)); })), Value((num(b_13772) * 0.15)), Value(({ double t13442 = ((-num(l_13773)) * 0.84); (t13442 - num(get(q2_13457, NM(171), SITE(8902)))); }))}; invoke(t13439, NM(248), SITE(8903), t13440, uint32_t(4)); }); });
(void)({ const Value t13443 = c2_13451->v; ({ const Value t13444[] = {Value((num(b_13772) * 0.6)), Value(((-num(l_13773)) * 0.9)), Value((num(b_13772) * 0.5)), Value(((-num(l_13773)) * 0.84))}; invoke(t13443, NM(248), SITE(8904), t13444, uint32_t(4)); }); });
(void)({ const Value t13445 = c2_13451->v; invoke(t13445, NM(191), SITE(8905), nullptr, uint32_t(0)); });
(void)({ Value t13447 = c2_13451->v; ({ const Value t13446 = (truthy(get(q2_13457, NM(943), SITE(8906))) ? ink2_13478 : pale2_13479); set(t13447, NM(27), t13446, SITE(8907)); t13446; }); });
(void)({ const Value t13448 = c2_13451->v; invoke(t13448, NM(188), SITE(8908), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_13471)) {
{
(void)({ const Value t13449 = c2_13451->v; invoke(t13449, NM(186), SITE(8909), nullptr, uint32_t(0)); });
(void)({ const Value t13450 = c2_13451->v; ({ const Value t13451[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1232)}; invoke(t13450, NM(202), SITE(8910), t13451, uint32_t(5)); }); });
(void)({ const Value t13452 = TX(865); set(c2_13451->v, NM(27), t13452, SITE(8911)); t13452; });
(void)({ const Value t13453 = c2_13451->v; invoke(t13453, NM(188), SITE(8912), nullptr, uint32_t(0)); });
(void)({ const Value t13454 = TX(673); set(c2_13451->v, NM(185), t13454, SITE(8913)); t13454; });
(void)({ const double t13455 = 0.012; set(c2_13451->v, NM(189), Value(t13455), SITE(8914)); t13455; });
(void)({ const Value t13456 = c2_13451->v; invoke(t13456, NM(190), SITE(8915), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t13458 = ({ const Value t13457 = get(q2_13457, NM(171), SITE(8916)); !truthy(t13457) ? t13457 : Value(!young2_13462); }); !truthy(t13458) ? t13458 : Value(!truthy(get(q2_13457, NM(916), SITE(8917)))); }))) {
{
double s1_13785 = (0.02 * num(({ const Value t13459[] = {add(Value((num(T5_13464) * 1.9)), id_13463)}; call(G.sin3_1233, undefined, t13459, uint32_t(1)); })));
(void)({ const Value t13460 = c2_13451->v; invoke(t13460, NM(186), SITE(8918), nullptr, uint32_t(0)); });
(void)({ const Value t13461 = c2_13451->v; ({ const Value t13462[] = {Value(0.13), Value((-0.09))}; invoke(t13461, NM(193), SITE(8919), t13462, uint32_t(2)); }); });
(void)({ const Value t13463 = c2_13451->v; ({ const Value t13464[] = {Value((0.13 + s1_13785)), Value(((-0.09) - (num(get(q2_13457, NM(171), SITE(8920))) * 0.7))), Value((0.19 + (s1_13785 * 2.0))), Value(((-0.1) - num(get(q2_13457, NM(171), SITE(8921)))))}; invoke(t13463, NM(248), SITE(8922), t13464, uint32_t(4)); }); });
(void)({ const Value t13465 = c2_13451->v; ({ const Value t13466[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t13465, NM(248), SITE(8923), t13466, uint32_t(4)); }); });
(void)({ const Value t13467 = c2_13451->v; invoke(t13467, NM(191), SITE(8924), nullptr, uint32_t(0)); });
(void)({ Value t13469 = c2_13451->v; ({ const Value t13468 = (truthy(get(q2_13457, NM(943), SITE(8925))) ? ink2_13478 : pale2_13479); set(t13469, NM(27), t13468, SITE(8926)); t13468; }); });
(void)({ const Value t13470 = c2_13451->v; invoke(t13470, NM(188), SITE(8927), nullptr, uint32_t(0)); });
if (fine_13466) {
{
(void)({ Value t13472 = c2_13451->v; ({ const double t13471 = (num(al_13489) * 0.5); set(t13472, NM(30), Value(t13471), SITE(8928)); t13471; }); });
(void)({ const Value t13473 = line9_13470; set(c2_13451->v, NM(185), t13473, SITE(8929)); t13473; });
(void)({ const double t13474 = lw_13469; set(c2_13451->v, NM(189), Value(t13474), SITE(8930)); t13474; });
(void)({ const Value t13475 = c2_13451->v; invoke(t13475, NM(190), SITE(8931), nullptr, uint32_t(0)); });
(void)({ const Value t13476 = al_13489; set(c2_13451->v, NM(30), t13476, SITE(8932)); t13476; });
}
}
}
}
if (truthy(({ const bool t13482 = near13_13467; !t13482 ? Value(t13482) : ({ const Value t13481 = chew_13485; truthy(t13481) ? t13481 : ({ const Value t13480 = ({ const Value t13478 = ({ const Value t13477 = get(q2_13457, NM(946), SITE(8933)); !truthy(t13477) ? t13477 : Value(!truthy(itch_13483)); }); !truthy(t13478) ? t13478 : Value(!truthy(eat_13490)); }); !truthy(t13480) ? t13480 : Value(less(({ const Value t13479[] = {T5_13464, id_13463, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1272, undefined, t13479, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_13786 = (truthy(chew_13485) ? (0.012 + (0.012 * num(chew_13485))) : 0.035); const Value t13483 = listOf(get(q2_13457, NM(961), SITE(8934))); Value a2_13787 = element(t13483, 0.0); Value b_13788 = element(t13483, 1.0); Value d_13789 = element(t13483, 2.0); Value e_13790 = element(t13483, 3.0);
(void)({ const Value t13484 = c2_13451->v; invoke(t13484, NM(186), SITE(8935), nullptr, uint32_t(0)); });
(void)({ const Value t13485 = c2_13451->v; ({ const Value t13486[] = {d_13789, add(e_13790, Value(0.01))}; invoke(t13485, NM(193), SITE(8936), t13486, uint32_t(2)); }); });
(void)({ const Value t13487 = c2_13451->v; ({ const Value t13488[] = {Value((num(a2_13787) - 0.02)), Value(((num(b_13788) - 0.05) - j_13786)), Value((num(a2_13787) - 0.012)), Value((num(b_13788) - (j_13786 * 0.6)))}; invoke(t13487, NM(248), SITE(8937), t13488, uint32_t(4)); }); });
(void)({ const Value t13489 = c2_13451->v; ({ const Value t13490[] = {Value((num(a2_13787) - 0.02)), add(b_13788, Value(0.01))}; invoke(t13489, NM(192), SITE(8938), t13490, uint32_t(2)); }); });
(void)({ const Value t13491 = c2_13451->v; invoke(t13491, NM(191), SITE(8939), nullptr, uint32_t(0)); });
(void)({ Value t13494 = c2_13451->v; ({ const Value t13493 = ({ const Value t13492[] = {hcol_13477, TX(818), Value(0.16)}; call(G.blend3_1247, undefined, t13492, uint32_t(3)); }); set(t13494, NM(27), t13493, SITE(8940)); t13493; }); });
(void)({ const Value t13495 = c2_13451->v; invoke(t13495, NM(188), SITE(8941), nullptr, uint32_t(0)); });
if (!truthy(chew_13485)) {
{
(void)({ const Value t13496 = c2_13451->v; invoke(t13496, NM(186), SITE(8942), nullptr, uint32_t(0)); });
(void)({ const Value t13497 = c2_13451->v; ({ const Value t13498[] = {Value((num(a2_13787) - 0.06)), Value(({ double t13500 = (num(b_13788) - 0.045); (t13500 - (0.008 * num(({ const Value t13499[] = {Value((num(T5_13464) * 16.0))}; call(G.sin3_1233, undefined, t13499, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1232)}; invoke(t13497, NM(187), SITE(8943), t13498, uint32_t(7)); }); });
(void)({ const Value t13501 = TX(866); set(c2_13451->v, NM(27), t13501, SITE(8944)); t13501; });
(void)({ const Value t13502 = c2_13451->v; invoke(t13502, NM(188), SITE(8945), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13503[] = {c2_13451->v, glue({TX(867), name_13452, TX(50), hcol_13477, TX(50), base10_13474, TX(50), other2_13476, TX(50), pat_13475, TX(50), ({ const Value t13504 = white2_13767; truthy(t13504) ? t13504 : TX(2); }), TX(50), Value(fine_13466), Value(near13_13467), TX(50), Value((truthy(given3_13473) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f923(Value(function(w932, "", 0, {hcol_13477, Value(reinterpret_cast<uint64_t>(c2_13451), 0), q2_13457, Value(fine_13466), white2_13767, o_13456, pat_13475, other2_13476, pale2_13479, base10_13474, Value(near13_13467), suit2_13471}, 2)), c2_13451)}; call(G.still4_1253, undefined, t13503, uint32_t(4)); });
(void)({ Arr* t13505 = array(1); spread(t13505, get(q2_13457, NM(957), SITE(8946))); const Value t13505r = call(eyeAt_13765, undefined, t13505->a, uint32_t(t13505->n)); keep(t13505); t13505r; });
if (near13_13467) {
{
const Value t13506 = listOf(get(q2_13457, NM(720), SITE(8947))); Value nx_13803 = element(t13506, 0.0); Value ny_13804 = element(t13506, 1.0); double n3_13805 = 0.014;
(void)({ Value t13509 = c2_13451->v; ({ const Value t13508 = (truthy(get(q2_13457, NM(960), SITE(8949))) ? TX(861) : (truthy(get(q2_13457, NM(267), SITE(8948))) ? ({ const Value t13507[] = {base10_13474, TX(862), Value(0.5)}; call(G.blend3_1247, undefined, t13507, uint32_t(3)); }) : TX(677))); set(t13509, NM(27), t13508, SITE(8950)); t13508; }); });
(void)({ const Value t13510 = c2_13451->v; invoke(t13510, NM(186), SITE(8951), nullptr, uint32_t(0)); });
if (truthy(get(q2_13457, NM(267), SITE(8952)))) {
{
(void)({ const Value t13511 = c2_13451->v; ({ const Value t13512[] = {add(nx_13803, Value(0.015)), Value((num(ny_13804) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1232)}; invoke(t13511, NM(187), SITE(8953), t13512, uint32_t(7)); }); });
(void)({ const Value t13513 = c2_13451->v; invoke(t13513, NM(188), SITE(8954), nullptr, uint32_t(0)); });
(void)({ const Value t13514 = c2_13451->v; invoke(t13514, NM(186), SITE(8955), nullptr, uint32_t(0)); });
(void)({ const Value t13515 = TX(863); set(c2_13451->v, NM(27), t13515, SITE(8956)); t13515; });
(void)({ const Value t13516 = c2_13451->v; ({ const Value t13517[] = {add(nx_13803, Value(0.02)), add(ny_13804, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13516, NM(187), SITE(8957), t13517, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t13519 = ({ const Value t13518 = get(q2_13457, NM(662), SITE(8958)); truthy(t13518) ? t13518 : get(q2_13457, NM(960), SITE(8959)); }); truthy(t13519) ? t13519 : get(q2_13457, NM(924), SITE(8960)); }))) {
(void)({ const Value t13520 = c2_13451->v; ({ const Value t13521[] = {Value((num(nx_13803) - 0.004)), ny_13804, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t13520, NM(187), SITE(8961), t13521, uint32_t(7)); }); });
} else {
(void)({ const Value t13522 = c2_13451->v; ({ const Value t13523[] = {Value((num(nx_13803) - 0.012)), ny_13804, Value((n3_13805 * 1.3)), Value((n3_13805 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1232)}; invoke(t13522, NM(187), SITE(8962), t13523, uint32_t(7)); }); });
}
}
(void)({ const Value t13524 = c2_13451->v; invoke(t13524, NM(188), SITE(8963), nullptr, uint32_t(0)); });
const Value t13525 = listOf(get(q2_13457, NM(961), SITE(8964))); Value a2_13806 = element(t13525, 0.0); Value b_13807 = element(t13525, 1.0); Value d_13808 = element(t13525, 2.0); Value e_13809 = element(t13525, 3.0);
(void)({ const Value t13526 = c2_13451->v; invoke(t13526, NM(186), SITE(8965), nullptr, uint32_t(0)); });
(void)({ const Value t13527 = c2_13451->v; ({ const Value t13528[] = {a2_13806, b_13807}; invoke(t13527, NM(193), SITE(8966), t13528, uint32_t(2)); }); });
(void)({ const Value t13529 = c2_13451->v; ({ const Value t13530[] = {Value((num(add(a2_13806, d_13808)) / 2.0)), Value(({ double t13531 = (num(b_13807) - 0.012); (t13531 - (0.01 * num(chew_13485))); })), d_13808, e_13809}; invoke(t13529, NM(248), SITE(8967), t13530, uint32_t(4)); }); });
(void)({ const Value t13532 = TX(868); set(c2_13451->v, NM(185), t13532, SITE(8968)); t13532; });
(void)({ Value t13535 = c2_13451->v; ({ const Value t13534 = ({ const Value t13533[] = {Value(0.008), Value((0.6 / m3_13460))}; call(G.max3_1236, undefined, t13533, uint32_t(2)); }); set(t13535, NM(189), t13534, SITE(8969)); t13534; }); });
(void)({ const Value t13536 = c2_13451->v; invoke(t13536, NM(190), SITE(8970), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13537 = get(q2_13457, NM(956), SITE(8971)); !truthy(t13537) ? t13537 : Value(close3_13468); }))) {
{
(void)({ const Value t13538 = c2_13451->v; invoke(t13538, NM(186), SITE(8972), nullptr, uint32_t(0)); });
for (Walk t13539(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t13539.next();) { Value e2_13810 = t13539.now();
{
(void)({ const Value t13540 = c2_13451->v; ({ const Value t13541[] = {Value(0.2), Value((0.0 + (num(e2_13810) * 0.4)))}; invoke(t13540, NM(193), SITE(8973), t13541, uint32_t(2)); }); });
(void)({ const Value t13542 = c2_13451->v; ({ const Value t13543[] = {Value(0.34), e2_13810}; invoke(t13542, NM(192), SITE(8974), t13543, uint32_t(2)); }); });
}
}
(void)({ const Value t13544 = TX(869); set(c2_13451->v, NM(185), t13544, SITE(8975)); t13544; });
(void)({ const double t13545 = 0.005; set(c2_13451->v, NM(189), Value(t13545), SITE(8976)); t13545; });
(void)({ const Value t13546 = c2_13451->v; invoke(t13546, NM(190), SITE(8977), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t13547 = get(q2_13457, NM(962), SITE(8978)); !truthy(t13547) ? t13547 : Value(near13_13467); }))) {
{
(void)({ const Value t13548 = c2_13451->v; invoke(t13548, NM(186), SITE(8979), nullptr, uint32_t(0)); });
(void)({ const Value t13549 = c2_13451->v; ({ const Value t13550[] = {Value(0.27), Value((-0.08))}; invoke(t13549, NM(193), SITE(8980), t13550, uint32_t(2)); }); });
(void)({ const Value t13551 = c2_13451->v; ({ const Value t13552[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t13551, NM(248), SITE(8981), t13552, uint32_t(4)); }); });
(void)({ const Value t13553 = TX(870); set(c2_13451->v, NM(185), t13553, SITE(8982)); t13553; });
(void)({ const double t13554 = 0.02; set(c2_13451->v, NM(189), Value(t13554), SITE(8983)); t13554; });
(void)({ const Value t13555 = c2_13451->v; invoke(t13555, NM(190), SITE(8984), nullptr, uint32_t(0)); });
}
}
(void)f902(false, q2_13457, young2_13462, o_13456, near13_13467, m3_13460, c2_13451, close3_13468, face5_13525, id_13463);
if (truthy(get(q2_13457, NM(951), SITE(8985)))) {
(void)({ Value t13556 = get(q2_13457, NM(951), SITE(8986)); f901(t13556, false, Value(1.0), ((equal(pat_13475, TX(855)) || (equal(pat_13475, TX(871)) && !equal(element(get(q2_13457, NM(951), SITE(8987)), 5.0), TX(817)))) ? other2_13476 : (equal(pat_13475, TX(798)) ? hcol_13477 : hcol_13477)), hcol_13477, flick22_13487, flick3_13486, face5_13525, ha_13519, step4_13465, ph_13491, eat_13490, c2_13451, near13_13467, al_13489, line9_13470, lw_13469, hs_13516); });
}
if (truthy(({ const Value t13558 = ({ const Value t13557 = get(q2_13457, NM(935), SITE(8988)); !truthy(t13557) ? t13557 : Value(fine_13466); }); !truthy(t13558) ? t13558 : Value(!truthy(suit2_13471)); }))) {
{
(void)({ const Value t13559 = c2_13451->v; invoke(t13559, NM(186), SITE(8989), nullptr, uint32_t(0)); });
(void)({ const Value t13560 = c2_13451->v; ({ const Value t13561[] = {Value((-0.03)), Value(0.12)}; invoke(t13560, NM(193), SITE(8990), t13561, uint32_t(2)); }); });
(void)({ const Value t13562 = c2_13451->v; ({ const Value t13563[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t13562, NM(248), SITE(8991), t13563, uint32_t(4)); }); });
(void)({ const Value t13564 = c2_13451->v; ({ const Value t13565[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t13564, NM(248), SITE(8992), t13565, uint32_t(4)); }); });
(void)({ const Value t13566 = c2_13451->v; invoke(t13566, NM(191), SITE(8993), nullptr, uint32_t(0)); });
(void)({ Value t13569 = c2_13451->v; ({ const Value t13568 = (equal(pat_13475, TX(812)) ? other2_13476 : ({ const Value t13567[] = {base10_13474, TX(811), Value((equal(pat_13475, TX(797)) ? 0.15 : 0.72))}; call(G.blend3_1247, undefined, t13567, uint32_t(3)); })); set(t13569, NM(27), t13568, SITE(8994)); t13568; }); });
(void)({ const Value t13570 = c2_13451->v; invoke(t13570, NM(188), SITE(8995), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_13471)) {
{
(void)({ const Value t13571 = c2_13451->v; invoke(t13571, NM(186), SITE(8996), nullptr, uint32_t(0)); });
(void)({ const Value t13572 = c2_13451->v; ({ const Value t13573[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1232)}; invoke(t13572, NM(202), SITE(8997), t13573, uint32_t(5)); }); });
(void)({ const Value t13574 = TX(865); set(c2_13451->v, NM(27), t13574, SITE(8998)); t13574; });
(void)({ const Value t13575 = c2_13451->v; invoke(t13575, NM(188), SITE(8999), nullptr, uint32_t(0)); });
(void)({ const Value t13576 = TX(673); set(c2_13451->v, NM(185), t13576, SITE(9000)); t13576; });
(void)({ Value t13579 = c2_13451->v; ({ const Value t13578 = ({ const Value t13577[] = {Value(0.012), Value((0.8 / m3_13460))}; call(G.max3_1236, undefined, t13577, uint32_t(2)); }); set(t13579, NM(189), t13578, SITE(9001)); t13578; }); });
(void)({ const Value t13580 = c2_13451->v; invoke(t13580, NM(190), SITE(9002), nullptr, uint32_t(0)); });
if (near13_13467) {
{
(void)({ const Value t13581 = c2_13451->v; invoke(t13581, NM(186), SITE(9003), nullptr, uint32_t(0)); });
(void)({ const Value t13582 = c2_13451->v; ({ const Value t13583[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t13582, NM(202), SITE(9004), t13583, uint32_t(5)); }); });
(void)({ const Value t13584 = TX(674); set(c2_13451->v, NM(185), t13584, SITE(9005)); t13584; });
(void)({ const Value t13585 = c2_13451->v; invoke(t13585, NM(190), SITE(9006), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// hands2 36313
Value f957(double f3_14096, Box* c2_14021, Value paws_14049, Value K_14028, Value hand7_14040) { Globals& G = *now_; 
(void)({ const Value t14819 = c2_14021->v; invoke(t14819, NM(186), SITE(9687), nullptr, uint32_t(0)); });
(void)({ Value t14820 = c2_14021->v; Value t14821 = element(element(paws_14049, f3_14096), 0.0); f893(t14820, t14821, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t14822 = c2_14021->v; Value t14823 = element(element(paws_14049, f3_14096), 1.0); f893(t14822, t14823, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t14824 = K_14028; ({ const Value t14825[] = {(truthy(f3_14096) ? ({ const Value t14826[] = {hand7_14040, TX(803), Value(0.34)}; call(G.blend3_1247, undefined, t14826, uint32_t(3)); }) : hand7_14040)}; invoke(t14824, NM(188), SITE(9688), t14825, uint32_t(1)); }); });
return undefined;
}
// tameLeaves 37310
Value f986(Value t_14383) { 
for (Keys t15802(t_14383); t15802.next();) { Value k_14384 = t15802.now();
(void)({ const Value t15803 = f984(element(t_14383, k_14384), false); put(t_14383, k_14384, t15803); t15803; });
}
return t_14383;
}
// look 37662
Value f998(Value o_14459, Value U2_14460, Value mid5_14461, Value things21_14462, Value far7_14463, double back5_14464, Value tightest_14465, Value rec_14466, Value thin2_14467) { Globals& G = *now_; if (missing(far7_14463)) far7_14463 = Value(60.0); if (missing(back5_14464)) back5_14464 = 0.0; if (missing(rec_14466)) rec_14466 = null; if (missing(thin2_14467)) thin2_14467 = Value(false); 
Value q2_14468 = G.probe_1385; Value w_14469 = ({ const Value t15978[] = {o_14459}; call(G.width_1378, undefined, t15978, uint32_t(1)); }); Value me_14470 = made(SHAPE(123), {Value(0.0), Value(0.0), Value((num(get(o_14459, NM(59), SITE(10426))) / 2.0)), Value((num(w_14469) / 2.0)), Value(1.0), Value(0.0)});
Value u0_14472 = ({ const Value t15979 = get(o_14459, NM(573), SITE(10427)); !t15979.none() ? t15979 : get(o_14459, NM(710), SITE(10428)); });
(void)({ const Value t15980 = get(o_14459, NM(78), SITE(10429)); set(q2_14468, NM(78), t15980, SITE(10430)); t15980; });
(void)({ const Value t15981 = u0_14472; set(q2_14468, NM(573), t15981, SITE(10431)); t15981; });
(void)({ const Value t15983 = ({ const Value t15982 = get(o_14459, NM(770), SITE(10432)); truthy(t15982) ? t15982 : Value(0.0); }); set(q2_14468, NM(770), t15983, SITE(10433)); t15983; });
if (truthy(back5_14464)) {
(void)f997(q2_14468, u0_14472, Value((-back5_14464)), Value(1.0), get(o_14459, NM(59), SITE(10434)), undefined, undefined);
}
Value from3_14473 = get(q2_14468, NM(78), SITE(10435));
(void)f999(q2_14468, me_14470, mid5_14461);
Value l_14474 = Value(array());
for (Walk t15984(things21_14462); t15984.next();) { Value t_14478 = t15984.now();
{
if ((({ Value t15986 = add(({ Value t15985 = get(get(t_14478, NM(84), SITE(10436)), NM(7), SITE(10437)); add(t15985, get(get(t_14478, NM(84), SITE(10438)), NM(134), SITE(10439))); }), Value(1.0)); less(t15986, Value(((num(from3_14473) - (num(get(o_14459, NM(59), SITE(10440))) / 2.0)) - 0.5)), 0); }) || ({ double t15989 = ({ Value t15987 = get(get(t_14478, NM(84), SITE(10441)), NM(7), SITE(10442)); (num(t15987) - num(get(get(t_14478, NM(84), SITE(10443)), NM(134), SITE(10444)))); }); less(Value(t15989), ({ Value t15988 = add(from3_14473, far7_14463); add(t15988, get(o_14459, NM(59), SITE(10445))); }), 1); }))) {
continue;
}
for (Walk t15990((truthy(get(t_14478, NM(576), SITE(10449))) ? (truthy(({ const bool t15995 = less(({ const Value t15994 = get(o_14459, NM(1003), SITE(10447)); truthy(t15994) ? t15994 : get(o_14459, NM(1004), SITE(10448)); }), Value(7.0), 1); t15995 ? Value(t15995) : thin2_14467; })) ? ({ const Value t15992 = G.SOFT3_1384; ({ const Value t15993[] = {Value(1.0)}; invoke(t15992, NM(237), SITE(10446), t15993, uint32_t(1)); }); }) : G.SOFT3_1384) : (truthy(thin2_14467) ? G.THIN3_1382 : G.HARD2_1383))); t15990.next();) { const Value t15991 = listOf(t15990.now()); Value m3_14479 = element(t15991, 0.0); Value n3_14480 = element(t15991, 1.0);
if (!f996(me_14470, get(t_14478, NM(84), SITE(10450)), m3_14479, n3_14480)) {
{
(void)({ const Value t15996 = l_14474; ({ const Value t15997[] = {listed({t_14478, m3_14479, n3_14480})}; invoke(t15996, NM(2), SITE(10451), t15997, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_14475 = 0.0; Value done2_14476 = undefined;
if (truthy(rec_14466)) {
(void)({ const Value t15998 = rec_14466; ({ const Value t15999[] = {made(SHAPE(124), {({ Obj* t16000 = object(1); copyInto(t16000, me_14470); Value{t16000}; }), Value(0.0)})}; invoke(t15998, NM(2), SITE(10452), t15999, uint32_t(1)); }); });
}
while (less(Value(gone2_14475), far7_14463, 0)) {
{
double ds_14481 = ((gone2_14475 < 12.0) ? 0.15 : ((gone2_14475 < 20.0) ? 0.4 : 1.0));
(void)({ Value t16002 = ({ const Value t16001[] = {Value(1.5), get(o_14459, NM(194), SITE(10453))}; call(G.max5_1363, undefined, t16001, uint32_t(2)); }); f997(q2_14468, U2_14460, Value(ds_14481), t16002, get(o_14459, NM(59), SITE(10454)), Value(2.5), tightest_14465); });
(void)(gone2_14475 = (gone2_14475 + ds_14481));
(void)f999(q2_14468, me_14470, mid5_14461);
for (Walk t16003(l_14474); t16003.next();) { const Value t16004 = listOf(t16003.now()); Value t_14482 = element(t16004, 0.0); Value m3_14483 = element(t16004, 1.0); Value n3_14484 = element(t16004, 2.0);
if (f996(me_14470, get(t_14482, NM(84), SITE(10455)), m3_14483, n3_14484)) {
return made(SHAPE(125), {Value((gone2_14475 - ds_14481)), t_14482, get(q2_14468, NM(573), SITE(10456)), U2_14460, done2_14476, get(q2_14468, NM(78), SITE(10457))});
}
}
if (({ Value t16005 = done2_14476; equal(t16005, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t16009 = rec_14466; !truthy(t16009) ? t16009 : Value(({ double t16008 = gone2_14475; less(Value(t16008), add(get(({ const Value t16006 = rec_14466; ({ const Value t16007[] = {Value((-1.0))}; invoke(t16006, NM(54), SITE(10458), t16007, uint32_t(1)); }); }), NM(54), SITE(10459)), Value(0.7)), 1); })); }))) {
(void)({ const Value t16010 = rec_14466; ({ const Value t16011[] = {made(SHAPE(124), {({ Obj* t16012 = object(1); copyInto(t16012, me_14470); Value{t16012}; }), Value(gone2_14475)})}; invoke(t16010, NM(2), SITE(10460), t16011, uint32_t(1)); }); });
}
if (truthy(({ const Value t16013[] = {Value((num(get(q2_14468, NM(573), SITE(10461))) - num(U2_14460))), get(q2_14468, NM(770), SITE(10462))}; call(G.inLane_1386, undefined, t16013, uint32_t(2)); }))) {
{
(void)(done2_14476 = Value(gone2_14475));
if (truthy(rec_14466)) {
{
(void)({ const Value t16014 = rec_14466; ({ const Value t16015[] = {made(SHAPE(124), {({ Obj* t16016 = object(1); copyInto(t16016, me_14470); Value{t16016}; }), Value(gone2_14475)})}; invoke(t16014, NM(2), SITE(10463), t16015, uint32_t(1)); }); });
(void)({ const Value t16017 = get(q2_14468, NM(78), SITE(10464)); set(rec_14466, NM(76), t16017, SITE(10465)); t16017; });
}
}
}
}
}
}
}
}
return made(SHAPE(125), {far7_14463, null, get(q2_14468, NM(573), SITE(10466)), U2_14460, done2_14476, get(q2_14468, NM(78), SITE(10467))});
}
// I2 38119
Value f1011(Value v_14564, Value T5_14536, Value n3_14548) { 
Value o2_14565 = ({ const Value t16553 = T5_14536; ({ const Value t16554[] = {v_14564}; invoke(t16553, NM(797), SITE(10777), t16554, uint32_t(1)); }); }); double k_14566 = (0.34 + (0.62 * num(n3_14548)));
return ({ const Value t16555 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16556[] = {Value(function(w1012, "", 1, {o2_14565, Value(k_14566), v_14564, n3_14548}, 2))}; invoke(t16555, NM(16), SITE(10778), t16556, uint32_t(1)); }); });
}
Value w1011(const Call& c) { (void)c; const Value T5_14536 = c.fn->held_()[0]; const Value n3_14548 = c.fn->held_()[1]; return Value(f1011(c[0], T5_14536, n3_14548)); }
// go4 39058
Value f1081(Value K_14956, Value B13_14972, Value T5_14971, Value R5_14973, Value i_14957, Value box10_14968) { Globals& G = *now_; 
return ({ const Value t17151[] = {K_14956, B13_14972, T5_14971, R5_14973, made(SHAPE(133), {({ const Value t17152 = get(i_14957, NM(144), SITE(11185)); truthy(t17152) ? t17152 : Value(1.0); }), Value(array()), box10_14968})}; call(G.drawRoom_6613, undefined, t17151, uint32_t(5)); });
}
Value w1081(const Call& c) { (void)c; const Value K_14956 = c.fn->held_()[0]; const Value B13_14972 = c.fn->held_()[1]; const Value T5_14971 = c.fn->held_()[2]; const Value R5_14973 = c.fn->held_()[3]; const Value i_14957 = c.fn->held_()[4]; const Value box10_14968 = c.fn->held_()[5]; return Value(f1081(K_14956, B13_14972, T5_14971, R5_14973, i_14957, box10_14968)); }
// restBack 39713
Value f1099(Value K_15072, Value i_15073) { Globals& G = *now_; 
const Value t17411 = K_15072; needObject(t17411); Value c2_15074 = get(t17411, NM(167), SITE(11385)); Value world_15075 = get(t17411, NM(157), SITE(11386)); Value css12_15076 = get(t17411, NM(268), SITE(11387)); Value mixc17_15077 = get(t17411, NM(269), SITE(11388)); Value L3_15078 = get(t17411, NM(198), SITE(11389)); Value PX_15079 = get(t17411, NM(328), SITE(11390)); Value PY_15080 = get(t17411, NM(329), SITE(11391)); Value X02_15081 = get(t17411, NM(155), SITE(11392)); Value X12_15082 = get(t17411, NM(156), SITE(11393)); Value white2_15083 = get(t17411, NM(363), SITE(11394)); double a2_15084 = Jmax((({ Value t17412 = get(i_15073, NM(78), SITE(11395)); (num(t17412) - num(get(G.STOP_832, NM(139), SITE(11396)))); }) - 30.0), num(X02_15081)); double b_15085 = Jmin(num(add(({ Value t17413 = get(i_15073, NM(78), SITE(11397)); add(t17413, get(G.STOP_832, NM(139), SITE(11398))); }), Value(30.0))), num(X12_15082));
if ((b_15085 <= a2_15084)) {
return undefined;
}
Value XS_15086 = ({ const Value t17414 = K_15072; ({ const Value t17415[] = {Value(a2_15084), Value(b_15085), Value(3.0)}; invoke(t17414, NM(399), SITE(11399), t17415, uint32_t(3)); }); }); double n3_15087 = (num(lengthOf(XS_15086, SITE(11400))) - 1.0);
Value near13_15088 = Value(function(w1100, "near13", 1, {i_15073}, 2)); Value far7_15089 = Value(function(w1101, "far7", 1, {i_15073}, 2));
(void)f993(K_15072, i_15073, XS_15086);
Value tar5_15092 = ({ const Value t17416[] = {({ const Value t17417 = L3_15078; ({ const Value t17418[] = {({ const Value t17422 = ({ Value t17420; t17420 = ({ const Value t17421 = get(get(world_15075, NM(79), SITE(11401)), NM(556), SITE(11402)); if (t17421.none()) goto L17419; get(t17421, NM(397), SITE(11403)); }); L17419: t17420; }); truthy(t17422) ? t17422 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t17417, NM(302), SITE(11404), t17418, uint32_t(1)); }); }), get(L3_15078, NM(49), SITE(11405)), Value(0.08)}; call(mixc17_15077, undefined, t17416, uint32_t(3)); });
(void)({ const Value t17423 = c2_15074; invoke(t17423, NM(186), SITE(11406), nullptr, uint32_t(0)); });
(void)f1103(near13_15088, undefined, n3_15087, XS_15086, c2_15074, PX_15079, PY_15080, world_15075);
(void)f1103(far7_15089, Value(true), n3_15087, XS_15086, c2_15074, PX_15079, PY_15080, world_15075);
(void)({ const Value t17424 = c2_15074; invoke(t17424, NM(191), SITE(11407), nullptr, uint32_t(0)); });
(void)({ const Value t17429 = ({ const Value t17425[] = {(less(white2_15083, Value(0.3), 1) ? ({ const Value t17426[] = {tar5_15092, ({ const Value t17427 = L3_15078; ({ const Value t17428[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t17427, NM(302), SITE(11408), t17428, uint32_t(1)); }); }), Value((0.25 * num(white2_15083)))}; call(mixc17_15077, undefined, t17426, uint32_t(3)); }) : tar5_15092)}; call(css12_15076, undefined, t17425, uint32_t(1)); }); set(c2_15074, NM(27), t17429, SITE(11409)); t17429; });
(void)({ const Value t17430[] = {Value(function(w1104, "", 0, {c2_15074}, 2))}; call(G.plain_525, undefined, t17430, uint32_t(1)); });
if (less(get(get(K_15072, NM(158), SITE(11410)), NM(525), SITE(11411)), Value(0.05), 1)) {
{
(void)({ const Value t17433 = ({ const Value t17431[] = {({ const Value t17432[] = {get(L3_15078, NM(308), SITE(11412)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_15077, undefined, t17432, uint32_t(3)); }), Value((0.24 * num(get(get(K_15072, NM(158), SITE(11413)), NM(525), SITE(11414)))))}; call(css12_15076, undefined, t17431, uint32_t(2)); }); set(c2_15074, NM(27), t17433, SITE(11415)); t17433; });
(void)({ const Value t17434 = c2_15074; invoke(t17434, NM(188), SITE(11416), nullptr, uint32_t(0)); });
}
}
Value mark2_15093 = ({ const Value t17435[] = {get(L3_15078, NM(49), SITE(11417)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_15077, undefined, t17435, uint32_t(3)); }); Value P16_15094 = ({ const Value t17436[] = {K_15072}; call(G.paintOf2_1479, undefined, t17436, uint32_t(1)); }); Value slab3_15095 = Value(function(w1105, "slab3", 5, {X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075}, 2));

(void)f1107(Value(function(w1108, "", 1, {near13_15088, i_15073}, 2)), 0.7, 1.4, c2_15074, n3_15087, XS_15086, css12_15076, mark2_15093, PX_15079, PY_15080, world_15075);
Value own9_15097 = ({ const Value t17437[] = {world_15075, i_15073}; call(G.lookOf3_1476, undefined, t17437, uint32_t(2)); }); Value lawn_15098 = (equal(get(own9_15097, NM(1037), SITE(11426)), Value(false)) ? null : (truthy(get(own9_15097, NM(1037), SITE(11425))) ? ({ const Value t17438[] = {get(own9_15097, NM(1037), SITE(11418))}; call(P16_15094, undefined, t17438, uint32_t(1)); }) : (truthy(get(K_15072, NM(397), SITE(11424))) ? ({ const Value t17439[] = {get(K_15072, NM(397), SITE(11419)), ({ const Value t17440 = L3_15078; ({ const Value t17441[] = {({ const Value t17442 = get(get(get(K_15072, NM(79), SITE(11420)), NM(1002), SITE(11421)), NM(1038), SITE(11422)); truthy(t17442) ? t17442 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t17440, NM(302), SITE(11423), t17441, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_15083) * 1.4)))))}; call(mixc17_15077, undefined, t17439, uint32_t(3)); }) : null)));
if (truthy(lawn_15098)) {
(void)({ double t17443 = (num(get(i_15073, NM(78), SITE(11427))) - 40.0); Value t17444 = add(get(i_15073, NM(78), SITE(11428)), Value(40.0)); f1105(Value(t17443), t17444, Value((G.KERB2_1478 + 0.1)), Value(27.9), lawn_15098, Value(0.85), X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075); });
}
(void)({ double t17447 = (num(get(i_15073, NM(78), SITE(11429))) - 22.0); Value t17448 = add(get(i_15073, NM(78), SITE(11430)), Value(16.0)); double t17449 = G.KERB2_1478; double t17450 = (G.KERB2_1478 + 0.95); f1105(Value(t17447), t17448, Value(t17449), Value(t17450), ({ const Value t17445[] = {({ const Value t17446[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_15083) * 0.6))}; call(G.mix32_1480, undefined, t17446, uint32_t(3)); })}; call(P16_15094, undefined, t17445, uint32_t(1)); }), undefined, X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075); });
(void)({ double t17455 = (num(({ Value t17451 = get(i_15073, NM(78), SITE(11431)); add(t17451, get(G.WC_1467, NM(134), SITE(11432))); })) - 0.4); Value t17456 = add(({ Value t17452 = get(i_15073, NM(78), SITE(11433)); add(t17452, get(G.WC_1467, NM(135), SITE(11434))); }), Value(0.4)); double t17457 = G.KERB2_1478; Value t17458 = add(get(G.WC_1467, NM(146), SITE(11435)), Value(0.1)); f1105(Value(t17455), t17456, Value(t17457), t17458, ({ const Value t17453[] = {({ const Value t17454[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_15083) * 0.6))}; call(G.mix32_1480, undefined, t17454, uint32_t(3)); })}; call(P16_15094, undefined, t17453, uint32_t(1)); }), undefined, X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075); });
for (Walk t17459(G.TABLES_1464); t17459.next();) { Value x_15120 = t17459.now();
(void)({ double t17462 = (num(add(get(i_15073, NM(78), SITE(11436)), x_15120)) - 1.9); Value t17463 = add(add(get(i_15073, NM(78), SITE(11437)), x_15120), Value(1.9)); double t17464 = (G.TZ_1466 - 0.75); double t17465 = (G.TZ_1466 + 0.75); f1105(Value(t17462), t17463, Value(t17464), Value(t17465), ({ const Value t17460[] = {({ const Value t17461[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_15083) * 0.7))}; call(G.mix32_1480, undefined, t17461, uint32_t(3)); })}; call(P16_15094, undefined, t17460, uint32_t(1)); }), Value(0.8), X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075); });
}
(void)({ double t17467 = (num(get(i_15073, NM(78), SITE(11438))) - 40.0); Value t17468 = add(get(i_15073, NM(78), SITE(11439)), Value(40.0)); double t17469 = (G.KERB2_1478 - 0.14); double t17470 = G.KERB2_1478; f1105(Value(t17467), t17468, Value(t17469), Value(t17470), ({ const Value t17466[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P16_15094, undefined, t17466, uint32_t(1)); }), undefined, X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075); });
{ double q2_15121 = (-3.0);
for (; (q2_15121 <= 3.0); (q2_15121 = (q2_15121 + 1.0))) {
{
Value X_15122 = ({ Value t17472 = get(i_15073, NM(78), SITE(11440)); add(t17472, Value((q2_15121 * 6.6))); });
(void)({ double t17473 = (num(X_15122) - 0.06); f1105(Value(t17473), add(X_15122, Value(0.06)), Value(14.5), Value(17.2), mark2_15093, Value(0.5), X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075); });
(void)({ double t17474 = (num(X_15122) - 0.06); f1105(Value(t17474), add(X_15122, Value(0.06)), Value(19.8), Value(22.1), mark2_15093, Value(0.4), X02_15081, X12_15082, c2_15074, css12_15076, PX_15079, PY_15080, world_15075); });
}
} }
(void)({ Value t17475 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1063(K_15072, i_15073, slab3_15095, mark2_15093, t17475, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L3_15078, NM(230), SITE(11441)), Value(0.01), 1)) {
for (Walk t17476(G.LAMPS3_1468); t17476.next();) { Value x_15123 = t17476.now();
{
const Value t17477 = listOf(f1102(add(get(i_15073, NM(78), SITE(11442)), x_15123), Value(24.2), PX_15079, PY_15080, world_15075)); Value X_15124 = element(t17477, 0.0); Value Y_15125 = element(t17477, 1.0); double m3_15126 = ({ Value t17478 = get(K_15072, NM(208), SITE(11443)); (num(t17478) / num(add(Value(24.2), get(K_15072, NM(319), SITE(11444))))); }); Value g_15127 = ({ const Value t17479 = c2_15074; ({ const Value t17480[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t17479, NM(44), SITE(11445), t17480, uint32_t(6)); }); });
(void)({ const Value t17481 = g_15127; ({ const Value t17482[] = {Value(0.0), ({ const Value t17483[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L3_15078, NM(230), SITE(11446)))))}; call(css12_15076, undefined, t17483, uint32_t(2)); })}; invoke(t17481, NM(45), SITE(11447), t17482, uint32_t(2)); }); });
(void)({ const Value t17484 = g_15127; ({ const Value t17485[] = {Value(1.0), ({ const Value t17486[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_15076, undefined, t17486, uint32_t(2)); })}; invoke(t17484, NM(45), SITE(11448), t17485, uint32_t(2)); }); });
(void)({ const Value t17487 = c2_15074; invoke(t17487, NM(35), SITE(11449), nullptr, uint32_t(0)); });
(void)({ const Value t17488 = c2_15074; ({ const Value t17489[] = {X_15124, Y_15125}; invoke(t17488, NM(207), SITE(11450), t17489, uint32_t(2)); }); });
(void)({ const Value t17490 = c2_15074; ({ const Value t17491[] = {Value((7.5 * m3_15126)), Value((1.9 * m3_15126))}; invoke(t17490, NM(182), SITE(11451), t17491, uint32_t(2)); }); });
(void)({ const Value t17492 = g_15127; set(c2_15074, NM(27), t17492, SITE(11452)); t17492; });
(void)({ const Value t17493 = c2_15074; ({ const Value t17494[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t17493, NM(46), SITE(11453), t17494, uint32_t(4)); }); });
(void)({ const Value t17495 = c2_15074; invoke(t17495, NM(40), SITE(11454), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1099(const Call& c) { (void)c;  return Value(f1099(c[0], c[1])); }
// warm16 39801
Value f1117(Value a2_15167, Value css12_15132, Value n3_15143) { if (missing(a2_15167)) a2_15167 = Value(1.0); 
return ({ const Value t17594[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_15143))) * num(a2_15167)))}; call(css12_15132, undefined, t17594, uint32_t(2)); });
}
Value w1117(const Call& c) { (void)c; const Value css12_15132 = c.fn->held_()[0]; const Value n3_15143 = c.fn->held_()[1]; return Value(f1117(c[0], css12_15132, n3_15143)); }
// function 40309
static Sleeper g1158(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15369 = c[0]; 
Value o_15370 = ({ const Value t18264 = S37_15369; ({ const Value t18265[] = {({ const Value t18266 = S37_15369; ({ const Value t18267[] = {TX(40), TX(1062), TX(1012)}; invoke(t18266, NM(1066), SITE(11816), t18267, uint32_t(3)); }); }), TX(13)}; invoke(t18264, NM(1067), SITE(11817), t18265, uint32_t(2)); }); }); Value g_15371 = ({ const Value t18268 = S37_15369; ({ const Value t18269[] = {TX(1036), o_15370, made(SHAPE(232), {Value(false)})}; invoke(t18268, NM(1068), SITE(11818), t18269, uint32_t(3)); }); }); Value k_15372 = ({ const Value t18270 = listed({Value(0.0), Value(1.0)}); ({ const Value t18271[] = {Value(function(w1159, "", 1, {S37_15369, o_15370}, 2))}; invoke(t18270, NM(16), SITE(11819), t18271, uint32_t(1)); }); });
(void)({ const bool t18272 = true; set(g_15371, NM(1070), Value(t18272), SITE(11820)); t18272; });
(void)({ const double t18273 = (num(get(o_15370, NM(7), SITE(11821))) - 0.95); set(g_15371, NM(7), Value(t18273), SITE(11822)); t18273; });
(void)({ const Value t18274 = S37_15369; ({ const Value t18275[] = {TX(1036), Value((-18.0)), g_15371}; invoke(t18274, NM(1051), SITE(11823), t18275, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18276 = S37_15369; ({ Arr* t18277 = array(3); t18277->push(({ const Value t18278 = o_15370; ({ const Value t18279[] = {Value((num(get(S37_15369, NM(7), SITE(11824))) - 2.6)), add(get(S37_15369, NM(146), SITE(11825)), Value(0.25)), made(SHAPE(229), {Value(0.8)})}; invoke(t18278, NM(1065), SITE(11826), t18279, uint32_t(3)); }); })); t18277->push(({ const Value t18280 = g_15371; ({ const Value t18281[] = {Value((num(get(S37_15369, NM(7), SITE(11827))) - 0.9)), get(S37_15369, NM(146), SITE(11828)), made(SHAPE(229), {Value(0.8)})}; invoke(t18280, NM(1065), SITE(11829), t18281, uint32_t(3)); }); })); spread(t18277, ({ const Value t18282 = k_15372; ({ const Value t18283[] = {Value(function(w1160, "", 2, {S37_15369}, 2))}; invoke(t18282, NM(16), SITE(11830), t18283, uint32_t(1)); }); })); const Value t18277r = invoke(t18276, NM(305), SITE(11831), t18277->a, uint32_t(t18277->n)); keep(t18277); t18277r; }); })});
(void)({ const double t18284 = 1.0; set(o_15370, NM(152), Value(t18284), SITE(11832)); t18284; });
(void)({ const Value t18285 = TX(1103); set(o_15370, NM(492), t18285, SITE(11833)); t18285; });
(void)({ const Value t18286 = TX(1103); set(o_15370, NM(151), t18286, SITE(11834)); t18286; });
(void)({ const double t18287 = 1.0; set(g_15371, NM(919), Value(t18287), SITE(11835)); t18287; });

(void)(co_await Each{({ const Value t18288 = S37_15369; ({ const Value t18289[] = {({ Value t18290 = element(k_15372, 0.0); f1161(t18290, add(get(S37_15369, NM(7), SITE(11836)), Value(2.4)), S37_15369); }), ({ Value t18291 = element(k_15372, 1.0); f1161(t18291, add(get(S37_15369, NM(7), SITE(11837)), Value(0.9)), S37_15369); }), ({ const Value t18292 = Value(function(w1163, "", 0, {S37_15369, g_15371}, 0)); call(t18292, undefined, nullptr, uint32_t(0)); })}; invoke(t18288, NM(305), SITE(11838), t18289, uint32_t(3)); }); })});
(void)({ const double t18293 = 0.0; set(g_15371, NM(919), Value(t18293), SITE(11839)); t18293; });
(void)(co_await Each{({ const Value t18294 = o_15370; ({ const Value t18295[] = {TX(1077), Value(1.4)}; invoke(t18294, NM(1069), SITE(11840), t18295, uint32_t(2)); }); })});
(void)({ const double t18296 = 0.0; set(o_15370, NM(492), Value(t18296), SITE(11841)); t18296; });
(void)({ const Value t18297 = TX(88); set(o_15370, NM(151), t18297, SITE(11842)); t18297; });
(void)(co_await Each{({ const Value t18298 = S37_15369; ({ Arr* t18299 = array(2); t18299->push(({ const Value t18300 = o_15370; ({ const Value t18301[] = {Value(1.0), made(SHAPE(229), {Value(0.85)})}; invoke(t18300, NM(585), SITE(11843), t18301, uint32_t(2)); }); })); spread(t18299, ({ const Value t18303 = ({ Arr* t18302 = array(2); t18302->push(g_15371); spread(t18302, k_15372); Value{t18302}; }); ({ const Value t18304[] = {Value(function(w1164, "", 2, {S37_15369}, 2))}; invoke(t18303, NM(16), SITE(11844), t18304, uint32_t(1)); }); })); const Value t18299r = invoke(t18298, NM(305), SITE(11845), t18299->a, uint32_t(t18299->n)); keep(t18299); t18299r; }); })});
co_return undefined;
}
Value w1158(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1158(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40573
static Sleeper g1211(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15468 = c.fn->held_()[0]; Box* i_15480 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t18882 = S37_15468; ({ const Value t18883[] = {Value((num(i_15480->v) * 4.0))}; invoke(t18882, NM(1004), SITE(12224), t18883, uint32_t(1)); }); })});
Value b_15481 = ({ const Value t18884 = S37_15468; ({ const Value t18885[] = {TX(1025), TX(9)}; invoke(t18884, NM(1067), SITE(12225), t18885, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18886 = b_15481; ({ const Value t18887[] = {({ Value t18888 = add(get(S37_15468, NM(7), SITE(12226)), Value(2.2)); add(t18888, Value((num(i_15480->v) * 0.7))); }), get(S37_15468, NM(146), SITE(12227))}; invoke(t18886, NM(1065), SITE(12228), t18887, uint32_t(2)); }); })});
(void)({ const double t18889 = (-1.0); set(b_15481, NM(152), Value(t18889), SITE(12229)); t18889; });
(void)(co_await Each{({ const Value t18890 = b_15481; ({ const Value t18891[] = {({ const Value t18892 = S37_15468; ({ const Value t18893[] = {TX(1322), TX(1323), TX(1324), TX(1325)}; invoke(t18892, NM(1066), SITE(12230), t18893, uint32_t(4)); }); }), ({ const Value t18894 = S37_15468; ({ const Value t18895[] = {Value(22.0), Value(34.0)}; invoke(t18894, NM(153), SITE(12231), t18895, uint32_t(2)); }); })}; invoke(t18890, NM(1069), SITE(12232), t18891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18896 = b_15481; ({ const Value t18897[] = {TX(1323), Value(3.0)}; invoke(t18896, NM(1069), SITE(12233), t18897, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18898 = b_15481; ({ const Value t18899[] = {Value(1.0)}; invoke(t18898, NM(585), SITE(12234), t18899, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40586
Value w1213(const Call& c) { (void)c;     Value a2_15483 = c[0]; 
return ({ const Value t18901 = a2_15483; ({ const Value t18902[] = {TX(1258), Value(2.5)}; invoke(t18901, NM(1069), SITE(12236), t18902, uint32_t(2)); }); });
}
// function 40692
Value w1233(const Call& c) { (void)c;     Value b_15521 = c[0]; 
return Value(({ const double t19144 = (-1.0); set(b_15521, NM(152), Value(t19144), SITE(12394)); t19144; }));
}
// function 41238
Value w1325(const Call& c) { (void)c;   const Value l_15704 = c.fn->held_()[0];   
return ({ const Value t20299 = l_15704; ({ const Value t20300[] = {Value(function(w1326, "", 1, {}, 2))}; invoke(t20299, NM(336), SITE(13220), t20300, uint32_t(1)); }); });
}
// function 41664
Value w1386(const Call& c) { (void)c;   const Value p_15847 = c.fn->held_()[0];  Value b_15848 = c[0]; 
return ({ const Value t21310 = b_15848; ({ const Value t21311[] = {p_15847, Value(3.0)}; invoke(t21310, NM(1069), SITE(13849), t21311, uint32_t(2)); }); });
}
// pool 50632
Value f1811(Value K_17803, Value H6_17804, Value bot_17805) { Globals& G = *now_; 
Value p_17806 = ({ Value t29533; t29533 = ({ const Value t29534 = H6_17804; if (t29534.none()) goto L29532; get(t29534, NM(820), SITE(19336)); }); L29532: t29533; });
if (!truthy(p_17806)) {
return undefined;
}
const Value t29535 = K_17803; needObject(t29535); Value c2_17807 = get(t29535, NM(167), SITE(19337)); Value box10_17808 = get(t29535, NM(84), SITE(19338)); Value right_17809 = get(t29535, NM(332), SITE(19339)); Value yh_17810 = get(t29535, NM(779), SITE(19340));
(void)({ const Value t29536 = c2_17807; invoke(t29536, NM(35), SITE(19341), nullptr, uint32_t(0)); });
(void)({ const Value t29537 = TX(482); set(c2_17807, NM(243), t29537, SITE(19342)); t29537; });
(void)({ const Value t29539 = ({ const Value t29538[] = {Value((0.8 * num(get(p_17806, NM(134), SITE(19343)))))}; call(G.clamp4_256, undefined, t29538, uint32_t(1)); }); set(c2_17807, NM(30), t29539, SITE(19344)); t29539; });
(void)({ const Value t29540 = c2_17807; ({ const Value t29541[] = {get(p_17806, NM(834), SITE(19345)), get(box10_17808, NM(7), SITE(19346)), add(yh_17810, Value(0.5)), Value((num(right_17809) - num(get(box10_17808, NM(7), SITE(19347))))), Value(((num(bot_17805) - num(yh_17810)) * 0.62))}; invoke(t29540, NM(47), SITE(19348), t29541, uint32_t(5)); }); });
(void)({ const Value t29542 = c2_17807; invoke(t29542, NM(40), SITE(19349), nullptr, uint32_t(0)); });
return undefined;
}
// forget 52123
Value f1839() { Globals& G = *now_; 
for (Keys t30199(G.TOLD2_1742); t30199.next();) { Value k_18198 = t30199.now();
(void)eraseAt(G.TOLD2_1742, k_18198);
}
return undefined;
}
// edge2 53275
Value f1858(Value shapes9_18312, Value mid5_18313) { 
Value best2_18314 = null;
for (Walk t30385(shapes9_18312); t30385.next();) { Value P16_18315 = t30385.now();
{
double top3_18316 = num(({ const Value t30386 = global(NM(14), SITE(19930)); ({ Arr* t30387 = array(1); spread(t30387, ({ const Value t30388 = P16_18315; ({ const Value t30389[] = {Value(function(w1859, "", 1, {}, 2))}; invoke(t30388, NM(16), SITE(19931), t30389, uint32_t(1)); }); })); const Value t30387r = invoke(t30386, NM(256), SITE(19932), t30387->a, uint32_t(t30387->n)); keep(t30387); t30387r; }); })); Value foot8_18317 = ({ const Value t30390 = P16_18315; ({ const Value t30391[] = {Value(function(w1860, "", 2, {}, 2))}; invoke(t30390, NM(475), SITE(19933), t30391, uint32_t(1)); }); });
if (truthy(({ const Value t30393 = best2_18314; !truthy(t30393) ? t30393 : Value(({ Value t30392 = element(foot8_18317, 0.0); less(t30392, element(element(best2_18314, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_18314 = listed({foot8_18317, ({ const Value t30396 = ({ const Value t30394 = P16_18315; ({ const Value t30395[] = {Value(function(w1861, "", 1, {Value(top3_18316)}, 2))}; invoke(t30394, NM(53), SITE(19934), t30395, uint32_t(1)); }); }); ({ const Value t30397[] = {Value(function(w1862, "", 2, {}, 2))}; invoke(t30396, NM(475), SITE(19935), t30397, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t30399 = best2_18314; !truthy(t30399) ? t30399 : Value((({ Value t30398 = element(element(best2_18314, 1.0), 1.0); (num(t30398) - num(element(element(best2_18314, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_18314, 0.0), 0.0)) - num(mid5_18313))), element(element(best2_18314, 0.0), 1.0), Value((num(element(element(best2_18314, 1.0), 0.0)) - num(mid5_18313))), element(element(best2_18314, 1.0), 1.0)}) : null);
}
// function 56124
Value w1941(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_18863 = c.fn->held_()[0]; const Value world_18848 = c.fn->held_()[1];  Value X_18879 = c[0]; 
return Value(({ Value t31695 = f1936(X_18879, world_18848); (num(t31695) - G.OURS_265); }));
}
// function 56620
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_19327 = c.fn->held_()[0]; const Value z_19342 = c.fn->held_()[1]; const Value dz_19328 = c.fn->held_()[2]; const Value PX_19320 = c.fn->held_()[3]; const Value X_19343 = c.fn->held_()[4]; const Value PY_19321 = c.fn->held_()[5]; const Value world_19322 = c.fn->held_()[6]; const Value mixc17_19324 = c.fn->held_()[7]; const Value L3_19325 = c.fn->held_()[8]; const Value kind3_19333 = c.fn->held_()[9]; const Value smear_19332 = c.fn->held_()[10]; const Value css12_19323 = c.fn->held_()[11]; const Value c2_19319 = c.fn->held_()[12]; const double high4_19344 = num(c.fn->held_()[13]); const double arm3_19345 = num(c.fn->held_()[14]); const Value BLACK22_19329 = c.fn->held_()[15]; const Value now4_19338 = c.fn->held_()[16];   
double m3_19346 = (num(f3_19327) / num(add(z_19342, dz_19328))); Value x_19347 = ({ const Value t32280[] = {X_19343, z_19342}; call(PX_19320, undefined, t32280, uint32_t(2)); }); Value y_19348 = ({ const Value t32281[] = {({ const Value t32282 = world_19322; ({ const Value t32283[] = {X_19343}; invoke(t32282, NM(42), SITE(21074), t32283, uint32_t(1)); }); }), z_19342}; call(PY_19321, undefined, t32281, uint32_t(2)); }); Value steel_19349 = ({ const Value t32284[] = {({ const Value t32285 = L3_19325; ({ const Value t32286[] = {(equal(kind3_19333, TX(1678)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t32285, NM(302), SITE(21075), t32286, uint32_t(1)); }); }), get(L3_19325, NM(79), SITE(21076)), Value(0.25)}; call(mixc17_19324, undefined, t32284, uint32_t(3)); }); double soft9_19350 = ((num(smear_19332) * m3_19346) * 0.25); double S37_19351 = 1.35; double w_19352 = ((0.3 * m3_19346) * S37_19351); double h4_19353 = ((0.86 * m3_19346) * S37_19351);
(void)({ const Value t32288 = ({ const Value t32287[] = {steel_19349, Value(0.95)}; call(css12_19323, undefined, t32287, uint32_t(2)); }); set(c2_19319, NM(185), t32288, SITE(21077)); t32288; });
(void)({ const double t32289 = Jmax(1.4, (0.13 * m3_19346)); set(c2_19319, NM(189), Value(t32289), SITE(21078)); t32289; });
(void)({ const Value t32290 = c2_19319; invoke(t32290, NM(186), SITE(21079), nullptr, uint32_t(0)); });
(void)({ const Value t32291 = c2_19319; ({ const Value t32292[] = {x_19347, y_19348}; invoke(t32291, NM(193), SITE(21080), t32292, uint32_t(2)); }); });
(void)({ const Value t32293 = c2_19319; ({ const Value t32294[] = {x_19347, Value((num(y_19348) - (high4_19344 * m3_19346)))}; invoke(t32293, NM(192), SITE(21081), t32294, uint32_t(2)); }); });
if (truthy(arm3_19345)) {
{
(void)({ const Value t32295 = c2_19319; ({ const Value t32296[] = {add(x_19347, Value((arm3_19345 * m3_19346))), Value((num(y_19348) - ((high4_19344 + 0.15) * m3_19346)))}; invoke(t32295, NM(192), SITE(21082), t32296, uint32_t(2)); }); });
}
}
(void)({ const Value t32297 = c2_19319; invoke(t32297, NM(190), SITE(21083), nullptr, uint32_t(0)); });
bool flat11_19354 = equal(kind3_19333, TX(212)); Value hx7_19355 = add(x_19347, Value((({ const double t32298 = arm3_19345; truthy(t32298) ? t32298 : 0.0; }) * m3_19346))); double hy2_19356 = (num(y_19348) - (high4_19344 * m3_19346)); double W9_19357 = (flat11_19354 ? h4_19353 : w_19352); double Hh_19358 = (flat11_19354 ? w_19352 : h4_19353);
(void)({ const double t32300 = (1.0 - (0.5 * num(({ const Value t32299[] = {Value((soft9_19350 / 20.0))}; call(G.clamp11_1896, undefined, t32299, uint32_t(1)); })))); set(c2_19319, NM(30), Value(t32300), SITE(21084)); t32300; });
(void)({ const Value t32305 = ({ const Value t32301[] = {({ const Value t32302[] = {({ const Value t32303 = L3_19325; ({ const Value t32304[] = {((equal(get(get(world_19322, NM(79), SITE(21085)), NM(50), SITE(21086)), TX(35)) || equal(get(get(world_19322, NM(79), SITE(21087)), NM(50), SITE(21088)), TX(34))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t32303, NM(302), SITE(21089), t32304, uint32_t(1)); }); }), BLACK22_19329, Value((0.1 + (0.3 * num(get(L3_19325, NM(230), SITE(21090))))))}; call(mixc17_19324, undefined, t32302, uint32_t(3)); })}; call(css12_19323, undefined, t32301, uint32_t(1)); }); set(c2_19319, NM(27), t32305, SITE(21091)); t32305; });
double X02_19359 = ((num(hx7_19355) - (W9_19357 / 2.0)) - (soft9_19350 / 2.0)); double Y02_19360 = (hy2_19356 - ((truthy(arm3_19345) ? 0.1 : 1.0) * Hh_19358));
(void)({ const Value t32306 = c2_19319; ({ const Value t32307[] = {Value(X02_19359), Value(Y02_19360), Value((W9_19357 + soft9_19350)), Value(Hh_19358)}; invoke(t32306, NM(46), SITE(21092), t32307, uint32_t(4)); }); });
double r_19361 = Jmax(1.3, (w_19352 * 0.34));
(void)({ const Value t32308 = (flat11_19354 ? listed({TX(44), TX(45), TX(46)}) : listed({TX(46), TX(45), TX(44)})); ({ const Value t32309[] = {Value(function(w2040, "", 2, {Value(flat11_19354), Value(X02_19359), Value(soft9_19350), Value(W9_19357), hx7_19355, Value(Y02_19360), Value(Hh_19358), css12_19323, mixc17_19324, BLACK22_19329, c2_19319, Value(r_19361), L3_19325, now4_19338}, 2))}; invoke(t32308, NM(21), SITE(21093), t32309, uint32_t(1)); }); });
(void)({ const double t32310 = 1.0; set(c2_19319, NM(30), Value(t32310), SITE(21094)); t32310; });
return undefined;
}
// top3 60288
Value f2211(double i_21190, Value world_19937, double gap3_21179, Box* PX_19971, double z_21174, Box* RG_19949, Value st4_19938, Box* land2_19953, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, bool pole2_21175, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double X_21191 = ((i_21190 + (0.15 * num(({ const Value t36997[] = {get(world_19937, NM(144), SITE(23742)), Value(640.0), Value(i_21190)}; call(G.hash_260, undefined, t36997, uint32_t(3)); })))) * gap3_21179); Value x_21192 = f2365(Value(X_21191), Value(z_21174), carX_19966, s2_19958, f3_19956, dz_19948); Value G17_21193 = ({ const Value t37000 = element(RG_19949->v, get(({ const Value t36998 = world_19937; ({ const Value t36999[] = {Value(X_21191), get(st4_19938, NM(160), SITE(23743))}; invoke(t36998, NM(54), SITE(23744), t36999, uint32_t(2)); }); }), NM(409), SITE(23745))); truthy(t37000) ? t37000 : Value(object()); }); Value H6_21194 = ({ const Value t37001 = land2_19953->v; ({ const Value t37002[] = {Value(X_21191), Value(z_21174)}; invoke(t37001, NM(54), SITE(23746), t37002, uint32_t(2)); }); }); Value dry7_21195 = ({ const Value t37010 = ({ const Value t37005 = f2210(X_21191, world_19937, pole2_21175, st4_19938); !truthy(t37005) ? t37005 : Value(!truthy(({ const Value t37003 = get(land2_19953->v, NM(365), SITE(23747)); ({ const Value t37004[] = {Value(X_21191), Value(z_21174)}; invoke(t37003, NM(525), SITE(23748), t37004, uint32_t(2)); }); }))); }); !truthy(t37010) ? t37010 : Value(less(H6_21194, (truthy(get(G17_21193, NM(493), SITE(23754))) ? Value((Jmax(0.0, num(({ const Value t37009 = ({ Value t37007; t37007 = ({ const Value t37008 = get(G17_21193, NM(453), SITE(23749)); if (t37008.none()) goto L37006; get(t37008, NM(454), SITE(23750)); }); L37006: t37007; }); truthy(t37009) ? t37009 : Value(0.0); }))) + 0.5)) : (truthy(get(G17_21193, NM(453), SITE(23753))) ? add(get(get(G17_21193, NM(453), SITE(23751)), NM(454), SITE(23752)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_21192, Value((f2366(H6_21194, Value(z_21174), yh_19968, H0_19965, f3_19956, dz_19948) + 1.0)), Value(X_21191), dry7_21195});
}
// h5 60731
double f2226(double k2_21362, double gy_21344, Value M1_21345) { 
return (gy_21344 + ((num(element(M1_21345, 1.0)) - gy_21344) * k2_21362));
}
// function 61660
Value w2298(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38994 = c2_19935->v; invoke(t38994, NM(188), SITE(24897), nullptr, uint32_t(0)); });
}
// function 58356
Value w2374(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22380 = c[0]; Value i_22381 = c[1]; 
return Value(Jmax(num(q2_22380), num(({ const Value t40335[] = {Value((num(get(i_22381, NM(76), SITE(25698))) - num(own9_19943->v))), Value(6.0), Value(60.0)}; call(G.ease_259, undefined, t40335, uint32_t(3)); }))));
}
// function 61411
Value w2460(const Call& c) { (void)c;   const Value RR__20161 = c.fn->held_()[0]; const Value st4_19938 = c.fn->held_()[1]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19936 = c.fn->held_()[10]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19937 = c.fn->held_()[12]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1970(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), RR__20161);
}
// h4 64378
Value f2521(double q2_23103, Value K_23080, Value o_23084) { Globals& G = *now_; 
return ({ const Value t41454[] = {get(get(K_23080, NM(157), SITE(26503)), NM(144), SITE(26504)), Value((763.0 + q2_23103)), get(o_23084, NM(148), SITE(26505)), get(o_23084, NM(153), SITE(26506))}; call(G.hash_260, undefined, t41454, uint32_t(4)); });
}
// on 65743
Value f2545(Value K_23192, Value o_23193, Value z_23194, Value H6_23195, double n3_23196, Value draw4_23197) { 
const Value t41621 = K_23192; needObject(t41621); Value c2_23198 = get(t41621, NM(167), SITE(26629)); Value L3_23199 = get(t41621, NM(198), SITE(26630)); Value l_23200 = ({ Value t41623 = get(o_23193, NM(87), SITE(26631)); Value t41624 = ({ const Value t41622 = get(o_23193, NM(731), SITE(26632)); truthy(t41622) ? t41622 : TX(2); }); Value t41625 = get(o_23193, NM(78), SITE(26633)); f707(t41623, t41624, t41625, get(o_23193, NM(152), SITE(26634)), H6_23195); }); Value p_23201 = element(l_23200, n3_23196);
if (!truthy(p_23201)) {
return undefined;
}
double m3_23202 = ({ Value t41626 = get(K_23192, NM(208), SITE(26635)); (num(t41626) / num(add(z_23194, get(K_23192, NM(319), SITE(26636))))); }); Value dim15_23203 = Value(function(w2546, "dim15", 1, {K_23192, L3_23199}, 2));
(void)({ const Value t41627 = c2_23198; invoke(t41627, NM(35), SITE(26637), nullptr, uint32_t(0)); });
(void)({ const Value t41628 = c2_23198; ({ const Value t41629[] = {({ const Value t41630 = K_23192; ({ const Value t41631[] = {get(p_23201, NM(122), SITE(26638)), z_23194}; invoke(t41630, NM(328), SITE(26639), t41631, uint32_t(2)); }); }), ({ const Value t41632 = K_23192; ({ const Value t41633[] = {get(p_23201, NM(209), SITE(26640)), z_23194}; invoke(t41632, NM(329), SITE(26641), t41633, uint32_t(2)); }); })}; invoke(t41628, NM(207), SITE(26642), t41629, uint32_t(2)); }); });
(void)({ const Value t41634 = c2_23198; ({ const Value t41635[] = {Value((-num(get(p_23201, NM(134), SITE(26643)))))}; invoke(t41634, NM(654), SITE(26644), t41635, uint32_t(1)); }); });
(void)({ const Value t41636 = c2_23198; ({ const Value t41637[] = {Value((num(get(o_23193, NM(152), SITE(26645))) * m3_23202)), Value((-m3_23202))}; invoke(t41636, NM(182), SITE(26646), t41637, uint32_t(2)); }); });
(void)({ const Value t41638 = TX(109); set(c2_23198, NM(183), t41638, SITE(26647)); t41638; });
(void)({ const Value t41641 = ({ const Value t41639 = K_23192; ({ const Value t41640[] = {get(K_23192, NM(49), SITE(26648)), Value(0.8)}; invoke(t41639, NM(268), SITE(26649), t41640, uint32_t(2)); }); }); set(c2_23198, NM(185), t41641, SITE(26650)); t41641; });
(void)({ const double t41642 = (0.9 / m3_23202); set(c2_23198, NM(189), Value(t41642), SITE(26651)); t41642; });
(void)({ const Value t41643[] = {c2_23198, dim15_23203, (truthy(n3_23196) ? element(get(get(element(l_23200, 0.0), NM(730), SITE(26652)), NM(468), SITE(26653)), 0.0) : Value(0.0)), get(p_23201, NM(730), SITE(26654))}; call(draw4_23197, undefined, t41643, uint32_t(4)); });
(void)({ const Value t41644 = c2_23198; invoke(t41644, NM(40), SITE(26655), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 66235
bool f2569(double X_23400, Value K_23363) { 
return less(({ const Value t42061 = get(K_23363, NM(157), SITE(26931)); ({ const Value t42062[] = {Value(X_23400), Value(function(w2570, "", 1, {}, 2))}; invoke(t42061, NM(334), SITE(26932), t42062, uint32_t(2)); }); }), Value(0.5), 1);
}
// r 67347
Value f2592(Value n3_23550, Value world_23526, Box* i_23544) { Globals& G = *now_; 
return ({ const Value t42302[] = {get(world_23526, NM(144), SITE(27075)), add(Value(1900.0), n3_23550), i_23544->v}; call(G.hash_260, undefined, t42302, uint32_t(3)); });
}
// boards11 67355
Value f2596(double a2_23570, double b_23571, double h0_23572, double h1_23573, bool all6_23565, Value P16_23554, Value K_23553) { Globals& G = *now_; 
if (!all6_23565) {
return undefined;
}
Value l_23574 = Value(array());
{ double y_23575 = (h0_23572 + 0.4);
for (; (y_23575 < h1_23573); (void)(y_23575 = (y_23575 + 0.5))) {
(void)({ const Value t42531 = l_23574; ({ const Value t42532[] = {listed({listed({Value(a2_23570), Value(y_23575)}), listed({Value(b_23571), Value(y_23575)})})}; invoke(t42531, NM(2), SITE(27178), t42532, uint32_t(1)); }); });
} }
(void)({ const Value t42533 = P16_23554; ({ const Value t42534[] = {l_23574, ({ const Value t42535 = K_23553; ({ const Value t42536[] = {G.BLACK8_2179, Value(0.13)}; invoke(t42535, NM(268), SITE(27179), t42536, uint32_t(2)); }); }), Value(0.6)}; invoke(t42533, NM(281), SITE(27180), t42534, uint32_t(3)); }); });
return undefined;
}
// put7 67745
Value f2611(Value up6_23676, Value c2_23669, Value low9_23677, Value css12_23670, Value K_23668, Value mid5_23678) { 
if (less(lengthOf(up6_23676, SITE(27266)), Value(2.0), 1)) {
{
(void)({ const Value t42679 = c2_23669; invoke(t42679, NM(186), SITE(27267), nullptr, uint32_t(0)); });
(void)({ const Value t42680 = up6_23676; ({ const Value t42681[] = {Value(function(w2612, "", 2, {c2_23669}, 2))}; invoke(t42680, NM(21), SITE(27268), t42681, uint32_t(1)); }); });
for (Walk t42682(({ const Value t42685 = ({ const Value t42684 = low9_23677; invoke(t42684, NM(237), SITE(27269), nullptr, uint32_t(0)); }); invoke(t42685, NM(228), SITE(27270), nullptr, uint32_t(0)); })); t42682.next();) { const Value t42683 = listOf(t42682.now()); Value x_23683 = element(t42683, 0.0); Value y_23684 = element(t42683, 1.0);
(void)({ const Value t42686 = c2_23669; ({ const Value t42687[] = {x_23683, y_23684}; invoke(t42686, NM(192), SITE(27271), t42687, uint32_t(2)); }); });
}
(void)({ const Value t42688 = c2_23669; invoke(t42688, NM(191), SITE(27272), nullptr, uint32_t(0)); });
(void)({ const Value t42696 = ({ const Value t42689[] = {({ const Value t42690 = K_23668; ({ const Value t42691[] = {Value(600.0), ({ const Value t42692 = K_23668; ({ const Value t42693[] = {({ const Value t42694 = get(K_23668, NM(198), SITE(27273)); ({ const Value t42695[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t42694, NM(302), SITE(27274), t42695, uint32_t(1)); }); }), Value(0.8)}; invoke(t42692, NM(315), SITE(27275), t42693, uint32_t(2)); }); })}; invoke(t42690, NM(318), SITE(27276), t42691, uint32_t(2)); }); }), Value(0.9)}; call(css12_23670, undefined, t42689, uint32_t(2)); }); set(c2_23669, NM(27), t42696, SITE(27277)); t42696; });
(void)({ const Value t42697 = c2_23669; invoke(t42697, NM(188), SITE(27278), nullptr, uint32_t(0)); });
(void)({ const Value t42698 = c2_23669; invoke(t42698, NM(186), SITE(27279), nullptr, uint32_t(0)); });
(void)({ const Value t42699 = mid5_23678; ({ const Value t42700[] = {Value(function(w2613, "", 2, {c2_23669}, 2))}; invoke(t42699, NM(21), SITE(27280), t42700, uint32_t(1)); }); });
(void)({ const Value t42706 = ({ const Value t42701[] = {({ const Value t42702 = K_23668; ({ const Value t42703[] = {Value(600.0), ({ const Value t42704 = get(K_23668, NM(198), SITE(27281)); ({ const Value t42705[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t42704, NM(302), SITE(27282), t42705, uint32_t(1)); }); })}; invoke(t42702, NM(318), SITE(27283), t42703, uint32_t(2)); }); }), Value(0.5)}; call(css12_23670, undefined, t42701, uint32_t(2)); }); set(c2_23669, NM(185), t42706, SITE(27284)); t42706; });
(void)({ const double t42707 = 0.9; set(c2_23669, NM(189), Value(t42707), SITE(27285)); t42707; });
(void)({ const Value t42708 = c2_23669; invoke(t42708, NM(190), SITE(27286), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42711 = ({ const double t42710 = ({ const double t42709 = 0.0; set(mid5_23678, NM(55), Value(t42709), SITE(27287)); t42709; }); set(low9_23677, NM(55), Value(t42710), SITE(27288)); t42710; }); set(up6_23676, NM(55), Value(t42711), SITE(27289)); t42711; });
return undefined;
}
// file 73981
Value f2761(Value K_24708, Value q2_24709, Value T5_24710, Value kind3_24711, Value n3_24712, double gap3_24713, double v_24714, double far7_24715, Value o_24716) { Globals& G = *now_; if (missing(o_24716)) o_24716 = Value(object()); 
double u_24717 = Jmod(num(({ double t44873 = ((num(get(K_24708, NM(161), SITE(28598))) * v_24714) / far7_24715); add(Value(t44873), ({ const Value t44871 = T5_24710; ({ const Value t44872[] = {Value(33.0)}; invoke(t44871, NM(165), SITE(28599), t44872, uint32_t(1)); }); })); })), 2.0); double dir_24718 = ((u_24717 < 1.0) ? 1.0 : (-1.0)); double a2_24719 = ((((u_24717 < 1.0) ? u_24717 : (2.0 - u_24717)) * far7_24715) - (far7_24715 / 2.0));
{ double j_24720 = 0.0;
for (; less(Value(j_24720), n3_24712, 0); (j_24720 = (j_24720 + 1.0))) {
{
double X_24721 = ({ Value t44878 = add(get(q2_24709, NM(78), SITE(28600)), Value(a2_24719)); (num(t44878) - ({ double t44877 = ((dir_24718 * j_24720) * gap3_24713); (t44877 * (1.0 + (0.2 * (num(({ const Value t44875 = T5_24710; ({ const Value t44876[] = {Value((50.0 + j_24720))}; invoke(t44875, NM(165), SITE(28601), t44876, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_24722 = ({ Value t44881 = get(q2_24709, NM(146), SITE(28602)); add(t44881, Value((1.2 * (num(({ const Value t44879 = T5_24710; ({ const Value t44880[] = {Value((60.0 + j_24720))}; invoke(t44879, NM(165), SITE(28603), t44880, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t44882[] = {K_24708, Value(X_24721), z_24722}; call(G.sees_2458, undefined, t44882, uint32_t(3)); }))) {
(void)({ const Value t44883 = K_24708; ({ const Value t44884[] = {(truthy(({ const Value t44886 = global(NM(181), SITE(28605)); ({ const Value t44887[] = {kind3_24711}; invoke(t44886, NM(1506), SITE(28606), t44887, uint32_t(1)); }); })) ? element(kind3_24711, ({ double t44885 = j_24720; Jmin(t44885, (num(lengthOf(kind3_24711, SITE(28604))) - 1.0)); })) : kind3_24711), Value(X_24721), z_24722, ({ Obj* t44888 = object(5); t44888->put(NM(152), Value(dir_24718)); t44888->put(NM(149), Value(({ double t44889 = (num(get(K_24708, NM(161), SITE(28607))) * v_24714); (t44889 + (j_24720 * 1.7)); }))); t44888->put(NM(367), get(o_24716, NM(367), SITE(28608))); t44888->put(NM(912), Value(({ double t44890 = (num(get(K_24708, NM(161), SITE(28609))) * 2.0); (t44890 + j_24720); }))); copyInto(t44888, ({ const Value t44896 = ({ Value t44892; t44892 = ({ const Value t44893 = o_24716; const Value t44894 = get(t44893, NM(1108), SITE(28610)); if (t44894.none()) goto L44891; ({ const Value t44895[] = {Value(j_24720)}; call(t44894, t44893, t44895, uint32_t(1)); }); }); L44891: t44892; }); truthy(t44896) ? t44896 : Value(object()); })); Value{t44888}; })}; invoke(t44883, NM(1090), SITE(28611), t44884, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_24709, NM(78), SITE(28612)), Value(a2_24719)), Value(dir_24718)});
}
// function 74599
Value w2775(const Call& c) { (void)c;   const Value K_24774 = c.fn->held_()[0]; const Value X_24775 = c.fn->held_()[1]; const Value z_24776 = c.fn->held_()[2]; const Value i_24777 = c.fn->held_()[3];   
(void)({ const Value t45048 = K_24774; ({ const Value t45049[] = {Value((num(X_24775) - 2.9)), z_24776, ({ Obj* t45050 = object(3); copyInto(t45050, ({ const Value t45051 = K_24774; ({ const Value t45052[] = {i_24777}; invoke(t45051, NM(384), SITE(28707), t45052, uint32_t(1)); }); })); t45050->put(NM(151), TX(1214)); t45050->put(NM(722), TX(1392)); Value{t45050}; })}; invoke(t45048, NM(164), SITE(28708), t45049, uint32_t(3)); }); });
(void)({ const Value t45053 = K_24774; ({ const Value t45054[] = {add(X_24775, Value(3.8)), z_24776, ({ Obj* t45055 = object(4); copyInto(t45055, ({ const Value t45056 = K_24774; ({ const Value t45057[] = {add(i_24777, Value(1.0))}; invoke(t45056, NM(384), SITE(28709), t45057, uint32_t(1)); }); })); t45055->put(NM(58), ((Jmod(num(get(K_24774, NM(161), SITE(28710))), 20.0) < 9.0) ? TX(967) : TX(966))); t45055->put(NM(113), Value(2.0)); t45055->put(NM(114), TX(2073)); Value{t45055}; })}; invoke(t45053, NM(164), SITE(28711), t45054, uint32_t(3)); }); });
return undefined;
}
// function 75933
Value w2819(const Call& c) { (void)c;   const Value K_25101 = c.fn->held_()[0]; const double i_25104 = num(c.fn->held_()[1]); const Value o_25105 = c.fn->held_()[2]; const Value S37_25115 = c.fn->held_()[3]; const Value X_25102 = c.fn->held_()[4]; const Value z_25103 = c.fn->held_()[5];  Value x_25131 = c[0]; Value t45784 = c[1]; if (t45784.undef()) t45784 = Value(object()); Value q2_25132 = t45784; Value t45785 = c[2]; if (t45785.undef()) t45785 = Value(0.0); Value e_25133 = t45785; 
Value lk_25134 = ({ Obj* t45786 = object(2); copyInto(t45786, ({ const Value t45787 = K_25101; ({ const Value t45788[] = {Value(double(i32(num(add(Value((i_25104 * 3.0)), e_25133))) & i32(8191.0)))}; invoke(t45787, NM(384), SITE(29170), t45788, uint32_t(1)); }); })); copyInto(t45786, q2_25132); Value{t45786}; });
if (truthy(get(o_25105, NM(164), SITE(29171)))) { (void)({ const Value t45789 = o_25105; ({ const Value t45790[] = {S37_25115, x_25131, lk_25134, e_25133}; invoke(t45789, NM(164), SITE(29172), t45790, uint32_t(4)); }); });
 } else { (void)({ const Value t45791 = K_25101; ({ const Value t45792[] = {add(X_25102, x_25131), Value((num(z_25103) - num(({ const Value t45793 = get(q2_25132, NM(224), SITE(29173)); truthy(t45793) ? t45793 : Value(0.5); })))), lk_25134}; invoke(t45791, NM(164), SITE(29174), t45792, uint32_t(3)); }); });
 }
return undefined;
}
// function 81098
Value w2993(const Call& c) { (void)c;   const Value world_26576 = c.fn->held_()[0]; const Value K_26563 = c.fn->held_()[1];  Value q2_26592 = c[0]; 
return Value((less(f2992(q2_26592, world_26576, K_26563), Value(6000.0), 0) ? 1.0 : 0.0));
}
// street3 81427
Value f3021(Value K_26858, double G17_26859, Value draw4_26860, double free4_26861, Value rooms2_26862) { Globals& G = *now_; 
const Value t49472 = K_26858; needObject(t49472); Value world_26863 = get(t49472, NM(157), SITE(31215)); Value right_26864 = get(t49472, NM(332), SITE(31216)); Value box10_26865 = get(t49472, NM(84), SITE(31217)); Value PX_26866 = get(t49472, NM(328), SITE(31218)); Value PY_26867 = get(t49472, NM(329), SITE(31219)); Value f3_26868 = get(t49472, NM(208), SITE(31220)); Value dz_26869 = get(t49472, NM(319), SITE(31221)); Value s2_26870 = get(t49472, NM(78), SITE(31222)); Value around2_26871 = get(t49472, NM(224), SITE(31223)); Value clearOf_26872 = get(t49472, NM(337), SITE(31224)); Value c2_26873 = get(t49472, NM(167), SITE(31225)); double z_26874 = 60.0; double m3_26875 = (num(f3_26868) / num(add(Value(z_26874), dz_26869))); double a2_26876 = (std::floor(((num(s2_26870) - ((({ Value t49474 = ({ const Value t49473[] = {s2_26870, Value(z_26874)}; call(PX_26866, undefined, t49473, uint32_t(2)); }); (num(t49474) - num(get(box10_26865, NM(7), SITE(31226)))); }) + 60.0) / m3_26875)) / G17_26859)) - 1.0); double b_26877 = std::ceil((num(add(s2_26870, Value((((num(right_26864) - num(({ const Value t49475[] = {s2_26870, Value(z_26874)}; call(PX_26866, undefined, t49475, uint32_t(2)); }))) + 40.0) / m3_26875)))) / G17_26859)); Value mat5_26878 = ({ const Value t49476[] = {K_26858}; call(G.near6_2529, undefined, t49476, uint32_t(1)); }); Value ink2_26879 = ({ const Value t49477 = K_26858; ({ const Value t49478[] = {get(K_26858, NM(49), SITE(31227)), Value(0.7)}; invoke(t49477, NM(268), SITE(31228), t49478, uint32_t(2)); }); });
(void)({ const double t49479 = 0.9; set(c2_26873, NM(189), Value(t49479), SITE(31229)); t49479; });
(void)({ const Value t49480 = ink2_26879; set(c2_26873, NM(185), t49480, SITE(31230)); t49480; });
{ Box* i_26880 = box(Value(a2_26876));
for (bool t49481 = false;; t49481 = true) { if (t49481) { i_26880 = box(i_26880->v); (i_26880->v = Value((num(i_26880->v) + 1.0)));
 } if (!less(i_26880->v, Value(b_26877), 2)) break;
{
double X_26881 = (num(i_26880->v) * G17_26859); Value r_26882 = Value(function(w3022, "r", 1, {world_26863, Value(reinterpret_cast<uint64_t>(i_26880), 0)}, 2)); Value t_26883 = ({ const Value t49482[] = {K_26858, Value(X_26881), Value((X_26881 + G17_26859))}; call(G.homeAt_393, undefined, t49482, uint32_t(3)); });
if (truthy(({ const bool t49486 = ((!truthy(t_26883) || less(f3022(Value(0.0), world_26863, i_26880), Value(free4_26861), 1)) || !truthy(({ const Value t49483[] = {Value((X_26881 + (G17_26859 / 2.0))), Value(((G17_26859 / 2.0) + 18.0))}; call(clearOf_26872, undefined, t49483, uint32_t(2)); }))); t49486 ? Value(t49486) : ({ const Value t49484 = around2_26871; ({ const Value t49485[] = {Value(function(w3023, "", 1, {Value(X_26881), Value(G17_26859), rooms2_26862}, 2))}; invoke(t49484, NM(56), SITE(31231), t49485, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26884 = ({ const Value t49487[] = {Value(X_26881), Value(z_26874)}; call(PX_26866, undefined, t49487, uint32_t(2)); }); Value y_26885 = add(({ const Value t49488[] = {({ const Value t49489 = world_26863; ({ const Value t49490[] = {Value((X_26881 + (G17_26859 / 2.0)))}; invoke(t49489, NM(42), SITE(31232), t49490, uint32_t(1)); }); }), Value(z_26874)}; call(PY_26867, undefined, t49488, uint32_t(2)); }), Value(2.0));
(void)({ const Value t49491[] = {K_26858, ({ Value t49492 = get(draw4_26860, NM(65), SITE(31233)); add(t49492, i_26880->v); }), x_26884, y_26885, Value(m3_26875), listed({Value((-6.0)), Value(130.0), Value((G17_26859 + 8.0)), Value(2.0)}), Value(function(w3024, "", 2, {ink2_26879, draw4_26860, r_26882, Value(reinterpret_cast<uint64_t>(i_26880), 0), Value(G17_26859), Value(X_26881)}, 2)), Value(function(w3025, "", 1, {x_26884, y_26885, Value(m3_26875), ink2_26879}, 2))}; call(G.kept4_1971, undefined, t49491, uint32_t(8)); });
}
} }
return undefined;
}
// function 87952
Value w3119(const Call& c) { (void)c;     Value __27810 = c[0]; Value e_27811 = c[1]; 
return listed({Value((3.0 + (num(e_27811) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_27811) * 1.6)))))});
}
// function 93284
Value w3251(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28725 = c.fn->held_()[0]; const double X_28801 = num(c.fn->held_()[1]); const double z_28803 = num(c.fn->held_()[2]); const double sd_28804 = num(c.fn->held_()[3]); const Value seen2_28723 = c.fn->held_()[4]; const Value K_28713 = c.fn->held_()[5]; const Value Q6_28714 = c.fn->held_()[6];   
return f3238(TX(2219), Value(X_28801), Value(z_28803), Value(4.0), Value(1.0), Value(double(i32(sd_28804) & i32(7.0))), G.PLANTER_3063, seen2_28723, K_28713, Q6_28714);
}
// tram 93361
Value f3273(Value B13_28859, double end_28860, Value j_28861) { Globals& G = *now_; 
Value q2_28862 = (truthy(j_28861) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t53934 = B13_28859; ({ const Value t53935[] = {(truthy(end_28860) ? ({ const Value t53936 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t53937[] = {Value(function(w3274, "", 1, {Value(end_28860)}, 2))}; invoke(t53936, NM(16), SITE(33919), t53937, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t53934, NM(280), SITE(33920), t53935, uint32_t(3)); }); });
(void)({ const Value t53938 = B13_28859; ({ const Value t53939[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_28862, Value(0.0)}; invoke(t53938, NM(84), SITE(33921), t53939, uint32_t(6)); }); });
(void)({ const Value t53940 = B13_28859; ({ const Value t53941[] = {Value((-4.4)), Value(1.35), Value((truthy(end_28860) ? 7.4 : 8.8)), Value(1.3), ({ const Value t53942 = B13_28859; ({ const Value t53943[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t53942, NM(81), SITE(33922), t53943, uint32_t(3)); }); }), Value(0.6)}; invoke(t53940, NM(84), SITE(33923), t53941, uint32_t(6)); }); });
{ double x_28864 = (-3.2);
for (; (x_28864 < 3.0); (void)(x_28864 = (x_28864 + 2.2))) {
(void)({ const Value t53945 = B13_28859; ({ const Value t53946[] = {listed({listed({Value(x_28864), Value(1.35)}), listed({Value(x_28864), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t53945, NM(49), SITE(33924), t53946, uint32_t(3)); }); });
} }
{ double i_28865 = 0.0;
for (; (i_28865 < 6.0); (i_28865 = (i_28865 + 1.0))) {
if (less(({ const Value t53948[] = {j_28861, Value((end_28860 + 3.0)), Value(i_28865)}; call(G.hash_260, undefined, t53948, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_28866 = ((-3.8) + (i_28865 * 1.3));
(void)({ const Value t53949 = B13_28859; ({ const Value t53950[] = {Value(x_28866), Value(2.02), Value(0.16), (truthy(get(B13_28859, NM(153), SITE(33925))) ? ({ const Value t53951[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3061, undefined, t53951, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t53949, NM(267), SITE(33926), t53950, uint32_t(4)); }); });
(void)({ const Value t53952 = B13_28859; ({ const Value t53953[] = {Value((x_28866 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B13_28859, NM(153), SITE(33927))) ? ({ const Value t53954[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3061, undefined, t53954, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t53952, NM(84), SITE(33928), t53953, uint32_t(6)); }); });
}
}
} }
if (truthy(end_28860)) {
(void)({ const Value t53955 = B13_28859; ({ const Value t53956[] = {Value(((end_28860 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B13_28859, NM(153), SITE(33929))) ? ({ const Value t53957[] = {((end_28860 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3061, undefined, t53957, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t53955, NM(84), SITE(33930), t53956, uint32_t(6)); }); });
}
return undefined;
}
// water4 93753
Value f3313(Value K_29099, Value Q6_29100, Value day17_29101, Value fog_29102) { Globals& G = *now_; 
const Value t54575 = K_29099; needObject(t54575); Value c2_29103 = get(t54575, NM(167), SITE(34245)); Value css12_29104 = get(t54575, NM(268), SITE(34246)); Value mixc17_29105 = get(t54575, NM(269), SITE(34247)); double z0_29106 = 498.0; double z1_29107 = 62.0; Value y02_29108 = ({ const Value t54576 = K_29099; ({ const Value t54577[] = {Value(({ Value t54580 = ({ const Value t54578 = Q6_29100; ({ const Value t54579[] = {get(K_29099, NM(78), SITE(34248))}; invoke(t54578, NM(397), SITE(34249), t54579, uint32_t(1)); }); }); (num(t54580) - G.DEEP2_3074); })), Value(z0_29106)}; invoke(t54576, NM(329), SITE(34250), t54577, uint32_t(2)); }); }); Value y12_29109 = ({ const Value t54581 = K_29099; ({ const Value t54582[] = {Value(({ Value t54585 = ({ const Value t54583 = Q6_29100; ({ const Value t54584[] = {get(K_29099, NM(78), SITE(34251))}; invoke(t54583, NM(397), SITE(34252), t54584, uint32_t(1)); }); }); (num(t54585) - G.DEEP2_3074); })), Value(z1_29107)}; invoke(t54581, NM(329), SITE(34253), t54582, uint32_t(2)); }); }); Value g_29110 = ({ const Value t54586 = c2_29103; ({ const Value t54587[] = {Value(0.0), y02_29108, Value(0.0), y12_29109}; invoke(t54586, NM(300), SITE(34254), t54587, uint32_t(4)); }); }); Value dark5_29111 = ({ const Value t54588[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_29101}; call(mixc17_29105, undefined, t54588, uint32_t(3)); });
(void)({ const Value t54589 = g_29110; ({ const Value t54590[] = {Value(0.0), ({ const Value t54591[] = {({ const Value t54592[] = {dark5_29111, fog_29102, Value(0.75)}; call(mixc17_29105, undefined, t54592, uint32_t(3)); })}; call(css12_29104, undefined, t54591, uint32_t(1)); })}; invoke(t54589, NM(45), SITE(34255), t54590, uint32_t(2)); }); });
(void)({ const Value t54593 = g_29110; ({ const Value t54594[] = {Value(0.25), ({ const Value t54595[] = {({ const Value t54596[] = {dark5_29111, fog_29102, Value(0.4)}; call(mixc17_29105, undefined, t54596, uint32_t(3)); })}; call(css12_29104, undefined, t54595, uint32_t(1)); })}; invoke(t54593, NM(45), SITE(34256), t54594, uint32_t(2)); }); });
(void)({ const Value t54597 = g_29110; ({ const Value t54598[] = {Value(1.0), ({ const Value t54599[] = {dark5_29111}; call(css12_29104, undefined, t54599, uint32_t(1)); })}; invoke(t54597, NM(45), SITE(34257), t54598, uint32_t(2)); }); });
(void)({ const Value t54600 = c2_29103; invoke(t54600, NM(35), SITE(34258), nullptr, uint32_t(0)); });
(void)({ const Value t54601 = c2_29103; invoke(t54601, NM(186), SITE(34259), nullptr, uint32_t(0)); });
(void)({ const Value t54602 = c2_29103; ({ const Value t54603[] = {get(get(K_29099, NM(84), SITE(34260)), NM(7), SITE(34261)), y02_29108, Value(({ Value t54604 = get(K_29099, NM(332), SITE(34262)); (num(t54604) - num(get(get(K_29099, NM(84), SITE(34263)), NM(7), SITE(34264)))); })), Value(((num(y12_29109) - num(y02_29108)) + 9.0))}; invoke(t54602, NM(250), SITE(34265), t54603, uint32_t(4)); }); });
(void)({ const Value t54605 = g_29110; set(c2_29103, NM(27), t54605, SITE(34266)); t54605; });
(void)({ const Value t54606 = c2_29103; invoke(t54606, NM(188), SITE(34267), nullptr, uint32_t(0)); });
(void)({ const Value t54607 = c2_29103; invoke(t54607, NM(322), SITE(34268), nullptr, uint32_t(0)); });
double cell3_29112 = 52.0; double z_29113 = 585.0; const Value t54609 = listOf(({ const Value t54608[] = {K_29099, Value(z_29113), Value(46.0)}; call(G.span3_3038, undefined, t54608, uint32_t(3)); })); Value x02_29114 = element(t54609, 0.0); Value x12_29115 = element(t54609, 1.0);
{ Box* i_29116 = box(Value(std::floor((num(x02_29114) / cell3_29112))));
for (bool t54610 = false;; t54610 = true) { if (t54610) { i_29116 = box(i_29116->v); (i_29116->v = Value((num(i_29116->v) + 1.0)));
 } if (!({ Value t54611 = i_29116->v; less(t54611, Value(std::ceil((num(x12_29115) / cell3_29112))), 2); })) break;
{

if (less(f3314(0.0, Q6_29100, z_29113, i_29116), Value(0.7), 1)) {
continue;
}
double X_29118 = (num(({ Value t54612 = add(i_29116->v, Value(0.5)); add(t54612, Value((0.3 * (num(f3314(1.0, Q6_29100, z_29113, i_29116)) - 0.5)))); })) * cell3_29112); Value D10_29119 = ({ double t54613 = double(i32((num(f3314(2.0, Q6_29100, z_29113, i_29116)) * 9.0)) | i32(0.0)); f3191(Q6_29100, Value(z_29113), t54613, made(SHAPE(517), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t54616 = (X_29118 - (num(get(D10_29119, NM(4), SITE(34269))) / 2.0)); less(Value(t54616), add(({ const Value t54614 = Q6_29100; ({ const Value t54615[] = {Value(z_29113)}; invoke(t54614, NM(134), SITE(34270), t54615, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t54619 = (X_29118 + (num(get(D10_29119, NM(4), SITE(34271))) / 2.0)); (t54619 > (num(({ const Value t54617 = Q6_29100; ({ const Value t54618[] = {Value(z_29113)}; invoke(t54617, NM(135), SITE(34272), t54618, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t54622 = get(D10_29119, NM(209), SITE(34273)); less(t54622, ({ const Value t54620 = Q6_29100; ({ const Value t54621[] = {Value(X_29118), Value(z_29113)}; invoke(t54620, NM(1637), SITE(34274), t54621, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3198(K_29099, Q6_29100, D10_29119, X_29118, Value(z_29113), made(SHAPE(518), {Value(G.DEEP2_3074)}));
}
} }
{
double cell4_29121 = 200.0; double z2_29122 = 520.0;
{ double i_29123 = std::floor((num(element(({ const Value t54624[] = {K_29099, Value(z2_29122), Value(cell4_29121)}; call(G.span3_3038, undefined, t54624, uint32_t(3)); }), 0.0)) / cell4_29121));
for (; ({ double t54626 = i_29123; (t54626 <= std::ceil((num(element(({ const Value t54625[] = {K_29099, Value(z2_29122), Value(cell4_29121)}; call(G.span3_3038, undefined, t54625, uint32_t(3)); }), 1.0)) / cell4_29121))); }); (i_29123 = (i_29123 + 1.0))) {
{
double X_29124 = (i_29123 * cell4_29121); Value R5_29125 = ({ const Value t54627 = Q6_29100; ({ const Value t54628[] = {Value((X_29124 + 50.0)), Value(z2_29122)}; invoke(t54627, NM(284), SITE(34275), t54628, uint32_t(2)); }); });
if (less(R5_29125, Value(30.0), 0)) {
continue;
}
Value xa_29126 = ({ const Value t54629 = K_29099; ({ const Value t54630[] = {Value(X_29124), Value(z2_29122)}; invoke(t54629, NM(328), SITE(34276), t54630, uint32_t(2)); }); }); Value xb_29127 = ({ const Value t54631 = K_29099; ({ const Value t54632[] = {Value((X_29124 + 112.0)), Value(z2_29122)}; invoke(t54631, NM(328), SITE(34277), t54632, uint32_t(2)); }); }); Value y_29128 = ({ const Value t54633 = K_29099; ({ const Value t54634[] = {Value(((({ Value t54637 = ({ const Value t54635 = Q6_29100; ({ const Value t54636[] = {Value(X_29124)}; invoke(t54635, NM(397), SITE(34278), t54636, uint32_t(1)); }); }); (num(t54637) - (2.0 * G.DEEP2_3074)); }) - num(R5_29125)) + 5.0)), Value(z2_29122)}; invoke(t54633, NM(329), SITE(34279), t54634, uint32_t(2)); }); });
(void)({ const Value t54640 = ({ const Value t54638[] = {({ const Value t54639[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_29101}; call(mixc17_29105, undefined, t54639, uint32_t(3)); }), Value(0.3)}; call(css12_29104, undefined, t54638, uint32_t(2)); }); set(c2_29103, NM(27), t54640, SITE(34280)); t54640; });
{ double e_29129 = 0.0;
for (; (e_29129 < 7.0); (e_29129 = (e_29129 + 1.0))) {
(void)({ const Value t54642 = c2_29103; ({ const Value t54643[] = {Value(({ double t54645 = (num(xa_29126) - (3.0 * e_29129)); (t54645 + (5.0 * num(({ const Value t54644[] = {Value(4.0), Value(e_29129), Value((num(get(K_29099, NM(161), SITE(34281))) * 0.3))}; call(G.noise_261, undefined, t54644, uint32_t(3)); })))); })), Value(({ double t54646 = (num(y_29128) - 9.0); (t54646 + (e_29129 * 3.4)); })), Value(({ double t54647 = (num(xb_29127) - num(xa_29126)); (t54647 + (5.0 * e_29129)); })), Value(1.5)}; invoke(t54642, NM(46), SITE(34282), t54643, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t54648 = c2_29103; invoke(t54648, NM(40), SITE(34283), nullptr, uint32_t(0)); });
return undefined;
}
// bend2 94362
Value f3384(Value a2_29565, Value b_29566, Value t_29567, Value s2_29568, Value world_29569, Value hour_29570) { Globals& G = *now_; if (missing(hour_29570)) hour_29570 = Value(12.0); 
double v_29571 = (truthy(world_29569) ? Jround((num(({ const Value t55686[] = {world_29569, s2_29568}; call(G.depthAt_2972, undefined, t55686, uint32_t(2)); })) * 40.0)) : 0.0); double d_29572 = (truthy(v_29571) ? Jround((num(({ const Value t55687[] = {Value(Jmod((Jmod(num(hour_29570), 24.0) + 24.0), 24.0))}; call(G.lampDay_3039, undefined, t55687, uint32_t(1)); })) * 30.0)) : 0.0); double g_29573 = (truthy(d_29572) ? Jround((num(({ const Value t55688[] = {world_29569, s2_29568}; call(G.lampOf_2971, undefined, t55688, uint32_t(2)); })) * 24.0)) : 0.0); double k_29574 = ((((v_29571 * 100.0) + d_29572) * 100.0) + g_29573);
Value q2_29575 = ({ const Value t55689 = G.bends_3087; ({ const Value t55690[] = {Value(k_29574)}; invoke(t55689, NM(203), SITE(34983), t55690, uint32_t(1)); }); });
if (!truthy(q2_29575)) {
{
if (less(get(G.bends_3087, NM(204), SITE(34984)), Value(400.0), 1)) {
(void)({ const Value t55691 = G.bends_3087; invoke(t55691, NM(205), SITE(34985), nullptr, uint32_t(0)); });
}
(void)({ const Value t55692 = G.bends_3087; ({ const Value t55693[] = {Value(k_29574), (q2_29575 = f3385((v_29571 / 40.0), (d_29572 / 30.0), (g_29573 / 24.0)))}; invoke(t55692, NM(206), SITE(34986), t55693, uint32_t(2)); }); });
}
}
return q2_29575;
}
Value w3384(const Call& c) { (void)c;  return Value(f3384(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 94809
Value f3414(double q3_29870, Value w_29843, Value e_29850, Box* i_29862) { Globals& G = *now_; 
return ({ const Value t56205[] = {get(w_29843, NM(144), SITE(35332)), Value((7995.0 + q3_29870)), ({ double t56206 = (num(get(e_29850, NM(153), SITE(35333))) * 64.0); add(Value(t56206), i_29862->v); })}; call(G.hash_260, undefined, t56205, uint32_t(3)); });
}
// boardFace 95521
Value f3456(Value B13_30194, Value w_30195, Value q2_30196, Value S37_30197, Value i_30198, Value k_30199, Value time_30200) { Globals& G = *now_; 
(void)({ const Value t56995 = G.PANEL_3125; const Value t56996 = element(t56995, k_30199); ({ const Value t56997[] = {B13_30194, Value(12.0), Value(G.H3_3106), i_30198}; call(t56996, t56995, t56997, uint32_t(4)); }); });
(void)({ const Value t56998[] = {B13_30194, Value(function(w3457, "", 1, {w_30195, time_30200, q2_30196, S37_30197, i_30198, k_30199}, 2))}; call(G.onto3_3135, undefined, t56998, uint32_t(2)); });
return undefined;
}
// r 99064
Value f3603(double n3_31395, Value s2_31373) { Globals& G = *now_; 
return ({ const Value t59663[] = {s2_31373, Value(n3_31395), Value(31.0)}; call(G.hash_260, undefined, t59663, uint32_t(3)); });
}
// function 99136
Value w3613(const Call& c) { (void)c;   const Value a2_31427 = c.fn->held_()[0]; const Value w_31428 = c.fn->held_()[1]; const double n3_31440 = num(c.fn->held_()[2]); const double g_31437 = num(c.fn->held_()[3]); const double top3_31438 = num(c.fn->held_()[4]);  Value __31449 = c[0]; Value k_31450 = c[1]; 
return listed({listed({({ Value t59746 = add(a2_31427, Value(0.1)); add(t59746, Value(((num(k_31450) * (num(w_31428) - 0.2)) / n3_31440))); }), Value(g_31437)}), listed({({ Value t59747 = add(a2_31427, Value(0.1)); add(t59747, Value(((num(k_31450) * (num(w_31428) - 0.2)) / n3_31440))); }), Value(top3_31438)})});
}
// cornershrine 99182
Value f3626(Value K_31497, Value P16_31498, double a2_31499, double w_31500, double s2_31501) { Globals& G = *now_; 
Value f3_31502 = ({ const Value t59852[] = {K_31497}; call(G.near6_2529, undefined, t59852, uint32_t(1)); }); const Value t59853 = K_31497; needObject(t59853); Value L3_31503 = get(t59853, NM(198), SITE(37392));
(void)({ const Value t59854 = P16_31498; ({ const Value t59855[] = {Value(a2_31499), Value(0.0), Value(w_31500), Value(0.25), ({ const Value t59856[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_31502, undefined, t59856, uint32_t(1)); })}; invoke(t59854, NM(84), SITE(37393), t59855, uint32_t(5)); }); });
(void)({ const Value t59857[] = {K_31497, P16_31498, Value(((a2_31499 + w_31500) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t59858[] = {Value(s2_31501), Value(1.0)}; call(G.hash_260, undefined, t59858, uint32_t(2)); }))))), TX(2335), ({ const Value t59859[] = {Value(s2_31501), Value(6.0)}; call(G.mod2_3315, undefined, t59859, uint32_t(2)); })}; call(G.grow2_3302, undefined, t59857, uint32_t(6)); });
(void)({ const Value t59860 = P16_31498; ({ const Value t59861[] = {Value((a2_31499 + (w_31500 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t59862[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_31502, undefined, t59862, uint32_t(1)); })}; invoke(t59860, NM(84), SITE(37394), t59861, uint32_t(5)); }); });
(void)({ const Value t59863 = P16_31498; ({ const Value t59864[] = {Value(((a2_31499 + (w_31500 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t59865 = K_31497; ({ const Value t59866[] = {({ const Value t59867 = K_31497; ({ const Value t59868[] = {({ const Value t59869 = L3_31503; ({ const Value t59870[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t59869, NM(302), SITE(37395), t59870, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t59871[] = {K_31497}; call(G.eve3_3261, undefined, t59871, uint32_t(1)); }))))}; invoke(t59867, NM(269), SITE(37396), t59868, uint32_t(3)); }); })}; invoke(t59865, NM(268), SITE(37397), t59866, uint32_t(1)); }); })}; invoke(t59863, NM(84), SITE(37398), t59864, uint32_t(5)); }); });
(void)({ const Value t59872[] = {K_31497, P16_31498, Value(((a2_31499 + (w_31500 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t59873[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_31502, undefined, t59873, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3270, undefined, t59872, uint32_t(8)); });
(void)({ const Value t59874[] = {K_31497, P16_31498, Value((a2_31499 + (w_31500 * 0.3))), Value(3.6), G.VERM_3246, made(SHAPE(54), {TX(2336)})}; call(G.torii_3272, undefined, t59874, uint32_t(6)); });
for (Walk t59875(listed({Value(1.2), Value((w_31500 * 0.56))})); t59875.next();) { Value d_31504 = t59875.now();
{
(void)({ const Value t59876 = P16_31498; ({ const Value t59877[] = {Value((num(add(Value(a2_31499), d_31504)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t59878[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_31502, undefined, t59878, uint32_t(1)); })}; invoke(t59876, NM(84), SITE(37399), t59877, uint32_t(5)); }); });
(void)({ const Value t59879 = P16_31498; ({ const Value t59880[] = {listed({listed({Value((num(add(Value(a2_31499), d_31504)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_31499), d_31504)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_31499), d_31504)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_31499), d_31504), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_31499), d_31504), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_31499), d_31504), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_31499), d_31504), Value(0.26)), Value(1.0)})}), ({ const Value t59881[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_31502, undefined, t59881, uint32_t(1)); })}; invoke(t59879, NM(280), SITE(37400), t59880, uint32_t(2)); }); });
}
}
{ double e_31505 = 0.0;
for (; (e_31505 < 5.0); (e_31505 = (e_31505 + 1.0))) {
(void)({ const Value t59883[] = {K_31497, P16_31498, Value(((a2_31499 + 0.8) + ((e_31505 * (w_31500 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_31505) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3274, undefined, t59883, uint32_t(8)); });
} }
(void)({ const Value t59884 = P16_31498; ({ const Value t59885[] = {listed({listed({listed({Value(a2_31499), Value(0.0)}), listed({Value(a2_31499), Value(1.1)}), listed({Value((a2_31499 + (w_31500 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_31499 + w_31500)), Value(0.0)}), listed({Value((a2_31499 + w_31500)), Value(1.1)})})}), ({ const Value t59886[] = {G.VERM_3246}; call(f3_31502, undefined, t59886, uint32_t(1)); }), Value(1.4)}; invoke(t59884, NM(281), SITE(37401), t59885, uint32_t(3)); }); });
return undefined;
}
// function 100151
Value w3718(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_32096 = c.fn->held_()[0]; const double a2_32097 = num(c.fn->held_()[1]); const double h4_32107 = num(c.fn->held_()[2]); const double bh_32110 = num(c.fn->held_()[3]); const double w_32098 = num(c.fn->held_()[4]); const Value K_32095 = c.fn->held_()[5]; const double on13_32109 = num(c.fn->held_()[6]);  Value q2_32117 = c[0]; Value e_32118 = c[1]; 
return ({ const Value t61475 = P16_32096; ({ const Value t61476[] = {Value((a2_32097 - 0.1)), Value(((h4_32107 - 0.06) - ((num(add(e_32118, Value(1.0))) * bh_32110) / 3.0))), Value((w_32098 + 0.2)), Value(((bh_32110 / 3.0) + 0.02)), ({ const Value t61477[] = {K_32095, q2_32117, Value(on13_32109)}; call(G.lit6_3263, undefined, t61477, uint32_t(3)); }), Value(false)}; invoke(t61475, NM(84), SITE(38167), t61476, uint32_t(6)); }); });
}
// gamehall 100468
Value f3740(Value K_32307, Value i_32308, Value T5_32309) { Globals& G = *now_; 
Value P16_32310 = ({ const Value t62078[] = {K_32307, T5_32309}; call(G.at7_3368, undefined, t62078, uint32_t(2)); }); const Value t62079 = K_32307; needObject(t62079); Value L3_32311 = get(t62079, NM(198), SITE(38420)); Value f3_32312 = ({ const Value t62080[] = {K_32307}; call(G.near6_2529, undefined, t62080, uint32_t(1)); }); Value s2_32313 = get(i_32308, NM(144), SITE(38421)); Value q2_32314 = ({ Value t62082 = G.BAND_3248; element(t62082, ({ const Value t62081[] = {s2_32313, Value(7.0)}; call(G.mod2_3315, undefined, t62081, uint32_t(2)); })); }); Value q22_32315 = ({ Value t62084 = G.BAND_3248; element(t62084, ({ const Value t62083[] = {add(s2_32313, Value(3.0)), Value(7.0)}; call(G.mod2_3315, undefined, t62083, uint32_t(2)); })); });
(void)({ const Value t62085 = P16_32310; ({ const Value t62086[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t62087[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_32312, undefined, t62087, uint32_t(1)); })}; invoke(t62085, NM(84), SITE(38422), t62086, uint32_t(5)); }); });
(void)({ const Value t62088 = P16_32310; ({ const Value t62089[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t62090[] = {K_32307, q2_32314, Value(0.9)}; call(G.lit6_3263, undefined, t62090, uint32_t(3)); })}; invoke(t62088, NM(84), SITE(38423), t62089, uint32_t(5)); }); });
(void)({ const Value t62091 = P16_32310; ({ const Value t62092[] = {TX(2429), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t62093 = K_32307; ({ const Value t62094[] = {G.WHITE24_3241, Value(0.97)}; invoke(t62093, NM(268), SITE(38424), t62094, uint32_t(2)); }); })}; invoke(t62091, NM(39), SITE(38425), t62092, uint32_t(5)); }); });
(void)({ const Value t62095 = P16_32310; ({ const Value t62096[] = {({ Value t62098 = listed({TX(2387), TX(2430), TX(2431)}); element(t62098, ({ const Value t62097[] = {s2_32313, Value(3.0)}; call(G.mod2_3315, undefined, t62097, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t62099 = K_32307; ({ const Value t62100[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t62099, NM(268), SITE(38426), t62100, uint32_t(2)); }); })}; invoke(t62095, NM(39), SITE(38427), t62096, uint32_t(5)); }); });
(void)({ const Value t62101 = P16_32310; ({ const Value t62102[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t62103 = K_32307; ({ const Value t62104[] = {({ const Value t62105 = K_32307; ({ const Value t62106[] = {({ const Value t62107 = L3_32311; ({ const Value t62108[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t62107, NM(302), SITE(38428), t62108, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t62109[] = {K_32307}; call(G.eve3_3261, undefined, t62109, uint32_t(1)); })))))}; invoke(t62105, NM(269), SITE(38429), t62106, uint32_t(3)); }); })}; invoke(t62103, NM(268), SITE(38430), t62104, uint32_t(1)); }); })}; invoke(t62101, NM(84), SITE(38431), t62102, uint32_t(5)); }); });
(void)({ const Value t62110 = P16_32310; ({ const Value t62111[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t62112[] = {K_32307, q22_32315, Value(0.7)}; call(G.lit6_3263, undefined, t62112, uint32_t(3)); })}; invoke(t62110, NM(84), SITE(38432), t62111, uint32_t(5)); }); });
Value l_32316 = Value(array());
{ double e_32318 = 0.0;
for (; (e_32318 <= 26.0); (e_32318 = (e_32318 + 1.0))) {
(void)({ const Value t62114 = l_32316; ({ const Value t62115[] = {listed({Value(((-19.0) + ((e_32318 * 38.0) / 26.0))), Value(11.2)})}; invoke(t62114, NM(2), SITE(38433), t62115, uint32_t(1)); }); });
} }
(void)({ const Value t62116[] = {K_32307, P16_32310, l_32316, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t62117[] = {K_32307}; call(G.eve3_3261, undefined, t62117, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2588, undefined, t62116, uint32_t(6)); });
Value l2_32317 = Value(array());
{ double e_32319 = 0.0;
for (; (e_32319 <= 14.0); (e_32319 = (e_32319 + 1.0))) {
(void)({ const Value t62119 = l2_32317; ({ const Value t62120[] = {listed({Value(((-8.0) + ((e_32319 * 16.0) / 14.0))), Value(7.0)})}; invoke(t62119, NM(2), SITE(38434), t62120, uint32_t(1)); }); });
} }
(void)({ const Value t62121[] = {K_32307, P16_32310, l2_32317, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t62122[] = {K_32307}; call(G.eve3_3261, undefined, t62122, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2588, undefined, t62121, uint32_t(6)); });
(void)({ const Value t62123[] = {K_32307, P16_32310, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_32314}; call(G.pole_3374, undefined, t62123, uint32_t(8)); });
(void)({ const Value t62124[] = {K_32307, P16_32310, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(396), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(589), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate4_3267, undefined, t62124, uint32_t(9)); });
(void)({ const Value t62125[] = {K_32307, P16_32310, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2432), q22_32315}; call(G.plate4_3267, undefined, t62125, uint32_t(8)); });
{ double e_32320 = 0.0;
for (; (e_32320 < 5.0); (e_32320 = (e_32320 + 1.0))) {
if (less(({ const Value t62127 = T5_32309; ({ const Value t62128[] = {Value((10.0 + e_32320))}; invoke(t62127, NM(165), SITE(38435), t62128, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t62129[] = {K_32307, Value(({ double t62130 = (num(get(i_32308, NM(78), SITE(38436))) - 15.0); (t62130 + (e_32320 * 6.4)); })), Value((num(get(i_32308, NM(146), SITE(38437))) - 4.0)), ({ Value t62132 = listed({TX(2341), TX(2342), TX(2055), TX(2345), TX(2344)}); element(t62132, ({ const Value t62131[] = {add(s2_32313, Value((e_32320 * 3.0))), Value(5.0)}; call(G.mod2_3315, undefined, t62131, uint32_t(2)); })); }), Value((truthy(double(i32(e_32320) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_32313, Value(e_32320))}; call(G.park3_3371, undefined, t62129, uint32_t(6)); });
}
} }
return undefined;
}
Value w3740(const Call& c) { (void)c;  return Value(f3740(c[0], c[1], c[2])); }
// ground5 105447
Value f3906(Value t_33772, Value sc_33724, Value X_33754, Value z_33753, Value side7_33750) { 
Value c2_33773 = get(({ const Value t64873 = sc_33724; ({ const Value t64874[] = {X_33754, z_33753, get(t_33772, NM(209), SITE(39949)), side7_33750}; invoke(t64873, NM(1705), SITE(39950), t64874, uint32_t(4)); }); }), NM(167), SITE(39951));
return ({ const Value t64875 = sc_33724; ({ const Value t64876[] = {listed({Value((num(element(c2_33773, 0.0)) * 0.96)), Value((num(element(c2_33773, 1.0)) * 0.96)), Value((num(element(c2_33773, 2.0)) * 0.96))})}; invoke(t64875, NM(315), SITE(39952), t64876, uint32_t(1)); }); });
}
// function 105645
Value w3933(const Call& c) { (void)c;     Value e_33955 = c[0]; 
return get(get(e_33955, NM(1133), SITE(40277)), NM(1330), SITE(40278));
}
// function 105739
Value w3957(const Call& c) { (void)c;   const Value o_34010 = c.fn->held_()[0]; const Value sc_34005 = c.fn->held_()[1];  Value e_34041 = c[0]; 
return listed({({ Value t65497 = ({ const Value t65495 = o_34010; ({ const Value t65496[] = {e_34041}; invoke(t65495, NM(7), SITE(40484), t65496, uint32_t(1)); }); }); add(t65497, Value((0.35 * num(get(e_34041, NM(146), SITE(40485)))))); }), Value(({ Value t65500 = add(get(e_34041, NM(209), SITE(40486)), Value(2230.0)); (num(t65500) - num(({ const Value t65498 = get(sc_34005, NM(4), SITE(40487)); ({ const Value t65499[] = {get(e_34041, NM(78), SITE(40488))}; invoke(t65498, NM(42), SITE(40489), t65499, uint32_t(1)); }); }))); }))});
}
// block7 107229
double f4081(double s2_34854, Value t_34806, Value K_34810) { 
return std::floor(({ double t67146 = (s2_34854 - num(get(t_34806, NM(78), SITE(41473)))); (t67146 / num(get(K_34810, NM(325), SITE(41474)))); }));
}
// function 107364
Value w4098(const Call& c) { (void)c;     Value u_34995 = c[0]; 
return u_34995;
}
// function 107411
Value w4102(const Call& c) { Globals& G = *now_; (void)c;   const Value e_35040 = c.fn->held_()[0]; const Value s2_35039 = c.fn->held_()[1];  Value h4_35041 = c[0]; 
return Value((equal(get(h4_35041, NM(123), SITE(41496)), e_35040) && ({ double t67186 = std::fabs((num(get(h4_35041, NM(122), SITE(41497))) - num(s2_35039))); less(Value(t67186), add(get(({ const Value t67185[] = {h4_35041}; call(G.niche_383, undefined, t67185, uint32_t(1)); }), NM(376), SITE(41498)), Value(0.2)), 0); })));
}
// function 112440
Value w4270(const Call& c) { (void)c;     Value a2_36395 = c[0]; Value b_36396 = c[1]; 
return Value(({ double t69276 = ({ Value t69274 = get(a2_36395, NM(4), SITE(42716)); (num(t69274) * num(get(a2_36395, NM(209), SITE(42717)))); }); (t69276 - ({ Value t69275 = get(b_36396, NM(4), SITE(42718)); (num(t69275) * num(get(b_36396, NM(209), SITE(42719)))); })); }));
}
// rest2 112620
Value f4284(Value s2_36470) { Globals& G = *now_; 
Value u_36471 = get(s2_36470, NM(1022), SITE(42943));
if ((equal(get(u_36471, NM(1779), SITE(42944)), TX(2507)) && !truthy(get(u_36471, NM(206), SITE(42945))))) {
(void)f4284(u_36471);
}
(void)({ const bool t69481 = true; set(s2_36470, NM(206), Value(t69481), SITE(42946)); t69481; });
bool small11_36472 = (less(get(s2_36470, NM(4), SITE(42947)), Value(1.7), 0) && !truthy(get(s2_36470, NM(284), SITE(42948)))); Value mid5_36473 = ({ Value t69482 = get(u_36471, NM(135), SITE(42949)); add(t69482, Value((num(get(u_36471, NM(1009), SITE(42950))) / 2.0))); });
if (small11_36472) {
{
(void)({ const double t69483 = Jmin(num(get(s2_36470, NM(4), SITE(42951))), 1.2); set(s2_36470, NM(1009), Value(t69483), SITE(42952)); t69483; });
(void)({ const Value t69489 = ({ const Value t69484[] = {({ const Value t69485[] = {u_36471, Value(({ Value t69486 = add(get(s2_36470, NM(262), SITE(42953)), Value(0.3)); Jmin(num(t69486), num((truthy(get(u_36471, NM(284), SITE(42956))) ? get(get(u_36471, NM(284), SITE(42954)), NM(263), SITE(42955)) : Value(0.0)))); }))}; call(G.lean2_3821, undefined, t69485, uint32_t(2)); }), get(u_36471, NM(135), SITE(42957)), Value(({ Value t69488 = ({ Value t69487 = get(u_36471, NM(135), SITE(42958)); add(t69487, get(u_36471, NM(1009), SITE(42959))); }); (num(t69488) - num(get(s2_36470, NM(1009), SITE(42960)))); }))}; call(G.clamp4_256, undefined, t69484, uint32_t(3)); }); set(s2_36470, NM(135), t69489, SITE(42961)); t69489; });
if (truthy(({ const Value t69491 = get(u_36471, NM(284), SITE(42962)); !truthy(t69491) ? t69491 : Value(({ Value t69490 = get(s2_36470, NM(262), SITE(42963)); less(t69490, Value((num(get(get(u_36471, NM(284), SITE(42964)), NM(263), SITE(42965))) - 0.8)), 1); })); }))) {
(void)({ const double t69492 = (num(mid5_36473) - (num(get(s2_36470, NM(1009), SITE(42966))) / 2.0)); set(s2_36470, NM(135), Value(t69492), SITE(42967)); t69492; });
}
if (!truthy(get(u_36471, NM(284), SITE(42968)))) {
(void)({ const double t69493 = (num(mid5_36473) - (num(get(s2_36470, NM(1009), SITE(42969))) / 2.0)); set(s2_36470, NM(135), Value(t69493), SITE(42970)); t69493; });
}
return undefined;
}
}
if (truthy(({ const Value t69498 = ({ const Value t69497 = ({ const Value t69495 = get(u_36471, NM(284), SITE(42971)); !truthy(t69495) ? t69495 : Value(({ Value t69494 = get(s2_36470, NM(262), SITE(42972)); less(t69494, Value((num(get(get(u_36471, NM(284), SITE(42973)), NM(263), SITE(42974))) - 0.3)), 0); })); }); !truthy(t69497) ? t69497 : Value(({ Value t69496 = get(s2_36470, NM(4), SITE(42975)); less(t69496, Value((0.7 * num(get(u_36471, NM(4), SITE(42976))))), 0); })); }); !truthy(t69498) ? t69498 : Value(!equal(get(get(u_36471, NM(284), SITE(42977)), NM(57), SITE(42978)), TX(1954))); }))) {
{
(void)({ const double t69501 = ({ Value t69500 = get(u_36471, NM(135), SITE(42979)); Jmax(num(t69500), num(({ const Value t69499[] = {u_36471, get(s2_36470, NM(262), SITE(42980))}; call(G.lean2_3821, undefined, t69499, uint32_t(2)); }))); }); set(s2_36470, NM(135), Value(t69501), SITE(42981)); t69501; });
(void)({ const double t69502 = Jmax(0.5, (num(mid5_36473) - num(get(s2_36470, NM(135), SITE(42982))))); set(s2_36470, NM(1009), Value(t69502), SITE(42983)); t69502; });
(void)({ const bool t69503 = true; set(s2_36470, NM(1786), Value(t69503), SITE(42984)); t69503; });
return undefined;
}
}
if (({ Value t69504 = get(s2_36470, NM(4), SITE(42985)); less(t69504, Value((0.82 * num(get(u_36471, NM(4), SITE(42986))))), 0); })) {
{
(void)({ const double t69507 = ({ Value t69506 = get(s2_36470, NM(1009), SITE(42987)); Jmin(num(t69506), ({ Value t69505 = get(u_36471, NM(1009), SITE(42988)); (num(t69505) * (less(get(s2_36470, NM(4), SITE(42989)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_36470, NM(1009), Value(t69507), SITE(42990)); t69507; });
(void)({ const double t69508 = (num(mid5_36473) - (num(get(s2_36470, NM(1009), SITE(42991))) / 2.0)); set(s2_36470, NM(135), Value(t69508), SITE(42992)); t69508; });
}
} else {
{
(void)({ const Value t69509 = get(u_36471, NM(1009), SITE(42993)); set(s2_36470, NM(1009), t69509, SITE(42994)); t69509; });
(void)({ const Value t69510 = get(u_36471, NM(135), SITE(42995)); set(s2_36470, NM(135), t69510, SITE(42996)); t69510; });
}
}
return undefined;
}
// function 113089
Value w4374(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_36543 = c.fn->held_()[0]; const Value c1_36544 = c.fn->held_()[1];  Value v_36922 = c[0]; 
return ({ const Value t70128[] = {v_36922, c0_36543, c1_36544}; call(G.clamp4_256, undefined, t70128, uint32_t(3)); });
}
// function 113135
Value w4390(const Call& c) { (void)c;   const Value p_36969 = c.fn->held_()[0];  Value e_36971 = c[0]; 
return Value(equal(element(e_36971, 0.0), p_36969));
}
// at15 113780
double f4468(Value p2_37500, double X_37490, double W9_37492) { Globals& G = *now_; 
double e_37501 = (1.0 / 1.24); double v_37502 = (less(p2_37500, Value(0.0), 2) ? (e_37501 * (1.0 - std::sqrt(num(({ const Value t71041[] = {Value(((-num(p2_37500)) / 12.0))}; call(G.clamp12_3850, undefined, t71041, uint32_t(1)); }))))) : (e_37501 + ((1.0 - e_37501) * num(({ const Value t71042[] = {Value(std::sqrt((num(p2_37500) / 1.2)))}; call(G.clamp12_3850, undefined, t71042, uint32_t(1)); })))));
return ((X_37490 - W9_37492) + (v_37502 * W9_37492));
}
// feet 115018
Value f4552(Value A3_38037, Value st4_38038) { Globals& G = *now_; 
Value m3_38039 = get(get(A3_38037, NM(4), SITE(44918)), NM(131), SITE(44919)); double d_38040 = ({ Value t72155 = get(m3_38039, NM(78), SITE(44920)); (num(t72155) - num(get(st4_38038, NM(78), SITE(44921)))); });
if (((d_38040 < (-8.0)) || (d_38040 > 60.0))) {
return undefined;
}
Value g_38041 = get(get(A3_38037, NM(344), SITE(44922)), NM(271), SITE(44923)); Value l_38042 = ({ const Value t72157 = A3_38037; Value t72156 = get(t72157, NM(1819), SITE(44924)); if (!truthy(t72156)) { t72156 = ({ const Value t72158[] = {Value((num(lengthOf(G.BOXES3_3909, SITE(44926))) * 54.0))}; construct(global(NM(544), SITE(44927)), t72158, uint32_t(1)); }); set(t72157, NM(1819), t72156, SITE(44925)); } t72156; }); Value e_38043 = get(A3_38037, NM(957), SITE(44928));
double j_38044 = 0.0;
for (Walk t72159(G.BOXES3_3909); t72159.next();) { Value o_38045 = t72159.now();
for (Walk t72160(G.CORNER2_3908); t72160.next();) { const Value t72161 = listOf(t72160.now()); Value u_38046 = element(t72161, 0.0); Value v_38047 = element(t72161, 1.0);
{
Value p_38048 = ({ const Value t72162 = get(A3_38037, NM(1474), SITE(44929)); ({ const Value t72163[] = {({ Value t72165 = ({ Value t72164 = get(m3_38039, NM(78), SITE(44930)); add(t72164, Value((G.FIRST3_3854 / 2.0))); }); add(t72165, Value((num(v_38047) * 0.36))); }), add(o_38045, Value((num(u_38046) * 0.27))), Value(0.012)}; invoke(t72162, NM(978), SITE(44931), t72163, uint32_t(3)); }); });
(void)({ double t72169 = ({ const double t72167 = j_38044; j_38044 = (t72167 + 1.0); t72167; }); ({ const double t72168 = ({ Value t72166 = element(p_38048, 0.0); (num(t72166) - num(element(e_38043, 0.0))); }); put(l_38042, Value(t72169), Value(t72168)); t72168; }); });
(void)({ double t72173 = ({ const double t72171 = j_38044; j_38044 = (t72171 + 1.0); t72171; }); ({ const double t72172 = ({ Value t72170 = element(p_38048, 1.0); (num(t72170) - num(element(e_38043, 1.0))); }); put(l_38042, Value(t72173), Value(t72172)); t72172; }); });
(void)({ double t72177 = ({ const double t72175 = j_38044; j_38044 = (t72175 + 1.0); t72175; }); ({ const double t72176 = ({ Value t72174 = element(p_38048, 2.0); (num(t72174) - num(element(e_38043, 2.0))); }); put(l_38042, Value(t72177), Value(t72176)); t72176; }); });
(void)({ const Value t72179 = u_38046; put(l_38042, Value(({ const double t72178 = j_38044; j_38044 = (t72178 + 1.0); t72178; })), t72179); t72179; });
(void)({ const Value t72181 = v_38047; put(l_38042, Value(({ const double t72180 = j_38044; j_38044 = (t72180 + 1.0); t72180; })), t72181); t72181; });
(void)({ const double t72183 = 0.02; put(l_38042, Value(({ const double t72182 = j_38044; j_38044 = (t72182 + 1.0); t72182; })), Value(t72183)); t72183; });
(void)({ const double t72185 = 0.022; put(l_38042, Value(({ const double t72184 = j_38044; j_38044 = (t72184 + 1.0); t72184; })), Value(t72185)); t72185; });
(void)({ const double t72187 = 0.025; put(l_38042, Value(({ const double t72186 = j_38044; j_38044 = (t72186 + 1.0); t72186; })), Value(t72187)); t72187; });
(void)({ const double t72189 = 0.62; put(l_38042, Value(({ const double t72188 = j_38044; j_38044 = (t72188 + 1.0); t72188; })), Value(t72189)); t72189; });
}
}
}
(void)({ const Value t72190 = g_38041; ({ const Value t72191[] = {get(g_38041, NM(1738), SITE(44932))}; invoke(t72190, NM(1739), SITE(44933), t72191, uint32_t(1)); }); });
(void)({ const Value t72192 = g_38041; ({ const Value t72193[] = {Value(false)}; invoke(t72192, NM(1740), SITE(44934), t72193, uint32_t(1)); }); });
(void)({ const Value t72194 = get(A3_38037, NM(344), SITE(44935)); ({ const Value t72195[] = {TX(2469)}; invoke(t72194, NM(763), SITE(44936), t72195, uint32_t(1)); }); });
(void)({ const Value t72196 = g_38041; ({ const Value t72197[] = {element(get(get(get(get(get(A3_38037, NM(344), SITE(44937)), NM(259), SITE(44938)), NM(576), SITE(44939)), NM(573), SITE(44940)), NM(54), SITE(44941)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72196, NM(1741), SITE(44942), t72197, uint32_t(4)); }); });
(void)({ const Value t72198 = get(A3_38037, NM(344), SITE(44943)); ({ const Value t72199[] = {TX(2469), l_38042, Value(j_38044)}; invoke(t72198, NM(945), SITE(44944), t72199, uint32_t(3)); }); });
(void)({ const Value t72200 = g_38041; ({ const Value t72201[] = {Value(true)}; invoke(t72200, NM(1740), SITE(44945), t72201, uint32_t(1)); }); });
return undefined;
}
Value w4552(const Call& c) { (void)c;  return Value(f4552(c[0], c[1])); }
// function 115545
Value w4624(const Call& c) { (void)c;   const Value w_38489 = c.fn->held_()[0]; const Value name_38492 = c.fn->held_()[1];  Value p_38495 = c[0]; 
return ({ const Value t72959 = w_38489; ({ const Value t72960[] = {get(p_38495, NM(78), SITE(45512)), Value(function(w4625, "", 1, {name_38492}, 2))}; invoke(t72959, NM(334), SITE(45513), t72960, uint32_t(2)); }); });
}
// X 115569
double f4630(double i2_38546, double s0_38491, Value l_38503, Value P16_38486) { 
return ({ Value t72989 = add(Value(s0_38491), get(element(l_38503, i2_38546), NM(78), SITE(45529))); (num(t72989) - num(get(element(P16_38486, 0.0), NM(78), SITE(45530)))); });
}
// px3 118637
double f4678(Value x_38811, double y_38812, Value high4_38780, Value S37_38779) { Globals& G = *now_; 
return (num(({ double t73442 = (num(({ const Value t73440[] = {Value(Jround(y_38812)), Value(0.0), Value((num(high4_38780) - 1.0))}; call(G.clamp4_256, undefined, t73440, uint32_t(3)); })) * num(S37_38779)); add(Value(t73442), ({ const Value t73441[] = {Value(Jround(num(x_38811))), Value(0.0), Value((num(S37_38779) - 1.0))}; call(G.clamp4_256, undefined, t73441, uint32_t(3)); })); })) * 4.0);
}
// function 118810
Value w4706(const Call& c) { (void)c;   const Value p_38993 = c.fn->held_()[0];  Value v_39000 = c[0]; Value e_39001 = c[1]; 
return Value((num(element(p_38993, e_39001)) - num(v_39000)));
}
// hub2 119262
Value f4789(double z_39439, double y_39440, Value open11_39369) { 
return ({ const Value t74769 = open11_39369; ({ const Value t74770[] = {Value(function(w4790, "", 1, {Value(z_39439), Value(y_39440)}, 2))}; invoke(t74769, NM(386), SITE(46516), t74770, uint32_t(1)); }); });
}
// function 119351
Value w4813(const Call& c) { (void)c;   const Value skin3_39374 = c.fn->held_()[0];  Value p_39532 = c[0]; 
return Value(({ Value t74927 = element(p_39532, 2.0); (num(t74927) - num(({ const Value t74925 = skin3_39374; ({ const Value t74926[] = {element(p_39532, 1.0)}; invoke(t74925, NM(731), SITE(46593), t74926, uint32_t(1)); }); }))); }));
}
// car2 119926
Value f4916(Value q2_40151) { Globals& G = *now_; 
Value s2_40152 = get(q2_40151, NM(78), SITE(46744)); Value h4_40153 = element(element(s2_40152, (num(lengthOf(s2_40152, SITE(46745))) - 1.0)), 1.0); double w_40154 = num(({ const Value t75293 = global(NM(14), SITE(46746)); ({ Arr* t75294 = array(1); spread(t75294, ({ const Value t75295 = s2_40152; ({ const Value t75296[] = {Value(function(w4917, "", 1, {}, 2))}; invoke(t75295, NM(16), SITE(46747), t75296, uint32_t(1)); }); })); const Value t75294r = invoke(t75293, NM(256), SITE(46748), t75294->a, uint32_t(t75294->n)); keep(t75294); t75294r; }); })); Value low9_40155 = element(element(s2_40152, 0.0), 1.0); Value open11_40156 = get(q2_40151, NM(404), SITE(46749)); Value W9_40157 = ({ const Value t75297 = get(q2_40151, NM(4), SITE(46750)); truthy(t75297) ? t75297 : Value(Jround((2.0 * w_40154))); }); Value near13_40158 = ({ Value t75299 = get(q2_40151, NM(815), SITE(46751)); add(t75299, ({ const Value t75298 = get(q2_40151, NM(1872), SITE(46752)); !t75298.none() ? t75298 : Value(7.0); })); });
return ({ Obj* t75300 = object(11); t75300->put(NM(4), ({ const Value t75301[] = {W9_40157}; call(G.N4_4041, undefined, t75301, uint32_t(1)); })); t75300->put(NM(209), ({ const Value t75302 = get(q2_40151, NM(209), SITE(46753)); truthy(t75302) ? t75302 : h4_40153; })); t75300->put(NM(815), get(q2_40151, NM(815), SITE(46754))); t75300->put(NM(1856), s2_40152); t75300->put(NM(479), ({ const Value t75303 = get(q2_40151, NM(479), SITE(46755)); truthy(t75303) ? t75303 : G.CAR2_4064; })); t75300->put(NM(585), ({ const Value t75304[] = {({ const Value t75309 = get(q2_40151, NM(585), SITE(46756)); truthy(t75309) ? t75309 : add(Value(w_40154), ({ const Value t75308 = ({ Value t75306; t75306 = ({ const Value t75307 = get(q2_40151, NM(951), SITE(46757)); if (t75307.none()) goto L75305; element(t75307, 0.0); }); L75305: t75306; }); !t75308.none() ? t75308 : Value(14.0); })); })}; call(G.N4_4041, undefined, t75304, uint32_t(1)); })); copyInto(t75300, (truthy(get(q2_40151, NM(668), SITE(46758))) ? made(SHAPE(294), {Value(true)}) : Value(object()))); copyInto(t75300, (truthy(get(q2_40151, NM(85), SITE(46760))) ? made(SHAPE(700), {get(q2_40151, NM(85), SITE(46759))}) : Value(object()))); copyInto(t75300, ({ const Value t75310 = get(q2_40151, NM(1654), SITE(46761)); truthy(t75310) ? t75310 : Value(object()); })); t75300->put(NM(731), Value(function(w4918, "rear", 1, {q2_40151, low9_40155, Value(w_40154), near13_40158, s2_40152}, 0))); t75300->put(NM(392), Value(function(w4920, "front", 1, {q2_40151, low9_40155, s2_40152, open11_40156, Value(w_40154), near13_40158}, 0))); Value{t75300}; });
}
// function 119978
Value w4922(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_40167 = c.fn->held_()[0]; const Value v_40168 = c.fn->held_()[1]; const Value q2_40151 = c.fn->held_()[2]; const double at15_40172 = num(c.fn->held_()[3]);   
(void)({ const Value t75447[] = {P16_40167, Value((num(element(v_40168, 1.0)) * 0.5)), add(element(v_40168, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_4055, undefined, t75447, uint32_t(5)); });
if (truthy(get(q2_40151, NM(1878), SITE(46833)))) { (void)({ const Value t75448 = q2_40151; ({ const Value t75449[] = {P16_40167}; invoke(t75448, NM(1878), SITE(46834), t75449, uint32_t(1)); }); });
 } else { (void)({ Value t75451 = ({ const Value t75450[] = {element(v_40168, 0.0), element(v_40168, 2.0), Value(0.62)}; call(G.I_4042, undefined, t75450, uint32_t(3)); }); Value t75452 = ({ 0.0; undefined; }); f4924(P16_40167, Value((at15_40172 * 1.06)), t75451, 1.0, TX(2598), t75452, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 139997
Value w5031(const Call& c) { (void)c;   const Value T5_40889 = c.fn->held_()[0];  Value n3_40910 = c[0]; Value i_40911 = c[1]; 
return add(n3_40910, Value(((num(element(get(T5_40889, NM(292), SITE(47835)), i_40911)) - num(n3_40910)) * 0.38)));
}
// function 152422
Value w5144(const Call& c) { (void)c;   const Value was_41696 = c.fn->held_()[0];  Value q3_41703 = c[0]; 
return Value(({ Value t78841 = get(q3_41703, NM(1545), SITE(48859)); !equal(t78841, ({ Value t78839; t78839 = ({ const Value t78840 = was_41696; if (t78840.none()) goto L78838; get(t78840, NM(1545), SITE(48860)); }); L78838: t78839; })); }));
}
// function 158415
Value w5174(const Call& c) { (void)c;   const Value c2_41910 = c.fn->held_()[0]; Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41914 = c.fn->held_()[2]; Box* canHave2_41853 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_41918 = c.fn->held_()[4];  Value f3_41930 = c[0]; 
return ({ const Value t79143 = f5172(f3_41930, canHave2_41853, place9_41918); !truthy(t79143) ? t79143 : Value(!truthy(({ const Value t79141 = get(c2_41910, NM(1994), SITE(49163)); ({ const Value t79142[] = {Value(function(w5175, "", 1, {f3_41930, Value(reinterpret_cast<uint64_t>(FAULTS2_41815), 0), b_41914}, 2))}; invoke(t79141, NM(56), SITE(49164), t79142, uint32_t(1)); }); }))); });
}
// without4 162843
Value f5526(Value s2_43115) { Globals& G = *now_; 
Value swap3_43116 = Value(function(w5527, "swap3", 1, {}, 2)); Value e_43117 = get(s2_43115, NM(2115), SITE(53111));
(void)({ const Value t83185 = get(s2_43115, NM(1434), SITE(53112)); ({ const Value t83186[] = {swap3_43116}; invoke(t83185, NM(21), SITE(53113), t83186, uint32_t(1)); }); });
(void)f5527(get(s2_43115, NM(2107), SITE(53114)));
(void)({ const Value t83189 = ({ const Value t83187 = get(s2_43115, NM(1795), SITE(53115)); ({ const Value t83188[] = {Value(function(w5528, "", 1, {}, 2))}; invoke(t83187, NM(53), SITE(53116), t83188, uint32_t(1)); }); }); set(s2_43115, NM(1795), t83189, SITE(53117)); t83189; });
(void)({ const Value t83193 = ({ const Value t83191 = ({ const Value t83190 = get(s2_43115, NM(2112), SITE(53118)); truthy(t83190) ? t83190 : Value(array()); }); ({ const Value t83192[] = {Value(function(w5529, "", 1, {}, 2))}; invoke(t83191, NM(53), SITE(53119), t83192, uint32_t(1)); }); }); set(s2_43115, NM(2112), t83193, SITE(53120)); t83193; });
(void)({ const Value t83197 = ({ const Value t83195 = ({ const Value t83194 = get(s2_43115, NM(444), SITE(53121)); truthy(t83194) ? t83194 : Value(array()); }); ({ const Value t83196[] = {Value(function(w5530, "", 1, {}, 2))}; invoke(t83195, NM(53), SITE(53122), t83196, uint32_t(1)); }); }); set(s2_43115, NM(444), t83197, SITE(53123)); t83197; });
if (!truthy(get(get(s2_43115, NM(2008), SITE(53124)), NM(419), SITE(53125)))) {
{
(void)({ const double t83198 = 1.0; set(get(s2_43115, NM(2008), SITE(53126)), NM(419), Value(t83198), SITE(53127)); t83198; });
for (Walk t83199(listed({TX(3704), TX(3705), TX(2835), TX(3706), TX(3264), TX(1214)})); t83199.next();) { Value k_43123 = t83199.now();
if (truthy(element(s2_43115, k_43123))) {
(void)({ const Value t83201 = ({ const Value t83200[] = {element(s2_43115, k_43123)}; call(G.renamed_5320, undefined, t83200, uint32_t(1)); }); put(s2_43115, k_43123, t83201); t83201; });
}
}
}
}
if (truthy(({ const Value t83208 = ({ const Value t83202 = e_43117; !truthy(t83202) ? t83202 : Value(equal(get(e_43117, NM(57), SITE(53128)), TX(3257))); }); !truthy(t83208) ? t83208 : ({ const Value t83207 = ({ const Value t83203 = G.GONE_4778; ({ const Value t83204[] = {get(e_43117, NM(1057), SITE(53129))}; invoke(t83203, NM(58), SITE(53130), t83204, uint32_t(1)); }); }); truthy(t83207) ? t83207 : ({ const Value t83205 = G.GONE_4778; ({ const Value t83206[] = {get(e_43117, NM(2188), SITE(53131))}; invoke(t83205, NM(58), SITE(53132), t83206, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t83209 = 5.0; set(e_43117, NM(1057), Value(t83209), SITE(53133)); t83209; });
(void)({ const double t83210 = 23.0; set(e_43117, NM(2188), Value(t83210), SITE(53134)); t83210; });
(void)({ const Value t83213 = ({ const Value t83211 = get(e_43117, NM(2181), SITE(53135)); ({ const Value t83212[] = {Value(function(w5531, "", 1, {}, 2))}; invoke(t83211, NM(16), SITE(53136), t83212, uint32_t(1)); }); }); set(e_43117, NM(2181), t83213, SITE(53137)); t83213; });
}
}
(void)({ const Value t83214 = G.TALE_5345; ({ const Value t83215[] = {s2_43115}; invoke(t83214, NM(1227), SITE(53138), t83215, uint32_t(1)); }); });
return s2_43115;
}
// function 163951
Value w5611(const Call& c) { (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p3_43423 = c[0]; 
(void)({ const Value t84047 = p3_43423; ({ const Value t84048[] = {Value((-0.21)), Value((truthy(get(s2_43380, NM(2251), SITE(53752))) ? 0.0 : (-0.62))), Value(function(w5612, "", 1, {s2_43380}, 2))}; invoke(t84047, NM(463), SITE(53753), t84048, uint32_t(3)); }); });
return undefined;
}
// outBelow 164935
Value f5708(Value c2_43723, Value what_43724, Value ACTS3_43725) { Globals& G = *now_; 
const Value t84662 = c2_43723; needObject(t84662); Value G17_43726 = get(t84662, NM(457), SITE(54157)); Value i1_43727 = ({ const Value t84663 = get(c2_43723, NM(2274), SITE(54158)); !t84663.none() ? t84663 : get(G17_43726, NM(148), SITE(54159)); }); Value i2_43728 = ({ const Value t84664 = get(c2_43723, NM(2275), SITE(54160)); !t84664.none() ? t84664 : get(G17_43726, NM(148), SITE(54161)); }); bool swap3_43729 = equal(what_43724, TX(2829)); double H6_43730 = ({ Value t84667 = element(({ const Value t84665[] = {i1_43727}; call(G.engineSize_1803, undefined, t84665, uint32_t(1)); }), 1.0); Jmax(num(t84667), num((swap3_43729 ? element(({ const Value t84666[] = {i2_43728}; call(G.engineSize_1803, undefined, t84666, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_43731 = ({ const Value t84668[] = {G17_43726, Value(H6_43730)}; call(G.highFor_5418, undefined, t84668, uint32_t(2)); }); Value X_43732 = get(G17_43726, NM(1998), SITE(54162)); Value y02_43733 = add(up6_43731, Value(0.2)); double y12_43734 = 0.18; double end_43735 = (num(get(G17_43726, NM(669), SITE(54163))) - 0.62); double mx_43736 = ((num(get(G17_43726, NM(669), SITE(54164))) - 0.62) - 0.86); Value a2_43737 = (swap3_43729 ? ({ const Value t84669 = ACTS3_43725; ({ const Value t84670[] = {({ Obj* t84671 = object(2); copyInto(t84671, c2_43723); t84671->put(NM(700), TX(2967)); Value{t84671}; })}; invoke(t84669, NM(1914), SITE(54165), t84670, uint32_t(1)); }); }) : null); double T1_43738 = (swap3_43729 ? 3.75 : 9.0);
Value at15_43739 = Value(function(w5709, "at15", 1, {Value(T1_43738), y02_43733, Value(y12_43734), Value(swap3_43729), X_43732, Value(end_43735), c2_43723, Value(mx_43736), up6_43731, i1_43727, i2_43728}, 2));
if (!swap3_43729) {
return made(SHAPE(895), {TX(1458), listed({add(get(G17_43726, NM(669), SITE(54166)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t84672 = get(c2_43723, NM(1398), SITE(54167)); truthy(t84672) ? t84672 : get(c2_43723, NM(700), SITE(54168)); }), TX(1458)})}), listed({listed({Value(0.02), TX(4016)}), listed({Value(0.96), TX(4017), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4023), Value(0.0), Value(0.5), Value(4.4)})}), at15_43739});
}
return ({ Obj* t84673 = object(6); copyInto(t84673, a2_43737); t84673->put(NM(2268), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t84673->put(NM(281), ({ const Value t84674 = get(a2_43737, NM(281), SITE(54169)); ({ const Value t84675[] = {Value(function(w5713, "", 1, {c2_43723}, 2))}; invoke(t84674, NM(16), SITE(54170), t84675, uint32_t(1)); }); })); t84673->put(NM(353), Value(function(w5714, "view", 1, {G17_43726, a2_43737}, 2))); t84673->put(NM(2266), ({ const Value t84676 = get(a2_43737, NM(2266), SITE(54171)); ({ const Value t84677[] = {Value(function(w5715, "", 1, {}, 2))}; invoke(t84676, NM(53), SITE(54172), t84677, uint32_t(1)); }); })); t84673->put(NM(54), Value(function(w5716, "at", 1, {at15_43739, a2_43737, c2_43723, Value(T1_43738), y02_43733, Value(y12_43734), Value(swap3_43729), X_43732, Value(end_43735), Value(mx_43736), up6_43731, i1_43727, i2_43728}, 2))); Value{t84673}; });
}
// at 164952
Value w5716(const Call& c) { (void)c;   const Value at15_43739 = c.fn->held_()[0]; const Value a2_43737 = c.fn->held_()[1]; const Value c2_43723 = c.fn->held_()[2]; const double T1_43738 = num(c.fn->held_()[3]); const Value y02_43733 = c.fn->held_()[4]; const double y12_43734 = num(c.fn->held_()[5]); const bool swap3_43729 = truthy(c.fn->held_()[6]); const Value X_43732 = c.fn->held_()[7]; const double end_43735 = num(c.fn->held_()[8]); const double mx_43736 = num(c.fn->held_()[9]); const Value up6_43731 = c.fn->held_()[10]; const Value i1_43727 = c.fn->held_()[11]; const Value i2_43728 = c.fn->held_()[12];  Value t_43755 = c[0]; 
if (less(t_43755, Value(8.7), 0)) {
return f5709(t_43755, T1_43738, y02_43733, y12_43734, swap3_43729, X_43732, end_43735, c2_43723, mx_43736, up6_43731, i1_43727, i2_43728);
}
Value q2_43756 = ({ const Value t84708 = a2_43737; ({ const Value t84709[] = {t_43755}; invoke(t84708, NM(54), SITE(54182), t84709, uint32_t(1)); }); });
for (Walk t84710(get(q2_43756, NM(2267), SITE(54183))); t84710.next();) { Value m3_43757 = t84710.now();
if (equal(get(m3_43757, NM(700), SITE(54184)), TX(2967))) {
(void)({ const Value t84711 = get(c2_43723, NM(700), SITE(54185)); set(m3_43757, NM(700), t84711, SITE(54186)); t84711; });
}
}
return q2_43756;
}
// at 165786
Value w5782(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43967 = num(c.fn->held_()[0]); const double y12_43968 = num(c.fn->held_()[1]); const Value mx_43969 = c.fn->held_()[2]; const double dir_43970 = num(c.fn->held_()[3]); const Value X_43966 = c.fn->held_()[4]; const double up6_43965 = num(c.fn->held_()[5]); const Value G17_43964 = c.fn->held_()[6]; const bool clu_43971 = truthy(c.fn->held_()[7]);  Value t_43972 = c[0]; 
double down5_43973 = ({ Value t85263 = ({ const Value t85259[] = {t_43972, Value(0.8), Value(1.8)}; call(G.S17_5425, undefined, t85259, uint32_t(3)); }); (num(t85263) * ({ double t85262 = (1.0 - (0.5 * num(({ const Value t85260[] = {t_43972, Value(3.48), Value(3.8)}; call(G.S17_5425, undefined, t85260, uint32_t(3)); })))); (t85262 - (0.5 * num(({ const Value t85261[] = {t_43972, Value(3.9), Value(4.22)}; call(G.S17_5425, undefined, t85261, uint32_t(3)); })))); })); }); Value y_43974 = ({ const Value t85264[] = {Value(y02_43967), Value(y12_43968), Value(down5_43973)}; call(G.mix22_5421, undefined, t85264, uint32_t(3)); }); Value show4_43975 = ({ const Value t85265[] = {t_43972, Value(1.85), Value(3.4)}; call(G.on4_5426, undefined, t85265, uint32_t(3)); }); double nose2_43976 = ({ Value t85268 = ({ const Value t85266[] = {t_43972, Value(2.2), Value(2.5)}; call(G.S17_5425, undefined, t85266, uint32_t(3)); }); (num(t85268) * (1.0 - num(({ const Value t85267[] = {t_43972, Value(2.85), Value(3.1)}; call(G.S17_5425, undefined, t85267, uint32_t(3)); })))); }); bool fresh4_43977 = less(t_43972, Value(2.95), 1); Value m3_43978 = ({ Value t85269 = listed({listed({Value(0.0), mx_43969, TX(375), made(SHAPE(140), {TX(4016)})}), listed({Value(0.85), mx_43969, TX(4166)}), listed({Value(1.85), mx_43969, TX(88)}), listed({Value(3.4), mx_43969, TX(4166)}), listed({Value(4.25), mx_43969, TX(375), made(SHAPE(140), {TX(4016)})})}); f5680(t_43972, TX(2972), t85269, made(SHAPE(231), {Value(dir_43970)})); }); Value hx7_43979 = add(mx_43969, Value((dir_43970 * num(({ const Value t85270[] = {Value(0.38), Value(0.2), Value(nose2_43976)}; call(G.mix22_5421, undefined, t85270, uint32_t(3)); }))))); Value hy2_43980 = ({ const Value t85271[] = {Value(1.36), Value(1.6), Value(nose2_43976)}; call(G.mix22_5421, undefined, t85271, uint32_t(3)); });
if ((less(t_43972, Value(0.85), 0) || less(t_43972, Value(4.25), 1))) {
(void)({ double t85273 = (num(X_43966) - (dir_43970 * 0.22)); f5681(m3_43978, Value(t85273), Value((Jmin((y02_43967 + 0.06), 1.9) + (0.035 * num(({ const Value t85272[] = {t_43972, Value((less(t_43972, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_5397, undefined, t85272, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_43975)) {
{
(void)({ double t85274 = (num(hy2_43980) - 0.03); f5681(m3_43978, hx7_43979, Value(t85274), made(SHAPE(899), {Value(1.0)})); });
(void)({ const double t85275 = (0.1 + (0.25 * nose2_43976)); set(get(m3_43978, NM(797), SITE(54478)), NM(772), Value(t85275), SITE(54479)); t85275; });
(void)({ const double t85276 = (0.06 * nose2_43976); set(get(m3_43978, NM(797), SITE(54480)), NM(621), Value(t85276), SITE(54481)); t85276; });
}
} else {
(void)({ double t85277 = (num(X_43966) - (dir_43970 * 0.34)); Value t85278 = add(y_43974, Value(0.14)); f5681(m3_43978, Value(t85277), t85278, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(909), {made(SHAPE(294), {Value(up6_43965)}), Value(up6_43965), listed({m3_43978}), listed({Value(function(w5783, "", 1, {X_43966, y_43974, G17_43964, Value(down5_43973), show4_43975, hx7_43979, Value(dir_43970), hy2_43980, Value(clu_43971), Value(fresh4_43977), Value(nose2_43976), t_43972}, 2))})});
}
// still9 166111
Value f5797(Value x_44053, Value V5_44054, Value P16_44055, Value s2_44056) { Globals& G = *now_; 
const Value t85406 = V5_44054; needObject(t85406); Value k_44057 = get(t85406, NM(87), SITE(54547)); Value X_44058 = get(t85406, NM(122), SITE(54548)); Value g_44059 = get(t85406, NM(8), SITE(54549)); Value w_44060 = get(t85406, NM(4), SITE(54550)); Value h4_44061 = get(t85406, NM(209), SITE(54551)); Value B13_44062 = get(V5_44054, NM(127), SITE(54552)); Value p_44063 = ({ const Value t85407[] = {x_44053, k_44057}; construct(G.Pen2_1783, t85407, uint32_t(2)); }); Value R5_44064 = ({ const Value t85408[] = {Value(17.0)}; call(G.rng4_5492, undefined, t85408, uint32_t(1)); }); Value D10_44065 = ({ Value t85409 = G.PLACES6_5500; element(t85409, get(P16_44055, NM(1074), SITE(54553))); }); const Value t85411 = ({ const Value t85410[] = {s2_44056, Value((equal(get(P16_44055, NM(1074), SITE(54554)), TX(3401)) ? 0.56 : 0.0))}; call(G.light4_5502, undefined, t85410, uint32_t(2)); }); needObject(t85411); Value d_44066 = get(t85411, NM(253), SITE(54555)); Value dim15_44067 = get(t85411, NM(285), SITE(54556)); Value up6_44068 = get(t85411, NM(668), SITE(54557)); Value lo_44069 = get(t85411, NM(612), SITE(54558)); double L3_44070 = (num(w_44060) / num(k_44057)); bool sn_44071 = equal(get(s2_44056, NM(525), SITE(54559)), Value(2.0)); Value hz_44072 = get(s2_44056, NM(1387), SITE(54560));
Value G17_44073 = undefined;
(void)(G17_44073 = ({ const Value t85412 = x_44053; ({ const Value t85413[] = {Value(0.0), Value(0.0), Value(0.0), B13_44062}; invoke(t85412, NM(300), SITE(54561), t85413, uint32_t(4)); }); }));
(void)({ const Value t85414 = G17_44073; ({ const Value t85415[] = {Value(0.0), ({ const Value t85416[] = {up6_44068}; call(G.css11_5498, undefined, t85416, uint32_t(1)); })}; invoke(t85414, NM(45), SITE(54562), t85415, uint32_t(2)); }); });
(void)({ const Value t85417 = G17_44073; ({ const Value t85418[] = {Value(1.0), ({ const Value t85419[] = {lo_44069}; call(G.css11_5498, undefined, t85419, uint32_t(1)); })}; invoke(t85417, NM(45), SITE(54563), t85418, uint32_t(2)); }); });
(void)({ const Value t85420 = G17_44073; set(x_44053, NM(27), t85420, SITE(54564)); t85420; });
(void)({ const Value t85421 = x_44053; ({ const Value t85422[] = {Value(0.0), Value(0.0), w_44060, B13_44062}; invoke(t85421, NM(46), SITE(54565), t85422, uint32_t(4)); }); });
if ((less(d_44066, Value(0.35), 0) && !truthy(get(s2_44056, NM(525), SITE(54566))))) {
{ double n3_44080 = 0.0;
for (; (n3_44080 < 40.0); (n3_44080 = (n3_44080 + 1.0))) {
{
(void)({ const Value t85425 = glue({TX(3857), Value(({ double t85424 = ((0.35 - num(d_44066)) * 2.0); (t85424 * num(call(R5_44064, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_44053, NM(27), t85425, SITE(54567)); t85425; });
(void)({ const Value t85426 = x_44053; ({ const Value t85427[] = {Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * num(w_44060))), Value(((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * num(B13_44062)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t85426, NM(46), SITE(54568), t85427, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_44056, NM(525), SITE(54569))) && less(d_44066, Value(0.3), 0))) {
(void)({ const Value t85428 = p_44063; ({ const Value t85429[] = {({ const Value t85430[] = {Value((num(get(P16_44055, NM(210), SITE(54570))) - 0.9))}; call(X_44058, undefined, t85430, uint32_t(1)); }), Value(Jmax(18.0, (num(B13_44062) - (3.5 * num(k_44057))))), Value(function(w5798, "", 1, {up6_44068}, 2))}; invoke(t85428, NM(54), SITE(54571), t85429, uint32_t(3)); }); });
}
if (!equal(get(D10_44065, NM(57), SITE(54572)), TX(3401))) {
(void)({ const Value t85431 = p_44063; ({ const Value t85432[] = {Value(0.0), B13_44062, Value(function(w5799, "", 1, {Value(L3_44070), dim15_44067, Value(sn_44071), d_44066, R5_44064, hz_44072}, 2))}; invoke(t85431, NM(54), SITE(54573), t85432, uint32_t(3)); }); });
}
const Value t85433 = listOf(get(P16_44055, NM(478), SITE(54574))); Value a0_44076 = element(t85433, 0.0); Value a1_44077 = element(t85433, 1.0); double W9_44079 = (num(a1_44077) - num(a0_44076));
if (equal(get(D10_44065, NM(57), SITE(54575)), TX(1000))) {
{
(void)f5805(Value(function(w5806, "", 1, {Value(W9_44079), dim15_44067, D10_44065, R5_44064, Value(sn_44071), d_44066}, 2)), p_44063, X_44058, a0_44076, B13_44062);
(void)f5804(TX(4170), Value(function(w5810, "", 1, {dim15_44067, D10_44065}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4171), Value(function(w5811, "", 1, {dim15_44067, D10_44065, d_44066}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4172), Value(function(w5812, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(1856), Value(function(w5813, "", 1, {dim15_44067, D10_44065}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4173), Value(function(w5814, "", 1, {d_44066, dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
}
} else {
if (equal(get(D10_44065, NM(57), SITE(54576)), TX(4175))) {
{
(void)f5805(Value(function(w5815, "", 1, {Value(W9_44079), R5_44064, dim15_44067, D10_44065}, 2)), p_44063, X_44058, a0_44076, B13_44062);
(void)f5804(TX(4176), Value(function(w5816, "", 1, {dim15_44067, D10_44065}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4177), Value(function(w5817, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4178), Value(function(w5818, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(1913), Value(function(w5819, "", 1, {dim15_44067, R5_44064}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
}
} else {
if (equal(get(D10_44065, NM(57), SITE(54577)), TX(2062))) {
{
(void)f5805(Value(function(w5820, "", 1, {Value(W9_44079), dim15_44067, D10_44065}, 2)), p_44063, X_44058, a0_44076, B13_44062);
(void)f5804(TX(1856), Value(function(w5821, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(2251), Value(function(w5822, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4179), Value(function(w5824, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
}
}
}
}
if (equal(get(D10_44065, NM(57), SITE(54578)), TX(3401))) {
(void)({ const Value t85434 = p_44063; ({ const Value t85435[] = {Value(0.0), B13_44062, Value(function(w5826, "", 1, {Value(L3_44070), dim15_44067, R5_44064, d_44066}, 2))}; invoke(t85434, NM(54), SITE(54579), t85435, uint32_t(3)); }); });
}
(void)f5804(TX(1001), Value(function(w5827, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4180), Value(function(w5828, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4181), Value(function(w5832, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
if (equal(get(D10_44065, NM(57), SITE(54580)), TX(1000))) {
{
(void)f5804(TX(1630), Value(function(w5833, "", 1, {dim15_44067, D10_44065, s2_44056}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
(void)f5804(TX(4174), Value(function(w5834, "", 1, {dim15_44067}, 2)), p_44063, X_44058, B13_44062, k_44057, P16_44055);
}
}
if (equal(get(D10_44065, NM(57), SITE(54581)), TX(1000))) {
(void)({ const Value t85436 = p_44063; ({ const Value t85437[] = {({ const Value t85438[] = {get(P16_44055, NM(2174), SITE(54582))}; call(X_44058, undefined, t85438, uint32_t(1)); }), B13_44062, Value(function(w5836, "", 1, {Value(L3_44070), X_44058, P16_44055, k_44057, dim15_44067, D10_44065, Value(sn_44071), d_44066}, 2))}; invoke(t85436, NM(54), SITE(54583), t85437, uint32_t(3)); }); });
}
(void)(G17_44073 = ({ const Value t85439 = x_44053; ({ const Value t85440[] = {Value(0.0), B13_44062, Value(0.0), g_44059}; invoke(t85439, NM(300), SITE(54584), t85440, uint32_t(4)); }); }));
(void)({ const Value t85441 = G17_44073; ({ const Value t85442[] = {Value(0.0), ({ const Value t85443[] = {({ const Value t85444[] = {({ const Value t85445[] = {get(D10_44065, NM(397), SITE(54585))}; call(G.hex12_5499, undefined, t85445, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc16_5497, undefined, t85444, uint32_t(3)); })}; call(dim15_44067, undefined, t85443, uint32_t(1)); })}; invoke(t85441, NM(45), SITE(54586), t85442, uint32_t(2)); }); });
(void)({ const Value t85446 = G17_44073; ({ const Value t85447[] = {Value(1.0), ({ const Value t85448[] = {get(D10_44065, NM(397), SITE(54587))}; call(dim15_44067, undefined, t85448, uint32_t(1)); })}; invoke(t85446, NM(45), SITE(54588), t85447, uint32_t(2)); }); });
(void)({ const Value t85449 = G17_44073; set(x_44053, NM(27), t85449, SITE(54589)); t85449; });
(void)({ const Value t85450 = x_44053; ({ const Value t85451[] = {Value(0.0), B13_44062, w_44060, Value((num(g_44059) - num(B13_44062)))}; invoke(t85450, NM(46), SITE(54590), t85451, uint32_t(4)); }); });
{ double n3_44182 = 0.0;
for (; (n3_44182 < (L3_44070 * 26.0)); (n3_44182 = (n3_44182 + 1.0))) {
{
(void)({ const Value t85456 = ({ const Value t85453[] = {({ const Value t85454[] = {({ const Value t85455[] = {get(D10_44065, NM(397), SITE(54591))}; call(G.hex12_5499, undefined, t85455, uint32_t(1)); }), (less(call(R5_44064, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc16_5497, undefined, t85454, uint32_t(3)); }), Value(0.7)}; call(dim15_44067, undefined, t85453, uint32_t(2)); }); set(x_44053, NM(27), t85456, SITE(54592)); t85456; });
(void)({ const Value t85457 = x_44053; ({ const Value t85458[] = {Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * num(w_44060))), add(B13_44062, Value(({ Value t85459 = call(R5_44064, undefined, nullptr, uint32_t(0)); (num(t85459) * (num(g_44059) - num(B13_44062))); }))), Value(1.6), Value(1.1)}; invoke(t85457, NM(46), SITE(54593), t85458, uint32_t(4)); }); });
}
} }
(void)({ const Value t85460 = TX(4182); set(x_44053, NM(27), t85460, SITE(54594)); t85460; });
(void)({ const Value t85461 = x_44053; invoke(t85461, NM(186), SITE(54595), nullptr, uint32_t(0)); });
(void)({ const Value t85462 = x_44053; ({ const Value t85463[] = {({ const Value t85464[] = {add(get(P16_44055, NM(167), SITE(54596)), Value(0.8))}; call(X_44058, undefined, t85464, uint32_t(1)); }), Value((num(g_44059) - (0.17 * num(k_44057)))), Value((0.3 * num(k_44057))), Value((0.05 * num(k_44057))), Value(0.0), Value(0.0), G.TAU72_5488}; invoke(t85462, NM(187), SITE(54597), t85463, uint32_t(7)); }); });
(void)({ const Value t85465 = x_44053; ({ const Value t85466[] = {({ const Value t85467[] = {add(get(P16_44055, NM(167), SITE(54598)), Value(1.1))}; call(X_44058, undefined, t85467, uint32_t(1)); }), Value((num(g_44059) - (0.13 * num(k_44057)))), Value((0.12 * num(k_44057))), Value((0.03 * num(k_44057))), Value(0.0), Value(0.0), G.TAU72_5488}; invoke(t85465, NM(187), SITE(54599), t85466, uint32_t(7)); }); });
(void)({ const Value t85468 = x_44053; invoke(t85468, NM(188), SITE(54600), nullptr, uint32_t(0)); });
(void)({ const Value t85469 = p_44063; ({ const Value t85470[] = {Value(0.0), B13_44062, Value(function(w5837, "", 1, {Value(L3_44070), R5_44064, dim15_44067, Value(sn_44071)}, 2))}; invoke(t85469, NM(54), SITE(54601), t85470, uint32_t(3)); }); });
if (equal(get(s2_44056, NM(525), SITE(54602)), Value(1.0))) {
for (Walk t85471(listed({listed({Value((num(get(P16_44055, NM(167), SITE(54603))) - 0.7)), Value(0.5)}), listed({Value((num(get(P16_44055, NM(210), SITE(54604))) - 0.8)), Value(0.3)}), listed({add(get(P16_44055, NM(165), SITE(54605)), Value(0.7)), Value(0.35)})})); t85471.next();) { const Value t85472 = listOf(t85471.now()); Value a2_44185 = element(t85472, 0.0); Value r_44186 = element(t85472, 1.0);
{
(void)({ const Value t85475 = ({ const Value t85473[] = {({ const Value t85474[] = {lo_44069, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc16_5497, undefined, t85474, uint32_t(3)); }), Value(0.5)}; call(G.css11_5498, undefined, t85473, uint32_t(2)); }); set(x_44053, NM(27), t85475, SITE(54606)); t85475; });
(void)({ const Value t85476 = x_44053; invoke(t85476, NM(186), SITE(54607), nullptr, uint32_t(0)); });
(void)({ const Value t85477 = x_44053; ({ const Value t85478[] = {({ const Value t85479[] = {a2_44185}; call(X_44058, undefined, t85479, uint32_t(1)); }), Value((num(g_44059) - (0.12 * num(k_44057)))), Value((num(r_44186) * num(k_44057))), Value((0.05 * num(k_44057))), Value(0.0), Value(0.0), G.TAU72_5488}; invoke(t85477, NM(187), SITE(54608), t85478, uint32_t(7)); }); });
(void)({ const Value t85480 = x_44053; invoke(t85480, NM(188), SITE(54609), nullptr, uint32_t(0)); });
}
}
}
if (sn_44071) {
{
(void)({ const Value t85482 = ({ const Value t85481[] = {TX(4183), Value(0.82)}; call(dim15_44067, undefined, t85481, uint32_t(2)); }); set(x_44053, NM(27), t85482, SITE(54610)); t85482; });
(void)({ const Value t85483 = x_44053; ({ const Value t85484[] = {Value(0.0), B13_44062, w_44060, Value(((num(g_44059) - num(B13_44062)) * 0.42))}; invoke(t85483, NM(46), SITE(54611), t85484, uint32_t(4)); }); });
}
}
(void)(G17_44073 = ({ const Value t85485 = x_44053; ({ const Value t85486[] = {Value(0.0), g_44059, Value(0.0), h4_44061}; invoke(t85485, NM(300), SITE(54612), t85486, uint32_t(4)); }); }));
(void)({ const Value t85487 = G17_44073; ({ const Value t85488[] = {Value(0.0), ({ const Value t85489[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_44067, undefined, t85489, uint32_t(1)); })}; invoke(t85487, NM(45), SITE(54613), t85488, uint32_t(2)); }); });
(void)({ const Value t85490 = G17_44073; ({ const Value t85491[] = {Value(1.0), ({ const Value t85492[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_44067, undefined, t85492, uint32_t(1)); })}; invoke(t85490, NM(45), SITE(54614), t85491, uint32_t(2)); }); });
(void)({ const Value t85493 = G17_44073; set(x_44053, NM(27), t85493, SITE(54615)); t85493; });
(void)({ const Value t85494 = x_44053; ({ const Value t85495[] = {Value(0.0), g_44059, w_44060, Value((num(h4_44061) - num(g_44059)))}; invoke(t85494, NM(46), SITE(54616), t85495, uint32_t(4)); }); });
(void)({ const Value t85497 = ({ const Value t85496[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_44067, undefined, t85496, uint32_t(1)); }); set(x_44053, NM(27), t85497, SITE(54617)); t85497; });
(void)({ const Value t85498 = x_44053; ({ const Value t85499[] = {Value(0.0), g_44059, w_44060, Value((0.08 * num(k_44057)))}; invoke(t85498, NM(46), SITE(54618), t85499, uint32_t(4)); }); });
{ double n3_44187 = 0.0;
for (; (n3_44187 < (L3_44070 * 9.0)); (n3_44187 = (n3_44187 + 1.0))) {
{
(void)({ const Value t85502 = ({ const Value t85501[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_44067, undefined, t85501, uint32_t(2)); }); set(x_44053, NM(27), t85502, SITE(54619)); t85502; });
(void)({ const Value t85503 = x_44053; invoke(t85503, NM(186), SITE(54620), nullptr, uint32_t(0)); });
(void)({ const Value t85504 = x_44053; ({ const Value t85505[] = {Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * num(w_44060))), add(g_44059, Value(((0.12 + (num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_44057)))), Value(((0.02 + (num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_44057))), Value((0.02 * num(k_44057))), Value(0.0), Value(0.0), G.TAU72_5488}; invoke(t85504, NM(187), SITE(54621), t85505, uint32_t(7)); }); });
(void)({ const Value t85506 = x_44053; invoke(t85506, NM(188), SITE(54622), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t85508 = ({ const Value t85507[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_44067, undefined, t85507, uint32_t(2)); }); set(x_44053, NM(27), t85508, SITE(54623)); t85508; });
(void)({ const Value t85509 = x_44053; ({ const Value t85510[] = {Value(0.0), g_44059, w_44060, Value(1.0)}; invoke(t85509, NM(46), SITE(54624), t85510, uint32_t(4)); }); });
return undefined;
}
Value w5797(const Call& c) { (void)c;  return Value(f5797(c[0], c[1], c[2], c[3])); }
// function 166912
Value w5849(const Call& c) { (void)c;     Value p2_44259 = c[0]; 
return ({ const Value t86264 = p2_44259; ({ const Value t86265[] = {TX(4314), Value(0.0), Value(0.0), Value(0.03), TX(4315)}; invoke(t86264, NM(160), SITE(54990), t86265, uint32_t(5)); }); });
}
// function 166981
Value w5863(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44281 = c[0]; 
return ({ const Value t86317[] = {p2_44281, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4300), TX(3938)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4306), TX(4331)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4332), TX(4091)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4256), TX(4333)})})}; call(G.tins_1830, undefined, t86317, uint32_t(2)); });
}
// function 166982
Value w5864(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44282 = c[0]; 
return ({ const Value t86318[] = {p2_44282}; call(G.helmet_5538, undefined, t86318, uint32_t(1)); });
}
// function 167043
Value w5878(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_44305 = c.fn->held_()[0]; const double L3_44302 = num(c.fn->held_()[1]);   
return ({ const Value t86428[] = {p3_44305, Value(L3_44302), TX(3863)}; call(G.spanner_1817, undefined, t86428, uint32_t(3)); });
}
// view 168345
Value w5986(const Call& c) { (void)c;   const bool v_44606 = truthy(c.fn->held_()[0]); const Value G17_44605 = c.fn->held_()[1]; const Value P16_44604 = c.fn->held_()[2];  Value t_44614 = c[0]; 
return ((v_44606 && less(t_44614, Value(7.0), 1)) ? listed({Value((num(get(G17_44605, NM(1998), SITE(55500))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P16_44604, NM(167), SITE(55501)), Value(1.15), Value(1.35)}));
}
// function 168403
Value w6004(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44652 = c.fn->held_()[0]; const Value X_44644 = c.fn->held_()[1];  Value p_44666 = c[0]; 
if (less(t_44652, Value(12.0), 1)) {
(void)({ const Value t87284[] = {p_44666, Value(((num(X_44644) - 0.3) - 0.27)), Value((less(t_44652, Value(14.4), 1) ? 1.12 : 1.32)), t_44652}; call(G.baked_5596, undefined, t87284, uint32_t(4)); });
}
return undefined;
}
// function 168508
Value w6048(const Call& c) { (void)c;     Value p4_44798 = c[0]; 
return f1866(p4_44798, undefined);
}
// function 168579
Value w6073(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44867 = c[0]; 
return ({ const Value t87609[] = {p2_44867, Value(0.28)}; call(G.cheese_5567, undefined, t87609, uint32_t(2)); });
}
// engineOut 169027
Value f6159(Value c2_45226) { Globals& G = *now_; 
const Value t88298 = c2_45226; needObject(t88298); Value G17_45227 = get(t88298, NM(457), SITE(56221));
if (truthy(({ const Value t88299 = get(G17_45227, NM(2247), SITE(56222)); !truthy(t88299) ? t88299 : Value(!equal(get(G17_45227, NM(57), SITE(56223)), TX(1632))); }))) {
return f6162(c2_45226, TX(1458));
}
double y02_45228 = (equal(get(G17_45227, NM(57), SITE(56224)), TX(1632)) ? 0.7 : 0.24); Value clear2_45229 = add(get(G17_45227, NM(2259), SITE(56225)), Value(0.12)); const Value t88301 = ({ const Value t88300[] = {G17_45227}; call(G.arch3_5629, undefined, t88300, uint32_t(1)); }); needObject(t88301); Value d_45230 = get(t88301, NM(253), SITE(56226)); Value i_45231 = get(G17_45227, NM(148), SITE(56227));
return made(SHAPE(891), {TX(1458), listed({({ Value t88302 = get(G17_45227, NM(1998), SITE(56228)); add(t88302, Value((num(d_45230) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_45226, NM(700), SITE(56229)), TX(1458)})}), ({ Arr* t88303 = array(3); t88303->push(listed({Value(0.3), TX(4592), Value((-4.0))})); spread(t88303, ({ const Value t88304[] = {({ const Value t88305[] = {Value(0.0), Value(2.5)}; call(G.strokes2_5399, undefined, t88305, uint32_t(2)); }), TX(256)}; call(G.cue_5402, undefined, t88304, uint32_t(2)); })); t88303->push(listed({Value(2.97), TX(4023), Value(0.0), Value(0.5), Value(4.24)})); Value{t88303}; }), Value(function(w6160, "at", 1, {Value(y02_45228), clear2_45229, c2_45226, G17_45227, d_45230, i_45231}, 0))});
}
Value w6159(const Call& c) { (void)c;  return Value(f6159(c[0])); }
// look4 169192
Value f6198(Value c2_45367) { Globals& G = *now_; 
const Value t88532 = c2_45367; needObject(t88532); Value G17_45368 = get(t88532, NM(457), SITE(56351)); Value d_45369 = ({ const Value t88533[] = {G17_45368}; call(G.side6_5627, undefined, t88533, uint32_t(1)); }); double mx_45370 = ({ Value t88535 = ({ const Value t88534[] = {G17_45368}; call(G.lean4_5628, undefined, t88534, uint32_t(1)); }); (num(t88535) - (num(d_45369) * 0.05)); }); bool mix_2_45371 = equal(get(c2_45367, NM(1316), SITE(56352)), TX(2463));
return made(SHAPE(891), {TX(228), listed({Value((mx_45370 - (num(d_45369) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_45367, NM(700), SITE(56353)), (mix_2_45371 ? TX(2463) : TX(2475))})}), listed({listed({Value(0.06), TX(4593)}), listed({Value(3.63), TX(4587)})}), Value(function(w6199, "at", 1, {c2_45367, Value(mix_2_45371), Value(mx_45370), d_45369, G17_45368}, 0))});
}
Value w6198(const Call& c) { (void)c;  return Value(f6198(c[0])); }
// function 169263
Value w6216(const Call& c) { (void)c;     Value q2_45443 = c[0]; 
return Value(less(element(q2_45443, 0.0), Value(4.0), 0));
}
// function 170268
Value w6236(const Call& c) { (void)c;   const Value st4_45544 = c.fn->held_()[0]; const Value q2_45546 = c.fn->held_()[1]; const Value id_45545 = c.fn->held_()[2];   
return ({ const bool t88832 = equal(get(st4_45544, NM(2119), SITE(56530)), q2_45546); !t88832 ? Value(t88832) : f6235(0.0, id_45545, st4_45544, q2_45546); });
}
// function 171497
Value w6239(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45561 = c.fn->held_()[0]; const double x12_45562 = num(c.fn->held_()[1]); const Value G17_45554 = c.fn->held_()[2]; const Value R5_45559 = c.fn->held_()[3];  Value a2_45566 = c[0]; Value r_45567 = c[1]; 
return listed({({ const Value t88871[] = {x02_45561, Value(x12_45562), Value(((num(a2_45566) - 0.3) / 2.4))}; call(G.mix30_5703, undefined, t88871, uint32_t(3)); }), Value((num(add(get(G17_45554, NM(717), SITE(56556)), r_45567)) - num(R5_45559)))});
}
// function 171546
Value w6247(const Call& c) { (void)c;     Value a3_45605 = c[0]; Value b2_45606 = c[1]; 
return Value(({ Value t88959 = element(a3_45605, 1.0); (num(t88959) - num(element(b2_45606, 1.0))); }));
}
// keep2 172232
Value f6335(Value store5_45940, Value s2_45941, Value f3_45942) { Globals& G = *now_; 
Value m3_45943 = ({ const Value t89535 = store5_45940; ({ const Value t89536[] = {TX(4702), Value(object())}; invoke(t89535, NM(203), SITE(57124), t89536, uint32_t(2)); }); }); Value l_45944 = ({ const Value t89537 = get(s2_45941, NM(2116), SITE(57125)); ({ const Value t89538[] = {Value((-1.0))}; invoke(t89537, NM(54), SITE(57126), t89538, uint32_t(1)); }); });
if (!truthy(l_45944)) {
return undefined;
}
Value k_45945 = ({ const Value t89539[] = {s2_45941, l_45944}; call(G.line7_5755, undefined, t89539, uint32_t(2)); }); Value q2_45946 = ({ const Value t89541 = m3_45943; const Value t89542 = k_45945; Value t89540 = element(t89541, t89542); if (!truthy(t89540)) { t89540 = Value(array()); put(t89541, t89542, t89540); } t89540; });
if (!truthy(({ const Value t89543 = q2_45946; ({ const Value t89544[] = {Value(function(w6336, "", 1, {f3_45942}, 2))}; invoke(t89543, NM(56), SITE(57127), t89544, uint32_t(1)); }); }))) {
(void)({ const Value t89545 = q2_45946; ({ const Value t89546[] = {f3_45942}; invoke(t89545, NM(2), SITE(57128), t89546, uint32_t(1)); }); });
}
Value all6_45947 = ({ const Value t89547 = global(NM(51), SITE(57129)); ({ const Value t89548[] = {m3_45943}; invoke(t89547, NM(474), SITE(57130), t89548, uint32_t(1)); }); });
while (less(lengthOf(all6_45947, SITE(57131)), Value(60.0), 1)) {
(void)eraseAt(m3_45943, ({ const Value t89549 = all6_45947; invoke(t89549, NM(277), SITE(57132), nullptr, uint32_t(0)); }));
}
(void)({ const Value t89550 = store5_45940; ({ const Value t89551[] = {TX(4702), m3_45943}; invoke(t89550, NM(206), SITE(57133), t89551, uint32_t(2)); }); });
return undefined;
}
// function 177673
Value w6358(const Call& c) { (void)c;     Value p2_46093 = c[0]; 
return ({ const Value t89917 = p2_46093; ({ const Value t89918[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t89919 = p2_46093; ({ const Value t89920[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4804)}), listed({Value(0.45), TX(4805)}), listed({Value(1.0), TX(4806)})}; invoke(t89919, NM(271), SITE(57408), t89920, uint32_t(7)); }); })}; invoke(t89917, NM(165), SITE(57409), t89918, uint32_t(5)); }); });
}
// tempOf 179977
Value f6376(Value i_46141) { Globals& G = *now_; 
if (truthy(get(G.S36_6058, NM(1849), SITE(57556)))) {
return ({ const Value t90085 = get(get(G.S36_6058, NM(1849), SITE(57557)), NM(2390), SITE(57558)); !t90085.none() ? t90085 : Value(18.0); });
}
Value w_46142 = element(get(G.S36_6058, NM(2391), SITE(57559)), i_46141);
return Value((truthy(w_46142) ? (18.0 + ({ double t90088 = (num(element(w_46142, 0.0)) - 18.0); (t90088 * std::exp(((-({ Value t90087 = ({ const Value t90086 = global(NM(545), SITE(57560)); invoke(t90086, NM(581), SITE(57561), nullptr, uint32_t(0)); }); (num(t90087) - num(element(w_46142, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 12
Value w6473(const Call& c) { (void)c;   const Value no_46450 = c.fn->held_()[0];   
return made(SHAPE(1126), {Value(false), no_46450, no_46450});
}
// evened 445
Value w6525(const Call& c) { (void)c;     Box* l_46558 = box(c[0]); 
{ double n3_46559 = 0.0;
for (; (n3_46559 < 2.0); (n3_46559 = (n3_46559 + 1.0))) {
{
Value a2_46560 = l_46558->v;
(void)(l_46558->v = Value(array()));
(void)({ const Value t92353 = a2_46560; ({ const Value t92354[] = {Value(function(w6526, "", 2, {a2_46560, Value(reinterpret_cast<uint64_t>(l_46558), 0)}, 2))}; invoke(t92353, NM(21), SITE(60086), t92354, uint32_t(1)); }); });
}
} }
return l_46558->v;
}
// ownOf 760
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46729 = c[0]; Value t_46730 = c[1]; Value calm2_46731 = c[2]; Value but_46732 = c[3]; 
Value L3_46733 = ({ const Value t92726 = ({ const Value t92724 = ({ const Value t92723[] = {car3_46729}; call(G.suits_79, undefined, t92723, uint32_t(1)); }); ({ const Value t92725[] = {Value(function(w6576, "", 1, {but_46732}, 2))}; invoke(t92724, NM(53), SITE(60418), t92725, uint32_t(1)); }); }); ({ const Value t92727[] = {Value(function(w6577, "", 1, {t_46730, calm2_46731}, 2))}; invoke(t92726, NM(16), SITE(60419), t92727, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_66, NM(1111), SITE(60420)), NM(568), SITE(60421)))) {
(void)({ double t92729 = Jmin(num(lengthOf(L3_46733, SITE(60424))), 1.0); ({ const Value t92728 = get(get(G.HUD_66, NM(1111), SITE(60422)), NM(568), SITE(60423)); put(L3_46733, Value(t92729), t92728); t92728; }); });
}
return L3_46733;
}
// second 808
Value w6584(const Call& c) { Globals& G = *now_; (void)c;     Value x_46766 = c[0]; Value t_46767 = c[1]; Value l_46768 = c[2]; Value e_46769 = c[3]; Value y_46770 = c[4]; Value calm2_46771 = c[5]; Value had_46772 = c[6]; 
return ({ const Value t92786[] = {x_46766, t_46767, add(l_46768, Value(8.0)), Value((num(e_46769) - 8.0)), y_46770, made(SHAPE(1137), {Value(1.0), Value(1.0)}), ({ const Value t92790 = ({ const Value t92788 = ({ const Value t92787 = get(G.HUD_66, NM(123), SITE(60463)); truthy(t92787) ? t92787 : Value(array()); }); ({ const Value t92789[] = {Value(function(w6585, "", 1, {had_46772}, 2))}; invoke(t92788, NM(53), SITE(60464), t92789, uint32_t(1)); }); }); ({ const Value t92791[] = {Value(function(w6586, "", 1, {t_46767, calm2_46771}, 2))}; invoke(t92790, NM(16), SITE(60465), t92791, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_91, undefined, t92786, uint32_t(12)); });
}
// function 960
Value w6618(const Call& c) { (void)c;     Value q2_46903 = c[0]; 
return ({ Value t93125 = element(q2_46903, 0.0); add(t93125, Value(std::ceil(num(element(q2_46903, 1.0))))); });
}
// pos 1095
double f6635(Value q2_47002, Value low9_46990, Value top3_46987, Value cw_46952) { Globals& G = *now_; 
return (num(({ const Value t93260[] = {Value(({ double t93261 = (num(q2_47002) - num(low9_46990)); (t93261 / (num(top3_46987) - num(low9_46990))); }))}; call(G.clamp_34, undefined, t93260, uint32_t(1)); })) * num(cw_46952));
}
// lines 1109
Value w6637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47004 = c[0]; Value t_47005 = c[1]; 
Value B13_47006 = get(self, NM(694), SITE(60902)); double up6_47007 = (truthy(({ const Value t93264 = ({ const bool t93263 = !truthy(B13_47006); !t93263 ? Value(t93263) : get(G.EYE_105, NM(1849), SITE(60903)); }); !truthy(t93264) ? t93264 : get(G.low_63, NM(2431), SITE(60904)); })) ? 37.0 : 0.0); Value w_47008 = get(get(self, NM(78), SITE(60905)), NM(4), SITE(60906)); double h4_47009 = (num(get(get(self, NM(78), SITE(60907)), NM(209), SITE(60908))) - up6_47007); Value one9_47010 = ({ const Value t93266 = ({ const bool t93265 = !!truthy(B13_47006); !t93265 ? Value(t93265) : get(G.low_63, NM(2431), SITE(60909)); }); !truthy(t93266) ? t93266 : Value(less(w_47008, Value(300.0), 1)); }); double cols3_47011 = (truthy(one9_47010) ? 6.0 : (truthy(B13_47006) ? 3.0 : 4.0)); Value desk_47012 = ({ const Value t93267 = B13_47006; truthy(t93267) ? t93267 : Value(!truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))); }); Value two8_47013 = (truthy(B13_47006) ? Value(0.0) : call(G.eights_100, undefined, nullptr, uint32_t(0))); Value tall2_47014 = ({ const bool t93268 = (!truthy(desk_47012) && !truthy(get(G.EYE_105, NM(1849), SITE(60910)))); !t93268 ? Value(t93268) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); const Value t93270 = listOf((truthy(desk_47012) ? listed({Value(((num(w_47008) - ((truthy(one9_47010) ? 11.0 : 14.0) * (cols3_47011 - 1.0))) / cols3_47011)), Value(1.0)}) : (truthy(two8_47013) ? listed({Value(G.COL_99), Value(G.COL_99)}) : ({ const Value t93269[] = {w_47008}; call(G.flanks_102, undefined, t93269, uint32_t(1)); })))); Value fw_47015 = element(t93270, 0.0); Value second4_47016 = element(t93270, 1.0); Value cw_47017 = fw_47015;
if (truthy(({ const double t93271 = up6_47007; !truthy(t93271) ? Value(t93271) : Value(!truthy(get(G.HUD_66, NM(2309), SITE(60911)))); }))) {
{
double l_47033 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (num(w_47008) - Jmax(262.0, ({ double t93272 = (num(global(NM(9), SITE(60912))) * 0.335); (t93272 - ((num(global(NM(9), SITE(60913))) - num(w_47008)) / 2.0)); }))) : 0.0); double q2_47034 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_47035 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (((up6_47007 + h4_47009) - 116.5) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t93273 = x_47004; invoke(t93273, NM(35), SITE(60914), nullptr, uint32_t(0)); });
(void)({ const Value t93274 = TX(1968); set(x_47004, NM(37), t93274, SITE(60915)); t93274; });
(void)({ const double t93275 = (4.0 * num(get(get(self, NM(78), SITE(60916)), NM(253), SITE(60917)))); set(x_47004, NM(25), Value(t93275), SITE(60918)); t93275; });
if (less(get(t_47005, NM(1919), SITE(60919)), Value(99.5), 0)) {
(void)({ const Value t93276 = self; ({ const Value t93277[] = {x_47004, TX(5202), Value(l_47033), Value(y_47035), Value(q2_47034), get(t_47005, NM(1919), SITE(60920))}; invoke(t93276, NM(163), SITE(60921), t93277, uint32_t(6)); }); });
}
if (less(get(t_47005, NM(1926), SITE(60922)), Value(99.5), 0)) {
(void)({ const Value t93278 = self; ({ const Value t93279[] = {x_47004, TX(5203), Value(((l_47033 + q2_47034) + 8.0)), Value(y_47035), Value(q2_47034), get(t_47005, NM(1926), SITE(60923))}; invoke(t93278, NM(163), SITE(60924), t93279, uint32_t(6)); }); });
}
(void)({ const Value t93280 = x_47004; invoke(t93280, NM(40), SITE(60925), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_47017)) {
return undefined;
}
Value front6_47018 = ({ const Value t93281 = get(get(global(NM(5), SITE(60926)), NM(6), SITE(60927)), NM(18), SITE(60928)); ({ const Value t93282[] = {TX(4945)}; invoke(t93281, NM(2416), SITE(60929), t93282, uint32_t(1)); }); }); double B_2_47019 = (truthy(front6_47018) ? 33.0 : 31.0);
if (truthy(({ const Value t93283 = two8_47013; !truthy(t93283) ? t93283 : front6_47018; }))) {
{
double q2_47036 = ((num(cw_47017) - 8.0) / 2.0); double y_47037 = (((h4_47009 - 17.0) - (B_2_47019 * 4.0)) - 6.0);
(void)({ const Value t93284 = x_47004; invoke(t93284, NM(35), SITE(60930), nullptr, uint32_t(0)); });
(void)({ const Value t93285 = TX(1968); set(x_47004, NM(37), t93285, SITE(60931)); t93285; });
(void)({ const double t93286 = (4.0 * num(get(get(self, NM(78), SITE(60932)), NM(253), SITE(60933)))); set(x_47004, NM(25), Value(t93286), SITE(60934)); t93286; });
if (less(get(t_47005, NM(1919), SITE(60935)), Value(99.5), 0)) {
(void)({ const Value t93287 = self; ({ const Value t93288[] = {x_47004, TX(5202), Value(0.0), Value(y_47037), Value(q2_47036), get(t_47005, NM(1919), SITE(60936))}; invoke(t93287, NM(163), SITE(60937), t93288, uint32_t(6)); }); });
}
if (less(get(t_47005, NM(1926), SITE(60938)), Value(99.5), 0)) {
(void)({ const Value t93289 = self; ({ const Value t93290[] = {x_47004, TX(5203), Value((q2_47036 + 8.0)), Value(y_47037), Value(q2_47036), get(t_47005, NM(1926), SITE(60939))}; invoke(t93289, NM(163), SITE(60940), t93290, uint32_t(6)); }); });
}
(void)({ const Value t93291 = x_47004; invoke(t93291, NM(40), SITE(60941), nullptr, uint32_t(0)); });
}
}
double rows4_47020 = (truthy(one9_47010) ? 1.0 : (truthy(desk_47012) ? 2.0 : (truthy(({ const Value t93292 = two8_47013; truthy(t93292) ? t93292 : tall2_47014; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_47009 / 36.0))))))); double n0_47021 = (truthy(desk_47012) ? (cols3_47011 * rows4_47020) : (truthy(({ const Value t93293 = two8_47013; truthy(t93293) ? t93293 : second4_47016; })) ? (rows4_47020 * 2.0) : rows4_47020)); Value all6_47022 = ({ const Value t93294 = self; ({ const Value t93295[] = {Value(n0_47021), Value(!!truthy(B13_47006))}; invoke(t93294, NM(713), SITE(60942), t93295, uint32_t(2)); }); }); double n3_47023 = Jmin(n0_47021, num(lengthOf(all6_47022, SITE(60943)))); double L3_47024 = (truthy(second4_47016) ? std::ceil((n3_47023 / 2.0)) : n3_47023); double side7_47025 = (num(({ const Value t93296 = two8_47013; truthy(t93296) ? t93296 : w_47008; })) - num(cw_47017)); Value squat_47026 = ({ const bool t93298 = ((!truthy(B13_47006) && !truthy(desk_47012)) && !truthy(get(G.EYE_105, NM(1849), SITE(60944)))); !t93298 ? Value(t93298) : ({ const bool t93297 = (rows4_47020 < 4.0); t93297 ? Value(t93297) : tall2_47014; }); }); double ch2_47027 = (truthy(two8_47013) ? B_2_47019 : (truthy(squat_47026) ? (truthy(tall2_47014) ? Jmin((truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_47009 / 4.0)) : ((h4_47009 + 16.0) / 4.0)) : ({ double t93301 = (truthy(B13_47006) ? (truthy(({ const Value t93299 = one9_47010; truthy(t93299) ? t93299 : Value(!truthy(get(G.low_63, NM(2431), SITE(60945)))); })) ? 54.0 : 46.0) : (truthy(desk_47012) ? 47.0 : (truthy(({ const double t93300 = up6_47007; !truthy(t93300) ? Value(t93300) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t93301, ((h4_47009 - (truthy(one9_47010) ? 52.0 : (truthy(B13_47006) ? (truthy(get(G.low_63, NM(2431), SITE(60946))) ? 42.0 : 26.0) : 2.0))) / rows4_47020)); }))); Value fz_47028 = (truthy(one9_47010) ? Value(15.5) : (truthy(desk_47012) ? ({ const Value t93302[] = {Value((num(cw_47017) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t93302, uint32_t(3)); }) : Value(15.5))); double far7_47029 = (truthy(({ const Value t93305 = ({ const bool t93304 = !truthy(desk_47012); !t93304 ? Value(t93304) : get(G.EYE_105, NM(1849), SITE(60949)); }); !truthy(t93305) ? t93305 : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (num(w_47008) - Jmax(262.0, ({ double t93303 = (num(global(NM(9), SITE(60947))) * 0.335); (t93303 - ((num(global(NM(9), SITE(60948))) - num(w_47008)) / 2.0)); }))) : 0.0); double y02_47030 = (truthy(two8_47013) ? ((h4_47009 - 17.0) - (ch2_47027 * 4.0)) : (truthy(B13_47006) ? (truthy(get(G.HUD_66, NM(254), SITE(60951))) ? (h4_47009 - 2.0) : ((h4_47009 - (ch2_47027 * rows4_47020)) - (truthy(one9_47010) ? 38.0 : (truthy(get(G.low_63, NM(2431), SITE(60950))) ? 22.0 : 0.0)))) : (up6_47007 + (truthy(squat_47026) ? (h4_47009 - (ch2_47027 * (truthy(tall2_47014) ? Jmax(3.0, L3_47024) : 3.0))) : (truthy(({ const double t93306 = up6_47007; !truthy(t93306) ? Value(t93306) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (h4_47009 - (ch2_47027 * L3_47024)) : ((h4_47009 - (ch2_47027 * (truthy(desk_47012) ? 2.0 : L3_47024))) / 2.0)))))); Value at15_47031 = (truthy(desk_47012) ? Value(function(w6638, "", 1, {Value(cols3_47011), cw_47017, one9_47010, Value(y02_47030), Value(ch2_47027)}, 2)) : Value(function(w6639, "", 1, {Value(far7_47029), Value(L3_47024), w_47008, cw_47017, Value(n3_47023), Value(up6_47007), Value(h4_47009), Value(side7_47025), Value(y02_47030), Value(ch2_47027)}, 2)));
Value grey2_47032 = (truthy(({ const Value t93307 = B13_47006; truthy(t93307) ? t93307 : desk_47012; })) ? TX(5195) : call(G.pastel_106, undefined, nullptr, uint32_t(0)));
(void)({ const Value t93308 = TX(1968); set(x_47004, NM(37), t93308, SITE(60952)); t93308; });
(void)({ const double t93311 = (truthy(({ const Value t93310 = B13_47006; !truthy(t93310) ? t93310 : Value(!truthy(({ const Value t93309 = get(G.EYE_105, NM(1849), SITE(60955)); !truthy(t93309) ? t93309 : get(G.low_63, NM(2431), SITE(60956)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(60953)), NM(253), SITE(60954))))); set(x_47004, NM(25), Value(t93311), SITE(60957)); t93311; });
if (truthy(({ Value t93313; t93313 = ({ const Value t93314 = B13_47006; if (t93314.none()) goto L93312; get(t93314, NM(1075), SITE(60958)); }); L93312: t93313; }))) {
{
double top3_47040 = (truthy(({ const Value t93315 = get(G.low_63, NM(2431), SITE(60959)); !truthy(t93315) ? t93315 : Value(!truthy(get(G.HUD_66, NM(254), SITE(60960)))); })) ? (h4_47009 - 22.0) : (y02_47030 - 21.0));
(void)({ const bool t93316 = false; set(B13_47006, NM(2551), Value(t93316), SITE(60961)); t93316; });
bool full_47041 = ((less(get(G.EYE_105, NM(81), SITE(60962)), Value(0.5), 0) && !truthy(get(G.low_63, NM(2431), SITE(60963)))) && !truthy(get(G.HUD_66, NM(254), SITE(60964)))); Value apart4_47042 = ({ const Value t93317 = get(G.HUD_66, NM(998), SITE(60965)); !truthy(t93317) ? t93317 : Value(!truthy(get(G.low_63, NM(2431), SITE(60966)))); });
bool worn4_47043 = ((full_47041 || less(get(t_47005, NM(1919), SITE(60967)), Value(99.5), 0)) || less(get(t_47005, NM(1926), SITE(60968)), Value(99.5), 0)); const Value t93319 = listOf((truthy(get(G.low_63, NM(2431), SITE(60970))) ? ({ const Value t93318[] = {get(x_47004, NM(1537), SITE(60969)), Value((top3_47040 + (worn4_47043 ? 17.0 : 22.0)))}; call(G.nook_68, undefined, t93318, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_47044 = element(t93319, 0.0); Value nr_47045 = element(t93319, 1.0);
if ((!truthy(apart4_47042) && (full_47041 || less(get(t_47005, NM(1919), SITE(60971)), Value(99.5), 0)))) {
(void)({ const Value t93320 = B13_47006; ({ const Value t93321[] = {x_47004, nl_47044, Value(top3_47040), TX(5202), ({ const Value t93322 = get(t_47005, NM(1919), SITE(60972)); !t93322.none() ? t93322 : Value(100.0); }), Value(0.0)}; invoke(t93320, NM(2552), SITE(60973), t93321, uint32_t(6)); }); });
}
if ((!truthy(apart4_47042) && (full_47041 || less(get(t_47005, NM(1926), SITE(60974)), Value(99.5), 0)))) {
(void)({ const Value t93323 = B13_47006; ({ const Value t93324[] = {x_47004, Value((num(w_47008) - num(nr_47045))), Value(top3_47040), TX(5203), ({ const Value t93325 = get(t_47005, NM(1926), SITE(60975)); !t93325.none() ? t93325 : Value(100.0); }), Value(1.0)}; invoke(t93323, NM(2552), SITE(60976), t93324, uint32_t(6)); }); });
}
Value L5_47046 = made(SHAPE(1138), {Value(((num(add(w_47008, nl_47044)) - num(nr_47045)) / 2.0)), Value((worn4_47043 ? ((((num(w_47008) - num(nl_47044)) - num(nr_47045)) / 2.0) - 54.0) : (((num(w_47008) - num(nl_47044)) - num(nr_47045)) / 2.0))), Value((top3_47040 + (worn4_47043 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_47042)) {
(void)({ const Value t93326 = B13_47006; ({ const Value t93327[] = {x_47004, t_47005, L5_47046, Value(less(get(B13_47006, NM(776), SITE(60977)), Value(0.0), 1))}; invoke(t93326, NM(293), SITE(60978), t93327, uint32_t(4)); }); });
}
if (truthy(get(G.low_63, NM(2431), SITE(60979)))) {
{
if (truthy(get(G.HUD_66, NM(254), SITE(60980)))) {
{
(void)({ const double t93328 = 0.0; set(B13_47006, NM(1344), Value(t93328), SITE(60981)); t93328; });
(void)({ const Value t93329 = w_47008; set(B13_47006, NM(2553), t93329, SITE(60982)); t93329; });
}
}
(void)({ const Value t93330 = B13_47006; ({ const Value t93331[] = {x_47004, t_47005, ({ Obj* t93332 = object(2); copyInto(t93332, L5_47046); t93332->put(NM(1951), Value((top3_47040 + (truthy(get(G.HUD_66, NM(254), SITE(60983))) ? (worn4_47043 ? (-2.0) : 8.0) : 22.0)))); Value{t93332}; })}; invoke(t93330, NM(554), SITE(60984), t93331, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_66, NM(254), SITE(60985)))) {
{
if (!truthy(apart4_47042)) {
(void)({ const Value t93333 = B13_47006; ({ const Value t93334[] = {x_47004, t_47005, L5_47046}; invoke(t93333, NM(554), SITE(60986), t93334, uint32_t(3)); }); });
}
}
} else {
{
double v_47047 = std::fabs(Jround(num(({ const Value t93335 = get(self, NM(918), SITE(60987)); ({ const Value t93336[] = {TX(1709), Value(({ Value t93338 = ({ const Value t93337 = get(t_47005, NM(1909), SITE(60988)); truthy(t93337) ? t93337 : Value(0.0); }); (num(t93338) * num(get(G.U_21, NM(87), SITE(60989)))); })), Value(300.0), Value(0.0)}; invoke(t93335, NM(54), SITE(60990), t93336, uint32_t(4)); }); })))); double y_47048 = (top3_47040 + 15.0);
if ((less(get(t_47005, NM(1437), SITE(60991)), Value(0.0), 1) && !truthy(({ const Value t93341 = get(G.HUD_66, NM(998), SITE(60992)); !truthy(t93341) ? t93341 : ({ const Value t93339 = get(get(global(NM(5), SITE(60993)), NM(6), SITE(60994)), NM(18), SITE(60995)); ({ const Value t93340[] = {TX(2825)}; invoke(t93339, NM(2416), SITE(60996), t93340, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t93343 = ({ const Value t93342[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t93342, uint32_t(2)); }); set(x_47004, NM(26), t93343, SITE(60997)); t93343; });
Value u_47049 = get(({ const Value t93344 = x_47004; ({ const Value t93345[] = {get(G.U_21, NM(153), SITE(60998))}; invoke(t93344, NM(28), SITE(60999), t93345, uint32_t(1)); }); }), NM(29), SITE(61000));
(void)({ const Value t93347 = ({ const Value t93346[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93346, uint32_t(2)); }); set(x_47004, NM(26), t93347, SITE(61001)); t93347; });
Value n4_47050 = get(({ const Value t93348 = x_47004; ({ const Value t93349[] = {TX(5190)}; invoke(t93348, NM(28), SITE(61002), t93349, uint32_t(1)); }); }), NM(29), SITE(61003)); double l_47051 = ({ double t93350 = (num(w_47008) / 2.0); (t93350 - (num(add(add(n4_47050, u_47049), Value(36.0))) / 2.0)); });
(void)({ Value t93352 = (equal(get(t_47005, NM(38), SITE(61006)), Value((-1.0))) ? TX(17) : (!truthy(get(t_47005, NM(38), SITE(61005))) ? TX(18) : get(t_47005, NM(38), SITE(61004)))); Value t93353 = ({ const Value t93351[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t93351, uint32_t(2)); }); f4(x_47004, t93352, Value((l_47051 + 8.0)), Value(y_47048), t93353, get(G.C_30, NM(576), SITE(61007)), TX(11)); });
(void)({ Value t93355 = add(Value((l_47051 + 32.0)), n4_47050); Value t93356 = ({ const Value t93354[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93354, uint32_t(2)); }); f4(x_47004, Value(v_47047), t93355, Value(y_47048), t93356, get(G.C_30, NM(39), SITE(61008)), undefined); });
(void)({ const Value t93357[] = {x_47004, get(G.U_21, NM(153), SITE(61009)), add(Value((l_47051 + 36.0)), n4_47050), Value(y_47048), Value(12.5), get(G.C_30, NM(576), SITE(61010))}; call(G.label_55, undefined, t93357, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_66, NM(998), SITE(61011)))) {
{
(void)({ const Value t93358 = TX(131); set(x_47004, NM(37), t93358, SITE(61012)); t93358; });
(void)({ const double t93359 = 0.0; set(x_47004, NM(25), Value(t93359), SITE(61013)); t93359; });
return undefined;
}
}
(void)({ const double t93360 = ((num(w_47008) / 2.0) - 90.0); set(B13_47006, NM(1344), Value(t93360), SITE(61014)); t93360; });
(void)({ const double t93361 = ((num(w_47008) / 2.0) + 90.0); set(B13_47006, NM(2553), Value(t93361), SITE(61015)); t93361; });
(void)({ const Value t93362 = B13_47006; ({ const Value t93363[] = {x_47004, t_47005, ({ Obj* t93364 = object(2); copyInto(t93364, L5_47046); t93364->put(NM(1951), Value((top3_47040 - 8.0))); Value{t93364}; })}; invoke(t93362, NM(554), SITE(61016), t93363, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_66, NM(254), SITE(61017))) && !truthy(({ const double t93365 = up6_47007; !truthy(t93365) ? Value(t93365) : Value(less(get(G.HUD_66, NM(214), SITE(61018)), Value(0.0), 1)); })))) {
(void)({ Value t93371 = G.HUD_66; ({ const Value t93370 = ({ const Value t93368 = ({ const Value t93366 = all6_47022; ({ const Value t93367[] = {Value(0.0), Value(n3_47023)}; invoke(t93366, NM(237), SITE(61019), t93367, uint32_t(2)); }); }); ({ const Value t93369[] = {Value(function(w6640, "", 1, {}, 2))}; invoke(t93368, NM(16), SITE(61020), t93369, uint32_t(1)); }); }); set(t93371, NM(2411), t93370, SITE(61021)); t93370; }); });
}
if (truthy(lengthOf(get(G.HUD_66, NM(2411), SITE(61022)), SITE(61023)))) {
(void)({ const Value t93374 = ({ const Value t93372 = all6_47022; ({ const Value t93373[] = {Value(0.0), Value(n3_47023)}; invoke(t93372, NM(237), SITE(61024), t93373, uint32_t(2)); }); }); ({ const Value t93375[] = {Value(function(w6641, "", 2, {at15_47031, Value(ch2_47027), t_47005, cw_47017, x_47004, B13_47006, fz_47028, desk_47012, grey2_47032, self}, 2))}; invoke(t93374, NM(21), SITE(61025), t93375, uint32_t(1)); }); });
}
(void)({ const double t93376 = 1.0; set(x_47004, NM(30), Value(t93376), SITE(61026)); t93376; });
(void)({ const Value t93377 = TX(131); set(x_47004, NM(37), t93377, SITE(61027)); t93377; });
(void)({ const double t93378 = 0.0; set(x_47004, NM(25), Value(t93378), SITE(61028)); t93378; });
return undefined;
}
// pos 1175
double f6642(Value q2_47072, Value lowest_47060, Value top3_47057, Value cw_47017) { Globals& G = *now_; 
return (num(({ const Value t93418[] = {Value(({ double t93419 = (num(q2_47072) - num(lowest_47060)); (t93419 / (num(top3_47057) - num(lowest_47060))); }))}; call(G.clamp_34, undefined, t93418, uint32_t(1)); })) * num(cw_47017));
}
// function 1344
Value w6666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_47156 = num(c.fn->held_()[0]); const Value b_47163 = c.fn->held_()[1]; const Value w_47153 = c.fn->held_()[2]; const Value X_47157 = c.fn->held_()[3]; const Value hi_47158 = c.fn->held_()[4]; const Value best2_47159 = c.fn->held_()[5];  Value n3_47167 = c[0]; Value k_47168 = c[1]; 
double y02_47169 = (H6_47156 * num(add(k_47168, Value(1.0)))); Value Y_47170 = Value(function(w6667, "Y", 1, {Value(y02_47169), k_47168, Value(H6_47156), self}, 2));
(void)({ const Value t93667 = get(G.C_30, NM(49), SITE(61270)); set(b_47163, NM(27), t93667, SITE(61271)); t93667; });
(void)({ const Value t93668 = b_47163; ({ const Value t93669[] = {Value(0.0), Value(y02_47169), w_47153, Value(1.0)}; invoke(t93668, NM(46), SITE(61272), t93669, uint32_t(4)); }); });


if (truthy(get(self, NM(2384), SITE(61273)))) {
(void)({ Value t93670 = get(self, NM(2555), SITE(61274)); Value t93671 = f6670(get(self, NM(2555), SITE(61275)), k_47168); f6668(t93670, t93671, TX(5227), 1.2, listed({Value(3.0), Value(3.0)}), b_47163, X_47157, Y_47170); });
}
Value ys_47173 = f6670(hi_47158, k_47168);
(void)({ Value t93672 = (truthy(k_47168) ? get(G.C_30, NM(1048), SITE(61276)) : get(G.C_30, NM(1547), SITE(61277))); f6668(hi_47158, ys_47173, t93672, 2.0, Value(array()), b_47163, X_47157, Y_47170); });
(void)({ const Value t93673[] = {b_47163, n3_47167, Value(0.0), Value(((H6_47156 * num(k_47168)) + 14.0)), Value(12.5)}; call(G.label_55, undefined, t93673, uint32_t(5)); });
(void)({ const Value t93674[] = {b_47163, glue({({ const Value t93675 = G.U_21; ({ const Value t93676[] = {(truthy(k_47168) ? TX(2762) : TX(2759)), element(element(best2_47159, k_47168), 1.0)}; invoke(t93675, NM(78), SITE(61278), t93676, uint32_t(2)); }); }), TX(2795), element(element(best2_47159, k_47168), 0.0)}), Value(44.0), Value(((H6_47156 * num(k_47168)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(61279)), TX(13), Value(600.0)}; call(G.label_55, undefined, t93674, uint32_t(8)); });
return undefined;
}
// function 3329
Value w6841(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_48353 = c.fn->held_()[1]; const Value W9_48356 = c.fn->held_()[2]; const Value dim15_48358 = c.fn->held_()[3];  const Value t96584 = listOf(c[0]); Value X_48368 = element(t96584, 0.0); Value y_48369 = element(t96584, 1.0); Value i_48370 = c[1]; 
{ double k_48371 = 0.0;
for (; (k_48371 <= 4.0); (k_48371 = (k_48371 + 1.0))) {
{
Value w_48372 = ({ const Value t96586[] = {Value(((-52.0) + (k_48371 * 26.0)))}; call(clk2_47228, undefined, t96586, uint32_t(1)); }); double c2_48373 = std::cos(num(w_48372)); double s2_48374 = std::sin(num(w_48372));
(void)({ const Value t96587 = p_48353; ({ const Value t96588[] = {((truthy(i_48370) ? (k_48371 == 0.0) : (k_48371 == 4.0)) ? TX(5829) : W9_48356), Value((truthy(Jmod(k_48371, 2.0)) ? 1.0 : 2.0)), add(X_48368, Value((c2_48373 * 24.0))), add(add(y_48369, Value(5.0)), Value((s2_48374 * 24.0))), add(X_48368, Value((c2_48373 * 18.5))), add(add(y_48369, Value(5.0)), Value((s2_48374 * 18.5)))}; invoke(t96587, NM(49), SITE(62984), t96588, uint32_t(6)); }); });
}
} }
(void)({ const Value t96589 = p_48353; ({ const Value t96590[] = {(truthy(i_48370) ? TX(5239) : TX(5242)), X_48368, add(y_48369, Value(17.0)), Value(6.0), dim15_48358}; invoke(t96589, NM(118), SITE(62985), t96590, uint32_t(5)); }); });
return undefined;
}
// pump 4193
Value w6874(const Call& c) { (void)c;     Value p_48549 = c[0]; Value x_48550 = c[1]; Value y_48551 = c[2]; Value h4_48552 = c[3]; Value c2_48553 = c[4]; Value w_48554 = c[5]; 
double q2_48555 = (num(h4_48552) / 2.0);
(void)({ const Value t96976 = p_48549; ({ const Value t96977[] = {c2_48553, w_48554, Value((num(x_48550) - (q2_48555 * 0.62))), add(y_48551, Value(q2_48555)), add(x_48550, Value((q2_48555 * 0.3))), add(y_48551, Value(q2_48555))}; invoke(t96976, NM(49), SITE(63216), t96977, uint32_t(6)); }); });
(void)({ const Value t96978 = get(p_48549, NM(7), SITE(63217)); ({ const Value t96979[] = {Value((num(x_48550) - (q2_48555 * 0.5))), Value((num(y_48551) - q2_48555)), Value((q2_48555 * 0.68)), Value((q2_48555 * 2.0))}; invoke(t96978, NM(394), SITE(63218), t96979, uint32_t(4)); }); });
(void)({ const Value t96980 = p_48549; ({ const Value t96981[] = {c2_48553, w_48554, Value((num(x_48550) - (q2_48555 * 0.5))), Value((num(y_48551) - (q2_48555 * 0.2))), add(x_48550, Value((q2_48555 * 0.18))), Value((num(y_48551) - (q2_48555 * 0.2)))}; invoke(t96980, NM(49), SITE(63219), t96981, uint32_t(6)); }); });
(void)({ const Value t96982 = p_48549; ({ const Value t96983[] = {c2_48553, w_48554, add(x_48550, Value((q2_48555 * 0.18))), Value((num(y_48551) - (q2_48555 * 0.1))), add(x_48550, Value((q2_48555 * 0.5))), y_48551, add(x_48550, Value((q2_48555 * 0.5))), add(y_48551, Value((q2_48555 * 0.6))), add(x_48550, Value((q2_48555 * 0.82))), add(y_48551, Value((q2_48555 * 0.6))), add(x_48550, Value((q2_48555 * 0.82))), Value((num(y_48551) - (q2_48555 * 0.45))), add(x_48550, Value((q2_48555 * 0.45))), Value((num(y_48551) - (q2_48555 * 0.85)))}; invoke(t96982, NM(49), SITE(63220), t96983, uint32_t(14)); }); });
return undefined;
}
// ticks 4685
Value w6924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48902 = c[0]; Value r_48903 = c[1]; Value t97568 = c[2]; if (t97568.undef()) t97568 = Value(object()); const Value t97569 = t97568; needObject(t97569); Value t97570 = get(t97569, NM(2593), SITE(63611)); if (t97570.undef()) t97570 = Value(10.0); Value div_48904 = t97570; Value t97571 = get(t97569, NM(624), SITE(63612)); if (t97571.undef()) t97571 = Value(5.0); Value mid5_48905 = t97571; Value t97572 = get(t97569, NM(198), SITE(63613)); if (t97572.undef()) t97572 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L3_48906 = t97572; Value t97573 = get(t97569, NM(927), SITE(63614)); if (t97573.undef()) t97573 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_48907 = t97573; Value t97574 = get(t97569, NM(167), SITE(63615)); if (t97574.undef()) t97574 = listed({TX(309), TX(309), TX(5885)}); Value c2_48908 = t97574; Value red_48909 = get(t97569, NM(24), SITE(63616)); Value dots3_48910 = get(t97569, NM(975), SITE(63617)); Value t97575 = get(t97569, NM(139), SITE(63618)); if (t97575.undef()) t97575 = Value(0.0); Value from3_48911 = t97575; 
if (truthy(({ const Value t97576 = self; ({ const Value t97577[] = {get(S37_48902, NM(7), SITE(63619)), get(S37_48902, NM(8), SITE(63620))}; invoke(t97576, NM(1073), SITE(63621), t97577, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48912 = get(self, NM(7), SITE(63622)); double st4_48913 = (num(get(S37_48902, NM(2607), SITE(63623))) / num(div_48904));
{ double i_48914 = 0.0;
for (; ({ double t97579 = (i_48914 * st4_48913); less(Value(t97579), add(get(S37_48902, NM(256), SITE(63624)), Value(1.0)), 2); }); (i_48914 = (i_48914 + 1.0))) {
{
double v_48915 = (i_48914 * st4_48913); double b_48916 = ((Jmod(i_48914, num(div_48904)) == 0.0) ? 0.0 : ((Jmod(i_48914, num(mid5_48905)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L3_48906, b_48916)) || less(Value(v_48915), from3_48911, 0))) {
continue;
}
Value a2_48917 = ({ const Value t97580 = self; ({ const Value t97581[] = {S37_48902, Value(v_48915)}; invoke(t97580, NM(1428), SITE(63625), t97581, uint32_t(2)); }); }); double C1_48918 = std::cos(num(a2_48917)); double S110_48919 = std::sin(num(a2_48917)); Value col_48920 = (truthy(({ const Value t97582 = red_48909; !truthy(t97582) ? t97582 : Value((v_48915 >= (num(get(S37_48902, NM(24), SITE(63626))) - 1.0))); })) ? red_48909 : element(c2_48908, b_48916));
if (truthy(({ const Value t97583 = dots3_48910; !truthy(t97583) ? t97583 : Value(b_48916); }))) {
(void)({ const Value t97584 = self; ({ const Value t97585[] = {({ Value t97586 = get(S37_48902, NM(7), SITE(63627)); add(t97586, Value((C1_48918 * num(r_48903)))); }), ({ Value t97587 = get(S37_48902, NM(8), SITE(63628)); add(t97587, Value((S110_48919 * num(r_48903)))); }), element(W9_48907, b_48916), col_48920}; invoke(t97584, NM(267), SITE(63629), t97585, uint32_t(4)); }); });
} else {
{
(void)({ const Value t97588 = col_48920; set(x_48912, NM(185), t97588, SITE(63630)); t97588; });
(void)({ const Value t97589 = element(W9_48907, b_48916); set(x_48912, NM(189), t97589, SITE(63631)); t97589; });
(void)({ const Value t97590 = x_48912; invoke(t97590, NM(186), SITE(63632), nullptr, uint32_t(0)); });
(void)({ const Value t97591 = x_48912; ({ const Value t97592[] = {({ Value t97593 = get(S37_48902, NM(7), SITE(63633)); add(t97593, Value((C1_48918 * (num(r_48903) - num(element(L3_48906, b_48916)))))); }), ({ Value t97594 = get(S37_48902, NM(8), SITE(63634)); add(t97594, Value((S110_48919 * (num(r_48903) - num(element(L3_48906, b_48916)))))); })}; invoke(t97591, NM(193), SITE(63635), t97592, uint32_t(2)); }); });
(void)({ const Value t97595 = x_48912; ({ const Value t97596[] = {({ Value t97597 = get(S37_48902, NM(7), SITE(63636)); add(t97597, Value((C1_48918 * num(r_48903)))); }), ({ Value t97598 = get(S37_48902, NM(8), SITE(63637)); add(t97598, Value((S110_48919 * num(r_48903)))); })}; invoke(t97595, NM(192), SITE(63638), t97596, uint32_t(2)); }); });
(void)({ const Value t97599 = x_48912; invoke(t97599, NM(190), SITE(63639), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// back 5951
Value w7043(const Call& c) { Globals& G = *now_; (void)c;     Value p_49541 = c[0]; Value S37_49542 = c[1]; Value D10_49543 = c[2]; 
(void)({ const Value t99513 = p_49541; ({ const Value t99514[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t99515 = p_49541; ({ const Value t99516[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6213), TX(6214), TX(6215)}; invoke(t99515, NM(622), SITE(64848), t99516, uint32_t(7)); }); }), TX(6216), Value(1.2)}; invoke(t99513, NM(84), SITE(64849), t99514, uint32_t(8)); }); });
(void)({ const Value t99517 = p_49541; ({ const Value t99518[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6217)}; invoke(t99517, NM(250), SITE(64850), t99518, uint32_t(5)); }); });
(void)({ const Value t99519 = p_49541; ({ const Value t99520[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6217)}; invoke(t99519, NM(250), SITE(64851), t99520, uint32_t(5)); }); });
for (Walk t99521(listed({Value((-1.0)), Value(1.0)})); t99521.next();) { Value m3_49544 = t99521.now();
{ double i_49545 = 0.0;
for (; (i_49545 < 10.0); (i_49545 = (i_49545 + 1.0))) {
{
(void)({ const Value t99523 = p_49541; ({ const Value t99524[] = {Value(((num(m3_49544) * 119.0) - 16.0)), Value(((-45.0) + (i_49545 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6218)}; invoke(t99523, NM(84), SITE(64852), t99524, uint32_t(6)); }); });
(void)({ const Value t99525 = p_49541; ({ const Value t99526[] = {Value(((num(m3_49544) * 119.0) - 15.0)), Value(((-41.0) + (i_49545 * 9.6))), Value(30.0), Value(1.0), TX(6219)}; invoke(t99525, NM(250), SITE(64853), t99526, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t99527 = p_49541; ({ const Value t99528[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t99529 = p_49541; ({ const Value t99530[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t99529, NM(605), SITE(64854), t99530, uint32_t(3)); }); })}; invoke(t99527, NM(267), SITE(64855), t99528, uint32_t(4)); }); });
(void)({ const Value t99531 = p_49541; ({ const Value t99532[] = {Value(0.0), Value(0.0), Value(91.0), TX(6220)}; invoke(t99531, NM(267), SITE(64856), t99532, uint32_t(4)); }); });
(void)({ const Value t99533 = p_49541; ({ const Value t99534[] = {Value(0.0), Value(0.0), Value(89.0), TX(6221), TX(6222)}; invoke(t99533, NM(841), SITE(64857), t99534, uint32_t(5)); }); });
(void)({ const Value t99535 = p_49541; ({ const Value t99536[] = {S37_49542, Value(87.0), made(SHAPE(1207), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6223), Value(0.0), TX(6223)}), TX(6224)})}; invoke(t99535, NM(2585), SITE(64858), t99536, uint32_t(3)); }); });
(void)({ const Value t99537 = p_49541; ({ const Value t99538[] = {S37_49542, get(S37_49542, NM(24), SITE(64859)), get(S37_49542, NM(256), SITE(64860)), Value(87.6), Value(2.6), TX(6224)}; invoke(t99537, NM(1050), SITE(64861), t99538, uint32_t(6)); }); });
(void)({ const Value t99539 = p_49541; ({ const Value t99540[] = {S37_49542, Value(65.0), Value(15.0), TX(6223), made(SHAPE(1179), {G.THIN_155})}; invoke(t99539, NM(2586), SITE(64862), t99540, uint32_t(5)); }); });
(void)({ const Value t99541 = p_49541; ({ const Value t99542[] = {Value(0.0), Value(0.0), Value(46.0), TX(6225)}; invoke(t99541, NM(267), SITE(64863), t99542, uint32_t(4)); }); });
(void)({ const Value t99543 = p_49541; ({ const Value t99544[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6226)}; invoke(t99543, NM(48), SITE(64864), t99544, uint32_t(5)); }); });
(void)({ const Value t99545 = p_49541; ({ const Value t99546[] = {add(TX(6227), get(S37_49542, NM(2587), SITE(64865))), Value(2.0), Value(61.0), Value(7.6), TX(6228), made(SHAPE(1209), {TX(5727), Value(500.0), Value(52.0)})}; invoke(t99545, NM(118), SITE(64866), t99546, uint32_t(6)); }); });
(void)({ const Value t99547 = p_49541; ({ const Value t99548[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6229), TX(6230)}; invoke(t99547, NM(304), SITE(64867), t99548, uint32_t(7)); }); });
(void)({ const Value t99549 = p_49541; ({ const Value t99550[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6231), TX(6230)}; invoke(t99549, NM(304), SITE(64868), t99550, uint32_t(7)); }); });
return undefined;
}
// pos 6674
Value w7130(const Call& c) { (void)c; Value self = c.self;    Value S37_49878 = c[0]; Value r_49879 = c[1]; Value now4_49880 = c[2]; 
const Value t100568 = listOf(({ const Value t100566 = self; ({ const Value t100567[] = {S37_49878, r_49879, now4_49880}; invoke(t100566, NM(797), SITE(65563), t100567, uint32_t(3)); }); })); Value a2_49881 = element(t100568, 0.0); Value x_49882 = element(t100568, 1.0);
return ((std::fabs(num(a2_49881)) > 0.95) ? null : listed({x_49882, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// needle 8304
Value w7310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50799 = c[0]; Value c2_50800 = c[1]; Value col_50801 = c[2]; Value a2_50802 = c[3]; 
Value x_50803 = get(p_50799, NM(7), SITE(67543)); Value r_50804 = get(c2_50800, NM(165), SITE(67544)); Value X_50805 = ({ Value t102589 = get(c2_50800, NM(7), SITE(67545)); add(t102589, element(get(c2_50800, NM(710), SITE(67546)), 0.0)); }); Value Y_50806 = ({ Value t102590 = get(c2_50800, NM(276), SITE(67547)); add(t102590, element(get(c2_50800, NM(710), SITE(67548)), 1.0)); }); double L3_50807 = (truthy(get(c2_50800, NM(2042), SITE(67551))) ? (num(r_50804) * (equal(get(c2_50800, NM(2644), SITE(67549)), TX(1283)) ? 0.84 : 0.87)) : (num(r_50804) * num(({ const Value t102591 = get(c2_50800, NM(2641), SITE(67550)); truthy(t102591) ? t102591 : Value(0.74); })))); double T5_50808 = (equal(get(c2_50800, NM(637), SITE(67552)), Value(0.0)) ? 0.0 : (num(r_50804) * 0.1)); double w_50809 = ({ double t102592 = (truthy(get(c2_50800, NM(2042), SITE(67554))) ? (num(r_50804) * (equal(get(c2_50800, NM(2644), SITE(67553)), TX(1283)) ? 0.036 : 0.062)) : (num(r_50804) * 0.085)); Jmax(t102592, (1.2 / num(get(p_50799, NM(2626), SITE(67555))))); }); double h4_50810 = (w_50809 / 2.0);
(void)({ const Value t102593 = x_50803; invoke(t102593, NM(35), SITE(67556), nullptr, uint32_t(0)); });
(void)({ const Value t102594 = x_50803; ({ const Value t102595[] = {X_50805, Y_50806}; invoke(t102594, NM(207), SITE(67557), t102595, uint32_t(2)); }); });
(void)({ const Value t102596 = x_50803; ({ const Value t102597[] = {a2_50802}; invoke(t102596, NM(654), SITE(67558), t102597, uint32_t(1)); }); });
(void)({ const Value t102598 = x_50803; invoke(t102598, NM(186), SITE(67559), nullptr, uint32_t(0)); });
if (equal(get(c2_50800, NM(2644), SITE(67560)), TX(1283))) {
(void)({ const Value t102599 = x_50803; ({ const Value t102600[] = {Value((-T5_50808)), Value((-h4_50810)), Value((L3_50807 + T5_50808)), Value(w_50809)}; invoke(t102599, NM(250), SITE(67561), t102600, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t102601 = equal(get(c2_50800, NM(2644), SITE(67562)), TX(5361)); !t102601 ? Value(t102601) : get(c2_50800, NM(2042), SITE(67563)); }))) {
{
(void)({ const Value t102602 = x_50803; ({ const Value t102603[] = {Value((-T5_50808)), Value((-h4_50810))}; invoke(t102602, NM(193), SITE(67564), t102603, uint32_t(2)); }); });
(void)({ const Value t102604 = x_50803; ({ const Value t102605[] = {Value((L3_50807 * 0.58)), Value(((-h4_50810) * 0.45))}; invoke(t102604, NM(192), SITE(67565), t102605, uint32_t(2)); }); });
(void)({ const Value t102606 = x_50803; ({ const Value t102607[] = {Value((L3_50807 * 0.68)), Value(((-h4_50810) * 1.5))}; invoke(t102606, NM(192), SITE(67566), t102607, uint32_t(2)); }); });
(void)({ const Value t102608 = x_50803; ({ const Value t102609[] = {Value(L3_50807), Value(0.0)}; invoke(t102608, NM(192), SITE(67567), t102609, uint32_t(2)); }); });
(void)({ const Value t102610 = x_50803; ({ const Value t102611[] = {Value((L3_50807 * 0.68)), Value((h4_50810 * 1.5))}; invoke(t102610, NM(192), SITE(67568), t102611, uint32_t(2)); }); });
(void)({ const Value t102612 = x_50803; ({ const Value t102613[] = {Value((L3_50807 * 0.58)), Value((h4_50810 * 0.45))}; invoke(t102612, NM(192), SITE(67569), t102613, uint32_t(2)); }); });
(void)({ const Value t102614 = x_50803; ({ const Value t102615[] = {Value((-T5_50808)), Value(h4_50810)}; invoke(t102614, NM(192), SITE(67570), t102615, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t102616 = x_50803; ({ const Value t102617[] = {Value((-T5_50808)), Value((-h4_50810))}; invoke(t102616, NM(193), SITE(67571), t102617, uint32_t(2)); }); });
(void)({ const Value t102618 = x_50803; ({ const Value t102619[] = {Value(L3_50807), Value(((-h4_50810) * 0.42))}; invoke(t102618, NM(192), SITE(67572), t102619, uint32_t(2)); }); });
(void)({ const Value t102620 = x_50803; ({ const Value t102621[] = {Value(L3_50807), Value((h4_50810 * 0.42))}; invoke(t102620, NM(192), SITE(67573), t102621, uint32_t(2)); }); });
(void)({ const Value t102622 = x_50803; ({ const Value t102623[] = {Value((-T5_50808)), Value(h4_50810)}; invoke(t102622, NM(192), SITE(67574), t102623, uint32_t(2)); }); });
}
}
}
(void)({ const Value t102624 = x_50803; invoke(t102624, NM(191), SITE(67575), nullptr, uint32_t(0)); });
(void)({ const Value t102625 = col_50801; set(x_50803, NM(27), t102625, SITE(67576)); t102625; });
(void)({ const Value t102626 = x_50803; invoke(t102626, NM(188), SITE(67577), nullptr, uint32_t(0)); });
(void)({ const Value t102627 = x_50803; invoke(t102627, NM(40), SITE(67578), nullptr, uint32_t(0)); });
return undefined;
}
// S2 8870
Value w7390(const Call& c) { (void)c;     Value t_51046 = c[0]; 
return Value(({ double t103402 = (num(t_51046) * num(t_51046)); (t103402 * (3.0 - (2.0 * num(t_51046)))); }));
}
// trackZ 9050
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51111 = c[0]; Value k_51112 = c[1]; 
double e_51113 = ({ double t103491 = (truthy(double(i32(num(k_51112)) & i32(1.0))) ? 1.0 : (-1.0)); (t103491 * G.TRACK_289); }); double l_51114 = double(i32(num(k_51112)) >> (u32(1.0) & 31)); double n3_51115 = Jround(num(add(get(q2_51111, NM(153), SITE(68355)), Value(0.3))));
return ((l_51114 < n3_51115) ? Value((({ double t103493 = G.OURS_265; (t103493 + ({ double t103492 = G.LANE_264; (t103492 * Jmin(l_51114, (num(get(q2_51111, NM(153), SITE(68356))) - 1.0))); })); }) + e_51113)) : add(({ Value t103496 = ({ const Value t103494[] = {q2_51111}; call(G.base_271, undefined, t103494, uint32_t(1)); }); add(t103496, Value(({ double t103495 = G.LANE_264; (t103495 * Jmin((l_51114 - n3_51115), Jmax(0.0, (num(get(q2_51111, NM(270), SITE(68357))) - 1.0)))); }))); }), Value(e_51113)));
}
// mark 9754
Value w7482(const Call& c) { (void)c;     Value c2_51572 = c[0]; 
return Value(((((((((less(c2_51572, Value(3633.0), 3) && less(c2_51572, Value(3642.0), 2)) && !equal(c2_51572, Value(3634.0))) && !equal(c2_51572, Value(3635.0))) || (less(c2_51572, Value(3655.0), 3) && less(c2_51572, Value(3662.0), 2))) || (less(c2_51572, Value(6068.0), 3) && less(c2_51572, Value(6099.0), 2))) || (less(c2_51572, Value(4141.0), 3) && less(c2_51572, Value(4144.0), 2))) || ((less(c2_51572, Value(4146.0), 3) && less(c2_51572, Value(4158.0), 2)) && !equal(c2_51572, Value(4152.0)))) || (((less(c2_51572, Value(2364.0), 3) && less(c2_51572, Value(2381.0), 2)) && !equal(c2_51572, Value(2366.0))) && !equal(c2_51572, Value(2368.0)))));
}
// mirrored 9956
Value w7495(const Call& c) { (void)c;     Value t_51616 = c[0]; Value X_51617 = c[1]; Value W9_51618 = c[2]; 
return Value(((num(({ Value t104381 = get(t_51616, NM(134), SITE(69065)); add(t104381, get(t_51616, NM(135), SITE(69066))); })) - num(X_51617)) - num(W9_51618)));
}
// partOf 11862
Value w7583(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51918 = c[0]; Value b_51919 = c[1]; Value d_51920 = c[2]; Value e_51921 = c[3]; Value f3_51922 = c[4]; 
if (!truthy(G.c_493)) {
return call(f3_51922, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_493, NM(344), SITE(69340)), Value(true))) {
{
Value o_51924 = G.c_493; Value was2_51925 = listed({get(o_51924, NM(2724), SITE(69341)), get(o_51924, NM(2725), SITE(69342)), get(o_51924, NM(2726), SITE(69343)), get(o_51924, NM(2727), SITE(69344))});
(void)({ const Value t104794 = a2_51918; set(o_51924, NM(2724), t104794, SITE(69345)); t104794; });
(void)({ const Value t104795 = b_51919; set(o_51924, NM(2725), t104795, SITE(69346)); t104795; });
(void)({ const Value t104796 = d_51920; set(o_51924, NM(2726), t104796, SITE(69347)); t104796; });
(void)({ const Value t104797 = e_51921; set(o_51924, NM(2727), t104797, SITE(69348)); t104797; });
(void)call(f3_51922, undefined, nullptr, uint32_t(0));
(void)({ const Value t104798 = was2_51925; const Value t104799 = listOf(t104798); ({ const Value t104800 = element(t104799, 0.0); set(o_51924, NM(2724), t104800, SITE(69349)); t104800; }); ({ const Value t104801 = element(t104799, 1.0); set(o_51924, NM(2725), t104801, SITE(69350)); t104801; }); ({ const Value t104802 = element(t104799, 2.0); set(o_51924, NM(2726), t104802, SITE(69351)); t104802; }); ({ const Value t104803 = element(t104799, 3.0); set(o_51924, NM(2727), t104803, SITE(69352)); t104803; }); t104798; });
return undefined;
}
}
Value was_51923 = listed({G.x0_494, G.y0_495, G.x1_496, G.y1_497});
(void)(G.x0_494 = a2_51918);
(void)(G.y0_495 = b_51919);
(void)(G.x1_496 = d_51920);
(void)(G.y1_497 = e_51921);
(void)call(f3_51922, undefined, nullptr, uint32_t(0));
(void)({ const Value t104804 = was_51923; const Value t104805 = listOf(t104804); G.x0_494 = element(t104805, 0.0); G.y0_495 = element(t104805, 1.0); G.x1_496 = element(t104805, 2.0); G.y1_497 = element(t104805, 3.0); t104804; });
return undefined;
}
// species 13942
Value w7752(const Call& c) { (void)c;     Value r_52949 = c[0]; 
return (less(r_52949, Value(0.8), 0) ? listed({TX(109), Value(7.0), Value(13.0)}) : listed({TX(115), Value(1.5), Value(3.0)}));
}
// reachOf 14087
Value w7800(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53012 = c[0]; Value i_53013 = c[1]; 
Value k_53014 = ({ const Value t107510[] = {land2_53012, i_53013}; call(G.kindOf_660, undefined, t107510, uint32_t(2)); }); Value S37_53015 = element(G.SLABS_625, k_53014);
return (truthy(S37_53015) ? listed({add(get(S37_53015, NM(134), SITE(71169)), Value(1.0)), Value((num(get(S37_53015, NM(135), SITE(71170))) - 1.0))}) : (equal(k_53014, TX(167)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_53014, TX(157)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_53014, TX(166)) ? listed({add(get(G.FAMILY_647, NM(134), SITE(71171)), Value(0.4)), Value((num(get(G.FAMILY_647, NM(135), SITE(71172))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// plane 14175
Value w7813(const Call& c) { Globals& G = *now_; (void)c;     Value K_53088 = c[0]; Value i_53089 = c[1]; Value B13_53090 = c[2]; Value T5_53091 = c[3]; Value box10_53092 = c[4]; 
const Value t107665 = K_53088; needObject(t107665); Value L3_53093 = get(t107665, NM(198), SITE(71255)); Value c2_53094 = get(t107665, NM(167), SITE(71256)); Value W9_53095 = G.PLANE_662; Value F7_53096 = ({ const Value t107666[] = {Value(22.0)}; call(box10_53092, undefined, t107666, uint32_t(1)); }); Value P16_53097 = get(T5_53091, NM(797), SITE(71257)); Value ochre_53098 = G.PLASTER_680; Value white2_53099 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t107667(listed({Value((-1.0)), Value(1.0)})); t107667.next();) { Value e_53100 = t107667.now();
{
(void)({ const Value t107668 = c2_53094; invoke(t107668, NM(186), SITE(71258), nullptr, uint32_t(0)); });
(void)({ const Value t107669 = c2_53094; ({ const Value t107670[] = {({ const Value t107671 = B13_53090; ({ const Value t107672[] = {Value(0.0)}; invoke(t107671, NM(122), SITE(71259), t107672, uint32_t(1)); }); }), ({ const Value t107673 = B13_53090; ({ const Value t107674[] = {get(W9_53095, NM(1022), SITE(71260))}; invoke(t107673, NM(276), SITE(71261), t107674, uint32_t(1)); }); })}; invoke(t107669, NM(193), SITE(71262), t107670, uint32_t(2)); }); });
(void)({ const Value t107675 = c2_53094; ({ const Value t107676[] = {({ const Value t107677 = B13_53090; ({ const Value t107678[] = {Value((num(e_53100) * num(get(W9_53095, NM(666), SITE(71263)))))}; invoke(t107677, NM(122), SITE(71264), t107678, uint32_t(1)); }); }), ({ const Value t107679 = B13_53090; ({ const Value t107680[] = {get(W9_53095, NM(1022), SITE(71265))}; invoke(t107679, NM(276), SITE(71266), t107680, uint32_t(1)); }); })}; invoke(t107675, NM(192), SITE(71267), t107676, uint32_t(2)); }); });
(void)({ const Value t107681 = c2_53094; ({ const Value t107682[] = {({ const Value t107683 = F7_53096; ({ const Value t107684[] = {Value((num(e_53100) * num(get(W9_53095, NM(666), SITE(71268)))))}; invoke(t107683, NM(122), SITE(71269), t107684, uint32_t(1)); }); }), ({ const Value t107685 = F7_53096; ({ const Value t107686[] = {get(W9_53095, NM(1022), SITE(71270))}; invoke(t107685, NM(276), SITE(71271), t107686, uint32_t(1)); }); })}; invoke(t107681, NM(192), SITE(71272), t107682, uint32_t(2)); }); });
(void)({ const Value t107687 = c2_53094; ({ const Value t107688[] = {({ const Value t107689 = F7_53096; ({ const Value t107690[] = {Value(0.0)}; invoke(t107689, NM(122), SITE(71273), t107690, uint32_t(1)); }); }), ({ const Value t107691 = F7_53096; ({ const Value t107692[] = {get(W9_53095, NM(1022), SITE(71274))}; invoke(t107691, NM(276), SITE(71275), t107692, uint32_t(1)); }); })}; invoke(t107687, NM(192), SITE(71276), t107688, uint32_t(2)); }); });
(void)({ const Value t107693 = c2_53094; invoke(t107693, NM(191), SITE(71277), nullptr, uint32_t(0)); });
(void)({ const Value t107699 = ({ const Value t107694 = K_53088; ({ const Value t107695[] = {({ const Value t107696 = K_53088; ({ const Value t107697[] = {({ const Value t107698[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P16_53097, undefined, t107698, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_53093, NM(230), SITE(71278)))))}; invoke(t107696, NM(269), SITE(71279), t107697, uint32_t(3)); }); })}; invoke(t107694, NM(268), SITE(71280), t107695, uint32_t(1)); }); }); set(c2_53094, NM(27), t107699, SITE(71281)); t107699; });
(void)({ const Value t107700 = c2_53094; invoke(t107700, NM(188), SITE(71282), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107701 = B13_53090; ({ const Value t107702[] = {listed({listed({Value((-num(get(W9_53095, NM(666), SITE(71283))))), get(W9_53095, NM(1022), SITE(71284))}), listed({Value((-num(get(W9_53095, NM(666), SITE(71285))))), ({ Value t107703 = get(W9_53095, NM(1022), SITE(71286)); add(t107703, get(W9_53095, NM(563), SITE(71287))); })}), listed({Value((-num(get(W9_53095, NM(6), SITE(71288))))), ({ Value t107704 = get(W9_53095, NM(1022), SITE(71289)); add(t107704, get(W9_53095, NM(1731), SITE(71290))); })}), listed({get(W9_53095, NM(6), SITE(71291)), ({ Value t107705 = get(W9_53095, NM(1022), SITE(71292)); add(t107705, get(W9_53095, NM(1731), SITE(71293))); })}), listed({get(W9_53095, NM(666), SITE(71294)), ({ Value t107706 = get(W9_53095, NM(1022), SITE(71295)); add(t107706, get(W9_53095, NM(563), SITE(71296))); })}), listed({get(W9_53095, NM(666), SITE(71297)), get(W9_53095, NM(1022), SITE(71298))})}), ({ const Value t107707[] = {ochre_53098}; call(P16_53097, undefined, t107707, uint32_t(1)); })}; invoke(t107701, NM(312), SITE(71299), t107702, uint32_t(2)); }); });
(void)({ const Value t107708 = B13_53090; ({ const Value t107709[] = {listed({listed({listed({Value(((-num(get(W9_53095, NM(666), SITE(71300)))) + 0.3)), add(get(W9_53095, NM(1022), SITE(71301)), Value(0.12))}), listed({Value((num(get(W9_53095, NM(666), SITE(71302))) - 0.3)), add(get(W9_53095, NM(1022), SITE(71303)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_53095, NM(1022), SITE(71304)), Value(0.4))}), listed({Value(9.0), add(get(W9_53095, NM(1022), SITE(71305)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t107710[] = {white2_53099}; call(P16_53097, undefined, t107710, uint32_t(1)); })}; invoke(t107708, NM(281), SITE(71306), t107709, uint32_t(4)); }); });
if (less(get(L3_53093, NM(230), SITE(71307)), Value(0.01), 1)) {
{
(void)({ const Value t107713 = ({ const Value t107711 = K_53088; ({ const Value t107712[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L3_53093, NM(230), SITE(71308))))))}; invoke(t107711, NM(268), SITE(71309), t107712, uint32_t(2)); }); }); set(c2_53094, NM(27), t107713, SITE(71310)); t107713; });
{ double e_53101 = (-12.0);
for (; (e_53101 <= 12.0); (void)(e_53101 = (e_53101 + 4.0))) {
(void)({ const Value t107715 = c2_53094; ({ const Value t107716[] = {({ const Value t107717 = B13_53090; ({ const Value t107718[] = {Value(e_53101)}; invoke(t107717, NM(122), SITE(71311), t107718, uint32_t(1)); }); }), ({ const Value t107719 = B13_53090; ({ const Value t107720[] = {Value((num(get(W9_53095, NM(1022), SITE(71312))) - 0.06))}; invoke(t107719, NM(276), SITE(71313), t107720, uint32_t(1)); }); }), Value((1.2 * num(get(B13_53090, NM(270), SITE(71314))))), Value(1.6)}; invoke(t107715, NM(46), SITE(71315), t107716, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 14302
Value w7830(const Call& c) { (void)c;     Value x_53188 = c[0]; 
return listed({listed({x_53188, Value(0.0)}), listed({x_53188, Value(16.3)})});
}
// row7 15044
Value f7900(Value f3_53558, double n3_53559, double peak3_53527, double W9_53526) { 
Value g_53560 = Value(array());
{ double e_53561 = 0.0;
for (; (e_53561 <= n3_53559); (e_53561 = (e_53561 + 1.0))) {
{
double a3_53562 = ((peak3_53527 - W9_53526) + (((2.0 * W9_53526) * e_53561) / n3_53559));
(void)({ const Value t109004 = g_53560; ({ const Value t109005[] = {listed({Value(a3_53562), ({ const Value t109006[] = {Value(a3_53562), Value(e_53561)}; call(f3_53558, undefined, t109006, uint32_t(2)); })})}; invoke(t109004, NM(2), SITE(72123), t109005, uint32_t(1)); }); });
}
} }
return g_53560;
}
// market 16043
Value w7967(const Call& c) { Globals& G = *now_; (void)c;     Value K_54024 = c[0]; Value q2_54025 = c[1]; Value T5_54026 = c[2]; 
const Value t110464 = K_54024; needObject(t110464); Value c2_54027 = get(t110464, NM(167), SITE(73206)); const Value t110465 = T5_54026; needObject(t110465); Value m3_54028 = get(t110465, NM(270), SITE(73207));
{ double j_54029 = 0.0;
for (; (j_54029 < 3.0); (j_54029 = (j_54029 + 1.0))) {
{
const Value t110470 = listOf(({ const Value t110467 = T5_54026; ({ const Value t110468[] = {({ Value t110469 = get(q2_54025, NM(78), SITE(73208)); add(t110469, Value(((j_54029 - 1.0) * 4.4))); })}; invoke(t110467, NM(54), SITE(73209), t110468, uint32_t(1)); }); })); Value x_54030 = element(t110470, 0.0); Value y_54031 = element(t110470, 1.0); Value a2_54032 = ({ Value t110471 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t110471, j_54029); });
(void)({ const Value t110472 = get(T5_54026, NM(274), SITE(73210)); set(c2_54027, NM(185), t110472, SITE(73211)); t110472; });
(void)({ const double t110473 = 0.8; set(c2_54027, NM(189), Value(t110473), SITE(73212)); t110473; });
(void)({ const Value t110476 = ({ const Value t110474 = T5_54026; ({ const Value t110475[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t110474, NM(188), SITE(73213), t110475, uint32_t(1)); }); }); set(c2_54027, NM(27), t110476, SITE(73214)); t110476; });
(void)({ const Value t110477 = c2_54027; invoke(t110477, NM(186), SITE(73215), nullptr, uint32_t(0)); });
(void)({ const Value t110478 = c2_54027; ({ const Value t110479[] = {Value((num(x_54030) - (1.5 * num(m3_54028)))), Value((num(y_54031) - (0.9 * num(m3_54028)))), Value((3.0 * num(m3_54028))), Value((0.9 * num(m3_54028)))}; invoke(t110478, NM(250), SITE(73216), t110479, uint32_t(4)); }); });
(void)({ const Value t110480 = c2_54027; invoke(t110480, NM(188), SITE(73217), nullptr, uint32_t(0)); });
(void)({ const Value t110481 = c2_54027; invoke(t110481, NM(190), SITE(73218), nullptr, uint32_t(0)); });
{ double e_54033 = 0.0;
for (; (e_54033 < 6.0); (e_54033 = (e_54033 + 1.0))) {
{
(void)({ const Value t110485 = ({ const Value t110483 = T5_54026; ({ const Value t110484[] = {(truthy(double(i32(e_54033) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_54032)}; invoke(t110483, NM(188), SITE(73219), t110484, uint32_t(1)); }); }); set(c2_54027, NM(27), t110485, SITE(73220)); t110485; });
(void)({ const Value t110486 = c2_54027; invoke(t110486, NM(186), SITE(73221), nullptr, uint32_t(0)); });
(void)({ const Value t110487 = c2_54027; ({ const Value t110488[] = {add(x_54030, Value((((-1.6) + (e_54033 * 0.535)) * num(m3_54028)))), Value((num(y_54031) - (2.6 * num(m3_54028))))}; invoke(t110487, NM(193), SITE(73222), t110488, uint32_t(2)); }); });
(void)({ const Value t110489 = c2_54027; ({ const Value t110490[] = {add(x_54030, Value((((-1.6) + ((e_54033 + 1.0) * 0.535)) * num(m3_54028)))), Value((num(y_54031) - (2.6 * num(m3_54028))))}; invoke(t110489, NM(192), SITE(73223), t110490, uint32_t(2)); }); });
(void)({ const Value t110491 = c2_54027; ({ const Value t110492[] = {add(x_54030, Value((((-1.9) + ((e_54033 + 1.0) * 0.635)) * num(m3_54028)))), Value((num(y_54031) - (2.0 * num(m3_54028))))}; invoke(t110491, NM(192), SITE(73224), t110492, uint32_t(2)); }); });
(void)({ const Value t110493 = c2_54027; ({ const Value t110494[] = {add(x_54030, Value((((-1.9) + (e_54033 * 0.635)) * num(m3_54028)))), Value((num(y_54031) - (2.0 * num(m3_54028))))}; invoke(t110493, NM(192), SITE(73225), t110494, uint32_t(2)); }); });
(void)({ const Value t110495 = c2_54027; invoke(t110495, NM(188), SITE(73226), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110496 = c2_54027; invoke(t110496, NM(186), SITE(73227), nullptr, uint32_t(0)); });
(void)({ const Value t110497 = c2_54027; ({ const Value t110498[] = {Value((num(x_54030) - (1.5 * num(m3_54028)))), Value((num(y_54031) - (2.5 * num(m3_54028))))}; invoke(t110497, NM(193), SITE(73228), t110498, uint32_t(2)); }); });
(void)({ const Value t110499 = c2_54027; ({ const Value t110500[] = {Value((num(x_54030) - (1.5 * num(m3_54028)))), y_54031}; invoke(t110499, NM(192), SITE(73229), t110500, uint32_t(2)); }); });
(void)({ const Value t110501 = c2_54027; ({ const Value t110502[] = {add(x_54030, Value((1.5 * num(m3_54028)))), Value((num(y_54031) - (2.5 * num(m3_54028))))}; invoke(t110501, NM(193), SITE(73230), t110502, uint32_t(2)); }); });
(void)({ const Value t110503 = c2_54027; ({ const Value t110504[] = {add(x_54030, Value((1.5 * num(m3_54028)))), y_54031}; invoke(t110503, NM(192), SITE(73231), t110504, uint32_t(2)); }); });
(void)({ const Value t110505 = c2_54027; invoke(t110505, NM(190), SITE(73232), nullptr, uint32_t(0)); });
{ double e_54034 = 0.0;
for (; (e_54034 < 8.0); (e_54034 = (e_54034 + 1.0))) {
{
(void)({ const Value t110511 = ({ const Value t110507 = T5_54026; ({ const Value t110508[] = {({ Value t110510 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t110510, Jmod(({ double t110509 = e_54034; (t110509 + j_54029); }), 3.0)); })}; invoke(t110507, NM(188), SITE(73233), t110508, uint32_t(1)); }); }); set(c2_54027, NM(27), t110511, SITE(73234)); t110511; });
(void)({ const Value t110512 = c2_54027; invoke(t110512, NM(186), SITE(73235), nullptr, uint32_t(0)); });
(void)({ const Value t110513 = c2_54027; ({ const Value t110514[] = {add(x_54030, Value((((-1.2) + (e_54034 * 0.34)) * num(m3_54028)))), Value((num(y_54031) - (0.98 * num(m3_54028)))), Value((0.15 * num(m3_54028))), Value(0.0), Value(G.TAU11_695)}; invoke(t110513, NM(202), SITE(73236), t110514, uint32_t(5)); }); });
(void)({ const Value t110515 = c2_54027; invoke(t110515, NM(188), SITE(73237), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110516 = K_54024; ({ const Value t110517[] = {add(({ Value t110518 = get(q2_54025, NM(78), SITE(73238)); add(t110518, Value(((j_54029 - 1.0) * 4.4))); }), Value(2.2)), get(q2_54025, NM(146), SITE(73239)), ({ Obj* t110519 = object(3); copyInto(t110519, ({ const Value t110520 = K_54024; ({ const Value t110521[] = {({ Value t110522 = get(q2_54025, NM(148), SITE(73240)); add(t110522, Value(j_54029)); })}; invoke(t110520, NM(384), SITE(73241), t110521, uint32_t(1)); }); })); t110519->put(NM(152), Value((-1.0))); t110519->put(NM(151), (truthy(double(i32(j_54029) & i32(1.0))) ? TX(88) : TX(968))); Value{t110519}; })}; invoke(t110516, NM(164), SITE(73242), t110517, uint32_t(3)); }); });
}
} }
return undefined;
}
// river2 16553
Value w7984(const Call& c) { (void)c;     Value K_54157 = c[0]; 
return ({ const Value t110952 = get(({ Value t110950 = get(K_54157, NM(405), SITE(73589)); element(t110950, get(K_54157, NM(406), SITE(73590))); }), NM(453), SITE(73591)); truthy(t110952) ? t110952 : get(({ Value t110951 = get(K_54157, NM(405), SITE(73592)); element(t110951, get(K_54157, NM(408), SITE(73593))); }), NM(453), SITE(73594)); });
}
// skirt 16592
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value K_54206 = c[0]; Value P16_54207 = c[1]; Value w_54208 = c[2]; Value h4_54209 = c[3]; Value seed2_54210 = c[4]; 
Value wood4_54211 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_54212 = listed({listed({Value((-num(w_54208))), Value((-8.0))})});
{ double e_54213 = 0.0;
for (; (e_54213 <= 22.0); (e_54213 = (e_54213 + 1.0))) {
{
double u_54214 = (e_54213 / 22.0); double a2_54215 = ({ double t111018 = (-num(w_54208)); (t111018 + ((2.0 * num(w_54208)) * u_54214)); }); double b_54216 = ({ double t111020 = (num(h4_54209) * Jpow(std::sin((M_PI * u_54214)), 0.6)); (t111020 * (0.8 + (0.4 * num(({ const Value t111019[] = {seed2_54210, Value(e_54213)}; call(G.hash_260, undefined, t111019, uint32_t(2)); }))))); });
(void)({ const Value t111021 = l_54212; ({ const Value t111022[] = {listed({Value(a2_54215), Value((b_54216 + (5.0 * double(i32(e_54213) & i32(1.0)))))}), listed({Value((a2_54215 + (num(w_54208) / 22.0))), Value(b_54216)})}; invoke(t111021, NM(2), SITE(73633), t111022, uint32_t(2)); }); });
}
} }
(void)({ const Value t111023 = l_54212; ({ const Value t111024[] = {listed({w_54208, Value((-8.0))})}; invoke(t111023, NM(2), SITE(73634), t111024, uint32_t(1)); }); });
(void)({ const Value t111025 = P16_54207; ({ const Value t111026[] = {l_54212, wood4_54211}; invoke(t111025, NM(280), SITE(73635), t111026, uint32_t(2)); }); });
{ double e_54217 = 0.0;
for (; (e_54217 < 9.0); (e_54217 = (e_54217 + 1.0))) {
(void)({ const Value t111028 = P16_54207; ({ const Value t111029[] = {Value(({ double t111033 = ({ double t111031 = ((-num(w_54208)) * 0.86); (t111031 + (({ double t111030 = (num(w_54208) * 1.72); (t111030 * e_54217); }) / 8.0)); }); (t111033 + (6.0 * num(({ const Value t111032[] = {seed2_54210, Value(e_54217), Value(3.0)}; call(G.hash_260, undefined, t111032, uint32_t(3)); })))); })), Value(({ double t111034 = (num(h4_54209) * 0.28); (t111034 * std::sin(((M_PI * (e_54217 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t111035[] = {seed2_54210, Value(e_54217), Value(4.0)}; call(G.hash_260, undefined, t111035, uint32_t(3)); }))))), TX(137), Value(e_54217)}; invoke(t111028, NM(296), SITE(73636), t111029, uint32_t(5)); }); });
} }
return undefined;
}
// function 17882
Value w8085(const Call& c) { (void)c;     Value __54992 = c[0]; Value s2_54993 = c[1]; 
return ({ const Value t113385 = global(NM(181), SITE(74988)); ({ const Value t113386[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w8086, "", 2, {s2_54993}, 2))}; invoke(t113385, NM(139), SITE(74989), t113386, uint32_t(2)); }); });
}
// r 18639
Value w8145(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_55331 = c.fn->held_()[0];  Value n3_55334 = c[0]; 
return ({ const Value t114140[] = {Value(double(i32((num(h4_55331) * 999.0)) | i32(0.0))), n3_55334}; call(G.hash_260, undefined, t114140, uint32_t(2)); });
}
// wet2 18662
Value w8147(const Call& c) { (void)c;     Value K_55341 = c[0]; Value i_55342 = c[1]; Value z_55343 = c[2]; 
Value R5_55344 = ({ const Value t114153 = get(({ Value t114151 = get(K_55341, NM(405), SITE(75501)); element(t114151, get(K_55341, NM(406), SITE(75502))); }), NM(453), SITE(75503)); truthy(t114153) ? t114153 : get(({ Value t114152 = get(K_55341, NM(405), SITE(75504)); element(t114152, get(K_55341, NM(408), SITE(75505))); }), NM(453), SITE(75506)); });
return ({ const Value t114157 = R5_55344; !truthy(t114157) ? t114157 : Value(({ Value t114156 = ({ const Value t114154 = get(K_55341, NM(79), SITE(75507)); ({ const Value t114155[] = {get(i_55342, NM(78), SITE(75508)), z_55343}; invoke(t114154, NM(54), SITE(75509), t114155, uint32_t(2)); }); }); less(t114156, Value((num(get(R5_55344, NM(454), SITE(75510))) - 0.5)), 0); })); });
}
// function 19737
Value w8236(const Call& c) { Globals& G = *now_; (void)c;   const double R5_55759 = num(c.fn->held_()[0]);  Value __55761 = c[0]; Value e_55762 = c[1]; 
double u_55763 = ((num(e_55762) * G.TAU7_477) / 10.0);
return listed({listed({Value(((-std::cos(u_55763)) * R5_55759)), Value(((R5_55759 + 0.7) - (std::sin(u_55763) * R5_55759)))}), listed({Value((std::cos(u_55763) * R5_55759)), Value(((R5_55759 + 0.7) + (std::sin(u_55763) * R5_55759)))})});
}
// species 20150
Value w8267(const Call& c) { (void)c;     Value r_55938 = c[0]; 
return (less(r_55938, Value(0.74), 0) ? listed({TX(137), Value(13.0), Value(25.0)}) : (less(r_55938, Value(0.93), 0) ? listed({TX(109), Value(11.0), Value(19.0)}) : listed({TX(115), Value(1.5), Value(3.5)})));
}
// arc 26175
Value w8415(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_56494 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56490 = c.fn->held_()[2]; const Value B13_56492 = c.fn->held_()[3]; const Value P16_56493 = c.fn->held_()[4];  Value x_56521 = c[0]; Value y_56522 = c[1]; Value r_56523 = c[2]; Value a3_56524 = c[3]; Value b2_56525 = c[4]; Value cc_56526 = c[5]; 
double d_56527 = (num(b2_56525) - num(a3_56524));
if (truthy(({ const Value t116611 = cc_56526; !truthy(t116611) ? t116611 : Value((d_56527 > 0.0)); }))) {
(void)(d_56527 = ({ double t116612 = d_56527; (t116612 - G.TAU12_961); }));
}
if ((!truthy(cc_56526) && (d_56527 < 0.0))) {
(void)(d_56527 = ({ double t116613 = d_56527; (t116613 + G.TAU12_961); }));
}
{ double i_56528 = 0.0;
for (; (i_56528 <= 8.0); (i_56528 = (i_56528 + 1.0))) {
(void)({ Value t116619 = ({ Value t116616 = add(x_56521, ox_56494->v); add(t116616, Value((num(r_56523) * std::cos(num(add(a3_56524, Value((({ double t116615 = d_56527; (t116615 * i_56528); }) / 8.0)))))))); }); f8410(t116619, ({ Value t116618 = add(y_56522, oy_56495->v); add(t116618, Value((num(r_56523) * std::sin(num(add(a3_56524, Value((({ double t116617 = d_56527; (t116617 * i_56528); }) / 8.0)))))))); }), B13_56492, P16_56493); });
} }
(void)({ const Value t116620 = p_56490; ({ const Value t116621[] = {add(x_56521, ox_56494->v), add(y_56522, oy_56495->v), r_56523, a3_56524, b2_56525, cc_56526}; invoke(t116620, NM(202), SITE(76849), t116621, uint32_t(6)); }); });
return undefined;
}
// W0 29458
double f8564(Value moto2_56947, Box* free4_56949, Value T5_56937, Value here3_56935, double wild3_56950, double lim9_56946, Box* over23_56948, double cap4_56943) { 
return ({ Value t117670 = (truthy(moto2_56947) ? free4_56949->v : Value((num(({ const Value t117668 = T5_56937; ({ const Value t117669[] = {here3_56935}; invoke(t117668, NM(517), SITE(77700), t117669, uint32_t(1)); }); })) * wild3_56950))); Jmin(Jmin(num(t117670), (truthy(lim9_56946) ? (lim9_56946 * num(over23_56948->v)) : 1000000000.0)), cap4_56943); });
}
// function 29657
Value w8582(const Call& c) { (void)c;   Box* x_57050 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_57056 = c[0]; 
return ({ const Value t117977 = ({ const Value t117974 = ({ const Value t117971 = listed({TX(41), TX(83), TX(48), TX(225), TX(223), TX(42), TX(226), TX(79)}); ({ const Value t117972[] = {get(i_57056, NM(57), SITE(78031))}; invoke(t117971, NM(311), SITE(78032), t117972, uint32_t(1)); }); }); !truthy(t117974) ? t117974 : Value(({ Value t117973 = get(i_57056, NM(78), SITE(78033)); less(t117973, add(x_57050->v, Value(330.0)), 0); })); }); !truthy(t117977) ? t117977 : Value(({ Value t117976 = ({ const Value t117975 = get(i_57056, NM(76), SITE(78034)); !t117975.none() ? t117975 : get(i_57056, NM(78), SITE(78035)); }); less(t117976, Value((num(x_57050->v) - 330.0)), 1); })); });
}
// function 29906
Value w8610(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_57168 = c.fn->held_()[0]; const Value v_57169 = c.fn->held_()[1];  Value o_57194 = c[0]; 
return Value((((!truthy(get(o_57194, NM(557), SITE(78444))) && ({ Value t118336 = get(o_57194, NM(78), SITE(78445)); less(t118336, Value((num(s2_57168) - 30.0)), 1); })) && ({ double t118338 = (num(get(o_57194, NM(78), SITE(78446))) - num(s2_57168)); (t118338 < ({ double t118337 = G.FAR_1133; (t118337 + (num(v_57169) * 9.0)); })); })) && (less(get(o_57194, NM(152), SITE(78449)), Value(0.0), 1) ? ({ double t118339 = (num(get(o_57194, NM(78), SITE(78447))) - num(s2_57168)); (t118339 < (num(v_57169) * 9.0)); }) : ((num(get(o_57194, NM(78), SITE(78448))) - num(s2_57168)) > 0.0))));
}
// oncoming 29952
Value w8619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57224 = c[0]; Value v_57225 = c[1]; Value st4_57226 = c[2]; 
if (truthy(({ const Value t118409 = self; ({ const Value t118410[] = {s2_57224}; invoke(t118409, NM(1633), SITE(78518), t118410, uint32_t(1)); }); }))) {
return undefined;
}
Value T5_57227 = get(self, NM(566), SITE(78519)); Value l_57228 = get(T5_57227, NM(210), SITE(78520)); double dv3_57229 = (5.0 + (3.0 * num(({ const Value t118411 = self; invoke(t118411, NM(1308), SITE(78521), nullptr, uint32_t(0)); })))); Value P16_57230 = ({ const Value t118412 = get(T5_57227, NM(120), SITE(78522)); ({ const Value t118413[] = {add(s2_57224, Value(200.0))}; invoke(t118412, NM(54), SITE(78523), t118413, uint32_t(1)); }); }); double top3_57231 = (truthy(get(P16_57230, NM(502), SITE(78527))) ? ({ double t118414 = (num(get(P16_57230, NM(502), SITE(78524))) / 3.6); (t118414 * num(element(get(get(T5_57227, NM(566), SITE(78525)), NM(516), SITE(78526)), 0.0))); }) : 99.0); double u_57232 = Jmin((top3_57231 - dv3_57229), (num(({ const Value t118415 = T5_57227; ({ const Value t118416[] = {P16_57230}; invoke(t118415, NM(2024), SITE(78528), t118416, uint32_t(1)); }); })) * 0.8)); double tm_57233 = Jmax(3.4, ({ double t118417 = (G.FAR_1133 + 25.0); (t118417 / num(add(v_57225, Value(u_57232)))); })); Value x_57234 = add(add(s2_57224, Value((tm_57233 * num(add(v_57225, Value(u_57232)))))), Value(6.0));
if ((((u_57232 < 11.0) || !truthy(({ const Value t118418 = self; ({ const Value t118419[] = {s2_57224, add(add(x_57234, Value((dv3_57229 * tm_57233))), Value(60.0)), get(P16_57230, NM(502), SITE(78529))}; invoke(t118418, NM(1583), SITE(78530), t118419, uint32_t(3)); }); }))) || !truthy(({ const Value t118420 = self; ({ const Value t118421[] = {s2_57224, add(add(x_57234, Value((dv3_57229 * tm_57233))), Value(60.0))}; invoke(t118420, NM(2816), SITE(78531), t118421, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t118422(listed({Value(60.0), Value(200.0), Value(400.0)})); t118422.next();) { Value a3_57238 = t118422.now();
{
Value p_57239 = ({ const Value t118423 = get(T5_57227, NM(120), SITE(78532)); ({ const Value t118424[] = {add(s2_57224, a3_57238)}; invoke(t118423, NM(54), SITE(78533), t118424, uint32_t(1)); }); });
if (truthy(({ const Value t118428 = ({ const Value t118427 = ({ const Value t118426 = ({ const bool t118425 = less(get(p_57239, NM(518), SITE(78534)), Value((1.0 / 380.0)), 1); t118425 ? Value(t118425) : get(p_57239, NM(487), SITE(78535)); }); truthy(t118426) ? t118426 : get(p_57239, NM(138), SITE(78536)); }); truthy(t118427) ? t118427 : Value(less(get(p_57239, NM(153), SITE(78537)), Value(1.0), 1)); }); truthy(t118428) ? t118428 : Value(less(get(p_57239, NM(1936), SITE(78538)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t118435 = ({ const Value t118429 = l_57228; ({ const Value t118430[] = {Value(function(w8620, "", 1, {s2_57224, x_57234}, 2))}; invoke(t118429, NM(56), SITE(78539), t118430, uint32_t(1)); }); }); truthy(t118435) ? t118435 : ({ const Value t118433 = ({ const Value t118431 = get(T5_57227, NM(4), SITE(78540)); ({ const Value t118432[] = {s2_57224, add(x_57234, Value(60.0))}; invoke(t118431, NM(75), SITE(78541), t118432, uint32_t(2)); }); }); ({ const Value t118434[] = {Value(function(w8621, "", 1, {}, 2))}; invoke(t118433, NM(56), SITE(78542), t118434, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_57235 = Value(function(w8622, "calm2", 1, {Value(u_57232), Value(dv3_57229)}, 2)); Value a2_57236 = ({ const Value t118436 = T5_57227; ({ const Value t118437[] = {x_57234, Value((-1.0)), ({ const Value t118438 = get(T5_57227, NM(4), SITE(78543)); ({ const Value t118439[] = {x_57234, Value(0.0)}; invoke(t118438, NM(54), SITE(78544), t118439, uint32_t(2)); }); }), Value(0.0), get(st4_57226, NM(1436), SITE(78545)), null, calm2_57235}; invoke(t118436, NM(246), SITE(78546), t118437, uint32_t(7)); }); });
if (!truthy(a2_57236)) {
return undefined;
}
if (truthy(({ const Value t118440 = regex(TX(6917), ""); ({ const Value t118441[] = {get(a2_57236, NM(87), SITE(78547))}; invoke(t118440, NM(88), SITE(78548), t118441, uint32_t(1)); }); }))) {
{
(void)({ const Value t118442 = l_57228; ({ const Value t118443[] = {({ const Value t118444 = l_57228; ({ const Value t118445[] = {a2_57236}; invoke(t118444, NM(388), SITE(78549), t118445, uint32_t(1)); }); }), Value(1.0)}; invoke(t118442, NM(349), SITE(78550), t118443, uint32_t(2)); }); });
return undefined;
}
}
Value b_57237 = ({ const Value t118446 = T5_57227; ({ const Value t118447[] = {add(x_57234, Value((dv3_57229 * tm_57233))), Value((-1.0)), ({ const Value t118448 = get(T5_57227, NM(4), SITE(78551)); ({ const Value t118449[] = {x_57234, Value(0.0)}; invoke(t118448, NM(54), SITE(78552), t118449, uint32_t(2)); }); }), Value(0.0), get(st4_57226, NM(1436), SITE(78553)), null, calm2_57235}; invoke(t118446, NM(246), SITE(78554), t118447, uint32_t(7)); }); });
if (truthy(({ const bool t118450 = !truthy(b_57237); t118450 ? Value(t118450) : get(b_57237, NM(758), SITE(78555)); }))) {
{
for (Walk t118451(listed({a2_57236, b_57237})); t118451.next();) { Value o_57243 = t118451.now();
if (truthy(o_57243)) {
(void)({ const Value t118452 = l_57228; ({ const Value t118453[] = {({ const Value t118454 = l_57228; ({ const Value t118455[] = {o_57243}; invoke(t118454, NM(388), SITE(78556), t118455, uint32_t(1)); }); }), Value(1.0)}; invoke(t118452, NM(349), SITE(78557), t118453, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t118456 = u_57232; set(a2_57236, NM(194), Value(t118456), SITE(78558)); t118456; });
(void)({ const double t118457 = (u_57232 + dv3_57229); set(b_57237, NM(194), Value(t118457), SITE(78559)); t118457; });
(void)({ const double t118458 = 1.0; set(b_57237, NM(553), Value(t118458), SITE(78560)); t118458; });
(void)({ const double t118459 = (1.0 - num(get(get(b_57237, NM(730), SITE(78561)), NM(270), SITE(78562)))); set(b_57237, NM(54), Value(t118459), SITE(78563)); t118459; });
(void)({ const double t118460 = 1.0; set(b_57237, NM(2813), Value(t118460), SITE(78564)); t118460; });
(void)({ const Value t118461 = made(SHAPE(1407), {a2_57236, b_57237, Value(dv3_57229), null, add(get(T5_57227, NM(161), SITE(78565)), Value(tm_57233)), Value(u_57232), Value((top3_57231 - dv3_57229))}); set(self, NM(1186), t118461, SITE(78566)); t118461; });
({ const Value t118462 = get(self, NM(1890), SITE(78567)); const Value t118464 = get(t118462, NM(131), SITE(78568)); const double t118465 = (num(t118464) + 1.0); set(t118462, NM(131), Value(t118465), SITE(78569)); t118465; });
(void)({ const Value t118468 = ({ const Value t118466 = self; ({ const Value t118467[] = {st4_57226, Value(2.2)}; invoke(t118466, NM(336), SITE(78570), t118467, uint32_t(2)); }); }); set(self, NM(1472), t118468, SITE(78571)); t118468; });
return undefined;
}
// constructor 30313
Value w8646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57359 = c[0]; 
(void)({ const Value t118782 = T5_57359; set(self, NM(566), t118782, SITE(78910)); t118782; });
(void)({ const double t118783 = 0.0; set(self, NM(1890), Value(t118783), SITE(78911)); t118783; });
(void)({ const double t118784 = 0.0; set(self, NM(2826), Value(t118784), SITE(78912)); t118784; });
(void)({ const Value t118785 = null; set(self, NM(1764), t118785, SITE(78913)); t118785; });
(void)({ const double t118786 = 0.0; set(self, NM(2772), Value(t118786), SITE(78914)); t118786; });
(void)({ const double t118787 = 0.0; set(self, NM(1016), Value(t118787), SITE(78915)); t118787; });
return self;
}
// around 31888
Value w8797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58211 = c[0]; Value A3_58212 = c[1]; Value a2_58213 = c[2]; Value gap3_58214 = c[3]; Value m3_58215 = c[4]; Value stands5_58216 = c[5]; 
Value was_58217 = get(o_58211, NM(2877), SITE(81226));
(void)({ const double t121084 = 0.0; set(o_58211, NM(2877), Value(t121084), SITE(81227)); t121084; });
if (truthy(({ const Value t121091 = ({ const Value t121089 = ({ const Value t121087 = ({ const bool t121086 = (((((!truthy(stands5_58216) || less(get(o_58211, NM(152), SITE(81228)), Value(0.0), 0)) || less(get(o_58211, NM(194), SITE(81229)), Value(2.4), 1)) || less(gap3_58214, Value(9.0), 1)) || !((({ Value t121085 = get(o_58211, NM(80), SITE(81230)); (num(t121085) - num(get(o_58211, NM(54), SITE(81231)))); }) > 0.1) || less(get(o_58211, NM(54), SITE(81232)), Value(0.4), 1))) || !equal(get(A3_58212, NM(700), SITE(81233)), self)); t121086 ? Value(t121086) : get(o_58211, NM(1487), SITE(81234)); }); truthy(t121087) ? t121087 : get(o_58211, NM(1073), SITE(81235)); }); truthy(t121089) ? t121089 : Value(({ Value t121088 = get(o_58211, NM(2538), SITE(81236)); !equal(t121088, ({ 0.0; undefined; })); })); }); truthy(t121091) ? t121091 : Value(({ Value t121090 = get(o_58211, NM(372), SITE(81237)); less(t121090, get(self, NM(161), SITE(81238)), 1); })); }))) {
return a2_58213;
}
Value miss_58219 = ({ const Value t121092 = self; ({ const Value t121093[] = {o_58211}; invoke(t121092, NM(2309), SITE(81239), t121093, uint32_t(1)); }); }); Value to2_58220 = (truthy(m3_58215) ? get(o_58211, NM(80), SITE(81240)) : Value(1.0)); bool room8_58221 = ({ Value t121094 = get(A3_58212, NM(657), SITE(81241)); less(t121094, Value((2.0 + (3.0 * num(get(A3_58212, NM(2870), SITE(81242)))))), 1); }); Value near13_58222 = Value(function(w8799, "near13", 3, {o_58211, self}, 2));
if (less(miss_58219, Value(0.03), 0)) {
return (truthy(({ const Value t121095 = get(self, NM(210), SITE(81243)); ({ const Value t121096[] = {Value(function(w8801, "", 1, {o_58211, near13_58222}, 2))}; invoke(t121095, NM(56), SITE(81244), t121096, uint32_t(1)); }); })) ? a2_58213 : Value(f8798(o_58211, a2_58213)));
}
if (truthy(({ const bool t121102 = (!truthy(m3_58215) && ({ Value t121097 = get(o_58211, NM(54), SITE(81245)); less(t121097, Value(G.OUT__1189), 0); })); !t121102 ? Value(t121102) : ({ const Value t121098 = self; ({ const Value t121099[] = {o_58211, ({ const Value t121100 = self; ({ const Value t121101[] = {o_58211, gap3_58214, miss_58219}; invoke(t121100, NM(2874), SITE(81246), t121101, uint32_t(3)); }); })}; invoke(t121098, NM(2051), SITE(81247), t121099, uint32_t(2)); }); }); }))) {
{
(void)({ const double t121103 = 0.0; set(o_58211, NM(2876), Value(t121103), SITE(81248)); t121103; });
return Value(Jmin(num(a2_58213), (less(get(o_58211, NM(194), SITE(81249)), Value(0.1), 1) ? (-2.5) : 0.0)));
}
}
if (truthy(({ const bool t121106 = less(gap3_58214, Value((-0.2)), 0); t121106 ? Value(t121106) : ({ const Value t121104 = get(self, NM(210), SITE(81250)); ({ const Value t121105[] = {Value(function(w8802, "", 1, {near13_58222, to2_58220, o_58211}, 2))}; invoke(t121104, NM(56), SITE(81251), t121105, uint32_t(1)); }); }); }))) {
return a2_58213;
}
double need3_58224 = (0.9 + (num(miss_58219) / (G.LOCK_1190 * 0.8)));
if ((room8_58221 && (equal(was_58217, Value(2.0)) ? less(gap3_58214, Value((need3_58224 + 0.3)), 0) : ((less(get(o_58211, NM(194), SITE(81252)), Value(0.1), 0) && less(gap3_58214, Value(need3_58224), 0)) && (!equal(was_58217, Value(1.0)) || less(gap3_58214, Value(0.8), 0)))))) {
{
(void)({ const double t121107 = 2.0; set(o_58211, NM(2877), Value(t121107), SITE(81253)); t121107; });
return Value(Jmin(num(a2_58213), 0.0));
}
}
return (less(gap3_58214, Value(0.65), 1) ? Value(f8798(o_58211, a2_58213)) : a2_58213);
}
// ask 32014
Value w8807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_58278 = c[0]; 
Value H6_58279 = get(self, NM(685), SITE(81516));
if (truthy(get(H6_58279, NM(81), SITE(81517)))) {
{
return ({ const Value t121320 = H6_58279; ({ const Value t121321[] = {side7_58278}; invoke(t121320, NM(551), SITE(81518), t121321, uint32_t(1)); }); });
}
}
if (less(side7_58278, Value(0.0), 0)) {
{
Value N8_58280 = get(self, NM(1435), SITE(81519)); Value out10_58281 = ({ const Value t121323 = ({ const Value t121322 = get(self, NM(12), SITE(81520)); truthy(t121322) ? t121322 : Value(less(get(self, NM(1065), SITE(81521)), Value(0.0), 1)); }); truthy(t121323) ? t121323 : Value(less(get(self, NM(585), SITE(81522)), Value(0.5), 1)); }); Value busy3_58282 = ({ const bool t121326 = less(N8_58280, Value(2.0), 0); !t121326 ? Value(t121326) : ({ const Value t121324 = get(self, NM(210), SITE(81523)); ({ const Value t121325[] = {Value(function(w8808, "", 1, {self}, 2))}; invoke(t121324, NM(56), SITE(81524), t121325, uint32_t(1)); }); }); });
if (truthy((less(N8_58280, Value(2.0), 0) ? ({ const Value t121327 = out10_58281; truthy(t121327) ? t121327 : Value(!truthy(busy3_58282)); }) : out10_58281))) {
{
(void)({ const Value t121328 = N8_58280; set(H6_58279, NM(153), t121328, SITE(81525)); t121328; });
(void)({ const double t121331 = (less(N8_58280, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t121330 = (num(N8_58280) - 1.0); Jmin(t121330, Jround(({ Value t121329 = get(self, NM(585), SITE(81526)); Jmax(num(t121329), num(get(self, NM(568), SITE(81527)))); }))); }))); set(H6_58279, NM(553), Value(t121331), SITE(81528)); t121331; });
Value ok2_58284 = ({ const Value t121332 = H6_58279; ({ const Value t121333[] = {Value((-1.0))}; invoke(t121332, NM(551), SITE(81529), t121333, uint32_t(1)); }); });
if (truthy(ok2_58284)) {
{
(void)({ const bool t121335 = ({ const bool t121334 = true; set(H6_58279, NM(81), Value(t121334), SITE(81530)); t121334; }); set(self, NM(1801), Value(t121335), SITE(81531)); t121335; });
(void)({ const bool t121336 = false; set(self, NM(12), Value(t121336), SITE(81532)); t121336; });
(void)({ const double t121337 = 0.0; set(self, NM(1065), Value(t121337), SITE(81533)); t121337; });
return Value(true);
}
}
if (less(N8_58280, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1435), SITE(81534)), Value(1.0), 1)) {
(void)({ const bool t121338 = less(side7_58278, Value(0.0), 0); set(self, NM(12), Value(t121338), SITE(81535)); t121338; });
} else {
{
(void)({ const bool t121339 = false; set(self, NM(12), Value(t121339), SITE(81536)); t121339; });
(void)({ const double t121340 = (less(side7_58278, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1065), Value(t121340), SITE(81537)); t121340; });
(void)({ const double t121341 = (less(side7_58278, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1061), Value(t121341), SITE(81538)); t121341; });
}
}
return Value(true);
}
// ease3 33098
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value x_58592 = c[0]; Value a2_58593 = c[1]; Value b_58594 = c[2]; 
Value u_58595 = ({ const Value t122549[] = {Value(({ double t122550 = (num(x_58592) - num(a2_58593)); (t122550 / (num(b_58594) - num(a2_58593))); }))}; call(G.lim_1219, undefined, t122549, uint32_t(1)); });
return Value(({ double t122551 = (num(u_58595) * num(u_58595)); (t122551 * (3.0 - (2.0 * num(u_58595)))); }));
}
// work 33132
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value t_58621 = c[0]; 
return made(SHAPE(1442), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t122598[] = {Value((num(t_58621) * 4.0))}; call(G.sin2_1211, undefined, t122598, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t122599[] = {Value(((num(t_58621) * 4.0) + 0.5))}; call(G.sin2_1211, undefined, t122599, uint32_t(1)); })))))}), Value(0.3)});
}
// weld 33318
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value t_58747 = c[0]; 
return made(SHAPE(1452), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t122812[] = {Value((num(t_58747) * 21.0))}; call(G.sin2_1211, undefined, t122812, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// wet 37386
Value w9037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59062 = c[0]; Value side7_59063 = c[1]; 
if (less(side7_59063, Value(0.0), 1)) {
return Value(false);
}
Value w_59064 = get(self, NM(4), SITE(83357)); Value l_59065 = get(self, NM(79), SITE(83358)); const Value t123329 = listOf(({ const Value t123327 = w_59064; ({ const Value t123328[] = {X_59062}; invoke(t123327, NM(432), SITE(83359), t123328, uint32_t(1)); }); })); Value a2_59066 = element(t123329, 0.0); Value b_59067 = element(t123329, 1.0); Value t_59068 = element(t123329, 2.0); Value A3_59069 = element(get(l_59065, NM(405), SITE(83360)), a2_59066); Value B13_59070 = element(get(l_59065, NM(405), SITE(83361)), b_59067); Value h4_59071 = ({ const Value t123330 = l_59065; ({ const Value t123331[] = {X_59062, Value(54.0)}; invoke(t123330, NM(54), SITE(83362), t123331, uint32_t(2)); }); }); Value rv_59072 = ({ const Value t123332 = get(A3_59069, NM(453), SITE(83363)); truthy(t123332) ? t123332 : get(B13_59070, NM(453), SITE(83364)); });
return Value(!!truthy(({ const Value t123341 = ({ const Value t123335 = ({ const Value t123333 = rv_59072; !truthy(t123333) ? t123333 : Value(less(h4_59071, get(rv_59072, NM(454), SITE(83365)), 0)); }); truthy(t123335) ? t123335 : Value((less(({ double t123334 = (truthy(get(A3_59069, NM(493), SITE(83366))) ? (1.0 - num(t_59068)) : 0.0); add(Value(t123334), (truthy(get(B13_59070, NM(493), SITE(83367))) ? t_59068 : Value(0.0))); }), Value(0.4), 1) && less(h4_59071, Value(0.2), 0))); }); truthy(t123341) ? t123341 : ({ Value t123337; t123337 = ({ const Value t123338 = get(l_59065, NM(365), SITE(83368)); const Value t123339 = get(t123338, NM(525), SITE(83369)); if (t123339.none()) goto L123336; ({ const Value t123340[] = {X_59062, Value(54.0)}; call(t123339, t123338, t123340, uint32_t(2)); }); }); L123336: t123337; }); })));
}
// tarmac 37613
Value w9080(const Call& c) { Globals& G = *now_; (void)c;     Value d_59263 = c[0]; 
return ({ const Value t123748[] = {d_59263, Value(({ double t123751 = G.SIDE4_1368; (t123751 * (1.0 - (0.54 * num(({ const Value t123749[] = {({ const Value t123750[] = {d_59263}; call(G.abs4_1359, undefined, t123750, uint32_t(1)); }), add(get(G.STOP_832, NM(80), SITE(83644)), Value(6.0)), add(get(G.STOP_832, NM(80), SITE(83645)), Value(40.0))}; call(G.ease_259, undefined, t123749, uint32_t(3)); }))))); }))}; call(G.edge_1373, undefined, t123748, uint32_t(2)); });
}
// shop 39296
Value w9205(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_59809 = c.fn->held_()[0];  Value K_59810 = c[0]; Value i_59811 = c[1]; Value B13_59812 = c[2]; Value T5_59813 = c[3]; 
(void)({ const Value t125472[] = {K_59810, i_59811, B13_59812, T5_59813}; call(shop2_59809, undefined, t125472, uint32_t(4)); });
(void)({ const Value t125473[] = {B13_59812, T5_59813, listed({listed({TX(4897), Value((-8.8))}), listed({TX(983), Value(5.1)}), listed({TX(1630), Value(7.95)}), listed({TX(6987), Value(12.9)})})}; call(G.front_1445, undefined, t125473, uint32_t(3)); });
return undefined;
}
// function 39389
Value w9225(const Call& c) { (void)c;   const Value x_59866 = c.fn->held_()[0]; const Value len2_59845 = c.fn->held_()[1]; const Value l_59851 = c.fn->held_()[2];  Value g_59867 = c[0]; 
return ({ const bool t125684 = (equal(get(g_59867, NM(553), SITE(84898)), TX(1281)) && !truthy(get(g_59867, NM(1073), SITE(84899)))); !t125684 ? Value(t125684) : ({ const bool t125683 = ({ double t125680 = std::fabs((num(get(g_59867, NM(1061), SITE(84900))) - num(x_59866))); (t125680 < ((num(add(get(g_59867, NM(59), SITE(84901)), len2_59845)) / 2.0) + 0.6)); }); t125683 ? Value(t125683) : ({ const Value t125681 = l_59851; ({ const Value t125682[] = {Value(function(w9226, "", 1, {x_59866}, 2))}; invoke(t125681, NM(56), SITE(84902), t125682, uint32_t(1)); }); }); }); });
}
// try_ 39500
Value f9234(Value V5_59936, double far7_59937, double back5_59938, Value tightest_59939, Value g_59896, Value i_59897, Value solid3_59931) { Globals& G = *now_; 
Value rec_59940 = Value(array()); Value q2_59941 = ({ Value t126095 = element(G.YARD_1367, V5_59936); Value t126096 = get(i_59897, NM(78), SITE(85371)); f998(g_59896, t126095, t126096, solid3_59931, Value(far7_59937), back5_59938, tightest_59939, rec_59940, Value(less(get(g_59896, NM(1003), SITE(85372)), Value(6.0), 1))); });
return (({ Value t126098 = get(q2_59941, NM(1007), SITE(85373)); equal(t126098, ({ 0.0; undefined; })); }) ? null : ({ Obj* t126097 = object(5); copyInto(t126097, q2_59941); t126097->put(NM(210), rec_59940); t126097->put(NM(80), V5_59936); t126097->put(NM(2545), tightest_59939); t126097->put(NM(657), Value(back5_59938)); Value{t126097}; }));
}
// function 45031
static Sleeper g9402(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60441 = c[0]; 
Value c2_60442 = listed({({ const Value t128716 = S37_60441; ({ const Value t128717[] = {TX(890), Value((num(get(S37_60441, NM(7), SITE(87296))) - 2.0)), get(S37_60441, NM(146), SITE(87297))}; invoke(t128716, NM(688), SITE(87298), t128717, uint32_t(3)); }); }), ({ const Value t128718 = S37_60441; ({ const Value t128719[] = {TX(890), add(get(S37_60441, NM(7), SITE(87299)), Value(2.0)), get(S37_60441, NM(146), SITE(87300))}; invoke(t128718, NM(688), SITE(87301), t128719, uint32_t(3)); }); })}); Value a2_60443 = ({ const Value t128720 = S37_60441; ({ const Value t128721[] = {TX(1020), TX(13)}; invoke(t128720, NM(1067), SITE(87302), t128721, uint32_t(2)); }); }); Value b_60444 = ({ const Value t128722 = S37_60441; ({ const Value t128723[] = {TX(1020), TX(13)}; invoke(t128722, NM(1067), SITE(87303), t128723, uint32_t(2)); }); });
(void)({ const Value t128724 = b_60444; const Value t128726 = get(t128724, NM(7), SITE(87304)); const double t128727 = (num(t128726) - 1.0); set(t128724, NM(7), Value(t128727), SITE(87305)); t128727; });
(void)({ const Value t128728 = TX(7013); set(a2_60443, NM(58), t128728, SITE(87306)); t128728; });
(void)(co_await Each{({ const Value t128729 = S37_60441; ({ const Value t128730[] = {({ const Value t128731 = a2_60443; ({ const Value t128732[] = {Value((num(get(S37_60441, NM(7), SITE(87307))) - 0.6)), get(S37_60441, NM(146), SITE(87308))}; invoke(t128731, NM(1065), SITE(87309), t128732, uint32_t(2)); }); }), ({ const Value t128733 = b_60444; ({ const Value t128734[] = {add(get(S37_60441, NM(7), SITE(87310)), Value(0.9)), get(S37_60441, NM(146), SITE(87311))}; invoke(t128733, NM(1065), SITE(87312), t128734, uint32_t(2)); }); })}; invoke(t128729, NM(305), SITE(87313), t128730, uint32_t(2)); }); })});
(void)({ const double t128735 = (-1.0); set(b_60444, NM(152), Value(t128735), SITE(87314)); t128735; });
{ double i_60445 = 0.0;
for (; (i_60445 < 4.0); (i_60445 = (i_60445 + 1.0))) {
{
(void)(co_await Each{({ const Value t128737 = S37_60441; ({ const Value t128738[] = {({ const Value t128739 = a2_60443; ({ const Value t128740[] = {TX(7013), ({ const Value t128741 = S37_60441; ({ const Value t128742[] = {Value(4.0), Value(7.0)}; invoke(t128741, NM(153), SITE(87315), t128742, uint32_t(2)); }); })}; invoke(t128739, NM(1069), SITE(87316), t128740, uint32_t(2)); }); }), ({ const Value t128743 = b_60444; ({ const Value t128744[] = {({ const Value t128745 = S37_60441; ({ const Value t128746[] = {TX(1103), TX(1290), TX(86), TX(817), TX(1015)}; invoke(t128745, NM(1066), SITE(87317), t128746, uint32_t(5)); }); }), ({ const Value t128747 = S37_60441; ({ const Value t128748[] = {Value(4.0), Value(7.0)}; invoke(t128747, NM(153), SITE(87318), t128748, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128743, NM(1069), SITE(87319), t128744, uint32_t(3)); }); })}; invoke(t128737, NM(305), SITE(87320), t128738, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t128749 = S37_60441; ({ const Value t128750[] = {Value(0.4)}; invoke(t128749, NM(259), SITE(87321), t128750, uint32_t(1)); }); }))) {
{
(void)({ const Value t128751 = S37_60441; ({ const Value t128752[] = {TX(1074), Value((-20.0)), b_60444}; invoke(t128751, NM(1051), SITE(87322), t128752, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128753 = S37_60441; ({ const Value t128754[] = {({ const Value t128755 = a2_60443; ({ const Value t128756[] = {TX(1073), Value(2.5)}; invoke(t128755, NM(1069), SITE(87323), t128756, uint32_t(2)); }); }), ({ const Value t128757 = b_60444; ({ const Value t128758[] = {TX(1073), Value(2.5)}; invoke(t128757, NM(1069), SITE(87324), t128758, uint32_t(2)); }); })}; invoke(t128753, NM(305), SITE(87325), t128754, uint32_t(2)); }); })});
}
}
(void)({ const Value t128759 = c2_60442; ({ const Value t128760[] = {Value(function(w9403, "", 1, {}, 2))}; invoke(t128759, NM(21), SITE(87326), t128760, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128761 = S37_60441; ({ const Value t128762[] = {({ const Value t128763 = a2_60443; ({ const Value t128764[] = {Value(1.0)}; invoke(t128763, NM(585), SITE(87327), t128764, uint32_t(1)); }); }), ({ const Value t128765 = b_60444; ({ const Value t128766[] = {Value(1.0)}; invoke(t128765, NM(585), SITE(87328), t128766, uint32_t(1)); }); })}; invoke(t128761, NM(305), SITE(87329), t128762, uint32_t(2)); }); })});
co_return undefined;
}
Value w9402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn 47413
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K_61583 = c[0]; Value a2_61584 = c[1]; Value x_61585 = c[2]; Value y_61586 = c[3]; Value m3_61587 = c[4]; Value t_61588 = c[5]; 
Value P16_61589 = ({ const Value t131534[] = {K_61583, a2_61584, x_61585, y_61586, m3_61587}; call(G.pen2_1573, undefined, t131534, uint32_t(5)); });
(void)({ const Value t131535 = P16_61589; ({ const Value t131536[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t131537[] = {TX(776)}; call(t_61588, undefined, t131537, uint32_t(1)); }), Value(0.09)}; invoke(t131535, NM(49), SITE(89508), t131536, uint32_t(3)); }); });
(void)({ const Value t131538 = P16_61589; ({ const Value t131539[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t131540[] = {TX(776)}; call(t_61588, undefined, t131540, uint32_t(1)); })}; invoke(t131538, NM(312), SITE(89509), t131539, uint32_t(2)); }); });
return undefined;
}
// ice 47439
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value K_61626 = c[0]; Value a2_61627 = c[1]; Value x_61628 = c[2]; Value y_61629 = c[3]; Value m3_61630 = c[4]; 
return ({ const Value t131590 = ({ const Value t131589[] = {K_61626, a2_61627, x_61628, y_61629, m3_61630}; call(G.pen2_1573, undefined, t131589, uint32_t(5)); }); ({ const Value t131591[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t131592 = K_61626; ({ const Value t131593[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t131592, NM(268), SITE(89530), t131593, uint32_t(2)); }); }), Value(false)}; invoke(t131590, NM(84), SITE(89531), t131591, uint32_t(6)); }); });
}
// caliper 49031
Value w9752(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1793;
}
// function 49192
Value w9812(const Call& c) { (void)c;     Value i_61955 = c[0]; 
return Value(equal(get(i_61955, NM(57), SITE(90435)), TX(83)));
}
// function 49566
Value w9892(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_62389 = c.fn->held_()[0]; const Value on13_62396 = c.fn->held_()[1]; const Value area5_62392 = c.fn->held_()[2];  Value h4_62403 = c[0]; 
double X_62404 = (8.0 * num(({ const Value t133435[] = {Value((num(add(S03_62389, Value(({ Value t133437 = ({ const Value t133436[] = {Value(0.0)}; call(h4_62403, undefined, t133436, uint32_t(1)); }); (num(t133437) * G.CELL7_1613); })))) / 8.0))}; call(G.floor4_1618, undefined, t133435, uint32_t(1)); }))); Value o_62405 = (less(({ const Value t133440[] = {Value(1.0)}; call(h4_62403, undefined, t133440, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t133438 = self; ({ const Value t133439[] = {Value(X_62404), Value((-1.0)), Value(0.0)}; invoke(t133438, NM(553), SITE(90753), t133439, uint32_t(3)); }); }));
if ((equal(o_62405, null) || !truthy(({ const Value t133441[] = {Value(X_62404), Value((X_62404 + 8.0))}; call(on13_62396, undefined, t133441, uint32_t(2)); })))) {
return undefined;
}
double f3_62406 = (less(({ const Value t133444[] = {Value(2.0)}; call(h4_62403, undefined, t133444, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t133442[] = {Value(3.0)}; call(h4_62403, undefined, t133442, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t133443[] = {Value(3.0)}; call(h4_62403, undefined, t133443, uint32_t(1)); }))))); double n3_62407 = (less(({ const Value t133445[] = {Value(4.0)}; call(h4_62403, undefined, t133445, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t133446[] = {listed({listed({Value(X_62404), Value((num(o_62405) - 1.8))}), listed({Value((X_62404 + (8.0 * n3_62407))), Value((num(o_62405) - 1.8))}), listed({Value((X_62404 + (8.0 * n3_62407))), add(o_62405, Value(1.8))}), listed({Value(X_62404), add(o_62405, Value(1.8))})}), Value(f3_62406), made(SHAPE(1576), {Value(0.35)})}; call(area5_62392, undefined, t133446, uint32_t(3)); });
return undefined;
}
// function 50175
Value w9956(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62890 = c.fn->held_()[0]; const Value ph_62889 = c.fn->held_()[1]; const Value s22_62891 = c.fn->held_()[2]; const Value W9_62887 = c.fn->held_()[3];  Value x_62892 = c[0]; Value y_62893 = c[1]; 
Value m3_62894 = ({ const Value t134112[] = {add(Value((num(x_62892) * 0.24)), s2_62890), Value(({ double t134113 = (num(y_62893) * 0.3); (t134113 + (num(ph_62889) * 0.02)); }))}; call(G.fb_1651, undefined, t134112, uint32_t(2)); }); Value f3_62895 = ({ const Value t134114[] = {add(Value((num(x_62892) * 0.7)), s22_62891), Value(({ double t134115 = (num(y_62893) * 1.1); (t134115 + (num(ph_62889) * 0.03)); }))}; call(G.fb_1651, undefined, t134114, uint32_t(2)); }); double u_62896 = (((num(x_62892) / num(W9_62887)) - 0.5) * 2.0); double top3_62897 = ({ double t134116 = ((0.72 - ((0.45 * u_62896) * u_62896)) * (0.78 + (0.75 * num(m3_62894)))); (t134116 + (0.1 * num(f3_62895))); });
(void)(G.A_1653 = Value(({ double t134122 = ({ double t134121 = ({ double t134119 = (1.0 - num(({ const Value t134117[] = {y_62893, Value((top3_62897 * 0.35)), Value((top3_62897 + 0.1))}; call(G.ease_259, undefined, t134117, uint32_t(3)); }))); (t134119 * num(({ const Value t134118[] = {y_62893, Value((-0.02)), Value(0.16)}; call(G.ease_259, undefined, t134118, uint32_t(3)); }))); }); (t134121 * (1.0 - num(({ const Value t134120[] = {Value((std::fabs(u_62896) + (0.3 * num(m3_62894)))), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t134120, uint32_t(3)); })))); }); (t134122 * (0.82 + (0.5 * num(f3_62895)))); })));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = Value(({ double t134123 = (0.3 * (1.0 - num(y_62893))); (t134123 + (0.1 * num(f3_62895))); })));
return undefined;
}
// deck 50244
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62991 = c[0]; Value ph_62992 = c[1]; Value r_62993 = c[2]; Value p_62994 = c[3]; 
Value a2_62995 = ({ const Value t134215[] = {Value((-0.5)), Value(0.5)}; call(r_62993, undefined, t134215, uint32_t(2)); }); double ca_62996 = std::cos(num(a2_62995)); double sa_62997 = std::sin(num(a2_62995)); Value s0_62998 = ({ const Value t134216[] = {s2_62991, Value(7.0)}; call(G.hash_260, undefined, t134216, uint32_t(2)); }); Value s1_62999 = ({ const Value t134217[] = {s2_62991, Value(8.0)}; call(G.hash_260, undefined, t134217, uint32_t(2)); }); Value torn_63000 = ({ const Value t134218[] = {Value(0.6), Value(1.25)}; call(r_62993, undefined, t134218, uint32_t(2)); }); Value gap3_63001 = ({ const Value t134219 = get(p_62994, NM(335), SITE(90847)); !t134219.none() ? t134219 : Value(0.12); });
return Value(function(w9968, "", 3, {Value(ca_62996), Value(sa_62997), s0_62998, s1_62999, ph_62992, torn_63000, p_62994, gap3_63001}, 2));
}
// constructor 51526
Value w10014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t134857 = c[0]; if (t134857.undef()) t134857 = Value(object()); const Value t134858 = t134857; needObject(t134858); Value world_63260 = get(t134858, NM(157), SITE(91445)); Value t134859 = get(t134858, NM(2964), SITE(91446)); if (t134859.undef()) t134859 = Value(0.0); Value choice_63261 = t134859; Value t134860 = get(t134858, NM(1308), SITE(91447)); if (t134860.undef()) t134860 = get(global(NM(14), SITE(91448)), NM(1309), SITE(91449)); Value rnd5_63262 = t134860; Value t134861 = get(t134858, NM(945), SITE(91450)); if (t134861.undef()) t134861 = null; Value live3_63263 = t134861; Value t134862 = get(t134858, NM(2965), SITE(91451)); if (t134862.undef()) t134862 = Value(true); Value instant_63264 = t134862; Value t134863 = get(t134858, NM(133), SITE(91452)); if (t134863.undef()) t134863 = null; Value own9_63265 = t134863; 
(void)({ const Value t134865 = ({ Obj* t134864 = object(2); copyInto(t134864, G.OWN4_1719); copyInto(t134864, own9_63265); Value{t134864}; }); set(self, NM(133), t134865, SITE(91453)); t134865; });
(void)({ const Value t134867 = ({ Obj* t134866 = object(1); copyInto(t134866, get(self, NM(133), SITE(91454))); Value{t134866}; }); set(self, NM(2957), t134867, SITE(91455)); t134867; });
(void)({ const Value t134868 = listed({Value(0.0), Value(0.0)}); set(self, NM(2966), t134868, SITE(91456)); t134868; });
(void)({ const Value t134869 = world_63260; set(self, NM(157), t134869, SITE(91457)); t134869; });
(void)({ const Value t134870 = get(world_63260, NM(79), SITE(91458)); set(self, NM(79), t134870, SITE(91459)); t134870; });
(void)({ const Value t134871 = get(world_63260, NM(144), SITE(91460)); set(self, NM(144), t134871, SITE(91461)); t134871; });
(void)({ const Value t134872 = rnd5_63262; set(self, NM(1308), t134872, SITE(91462)); t134872; });
{
Value q2_63266 = get(get(self, NM(79), SITE(91463)), NM(1074), SITE(91464));
(void)({ const Value t134875 = (truthy(q2_63266) ? made(SHAPE(1609), {get(q2_63266, NM(65), SITE(91465)), get(q2_63266, NM(426), SITE(91466)), get(q2_63266, NM(1248), SITE(91467)), get(q2_63266, NM(1050), SITE(91468))}) : ({ const Value t134874 = ({ Value t134873 = G.PLACES3_1725; element(t134873, get(get(self, NM(79), SITE(91469)), NM(50), SITE(91470))); }); truthy(t134874) ? t134874 : get(G.PLACES3_1725, NM(721), SITE(91471)); })); set(self, NM(1074), t134875, SITE(91472)); t134875; });
}
(void)({ const Value t134876 = live3_63263; set(self, NM(945), t134876, SITE(91473)); t134876; });
(void)({ const bool t134877 = !!truthy(get(get(self, NM(79), SITE(91474)), NM(2968), SITE(91475))); set(self, NM(310), Value(t134877), SITE(91476)); t134877; });
(void)({ const Value t134878 = TX(3308); set(self, NM(581), t134878, SITE(91477)); t134878; });
(void)({ const Value t134879 = null; set(self, NM(1238), t134879, SITE(91478)); t134879; });
(void)({ const double t134880 = 1.0; set(self, NM(573), Value(t134880), SITE(91479)); t134880; });
(void)({ const double t134881 = 1.0; set(self, NM(195), Value(t134881), SITE(91480)); t134881; });
(void)({ const double t134882 = 0.0; set(self, NM(161), Value(t134882), SITE(91481)); t134882; });
(void)({ const double t134883 = 0.0; set(self, NM(531), Value(t134883), SITE(91482)); t134883; });
(void)({ const double t134884 = 0.0; set(self, NM(78), Value(t134884), SITE(91483)); t134884; });
(void)({ const double t134885 = 12.0; set(self, NM(160), Value(t134885), SITE(91484)); t134885; });
(void)({ const double t134886 = 0.0; set(self, NM(1176), Value(t134886), SITE(91485)); t134886; });
(void)({ const double t134887 = 0.0; set(self, NM(1093), Value(t134887), SITE(91486)); t134887; });
(void)({ const double t134888 = 0.0; set(self, NM(271), Value(t134888), SITE(91487)); t134888; });
(void)({ const Value t134889 = listed({Value(Jmod(num(get(self, NM(144), SITE(91488))), 6.0)), Value(Jmod(num(get(self, NM(144), SITE(91489))), 5.0))}); set(self, NM(71), t134889, SITE(91490)); t134889; });
(void)({ const Value t134890 = listed({Value(0.45), Value(0.35)}); set(self, NM(1454), t134890, SITE(91491)); t134890; });
(void)({ const double t134891 = 2.0; set(self, NM(1311), Value(t134891), SITE(91492)); t134891; });
(void)({ const double t134892 = 0.14; set(self, NM(1829), Value(t134892), SITE(91493)); t134892; });
(void)({ const double t134893 = 4.0; set(self, NM(367), Value(t134893), SITE(91494)); t134893; });
(void)({ const double t134894 = 0.0; set(self, NM(139), Value(t134894), SITE(91495)); t134894; });
(void)({ const double t134895 = 0.0; set(self, NM(2830), Value(t134895), SITE(91496)); t134895; });
(void)({ const double t134896 = 0.0; set(self, NM(2969), Value(t134896), SITE(91497)); t134896; });
(void)({ const bool t134897 = true; set(self, NM(2970), Value(t134897), SITE(91498)); t134897; });
(void)({ const double t134898 = 0.0; set(self, NM(2971), Value(t134898), SITE(91499)); t134898; });
(void)({ const double t134899 = 0.0; set(self, NM(2972), Value(t134899), SITE(91500)); t134899; });
(void)({ const Value t134900 = null; set(self, NM(2973), t134900, SITE(91501)); t134900; });
(void)({ const double t134901 = 4.0; set(self, NM(2974), Value(t134901), SITE(91502)); t134901; });
(void)({ const double t134902 = 0.0; set(self, NM(517), Value(t134902), SITE(91503)); t134902; });
(void)({ const double t134903 = 100000.0; set(self, NM(1026), Value(t134903), SITE(91504)); t134903; });
(void)({ const Value t134904 = Value(array()); set(self, NM(2975), t134904, SITE(91505)); t134904; });
(void)({ const Value t134905 = made(SHAPE(1610), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(397), t134905, SITE(91506)); t134905; });
(void)({ const Value t134906 = call(G.blank_1740, undefined, nullptr, uint32_t(0)); set(self, NM(1428), t134906, SITE(91507)); t134906; });
(void)({ const Value t134907 = call(G.blank_1740, undefined, nullptr, uint32_t(0)); set(self, NM(648), t134907, SITE(91508)); t134907; });
(void)({ const Value t134908 = construct(global(NM(428), SITE(91509)), nullptr, uint32_t(0)); set(self, NM(2977), t134908, SITE(91510)); t134908; });
(void)({ const Value t134909 = construct(global(NM(428), SITE(91511)), nullptr, uint32_t(0)); set(self, NM(2978), t134909, SITE(91512)); t134909; });
(void)({ const Value t134910 = construct(global(NM(428), SITE(91513)), nullptr, uint32_t(0)); set(self, NM(2979), t134910, SITE(91514)); t134910; });
(void)({ const bool t134911 = true; set(self, NM(2980), Value(t134911), SITE(91515)); t134911; });
(void)({ const Value t134912 = self; set(world_63260, NM(442), t134912, SITE(91516)); t134912; });
if (!truthy(get(self, NM(310), SITE(91517)))) {
(void)({ const Value t134913 = Value(function(w10015, "", 3, {self}, 2)); set(world_63260, NM(527), t134913, SITE(91518)); t134913; });
}
(void)({ const Value t134914 = instant_63264; set(self, NM(1316), t134914, SITE(91519)); t134914; });
(void)({ const Value t134915 = self; ({ const Value t134916[] = {choice_63261, instant_63264}; invoke(t134915, NM(482), SITE(91520), t134916, uint32_t(2)); }); });
return self;
}
// dry 52116
Value w10058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63510 = get(self, NM(1314), SITE(92329));
return Value((!truthy(o_63510) || !(((((less(get(o_63510, NM(141), SITE(92330)), Value(0.02), 1) || less(get(o_63510, NM(525), SITE(92331)), Value(0.05), 1)) || less(get(o_63510, NM(1310), SITE(92332)), Value(0.02), 1)) || less(get(o_63510, NM(2961), SITE(92333)), Value(0.02), 1)) || less(get(o_63510, NM(1294), SITE(92334)), Value(0.02), 1)) || less(get(o_63510, NM(1220), SITE(92335)), Value(0.1), 1))));
}
// seat 52430
Value w10087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63610 = c[0]; Value col_63611 = c[1]; Value y_63612 = c[2]; 
(void)({ const Value t136134 = col_63611; set(c2_63610, NM(185), t136134, SITE(92587)); t136134; });
Value w_63613 = get(c2_63610, NM(189), SITE(92588));
(void)({ const double t136135 = Jmax(0.07, (num(w_63613) * 1.3)); set(c2_63610, NM(189), Value(t136135), SITE(92589)); t136135; });
(void)({ const Value t136136 = c2_63610; invoke(t136136, NM(186), SITE(92590), nullptr, uint32_t(0)); });
(void)({ const Value t136137 = c2_63610; ({ const Value t136138[] = {Value((-0.22)), y_63612}; invoke(t136137, NM(193), SITE(92591), t136138, uint32_t(2)); }); });
(void)({ const Value t136139 = c2_63610; ({ const Value t136140[] = {Value((-0.18)), add(y_63612, Value(0.45))}; invoke(t136139, NM(192), SITE(92592), t136140, uint32_t(2)); }); });
(void)({ const Value t136141 = c2_63610; ({ const Value t136142[] = {Value((-0.3)), add(y_63612, Value(0.95))}; invoke(t136141, NM(192), SITE(92593), t136142, uint32_t(2)); }); });
(void)({ const Value t136143 = c2_63610; ({ const Value t136144[] = {Value(0.24), y_63612}; invoke(t136143, NM(193), SITE(92594), t136144, uint32_t(2)); }); });
(void)({ const Value t136145 = c2_63610; ({ const Value t136146[] = {Value(0.2), add(y_63612, Value(0.45))}; invoke(t136145, NM(192), SITE(92595), t136146, uint32_t(2)); }); });
(void)({ const Value t136147 = c2_63610; ({ const Value t136148[] = {Value((-0.18)), add(y_63612, Value(0.45))}; invoke(t136147, NM(192), SITE(92596), t136148, uint32_t(2)); }); });
(void)({ const Value t136149 = c2_63610; ({ const Value t136150[] = {Value(0.2), add(y_63612, Value(0.45))}; invoke(t136149, NM(193), SITE(92597), t136150, uint32_t(2)); }); });
(void)({ const Value t136151 = c2_63610; ({ const Value t136152[] = {Value(0.2), add(y_63612, Value(0.66))}; invoke(t136151, NM(192), SITE(92598), t136152, uint32_t(2)); }); });
(void)({ const Value t136153 = c2_63610; ({ const Value t136154[] = {Value((-0.23)), add(y_63612, Value(0.66))}; invoke(t136153, NM(192), SITE(92599), t136154, uint32_t(2)); }); });
(void)({ const Value t136155 = c2_63610; invoke(t136155, NM(190), SITE(92600), nullptr, uint32_t(0)); });
(void)({ const Value t136156 = w_63613; set(c2_63610, NM(189), t136156, SITE(92601)); t136156; });
return undefined;
}
// spud 55057
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value p_65248 = c[0]; Value t139969 = c[1]; if (t139969.undef()) t139969 = Value(0.05); Value r_65249 = t139969; Value done2_65250 = c[2]; 
(void)({ const Value t139970 = p_65248; ({ const Value t139971[] = {Value(0.0), Value(0.0), Value((num(r_65249) * 1.25)), r_65249, (truthy(done2_65250) ? TX(7316) : G.SPUD_1853), G.INK5_1848, Value(0.004)}; invoke(t139970, NM(252), SITE(95448), t139971, uint32_t(7)); }); });
for (Walk t139972(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t139972.next();) { const Value t139973 = listOf(t139972.now()); Value a2_65251 = element(t139973, 0.0); Value b_65252 = element(t139973, 1.0);
(void)({ const Value t139974 = p_65248; ({ const Value t139975[] = {Value((num(a2_65251) * num(r_65249))), Value((num(b_65252) * num(r_65249))), Value((num(r_65249) * 0.1)), (truthy(done2_65250) ? TX(6385) : TX(7317)), Value(0.0)}; invoke(t139974, NM(150), SITE(95449), t139975, uint32_t(5)); }); });
}
return undefined;
}
// warbird 55213
Value w10341(const Call& c) { (void)c;     Value p_65277 = c[0]; Value G17_65278 = c[1]; Value t140010 = c[2]; if (t140010.undef()) t140010 = Value(0.0); Value pitch_65279 = t140010; Value t140011 = c[3]; if (t140011.undef()) t140011 = Value(0.0); Value j_65280 = t140011; Value t140012 = c[4]; if (t140012.undef()) t140012 = Value(object()); Value o_65281 = t140012; 
return ({ const Value t140013 = p_65277; ({ const Value t140014[] = {Value(0.0), get(G17_65278, NM(165), SITE(95469)), Value(function(w10342, "", 1, {G17_65278, j_65280, o_65281}, 2)), pitch_65279}; invoke(t140013, NM(463), SITE(95470), t140014, uint32_t(4)); }); });
}
// function 55237
Value w10346(const Call& c) { Globals& G = *now_; (void)c;   const Value o_65295 = c.fn->held_()[0];  Value p3_65298 = c[0]; 
(void)({ const Value t140052 = p3_65298; ({ const Value t140053[] = {TX(7352), ({ const Value t140054 = get(o_65295, NM(1163), SITE(95492)); truthy(t140054) ? t140054 : TX(7353); }), G.INK5_1848, Value(0.012)}; invoke(t140052, NM(253), SITE(95493), t140053, uint32_t(4)); }); });
for (Walk t140055(listed({Value((-0.3)), Value(0.3)})); t140055.next();) { Value a2_65299 = t140055.now();
(void)({ const Value t140056 = p3_65298; ({ const Value t140057[] = {listed({listed({a2_65299, Value((-0.02))}), listed({a2_65299, Value(0.085)})}), TX(1777), Value(0.012)}; invoke(t140056, NM(210), SITE(95494), t140057, uint32_t(3)); }); });
}
return undefined;
}
// key 55356
Value w10365(const Call& c) { (void)c;      
return TX(7389);
}
// mixc_ 56100
Value w10415(const Call& c) { (void)c;     Value K_65626 = c[0]; Value q2_65627 = c[1]; Value t_65628 = c[2]; 
return ({ const Value t140678 = K_65626; ({ const Value t140679[] = {({ const Value t140680 = K_65626; ({ const Value t140681[] = {({ const Value t140682 = get(K_65626, NM(198), SITE(95955)); ({ const Value t140683[] = {q2_65627}; invoke(t140682, NM(302), SITE(95956), t140683, uint32_t(1)); }); }), Value(0.3)}; invoke(t140680, NM(315), SITE(95957), t140681, uint32_t(2)); }); }), get(get(K_65626, NM(198), SITE(95958)), NM(49), SITE(95959)), t_65628}; invoke(t140678, NM(269), SITE(95960), t140679, uint32_t(3)); }); });
}
// cone2 58078
Value w10511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66178 = c[0]; 
Value l_66179 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_66180 = 0.0;
for (; (i_66180 < 30.0); (i_66180 = (i_66180 + 1.0))) {
{
double y_66181 = (0.14 + ((0.82 * i_66180) / 30.0)); double d_66182 = (truthy(double(i32(i_66180) & i32(1.0))) ? 1.0 : (-1.0)); double w_66183 = ((((1.0 - y_66181) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t141815[] = {s2_66178, Value(i_66180)}; call(G.hash_260, undefined, t141815, uint32_t(2)); })))));
(void)({ const Value t141816 = l_66179; ({ const Value t141817[] = {listed({Value(0.0), Value(y_66181), Value(((d_66182 * w_66183) * 0.6)), Value((y_66181 - 0.012)), Value(1.0)}), listed({Value(((d_66182 * w_66183) * 0.6)), Value((y_66181 - 0.012)), Value((d_66182 * w_66183)), Value((y_66181 + 0.012)), Value(1.0)})}; invoke(t141816, NM(2), SITE(96641), t141817, uint32_t(2)); }); });
if ((y_66181 < 0.75)) {
(void)({ const Value t141818 = l_66179; ({ const Value t141819[] = {listed({Value(((d_66182 * w_66183) * 0.55)), Value((y_66181 - 0.01)), Value(((d_66182 * w_66183) * 0.62)), Value((y_66181 - 0.035)), Value(1.0)})}; invoke(t141818, NM(2), SITE(96642), t141819, uint32_t(1)); }); });
}
}
} }
return l_66179;
}
// castlehotel 63521
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_66744 = c[0]; Value i_66745 = c[1]; Value T5_66746 = c[2]; 
Value P16_66747 = ({ const Value t143206[] = {K_66744, T5_66746, made(SHAPE(1333), {({ const Value t143207 = K_66744; ({ const Value t143208[] = {Value(0.6), get(T5_66746, NM(270), SITE(97405))}; invoke(t143207, NM(34), SITE(97406), t143208, uint32_t(2)); }); }), Value((less(({ const Value t143209 = T5_66746; ({ const Value t143210[] = {Value(1.0)}; invoke(t143209, NM(165), SITE(97407), t143210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2063, undefined, t143206, uint32_t(3)); }); Value q2_66748 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_66749 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t143211 = P16_66747; ({ const Value t143212[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T5_66746, NM(1330), SITE(97408))}; invoke(t143211, NM(280), SITE(97409), t143212, uint32_t(2)); }); });
(void)({ const Value t143213 = P16_66747; ({ const Value t143214[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_66748}; invoke(t143213, NM(84), SITE(97410), t143214, uint32_t(5)); }); });
(void)({ const Value t143215 = P16_66747; ({ const Value t143216[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_66745, NM(144), SITE(97411))}; invoke(t143215, NM(289), SITE(97412), t143216, uint32_t(9)); }); });
(void)({ const Value t143217 = P16_66747; ({ const Value t143218[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t143219 = P16_66747; ({ const Value t143220[] = {s2_66749}; invoke(t143219, NM(284), SITE(97413), t143220, uint32_t(1)); }); })}; invoke(t143217, NM(280), SITE(97414), t143218, uint32_t(2)); }); });
for (Walk t143221(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t143221.next();) { const Value t143222 = listOf(t143221.now()); Value a2_66750 = element(t143222, 0.0); Value w_66751 = element(t143222, 1.0); Value h4_66752 = element(t143222, 2.0);
{
(void)({ const Value t143223 = P16_66747; ({ const Value t143224[] = {a2_66750, Value(6.0), w_66751, h4_66752, q2_66748}; invoke(t143223, NM(84), SITE(97415), t143224, uint32_t(5)); }); });
(void)({ const Value t143225 = P16_66747; ({ const Value t143226[] = {add(a2_66750, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_66751) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_66745, NM(144), SITE(97416)), a2_66750)}; invoke(t143225, NM(289), SITE(97417), t143226, uint32_t(9)); }); });
(void)({ const Value t143227 = P16_66747; ({ const Value t143228[] = {listed({listed({Value((num(a2_66750) - 0.6)), add(h4_66752, Value(6.0))}), listed({add(a2_66750, Value((num(w_66751) / 2.0))), add(h4_66752, Value(19.0))}), listed({add(add(a2_66750, w_66751), Value(0.6)), add(h4_66752, Value(6.0))})}), ({ const Value t143229 = P16_66747; ({ const Value t143230[] = {s2_66749}; invoke(t143229, NM(284), SITE(97418), t143230, uint32_t(1)); }); })}; invoke(t143227, NM(280), SITE(97419), t143228, uint32_t(2)); }); });
(void)({ const Value t143231 = P16_66747; ({ const Value t143232[] = {listed({listed({listed({add(a2_66750, Value((num(w_66751) / 2.0))), add(h4_66752, Value(19.0))}), listed({add(a2_66750, Value((num(w_66751) / 2.0))), add(h4_66752, Value(23.0))})})}), get(P16_66747, NM(274), SITE(97420)), Value(0.8)}; invoke(t143231, NM(281), SITE(97421), t143232, uint32_t(3)); }); });
}
}
{ double e_66753 = 0.0;
for (; (e_66753 < 8.0); (e_66753 = (e_66753 + 1.0))) {
{
Value a2_66754 = ({ Value t143234 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t143234, e_66753); });
(void)({ const Value t143235 = P16_66747; ({ const Value t143236[] = {a2_66754, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t143237 = T5_66746; ({ const Value t143238[] = {Value(7.0), Value(e_66753)}; invoke(t143237, NM(165), SITE(97422), t143238, uint32_t(2)); }); }))))), TX(137), Value(e_66753)}; invoke(t143235, NM(296), SITE(97423), t143236, uint32_t(5)); }); });
}
} }
(void)({ const Value t143239 = P16_66747; ({ const Value t143240[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t143239, NM(287), SITE(97424), t143240, uint32_t(3)); }); });
return undefined;
}
// on13 64357
bool f10703(double i_67320, Value N8_67249, Value d_67303, Box* e_67316) { 
return (less(Value(i_67320), N8_67249, 0) && ({ Value t144624 = element(d_67303, i_67320); less(t144624, Value((0.03 + (0.05 * num(e_67316->v)))), 1); }));
}
// chest 64585
Value w10726(const Call& c) { (void)c;     Value e_67397 = c[0]; 
return Value((less(get(e_67397, NM(364), SITE(98407)), Value(270.0), 1) && less(get(e_67397, NM(364), SITE(98408)), Value(358.0), 0)));
}
// function 66753
Value w10910(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68237 = c.fn->held_()[0]; const Value i_68238 = c.fn->held_()[1];   
return ({ const Value t146859[] = {K_68237, i_68238, Value((-7.8)), Value((num(get(i_68238, NM(146), SITE(99622))) - 1.0)), Value((31.0 + Jmod(num(get(i_68238, NM(144), SITE(99623))), 60.0))), made(SHAPE(1349), {TX(1214), TX(2072)})}; call(G.people2_2218, undefined, t146859, uint32_t(6)); });
}
// tiedhorse 67090
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value K_68516 = c[0]; Value q2_68517 = c[1]; Value T5_68518 = c[2]; 
Value P16_68519 = ({ const Value t147665[] = {K_68516, q2_68517, T5_68518}; call(G.straight_2221, undefined, t147665, uint32_t(3)); }); Value wood4_68520 = ({ const Value t147666 = T5_68518; ({ const Value t147667[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t147666, NM(188), SITE(100215), t147667, uint32_t(1)); }); });
(void)({ const Value t147668 = P16_68519; ({ const Value t147669[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood4_68520, Value(Jmax(1.6, (0.1 * num(get(T5_68518, NM(270), SITE(100216))))))}; invoke(t147668, NM(281), SITE(100217), t147669, uint32_t(3)); }); });
{ double j_68521 = 0.0;
for (; ({ double t147673 = j_68521; (t147673 < (1.0 + double(i32((num(({ const Value t147671 = T5_68518; ({ const Value t147672[] = {Value(1.0)}; invoke(t147671, NM(165), SITE(100218), t147672, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_68521 = (j_68521 + 1.0))) {
(void)({ const Value t147674 = K_68516; ({ const Value t147675[] = {TX(2038), Value(({ double t147676 = (num(get(q2_68517, NM(78), SITE(100219))) - 1.2); (t147676 + (j_68521 * 2.6)); })), add(get(q2_68517, NM(146), SITE(100220)), Value(0.4)), made(SHAPE(1685), {Value((truthy(j_68521) ? (-1.0) : 1.0)), Value(0.28), ({ Value t147679 = listed({TX(7615), TX(7616), TX(788)}); element(t147679, double(i32((num(({ const Value t147677 = T5_68518; ({ const Value t147678[] = {Value((2.0 + j_68521))}; invoke(t147677, NM(165), SITE(100221), t147678, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(7618), Value(({ double t147680 = (num(get(K_68516, NM(161), SITE(100222))) * 1.6); (t147680 + j_68521); }))})}; invoke(t147674, NM(1090), SITE(100223), t147675, uint32_t(4)); }); });
} }
if (less(({ const Value t147681 = T5_68518; ({ const Value t147682[] = {Value(5.0)}; invoke(t147681, NM(165), SITE(100224), t147682, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t147683 = K_68516; ({ const Value t147684[] = {add(get(q2_68517, NM(78), SITE(100225)), Value(3.0)), get(q2_68517, NM(146), SITE(100226)), ({ Obj* t147685 = object(3); copyInto(t147685, ({ const Value t147686[] = {K_68516, Value(Jmod(num(get(q2_68517, NM(148), SITE(100227))), 61.0))}; call(G.cowboy_2223, undefined, t147686, uint32_t(2)); })); t147685->put(NM(151), TX(88)); t147685->put(NM(152), Value((-1.0))); Value{t147685}; })}; invoke(t147683, NM(164), SITE(100228), t147684, uint32_t(3)); }); });
}
return undefined;
}
// r 68262
Value f11063(Value n3_69033, Value sd_69020, Value key7_69017, Box* i_69025) { Globals& G = *now_; 
return ({ const Value t148760[] = {sd_69020, add(key7_69017, n3_69033), i_69025->v}; call(G.hash_260, undefined, t148760, uint32_t(3)); });
}
Value w11063(const Call& c) { (void)c; const Value sd_69020 = c.fn->held_()[0]; const Value key7_69017 = c.fn->held_()[1]; Box* i_69025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f11063(c[0], sd_69020, key7_69017, i_69025)); }
// speedboats 70189
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_69693 = c[0]; Value i_69694 = c[1]; Value T5_69695 = c[2]; 
Value o_69696 = ({ const Value t150309[] = {K_69693, i_69694, T5_69695, Value(11.0), Value(760.0)}; call(G.afloat2_2059, undefined, t150309, uint32_t(5)); });
if (!truthy(o_69696)) {
return undefined;
}
Value P16_69697 = ({ const Value t150310[] = {K_69693, get(o_69696, NM(566), SITE(101773)), made(SHAPE(1647), {get(o_69696, NM(152), SITE(101774)), Value(Jmax(1.0, (2.0 / num(get(o_69696, NM(270), SITE(101775))))))})}; call(G.kit3_2336, undefined, t150310, uint32_t(3)); });
(void)({ const Value t150311 = P16_69697; ({ const Value t150312[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.5)), Value(1.0)}), listed({Value(0.6), Value(1.15)}), listed({Value(3.8), Value(1.2)}), listed({Value(2.4), Value(0.05)})}), ({ Value t150313 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(44.0), Value(92.0), Value(150.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}); element(t150313, Jmod(num(get(i_69694, NM(144), SITE(101776))), 3.0)); })}; invoke(t150311, NM(280), SITE(101777), t150312, uint32_t(2)); }); });
(void)({ const Value t150314 = P16_69697; ({ const Value t150315[] = {listed({listed({Value((-0.6)), Value(1.1)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.2), Value(1.8)}), listed({Value(0.5), Value(1.1)})}), listed({Value(120.0), Value(150.0), Value(164.0)})}; invoke(t150314, NM(280), SITE(101778), t150315, uint32_t(2)); }); });
if (truthy(({ const Value t150316[] = {K_69693}; call(G.day6_2337, undefined, t150316, uint32_t(1)); }))) {
{
(void)({ const Value t150317 = P16_69697; ({ const Value t150318[] = {listed({listed({Value((-1.7)), Value(1.0)}), listed({Value((-1.62)), Value(1.62)}), listed({Value((-1.18)), Value(1.62)}), listed({Value((-1.1)), Value(1.0)})}), listed({Value(196.0), Value(92.0), Value(66.0)})}; invoke(t150317, NM(280), SITE(101779), t150318, uint32_t(2)); }); });
(void)({ const Value t150319 = P16_69697; ({ const Value t150320[] = {listed({listed({listed({Value((-1.3)), Value(1.5)}), listed({Value((-0.5)), Value(1.4)})})}), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(Jmax(1.0, (0.1 * num(get(P16_69697, NM(270), SITE(101780))))))}; invoke(t150319, NM(281), SITE(101781), t150320, uint32_t(3)); }); });
(void)({ const Value t150321 = P16_69697; ({ const Value t150322[] = {Value((-1.38)), Value(1.84), Value(0.15), listed({Value(206.0), Value(164.0), Value(130.0)})}; invoke(t150321, NM(267), SITE(101782), t150322, uint32_t(4)); }); });
(void)({ const Value t150323 = P16_69697; ({ const Value t150324[] = {listed({listed({Value((-1.54)), Value(1.88)}), listed({Value((-1.5)), Value(2.02)}), listed({Value((-1.26)), Value(2.02)}), listed({Value((-1.14)), Value(1.88)})}), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(false)}; invoke(t150323, NM(280), SITE(101783), t150324, uint32_t(3)); }); });
(void)({ const Value t150325 = P16_69697; ({ const Value t150326[] = {listed({listed({listed({Value((-3.2)), Value(1.0)}), listed({Value((-15.0)), Value(0.9)})})}), listed({Value(230.0), Value(230.0), Value(224.0)}), Value(0.7)}; invoke(t150325, NM(281), SITE(101784), t150326, uint32_t(3)); }); });
(void)({ const Value t150327 = P16_69697; ({ const Value t150328[] = {listed({listed({listed({Value((-15.0)), Value(0.9)}), listed({Value((-15.8)), Value(1.3)}), listed({Value((-15.5)), Value(0.1)})})}), listed({Value(60.0), Value(90.0), Value(120.0)}), Value(Jmax(1.4, (0.3 * num(get(P16_69697, NM(270), SITE(101785))))))}; invoke(t150327, NM(281), SITE(101786), t150328, uint32_t(3)); }); });
(void)({ const Value t150329 = P16_69697; ({ const Value t150330[] = {Value((-15.8)), Value(1.6), Value(0.2), listed({Value(206.0), Value(164.0), Value(130.0)}), Value(false)}; invoke(t150329, NM(267), SITE(101787), t150330, uint32_t(5)); }); });
}
}
(void)({ const Value t150331 = P16_69697; ({ const Value t150332[] = {listed({listed({listed({Value((-3.4)), Value(0.2)}), listed({Value((-26.0)), Value((-0.3))})}), listed({listed({Value((-3.2)), Value((-0.1))}), listed({Value((-24.0)), Value((-1.0))})})}), ({ const Value t150333 = K_69693; ({ const Value t150334[] = {({ const Value t150335 = K_69693; ({ const Value t150336[] = {get(get(K_69693, NM(198), SITE(101788)), NM(79), SITE(101789)), G.WHITE2_478, Value((0.3 + (0.5 * num(get(get(K_69693, NM(198), SITE(101790)), NM(298), SITE(101791))))))}; invoke(t150335, NM(269), SITE(101792), t150336, uint32_t(3)); }); }), Value(0.6)}; invoke(t150333, NM(268), SITE(101793), t150334, uint32_t(2)); }); }), Value(1.6)}; invoke(t150331, NM(281), SITE(101794), t150332, uint32_t(3)); }); });
(void)({ const double t150337 = 1.0; set(get(K_69693, NM(167), SITE(101795)), NM(30), Value(t150337), SITE(101796)); t150337; });
return undefined;
}
// creek 70963
Value w11285(const Call& c) { Globals& G = *now_; (void)c;     Value K_70177 = c[0]; Value P16_70178 = c[1]; Value a2_70179 = c[2]; Value b_70180 = c[3]; Value s2_70181 = c[4]; 
double n3_70182 = 16.0; Value up6_70183 = Value(array()); Value low9_70184 = Value(array());
{ double e_70185 = 0.0;
for (; (e_70185 <= n3_70182); (e_70185 = (e_70185 + 1.0))) {
{
double u_70186 = (e_70185 / n3_70182); Value x_70187 = add(a2_70179, Value(((num(b_70180) - num(a2_70179)) * u_70186))); double w_70188 = (0.17 * Jpow(std::sin((M_PI * u_70186)), 0.5));
(void)({ const Value t151703 = up6_70183; ({ const Value t151704[] = {listed({x_70187, Value((0.05 + (w_70188 * (0.7 + (0.6 * num(({ const Value t151705[] = {s2_70181, Value(e_70185), Value(1.0)}; call(G.hash_260, undefined, t151705, uint32_t(3)); })))))))})}; invoke(t151703, NM(2), SITE(102630), t151704, uint32_t(1)); }); });
(void)({ const Value t151706 = low9_70184; ({ const Value t151707[] = {listed({x_70187, Value((0.02 - (w_70188 * (0.7 + (0.6 * num(({ const Value t151708[] = {s2_70181, Value(e_70185), Value(2.0)}; call(G.hash_260, undefined, t151708, uint32_t(3)); })))))))})}; invoke(t151706, NM(2), SITE(102631), t151707, uint32_t(1)); }); });
}
} }
(void)({ const Value t151709 = P16_70178; ({ const Value t151710[] = {({ Arr* t151711 = array(2); spread(t151711, up6_70183); spread(t151711, ({ const Value t151712 = low9_70184; invoke(t151712, NM(228), SITE(102632), nullptr, uint32_t(0)); })); Value{t151711}; }), ({ const Value t151713 = K_70177; ({ const Value t151714[] = {({ const Value t151715 = K_70177; ({ const Value t151716[] = {get(get(K_70177, NM(198), SITE(102633)), NM(308), SITE(102634)), get(get(K_70177, NM(198), SITE(102635)), NM(79), SITE(102636)), Value(0.4)}; invoke(t151715, NM(269), SITE(102637), t151716, uint32_t(3)); }); })}; invoke(t151713, NM(268), SITE(102638), t151714, uint32_t(1)); }); }), Value(false)}; invoke(t151709, NM(280), SITE(102639), t151710, uint32_t(3)); }); });
(void)({ const Value t151717 = P16_70178; ({ const Value t151718[] = {listed({listed({listed({add(a2_70179, Value(((num(b_70180) - num(a2_70179)) * 0.2))), Value(0.06)}), listed({add(a2_70179, Value(((num(b_70180) - num(a2_70179)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_70179, Value(((num(b_70180) - num(a2_70179)) * 0.55))), Value((-0.03))}), listed({add(a2_70179, Value(((num(b_70180) - num(a2_70179)) * 0.8))), Value(0.0)})})}), ({ const Value t151719 = K_70177; ({ const Value t151720[] = {({ const Value t151721 = K_70177; ({ const Value t151722[] = {get(get(K_70177, NM(198), SITE(102640)), NM(308), SITE(102641)), G.WHITE2_478, Value((0.4 * num(get(get(K_70177, NM(198), SITE(102642)), NM(298), SITE(102643)))))}; invoke(t151721, NM(269), SITE(102644), t151722, uint32_t(3)); }); }), Value(0.7)}; invoke(t151719, NM(268), SITE(102645), t151720, uint32_t(2)); }); }), Value(0.8)}; invoke(t151717, NM(281), SITE(102646), t151718, uint32_t(3)); }); });
{ double e_70189 = 0.0;
for (; (e_70189 < 7.0); (e_70189 = (e_70189 + 1.0))) {
{
Value x_70190 = add(a2_70179, Value(({ double t151725 = (num(b_70180) - num(a2_70179)); (t151725 * (0.06 + (0.88 * num(({ const Value t151724[] = {s2_70181, Value(e_70189), Value(3.0)}; call(G.hash_260, undefined, t151724, uint32_t(3)); }))))); }))); double y_70191 = (truthy(double(i32(e_70189) & i32(1.0))) ? 0.12 : (-0.16)); double k_70192 = (0.14 + (0.16 * num(({ const Value t151726[] = {s2_70181, Value(e_70189), Value(4.0)}; call(G.hash_260, undefined, t151726, uint32_t(3)); }))));
(void)({ const Value t151727 = P16_70178; ({ const Value t151728[] = {listed({listed({Value((num(x_70190) - k_70192)), Value(y_70191)}), listed({Value((num(x_70190) - (k_70192 * 0.6))), Value((y_70191 + (k_70192 * 0.8)))}), listed({add(x_70190, Value((k_70192 * 0.5))), Value((y_70191 + (k_70192 * 0.7)))}), listed({add(x_70190, Value(k_70192)), Value(y_70191)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t151727, NM(280), SITE(102647), t151728, uint32_t(2)); }); });
}
} }
return undefined;
}
// elk 71600
Value w11358(const Call& c) { Globals& G = *now_; (void)c;     Value K_70584 = c[0]; Value q2_70585 = c[1]; Value T5_70586 = c[2]; 
(void)({ const Value t152653[] = {K_70584, q2_70585, TX(1928), Value((4.0 + double(i32((num(({ const Value t152654 = T5_70586; ({ const Value t152655[] = {Value(1.0)}; invoke(t152654, NM(165), SITE(103232), t152655, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1749), {TX(1927), listed({TX(7995), TX(7996)}), TX(7997), Value(1.22)})}; call(G.flock_2372, undefined, t152653, uint32_t(6)); });
return undefined;
}
// ranger 71930
Value w11397(const Call& c) { Globals& G = *now_; (void)c;     Value K_70793 = c[0]; Value q2_70794 = c[1]; Value T5_70795 = c[2]; 
(void)({ const Value t153157[] = {K_70793, q2_70794, Value((-4.6)), TX(2148), Value(4.9), TX(2189)}; call(G.lying2_2367, undefined, t153157, uint32_t(6)); });
(void)({ const Value t153158[] = {K_70793, q2_70794, Value(0.2), made(SHAPE(1763), {Value(1.0), Value(2.0), TX(8037), TX(8038), TX(8039), TX(968)})}; call(G.one4_2362, undefined, t153158, uint32_t(4)); });
{ double e_70796 = 0.0;
for (; (e_70796 < 4.0); (e_70796 = (e_70796 + 1.0))) {
(void)({ const Value t153160[] = {K_70793, q2_70794, Value((2.0 + (e_70796 * 0.9))), made(SHAPE(1736), {Value((-1.0)), Value((((e_70796 == 1.0) || (e_70796 == 3.0)) ? 0.7 : 1.0)), ((e_70796 == 2.0) ? TX(967) : ({ 0.0; undefined; }))}), Value((e_70796 + 1.0))}; call(G.one4_2362, undefined, t153160, uint32_t(5)); });
} }
return undefined;
}
// at15 72503
Value f11457(double a2_71180, double b_71181, Value u_71182, double vx_71172, double vy_71173) { Globals& G = *now_; 
return listed({({ const Value t154326[] = {Value(a2_71180), Value(vx_71172), u_71182}; call(G.mix3_257, undefined, t154326, uint32_t(3)); }), ({ const Value t154327[] = {Value(b_71181), Value(vy_71173), u_71182}; call(G.mix3_257, undefined, t154327, uint32_t(3)); })});
}
// day9 73069
Value w11490(const Call& c) { (void)c;     Value e_71396 = c[0]; 
return Value(less(get(e_71396, NM(230), SITE(104563)), Value(0.6), 0));
}
// add2 73885
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value name_71726 = c[0]; Value q2_71727 = c[1]; 
for (Walk t155196(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898)})); t155196.next();) { Value k_71728 = t155196.now();
if (equal(Value(kindOf(element(q2_71727, k_71728))), TX(130))) {
(void)({ const Value t155198 = ({ const Value t155197[] = {element(q2_71727, k_71728)}; call(G.P25_2452, undefined, t155197, uint32_t(1)); }); put(q2_71727, k_71728, t155198); t155198; });
}
}
(void)({ const Value t155200 = G.CARS_1054; const Value t155201 = name_71726; Value t155199 = element(t155200, t155201); if (!truthy(t155199)) { t155199 = q2_71727; put(t155200, t155201, t155199); } t155199; });
return undefined;
}
// function 74540
Value w11687(const Call& c) { (void)c;   const Value T5_72253 = c.fn->held_()[0];  Value o_72256 = c[0]; 
return ({ const Value t156500 = T5_72253; ({ const Value t156501[] = {o_72256}; invoke(t156500, NM(188), SITE(105470), t156501, uint32_t(1)); }); });
}
// function 74792
Value w11718(const Call& c) { (void)c;   const Value K_72402 = c.fn->held_()[0]; const Value i_72403 = c.fn->held_()[1];   
{ double j_72413 = 0.0;
for (; (j_72413 < 7.0); (j_72413 = (j_72413 + 1.0))) {
{
double u_72414 = ({ double t156895 = (num(get(K_72402, NM(161), SITE(105742))) * 0.22); (t156895 + (j_72413 * 1.9)); });
(void)({ const Value t156896 = K_72402; ({ const Value t156897[] = {add(add(get(i_72403, NM(78), SITE(105743)), Value(6.0)), Value((13.0 * std::sin(u_72414)))), Value(({ double t156898 = (num(get(i_72403, NM(146), SITE(105744))) - 6.0); (t156898 + (j_72413 * 0.4)); })), ({ Obj* t156899 = object(6); copyInto(t156899, ({ const Value t156900 = K_72402; ({ const Value t156901[] = {Value(Jmod(num(({ Value t156902 = get(i_72403, NM(144), SITE(105745)); add(t156902, Value(j_72413)); })), 89.0))}; invoke(t156900, NM(384), SITE(105746), t156901, uint32_t(1)); }); })); t156899->put(NM(87), Value(0.7)); t156899->put(NM(101), TX(8128)); t156899->put(NM(107), TX(8129)); t156899->put(NM(152), Value(((std::cos(u_72414) > 0.0) ? 1.0 : (-1.0)))); t156899->put(NM(149), Value(({ double t156903 = (num(get(K_72402, NM(161), SITE(105747))) * 7.0); (t156903 + j_72413); }))); Value{t156899}; })}; invoke(t156896, NM(164), SITE(105748), t156897, uint32_t(3)); }); });
}
} }
return undefined;
}
// shops 74818
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K_72427 = c[0]; Value i_72428 = c[1]; Value T5_72429 = c[2]; 
if (!truthy(({ const Value t156970[] = {K_72427, i_72428, Value((-24.0)), Value(26.0)}; call(G.wide2_2476, undefined, t156970, uint32_t(4)); }))) {
return undefined;
}
double x_72430 = (-20.0);
{ Box* e_72431 = box(Value(0.0));
for (bool t156971 = false;; t156971 = true) { if (t156971) { e_72431 = box(e_72431->v); (e_72431->v = Value((num(e_72431->v) + 1.0)));
 } if (!less(e_72431->v, Value(4.0), 0)) break;
{
Value P16_72432 = ({ const Value t156972[] = {K_72427, i_72428, T5_72429, Value(x_72430)}; call(G.at6_2475, undefined, t156972, uint32_t(4)); }); double w_72433 = ({ Value t156974 = Value(function(w11723, "", 1, {i_72428, Value(reinterpret_cast<uint64_t>(e_72431), 0)}, 2)); Value t156975 = get(T5_72429, NM(275), SITE(105795)); Value t156976 = ({ Value t156973 = get(i_72428, NM(144), SITE(105796)); add(t156973, e_72431->v); }); f2776(K_72427, P16_72432, t156974, t156975, t156976, get(i_72428, NM(78), SITE(105797))); });
(void)(x_72430 = ({ double t156979 = x_72430; (t156979 + ((w_72433 + 1.4) + (2.0 * num(({ const Value t156977 = T5_72429; ({ const Value t156978[] = {add(e_72431->v, Value(5.0))}; invoke(t156977, NM(165), SITE(105798), t156978, uint32_t(1)); }); }))))); }));
}
} }
{ double j_72435 = 0.0;
for (; (j_72435 < 5.0); (j_72435 = (j_72435 + 1.0))) {
(void)({ const Value t156981 = K_72427; ({ const Value t156982[] = {Value(({ double t156986 = ({ double t156983 = (num(get(i_72428, NM(78), SITE(105799))) - 17.0); (t156983 + (j_72435 * 8.0)); }); (t156986 + (num(({ const Value t156984 = T5_72429; ({ const Value t156985[] = {Value((30.0 + j_72435))}; invoke(t156984, NM(165), SITE(105800), t156985, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_72428, NM(146), SITE(105801))) - 1.4)), ({ Obj* t156987 = object(3); copyInto(t156987, ({ const Value t156988 = K_72427; ({ const Value t156989[] = {Value(Jmod(num(({ Value t156990 = get(i_72428, NM(144), SITE(105802)); add(t156990, Value(j_72435)); })), 71.0))}; invoke(t156988, NM(384), SITE(105803), t156989, uint32_t(1)); }); })); t156987->put(NM(151), ({ Value t156991 = listed({TX(88), TX(1214), TX(86), TX(88), TX(1308)}); element(t156991, j_72435); })); t156987->put(NM(152), Value((truthy(double(i32(j_72435) & i32(1.0))) ? (-1.0) : 1.0))); Value{t156987}; })}; invoke(t156981, NM(164), SITE(105804), t156982, uint32_t(3)); }); });
} }
(void)({ const Value t156992 = K_72427; ({ const Value t156993[] = {made(SHAPE(1814), {TX(1634), add(get(i_72428, NM(78), SITE(105805)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6714), Value(0.0), Value(1.0), Value(true), TX(8145)}), Value((num(get(i_72428, NM(146), SITE(105806))) - 2.5)), get(get(K_72427, NM(157), SITE(105807)), NM(42), SITE(105808))}; invoke(t156992, NM(1515), SITE(105809), t156993, uint32_t(3)); }); });
return undefined;
}
// function 76043
Value w11822(const Call& c) { (void)c;   const Value l_72953 = c.fn->held_()[0]; const Value S37_72952 = c.fn->held_()[1];   
return ({ const Value t158640 = l_72953; ({ const Value t158641[] = {Value(function(w11823, "", 2, {S37_72952}, 2))}; invoke(t158640, NM(21), SITE(106925), t158641, uint32_t(1)); }); });
}
// function 76183
Value w11846(const Call& c) { (void)c;   const Value K_73028 = c.fn->held_()[0]; const Value S37_73025 = c.fn->held_()[1]; const Value P16_73026 = c.fn->held_()[2]; const Value mat5_73027 = c.fn->held_()[3];   
(void)({ const Value t158855 = K_73028; ({ const Value t158856[] = {made(SHAPE(1648), {Value((num(get(S37_73025, NM(122), SITE(107047))) - 0.2)), get(S37_73025, NM(146), SITE(107048)), Value(double(i32(num(get(S37_73025, NM(148), SITE(107049)))) & i32(4095.0))), get(S37_73025, NM(165), SITE(107050))}), TX(1036), made(SHAPE(1312), {Value(4.0), Value(4.4)})}; invoke(t158855, NM(1487), SITE(107051), t158856, uint32_t(3)); }); });
(void)f2823(S37_73025, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t158857 = P16_73026; ({ const Value t158858[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t158859[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_73027, undefined, t158859, uint32_t(1)); })}; invoke(t158857, NM(280), SITE(107052), t158858, uint32_t(2)); }); });
(void)({ const Value t158860 = P16_73026; ({ const Value t158861[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t158862 = K_73028; ({ const Value t158863[] = {({ const Value t158864 = K_73028; ({ const Value t158865[] = {get(get(K_73028, NM(198), SITE(107053)), NM(308), SITE(107054)), get(get(K_73028, NM(198), SITE(107055)), NM(13), SITE(107056)), Value(0.4)}; invoke(t158864, NM(269), SITE(107057), t158865, uint32_t(3)); }); })}; invoke(t158862, NM(268), SITE(107058), t158863, uint32_t(1)); }); }), Value(false)}; invoke(t158860, NM(84), SITE(107059), t158861, uint32_t(6)); }); });
(void)({ const Value t158866 = K_73028; ({ const Value t158867[] = {add(get(S37_73025, NM(122), SITE(107060)), Value(3.0)), Value((num(get(S37_73025, NM(146), SITE(107061))) - 0.4)), ({ Obj* t158868 = object(5); copyInto(t158868, ({ const Value t158869 = K_73028; ({ const Value t158870[] = {Value(double(i32(num(get(S37_73025, NM(148), SITE(107062)))) & i32(1023.0)))}; invoke(t158869, NM(384), SITE(107063), t158870, uint32_t(1)); }); })); t158868->put(NM(58), TX(1283)); t158868->put(NM(152), Value((-1.0))); t158868->put(NM(113), Value(2.0)); t158868->put(NM(114), TX(2073)); Value{t158868}; })}; invoke(t158866, NM(164), SITE(107064), t158867, uint32_t(3)); }); });
return undefined;
}
// function 76904
Value w11954(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73455 = c[0]; 
return ({ const Value t159847[] = {add(s2_73455, Value(9.0))}; call(G.thicket_2558, undefined, t159847, uint32_t(1)); });
}
// tinhouses 77876
Value w11990(const Call& c) { Globals& G = *now_; (void)c;     Value K_73760 = c[0]; Value i_73761 = c[1]; Value T5_73762 = c[2]; 
const Value t160716 = T5_73762; needObject(t160716); Value r_73763 = get(t160716, NM(165), SITE(108111)); Value sea_73764 = get(({ Value t160719 = get(K_73760, NM(405), SITE(108112)); element(t160719, get(({ const Value t160717 = get(K_73760, NM(157), SITE(108113)); ({ const Value t160718[] = {get(i_73761, NM(78), SITE(108114)), Value(12.0)}; invoke(t160717, NM(54), SITE(108115), t160718, uint32_t(2)); }); }), NM(409), SITE(108116))); }), NM(493), SITE(108117)); Value lev_73765 = (less(({ Value t160721; t160721 = ({ const Value t160725 = get(({ Value t160724 = get(K_73760, NM(405), SITE(108118)); element(t160724, get(({ const Value t160722 = get(K_73760, NM(157), SITE(108119)); ({ const Value t160723[] = {get(i_73761, NM(78), SITE(108120)), Value(12.0)}; invoke(t160722, NM(54), SITE(108121), t160723, uint32_t(2)); }); }), NM(409), SITE(108122))); }), NM(453), SITE(108123)); if (t160725.none()) goto L160720; get(t160725, NM(454), SITE(108124)); }); L160720: t160721; }), Value(1.0), 1) ? Value(3.0) : null); Value B13_73766 = (truthy(({ const Value t160727 = lev_73765; !truthy(t160727) ? t160727 : Value(less(get(i_73761, NM(146), SITE(108128)), Value(150.0), 1)); })) ? Value((num(({ const Value t160726[] = {get(K_73760, NM(157), SITE(108125)), get(i_73761, NM(78), SITE(108126))}; call(G.far2_562, undefined, t160726, uint32_t(2)); })) - 5.0)) : get(i_73761, NM(146), SITE(108127))); Value y_73767 = (!equal(B13_73766, get(i_73761, NM(146), SITE(108131))) ? ({ const Value t160728 = K_73760; ({ const Value t160729[] = {lev_73765, B13_73766}; invoke(t160728, NM(329), SITE(108129), t160729, uint32_t(2)); }); }) : get(T5_73762, NM(8), SITE(108130))); Value P16_73768 = ({ const Value t160730[] = {K_73760, (!equal(B13_73766, get(i_73761, NM(146), SITE(108135))) ? ({ const Value t160731 = K_73760; ({ const Value t160732[] = {get(i_73761, NM(78), SITE(108132)), B13_73766}; invoke(t160731, NM(328), SITE(108133), t160732, uint32_t(2)); }); }) : get(T5_73762, NM(122), SITE(108134))), y_73767, Value(({ Value t160733 = get(K_73760, NM(208), SITE(108136)); (num(t160733) / num(add(B13_73766, get(K_73760, NM(319), SITE(108137))))); })), get(T5_73762, NM(49), SITE(108138))}; call(G.pen5_2532, undefined, t160730, uint32_t(5)); }); double n3_73769 = (5.0 + double(i32((num(({ const Value t160734[] = {Value(1.0)}; call(r_73763, undefined, t160734, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t160735 = K_73760; needObject(t160735); Value c2_73770 = get(t160735, NM(167), SITE(108139));
(void)({ const double t160736 = 0.9; set(c2_73770, NM(189), Value(t160736), SITE(108140)); t160736; });
double a2_73771 = ((-n3_73769) * 4.6);
(void)({ const Value t160737[] = {K_73760, P16_73768, Value((a2_73771 - 3.0)), Value(12.0), Value(4.0), ({ const Value t160738 = T5_73762; ({ const Value t160739[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t160738, NM(275), SITE(108141), t160739, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t160737, uint32_t(6)); });
(void)({ const Value t160740[] = {K_73760, P16_73768, Value((a2_73771 + (n3_73769 * 5.0))), Value(14.0), Value(6.0), ({ const Value t160741 = T5_73762; ({ const Value t160742[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160741, NM(275), SITE(108142), t160742, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t160740, uint32_t(6)); });
{ Box* j_73772 = box(Value(0.0));
for (bool t160743 = false;; t160743 = true) { if (t160743) { j_73772 = box(j_73772->v); (j_73772->v = Value((num(j_73772->v) + 1.0)));
 } if (!less(j_73772->v, Value(n3_73769), 0)) break;
{
double w_73773 = (5.4 + (2.6 * num(({ const Value t160744[] = {add(Value(10.0), j_73772->v)}; call(r_73763, undefined, t160744, uint32_t(1)); })))); double up6_73774 = (2.5 + (0.5 * num(({ const Value t160745[] = {add(Value(16.0), j_73772->v)}; call(r_73763, undefined, t160745, uint32_t(1)); }))));
if (less(({ const Value t160746[] = {add(Value(80.0), j_73772->v)}; call(r_73763, undefined, t160746, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160747[] = {K_73760, P16_73768, Value((a2_73771 + (w_73773 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t160748[] = {add(Value(84.0), j_73772->v)}; call(r_73763, undefined, t160748, uint32_t(1)); }))))), add(Value(2.0), j_73772->v), ({ const Value t160749 = T5_73762; ({ const Value t160750[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t160749, NM(275), SITE(108143), t160750, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t160747, uint32_t(6)); });
}
(void)({ double t160753 = a2_73771; Value t160754 = ({ const Value t160751 = Value(function(w11991, "", 1, {Value(reinterpret_cast<uint64_t>(j_73772), 0)}, 2)); ({ const Value t160752[] = {r_73763}; call(t160751, undefined, t160752, uint32_t(1)); }); }); Value t160755 = get(T5_73762, NM(275), SITE(108144)); f2915(K_73760, P16_73768, t160753, w_73773, up6_73774, t160754, 30.0, t160755, made(SHAPE(579), {Value(0.6)})); });
if (truthy(({ const Value t160757 = lev_73765; !truthy(t160757) ? t160757 : Value(less(({ const Value t160756[] = {add(Value(60.0), j_73772->v)}; call(r_73763, undefined, t160756, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t160758[] = {K_73760, P16_73768, Value((a2_73771 + (w_73773 * 0.5))), Value(4.4), ({ const Value t160759 = T5_73762; ({ const Value t160760[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t160759, NM(275), SITE(108145), t160760, uint32_t(1)); }); })}; call(G.boat_2584, undefined, t160758, uint32_t(5)); });
}
(void)(a2_73771 = ({ double t160762 = a2_73771; (t160762 + ((w_73773 + 1.0) + (1.6 * num(({ const Value t160761[] = {add(Value(70.0), j_73772->v)}; call(r_73763, undefined, t160761, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_73765)) {
(void)({ const Value t160763[] = {K_73760, ({ const Value t160764 = P16_73768; ({ const Value t160765[] = {Value((((-n3_73769) * 4.6) + (n3_73769 * 4.0)))}; invoke(t160764, NM(122), SITE(108146), t160765, uint32_t(1)); }); }), add(y_73767, Value(1.0)), Value(((n3_73769 * 8.4) * num(get(P16_73768, NM(270), SITE(108147))))), Value((2.0 * num(get(P16_73768, NM(270), SITE(108148))))), Value(0.22)}; call(G.mirrorOf_2585, undefined, t160763, uint32_t(6)); });
}
if (less(get(get(K_73760, NM(198), SITE(108149)), NM(230), SITE(108150)), Value(0.01), 1)) {
{
Value l_73778 = Value(array());
{ double j_73779 = 0.0;
for (; (j_73779 < n3_73769); (j_73779 = (j_73779 + 1.0))) {
(void)({ const Value t160767 = l_73778; ({ const Value t160768[] = {listed({Value(((((-n3_73769) * 4.6) + 3.0) + (j_73779 * 8.0))), Value(4.2)})}; invoke(t160767, NM(2), SITE(108151), t160768, uint32_t(1)); }); });
} }
(void)({ const Value t160769[] = {K_73760, P16_73768, l_73778, G.KEROSENE_2573, Value(0.9), Value(2.6)}; call(G.lampRow_2588, undefined, t160769, uint32_t(6)); });
(void)({ const Value t160772 = ({ const Value t160770 = K_73760; ({ const Value t160771[] = {G.KEROSENE_2573, Value((0.2 * num(get(get(K_73760, NM(198), SITE(108152)), NM(230), SITE(108153)))))}; invoke(t160770, NM(268), SITE(108154), t160771, uint32_t(2)); }); }); set(c2_73770, NM(27), t160772, SITE(108155)); t160772; });
for (Walk t160773(l_73778); t160773.next();) { const Value t160774 = listOf(t160773.now()); Value x_73780 = element(t160774, 0.0);
(void)({ const Value t160775 = c2_73770; ({ const Value t160776[] = {Value((num(({ const Value t160777 = P16_73768; ({ const Value t160778[] = {x_73780}; invoke(t160777, NM(122), SITE(108156), t160778, uint32_t(1)); }); })) - 0.6)), add(y_73767, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t160775, NM(46), SITE(108157), t160776, uint32_t(4)); }); });
}
}
}
(void)({ sea_73764; undefined; });
return undefined;
}
// silk 79525
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_74635 = c[0]; Value P16_74636 = c[1]; Value a2_74637 = c[2]; Value b_74638 = c[3]; Value q2_74639 = c[4]; Value t163158 = c[5]; if (t163158.undef()) t163158 = Value(0.3); Value s2_74640 = t163158; 
const Value t163159 = K_74635; needObject(t163159); Value c2_74641 = get(t163159, NM(167), SITE(109769)); Value x_74642 = ({ const Value t163160 = P16_74636; ({ const Value t163161[] = {a2_74637}; invoke(t163160, NM(122), SITE(109770), t163161, uint32_t(1)); }); }); Value y_74643 = ({ Value t163165 = ({ const Value t163162 = P16_74636; ({ const Value t163163[] = {b_74638}; invoke(t163162, NM(276), SITE(109771), t163163, uint32_t(1)); }); }); add(t163165, Value((0.5 * std::sin(({ double t163164 = (num(get(K_74635, NM(161), SITE(109772))) * 1.3); (t163164 + (num(a2_74637) * 2.0)); }))))); }); Value n3_74644 = get(get(K_74635, NM(198), SITE(109773)), NM(230), SITE(109774));
if (less(n3_74644, Value(0.02), 1)) {
(void)({ const Value t163166[] = {K_74635, x_74642, y_74643, Value((1.3 * num(get(P16_74636, NM(270), SITE(109775))))), q2_74639, Value((0.4 * num(n3_74644)))}; call(G.glow3_2533, undefined, t163166, uint32_t(6)); });
}
(void)({ const Value t163167 = c2_74641; invoke(t163167, NM(186), SITE(109776), nullptr, uint32_t(0)); });
(void)({ const Value t163168 = c2_74641; ({ const Value t163169[] = {x_74642, y_74643, Value(({ double t163170 = (num(s2_74640) * 0.82); (t163170 * num(get(P16_74636, NM(270), SITE(109777)))); })), Value((num(s2_74640) * num(get(P16_74636, NM(270), SITE(109778))))), Value(0.0), Value(0.0), Value(G.TAU41_2603)}; invoke(t163168, NM(187), SITE(109779), t163169, uint32_t(7)); }); });
(void)({ const Value t163179 = ({ const Value t163171 = K_74635; ({ const Value t163172[] = {({ const Value t163173 = K_74635; ({ const Value t163174[] = {({ const Value t163175 = get(K_74635, NM(198), SITE(109780)); ({ const Value t163176[] = {q2_74639}; invoke(t163175, NM(302), SITE(109781), t163176, uint32_t(1)); }); }), ({ const Value t163177 = K_74635; ({ const Value t163178[] = {q2_74639, G.WHITE14_2604, Value(0.25)}; invoke(t163177, NM(269), SITE(109782), t163178, uint32_t(3)); }); }), n3_74644}; invoke(t163173, NM(269), SITE(109783), t163174, uint32_t(3)); }); }), Value(0.96)}; invoke(t163171, NM(268), SITE(109784), t163172, uint32_t(2)); }); }); set(c2_74641, NM(27), t163179, SITE(109785)); t163179; });
(void)({ const Value t163180 = c2_74641; invoke(t163180, NM(188), SITE(109786), nullptr, uint32_t(0)); });
if (less(get(P16_74636, NM(270), SITE(109787)), Value(5.0), 1)) {
{
(void)({ const Value t163181 = get(P16_74636, NM(274), SITE(109788)); set(c2_74641, NM(185), t163181, SITE(109789)); t163181; });
(void)({ const Value t163182 = c2_74641; invoke(t163182, NM(190), SITE(109790), nullptr, uint32_t(0)); });
(void)({ const Value t163183 = P16_74636; ({ const Value t163184[] = {listed({listed({listed({a2_74637, Value((num(b_74638) - num(s2_74640)))}), listed({a2_74637, Value(((num(b_74638) - num(s2_74640)) - 0.28))})})}), ({ const Value t163185 = K_74635; ({ const Value t163186[] = {({ const Value t163187 = get(K_74635, NM(198), SITE(109791)); ({ const Value t163188[] = {q2_74639}; invoke(t163187, NM(302), SITE(109792), t163188, uint32_t(1)); }); })}; invoke(t163185, NM(268), SITE(109793), t163186, uint32_t(1)); }); }), Value(0.8)}; invoke(t163183, NM(281), SITE(109794), t163184, uint32_t(3)); }); });
}
}
return undefined;
}
// glasshouses 80239
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value K_74927 = c[0]; Value i_74928 = c[1]; Value T5_74929 = c[2]; 
const Value t164171 = T5_74929; needObject(t164171); Value r_74930 = get(t164171, NM(165), SITE(110344)); const Value t164172 = K_74927; needObject(t164172); Value L3_74931 = get(t164172, NM(198), SITE(110345)); Value c2_74932 = get(t164172, NM(167), SITE(110346)); Value P16_74933 = ({ const Value t164173[] = {K_74927, T5_74929}; call(G.P0_2608, undefined, t164173, uint32_t(2)); }); double n3_74934 = 9.0;
{ double y_74935 = 2.0;
for (; (y_74935 >= 0.0); (y_74935 = (y_74935 - 1.0))) {
{
double b_74936 = (y_74935 * 3.4);
{ double e_74937 = 0.0;
for (; (e_74937 < n3_74934); (e_74937 = (e_74937 + 1.0))) {
{
double a2_74938 = ({ double t164176 = ((e_74937 - (n3_74934 / 2.0)) * 8.4); (t164176 + (y_74935 * 2.0)); }); Value k_74939 = ({ const Value t164177[] = {get(i_74928, NM(144), SITE(110347)), Value(y_74935), Value(e_74937)}; call(G.hash_260, undefined, t164177, uint32_t(3)); }); Value q2_74940 = (less(k_74939, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_74939, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t164178 = P16_74933; ({ const Value t164179[] = {listed({listed({Value(a2_74938), Value(b_74936)}), listed({Value(a2_74938), Value((b_74936 + 2.4))}), listed({Value((a2_74938 + 0.4)), Value((b_74936 + 4.4)), Value((a2_74938 + 4.0)), Value((b_74936 + 4.5))}), listed({Value((a2_74938 + 7.6)), Value((b_74936 + 4.4)), Value((a2_74938 + 8.0)), Value((b_74936 + 2.4))}), listed({Value((a2_74938 + 8.0)), Value(b_74936)})}), ({ const Value t164180 = K_74927; ({ const Value t164181[] = {({ const Value t164182 = K_74927; ({ const Value t164183[] = {({ const Value t164184 = K_74927; ({ const Value t164185[] = {({ const Value t164186 = L3_74931; ({ const Value t164187[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t164186, NM(302), SITE(110348), t164187, uint32_t(1)); }); }), get(L3_74931, NM(308), SITE(110349)), Value(0.25)}; invoke(t164184, NM(269), SITE(110350), t164185, uint32_t(3)); }); }), q2_74940, Value(({ double t164190 = (0.75 * num(get(L3_74931, NM(230), SITE(110351)))); (t164190 * num(({ const Value t164188 = L3_74931; ({ const Value t164189[] = {k_74939, Value(0.4)}; invoke(t164188, NM(304), SITE(110352), t164189, uint32_t(2)); }); }))); }))}; invoke(t164182, NM(269), SITE(110353), t164183, uint32_t(3)); }); })}; invoke(t164180, NM(268), SITE(110354), t164181, uint32_t(1)); }); })}; invoke(t164178, NM(518), SITE(110355), t164179, uint32_t(2)); }); });
if (less(get(T5_74929, NM(270), SITE(110356)), Value(1.8), 1)) {
(void)({ const Value t164191 = P16_74933; ({ const Value t164192[] = {listed({listed({listed({Value((a2_74938 + 2.6)), Value(b_74936)}), listed({Value((a2_74938 + 2.6)), Value((b_74936 + 4.3))})}), listed({listed({Value((a2_74938 + 5.4)), Value(b_74936)}), listed({Value((a2_74938 + 5.4)), Value((b_74936 + 4.3))})}), listed({listed({Value(a2_74938), Value((b_74936 + 2.4))}), listed({Value((a2_74938 + 8.0)), Value((b_74936 + 2.4))})})}), ({ const Value t164193 = K_74927; ({ const Value t164194[] = {get(K_74927, NM(49), SITE(110357)), Value(0.3)}; invoke(t164193, NM(268), SITE(110358), t164194, uint32_t(2)); }); }), Value(0.7)}; invoke(t164191, NM(281), SITE(110359), t164192, uint32_t(3)); }); });
}
(void)({ const Value t164195 = P16_74933; ({ const Value t164196[] = {Value((a2_74938 + 0.5)), Value((b_74936 + 0.1)), Value(7.0), Value(0.9), ({ const Value t164197 = T5_74929; ({ const Value t164198[] = {({ Value t164201 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t164201, Jmod(num(({ double t164200 = ({ double t164199 = e_74937; (t164199 + y_74935); }); add(Value(t164200), get(i_74928, NM(144), SITE(110360))); })), 4.0)); })}; invoke(t164197, NM(275), SITE(110361), t164198, uint32_t(1)); }); }), Value(false)}; invoke(t164195, NM(84), SITE(110362), t164196, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_74931, NM(230), SITE(110363)), Value(0.01), 1)) {
(void)({ const Value t164202[] = {K_74927, ({ const Value t164203 = P16_74933; ({ const Value t164204[] = {Value(0.0)}; invoke(t164203, NM(122), SITE(110364), t164204, uint32_t(1)); }); }), ({ const Value t164205 = P16_74933; ({ const Value t164206[] = {Value(6.0)}; invoke(t164205, NM(276), SITE(110365), t164206, uint32_t(1)); }); }), Value((40.0 * num(get(T5_74929, NM(270), SITE(110366))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_74931, NM(230), SITE(110367)))))}; call(G.glow3_2533, undefined, t164202, uint32_t(6)); });
}
(void)({ r_74930; undefined; });
(void)({ c2_74932; undefined; });
return undefined;
}
// function 81706
Value w12241(const Call& c) { (void)c;     Value a2_75744 = c[0]; 
return listed({listed({a2_75744, Value(0.0)}), listed({a2_75744, Value(1.1)})});
}
// coralruins 81999
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value K_75953 = c[0]; Value i_75954 = c[1]; Value T5_75955 = c[2]; 
const Value t167082 = T5_75955; needObject(t167082); Value r_75956 = get(t167082, NM(165), SITE(112084)); Value P16_75957 = ({ const Value t167083[] = {K_75953, T5_75955, ({ const Value t167084[] = {T5_75955}; call(G.flip_2649, undefined, t167084, uint32_t(1)); }), Value(2.0)}; call(G.P02_2646, undefined, t167083, uint32_t(4)); }); Value st4_75958 = ({ const Value t167085 = T5_75955; ({ const Value t167086[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t167085, NM(275), SITE(112085), t167086, uint32_t(1)); }); }); Value dk_75959 = ({ const Value t167087 = K_75953; ({ const Value t167088[] = {({ const Value t167089 = K_75953; ({ const Value t167090[] = {G.BLACK13_2643, get(get(K_75953, NM(198), SITE(112086)), NM(79), SITE(112087)), Value(0.5)}; invoke(t167089, NM(269), SITE(112088), t167090, uint32_t(3)); }); }), Value(0.8)}; invoke(t167087, NM(268), SITE(112089), t167088, uint32_t(2)); }); });
(void)({ const Value t167091 = P16_75957; ({ const Value t167092[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_75958}; invoke(t167091, NM(280), SITE(112090), t167092, uint32_t(2)); }); });
for (Walk t167093(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t167093.next();) { const Value t167094 = listOf(t167093.now()); Value a2_75960 = element(t167094, 0.0); Value w_75961 = element(t167094, 1.0); Value h4_75962 = element(t167094, 2.0);
(void)({ const Value t167095 = P16_75957; ({ const Value t167096[] = {listed({listed({Value((num(a2_75960) - num(w_75961))), Value(0.0)}), listed({Value((num(a2_75960) - num(w_75961))), Value((num(h4_75962) - num(w_75961)))}), listed({Value((num(a2_75960) - (num(w_75961) * 0.7))), Value((num(h4_75962) - (num(w_75961) * 0.3)))}), listed({a2_75960, h4_75962}), listed({add(a2_75960, Value((num(w_75961) * 0.7))), Value((num(h4_75962) - (num(w_75961) * 0.3)))}), listed({add(a2_75960, w_75961), Value((num(h4_75962) - num(w_75961)))}), listed({add(a2_75960, w_75961), Value(0.0)})}), dk_75959}; invoke(t167095, NM(280), SITE(112091), t167096, uint32_t(2)); }); });
}
(void)({ const Value t167097 = P16_75957; ({ const Value t167098[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_75958}; invoke(t167097, NM(84), SITE(112092), t167098, uint32_t(5)); }); });
{ double e_75963 = 0.0;
for (; (e_75963 < 3.0); (e_75963 = (e_75963 + 1.0))) {
(void)({ const Value t167100 = P16_75957; ({ const Value t167101[] = {Value(20.7), Value((5.0 + (e_75963 * 0.8))), Value(0.2), ({ const Value t167102 = T5_75955; ({ const Value t167103[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t167102, NM(275), SITE(112093), t167103, uint32_t(1)); }); })}; invoke(t167100, NM(267), SITE(112094), t167101, uint32_t(4)); }); });
} }
(void)({ const Value t167104 = P16_75957; ({ const Value t167105[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_75958}; invoke(t167104, NM(280), SITE(112095), t167105, uint32_t(2)); }); });
for (Walk t167106(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t167106.next();) { const Value t167107 = listOf(t167106.now()); Value a2_75964 = element(t167107, 0.0); Value b_75965 = element(t167107, 1.0); Value w_75966 = element(t167107, 2.0);
(void)({ const Value t167108 = P16_75957; ({ const Value t167109[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_75964, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_75964, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_75964, b_75965})})}), ({ const Value t167110 = T5_75955; ({ const Value t167111[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t167110, NM(275), SITE(112096), t167111, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_75966) * num(get(P16_75957, NM(270), SITE(112097))))))}; invoke(t167108, NM(281), SITE(112098), t167109, uint32_t(3)); }); });
}
(void)({ double t167115 = ({ Value t167112 = get(i_75954, NM(78), SITE(112099)); (num(t167112) - (num(get(P16_75957, NM(152), SITE(112100))) * 11.0)); }); Value t167116 = add(get(i_75954, NM(146), SITE(112101)), Value(0.4)); double t167117 = double(i32(num(get(i_75954, NM(144), SITE(112102)))) & i32(7.0)); Value t167118 = get(T5_75955, NM(275), SITE(112103)); Value t167119 = ({ 0.0; undefined; }); f2758(K_75953, TX(8156), Value(t167115), t167116, Value(12.0), Value(t167117), t167118, t167119, ({ const Value t167113 = P16_75957; ({ const Value t167114[] = {Value(3.4)}; invoke(t167113, NM(276), SITE(112104), t167114, uint32_t(1)); }); })); });
{ double e_75967 = 0.0;
for (; (e_75967 < 6.0); (e_75967 = (e_75967 + 1.0))) {
(void)({ const Value t167121 = P16_75957; ({ const Value t167122[] = {({ const Value t167123[] = {({ Value t167124 = get(i_75954, NM(144), SITE(112105)); add(t167124, Value(e_75967)); }), Value(((-18.0) + (e_75967 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2546, undefined, t167123, uint32_t(7)); }), ({ const Value t167125 = T5_75955; ({ const Value t167126[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t167125, NM(275), SITE(112106), t167126, uint32_t(1)); }); }), Value(false)}; invoke(t167121, NM(280), SITE(112107), t167122, uint32_t(3)); }); });
} }
(void)({ r_75956; undefined; });
return undefined;
}
// runners 82226
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value K_76119 = c[0]; Value q2_76120 = c[1]; Value T5_76121 = c[2]; 
double dir_76122 = (less(({ const Value t167584 = T5_76121; ({ const Value t167585[] = {Value(1.0)}; invoke(t167584, NM(165), SITE(112387), t167585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167587 = listOf(({ const Value t167586[] = {K_76119, T5_76121, Value(4.6), Value(38.0)}; call(G.pace2_2674, undefined, t167586, uint32_t(4)); })); Value u_76123 = element(t167587, 0.0); Value a2_76124 = element(t167587, 1.0); double n3_76125 = (4.0 + double(i32((num(({ const Value t167588 = T5_76121; ({ const Value t167589[] = {Value(2.0)}; invoke(t167588, NM(165), SITE(112388), t167589, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_76126 = listed({TX(8285), TX(8286), TX(8287), TX(8288), TX(8172)});
(void)({ const Value t167590[] = {K_76119, a2_76124, Value(function(w12296, "", 0, {Value(n3_76125), K_76119, q2_76120, Value(dir_76122), u_76123, S37_76126}, 2))}; call(G.faded_2675, undefined, t167590, uint32_t(3)); });
return undefined;
}
// species 83202
Value w12367(const Call& c) { (void)c;     Value r_76423 = c[0]; 
return (less(r_76423, Value(0.56), 0) ? listed({TX(8300), Value(1.0), Value(2.6)}) : (less(r_76423, Value(0.7), 0) ? listed({TX(8157), Value(1.2), Value(2.6)}) : (less(r_76423, Value(0.84), 0) ? listed({TX(115), Value(0.8), Value(1.8)}) : listed({TX(142), Value(0.6), Value(2.0)}))));
}
// function 84111
Value w12444(const Call& c) { (void)c;   const double x_76637 = num(c.fn->held_()[0]);  Value __76638 = c[0]; Value k_76639 = c[1]; 
return listed({listed({Value((x_76637 + 0.1)), Value((4.0 + (num(k_76639) * 0.5)))}), listed({Value((x_76637 + 2.1)), Value((4.0 + (num(k_76639) * 0.5)))})});
}
// function 85765
Value w12561(const Call& c) { (void)c;     Value y_77076 = c[0]; 
return listed({listed({Value((-138.0)), y_77076}), listed({Value((88.0 - ((num(y_77076) - 18.0) * 0.6))), y_77076})});
}
// rail_ 86343
double f12609(double x_77503) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_77503 + 62.0) * 0.115))))) * (1.0 - ((x_77503 + 62.0) / 150.0))));
}
// S9 87401
Value w12704(const Call& c) { (void)c;     Value w_78143 = c[0]; Value d_78144 = c[1]; Value h4_78145 = c[2]; Value at15_78146 = c[3]; Value m3_78147 = restArgs(c, 4); 
return made(SHAPE(1851), {listed({w_78143, d_78144, h4_78145}), at15_78146, m3_78147});
}
// function 88345
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value __78449 = c[0]; Value e_78450 = c[1]; 
double a2_78451 = ({ double t173726 = (num(e_78450) / 10.0); (t173726 * G.TAU44_2832); });
return listed({listed({Value(((-14.0) + (std::cos(a2_78451) * 1.3))), Value((2.0 + (std::sin(a2_78451) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_78451) * 1.65))), Value((2.0 + (std::sin(a2_78451) * 1.65)))})});
}
// B6 89652
Value w12885(const Call& c) { (void)c;     Value w_79373 = c[0]; Value d_79374 = c[1]; Value h4_79375 = c[2]; Value m3_79376 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_79373, d_79374, h4_79375}), m3_79376});
}
// fresh 90903
Value w12985(const Call& c) { (void)c;     Value X_79615 = c[0]; Value t_79616 = c[1]; 
return made(SHAPE(1894), {X_79615, t_79616, Value(0.0), Value(array())});
}
// roofing 91564
Value w13047(const Call& c) { (void)c;     Value B13_79873 = c[0]; Value w_79874 = c[1]; Value y_79875 = c[2]; Value sd_79876 = c[3]; 

(void)({ const Value t177535 = B13_79873; ({ const Value t177536[] = {Value(((-num(w_79874)) * 0.3)), y_79875, Value((num(w_79874) * 0.22)), Value((2.4 + (2.0 * num(f13048(1.0, sd_79876))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t177535, NM(84), SITE(118219), t177536, uint32_t(5)); }); });
(void)({ const Value t177537 = B13_79873; ({ const Value t177538[] = {Value((num(w_79874) * 0.06)), y_79875, Value((num(w_79874) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t177537, NM(84), SITE(118220), t177538, uint32_t(5)); }); });
(void)({ const Value t177539 = B13_79873; ({ const Value t177540[] = {listed({listed({Value(({ double t177541 = (num(w_79874) * 0.2); (t177541 * (num(f13048(2.0, sd_79876)) - 0.5)); })), y_79875}), listed({Value(({ double t177542 = (num(w_79874) * 0.2); (t177542 * (num(f13048(2.0, sd_79876)) - 0.5)); })), ({ Value t177543 = add(y_79875, Value(7.0)); add(t177543, Value((9.0 * num(f13048(3.0, sd_79876))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t177539, NM(49), SITE(118221), t177540, uint32_t(3)); }); });
if (less(f13048(4.0, sd_79876), Value(0.5), 0)) {
{
(void)({ const Value t177544 = B13_79873; ({ const Value t177545[] = {Value(((-num(w_79874)) * 0.46)), y_79875, Value((num(w_79874) * 0.92)), Value(2.4), sd_79876}; invoke(t177544, NM(72), SITE(118222), t177545, uint32_t(5)); }); });
}
}
return undefined;
}
// column 91663
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79957 = c[0]; Value w_79958 = c[1]; Value h4_79959 = c[2]; Value sd_79960 = c[3]; 
Value l_79962 = Value(array()); double n3_79963 = 26.0;
{ double i_79966 = 0.0;
for (; (i_79966 <= n3_79963); (i_79966 = (i_79966 + 1.0))) {
(void)({ const Value t177686 = l_79962; ({ const Value t177687[] = {listed({Value((-f13065((i_79966 / n3_79963), w_79958))), Value(((num(h4_79959) * i_79966) / n3_79963))})}; invoke(t177686, NM(2), SITE(118277), t177687, uint32_t(1)); }); });
} }
{ double i_79967 = n3_79963;
for (; (i_79967 >= 0.0); (i_79967 = (i_79967 - 1.0))) {
(void)({ const Value t177689 = l_79962; ({ const Value t177690[] = {listed({Value(f13065((i_79967 / n3_79963), w_79958)), Value(((num(h4_79959) * i_79967) / n3_79963))})}; invoke(t177689, NM(2), SITE(118278), t177690, uint32_t(1)); }); });
} }
(void)({ const Value t177691 = B13_79957; ({ const Value t177692[] = {l_79962, ({ Value t177693 = G.STONE3_2988; element(t177693, Jmod(num(sd_79960), 5.0)); })}; invoke(t177691, NM(280), SITE(118279), t177692, uint32_t(2)); }); });
Value c2_79964 = get(B13_79957, NM(167), SITE(118280));
(void)({ const Value t177694 = c2_79964; invoke(t177694, NM(35), SITE(118281), nullptr, uint32_t(0)); });
(void)({ const Value t177695 = B13_79957; ({ const Value t177696[] = {l_79962}; invoke(t177695, NM(279), SITE(118282), t177696, uint32_t(1)); }); });
(void)({ const Value t177697 = c2_79964; invoke(t177697, NM(191), SITE(118283), nullptr, uint32_t(0)); });
(void)({ const Value t177698 = c2_79964; invoke(t177698, NM(322), SITE(118284), nullptr, uint32_t(0)); });
(void)({ const Value t177699 = B13_79957; ({ const Value t177700[] = {Value((-num(w_79958))), w_79958, Value(6.0), Value((num(h4_79959) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_79960, Value(0.62)}; invoke(t177699, NM(1645), SITE(118285), t177700, uint32_t(10)); }); });
{ double y_79968 = 30.0;
for (; less(Value(y_79968), h4_79959, 0); (void)(y_79968 = (y_79968 + 34.0))) {
{
(void)({ const Value t177702 = B13_79957; ({ const Value t177703[] = {Value((-num(w_79958))), Value(y_79968), Value((2.0 * num(w_79958))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t177702, NM(84), SITE(118286), t177703, uint32_t(6)); }); });
(void)({ const Value t177704 = B13_79957; ({ const Value t177705[] = {Value((-num(w_79958))), Value((y_79968 + 0.3)), Value((2.0 * num(w_79958))), Value(3.0), add(sd_79960, Value(y_79968))}; invoke(t177704, NM(72), SITE(118287), t177705, uint32_t(5)); }); });
if (truthy(get(B13_79957, NM(153), SITE(118288)))) {
(void)({ const Value t177706 = B13_79957; ({ const Value t177707[] = {Value(0.0), Value((y_79968 + 3.0)), Value((num(w_79958) * 0.8)), G.WARM20_2981, Value(0.3)}; invoke(t177706, NM(245), SITE(118289), t177707, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177708 = B13_79957; ({ const Value t177709[] = {Value(((-num(w_79958)) * 0.7)), Value(0.0), Value((num(w_79958) * 1.4)), h4_79959, Value(0.5)}; invoke(t177708, NM(15), SITE(118290), t177709, uint32_t(5)); }); });
(void)({ const Value t177710 = c2_79964; invoke(t177710, NM(40), SITE(118291), nullptr, uint32_t(0)); });
(void)({ const Value t177711 = B13_79957; ({ const Value t177712[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_79959, ({ const Value t177713 = B13_79957; ({ const Value t177714[] = {G.COOL2_2982, Value(0.5), Value(0.16)}; invoke(t177713, NM(81), SITE(118292), t177714, uint32_t(3)); }); }), Value(0.0)}; invoke(t177711, NM(84), SITE(118293), t177712, uint32_t(6)); }); });
return undefined;
}
// b 93421
Value w13229(const Call& c) { (void)c;      
return Value(100000000.0);
}
// room4 96419
Value w13370(const Call& c) { (void)c;     Value c2_81367 = c[0]; Value x_81368 = c[1]; 
Value s2_81369 = add(get(c2_81367, NM(137), SITE(120215)), x_81368); Value t_81370 = get(c2_81367, NM(1022), SITE(120216)); Value d_81371 = get(c2_81367, NM(995), SITE(120217));
if (truthy(({ Value t181157; t181157 = ({ const Value t181160 = ({ const Value t181159 = ({ const Value t181158 = t_81370; truthy(t181158) ? t181158 : d_81371; }); if (t181159.none()) goto L181156; get(t181159, NM(3123), SITE(120218)); }); ({ const Value t181161[] = {Value(function(w13371, "", 1, {s2_81369}, 2))}; invoke(t181160, NM(56), SITE(120219), t181161, uint32_t(1)); }); }); L181156: t181157; }))) {
return Value(false);
}
if (truthy(({ const Value t181163 = ({ const Value t181162 = t_81370; !truthy(t181162) ? t181162 : Value(less(s2_81369, Value((num(get(t_81370, NM(78), SITE(120220))) - 300.0)), 1)); }); !truthy(t181163) ? t181163 : Value(less(s2_81369, add(get(t_81370, NM(76), SITE(120221)), Value(300.0)), 0)); }))) {
return ({ const Value t181164 = get(t_81370, NM(77), SITE(120222)); ({ const Value t181165[] = {Value(function(w13372, "", 1, {s2_81369}, 2))}; invoke(t181164, NM(56), SITE(120223), t181165, uint32_t(1)); }); });
}
if (truthy(({ const Value t181167 = ({ const Value t181166 = d_81371; !truthy(t181166) ? t181166 : Value(less(s2_81369, Value((num(get(d_81371, NM(78), SITE(120224))) - 300.0)), 1)); }); !truthy(t181167) ? t181167 : Value(less(s2_81369, add(get(d_81371, NM(76), SITE(120225)), Value(300.0)), 0)); }))) {
return Value((({ double t181168 = (num(s2_81369) - 190.0); less(Value(t181168), get(d_81371, NM(78), SITE(120226)), 1); }) && ({ Value t181169 = add(s2_81369, Value(190.0)); less(t181169, get(d_81371, NM(76), SITE(120227)), 0); })));
}
return Value(true);
}
// mare 97428
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value X_81799 = c[0]; Value z_81800 = c[1]; Value base10_81801 = c[2]; Value k_81802 = c[3]; Value sd_81803 = c[4]; 
Value n3_81804 = ({ const Value t182252[] = {sd_81803, k_81802, X_81799, Value(((num(z_81800) * 0.42) + 230.0)), Value(((num(z_81800) * 0.15) + 70.0)), Value(((num(z_81800) * 0.05) + 22.0))}; call(G.N33_3224, undefined, t182252, uint32_t(6)); }); double low9_81805 = (9.5 * num(({ const Value t182253[] = {z_81800, Value(64.0), Value(190.0)}; call(G.ease_259, undefined, t182253, uint32_t(3)); })));
return Value(({ double t182261 = ({ double t182255 = ({ double t182254 = ((num(base10_81801) - 0.4) - low9_81805); (t182254 + (Jmin(3.5, (num(z_81800) * 0.012)) * num(n3_81804))); }); (t182255 + (less(z_81800, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_81804, Value(0.1)))) * num(z_81800)) * 0.012) : 0.0)); }); (t182261 + (less(z_81800, Value(5000.0), 1) ? ({ double t182260 = (620.0 * num(({ const Value t182256[] = {({ const Value t182257[] = {({ Value t182259 = ({ const Value t182258[] = {sd_81803, add(k_81802, Value(300.0)), Value((num(X_81799) / (num(z_81800) * 0.3)))}; call(G.noise_261, undefined, t182258, uint32_t(3)); }); add(t182259, Value((0.4 * num(n3_81804)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_259, undefined, t182257, uint32_t(3)); })}; call(G.S12_3225, undefined, t182256, uint32_t(1)); }))); (t182260 * (less(z_81800, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// bare 97727
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value d_81894 = c[0]; 
return Value(({ double t182371 = (1.0 - num(({ const Value t182369[] = {d_81894, Value(84.0), Value(108.0)}; call(G.ease_259, undefined, t182369, uint32_t(3)); }))); Jmax(t182371, num(({ const Value t182370[] = {d_81894, Value(340.0), Value(352.0)}; call(G.ease_259, undefined, t182370, uint32_t(3)); }))); }));
}
// eve3 97770
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value K_81920 = c[0]; 
return ({ const Value t182414 = K_81920; Value t182413 = get(t182414, NM(3140), SITE(120977)); if (t182413.none()) { t182413 = Value(({ Value t182416 = get(get(K_81920, NM(198), SITE(120979)), NM(230), SITE(120980)); Jmax(num(t182416), (0.9 * num(({ const Value t182415[] = {Value((-num(get(get(get(K_81920, NM(352), SITE(120981)), NM(297), SITE(120982)), NM(355), SITE(120983))))), Value((-0.13)), Value(0.03)}; call(G.ease_259, undefined, t182415, uint32_t(3)); })))); })); set(t182414, NM(3140), t182413, SITE(120978)); } t182413; });
}
// neon 99241
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value K_82489 = c[0]; Value P16_82490 = c[1]; Value r_82491 = c[2]; Value i_82492 = c[3]; Value G17_82493 = c[4]; Value X_82494 = c[5]; 
Value u_82495 = ({ const Value t183384[] = {Value(1.0)}; call(r_82491, undefined, t183384, uint32_t(1)); }); double n3_82496 = (std::fabs(num(i_82492)) * 4.0);
if (less(u_82495, Value(0.1), 0)) {
{
(void)({ const Value t183385[] = {K_82489, P16_82490, r_82491, i_82492, G17_82493, X_82494}; call(G.cornershrineOr_3345, undefined, t183385, uint32_t(6)); });
return undefined;
}
}
if (less(u_82495, Value(0.24), 0)) {
{
(void)({ const Value t183386[] = {K_82489, P16_82490, Value(0.2), Value((num(G17_82493) - 0.4)), i_82492, X_82494, Value((5.0 + double(i32((num(({ const Value t183387[] = {Value(2.0)}; call(r_82491, undefined, t183387, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3341, undefined, t183386, uint32_t(7)); });
(void)f3627(K_82489, P16_82490, 2.0, 9.0, (num(G17_82493) - 4.0), 8.5, i_82492);
return undefined;
}
}

if (less(u_82495, Value(0.8), 0)) {
{
double w_82499 = (less(u_82495, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t183388[] = {K_82489, X_82494, G17_82493, Value(function(w13583, "", 0, {K_82489, P16_82490, G17_82493, Value(w_82499), Value(n3_82496), X_82494}, 2)), Value(function(w13584, "", 0, {K_82489, P16_82490, G17_82493, Value(w_82499), Value(n3_82496), X_82494}, 2))}; call(G.pair_3343, undefined, t183388, uint32_t(5)); });
}
} else {
(void)({ const Value t183389[] = {K_82489, P16_82490, Value(0.0), G17_82493, Value((n3_82496 + 1.0)), X_82494, made(SHAPE(1964), {Value((7.0 + double(i32((num(({ const Value t183390[] = {Value(3.0)}; call(r_82491, undefined, t183390, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3339, undefined, t183389, uint32_t(7)); });
}
return undefined;
}
// setHall 99761
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value f3_82552 = c[0]; 
(void)(G.hall2_3354 = f3_82552);
return undefined;
}
// trees 100123
Value w13623(const Call& c) { (void)c;     Value K_82683 = c[0]; Value P16_82684 = c[1]; Value l_82685 = c[2]; Value seed2_82686 = c[3]; 
return ({ const Value t183670 = l_82685; ({ const Value t183671[] = {Value(function(w13624, "", 2, {K_82683, P16_82684, seed2_82686}, 2))}; invoke(t183670, NM(21), SITE(121555), t183671, uint32_t(1)); }); });
}
// brewery 101381
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K_83182 = c[0]; Value i_83183 = c[1]; Value T5_83184 = c[2]; 
Value P16_83185 = ({ const Value t185119[] = {K_83182, T5_83184}; call(G.at7_3368, undefined, t185119, uint32_t(2)); }); Value f3_83186 = ({ const Value t185120[] = {K_83182}; call(G.near6_2529, undefined, t185120, uint32_t(1)); }); Value s2_83187 = get(i_83183, NM(144), SITE(122322));
(void)({ const Value t185121[] = {K_83182, P16_83185, Value((-14.0)), Value(9.0), s2_83187}; call(G.storehouse_3367, undefined, t185121, uint32_t(5)); });
(void)({ const Value t185122[] = {K_83182, P16_83185, Value(6.0), Value(9.0), add(s2_83187, Value(1.0))}; call(G.storehouse_3367, undefined, t185122, uint32_t(5)); });
(void)({ const Value t185123 = P16_83185; ({ const Value t185124[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t185125[] = {G.PLASTER4_3358}; call(f3_83186, undefined, t185125, uint32_t(1)); })}; invoke(t185123, NM(84), SITE(122323), t185124, uint32_t(5)); }); });
(void)({ const Value t185126[] = {K_83182, P16_83185, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t185127[] = {element(G.WOOD4_3357, 1.0)}; call(f3_83186, undefined, t185127, uint32_t(1)); }), s2_83187}; call(G.lattice2_3361, undefined, t185126, uint32_t(8)); });
(void)({ const Value t185128 = P16_83185; ({ const Value t185129[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t185130 = K_83182; ({ const Value t185131[] = {({ const Value t185132 = K_83182; ({ const Value t185133[] = {({ const Value t185134 = get(K_83182, NM(198), SITE(122324)); ({ const Value t185135[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t185134, NM(302), SITE(122325), t185135, uint32_t(1)); }); }), G.WARM24_3242, Value((0.8 * num(({ const Value t185136[] = {K_83182}; call(G.eve3_3261, undefined, t185136, uint32_t(1)); }))))}; invoke(t185132, NM(269), SITE(122326), t185133, uint32_t(3)); }); })}; invoke(t185130, NM(268), SITE(122327), t185131, uint32_t(1)); }); })}; invoke(t185128, NM(84), SITE(122328), t185129, uint32_t(5)); }); });
(void)({ const Value t185137[] = {K_83182, P16_83185, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2330)}; call(G.noren_3275, undefined, t185137, uint32_t(8)); });
(void)({ const Value t185138[] = {K_83182, P16_83185, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t185139[] = {element(G.TILE5_3356, 0.0)}; call(f3_83186, undefined, t185139, uint32_t(1)); }), made(SHAPE(564), {TX(208), Value(0.8), Value(0.6)})}; call(G.roof2_3270, undefined, t185138, uint32_t(8)); });
(void)({ const Value t185140 = P16_83185; ({ const Value t185141[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t185142[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_83186, undefined, t185142, uint32_t(1)); })}; invoke(t185140, NM(267), SITE(122329), t185141, uint32_t(4)); }); });
(void)({ const Value t185143 = P16_83185; ({ const Value t185144[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t185145[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_83186, undefined, t185145, uint32_t(1)); }), Value(1.0)}; invoke(t185143, NM(281), SITE(122330), t185144, uint32_t(3)); }); });
(void)({ const Value t185146 = P16_83185; ({ const Value t185147[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t185148[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_83186, undefined, t185148, uint32_t(1)); })}; invoke(t185146, NM(84), SITE(122331), t185147, uint32_t(5)); }); });
(void)({ const Value t185149[] = {K_83182, P16_83185, ({ Value t185151 = listed({TX(8807), TX(8808), TX(8809)}); element(t185151, ({ const Value t185150[] = {s2_83187, Value(3.0)}; call(G.mod2_3315, undefined, t185150, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t185152[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_83186, undefined, t185152, uint32_t(1)); })}; call(G.down2_3260, undefined, t185149, uint32_t(7)); });
if (less(({ const Value t185153 = T5_83184; ({ const Value t185154[] = {Value(2.0)}; invoke(t185153, NM(165), SITE(122332), t185154, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t185155[] = {K_83182, P16_83185, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_83187}; call(G.steam_3310, undefined, t185155, uint32_t(8)); });
}
{ double e_83188 = 0.0;
for (; (e_83188 < 4.0); (e_83188 = (e_83188 + 1.0))) {
{ double y_83189 = 0.0;
for (; ({ double t185158 = y_83189; (t185158 < (3.0 - ((e_83188 > 1.0) ? 1.0 : 0.0))); }); (y_83189 = (y_83189 + 1.0))) {
{
(void)({ const Value t185159 = P16_83185; ({ const Value t185160[] = {Value((((-4.4) + (e_83188 * 1.1)) + 7.4)), Value((y_83189 * 0.8)), Value(1.0), Value(0.78), ({ const Value t185161[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_83186, undefined, t185161, uint32_t(1)); })}; invoke(t185159, NM(84), SITE(122333), t185160, uint32_t(5)); }); });
(void)({ const Value t185162 = P16_83185; ({ const Value t185163[] = {listed({listed({listed({Value((3.0 + (e_83188 * 1.1))), Value(((y_83189 * 0.8) + 0.4))}), listed({Value((4.0 + (e_83188 * 1.1))), Value(((y_83189 * 0.8) + 0.4))})})}), ({ const Value t185164[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_83186, undefined, t185164, uint32_t(1)); }), Value(1.0)}; invoke(t185162, NM(281), SITE(122334), t185163, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// waterwheel 101400
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K_83190 = c[0]; Value i_83191 = c[1]; Value T5_83192 = c[2]; 
Value P16_83193 = ({ const Value t185165[] = {K_83190, T5_83192}; call(G.at7_3368, undefined, t185165, uint32_t(2)); }); Value f3_83194 = ({ const Value t185166[] = {K_83190}; call(G.near6_2529, undefined, t185166, uint32_t(1)); }); const Value t185167 = K_83190; needObject(t185167); Value c2_83195 = get(t185167, NM(167), SITE(122335)); Value a2_83196 = ({ const Value t185168 = K_83190; ({ const Value t185169[] = {add(TX(8155), ({ const Value t185170[] = {get(i_83191, NM(144), SITE(122336)), Value(9.0)}; call(G.mod2_3315, undefined, t185170, uint32_t(2)); })), Value(0.5)}; invoke(t185168, NM(396), SITE(122337), t185169, uint32_t(2)); }); }); double R5_83197 = 2.6;
(void)({ const Value t185171 = P16_83193; ({ const Value t185172[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t185173[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_83194, undefined, t185173, uint32_t(1)); })}; invoke(t185171, NM(84), SITE(122338), t185172, uint32_t(5)); }); });
(void)({ const Value t185174 = P16_83193; ({ const Value t185175[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t185176[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_83194, undefined, t185176, uint32_t(1)); })}; invoke(t185174, NM(84), SITE(122339), t185175, uint32_t(5)); }); });
(void)({ const Value t185177[] = {K_83190, P16_83193, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t185178[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_83194, undefined, t185178, uint32_t(1)); }), get(i_83191, NM(144), SITE(122340))}; call(G.lattice2_3361, undefined, t185177, uint32_t(8)); });
(void)({ const Value t185179[] = {K_83190, P16_83193, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t185180[] = {G.THATCH4_3383}; call(f3_83194, undefined, t185180, uint32_t(1)); }), made(SHAPE(1971), {Value(0.9), Value(1.0)})}; call(G.roof2_3270, undefined, t185179, uint32_t(8)); });
(void)({ const Value t185181 = P16_83193; ({ const Value t185182[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t185183[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_83194, undefined, t185183, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P16_83193, NM(270), SITE(122341))))))}; invoke(t185181, NM(281), SITE(122342), t185182, uint32_t(3)); }); });
(void)({ const Value t185185 = ({ const Value t185184[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_83194, undefined, t185184, uint32_t(1)); }); set(c2_83195, NM(185), t185185, SITE(122343)); t185185; });
(void)({ const double t185186 = Jmax(1.4, (0.26 * num(get(P16_83193, NM(270), SITE(122344))))); set(c2_83195, NM(189), Value(t185186), SITE(122345)); t185186; });
(void)({ const Value t185187 = c2_83195; invoke(t185187, NM(186), SITE(122346), nullptr, uint32_t(0)); });
(void)({ const Value t185188 = c2_83195; ({ const Value t185189[] = {({ const Value t185190 = P16_83193; ({ const Value t185191[] = {Value(2.8)}; invoke(t185190, NM(122), SITE(122347), t185191, uint32_t(1)); }); }), ({ const Value t185192 = P16_83193; ({ const Value t185193[] = {Value(2.5)}; invoke(t185192, NM(276), SITE(122348), t185193, uint32_t(1)); }); }), Value((R5_83197 * num(get(P16_83193, NM(270), SITE(122349))))), Value(0.0), Value(G.TAU53_3240)}; invoke(t185188, NM(202), SITE(122350), t185189, uint32_t(5)); }); });
(void)({ const Value t185194 = c2_83195; ({ const Value t185195[] = {({ const Value t185196 = P16_83193; ({ const Value t185197[] = {Value((2.8 + (R5_83197 * 0.8)))}; invoke(t185196, NM(122), SITE(122351), t185197, uint32_t(1)); }); }), ({ const Value t185198 = P16_83193; ({ const Value t185199[] = {Value(2.5)}; invoke(t185198, NM(276), SITE(122352), t185199, uint32_t(1)); }); })}; invoke(t185194, NM(193), SITE(122353), t185195, uint32_t(2)); }); });
(void)({ const Value t185200 = c2_83195; ({ const Value t185201[] = {({ const Value t185202 = P16_83193; ({ const Value t185203[] = {Value(2.8)}; invoke(t185202, NM(122), SITE(122354), t185203, uint32_t(1)); }); }), ({ const Value t185204 = P16_83193; ({ const Value t185205[] = {Value(2.5)}; invoke(t185204, NM(276), SITE(122355), t185205, uint32_t(1)); }); }), Value(((R5_83197 * 0.8) * num(get(P16_83193, NM(270), SITE(122356))))), Value(0.0), Value(G.TAU53_3240)}; invoke(t185200, NM(202), SITE(122357), t185201, uint32_t(5)); }); });
(void)({ const Value t185206 = c2_83195; invoke(t185206, NM(190), SITE(122358), nullptr, uint32_t(0)); });
(void)({ const Value t185207 = P16_83193; ({ const Value t185208[] = {({ const Value t185209 = global(NM(181), SITE(122359)); ({ const Value t185210[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13686, "", 2, {a2_83196, Value(R5_83197)}, 2))}; invoke(t185209, NM(139), SITE(122360), t185210, uint32_t(2)); }); }), ({ const Value t185211[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_83194, undefined, t185211, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P16_83193, NM(270), SITE(122361))))))}; invoke(t185207, NM(281), SITE(122362), t185208, uint32_t(3)); }); });
{
Value wet7_83200 = ({ const Value t185212 = K_83190; ({ const Value t185213[] = {({ const Value t185214 = get(K_83190, NM(198), SITE(122363)); ({ const Value t185215[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t185214, NM(302), SITE(122364), t185215, uint32_t(1)); }); }), Value(0.62)}; invoke(t185212, NM(268), SITE(122365), t185213, uint32_t(2)); }); }); Value l_83201 = Value(array());
{ double e_83202 = 0.0;
for (; (e_83202 < 14.0); (e_83202 = (e_83202 + 1.0))) {
{
Value u_83203 = ({ Value t185217 = get(K_83190, NM(161), SITE(122366)); double t185218 = e_83202; f62(t185217, 0.5, t185218, Value(14.0), get(i_83191, NM(144), SITE(122367))); }); double g_83204 = ((-1.25) + (2.5 * num(u_83203))); double r_83205 = (R5_83197 * (1.06 + (0.1 * num(({ const Value t185219[] = {Value(e_83202), Value(3.0)}; call(G.hash_260, undefined, t185219, uint32_t(2)); }))))); double x_83206 = (2.8 + (std::cos(g_83204) * r_83205)); double y_83207 = Jmax(0.2, (2.5 - (std::sin(g_83204) * r_83205)));
(void)({ const Value t185220 = l_83201; ({ const Value t185221[] = {listed({listed({Value(x_83206), Value(y_83207)}), listed({Value((x_83206 + 0.02)), Value(Jmax(0.1, (y_83207 - 0.34)))})})}; invoke(t185220, NM(2), SITE(122368), t185221, uint32_t(1)); }); });
}
} }
(void)({ const Value t185222 = P16_83193; ({ const Value t185223[] = {l_83201, wet7_83200, Value(Jmax(1.0, (0.07 * num(get(P16_83193, NM(270), SITE(122369))))))}; invoke(t185222, NM(281), SITE(122370), t185223, uint32_t(3)); }); });
(void)({ const Value t185224 = P16_83193; ({ const Value t185225[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_83200}; invoke(t185224, NM(518), SITE(122371), t185225, uint32_t(3)); }); });
(void)({ const Value t185226 = P16_83193; ({ const Value t185227[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t185228[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_83194, undefined, t185228, uint32_t(1)); }), Value(1.3)}; invoke(t185226, NM(281), SITE(122372), t185227, uint32_t(3)); }); });
}
(void)({ const Value t185229 = P16_83193; ({ const Value t185230[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t185231 = K_83190; ({ const Value t185232[] = {({ const Value t185233 = K_83190; ({ const Value t185234[] = {get(get(K_83190, NM(198), SITE(122373)), NM(308), SITE(122374)), ({ const Value t185235 = get(K_83190, NM(198), SITE(122375)); ({ const Value t185236[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t185235, NM(302), SITE(122376), t185236, uint32_t(1)); }); }), Value(0.4)}; invoke(t185233, NM(269), SITE(122377), t185234, uint32_t(3)); }); }), Value(0.9)}; invoke(t185231, NM(268), SITE(122378), t185232, uint32_t(2)); }); }), Value(false)}; invoke(t185229, NM(280), SITE(122379), t185230, uint32_t(3)); }); });
(void)({ const Value t185237[] = {K_83190, P16_83193, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_83191, NM(144), SITE(122380)), Value(9.0)}; call(G.rim_3391, undefined, t185237, uint32_t(7)); });
(void)({ const Value t185238[] = {K_83190, P16_83193, Value(11.4), Value(6.0), TX(2382), ({ const Value t185239[] = {get(i_83191, NM(144), SITE(122381)), Value(6.0)}; call(G.mod2_3315, undefined, t185239, uint32_t(2)); })}; call(G.grow2_3302, undefined, t185238, uint32_t(6)); });
return undefined;
}
// function 102435
Value w13791(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83880 = c.fn->held_()[0]; const Value q2_83881 = c.fn->held_()[1]; const Value T5_83882 = c.fn->held_()[2];  Value X_83884 = c[0]; Value j_83885 = c[1]; Value dir_83886 = c[2]; Value u_83887 = c[3]; 
(void)({ Value t187083 = get(q2_83881, NM(146), SITE(123386)); Value t187084 = add(Value((num(get(q2_83881, NM(148), SITE(123387))) * 3.0)), j_83885); f3783(K_83880, X_83884, t187083, t187084, made(SHAPE(1984), {Value(1.0), Value(double(i32(num(j_83885)) & i32(1.0))), dir_83886, add(Value((num(({ const Value t187082[] = {u_83887}; call(G.step3_3412, undefined, t187082, uint32_t(1)); })) * 1.2)), j_83885)})); });
Value P16_83888 = ({ const Value t187085[] = {K_83880, ({ const Value t187086 = K_83880; ({ const Value t187087[] = {X_83884, get(q2_83881, NM(146), SITE(123388))}; invoke(t187086, NM(328), SITE(123389), t187087, uint32_t(2)); }); }), ({ const Value t187088 = K_83880; ({ const Value t187089[] = {({ const Value t187090 = get(K_83880, NM(157), SITE(123390)); ({ const Value t187091[] = {X_83884}; invoke(t187090, NM(42), SITE(123391), t187091, uint32_t(1)); }); }), get(q2_83881, NM(146), SITE(123392))}; invoke(t187088, NM(329), SITE(123393), t187089, uint32_t(2)); }); }), get(T5_83882, NM(270), SITE(123394)), get(T5_83882, NM(274), SITE(123395)), dir_83886}; call(G.pen6_3252, undefined, t187085, uint32_t(6)); });
if (less(get(get(K_83880, NM(158), SITE(123396)), NM(142), SITE(123397)), Value(12.0), 0)) {
(void)({ const Value t187092 = P16_83888; ({ const Value t187093[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t187095 = ({ const Value t187094[] = {K_83880}; call(G.near6_2529, undefined, t187094, uint32_t(1)); }); ({ const Value t187096[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t187095, undefined, t187096, uint32_t(1)); }); }), Value(false)}; invoke(t187092, NM(280), SITE(123398), t187093, uint32_t(3)); }); });
}
if (!truthy(j_83885)) {
{
(void)({ const Value t187097 = P16_83888; ({ const Value t187098[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t187100 = ({ const Value t187099[] = {K_83880}; call(G.near6_2529, undefined, t187099, uint32_t(1)); }); ({ const Value t187101[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t187100, undefined, t187101, uint32_t(1)); }); })}; invoke(t187097, NM(84), SITE(123399), t187098, uint32_t(5)); }); });
}
}
return undefined;
}
// yen 103176
Value f13870(Value q2_84371) { 
return Value(toStr(Value(Jround((num(q2_84371) * 100.0)))));
}
// species 104054
Value w13925(const Call& c) { (void)c;     Value r_84534 = c[0]; 
return (less(r_84534, Value(0.34), 0) ? listed({TX(2382), Value(5.0), Value(10.0)}) : (less(r_84534, Value(0.66), 0) ? listed({TX(8753), Value(7.0), Value(13.0)}) : (less(r_84534, Value(0.92), 0) ? listed({TX(2418), Value(11.0), Value(20.0)}) : listed({TX(2343), Value(5.0), Value(9.0)}))));
}
// at9 105314
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value w_84930 = c[0]; Value X_84931 = c[1]; 
return ({ const Value t189390 = ({ const Value t189389[] = {w_84930, X_84931}; call(G.near8_3551, undefined, t189389, uint32_t(2)); }); ({ const Value t189391[] = {Value(function(w14022, "", 1, {X_84931}, 2))}; invoke(t189390, NM(386), SITE(124822), t189391, uint32_t(1)); }); });
}
// family 106073
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85213 = c[0]; Value sc_85214 = c[1]; Value L3_85215 = c[2]; Value i_85216 = c[3]; 
const Value t189794 = T5_85213; needObject(t189794); Value a2_85217 = get(t189794, NM(134), SITE(125015)); Value box10_85218 = get(t189794, NM(84), SITE(125016)); Value m3_85219 = get(i_85216, NM(78), SITE(125017)); Value W9_85220 = G.FAMILY_647; Value c2_85221 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_85222 = add(m3_85219, get(W9_85220, NM(134), SITE(125018))); Value q2_85223 = add(m3_85219, get(W9_85220, NM(135), SITE(125019))); Value acc_85224 = ({ const Value t189795[] = {get(sc_85214, NM(4), SITE(125020)), i_85216}; call(G.capColour_671, undefined, t189795, uint32_t(2)); }); Value y02_85225 = ({ const Value t189796 = W9_85220; ({ const Value t189797[] = {get(W9_85220, NM(1020), SITE(125021))}; invoke(t189796, NM(209), SITE(125022), t189797, uint32_t(1)); }); }); Value y12_85226 = ({ const Value t189798 = W9_85220; ({ const Value t189799[] = {get(W9_85220, NM(1021), SITE(125023))}; invoke(t189798, NM(209), SITE(125024), t189799, uint32_t(1)); }); }); Value t_85227 = get(W9_85220, NM(160), SITE(125025));
(void)({ const Value t189800 = L3_85215; ({ const Value t189801[] = {({ const Value t189802[] = {p_85222, get(W9_85220, NM(1020), SITE(125026)), add(y02_85225, t_85227)}; call(a2_85217, undefined, t189802, uint32_t(3)); }), ({ const Value t189803[] = {p_85222, get(W9_85220, NM(1021), SITE(125027)), add(y12_85226, t_85227)}; call(a2_85217, undefined, t189803, uint32_t(3)); }), ({ const Value t189804[] = {q2_85223, get(W9_85220, NM(1021), SITE(125028)), add(y12_85226, t_85227)}; call(a2_85217, undefined, t189804, uint32_t(3)); }), ({ const Value t189805[] = {q2_85223, get(W9_85220, NM(1020), SITE(125029)), add(y02_85225, t_85227)}; call(a2_85217, undefined, t189805, uint32_t(3)); }), ({ const Value t189806 = sc_85214; ({ const Value t189807[] = {c2_85221}; invoke(t189806, NM(315), SITE(125030), t189807, uint32_t(1)); }); }), Value(3.0)}; invoke(t189800, NM(1665), SITE(125031), t189801, uint32_t(6)); }); });
(void)({ const Value t189808[] = {T5_85213, L3_85215, m3_85219, listed({listed({get(W9_85220, NM(135), SITE(125032)), get(W9_85220, NM(1020), SITE(125033))}), listed({get(W9_85220, NM(135), SITE(125034)), get(W9_85220, NM(1021), SITE(125035))}), listed({get(W9_85220, NM(134), SITE(125036)), get(W9_85220, NM(1021), SITE(125037))}), listed({get(W9_85220, NM(134), SITE(125038)), get(W9_85220, NM(1020), SITE(125039))})}), Value(function(w14072, "", 2, {W9_85220}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_85220, NM(134), SITE(125040)), get(W9_85220, NM(135), SITE(125041)), get(W9_85220, NM(1020), SITE(125042)), get(W9_85220, NM(1021), SITE(125043))}), Value(2.0)}; call(G.soffit_3592, undefined, t189808, uint32_t(8)); });
(void)({ const Value t189809 = L3_85215; ({ const Value t189810[] = {({ const Value t189811[] = {p_85222, get(W9_85220, NM(1020), SITE(125044)), y02_85225}; call(a2_85217, undefined, t189811, uint32_t(3)); }), ({ const Value t189812[] = {p_85222, get(W9_85220, NM(1021), SITE(125045)), y12_85226}; call(a2_85217, undefined, t189812, uint32_t(3)); }), ({ const Value t189813[] = {p_85222, get(W9_85220, NM(1021), SITE(125046)), add(y12_85226, t_85227)}; call(a2_85217, undefined, t189813, uint32_t(3)); }), ({ const Value t189814[] = {p_85222, get(W9_85220, NM(1020), SITE(125047)), add(y02_85225, t_85227)}; call(a2_85217, undefined, t189814, uint32_t(3)); }), acc_85224, Value(3.0)}; invoke(t189809, NM(1665), SITE(125048), t189810, uint32_t(6)); }); });
(void)({ const Value t189815 = L3_85215; ({ const Value t189816[] = {({ const Value t189817[] = {q2_85223, get(W9_85220, NM(1021), SITE(125049)), y12_85226}; call(a2_85217, undefined, t189817, uint32_t(3)); }), ({ const Value t189818[] = {q2_85223, get(W9_85220, NM(1020), SITE(125050)), y02_85225}; call(a2_85217, undefined, t189818, uint32_t(3)); }), ({ const Value t189819[] = {q2_85223, get(W9_85220, NM(1020), SITE(125051)), add(y02_85225, t_85227)}; call(a2_85217, undefined, t189819, uint32_t(3)); }), ({ const Value t189820[] = {q2_85223, get(W9_85220, NM(1021), SITE(125052)), add(y12_85226, t_85227)}; call(a2_85217, undefined, t189820, uint32_t(3)); }), acc_85224, Value(3.0)}; invoke(t189815, NM(1665), SITE(125053), t189816, uint32_t(6)); }); });
(void)({ const Value t189821 = L3_85215; ({ const Value t189822[] = {({ const Value t189823[] = {q2_85223, get(W9_85220, NM(1020), SITE(125054)), y02_85225}; call(a2_85217, undefined, t189823, uint32_t(3)); }), ({ const Value t189824[] = {p_85222, get(W9_85220, NM(1020), SITE(125055)), y02_85225}; call(a2_85217, undefined, t189824, uint32_t(3)); }), ({ const Value t189825[] = {p_85222, get(W9_85220, NM(1020), SITE(125056)), add(y02_85225, t_85227)}; call(a2_85217, undefined, t189825, uint32_t(3)); }), ({ const Value t189826[] = {q2_85223, get(W9_85220, NM(1020), SITE(125057)), add(y02_85225, t_85227)}; call(a2_85217, undefined, t189826, uint32_t(3)); }), acc_85224, Value(3.0)}; invoke(t189821, NM(1665), SITE(125058), t189822, uint32_t(6)); }); });
for (Walk t189827(listed({Value((-5.6)), Value((-0.8))})); t189827.next();) { Value s2_85230 = t189827.now();
(void)({ const Value t189828[] = {Value((num(add(m3_85219, s2_85230)) - 0.08)), add(add(m3_85219, s2_85230), Value(0.08)), Value((G.P14_3586 - 0.08)), Value((G.P14_3586 + 0.08)), Value(0.15), ({ const Value t189829 = W9_85220; ({ const Value t189830[] = {Value(G.P14_3586)}; invoke(t189829, NM(209), SITE(125059), t189830, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box10_85218, undefined, t189828, uint32_t(7)); });
}
return null;
}
// p 106962
Value f14165(double q2_85803) { 
return listed({Value((1.5 * std::cos((((q2_85803 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_85803 * M_PI) / 5.0) - 0.5)))))});
}
// mast 108107
Value w14216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86072 = c[0]; Value d_86073 = c[1]; Value t191085 = c[2]; if (t191085.undef()) t191085 = Value(10.4); Value h4_86074 = t191085; Value o_86075 = c[3]; 
(void)({ const Value t191086 = self; ({ const Value t191087[] = {X_86072, d_86073}; invoke(t191086, NM(54), SITE(125808), t191087, uint32_t(2)); }); });
(void)({ const Value t191088 = self; ({ const Value t191089[] = {Value((num(X_86072) - 0.11)), add(X_86072, Value(0.11)), Value((num(d_86073) - 0.11)), add(d_86073, Value(0.11)), Value(0.0), h4_86074, get(G.C2_3689, NM(1760), SITE(125809))}; invoke(t191088, NM(84), SITE(125810), t191089, uint32_t(7)); }); });
(void)({ const Value t191090 = self; ({ const Value t191091[] = {Value((num(X_86072) - 0.9)), add(X_86072, Value(0.9)), Value((num(d_86073) - 0.55)), Value((num(d_86073) - 0.2)), Value((num(h4_86074) - 0.2)), add(h4_86074, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t191090, NM(84), SITE(125811), t191091, uint32_t(7)); }); });
(void)({ const Value t191092 = self; ({ const Value t191093[] = {X_86072, Value((num(d_86073) - 0.6)), h4_86074, o_86075}; invoke(t191092, NM(292), SITE(125812), t191093, uint32_t(4)); }); });
return undefined;
}
// horn 108122
Value w14218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86079 = c[0]; Value d_86080 = c[1]; Value t191108 = c[2]; if (t191108.undef()) t191108 = Value(4.0); Value h4_86081 = t191108; 
(void)({ const Value t191109 = self; ({ const Value t191110[] = {X_86079, d_86080}; invoke(t191109, NM(54), SITE(125823), t191110, uint32_t(2)); }); });
(void)({ const Value t191111 = self; ({ const Value t191112[] = {X_86079, d_86080, Value(0.0), h4_86081, Value(0.08), get(G.C2_3689, NM(1760), SITE(125824))}; invoke(t191111, NM(494), SITE(125825), t191112, uint32_t(6)); }); });
for (Walk t191113(listed({Value((-1.0)), Value(1.0)})); t191113.next();) { Value e_86082 = t191113.now();
(void)({ const Value t191114 = self; ({ const Value t191115[] = {listed({listed({X_86079, Value((num(h4_86081) - 0.22)), d_86080}), listed({add(X_86079, Value((num(e_86082) * 0.55))), Value((num(h4_86081) - 0.38)), Value((num(d_86080) - 0.1))}), listed({add(X_86079, Value((num(e_86082) * 0.55))), add(h4_86081, Value(0.16)), Value((num(d_86080) - 0.1))}), listed({X_86079, Value((num(h4_86081) - 0.06)), d_86080})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t191114, NM(804), SITE(125826), t191115, uint32_t(2)); }); });
}
return undefined;
}
// line9 108662
Value f14273(Value X_86517, Value Y_86518, double d_86519, double y02_86520, double y12_86521, double sag_86522, double w_86523, Value c2_86524, Value K_86486) { 
double m3_86525 = (num(add(X_86517, Y_86518)) / 2.0); double y_86526 = (((y02_86520 + y12_86521) / 2.0) - sag_86522);
(void)({ const Value t191959 = K_86486; ({ const Value t191960[] = {X_86517, Value(y02_86520), Value(d_86519), Value(m3_86525), Value(y_86526), Value(d_86519), Value(w_86523), c2_86524}; invoke(t191959, NM(85), SITE(126194), t191960, uint32_t(8)); }); });
(void)({ const Value t191961 = K_86486; ({ const Value t191962[] = {Value(m3_86525), Value(y_86526), Value(d_86519), Y_86518, Value(y12_86521), Value(d_86519), Value(w_86523), c2_86524}; invoke(t191961, NM(85), SITE(126195), t191962, uint32_t(8)); }); });
return undefined;
}
// function 109346
Value w14331(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86777 = c.fn->held_()[0];  Value a2_86839 = c[0]; 
(void)({ const Value t193126 = K_86777; ({ const Value t193127[] = {add(a2_86839, Value(4.0)), Value(3.8), ({ const Value t193128 = K_86777; ({ const Value t193129[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t193128, NM(1066), SITE(126759), t193129, uint32_t(1)); }); })}; invoke(t193126, NM(2752), SITE(126760), t193127, uint32_t(3)); }); });
(void)({ const Value t193130 = K_86777; ({ const Value t193131[] = {Value((num(a2_86839) - 0.1)), add(a2_86839, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3689, NM(788), SITE(126761))}; invoke(t193130, NM(84), SITE(126762), t193131, uint32_t(7)); }); });
(void)({ const Value t193132 = K_86777; ({ const Value t193133[] = {listed({add(a2_86839, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t193132, NM(1473), SITE(126763), t193133, uint32_t(3)); }); });
{ double i_86840 = 0.0;
for (; (i_86840 < 5.0); (i_86840 = (i_86840 + 1.0))) {
(void)({ const Value t193135 = K_86777; ({ const Value t193136[] = {({ Value t193137 = add(a2_86839, Value(0.3)); add(t193137, Value((i_86840 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t193135, NM(1694), SITE(126764), t193136, uint32_t(4)); }); });
} }
(void)({ const Value t193138 = K_86777; ({ const Value t193139[] = {add(a2_86839, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t193138, NM(1694), SITE(126765), t193139, uint32_t(4)); }); });
return undefined;
}
// r 110211
Value w14357(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86967 = c.fn->held_()[0]; const Value v_86974 = c.fn->held_()[1];  Value n4_86978 = c[0]; 
return ({ const Value t193524[] = {get(w_86967, NM(144), SITE(127011)), add(Value(964.0), n4_86978), get(v_86974, NM(148), SITE(127012))}; call(G.hash_260, undefined, t193524, uint32_t(3)); });
}
// tar4 110407
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value i_87009 = c[0]; Value s2_87010 = c[1]; 
double d_87011 = (num(s2_87010) - num(get(i_87009, NM(78), SITE(127024))));
return Value(({ double t193540 = (30.0 - num(({ const Value t193538[] = {Value(d_87011)}; call(G.verge_1375, undefined, t193538, uint32_t(1)); }))); (t193540 + (equal(get(i_87009, NM(57), SITE(127025)), TX(41)) ? (5.4 * num(({ const Value t193539[] = {Value(d_87011)}; call(G.bay3_3759, undefined, t193539, uint32_t(1)); }))) : 0.0)); }));
}
// tools 110414
Value w14368(const Call& c) { (void)c;     Value sc_87012 = c[0]; Value L3_87013 = c[1]; Value at15_87014 = c[2]; Value out10_87015 = c[3]; 
Value a2_87016 = Value(function(w14369, "a2", 3, {sc_87012, out10_87015, at15_87014}, 2)); Value up6_87017 = Value(function(w14370, "up6", 2, {sc_87012, out10_87015}, 2));
return made(SHAPE(2032), {a2_87016, up6_87017, Value(function(w14372, "flat", 5, {L3_87013, a2_87016, sc_87012, out10_87015, at15_87014}, 2)), Value(function(w14373, "box", 7, {L3_87013, a2_87016, sc_87012, out10_87015, at15_87014}, 2))});
}
// U2 111613
Value f14556(Value v_87987) { 
return listed({element(v_87987, 0.0), add(element(v_87987, 1.0), Value(1.4)), element(v_87987, 2.0)});
}
// falls 111753
Value w14610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88193 = c[0]; Value h4_88194 = c[1]; Value Q6_88195 = c[2]; Value l_88196 = c[3]; const Value t195354 = c[4]; needObject(t195354); Value X_88197 = get(t195354, NM(122), SITE(128159)); Value wide4_88198 = get(t195354, NM(4), SITE(128160)); Value H6_88199 = get(t195354, NM(227), SITE(128161)); Value a2_88200 = c[5]; Value b_88201 = c[6]; 
Value s2_88202 = ({ const Value t195355 = Q6_88195; ({ const Value t195356[] = {X_88197}; invoke(t195355, NM(78), SITE(128162), t195356, uint32_t(1)); }); }); const Value t195357 = k_88193; needObject(t195357); Value F7_88203 = get(t195357, NM(317), SITE(128163)); Value pt_88204 = get(t195357, NM(3217), SITE(128164));
if (((less(s2_88202, a2_88200, 0) || less(s2_88202, b_88201, 3)) || !truthy(get(self, NM(576), SITE(128165))))) {
return undefined;
}
Value f3_88205 = ({ const Value t195358[] = {s2_88202}; call(F7_88203, undefined, t195358, uint32_t(1)); }); double last4_88206 = (num(get(h4_88194, NM(166), SITE(128166))) - 34.0); double e_88207 = (num(wide4_88198) / 2.0); Value side7_88208 = get(Q6_88195, NM(123), SITE(128167)); Value col_88210 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t195359(listed({listed({Value((e_88207 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_88207 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_88207 * 1.1)), Value(2.0), Value(0.3)})})); t195359.next();) { const Value t195360 = listOf(t195359.now()); Value d_88215 = element(t195360, 0.0); Value x_88216 = element(t195360, 1.0); Value c2_88217 = element(t195360, 2.0);
(void)({ const Value t195361 = self; ({ const Value t195362[] = {f14611(Value((-num(d_88215))), x_88216, H6_88199, pt_88204, f3_88205, side7_88208, last4_88206), f14611(d_88215, x_88216, H6_88199, pt_88204, f3_88205, side7_88208, last4_88206), ({ double t195363 = (num(d_88215) * 1.5); f14611(Value(t195363), add(x_88216, Value(3.0)), Value((-0.3)), pt_88204, f3_88205, side7_88208, last4_88206); }), ({ double t195364 = ((-num(d_88215)) * 1.5); f14611(Value(t195364), add(x_88216, Value(3.0)), Value((-0.3)), pt_88204, f3_88205, side7_88208, last4_88206); }), col_88210, c2_88217, c2_88217, Value((num(c2_88217) * 0.45)), Value((num(c2_88217) * 0.45))}; invoke(t195361, NM(987), SITE(128168), t195362, uint32_t(9)); }); });
}
return undefined;
}
// o 111771
Value w14616(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_88220 = c.fn->held_()[0]; const Value z_88222 = c.fn->held_()[1]; const Value e_88227 = c.fn->held_()[2];  Value f3_88229 = c[0]; 
return add(({ const Value t195377 = self; ({ const Value t195378[] = {get(Q6_88220, NM(123), SITE(128182)), f3_88229, z_88222}; invoke(t195377, NM(426), SITE(128183), t195378, uint32_t(3)); }); }), e_88227);
}
// isle 111849
Value w14640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88358 = c[0]; Value h4_88359 = c[1]; Value Q6_88360 = c[2]; Value l_88361 = c[3]; const Value t195518 = c[4]; needObject(t195518); Value X_88362 = get(t195518, NM(122), SITE(128274)); Value z_88363 = get(t195518, NM(146), SITE(128275)); Value wd_88364 = get(t195518, NM(4), SITE(128276)); Value a2_88365 = c[5]; Value b_88366 = c[6]; 
Value s2_88367 = ({ const Value t195519 = Q6_88360; ({ const Value t195520[] = {X_88362}; invoke(t195519, NM(78), SITE(128277), t195520, uint32_t(1)); }); }); const Value t195521 = k_88358; needObject(t195521); Value L3_88368 = get(t195521, NM(198), SITE(128278)); Value F7_88369 = get(t195521, NM(317), SITE(128279)); Value pt_88370 = get(t195521, NM(3217), SITE(128280));
if ((less(s2_88367, a2_88365, 0) || less(s2_88367, b_88366, 3))) {
return undefined;
}
Value f3_88371 = ({ const Value t195522[] = {s2_88367}; call(F7_88369, undefined, t195522, uint32_t(1)); }); Value o_88372 = ({ const Value t195523 = self; ({ const Value t195524[] = {get(Q6_88360, NM(123), SITE(128281)), f3_88371, z_88363}; invoke(t195523, NM(426), SITE(128282), t195524, uint32_t(3)); }); }); double g_88374 = ({ Value t195527 = ({ const Value t195525 = Q6_88360; ({ const Value t195526[] = {X_88362}; invoke(t195525, NM(397), SITE(128283), t195526, uint32_t(1)); }); }); (num(t195527) - num(get(f3_88371, NM(227), SITE(128284)))); });
{ double e_88380 = 0.0;
for (; (e_88380 < 20.0); (e_88380 = (e_88380 + 1.0))) {
{
double p_88381 = ((e_88380 / 20.0) * 6.2832); double q2_88382 = (((e_88380 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t195529 = L3_88368; ({ const Value t195530[] = {f14641(p_88381, 1.0, (g_88374 - 2.8), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(q2_88382, 1.0, (g_88374 - 2.8), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(q2_88382, 0.93, (g_88374 + 0.2), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(p_88381, 0.93, (g_88374 + 0.2), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3223), SITE(128285))}; invoke(t195529, NM(1665), SITE(128286), t195530, uint32_t(6)); }); });
(void)({ const Value t195531 = L3_88368; ({ const Value t195532[] = {f14641(p_88381, 0.93, (g_88374 + 0.2), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(q2_88382, 0.93, (g_88374 + 0.2), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(q2_88382, 0.86, (g_88374 + 0.4), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(p_88381, 0.86, (g_88374 + 0.4), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3223), SITE(128287))}; invoke(t195531, NM(1665), SITE(128288), t195532, uint32_t(6)); }); });
(void)({ const Value t195533 = L3_88368; ({ const Value t195534[] = {f14641(p_88381, 0.86, (g_88374 + 0.4), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(q2_88382, 0.86, (g_88374 + 0.4), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(0.0, 0.0, (g_88374 + 0.4), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), f14641(0.0, 0.0, (g_88374 + 0.4), pt_88370, f3_88371, o_88372, Q6_88360, wd_88364), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t195533, NM(1665), SITE(128289), t195534, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 112220
Value w14693(const Call& c) { (void)c;      
return Value((-8.2));
}
// sheet4 113333
Value w14736(const Call& c) { Globals& G = *now_; (void)c;     Value w_88819 = c[0]; Value h4_88820 = c[1]; 
double W9_88821 = Jmax(64.0, (std::ceil((num(w_88819) / 64.0)) * 64.0)); double H6_88822 = Jmax(64.0, (std::ceil((num(h4_88820) / 64.0)) * 64.0)); double k_88823 = ((W9_88821 * 4096.0) + H6_88822);
Value c2_88824 = ({ const Value t196281 = G.scratch_3843; ({ const Value t196282[] = {Value(k_88823)}; invoke(t196281, NM(203), SITE(128991), t196282, uint32_t(1)); }); });
if (!truthy(c2_88824)) {
{
Value e_88825 = ({ const Value t196283 = global(NM(5), SITE(128992)); ({ const Value t196284[] = {TX(19)}; invoke(t196283, NM(41), SITE(128993), t196284, uint32_t(1)); }); });
(void)({ const double t196285 = W9_88821; set(e_88825, NM(29), Value(t196285), SITE(128994)); t196285; });
(void)({ const double t196286 = H6_88822; set(e_88825, NM(42), Value(t196286), SITE(128995)); t196286; });
(void)({ const Value t196287 = G.scratch_3843; ({ const Value t196288[] = {Value(k_88823), (c2_88824 = ({ const Value t196289 = e_88825; ({ const Value t196290[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t196289, NM(43), SITE(128996), t196290, uint32_t(2)); }); }))}; invoke(t196287, NM(206), SITE(128997), t196288, uint32_t(2)); }); });
}
}
return c2_88824;
}
// move 114152
Value w14800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88970 = c[0]; 
Value S37_88971 = get(self, NM(769), SITE(129178)); Value K_88972 = get(self, NM(1133), SITE(129179)); Value B13_88973 = get(self, NM(648), SITE(129180)); Value Z6_88974 = get(self, NM(790), SITE(129181)); Value wind_88975 = get(self, NM(307), SITE(129182));
{ double i_88976 = 0.0;
for (; ({ double t196521 = i_88976; less(Value(t196521), lengthOf(S37_88971, SITE(129183)), 0); }); (void)(i_88976 = (i_88976 + 9.0))) {
if (less(element(S37_88971, (i_88976 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t196526 = ({ const Value t196522 = S37_88971; const Value t196523 = Value((i_88976 + 5.0)); const Value t196524 = element(t196522, t196523); const Value t196525 = add(t196524, dt_88970); put(t196522, t196523, t196525); t196525; }); less(t196526, element(S37_88971, (i_88976 + 4.0)), 3); })) {
{
(void)({ const double t196527 = 0.0; put(S37_88971, Value((i_88976 + 4.0)), Value(t196527)); t196527; });
continue;
}
}
Value m3_88977 = ({ Value t196528 = G.SM_3876; element(t196528, element(S37_88971, (i_88976 + 6.0))); }); double d_88978 = std::exp(((-num(element(m3_88977, 5.0))) * num(dt_88970)));
(void)({ double t196530 = (i_88976 + 2.0); ({ const Value t196529 = add(wind_88975, Value(((num(element(S37_88971, (i_88976 + 2.0))) - num(wind_88975)) * d_88978))); put(S37_88971, Value(t196530), t196529); t196529; }); });
(void)({ double t196533 = (i_88976 + 3.0); ({ const double t196532 = ({ double t196531 = (num(element(S37_88971, (i_88976 + 3.0))) * d_88978); (t196531 + (num(element(m3_88977, 4.0)) * num(dt_88970))); }); put(S37_88971, Value(t196533), Value(t196532)); t196532; }); });
(void)({ const Value t196534 = S37_88971; const Value t196535 = Value(i_88976); const Value t196536 = element(t196534, t196535); const Value t196537 = add(t196536, Value((num(element(S37_88971, (i_88976 + 2.0))) * num(dt_88970)))); put(t196534, t196535, t196537); t196537; });
(void)({ double t196540 = (i_88976 + 1.0); ({ const double t196539 = Jmax(0.03, num(({ Value t196538 = element(S37_88971, (i_88976 + 1.0)); add(t196538, Value((num(element(S37_88971, (i_88976 + 3.0))) * num(dt_88970)))); }))); put(S37_88971, Value(t196540), Value(t196539)); t196539; }); });
}
}
} }
{ double i_88979 = 0.0;
for (; ({ double t196542 = i_88979; less(Value(t196542), lengthOf(K_88972, SITE(129184)), 0); }); (void)(i_88979 = (i_88979 + 6.0))) {
if (less(element(K_88972, (i_88979 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t196543 = K_88972; const Value t196544 = Value((i_88979 + 4.0)); const Value t196545 = element(t196543, t196544); const double t196546 = (num(t196545) - num(dt_88970)); put(t196543, t196544, Value(t196546)); t196546; });
{
double q2_88980 = std::exp(((-1.6) * num(dt_88970)));
(void)({ const Value t196547 = K_88972; const Value t196548 = Value((i_88979 + 2.0)); const Value t196549 = element(t196547, t196548); const double t196550 = (num(t196549) * q2_88980); put(t196547, t196548, Value(t196550)); t196550; });
(void)({ double t196553 = (i_88979 + 3.0); ({ const double t196552 = ({ double t196551 = (num(element(K_88972, (i_88979 + 3.0))) * q2_88980); (t196551 - (G.G12_3869 * num(dt_88970))); }); put(K_88972, Value(t196553), Value(t196552)); t196552; }); });
}
(void)({ const Value t196554 = K_88972; const Value t196555 = Value(i_88979); const Value t196556 = element(t196554, t196555); const Value t196557 = add(t196556, Value((num(element(K_88972, (i_88979 + 2.0))) * num(dt_88970)))); put(t196554, t196555, t196557); t196557; });
(void)({ const Value t196558 = K_88972; const Value t196559 = Value((i_88979 + 1.0)); const Value t196560 = element(t196558, t196559); const Value t196561 = add(t196560, Value((num(element(K_88972, (i_88979 + 3.0))) * num(dt_88970)))); put(t196558, t196559, t196561); t196561; });
if (less(element(K_88972, (i_88979 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t196562 = 0.0; put(K_88972, Value((i_88979 + 1.0)), Value(t196562)); t196562; });
(void)({ const Value t196563 = K_88972; const Value t196564 = Value((i_88979 + 3.0)); const Value t196565 = element(t196563, t196564); const double t196566 = (num(t196565) * (-0.35)); put(t196563, t196564, Value(t196566)); t196566; });
(void)({ const Value t196567 = K_88972; const Value t196568 = Value((i_88979 + 2.0)); const Value t196569 = element(t196567, t196568); const double t196570 = (num(t196569) * 0.7); put(t196567, t196568, Value(t196570)); t196570; });
}
}
}
}
} }
{ double i_88981 = 0.0;
for (; ({ double t196572 = i_88981; less(Value(t196572), lengthOf(B13_88973, SITE(129185)), 0); }); (void)(i_88981 = (i_88981 + 11.0))) {
if ((less(element(B13_88973, (i_88981 + 9.0)), Value(0.0), 1) && less(element(B13_88973, (i_88981 + 9.0)), Value(3.0), 0))) {
{
{
double j_88991 = ((i_88981 / 11.0) * 3.0);
(void)({ const Value t196573 = Z6_88974; const Value t196574 = Value(j_88991); const Value t196575 = element(t196573, t196574); const Value t196576 = add(t196575, Value((num(element(Z6_88974, (j_88991 + 1.0))) * num(dt_88970)))); put(t196573, t196574, t196576); t196576; });
if (equal(element(B13_88973, (i_88981 + 3.0)), Value(0.0))) {
(void)({ const Value t196577 = Z6_88974; const Value t196578 = Value((j_88991 + 1.0)); const Value t196579 = element(t196577, t196578); const double t196580 = (num(t196579) * std::exp(((-num(dt_88970)) * 4.0))); put(t196577, t196578, Value(t196580)); t196580; });
}
}
Value ty_88982 = element(B13_88973, (i_88981 + 8.0)); bool cap4_88983 = ((equal(ty_88982, get(G.BIT_3881, NM(118), SITE(129186))) || equal(ty_88982, get(G.BIT_3881, NM(38), SITE(129187)))) || equal(ty_88982, get(G.BIT_3881, NM(723), SITE(129188)))); bool round15_88984 = (cap4_88983 || equal(ty_88982, get(G.BIT_3881, NM(908), SITE(129189))));
if (equal(element(B13_88973, (i_88981 + 9.0)), Value(2.0))) {
{
(void)({ const Value t196581 = B13_88973; const Value t196582 = Value((i_88981 + 10.0)); const Value t196583 = element(t196581, t196582); const Value t196584 = add(t196583, dt_88970); put(t196581, t196582, t196584); t196584; });
double left_88992 = (2.3 - num(element(B13_88973, (i_88981 + 10.0))));
(void)({ const Value t196585 = B13_88973; const Value t196586 = Value(i_88981); const Value t196587 = element(t196585, t196586); const Value t196588 = add(t196587, Value((num(element(B13_88973, (i_88981 + 2.0))) * num(dt_88970)))); put(t196585, t196586, t196588); t196588; });
(void)({ const Value t196589 = B13_88973; const Value t196590 = Value((i_88981 + 2.0)); const Value t196591 = element(t196589, t196590); const double t196592 = (num(t196591) * std::exp(((-num(dt_88970)) * 2.2))); put(t196589, t196590, Value(t196592)); t196592; });
if ((left_88992 < 0.02)) {
{
(void)({ const double t196593 = 3.0; put(B13_88973, Value((i_88981 + 9.0)), Value(t196593)); t196593; });
(void)({ const double t196594 = 0.03; put(B13_88973, Value((i_88981 + 1.0)), Value(t196594)); t196594; });
}
} else {
(void)({ const Value t196595 = B13_88973; const Value t196596 = Value((i_88981 + 4.0)); const Value t196597 = element(t196595, t196596); const Value t196598 = add(t196597, Value((((5.2 * Jpow((left_88992 / 2.3), (-0.42))) * G.TAU56_3868) * num(dt_88970)))); put(t196595, t196596, t196598); t196598; });
}
continue;
}
}
double air_88985 = (((equal(ty_88982, get(G.BIT_3881, NM(1208), SITE(129190))) || equal(ty_88982, get(G.BIT_3881, NM(3236), SITE(129191)))) || equal(ty_88982, get(G.BIT_3881, NM(666), SITE(129192)))) ? 0.5 : 0.08); double V5_88986 = ({ Value t196599 = element(B13_88973, (i_88981 + 2.0)); Jhypot(num(t196599), num(element(B13_88973, (i_88981 + 3.0)))); }); double dr_88987 = std::exp(((((-air_88985) * V5_88986) * num(dt_88970)) * 0.12));
(void)({ const Value t196600 = B13_88973; const Value t196601 = Value((i_88981 + 2.0)); const Value t196602 = element(t196600, t196601); const double t196603 = (num(t196602) * dr_88987); put(t196600, t196601, Value(t196603)); t196603; });
(void)({ double t196606 = (i_88981 + 3.0); ({ const double t196605 = ({ double t196604 = (num(element(B13_88973, (i_88981 + 3.0))) * dr_88987); (t196604 - (G.G12_3869 * num(dt_88970))); }); put(B13_88973, Value(t196606), Value(t196605)); t196605; }); });
(void)({ const Value t196607 = B13_88973; const Value t196608 = Value(i_88981); const Value t196609 = element(t196607, t196608); const Value t196610 = add(t196609, Value((num(element(B13_88973, (i_88981 + 2.0))) * num(dt_88970)))); put(t196607, t196608, t196610); t196610; });
if (truthy(({ const Value t196614 = ({ const Value t196613 = get(self, NM(1017), SITE(129193)); !truthy(t196613) ? t196613 : Value(({ Value t196612 = element(B13_88973, i_88981); less(t196612, Value((num(({ const Value t196611 = get(self, NM(3237), SITE(129194)); !t196611.none() ? t196611 : Value((num(get(get(self, NM(3238), SITE(129195)), NM(669), SITE(129196))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t196614) ? t196614 : Value(less(element(B13_88973, (i_88981 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t196615 = B13_88973; const Value t196616 = Value((i_88981 + 2.0)); const Value t196617 = element(t196615, t196616); const double t196618 = (num(t196617) * (-0.25)); put(t196615, t196616, Value(t196618)); t196618; });
}
(void)({ const Value t196619 = B13_88973; const Value t196620 = Value((i_88981 + 1.0)); const Value t196621 = element(t196619, t196620); const Value t196622 = add(t196621, Value((num(element(B13_88973, (i_88981 + 3.0))) * num(dt_88970)))); put(t196619, t196620, t196622); t196622; });
(void)({ const Value t196623 = B13_88973; const Value t196624 = Value((i_88981 + 4.0)); const Value t196625 = element(t196623, t196624); const Value t196626 = add(t196625, Value((num(element(B13_88973, (i_88981 + 5.0))) * num(dt_88970)))); put(t196623, t196624, t196626); t196626; });
Value low9_88988 = (round15_88984 ? element(B13_88973, (i_88981 + 6.0)) : Value(Jmax(0.015, ({ double t196628 = (({ double t196627 = std::fabs(std::sin(num(element(B13_88973, (i_88981 + 4.0))))); (t196627 * num(element(B13_88973, (i_88981 + 6.0)))); }) * 0.5); (t196628 + (num(element(B13_88973, (i_88981 + 7.0))) * 0.5)); }))));
if (less(element(B13_88973, (i_88981 + 1.0)), low9_88988, 3)) {
continue;
}
(void)({ const Value t196629 = low9_88988; put(B13_88973, Value((i_88981 + 1.0)), t196629); t196629; });
Value vy_88989 = element(B13_88973, (i_88981 + 3.0));
if (less(vy_88989, Value((-0.35)), 0)) {
{
(void)({ double t196632 = (i_88981 + 3.0); ({ const double t196631 = ({ double t196630 = (-num(vy_88989)); (t196630 * num(element(G.BOUNCE_3882, ty_88982))); }); put(B13_88973, Value(t196632), Value(t196631)); t196631; }); });
(void)({ const Value t196633 = B13_88973; const Value t196634 = Value((i_88981 + 2.0)); const Value t196635 = element(t196633, t196634); const double t196636 = (num(t196635) * (1.0 - (num(element(G.GRIP_3883, ty_88982)) * 0.4))); put(t196633, t196634, Value(t196636)); t196636; });
(void)({ double t196640 = (i_88981 + 5.0); ({ const double t196639 = (round15_88984 ? ({ double t196637 = (-num(element(B13_88973, (i_88981 + 2.0)))); (t196637 / num(element(B13_88973, (i_88981 + 6.0)))); }) : ({ double t196638 = (num(element(B13_88973, (i_88981 + 5.0))) * 0.6); (t196638 + (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B13_88973, Value(t196640), Value(t196639)); t196639; }); });
continue;
}
}
(void)({ const double t196641 = 0.0; put(B13_88973, Value((i_88981 + 3.0)), Value(t196641)); t196641; });
double f3_88990 = (({ double t196643 = ({ Value t196642 = element(G.GRIP_3883, ty_88982); (num(t196642) * G.G12_3869); }); (t196643 * (cap4_88983 ? 0.35 : (equal(ty_88982, get(G.BIT_3881, NM(908), SITE(129197))) ? 0.4 : 1.0))); }) * num(dt_88970));
(void)({ double t196646 = (i_88981 + 2.0); ({ const double t196645 = ((std::fabs(num(element(B13_88973, (i_88981 + 2.0)))) <= f3_88990) ? 0.0 : ({ Value t196644 = element(B13_88973, (i_88981 + 2.0)); (num(t196644) - (Jsign(num(element(B13_88973, (i_88981 + 2.0)))) * f3_88990)); })); put(B13_88973, Value(t196646), Value(t196645)); t196645; }); });
if (round15_88984) {
(void)({ double t196649 = (i_88981 + 5.0); ({ const double t196648 = ({ double t196647 = (-num(element(B13_88973, (i_88981 + 2.0)))); (t196647 / num(element(B13_88973, (i_88981 + 6.0)))); }); put(B13_88973, Value(t196649), Value(t196648)); t196648; }); });
} else {
{
double flat11_88993 = (Jround((num(element(B13_88973, (i_88981 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t196650 = B13_88973; const Value t196651 = Value((i_88981 + 4.0)); const Value t196652 = element(t196650, t196651); const Value t196653 = add(t196652, Value(({ double t196654 = (flat11_88993 - num(element(B13_88973, (i_88981 + 4.0)))); (t196654 * Jmin(1.0, (num(dt_88970) * 14.0))); }))); put(t196650, t196651, t196653); t196653; });
(void)({ const Value t196655 = B13_88973; const Value t196656 = Value((i_88981 + 5.0)); const Value t196657 = element(t196655, t196656); const double t196658 = (num(t196657) * std::exp(((-num(dt_88970)) * 12.0))); put(t196655, t196656, Value(t196658)); t196658; });
}
}
if (cap4_88983) {
{
if (((!truthy(get(self, NM(2062), SITE(129198))) || less(get(get(self, NM(2062), SITE(129199)), NM(160), SITE(129200)), Value(0.9), 1)) && (std::fabs(num(element(B13_88973, (i_88981 + 2.0)))) < 0.45))) {
{
(void)({ const double t196659 = 2.0; put(B13_88973, Value((i_88981 + 9.0)), Value(t196659)); t196659; });
(void)({ const double t196660 = 0.0; put(B13_88973, Value((i_88981 + 10.0)), Value(t196660)); t196660; });
(void)({ const double t196661 = 0.0; put(B13_88973, Value((i_88981 + 4.0)), Value(t196661)); t196661; });
}
}
}
} else {
if ((equal(element(B13_88973, (i_88981 + 2.0)), Value(0.0)) && (std::fabs(num(element(B13_88973, (i_88981 + 5.0)))) < 0.2))) {
{
(void)({ const double t196662 = 3.0; put(B13_88973, Value((i_88981 + 9.0)), Value(t196662)); t196662; });
if (!round15_88984) {
{
(void)({ double t196664 = (i_88981 + 4.0); ({ const double t196663 = (Jround((num(element(B13_88973, (i_88981 + 4.0))) / M_PI)) * M_PI); put(B13_88973, Value(t196664), Value(t196663)); t196663; }); });
(void)({ double t196666 = (i_88981 + 1.0); ({ const double t196665 = (num(element(B13_88973, (i_88981 + 7.0))) * 0.5); put(B13_88973, Value(t196666), Value(t196665)); t196665; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// worn 115958
Value w14882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89250 = c[0]; Value side7_89251 = c[1]; Value h4_89252 = c[2]; Value d_89253 = c[3]; 
Value H6_89254 = ({ const Value t197399 = get(p_89250, NM(227), SITE(129827)); !t197399.none() ? t197399 : ({ const Value t197397 = get(self, NM(4), SITE(129828)); ({ const Value t197398[] = {get(p_89250, NM(78), SITE(129829))}; invoke(t197397, NM(42), SITE(129830), t197398, uint32_t(1)); }); }); }); double rise_89255 = ((num(h4_89252) - num(H6_89254)) - 3.0); Value X_89256 = get(p_89250, NM(78), SITE(129831));
if (truthy(({ const Value t197402 = ({ const Value t197401 = ({ const Value t197400 = get(self, NM(356), SITE(129832)); truthy(t197400) ? t197400 : get(get(self, NM(4), SITE(129833)), NM(131), SITE(129834)); }); truthy(t197401) ? t197401 : Value(less(d_89253, Value(24.0), 0)); }); truthy(t197402) ? t197402 : Value((rise_89255 < 2.0)); }))) {
return h4_89252;
}
Value steep3_89257 = ({ const Value t197403[] = {Value((rise_89255 / num(d_89253))), Value(0.1), Value(0.42)}; call(G.ease_259, undefined, t197403, uint32_t(3)); });
if (less(steep3_89257, Value(0.02), 0)) {
return h4_89252;
}
Value sd_89258 = ({ Value t197404 = get(get(self, NM(4), SITE(129835)), NM(144), SITE(129836)); add(t197404, Value((less(side7_89251, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_89259 = add(X_89256, Value((34.0 * num(({ const Value t197405[] = {sd_89258, Value(1400.0), Value((num(d_89253) / 130.0)), Value((num(X_89256) / 420.0))}; call(G.noise2_262, undefined, t197405, uint32_t(4)); }))))); Value far7_89260 = ({ const Value t197406[] = {d_89253, Value(260.0), Value(900.0)}; call(G.ease_259, undefined, t197406, uint32_t(3)); }); double a2_89262 = (less(far7_89260, Value(1.0), 0) ? ({ double t197408 = f14883(({ const Value t197407[] = {sd_89258, Value(1401.0), Value((num(x_89259) / 62.0))}; call(G.noise_261, undefined, t197407, uint32_t(3)); })); (t197408 * (1.0 - num(far7_89260))); }) : 0.0); double b_89263 = f14883(({ const Value t197409[] = {sd_89258, Value(1402.0), Value((num(x_89259) / 190.0)), Value((num(d_89253) / 1500.0))}; call(G.noise2_262, undefined, t197409, uint32_t(4)); }));
return Value((num(h4_89252) - ({ double t197411 = ((num(steep3_89257) * num(({ const Value t197410[] = {d_89253, Value(24.0), Value(75.0)}; call(G.ease_259, undefined, t197410, uint32_t(3)); }))) * Jmin(44.0, (rise_89255 * 0.22))); (t197411 * ((0.55 * a2_89262) + ((0.45 + (0.55 * num(far7_89260))) * b_89263))); })));
}
// function 116430
Value w14954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_89754 = c[0]; 
return ({ const Value t198639 = self; ({ const Value t198640[] = {i_89754}; invoke(t198639, NM(1074), SITE(130844), t198640, uint32_t(1)); }); });
}
// function 116687
Value w14991(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_89695 = c.fn->held_()[0];  Value X2_89956 = c[0]; 
return ({ const Value t198815 = self; ({ const Value t198816[] = {(equal(get(get(w_89695, NM(79), SITE(131038)), NM(50), SITE(131039)), TX(43)) ? ({ const Value t198817[] = {({ const Value t198818 = self; ({ const Value t198819[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t198818, NM(581), SITE(131033), t198819, uint32_t(1)); }); }), get(({ const Value t198820 = self; ({ const Value t198821[] = {X2_89956, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198820, NM(1705), SITE(131034), t198821, uint32_t(4)); }); }), NM(167), SITE(131035)), Value(0.2)}; call(G.mixc11_3988, undefined, t198817, uint32_t(3)); }) : ({ const Value t198822[] = {get(({ const Value t198823 = self; ({ const Value t198824[] = {X2_89956, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198823, NM(1705), SITE(131036), t198824, uint32_t(4)); }); }), NM(167), SITE(131037)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc11_3988, undefined, t198822, uint32_t(3)); })), Value(0.9)}; invoke(t198815, NM(315), SITE(131040), t198816, uint32_t(2)); }); });
}
// R02 116907
Value w15038(const Call& c) { (void)c;   const Value at15_90115 = c.fn->held_()[0];  Value p_90126 = c[0]; Value o_90127 = c[1]; Value h4_90128 = c[2]; 
return ({ const Value t199289[] = {p_90126, o_90127, add(get(p_90126, NM(227), SITE(131420)), h4_90128)}; call(at15_90115, undefined, t199289, uint32_t(3)); });
}
// function 116985
Value w15050(const Call& c) { (void)c;   const Value X_90209 = c.fn->held_()[0];  Value i_90215 = c[0]; 
return Value((less(X_90209, Value((num(get(i_90215, NM(78), SITE(131441))) - 9.0)), 1) && less(X_90209, add(get(i_90215, NM(76), SITE(131442)), Value(9.0)), 0)));
}
// Q6 117051
Value f15071(Value X_90291, double off3_90292, Value h4_90293, Value C6_90245, Value at15_90237, Value o_90278, Value side7_90257, Box* gb_90273, Value g_90271, Box* ga_90272, Value to2_90274) { 
Value p_90294 = ({ const Value t199509[] = {X_90291}; call(C6_90245, undefined, t199509, uint32_t(1)); }); Value u_90295 = f15068(X_90291, gb_90273, g_90271, ga_90272);
return ({ const Value t199510[] = {p_90294, ({ Value t199512 = ({ const Value t199511[] = {p_90294}; call(o_90278, undefined, t199511, uint32_t(1)); }); add(t199512, Value((num(side7_90257) * off3_90292))); }), Value(({ Value t199514 = ({ Value t199513 = get(p_90294, NM(227), SITE(131610)); add(t199513, Value((num(add(h4_90293, Value(f15070(X_90291, g_90271, to2_90274)))) * num(u_90295)))); }); (num(t199514) - (less(u_90295, Value(0.999), 0) ? (0.3 * (1.0 - num(u_90295))) : 0.0)); }))}; call(at15_90237, undefined, t199510, uint32_t(3)); });
}
// function 117530
Value w15141(const Call& c) { (void)c;   const Value i_90660 = c.fn->held_()[0];  Value t_90753 = c[0]; 
return Value((((equal(get(t_90753, NM(57), SITE(132766)), TX(79)) && !truthy(get(t_90753, NM(133), SITE(132767)))) && ({ Value t200548 = get(i_90660, NM(122), SITE(132768)); less(t200548, add(get(t_90753, NM(78), SITE(132769)), Value(70.0)), 1); })) && ({ Value t200549 = get(i_90660, NM(122), SITE(132770)); less(t200549, Value((num(get(t_90753, NM(76), SITE(132771))) - 120.0)), 0); })));
}
// W9 117733
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value X_90941 = c[0]; Value o_90942 = c[1]; 
return listed({({ const Value t200809[] = {X_90941}; call(G.toFro3_4005, undefined, t200809, uint32_t(1)); }), o_90942});
}
// wheel 118557
Value w15257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91497 = c[0]; Value r_91498 = c[1]; Value w_91499 = c[2]; 
double a2_91500 = (num(x_91497) - (num(w_91499) / 2.0)); Value b_91501 = add(x_91497, Value((num(w_91499) / 2.0))); double q2_91502 = Jmin(4.0, (num(w_91499) * 0.16)); Value d_91503 = glue({TX(278), Value(a2_91500), TX(1), Value(q2_91502), TX(279), Value(a2_91500), TX(2704), Value((a2_91500 + q2_91502)), TX(6801), Value((num(b_91501) - q2_91502)), TX(6789), b_91501, TX(2704), b_91501, TX(1), Value(q2_91502), TX(259), b_91501, TX(1), Value(((2.0 * num(r_91498)) - q2_91502)), TX(279), b_91501, TX(1), Value((2.0 * num(r_91498))), TX(249), Value((num(b_91501) - q2_91502)), TX(1), Value((2.0 * num(r_91498))), TX(259), Value((a2_91500 + q2_91502)), TX(1), Value((2.0 * num(r_91498))), TX(279), Value(a2_91500), TX(1), Value((2.0 * num(r_91498))), TX(249), Value(a2_91500), TX(1), Value(((2.0 * num(r_91498)) - q2_91502)), TX(280)});
(void)({ const Value t202139 = self; ({ const Value t202140[] = {d_91503, TX(2638)}; invoke(t202139, NM(135), SITE(134388), t202140, uint32_t(2)); }); });
{ double i_91504 = 1.0;
for (; (i_91504 < 5.0); (i_91504 = (i_91504 + 1.0))) {
(void)({ const Value t202142 = self; ({ const Value t202143[] = {glue({TX(278), ({ const Value t202144[] = {Value(a2_91500), b_91501, Value((i_91504 / 5.0))}; call(G.mix10_4024, undefined, t202144, uint32_t(3)); }), TX(9026), ({ const Value t202145[] = {Value(a2_91500), b_91501, Value((i_91504 / 5.0))}; call(G.mix10_4024, undefined, t202145, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_91498)) - 2.0))}), Value(0.7), TX(260), Value(0.9)}; invoke(t202142, NM(574), SITE(134389), t202143, uint32_t(4)); }); });
} }
return undefined;
}
// lid 120978
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91864 = c[0]; 
(void)({ const Value t203361 = P16_91864; ({ const Value t203362[] = {({ const Value t203363[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx2_4044, undefined, t203363, uint32_t(4)); }), TX(2649), Value(0.8)}; invoke(t203361, NM(208), SITE(134758), t203362, uint32_t(3)); }); });
return undefined;
}
// first 121375
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91914 = c[0]; Value back5_91915 = c[1]; 
Value t_91916 = TX(9143);
if (truthy(back5_91915)) {
(void)({ const Value t203821[] = {P16_91914, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2598), Value(true)}; call(G.ears2_4060, undefined, t203821, uint32_t(7)); });
}
(void)({ const Value t203822 = P16_91914; ({ const Value t203823[] = {TX(9144), Value(2.6), TX(2598), Value(1.0)}; invoke(t203822, NM(574), SITE(134886), t203823, uint32_t(4)); }); });
Value men_91917 = (truthy(back5_91915) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_91918 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t203824 = men_91917; ({ const Value t203825[] = {Value(function(w15403, "", 2, {P16_91914, back5_91915, hats_91918}, 2))}; invoke(t203824, NM(21), SITE(134887), t203825, uint32_t(1)); }); });
if (truthy(back5_91915)) {
for (Walk t203826(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t203826.next();) { Value x_91924 = t203826.now();
{
(void)({ const Value t203827 = P16_91914; ({ const Value t203828[] = {({ const Value t203829[] = {Value((num(x_91924) - 22.0)), Value(136.0), add(x_91924, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4044, undefined, t203829, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t203827, NM(208), SITE(134888), t203828, uint32_t(2)); }); });
(void)({ const Value t203830 = P16_91914; ({ const Value t203831[] = {({ const Value t203832[] = {Value((num(x_91924) - 22.0)), Value(136.0), add(x_91924, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4044, undefined, t203832, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t203830, NM(271), SITE(134889), t203831, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203833 = P16_91914; ({ const Value t203834[] = {t_91916, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t203833, NM(208), SITE(134890), t203834, uint32_t(2)); }); });
(void)({ const Value t203835 = P16_91914; ({ const Value t203836[] = {t_91916, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t203835, NM(271), SITE(134891), t203836, uint32_t(4)); }); });
(void)({ const Value t203837 = P16_91914; ({ const Value t203838[] = {t_91916, Value(0.5), TX(260), Value(0.5)}; invoke(t203837, NM(210), SITE(134892), t203838, uint32_t(4)); }); });
return undefined;
}
// face 124391
Value w15624(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92494 = c[0]; 
(void)f4962(P16_92494);
(void)({ const Value t207189 = P16_92494; ({ const Value t207190[] = {({ const Value t207191[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4044, undefined, t207191, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207189, NM(208), SITE(135999), t207190, uint32_t(3)); }); });
return undefined;
}
// first 124620
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92533 = c[0]; 
(void)({ const Value t207432 = P16_92533; ({ const Value t207433[] = {TX(9353), Value(2.8), TX(2636), Value(1.0)}; invoke(t207432, NM(210), SITE(136064), t207433, uint32_t(4)); }); });
(void)({ const Value t207434 = P16_92533; ({ const Value t207435[] = {({ const Value t207436[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_4043, undefined, t207436, uint32_t(4)); }), TX(2598)}; invoke(t207434, NM(135), SITE(136065), t207435, uint32_t(2)); }); });
return undefined;
}
// pane6 126991
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93194 = c[0]; Value frame5_93195 = c[1]; Value glass3_93196 = c[2]; Value y02_93197 = c[3]; Value y12_93198 = c[4]; 
(void)({ const Value t212098 = P16_93194; ({ const Value t212099[] = {frame5_93195, TX(260)}; invoke(t212098, NM(208), SITE(137664), t212099, uint32_t(2)); }); });
(void)({ const Value t212100 = P16_93194; ({ const Value t212101[] = {glass3_93196, y02_93197, y12_93198, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(366)}), listed({Value(1.0), G.PANE2_4208})})}; invoke(t212100, NM(271), SITE(137665), t212101, uint32_t(4)); }); });
return undefined;
}
// rear 129879
Value w15881(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93838 = c[0]; 
Value D10_93839 = ({ const Value t217643[] = {G.B21_4267}; call(G.sym_4251, undefined, t217643, uint32_t(1)); });
(void)({ const Value t217644 = P16_93838; ({ const Value t217645[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t217644, NM(723), SITE(139580), t217645, uint32_t(3)); }); });
(void)({ const Value t217646[] = {P16_93838, Value(128.0), Value(13.0), Value(30.0)}; call(G.under9_4257, undefined, t217646, uint32_t(4)); });
(void)({ const Value t217647 = P16_93838; ({ const Value t217648[] = {D10_93839}; invoke(t217647, NM(208), SITE(139581), t217648, uint32_t(1)); }); });
(void)({ const Value t217649[] = {P16_93838, D10_93839, Value(89.8), Value(23.0), Value(144.2)}; call(G.round13_4255, undefined, t217649, uint32_t(5)); });
(void)({ const Value t217650[] = {P16_93838, D10_93839, Value(54.0), Value(62.0), Value(68.0), TX(307), Value(0.5)}; call(G.band6_4256, undefined, t217650, uint32_t(7)); });
(void)({ const Value t217651[] = {P16_93838, D10_93839, Value(33.0), Value(45.0), Value(57.0), TX(373), Value(0.3)}; call(G.band6_4256, undefined, t217651, uint32_t(7)); });
Value W9_93840 = TX(11315);
(void)({ const Value t217652[] = {P16_93838, W9_93840, TX(11316), Value(103.0), Value(132.0)}; call(G.pane7_4258, undefined, t217652, uint32_t(5)); });
(void)({ const Value t217653 = P16_93838; ({ const Value t217654[] = {W9_93840, Value(0.45), TX(2593), Value(0.7)}; invoke(t217653, NM(210), SITE(139582), t217654, uint32_t(4)); }); });
Value S37_93841 = TX(11317);
(void)({ const Value t217655 = P16_93838; ({ const Value t217656[] = {S37_93841}; invoke(t217655, NM(208), SITE(139583), t217656, uint32_t(1)); }); });
(void)({ const Value t217657 = P16_93838; ({ const Value t217658[] = {S37_93841, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.4), TX(373), Value(0.2)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t217657, NM(271), SITE(139584), t217658, uint32_t(4)); }); });
(void)({ const Value t217659 = P16_93838; ({ const Value t217660[] = {TX(11318), Value(0.5), TX(2593), Value(0.8)}; invoke(t217659, NM(210), SITE(139585), t217660, uint32_t(4)); }); });
(void)({ const Value t217661 = P16_93838; ({ const Value t217662[] = {TX(379), TX(11319), TX(9022)}; invoke(t217661, NM(292), SITE(139586), t217662, uint32_t(3)); }); });
(void)({ const Value t217663 = P16_93838; ({ const Value t217664[] = {({ const Value t217665[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_4253, undefined, t217665, uint32_t(4)); }), TX(260)}; invoke(t217663, NM(208), SITE(139587), t217664, uint32_t(2)); }); });
(void)({ const Value t217666 = P16_93838; ({ const Value t217667[] = {TX(11320), Value(1.2), TX(260), Value(1.0)}; invoke(t217666, NM(210), SITE(139588), t217667, uint32_t(4)); }); });
(void)({ const Value t217668 = P16_93838; ({ const Value t217669[] = {TX(11321), Value(0.8), TX(260), Value(1.0)}; invoke(t217668, NM(210), SITE(139589), t217669, uint32_t(4)); }); });
(void)({ const Value t217670 = P16_93838; ({ const Value t217671[] = {TX(11322), TX(2598)}; invoke(t217670, NM(208), SITE(139590), t217671, uint32_t(2)); }); });
(void)({ const Value t217672 = P16_93838; ({ const Value t217673[] = {TX(11323), Value(0.55), TX(2593), Value(0.85)}; invoke(t217672, NM(574), SITE(139591), t217673, uint32_t(4)); }); });
(void)({ const Value t217674 = P16_93838; ({ const Value t217675[] = {TX(11324), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t217674, NM(1871), SITE(139592), t217675, uint32_t(4)); }); });
(void)({ const Value t217676 = P16_93838; ({ const Value t217677[] = {TX(11325), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t217676, NM(1871), SITE(139593), t217677, uint32_t(4)); }); });
(void)({ const Value t217678 = P16_93838; ({ const Value t217679[] = {({ const Value t217680[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_4253, undefined, t217680, uint32_t(3)); }), TX(2620)}; invoke(t217678, NM(208), SITE(139594), t217679, uint32_t(2)); }); });
(void)({ const Value t217681 = P16_93838; ({ const Value t217682[] = {({ const Value t217683[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_4253, undefined, t217683, uint32_t(3)); }), TX(260)}; invoke(t217681, NM(208), SITE(139595), t217682, uint32_t(2)); }); });
(void)({ const Value t217684 = P16_93838; ({ const Value t217685[] = {({ const Value t217686[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_4253, undefined, t217686, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.9)}; invoke(t217684, NM(210), SITE(139596), t217685, uint32_t(4)); }); });
Value L3_93842 = TX(11326);
(void)({ const Value t217687 = P16_93838; ({ const Value t217688[] = {L3_93842, TX(260)}; invoke(t217687, NM(135), SITE(139597), t217688, uint32_t(2)); }); });
(void)({ const Value t217689 = P16_93838; ({ const Value t217690[] = {TX(47), TX(11327), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t217689, NM(292), SITE(139598), t217690, uint32_t(3)); }); });
(void)({ const Value t217691 = P16_93838; ({ const Value t217692[] = {TX(11328), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217691, NM(135), SITE(139599), t217692, uint32_t(2)); }); });
(void)({ const Value t217693 = P16_93838; ({ const Value t217694[] = {TX(11329), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t217693, NM(135), SITE(139600), t217694, uint32_t(2)); }); });
(void)({ const Value t217695 = P16_93838; ({ const Value t217696[] = {TX(1954), TX(11330), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t217695, NM(292), SITE(139601), t217696, uint32_t(3)); }); });
(void)({ const Value t217697 = P16_93838; ({ const Value t217698[] = {TX(2612), TX(11331), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t217697, NM(292), SITE(139602), t217698, uint32_t(3)); }); });
(void)({ const Value t217699 = P16_93838; ({ const Value t217700[] = {TX(11332), Value(0.7), TX(260), Value(1.0)}; invoke(t217699, NM(574), SITE(139603), t217700, uint32_t(4)); }); });
(void)({ const Value t217701 = P16_93838; ({ const Value t217702[] = {L3_93842, Value(0.45), TX(2593), Value(0.8)}; invoke(t217701, NM(574), SITE(139604), t217702, uint32_t(4)); }); });
(void)({ const Value t217703 = P16_93838; ({ const Value t217704[] = {TX(11333), Value(0.4), TX(2593), Value(0.45)}; invoke(t217703, NM(574), SITE(139605), t217704, uint32_t(4)); }); });
Value N8_93843 = TX(11334);
(void)({ const Value t217705 = P16_93838; ({ const Value t217706[] = {N8_93843, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(373), Value(0.15)}), listed({Value(0.7), TX(373), Value(0.45)}), listed({Value(1.0), TX(1867), Value(0.6)})})}; invoke(t217705, NM(271), SITE(139606), t217706, uint32_t(4)); }); });
(void)({ const Value t217707 = P16_93838; ({ const Value t217708[] = {({ const Value t217709[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_4254, undefined, t217709, uint32_t(5)); }), TX(260)}; invoke(t217707, NM(208), SITE(139607), t217708, uint32_t(2)); }); });
(void)({ const Value t217710 = P16_93838; ({ const Value t217711[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t217710, NM(635), SITE(139608), t217711, uint32_t(4)); }); });
(void)({ const Value t217712 = P16_93838; ({ const Value t217713[] = {TX(210), TX(11335), TX(9022)}; invoke(t217712, NM(292), SITE(139609), t217713, uint32_t(3)); }); });
Value U2_93844 = TX(11336);
(void)({ const Value t217714 = P16_93838; ({ const Value t217715[] = {U2_93844, TX(2598)}; invoke(t217714, NM(208), SITE(139610), t217715, uint32_t(2)); }); });
(void)({ const Value t217716 = P16_93838; ({ const Value t217717[] = {U2_93844, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.7), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t217716, NM(271), SITE(139611), t217717, uint32_t(4)); }); });
(void)({ const Value t217718 = P16_93838; ({ const Value t217719[] = {TX(11337), TX(260)}; invoke(t217718, NM(208), SITE(139612), t217719, uint32_t(2)); }); });
{ double x_93845 = (-40.0);
for (; (x_93845 <= 40.0); (void)(x_93845 = (x_93845 + 4.0))) {
(void)({ const Value t217721 = P16_93838; ({ const Value t217722[] = {glue({TX(278), Value(x_93845), TX(11338)}), Value(0.4), TX(2620), Value(0.5)}; invoke(t217721, NM(210), SITE(139613), t217722, uint32_t(4)); }); });
} }
(void)({ const Value t217723 = P16_93838; ({ const Value t217724[] = {U2_93844, Value(0.4), TX(2593), Value(0.6)}; invoke(t217723, NM(210), SITE(139614), t217724, uint32_t(4)); }); });
(void)({ const Value t217725 = P16_93838; ({ const Value t217726[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t217725, NM(901), SITE(139615), t217726, uint32_t(3)); }); });
(void)({ const Value t217727 = P16_93838; ({ const Value t217728[] = {({ const Value t217729[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_4253, undefined, t217729, uint32_t(3)); }), Value(0.8), TX(380), Value(0.9)}; invoke(t217727, NM(574), SITE(139616), t217728, uint32_t(4)); }); });
return undefined;
}
// front 130102
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93877 = c[0]; 
Value D10_93878 = ({ const Value t218040[] = {G.F24_4270}; call(G.sym_4251, undefined, t218040, uint32_t(1)); });
(void)({ const Value t218041 = P16_93877; ({ const Value t218042[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t218041, NM(723), SITE(139738), t218042, uint32_t(3)); }); });
(void)({ const Value t218043[] = {P16_93877, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4257, undefined, t218043, uint32_t(4)); });
(void)({ const Value t218044 = P16_93877; ({ const Value t218045[] = {D10_93878}; invoke(t218044, NM(208), SITE(139739), t218045, uint32_t(1)); }); });
(void)({ const Value t218046[] = {P16_93877, D10_93878, Value(89.0), Value(35.0), Value(131.4)}; call(G.round13_4255, undefined, t218046, uint32_t(5)); });
Value W9_93879 = TX(11411);
(void)({ const Value t218047[] = {P16_93877, W9_93879, TX(11412), Value(93.0), Value(125.0)}; call(G.pane7_4258, undefined, t218047, uint32_t(5)); });
(void)({ const Value t218048 = P16_93877; ({ const Value t218049[] = {W9_93879, Value(1.0), TX(2636), Value(0.95)}; invoke(t218048, NM(210), SITE(139740), t218049, uint32_t(4)); }); });
(void)({ const Value t218050 = P16_93877; ({ const Value t218051[] = {W9_93879, Value(0.3), TX(2593), Value(0.4)}; invoke(t218050, NM(210), SITE(139741), t218051, uint32_t(4)); }); });
(void)({ const Value t218052 = P16_93877; ({ const Value t218053[] = {TX(11413), Value(0.8), TX(2636), Value(0.9)}; invoke(t218052, NM(210), SITE(139742), t218053, uint32_t(4)); }); });
(void)({ const Value t218054 = P16_93877; ({ const Value t218055[] = {TX(11414), Value(0.8), TX(2636), Value(0.9)}; invoke(t218054, NM(210), SITE(139743), t218055, uint32_t(4)); }); });
Value N8_93880 = TX(11415);
(void)({ const Value t218056 = P16_93877; ({ const Value t218057[] = {N8_93880, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(307), Value(0.75)}), listed({Value(0.4), TX(307), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.25)})})}; invoke(t218056, NM(271), SITE(139744), t218057, uint32_t(4)); }); });
(void)({ const Value t218058 = P16_93877; ({ const Value t218059[] = {TX(11416), Value(0.5), TX(2593), Value(0.85)}; invoke(t218058, NM(574), SITE(139745), t218059, uint32_t(4)); }); });
(void)({ const Value t218060 = P16_93877; ({ const Value t218061[] = {TX(11417), Value(0.6), TX(373), Value(0.4)}; invoke(t218060, NM(210), SITE(139746), t218061, uint32_t(4)); }); });
(void)({ const Value t218062 = P16_93877; ({ const Value t218063[] = {TX(11418), Value(1.4), TX(373), Value(0.22)}; invoke(t218062, NM(574), SITE(139747), t218063, uint32_t(4)); }); });

(void)({ const Value t218064 = P16_93877; ({ const Value t218065[] = {f15889((-0.2)), TX(380)}; invoke(t218064, NM(208), SITE(139748), t218065, uint32_t(2)); }); });
(void)({ const Value t218066 = P16_93877; ({ const Value t218067[] = {f15889((-0.3)), Value(0.4), TX(2593), Value(0.8)}; invoke(t218066, NM(210), SITE(139749), t218067, uint32_t(4)); }); });
(void)({ const Value t218068 = P16_93877; ({ const Value t218069[] = {f15889(1.3), TX(404)}; invoke(t218068, NM(208), SITE(139750), t218069, uint32_t(2)); }); });
(void)({ const Value t218070 = P16_93877; ({ const Value t218071[] = {f15889(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.55)})})}; invoke(t218070, NM(271), SITE(139751), t218071, uint32_t(4)); }); });
Value q2_93882 = ({ const Value t218072[] = {TX(11419)}; call(G.sym_4251, undefined, t218072, uint32_t(1)); });
(void)({ const Value t218073 = P16_93877; ({ const Value t218074[] = {q2_93882, TX(260)}; invoke(t218073, NM(208), SITE(139752), t218074, uint32_t(2)); }); });
(void)({ const Value t218075 = P16_93877; ({ const Value t218076[] = {q2_93882, Value(0.5), TX(2620), Value(0.8)}; invoke(t218075, NM(210), SITE(139753), t218076, uint32_t(4)); }); });
{ double x_93886 = 1.6;
for (; (x_93886 < 56.0); (void)(x_93886 = (x_93886 + 2.4))) {
(void)({ const Value t218078 = P16_93877; ({ const Value t218079[] = {glue({TX(278), Value(x_93886), TX(1), Value(((x_93886 > 47.0) ? (59.4 + ((x_93886 - 47.0) * 0.45)) : 58.9)), TX(259), Value(x_93886), TX(1), Value((76.6 - (x_93886 * 0.035)))}), Value(0.28), TX(2620), Value(0.5)}; invoke(t218078, NM(574), SITE(139754), t218079, uint32_t(4)); }); });
} }
{ double y_93887 = 60.4;
for (; (y_93887 < 75.0); (void)(y_93887 = (y_93887 + 2.1))) {
(void)({ const Value t218081 = P16_93877; ({ const Value t218082[] = {glue({TX(278), Value((-(51.0 + ((y_93887 - 60.0) * 0.5)))), TX(1), Value(y_93887), TX(259), Value((51.0 + ((y_93887 - 60.0) * 0.5))), TX(1), Value(y_93887)}), Value(0.28), TX(2620), Value(0.5)}; invoke(t218081, NM(210), SITE(139755), t218082, uint32_t(4)); }); });
} }
(void)({ const Value t218083 = P16_93877; ({ const Value t218084[] = {TX(11420), TX(2636)}; invoke(t218083, NM(135), SITE(139756), t218084, uint32_t(2)); }); });
Value C6_93883 = ({ const Value t218085[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_4254, undefined, t218085, uint32_t(5)); });
(void)({ const Value t218086 = P16_93877; ({ const Value t218087[] = {C6_93883, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t218086, NM(208), SITE(139757), t218087, uint32_t(2)); }); });
(void)({ const Value t218088 = P16_93877; ({ const Value t218089[] = {C6_93883, Value(0.8), TX(380), Value(0.95)}; invoke(t218088, NM(210), SITE(139758), t218089, uint32_t(4)); }); });
(void)({ const Value t218090 = P16_93877; ({ const Value t218091[] = {({ const Value t218092[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4254, undefined, t218092, uint32_t(5)); }), TX(260)}; invoke(t218090, NM(208), SITE(139759), t218091, uint32_t(2)); }); });
(void)({ const Value t218093 = P16_93877; ({ const Value t218094[] = {({ const Value t218095[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_4254, undefined, t218095, uint32_t(5)); }), Value(0.4), TX(2636), Value(0.8)}; invoke(t218093, NM(210), SITE(139760), t218094, uint32_t(4)); }); });
(void)({ const Value t218096 = P16_93877; ({ const Value t218097[] = {({ const Value t218098[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_4253, undefined, t218098, uint32_t(3)); }), TX(260)}; invoke(t218096, NM(135), SITE(139761), t218097, uint32_t(2)); }); });
(void)({ const Value t218099 = P16_93877; ({ const Value t218100[] = {({ const Value t218101[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_4253, undefined, t218101, uint32_t(3)); }), TX(380)}; invoke(t218099, NM(135), SITE(139762), t218100, uint32_t(2)); }); });
(void)({ const Value t218102 = P16_93877; ({ const Value t218103[] = {TX(9024), ({ const Value t218104[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_4253, undefined, t218104, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t218102, NM(292), SITE(139763), t218103, uint32_t(3)); }); });
{ double x_93888 = 43.0;
for (; (x_93888 < 52.0); (void)(x_93888 = (x_93888 + 1.6))) {
(void)({ const Value t218106 = P16_93877; ({ const Value t218107[] = {glue({TX(278), Value(x_93888), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_93888 - 47.0), 2.0))))), TX(259), Value(x_93888), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_93888 - 47.0), 2.0)))))}), Value(0.25), TX(2620), Value(0.6)}; invoke(t218106, NM(574), SITE(139764), t218107, uint32_t(4)); }); });
} }
(void)({ const Value t218108 = P16_93877; ({ const Value t218109[] = {({ const Value t218110[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_4253, undefined, t218110, uint32_t(4)); }), TX(373), Value(0.6)}; invoke(t218108, NM(135), SITE(139765), t218109, uint32_t(3)); }); });
(void)({ const Value t218111 = P16_93877; ({ const Value t218112[] = {({ const Value t218113[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_4253, undefined, t218113, uint32_t(4)); }), TX(260), Value(0.85)}; invoke(t218111, NM(135), SITE(139766), t218112, uint32_t(3)); }); });
(void)({ const Value t218114 = P16_93877; ({ const Value t218115[] = {({ const Value t218116[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4253, undefined, t218116, uint32_t(3)); }), TX(380)}; invoke(t218114, NM(135), SITE(139767), t218115, uint32_t(2)); }); });
(void)({ const Value t218117 = P16_93877; ({ const Value t218118[] = {({ const Value t218119[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_4253, undefined, t218119, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t218117, NM(574), SITE(139768), t218118, uint32_t(4)); }); });
(void)({ const Value t218120 = P16_93877; ({ const Value t218121[] = {({ const Value t218122[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_4253, undefined, t218122, uint32_t(3)); }), TX(2620)}; invoke(t218120, NM(135), SITE(139769), t218121, uint32_t(2)); }); });
(void)({ const Value t218123 = P16_93877; ({ const Value t218124[] = {TX(230), ({ const Value t218125[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_4253, undefined, t218125, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t218123, NM(292), SITE(139770), t218124, uint32_t(3)); }); });
{ double x_93889 = 70.6;
for (; (x_93889 < 83.0); (void)(x_93889 = (x_93889 + 2.0))) {
(void)({ const Value t218127 = P16_93877; ({ const Value t218128[] = {glue({TX(278), Value(x_93889), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_93889 - 76.2), 2.0))))), TX(259), Value(x_93889), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_93889 - 76.2), 2.0)))))}), Value(0.25), TX(2620), Value(0.55)}; invoke(t218127, NM(574), SITE(139771), t218128, uint32_t(4)); }); });
} }
(void)({ const Value t218129 = P16_93877; ({ const Value t218130[] = {TX(11421), Value(0.5), TX(373), Value(0.5)}; invoke(t218129, NM(574), SITE(139772), t218130, uint32_t(4)); }); });
(void)({ const Value t218131 = P16_93877; ({ const Value t218132[] = {({ const Value t218133[] = {TX(11422)}; call(G.sym_4251, undefined, t218133, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(1.0), TX(260), Value(0.6)})})}; invoke(t218131, NM(271), SITE(139773), t218132, uint32_t(4)); }); });
(void)({ const Value t218134 = P16_93877; ({ const Value t218135[] = {({ const Value t218136[] = {TX(11423)}; call(G.sym_4251, undefined, t218136, uint32_t(1)); }), TX(260), Value(0.7)}; invoke(t218134, NM(208), SITE(139774), t218135, uint32_t(3)); }); });
(void)({ const Value t218137 = P16_93877; ({ const Value t218138[] = {({ const Value t218139[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_4253, undefined, t218139, uint32_t(4)); }), TX(260)}; invoke(t218137, NM(135), SITE(139775), t218138, uint32_t(2)); }); });
(void)({ const Value t218140 = P16_93877; ({ const Value t218141[] = {TX(1954), ({ const Value t218142[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_4253, undefined, t218142, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t218140, NM(292), SITE(139776), t218141, uint32_t(3)); }); });
(void)({ const Value t218143 = P16_93877; ({ const Value t218144[] = {TX(11424), TX(2598)}; invoke(t218143, NM(135), SITE(139777), t218144, uint32_t(2)); }); });
(void)({ const Value t218145 = P16_93877; ({ const Value t218146[] = {TX(11425), Value(0.5), TX(2620), Value(0.8)}; invoke(t218145, NM(574), SITE(139778), t218146, uint32_t(4)); }); });
Value M7_93884 = ({ const Value t218147[] = {TX(11426)}; call(G.sym_4251, undefined, t218147, uint32_t(1)); });
(void)({ const Value t218148 = P16_93877; ({ const Value t218149[] = {M7_93884, TX(380)}; invoke(t218148, NM(208), SITE(139779), t218149, uint32_t(2)); }); });
(void)({ const Value t218150 = P16_93877; ({ const Value t218151[] = {M7_93884, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2593), Value(0.7)}), listed({Value(0.14), TX(2620), Value(0.5)}), listed({Value(0.3), TX(281), Value(0.4)}), listed({Value(0.42), TX(2593), Value(0.35)}), listed({Value(0.52), TX(281), Value(0.7)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t218150, NM(271), SITE(139780), t218151, uint32_t(4)); }); });
(void)({ const Value t218152 = P16_93877; ({ const Value t218153[] = {M7_93884, Value(0.4), TX(2593), Value(0.8)}; invoke(t218152, NM(210), SITE(139781), t218153, uint32_t(4)); }); });
(void)({ const Value t218154 = P16_93877; ({ const Value t218155[] = {TX(11427), Value(0.4), TX(281), Value(0.8)}; invoke(t218154, NM(574), SITE(139782), t218155, uint32_t(4)); }); });
return undefined;
}
// dash 130615
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93986 = c[0]; 
(void)({ const Value t218917 = P16_93986; ({ const Value t218918[] = {TX(11614), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t218917, NM(208), SITE(140094), t218918, uint32_t(2)); }); });
(void)({ const Value t218919 = P16_93986; ({ const Value t218920[] = {TX(11615), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t218919, NM(271), SITE(140095), t218920, uint32_t(4)); }); });
Value H6_93987 = TX(11616);
(void)({ const Value t218921 = P16_93986; ({ const Value t218922[] = {H6_93987, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t218921, NM(208), SITE(140096), t218922, uint32_t(2)); }); });
(void)({ const Value t218923 = P16_93986; ({ const Value t218924[] = {H6_93987, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t218923, NM(271), SITE(140097), t218924, uint32_t(4)); }); });
(void)({ const Value t218925 = P16_93986; ({ const Value t218926[] = {H6_93987, Value(0.4), TX(260), Value(0.7)}; invoke(t218925, NM(210), SITE(140098), t218926, uint32_t(4)); }); });
(void)({ const Value t218927 = P16_93986; ({ const Value t218928[] = {TX(11617), TX(260)}; invoke(t218927, NM(208), SITE(140099), t218928, uint32_t(2)); }); });
(void)({ const Value t218929 = P16_93986; ({ const Value t218930[] = {TX(11618), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t218929, NM(210), SITE(140100), t218930, uint32_t(4)); }); });
(void)({ const Value t218931 = P16_93986; ({ const Value t218932[] = {({ const Value t218933[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4253, undefined, t218933, uint32_t(3)); }), TX(46)}; invoke(t218931, NM(208), SITE(140101), t218932, uint32_t(2)); }); });
(void)({ const Value t218934 = P16_93986; ({ const Value t218935[] = {({ const Value t218936[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_4253, undefined, t218936, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t218934, NM(210), SITE(140102), t218935, uint32_t(4)); }); });
for (Walk t218937(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t218937.next();) { const Value t218938 = listOf(t218937.now()); Value x_93988 = element(t218938, 0.0); Value y_93989 = element(t218938, 1.0); Value r_93990 = element(t218938, 2.0);
{
(void)({ const Value t218939 = P16_93986; ({ const Value t218940[] = {({ const Value t218941[] = {x_93988, y_93989, r_93990}; call(G.ell_4253, undefined, t218941, uint32_t(3)); }), TX(260)}; invoke(t218939, NM(208), SITE(140103), t218940, uint32_t(2)); }); });
(void)({ const Value t218942 = P16_93986; ({ const Value t218943[] = {({ const Value t218944[] = {x_93988, y_93989, r_93990}; call(G.ell_4253, undefined, t218944, uint32_t(3)); }), Value(0.35), TX(2620), Value(0.8)}; invoke(t218942, NM(210), SITE(140104), t218943, uint32_t(4)); }); });
(void)({ const Value t218945 = P16_93986; ({ const Value t218946[] = {glue({TX(278), x_93988, TX(1), y_93989, TX(2595), Value((num(r_93990) - 0.5))}), Value(0.4), TX(2636), Value(0.7)}; invoke(t218945, NM(210), SITE(140105), t218946, uint32_t(4)); }); });
}
}
for (Walk t218947(listed({Value((-19.4)), Value((-21.4))})); t218947.next();) { Value y_93991 = t218947.now();
(void)({ const Value t218948 = P16_93986; ({ const Value t218949[] = {({ const Value t218950[] = {Value((-24.0)), y_93991, Value(4.0), Value(1.3), Value(0.3)}; call(G.box7_4254, undefined, t218950, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t218948, NM(208), SITE(140106), t218949, uint32_t(3)); }); });
}
(void)({ const Value t218951[] = {P16_93986, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_4280, undefined, t218951, uint32_t(6)); });
(void)({ const Value t218952 = P16_93986; ({ const Value t218953[] = {TX(11619), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t218952, NM(208), SITE(140107), t218953, uint32_t(2)); }); });
(void)({ const Value t218954 = P16_93986; ({ const Value t218955[] = {TX(11620), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t218954, NM(210), SITE(140108), t218955, uint32_t(4)); }); });
(void)({ const Value t218956[] = {P16_93986, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4280, undefined, t218956, uint32_t(6)); });
(void)({ const Value t218957[] = {P16_93986, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_4280, undefined, t218957, uint32_t(6)); });
(void)({ const Value t218958 = P16_93986; ({ const Value t218959[] = {({ const Value t218960[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box7_4254, undefined, t218960, uint32_t(5)); }), TX(260)}; invoke(t218958, NM(208), SITE(140109), t218959, uint32_t(2)); }); });
(void)({ const Value t218961 = P16_93986; ({ const Value t218962[] = {TX(11621), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t218961, NM(210), SITE(140110), t218962, uint32_t(4)); }); });
(void)({ const Value t218963 = P16_93986; ({ const Value t218964[] = {TX(11622), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t218963, NM(210), SITE(140111), t218964, uint32_t(4)); }); });
for (Walk t218965(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t218965.next();) { Value x_93992 = t218965.now();
(void)({ const Value t218966 = P16_93986; ({ const Value t218967[] = {({ const Value t218968[] = {x_93992, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box7_4254, undefined, t218968, uint32_t(5)); }), TX(2598)}; invoke(t218966, NM(208), SITE(140112), t218967, uint32_t(2)); }); });
}
(void)({ const Value t218969 = P16_93986; ({ const Value t218970[] = {({ const Value t218971[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4254, undefined, t218971, uint32_t(5)); }), TX(260)}; invoke(t218969, NM(208), SITE(140113), t218970, uint32_t(2)); }); });
(void)({ const Value t218972 = P16_93986; ({ const Value t218973[] = {({ const Value t218974[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4254, undefined, t218974, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t218972, NM(208), SITE(140114), t218973, uint32_t(3)); }); });
for (Walk t218975(listed({Value(36.0), Value(58.0)})); t218975.next();) { Value x_93993 = t218975.now();
(void)({ const Value t218976 = P16_93986; ({ const Value t218977[] = {({ const Value t218978[] = {x_93993, Value((-45.0)), Value(1.8)}; call(G.ell_4253, undefined, t218978, uint32_t(3)); }), TX(2598)}; invoke(t218976, NM(208), SITE(140115), t218977, uint32_t(2)); }); });
}
for (Walk t218979(listed({Value(36.0), Value(58.0)})); t218979.next();) { Value x_93994 = t218979.now();
(void)({ const Value t218980 = P16_93986; ({ const Value t218981[] = {({ const Value t218982[] = {x_93994, Value((-45.0)), Value(1.8)}; call(G.ell_4253, undefined, t218982, uint32_t(3)); }), Value(0.35), TX(2620), Value(0.8)}; invoke(t218980, NM(210), SITE(140116), t218981, uint32_t(4)); }); });
}
(void)({ const Value t218983 = P16_93986; ({ const Value t218984[] = {({ const Value t218985[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box7_4254, undefined, t218985, uint32_t(5)); }), TX(260)}; invoke(t218983, NM(208), SITE(140117), t218984, uint32_t(2)); }); });
(void)({ const Value t218986 = P16_93986; ({ const Value t218987[] = {TX(11623), Value(0.6), TX(2620), Value(0.8)}; invoke(t218986, NM(210), SITE(140118), t218987, uint32_t(4)); }); });
(void)({ const Value t218988 = P16_93986; ({ const Value t218989[] = {TX(11624), Value(0.5), TX(260), Value(0.6)}; invoke(t218988, NM(210), SITE(140119), t218989, uint32_t(4)); }); });
(void)({ const Value t218990[] = {P16_93986, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror7_4259, undefined, t218990, uint32_t(5)); });
return undefined;
}
// function 130867
Value w15921(const Call& c) { (void)c;     Value n3_94082 = c[0]; 
return Value(num(({ const Value t219357 = n3_94082; ({ const Value t219358[] = {Value(2.0)}; invoke(t219357, NM(201), SITE(140266), t219358, uint32_t(1)); }); })));
}
// dash 132860
Value w16020(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94621 = c[0]; 
Value T5_94622 = TX(12356);
(void)({ const Value t222718 = P16_94621; ({ const Value t222719[] = {T5_94622, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t222718, NM(208), SITE(141579), t222719, uint32_t(2)); }); });
(void)({ const Value t222720 = P16_94621; ({ const Value t222721[] = {TX(12357), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(260), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t222720, NM(271), SITE(141580), t222721, uint32_t(4)); }); });
Value A3_94623 = TX(12358);
(void)({ const Value t222722[] = {P16_94621, A3_94623, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_4319, undefined, t222722, uint32_t(6)); });
(void)({ const Value t222723 = P16_94621; ({ const Value t222724[] = {A3_94623, Value(0.5), TX(2636), Value(0.85)}; invoke(t222723, NM(210), SITE(141581), t222724, uint32_t(4)); }); });
for (Walk t222725(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t222725.next();) { const Value t222726 = listOf(t222725.now()); Value x_94626 = element(t222726, 0.0); Value y_94627 = element(t222726, 1.0);
{
(void)({ const Value t222727 = P16_94621; ({ const Value t222728[] = {({ const Value t222729[] = {x_94626, y_94627, Value(0.5)}; call(G.ell_4253, undefined, t222729, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t222727, NM(208), SITE(141582), t222728, uint32_t(2)); }); });
(void)({ const Value t222730 = P16_94621; ({ const Value t222731[] = {({ const Value t222732[] = {x_94626, y_94627, Value(0.5)}; call(G.ell_4253, undefined, t222732, uint32_t(3)); }), Value(0.15), TX(2636), Value(0.7)}; invoke(t222730, NM(210), SITE(141583), t222731, uint32_t(4)); }); });
}
}
for (Walk t222733(listed({Value((-42.0)), Value((-37.2))})); t222733.next();) { Value x_94628 = t222733.now();
{
(void)({ const Value t222734[] = {P16_94621, x_94628, Value((-26.0))}; call(G.rocker_4320, undefined, t222734, uint32_t(3)); });
}
}
(void)({ const Value t222735 = P16_94621; ({ const Value t222736[] = {({ const Value t222737[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4254, undefined, t222737, uint32_t(5)); }), TX(260)}; invoke(t222735, NM(208), SITE(141584), t222736, uint32_t(2)); }); });
(void)({ const Value t222738 = P16_94621; ({ const Value t222739[] = {({ const Value t222740[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_4254, undefined, t222740, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t222738, NM(208), SITE(141585), t222739, uint32_t(2)); }); });
(void)({ const Value t222741 = P16_94621; ({ const Value t222742[] = {({ const Value t222743[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_4254, undefined, t222743, uint32_t(5)); }), Value(0.3), TX(2636), Value(0.85)}; invoke(t222741, NM(210), SITE(141586), t222742, uint32_t(4)); }); });
(void)({ const Value t222744[] = {P16_94621, Value((-37.2)), Value((-32.6))}; call(G.rocker_4320, undefined, t222744, uint32_t(3)); });
(void)({ const Value t222745[] = {P16_94621, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_4320, undefined, t222745, uint32_t(5)); });
(void)({ const Value t222746[] = {P16_94621, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_4320, undefined, t222746, uint32_t(5)); });
Value B13_94624 = TX(12359); Value G17_94625 = TX(12360);
(void)({ const Value t222747[] = {P16_94621, B13_94624, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_4319, undefined, t222747, uint32_t(6)); });
(void)({ const Value t222748[] = {P16_94621, G17_94625, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_4319, undefined, t222748, uint32_t(6)); });
(void)({ const Value t222749 = P16_94621; ({ const Value t222750[] = {G17_94625, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(260), Value(0.25)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t222749, NM(271), SITE(141587), t222750, uint32_t(4)); }); });
(void)({ const Value t222751 = P16_94621; ({ const Value t222752[] = {TX(12361), Value(0.5), TX(2636), Value(0.8)}; invoke(t222751, NM(210), SITE(141588), t222752, uint32_t(4)); }); });
(void)({ const Value t222753 = P16_94621; ({ const Value t222754[] = {({ const Value t222755[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4254, undefined, t222755, uint32_t(5)); }), TX(260)}; invoke(t222753, NM(208), SITE(141589), t222754, uint32_t(2)); }); });
(void)({ const Value t222756 = P16_94621; ({ const Value t222757[] = {({ const Value t222758[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_4254, undefined, t222758, uint32_t(5)); }), Value(0.3), TX(2636), Value(0.8)}; invoke(t222756, NM(210), SITE(141590), t222757, uint32_t(4)); }); });
(void)({ const Value t222759 = P16_94621; ({ const Value t222760[] = {({ const Value t222761[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_4254, undefined, t222761, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t222759, NM(208), SITE(141591), t222760, uint32_t(2)); }); });
(void)({ const Value t222762 = P16_94621; ({ const Value t222763[] = {TX(12362), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t222762, NM(210), SITE(141592), t222763, uint32_t(4)); }); });
{ double i_94629 = 0.0;
for (; (i_94629 < 5.0); (i_94629 = (i_94629 + 1.0))) {
(void)({ const Value t222765 = P16_94621; ({ const Value t222766[] = {({ const Value t222767[] = {Value((30.8 + (i_94629 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_4254, undefined, t222767, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t222765, NM(208), SITE(141593), t222766, uint32_t(2)); }); });
} }
for (Walk t222768(listed({Value(27.8), Value(41.4)})); t222768.next();) { Value x_94630 = t222768.now();
{
(void)({ const Value t222769 = P16_94621; ({ const Value t222770[] = {({ const Value t222771[] = {x_94630, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_4254, undefined, t222771, uint32_t(5)); }), TX(2636)}; invoke(t222769, NM(208), SITE(141594), t222770, uint32_t(2)); }); });
(void)({ const Value t222772 = P16_94621; ({ const Value t222773[] = {glue({TX(278), x_94630, TX(12363)}), Value(0.3), TX(260), Value(0.7)}; invoke(t222772, NM(210), SITE(141595), t222773, uint32_t(4)); }); });
}
}
(void)({ const Value t222774 = P16_94621; ({ const Value t222775[] = {TX(12364), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t222774, NM(208), SITE(141596), t222775, uint32_t(2)); }); });
(void)({ const Value t222776 = P16_94621; ({ const Value t222777[] = {TX(12365), Value(0.4), TX(260), Value(0.8)}; invoke(t222776, NM(210), SITE(141597), t222777, uint32_t(4)); }); });
(void)({ const Value t222778[] = {P16_94621, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2636)}; call(G.slats2_4280, undefined, t222778, uint32_t(7)); });
(void)({ const Value t222779[] = {P16_94621, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2636)}; call(G.slats2_4280, undefined, t222779, uint32_t(7)); });
(void)({ const Value t222780 = P16_94621; ({ const Value t222781[] = {TX(12366), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t222780, NM(208), SITE(141598), t222781, uint32_t(2)); }); });
(void)({ const Value t222782 = P16_94621; ({ const Value t222783[] = {TX(12367), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t222782, NM(271), SITE(141599), t222783, uint32_t(4)); }); });
(void)({ const Value t222784 = P16_94621; ({ const Value t222785[] = {TX(12368), Value(0.4), TX(260), Value(0.8)}; invoke(t222784, NM(210), SITE(141600), t222785, uint32_t(4)); }); });
(void)({ const Value t222786 = P16_94621; ({ const Value t222787[] = {({ const Value t222788[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_4253, undefined, t222788, uint32_t(3)); }), TX(2636)}; invoke(t222786, NM(208), SITE(141601), t222787, uint32_t(2)); }); });
(void)({ const Value t222789 = P16_94621; ({ const Value t222790[] = {({ const Value t222791[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_4253, undefined, t222791, uint32_t(3)); }), TX(260)}; invoke(t222789, NM(208), SITE(141602), t222790, uint32_t(2)); }); });
(void)({ const Value t222792 = P16_94621; ({ const Value t222793[] = {TX(12369), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t222792, NM(271), SITE(141603), t222793, uint32_t(4)); }); });
(void)({ const Value t222794 = P16_94621; ({ const Value t222795[] = {({ const Value t222796[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_4253, undefined, t222796, uint32_t(3)); }), TX(260)}; invoke(t222794, NM(208), SITE(141604), t222795, uint32_t(2)); }); });
(void)({ const Value t222797 = P16_94621; ({ const Value t222798[] = {({ const Value t222799[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_4253, undefined, t222799, uint32_t(3)); }), TX(2636)}; invoke(t222797, NM(208), SITE(141605), t222798, uint32_t(2)); }); });
(void)({ const Value t222800 = P16_94621; ({ const Value t222801[] = {TX(12370), Value(0.3), TX(260), Value(0.9)}; invoke(t222800, NM(210), SITE(141606), t222801, uint32_t(4)); }); });
(void)({ const Value t222802[] = {P16_94621, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_4259, undefined, t222802, uint32_t(5)); });
return undefined;
}
// draw 134627
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95079 = c[0]; 
Value c2_95080 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_95081 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t225892[] = {P16_95079, Value(4.0), Value(25.0)}; call(G.stalks_4214, undefined, t225892, uint32_t(3)); });
for (Walk t225893(listed({Value((-1.0)), Value(1.0)})); t225893.next();) { Value k_95083 = t225893.now();
{
(void)({ const Value t225894[] = {P16_95079, listed({listed({Value((num(k_95083) * 4.0)), Value(0.4)}), listed({Value((num(k_95083) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_95080}; call(G.spoke2_4212, undefined, t225894, uint32_t(5)); });
(void)({ const Value t225895[] = {P16_95079, listed({listed({Value((num(k_95083) * 3.0)), Value((-3.0))}), listed({Value((num(k_95083) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_95080}; call(G.spoke2_4212, undefined, t225895, uint32_t(5)); });
(void)({ const Value t225896 = P16_95079; ({ const Value t225897[] = {glue({TX(278), Value((num(k_95083) * 7.0)), TX(12977), Value((num(k_95083) * 17.0)), TX(12978)}), Value(0.8), e_95081, Value(0.9)}; invoke(t225896, NM(210), SITE(142784), t225897, uint32_t(4)); }); });
(void)({ const Value t225898 = P16_95079; ({ const Value t225899[] = {glue({TX(278), Value((num(k_95083) * 5.6)), TX(12979), Value((num(k_95083) * 10.4)), TX(12980)}), Value(0.8), e_95081, Value(0.9)}; invoke(t225898, NM(210), SITE(142785), t225899, uint32_t(4)); }); });
}
}
(void)({ const Value t225900[] = {P16_95079, Value(19.4), Value(2.5), c2_95080}; call(G.rim2_4211, undefined, t225900, uint32_t(4)); });
Value h4_95082 = ({ const Value t225901[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov3_4204, undefined, t225901, uint32_t(3)); });
(void)({ const Value t225902 = P16_95079; ({ const Value t225903[] = {h4_95082, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t225902, NM(271), SITE(142786), t225903, uint32_t(4)); }); });
(void)({ const Value t225904 = P16_95079; ({ const Value t225905[] = {h4_95082, Value(0.4), TX(260), Value(0.8)}; invoke(t225904, NM(210), SITE(142787), t225905, uint32_t(4)); }); });
(void)({ const Value t225906 = P16_95079; ({ const Value t225907[] = {({ const Value t225908[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov3_4204, undefined, t225908, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t225906, NM(210), SITE(142788), t225907, uint32_t(4)); }); });
return undefined;
}
// function 135553
Value w16109(const Call& c) { (void)c;     Value v_95278 = c[0]; 
return Value((num(v_95278) * 0.5));
}
// draw 136303
Value w16157(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95587 = c[0]; Value L3_95588 = c[1]; Value X_95589 = c[2]; 
const Value t229137 = listOf(({ const Value t229136[] = {P16_95587, L3_95588, X_95589, made(SHAPE(2155), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_4374, undefined, t229136, uint32_t(4)); })); Value x_95590 = element(t229137, 0.0); Value y_95591 = element(t229137, 1.0);
(void)({ const Value t229138[] = {P16_95587, ({ const Value t229139[] = {Value((num(x_95590) * 0.72)), Value(0.0), Value((num(x_95590) * 0.22)), y_95591}; call(G.between4_4385, undefined, t229139, uint32_t(4)); }), Value(0.0), y_95591, Value(0.04)}; call(G.raise_4377, undefined, t229138, uint32_t(5)); });
(void)({ const Value t229140[] = {P16_95587, glue({TX(278), ({ const Value t229141[] = {Value((num(x_95590) * 0.72))}; call(G.N5_4370, undefined, t229141, uint32_t(1)); }), TX(6801), ({ const Value t229142[] = {Value((num(x_95590) * 0.52))}; call(G.N5_4370, undefined, t229142, uint32_t(1)); }), TX(1), ({ const Value t229143[] = {Value((num(y_95591) * 0.4))}; call(G.N5_4370, undefined, t229143, uint32_t(1)); }), TX(259), ({ const Value t229144[] = {Value((num(x_95590) * 0.22))}; call(G.N5_4370, undefined, t229144, uint32_t(1)); }), TX(1), ({ const Value t229145[] = {y_95591}; call(G.N5_4370, undefined, t229145, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_4376, undefined, t229140, uint32_t(4)); });
(void)({ const Value t229146[] = {P16_95587, Value((num(x_95590) * 1.95)), Value((num(x_95590) * 1.8)), Value(0.0), add(L3_95588, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229146, uint32_t(8)); });
(void)({ const Value t229147[] = {P16_95587, glue({TX(278), ({ const Value t229148[] = {Value((num(x_95590) * 1.62))}; call(G.N5_4370, undefined, t229148, uint32_t(1)); }), TX(6801), ({ const Value t229149[] = {Value((num(x_95590) * 1.32))}; call(G.N5_4370, undefined, t229149, uint32_t(1)); }), TX(1), ({ const Value t229150[] = {y_95591}; call(G.N5_4370, undefined, t229150, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_4376, undefined, t229147, uint32_t(4)); });
return undefined;
}
// born 137286
Value w16305(const Call& c) { (void)c;      
return ({ const Value t230459[] = {({ const Value t230460[] = {TX(13540), TX(13541)}; construct(global(NM(3355), SITE(144539)), t230460, uint32_t(2)); }), made(SHAPE(2194), {TX(13542)})}; construct(global(NM(3356), SITE(144540)), t230459, uint32_t(2)); });
}
// function 137843
Value w16371(const Call& c) { (void)c;     Value h4_96449 = c[0]; 
return listed({h4_96449, Value(true)});
}
// function 137968
Value w16389(const Call& c) { (void)c;     Value i_96567 = c[0]; 
return Value(equal(({ Value t231315; t231315 = ({ const Value t231317 = ({ const Value t231316 = i_96567; if (t231316.none()) goto L231314; get(t231316, NM(270), SITE(145309)); }); if (t231317.none()) goto L231314; get(t231317, NM(57), SITE(145310)); }); L231314: t231315; }), TX(8708)));
}
// function 138017
Value w16395(const Call& c) { (void)c;     Value a2_96596 = c[0]; Value b_96597 = c[1]; 
return Value(({ Value t231388 = get(b_96597, NM(78), SITE(145369)); (num(t231388) - num(get(a2_96596, NM(78), SITE(145370)))); }));
}
// white 138118
Value w16404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96678 = c[0]; 
Value m3_96679 = ({ Value t231571; t231571 = ({ const Value t231572 = get(get(self, NM(344), SITE(145504)), NM(3371), SITE(145505)); if (t231572.none()) goto L231570; get(t231572, NM(3367), SITE(145506)); }); L231570: t231571; }); Value inn_96680 = ({ const Value t231574 = ({ const Value t231573[] = {get(self, NM(4), SITE(145507)), s2_96678}; call(G.underAt_2963, undefined, t231573, uint32_t(2)); }); !truthy(t231574) ? t231574 : m3_96679; }); Value D10_96681 = (truthy(inn_96680) ? ({ const Value t231575 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t231576[] = {Value(function(w16405, "", 1, {m3_96679}, 2))}; invoke(t231575, NM(16), SITE(145508), t231576, uint32_t(1)); }); }) : ({ const Value t231580 = ({ Value t231578; t231578 = ({ const Value t231579 = get(get(self, NM(344), SITE(145509)), NM(3371), SITE(145510)); if (t231579.none()) goto L231577; get(t231579, NM(3372), SITE(145511)); }); L231577: t231578; }); truthy(t231580) ? t231580 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_96682 = Jmax(0.0, (0.46 - num(({ const Value t231581 = global(NM(14), SITE(145512)); ({ Arr* t231582 = array(1); spread(t231582, D10_96681); const Value t231582r = invoke(t231581, NM(256), SITE(145513), t231582->a, uint32_t(t231582->n)); keep(t231582); t231582r; }); }))));
return listed({add(element(D10_96681, 0.0), Value(d_96682)), add(element(D10_96681, 1.0), Value((d_96682 * 0.86))), add(element(D10_96681, 2.0), Value((d_96682 * 0.68)))});
}
// black 139067
Value w16457(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_97092 = c[0]; Value over23_97093 = c[1]; Value v_97094 = c[2]; Value heat_97095 = c[3]; Value tar5_97096 = c[4]; 
double l_97097 = (less(v_97094, Value(1.2), 1) ? ({ double t232673 = Jpow(num(({ const Value t232671[] = {Value(((num(lock2_97092) - 0.3) / 0.6))}; call(G.clamp14_4487, undefined, t232671, uint32_t(1)); })), 1.7); (t232673 * (0.6 + (0.4 * num(({ const Value t232672[] = {Value((num(v_97094) / 22.0))}; call(G.clamp14_4487, undefined, t232672, uint32_t(1)); }))))); }) : 0.0); Value w_97098 = (less(over23_97093, Value(1.2), 1) ? ({ const Value t232674[] = {Value((0.28 + ((0.75 * num(({ const Value t232675[] = {Value((num(over23_97093) / 14.0))}; call(G.clamp14_4487, undefined, t232675, uint32_t(1)); }))) * num(heat_97095))))}; call(G.clamp14_4487, undefined, t232674, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_97097, num(w_97098)) * num(tar5_97096)));
}
// glow 139552
Value w16489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97264 = c[0]; Value K_97265 = c[1]; Value L3_97266 = c[2]; Value time_97267 = c[3]; 
Value e_97268 = get(A3_97264, NM(957), SITE(146988)); double far7_97269 = Jmax(30.0, num(get(get(K_97265, NM(158), SITE(146989)), NM(211), SITE(146990)))); Value dark5_97270 = get(L3_97266, NM(230), SITE(146991)); double seen2_97271 = Jmax(num(dark5_97270), (0.8 * num(({ const Value t233255[] = {({ const Value t233256 = get(K_97265, NM(1246), SITE(146992)); truthy(t233256) ? t233256 : Value(0.0); })}; call(G.clamp4_256, undefined, t233255, uint32_t(1)); }))));
for (Walk t233257((truthy(({ const Value t233259 = get(self, NM(997), SITE(146996)); !truthy(t233259) ? t233259 : get(A3_97264, NM(3412), SITE(146997)); })) ? ({ Arr* t233258 = array(2); spread(t233258, get(self, NM(210), SITE(146993))); t233258->push(get(self, NM(997), SITE(146994))); Value{t233258}; }) : get(self, NM(210), SITE(146995)))); t233257.next();) { Value q2_97272 = t233257.now();
{
const Value t233260 = q2_97272; needObject(t233260); Value p_97273 = get(t233260, NM(259), SITE(146998)); Value o_97274 = get(t233260, NM(150), SITE(146999)); Value M7_97275 = ({ const Value t233261[] = {get(q2_97272, NM(134), SITE(147000)), get(q2_97272, NM(196), SITE(147001)), get(q2_97272, NM(569), SITE(147002))}; call(G.turnOf2_4040, undefined, t233261, uint32_t(3)); }); Value P16_97276 = Value(function(w16490, "P16", 3, {q2_97272, M7_97275}, 2)); double dist_97277 = ({ double t233264 = ({ Value t233262 = get(q2_97272, NM(7), SITE(147003)); (num(t233262) - num(element(e_97268, 0.0))); }); Jhypot(t233264, ({ Value t233263 = get(q2_97272, NM(146), SITE(147004)); (num(t233263) - num(element(e_97268, 2.0))); })); }); double air_97278 = std::exp((((-1.2) * dist_97277) / far7_97269)); double away3_97279 = ({ double t233269 = ({ double t233266 = ({ Value t233265 = element(e_97268, 0.0); (num(t233265) - num(get(q2_97272, NM(7), SITE(147005)))); }); (t233266 * num(element(M7_97275, 8.0))); }); (t233269 + ({ double t233268 = ({ Value t233267 = element(e_97268, 2.0); (num(t233267) - num(get(q2_97272, NM(146), SITE(147006)))); }); (t233268 * num(element(M7_97275, 10.0))); })); }); double see3_97280 = (away3_97279 / Jmax(1.0, dist_97277)); Value lit7_97281 = ({ const Value t233270 = get(q2_97272, NM(282), SITE(147007)); truthy(t233270) ? t233270 : Value(0.0); }); double grow3_97282 = (1.0 + (dist_97277 * 0.006)); double vo_97283 = (truthy(o_97274) ? ({ Value t233272 = ({ const Value t233271 = get(o_97274, NM(194), SITE(147008)); truthy(t233271) ? t233271 : Value(0.0); }); (num(t233272) * num(get(A3_97264, NM(415), SITE(147009)))); }) : 0.0); Value run9_97284 = (truthy(({ const Value t233276 = get(A3_97264, NM(976), SITE(147013)); !truthy(t233276) ? t233276 : o_97274; })) ? listed({({ Value t233273 = element(get(A3_97264, NM(976), SITE(147010)), 0.0); add(t233273, Value((num(element(M7_97275, 8.0)) * vo_97283))); }), ({ Value t233274 = element(get(A3_97264, NM(976), SITE(147011)), 1.0); add(t233274, Value((num(element(M7_97275, 9.0)) * vo_97283))); }), ({ Value t233275 = element(get(A3_97264, NM(976), SITE(147012)), 2.0); add(t233275, Value((num(element(M7_97275, 10.0)) * vo_97283))); })}) : null); bool last4_97285 = (!truthy(o_97274) || ({ Value t233284 = get(q2_97272, NM(153), SITE(147014)); equal(t233284, Value((num(({ const Value t233283 = ({ Value t233278; t233278 = ({ const Value t233282 = ({ const Value t233281 = ({ const Value t233279 = get(get(A3_97264, NM(1733), SITE(147015)), NM(1434), SITE(147016)); ({ const Value t233280[] = {element(get(o_97274, NM(3402), SITE(147017)), 0.0)}; invoke(t233279, NM(203), SITE(147018), t233280, uint32_t(1)); }); }); if (t233281.none()) goto L233277; get(t233281, NM(719), SITE(147019)); }); if (t233282.none()) goto L233277; lengthOf(t233282, SITE(147020)); }); L233277: t233278; }); truthy(t233283) ? t233283 : Value(1.0); })) - 1.0))); }));
if (((see3_97280 > 0.05) && last4_97285)) {
{
bool br_97289 = (truthy(o_97274) ? less(get(o_97274, NM(670), SITE(147021)), Value(0.3), 1) : less(get(q2_97272, NM(670), SITE(147022)), Value(0.05), 1));
for (Walk t233285(get(p_97273, NM(731), SITE(147023))); t233285.next();) { Value l_97290 = t233285.now();
{
Value two8_97291 = get(l_97290, NM(57), SITE(147024));
if ((((equal(two8_97291, TX(1954)) || equal(two8_97291, TX(2612))) || equal(two8_97291, TX(230))) || equal(two8_97291, TX(452)))) {
continue;
}
double a2_97292 = ((((br_97289 && !equal(two8_97291, TX(210))) ? 0.85 : (((less(lit7_97281, Value(0.1), 1) && !equal(two8_97291, TX(4977))) && !equal(two8_97291, TX(379))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_97271))) * air_97278);
if ((a2_97292 > 0.02)) {
{
bool mid5_97293 = equal(two8_97291, TX(379)); Value r_97294 = (mid5_97293 ? Value(0.06) : ({ const Value t233286[] = {get(l_97290, NM(165), SITE(147025)), Value(0.05), Value(0.22)}; call(G.clamp4_256, undefined, t233286, uint32_t(3)); }));
(void)({ const Value t233287 = self; ({ const Value t233288[] = {A3_97264, P16_97276, l_97290, add(get(l_97290, NM(146), SITE(147026)), Value(0.04)), Value(((num(r_97294) * (br_97289 ? 3.4 : 2.4)) * grow3_97282)), G.RED18_4521, Value((mid5_97293 ? (a2_97292 * 0.7) : a2_97292)), run9_97284}; invoke(t233287, NM(2546), SITE(147027), t233288, uint32_t(8)); }); });
if ((br_97289 && !mid5_97293)) {
(void)({ const Value t233289 = self; ({ const Value t233290[] = {A3_97264, P16_97276, l_97290, add(get(l_97290, NM(146), SITE(147028)), Value(0.05)), Value(((num(r_97294) * 1.7) * grow3_97282)), G.HOT2_4520, Value(a2_97292)}; invoke(t233289, NM(2546), SITE(147029), t233290, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t233291 = (((see3_97280 > 0.05) && last4_97285) && (dist_97277 < 160.0)); !t233291 ? Value(t233291) : (truthy(o_97274) ? Value(less(get(o_97274, NM(1115), SITE(147030)), Value((-0.05)), 0)) : get(q2_97272, NM(657), SITE(147031))); }))) {
{
for (Walk t233292(get(p_97273, NM(731), SITE(147032))); t233292.next();) { Value l_97295 = t233292.now();
if (equal(get(l_97295, NM(57), SITE(147033)), TX(2612))) {
{
(void)({ const Value t233293 = self; ({ const Value t233294[] = {A3_97264, P16_97276, l_97295, add(get(l_97295, NM(146), SITE(147034)), Value(0.05)), Value(((Jmax(0.05, num(get(l_97295, NM(165), SITE(147035)))) * 2.6) * grow3_97282)), G.WHITE31_4524, Value(((0.55 + (0.35 * num(dark5_97270))) * air_97278))}; invoke(t233293, NM(2546), SITE(147036), t233294, uint32_t(7)); }); });
(void)({ const Value t233295 = self; ({ const Value t233296[] = {A3_97264, P16_97276, l_97295, add(get(l_97295, NM(146), SITE(147037)), Value(0.06)), Value(((Jmax(0.04, num(get(l_97295, NM(165), SITE(147038)))) * 1.2) * grow3_97282)), G.WHITE31_4524, Value((0.95 * air_97278))}; invoke(t233295, NM(2546), SITE(147039), t233296, uint32_t(7)); }); });
}
}
}
if ((less(dark5_97270, Value(0.1), 1) && (dist_97277 < 60.0))) {
(void)({ const Value t233297 = A3_97264; ({ const Value t233298[] = {f16490(Value(0.0), Value(0.04), Value(((num(get(p_97273, NM(59), SITE(147040))) / 2.0) + 1.0)), q2_97272, M7_97275), Value(1.8), G.WHITE31_4524, Value((0.16 * num(dark5_97270))), Value(true)}; invoke(t233297, NM(978), SITE(147041), t233298, uint32_t(5)); }); });
}
}
}
if ((((last4_97285 && (see3_97280 > 0.0)) && less(dark5_97270, Value(0.1), 1)) && (dist_97277 < 60.0))) {
{
bool br_97296 = (truthy(o_97274) ? less(get(o_97274, NM(670), SITE(147042)), Value(0.3), 1) : less(get(q2_97272, NM(670), SITE(147043)), Value(0.05), 1)); double a2_97297 = ((br_97296 ? 0.13 : (less(lit7_97281, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_97270));
if ((a2_97297 > 0.02)) {
(void)({ const Value t233299 = A3_97264; ({ const Value t233300[] = {f16490(Value(0.0), Value(0.04), Value(((num(get(p_97273, NM(59), SITE(147044))) / 2.0) + 0.5)), q2_97272, M7_97275), Value(1.5), G.RED18_4521, Value(a2_97297), Value(true)}; invoke(t233299, NM(978), SITE(147045), t233300, uint32_t(5)); }); });
}
}
}
if (((see3_97280 < (-0.05)) && (!truthy(o_97274) || equal(get(q2_97272, NM(153), SITE(147046)), Value(0.0))))) {
{
Value fl_97298 = ({ const Value t233304 = ({ Value t233302; t233302 = ({ const Value t233303 = o_97274; if (t233303.none()) goto L233301; get(t233303, NM(676), SITE(147047)); }); L233301: t233302; }); !truthy(t233304) ? t233304 : Value((Jmod((num(time_97267) * 5.0), 1.0) < 0.5)); }); double a2_97299 = (({ double t233305 = (num(lit7_97281) * (0.18 + (0.82 * num(dark5_97270)))); Jmax(t233305, (truthy(fl_97298) ? 1.0 : 0.0)); }) * air_97278);
if ((a2_97299 > 0.02)) {
{
for (Walk t233306(get(p_97273, NM(392), SITE(147048))); t233306.next();) { Value l_97300 = t233306.now();
if ((equal(get(l_97300, NM(57), SITE(147049)), TX(230)) || equal(get(l_97300, NM(57), SITE(147050)), TX(452)))) {
(void)({ const Value t233307 = self; ({ const Value t233308[] = {A3_97264, P16_97276, l_97300, Value((num(get(l_97300, NM(146), SITE(147051))) - 0.04)), Value((({ Value t233310 = ({ const Value t233309[] = {get(l_97300, NM(165), SITE(147052)), Value(0.06), Value(0.2)}; call(G.clamp4_256, undefined, t233309, uint32_t(3)); }); (num(t233310) * (truthy(fl_97298) ? 7.0 : 4.2)); }) * grow3_97282)), G.WARM25_4519, Value((0.9 * a2_97299)), run9_97284}; invoke(t233307, NM(2546), SITE(147053), t233308, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t233315 = ({ const Value t233312 = o_97274; !truthy(t233312) ? t233312 : ({ const Value t233311 = get(o_97274, NM(744), SITE(147054)); truthy(t233311) ? t233311 : get(o_97274, NM(412), SITE(147055)); }); }); !truthy(t233315) ? t233315 : ({ const Value t233314 = get(o_97274, NM(744), SITE(147056)); truthy(t233314) ? t233314 : Value((Jmod(num(add(time_97267, Value((num(({ const Value t233313 = get(o_97274, NM(50), SITE(147057)); truthy(t233313) ? t233313 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_97301 = (truthy(get(o_97274, NM(744), SITE(147059))) ? 0.0 : (less(get(o_97274, NM(412), SITE(147058)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_97302 = (see3_97280 > 0.0);
if ((back5_97302 ? last4_97285 : equal(get(q2_97272, NM(153), SITE(147060)), Value(0.0)))) {
for (Walk t233316((truthy(right_97301) ? listed({Value(right_97301)}) : listed({Value((-1.0)), Value(1.0)}))); t233316.next();) { Value x_97303 = t233316.now();
{
Value l_97304 = (truthy(({ const Value t233322 = get(p_97273, NM(577), SITE(147064)); !truthy(t233322) ? t233322 : Value(!equal(({ Value t233320; t233320 = ({ const Value t233321 = get(o_97274, NM(3413), SITE(147065)); if (t233321.none()) goto L233319; get(t233321, NM(80), SITE(147066)); }); L233319: t233320; }), Value(0.0))); })) ? ({ const Value t233317 = (back5_97302 ? get(p_97273, NM(731), SITE(147061)) : get(p_97273, NM(392), SITE(147062))); ({ const Value t233318[] = {Value(function(w16491, "", 1, {}, 2))}; invoke(t233317, NM(386), SITE(147063), t233318, uint32_t(1)); }); }) : null); Value z_97305 = (truthy(l_97304) ? add(get(l_97304, NM(146), SITE(147067)), Value((back5_97302 ? 0.04 : (-0.04)))) : Value((back5_97302 ? ((num(get(p_97273, NM(59), SITE(147068))) / 2.0) + 0.03) : (((-num(get(p_97273, NM(59), SITE(147069)))) / 2.0) - 0.03))));
(void)({ const Value t233323 = A3_97264; ({ const Value t233324[] = {({ double t233326 = (num(x_97303) * (truthy(l_97304) ? std::fabs(num(get(l_97304, NM(7), SITE(147070)))) : (truthy(get(p_97273, NM(577), SITE(147072))) ? 0.17 : (num(get(p_97273, NM(4), SITE(147071))) * 0.4)))); f16490(Value(t233326), (truthy(l_97304) ? get(l_97304, NM(8), SITE(147073)) : ({ const Value t233325[] = {Value((num(get(p_97273, NM(209), SITE(147074))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_256, undefined, t233325, uint32_t(3)); })), z_97305, q2_97272, M7_97275); }), Value((0.17 * grow3_97282)), G.AMBER4_4522, Value((0.9 * air_97278))}; invoke(t233323, NM(978), SITE(147075), t233324, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t233330 = ({ Value t233328; t233328 = ({ const Value t233329 = o_97274; if (t233329.none()) goto L233327; get(t233329, NM(746), SITE(147076)); }); L233327: t233328; }); !truthy(t233330) ? t233330 : Value(equal(get(q2_97272, NM(153), SITE(147077)), Value(0.0))); }))) {
{
Value b_97307 = ({ const Value t233331 = get(p_97273, NM(85), SITE(147078)); truthy(t233331) ? t233331 : listed({Value(20.0), Value(55.0), Value(((num(get(p_97273, NM(209), SITE(147079))) * 100.0) + 4.0)), Value(((num(get(p_97273, NM(209), SITE(147080))) * 100.0) + 14.0))}); }); double n3_97308 = ((Jmod((num(time_97267) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_97309 = (equal(get(o_97274, NM(73), SITE(147081)), TX(46)) || ((equal(get(o_97274, NM(73), SITE(147082)), TX(639)) || equal(get(o_97274, NM(73), SITE(147083)), TX(47))) && (n3_97308 > 0.0)));
(void)({ const Value t233332 = A3_97264; ({ const Value t233333[] = {({ double t233336 = ((n3_97308 * num(({ Value t233334 = element(b_97307, 0.0); add(t233334, element(b_97307, 1.0)); }))) / 200.0); f16490(Value(t233336), Value((num(({ Value t233335 = element(b_97307, 2.0); add(t233335, element(b_97307, 3.0)); })) / 200.0)), Value(0.0), q2_97272, M7_97275); }), Value(((0.4 + (0.5 * num(dark5_97270))) * grow3_97282)), (red_97309 ? G.RED18_4521 : G.BLUE3_4523), Value((0.95 * air_97278))}; invoke(t233332, NM(978), SITE(147084), t233333, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_257; undefined; });
(void)({ G.ease_259; undefined; });
return undefined;
}
// tall 139770
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value o_97434 = c[0]; 
return (truthy(get(o_97434, NM(1436), SITE(147266))) ? ({ const Value t233571 = ({ Value t233568; t233568 = ({ const Value t233570 = ({ Value t233569 = G.ART_990; element(t233569, get(o_97434, NM(87), SITE(147256))); }); if (t233570.none()) goto L233567; get(t233570, NM(42), SITE(147257)); }); L233567: t233568; }); truthy(t233571) ? t233571 : Value(1.3); }) : Value((truthy(({ const Value t233577 = regex(TX(13587), ""); ({ const Value t233578[] = {get(o_97434, NM(87), SITE(147264))}; invoke(t233577, NM(88), SITE(147265), t233578, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t233576 = get(o_97434, NM(758), SITE(147262)); !truthy(t233576) ? t233576 : Value(less(get(o_97434, NM(59), SITE(147263)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t233574 = regex(TX(13586), ""); ({ const Value t233575[] = {get(o_97434, NM(87), SITE(147260))}; invoke(t233574, NM(88), SITE(147261), t233575, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t233572 = regex(TX(13585), ""); ({ const Value t233573[] = {get(o_97434, NM(87), SITE(147258))}; invoke(t233572, NM(88), SITE(147259), t233573, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// bare6 139787
Value f16513(double X_97454, Value shut3_97446) { 
return ({ const Value t233646 = shut3_97446; ({ const Value t233647[] = {Value(function(w16514, "", 1, {Value(X_97454)}, 2))}; invoke(t233646, NM(56), SITE(147310), t233647, uint32_t(1)); }); });
}
// sure 140370
Value w16561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_97545 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_97669 = c[0]; Value f3_97670 = c[1]; 
{ try {
return call(f3_97670, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t234106) { (void)t234106; Value e_97671 = t234106.v;
Value T5_97672 = ({ const Value t234108 = _Ahead_97545->v; Value t234107 = get(t234108, NM(2411), SITE(147632)); if (!truthy(t234107)) { t234107 = construct(global(NM(428), SITE(147634)), nullptr, uint32_t(0)); set(t234108, NM(2411), t234107, SITE(147633)); } t234107; }); Value k_97673 = ({ Value t234109 = add(name_97669, TX(2852)); add(t234109, get(e_97671, NM(2669), SITE(147635))); }); Value n3_97674 = ({ const Value t234112 = ({ const Value t234110 = T5_97672; ({ const Value t234111[] = {k_97673}; invoke(t234110, NM(203), SITE(147636), t234111, uint32_t(1)); }); }); truthy(t234112) ? t234112 : Value(0.0); });
(void)({ const Value t234113 = T5_97672; ({ const Value t234114[] = {k_97673, add(n3_97674, Value(1.0))}; invoke(t234113, NM(206), SITE(147637), t234114, uint32_t(2)); }); });
if (!truthy(n3_97674)) {
(void)({ const Value t234115 = global(NM(2354), SITE(147638)); ({ const Value t234116[] = {TX(4945), k_97673, ({ const Value t234122 = ({ const Value t234120 = ({ const Value t234118 = ({ const Value t234117 = get(e_97671, NM(1531), SITE(147639)); truthy(t234117) ? t234117 : TX(2); }); ({ const Value t234119[] = {TX(1961)}; invoke(t234118, NM(20), SITE(147640), t234119, uint32_t(1)); }); }); ({ const Value t234121[] = {Value(1.0), Value(4.0)}; invoke(t234120, NM(237), SITE(147641), t234121, uint32_t(2)); }); }); ({ const Value t234123[] = {TX(249)}; invoke(t234122, NM(17), SITE(147642), t234123, uint32_t(1)); }); })}; invoke(t234115, NM(32), SITE(147643), t234116, uint32_t(3)); }); });
}
return null;
} }
}
// function 140592
Value w16576(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_97677 = c.fn->held_()[0];   
return f4569(self, st4_97677);
}
// function 140617
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value v2_97800 = c[0]; 
return ({ const Value t234883[] = {v2_97800, Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t234883, uint32_t(3)); });
}
// function 140670
Value w16587(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_97721 = c.fn->held_()[0];  Value v2_97814 = c[0]; Value k_97815 = c[1]; 
return Value((num(({ const Value t234941[] = {Value((num(element(lit7_97721, k_97815)) / Jmax(0.04, num(v2_97814)))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t234941, uint32_t(3)); })) * 0.74));
}
// door 142587
Value w16763(const Call& c) { (void)c;     Value D10_98701 = c[0]; 
(void)({ const Value t237675 = D10_98701; ({ const Value t237676[] = {TX(13807), Value(0.4), TX(260), Value(0.6)}; invoke(t237675, NM(210), SITE(150110), t237676, uint32_t(4)); }); });
Value I2_98702 = TX(13808);
(void)({ const Value t237677 = D10_98701; ({ const Value t237678[] = {I2_98702, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t237677, NM(208), SITE(150111), t237678, uint32_t(2)); }); });
(void)({ const Value t237679 = D10_98701; ({ const Value t237680[] = {I2_98702, listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t237679, NM(271), SITE(150112), t237680, uint32_t(2)); }); });
(void)({ const Value t237681 = D10_98701; ({ const Value t237682[] = {I2_98702, Value(0.4), TX(260), Value(0.7)}; invoke(t237681, NM(48), SITE(150113), t237682, uint32_t(4)); }); });
(void)({ const Value t237683 = D10_98701; ({ const Value t237684[] = {({ const Value t237685 = D10_98701; ({ const Value t237686[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t237685, NM(84), SITE(150114), t237686, uint32_t(5)); }); }), TX(260)}; invoke(t237683, NM(208), SITE(150115), t237684, uint32_t(2)); }); });
(void)({ const Value t237687 = D10_98701; ({ const Value t237688[] = {({ const Value t237689 = D10_98701; ({ const Value t237690[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t237689, NM(84), SITE(150116), t237690, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t237687, NM(208), SITE(150117), t237688, uint32_t(4)); }); });
(void)({ const Value t237691 = D10_98701; ({ const Value t237692[] = {TX(13809), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t237691, NM(208), SITE(150118), t237692, uint32_t(4)); }); });
Value W9_98703 = TX(13810);
(void)({ const Value t237693 = D10_98701; ({ const Value t237694[] = {W9_98703, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t237693, NM(208), SITE(150119), t237694, uint32_t(4)); }); });
for (Walk t237695(listed({Value(18.0), Value(24.0), Value(30.0)})); t237695.next();) { Value x_98704 = t237695.now();
(void)({ const Value t237696 = D10_98701; ({ const Value t237697[] = {({ const Value t237698 = D10_98701; ({ const Value t237699[] = {Value((num(x_98704) - 2.0)), Value(24.7), add(x_98704, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t237698, NM(84), SITE(150120), t237699, uint32_t(5)); }); }), TX(260), Value(0.9), Value(5.4)}; invoke(t237696, NM(208), SITE(150121), t237697, uint32_t(4)); }); });
}
(void)({ const Value t237700 = D10_98701; ({ const Value t237701[] = {({ const Value t237702 = D10_98701; ({ const Value t237703[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237702, NM(15), SITE(150122), t237703, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t237700, NM(208), SITE(150123), t237701, uint32_t(2)); }); });
(void)({ const Value t237704 = D10_98701; ({ const Value t237705[] = {({ const Value t237706 = D10_98701; ({ const Value t237707[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t237706, NM(15), SITE(150124), t237707, uint32_t(3)); }); }), Value(0.4), TX(2620), Value(0.4)}; invoke(t237704, NM(48), SITE(150125), t237705, uint32_t(4)); }); });
{ double k_98705 = (-3.0);
for (; (k_98705 < 4.0); (k_98705 = (k_98705 + 1.0))) {
(void)({ const Value t237709 = D10_98701; ({ const Value t237710[] = {listed({listed({Value(4.0), Value((39.0 + (k_98705 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_98705 * 1.5)))})}), Value(0.3), TX(2620), Value(0.3)}; invoke(t237709, NM(210), SITE(150126), t237710, uint32_t(4)); }); });
} }
return undefined;
}
// door 142841
Value w16776(const Call& c) { (void)c;     Value D10_98750 = c[0]; 
(void)({ const Value t237988 = D10_98750; ({ const Value t237989[] = {TX(13695), Value(0.4), TX(260), Value(0.8)}; invoke(t237988, NM(210), SITE(150259), t237989, uint32_t(4)); }); });
{ double b_98751 = 4.0;
for (; (b_98751 < 60.0); (void)(b_98751 = (b_98751 + 7.0))) {
(void)({ const Value t237991 = D10_98750; ({ const Value t237992[] = {({ const Value t237993 = D10_98750; ({ const Value t237994[] = {Value(b_98751), Value(1.7), Value(0.5)}; invoke(t237993, NM(15), SITE(150260), t237994, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t237991, NM(208), SITE(150261), t237992, uint32_t(2)); }); });
} }
(void)({ const Value t237995 = D10_98750; ({ const Value t237996[] = {({ const Value t237997 = D10_98750; ({ const Value t237998[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t237997, NM(84), SITE(150262), t237998, uint32_t(5)); }); }), TX(260)}; invoke(t237995, NM(208), SITE(150263), t237996, uint32_t(2)); }); });
(void)({ const Value t237999 = D10_98750; ({ const Value t238000[] = {TX(13853), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t237999, NM(210), SITE(150264), t238000, uint32_t(5)); }); });
(void)({ const Value t238001 = D10_98750; ({ const Value t238002[] = {TX(13854), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t238001, NM(48), SITE(150265), t238002, uint32_t(4)); }); });
(void)({ const Value t238003 = D10_98750; ({ const Value t238004[] = {({ const Value t238005 = D10_98750; ({ const Value t238006[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t238005, NM(84), SITE(150266), t238006, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t238003, NM(208), SITE(150267), t238004, uint32_t(2)); }); });
(void)({ const Value t238007 = D10_98750; ({ const Value t238008[] = {({ const Value t238009 = D10_98750; ({ const Value t238010[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t238009, NM(84), SITE(150268), t238010, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t238007, NM(48), SITE(150269), t238008, uint32_t(4)); }); });
return undefined;
}
// constructor 143396
Value w16838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238779 = ({ const Value t238778[] = {Value((G.N6_4635 * 6.0))}; construct(global(NM(544), SITE(151001)), t238778, uint32_t(1)); }); set(self, NM(1009), t238779, SITE(151002)); t238779; });
(void)({ const double t238780 = 0.0; set(self, NM(153), Value(t238780), SITE(151003)); t238780; });
(void)({ const double t238781 = 0.0; set(self, NM(2787), Value(t238781), SITE(151004)); t238781; });
(void)({ const double t238782 = 0.0; set(self, NM(54), Value(t238782), SITE(151005)); t238782; });
(void)({ const double t238783 = 0.0; set(self, NM(1065), Value(t238783), SITE(151006)); t238783; });
(void)({ const double t238784 = 0.0; set(self, NM(492), Value(t238784), SITE(151007)); t238784; });
(void)({ const double t238785 = 0.0; set(self, NM(525), Value(t238785), SITE(151008)); t238785; });
return self;
}
// constructor 144248
Value w16912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_99326 = c[0]; Value x_99327 = c[1]; Value layer_99328 = c[2]; 
(void)({ const Value t239410 = ({ const Value t239409 = element(G.LOOKS4_4705, what_99326); set(self, NM(127), t239409, SITE(151300)); t239409; }); set(self, NM(130), t239410, SITE(151301)); t239410; });
(void)({ const Value t239411 = what_99326; set(self, NM(124), t239411, SITE(151302)); t239411; });
(void)({ const Value t239413 = ({ const Value t239412[] = {Value((G.N7_4698 + 1.0))}; construct(global(NM(544), SITE(151303)), t239412, uint32_t(1)); }); set(self, NM(78), t239413, SITE(151304)); t239413; });
(void)({ const Value t239415 = ({ const Value t239414[] = {Value((G.N7_4698 + 1.0))}; construct(global(NM(544), SITE(151305)), t239414, uint32_t(1)); }); set(self, NM(150), t239415, SITE(151306)); t239415; });
(void)({ const Value t239417 = ({ const Value t239416[] = {Value((G.N7_4698 + 1.0))}; construct(global(NM(544), SITE(151307)), t239416, uint32_t(1)); }); set(self, NM(153), t239417, SITE(151308)); t239417; });
(void)({ const Value t239418 = x_99327; set(self, NM(7), t239418, SITE(151309)); t239418; });
(void)({ const double t239419 = 0.0; set(self, NM(8), Value(t239419), SITE(151310)); t239419; });
(void)({ const double t239420 = 0.0; set(self, NM(804), Value(t239420), SITE(151311)); t239420; });
(void)({ const Value t239421 = layer_99328; set(self, NM(2540), t239421, SITE(151312)); t239421; });
(void)({ const Value t239422 = TX(2); set(self, NM(58), t239422, SITE(151313)); t239422; });
(void)({ const bool t239423 = true; set(self, NM(603), Value(t239423), SITE(151314)); t239423; });
(void)({ const Value t239424 = Value(array()); set(self, NM(730), t239424, SITE(151315)); t239424; });
(void)({ const double t239425 = (-1.0); set(self, NM(87), Value(t239425), SITE(151316)); t239425; });
(void)({ const double t239427 = ({ const double t239426 = 0.0; set(self, NM(1176), Value(t239426), SITE(151317)); t239426; }); set(self, NM(160), Value(t239427), SITE(151318)); t239427; });
(void)({ const bool t239428 = false; set(self, NM(1007), Value(t239428), SITE(151319)); t239428; });
(void)({ const double t239430 = ({ const double t239429 = 0.0; set(self, NM(1126), Value(t239429), SITE(151320)); t239429; }); set(self, NM(3519), Value(t239430), SITE(151321)); t239430; });
(void)({ const double t239432 = ({ const double t239431 = 0.0; set(self, NM(775), Value(t239431), SITE(151322)); t239431; }); set(self, NM(1907), Value(t239432), SITE(151323)); t239432; });
(void)({ const Value t239433 = G.DO_4703; ({ const Value t239434[] = {get(self, NM(78), SITE(151324)), Value(0.0)}; invoke(t239433, NM(796), SITE(151325), t239434, uint32_t(2)); }); });
return self;
}
// swapped 145910
Value w17005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99954 = c[0]; Value ox_99955 = c[1]; Value y_99956 = c[2]; Value k_99957 = c[3]; Value o_99958 = c[4]; Value look7_99959 = c[5]; 
Value room8_99960 = ({ const Value t241702 = look7_99959; !truthy(t241702) ? t241702 : Value(isIn(TX(13896), look7_99959)); });
if (truthy(({ const Value t241706 = room8_99960; !truthy(t241706) ? t241706 : ({ const Value t241705 = ({ const Value t241703 = get(look7_99959, NM(703), SITE(153296)); truthy(t241703) ? t241703 : get(self, NM(724), SITE(153297)); }); truthy(t241705) ? t241705 : ({ const Value t241704[] = {get(self, NM(700), SITE(153298))}; call(G.doomed_1879, undefined, t241704, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ Value t241710 = get(self, NM(700), SITE(153299)); f1884(x_99954, t241710, ox_99955, y_99956, k_99957, made(SHAPE(2284), {get(o_99958, NM(196), SITE(153300)), Value(less(({ const Value t241707 = get(get(self, NM(581), SITE(153301)), NM(0), SITE(153302)); truthy(t241707) ? t241707 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t241708 = global(NM(580), SITE(153303)); invoke(t241708, NM(581), SITE(153304), nullptr, uint32_t(0)); })) / 1000.0)), get(self, NM(1163), SITE(153305)), (truthy(room8_99960) ? ({ const Value t241709 = get(self, NM(1321), SITE(153306)); truthy(t241709) ? t241709 : Value(0.0); }) : Value(0.0)), get(self, NM(3594), SITE(153307))})); });
return undefined;
}
// fold 145951
Value w17008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99989 = c[0]; Value ox_99990 = c[1]; Value y_99991 = c[2]; Value k_99992 = c[3]; Value c2_99993 = c[4]; Value o_99994 = c[5]; 
Value g_99995 = get(self, NM(3238), SITE(153344)); Value f3_99996 = get(c2_99993, NM(208), SITE(153345)); Value s2_99997 = get(c2_99993, NM(144), SITE(153346)); bool bus_99998 = equal(get(self, NM(57), SITE(153347)), TX(3063)); double split4_99999 = (bus_99998 ? 0.01 : ((num(get(g_99995, NM(3242), SITE(153348))) * 2.0) + 0.03)); Value H6_100000 = add(get(g_99995, NM(460), SITE(153349)), Value(1.2)); double wA_100001 = (({ Value t241748 = get(g_99995, NM(392), SITE(153350)); (num(t241748) - num(get(g_99995, NM(3242), SITE(153351)))); }) - 0.05); double wB_100002 = ({ Value t241750 = get(g_99995, NM(720), SITE(153352)); Jmin(num(t241750), num(add(({ Value t241749 = get(g_99995, NM(392), SITE(153353)); add(t241749, get(g_99995, NM(3242), SITE(153354))); }), Value(0.05)))); }); double cowl_100003 = (bus_99998 ? (num(get(g_99995, NM(720), SITE(153355))) - 0.75) : Jmax((wA_100001 - 0.4), ({ double t241751 = (num(get(g_99995, NM(720), SITE(153356))) - 1.9); (t241751 - (num(f3_99996) * 0.3)); }))); Value sev_100004 = ({ const Value t241752[] = {Value((num(f3_99996) / 0.8))}; call(G.clamp19_4666, undefined, t241752, uint32_t(1)); }); double room8_100005 = (num(get(g_99995, NM(720), SITE(153357))) - cowl_100003);
(void)({ const Value t241753 = x_99989; invoke(t241753, NM(35), SITE(153358), nullptr, uint32_t(0)); });
(void)({ const Value t241754 = x_99989; invoke(t241754, NM(186), SITE(153359), nullptr, uint32_t(0)); });
(void)({ const Value t241755 = x_99989; ({ const Value t241756[] = {add(ox_99990, Value(((num(get(g_99995, NM(669), SITE(153360))) - 1.0) * num(k_99992)))), Value((num(y_99991) - (num(H6_100000) * num(k_99992)))), Value(((((cowl_100003 - num(get(g_99995, NM(669), SITE(153361)))) + 1.0) * num(k_99992)) + 0.6)), Value(((num(H6_100000) * num(k_99992)) + 6.0))}; invoke(t241755, NM(250), SITE(153362), t241756, uint32_t(4)); }); });
(void)({ const Value t241757 = x_99989; invoke(t241757, NM(322), SITE(153363), nullptr, uint32_t(0)); });
(void)f627(x_99989, get(self, NM(148), SITE(153364)), ox_99990, y_99991, k_99992, o_99994);
(void)({ const Value t241758 = x_99989; invoke(t241758, NM(40), SITE(153365), nullptr, uint32_t(0)); });
double W9_100006 = (room8_100005 / 4.0); double sum5_100007 = (4.0 + (0.35 * num(({ Value t241761 = ({ Value t241760 = ({ Value t241759 = element(s2_99997, 0.0); add(t241759, element(s2_99997, 1.0)); }); add(t241760, element(s2_99997, 2.0)); }); add(t241761, element(s2_99997, 3.0)); })))); double rise_100008 = (bus_99998 ? 0.3 : 1.0);
double a2_100009 = cowl_100003; double h0_100010 = 0.0;
{ double i_100016 = 0.0;
for (; (i_100016 < 4.0); (i_100016 = (i_100016 + 1.0))) {
{
double h1_100017 = ((((i_100016 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_99997, 4.0))))) : ((i_100016 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_99997, 5.0))))) : ((i_100016 == 2.0) ? 0.1 : (-0.12)))) * num(sev_100004)) * rise_100008); double b2_100018 = ((i_100016 == 3.0) ? (num(get(g_99995, NM(720), SITE(153366))) - num(f3_99996)) : ({ double t241763 = a2_100009; (t241763 + Jmax((0.08 * W9_100006), (W9_100006 - ((num(f3_99996) * (1.0 + (0.35 * num(element(s2_99997, i_100016))))) / sum5_100007)))); }));
(void)({ const Value t241764 = self; ({ const Value t241765[] = {x_99989, ox_99990, y_99991, k_99992, o_99994, Value((cowl_100003 + (i_100016 * W9_100006))), Value((cowl_100003 + ((i_100016 + 1.0) * W9_100006))), Value(a2_100009), Value(Jmax((a2_100009 + 0.02), b2_100018)), Value(split4_99999), H6_100000, Value(h0_100010), Value(h1_100017)}; invoke(t241764, NM(3305), SITE(153367), t241765, uint32_t(13)); }); });
(void)(a2_100009 = Jmax((a2_100009 + 0.02), b2_100018));
(void)(h0_100010 = h1_100017);
}
} }
if (bus_99998) {
return undefined;
}
double over23_100011 = Jmax(0.0, (num(get(g_99995, NM(720), SITE(153368))) - wB_100002)); double t1_100012 = Jmin(num(f3_99996), (over23_100011 * 0.72)); double t2_100013 = (num(f3_99996) - t1_100012); double A3_100014 = Jmax((cowl_100003 + 0.02), (wA_100001 - t2_100013)); double B13_100015 = (A3_100014 + ((wB_100002 - wA_100001) * 0.97));
(void)({ const Value t241766 = self; ({ const Value t241767[] = {x_99989, ox_99990, y_99991, k_99992, o_99994, Value(cowl_100003), Value(wA_100001), Value(cowl_100003), Value(A3_100014), Value(0.0), Value(split4_99999), Value(0.0), Value((0.02 * num(sev_100004)))}; invoke(t241766, NM(3305), SITE(153369), t241767, uint32_t(13)); }); });
(void)({ const Value t241768 = self; ({ const Value t241769[] = {x_99989, ox_99990, y_99991, k_99992, o_99994, Value(wB_100002), get(g_99995, NM(720), SITE(153370)), Value(B13_100015), Value(Jmax((B13_100015 + 0.03), (num(get(g_99995, NM(720), SITE(153371))) - num(f3_99996)))), Value(0.0), Value(split4_99999), Value(0.0), Value(((-0.05) * num(sev_100004)))}; invoke(t241768, NM(3305), SITE(153372), t241769, uint32_t(13)); }); });
(void)({ const Value t241770 = self; ({ const Value t241771[] = {x_99989, ox_99990, y_99991, k_99992, o_99994, Value(wA_100001), Value(wB_100002), Value(A3_100014), Value(B13_100015), Value(0.0), Value(split4_99999), Value(0.0), Value(0.0)}; invoke(t241770, NM(3305), SITE(153373), t241771, uint32_t(13)); }); });
return undefined;
}
// X 146061
Value f17012(Value m3_100078, Value ox_100070, Value k_100072) { 
return add(ox_100070, Value((num(m3_100078) * num(k_100072))));
}
// hand7 146252
Value f17034(double more8_100198, Value col_100199, Value k_100169, Value x_100166, Value at15_100191, Value f3_100170) { 
Value pen7_100200 = Value(function(w17035, "pen7", 1, {k_100169, Value(more8_100198), x_100166, col_100199, at15_100191}, 2));
if (equal(get(f3_100170, NM(57), SITE(153736)), TX(13878))) {
{
(void)({ const Value t242180[] = {Value(0.092), listed({Value(0.055), Value((-0.012))}), listed({Value(0.055), Value(0.012)})}; call(pen7_100200, undefined, t242180, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t242181[] = {Value(0.066), listed({Value(0.03), Value(0.0)}), listed({Value(0.075), Value(0.0)})}; call(pen7_100200, undefined, t242181, uint32_t(3)); });
if (less(k_100169, Value(20.0), 1)) {
{
for (Walk t242182(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t242182.next();) { Value n3_100205 = t242182.now();
(void)({ const Value t242183[] = {Value(0.024), listed({Value(0.09), Value((num(n3_100205) * 0.022))}), listed({Value((0.155 - (std::fabs(num(n3_100205)) * 0.012))), Value((num(n3_100205) * 0.036))})}; call(pen7_100200, undefined, t242183, uint32_t(3)); });
}
(void)({ const Value t242184[] = {Value(0.024), listed({Value(0.045), Value(0.03)}), listed({Value(0.085), Value(0.068)})}; call(pen7_100200, undefined, t242184, uint32_t(3)); });
}
} else {
(void)({ const Value t242185[] = {Value(0.05), listed({Value(0.09), Value(0.0)}), listed({Value(0.13), Value(0.0)})}; call(pen7_100200, undefined, t242185, uint32_t(3)); });
}
return undefined;
}
// event 147624
Value w17146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_100937 = c[0]; Value a2_100938 = c[1]; Value b_100939 = c[2]; 
(void)({ const Value t244135 = get(self, NM(2069), SITE(155545)); ({ const Value t244136[] = {e_100937, a2_100938, b_100939}; invoke(t244135, NM(2115), SITE(155546), t244136, uint32_t(3)); }); });
(void)({ const Value t244137 = get(self, NM(1379), SITE(155547)); ({ const Value t244138[] = {e_100937, a2_100938, b_100939}; invoke(t244137, NM(2115), SITE(155548), t244138, uint32_t(3)); }); });
return undefined;
}
// function 148367
Value w17194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101252 = c[0]; 
return Value(!truthy(({ const Value t245298 = G.GONE_4778; ({ const Value t245299[] = {get(c2_101252, NM(148), SITE(156717))}; invoke(t245298, NM(58), SITE(156718), t245299, uint32_t(1)); }); })));
}
// all5 148485
Value w17232(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245453 = G.store4_4797; ({ const Value t245454[] = {TX(2800), Value(object())}; invoke(t245453, NM(203), SITE(156849), t245454, uint32_t(2)); }); });
}
// function 150343
Value w17563(const Call& c) { Globals& G = *now_; (void)c;     Value e_101988 = c[0]; 
return Value((({ double t248723 = ({ Value t248721 = ({ const Value t248719[] = {e_101988, TX(206), TX(6730), TX(79), TX(150), TX(232), TX(1972), TX(2002), TX(14207), TX(14197), TX(14196)}; call(G.at13_4849, undefined, t248719, uint32_t(11)); }); (num(t248721) * num(({ const Value t248720[] = {e_101988, Value(14.5), Value(20.5)}; call(G.hours_4850, undefined, t248720, uint32_t(3)); }))); }); (t248723 * num(({ const Value t248722[] = {e_101988}; call(G.mild_4853, undefined, t248722, uint32_t(1)); }))); }) * 0.22));
}
// function 150391
Value w17611(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_102037 = c.fn->held_()[0]; const Value b_102038 = c.fn->held_()[1];  Value e_102039 = c[0]; 
return ({ const Value t248995[] = {e_102039, a2_102037, b_102038, Value(0.3)}; call(G.hours_4850, undefined, t248995, uint32_t(4)); });
}
// function 150526
Value w17685(const Call& c) { (void)c;     Value e_102118 = c[0]; 
return Value((({ Value t249410 = ({ Value t249407 = get(e_102118, NM(357), SITE(159829)); add(t249407, Value((0.4 * num(get(e_102118, NM(3775), SITE(159830)))))); }); (num(t249410) * num(add(Value(0.5), ({ const Value t249408 = e_102118; ({ const Value t249409[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t249408, NM(427), SITE(159831), t249409, uint32_t(3)); }); })))); }) * 0.9));
}
// function 150903
Value w17818(const Call& c) { (void)c;   const Value r_102333 = c.fn->held_()[0]; const Value m3_102336 = c.fn->held_()[1];  Value q2_102349 = c[0]; 
return Value((({ Value t250686 = get(q2_102349, NM(194), SITE(160783)); equal(t250686, get(r_102333, NM(194), SITE(160784))); }) && !truthy(get(m3_102336, NM(3798), SITE(160785)))));
}
// db3 152404
Value w17976(const Call& c) { (void)c;     Value v_103028 = c[0]; 
return Value(Jpow(10.0, (num(v_103028) / 20.0)));
}
// has 152875
Value w18064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103281 = c[0]; 
return ({ const Value t253743 = ({ const Value t253741 = global(NM(51), SITE(163610)); ({ const Value t253742[] = {get(self, NM(581), SITE(163611))}; invoke(t253741, NM(1336), SITE(163612), t253742, uint32_t(1)); }); }); ({ const Value t253744[] = {Value(function(w18065, "", 1, {g_103281}, 2))}; invoke(t253743, NM(56), SITE(163613), t253744, uint32_t(1)); }); });
}
// straps 153813
Value w18165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103705 = c[0]; 
const Value t255066 = get(self, NM(194), SITE(164723)); needObject(t255066); Value k_103706 = get(t255066, NM(87), SITE(164724)); Value X_103707 = get(t255066, NM(122), SITE(164725)); Value g_103708 = get(get(self, NM(194), SITE(164726)), NM(8), SITE(164727)); Value A3_103709 = ({ Value t255067 = G.ART_990; element(t255067, get(self, NM(148), SITE(164728))); }); Value kind3_103710 = get(get(self, NM(2069), SITE(164729)), NM(57), SITE(164730)); Value ax2_103711 = get(A3_103709, NM(592), SITE(164731)); Value first3_103712 = element(ax2_103711, 0.0); Value end_103713 = ({ const Value t255068 = ax2_103711; ({ const Value t255069[] = {Value((-1.0))}; invoke(t255068, NM(54), SITE(164732), t255069, uint32_t(1)); }); }); double hold4_103714 = Jmin(0.3, (num(get(first3_103712, NM(165), SITE(164733))) * 0.95)); Value o_103715 = get(get(self, NM(2069), SITE(164734)), NM(260), SITE(164735)); Value u_103716 = get(self, NM(54), SITE(164736));
Value one9_103717 = Value(function(w18166, "one9", 4, {u_103716, X_103707, o_103715, g_103708, k_103706, x_103705, self}, 2));
if (equal(kind3_103710, TX(162))) {
{
(void)({ const Value t255070[] = {add(get(A3_103709, NM(669), SITE(164737)), Value(0.75)), Value(0.5), Value((num(get(A3_103709, NM(669), SITE(164738))) - 0.3))}; call(one9_103717, undefined, t255070, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t255071 = TX(338); set(x_103705, NM(184), t255071, SITE(164739)); t255071; });
if (equal(kind3_103710, TX(1572))) {
{
(void)({ const Value t255072[] = {Value((num(get(end_103713, NM(7), SITE(164740))) - 0.22)), Value((num(get(A3_103709, NM(42), SITE(164741))) * 0.74)), add(get(end_103713, NM(7), SITE(164742)), Value(0.62))}; call(one9_103717, undefined, t255072, uint32_t(3)); });
(void)({ const Value t255073[] = {Value((-0.12)), Value((num(get(A3_103709, NM(42), SITE(164743))) * 0.5)), Value((num(get(A3_103709, NM(669), SITE(164744))) - 0.45))}; call(one9_103717, undefined, t255073, uint32_t(3)); });
return undefined;
}
}
(void)({ const Value t255074[] = {Value(0.05), Value(hold4_103714), Value((num(get(A3_103709, NM(669), SITE(164745))) - 0.72)), Value(true)}; call(one9_103717, undefined, t255074, uint32_t(4)); });
(void)({ const Value t255075[] = {Value((-0.1)), Value(hold4_103714), Value((num(get(A3_103709, NM(669), SITE(164746))) - 0.52))}; call(one9_103717, undefined, t255075, uint32_t(3)); });
(void)({ const Value t255076[] = {Value((num(get(end_103713, NM(7), SITE(164747))) - 0.05)), Value(hold4_103714), add(get(A3_103709, NM(720), SITE(164748)), Value(0.5)), Value(true)}; call(one9_103717, undefined, t255076, uint32_t(4)); });
(void)({ const Value t255077[] = {add(get(end_103713, NM(7), SITE(164749)), Value(0.1)), Value(hold4_103714), add(get(A3_103709, NM(720), SITE(164750)), Value(0.32))}; call(one9_103717, undefined, t255077, uint32_t(3)); });
return undefined;
}
// box10 154072
Value f18178(Value a2_103826, double b_103827, double c2_103828, double d_103829, Value f3_103830, double lw_103831, Value x_103815) { Globals& G = *now_; if (missing(lw_103831)) lw_103831 = 0.9; 
(void)({ const Value t255437 = x_103815; invoke(t255437, NM(186), SITE(164999), nullptr, uint32_t(0)); });
(void)({ const Value t255438 = x_103815; ({ const Value t255439[] = {a2_103826, Value(b_103827), Value(c2_103828), Value(d_103829)}; invoke(t255438, NM(250), SITE(165000), t255439, uint32_t(4)); }); });
(void)({ const Value t255440 = f3_103830; set(x_103815, NM(27), t255440, SITE(165001)); t255440; });
(void)({ const Value t255441 = x_103815; invoke(t255441, NM(188), SITE(165002), nullptr, uint32_t(0)); });
if (truthy(lw_103831)) {
{
(void)({ const Value t255442 = G.INK8_4927; set(x_103815, NM(185), t255442, SITE(165003)); t255442; });
(void)({ const double t255443 = lw_103831; set(x_103815, NM(189), Value(t255443), SITE(165004)); t255443; });
(void)({ const Value t255444 = x_103815; invoke(t255444, NM(190), SITE(165005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tone3 154575
Value f18237(Value q2_104110, Value a2_104111, Value L3_104086, Value lit7_104090, double hazy2_104094) { Globals& G = *now_; if (missing(a2_104111)) a2_104111 = Value(0.0); 
return ({ const Value t256414[] = {({ const Value t256415[] = {({ const Value t256416[] = {({ const Value t256417 = L3_104086; ({ const Value t256418[] = {q2_104110}; invoke(t256417, NM(302), SITE(165880), t256418, uint32_t(1)); }); }), q2_104110, Value((0.42 * num(lit7_104090)))}; call(G.mixc2_1916, undefined, t256416, uint32_t(3)); }), get(L3_104086, NM(308), SITE(165881)), ({ const Value t256419[] = {add(Value(hazy2_104094), a2_104111)}; call(G.clamp4_256, undefined, t256419, uint32_t(1)); })}; call(G.mixc2_1916, undefined, t256415, uint32_t(3)); })}; call(G.css2_1915, undefined, t256414, uint32_t(1)); });
}
Value w18237(const Call& c) { (void)c; const Value L3_104086 = c.fn->held_()[0]; const Value lit7_104090 = c.fn->held_()[1]; const double hazy2_104094 = num(c.fn->held_()[2]); return Value(f18237(c[0], c[1], L3_104086, lit7_104090, hazy2_104094)); }
// function 154937
Value w18287(const Call& c) { (void)c;   const Value c2_104393 = c.fn->held_()[0]; const Value box10_104394 = c.fn->held_()[1]; const Value K_104392 = c.fn->held_()[2]; const Value s2_104396 = c.fn->held_()[3]; const Value k_104397 = c.fn->held_()[4]; const Value at15_104400 = c.fn->held_()[5]; const Value y02_104390 = c.fn->held_()[6]; const Value y12_104391 = c.fn->held_()[7];  Value p_104430 = c[0]; Value i_104431 = c[1]; 
return (truthy(i_104431) ? ({ const Value t256951 = c2_104393; ({ const Value t256952[] = {f18281(element(p_104430, 0.0), box10_104394, K_104392, s2_104396, k_104397), f18282(element(p_104430, 1.0), at15_104400, y02_104390, y12_104391)}; invoke(t256951, NM(192), SITE(166324), t256952, uint32_t(2)); }); }) : ({ const Value t256953 = c2_104393; ({ const Value t256954[] = {f18281(element(p_104430, 0.0), box10_104394, K_104392, s2_104396, k_104397), f18282(element(p_104430, 1.0), at15_104400, y02_104390, y12_104391)}; invoke(t256953, NM(193), SITE(166325), t256954, uint32_t(2)); }); }));
}
// function 155761
Value w18352(const Call& c) { (void)c;     Value l_104803 = c[0]; 
return get(l_104803, NM(65), SITE(167276));
}
// blinking 156353
Value w18412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_104971 = get(self, NM(1035), SITE(168327));
return ({ const bool t258796 = !!truthy(D10_104971); !t258796 ? Value(t258796) : ({ const Value t258795 = ({ const Value t258793 = ({ const Value t258788 = get(D10_104971, NM(396), SITE(168328)); !truthy(t258788) ? t258788 : Value(!truthy(get(D10_104971, NM(463), SITE(168329)))); }); !truthy(t258793) ? t258793 : Value((equal(get(get(self, NM(473), SITE(168330)), NM(554), SITE(168331)), TX(257)) || (equal(({ Value t258790; t258790 = ({ const Value t258791 = get(self, NM(119), SITE(168332)); if (t258791.none()) goto L258789; get(t258791, NM(87), SITE(168333)); }); L258789: t258790; }), TX(2507)) && (({ Value t258792 = get(self, NM(161), SITE(168334)); (num(t258792) - num(get(get(self, NM(119), SITE(168335)), NM(160), SITE(168336)))); }) < 2.28)))); }); truthy(t258795) ? t258795 : ({ const Value t258794 = get(D10_104971, NM(463), SITE(168337)); !truthy(t258794) ? t258794 : Value((std::fabs(num(get(D10_104971, NM(710), SITE(168338)))) < 13.0)); }); }); });
}
// function 156985
Value w18489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_105336 = c[0]; 
if ((equal(get(e_105336, NM(3947), SITE(169670)), null) || equal(get(e_105336, NM(3948), SITE(169671)), null))) {
return undefined;
}
(void)({ const Value t259892 = TX(2507); set(self, NM(554), t259892, SITE(169672)); t259892; });
(void)({ const Value t259893 = self; ({ const Value t259894[] = {Value(({ Value t259900 = get(e_105336, NM(3947), SITE(169673)); Value t259901 = get(e_105336, NM(3948), SITE(169674)); f5157(t259900, t259901, ({ const Value t259899 = ({ const Value t259898 = ({ Value t259896; t259896 = ({ const Value t259897 = get(global(NM(2035), SITE(169675)), NM(3949), SITE(169676)); if (t259897.none()) goto L259895; get(t259897, NM(2493), SITE(169677)); }); L259895: t259896; }); !t259898.none() ? t259898 : Value(Jmod(num(add(get(global(NM(2261), SITE(169678)), NM(3949), SITE(169679)), Value(360.0))), 360.0)); }); !t259899.none() ? t259899 : Value(0.0); })); })), ({ const Value t259902 = global(NM(580), SITE(169680)); invoke(t259902, NM(581), SITE(169681), nullptr, uint32_t(0)); })}; invoke(t259893, NM(429), SITE(169682), t259894, uint32_t(2)); }); });
return undefined;
}
// constructor 157299
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_105490 = c[0]; Value o_105491 = c[1]; 
Box* loop2_105498 = box();
(void)({ const Value t260193 = el2_105490; set(self, NM(355), t260193, SITE(169910)); t260193; });
(void)({ const Value t260194 = o_105491; set(self, NM(150), t260194, SITE(169911)); t260194; });
(void)({ const double t260195 = 0.0; set(self, NM(160), Value(t260195), SITE(169912)); t260195; });
(void)({ const double t260197 = ({ const double t260196 = 0.0; set(self, NM(54), Value(t260196), SITE(169913)); t260196; }); set(self, NM(1987), Value(t260197), SITE(169914)); t260197; });
(void)({ const double t260199 = ({ const double t260198 = 1.0; set(self, NM(7), Value(t260198), SITE(169915)); t260198; }); set(self, NM(553), Value(t260199), SITE(169916)); t260199; });
(void)({ const double t260200 = 0.0; set(self, NM(2718), Value(t260200), SITE(169917)); t260200; });
(void)({ const double t260201 = 0.0; set(self, NM(120), Value(t260201), SITE(169918)); t260201; });
(void)({ const Value t260202 = TX(3257); set(self, NM(1161), t260202, SITE(169919)); t260202; });
(void)({ const Value t260203 = Value(object()); set(self, NM(713), t260203, SITE(169920)); t260203; });
(void)({ const Value t260204 = Value(object()); set(self, NM(3956), t260204, SITE(169921)); t260204; });
(void)({ const Value t260205 = Value(array()); set(self, NM(3166), t260205, SITE(169922)); t260205; });
(void)({ const Value t260206 = construct(G.Beat_242, nullptr, uint32_t(0)); set(self, NM(972), t260206, SITE(169923)); t260206; });
(void)({ const double t260207 = (-99.0); set(self, NM(1237), Value(t260207), SITE(169924)); t260207; });
(void)({ const double t260208 = 0.0; set(self, NM(87), Value(t260208), SITE(169925)); t260208; });
(void)({ const double t260209 = 0.0; set(self, NM(1907), Value(t260209), SITE(169926)); t260209; });
(void)({ const double t260210 = 0.0; set(self, NM(2629), Value(t260210), SITE(169927)); t260210; });
(void)({ const double t260211 = 0.0; set(self, NM(2621), Value(t260211), SITE(169928)); t260211; });
(void)({ const Value t260212 = null; set(self, NM(3957), t260212, SITE(169929)); t260212; });
Value last4_105492 = (truthy(get(o_105491, NM(1316), SITE(169931))) ? glue({TX(14479)}) : glue({TX(14480), (truthy(get(o_105491, NM(1672), SITE(169930))) ? TX(2961) : TX(14481)), TX(4922)}));
(void)({ const Value t260238 = glue({TX(14482), get(G.SAY5_5018, NM(589), SITE(169932)), TX(14483), ({ const Value t260213[] = {Value((-1.0))}; call(G.arrow_5021, undefined, t260213, uint32_t(1)); }), TX(14484), ({ const Value t260214[] = {Value(1.0)}; call(G.arrow_5021, undefined, t260214, uint32_t(1)); }), TX(14485), ({ const Value t260217 = ({ const Value t260215 = G.LANDS7_5013; ({ const Value t260216[] = {Value(function(w18515, "", 1, {o_105491}, 2))}; invoke(t260215, NM(16), SITE(169933), t260216, uint32_t(1)); }); }); ({ const Value t260218[] = {TX(2)}; invoke(t260217, NM(17), SITE(169934), t260218, uint32_t(1)); }); }), TX(14486), ({ const Value t260221 = ({ const Value t260219 = G.VIEWS2_5015; ({ const Value t260220[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t260219, NM(16), SITE(169935), t260220, uint32_t(1)); }); }); ({ const Value t260222[] = {TX(2)}; invoke(t260221, NM(17), SITE(169936), t260222, uint32_t(1)); }); }), TX(14487), ({ const Value t260225 = ({ const Value t260223 = G.DO2_5016; ({ const Value t260224[] = {Value(function(w18517, "", 1, {}, 2))}; invoke(t260223, NM(16), SITE(169937), t260224, uint32_t(1)); }); }); ({ const Value t260226[] = {TX(2)}; invoke(t260225, NM(17), SITE(169938), t260226, uint32_t(1)); }); }), TX(14488), (truthy(get(o_105491, NM(1316), SITE(169939))) ? TX(14489) : TX(14490)), TX(14491), ({ const Value t260229 = ({ const Value t260227 = G.REAL_5017; ({ const Value t260228[] = {Value(function(w18518, "", 2, {}, 2))}; invoke(t260227, NM(16), SITE(169940), t260228, uint32_t(1)); }); }); ({ const Value t260230[] = {TX(2)}; invoke(t260229, NM(17), SITE(169941), t260230, uint32_t(1)); }); }), TX(14492), ({ const Value t260231 = get(o_105491, NM(2492), SITE(169942)); truthy(t260231) ? t260231 : TX(2); }), TX(14493), last4_105492, (truthy(get(o_105491, NM(1316), SITE(169943))) ? TX(14494) : TX(2)), TX(14495), ({ const Value t260236 = ({ const Value t260234 = ({ const Value t260232 = G.LANDS7_5013; ({ const Value t260233[] = {Value(0.0), Value(G.PAGES_5011)}; invoke(t260232, NM(237), SITE(169944), t260233, uint32_t(2)); }); }); ({ const Value t260235[] = {Value(function(w18519, "", 0, {}, 2))}; invoke(t260234, NM(16), SITE(169945), t260235, uint32_t(1)); }); }); ({ const Value t260237[] = {TX(2)}; invoke(t260236, NM(17), SITE(169946), t260237, uint32_t(1)); }); }), TX(14496)}); set(el2_105490, NM(92), t260238, SITE(169947)); t260238; });

(void)({ const Value t260242 = ({ Arr* t260239 = array(1); spread(t260239, ({ const Value t260240 = el2_105490; ({ const Value t260241[] = {TX(14497)}; invoke(t260240, NM(2443), SITE(169948), t260241, uint32_t(1)); }); })); Value{t260239}; }); set(self, NM(3958), t260242, SITE(169949)); t260242; });
(void)({ const Value t260246 = ({ Arr* t260243 = array(1); spread(t260243, ({ const Value t260244 = el2_105490; ({ const Value t260245[] = {TX(14498)}; invoke(t260244, NM(2443), SITE(169950), t260245, uint32_t(1)); }); })); Value{t260243}; }); set(self, NM(975), t260246, SITE(169951)); t260246; });
(void)({ const Value t260247 = f18520(TX(14499), el2_105490); set(self, NM(167), t260247, SITE(169952)); t260247; });
(void)({ const Value t260250 = ({ const Value t260248 = get(self, NM(167), SITE(169953)); ({ const Value t260249[] = {TX(20), made(SHAPE(2516), {Value(true)})}; invoke(t260248, NM(43), SITE(169954), t260249, uint32_t(2)); }); }); set(self, NM(1319), t260250, SITE(169955)); t260250; });
(void)({ const Value t260251 = f18520(TX(14500), el2_105490); set(self, NM(1111), t260251, SITE(169956)); t260251; });
(void)({ const bool t260252 = false; set(el2_105490, NM(1096), Value(t260252), SITE(169957)); t260252; });
(void)({ Value t260254 = f18520(TX(14501), el2_105490); ({ const Value t260253 = Value(function(w18521, "", 0, {self}, 2)); set(t260254, NM(3657), t260253, SITE(169958)); t260253; }); });
(void)({ Value t260256 = f18520(TX(14502), el2_105490); ({ const Value t260255 = Value(function(w18522, "", 0, {self}, 2)); set(t260256, NM(3657), t260255, SITE(169959)); t260255; }); });
(void)({ Value t260258 = f18520(TX(14503), el2_105490); ({ const Value t260257 = Value(function(w18523, "", 0, {self}, 2)); set(t260258, NM(3657), t260257, SITE(169960)); t260257; }); });
for (Walk t260259(({ const Value t260260 = el2_105490; ({ const Value t260261[] = {TX(14504)}; invoke(t260260, NM(2443), SITE(169961), t260261, uint32_t(1)); }); })); t260259.next();) { Value b_105509 = t260259.now();
(void)({ const Value t260262 = Value(function(w18524, "", 0, {b_105509, self}, 2)); set(b_105509, NM(3657), t260262, SITE(169962)); t260262; });
}
for (Walk t260263(({ const Value t260264 = el2_105490; ({ const Value t260265[] = {TX(14505)}; invoke(t260264, NM(2443), SITE(169963), t260265, uint32_t(1)); }); })); t260263.next();) { Value b_105510 = t260263.now();
(void)({ const Value t260266 = Value(function(w18525, "", 0, {b_105510, self}, 2)); set(b_105510, NM(3657), t260266, SITE(169964)); t260266; });
}
Box* f3_105494 = box(null);
Value down5_105495 = Value(function(w18526, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_105494), 0), self}, 2)); Value move3_105496 = Value(function(w18527, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_105494), 0), el2_105490, self}, 2));
Value up6_105497 = Value(function(w18528, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_105494), 0), self}, 2));
(void)({ const Value t260267 = listed({listed({TX(4890), down5_105495}), listed({TX(4891), move3_105496}), listed({TX(4892), up6_105497}), listed({TX(4893), up6_105497})}); set(self, NM(1147), t260267, SITE(169965)); t260267; });
for (Walk t260268(get(self, NM(1147), SITE(169966))); t260268.next();) { const Value t260269 = listOf(t260268.now()); Value k_105523 = element(t260269, 0.0); Value g_105524 = element(t260269, 1.0);
(void)({ const Value t260270 = el2_105490; ({ const Value t260271[] = {k_105523, g_105524}; invoke(t260270, NM(2424), SITE(169967), t260271, uint32_t(2)); }); });
}
(void)({ const Value t260272 = Value(function(w18530, "", 1, {self}, 2)); set(self, NM(1088), t260272, SITE(169968)); t260272; });
(void)({ const Value t260273 = el2_105490; ({ const Value t260274[] = {TX(4489), get(self, NM(1088), SITE(169969)), Value(true)}; invoke(t260273, NM(2424), SITE(169970), t260274, uint32_t(3)); }); });
for (Walk t260275(({ Arr* t260276 = array(4); t260276->push(TX(2613)); spread(t260276, G.LANDS7_5013); spread(t260276, ({ const Value t260277 = G.VIEWS2_5015; ({ const Value t260278[] = {Value(function(w18531, "", 1, {}, 2))}; invoke(t260277, NM(16), SITE(169971), t260278, uint32_t(1)); }); })); spread(t260276, ({ const Value t260279 = G.DO2_5016; ({ const Value t260280[] = {Value(function(w18532, "", 1, {}, 2))}; invoke(t260279, NM(16), SITE(169972), t260280, uint32_t(1)); }); })); Value{t260276}; })); t260275.next();) { Value n3_105528 = t260275.now();
(void)({ const Value t260281 = self; ({ const Value t260282[] = {n3_105528}; invoke(t260281, NM(1247), SITE(169973), t260282, uint32_t(1)); }); });
}
(void)({ const Value t260283 = self; invoke(t260283, NM(915), SITE(169974), nullptr, uint32_t(0)); });
loop2_105498->v = Value(function(w18533, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_105498), 0), self}, 2));
(void)({ const Value t260284[] = {loop2_105498->v}; call(global(NM(2482), SITE(169975)), undefined, t260284, uint32_t(1)); });
return self;
}
// loop2 157384
Value w18533(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_105498 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_105529 = c[0]; 
if (truthy(get(self, NM(516), SITE(170045)))) {
return undefined;
}
(void)({ const Value t260344[] = {loop2_105498->v}; call(global(NM(2482), SITE(170046)), undefined, t260344, uint32_t(1)); });
if ((((num(now4_105529) - num(get(self, NM(1237), SITE(170047)))) < 11.5) && less(now4_105529, get(self, NM(1237), SITE(170048)), 3))) {
return undefined;
}
(void)({ const Value t260345 = now4_105529; set(self, NM(1237), t260345, SITE(170049)); t260345; });
(void)({ const Value t260346 = self; ({ const Value t260347[] = {now4_105529}; invoke(t260346, NM(3960), SITE(170050), t260347, uint32_t(1)); }); });
return undefined;
}
// function 158023
Value w18597(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105789 = c.fn->held_()[0];  Value c2_105795 = c[0]; 
return ({ const Value t261092 = self; ({ const Value t261093[] = {p_105789, c2_105795}; invoke(t261092, NM(1666), SITE(170732), t261093, uint32_t(2)); }); });
}
// moved 158838
Value w18629(const Call& c) { (void)c;     Value x_105879 = c[0]; 
return Value(!!truthy(get(get(get(x_105879, NM(78), SITE(170939)), NM(2064), SITE(170940)), NM(49), SITE(170941))));
}
// then 159131
Value w18715(const Call& c) { (void)c;     Value x_105956 = c[0]; Value k_105957 = c[1]; 
return (equal(k_105957, TX(3044)) ? listed({listed({TX(2), TX(14940)}), listed({TX(345), TX(14925)}), listed({TX(3046), TX(14941), TX(14811)}), listed({TX(3046), TX(14942), TX(14811)}), listed({TX(2), TX(14943)})}) : ({ Arr* t261377 = array(5); spread(t261377, (equal(k_105957, TX(3420)) ? listed({listed({TX(3046), TX(14944), TX(14945)})}) : listed({listed({TX(2), TX(14946)})}))); t261377->push(listed({TX(345), TX(14947)})); t261377->push(listed({TX(2), TX(14948)})); t261377->push(listed({TX(2), TX(14949), TX(14950)})); spread(t261377, (truthy(get(get(x_105956, NM(208), SITE(171014)), NM(75), SITE(171015))) ? listed({listed({TX(345), TX(14951)}), listed({TX(2), TX(14952)}), listed({TX(2), TX(14953)}), listed({TX(345), TX(14954)}), listed({TX(3046), TX(14955), TX(14956)}), listed({TX(2), TX(14957)})}) : listed({listed({TX(345), TX(14951)}), listed({TX(2), TX(14958)}), listed({TX(345), TX(14959)}), listed({TX(2), TX(14960)}), listed({TX(345), TX(14961)}), listed({TX(3046), TX(14962), TX(2149)}), listed({TX(2), TX(14963)})}))); Value{t261377}; }));
}
// lines 159213
Value w18742(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15059)}), listed({TX(2543), TX(15060), TX(15061)}), listed({TX(2), TX(15062)}), listed({TX(2543), TX(15063), TX(6511)}), listed({TX(2543), TX(15064), TX(6511)}), listed({TX(2543), TX(15065), TX(15066)})});
}
// none 159287
Value w18771(const Call& c) { (void)c;      
return TX(15126);
}
// tease 159527
Value w18829(const Call& c) { (void)c;      
return TX(15372);
}
// him 160185
Value w18953(const Call& c) { (void)c;     Value r_106234 = c[0]; 
return (equal(get(r_106234, NM(4000), SITE(171366)), TX(347)) ? TX(15582) : TX(15583));
}
// expected 160332
Value w18993(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106311 = c[0]; Value t261783 = c[1]; if (t261783.undef()) t261783 = Value(2.0); Value dist_106312 = t261783; Value t261784 = c[2]; if (t261784.undef()) t261784 = TX(2); Value ground5_106313 = t261784; 
Value l_106314 = ({ const Value t261785[] = {car3_106311, dist_106312, ground5_106313}; call(G.lastRuns_5185, undefined, t261785, uint32_t(3)); }); Value own22_106315 = (truthy(get(car3_106311, NM(105), SITE(171469))) ? Value(1.0) : ({ const Value t261786[] = {get(car3_106311, NM(148), SITE(171468))}; call(G.shortK_5181, undefined, t261786, uint32_t(1)); }));
if (truthy(ground5_106313)) {
return (truthy(lengthOf(l_106314, SITE(171471))) ? f18994(l_106314) : Value(({ Value t261789 = ({ const Value t261787[] = {car3_106311, dist_106312}; call(G.expected_5186, undefined, t261787, uint32_t(2)); }); (num(t261789) * num(({ const Value t261788[] = {get(car3_106311, NM(148), SITE(171470)), dist_106312, ground5_106313}; call(G.over20_5178, undefined, t261788, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_106314, SITE(171472)))) {
return f18994(l_106314);
}
for (Walk t261790(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t261790.next();) { Value d_106321 = t261790.now();
if (!equal(d_106321, dist_106312)) {
{
Value o_106322 = ({ const Value t261791[] = {car3_106311, d_106321}; call(G.lastRuns_5185, undefined, t261791, uint32_t(2)); });
if (less(lengthOf(o_106322, SITE(171473)), Value(2.0), 3)) {
return Value(({ double t261797 = ({ double t261796 = (({ double t261795 = ({ Value t261793 = f18994(o_106322); (num(t261793) * num(element(get(({ Value t261792 = G.T4_5094; element(t261792, get(car3_106311, NM(148), SITE(171474))); }), NM(1940), SITE(171475)), dist_106312))); }); (t261795 / num(element(get(({ Value t261794 = G.T4_5094; element(t261794, get(car3_106311, NM(148), SITE(171476))); }), NM(1940), SITE(171477)), d_106321))); }) * 1.004); (t261796 * (equal(d_106321, Value(2.0)) ? (1.0 / num(own22_106315)) : 1.0)); }); (t261797 * num((equal(dist_106312, Value(2.0)) ? own22_106315 : Value(1.0)))); }));
}
}
}
}
double w_106317 = std::sin(({ double t261802 = ({ double t261800 = (num((equal(get(car3_106311, NM(50), SITE(171479)), TX(15588)) ? Value(7.0) : ({ const Value t261798 = get(car3_106311, NM(50), SITE(171478)); truthy(t261798) ? t261798 : Value(1.0); }))) * 12.9898); (t261800 + (num(lengthOf(({ const Value t261799[] = {car3_106311}; call(G.setting_5175, undefined, t261799, uint32_t(1)); }), SITE(171480))) * 4.1)); }); (t261802 + (num(({ const Value t261801 = get(car3_106311, NM(2004), SITE(171481)); truthy(t261801) ? t261801 : Value(1.0); })) * 31.0)); }));
return Value(({ double t261805 = ({ double t261803 = f5344(car3_106311, dist_106312, undefined); (t261803 * num((equal(dist_106312, Value(2.0)) ? own22_106315 : Value(1.0)))); }); (t261805 * (1.0 + ((0.01 + (0.02 * w_106317)) * (1.0 - (num(({ const Value t261804 = get(car3_106311, NM(2053), SITE(171482)); truthy(t261804) ? t261804 : Value(0.0); })) / 100.0))))); }));
}
// price 161831
Value w19268(const Call& c) { (void)c;      
return Value(750.0);
}
// off3 163520
Value f19555(Value e_107438, Value d_107439) { 
return (looseEqual(e_107438, null) ? TX(3505) : glue({(less(e_107438, d_107439, 0) ? TX(4877) : TX(4876)), ({ const Value t265601 = Value(std::fabs((num(e_107438) - num(d_107439)))); ({ const Value t265602[] = {Value(3.0)}; invoke(t265601, NM(201), SITE(175078), t265602, uint32_t(1)); }); })}));
}
// LOW 163582
Value w19567(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_5370);
}
// lampOf2 164098
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value t_107463 = c[0]; Value s2_107464 = c[1]; 
return listed({({ const Value t265663 = get(s2_107464, NM(4036), SITE(175152)); !t265663.none() ? t265663 : ({ const Value t265662[] = {t_107463}; call(G.dying_5372, undefined, t265662, uint32_t(1)); }); }), ({ const Value t265664 = get(s2_107464, NM(4037), SITE(175153)); !t265664.none() ? t265664 : Value(1.0); })});
}
// function 164168
Value w19608(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107513 = c.fn->held_()[0];  Value p_107514 = c[0]; 
(void)({ const Value t265781[] = {p_107514, (truthy(get(get(c2_107513, NM(78), SITE(175270)), NM(412), SITE(175271))) ? made(SHAPE(1491), {Value(1.0)}) : made(SHAPE(1243), {listed({TX(16444), TX(16445)})}))}; call(G.basket_1832, undefined, t265781, uint32_t(2)); });
if (!truthy(get(get(c2_107513, NM(78), SITE(175272)), NM(4039), SITE(175273)))) {
(void)({ const Value t265782 = p_107514; ({ const Value t265783[] = {Value(0.02), Value(0.1), Value(function(w19609, "", 1, {c2_107513}, 2))}; invoke(t265782, NM(463), SITE(175274), t265783, uint32_t(3)); }); });
}
(void)({ const Value t265784 = p_107514; ({ const Value t265785[] = {TX(16446), TX(16447)}; invoke(t265784, NM(253), SITE(175275), t265785, uint32_t(2)); }); });
if (truthy(get(get(c2_107513, NM(78), SITE(175276)), NM(516), SITE(175277)))) {
{ Box* n3_107516 = box(Value(0.0));
for (bool t265786 = false;; t265786 = true) { if (t265786) { n3_107516 = box(n3_107516->v); (n3_107516->v = Value((num(n3_107516->v) + 1.0)));
 } if (!less(n3_107516->v, Value(34.0), 0)) break;
{
double q2_107517 = Jmod((num(n3_107516->v) * 0.618), 1.0); double u_107518 = Jmod(((num(n3_107516->v) * 0.377) + 0.1), 1.0); double e_107519 = (0.2 + ((0.5 * q2_107517) * q2_107517));
(void)({ const Value t265787 = p_107514; ({ const Value t265788[] = {Value((0.5 + (0.4 * u_107518))), Value(function(w19610, "", 1, {Value(e_107519), Value(u_107518), Value(q2_107517), Value(reinterpret_cast<uint64_t>(n3_107516), 0), c2_107513}, 2))}; invoke(t265787, NM(1129), SITE(175278), t265788, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_107513, NM(78), SITE(175279)), NM(4039), SITE(175280))) && !truthy(get(get(c2_107513, NM(78), SITE(175281)), NM(4040), SITE(175282))))) {
{
double f3_107521 = Jmod((num(get(c2_107513, NM(160), SITE(175283))) * 0.45), 1.0);
if ((Jmod(num(get(c2_107513, NM(160), SITE(175284))), 14.0) < 11.0)) {
(void)({ const Value t265789 = p_107514; ({ const Value t265790[] = {TX(344), Value((0.74 + (f3_107521 * 0.1))), Value((0.24 + (f3_107521 * 0.25))), Value((0.09 + (f3_107521 * 0.05))), glue({TX(16448), Value((0.8 * (1.0 - f3_107521))), TX(22)})}; invoke(t265789, NM(160), SITE(175285), t265790, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 164184
Value w19612(const Call& c) { (void)c;   const double L3_107524 = num(c.fn->held_()[0]); const Value c2_107522 = c.fn->held_()[1]; const double a2_107523 = num(c.fn->held_()[2]);  Value p_107527 = c[0]; 
return ({ const Value t265808 = p_107527; ({ const Value t265809[] = {Value(0.0), Value(0.0), Value(function(w19613, "", 1, {Value(L3_107524), c2_107522}, 2)), Value(a2_107523)}; invoke(t265808, NM(463), SITE(175322), t265809, uint32_t(4)); }); });
}
// PARK 164801
Value w19704(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_5434);
}
// function 164874
Value w19739(const Call& c) { (void)c;   const Value x_107799 = c.fn->held_()[0]; const Value pull2_107801 = c.fn->held_()[1];  Value p_107802 = c[0]; 
(void)({ const Value t266444 = p_107802; ({ const Value t266445[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t266444, NM(346), SITE(175931), t266445, uint32_t(3)); }); });
for (Walk t266446(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t266446.next();) { const Value t266447 = listOf(t266446.now()); Value a2_107803 = element(t266447, 0.0); Value r_107804 = element(t266447, 1.0);
(void)({ const Value t266448 = p_107802; ({ const Value t266449[] = {({ Value t266450 = add(x_107799, a2_107803); add(t266450, Value((0.012 * num(pull2_107801)))); }), Value(0.0), Value(function(w19740, "", 1, {}, 2)), add(r_107804, Value((0.05 * num(pull2_107801))))}; invoke(t266448, NM(463), SITE(175932), t266449, uint32_t(4)); }); });
}
return undefined;
}
// function 165629
Value w19813(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108009 = c.fn->held_()[0];  Value p_108010 = c[0]; 
Value d_108011 = ({ const Value t267043 = get(get(c2_108009, NM(78), SITE(176313)), NM(2301), SITE(176314)); truthy(t267043) ? t267043 : construct(global(NM(545), SITE(176315)), nullptr, uint32_t(0)); }); Value lit7_108012 = ({ const Value t267048 = ({ const Value t267047 = ({ const Value t267045 = get(get(c2_108009, NM(78), SITE(176316)), NM(4054), SITE(176317)); truthy(t267045) ? t267045 : Value(less(({ const Value t267044 = d_108011; invoke(t267044, NM(1306), SITE(176318), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t267047) ? t267047 : Value(less(({ const Value t267046 = d_108011; invoke(t267046, NM(1306), SITE(176319), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t267048) ? t267048 : Value((Jmod(num(get(c2_108009, NM(160), SITE(176320))), 40.0) < 26.0)); });
if (truthy(lit7_108012)) {
(void)({ const Value t267049 = p_108010; ({ const Value t267050[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t267049, NM(245), SITE(176321), t267050, uint32_t(6)); }); });
}
(void)({ const Value t267051 = p_108010; ({ const Value t267052[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2537), Value(0.0)}; invoke(t267051, NM(165), SITE(176322), t267052, uint32_t(6)); }); });
if (truthy(lit7_108012)) {
(void)({ const Value t267053 = p_108010; ({ const Value t267054[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_108009, NM(160), SITE(176323))) * 14.0))))), TX(16588), Value(0.0)}; invoke(t267053, NM(252), SITE(176324), t267054, uint32_t(6)); }); });
}
(void)({ const Value t267055 = p_108010; ({ const Value t267056[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_5436}; invoke(t267055, NM(150), SITE(176325), t267056, uint32_t(4)); }); });
(void)({ const Value t267057 = p_108010; ({ const Value t267058[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4344), Value(0.0)}; invoke(t267057, NM(150), SITE(176326), t267058, uint32_t(5)); }); });
double h4_108013 = ({ double t267061 = Jmod(num(({ const Value t267059 = d_108011; invoke(t267059, NM(1306), SITE(176327), nullptr, uint32_t(0)); })), 12.0); (t267061 + (num(({ const Value t267060 = d_108011; invoke(t267060, NM(1307), SITE(176328), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_108014 = (num(({ const Value t267062 = d_108011; invoke(t267062, NM(1307), SITE(176329), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t267063 = p_108010; ({ const Value t267064[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_108013 / 12.0) * num(G.TAU71_5419))) * 0.018))), Value((0.2 + (std::cos(((h4_108013 / 12.0) * num(G.TAU71_5419))) * 0.018)))})}), G.INK11_5423, Value(0.006)}; invoke(t267063, NM(210), SITE(176330), t267064, uint32_t(3)); }); });
(void)({ const Value t267065 = p_108010; ({ const Value t267066[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_108014 * num(G.TAU71_5419))) * 0.029))), Value((0.2 + (std::cos((m3_108014 * num(G.TAU71_5419))) * 0.029)))})}), G.INK11_5423, Value(0.004)}; invoke(t267065, NM(210), SITE(176331), t267066, uint32_t(3)); }); });
if (truthy(get(get(c2_108009, NM(78), SITE(176332)), NM(4055), SITE(176333)))) {
return undefined;
}
if (truthy(lit7_108012)) {
(void)({ const Value t267067 = p_108010; ({ const Value t267068[] = {Value(0.04), Value(0.0), Value(function(w19814, "", 1, {c2_108009}, 2))}; invoke(t267067, NM(463), SITE(176334), t267068, uint32_t(3)); }); });
} else {
{
(void)({ const Value t267069 = p_108010; ({ const Value t267070[] = {TX(16589), TX(7298), Value(0.0)}; invoke(t267069, NM(253), SITE(176335), t267070, uint32_t(3)); }); });
(void)({ const Value t267071 = p_108010; ({ const Value t267072[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16590), Value(0.0)}; invoke(t267071, NM(165), SITE(176336), t267072, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165650
Value w19815(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108016 = c[0]; 
if (truthy(({ const Value t267076 = get(c2_108016, NM(367), SITE(176339)); truthy(t267076) ? t267076 : Value(!truthy(get(get(c2_108016, NM(797), SITE(176340)), NM(805), SITE(176341)))); }))) {
return undefined;
}
double a2_108017 = (std::sin((num(get(c2_108016, NM(160), SITE(176342))) * 0.8)) * 0.012);
(void)({ const Value t267077[] = {get(c2_108016, NM(259), SITE(176343)), c2_108016, Value((num(element(get(get(c2_108016, NM(797), SITE(176344)), NM(1024), SITE(176345)), 0.0)) - 0.02)), Value(2.62), Value(a2_108017), get(c2_108016, NM(160), SITE(176346))}; call(G.block5_5466, undefined, t267077, uint32_t(6)); });
return undefined;
}
// function 165882
Value w19849(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108131 = c[0]; 
const Value t267272 = c2_108131; needObject(t267272); Value P16_108132 = get(t267272, NM(797), SITE(176496)); double x_108133 = (num(get(get(get(P16_108132, NM(54), SITE(176497)), NM(2284), SITE(176498)), NM(7), SITE(176499))) - 0.1); Value w_108134 = ({ const Value t267273[] = {TX(2972), get(P16_108132, NM(481), SITE(176500)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t267273, uint32_t(3)); });
(void)({ const Value t267276 = ({ const Value t267274 = w_108134; ({ const Value t267275[] = {Value(x_108133), Value(1.0)}; invoke(t267274, NM(1065), SITE(176501), t267275, uint32_t(2)); }); }); ({ const Value t267277[] = {Value(1.0)}; invoke(t267276, NM(804), SITE(176502), t267277, uint32_t(1)); }); });
Value t0_108135 = get(w_108134, NM(160), SITE(176503));
(void)({ const Value t267286 = ({ const Value t267284 = ({ const Value t267282 = ({ const Value t267280 = ({ const Value t267278 = w_108134; ({ const Value t267279[] = {TX(817), Value(1.4), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t267278, NM(1069), SITE(176504), t267279, uint32_t(3)); }); }); ({ const Value t267281[] = {TX(1275), Value(2.6), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t267280, NM(1069), SITE(176505), t267281, uint32_t(3)); }); }); ({ const Value t267283[] = {TX(1337), Value(1.4)}; invoke(t267282, NM(1069), SITE(176506), t267283, uint32_t(2)); }); }); ({ const Value t267285[] = {get(P16_108132, NM(481), SITE(176507)), Value(1.0)}; invoke(t267284, NM(1065), SITE(176508), t267285, uint32_t(2)); }); }); invoke(t267286, NM(76), SITE(176509), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108134, NM(160), SITE(176510)), listed({listed({add(t0_108135, Value(3.2)), TX(2972), TX(16604)})}), listed({listed({add(t0_108135, Value(4.0)), TX(4489), Value((-8.0))})}), Value(function(w19850, "at", 1, {w_108134, t0_108135, Value(x_108133)}, 2))});
}
// key6 167126
Value w20013(const Call& c) { (void)c;     Value s2_108425 = c[0]; 
return ({ const Value t268211 = listed({get(s2_108425, NM(2252), SITE(177177)), get(s2_108425, NM(2302), SITE(177178)), get(s2_108425, NM(2303), SITE(177179)), get(s2_108425, NM(4064), SITE(177180)), get(s2_108425, NM(4065), SITE(177181)), get(s2_108425, NM(2299), SITE(177182))}); invoke(t268211, NM(17), SITE(177183), nullptr, uint32_t(0)); });
}
// answer2 167289
Value w20058(const Call& c) { (void)c;     Value shop2_108538 = c[0]; Value id_108539 = c[1]; Value n3_108540 = c[2]; Value S37_108541 = c[3]; 
if (equal(id_108539, TX(4267))) {
{
(void)({ const Value t268501[] = {TX(1333), Value((-6.0))}; call(S37_108541, undefined, t268501, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108539, TX(267))) {
{
(void)({ const Value t268502[] = {TX(1280)}; call(S37_108541, undefined, t268502, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108539, TX(1679))) {
{
(void)({ const Value t268503[] = {TX(640)}; call(S37_108541, undefined, t268503, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108539, TX(3866))) {
{
(void)({ const Value t268504[] = {TX(1415)}; call(S37_108541, undefined, t268504, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108539, TX(1630))) {
{
(void)({ const Value t268505[] = {TX(4021), Value((-8.0))}; call(S37_108541, undefined, t268505, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108539, TX(4269))) {
{
(void)({ const Value t268506[] = {TX(1480), Value((-6.0))}; call(S37_108541, undefined, t268506, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 167383
Value w20061(const Call& c) { (void)c;     Value q2_108543 = c[0]; 
return Value((equal(element(q2_108543, 2.0), TX(2837)) || equal(element(q2_108543, 2.0), TX(4168))));
}
// at 167460
Value w20080(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108596 = c.fn->held_()[0]; const Value P16_108595 = c.fn->held_()[1];  Value t_108597 = c[0]; 
return made(SHAPE(2670), {({ const Value t268670 = w_108596; ({ const Value t268671[] = {t_108597}; invoke(t268670, NM(54), SITE(177544), t268671, uint32_t(1)); }); }), (truthy(({ const Value t268672[] = {t_108597, Value(5.0), Value(7.6)}; call(G.on5_5515, undefined, t268672, uint32_t(3)); })) ? listed({Value(function(w20081, "", 1, {P16_108595}, 2))}) : Value(array()))});
}
// function 167482
Value w20090(const Call& c) { (void)c;     Value p2_108619 = c[0]; 
(void)({ const Value t268733 = p2_108619; ({ const Value t268734[] = {({ const Value t268735 = global(NM(181), SITE(177588)); ({ const Value t268736[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w20091, "", 2, {}, 2))}; invoke(t268735, NM(139), SITE(177589), t268736, uint32_t(2)); }); }), TX(1764)}; invoke(t268733, NM(259), SITE(177590), t268734, uint32_t(2)); }); });
(void)({ const Value t268737 = p2_108619; ({ const Value t268738[] = {Value(0.0), Value(0.0), Value(0.011), TX(552), Value(0.0)}; invoke(t268737, NM(150), SITE(177591), t268738, uint32_t(5)); }); });
return undefined;
}
// state 167836
Value w20148(const Call& c) { (void)c;     Value shop2_108751 = c[0]; Value s2_108752 = c[1]; 
return made(SHAPE(2691), {Value(1.0)});
}
// at 169592
Value w20290(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_109143 = num(c.fn->held_()[0]); const Value a2_109142 = c.fn->held_()[1];  Value t_109148 = c[0]; 
Value pose3_109149 = (less(t_109148, Value(4.0), 0) ? ({ const Value t269939[] = {Value((num(t_109148) / 4.0))}; call(G.clamp43_5643, undefined, t269939, uint32_t(1)); }) : Value((less(t_109148, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t269940[] = {Value(((num(t_109148) - 7.0) / 5.0))}; call(G.clamp43_5643, undefined, t269940, uint32_t(1)); })))))); Value x_109150 = ({ const Value t269941[] = {Value(hole5_109143), a2_109142, pose3_109149}; call(G.mix28_5644, undefined, t269941, uint32_t(3)); }); bool run9_109151 = ((less(t_109148, Value(4.0), 0) && (Jmod(num(t_109148), 1.4) < 1.0)) || less(t_109148, Value(7.0), 1));
return made(SHAPE(2701), {made(SHAPE(2702), {({ const Value t269942[] = {t_109148, Value(3.4), Value(10.0)}; call(G.on9_5648, undefined, t269942, uint32_t(3)); }), ({ const Value t269943[] = {t_109148, Value(6.4), Value(7.6)}; call(G.on9_5648, undefined, t269943, uint32_t(3)); })}), listed({Value(function(w20291, "", 1, {t_109148, a2_109142, x_109150, Value(run9_109151)}, 2))})});
}
// function 169621
Value w20296(const Call& c) { (void)c;   const Value P16_109156 = c.fn->held_()[0]; const Value c2_109155 = c.fn->held_()[1];  Value p_109163 = c[0]; 
return ({ const Value t269996 = p_109163; ({ const Value t269997[] = {Value((num(get(P16_109156, NM(167), SITE(178348))) - 0.02)), add(({ Value t269999 = get(get(c2_109155, NM(457), SITE(178349)), NM(460), SITE(178350)); add(t269999, ({ const Value t269998 = get(c2_109155, NM(668), SITE(178351)); truthy(t269998) ? t269998 : Value(0.0); })); }), Value(0.008)), Value(function(w20297, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t269996, NM(463), SITE(178352), t269997, uint32_t(4)); }); });
}
// function 169789
Value w20348(const Call& c) { (void)c;   const Value m3_109315 = c.fn->held_()[0]; const Value r_109305 = c.fn->held_()[1]; const Value G17_109304 = c.fn->held_()[2]; const Value c2_109302 = c.fn->held_()[3];  Value p_109317 = c[0]; 
Value x_109318 = ({ Value t270372 = get(m3_109315, NM(7), SITE(178660)); add(t270372, Value(({ Value t270371 = ({ const Value t270370 = get(m3_109315, NM(152), SITE(178661)); truthy(t270370) ? t270370 : Value(1.0); }); (num(t270371) * num(add(r_109305, Value(0.24)))); }))); });
(void)({ const Value t270373 = p_109317; ({ const Value t270374[] = {x_109318, Value(0.0), Value(function(w20349, "", 1, {}, 2))}; invoke(t270373, NM(463), SITE(178662), t270374, uint32_t(3)); }); });
(void)({ const Value t270375 = p_109317; ({ const Value t270376[] = {x_109318, r_109305, Value(function(w20350, "", 1, {G17_109304, x_109318, r_109305, c2_109302}, 2))}; invoke(t270375, NM(463), SITE(178663), t270376, uint32_t(3)); }); });
return undefined;
}
// function 169813
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109343 = c[0]; 
return ({ const Value t270433[] = {p3_109343, Value(0.17), TX(3842)}; call(G.spanner_1817, undefined, t270433, uint32_t(3)); });
}
// at 169880
Value w20376(const Call& c) { (void)c;   const Value w_109397 = c.fn->held_()[0]; const Value SHUT2_109399 = c.fn->held_()[1]; const Value t0_109398 = c.fn->held_()[2]; const Value x_109396 = c.fn->held_()[3];  Value t_109400 = c[0]; 
Value m3_109401 = ({ const Value t270606 = w_109397; ({ const Value t270607[] = {t_109400}; invoke(t270606, NM(54), SITE(178846), t270607, uint32_t(1)); }); }); bool shut3_109402 = less(t_109400, SHUT2_109399, 3);
if ((equal(get(m3_109401, NM(151), SITE(178847)), TX(1128)) && less(t_109400, add(t0_109398, Value(1.0)), 0))) {
(void)({ const Value t270608 = TX(3120); set(m3_109401, NM(58), t270608, SITE(178848)); t270608; });
}
return made(SHAPE(2726), {m3_109401, Value(shut3_109402), listed({Value(function(w20377, "", 1, {x_109396, t_109400, t0_109398, Value(shut3_109402)}, 2))})});
}
// function 169919
Value w20388(const Call& c) { (void)c;     Value c2_109433 = c[0]; 
return ({ const Value t270672 = get(get(c2_109433, NM(457), SITE(178895)), NM(1075), SITE(178896)); !truthy(t270672) ? t270672 : Value(equal(get(get(c2_109433, NM(457), SITE(178897)), NM(57), SITE(178898)), TX(2613))); });
}
// function 169947
Value w20407(const Call& c) { (void)c;     Value c2_109453 = c[0]; 
return Value((less(get(c2_109453, NM(140), SITE(178927)), Value(1.0), 3) && less(get(c2_109453, NM(140), SITE(178928)), Value(4.0), 0)));
}
// fire4 170826
Value w20510(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_109737 = c[0]; Value a2_109738 = c[1]; Value b_109739 = c[2]; 
for (Walk t271809(get(o_109737, NM(281), SITE(179993))); t271809.next();) { Value l_109740 = t271809.now();
if ((less(element(l_109740, 0.0), a2_109738, 1) && less(element(l_109740, 0.0), b_109739, 2))) {
(void)({ const Value t271810 = self; ({ const Value t271811[] = {element(l_109740, 1.0), element(l_109740, 2.0)}; invoke(t271810, NM(49), SITE(179994), t271811, uint32_t(2)); }); });
}
}
return undefined;
}
// function 171192
Value w20573(const Call& c) { (void)c;   const Value S37_109869 = c.fn->held_()[0];  Value m4_109931 = c[0]; 
return ({ const bool t272511 = ({ Value t272507 = get(m4_109931, NM(700), SITE(180671)); equal(t272507, get(S37_109869, NM(700), SITE(180672))); }); t272511 ? Value(t272511) : ({ const bool t272510 = equal(get(S37_109869, NM(700), SITE(180673)), TX(3400)); !t272510 ? Value(t272510) : ({ const Value t272508 = regex(TX(16987), ""); ({ const Value t272509[] = {get(m4_109931, NM(700), SITE(180674))}; invoke(t272508, NM(88), SITE(180675), t272509, uint32_t(1)); }); }); }); });
}
// tread2 171580
Value w20649(const Call& c) { (void)c;     Value p_110132 = c[0]; Value q2_110133 = c[1]; Value m3_110134 = c[2]; 
Value r_110135 = get(q2_110133, NM(165), SITE(181287)); double h4_110136 = (1.0 - num(get(m3_110134, NM(825), SITE(181288))));
{ double a2_110137 = 0.2;
for (; (a2_110137 < (M_PI - 0.1)); (void)(a2_110137 = (a2_110137 + 0.11))) {
if ((h4_110136 > 0.08)) {
{
double c2_110138 = std::cos(a2_110137); double s2_110139 = (-std::sin(a2_110137));
(void)({ const Value t273108 = p_110132; ({ const Value t273109[] = {listed({listed({({ Value t273110 = get(q2_110133, NM(7), SITE(181289)); add(t273110, Value((c2_110138 * (num(r_110135) - 0.006)))); }), add(r_110135, Value((s2_110139 * (num(r_110135) - 0.006))))}), listed({({ Value t273111 = get(q2_110133, NM(7), SITE(181290)); add(t273111, Value((c2_110138 * ((num(r_110135) - 0.012) - (0.024 * h4_110136))))); }), add(r_110135, Value((s2_110139 * ((num(r_110135) - 0.012) - (0.024 * h4_110136)))))})}), TX(5343), Value(0.008)}; invoke(t273108, NM(210), SITE(181291), t273109, uint32_t(3)); }); });
}
}
} }
if ((h4_110136 < 0.5)) {
(void)({ const Value t273112 = p_110132; ({ const Value t273113[] = {get(q2_110133, NM(7), SITE(181292)), r_110135, Value((num(r_110135) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17023), Value(0.009)}; invoke(t273112, NM(202), SITE(181293), t273113, uint32_t(7)); }); });
}
return undefined;
}
// calendar 173650
Value w20923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275795 = self; needObject(t275795); Value x_111179 = get(t275795, NM(7), SITE(183339)); Value L3_111180 = get(t275795, NM(198), SITE(183340)); Value T5_111181 = get(t275795, NM(566), SITE(183341)); Value c2_111182 = get(L3_111180, NM(707), SITE(183342)); Value k_111183 = get(c2_111182, NM(4), SITE(183343)); Value p_111184 = ({ const Value t275796[] = {x_111179, k_111183}; construct(G.Pen5_5812, t275796, uint32_t(2)); }); Value on13_111185 = (equal(get(self, NM(81), SITE(183345)), TX(3099)) ? get(self, NM(160), SITE(183344)) : Value((-1.0))); double z_111186 = (num(k_111183) * num(get(get(self, NM(1383), SITE(183346)), NM(78), SITE(183347))));
(void)({ const Value t275797 = p_111184; ({ const Value t275798[] = {add(get(c2_111182, NM(7), SITE(183348)), Value(2.0)), add(get(c2_111182, NM(8), SITE(183349)), Value(4.0)), Value(function(w20924, "", 1, {}, 2))}; invoke(t275797, NM(54), SITE(183350), t275798, uint32_t(3)); }); });
(void)({ const Value t275799 = p_111184; ({ const Value t275800[] = {get(c2_111182, NM(7), SITE(183351)), get(c2_111182, NM(8), SITE(183352)), Value(function(w20925, "", 1, {Value(z_111186), on13_111185, T5_111181, self}, 2))}; invoke(t275799, NM(54), SITE(183353), t275800, uint32_t(3)); }); });
return undefined;
}
// function 173733
Value w20933(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_111239 = c.fn->held_()[0]; const double H6_111246 = num(c.fn->held_()[1]);  Value p2_111247 = c[0]; 
Value A3_111248 = (truthy(low9_111239) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t275956 = p2_111247; ({ Arr* t275957 = array(6); t275957->push(Value((0.05 * H6_111246))); t275957->push(Value(0.05)); t275957->push(Value(0.026)); spread(t275957, A3_111248); t275957->push(G.INK18_5814); t275957->push(Value(0.016)); const Value t275957r = invoke(t275956, NM(202), SITE(183458), t275957->a, uint32_t(t275957->n)); keep(t275957); t275957r; }); });
(void)({ const Value t275958 = p2_111247; ({ Arr* t275959 = array(6); t275959->push(Value((0.05 * H6_111246))); t275959->push(Value(0.05)); t275959->push(Value(0.026)); spread(t275959, A3_111248); t275959->push(TX(17347)); t275959->push(Value(0.01)); const Value t275959r = invoke(t275958, NM(202), SITE(183459), t275959->a, uint32_t(t275959->n)); keep(t275959); t275959r; }); });
(void)({ const Value t275960 = p2_111247; ({ const Value t275961[] = {TX(17348), ({ const Value t275962 = p2_111247; ({ const Value t275963[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17349)}), listed({Value(0.45), TX(17350)}), listed({Value(1.0), TX(17351)})}; invoke(t275962, NM(271), SITE(183460), t275963, uint32_t(7)); }); })}; invoke(t275960, NM(253), SITE(183461), t275961, uint32_t(2)); }); });
(void)({ const Value t275964 = p2_111247; ({ const Value t275965[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17352)}; invoke(t275964, NM(252), SITE(183462), t275965, uint32_t(5)); }); });
(void)({ const Value t275966 = p2_111247; ({ const Value t275967[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17353), Value(0.0)}; invoke(t275966, NM(252), SITE(183463), t275967, uint32_t(6)); }); });
return undefined;
}
// lit7 174596
Value f21065(Value u_111724, Value v_111725, Value rx_111726, Value ry_111727, Value col_111728, double al_111729, Value y_111716, double X02_111709, Value g_111697, double X_111704, double n3_111712, double Y02_111710, double Y_111705) { 
return ({ double t277202 = ((((X02_111709 + (num(u_111724) * num(g_111697))) - X_111704) / n3_111712) + 1.0); double t277203 = ((((Y02_111710 - (num(v_111725) * num(g_111697))) - Y_111705) / n3_111712) + 1.0); double t277204 = ((num(rx_111726) * num(g_111697)) / n3_111712); f1857(y_111716, Value(t277202), Value(t277203), Value(t277204), Value(((num(ry_111727) * num(g_111697)) / n3_111712)), col_111728, Value(al_111729)); });
}
// smoke5 174802
Value w21092(const Call& c) { Globals& G = *now_; (void)c;     Value p_111859 = c[0]; Value t_111860 = c[1]; Value a2_111861 = c[2]; Value y_111862 = c[3]; Value n3_111863 = c[4]; Value rate_111864 = c[5]; Value size2_111865 = c[6]; Value col_111866 = c[7]; Value al_111867 = c[8]; Value t277395 = c[9]; if (t277395.undef()) t277395 = Value(0.4); Value way3_111868 = t277395; Value t277396 = c[10]; if (t277396.undef()) t277396 = Value(0.5); Value up6_111869 = t277396; Value t277397 = c[11]; if (t277397.undef()) t277397 = Value(3.0); Value seed2_111870 = t277397; 
return ({ const Value t277398[] = {p_111859, a2_111861, y_111862, Value(function(w21093, "", 2, {n3_111863, t_111860, rate_111864, seed2_111870, way3_111868, up6_111869, size2_111865, col_111866, al_111867}, 2))}; call(G.px2_5769, undefined, t277398, uint32_t(4)); });
}
// function 175182
Value w21146(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112076 = c[0]; 
return ({ const Value t277957 = p3_112076; ({ const Value t277958[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4078), G.INK21_5887, Value(0.0), Value(0.004)}; invoke(t277957, NM(165), SITE(184632), t277958, uint32_t(8)); }); });
}
// cloud 176473
Value w21328(const Call& c) { Globals& G = *now_; (void)c;     Value p_112582 = c[0]; Value a2_112583 = c[1]; Value b_112584 = c[2]; Value s2_112585 = c[3]; Value t279276 = c[4]; if (t279276.undef()) t279276 = Value(0.5); Value al_112586 = t279276; 
Value x_112587 = get(p_112582, NM(7), SITE(185239));
(void)({ const Value t279277 = glue({TX(17787), Value((num(al_112586) * 0.7)), TX(22)}); set(x_112587, NM(27), t279277, SITE(185240)); t279277; });
(void)({ const Value t279278 = x_112587; invoke(t279278, NM(186), SITE(185241), nullptr, uint32_t(0)); });
{ double i_112588 = 0.0;
for (; (i_112588 < 6.0); (i_112588 = (i_112588 + 1.0))) {
{
Value u_112589 = add(a2_112583, Value((((i_112588 - 2.5) * 0.26) * num(s2_112585)))); Value v_112590 = add(b_112584, Value(({ double t279281 = (0.05 * num(s2_112585)); (t279281 * num(({ const Value t279280[] = {Value((i_112588 * 2.1))}; call(G.sin11_5945, undefined, t279280, uint32_t(1)); }))); }))); double r_112591 = ((0.2 + (0.1 * num(({ const Value t279282[] = {Value(((i_112588 + 0.5) * 0.52))}; call(G.sin11_5945, undefined, t279282, uint32_t(1)); })))) * num(s2_112585));
(void)({ const Value t279283 = x_112587; ({ const Value t279284[] = {add(u_112589, Value(r_112591)), v_112590}; invoke(t279283, NM(193), SITE(185242), t279284, uint32_t(2)); }); });
(void)({ const Value t279285 = x_112587; ({ const Value t279286[] = {u_112589, v_112590, Value(r_112591), Value((r_112591 * 0.48)), Value(0.0), Value(0.0), G.TAU86_5941}; invoke(t279285, NM(187), SITE(185243), t279286, uint32_t(7)); }); });
}
} }
(void)({ const Value t279287 = x_112587; invoke(t279287, NM(188), SITE(185244), nullptr, uint32_t(0)); });
return undefined;
}
// hole4 176567
Value w21347(const Call& c) { (void)c;     Value p_112678 = c[0]; Value a2_112679 = c[1]; Value b_112680 = c[2]; Value fresh4_112681 = c[3]; 
(void)({ const Value t279441 = p_112678; ({ const Value t279442[] = {a2_112679, b_112680, Value(0.05), Value(0.022), (truthy(fresh4_112681) ? TX(5628) : TX(17806))}; invoke(t279441, NM(252), SITE(185309), t279442, uint32_t(5)); }); });
if (!truthy(fresh4_112681)) {
(void)({ const Value t279443 = p_112678; ({ const Value t279444[] = {a2_112679, b_112680, Value(0.034), Value(0.013), TX(17807), Value(0.0)}; invoke(t279443, NM(252), SITE(185310), t279444, uint32_t(6)); }); });
} else {
(void)({ const Value t279445 = p_112678; ({ const Value t279446[] = {a2_112679, add(b_112680, Value(0.012)), Value(0.02), TX(1764)}; invoke(t279445, NM(150), SITE(185311), t279446, uint32_t(4)); }); });
}
return undefined;
}
// back 176799
Value w21385(const Call& c) { Globals& G = *now_; (void)c;     Value p_112803 = c[0]; Value w_112804 = c[1]; Value h4_112805 = c[2]; 
(void)({ const Value t279776[] = {p_112803, w_112804, h4_112805, listed({TX(17862), TX(17863)}), made(SHAPE(2854), {TX(17815)})}; call(G.room6_5971, undefined, t279776, uint32_t(5)); });
(void)({ const Value t279777[] = {p_112803, Value((-0.1)), add(w_112804, Value(0.2)), Value(1.0), TX(17863), Value(0.2)}; call(G.planks3_5918, undefined, t279777, uint32_t(6)); });
(void)({ const Value t279778 = p_112803; ({ const Value t279779[] = {Value((-0.1)), Value(0.98), add(w_112804, Value(0.2)), Value(0.05), TX(17815)}; invoke(t279778, NM(165), SITE(185492), t279779, uint32_t(5)); }); });
(void)({ const Value t279780 = p_112803; ({ const Value t279781[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t279782 = p_112803; ({ const Value t279783[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17864)}), listed({Value(1.0), TX(17865)})}; invoke(t279782, NM(271), SITE(185493), t279783, uint32_t(6)); }); }), TX(17815), Value(0.0), Value(0.07)}; invoke(t279780, NM(165), SITE(185494), t279781, uint32_t(8)); }); });
for (Walk t279784(listed({Value(1.48), Value(2.62)})); t279784.next();) { Value a2_112806 = t279784.now();
(void)({ const Value t279785 = p_112803; ({ const Value t279786[] = {a2_112806, Value(1.2), Value(0.06), Value(1.1), TX(17815), Value(0.0)}; invoke(t279785, NM(165), SITE(185495), t279786, uint32_t(6)); }); });
}
{ double i_112807 = 0.0;
for (; (i_112807 < 9.0); (i_112807 = (i_112807 + 1.0))) {
(void)({ const Value t279788 = p_112803; ({ const Value t279789[] = {Value((0.6 + (i_112807 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t279790[] = {Value(i_112807)}; call(G.sin11_5945, undefined, t279790, uint32_t(1)); }))))), Value(0.022), TX(4201), Value(0.0)}; invoke(t279788, NM(150), SITE(185496), t279789, uint32_t(5)); }); });
} }
(void)({ const Value t279791 = p_112803; ({ const Value t279792[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17866), Value(0.0)}; invoke(t279791, NM(165), SITE(185497), t279792, uint32_t(6)); }); });
(void)({ const Value t279793[] = {p_112803, Value(0.9), Value(2.3)}; call(G.table9_5968, undefined, t279793, uint32_t(3)); });
(void)({ const Value t279794 = p_112803; ({ const Value t279795[] = {Value(1.2), Value(0.74), Value(function(w21386, "", 1, {}, 2))}; invoke(t279794, NM(463), SITE(185498), t279795, uint32_t(3)); }); });
(void)({ const Value t279796 = p_112803; ({ const Value t279797[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1773)}; invoke(t279796, NM(165), SITE(185499), t279797, uint32_t(5)); }); });
(void)({ const Value t279798 = p_112803; ({ const Value t279799[] = {Value(4.06), Value(1.0), Value(0.03), TX(17052)}; invoke(t279798, NM(150), SITE(185500), t279799, uint32_t(4)); }); });
(void)({ const Value t279800 = p_112803; ({ const Value t279801[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17802)}; invoke(t279800, NM(165), SITE(185501), t279801, uint32_t(5)); }); });
(void)({ const Value t279802 = p_112803; ({ const Value t279803[] = {TX(17867), Value(4.37), Value(1.62), Value(0.1), TX(17410)}; invoke(t279802, NM(160), SITE(185502), t279803, uint32_t(5)); }); });
(void)({ const Value t279804 = p_112803; ({ const Value t279805[] = {TX(17868), Value(4.37), Value(1.5), Value(0.075), TX(3907)}; invoke(t279804, NM(160), SITE(185503), t279805, uint32_t(5)); }); });
return undefined;
}
// function 177823
Value w21561(const Call& c) { (void)c;   const Value t_113247 = c.fn->held_()[0];  Value p2_113252 = c[0]; 
return ({ const Value t281152 = p2_113252; ({ const Value t281153[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2907), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_113247) * 40.0))})}; invoke(t281152, NM(1075), SITE(186087), t281153, uint32_t(5)); }); });
}
// over 178079
Value w21616(const Call& c) { (void)c;     Value p_113426 = c[0]; Value t_113427 = c[1]; Value q3_113428 = c[2]; 
return ({ const Value t281617 = p_113426; ({ const Value t281618[] = {Value(1.36), Value((num(get(q3_113428, NM(227), SITE(186300))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t281617, NM(245), SITE(186301), t281618, uint32_t(5)); }); });
}
// function 178090
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113435 = c[0]; 
return ({ const Value t281637 = p2_113435; ({ const Value t281638[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18190), G.INK22_5942, Value(0.0), Value(0.004)}; invoke(t281637, NM(165), SITE(186308), t281638, uint32_t(8)); }); });
}
// function 178407
Value w21686(const Call& c) { Globals& G = *now_; (void)c;     Value p_113640 = c[0]; Value w_113641 = c[1]; Value h4_113642 = c[2]; 
(void)({ const Value t282120[] = {p_113640, w_113641, h4_113642, made(SHAPE(2781), {Value(0.4)})}; call(G.FAR13_5993, undefined, t282120, uint32_t(4)); });
for (Walk t282121(listed({listed({TX(2972), Value(0.1), made(SHAPE(578), {TX(1290)})}), listed({TX(3400), Value(0.3), made(SHAPE(1871), {TX(18254), TX(18255), TX(18256)})}), listed({TX(2973), Value(0.5), made(SHAPE(578), {TX(1290)})}), listed({TX(14886), Value(0.7), made(SHAPE(188), {Value(0.86)})}), listed({TX(3400), Value(0.87), made(SHAPE(2929), {TX(18257), TX(18258), TX(16856), Value(1.0), Value(0.7)})}), listed({TX(14627), Value(1.05), made(SHAPE(578), {TX(4774)})}), listed({TX(3400), Value(1.23), made(SHAPE(426), {TX(18259), TX(18260), TX(18261), TX(17689)})}), listed({TX(14792), Value(1.41), Value(object())}), listed({TX(3059), Value(1.6), made(SHAPE(578), {TX(1290)})}), listed({TX(3400), Value(1.8), made(SHAPE(2930), {TX(18262), TX(18263), Value(1.0), TX(17512)})}), listed({TX(3400), Value(2.0), made(SHAPE(1871), {TX(18264), TX(18265), TX(4554)})})})); t282121.next();) { const Value t282122 = listOf(t282121.now()); Value who3_113643 = element(t282122, 0.0); Value a2_113644 = element(t282122, 1.0); Value o_113645 = element(t282122, 2.0);
(void)({ const Value t282123 = p_113640; ({ const Value t282124[] = {a2_113644, Value((num(h4_113642) * 0.225)), Value(function(w21687, "", 1, {who3_113643, a2_113644, o_113645}, 2)), Value(0.0), Value(0.235)}; invoke(t282123, NM(463), SITE(186539), t282124, uint32_t(5)); }); });
}
(void)({ const Value t282125 = p_113640; ({ const Value t282126[] = {Value((-0.1)), Value((num(h4_113642) * 0.2)), add(w_113641, Value(0.2)), Value((num(h4_113642) * 0.4)), TX(18266), Value(0.0)}; invoke(t282125, NM(165), SITE(186540), t282126, uint32_t(6)); }); });
(void)({ const Value t282127 = p_113640; ({ const Value t282128[] = {Value((-0.1)), Value((num(h4_113642) * 0.2)), add(w_113641, Value(0.2)), Value((num(h4_113642) * 0.12)), TX(17516), Value(0.0)}; invoke(t282127, NM(165), SITE(186541), t282128, uint32_t(6)); }); });
return undefined;
}
// function 178446
Value w21697(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113676 = c[0]; 
(void)({ const Value t282187 = p3_113676; ({ const Value t282188[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18275), G.INK22_5942, Value(0.004), Value(0.0016)}; invoke(t282187, NM(165), SITE(186564), t282188, uint32_t(8)); }); });
(void)({ const Value t282189 = p3_113676; ({ const Value t282190[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18144), G.INK22_5942, Value(0.0016)}; invoke(t282189, NM(150), SITE(186565), t282190, uint32_t(6)); }); });
(void)({ const Value t282191 = p3_113676; ({ const Value t282192[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18143), Value(0.0)}; invoke(t282191, NM(150), SITE(186566), t282192, uint32_t(5)); }); });
(void)({ const Value t282193 = p3_113676; ({ const Value t282194[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18276), G.INK22_5942, Value(0.002), Value(0.0012)}; invoke(t282193, NM(165), SITE(186567), t282194, uint32_t(8)); }); });
return undefined;
}
// function 179296
Value w21833(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_113970 = c.fn->held_()[0];   
if (({ Value t283387 = get(self, NM(81), SITE(187725)); equal(t283387, get(own9_113970, NM(50), SITE(187726))); })) {
{
(void)({ const Value t283388 = self; invoke(t283388, NM(2183), SITE(187727), nullptr, uint32_t(0)); });
(void)({ const Value t283389 = self; ({ const Value t283390[] = {listed({TX(2991), get(own9_113970, NM(50), SITE(187728))})}; invoke(t283389, NM(1069), SITE(187729), t283390, uint32_t(1)); }); });
}
}
return undefined;
}
// function 179511
Value w21888(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_114101 = c.fn->held_()[0];   
return ({ const Value t283908 = ({ const Value t283906 = get(g_114101, NM(2033), SITE(188323)); ({ const Value t283907[] = {Value(function(w21889, "", 1, {self}, 2))}; invoke(t283906, NM(16), SITE(188324), t283907, uint32_t(1)); }); }); ({ const Value t283909[] = {TX(2)}; invoke(t283908, NM(17), SITE(188325), t283909, uint32_t(1)); }); });
}
// function 179587
Value w21923(const Call& c) { (void)c;   const Value b_114177 = c.fn->held_()[0];  const Value t284136 = listOf(c[0]); Value v_114178 = element(t284136, 0.0); Value n3_114179 = element(t284136, 1.0); 
return glue({TX(18493), v_114178, TX(14063), (equal(v_114178, b_114177) ? TX(2507) : TX(2)), TX(14062), Value(equal(v_114178, b_114177)), TX(4879), n3_114179, TX(4922)});
}
// function 180804
Value w22087(const Call& c) { Globals& G = *now_; (void)c;     Value e_114484 = c[0]; 
if (truthy(({ const Value t285357 = ({ const Value t285353 = get(e_114484, NM(3659), SITE(189694)); ({ const Value t285354[] = {TX(18702)}; invoke(t285353, NM(3660), SITE(189695), t285354, uint32_t(1)); }); }); truthy(t285357) ? t285357 : Value((({ Value t285356 = ({ const Value t285355 = global(NM(580), SITE(189696)); invoke(t285355, NM(581), SITE(189697), nullptr, uint32_t(0)); }); (num(t285356) - num(G.tapped_6101)); }) < 50.0)); }))) {
return undefined;
}
Value to2_114485 = null; double d_114486 = 26.0;
for (Walk t285358(({ const Value t285359 = global(NM(5), SITE(189698)); ({ const Value t285360[] = {TX(18703)}; invoke(t285359, NM(2443), SITE(189699), t285360, uint32_t(1)); }); })); t285358.next();) { Value c2_114487 = t285358.now();
{
if (truthy(({ const Value t285361 = get(c2_114487, NM(1096), SITE(189700)); truthy(t285361) ? t285361 : get(c2_114487, NM(2460), SITE(189701)); }))) {
continue;
}
Value r_114488 = ({ const Value t285362 = c2_114487; invoke(t285362, NM(11), SITE(189702), nullptr, uint32_t(0)); }); double q2_114489 = ({ double t285369 = ({ double t285365 = ({ Value t285363 = get(r_114488, NM(12), SITE(189703)); (num(t285363) - num(get(e_114484, NM(2422), SITE(189704)))); }); Jmax(Jmax(t285365, 0.0), ({ Value t285364 = get(e_114484, NM(2422), SITE(189705)); (num(t285364) - num(get(r_114488, NM(332), SITE(189706)))); })); }); Jhypot(t285369, ({ double t285368 = ({ Value t285366 = get(r_114488, NM(13), SITE(189707)); (num(t285366) - num(get(e_114484, NM(2423), SITE(189708)))); }); Jmax(Jmax(t285368, 0.0), ({ Value t285367 = get(e_114484, NM(2423), SITE(189709)); (num(t285367) - num(get(r_114488, NM(1951), SITE(189710)))); })); })); });
if ((q2_114489 < d_114486)) {
{
(void)(d_114486 = q2_114489);
(void)(to2_114485 = c2_114487);
}
}
}
}
if (truthy(to2_114485)) {
{
(void)({ const Value t285370 = e_114484; invoke(t285370, NM(2426), SITE(189711), nullptr, uint32_t(0)); });
(void)({ const Value t285371 = to2_114485; ({ const Value t285372[] = {({ const Value t285373[] = {TX(4890), made(SHAPE(2977), {get(e_114484, NM(2427), SITE(189712)), get(e_114484, NM(2422), SITE(189713)), get(e_114484, NM(2423), SITE(189714)), get(e_114484, NM(2522), SITE(189715)), Value(true)})}; construct(global(NM(2526), SITE(189716)), t285373, uint32_t(2)); })}; invoke(t285371, NM(2528), SITE(189717), t285372, uint32_t(1)); }); });
}
}
return undefined;
}
// takes2 180889
Value w22102(const Call& c) { Globals& G = *now_; (void)c;     Value v_114495 = c[0]; 
if (!equal(G.latch_6157, v_114495)) {
(void)({ const Value t285403 = G.host3_6039; ({ const Value t285404[] = {TX(66), made(SHAPE(1096), {Value(142.0), Value(num((G.latch_6157 = v_114495)))})}; invoke(t285403, NM(2389), SITE(189771), t285404, uint32_t(2)); }); });
}
return undefined;
}
// function 181696
Value w22281(const Call& c) { (void)c;     Value k_114706 = c[0]; 
return element(k_114706, 1.0);
}
// way2 181731
Value w22304(const Call& c) { Globals& G = *now_; (void)c;     Value w_114738 = c[0]; 
return glue({TX(19085), w_114738, TX(19086), element(G.TURN2_6311, w_114738), TX(19087)});
}
// road 181861
Value w22338(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286602 = ({ const Value t286600 = global(NM(51), SITE(190798)); ({ const Value t286601[] = {G.TOUR_4982}; invoke(t286600, NM(474), SITE(190799), t286601, uint32_t(1)); }); }); ({ const Value t286603[] = {Value(function(w22339, "", 1, {}, 2))}; invoke(t286602, NM(336), SITE(190800), t286603, uint32_t(1)); }); });
}
// function 182420
Value w22434(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287090 = ({ const Value t287089 = get(G.S36_6058, NM(2408), SITE(191242)); !truthy(t287089) ? t287089 : get(G.host3_6039, NM(2072), SITE(191243)); }); truthy(t287090) ? t287090 : null; });
}
// function 182498
Value w22444(const Call& c) { (void)c;     Value e_114874 = c[0]; 
return ({ const Value t287161 = get(e_114874, NM(4197), SITE(191286)); !truthy(t287161) ? t287161 : lengthOf(({ const Value t287160 = e_114874; invoke(t287160, NM(4198), SITE(191287), nullptr, uint32_t(0)); }), SITE(191288)); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f59, "townfolk.js:68 arm3"},
{(const void*)f63, "flow.js:11 lone"},
{(const void*)f89, "leafwork.js:16 make2"},
{(const void*)f187, "waterface.js:8 at15"},
{(const void*)f207, "germanyview.js:105 dyke"},
{(const void*)f271, "alpsview.js:177 r"},
{(const void*)w307, "germanyland.js:128 function"},
{(const void*)w572, "carart.js:1196 function"},
{(const void*)w582, "carart.js:1222 function"},
{(const void*)w589, "carart.js:1236 moveTo"},
{(const void*)w683, "carart.js:1474 function"},
{(const void*)w930, "fauna.js:221 function"},
{(const void*)f957, "wildkin.js:48 hands2"},
{(const void*)f986, "nature.js:19 tameLeaves"},
{(const void*)f998, "roadyard.js:42 look"},
{(const void*)f1011, "stationroom.js:73 I2"}, {(const void*)w1011, "stationroom.js:73 I2"},
{(const void*)f1081, "roadstop.js:45 go4"}, {(const void*)w1081, "roadstop.js:45 go4"},
{(const void*)f1099, "restplace.js:21 restBack"}, {(const void*)w1099, "restplace.js:21 restBack"},
{(const void*)f1117, "restplace.js:41 warm16"}, {(const void*)w1117, "restplace.js:41 warm16"},
{(const void*)g1158, "stationlocal.js:53 function"}, {(const void*)w1158, "stationlocal.js:53 function"},
{(const void*)g1211, "stationlocal.js:81 function"}, {(const void*)w1211, "stationlocal.js:81 function"},
{(const void*)w1213, "stationlocal.js:81 function"},
{(const void*)w1233, "stationlocal.js:95 function"},
{(const void*)w1325, "stationlocal.js:151 function"},
{(const void*)w1386, "stationwild.js:24 function"},
{(const void*)f1811, "skylight.js:46 pool"},
{(const void*)f1839, "weather.js:223 forget"},
{(const void*)f1858, "weatherview.js:22 edge2"},
{(const void*)w1941, "roadpaint.js:18 function"},
{(const void*)w2039, "roadpaint.js:111 function"},
{(const void*)f2211, "roadview.js:516 top3"},
{(const void*)f2226, "roadview.js:545 h5"},
{(const void*)w2298, "roadview.js:694 function"},
{(const void*)w2374, "roadview.js:201 function"},
{(const void*)w2460, "roadview.js:651 function"},
{(const void*)f2521, "alpsland.js:50 h4"},
{(const void*)f2545, "tow.js:13 on"},
{(const void*)f2569, "nevadaview.js:116 ok2"},
{(const void*)f2592, "nevadaview.js:315 r"},
{(const void*)f2596, "nevadaview.js:318 boards11"},
{(const void*)f2611, "nevadaland.js:46 put7"},
{(const void*)f2761, "africalittles.js:13 file"},
{(const void*)w2775, "africalittles.js:107 function"},
{(const void*)w2819, "stalls.js:31 function"},
{(const void*)w2993, "africaplaces.js:42 function"},
{(const void*)f3021, "africaplaces.js:106 street3"},
{(const void*)w3119, "floridaplaces.js:98 function"},
{(const void*)w3251, "mooncity.js:108 function"},
{(const void*)f3273, "mooncity.js:117 tram"},
{(const void*)f3313, "mooncity.js:175 water4"},
{(const void*)f3384, "moonsky.js:9 bend2"}, {(const void*)w3384, "moonsky.js:9 bend2"},
{(const void*)f3414, "moonsky.js:87 r"},
{(const void*)f3456, "moonlockview.js:131 boardFace"},
{(const void*)f3603, "japantokyo.js:119 r"},
{(const void*)w3613, "japantokyo.js:135 function"},
{(const void*)f3626, "japantokyo.js:144 cornershrine"},
{(const void*)w3718, "japansights.js:21 function"},
{(const void*)f3740, "japansights.js:65 gamehall"}, {(const void*)w3740, "japansights.js:65 gamehall"},
{(const void*)f3906, "bridges.js:48 ground5"},
{(const void*)w3933, "earth.js:47 function"},
{(const void*)w3957, "earth.js:77 function"},
{(const void*)f4081, "borewall.js:8 block7"},
{(const void*)w4098, "borewall.js:39 function"},
{(const void*)w4102, "borewall.js:47 function"},
{(const void*)w4270, "form3.js:39 function"},
{(const void*)f4284, "form3.js:74 rest2"},
{(const void*)w4374, "form3.js:139 function"},
{(const void*)w4390, "form3.js:178 function"},
{(const void*)f4468, "lineup.js:20 at15"},
{(const void*)f4552, "meet.js:87 feet"}, {(const void*)w4552, "meet.js:87 feet"},
{(const void*)w4624, "cliffs.js:7 function"},
{(const void*)f4630, "cliffs.js:15 X"},
{(const void*)f4678, "skin.js:18 px3"},
{(const void*)w4706, "skin.js:39 function"},
{(const void*)f4789, "solid.js:68 hub2"},
{(const void*)w4813, "solid.js:77 function"},
{(const void*)f4916, "traffic.js:46 car2"},
{(const void*)w4922, "traffic.js:56 function"},
{(const void*)w5031, "rear.js:52 function"},
{(const void*)w5144, "radio.js:22 function"},
{(const void*)w5174, "builder.js:31 function"},
{(const void*)f5526, "career.js:896 without4"},
{(const void*)w5611, "shoprudy.js:31 function"},
{(const void*)f5708, "shopunder.js:44 outBelow"},
{(const void*)w5716, "shopunder.js:49 at"},
{(const void*)w5782, "shopollie.js:141 at"},
{(const void*)f5797, "shopdrive.js:28 still9"}, {(const void*)w5797, "shopdrive.js:28 still9"},
{(const void*)w5849, "shophome.js:50 function"},
{(const void*)w5863, "shophome.js:57 function"},
{(const void*)w5864, "shophome.js:57 function"},
{(const void*)w5878, "shophome.js:64 function"},
{(const void*)w5986, "shopshed.js:199 view"},
{(const void*)w6004, "shopshed.js:219 function"},
{(const void*)w6048, "shopshed.js:263 function"},
{(const void*)w6073, "shopshed.js:280 function"},
{(const void*)f6159, "shopacts.js:63 engineOut"}, {(const void*)w6159, "shopacts.js:63 engineOut"},
{(const void*)f6198, "shopacts.js:137 look4"}, {(const void*)w6198, "shopacts.js:137 look4"},
{(const void*)w6216, "shopacts.js:177 function"},
{(const void*)w6236, "shopvoice.js:79 function"},
{(const void*)w6239, "shopdeal.js:9 function"},
{(const void*)w6247, "shopdeal.js:27 function"},
{(const void*)f6335, "shopfilm.js:58 keep2"},
{(const void*)w6358, "storyart.js:152 function"},
{(const void*)f6376, "main.js:67 tempOf"},
{(const void*)w6473, "shim.js:2 function"},
{(const void*)w6525, "draw.js:88 evened"},
{(const void*)w6575, "draw.js:204 ownOf"},
{(const void*)w6584, "draw.js:219 second"},
{(const void*)w6618, "draw.js:259 function"},
{(const void*)f6635, "draw.js:287 pos"},
{(const void*)w6637, "draw.js:293 lines"},
{(const void*)f6642, "draw.js:298 pos"},
{(const void*)w6666, "draw.js:352 function"},
{(const void*)w6841, "dials2.js:399 function"},
{(const void*)w6874, "dials.js:24 pump"},
{(const void*)w6924, "dials.js:112 ticks"},
{(const void*)w7043, "dials.js:357 back"},
{(const void*)w7130, "dials.js:458 pos"},
{(const void*)w7310, "clocks.js:319 needle"},
{(const void*)w7390, "noise.js:2 S2"},
{(const void*)w7409, "roadshape.js:77 trackZ"},
{(const void*)w7482, "peoples.js:45 mark"},
{(const void*)w7495, "built.js:28 mirrored"},
{(const void*)w7583, "form.js:54 partOf"},
{(const void*)w7752, "germanydom.js:105 species"},
{(const void*)w7800, "pumproofs.js:42 reachOf"},
{(const void*)w7813, "pumproofs.js:72 plane"},
{(const void*)w7830, "germanystation.js:47 function"},
{(const void*)f7900, "alpsview.js:63 row7"},
{(const void*)w7967, "alpsview.js:158 market"},
{(const void*)w7984, "germanysights.js:4 river2"},
{(const void*)w7993, "germanysights.js:14 skirt"},
{(const void*)w8085, "germanyland.js:25 function"},
{(const void*)w8145, "germanyland.js:164 r"},
{(const void*)w8147, "germanyland.js:170 wet2"},
{(const void*)w8236, "germanylittles.js:96 function"},
{(const void*)w8267, "europe.js:44 species"},
{(const void*)w8415, "carart.js:1269 arc"},
{(const void*)f8564, "roadfast.js:29 W0"},
{(const void*)w8582, "roadfast.js:67 function"},
{(const void*)w8610, "roadclose.js:41 function"},
{(const void*)w8619, "roadclose.js:54 oncoming"},
{(const void*)w8646, "roadsolid.js:34 constructor"},
{(const void*)w8797, "traffic.js:92 around"},
{(const void*)w8807, "traffic.js:118 ask"},
{(const void*)w8836, "figure.js:5 ease3"},
{(const void*)w8854, "figure.js:26 work"},
{(const void*)w8957, "figure.js:131 weld"},
{(const void*)w9037, "roadside.js:31 wet"},
{(const void*)w9080, "roadyard.js:14 tarmac"},
{(const void*)w9205, "roadstop.js:101 shop"},
{(const void*)w9225, "roadstop.js:130 function"},
{(const void*)f9234, "roadstop.js:158 try_"},
{(const void*)g9402, "stationplays.js:121 function"}, {(const void*)w9402, "stationplays.js:121 function"},
{(const void*)w9662, "stationlife.js:267 horn"},
{(const void*)w9668, "stationlife.js:267 ice"},
{(const void*)w9752, "shopthings.js:1 caliper"},
{(const void*)w9812, "roadage.js:53 function"},
{(const void*)w9892, "roadage.js:158 function"},
{(const void*)w9956, "cloudpaint.js:157 function"},
{(const void*)w9967, "cloudpaint.js:175 deck"},
{(const void*)w10014, "weather.js:58 constructor"},
{(const void*)w10058, "weather.js:221 dry"},
{(const void*)w10087, "wild.js:57 seat"},
{(const void*)w10330, "shopwrecks.js:9 spud"},
{(const void*)w10341, "shopwrecks.js:71 warbird"},
{(const void*)w10346, "shopwrecks.js:77 function"},
{(const void*)w10365, "shopwrecks.js:107 key"},
{(const void*)w10415, "roadpaint.js:13 mixc_"},
{(const void*)w10511, "roadview.js:137 cone2"},
{(const void*)w10593, "alpssights.js:77 castlehotel"},
{(const void*)f10703, "alpsland.js:42 on13"},
{(const void*)w10726, "alpsregions.js:5 chest"},
{(const void*)w10910, "nevadaview.js:213 function"},
{(const void*)w10957, "nevadaview.js:275 tiedhorse"},
{(const void*)f11063, "nevadaland.js:148 r"}, {(const void*)w11063, "nevadaland.js:148 r"},
{(const void*)w11205, "nevadasights.js:92 speedboats"},
{(const void*)w11285, "nevadalittles.js:18 creek"},
{(const void*)w11358, "nevadalittles.js:111 elk"},
{(const void*)w11397, "nevadalittles.js:155 ranger"},
{(const void*)f11457, "nevadacity.js:65 at15"},
{(const void*)w11490, "nevada.js:4 day9"},
{(const void*)w11579, "africahouses.js:39 add2"},
{(const void*)w11687, "africalittles.js:98 function"},
{(const void*)w11718, "africaview.js:31 function"},
{(const void*)w11722, "africaview.js:34 shops"},
{(const void*)w11822, "africamarket.js:6 function"},
{(const void*)w11846, "africamarket.js:25 function"},
{(const void*)w11954, "asiaview.js:61 function"},
{(const void*)w11990, "asiaview.js:256 tinhouses"},
{(const void*)w12098, "asiaplaces.js:84 silk"},
{(const void*)w12135, "asiaplaces.js:189 glasshouses"},
{(const void*)w12241, "africaplaces.js:144 function"},
{(const void*)w12269, "africaplaces.js:176 coralruins"},
{(const void*)w12295, "africaplaces.js:209 runners"},
{(const void*)w12367, "africa.js:120 species"},
{(const void*)w12444, "asiabazaar.js:66 function"},
{(const void*)w12561, "floridaview.js:145 function"},
{(const void*)f12609, "floridaview.js:204 rail_"},
{(const void*)w12704, "floridaview.js:359 S9"},
{(const void*)w12754, "floridaplaces.js:161 function"},
{(const void*)w12885, "floridaplaces.js:300 B6"},
{(const void*)w12985, "grains.js:4 fresh"},
{(const void*)w13047, "moonstamp.js:50 roofing"},
{(const void*)w13064, "moonstamp.js:66 column"},
{(const void*)w13229, "mooncity.js:127 b"},
{(const void*)w13370, "moonrest.js:48 room4"},
{(const void*)w13448, "dream.js:8 mare"},
{(const void*)w13482, "japankit.js:17 bare"},
{(const void*)w13490, "japankit.js:42 eve3"},
{(const void*)w13581, "japantokyo.js:153 neon"},
{(const void*)w13604, "japantokyo.js:233 setHall"},
{(const void*)w13623, "japansights.js:12 trees"},
{(const void*)w13684, "japanplaces.js:68 brewery"},
{(const void*)w13685, "japanplaces.js:69 waterwheel"},
{(const void*)w13791, "japanlittles.js:90 function"},
{(const void*)f13870, "japancars.js:44 yen"},
{(const void*)w13925, "japan.js:94 species"},
{(const void*)w14021, "bridges.js:8 at9"},
{(const void*)w14071, "roofs.js:52 family"},
{(const void*)f14165, "rails.js:90 p"},
{(const void*)w14216, "sites.js:61 mast"},
{(const void*)w14218, "sites.js:64 horn"},
{(const void*)f14273, "sites.js:138 line9"},
{(const void*)w14331, "sites.js:232 function"},
{(const void*)w14357, "alive.js:13 r"},
{(const void*)w14367, "stop.js:10 tar4"},
{(const void*)w14368, "stop.js:14 tools"},
{(const void*)f14556, "moon.js:135 U2"},
{(const void*)w14610, "moon.js:159 falls"},
{(const void*)w14616, "moon.js:161 o"},
{(const void*)w14640, "moon.js:170 isle"},
{(const void*)w14693, "moon.js:240 function"},
{(const void*)w14736, "houses.js:3 sheet4"},
{(const void*)w14800, "loose.js:50 move"},
{(const void*)w14882, "scene.js:67 worn"},
{(const void*)w14954, "scene.js:185 function"},
{(const void*)w14991, "scene.js:211 function"},
{(const void*)w15038, "scene.js:259 R02"},
{(const void*)w15050, "scene.js:271 function"},
{(const void*)f15071, "scene.js:284 Q6"},
{(const void*)w15141, "scene.js:370 function"},
{(const void*)w15159, "scene.js:407 W9"},
{(const void*)w15257, "pen.js:46 wheel"},
{(const void*)w15375, "traffic.js:220 lid"},
{(const void*)w15402, "traffic.js:266 first"},
{(const void*)w15624, "traffic.js:649 face"},
{(const void*)w15646, "traffic.js:670 first"},
{(const void*)w15758, "young.js:20 pane6"},
{(const void*)w15881, "street.js:216 rear"},
{(const void*)w15888, "street.js:286 front"},
{(const void*)w15908, "street.js:464 dash"},
{(const void*)w15921, "icons.js:3 function"},
{(const void*)w16020, "cars3.js:83 dash"},
{(const void*)w16073, "cars2.js:137 draw"},
{(const void*)w16109, "groupc.js:5 function"},
{(const void*)w16157, "hoods.js:39 draw"},
{(const void*)w16305, "mirror.js:3 born"},
{(const void*)w16371, "moonview.js:10 function"},
{(const void*)w16389, "moonview.js:51 function"},
{(const void*)w16395, "moonview.js:61 function"},
{(const void*)w16404, "moonview.js:85 white"},
{(const void*)w16457, "rubber.js:26 black"},
{(const void*)w16489, "others.js:60 glow"},
{(const void*)w16510, "rear.js:6 tall"},
{(const void*)f16513, "rear.js:13 bare6"},
{(const void*)w16561, "view.js:36 sure"},
{(const void*)w16576, "view.js:66 function"},
{(const void*)w16581, "view.js:73 function"},
{(const void*)w16587, "view.js:76 function"},
{(const void*)w16763, "cars3.js:26 door"},
{(const void*)w16776, "cars2.js:47 door"},
{(const void*)w16838, "glass.js:5 constructor"},
{(const void*)w16912, "scene.js:158 constructor"},
{(const void*)w17005, "scene.js:566 swapped"},
{(const void*)w17008, "scene.js:576 fold"},
{(const void*)f17012, "scene.js:596 X"},
{(const void*)f17034, "scene.js:624 hand7"},
{(const void*)w17146, "strip.js:15 event"},
{(const void*)w17194, "order.js:3 function"},
{(const void*)w17232, "names.js:4 all5"},
{(const void*)w17563, "surroundlife.js:166 function"},
{(const void*)w17611, "surroundlife.js:206 function"},
{(const void*)w17685, "surround.js:83 function"},
{(const void*)w17818, "surround.js:229 function"},
{(const void*)w17976, "radio.js:18 db3"},
{(const void*)w18064, "announcer.js:85 has"},
{(const void*)w18165, "stage.js:131 straps"},
{(const void*)f18178, "stage.js:160 box10"},
{(const void*)f18237, "venue.js:103 tone3"}, {(const void*)w18237, "venue.js:103 tone3"},
{(const void*)w18287, "venue.js:158 function"},
{(const void*)w18352, "tour.js:5 function"},
{(const void*)w18412, "tour.js:123 blinking"},
{(const void*)w18489, "tilt.js:10 function"},
{(const void*)w18514, "hello.js:21 constructor"},
{(const void*)w18533, "hello.js:36 loop2"},
{(const void*)w18597, "pad.js:58 function"},
{(const void*)w18629, "story.js:24 moved"},
{(const void*)w18715, "story.js:190 then"},
{(const void*)w18742, "story.js:241 lines"},
{(const void*)w18771, "story.js:281 none"},
{(const void*)w18829, "story.js:376 tease"},
{(const void*)w18953, "career.js:170 him"},
{(const void*)w18993, "career.js:240 expected"},
{(const void*)w19268, "career.js:638 price"},
{(const void*)f19555, "careerrun.js:105 off3"},
{(const void*)w19567, "shoprudy.js:1 LOW"},
{(const void*)w19580, "shoprudy.js:59 lampOf2"},
{(const void*)w19608, "shoprudy.js:71 function"},
{(const void*)w19612, "shoprudy.js:72 function"},
{(const void*)w19704, "shopollie.js:1 PARK"},
{(const void*)w19739, "shopunder.js:23 function"},
{(const void*)w19813, "shopollie.js:110 function"},
{(const void*)w19815, "shopollie.js:111 function"},
{(const void*)w19849, "shopollie.js:178 function"},
{(const void*)w20013, "shophome.js:74 key6"},
{(const void*)w20058, "shophome.js:105 answer2"},
{(const void*)w20061, "shophome.js:122 function"},
{(const void*)w20080, "shophome.js:134 at"},
{(const void*)w20090, "shophome.js:136 function"},
{(const void*)w20148, "shopshed.js:55 state"},
{(const void*)w20290, "shoplife.js:20 at"},
{(const void*)w20296, "shoplife.js:21 function"},
{(const void*)w20348, "shoplife.js:36 function"},
{(const void*)w20360, "shoplife.js:38 function"},
{(const void*)w20376, "shoplife.js:45 at"},
{(const void*)w20388, "shoplife.js:48 function"},
{(const void*)w20407, "shoplife.js:57 function"},
{(const void*)w20510, "shop.js:38 fire4"},
{(const void*)w20573, "shop.js:98 function"},
{(const void*)w20649, "shopdeal.js:34 tread2"},
{(const void*)w20923, "firstevening.js:147 calendar"},
{(const void*)w20933, "firstevening.js:163 function"},
{(const void*)f21065, "lastweek.js:65 lit7"},
{(const void*)w21092, "weekcard.js:30 smoke5"},
{(const void*)w21146, "weekcard.js:95 function"},
{(const void*)w21328, "storyart.js:23 cloud"},
{(const void*)w21347, "storyart.js:39 hole4"},
{(const void*)w21385, "storyart.js:78 back"},
{(const void*)w21561, "storyart.js:173 function"},
{(const void*)w21616, "storyart.js:194 over"},
{(const void*)w21619, "storyart.js:195 function"},
{(const void*)w21686, "storyart.js:218 function"},
{(const void*)w21697, "storyart.js:221 function"},
{(const void*)w21833, "careerview.js:112 function"},
{(const void*)w21888, "careerview.js:181 function"},
{(const void*)w21923, "careerview.js:213 function"},
{(const void*)w22087, "main.js:244 function"},
{(const void*)w22102, "main.js:263 takes2"},
{(const void*)w22281, "main.js:406 function"},
{(const void*)w22304, "main.js:423 way2"},
{(const void*)w22338, "main.js:452 road"},
{(const void*)w22434, "main.js:529 function"},
{(const void*)w22444, "main.js:542 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
