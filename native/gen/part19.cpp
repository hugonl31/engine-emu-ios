#include "game.hpp"
// function 10839
Value w105(const Call& c) { (void)c;     Value q2_8945 = c[0]; 
return Value((truthy(q2_8945) ? ({ Value t1104 = element(q2_8945, 1.0); (num(t1104) - num(element(q2_8945, 0.0))); }) : 1.0));
}
// line 11579
Value f178(Value x_9435, Value y_9436) { Globals& G = *now_; 
if (!G.has_493) {
{
(void)(G.has_493 = true);
(void)(G.ax_495 = x_9435);
(void)(G.ay_496 = y_9436);
(void)({ const Value t1926 = get(G.P2_478, NM(186), SITE(1259)); ({ const Value t1927[] = {G.c_480, x_9435, y_9436}; invoke(t1926, NM(237), SITE(1260), t1927, uint32_t(3)); }); });
return undefined;
}
}
double u_9437 = (num(x_9435) - num(G.ax_495)); double v_9438 = (num(y_9436) - num(G.ay_496)); double d_9439 = ({ double t1930 = ({ double t1928 = u_9437; (t1928 * u_9437); }); (t1930 + ({ double t1929 = v_9438; (t1929 * v_9438); })); });
if (((G.held_494 && !G.open_504) && ((({ double t1931 = d_9439; (t1931 < G.far_503); }) || (({ double t1934 = ({ double t1932 = G.lx_499; (t1932 * v_9438); }); (t1934 - ({ double t1933 = G.ly_500; (t1933 * u_9437); })); }) < 0.0)) || (({ double t1937 = ({ double t1935 = u_9437; (t1935 * G.hy_502); }); (t1937 - ({ double t1936 = v_9438; (t1936 * G.hx_501); })); }) < 0.0)))) {
{
(void)({ const Value t1938 = get(G.P2_478, NM(186), SITE(1261)); ({ const Value t1939[] = {G.c_480, G.px_497, G.py_498}; invoke(t1938, NM(237), SITE(1262), t1939, uint32_t(3)); }); });
(void)(G.ax_495 = G.px_497);
(void)(G.ay_496 = G.py_498);
(void)(G.held_494 = false);
(void)(u_9437 = (num(x_9435) - num(G.ax_495)));
(void)(v_9438 = (num(y_9436) - num(G.ay_496)));
(void)(d_9439 = ({ double t1942 = ({ double t1940 = u_9437; (t1940 * u_9437); }); (t1942 + ({ double t1941 = v_9438; (t1941 * v_9438); })); }));
}
}
double e_9440 = ({ double t1944 = G.THIN2_492; (t1944 / ({ Value t1943 = (less(G.kx_488, Value(0.0), 0) ? Value((-num(G.kx_488))) : G.kx_488); Jmax(num(t1943), num((less(G.ky_489, Value(0.0), 0) ? Value((-num(G.ky_489))) : G.ky_489))); })); }); double q2_9441 = (e_9440 / ({ const double t1945 = std::sqrt(d_9439); truthy(t1945) ? t1945 : 1e-9; })); double a2_9442 = ({ double t1946 = u_9437; (t1946 + (q2_9441 * v_9438)); }); double b_9443 = ({ double t1947 = v_9438; (t1947 - (q2_9441 * u_9437)); }); double g_9444 = ({ double t1948 = u_9437; (t1948 - (q2_9441 * v_9438)); }); double h4_9445 = ({ double t1949 = v_9438; (t1949 + (q2_9441 * u_9437)); });
if ((!G.held_494 || G.open_504)) {
{
(void)(G.held_494 = true);
(void)(G.open_504 = (d_9439 <= (e_9440 * e_9440)));
(void)(G.lx_499 = a2_9442);
(void)(G.ly_500 = b_9443);
(void)(G.hx_501 = g_9444);
(void)(G.hy_502 = h4_9445);
}
} else {
{
if ((({ double t1950 = (G.lx_499 * b_9443); (t1950 - (G.ly_500 * a2_9442)); }) > 0.0)) {
{
(void)(G.lx_499 = a2_9442);
(void)(G.ly_500 = b_9443);
}
}
if ((({ double t1951 = (g_9444 * G.hy_502); (t1951 - (h4_9445 * G.hx_501)); }) > 0.0)) {
{
(void)(G.hx_501 = g_9444);
(void)(G.hy_502 = h4_9445);
}
}
}
}
(void)(G.far_503 = d_9439);
(void)(G.px_497 = x_9435);
(void)(G.py_498 = y_9436);
return undefined;
}
// chalet 14574
Value f250(Value K2_10074, Value x_10075, Value y_10076, Value m3_10077, Value o_10078) { Globals& G = *now_; 
const Value t3188 = K2_10074; needObject(t3188); Value c2_10079 = get(t3188, NM(160), SITE(2073)); Value css12_10080 = get(t3188, NM(263), SITE(2074)); Value mixc17_10081 = get(t3188, NM(264), SITE(2075)); Value L5_10082 = get(t3188, NM(192), SITE(2076)); Value mat5_10084 = ({ const Value t3190 = get(o_10078, NM(270), SITE(2077)); truthy(t3190) ? t3190 : ({ const Value t3189[] = {K2_10074}; call(G.near2_689, undefined, t3189, uint32_t(1)); }); }); Value w_10085 = ({ const Value t3191 = get(o_10078, NM(4), SITE(2078)); truthy(t3191) ? t3191 : Value(10.0); }); Value fl_10086 = ({ const Value t3192 = get(o_10078, NM(294), SITE(2079)); truthy(t3192) ? t3192 : Value(1.0); }); Value front6_10087 = ({ const Value t3193 = get(o_10078, NM(387), SITE(2080)); !t3193.none() ? t3193 : Value(less(f251(1.0, o_10078), Value(0.6), 0)); }); bool all6_10088 = less(m3_10077, Value(3.2), 1); Value wood5_10089 = ({ Value t3194 = G.WOOD_685; element(t3194, double(i32((num(f251(2.0, o_10078)) * 4.0)) | i32(0.0))); }); Value plaster_10090 = ({ Value t3195 = G.PLASTER2_686; element(t3195, double(i32((num(f251(3.0, o_10078)) * 4.0)) | i32(0.0))); }); double H1_10091 = ((!truthy(get(o_10078, NM(388), SITE(2081))) && less(f251(4.0, o_10078), Value(0.2), 0)) ? 0.7 : 2.7); double H6_10092 = (H1_10091 + (num(fl_10086) * 2.55)); double ov5_10093 = (truthy(front6_10087) ? 1.15 : 0.9); double rise_10094 = (truthy(front6_10087) ? (num(w_10085) * (0.21 + (0.04 * num(f251(5.0, o_10078))))) : (2.3 + (0.6 * num(f251(5.0, o_10078))))); Value white2_10097 = get(K2_10074, NM(358), SITE(2082)); Value ink2_10098 = ({ const Value t3196 = get(o_10078, NM(269), SITE(2083)); truthy(t3196) ? t3196 : get(K2_10074, NM(269), SITE(2084)); });
(void)({ const Value t3197 = ink2_10098; set(c2_10079, NM(179), t3197, SITE(2085)); t3197; });
(void)({ const double t3198 = (less(m3_10077, Value(3.0), 1) ? 1.0 : 0.7); set(c2_10079, NM(183), Value(t3198), SITE(2086)); t3198; });
(void)({ const Value t3199 = TX(91); set(c2_10079, NM(177), t3199, SITE(2087)); t3199; });
(void)({ Value t3201 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_10091)}), listed({w_10085, Value(H1_10091)}), listed({w_10085, Value((-0.3))})}); f254(t3201, ({ const Value t3200[] = {plaster_10090}; call(mat5_10084, undefined, t3200, uint32_t(1)); }), undefined, c2_10079, x_10075, m3_10077, y_10076); });
if (truthy(front6_10087)) {
(void)({ Value t3203 = listed({listed({Value(0.0), Value(H1_10091)}), listed({Value(0.0), Value(H6_10092)}), listed({Value((num(w_10085) / 2.0)), Value((H6_10092 + (rise_10094 * 1.02)))}), listed({w_10085, Value(H6_10092)}), listed({w_10085, Value(H1_10091)})}); f254(t3203, ({ const Value t3202[] = {wood5_10089}; call(mat5_10084, undefined, t3202, uint32_t(1)); }), undefined, c2_10079, x_10075, m3_10077, y_10076); });
} else {
(void)({ Value t3205 = listed({listed({Value(0.0), Value(H1_10091)}), listed({Value(0.0), Value(H6_10092)}), listed({w_10085, Value(H6_10092)}), listed({w_10085, Value(H1_10091)})}); f254(t3205, ({ const Value t3204[] = {wood5_10089}; call(mat5_10084, undefined, t3204, uint32_t(1)); }), undefined, c2_10079, x_10075, m3_10077, y_10076); });
}
if (all6_10088) {
{
(void)({ const Value t3210 = ({ const Value t3206[] = {({ const Value t3207[] = {({ const Value t3208 = L5_10082; ({ const Value t3209[] = {wood5_10089}; invoke(t3208, NM(297), SITE(2088), t3209, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc17_10081, undefined, t3207, uint32_t(3)); }), Value(0.5)}; call(css12_10080, undefined, t3206, uint32_t(2)); }); set(c2_10079, NM(179), t3210, SITE(2089)); t3210; });
(void)({ const double t3211 = 0.6; set(c2_10079, NM(183), Value(t3211), SITE(2090)); t3211; });
(void)({ const Value t3212 = c2_10079; invoke(t3212, NM(180), SITE(2091), nullptr, uint32_t(0)); });
{ double b_10118 = (H1_10091 + 0.42);
for (; (b_10118 < H6_10092); (void)(b_10118 = (b_10118 + 0.42))) {
{
(void)({ const Value t3214 = c2_10079; ({ const Value t3215[] = {f252(Value(0.0), x_10075, m3_10077), Value(f253(Value(b_10118), y_10076, m3_10077))}; invoke(t3214, NM(187), SITE(2092), t3215, uint32_t(2)); }); });
(void)({ const Value t3216 = c2_10079; ({ const Value t3217[] = {f252(w_10085, x_10075, m3_10077), Value(f253(Value(b_10118), y_10076, m3_10077))}; invoke(t3216, NM(186), SITE(2093), t3217, uint32_t(2)); }); });
}
} }
(void)({ const Value t3218 = c2_10079; invoke(t3218, NM(184), SITE(2094), nullptr, uint32_t(0)); });
(void)({ const Value t3219 = ink2_10098; set(c2_10079, NM(179), t3219, SITE(2095)); t3219; });
}
}
double nw_10100 = Jmax(1.0, Jround((num(w_10085) / 2.5))); Value pane10_10101 = ({ const Value t3220[] = {({ const Value t3221 = L5_10082; ({ const Value t3222[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3221, NM(297), SITE(2096), t3222, uint32_t(1)); }); }), get(L5_10082, NM(79), SITE(2097)), Value(0.3)}; call(mixc17_10081, undefined, t3220, uint32_t(3)); }); Value shut3_10102 = ({ const Value t3223[] = {(less(f251(6.0, o_10078), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_10084, undefined, t3223, uint32_t(1)); }); Value hung3_10103 = Value(array());
if (less(m3_10077, Value(0.9), 1)) {
{ double f3_10119 = 0.0;
for (; less(Value(f3_10119), fl_10086, 2); (f3_10119 = (f3_10119 + 1.0))) {
{
double b_10120 = (truthy(f3_10119) ? ((H1_10091 + ((f3_10119 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_10119) && (H1_10091 < 2.0))) {
continue;
}
{ double e_10121 = 0.0;
for (; (e_10121 < nw_10100); (e_10121 = (e_10121 + 1.0))) {
{
double a2_10122 = (((num(w_10085) * (e_10121 + 0.5)) / nw_10100) - 0.45); Value on13_10123 = ({ const Value t3226 = L5_10082; ({ const Value t3227[] = {({ const Value t3228[] = {get(o_10078, NM(137), SITE(2098)), Value((20.0 + f3_10119)), Value(e_10121)}; call(G.hash_264, undefined, t3228, uint32_t(3)); }), ({ const Value t3229[] = {get(o_10078, NM(137), SITE(2099)), Value((30.0 + f3_10119)), Value(e_10121)}; call(G.hash_264, undefined, t3229, uint32_t(3)); })}; invoke(t3226, NM(299), SITE(2100), t3227, uint32_t(2)); }); });
if ((((f3_10119 == ((H1_10091 < 2.0) ? 1.0 : 0.0)) && (e_10121 == double(i32(nw_10100) >> (u32(1.0) & 31)))) && all6_10088)) {
{
double b1_10124 = ((H1_10091 < 2.0) ? H1_10091 : 0.0);
if (truthy(b1_10124)) {
{
(void)({ const Value t3231 = ({ const Value t3230[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_10084, undefined, t3230, uint32_t(1)); }); set(c2_10079, NM(27), t3231, SITE(2101)); t3231; });
(void)({ const Value t3232 = c2_10079; ({ const Value t3233[] = {f252(Value((a2_10122 - 0.3)), x_10075, m3_10077), Value(f253(Value(0.35), y_10076, m3_10077)), Value((1.55 * num(m3_10077))), Value((0.35 * num(m3_10077)))}; invoke(t3232, NM(46), SITE(2102), t3233, uint32_t(4)); }); });
(void)({ const Value t3234 = c2_10079; ({ const Value t3235[] = {f252(Value((a2_10122 - 0.1)), x_10075, m3_10077), Value(f253(Value(b1_10124), y_10076, m3_10077)), Value((1.15 * num(m3_10077))), Value(((b1_10124 - 0.3) * num(m3_10077)))}; invoke(t3234, NM(46), SITE(2103), t3235, uint32_t(4)); }); });
}
}
(void)({ const Value t3237 = ({ const Value t3236[] = {((H1_10091 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_10084, undefined, t3236, uint32_t(1)); }); set(c2_10079, NM(27), t3237, SITE(2104)); t3237; });
(void)({ const Value t3238 = c2_10079; ({ const Value t3239[] = {f252(Value(a2_10122), x_10075, m3_10077), Value(f253(Value((b1_10124 + 2.0)), y_10076, m3_10077)), Value((0.95 * num(m3_10077))), Value((2.0 * num(m3_10077)))}; invoke(t3238, NM(46), SITE(2105), t3239, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3242 = ({ const Value t3240[] = {({ const Value t3241[] = {pane10_10101, G.WARM7_684, Value((0.92 * num(on13_10123)))}; call(mixc17_10081, undefined, t3241, uint32_t(3)); })}; call(css12_10080, undefined, t3240, uint32_t(1)); }); set(c2_10079, NM(27), t3242, SITE(2106)); t3242; });
(void)({ const Value t3243 = c2_10079; ({ const Value t3244[] = {f252(Value(a2_10122), x_10075, m3_10077), Value(f253(Value((b_10120 + 1.05)), y_10076, m3_10077)), Value(Jmax(1.0, (0.9 * num(m3_10077)))), Value(Jmax(1.1, (1.05 * num(m3_10077))))}; invoke(t3243, NM(46), SITE(2107), t3244, uint32_t(4)); }); });
if (all6_10088) {
(void)({ const Value t3245 = hung3_10103; ({ const Value t3246[] = {f252(Value(a2_10122), x_10075, m3_10077), Value(f253(Value((b_10120 + 1.05)), y_10076, m3_10077))}; invoke(t3245, NM(2), SITE(2108), t3246, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_10103, SITE(2109)))) {
{
(void)({ const Value t3247 = c2_10079; invoke(t3247, NM(180), SITE(2110), nullptr, uint32_t(0)); });
{ double e_10125 = 0.0;
for (; ({ double t3249 = e_10125; less(Value(t3249), lengthOf(hung3_10103, SITE(2111)), 0); }); (void)(e_10125 = (e_10125 + 2.0))) {
{
(void)({ const Value t3250 = c2_10079; ({ const Value t3251[] = {Value(({ Value t3252 = element(hung3_10103, e_10125); (num(t3252) - (0.42 * num(m3_10077))); })), element(hung3_10103, (e_10125 + 1.0)), Value((0.36 * num(m3_10077))), Value((1.05 * num(m3_10077)))}; invoke(t3250, NM(245), SITE(2112), t3251, uint32_t(4)); }); });
(void)({ const Value t3253 = c2_10079; ({ const Value t3254[] = {({ Value t3255 = element(hung3_10103, e_10125); add(t3255, Value((0.96 * num(m3_10077)))); }), element(hung3_10103, (e_10125 + 1.0)), Value((0.36 * num(m3_10077))), Value((1.05 * num(m3_10077)))}; invoke(t3253, NM(245), SITE(2113), t3254, uint32_t(4)); }); });
}
} }
(void)({ const Value t3256 = shut3_10102; set(c2_10079, NM(27), t3256, SITE(2114)); t3256; });
(void)({ const Value t3257 = c2_10079; invoke(t3257, NM(182), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t3258 = c2_10079; invoke(t3258, NM(180), SITE(2116), nullptr, uint32_t(0)); });
{ double e_10126 = 0.0;
for (; ({ double t3260 = e_10126; less(Value(t3260), lengthOf(hung3_10103, SITE(2117)), 0); }); (void)(e_10126 = (e_10126 + 2.0))) {
(void)({ const Value t3261 = c2_10079; ({ const Value t3262[] = {element(hung3_10103, e_10126), element(hung3_10103, (e_10126 + 1.0)), Value((0.9 * num(m3_10077))), Value((1.05 * num(m3_10077)))}; invoke(t3261, NM(245), SITE(2118), t3262, uint32_t(4)); }); });
} }
(void)({ const double t3263 = 0.7; set(c2_10079, NM(183), Value(t3263), SITE(2119)); t3263; });
(void)({ const Value t3264 = c2_10079; invoke(t3264, NM(184), SITE(2120), nullptr, uint32_t(0)); });
}
}
if ((all6_10088 || less(m3_10077, Value(1.6), 1))) {
{
{ double f3_10127 = ((H1_10091 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_10127), fl_10086, 2); (f3_10127 = (f3_10127 + 1.0))) {
if (({ Value t3267 = ({ const Value t3266[] = {get(o_10078, NM(137), SITE(2121)), Value(40.0), Value(f3_10127)}; call(G.hash_264, undefined, t3266, uint32_t(3)); }); less(t3267, Value((truthy(front6_10087) ? 0.9 : 0.5)), 0); })) {
{
double b_10128 = ((H1_10091 + ((f3_10127 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3269 = ({ const Value t3268[] = {listed({Value((num(element(wood5_10089, 0.0)) * 0.8)), Value((num(element(wood5_10089, 1.0)) * 0.78)), Value((num(element(wood5_10089, 2.0)) * 0.76))})}; call(mat5_10084, undefined, t3268, uint32_t(1)); }); set(c2_10079, NM(27), t3269, SITE(2122)); t3269; });
(void)({ const Value t3270 = c2_10079; ({ const Value t3271[] = {f252(Value((-0.35)), x_10075, m3_10077), Value(f253(Value((b_10128 + 0.82)), y_10076, m3_10077)), Value((num(add(w_10085, Value(0.7))) * num(m3_10077))), Value((0.82 * num(m3_10077)))}; invoke(t3270, NM(46), SITE(2123), t3271, uint32_t(4)); }); });
if (all6_10088) {
{
(void)({ const double t3272 = 0.8; set(c2_10079, NM(183), Value(t3272), SITE(2124)); t3272; });
(void)({ const Value t3273 = c2_10079; ({ const Value t3274[] = {f252(Value((-0.35)), x_10075, m3_10077), Value(f253(Value((b_10128 + 0.82)), y_10076, m3_10077)), Value((num(add(w_10085, Value(0.7))) * num(m3_10077))), Value((0.82 * num(m3_10077)))}; invoke(t3273, NM(389), SITE(2125), t3274, uint32_t(4)); }); });
}
}
if ((less(white2_10097, Value(0.3), 0) && less(get(L5_10082, NM(293), SITE(2126)), Value(0.1), 1))) {
{
double s2_10129 = 0.34;
(void)({ const Value t3277 = ({ const Value t3275[] = {({ Value t3276 = G.FLOWER_688; element(t3276, double(i32((num(f251(7.0, o_10078)) * 3.0)) | i32(0.0))); })}; call(mat5_10084, undefined, t3275, uint32_t(1)); }); set(c2_10079, NM(27), t3277, SITE(2127)); t3277; });
(void)({ const Value t3278 = c2_10079; invoke(t3278, NM(180), SITE(2128), nullptr, uint32_t(0)); });
{ double a2_10130 = (-0.2);
for (; ({ double t3280 = a2_10130; less(Value(t3280), add(w_10085, Value(0.2)), 0); }); (void)(a2_10130 = (a2_10130 + s2_10129))) {
if (less(({ const Value t3281[] = {get(o_10078, NM(137), SITE(2129)), Value(double(i32((a2_10130 * 10.0)) | i32(0.0))), Value(f3_10127)}; call(G.hash_264, undefined, t3281, uint32_t(3)); }), Value(0.8), 0)) {
{
double R5_10131 = Jmax(0.6, (0.16 * num(m3_10077)));
(void)({ const Value t3282 = c2_10079; ({ const Value t3283[] = {add(f252(Value(a2_10130), x_10075, m3_10077), Value(R5_10131)), Value(f253(Value((b_10128 + 0.92)), y_10076, m3_10077))}; invoke(t3282, NM(187), SITE(2130), t3283, uint32_t(2)); }); });
(void)({ const Value t3284 = c2_10079; ({ const Value t3285[] = {f252(Value(a2_10130), x_10075, m3_10077), Value(f253(Value(((b_10128 + 0.92) + (0.1 * num(({ const Value t3286[] = {Value(double(i32((a2_10130 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_264, undefined, t3286, uint32_t(2)); }))))), y_10076, m3_10077)), Value(R5_10131), Value(0.0), Value(G.TAU11_682)}; invoke(t3284, NM(196), SITE(2131), t3285, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3287 = c2_10079; invoke(t3287, NM(182), SITE(2132), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3288 = (less(m3_10077, Value(3.0), 1) ? 1.0 : 0.7); set(c2_10079, NM(183), Value(t3288), SITE(2133)); t3288; });
Value roof6_10104 = ({ const Value t3290 = ({ const Value t3289 = get(mat5_10084, NM(292), SITE(2134)); truthy(t3289) ? t3289 : mat5_10084; }); ({ const Value t3291[] = {({ Value t3292 = G.ROOFS_687; element(t3292, double(i32((num(f251(8.0, o_10078)) * 4.0)) | i32(0.0))); })}; call(t3290, undefined, t3291, uint32_t(1)); }); }); double th2_10105 = 0.34; double k_10106 = (rise_10094 / (num(w_10085) / 2.0));
if (truthy(front6_10087)) {
{
(void)f254(listed({listed({Value((-ov5_10093)), Value((H6_10092 - (ov5_10093 * k_10106)))}), listed({Value((num(w_10085) / 2.0)), Value((H6_10092 + rise_10094))}), listed({add(w_10085, Value(ov5_10093)), Value((H6_10092 - (ov5_10093 * k_10106)))}), listed({add(w_10085, Value(ov5_10093)), Value(((H6_10092 - (ov5_10093 * k_10106)) + th2_10105))}), listed({Value((num(w_10085) / 2.0)), Value(((H6_10092 + rise_10094) + (th2_10105 * 1.2)))}), listed({Value((-ov5_10093)), Value(((H6_10092 - (ov5_10093 * k_10106)) + th2_10105))})}), roof6_10104, undefined, c2_10079, x_10075, m3_10077, y_10076);
if (less(white2_10097, Value(0.25), 1)) {
{
double s2_10132 = (0.62 * num(white2_10097));
(void)({ Value t3296 = listed({listed({Value(((-ov5_10093) - 0.1)), Value(((H6_10092 - (ov5_10093 * k_10106)) + th2_10105))}), listed({Value((num(w_10085) / 2.0)), Value(((H6_10092 + rise_10094) + (th2_10105 * 1.2)))}), listed({add(add(w_10085, Value(ov5_10093)), Value(0.1)), Value(((H6_10092 - (ov5_10093 * k_10106)) + th2_10105))}), listed({add(add(w_10085, Value(ov5_10093)), Value(0.05)), Value((((H6_10092 - (ov5_10093 * k_10106)) + th2_10105) + (s2_10132 * 0.8)))}), listed({Value(((num(w_10085) / 2.0) + 0.5)), Value((((H6_10092 + rise_10094) + th2_10105) + s2_10132))}), listed({Value(((num(w_10085) / 2.0) - 0.5)), Value((((H6_10092 + rise_10094) + th2_10105) + s2_10132))}), listed({Value(((-ov5_10093) - 0.05)), Value((((H6_10092 - (ov5_10093 * k_10106)) + th2_10105) + (s2_10132 * 0.8)))})}); Value t3297 = ({ const Value t3293[] = {({ const Value t3294[] = {get(L5_10082, NM(79), SITE(2135)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3295 = (0.16 + (0.16 * num(get(L5_10082, NM(351), SITE(2136))))); (t3295 + (0.7 * num(get(L5_10082, NM(293), SITE(2137))))); }))}; call(mixc17_10081, undefined, t3294, uint32_t(3)); })}; call(css12_10080, undefined, t3293, uint32_t(1)); }); f254(t3296, t3297, Value(less(m3_10077, Value(2.0), 1)), c2_10079, x_10075, m3_10077, y_10076); });
}
}
}
} else {
{
(void)f254(listed({listed({Value((-ov5_10093)), Value((H6_10092 - 0.25))}), listed({Value(((-ov5_10093) + 0.5)), Value((H6_10092 + rise_10094))}), listed({Value((num(add(w_10085, Value(ov5_10093))) - 0.5)), Value((H6_10092 + rise_10094))}), listed({add(w_10085, Value(ov5_10093)), Value((H6_10092 - 0.25))})}), roof6_10104, undefined, c2_10079, x_10075, m3_10077, y_10076);
if ((all6_10088 && less(white2_10097, Value(0.4), 0))) {
{
(void)({ const Value t3298 = c2_10079; invoke(t3298, NM(180), SITE(2138), nullptr, uint32_t(0)); });
{ double e_10133 = 1.0;
for (; (e_10133 < 5.0); (e_10133 = (e_10133 + 1.0))) {
{
double b_10134 = ((H6_10092 - 0.25) + (((rise_10094 + 0.25) * e_10133) / 5.0));
(void)({ const Value t3300 = c2_10079; ({ const Value t3301[] = {f252(Value(((-ov5_10093) + ((0.5 * e_10133) / 5.0))), x_10075, m3_10077), Value(f253(Value(b_10134), y_10076, m3_10077))}; invoke(t3300, NM(187), SITE(2139), t3301, uint32_t(2)); }); });
(void)({ const Value t3302 = c2_10079; ({ const Value t3303[] = {f252(Value(({ Value t3304 = add(w_10085, Value(ov5_10093)); (num(t3304) - ((0.5 * e_10133) / 5.0)); })), x_10075, m3_10077), Value(f253(Value(b_10134), y_10076, m3_10077))}; invoke(t3302, NM(186), SITE(2140), t3303, uint32_t(2)); }); });
}
} }
(void)({ const Value t3305 = c2_10079; const Value t3307 = get(t3305, NM(30), SITE(2141)); const double t3308 = (num(t3307) * 0.4); set(t3305, NM(30), Value(t3308), SITE(2142)); t3308; });
(void)({ const double t3309 = 0.6; set(c2_10079, NM(183), Value(t3309), SITE(2143)); t3309; });
(void)({ const Value t3310 = c2_10079; invoke(t3310, NM(184), SITE(2144), nullptr, uint32_t(0)); });
(void)({ const Value t3311 = c2_10079; const Value t3313 = get(t3311, NM(30), SITE(2145)); const double t3314 = (num(t3313) / 0.4); set(t3311, NM(30), Value(t3314), SITE(2146)); t3314; });
(void)({ const double t3315 = 1.0; set(c2_10079, NM(183), Value(t3315), SITE(2147)); t3315; });
}
}
if (less(white2_10097, Value(0.25), 1)) {
(void)({ Value t3319 = listed({listed({Value((-ov5_10093)), Value((H6_10092 - 0.1))}), listed({Value(((-ov5_10093) + 0.45)), Value((H6_10092 + rise_10094))}), listed({Value(((-ov5_10093) + 0.8)), Value(((H6_10092 + rise_10094) + (0.5 * num(white2_10097))))}), listed({Value((num(add(w_10085, Value(ov5_10093))) - 0.8)), Value(((H6_10092 + rise_10094) + (0.5 * num(white2_10097))))}), listed({Value((num(add(w_10085, Value(ov5_10093))) - 0.45)), Value((H6_10092 + rise_10094))}), listed({add(w_10085, Value(ov5_10093)), Value((H6_10092 - 0.1))}), listed({Value((num(w_10085) * 0.72)), Value((H6_10092 + 0.25))}), listed({Value((num(w_10085) * 0.4)), Value((H6_10092 - 0.05))})}); Value t3320 = ({ const Value t3316[] = {({ const Value t3317[] = {get(L5_10082, NM(79), SITE(2148)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3318 = (0.16 + (0.16 * num(get(L5_10082, NM(351), SITE(2149))))); (t3318 + (0.7 * num(get(L5_10082, NM(293), SITE(2150))))); }))}; call(mixc17_10081, undefined, t3317, uint32_t(3)); })}; call(css12_10080, undefined, t3316, uint32_t(1)); }); f254(t3319, t3320, Value(less(m3_10077, Value(2.0), 1)), c2_10079, x_10075, m3_10077, y_10076); });
}
}
}
double cx_10107 = (num(w_10085) * (0.62 + (0.2 * num(f251(9.0, o_10078))))); double cb_10108 = (truthy(front6_10087) ? (H6_10092 + (rise_10094 * (1.0 - ({ double t3321 = std::fabs((cx_10107 - (num(w_10085) / 2.0))); (t3321 / (num(w_10085) / 2.0)); })))) : (H6_10092 + (rise_10094 * 0.7)));
if (less(m3_10077, Value(1.2), 1)) {
{
(void)({ const Value t3323 = ({ const Value t3322[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_10084, undefined, t3322, uint32_t(1)); }); set(c2_10079, NM(27), t3323, SITE(2151)); t3323; });
(void)({ const Value t3324 = c2_10079; invoke(t3324, NM(180), SITE(2152), nullptr, uint32_t(0)); });
(void)({ const Value t3325 = c2_10079; ({ const Value t3326[] = {f252(Value(cx_10107), x_10075, m3_10077), Value(f253(Value((cb_10108 + 1.5)), y_10076, m3_10077)), Value((0.7 * num(m3_10077))), Value((1.6 * num(m3_10077)))}; invoke(t3325, NM(245), SITE(2153), t3326, uint32_t(4)); }); });
(void)({ const Value t3327 = c2_10079; invoke(t3327, NM(182), SITE(2154), nullptr, uint32_t(0)); });
(void)({ const Value t3328 = c2_10079; invoke(t3328, NM(184), SITE(2155), nullptr, uint32_t(0)); });
}
}
if ((less(m3_10077, Value(1.0), 1) && ({ Value t3331 = f251(10.0, o_10078); less(t3331, Value((0.6 * ({ Value t3330 = ({ const Value t3329[] = {get(get(K2_10074, NM(151), SITE(2156)), NM(135), SITE(2157)), Value(14.0), Value(6.0)}; call(G.ease_263, undefined, t3329, uint32_t(3)); }); Jmax(num(t3330), num(get(L5_10082, NM(224), SITE(2158)))); }))), 0); }))) {
(void)({ const Value t3332[] = {K2_10074, f252(Value((cx_10107 + 0.35)), x_10075, m3_10077), Value(f253(Value((cb_10108 + 1.6)), y_10076, m3_10077)), m3_10077, f251(11.0, o_10078)}; call(G.smoke_693, undefined, t3332, uint32_t(5)); });
}
return undefined;
}
// function 18554
Value w317(const Call& c) { Globals& G = *now_; (void)c;   const double here3_10639 = num(c.fn->held_()[0]); const double w_10634 = num(c.fn->held_()[1]);  Value q2_10643 = c[0]; 
return ({ const Value t4524 = ({ const bool t4521 = equal(get(q2_10643, NM(57), SITE(2881)), TX(204)); !t4521 ? Value(t4521) : ({ Value t4520 = G.ROOM4_610; element(t4520, get(q2_10643, NM(116), SITE(2882))); }); }); !truthy(t4524) ? t4524 : Value(({ double t4523 = std::fabs(((here3_10639 + (w_10634 / 2.0)) - num(get(q2_10643, NM(78), SITE(2883))))); less(Value(t4523), add(({ Value t4522 = G.ROOM4_610; element(t4522, get(q2_10643, NM(116), SITE(2884))); }), Value((w_10634 / 2.0))), 0); })); });
}
// V5 21533
double f514(Value y_11599) { 
return (((num(y_11599) / 26.0) + 1.0) / 2.0);
}
// function 26914
Value w684(const Call& c) { (void)c;     Value h4_12926 = c[0]; 
return ({ const Value t8436[] = {h4_12926, Value(16.0)}; call(global(NM(722), SITE(5443)), undefined, t8436, uint32_t(2)); });
}
// at18 28592
Value f752(Value x_13424, Value s2_13404, Value dir_13405, Value mid5_13408) { 
return add(s2_13404, Value((num(dir_13405) * (num(x_13424) - num(mid5_13408)))));
}
// belt2 34197
Value f809(Value h4_13889, double rag_13890, double id_13891, Value col_13892, double holes2_13893, Value bot_13844, Value K2_13835, Value c2_13845, double N9_13840, double i0_13839, Value sd_13853, double n3_13836, Value Y_13843, double SP_13842, Value css12_13846, double g_13852, Value x02_13841) { Globals& G = *now_; if (missing(holes2_13893)) holes2_13893 = 0.0; 
double top3_13894 = f804(add(h4_13889, Value(rag_13890)), K2_13835, g_13852);
if (less(Value(top3_13894), bot_13844, 3)) {
return undefined;
}
double big4_13895 = Jmax(1.0, (num(get(K2_13835, NM(202), SITE(7743))) / 900.0));
Value was_13896 = null;
(void)({ const Value t11395 = c2_13845; invoke(t11395, NM(180), SITE(7744), nullptr, uint32_t(0)); });
(void)({ const Value t11396 = c2_13845; ({ const Value t11397[] = {f805(0.0, x02_13841, SP_13842), bot_13844}; invoke(t11396, NM(187), SITE(7745), t11397, uint32_t(2)); }); });
{ double i_13897 = 0.0;
for (; (i_13897 < N9_13840); (i_13897 = (i_13897 + 1.0))) {
{
double j_13898 = (i0_13839 + i_13897); double l_13899 = f804(Value(({ Value t11405 = ({ Value t11401 = add(h4_13889, Value((rag_13890 * num(({ const Value t11399[] = {sd_13853, Value((id_13891 + n3_13836)), Value((j_13898 / 6.3))}; call(G.noise_265, undefined, t11399, uint32_t(3)); }))))); add(t11401, Value(((rag_13890 * 0.45) * (num(({ const Value t11400[] = {sd_13853, Value(((id_13891 + n3_13836) + 20.0)), Value(j_13898)}; call(G.hash_264, undefined, t11400, uint32_t(3)); })) - 0.5)))); }); (num(t11405) - (truthy(holes2_13893) ? ({ double t11404 = ((1.9 * rag_13890) * (0.6 - num(({ const Value t11402[] = {sd_13853, Value(((id_13891 + n3_13836) + 110.0)), Value((j_13898 / 11.0))}; call(G.noise_265, undefined, t11402, uint32_t(3)); })))); (t11404 + ((0.5 * rag_13890) * num(({ const Value t11403[] = {sd_13853, Value(((id_13891 + n3_13836) + 120.0)), Value(std::floor((j_13898 / 1.7)))}; call(G.hash_264, undefined, t11403, uint32_t(3)); })))); }) : 0.0)); })), K2_13835, g_13852); Value gap3_13900 = (truthy(holes2_13893) ? ({ const Value t11406[] = {({ Value t11411 = ({ Value t11409 = ({ const Value t11407[] = {sd_13853, Value(((id_13891 + n3_13836) + 40.0)), Value((j_13898 / 14.0))}; call(G.noise_265, undefined, t11407, uint32_t(3)); }); add(t11409, Value((0.26 * num(({ const Value t11408[] = {sd_13853, Value(((id_13891 + n3_13836) + 60.0)), Value((j_13898 / 2.1))}; call(G.noise_265, undefined, t11408, uint32_t(3)); }))))); }); add(t11411, Value((0.22 * (num(({ const Value t11410[] = {sd_13853, Value(((id_13891 + n3_13836) + 80.0)), Value(j_13898)}; call(G.hash_264, undefined, t11410, uint32_t(3)); })) - 0.5)))); }), Value((holes2_13893 - 0.55)), Value((holes2_13893 + 0.75))}; call(G.ease_263, undefined, t11406, uint32_t(3)); }) : Value(0.0));
double yy_13901 = ({ double t11414 = ({ double t11412 = Jmax(num(element(Y_13843, i_13897)), l_13899); (t11412 + (((num(gap3_13900) * num(gap3_13900)) * 46.0) * big4_13895)); }); (t11414 + ((less(gap3_13900, Value(0.03), 1) && less(gap3_13900, Value(0.8), 0)) ? (5.0 * num(({ const Value t11413[] = {sd_13853, Value(((id_13891 + n3_13836) + 90.0)), Value(j_13898)}; call(G.hash_264, undefined, t11413, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t11416 = ({ const double t11415 = holes2_13893; !truthy(t11415) ? Value(t11415) : Value(!equal(was_13896, null)); }); !truthy(t11416) ? t11416 : Value(less(Value(yy_13901), bot_13844, 0)); }))) {
{
double T6_13902 = Jmax(2.0, Jmin(9.0, Jround((SP_13842 / 2.6))));
{ double k_13903 = 1.0;
for (; (k_13903 < T6_13902); (k_13903 = (k_13903 + 1.0))) {
(void)({ const Value t11418 = c2_13845; ({ const Value t11419[] = {({ Value t11420 = f805((i_13897 - 1.0), x02_13841, SP_13842); add(t11420, Value(((SP_13842 * k_13903) / T6_13902))); }), ({ Value t11424 = ({ const Value t11421[] = {was_13896, Value(yy_13901), Value((k_13903 / T6_13902))}; call(G.mix3_261, undefined, t11421, uint32_t(3)); }); add(t11424, Value(({ double t11423 = ((truthy(double(i32(k_13903) & i32(1.0))) ? (-1.0) : 0.7) * big4_13895); (t11423 * (0.5 + (1.5 * num(({ const Value t11422[] = {sd_13853, Value(((id_13891 + n3_13836) + 130.0)), Value(j_13898), Value(k_13903)}; call(G.hash_264, undefined, t11422, uint32_t(4)); }))))); }))); })}; invoke(t11418, NM(186), SITE(7746), t11419, uint32_t(2)); }); });
} }
}
}
(void)(was_13896 = Value(yy_13901));
(void)({ const Value t11425 = c2_13845; ({ const Value t11426[] = {f805(i_13897, x02_13841, SP_13842), Value(yy_13901)}; invoke(t11425, NM(186), SITE(7747), t11426, uint32_t(2)); }); });
}
} }
(void)({ const Value t11427 = c2_13845; ({ const Value t11428[] = {f805((N9_13840 - 1.0), x02_13841, SP_13842), bot_13844}; invoke(t11427, NM(186), SITE(7748), t11428, uint32_t(2)); }); });
(void)({ const Value t11430 = ({ const Value t11429[] = {col_13892}; call(css12_13846, undefined, t11429, uint32_t(1)); }); set(c2_13845, NM(27), t11430, SITE(7749)); t11430; });
(void)({ const Value t11431 = c2_13845; invoke(t11431, NM(182), SITE(7750), nullptr, uint32_t(0)); });
return undefined;
}
// pouch 35235
Value w854(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value it_14213 = c.fn->held_()[3]; const Value S37_14208 = c.fn->held_()[4]; const Value tint4_14203 = c.fn->held_()[5]; const Value c2_14200 = c.fn->held_()[6]; const Value w_14201 = c.fn->held_()[7]; const Value line10_14204 = c.fn->held_()[8];   
(void)({ const Value t12229[] = {listed({listed({Value((num(x_14211) - 0.05)), Value((num(y_14212) - 0.07))}), listed({add(x_14211, Value(0.07)), Value((num(y_14212) - 0.07))}), listed({add(x_14211, Value(0.055)), add(y_14212, Value(0.07))}), listed({add(x_14211, Value(0.025)), add(y_14212, Value(0.1))}), listed({Value((num(x_14211) - 0.005)), add(y_14212, Value(0.1))}), listed({Value((num(x_14211) - 0.035)), add(y_14212, Value(0.07))})}), it_14213}; call(area5_14206, undefined, t12229, uint32_t(2)); });
(void)({ Value t12230 = add(x_14211, Value(0.01)); f850(t12230, add(y_14212, Value(0.1)), S37_14208, tint4_14203, c2_14200, w_14201, line10_14204); });
return undefined;
}
// hits 39004
bool f1047(Value p_15272, Value q2_15273, Value m3_15274, Value n3_15275) { Globals& G = *now_; if (missing(m3_15274)) m3_15274 = Value(0.0); if (missing(n3_15275)) n3_15275 = m3_15274; 
double X_15276 = ({ Value t16347 = get(q2_15273, NM(7), SITE(10634)); (num(t16347) - num(get(p_15272, NM(7), SITE(10635)))); }); double Y_15277 = ({ Value t16348 = get(q2_15273, NM(8), SITE(10636)); (num(t16348) - num(get(p_15272, NM(8), SITE(10637)))); }); Value a2_15278 = add(get(p_15272, NM(126), SITE(10638)), n3_15275); Value b_15279 = add(get(p_15272, NM(127), SITE(10639)), m3_15274);
if ((((X_15276 * X_15276) + (Y_15277 * Y_15277)) > Jpow(num(({ Value t16350 = ({ Value t16349 = add(a2_15278, b_15279); add(t16349, get(q2_15273, NM(126), SITE(10640))); }); add(t16350, get(q2_15273, NM(127), SITE(10641))); })), 2.0))) {
return false;
}
Value C7_15280 = ({ const Value t16351[] = {Value(({ double t16354 = ({ Value t16352 = get(p_15272, NM(160), SITE(10642)); (num(t16352) * num(get(q2_15273, NM(160), SITE(10643)))); }); (t16354 + ({ Value t16353 = get(p_15272, NM(78), SITE(10644)); (num(t16353) * num(get(q2_15273, NM(78), SITE(10645)))); })); }))}; call(G.abs4_1449, undefined, t16351, uint32_t(1)); }); Value S37_15281 = ({ const Value t16355[] = {Value(({ double t16358 = ({ Value t16356 = get(p_15272, NM(160), SITE(10646)); (num(t16356) * num(get(q2_15273, NM(78), SITE(10647)))); }); (t16358 - ({ Value t16357 = get(p_15272, NM(78), SITE(10648)); (num(t16357) * num(get(q2_15273, NM(160), SITE(10649)))); })); }))}; call(G.abs4_1449, undefined, t16355, uint32_t(1)); });
return (((({ Value t16362 = ({ const Value t16359[] = {Value(({ double t16360 = (X_15276 * num(get(p_15272, NM(160), SITE(10650)))); (t16360 + (Y_15277 * num(get(p_15272, NM(78), SITE(10651))))); }))}; call(G.abs4_1449, undefined, t16359, uint32_t(1)); }); less(t16362, ({ Value t16361 = add(a2_15278, Value((num(get(q2_15273, NM(126), SITE(10652))) * num(C7_15280)))); add(t16361, Value((num(get(q2_15273, NM(127), SITE(10653))) * num(S37_15281)))); }), 0); }) && ({ Value t16366 = ({ const Value t16363[] = {Value(({ double t16364 = ((-X_15276) * num(get(p_15272, NM(78), SITE(10654)))); (t16364 + (Y_15277 * num(get(p_15272, NM(160), SITE(10655))))); }))}; call(G.abs4_1449, undefined, t16363, uint32_t(1)); }); less(t16366, ({ Value t16365 = add(b_15279, Value((num(get(q2_15273, NM(126), SITE(10656))) * num(S37_15281)))); add(t16365, Value((num(get(q2_15273, NM(127), SITE(10657))) * num(C7_15280)))); }), 0); })) && ({ Value t16371 = ({ const Value t16367[] = {Value(({ double t16368 = (X_15276 * num(get(q2_15273, NM(160), SITE(10658)))); (t16368 + (Y_15277 * num(get(q2_15273, NM(78), SITE(10659))))); }))}; call(G.abs4_1449, undefined, t16367, uint32_t(1)); }); less(t16371, ({ Value t16370 = ({ Value t16369 = get(q2_15273, NM(126), SITE(10660)); add(t16369, Value((num(a2_15278) * num(C7_15280)))); }); add(t16370, Value((num(b_15279) * num(S37_15281)))); }), 0); })) && ({ Value t16376 = ({ const Value t16372[] = {Value(({ double t16373 = ((-X_15276) * num(get(q2_15273, NM(78), SITE(10661)))); (t16373 + (Y_15277 * num(get(q2_15273, NM(160), SITE(10662))))); }))}; call(G.abs4_1449, undefined, t16372, uint32_t(1)); }); less(t16376, ({ Value t16375 = ({ Value t16374 = get(q2_15273, NM(127), SITE(10663)); add(t16374, Value((num(a2_15278) * num(S37_15281)))); }); add(t16375, Value((num(b_15279) * num(C7_15280)))); }), 0); }));
}
// fixed 39107
Value f1051(Value kind3_15326, Value mid5_15327, Value land2_15328) { Globals& G = *now_; 
if (equal(kind3_15326, TX(42))) {
return Value(array());
}
Value l_15329 = listed({made(SHAPE(155), {({ const Value t16474[] = {mid5_15327, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_1472, undefined, t16474, uint32_t(4)); }), Value(true)})});
for (Walk t16475((equal(land2_15328, TX(64)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land2_15328, TX(36)) || equal(land2_15328, TX(146))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t16475.next();) { Value x_15330 = t16475.now();
(void)({ const Value t16476 = l_15329; ({ const Value t16477[] = {made(SHAPE(155), {({ const Value t16478[] = {add(mid5_15327, x_15330), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_1472, undefined, t16478, uint32_t(4)); }), Value(true)})}; invoke(t16476, NM(2), SITE(10733), t16477, uint32_t(1)); }); });
}
return l_15329;
}
// restBack 41141
Value f1150(Value K2_15914, Value i_15915) { Globals& G = *now_; 
const Value t17857 = K2_15914; needObject(t17857); Value c2_15916 = get(t17857, NM(160), SITE(11639)); Value world_15917 = get(t17857, NM(150), SITE(11640)); Value css12_15918 = get(t17857, NM(263), SITE(11641)); Value mixc17_15919 = get(t17857, NM(264), SITE(11642)); Value L5_15920 = get(t17857, NM(192), SITE(11643)); Value PX_15921 = get(t17857, NM(323), SITE(11644)); Value PY_15922 = get(t17857, NM(324), SITE(11645)); Value X02_15923 = get(t17857, NM(148), SITE(11646)); Value X12_15924 = get(t17857, NM(149), SITE(11647)); Value white2_15925 = get(t17857, NM(358), SITE(11648)); double a2_15926 = Jmax((({ Value t17858 = get(i_15915, NM(78), SITE(11649)); (num(t17858) - num(get(G.STOP_824, NM(131), SITE(11650)))); }) - 30.0), num(X02_15923)); double b_15927 = Jmin(num(add(({ Value t17859 = get(i_15915, NM(78), SITE(11651)); add(t17859, get(G.STOP_824, NM(131), SITE(11652))); }), Value(30.0))), num(X12_15924));
if ((b_15927 <= a2_15926)) {
return undefined;
}
Value XS_15928 = ({ const Value t17860 = K2_15914; ({ const Value t17861[] = {Value(a2_15926), Value(b_15927), Value(3.0)}; invoke(t17860, NM(394), SITE(11653), t17861, uint32_t(3)); }); }); double n3_15929 = (num(lengthOf(XS_15928, SITE(11654))) - 1.0);
Value near14_15930 = Value(function(w1151, "near14", 1, {i_15915}, 2)); Value far8_15931 = Value(function(w1152, "far8", 1, {i_15915}, 2));
(void)f1044(K2_15914, i_15915, XS_15928);
Value tar5_15934 = ({ const Value t17862[] = {({ const Value t17863 = L5_15920; ({ const Value t17864[] = {({ const Value t17868 = ({ Value t17866; t17866 = ({ const Value t17867 = get(get(world_15917, NM(79), SITE(11655)), NM(561), SITE(11656)); if (t17867.none()) goto L17865; get(t17867, NM(392), SITE(11657)); }); L17865: t17866; }); truthy(t17868) ? t17868 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t17863, NM(297), SITE(11658), t17864, uint32_t(1)); }); }), get(L5_15920, NM(49), SITE(11659)), Value(0.08)}; call(mixc17_15919, undefined, t17862, uint32_t(3)); });
(void)({ const Value t17869 = c2_15916; invoke(t17869, NM(180), SITE(11660), nullptr, uint32_t(0)); });
(void)f1154(near14_15930, undefined, n3_15929, XS_15928, c2_15916, PX_15921, PY_15922, world_15917);
(void)f1154(far8_15931, Value(true), n3_15929, XS_15928, c2_15916, PX_15921, PY_15922, world_15917);
(void)({ const Value t17870 = c2_15916; invoke(t17870, NM(185), SITE(11661), nullptr, uint32_t(0)); });
(void)({ const Value t17875 = ({ const Value t17871[] = {(less(white2_15925, Value(0.3), 1) ? ({ const Value t17872[] = {tar5_15934, ({ const Value t17873 = L5_15920; ({ const Value t17874[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t17873, NM(297), SITE(11662), t17874, uint32_t(1)); }); }), Value((0.25 * num(white2_15925)))}; call(mixc17_15919, undefined, t17872, uint32_t(3)); }) : tar5_15934)}; call(css12_15918, undefined, t17871, uint32_t(1)); }); set(c2_15916, NM(27), t17875, SITE(11663)); t17875; });
(void)({ const Value t17876[] = {Value(function(w1155, "", 0, {c2_15916}, 2))}; call(G.plain_512, undefined, t17876, uint32_t(1)); });
if (less(get(get(K2_15914, NM(151), SITE(11664)), NM(529), SITE(11665)), Value(0.05), 1)) {
{
(void)({ const Value t17879 = ({ const Value t17877[] = {({ const Value t17878[] = {get(L5_15920, NM(303), SITE(11666)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_15919, undefined, t17878, uint32_t(3)); }), Value((0.24 * num(get(get(K2_15914, NM(151), SITE(11667)), NM(529), SITE(11668)))))}; call(css12_15918, undefined, t17877, uint32_t(2)); }); set(c2_15916, NM(27), t17879, SITE(11669)); t17879; });
(void)({ const Value t17880 = c2_15916; invoke(t17880, NM(182), SITE(11670), nullptr, uint32_t(0)); });
}
}
Value mark2_15935 = ({ const Value t17881[] = {get(L5_15920, NM(49), SITE(11671)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_15919, undefined, t17881, uint32_t(3)); }); Value P15_15936 = ({ const Value t17882[] = {K2_15914}; call(G.paintOf2_1574, undefined, t17882, uint32_t(1)); }); Value slab3_15937 = Value(function(w1156, "slab3", 5, {X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917}, 2));

(void)f1158(Value(function(w1159, "", 1, {near14_15930, i_15915}, 2)), 0.7, 1.4, c2_15916, n3_15929, XS_15928, css12_15918, mark2_15935, PX_15921, PY_15922, world_15917);
Value own9_15939 = ({ const Value t17883[] = {world_15917, i_15915}; call(G.lookOf3_1572, undefined, t17883, uint32_t(2)); }); Value lawn_15940 = (equal(get(own9_15939, NM(1062), SITE(11680)), Value(false)) ? null : (truthy(get(own9_15939, NM(1062), SITE(11679))) ? ({ const Value t17884[] = {get(own9_15939, NM(1062), SITE(11672))}; call(P15_15936, undefined, t17884, uint32_t(1)); }) : (truthy(get(K2_15914, NM(392), SITE(11678))) ? ({ const Value t17885[] = {get(K2_15914, NM(392), SITE(11673)), ({ const Value t17886 = L5_15920; ({ const Value t17887[] = {({ const Value t17888 = get(get(get(K2_15914, NM(79), SITE(11674)), NM(1028), SITE(11675)), NM(1063), SITE(11676)); truthy(t17888) ? t17888 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t17886, NM(297), SITE(11677), t17887, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_15925) * 1.4)))))}; call(mixc17_15919, undefined, t17885, uint32_t(3)); }) : null)));
if (truthy(lawn_15940)) {
(void)({ double t17889 = (num(get(i_15915, NM(78), SITE(11681))) - 40.0); Value t17890 = add(get(i_15915, NM(78), SITE(11682)), Value(40.0)); f1156(Value(t17889), t17890, Value((G.KERB2_1573 + 0.1)), Value(27.9), lawn_15940, Value(0.85), X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917); });
}
(void)({ double t17893 = (num(get(i_15915, NM(78), SITE(11683))) - 22.0); Value t17894 = add(get(i_15915, NM(78), SITE(11684)), Value(16.0)); double t17895 = G.KERB2_1573; double t17896 = (G.KERB2_1573 + 0.95); f1156(Value(t17893), t17894, Value(t17895), Value(t17896), ({ const Value t17891[] = {({ const Value t17892[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_15925) * 0.6))}; call(G.mix32_1575, undefined, t17892, uint32_t(3)); })}; call(P15_15936, undefined, t17891, uint32_t(1)); }), undefined, X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917); });
(void)({ double t17901 = (num(({ Value t17897 = get(i_15915, NM(78), SITE(11685)); add(t17897, get(G.WC_1563, NM(126), SITE(11686))); })) - 0.4); Value t17902 = add(({ Value t17898 = get(i_15915, NM(78), SITE(11687)); add(t17898, get(G.WC_1563, NM(127), SITE(11688))); }), Value(0.4)); double t17903 = G.KERB2_1573; Value t17904 = add(get(G.WC_1563, NM(139), SITE(11689)), Value(0.1)); f1156(Value(t17901), t17902, Value(t17903), t17904, ({ const Value t17899[] = {({ const Value t17900[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_15925) * 0.6))}; call(G.mix32_1575, undefined, t17900, uint32_t(3)); })}; call(P15_15936, undefined, t17899, uint32_t(1)); }), undefined, X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917); });
for (Walk t17905(G.TABLES_1560); t17905.next();) { Value x_15962 = t17905.now();
(void)({ double t17908 = (num(add(get(i_15915, NM(78), SITE(11690)), x_15962)) - 1.9); Value t17909 = add(add(get(i_15915, NM(78), SITE(11691)), x_15962), Value(1.9)); double t17910 = (G.TZ_1562 - 0.75); double t17911 = (G.TZ_1562 + 0.75); f1156(Value(t17908), t17909, Value(t17910), Value(t17911), ({ const Value t17906[] = {({ const Value t17907[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_15925) * 0.7))}; call(G.mix32_1575, undefined, t17907, uint32_t(3)); })}; call(P15_15936, undefined, t17906, uint32_t(1)); }), Value(0.8), X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917); });
}
(void)({ double t17913 = (num(get(i_15915, NM(78), SITE(11692))) - 40.0); Value t17914 = add(get(i_15915, NM(78), SITE(11693)), Value(40.0)); double t17915 = (G.KERB2_1573 - 0.14); double t17916 = G.KERB2_1573; f1156(Value(t17913), t17914, Value(t17915), Value(t17916), ({ const Value t17912[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_15936, undefined, t17912, uint32_t(1)); }), undefined, X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917); });
{ double q2_15963 = (-3.0);
for (; (q2_15963 <= 3.0); (q2_15963 = (q2_15963 + 1.0))) {
{
Value X_15964 = ({ Value t17918 = get(i_15915, NM(78), SITE(11694)); add(t17918, Value((q2_15963 * 6.6))); });
(void)({ double t17919 = (num(X_15964) - 0.06); f1156(Value(t17919), add(X_15964, Value(0.06)), Value(14.5), Value(17.2), mark2_15935, Value(0.5), X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917); });
(void)({ double t17920 = (num(X_15964) - 0.06); f1156(Value(t17920), add(X_15964, Value(0.06)), Value(19.8), Value(22.1), mark2_15935, Value(0.4), X02_15923, X12_15924, c2_15916, css12_15918, PX_15921, PY_15922, world_15917); });
}
} }
(void)({ Value t17921 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1114(K2_15914, i_15915, slab3_15937, mark2_15935, t17921, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_15920, NM(224), SITE(11695)), Value(0.01), 1)) {
for (Walk t17922(G.LAMPS3_1564); t17922.next();) { Value x_15965 = t17922.now();
{
const Value t17923 = listOf(f1153(add(get(i_15915, NM(78), SITE(11696)), x_15965), Value(24.2), PX_15921, PY_15922, world_15917)); Value X_15966 = element(t17923, 0.0); Value Y_15967 = element(t17923, 1.0); double m3_15968 = ({ Value t17924 = get(K2_15914, NM(202), SITE(11697)); (num(t17924) / num(add(Value(24.2), get(K2_15914, NM(314), SITE(11698))))); }); Value g_15969 = ({ const Value t17925 = c2_15916; ({ const Value t17926[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t17925, NM(44), SITE(11699), t17926, uint32_t(6)); }); });
(void)({ const Value t17927 = g_15969; ({ const Value t17928[] = {Value(0.0), ({ const Value t17929[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_15920, NM(224), SITE(11700)))))}; call(css12_15918, undefined, t17929, uint32_t(2)); })}; invoke(t17927, NM(45), SITE(11701), t17928, uint32_t(2)); }); });
(void)({ const Value t17930 = g_15969; ({ const Value t17931[] = {Value(1.0), ({ const Value t17932[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_15918, undefined, t17932, uint32_t(2)); })}; invoke(t17930, NM(45), SITE(11702), t17931, uint32_t(2)); }); });
(void)({ const Value t17933 = c2_15916; invoke(t17933, NM(35), SITE(11703), nullptr, uint32_t(0)); });
(void)({ const Value t17934 = c2_15916; ({ const Value t17935[] = {X_15966, Y_15967}; invoke(t17934, NM(201), SITE(11704), t17935, uint32_t(2)); }); });
(void)({ const Value t17936 = c2_15916; ({ const Value t17937[] = {Value((7.5 * m3_15968)), Value((1.9 * m3_15968))}; invoke(t17936, NM(176), SITE(11705), t17937, uint32_t(2)); }); });
(void)({ const Value t17938 = g_15969; set(c2_15916, NM(27), t17938, SITE(11706)); t17938; });
(void)({ const Value t17939 = c2_15916; ({ const Value t17940[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t17939, NM(46), SITE(11707), t17940, uint32_t(4)); }); });
(void)({ const Value t17941 = c2_15916; invoke(t17941, NM(40), SITE(11708), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1150(const Call& c) { (void)c;  return Value(f1150(c[0], c[1])); }
// function 41939
Value w1245(const Call& c) { (void)c;   const Value S37_16283 = c.fn->held_()[0];  Value a2_16290 = c[0]; 
return ({ const Value t19176 = a2_16290; ({ const Value t19177[] = {TX(1139), ({ const Value t19178 = S37_16283; ({ const Value t19179[] = {Value(6.0), Value(11.0)}; invoke(t19178, NM(146), SITE(12382), t19179, uint32_t(2)); }); })}; invoke(t19176, NM(1093), SITE(12383), t19177, uint32_t(2)); }); });
}
// function 43197
static Sleeper g1445(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16715 = c[0]; 
Value v_16716 = (co_await Each{({ const Value t21972 = S37_16715; ({ const Value t21973[] = {made(SHAPE(306), {TX(1465)})}; invoke(t21972, NM(1099), SITE(14250), t21973, uint32_t(1)); }); })});
if (!truthy(v_16716)) {
co_return undefined;
}
Value a2_16717 = ({ const Value t21974 = v_16716; ({ const Value t21975[] = {TX(1035)}; invoke(t21974, NM(590), SITE(14251), t21975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21976 = a2_16717; ({ const Value t21977[] = {add(get(v_16716, NM(694), SITE(14252)), Value(0.5)), get(v_16716, NM(115), SITE(14253))}; invoke(t21976, NM(1089), SITE(14254), t21977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21978 = a2_16717; ({ const Value t21979[] = {TX(107), Value(14.0), made(SHAPE(286), {TX(1439), Value((-1.0))})}; invoke(t21978, NM(1093), SITE(14255), t21979, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21980 = a2_16717; ({ const Value t21981[] = {Value(8.0)}; invoke(t21980, NM(388), SITE(14256), t21981, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21982 = v_16716; ({ const Value t21983[] = {a2_16717}; invoke(t21982, NM(1100), SITE(14257), t21983, uint32_t(1)); }); })});
(void)({ const Value t21984 = v_16716; invoke(t21984, NM(1101), SITE(14258), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21985 = S37_16715; ({ const Value t21986[] = {Value(1.0)}; invoke(t21985, NM(1030), SITE(14259), t21986, uint32_t(1)); }); })});
Value b_16718 = ({ const Value t21987 = S37_16715; ({ const Value t21988[] = {TX(1267), TX(254)}; invoke(t21987, NM(1091), SITE(14260), t21988, uint32_t(2)); }); });
(void)({ const Value t21989 = S37_16715; ({ const Value t21990[] = {TX(1410), Value((-10.0)), b_16718}; invoke(t21989, NM(1075), SITE(14261), t21990, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21991 = b_16718; ({ const Value t21992[] = {add(get(v_16716, NM(387), SITE(14262)), Value(1.4)), get(v_16716, NM(115), SITE(14263)), made(SHAPE(269), {Value(true)})}; invoke(t21991, NM(1089), SITE(14264), t21992, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21993 = b_16718; ({ const Value t21994[] = {TX(376), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t21993, NM(1093), SITE(14265), t21994, uint32_t(3)); }); })});
Value c2_16719 = ({ const Value t21995 = v_16716; ({ const Value t21996[] = {get(a2_16717, NM(57), SITE(14266))}; invoke(t21995, NM(590), SITE(14267), t21996, uint32_t(1)); }); });
(void)({ const Value t21997 = global(NM(51), SITE(14268)); ({ const Value t21998[] = {c2_16719, made(SHAPE(313), {get(a2_16717, NM(92), SITE(14269)), get(a2_16717, NM(98), SITE(14270)), get(a2_16717, NM(162), SITE(14271)), get(a2_16717, NM(90), SITE(14272)), get(a2_16717, NM(164), SITE(14273)), get(a2_16717, NM(104), SITE(14274)), get(a2_16717, NM(105), SITE(14275)), get(a2_16717, NM(96), SITE(14276)), get(a2_16717, NM(95), SITE(14277))})}; invoke(t21997, NM(470), SITE(14278), t21998, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21999 = c2_16719; ({ const Value t22000[] = {add(get(v_16716, NM(694), SITE(14279)), Value(0.5)), get(v_16716, NM(115), SITE(14280))}; invoke(t21999, NM(1089), SITE(14281), t22000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22001 = c2_16719; ({ const Value t22002[] = {TX(1286), Value(2.0)}; invoke(t22001, NM(1093), SITE(14282), t22002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22003 = c2_16719; ({ const Value t22004[] = {TX(107), Value(2.0), made(SHAPE(286), {TX(1439), Value((-1.0))})}; invoke(t22003, NM(1093), SITE(14283), t22004, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22005 = S37_16715; ({ const Value t22006[] = {({ const Value t22007 = c2_16719; ({ const Value t22008[] = {TX(1083), Value(2.0)}; invoke(t22007, NM(1093), SITE(14284), t22008, uint32_t(2)); }); }), ({ const Value t22009 = b_16718; ({ const Value t22010[] = {TX(1033), Value(3.0)}; invoke(t22009, NM(1093), SITE(14285), t22010, uint32_t(2)); }); })}; invoke(t22005, NM(300), SITE(14286), t22006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22011 = S37_16715; ({ const Value t22012[] = {({ const Value t22013 = v_16716; ({ const Value t22014[] = {c2_16719}; invoke(t22013, NM(1100), SITE(14287), t22014, uint32_t(1)); }); }), ({ const Value t22015 = b_16718; invoke(t22015, NM(485), SITE(14288), nullptr, uint32_t(0)); })}; invoke(t22011, NM(300), SITE(14289), t22012, uint32_t(2)); }); })});
(void)({ const Value t22016 = v_16716; invoke(t22016, NM(1101), SITE(14290), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22017 = S37_16715; ({ const Value t22018[] = {Value(1.2)}; invoke(t22017, NM(1030), SITE(14291), t22018, uint32_t(1)); }); })});
(void)({ const Value t22019 = v_16716; invoke(t22019, NM(1102), SITE(14292), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43358
static Sleeper g1475(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16754 = c.fn->held_()[0]; const Value i_16779 = c.fn->held_()[1]; const Value a2_16778 = c.fn->held_()[2]; const Value D10_16756 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22421 = S37_16754; ({ const Value t22422[] = {Value((num(i_16779) * 0.5))}; invoke(t22421, NM(1030), SITE(14578), t22422, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22423 = a2_16778; ({ const Value t22424[] = {Value((num(D10_16756) - (num(i_16779) * 0.6))), get(G.Z_1607, NM(142), SITE(14579)), made(SHAPE(269), {Value(true)})}; invoke(t22423, NM(1089), SITE(14580), t22424, uint32_t(3)); }); })});
co_return undefined;
}
Value w1475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43923
static Sleeper g1524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16884 = c[0]; 
Value L5_16885 = get(get(S37_16884, NM(586), SITE(15325)), NM(79), SITE(15326)); Value b_16886 = ({ const Value t23465 = S37_16884; ({ const Value t23466[] = {(equal(L5_16885, TX(35)) ? TX(1513) : (equal(L5_16885, TX(62)) ? TX(1514) : TX(809))), null, made(SHAPE(319), {Value((num(element(get(S37_16884, NM(348), SITE(15327)), 0.0)) - 3.0)), get(S37_16884, NM(139), SITE(15328)), Value(3.0), ({ const Value t23467 = S37_16884; ({ const Value t23468[] = {TX(1515), TX(1516), TX(1338)}; invoke(t23467, NM(1090), SITE(15329), t23468, uint32_t(3)); }); })})}; invoke(t23465, NM(1092), SITE(15330), t23466, uint32_t(3)); }); }); Value l_16887 = ({ const Value t23469[] = {S37_16884, TX(1035), Value(3.0), TX(9)}; call(G.group3_1592, undefined, t23469, uint32_t(4)); });
(void)({ const Value t23470 = S37_16884; ({ const Value t23471[] = {TX(809), Value((-6.0)), b_16886}; invoke(t23470, NM(1075), SITE(15331), t23471, uint32_t(3)); }); });
(void)({ const Value t23472 = S37_16884; ({ const Value t23473[] = {({ const Value t23474 = S37_16884; ({ Arr* t23475 = array(1); spread(t23475, ({ const Value t23476 = l_16887; ({ const Value t23477[] = {Value(function(w1525, "", 2, {S37_16884}, 2))}; invoke(t23476, NM(16), SITE(15332), t23477, uint32_t(1)); }); })); const Value t23475r = invoke(t23474, NM(300), SITE(15333), t23475->a, uint32_t(t23475->n)); keep(t23475); t23475r; }); })}; invoke(t23472, NM(343), SITE(15334), t23473, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23478 = b_16886; ({ const Value t23479[] = {get(S37_16884, NM(7), SITE(15335)), get(S37_16884, NM(139), SITE(15336)), made(SHAPE(258), {Value(3.0)})}; invoke(t23478, NM(1089), SITE(15337), t23479, uint32_t(3)); }); })});
(void)({ const Value t23480 = S37_16884; ({ const Value t23481[] = {TX(1344), Value((-8.0)), element(l_16887, 0.0)}; invoke(t23480, NM(1075), SITE(15338), t23481, uint32_t(3)); }); });
(void)({ const Value t23482 = S37_16884; ({ const Value t23483[] = {({ const Value t23484 = S37_16884; ({ Arr* t23485 = array(1); spread(t23485, ({ const Value t23486 = l_16887; ({ const Value t23487[] = {Value(function(w1526, "", 1, {}, 2))}; invoke(t23486, NM(16), SITE(15339), t23487, uint32_t(1)); }); })); const Value t23485r = invoke(t23484, NM(300), SITE(15340), t23485->a, uint32_t(t23485->n)); keep(t23485); t23485r; }); })}; invoke(t23482, NM(343), SITE(15341), t23483, uint32_t(1)); }); });
(void)({ const double t23488 = 1.0; set(b_16886, NM(950), Value(t23488), SITE(15342)); t23488; });
(void)(co_await Each{({ const Value t23489 = S37_16884; ({ const Value t23490[] = {Value(4.0)}; invoke(t23489, NM(1030), SITE(15343), t23490, uint32_t(1)); }); })});
(void)({ const double t23491 = 0.0; set(b_16886, NM(950), Value(t23491), SITE(15344)); t23491; });
Value m3_16888 = ({ const Value t23492 = S37_16884; ({ const Value t23493[] = {(equal(L5_16885, TX(35)) ? TX(1110) : TX(40)), TX(13)}; invoke(t23492, NM(1091), SITE(15345), t23493, uint32_t(2)); }); });
(void)({ const Value t23494 = (equal(L5_16885, TX(35)) ? TX(1031) : TX(1293)); set(m3_16888, NM(58), t23494, SITE(15346)); t23494; });
(void)(co_await Each{({ const Value t23495 = m3_16888; ({ const Value t23496[] = {Value((num(get(S37_16884, NM(7), SITE(15347))) - 3.0)), get(S37_16884, NM(139), SITE(15348)), made(SHAPE(269), {Value(true)})}; invoke(t23495, NM(1089), SITE(15349), t23496, uint32_t(3)); }); })});
(void)({ const Value t23497 = S37_16884; ({ const Value t23498[] = {TX(1089), Value((-10.0)), m3_16888}; invoke(t23497, NM(1075), SITE(15350), t23498, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23499 = m3_16888; ({ const Value t23500[] = {TX(376), Value(2.0), made(SHAPE(260), {Value(1.0)})}; invoke(t23499, NM(1093), SITE(15351), t23500, uint32_t(3)); }); })});
{ double i_16892 = 0.0;
for (; (i_16892 < 2.0); (i_16892 = (i_16892 + 1.0))) {
{
(void)(co_await Each{({ const Value t23502 = b_16886; ({ const Value t23503[] = {add(get(S37_16884, NM(7), SITE(15352)), Value(3.6)), get(S37_16884, NM(139), SITE(15353)), made(SHAPE(258), {Value(2.6)})}; invoke(t23502, NM(1089), SITE(15354), t23503, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23504 = m3_16888; ({ const Value t23505[] = {Value((num(get(b_16886, NM(7), SITE(15355))) - 1.7)), get(S37_16884, NM(139), SITE(15356)), made(SHAPE(269), {Value(true)})}; invoke(t23504, NM(1089), SITE(15357), t23505, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23506 = b_16886; ({ const Value t23507[] = {Value((num(get(S37_16884, NM(7), SITE(15358))) - 1.0)), get(S37_16884, NM(139), SITE(15359)), made(SHAPE(258), {Value(2.0)})}; invoke(t23506, NM(1089), SITE(15360), t23507, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23508 = m3_16888; ({ const Value t23509[] = {TX(1286), Value(1.4)}; invoke(t23508, NM(1093), SITE(15361), t23509, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t23510 = m3_16888; ({ const Value t23511[] = {TX(1294), Value(1.2), made(SHAPE(260), {Value(1.0)})}; invoke(t23510, NM(1093), SITE(15362), t23511, uint32_t(3)); }); })});
(void)({ const Value t23512 = ({ 0.0; undefined; }); set(m3_16888, NM(58), t23512, SITE(15363)); t23512; });
(void)({ const Value t23513 = m3_16888; set(b_16886, NM(1125), t23513, SITE(15364)); t23513; });
(void)({ const bool t23514 = true; set(b_16886, NM(1096), Value(t23514), SITE(15365)); t23514; });
(void)({ const double t23515 = 1.9; set(b_16886, NM(1107), Value(t23515), SITE(15366)); t23515; });
(void)({ const double t23516 = 1.0; set(b_16886, NM(1126), Value(t23516), SITE(15367)); t23516; });
(void)(co_await Each{({ const Value t23517 = m3_16888; ({ const Value t23518[] = {TX(1033), Value(2.4)}; invoke(t23517, NM(1093), SITE(15368), t23518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23519 = m3_16888; ({ const Value t23520[] = {Value((-1.0)), made(SHAPE(258), {Value(1.0)})}; invoke(t23519, NM(590), SITE(15369), t23520, uint32_t(2)); }); })});
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43984
Value w1531(const Call& c) { (void)c;   const Value S37_16893 = c.fn->held_()[0];  Value m3_16904 = c[0]; Value i_16905 = c[1]; 
return ({ const Value t23590 = Value(function(w1532, "", 0, {S37_16893, i_16905, m3_16904}, 0)); call(t23590, undefined, nullptr, uint32_t(0)); });
}
// function 44052
Value w1542(const Call& c) { (void)c;   const Value X_16922 = c.fn->held_()[0]; const Value z_16923 = c.fn->held_()[1];  Value q2_16924 = c[0]; Value i_16925 = c[1]; 
return ({ const Value t23777 = q2_16924; ({ const Value t23778[] = {Value((num(add(X_16922, Value(4.0))) - num(i_16925))), z_16923, made(SHAPE(269), {Value(true)})}; invoke(t23777, NM(1089), SITE(15542), t23778, uint32_t(3)); }); });
}
// function 44262
static Sleeper g1563(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16982 = c[0]; 
Value g_16983 = ({ const Value t24050[] = {S37_16982}; call(G.truck_1599, undefined, t24050, uint32_t(1)); }); Value a2_16984 = ({ const Value t24051 = S37_16982; ({ const Value t24052[] = {TX(1039), (truthy(g_16983) ? TX(9) : ({ const Value t24053 = S37_16982; ({ const Value t24054[] = {TX(13), TX(9)}; invoke(t24053, NM(1090), SITE(15689), t24054, uint32_t(2)); }); }))}; invoke(t24051, NM(1091), SITE(15690), t24052, uint32_t(2)); }); }); const Value t24056 = listOf((truthy(g_16983) ? ({ const Value t24055[] = {S37_16982, g_16983}; call(G.ends_1600, undefined, t24055, uint32_t(2)); }) : listed({add(get(S37_16982, NM(7), SITE(15691)), Value(6.0))}))); Value b_16985 = element(t24056, 0.0);
(void)(co_await Each{({ const Value t24057 = a2_16984; ({ const Value t24058[] = {Value((num(b_16985) - 0.7)), (truthy(g_16983) ? Value(23.9) : get(G.Z_1607, NM(694), SITE(15692))), made(SHAPE(258), {Value(1.1)})}; invoke(t24057, NM(1089), SITE(15693), t24058, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24059 = a2_16984; ({ const Value t24060[] = {TX(1033), Value(1.2), made(SHAPE(260), {Value((-1.0))})}; invoke(t24059, NM(1093), SITE(15694), t24060, uint32_t(3)); }); })});
(void)({ const double t24061 = 1.0; set(a2_16984, NM(145), Value(t24061), SITE(15695)); t24061; });
(void)({ const Value t24062 = S37_16982; ({ const Value t24063[] = {TX(1561), Value((-27.0)), a2_16984, Value(0.6)}; invoke(t24062, NM(1075), SITE(15696), t24063, uint32_t(4)); }); });
Value p_16986 = ({ const Value t24064 = S37_16982; ({ const Value t24065[] = {TX(142), add(get(a2_16984, NM(7), SITE(15697)), Value(0.16)), Value((num(get(a2_16984, NM(139), SITE(15698))) - 0.02)), made(SHAPE(291), {Value(0.8)})}; invoke(t24064, NM(719), SITE(15699), t24065, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24066 = a2_16984; ({ const Value t24067[] = {TX(1562), ({ const Value t24068 = S37_16982; ({ const Value t24069[] = {Value(7.0), Value(14.0)}; invoke(t24068, NM(146), SITE(15700), t24069, uint32_t(2)); }); })}; invoke(t24066, NM(1093), SITE(15701), t24067, uint32_t(2)); }); })});
(void)({ const bool t24070 = true; set(p_16986, NM(1097), Value(t24070), SITE(15702)); t24070; });
(void)({ const Value t24071 = S37_16982; ({ const Value t24072[] = {TX(1353), add(get(a2_16984, NM(7), SITE(15703)), Value(0.4)), get(a2_16984, NM(139), SITE(15704)), Value(90.0), made(SHAPE(274), {Value(0.3)})}; invoke(t24071, NM(1102), SITE(15705), t24072, uint32_t(5)); }); });
if (truthy(({ const Value t24073 = S37_16982; ({ const Value t24074[] = {Value(0.4)}; invoke(t24073, NM(254), SITE(15706), t24074, uint32_t(1)); }); }))) {
(void)({ const Value t24075 = a2_16984; ({ const Value t24076[] = {TX(1563), Value((-22.0))}; invoke(t24075, NM(1135), SITE(15707), t24076, uint32_t(2)); }); });
}
if (truthy(({ const Value t24077 = S37_16982; ({ const Value t24078[] = {Value(0.3)}; invoke(t24077, NM(254), SITE(15708), t24078, uint32_t(1)); }); }))) {
(void)({ const Value t24079 = S37_16982; ({ const Value t24080[] = {TX(1564), Value((-20.0)), a2_16984}; invoke(t24079, NM(1075), SITE(15709), t24080, uint32_t(3)); }); });
}
(void)({ const Value t24081 = S37_16982; ({ const Value t24082[] = {TX(1565), Value((-28.0)), a2_16984, Value(0.5)}; invoke(t24081, NM(1075), SITE(15710), t24082, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24083 = a2_16984; ({ const Value t24084[] = {TX(1058), Value(0.8)}; invoke(t24083, NM(1093), SITE(15711), t24084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24085 = a2_16984; ({ const Value t24086[] = {TX(1113), Value(1.5)}; invoke(t24085, NM(1093), SITE(15712), t24086, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24087 = a2_16984; ({ const Value t24088[] = {Value((truthy(g_16983) ? 1.0 : 0.0))}; invoke(t24087, NM(590), SITE(15713), t24088, uint32_t(1)); }); })});
co_return undefined;
}
Value w1563(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1563(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44744
Value w1621(const Call& c) { (void)c;     Value a2_17149 = c[0]; 
(void)({ const double t25132 = 0.0; set(a2_17149, NM(496), Value(t25132), SITE(16399)); t25132; });
(void)({ const Value t25133 = TX(70); set(a2_17149, NM(144), t25133, SITE(16400)); t25133; });
return undefined;
}
// function 44786
static Sleeper g1626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17152 = c.fn->held_()[0]; const Value g_17156 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25213 = S37_17152; ({ const Value t25214[] = {Value(0.8)}; invoke(t25213, NM(1030), SITE(16452), t25214, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25215 = g_17156; ({ const Value t25216[] = {Value((-1.0)), made(SHAPE(258), {Value(0.95)})}; invoke(t25215, NM(590), SITE(16453), t25216, uint32_t(2)); }); })});
co_return undefined;
}
Value w1626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wc2 44863
Value f1638(Value S37_17207) { Globals& G = *now_; 
return made(SHAPE(275), {get(G.WC_1563, NM(1034), SITE(16522)), Value(24.2)});
}
// function 45163
Value w1672(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17305 = c[0]; 
return ({ const Value t26092 = a2_17305; ({ const Value t26093[] = {Value((-1.0)), G.slow2_1601}; invoke(t26092, NM(590), SITE(16992), t26093, uint32_t(2)); }); });
}
// mistOf 59318
Value f2126(Value K2_20690) { Globals& G = *now_; 
const Value t33801 = K2_20690; needObject(t33801); Value L5_20691 = get(t33801, NM(192), SITE(21786)); Value here3_20692 = get(t33801, NM(151), SITE(21787)); Value world_20693 = get(t33801, NM(150), SITE(21788)); Value st6_20694 = get(t33801, NM(152), SITE(21789)); double die2_20695 = ((num(({ const Value t33802[] = {get(world_20693, NM(137), SITE(21790)), Value(887.0), Value(((num(get(st6_20694, NM(153), SITE(21791))) / 24.0) + 0.3))}; call(G.noise_265, undefined, t33802, uint32_t(3)); })) * 0.5) + 0.5); double still12_20696 = (1.0 - num(({ const Value t33803[] = {Value(std::fabs(num(({ const Value t33804 = get(here3_20692, NM(302), SITE(21792)); truthy(t33804) ? t33804 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_263, undefined, t33803, uint32_t(3)); }))); double dawn_20697 = ({ Value t33807 = ({ const Value t33805[] = {get(L5_20691, NM(350), SITE(21793)), Value((-12.0)), Value((-3.0))}; call(G.ease_263, undefined, t33805, uint32_t(3)); }); (num(t33807) * (1.0 - num(({ const Value t33806[] = {get(L5_20691, NM(350), SITE(21794)), Value(4.0), Value(11.0)}; call(G.ease_263, undefined, t33806, uint32_t(3)); })))); });
return ({ const Value t33808[] = {Value(({ double t33819 = ({ double t33817 = ({ double t33815 = ({ double t33813 = (({ double t33812 = (dawn_20697 * num(({ const Value t33809[] = {Value(0.2), Value(1.0), ({ const Value t33810[] = {Value((-num(get(L5_20691, NM(371), SITE(21795))))), Value((-0.3)), Value(0.3)}; call(G.ease_263, undefined, t33810, uint32_t(3)); })}; call(G.mix3_261, undefined, t33809, uint32_t(3)); }))); (t33812 * (1.0 - (0.7 * num(({ const Value t33811[] = {get(here3_20692, NM(207), SITE(21796)), Value(0.3), Value(0.9)}; call(G.ease_263, undefined, t33811, uint32_t(3)); }))))); }) * still12_20696); (t33813 * (1.0 - num(get(here3_20692, NM(134), SITE(21797))))); }); (t33815 * (1.0 - num(({ const Value t33814 = get(here3_20692, NM(210), SITE(21798)); truthy(t33814) ? t33814 : Value(0.0); })))); }); (t33817 * num(({ const Value t33816[] = {Value((die2_20695 + (0.35 * num(get(here3_20692, NM(529), SITE(21799)))))), Value(0.12), Value(0.62)}; call(G.ease_263, undefined, t33816, uint32_t(3)); }))); }); (t33819 * (truthy(get(({ Value t33818 = get(K2_20690, NM(400), SITE(21800)); element(t33818, get(here3_20692, NM(404), SITE(21801))); }), NM(518), SITE(21802))) ? 0.1 : 1.0)); }))}; call(G.clamp4_260, undefined, t33808, uint32_t(1)); });
}
// sheetOf 59722
Value f2154(Value tone3_20999, Value key7_21000, double w_21001, Value set8_21002) { Globals& G = *now_; if (missing(w_21001)) w_21001 = 32.0; if (missing(set8_21002)) set8_21002 = null; 
(void)(key7_21000 = ({ Value t34180 = key7_21000; add(t34180, ({ const Value t34179 = set8_21002; truthy(t34179) ? t34179 : TX(2); })); }));
Value s2_21003 = ({ const Value t34181 = G.kept5_2104; ({ const Value t34182[] = {key7_21000}; invoke(t34181, NM(197), SITE(22041), t34182, uint32_t(1)); }); });
if (!truthy(s2_21003)) {
{
if (less(get(G.kept5_2104, NM(198), SITE(22042)), Value(3.0), 1)) {
(void)({ const Value t34183 = G.kept5_2104; ({ const Value t34184[] = {get(({ const Value t34186 = ({ const Value t34185 = G.kept5_2104; invoke(t34185, NM(479), SITE(22043), nullptr, uint32_t(0)); }); invoke(t34186, NM(535), SITE(22044), nullptr, uint32_t(0)); }), NM(536), SITE(22045))}; invoke(t34183, NM(537), SITE(22046), t34184, uint32_t(1)); }); });
}
(void)(s2_21003 = ({ const Value t34187 = global(NM(5), SITE(22047)); ({ const Value t34188[] = {TX(19)}; invoke(t34187, NM(41), SITE(22048), t34188, uint32_t(1)); }); }));
(void)({ Value t34190 = s2_21003; ({ const double t34189 = (G.FANS_2085 * w_21001); set(t34190, NM(29), Value(t34189), SITE(22049)); t34189; }); });
(void)({ Value t34192 = s2_21003; ({ const double t34191 = ((G.FRAMES_2086 * 2.0) * w_21001); set(t34192, NM(42), Value(t34191), SITE(22050)); t34191; }); });
(void)f2152(({ const Value t34193 = s2_21003; ({ const Value t34194[] = {TX(20)}; invoke(t34193, NM(43), SITE(22051), t34194, uint32_t(1)); }); }), w_21001, tone3_20999, set8_21002);
(void)({ const Value t34195 = G.kept5_2104; ({ const Value t34196[] = {key7_21000, s2_21003}; invoke(t34195, NM(200), SITE(22052), t34196, uint32_t(2)); }); });
}
}
return s2_21003;
}
// oo 61815
double f2188(Value X_21234) { 
return ({ double t34606 = ({ double t34605 = ((-1.85) + (0.17 * std::sin(((num(X_21234) / 4.1) + 1.0)))); (t34605 + (0.08 * std::sin((num(X_21234) / 1.7)))); }); (t34606 + (less(X_21234, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_21234) - 78.0), 2.0)) : 0.0)); });
}
// ww 61815
double f2189(Value X_21235) { Globals& G = *now_; 
return ({ double t34608 = (0.15 - (0.0011 * num(({ const Value t34607[] = {X_21235, Value(0.0), Value(86.0)}; call(G.clamp4_260, undefined, t34607, uint32_t(3)); })))); (t34608 + (0.035 * std::sin((num(X_21235) / 2.3)))); });
}
// gateSide 62147
Value f2228(Value k_21533, bool far8_21534) { Globals& G = *now_; 
const Value t34996 = k_21533; needObject(t34996); Value c2_21535 = get(t34996, NM(160), SITE(22364)); Value PX_21536 = get(t34996, NM(323), SITE(22365)); Value PY_21537 = get(t34996, NM(324), SITE(22366)); Value m3_21538 = get(t34996, NM(265), SITE(22367)); Value w_21539 = get(t34996, NM(4), SITE(22368)); Value L5_21540 = get(t34996, NM(192), SITE(22369)); Value css12_21541 = get(t34996, NM(263), SITE(22370)); Value mixc17_21542 = get(t34996, NM(264), SITE(22371)); Value time_21543 = get(t34996, NM(154), SITE(22372)); Value X02_21544 = get(t34996, NM(148), SITE(22373)); Value X12_21545 = get(t34996, NM(149), SITE(22374)); Value g_21546 = get(w_21539, NM(1435), SITE(22375));
if (((less(X12_21545, Value(({ Value t34997 = get(g_21546, NM(78), SITE(22376)); (num(t34997) - G.SPAN2_2133); })), 0) || less(X02_21544, ({ Value t34998 = get(g_21546, NM(76), SITE(22377)); add(t34998, Value(G.SPAN2_2133)); }), 1)) || (less(X02_21544, ({ Value t34999 = get(g_21546, NM(78), SITE(22378)); add(t34999, Value(G.SPAN2_2133)); }), 1) && less(X12_21545, Value(({ Value t35000 = get(g_21546, NM(76), SITE(22379)); (num(t35000) - G.SPAN2_2133); })), 0)))) {
return undefined;
}

Value steel_21553 = f2230(G.STEEL4_2134, css12_21541, mixc17_21542, L5_21540);
if (far8_21534) {
{
Value paint4_21588 = f2230(G.PAINT_2138, css12_21541, mixc17_21542, L5_21540);
if (f2235(get(g_21546, NM(78), SITE(22380)), X02_21544, X12_21545)) {
{
Value q2_21589 = f2204(w_21539, g_21546, get(g_21546, NM(78), SITE(22381)));
(void)({ double t35001 = (num(get(g_21546, NM(78), SITE(22382))) - 0.15); Value t35002 = get(q2_21589, NM(204), SITE(22383)); f2233(Value(t35001), 0.3, t35002, get(q2_21589, NM(158), SITE(22384)), 0.0, 0.0, paint4_21588, PX_21536, PY_21537, m3_21538, c2_21535, w_21539); });
{ double n3_21590 = 0.0;
for (; ({ double t35004 = n3_21590; (t35004 < G.PLACES4_2149); }); (n3_21590 = (n3_21590 + 1.0))) {
{
double X_21591 = ({ double t35007 = ({ Value t35005 = get(g_21546, NM(78), SITE(22385)); (num(t35005) - G.FRONT_2150); }); (t35007 - ({ Value t35006 = get(g_21546, NM(1436), SITE(22386)); (num(t35006) * double(i32(n3_21590) >> (u32(1.0) & 31))); })); }); double o_21592 = (truthy(double(i32(n3_21590) & i32(1.0))) ? (-G.LANE_268) : 0.0);
(void)f2233(Value((X_21591 - 0.16)), 0.16, Value((o_21592 - 1.15)), Value((o_21592 + 1.15)), 0.0, 0.0, paint4_21588, PX_21536, PY_21537, m3_21538, c2_21535, w_21539);
for (Walk t35008(listed({Value((-1.15)), Value(1.0)})); t35008.next();) { Value e_21593 = t35008.now();
(void)({ Value t35009 = add(Value(o_21592), e_21593); f2233(Value((X_21591 - 1.1)), 1.0, t35009, add(add(Value(o_21592), e_21593), Value(0.15)), 0.0, 0.0, paint4_21588, PX_21536, PY_21537, m3_21538, c2_21535, w_21539); });
}
}
} }
}
}
if (f2235(get(g_21546, NM(76), SITE(22387)), X02_21544, X12_21545)) {
{
Value q2_21594 = f2204(w_21539, g_21546, get(g_21546, NM(76), SITE(22388))); double n3_21595 = 10.0; double d_21596 = (({ Value t35010 = get(q2_21594, NM(158), SITE(22389)); (num(t35010) - num(get(q2_21594, NM(204), SITE(22390)))); }) / n3_21595);
{ double i_21597 = 0.0;
for (; (i_21597 < n3_21595); (i_21597 = (i_21597 + 1.0))) {
for (Walk t35012(listed({Value(0.0), Value(1.0)})); t35012.next();) { Value j_21598 = t35012.now();
(void)({ Value t35016 = ({ Value t35013 = get(g_21546, NM(76), SITE(22391)); add(t35013, Value((num(j_21598) * 0.5))); }); Value t35017 = ({ Value t35014 = get(q2_21594, NM(204), SITE(22392)); add(t35014, Value((i_21597 * d_21596))); }); Value t35018 = ({ Value t35015 = get(q2_21594, NM(204), SITE(22393)); add(t35015, Value(((i_21597 + 1.0) * d_21596))); }); f2233(t35016, 0.5, t35017, t35018, 0.0, 0.0, (truthy(double(i32(num(add(Value(i_21597), j_21598))) & i32(1.0))) ? paint4_21588 : f2230(G.BLACK7_2137, css12_21541, mixc17_21542, L5_21540)), PX_21536, PY_21537, m3_21538, c2_21535, w_21539); });
}
} }
}
}
}
}
Value C7_21554 = f2205(w_21539, g_21546, get(k_21533, NM(115), SITE(22394))); Value M0_21555 = ({ const Value t35019[] = {Value(f2231(Value((-G.LANE_268))))}; call(m3_21538, undefined, t35019, uint32_t(1)); }); double px3_21556 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t35021 = (1.1 * num(M0_21555)); (t35021 * num(({ const Value t35020 = get(global(NM(728), SITE(22395)), NM(729), SITE(22396)); truthy(t35020) ? t35020 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value r10_21557 = Value(function(w2236, "r10", 1, {}, 2)); double dark5_21558 = (Jround((num(get(L5_21540, NM(224), SITE(22397))) * 10.0)) / 10.0); Value G21_21559 = ({ const Value t35026 = listed({({ const Value t35022 = L5_21540; ({ const Value t35023[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t35022, NM(297), SITE(22398), t35023, uint32_t(1)); }); }), ({ const Value t35024 = L5_21540; ({ const Value t35025[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t35024, NM(297), SITE(22399), t35025, uint32_t(1)); }); }), get(L5_21540, NM(303), SITE(22400))}); ({ const Value t35027[] = {Value(function(w2237, "", 1, {r10_21557}, 2))}; invoke(t35026, NM(16), SITE(22401), t35027, uint32_t(1)); }); });
Box* I2_21560 = box(null);


if (far8_21534) {
for (Walk t35028(get(C7_21554, NM(1433), SITE(22402))); t35028.next();) { const Value t35029 = listOf(t35028.now()); Value X_21622 = element(t35029, 0.0); Value o_21623 = element(t35029, 1.0);
{
if ((!f2235(X_21622, X02_21544, X12_21545) || less(o_21623, Value(0.0), 1))) {
continue;
}
Value M7_21624 = ({ const Value t35030[] = {Value(f2231(o_21623))}; call(m3_21538, undefined, t35030, uint32_t(1)); }); Value x_21625 = ({ const Value t35031[] = {X_21622, Value(f2231(o_21623))}; call(PX_21536, undefined, t35031, uint32_t(2)); }); Value y_21626 = ({ const Value t35032[] = {f2229(X_21622, w_21539), Value(f2231(o_21623))}; call(PY_21537, undefined, t35032, uint32_t(2)); });
(void)f2232(X_21622, o_21623, 0.0, G.MAST_2144, 0.12, steel_21553, m3_21538, PX_21536, PY_21537, c2_21535, w_21539);
(void)({ const Value t35033 = ((dark5_21558 > 0.25) ? TX(1900) : f2230(listed({Value(188.0), Value(192.0), Value(192.0)}), css12_21541, mixc17_21542, L5_21540)); set(c2_21535, NM(27), t35033, SITE(22403)); t35033; });
(void)({ const Value t35034 = c2_21535; ({ const Value t35035[] = {Value((num(x_21625) - (0.5 * num(M7_21624)))), Value((num(y_21626) - ((G.MAST_2144 + 0.1) * num(M7_21624)))), M7_21624, Value((0.36 * num(M7_21624)))}; invoke(t35034, NM(46), SITE(22404), t35035, uint32_t(4)); }); });
if ((dark5_21558 > 0.25)) {
{
(void)({ double t35036 = (num(y_21626) - (G.MAST_2144 * num(M7_21624))); f2241(x_21625, Value(t35036), (3.4 * num(M7_21624)), (0.6 * dark5_21558), MISSING, c2_21535); });
(void)({ Value t35038 = ({ const Value t35037[] = {f2229(X_21622, w_21539), Value(f2231(Value(((-G.LANE_268) / 2.0))))}; call(PY_21537, undefined, t35037, uint32_t(2)); }); f2241(x_21625, t35038, (11.0 * num(M7_21624)), (0.2 * dark5_21558), 0.2, c2_21535); });
}
}
}
}
}
if (far8_21534) {
{
(void)f2238(C7_21554, mixc17_21542, L5_21540, dark5_21558, px3_21556, G21_21559, w_21539, I2_21560, m3_21538, c2_21535, time_21543, g_21546, PX_21536, PY_21537, X02_21544, X12_21545);
(void)f2240(C7_21554, far8_21534, m3_21538, PX_21536, PY_21537, steel_21553, c2_21535, X02_21544, X12_21545, w_21539);
}
}
for (Walk t35039(listed({listed({({ Value t35041 = get(g_21546, NM(78), SITE(22405)); add(t35041, Value(G.AHEAD2_2132)); }), Value(0.0)}), listed({get(g_21546, NM(76), SITE(22406)), Value(1.0)})})); t35039.next();) { const Value t35040 = listOf(t35039.now()); Value X_21627 = element(t35040, 0.0); Value flag3_21628 = element(t35040, 1.0);
{
if (!f2235(X_21627, X02_21544, X12_21545)) {
continue;
}
Value q2_21629 = f2204(w_21539, g_21546, X_21627);
(void)({ Value t35042 = (far8_21534 ? get(q2_21629, NM(192), SITE(22407)) : get(q2_21629, NM(121), SITE(22408))); f2232(X_21627, t35042, 0.0, G.TOP4_2142, 0.32, steel_21553, m3_21538, PX_21536, PY_21537, c2_21535, w_21539); });
if (far8_21534) {
{
(void)({ double t35044 = (num(X_21627) - 0.16); Value t35045 = get(q2_21629, NM(192), SITE(22409)); Value t35046 = get(q2_21629, NM(121), SITE(22410)); double t35047 = G.LOW6_2141; double t35048 = ({ double t35043 = G.TOP4_2142; (t35043 - G.LOW6_2141); }); f2233(Value(t35044), 0.32, t35045, t35046, t35047, t35048, f2230((truthy(flag3_21628) ? G.WHITE10_2136 : G.DARK8_2135), css12_21541, mixc17_21542, L5_21540), PX_21536, PY_21537, m3_21538, c2_21535, w_21539); });
if (truthy(flag3_21628)) {
{
double n3_21630 = 8.0; double d_21631 = (({ Value t35049 = get(q2_21629, NM(121), SITE(22411)); (num(t35049) - num(get(q2_21629, NM(192), SITE(22412)))); }) / n3_21630);
{ double i_21632 = 0.0;
for (; (i_21632 < n3_21630); (i_21632 = (i_21632 + 1.0))) {
(void)({ double t35054 = (num(X_21627) - 0.16); Value t35055 = ({ Value t35051 = get(q2_21629, NM(192), SITE(22413)); add(t35051, Value((i_21632 * d_21631))); }); Value t35056 = ({ Value t35052 = get(q2_21629, NM(192), SITE(22414)); add(t35052, Value(((i_21632 + 1.0) * d_21631))); }); double t35057 = ({ double t35053 = G.LOW6_2141; (t35053 + (truthy(double(i32(i_21632) & i32(1.0))) ? 0.45 : 0.0)); }); f2233(Value(t35054), 0.32, t35055, t35056, t35057, 0.45, f2230(G.BLACK7_2137, css12_21541, mixc17_21542, L5_21540), PX_21536, PY_21537, m3_21538, c2_21535, w_21539); });
} }
}
} else {
{ double i_21633 = 0.0;
for (; (i_21633 < 5.0); (i_21633 = (i_21633 + 1.0))) {
{
Value o_21634 = ({ Value t35060 = get(q2_21629, NM(433), SITE(22415)); add(t35060, ({ Value t35059 = G.EYES2_2145; element(t35059, i_21633); })); }); Value M7_21635 = ({ const Value t35061[] = {Value(f2231(o_21634))}; call(m3_21538, undefined, t35061, uint32_t(1)); }); Value x_21636 = ({ const Value t35062[] = {Value((num(X_21627) - 0.3)), Value(f2231(o_21634))}; call(PX_21536, undefined, t35062, uint32_t(2)); }); double y_21637 = ({ Value t35064 = ({ const Value t35063[] = {f2229(X_21627, w_21539), Value(f2231(o_21634))}; call(PY_21537, undefined, t35063, uint32_t(2)); }); (num(t35064) - ((G.LOW6_2141 + 0.2) * num(M7_21635))); }); bool on13_21638 = ({ double t35065 = i_21633; less(Value(t35065), get(g_21546, NM(225), SITE(22416)), 0); });
(void)({ const Value t35066 = (on13_21638 ? TX(1901) : f2230(G.OFF_2140, css12_21541, mixc17_21542, L5_21540)); set(c2_21535, NM(27), t35066, SITE(22417)); t35066; });
(void)({ const Value t35067 = c2_21535; invoke(t35067, NM(180), SITE(22418), nullptr, uint32_t(0)); });
(void)({ const Value t35068 = c2_21535; ({ const Value t35069[] = {x_21636, Value(y_21637), Value(Jmax(1.4, (G.LAMP4_2143 * num(M7_21635)))), Value(0.0), Value(7.0)}; invoke(t35068, NM(196), SITE(22419), t35069, uint32_t(5)); }); });
(void)({ const Value t35070 = c2_21535; invoke(t35070, NM(182), SITE(22420), nullptr, uint32_t(0)); });
if (on13_21638) {
{
Value h4_21639 = ({ const Value t35071 = c2_21535; ({ const Value t35072[] = {x_21636, Value(y_21637), Value(0.0), x_21636, Value(y_21637), M7_21635}; invoke(t35071, NM(44), SITE(22421), t35072, uint32_t(6)); }); });
(void)({ const Value t35073 = h4_21639; ({ const Value t35074[] = {Value(0.0), TX(1902)}; invoke(t35073, NM(45), SITE(22422), t35074, uint32_t(2)); }); });
(void)({ const Value t35075 = h4_21639; ({ const Value t35076[] = {Value(1.0), TX(1903)}; invoke(t35075, NM(45), SITE(22423), t35076, uint32_t(2)); }); });
(void)({ const Value t35077 = h4_21639; set(c2_21535, NM(27), t35077, SITE(22424)); t35077; });
(void)({ const Value t35078 = c2_21535; ({ const Value t35079[] = {Value((num(x_21636) - num(M7_21635))), Value((y_21637 - num(M7_21635))), Value((2.0 * num(M7_21635))), Value((2.0 * num(M7_21635)))}; invoke(t35078, NM(46), SITE(22425), t35079, uint32_t(4)); }); });
}
}
}
} }
}
}
}
}
}
if (truthy(({ const bool t35080 = far8_21534; !t35080 ? Value(t35080) : get(g_21546, NM(410), SITE(22426)); }))) {
{
for (Walk t35081(listed({add(get(g_21546, NM(78), SITE(22427)), Value(45.0)), add(get(g_21546, NM(78), SITE(22428)), Value(420.0))})); t35081.next();) { Value X_21640 = t35081.now();
if (f2235(X_21640, X02_21544, X12_21545)) {
{
Value q2_21641 = f2204(w_21539, g_21546, X_21640); double o_21642 = (num(get(q2_21641, NM(192), SITE(22429))) - 0.3); Value M7_21643 = ({ const Value t35082[] = {Value(f2231(Value(o_21642)))}; call(m3_21538, undefined, t35082, uint32_t(1)); }); Value x_21644 = ({ const Value t35083[] = {X_21640, Value(f2231(Value(o_21642)))}; call(PX_21536, undefined, t35083, uint32_t(2)); }); Value y_21645 = ({ const Value t35084[] = {f2229(X_21640, w_21539), Value(f2231(Value(o_21642)))}; call(PY_21537, undefined, t35084, uint32_t(2)); });
(void)f2232(X_21640, Value(o_21642), 0.0, 1.95, 0.07, steel_21553, m3_21538, PX_21536, PY_21537, c2_21535, w_21539);
(void)({ const Value t35085 = f2230(G.BLUE3_2139, css12_21541, mixc17_21542, L5_21540); set(c2_21535, NM(27), t35085, SITE(22430)); t35085; });
(void)({ const Value t35086 = c2_21535; ({ const Value t35087[] = {Value((num(x_21644) - (0.08 * num(M7_21643)))), Value((num(y_21645) - (2.67 * num(M7_21643)))), Value(Jmax(2.0, (0.16 * num(M7_21643)))), Value((0.72 * num(M7_21643)))}; invoke(t35086, NM(46), SITE(22431), t35087, uint32_t(4)); }); });
}
}
}
}
}
if (!far8_21534) {
(void)f2240(C7_21554, far8_21534, m3_21538, PX_21536, PY_21537, steel_21553, c2_21535, X02_21544, X12_21545, w_21539);
}
return undefined;
}
// strip6 64467
Value f2328(double k2_22583, double rough_22584, Value l_22540, Value T7_22539, bool tip2_22529, double hide_22538, Box* from__22537, Value b_22519, Value n3_22514, Box* c2_21661) { Globals& G = *now_; 
Value R5_22585 = Value(array()); Value S37_22586 = Value(array());
{ double q2_22587 = 1.0;
for (; ({ double t37934 = q2_22587; (t37934 < (num(lengthOf(l_22540, SITE(24176))) - 1.0)); }); (q2_22587 = (q2_22587 + 1.0))) {
{
double w__22588 = (num(element(T7_22539, (q2_22587 - 1.0))) * 8.0); Value p_22589 = element(l_22540, q2_22587); double tx_22590 = ({ Value t37935 = element(element(l_22540, (q2_22587 + 1.0)), 0.0); (num(t37935) - num(element(element(l_22540, (q2_22587 - 1.0)), 0.0))); }); double ty_22591 = ({ Value t37936 = element(element(l_22540, (q2_22587 + 1.0)), 1.0); (num(t37936) - num(element(element(l_22540, (q2_22587 - 1.0)), 1.0))); }); double w2_22592 = ({ double t37939 = (num(element(p_22589, 2.0)) * k2_22583); (t37939 * num((tip2_22529 ? ({ const Value t37937[] = {Value((w__22588 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_263, undefined, t37937, uint32_t(3)); }) : Value((1.0 - (hide_22538 * (1.0 - num(({ const Value t37938[] = {Value(((w__22588 / 8.0) - num(from__22537->v))), Value((-0.12)), Value(0.22)}; call(G.ease_263, undefined, t37938, uint32_t(3)); }))))))))); }); double h5_22593 = (w2_22592 * 0.38); double u_22594 = ({ const double t37940 = Jhypot((w2_22592 * ty_22591), (h5_22593 * tx_22590)); truthy(t37940) ? t37940 : 1.0; }); double nx2_22595 = (((w2_22592 * w2_22592) * ty_22591) / u_22594); double ny_22596 = ((((-h5_22593) * h5_22593) * tx_22590) / u_22594); double r12_22597 = (1.0 + (rough_22584 * num(({ const Value t37941[] = {Value(double(i32(num(get(b_22519, NM(78), SITE(24177)))) | i32(0.0))), Value(1748.0), Value(((num(n3_22514) * 8.0) + w__22588))}; call(G.noise_265, undefined, t37941, uint32_t(3)); })))); double r22_22598 = (1.0 + (rough_22584 * num(({ const Value t37942[] = {Value(double(i32(num(get(b_22519, NM(78), SITE(24178)))) | i32(0.0))), Value(1749.0), Value(((num(n3_22514) * 8.0) + w__22588))}; call(G.noise_265, undefined, t37942, uint32_t(3)); }))));
(void)({ const Value t37943 = R5_22585; ({ const Value t37944[] = {listed({Value((num(element(p_22589, 0.0)) - (nx2_22595 * r12_22597))), Value((num(element(p_22589, 1.0)) - (ny_22596 * r12_22597)))})}; invoke(t37943, NM(2), SITE(24179), t37944, uint32_t(1)); }); });
(void)({ const Value t37945 = S37_22586; ({ const Value t37946[] = {listed({add(element(p_22589, 0.0), Value((nx2_22595 * r22_22598))), add(element(p_22589, 1.0), Value((ny_22596 * r22_22598)))})}; invoke(t37945, NM(2), SITE(24180), t37946, uint32_t(1)); }); });
}
} }
(void)({ const Value t37947 = c2_21661->v; invoke(t37947, NM(180), SITE(24181), nullptr, uint32_t(0)); });
(void)({ const Value t37948 = R5_22585; ({ const Value t37949[] = {Value(function(w2329, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; invoke(t37948, NM(21), SITE(24182), t37949, uint32_t(1)); }); });
for (Walk t37950(({ const Value t37951 = S37_22586; invoke(t37951, NM(222), SITE(24183), nullptr, uint32_t(0)); })); t37950.next();) { Value p_22601 = t37950.now();
(void)({ const Value t37952 = c2_21661->v; ({ const Value t37953[] = {element(p_22601, 0.0), element(p_22601, 1.0)}; invoke(t37952, NM(186), SITE(24184), t37953, uint32_t(2)); }); });
}
(void)({ const Value t37954 = c2_21661->v; invoke(t37954, NM(185), SITE(24185), nullptr, uint32_t(0)); });
return undefined;
}
// little_ 65588
Value f2400(Value q2_23151, Box* f3_21682, Box* dz_21674, Box* PX_21697, Box* PY_21698, Value world_21663, Box* land2_21679, Box* line10_21757, Box* airy2_21759, Box* tone3_21761, Box* L5_21718, Box* c2_21661, Box* SOFT10_21721, Box* herd_21876, Box* time_21676, Box* here3_21689, Box* dust2_21877, Box* veh_21919, Box* turn7_21678, Box* white2_21712, Box* blinkOn_21878, Box* folk4_21872, Box* looks_21871, Box* RG_21675, Box* v_21671, Box* s2_21684, Box* frost_21751, Box* LEAFS2_21746, Box* stroll2_21873, Value st6_21664, Box* carX_21692, Box* yh_21694, Box* H0_21691, Box* keep4_21772, Box* big4_21765, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* lives_21868, Box* animal_21874, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768, Box* WX_21719, Box* note2_21766, Box* rests_21665, Box* gone__21677, Box* snowy7_21750, Box* mo_21668, Box* need3_21726, Box* facing_21705, Box* w_21666) { Globals& G = *now_; 
const Value t39638 = q2_23151; needObject(t39638); Value z_23152 = get(t39638, NM(139), SITE(25170)); Value r_23153 = get(t39638, NM(158), SITE(25171)); Value name_23154 = get(t39638, NM(65), SITE(25172)); double m3_23155 = (num(f3_21682->v) / num(add(z_23152, dz_21674->v))); Value X_23156 = get(q2_23151, NM(78), SITE(25173)); Value at18_23157 = Value(function(w2401, "at18", 1, {Value(reinterpret_cast<uint64_t>(PX_21697), 0), z_23152, Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2)); Value ink2_23158 = ({ const Value t39639[] = {line10_21757->v, Value((0.66 * (1.0 - (f2547(z_23152, st6_21664, here3_21689) * 0.8))))}; call(G.css2_2023, undefined, t39639, uint32_t(2)); }); Value fill_23159 = Value(function(w2402, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_21761), 0), z_23152, Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)); const Value t39641 = listOf((truthy(({ const bool t39640 = less(z_23152, Value(52.0), 3); !t39640 ? Value(t39640) : element(G.SPAN3_2197, name_23154); })) ? listed({f2528(X_23156, z_23152, carX_21692, s2_21684, f3_21682, dz_21674), Value((f2529(f2376(name_23154, X_23156, z_23152, st6_21664, land2_21679), z_23152, yh_21694, H0_21691, f3_21682, dz_21674) + 1.0))}) : f2401(X_23156, PX_21697, z_23152, PY_21698, world_21663, land2_21679, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691))); Value x_23160 = element(t39641, 0.0); Value y_23161 = element(t39641, 1.0);
(void)({ const Value t39642 = c2_21661->v; invoke(t39642, NM(35), SITE(25174), nullptr, uint32_t(0)); });
Value shade10_23162 = Value(function(w2403, "shade10", 3, {Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(m3_23155)}, 2)); Value put7_23163 = Value(function(w2404, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(m3_23155), ink2_23158, fill_23159, Value(reinterpret_cast<uint64_t>(tone3_21761), 0), z_23152, Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)); Value field5_23164 = Value(function(w2405, "field5", 1, {z_23152, world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0)}, 2)); Value own10_23165 = ({ Value t39644; t39644 = ({ const Value t39645 = get(get(world_21663, NM(79), SITE(25175)), NM(1544), SITE(25176)); if (t39645.none()) goto L39643; element(t39645, name_23154); }); L39643: t39644; });
if (truthy(own10_23165)) {
(void)({ const Value t39646[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), q2_23151, made(SHAPE(465), {x_23160, y_23161, Value(m3_23155), X_23156, z_23152, r_23153, at18_23157, ink2_23158, fill_23159, shade10_23162, put7_23163, field5_23164})}; call(own10_23165, undefined, t39646, uint32_t(3)); });
} else {
if (equal(name_23154, TX(1941))) {
{
double n3_23180 = double(i32((4.0 + (num(({ const Value t39647[] = {Value(1.0)}; call(r_23153, undefined, t39647, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_23181 = 0.0;
for (; (j_23181 < n3_23180); (j_23181 = (j_23181 + 1.0))) {
{
const Value t39651 = listOf(f2401(({ Value t39650 = add(X_23156, Value(((j_23181 - (n3_23180 / 2.0)) * 7.0))); add(t39650, Value((4.0 * num(({ const Value t39649[] = {Value(971.0), Value(j_23181), get(q2_23151, NM(141), SITE(25177))}; call(G.hash_264, undefined, t39649, uint32_t(3)); }))))); }), PX_21697, z_23152, PY_21698, world_21663, land2_21679, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); Value x12_23182 = element(t39651, 0.0); Value y12_23183 = element(t39651, 1.0);
bool side8_23184 = less(({ const Value t39652[] = {Value(972.0), Value(j_23181), get(q2_23151, NM(141), SITE(25178))}; call(G.hash_264, undefined, t39652, uint32_t(3)); }), Value(0.45), 0); Value straw3_23185 = ({ Value t39653 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t39653, double(i32(j_23181) & i32(1.0))); });
(void)f2403(x12_23182, y12_23183, Value((side8_23184 ? 0.75 : 0.7)), L5_21718, SOFT10_21721, c2_21661, m3_23155);
(void)f2404((side8_23184 ? TX(1942) : TX(1943)), x12_23182, y12_23183, straw3_23185, undefined, c2_21661, m3_23155, ink2_23158, fill_23159, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689);
}
} }
}
} else {
if (truthy(element(G.HERD_2207, name_23154))) {
(void)f2416(q2_23151, name_23154, undefined, L5_21718, c2_21661, WX_21719, here3_21689, time_21676, s2_21684, v_21671, land2_21679, animal_21874, lampK_21728, glare2_21735, PX_21697, PY_21698, f3_21682, dz_21674, note2_21766, box11_21662, right2_21696, world_21663, tone3_21761, airy2_21759, line10_21757, carX_21692, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
} else {
if (equal(name_23154, TX(1944))) {
{
double T7_23186 = 66.0; double u_23187 = Jmod(num(({ double t39655 = (num(time_21676->v) / T7_23186); add(Value(t39655), ({ const Value t39654[] = {Value(1.0)}; call(r_23153, undefined, t39654, uint32_t(1)); })); })), 2.0); double on13_23188 = ((u_23187 < 1.0) ? u_23187 : (2.0 - u_23187)); double dir_23189 = ((u_23187 < 1.0) ? 1.0 : (-1.0)); double X13_23190 = ((num(X_23156) - 90.0) + (180.0 * on13_23188));
if (less(get(here3_21689->v, NM(529), SITE(25179)), Value(0.3), 0)) {
(void)f2418(Value((X13_23190 - (dir_23189 * 2.5))), field5_23164, z_23152, Value(dir_23189), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_21682, dz_21674, time_21676, c2_21661, PX_21697, PY_21698, tone3_21761, L5_21718, here3_21689, carX_21692, s2_21684, yh_21694, H0_21691, ground7_21754, airy2_21759, st6_21664);
}
(void)f2490(made(SHAPE(466), {(less(({ const Value t39656[] = {Value(3.0)}; call(r_23153, undefined, t39656, uint32_t(1)); }), Value(0.5), 0) ? TX(666) : TX(1944)), (less(({ const Value t39657[] = {Value(3.0)}; call(r_23153, undefined, t39657, uint32_t(1)); }), Value(0.5), 0) ? TX(1945) : TX(2)), Value(X13_23190), Value(dir_23189), Value(2.7), Value(5.0), (less(({ const Value t39658[] = {Value(2.0)}; call(r_23153, undefined, t39658, uint32_t(1)); }), Value(0.5), 0) ? TX(1946) : TX(1947)), Value((180.0 * on13_23188)), Value(1.0)}), z_23152, field5_23164, undefined, note2_21766, c2_21661, rests_21665, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
}
} else {
if (equal(name_23154, TX(1726))) {
{
double u_23191 = Jmod(num(({ double t39660 = (num(time_21676->v) / 95.0); add(Value(t39660), ({ const Value t39659[] = {Value(1.0)}; call(r_23153, undefined, t39659, uint32_t(1)); })); })), 2.0); double dir_23192 = ((u_23191 < 1.0) ? 1.0 : (-1.0)); double X13_23193 = (num(add(X_23156, Value((((u_23191 < 1.0) ? u_23191 : (2.0 - u_23191)) * 640.0)))) - 320.0);
(void)f2418(Value((X13_23193 - (dir_23192 * 2.0))), field5_23164, z_23152, Value(dir_23192), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_21682, dz_21674, time_21676, c2_21661, PX_21697, PY_21698, tone3_21761, L5_21718, here3_21689, carX_21692, s2_21684, yh_21694, H0_21691, ground7_21754, airy2_21759, st6_21664);
(void)f2490(made(SHAPE(467), {TX(1639), Value(X13_23193), Value(dir_23192), Value(6.7), Value(5.2), TX(1948), Value((640.0 * ((u_23191 < 1.0) ? u_23191 : (2.0 - u_23191))))}), z_23152, field5_23164, undefined, note2_21766, c2_21661, rests_21665, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
}
} else {
if (equal(name_23154, TX(1325))) {
{
double u_23194 = Jmod(num(({ Value t39662 = add(TX(1325), Value(double(i32((num(({ const Value t39661[] = {Value(1.0)}; call(r_23153, undefined, t39661, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2527(t39662, Value((1.2 + (0.35 * num(get(here3_21689->v, NM(345), SITE(25180)))))), gone__21677); })), 340.0); const Value t39663 = listOf(f2401(Value((num(add(X_23156, Value(170.0))) - u_23194)), PX_21697, z_23152, PY_21698, world_21663, land2_21679, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); Value x12_23195 = element(t39663, 0.0); Value y12_23196 = element(t39663, 1.0);
if (less(get(here3_21689->v, NM(529), SITE(25181)), Value(0.3), 0)) {
{
double hop2_23197 = (std::fabs(std::sin((u_23194 * 1.1))) * 0.45); double R5_23198 = (0.45 * m3_23155);
(void)f2403(x12_23195, y12_23196, Value((0.42 * (1.0 - (0.5 * hop2_23197)))), L5_21718, SOFT10_21721, c2_21661, m3_23155);
(void)({ const Value t39664 = c2_21661->v; ({ const Value t39665[] = {x12_23195, Value(((num(y12_23196) - (hop2_23197 * m3_23155)) - R5_23198))}; invoke(t39664, NM(201), SITE(25182), t39665, uint32_t(2)); }); });
(void)({ const Value t39666 = c2_21661->v; ({ const Value t39667[] = {Value(((-u_23194) / 0.45))}; invoke(t39666, NM(629), SITE(25183), t39667, uint32_t(1)); }); });
(void)({ Value t39669 = c2_21661->v; ({ const Value t39668 = f2402(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39669, NM(179), t39668, SITE(25184)); t39668; }); });
(void)({ const double t39670 = 0.8; set(c2_21661->v, NM(183), Value(t39670), SITE(25185)); t39670; });
(void)({ const Value t39671 = c2_21661->v; invoke(t39671, NM(180), SITE(25186), nullptr, uint32_t(0)); });
{ double j_23199 = 0.0;
for (; (j_23199 < 7.0); (j_23199 = (j_23199 + 1.0))) {
{
double a2_23200 = (j_23199 * 0.9);
(void)({ const Value t39673 = c2_21661->v; ({ const Value t39674[] = {Value((std::cos(a2_23200) * R5_23198)), Value((std::sin(a2_23200) * R5_23198))}; invoke(t39673, NM(187), SITE(25187), t39674, uint32_t(2)); }); });
(void)({ const Value t39675 = c2_21661->v; ({ const Value t39676[] = {Value(((std::sin(j_23199) * R5_23198) * 0.7)), Value(((std::cos((j_23199 * 2.0)) * R5_23198) * 0.7)), Value((std::cos((a2_23200 + 2.4)) * R5_23198)), Value((std::sin((a2_23200 + 2.4)) * R5_23198))}; invoke(t39675, NM(243), SITE(25188), t39676, uint32_t(4)); }); });
}
} }
(void)({ const Value t39677 = c2_21661->v; ({ const Value t39678[] = {Value(0.0), Value(0.0), Value((R5_23198 * 0.9)), Value(0.0), Value(G.TAU35_2153)}; invoke(t39677, NM(196), SITE(25189), t39678, uint32_t(5)); }); });
(void)({ const Value t39679 = c2_21661->v; invoke(t39679, NM(184), SITE(25190), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_23154, TX(1949))) {
{
(void)f2403(x_23160, y_23161, Value(3.0), L5_21718, SOFT10_21721, c2_21661, m3_23155);
(void)f2404(TX(1949), x_23160, y_23161, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_21661, m3_23155, ink2_23158, fill_23159, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689);
double a2_23201 = (std::sin(({ double t39681 = (num(time_21676->v) * 0.9); (t39681 + (num(({ const Value t39680[] = {Value(1.0)}; call(r_23153, undefined, t39680, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_23202 = std::sin(a2_23201); double K2_23203 = std::cos(a2_23201);
(void)({ const Value t39682 = ink2_23158; set(c2_21661->v, NM(179), t39682, SITE(25191)); t39682; });
(void)({ const double t39683 = Jmax(1.2, (0.28 * m3_23155)); set(c2_21661->v, NM(183), Value(t39683), SITE(25192)); t39683; });
(void)({ const Value t39684 = c2_21661->v; invoke(t39684, NM(180), SITE(25193), nullptr, uint32_t(0)); });
(void)({ const Value t39685 = c2_21661->v; ({ Arr* t39686 = array(1); spread(t39686, f2406((-1.9), 0.0, x_23160, K2_23203, S37_23202, m3_23155, y_23161)); const Value t39686r = invoke(t39685, NM(187), SITE(25194), t39686->a, uint32_t(t39686->n)); keep(t39686); t39686r; }); });
(void)({ const Value t39687 = c2_21661->v; ({ Arr* t39688 = array(1); spread(t39688, f2406(2.3, 0.0, x_23160, K2_23203, S37_23202, m3_23155, y_23161)); const Value t39688r = invoke(t39687, NM(186), SITE(25195), t39688->a, uint32_t(t39688->n)); keep(t39688); t39688r; }); });
(void)({ const Value t39689 = c2_21661->v; invoke(t39689, NM(184), SITE(25196), nullptr, uint32_t(0)); });
(void)({ const double t39690 = 1.0; set(c2_21661->v, NM(183), Value(t39690), SITE(25197)); t39690; });
(void)({ Value t39692 = c2_21661->v; ({ const Value t39691 = f2402(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39692, NM(27), t39691, SITE(25198)); t39691; }); });
(void)({ const Value t39693 = c2_21661->v; invoke(t39693, NM(180), SITE(25199), nullptr, uint32_t(0)); });
(void)({ const Value t39694 = c2_21661->v; ({ Arr* t39695 = array(1); spread(t39695, f2406(2.2, 0.8, x_23160, K2_23203, S37_23202, m3_23155, y_23161)); const Value t39695r = invoke(t39694, NM(187), SITE(25200), t39695->a, uint32_t(t39695->n)); keep(t39695); t39695r; }); });
(void)({ const Value t39696 = c2_21661->v; ({ Arr* t39697 = array(2); spread(t39697, f2406(3.1, 0.0, x_23160, K2_23203, S37_23202, m3_23155, y_23161)); spread(t39697, f2406(2.2, (-1.1), x_23160, K2_23203, S37_23202, m3_23155, y_23161)); const Value t39697r = invoke(t39696, NM(243), SITE(25201), t39697->a, uint32_t(t39697->n)); keep(t39697); t39697r; }); });
(void)({ const Value t39698 = c2_21661->v; invoke(t39698, NM(185), SITE(25202), nullptr, uint32_t(0)); });
(void)({ const Value t39699 = c2_21661->v; invoke(t39699, NM(182), SITE(25203), nullptr, uint32_t(0)); });
(void)({ const Value t39700 = c2_21661->v; invoke(t39700, NM(184), SITE(25204), nullptr, uint32_t(0)); });
Value e_23205 = f2406(2.65, (-0.4), x_23160, K2_23203, S37_23202, m3_23155, y_23161);
(void)({ const Value t39701 = c2_21661->v; invoke(t39701, NM(180), SITE(25205), nullptr, uint32_t(0)); });
(void)({ const Value t39702 = c2_21661->v; ({ const Value t39703[] = {add(x_23160, Value((2.65 * m3_23155))), element(e_23205, 1.0)}; invoke(t39702, NM(187), SITE(25206), t39703, uint32_t(2)); }); });
(void)({ const Value t39704 = c2_21661->v; ({ const Value t39705[] = {add(x_23160, Value((2.65 * m3_23155))), y_23161}; invoke(t39704, NM(186), SITE(25207), t39705, uint32_t(2)); }); });
Value b_23206 = f2406((-1.8), 0.0, x_23160, K2_23203, S37_23202, m3_23155, y_23161);
(void)({ const Value t39706 = c2_21661->v; ({ const Value t39707[] = {element(b_23206, 0.0), element(b_23206, 1.0)}; invoke(t39706, NM(187), SITE(25208), t39707, uint32_t(2)); }); });
(void)({ const Value t39708 = c2_21661->v; ({ const Value t39709[] = {Value((num(x_23160) - (1.65 * m3_23155))), Value((num(y_23161) - (1.5 * m3_23155)))}; invoke(t39708, NM(186), SITE(25209), t39709, uint32_t(2)); }); });
(void)({ const Value t39710 = c2_21661->v; invoke(t39710, NM(184), SITE(25210), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23154, TX(1950))) {
{
(void)f2404(TX(1950), x_23160, y_23161, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_21661, m3_23155, ink2_23158, fill_23159, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689);
(void)({ const Value t39711 = ink2_23158; set(c2_21661->v, NM(179), t39711, SITE(25211)); t39711; });
(void)({ const double t39712 = 0.8; set(c2_21661->v, NM(183), Value(t39712), SITE(25212)); t39712; });
(void)({ const Value t39713 = c2_21661->v; invoke(t39713, NM(180), SITE(25213), nullptr, uint32_t(0)); });
Value t_23209 = f2527(TX(1951), Value((num(({ const Value t39714[] = {get(here3_21689->v, NM(345), SITE(25214)), Value(1.0), Value(8.0)}; call(G.clamp4_260, undefined, t39714, uint32_t(3)); })) * 0.35)), gone__21677);
{ double j_23210 = 0.0;
for (; (j_23210 < 9.0); (j_23210 = (j_23210 + 1.0))) {
{
Value a2_23211 = add(t_23209, Value((({ double t39716 = j_23210; (t39716 * G.TAU35_2153); }) / 9.0)));
(void)({ const Value t39717 = c2_21661->v; ({ const Value t39718[] = {x_23160, Value((num(y_23161) - (8.2 * m3_23155)))}; invoke(t39717, NM(187), SITE(25215), t39718, uint32_t(2)); }); });
(void)({ const Value t39719 = c2_21661->v; ({ const Value t39720[] = {add(x_23160, Value(((std::cos(num(a2_23211)) * 1.5) * m3_23155))), Value((num(y_23161) - ((8.2 + (std::sin(num(a2_23211)) * 1.7)) * m3_23155)))}; invoke(t39719, NM(186), SITE(25216), t39720, uint32_t(2)); }); });
}
} }
(void)({ const Value t39721 = c2_21661->v; ({ const Value t39722[] = {x_23160, Value((num(y_23161) - (8.2 * m3_23155)))}; invoke(t39721, NM(187), SITE(25217), t39722, uint32_t(2)); }); });
(void)({ const Value t39723 = c2_21661->v; ({ const Value t39724[] = {Value((num(x_23160) - (2.2 * m3_23155))), Value((num(y_23161) - (8.2 * m3_23155)))}; invoke(t39723, NM(186), SITE(25218), t39724, uint32_t(2)); }); });
(void)({ const Value t39725 = c2_21661->v; ({ const Value t39726[] = {Value((num(x_23160) - (2.2 * m3_23155))), Value((num(y_23161) - (8.7 * m3_23155)))}; invoke(t39725, NM(187), SITE(25219), t39726, uint32_t(2)); }); });
(void)({ const Value t39727 = c2_21661->v; ({ const Value t39728[] = {Value((num(x_23160) - (3.0 * m3_23155))), Value((num(y_23161) - (8.9 * m3_23155)))}; invoke(t39727, NM(186), SITE(25220), t39728, uint32_t(2)); }); });
(void)({ const Value t39729 = c2_21661->v; ({ const Value t39730[] = {Value((num(x_23160) - (3.0 * m3_23155))), Value((num(y_23161) - (7.5 * m3_23155)))}; invoke(t39729, NM(186), SITE(25221), t39730, uint32_t(2)); }); });
(void)({ const Value t39731 = c2_21661->v; ({ const Value t39732[] = {Value((num(x_23160) - (2.2 * m3_23155))), Value((num(y_23161) - (7.7 * m3_23155)))}; invoke(t39731, NM(186), SITE(25222), t39732, uint32_t(2)); }); });
(void)({ const Value t39733 = c2_21661->v; invoke(t39733, NM(185), SITE(25223), nullptr, uint32_t(0)); });
(void)({ const Value t39734 = c2_21661->v; invoke(t39734, NM(184), SITE(25224), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23154, TX(1952))) {
{
Value B14_23212 = ({ const Value t39735 = get(get(world_21663, NM(79), SITE(25225)), NM(1546), SITE(25226)); truthy(t39735) ? t39735 : Value(object()); }); Value l_23213 = ({ const Value t39737 = ({ const Value t39736 = element(B14_23212, get(here3_21689->v, NM(404), SITE(25227))); truthy(t39736) ? t39736 : element(B14_23212, TX(2)); }); truthy(t39737) ? t39737 : listed({TX(1953)}); }); Value t_23214 = element(l_23213, double(i32(({ Value t39739 = ({ const Value t39738[] = {get(world_21663, NM(137), SITE(25228)), get(q2_23151, NM(141), SITE(25229)), Value(5.0)}; call(G.spread_2211, undefined, t39738, uint32_t(3)); }); (num(t39739) * num(lengthOf(l_23213, SITE(25230)))); })) | i32(0.0)));
(void)({ Value t39741 = c2_21661->v; ({ const Value t39740 = f2402(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689); set(t39741, NM(27), t39740, SITE(25231)); t39740; }); });
for (Walk t39742(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t39742.next();) { Value u_23215 = t39742.now();
(void)({ const Value t39743 = c2_21661->v; ({ const Value t39744[] = {add(x_23160, Value(((num(u_23215) - 0.13) * m3_23155))), Value((num(y_23161) - (2.5 * m3_23155))), Value((0.26 * m3_23155)), Value((2.55 * m3_23155))}; invoke(t39743, NM(46), SITE(25232), t39744, uint32_t(4)); }); });
}
(void)f2404(TX(1952), x_23160, y_23161, ({ Value t39746 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t39746, double(i32((num(({ const Value t39745[] = {Value(2.0)}; call(r_23153, undefined, t39745, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_21661, m3_23155, ink2_23158, fill_23159, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689);
(void)({ Value t39749 = c2_21661->v; ({ const Value t39748 = ({ const Value t39747[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_23155)), ((8.4 * m3_23155) / (num(lengthOf(t_23214, SITE(25233))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t39747, uint32_t(2)); }); set(t39749, NM(26), t39748, SITE(25234)); t39748; }); });
(void)({ const Value t39750 = TX(11); set(c2_21661->v, NM(31), t39750, SITE(25235)); t39750; });
(void)({ Value t39753 = c2_21661->v; ({ const Value t39752 = ({ const Value t39751[] = {G.WHITE11_2166, Value((0.5 + (0.4 * num(get(L5_21718->v, NM(293), SITE(25236))))))}; call(G.css2_2023, undefined, t39751, uint32_t(2)); }); set(t39753, NM(27), t39752, SITE(25237)); t39752; }); });
(void)({ const Value t39754 = c2_21661->v; ({ const Value t39755[] = {t_23214, x_23160, Value((num(y_23161) - (3.45 * m3_23155)))}; invoke(t39754, NM(33), SITE(25238), t39755, uint32_t(3)); }); });
(void)({ const Value t39756 = TX(13); set(c2_21661->v, NM(31), t39756, SITE(25239)); t39756; });
}
} else {
if (equal(name_23154, TX(1954))) {
{
Value l_23216 = ({ const Value t39757 = get(get(get(world_21663, NM(79), SITE(25240)), NM(785), SITE(25241)), NM(1512), SITE(25242)); truthy(t39757) ? t39757 : G.PARK_2212; }); Value K_2_23217 = ({ Value t39760 = G.PARKED2_2213; element(t39760, double(i32(({ Value t39759 = ({ const Value t39758[] = {get(world_21663, NM(137), SITE(25243)), get(q2_23151, NM(141), SITE(25244)), Value(6.0)}; call(G.spread_2211, undefined, t39758, uint32_t(3)); }); (num(t39759) * num(lengthOf(G.PARKED2_2213, SITE(25245)))); })) | i32(0.0))); }); Value k2_23218 = (equal(l_23216, G.PARK_2212) ? K_2_23217 : element(element(l_23216, double(i32(({ Value t39762 = ({ const Value t39761[] = {get(world_21663, NM(137), SITE(25246)), get(q2_23151, NM(141), SITE(25247)), Value(6.0)}; call(G.spread_2211, undefined, t39761, uint32_t(3)); }); (num(t39762) * num(lengthOf(l_23216, SITE(25248)))); })) | i32(0.0))), 0.0)); Value len__23219 = get(f749(k2_23218, undefined), NM(59), SITE(25249)); Value P16_23220 = get(get(get(world_21663, NM(79), SITE(25250)), NM(785), SITE(25251)), NM(297), SITE(25252));
(void)({ Value t39779 = made(SHAPE(468), {k2_23218, X_23156, Value((less(({ const Value t39763[] = {Value(1.0)}; call(r_23153, undefined, t39763, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__23219, element(P16_23220, double(i32(({ Value t39765 = ({ const Value t39764[] = {Value(2.0)}; call(r_23153, undefined, t39764, uint32_t(1)); }); (num(t39765) * num(lengthOf(P16_23220, SITE(25253)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t39776 = less(({ const Value t39772[] = {Value(7.0)}; call(r_23153, undefined, t39772, uint32_t(1)); }), Value(0.3), 0); !t39776 ? Value(t39776) : ({ Value t39774; t39774 = ({ const Value t39775 = get(get(get(world_21663, NM(79), SITE(25263)), NM(785), SITE(25264)), NM(1547), SITE(25265)); if (t39775.none()) goto L39773; element(t39775, k2_23218); }); L39773: t39774; }); })) ? element(element(element(element(get(get(get(world_21663, NM(79), SITE(25254)), NM(785), SITE(25255)), NM(1547), SITE(25256)), k2_23218), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_21663, NM(79), SITE(25260)), NM(785), SITE(25261)), NM(1547), SITE(25262)))), TX(125)) && less(({ const Value t39771[] = {Value(7.0)}; call(r_23153, undefined, t39771, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t39767; t39767 = element(element(({ const Value t39770 = ({ const Value t39768 = get(get(world_21663, NM(79), SITE(25257)), NM(785), SITE(25258)); ({ const Value t39769[] = {k2_23218, made(SHAPE(469), {white2_21712->v})}; invoke(t39768, NM(1547), SITE(25259), t39769, uint32_t(2)); }); }); if (t39770.none()) goto L39766; element(t39770, 0.0); }), 0.0), 0.0); L39766: t39767; }) : null)), Value((({ Value t39778 = get(L5_21718->v, NM(378), SITE(25266)); less(t39778, Value((1.0 - (4.0 * num(({ const Value t39777[] = {Value(13.0)}; call(r_23153, undefined, t39777, uint32_t(1)); }))))), 0); }) && f2419(Value(1.1), time_21676))), Value(1.0)}); f2490(t39779, z_23152, get(world_21663, NM(42), SITE(25267)), undefined, note2_21766, c2_21661, rests_21665, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768); });
double out__23221 = (1.0 - num(({ const Value t39780[] = {get(L5_21718->v, NM(378), SITE(25268)), ({ const Value t39781[] = {Value(12.0)}; call(r_23153, undefined, t39781, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2059, undefined, t39780, uint32_t(5)); })));
if ((less(({ const Value t39782[] = {Value(4.0)}; call(r_23153, undefined, t39782, uint32_t(1)); }), Value(0.6), 0) && (out__23221 > 0.0))) {
{
(void)({ const double t39783 = out__23221; set(c2_21661->v, NM(30), Value(t39783), SITE(25269)); t39783; });
Value pose4_23222 = ({ Value t39785 = listed({TX(68), TX(70), TX(978), TX(977)}); element(t39785, double(i32((num(({ const Value t39784[] = {Value(5.0)}; call(r_23153, undefined, t39784, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t39790 = ({ Value t39787 = add(add(X_23156, Value((num(len__23219) / 2.0))), Value(1.2)); add(t39787, ({ const Value t39786[] = {Value(6.0)}; call(r_23153, undefined, t39786, uint32_t(1)); })); }); f2409(t39790, z_23152, ({ Obj* t39788 = object(4); copyInto(t39788, f2407(get(q2_23151, NM(141), SITE(25270)), world_21663, s2_21684, here3_21689)); t39788->put(NM(144), (equal(pose4_23222, TX(68)) ? TX(68) : TX(70))); t39788->put(NM(58), ((equal(pose4_23222, TX(978)) || equal(pose4_23222, TX(977))) ? pose4_23222 : ({ 0.0; undefined; }))); t39788->put(NM(145), Value((less(({ const Value t39789[] = {Value(6.0)}; call(r_23153, undefined, t39789, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t39788}; }), note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, time_21676, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
if (less(({ const Value t39791[] = {Value(8.0)}; call(r_23153, undefined, t39791, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t39794 = ((num(X_23156) - (num(len__23219) / 2.0)) - 1.6); f2409(Value(t39794), z_23152, ({ Obj* t39792 = object(3); copyInto(t39792, f2407(add(get(q2_23151, NM(141), SITE(25271)), Value(7.0)), world_21663, s2_21684, here3_21689)); t39792->put(NM(164), Value((less(({ const Value t39793[] = {Value(9.0)}; call(r_23153, undefined, t39793, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t39792->put(NM(145), Value(1.0)); Value{t39792}; }), note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, time_21676, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
}
}
}
}
} else {
if (equal(name_23154, TX(655))) {
{
Value arid_23223 = get(element(RG_21675->v, get(here3_21689->v, NM(404), SITE(25272))), NM(518), SITE(25273)); Value fast_23224 = ({ const Value t39797 = ({ const Value t39796 = get(here3_21689->v, NM(506), SITE(25274)); !truthy(t39796) ? t39796 : Value(({ double t39795 = (num(v_21671->v) * 3.6); (t39795 > (num(get(here3_21689->v, NM(506), SITE(25275))) * 1.12)); })); }); !truthy(t39797) ? t39797 : Value((std::fabs((num(s2_21684->v) - num(X_23156))) < 130.0)); });
(void)({ Value t39801 = ({ Obj* t39798 = object(8); copyInto(t39798, ({ const Value t39799[] = {get(get(land2_21679->v, NM(785), SITE(25276)), NM(571), SITE(25277)), ({ const Value t39800[] = {world_21663, X_23156}; call(G.policeAt_1166, undefined, t39800, uint32_t(2)); })}; call(G.cop_1190, undefined, t39799, uint32_t(2)); })); t39798->put(NM(78), X_23156); t39798->put(NM(145), Value(1.0)); t39798->put(NM(188), Value(0.0)); t39798->put(NM(59), Value(4.7)); t39798->put(NM(574), Value(0.0)); t39798->put(NM(780), fast_23224); t39798->put(NM(742), Value(1.0)); Value{t39798}; }); f2490(t39801, z_23152, get(world_21663, NM(42), SITE(25278)), undefined, note2_21766, c2_21661, rests_21665, f3_21682, dz_21674, world_21663, tone3_21761, L5_21718, airy2_21759, pale2_21756, time_21676, PX_21697, PY_21698, mo_21668, need3_21726, carX_21692, s2_21684, yh_21694, H0_21691, facing_21705, sunX_21703, w_21666, near14_21805, st6_21664, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768); });
if (truthy(fast_23224)) {
{
Value X__23227 = add(x_23160, Value((0.3 * m3_23155))); Value g_23228 = ({ const Value t39802 = c2_21661->v; ({ const Value t39803[] = {X__23227, Value((num(y_23161) - (1.5 * m3_23155))), Value(0.0), X__23227, Value((num(y_23161) - (1.5 * m3_23155))), Value((5.0 * m3_23155))}; invoke(t39802, NM(44), SITE(25279), t39803, uint32_t(6)); }); });
(void)({ const Value t39804 = g_23228; ({ const Value t39805[] = {Value(0.0), ({ const Value t39806[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_2023, undefined, t39806, uint32_t(2)); })}; invoke(t39804, NM(45), SITE(25280), t39805, uint32_t(2)); }); });
(void)({ const Value t39807 = g_23228; ({ const Value t39808[] = {Value(1.0), ({ const Value t39809[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_2023, undefined, t39809, uint32_t(2)); })}; invoke(t39807, NM(45), SITE(25281), t39808, uint32_t(2)); }); });
(void)({ const Value t39810 = g_23228; set(c2_21661->v, NM(27), t39810, SITE(25282)); t39810; });
(void)({ const Value t39811 = c2_21661->v; ({ const Value t39812[] = {Value((num(x_23160) - (5.0 * m3_23155))), Value((num(y_23161) - (7.0 * m3_23155))), Value((11.0 * m3_23155)), Value((8.0 * m3_23155))}; invoke(t39811, NM(46), SITE(25283), t39812, uint32_t(4)); }); });
}
}
Value n3_23225 = (truthy(arid_23223) ? TX(1955) : TX(97)); Value b_23226 = ({ Value t39814 = element(G.SHAPES2_2196, n3_23225); element(t39814, double(i32((num(({ const Value t39813[] = {Value(3.0)}; call(r_23153, undefined, t39813, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t39815 = c2_21661->v; invoke(t39815, NM(180), SITE(25284), nullptr, uint32_t(0)); });
(void)({ const Value t39816[] = {c2_21661->v, b_23226, Value((num(x_23160) - (2.6 * m3_23155))), add(y_23161, Value(1.5)), Value((2.3 * m3_23155)), Value(1.1)}; call(G.poly_2206, undefined, t39816, uint32_t(6)); });
(void)({ const Value t39817[] = {c2_21661->v, b_23226, Value((num(x_23160) - (0.9 * m3_23155))), add(y_23161, Value(1.5)), Value((1.2 * m3_23155)), Value(1.2)}; call(G.poly_2206, undefined, t39817, uint32_t(6)); });
(void)({ Value t39822 = c2_21661->v; ({ const Value t39821 = ({ const Value t39818[] = {f2545(({ const Value t39819 = L5_21718->v; ({ const Value t39820[] = {element(LEAFS2_21746->v, n3_23225)}; invoke(t39819, NM(297), SITE(25285), t39820, uint32_t(1)); }); }), Value(0.5), snowy7_21750, white2_21712)}; call(G.css2_2023, undefined, t39818, uint32_t(1)); }); set(t39822, NM(27), t39821, SITE(25286)); t39821; }); });
(void)({ const Value t39823 = c2_21661->v; invoke(t39823, NM(182), SITE(25287), nullptr, uint32_t(0)); });
(void)({ Value t39826 = c2_21661->v; ({ const Value t39825 = ({ const Value t39824[] = {line10_21757->v, Value(0.4)}; call(G.css2_2023, undefined, t39824, uint32_t(2)); }); set(t39826, NM(179), t39825, SITE(25288)); t39825; }); });
(void)({ const double t39827 = 0.8; set(c2_21661->v, NM(183), Value(t39827), SITE(25289)); t39827; });
(void)({ const Value t39828 = c2_21661->v; invoke(t39828, NM(184), SITE(25290), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_23154, TX(1956))) {
{
double out__23229 = (1.0 - num(({ const Value t39829[] = {get(L5_21718->v, NM(378), SITE(25291)), ({ const Value t39830[] = {Value(12.0)}; call(r_23153, undefined, t39830, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_2059, undefined, t39829, uint32_t(5)); })));
(void)({ const double t39831 = out__23229; set(c2_21661->v, NM(30), Value(t39831), SITE(25292)); t39831; });
if ((out__23229 > 0.0)) {
(void)({ Value t39838 = ({ Obj* t39832 = object(4); copyInto(t39832, f2407(get(q2_23151, NM(141), SITE(25293)), world_21663, s2_21684, here3_21689)); t39832->put(NM(58), ({ Value t39834 = listed({TX(81), TX(1293), TX(973), ({ 0.0; undefined; })}); element(t39834, double(i32((num(({ const Value t39833[] = {Value(2.0)}; call(r_23153, undefined, t39833, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t39832->put(NM(104), Value((less(({ const Value t39835[] = {Value(5.0)}; call(r_23153, undefined, t39835, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t39832->put(NM(105), TX(1284)); Value{t39832}; }); Value t39839 = (less(({ const Value t39836[] = {Value(3.0)}; call(r_23153, undefined, t39836, uint32_t(1)); }), Value(0.35), 0) ? TX(869) : null); f2411(q2_23151, Value(60.0), Value(1.3), t39838, t39839, (less(({ const Value t39837[] = {Value(4.0)}; call(r_23153, undefined, t39837, uint32_t(1)); }), Value(0.5), 0) ? f2407(add(get(q2_23151, NM(141), SITE(25294)), Value(3.0)), world_21663, s2_21684, here3_21689) : null), time_21676, folk4_21872, animal_21874, note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, lives_21868, herd_21876, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
}
}
} else {
{
(void)f2403(x_23160, y_23161, Value((equal(name_23154, TX(1958)) ? 2.0 : (equal(name_23154, TX(1957)) ? 2.3 : 0.8))), L5_21718, SOFT10_21721, c2_21661, m3_23155);
(void)f2404(name_23154, x_23160, y_23161, ({ const Value t39840 = element(made(SHAPE(470), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_23154); truthy(t39840) ? t39840 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_21661, m3_23155, ink2_23158, fill_23159, tone3_21761, z_23152, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689);
double out__23230 = (1.0 - num(({ const Value t39841[] = {get(L5_21718->v, NM(378), SITE(25295)), ({ const Value t39842[] = {Value(12.0)}; call(r_23153, undefined, t39842, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2059, undefined, t39841, uint32_t(5)); })));
if (((equal(name_23154, TX(1959)) && less(({ const Value t39843[] = {Value(1.0)}; call(r_23153, undefined, t39843, uint32_t(1)); }), Value(0.55), 0)) && (out__23230 > 0.0))) {
(void)({ const double t39844 = out__23230; set(c2_21661->v, NM(30), Value(t39844), SITE(25296)); t39844; });
(void)({ double t39846 = (num(X_23156) - 0.3); f2409(Value(t39846), z_23152, ({ Obj* t39845 = object(2); copyInto(t39845, f2407(get(q2_23151, NM(141), SITE(25297)), world_21663, s2_21684, here3_21689)); t39845->put(NM(144), TX(1224)); Value{t39845}; }), note2_21766, c2_21661, PX_21697, box11_21662, right2_21696, WX_21719, f3_21682, dz_21674, PY_21698, world_21663, land2_21679, tone3_21761, L5_21718, line10_21757, airy2_21759, time_21676, carX_21692, s2_21684, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); });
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
}
}
(void)({ const Value t39847 = c2_21661->v; invoke(t39847, NM(40), SITE(25298), nullptr, uint32_t(0)); });
return undefined;
}
// dim15 65743
Value f2410(Value q2_23248, Box* tone3_21761, Value z_23242, Box* L5_21718, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
return ({ const Value t39943 = q2_23248; !truthy(t39943) ? t39943 : ({ const Value t39938[] = {({ const Value t39939[] = {f2549(z_23242, ({ const Value t39940 = L5_21718->v; ({ const Value t39941[] = {({ const Value t39942[] = {q2_23248}; call(G.hex3_2022, undefined, t39942, uint32_t(1)); })}; invoke(t39940, NM(297), SITE(25364), t39941, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(25365)), Value((0.3 * num(get(L5_21718->v, NM(224), SITE(25366)))))}; call(G.mixc2_2024, undefined, t39939, uint32_t(3)); })}; call(G.css2_2023, undefined, t39938, uint32_t(1)); }); });
}
// dim15 65779
Value f2413(Value q2_23274, Value a2_23275, Box* tone3_21761, Value z_23265, Box* L5_21718, Box* ground7_21754, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; if (missing(a2_23275)) a2_23275 = Value(0.0); 
return ({ const Value t40005[] = {({ const Value t40006[] = {({ const Value t40007[] = {f2549(z_23265, ({ const Value t40008 = L5_21718->v; ({ const Value t40009[] = {({ const Value t40010[] = {q2_23274}; call(G.hex3_2022, undefined, t40010, uint32_t(1)); })}; invoke(t40008, NM(297), SITE(25414), t40009, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(25415)), Value((0.35 * num(get(L5_21718->v, NM(224), SITE(25416)))))}; call(G.mixc2_2024, undefined, t40007, uint32_t(3)); }), G.BLACK8_2169, a2_23275}; call(G.mixc2_2024, undefined, t40006, uint32_t(3)); })}; call(G.css2_2023, undefined, t40005, uint32_t(1)); });
}
Value w2413(const Call& c) { (void)c; Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23265 = c.fn->held_()[1]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_21664 = c.fn->held_()[5]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2413(c[0], c[1], tone3_21761, z_23265, L5_21718, ground7_21754, airy2_21759, st6_21664, here3_21689)); }
// function 66222
Value w2442(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_23422 = c.fn->held_()[2]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_21663 = c.fn->held_()[4]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_23421 = c.fn->held_()[11]; const double m3_23425 = num(c.fn->held_()[12]);  Value X_23448 = c[0]; Value i_23449 = c[1]; 
const Value t40434 = listOf(f2439(X_23448, PX_21697, zf_23422, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); Value x_23450 = element(t40434, 0.0); Value y_23451 = element(t40434, 1.0);
(void)({ const Value t40435 = c2_21661->v; const Value t40436 = element(t40435, (truthy(i_23449) ? TX(116) : TX(117))); ({ const Value t40437[] = {x_23450, Value((num(y_23451) - (f2440(X_23448, g_23421, m3_23425) * 0.5)))}; call(t40436, t40435, t40437, uint32_t(2)); }); });
return undefined;
}
// run9 66413
Value f2467(double h0_23572, double h1_23573, Value col_23574, double al_23575, Box* c2_21661, double q2_23536, double ia_23534, double ib_23535, Box* PX_21697, double TZ2_23521, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value world_21663, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
(void)({ const Value t40807 = c2_21661->v; invoke(t40807, NM(180), SITE(25858), nullptr, uint32_t(0)); });
{ double i_23576 = 0.0;
for (; (i_23576 <= q2_23536); (i_23576 = (i_23576 + 1.0))) {
{
double X_23577 = (ia_23534 + (((ib_23535 - ia_23534) * i_23576) / q2_23536));
(void)({ const Value t40809 = c2_21661->v; ({ const Value t40810[] = {f2528(Value(X_23577), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(f2466(Value(X_23577), world_21663), Value(h1_23573)), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t40809, NM(186), SITE(25859), t40810, uint32_t(2)); }); });
}
} }
{ double i_23578 = q2_23536;
for (; (i_23578 >= 0.0); (i_23578 = (i_23578 - 1.0))) {
{
double X_23579 = (ia_23534 + (((ib_23535 - ia_23534) * i_23578) / q2_23536));
(void)({ const Value t40812 = c2_21661->v; ({ const Value t40813[] = {f2528(Value(X_23579), Value(TZ2_23521), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(f2466(Value(X_23579), world_21663), Value(h0_23572)), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t40812, NM(186), SITE(25860), t40813, uint32_t(2)); }); });
}
} }
(void)({ const Value t40814 = c2_21661->v; invoke(t40814, NM(185), SITE(25861), nullptr, uint32_t(0)); });
(void)({ Value t40817 = c2_21661->v; ({ const Value t40816 = ({ const Value t40815[] = {col_23574, Value(al_23575)}; call(G.css2_2023, undefined, t40815, uint32_t(2)); }); set(t40817, NM(27), t40816, SITE(25862)); t40816; }); });
(void)({ const Value t40818 = c2_21661->v; invoke(t40818, NM(182), SITE(25863), nullptr, uint32_t(0)); });
return undefined;
}
// function 66855
Value w2499(const Call& c) { (void)c;     Value v2_23823 = c[0]; 
return Value(double(i32(num(v2_23823)) | i32(0.0)));
}
// function 63868
Value w2610(const Call& c) { Globals& G = *now_; (void)c;   const Value z_24318 = c.fn->held_()[0]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24317 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_21663 = c.fn->held_()[3];  Value X_24406 = c[0]; 
return (less(z_24318, Value(80.0), 1) ? ({ const Value t42483 = land2_21679->v; ({ const Value t42484[] = {X_24406, ({ Value t42485 = G.Z3_2159; element(t42485, add(n3_24317->v, Value(1.0))); })}; invoke(t42483, NM(54), SITE(26880), t42484, uint32_t(2)); }); }) : ({ const Value t42486[] = {({ const Value t42487 = land2_21679->v; ({ const Value t42488[] = {X_24406, Value(53.0)}; invoke(t42487, NM(54), SITE(26881), t42488, uint32_t(2)); }); }), ({ const Value t42489 = world_21663; ({ const Value t42490[] = {X_24406}; invoke(t42489, NM(42), SITE(26882), t42490, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_261, undefined, t42486, uint32_t(3)); }));
}
// function 72167
Value w2768(const Call& c) { (void)c;     Value e_25356 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_25356) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_25356) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_25356) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_25356) * 0.785)) * 0.7)))})});
}
// function 82116
Value w3070(const Call& c) { (void)c;   const Value c2_27457 = c.fn->held_()[0];  Value p_27492 = c[0]; Value i_27493 = c[1]; 
return ({ const Value t48846 = c2_27457; const Value t48847 = element(t48846, (truthy(i_27493) ? TX(116) : TX(117))); ({ const Value t48848[] = {element(p_27492, 0.0), Value((num(element(p_27492, 1.0)) - 1.0))}; call(t48847, t48846, t48848, uint32_t(2)); }); });
}
// function 84295
Value w3125(const Call& c) { (void)c;   const double w_28000 = num(c.fn->held_()[0]);  Value __28016 = c[0]; Value e_28017 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28017) * (w_28000 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28017) * (w_28000 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 95743
Value w3317(const Call& c) { (void)c;      
return construct(global(NM(492), SITE(33928)), nullptr, uint32_t(0));
}
// function 95840
Value w3330(const Call& c) { (void)c;   const Value q2_29835 = c.fn->held_()[0]; Box* k_29924 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_29925 = c[0]; 
return Value(({ double t54363 = ({ double t54360 = ({ double t54359 = ({ Value t54358 = ({ Value t54357 = get(q2_29835, NM(1691), SITE(33965)); element(t54357, k_29924->v); }); (num(t54358) - num(get(o_29925, NM(78), SITE(33966)))); }); (t54359 * num(get(o_29925, NM(145), SITE(33967)))); }); (t54360 - (num(get(o_29925, NM(59), SITE(33968))) / 2.0)); }); (t54363 < ({ double t54362 = (14.0 + (num(get(o_29925, NM(188), SITE(33969))) * 2.0)); (t54362 + (({ Value t54361 = get(o_29925, NM(188), SITE(33970)); (num(t54361) * num(get(o_29925, NM(188), SITE(33971)))); }) / 3.0)); })); }));
}
// design 97438
Value f3355(Value Q6_30110, Value z_30111, double j_30112, Value o_30113) { Globals& G = *now_; 
Value kind3_30115 = ({ const Value t54663 = get(o_30113, NM(57), SITE(34181)); truthy(t54663) ? t54663 : ({ const Value t54659[] = {({ const Value t54662 = ({ Value t54661 = G.MIXES_3222; element(t54661, ({ const Value t54660 = get(o_30113, NM(787), SITE(34182)); truthy(t54660) ? t54660 : get(Q6_30110, NM(57), SITE(34183)); })); }); truthy(t54662) ? t54662 : get(G.MIXES_3222, NM(416), SITE(34184)); }), f3356(1.0, Q6_30110, z_30111, j_30112)}; call(G.choose_3223, undefined, t54659, uint32_t(2)); }); }); const Value t54664 = listOf(element(G.WIDE8_3224, kind3_30115)); Value a2_30116 = element(t54664, 0.0); Value b_30117 = element(t54664, 1.0);
return made(SHAPE(536), {kind3_30115, Value(Jround(num(({ const Value t54665[] = {a2_30116, b_30117, f3356(2.0, Q6_30110, z_30111, j_30112)}; call(G.mix3_261, undefined, t54665, uint32_t(3)); })))), Value(Jround(num(({ Arr* t54666 = array(2); spread(t54666, get(o_30113, NM(471), SITE(34185))); t54666->push(Value(({ Value t54668 = f3356(3.0, Q6_30110, z_30111, j_30112); Jpow(num(t54668), num(({ const Value t54667 = get(o_30113, NM(1705), SITE(34186)); truthy(t54667) ? t54667 : Value(1.2); }))); }))); const Value t54666r = call(G.mix3_261, undefined, t54666->a, uint32_t(t54666->n)); keep(t54666); t54666r; })))), Value(std::floor((num(f3356(4.0, Q6_30110, z_30111, j_30112)) * 997.0)))});
}
// X 98898
Value f3516(Value p_31157, Value K2_31127) { 
return ({ const Value t57336 = K2_31127; ({ const Value t57337[] = {element(p_31157, 0.0), element(p_31157, 1.0)}; invoke(t57336, NM(323), SITE(35810), t57337, uint32_t(2)); }); });
}
// function 99008
Value w3531(const Call& c) { (void)c;   const double X_31244 = num(c.fn->held_()[0]);  Value q2_31253 = c[0]; 
return Value(((equal(get(q2_31253, NM(57), SITE(35898)), TX(41)) && (std::fabs((X_31244 - num(get(q2_31253, NM(78), SITE(35899))))) < 200.0)) || (equal(get(q2_31253, NM(57), SITE(35900)), TX(42)) && (std::fabs((X_31244 - num(get(q2_31253, NM(78), SITE(35901))))) < 120.0))));
}
// function 100110
Value w3604(const Call& c) { (void)c;     Value v_31832 = c[0]; 
return Value((num(v_31832) * 0.7));
}
// mast2 101071
Value f3631(Value K2_32002, Value B13_32003, Value P15_32004, Value x_32005) { 
Value m3_32006 = get(B13_32003, NM(265), SITE(36820)); Value t_32007 = get(K2_32002, NM(154), SITE(36821));
(void)({ const Value t58994 = B13_32003; ({ const Value t58995[] = {listed({listed({listed({x_32005, Value(4.3)}), listed({x_32005, Value(7.2)})}), listed({listed({Value((num(x_32005) - 0.5)), Value(5.9)}), listed({add(x_32005, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32005) - 0.34)), Value(6.5)}), listed({add(x_32005, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32006)))), Value(1.0), ({ const Value t58996[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32004, undefined, t58996, uint32_t(1)); })}; invoke(t58994, NM(276), SITE(36822), t58995, uint32_t(4)); }); });
(void)({ const Value t58997 = B13_32003; ({ const Value t58998[] = {listed({listed({add(x_32005, Value(0.1)), Value(4.84)}), listed({add(x_32005, Value(0.52)), Value(5.3)}), listed({add(x_32005, Value(0.46)), Value(4.72)})}), ({ const Value t58999[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32004, undefined, t58999, uint32_t(1)); })}; invoke(t58997, NM(307), SITE(36823), t58998, uint32_t(2)); }); });
(void)({ const Value t59000 = B13_32003; ({ const Value t59001[] = {listed({listed({listed({add(x_32005, Value(0.3)), Value(5.02)}), listed({add(x_32005, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t59000, NM(276), SITE(36824), t59001, uint32_t(3)); }); });
(void)({ const Value t59002 = B13_32003; ({ const Value t59003[] = {Value((num(x_32005) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t59004[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32004, undefined, t59004, uint32_t(1)); })}; invoke(t59002, NM(245), SITE(36825), t59003, uint32_t(5)); }); });
double on13_32008 = (0.5 + (0.5 * std::sin((num(t_32007) * 2.2))));
(void)({ Value t59008 = get(K2_32002, NM(160), SITE(36827)); ({ const Value t59007 = ({ const Value t59005 = K2_32002; ({ const Value t59006[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_32008) * on13_32008)))}; invoke(t59005, NM(263), SITE(36826), t59006, uint32_t(2)); }); }); set(t59008, NM(27), t59007, SITE(36828)); t59007; }); });
(void)({ const Value t59009 = get(K2_32002, NM(160), SITE(36829)); ({ const Value t59010[] = {Value((({ Value t59013 = ({ const Value t59011 = B13_32003; ({ const Value t59012[] = {x_32005}; invoke(t59011, NM(114), SITE(36830), t59012, uint32_t(1)); }); }); (num(t59013) - (0.05 * num(m3_32006))); }) - 0.6)), ({ const Value t59014 = B13_32003; ({ const Value t59015[] = {Value(7.32), x_32005}; invoke(t59014, NM(271), SITE(36831), t59015, uint32_t(2)); }); }), Value(((0.1 * num(m3_32006)) + 1.2)), Value(((0.1 * num(m3_32006)) + 1.2))}; invoke(t59009, NM(46), SITE(36832), t59010, uint32_t(4)); }); });
return undefined;
}
Value w3631(const Call& c) { (void)c;  return Value(f3631(c[0], c[1], c[2], c[3])); }
// function 102049
Value w3685(const Call& c) { (void)c;   const Value u_32403 = c.fn->held_()[0];  Value __32404 = c[0]; Value e_32405 = c[1]; 
double a2_32406 = ((M_PI * num(e_32405)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_32406) * 9.0) * num(u_32403)))), Value(((std::sin(a2_32406) * 9.2) * num(u_32403)))});
}
// function 103701
Value w3763(const Call& c) { (void)c;   const Value K2_33038 = c.fn->held_()[0];  Value __33069 = c[0]; Value e_33070 = c[1]; 
return Value(Jmod(num(add(e_33070, Value(std::floor((num(get(K2_33038, NM(154), SITE(38221))) * 3.0))))), 3.0));
}
// r 103872
Value f3788(double n3_33222, Value s2_33213) { Globals& G = *now_; 
return ({ const Value t61645[] = {s2_33213, Value(n3_33222), Value(37.0)}; call(G.hash_264, undefined, t61645, uint32_t(3)); });
}
// plazaCell 104289
Value f3826(Value K2_33484, Value P15_33485, Value r_33486, Value i_33487, Value G21_33488, Value X_33489, Value l_33490) { Globals& G = *now_; 
double n3_33491 = ((std::fabs(num(i_33487)) * 4.0) + 11.0); Value f3_33492 = ({ const Value t62376[] = {K2_33484}; call(G.near6_2704, undefined, t62376, uint32_t(1)); }); Value u_33493 = ({ const Value t62377[] = {Value(1.0)}; call(r_33486, undefined, t62377, uint32_t(1)); });
if (less(u_33493, Value(0.56), 0)) {
{
(void)({ const Value t62378[] = {K2_33484, P15_33485, Value(0.4), Value(({ double t62380 = (num(G21_33488) - 3.0); (t62380 - (6.0 * num(({ const Value t62379[] = {Value(2.0)}; call(r_33486, undefined, t62379, uint32_t(1)); })))); })), Value(n3_33491), X_33489, Value((6.0 + double(i32((num(({ const Value t62381[] = {Value(3.0)}; call(r_33486, undefined, t62381, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3516, undefined, t62378, uint32_t(7)); });
return undefined;
}
}
if (less(u_33493, Value(0.72), 0)) {
{
(void)({ const Value t62382[] = {K2_33484, X_33489, G21_33488, Value(function(w3827, "", 0, {K2_33484, P15_33485, G21_33488, Value(n3_33491), X_33489, r_33486}, 2)), Value(function(w3828, "", 0, {K2_33484, P15_33485, G21_33488, Value(n3_33491), X_33489, r_33486}, 2))}; call(G.pair_3518, undefined, t62382, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t62383 = P15_33485; ({ const Value t62384[] = {Value(0.0), Value(0.0), G21_33488, Value(0.35), ({ const Value t62385[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_33492, undefined, t62385, uint32_t(1)); })}; invoke(t62383, NM(113), SITE(38659), t62384, uint32_t(5)); }); });
{ double e_33494 = 0.0;
for (; (e_33494 < 4.0); (e_33494 = (e_33494 + 1.0))) {
(void)({ const Value t62387[] = {K2_33484, P15_33485, Value((3.0 + ((e_33494 * num(G21_33488)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t62388[] = {Value(n3_33491), Value(e_33494)}; call(G.hash_264, undefined, t62388, uint32_t(2)); }))))), (truthy(double(i32(e_33494) & i32(1.0))) ? TX(2392) : TX(2393)), ({ const Value t62389[] = {Value((n3_33491 + e_33494)), Value(6.0)}; call(G.mod2_3490, undefined, t62389, uint32_t(2)); })}; call(G.grow2_3477, undefined, t62387, uint32_t(6)); });
} }
if (less(u_33493, Value(0.86), 0)) {
{
(void)({ const Value t62390 = P15_33485; ({ const Value t62391[] = {listed({listed({Value((num(G21_33488) * 0.4)), Value(0.35)}), listed({Value((num(G21_33488) * 0.44)), Value(4.8)}), listed({Value((num(G21_33488) * 0.5)), Value(5.4)}), listed({Value((num(G21_33488) * 0.53)), Value(3.0)}), listed({Value((num(G21_33488) * 0.6)), Value(4.0)}), listed({Value((num(G21_33488) * 0.56)), Value(0.35)})}), ({ const Value t62392[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_33492, undefined, t62392, uint32_t(1)); })}; invoke(t62390, NM(275), SITE(38660), t62391, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t62393 = P15_33485; ({ const Value t62394[] = {Value((num(G21_33488) * 0.3)), Value(0.35), Value((num(G21_33488) * 0.4)), Value(0.5), ({ const Value t62395[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_33492, undefined, t62395, uint32_t(1)); })}; invoke(t62393, NM(113), SITE(38661), t62394, uint32_t(5)); }); });
{ double e_33495 = 0.0;
for (; (e_33495 < 7.0); (e_33495 = (e_33495 + 1.0))) {
{
double x_33496 = (num(G21_33488) * (0.33 + (0.055 * e_33495))); double k_33497 = (1.4 + (1.1 * Jpow(std::sin(({ double t62397 = (num(get(K2_33484, NM(154), SITE(38662))) * 0.7); (t62397 + (e_33495 * 0.9)); })), 2.0)));
(void)({ const Value t62398 = P15_33485; ({ const Value t62399[] = {listed({listed({listed({Value(x_33496), Value(0.8)}), listed({Value(x_33496), Value((0.8 + k_33497))})})}), ({ const Value t62400 = K2_33484; ({ const Value t62401[] = {({ const Value t62402 = K2_33484; ({ const Value t62403[] = {get(get(K2_33484, NM(192), SITE(38663)), NM(303), SITE(38664)), G.WHITE26_3416, Value(0.6)}; invoke(t62402, NM(264), SITE(38665), t62403, uint32_t(3)); }); }), Value(0.7)}; invoke(t62400, NM(263), SITE(38666), t62401, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_33485, NM(265), SITE(38667))))))}; invoke(t62398, NM(276), SITE(38668), t62399, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3826(const Call& c) { (void)c;  return Value(f3826(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ryokan 104702
Value f3872(Value K2_33770, Value P15_33771, double a2_33772, double w_33773, double s2_33774, Value X_33775) { Globals& G = *now_; 
Value f3_33776 = ({ const Value t63056[] = {K2_33770}; call(G.near6_2704, undefined, t63056, uint32_t(1)); }); double fl_33778 = (3.0 + (less(f3873(1.0, s2_33774), Value(0.5), 0) ? 1.0 : 0.0)); double h4_33779 = 3.0; Value wood5_33780 = ({ const Value t63057[] = {({ Value t63058 = G.WOOD4_3532; element(t63058, double(i32((num(f3873(2.0, s2_33774)) * 3.0)) | i32(0.0))); })}; call(f3_33776, undefined, t63057, uint32_t(1)); }); Value tile2_33781 = ({ const Value t63059[] = {({ Value t63060 = G.TILE5_3531; element(t63060, double(i32((num(f3873(3.0, s2_33774)) * 3.0)) | i32(0.0))); })}; call(f3_33776, undefined, t63059, uint32_t(1)); }); Value wall6_33782 = ({ const Value t63061[] = {({ Value t63062 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t63062, double(i32((num(f3873(4.0, s2_33774)) * 3.0)) | i32(0.0))); })}; call(f3_33776, undefined, t63061, uint32_t(1)); });
(void)({ const Value t63063[] = {K2_33770, P15_33771, X_33775, Value((a2_33772 + 0.3)), Value((w_33773 - 0.6)), Value((fl_33778 * h4_33779)), Value(G.FZ_3489), Value(9.0), ({ const Value t63064[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_33776, undefined, t63064, uint32_t(1)); })}; call(G.flank2_3497, undefined, t63063, uint32_t(9)); });
(void)({ const Value t63065 = P15_33771; ({ const Value t63066[] = {Value((a2_33772 + 0.3)), Value(0.0), Value((w_33773 - 0.6)), Value((fl_33778 * h4_33779)), wall6_33782}; invoke(t63065, NM(113), SITE(39051), t63066, uint32_t(5)); }); });
{ double e_33784 = 1.0;
for (; (e_33784 < fl_33778); (e_33784 = (e_33784 + 1.0))) {
{
double y_33785 = (e_33784 * h4_33779); double n3_33786 = Jround((w_33773 / 2.4));
{ double k_33789 = 0.0;
for (; (k_33789 < n3_33786); (k_33789 = (k_33789 + 1.0))) {
(void)({ const Value t63069[] = {K2_33770, P15_33771, Value(((a2_33772 + 0.7) + ((k_33789 * (w_33773 - 1.4)) / n3_33786))), Value((y_33785 + 0.5)), Value((((w_33773 - 1.4) / n3_33786) - 0.22)), Value(1.7), Value(3.0), Value(({ double t63070 = ((s2_33774 * 9.0) + (e_33784 * 5.0)); (t63070 + k_33789); })), wood5_33780}; call(G.shoji_3535, undefined, t63069, uint32_t(9)); });
} }
(void)({ const Value t63071 = P15_33771; ({ const Value t63072[] = {Value((a2_33772 - 0.1)), Value((y_33785 + 0.1)), Value((w_33773 + 0.2)), Value(0.16), wood5_33780, Value(false)}; invoke(t63071, NM(113), SITE(39052), t63072, uint32_t(6)); }); });
Value l_33787 = listed({listed({listed({Value((a2_33772 - 0.1)), Value((y_33785 + 0.95))}), listed({Value(((a2_33772 + w_33773) + 0.1)), Value((y_33785 + 0.95))})})});
double q2_33788 = Jround((w_33773 / 0.5));
{ double k_33790 = 0.0;
for (; (k_33790 <= q2_33788); (k_33790 = (k_33790 + 1.0))) {
(void)({ const Value t63074 = l_33787; ({ const Value t63075[] = {listed({listed({Value(((a2_33772 - 0.1) + ((k_33790 * (w_33773 + 0.2)) / q2_33788))), Value((y_33785 + 0.1))}), listed({Value(((a2_33772 - 0.1) + ((k_33790 * (w_33773 + 0.2)) / q2_33788))), Value((y_33785 + 0.95))})})}; invoke(t63074, NM(2), SITE(39053), t63075, uint32_t(1)); }); });
} }
if (less(get(P15_33771, NM(265), SITE(39054)), Value(4.0), 1)) {
(void)({ const Value t63076 = P15_33771; ({ const Value t63077[] = {l_33787, wood5_33780, Value(0.9)}; invoke(t63076, NM(276), SITE(39055), t63077, uint32_t(3)); }); });
}
if ((e_33784 > 1.0)) {
(void)({ const Value t63078 = P15_33771; ({ const Value t63079[] = {listed({listed({Value((a2_33772 - 0.4)), Value((y_33785 - 0.1))}), listed({Value(a2_33772), Value((y_33785 + 0.3))}), listed({Value((a2_33772 + w_33773)), Value((y_33785 + 0.3))}), listed({Value(((a2_33772 + w_33773) + 0.4)), Value((y_33785 - 0.1))})}), tile2_33781}; invoke(t63078, NM(275), SITE(39056), t63079, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t63080 = P15_33771; ({ const Value t63081[] = {listed({listed({Value((a2_33772 - 0.6)), Value((h4_33779 - 0.2))}), listed({Value(a2_33772), Value((h4_33779 + 0.4))}), listed({Value((a2_33772 + w_33773)), Value((h4_33779 + 0.4))}), listed({Value(((a2_33772 + w_33773) + 0.6)), Value((h4_33779 - 0.2))})}), tile2_33781}; invoke(t63080, NM(275), SITE(39057), t63081, uint32_t(2)); }); });
(void)({ const Value t63082[] = {K2_33770, P15_33771, Value((a2_33772 + 0.7)), Value(0.5), Value((w_33773 * 0.32)), Value(1.8), Value(4.0), Value(s2_33774), wood5_33780}; call(G.shoji_3535, undefined, t63082, uint32_t(9)); });
(void)({ const Value t63083[] = {K2_33770, P15_33771, Value((a2_33772 + (w_33773 * 0.64))), Value(0.5), Value((w_33773 * 0.3)), Value(1.8), Value(4.0), Value((s2_33774 + 1.0)), wood5_33780}; call(G.shoji_3535, undefined, t63083, uint32_t(9)); });
(void)({ const Value t63084 = P15_33771; ({ const Value t63085[] = {Value((a2_33772 + (w_33773 * 0.4))), Value(0.0), Value((w_33773 * 0.2)), Value(2.4), ({ const Value t63086 = K2_33770; ({ const Value t63087[] = {({ const Value t63088 = K2_33770; ({ const Value t63089[] = {({ const Value t63090 = get(K2_33770, NM(192), SITE(39058)); ({ const Value t63091[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t63090, NM(297), SITE(39059), t63091, uint32_t(1)); }); }), G.WARM24_3417, Value(((0.9 * num(({ const Value t63092[] = {K2_33770}; call(G.eve3_3436, undefined, t63092, uint32_t(1)); }))) + 0.05))}; invoke(t63088, NM(264), SITE(39060), t63089, uint32_t(3)); }); })}; invoke(t63086, NM(263), SITE(39061), t63087, uint32_t(1)); }); })}; invoke(t63084, NM(113), SITE(39062), t63085, uint32_t(5)); }); });
(void)({ const Value t63093[] = {K2_33770, P15_33771, Value((a2_33772 + (w_33773 * 0.38))), Value(2.5), Value((w_33773 * 0.24)), Value(0.8), ({ Value t63094 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t63094, double(i32((num(f3873(5.0, s2_33774)) * 3.0)) | i32(0.0))); }), TX(2414)}; call(G.noren_3450, undefined, t63093, uint32_t(8)); });
for (Walk t63095(listed({Value(0.36), Value(0.64)})); t63095.next();) { Value d_33791 = t63095.now();
(void)({ const Value t63096[] = {K2_33770, P15_33771, Value((a2_33772 + (w_33773 * num(d_33791)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t63097[] = {listed({TX(2415), TX(2407), TX(2416)}), f3873(6.0, s2_33774)}; call(G.pickOf3_3491, undefined, t63097, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3449, undefined, t63096, uint32_t(9)); });
}
(void)({ const Value t63098[] = {K2_33770, P15_33771, Value((a2_33772 + (w_33773 * 0.3))), Value((h4_33779 + 0.5)), Value((w_33773 * 0.4)), Value(0.62), ({ const Value t63099[] = {listed({TX(2417), TX(2418), TX(2419), TX(2420), TX(2421), TX(2422)}), Value(s2_33774)}; call(G.turnOf_3488, undefined, t63099, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(601), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate4_3442, undefined, t63098, uint32_t(9)); });
(void)({ const Value t63100[] = {K2_33770, P15_33771, Value((a2_33772 + (w_33773 / 2.0))), Value((w_33773 - 0.6)), Value((fl_33778 * h4_33779)), Value(2.6), tile2_33781, made(SHAPE(622), {Value(1.0), (less(f3873(8.0, s2_33774), Value(0.5), 0) ? TX(2423) : TX(190)), Value(0.7)})}; call(G.roof2_3445, undefined, t63100, uint32_t(8)); });
if (less(({ const Value t63101[] = {K2_33770}; call(G.eve3_3436, undefined, t63101, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t63102[] = {K2_33770, P15_33771, Value(a2_33772), Value(0.0), Value(w_33773), Value((fl_33778 * h4_33779)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3441, undefined, t63102, uint32_t(8)); });
}
if (less(f3873(9.0, s2_33774), Value(0.6), 0)) {
(void)({ const Value t63103[] = {K2_33770, P15_33771, Value((a2_33772 + (w_33773 * 0.84))), Value(((fl_33778 * h4_33779) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_33774)}; call(G.steam_3485, undefined, t63103, uint32_t(8)); });
}
return undefined;
}
// function 110556
Value w4108(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35753 = c[0]; 
return ({ const Value t67266 = get(e_35753, NM(1157), SITE(41382)); Value t67265 = get(t67266, NM(570), SITE(41380)); if (t67265.none()) { t67265 = ({ const Value t67267[] = {({ const Value t67268 = sc_35736; ({ const Value t67269[] = {({ const Value t67270[] = {get(get(e_35753, NM(1157), SITE(41383)), NM(160), SITE(41384)), get(get(e_35753, NM(1157), SITE(41385)), NM(365), SITE(41386)), Value(0.42)}; call(G.mixc6_3741, undefined, t67270, uint32_t(3)); }), Value(0.9)}; invoke(t67268, NM(310), SITE(41387), t67269, uint32_t(2)); }); }), get(get(e_35753, NM(1157), SITE(41388)), NM(618), SITE(41389))}; call(G.dim4_3742, undefined, t67267, uint32_t(2)); }); set(t67266, NM(570), t67265, SITE(41381)); } t67265; });
}
// function 110611
Value w4125(const Call& c) { (void)c;   const Value A3_35780 = c.fn->held_()[0];  Value e_35791 = c[0]; 
return ({ const Value t67306 = get(get(e_35791, NM(1157), SITE(41437)), NM(312), SITE(41438)); !truthy(t67306) ? t67306 : Value(({ Value t67305 = get(get(get(e_35791, NM(1157), SITE(41439)), NM(312), SITE(41440)), NM(50), SITE(41441)); equal(t67305, ({ Value t67303; t67303 = ({ const Value t67304 = A3_35780; if (t67304.none()) goto L67302; get(t67304, NM(50), SITE(41442)); }); L67302: t67303; })); })); });
}
// function 110671
Value w4161(const Call& c) { (void)c;   const Value o_35841 = c.fn->held_()[0];   
return get(o_35841, NM(497), SITE(41601));
}
// bedOf2 110701
double f4166(Value X_35922, double v_35923, double mid5_35894, Value Q6_35885, Value cut3_35881, Value sd_35886) { Globals& G = *now_; 
return ({ double t67563 = ({ double t67562 = ({ double t67560 = (v_35923 + ({ double t67558 = (num(X_35922) - mid5_35894); (t67558 * num((equal(get(Q6_35885, NM(164), SITE(41715)), Value(21.0)) ? get(cut3_35881, NM(1019), SITE(41714)) : Value(0.0)))); })); (t67560 + (1.1 * num(({ const Value t67559[] = {sd_35886, Value(990.0), Value((num(X_35922) / 17.0))}; call(G.noise_265, undefined, t67559, uint32_t(3)); })))); }); (t67562 + (0.35 * num(({ const Value t67561[] = {sd_35886, Value(991.0), Value((num(X_35922) / 4.3))}; call(G.noise_265, undefined, t67561, uint32_t(3)); })))); }); (t67563 / num(get(Q6_35885, NM(776), SITE(41716)))); });
}
// one9 111995
Value f4230(double x02_36446, Value x12_36447, double k0_36448, Value B13_36393, Value i_36442, Value at18_36399, Value y02_36440, Value y12_36441, Value wall6_36398, double sd_36397, Value L5_36387) { Globals& G = *now_; 
double n3_36449 = Jmax(1.0, Jround(({ double t68372 = std::fabs((num(x12_36447) - x02_36446)); (t68372 / num(get(B13_36393, NM(1066), SITE(42141)))); }))); Value cuts2_36450 = listed({Value(0.0)});
{ double k_36451 = (truthy(double(i32(num(i_36442)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_36451 < n3_36449); (k_36451 = (k_36451 + 1.0))) {
(void)({ const Value t68374 = cuts2_36450; ({ const Value t68375[] = {Value((k_36451 / n3_36449))}; invoke(t68374, NM(2), SITE(42142), t68375, uint32_t(1)); }); });
} }
(void)({ const Value t68376 = cuts2_36450; ({ const Value t68377[] = {Value(1.0)}; invoke(t68376, NM(2), SITE(42143), t68377, uint32_t(1)); }); });
{ double k_36452 = 0.0;
for (; ({ double t68379 = (k_36452 + 1.0); less(Value(t68379), lengthOf(cuts2_36450, SITE(42144)), 0); }); (k_36452 = (k_36452 + 1.0))) {
(void)({ Value t68389 = ({ const Value t68380[] = {({ const Value t68381[] = {Value(x02_36446), x12_36447, element(cuts2_36450, k_36452)}; call(G.mix3_261, undefined, t68381, uint32_t(3)); }), y02_36440}; call(at18_36399, undefined, t68380, uint32_t(2)); }); Value t68390 = ({ const Value t68382[] = {({ const Value t68383[] = {Value(x02_36446), x12_36447, element(cuts2_36450, (k_36452 + 1.0))}; call(G.mix3_261, undefined, t68383, uint32_t(3)); }), y02_36440}; call(at18_36399, undefined, t68382, uint32_t(2)); }); Value t68391 = ({ const Value t68384[] = {({ const Value t68385[] = {Value(x02_36446), x12_36447, element(cuts2_36450, (k_36452 + 1.0))}; call(G.mix3_261, undefined, t68385, uint32_t(3)); }), y12_36441}; call(at18_36399, undefined, t68384, uint32_t(2)); }); Value t68392 = ({ const Value t68386[] = {({ const Value t68387[] = {Value(x02_36446), x12_36447, element(cuts2_36450, k_36452)}; call(G.mix3_261, undefined, t68387, uint32_t(3)); }), y12_36441}; call(at18_36399, undefined, t68386, uint32_t(2)); }); f4227(t68389, t68390, t68391, t68392, ({ double t68388 = (k_36452 + k0_36448); f4226(wall6_36398, i_36442, t68388, (num(add(y02_36440, y12_36441)) / 2.0), B13_36393, sd_36397); }), L5_36387); });
} }
return undefined;
}
// dim15 112903
Value f4335(Value c2_37424, double k_37425) { 
return listed({Value((num(element(c2_37424, 0.0)) * k_37425)), Value((num(element(c2_37424, 1.0)) * k_37425)), Value((num(element(c2_37424, 2.0)) * k_37425))});
}
// e 115620
double f4495(Value z_38316, Value card5_38279, double k_38285, double q2_38291) { 
return Jround((((num(z_38316) - num(get(card5_38279, NM(255), SITE(44493)))) * k_38285) / q2_38291));
}
// pole2 117321
Value f4628(double o_39126, double h4_39127, double lean5_39128, Value L5_39026, Value F7_39042, Value bam_39119, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { 
for (Walk t73167(listed({Value(0.0), Value(0.13)})); t73167.next();) { Value e_39129 = t73167.now();
(void)({ const Value t73168 = L5_39026; ({ const Value t73169[] = {f4632(F7_39042, Value((num(add(Value(o_39126), e_39129)) - 0.05)), Value(0.0), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(F7_39042, add(add(Value(o_39126), e_39129), Value(0.05)), Value(0.0), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(F7_39042, add(add(add(Value(o_39126), e_39129), Value(0.05)), Value(lean5_39128)), Value(h4_39127), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(F7_39042, Value(((num(add(Value(o_39126), e_39129)) - 0.05) + lean5_39128)), Value(h4_39127), out10_39027, cache2_39032, sc_39025, S03_39029), f4633(bam_39119, (truthy(e_39129) ? 0.84 : 1.0)), Value(3.0)}; invoke(t73168, NM(1437), SITE(45558), t73169, uint32_t(6)); }); });
}
return undefined;
}
// function 117664
Value w4683(const Call& c) { (void)c;   const Value g_39501 = c.fn->held_()[0]; const double x02_39497 = num(c.fn->held_()[1]); const double u_39498 = num(c.fn->held_()[2]);  const Value t73715 = listOf(c[0]); Value a2_39512 = element(t73715, 0.0); Value b_39513 = element(t73715, 1.0); Value i_39514 = c[1]; 
return ({ const Value t73716 = g_39501; const Value t73717 = element(t73716, (truthy(i_39514) ? TX(116) : TX(117))); ({ const Value t73718[] = {Value(f4679(a2_39512, x02_39497, u_39498)), Value(f4678(b_39513, u_39498))}; call(t73717, t73716, t73718, uint32_t(2)); }); });
}
// draw 121346
Value w4808(const Call& c) { Globals& G = *now_; (void)c;   const Value o_40277 = c.fn->held_()[0]; const Value A3_40290 = c.fn->held_()[1];  Value c2_40294 = c[0]; Value k_40295 = c[1]; 
(void)({ const Value t74694 = c2_40294; invoke(t74694, NM(35), SITE(46574), nullptr, uint32_t(0)); });
(void)({ Value t74696 = get(o_40277, NM(1505), SITE(46575)); double t74697 = (((-num(get(A3_40290, NM(703), SITE(46576)))) * 100.0) * num(k_40295)); double t74698 = (100.0 * num(k_40295)); f675(c2_40294, t74696, Value(t74697), Value(0.0), Value(t74698), made(SHAPE(722), {Value(1.0), get(o_40277, NM(297), SITE(46577)), Value(function(w4809, "tone", 1, {}, 2)), TX(640), Value(false), Value(!truthy(get(o_40277, NM(757), SITE(46578)))), (equal(get(o_40277, NM(1505), SITE(46579)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_40277, NM(440), SITE(46583))) ? ({ const Value t74695[] = {get(o_40277, NM(1505), SITE(46580)), get(get(o_40277, NM(297), SITE(46581)), NM(160), SITE(46582))}; call(G.racer_1048, undefined, t74695, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t74699 = c2_40294; invoke(t74699, NM(40), SITE(46584), nullptr, uint32_t(0)); });
return undefined;
}
// draw 121369
Value w4818(const Call& c) { (void)c;   const Value o_40277 = c.fn->held_()[0]; const Value sits2_40287 = c.fn->held_()[1]; const Value riders_40288 = c.fn->held_()[2]; const Value wear5_40284 = c.fn->held_()[3]; const Value p_40283 = c.fn->held_()[4]; const Value K2_40278 = c.fn->held_()[5];  Value c2_40319 = c[0]; Value k_40320 = c[1]; 
return ({ Value t74733 = ({ Obj* t74728 = object(24); copyInto(t74728, get(o_40277, NM(143), SITE(46598))); copyInto(t74728, (truthy(({ const Value t74729 = sits2_40287; truthy(t74729) ? t74729 : riders_40288; })) ? made(SHAPE(725), {Value(true)}) : Value(object()))); t74728->put(NM(156), wear5_40284); t74728->put(NM(164), get(o_40277, NM(57), SITE(46599))); t74728->put(NM(758), get(o_40277, NM(758), SITE(46600))); t74728->put(NM(78), Value(0.0)); t74728->put(NM(145), Value(1.0)); t74728->put(NM(1494), Value(1.0)); t74728->put(NM(313), Value(function(w4819, "tone", 1, {}, 2))); t74728->put(NM(49), f4814(p_40283, 0.5)); t74728->put(NM(765), TX(516)); t74728->put(NM(209), f4814(p_40283, 0.3)); t74728->put(NM(182), ({ const Value t74731 = ({ const bool t74730 = equal(get(o_40277, NM(57), SITE(46601)), TX(2110)); !t74730 ? Value(t74730) : get(o_40277, NM(1899), SITE(46602)); }); truthy(t74731) ? t74731 : p_40283; })); t74728->put(NM(767), ({ const Value t74732 = get(o_40277, NM(1899), SITE(46603)); truthy(t74732) ? t74732 : p_40283; })); t74728->put(NM(224), TX(2627)); t74728->put(NM(4), Value(1.1)); t74728->put(NM(277), Value(false)); t74728->put(NM(704), Value(false)); t74728->put(NM(709), Value(false)); t74728->put(NM(777), Value(false)); t74728->put(NM(720), Value(0.0)); t74728->put(NM(154), Value(0.0)); t74728->put(NM(352), Value(0.0)); t74728->put(NM(124), Value(true)); Value{t74728}; }); Value t74734 = Value(function(w4820, "", 1, {K2_40278, k_40320}, 2)); Value t74735 = Value(function(w4821, "", 1, {k_40320}, 2)); double t74736 = (100.0 * num(k_40320)); f758(c2_40319, t74733, t74734, t74735, t74736, Value(function(w4822, "", 0, {}, 2))); });
}
// prof 121767
Value f4880(Value z_40711, Value O2_40645, Value len3_40404, Box* topH_40441, Value base11_40649, Value E2_40389, Box* hem_40655, Value roof6_40650, Value bay4_40651) { Globals& G = *now_; 
const Value t75909 = listOf(({ const Value t75906 = O2_40645; ({ const Value t75907[] = {({ const Value t75908[] = {z_40711, Value(1.0), Value((num(len3_40404) - 1.0))}; call(G.clamp4_260, undefined, t75908, uint32_t(3)); })}; invoke(t75906, NM(54), SITE(47279), t75907, uint32_t(1)); }); })); Value t_40712 = element(t75909, 0.0); Value b_40713 = element(t75909, 1.0);
(void)(t_40712 = ({ const Value t75914 = ({ Value t75911; t75911 = ({ const Value t75912 = topH_40441->v; if (t75912.none()) goto L75910; ({ const Value t75913[] = {z_40711}; call(t75912, undefined, t75913, uint32_t(1)); }); }); L75910: t75911; }); !t75914.none() ? t75914 : t_40712; }));
(void)(b_40713 = Value(Jmax(num(base11_40649), ({ Value t75915 = b_40713; Jmin(num(t75915), (num(t_40712) - 6.0)); }))));
if (truthy(({ const Value t75918 = get(E2_40389, NM(846), SITE(47280)); !truthy(t75918) ? t75918 : Value(less(z_40711, element(({ const Value t75916 = get(E2_40389, NM(846), SITE(47281)); ({ const Value t75917[] = {Value((-1.0))}; invoke(t75916, NM(54), SITE(47282), t75917, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_40713 = Value(({ double t75920 = (num(t_40712) - 6.0); Jmin(t75920, num(({ const Value t75919[] = {get(E2_40389, NM(846), SITE(47283)), z_40711}; call(G.line4_4187, undefined, t75919, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t75921 = hem_40655->v; !truthy(t75921) ? t75921 : Value(less(z_40711, add(element(hem_40655->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_40713 = ({ const Value t75922[] = {Value(({ Value t75923 = b_40713; Jmin(num(t75923), num(element(hem_40655->v, 1.0))); })), b_40713, ({ const Value t75924[] = {Value(((num(z_40711) - num(element(hem_40655->v, 0.0))) / 26.0))}; call(G.clamp4_260, undefined, t75924, uint32_t(1)); })}; call(G.mix3_261, undefined, t75922, uint32_t(3)); }));
}
}
(void)(t_40712 = Value(Jmin(({ Value t75925 = t_40712; Jmax(num(t75925), num(add(b_40713, Value(5.0)))); }), num(roof6_40650))));
if (truthy(({ const Value t75928 = get(E2_40389, NM(1207), SITE(47284)); !truthy(t75928) ? t75928 : Value(less(z_40711, element(({ const Value t75926 = get(E2_40389, NM(1207), SITE(47285)); ({ const Value t75927[] = {Value((-1.0))}; invoke(t75926, NM(54), SITE(47286), t75927, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_40712 = Value(({ Value t75931 = t_40712; Jmin(num(t75931), ({ Value t75930 = add(b_40713, Value(5.0)); Jmax(num(t75930), num(({ const Value t75929[] = {get(E2_40389, NM(1207), SITE(47287)), z_40711}; call(G.line4_4187, undefined, t75929, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t75933 = ({ const Value t75932 = get(E2_40389, NM(209), SITE(47288)); !truthy(t75932) ? t75932 : Value(less(z_40711, element(get(E2_40389, NM(209), SITE(47289)), 0.0), 1)); }); !truthy(t75933) ? t75933 : Value(less(z_40711, element(get(E2_40389, NM(209), SITE(47290)), 1.0), 0)); }))) {
(void)(t_40712 = Value(({ Value t75934 = t_40712; Jmax(num(t75934), num(element(get(E2_40389, NM(209), SITE(47291)), 2.0))); })));
}
if (truthy(({ const Value t75936 = ({ const Value t75935 = bay4_40651; !truthy(t75935) ? t75935 : Value(less(z_40711, element(bay4_40651, 0.0), 1)); }); !truthy(t75936) ? t75936 : Value(less(z_40711, element(bay4_40651, 1.0), 0)); }))) {
(void)(t_40712 = Value(({ Value t75937 = t_40712; Jmin(num(t75937), num(get(get(E2_40389, NM(1907), SITE(47292)), NM(13), SITE(47293)))); })));
}
return listed({t_40712, b_40713});
}
// function 122170
Value w4972(const Call& c) { (void)c;   const Value rod4_40680 = c.fn->held_()[0];   
return rod4_40680;
}
// lam 122805
Value w5023(const Call& c) { Globals& G = *now_; (void)c;     Value P15_41460 = c[0]; const Value t76489 = listOf(c[1]); Value a2_41461 = element(t76489, 0.0); Value b_41462 = element(t76489, 1.0); Value c2_41463 = element(t76489, 2.0); Value d_41464 = element(t76489, 3.0); Value parts5_41465 = c[2]; Value t76490 = c[3]; if (t76490.undef()) t76490 = Value(false); Value up6_41466 = t76490; Value t76491 = c[4]; if (t76491.undef()) t76491 = Value(1.2); Value r_41467 = t76491; Value t76492 = c[5]; if (t76492.undef()) t76492 = TX(246); Value house7_41468 = t76492; 
(void)({ const Value t76493 = P15_41460; ({ const Value t76494[] = {({ Arr* t76495 = array(1); spread(t76495, ({ const Value t76496 = listed({a2_41461, b_41462, c2_41463, d_41464}); ({ const Value t76497[] = {Value(function(w5024, "", 1, {r_41467}, 2))}; invoke(t76496, NM(16), SITE(47529), t76497, uint32_t(1)); }); })); const Value t76495r = call(G.pp_4222, undefined, t76495->a, uint32_t(t76495->n)); keep(t76495); t76495r; }), house7_41468}; invoke(t76493, NM(127), SITE(47530), t76494, uint32_t(2)); }); });
(void)({ const Value t76498 = P15_41460; ({ const Value t76499[] = {({ Arr* t76500 = array(1); spread(t76500, ({ const Value t76501 = listed({a2_41461, b_41462, c2_41463, d_41464}); ({ const Value t76502[] = {Value(function(w5025, "", 1, {r_41467}, 2))}; invoke(t76501, NM(16), SITE(47531), t76502, uint32_t(1)); }); })); const Value t76500r = call(G.pp_4222, undefined, t76500->a, uint32_t(t76500->n)); keep(t76500); t76500r; }), Value(1.7), house7_41468, Value(1.0)}; invoke(t76498, NM(579), SITE(47532), t76499, uint32_t(4)); }); });
Value l_41469 = ({ const Value t76505 = ({ const Value t76503 = parts5_41465; ({ const Value t76504[] = {TX(235)}; invoke(t76503, NM(20), SITE(47533), t76504, uint32_t(1)); }); }); ({ const Value t76506[] = {Value(function(w5026, "", 1, {}, 2))}; invoke(t76505, NM(16), SITE(47534), t76506, uint32_t(1)); }); }); Value all6_41470 = ({ const Value t76507 = l_41469; ({ const Value t76508[] = {Value(function(w5027, "", 2, {}, 2)), Value(0.0)}; invoke(t76507, NM(429), SITE(47535), t76508, uint32_t(2)); }); });
double t_41472 = 0.0;
for (Walk t76509(l_41469); t76509.next();) { const Value t76510 = listOf(t76509.now()); Value k_41480 = element(t76510, 0.0); Value n3_41481 = element(t76510, 1.0);
{
double t0_41482 = ({ double t76511 = t_41472; (t76511 + (truthy(t_41472) ? 0.012 : 0.0)); }); double t1_41483 = (t_41472 = ({ double t76512 = t_41472; (t76512 + (num(n3_41481) / num(all6_41470))); })); Value q2_41484 = (truthy(up6_41466) ? listed({f5028(0.0, t0_41482, a2_41461, b_41462, d_41464, c2_41463), f5028(1.0, t0_41482, a2_41461, b_41462, d_41464, c2_41463), f5028(1.0, t1_41483, a2_41461, b_41462, d_41464, c2_41463), f5028(0.0, t1_41483, a2_41461, b_41462, d_41464, c2_41463)}) : listed({f5028(t0_41482, 0.0, a2_41461, b_41462, d_41464, c2_41463), f5028(t1_41483, 0.0, a2_41461, b_41462, d_41464, c2_41463), f5028(t1_41483, 1.0, a2_41461, b_41462, d_41464, c2_41463), f5028(t0_41482, 1.0, a2_41461, b_41462, d_41464, c2_41463)})); Value e_41485 = ({ Arr* t76513 = array(1); spread(t76513, ({ const Value t76514 = q2_41484; ({ const Value t76515[] = {Value(function(w5029, "", 1, {r_41467}, 2))}; invoke(t76514, NM(16), SITE(47536), t76515, uint32_t(1)); }); })); const Value t76513r = call(G.pp_4222, undefined, t76513->a, uint32_t(t76513->n)); keep(t76513); t76513r; });
if (equal(k_41480, TX(321))) {
continue;
}
(void)({ const Value t76516 = P15_41460; ({ const Value t76517[] = {k_41480, e_41485}; invoke(t76516, NM(287), SITE(47537), t76517, uint32_t(2)); }); });
if (truthy(({ const Value t76518[] = {P15_41460}; call(G.dim12_4232, undefined, t76518, uint32_t(1)); }))) {
{
double y02_41487 = num(({ const Value t76519 = global(NM(14), SITE(47538)); ({ Arr* t76520 = array(1); spread(t76520, ({ const Value t76521 = q2_41484; ({ const Value t76522[] = {Value(function(w5030, "", 1, {}, 2))}; invoke(t76521, NM(16), SITE(47539), t76522, uint32_t(1)); }); })); const Value t76520r = invoke(t76519, NM(252), SITE(47540), t76520->a, uint32_t(t76520->n)); keep(t76520); t76520r; }); })); double y12_41488 = num(({ const Value t76523 = global(NM(14), SITE(47541)); ({ Arr* t76524 = array(1); spread(t76524, ({ const Value t76525 = q2_41484; ({ const Value t76526[] = {Value(function(w5031, "", 1, {}, 2))}; invoke(t76525, NM(16), SITE(47542), t76526, uint32_t(1)); }); })); const Value t76524r = invoke(t76523, NM(251), SITE(47543), t76524->a, uint32_t(t76524->n)); keep(t76524); t76524r; }); }));
(void)({ const Value t76527 = P15_41460; ({ const Value t76528[] = {e_41485, Value(y02_41487), Value(y12_41488), listed({listed({Value(0.0), TX(246), Value(0.32)}), listed({Value(0.45), TX(246), Value(0.0)}), listed({Value(0.8), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t76527, NM(1923), SITE(47544), t76528, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// eye3 122827
Value f5033(Value P15_41499, Value d_41500, Value y02_41501, Value y12_41502, Value x_41503, Value y_41504, double r_41505, Value col_41506) { Globals& G = *now_; if (missing(col_41506)) col_41506 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t76552 = P15_41499; ({ const Value t76553[] = {TX(216), d_41500, col_41506}; invoke(t76552, NM(287), SITE(47550), t76553, uint32_t(3)); }); });
if (truthy(({ const Value t76554[] = {P15_41499}; call(G.dim12_4232, undefined, t76554, uint32_t(1)); }))) {
{
(void)({ const Value t76555 = P15_41499; ({ const Value t76556[] = {d_41500, y02_41501, y12_41502, listed({listed({Value(0.0), TX(246), Value(0.42)}), listed({Value(0.5), TX(246), Value(0.1)}), listed({Value(0.85), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t76555, NM(1923), SITE(47551), t76556, uint32_t(4)); }); });
if (truthy(r_41505)) {
{
(void)({ const Value t76557 = P15_41499; ({ const Value t76558[] = {({ const Value t76559[] = {x_41503, y_41504, Value(r_41505)}; call(G.ov3_4224, undefined, t76559, uint32_t(3)); }), TX(1705), Value(0.8)}; invoke(t76557, NM(127), SITE(47552), t76558, uint32_t(3)); }); });
(void)({ const Value t76560 = P15_41499; ({ const Value t76561[] = {({ const Value t76562[] = {x_41503, y_41504, Value(r_41505)}; call(G.ov3_4224, undefined, t76562, uint32_t(3)); }), Value(0.6), TX(2634), Value(0.7)}; invoke(t76560, NM(579), SITE(47553), t76561, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t76563 = P15_41499; ({ const Value t76564[] = {d_41500, Value(0.8), TX(246), Value(0.85)}; invoke(t76563, NM(579), SITE(47554), t76564, uint32_t(4)); }); });
return undefined;
}
// function 140796
Value w5114(const Call& c) { Globals& G = *now_; (void)c;   const Value w_41916 = c.fn->held_()[0];  Value h4_41926 = c[0]; 
return listed({add(get(h4_41926, NM(126), SITE(48160)), Value(20.0)), Value((num(get(h4_41926, NM(127), SITE(48161))) - 20.0)), Value((equal(get(h4_41926, NM(57), SITE(48163)), TX(2245)) ? 0.7 : (equal(get(h4_41926, NM(57), SITE(48162)), TX(217)) ? 1.6 : 3.0))), get(({ const Value t77832[] = {w_41916, h4_41926, Value((-1.0))}; call(G.linesOf_3946, undefined, t77832, uint32_t(3)); }), NM(1717), SITE(48164))});
}
// h4 140800
Value f5116(double i_41952, Value w_41916, double e_41934, Box* f3_41932, Box* j_41936) { Globals& G = *now_; 
return ({ const Value t77834[] = {get(w_41916, NM(137), SITE(48168)), Value(((7850.0 + i_41952) + e_41934)), f3_41932->v, j_41936->v}; call(G.hash_264, undefined, t77834, uint32_t(4)); });
}
// limb4 147408
Value f5188(Value c2_42603, double w_42604, Value x02_42605, Value y02_42606, Value x12_42607, Value y12_42608, Value x2_42609, Value y2_42610, Value tint4_42611, Value fill_42612) { Globals& G = *now_; 
bool thin3_42613 = less(G.Fk_4893, Value(14.0), 0);
(void)({ const Value t79106 = c2_42603; invoke(t79106, NM(180), SITE(49045), nullptr, uint32_t(0)); });
(void)({ const Value t79107 = c2_42603; ({ const Value t79108[] = {x02_42605, y02_42606}; invoke(t79107, NM(187), SITE(49046), t79108, uint32_t(2)); }); });
(void)({ const Value t79109 = c2_42603; ({ const Value t79110[] = {x12_42607, y12_42608}; invoke(t79109, NM(186), SITE(49047), t79110, uint32_t(2)); }); });
(void)({ const Value t79111 = c2_42603; ({ const Value t79112[] = {x2_42609, y2_42610}; invoke(t79111, NM(186), SITE(49048), t79112, uint32_t(2)); }); });
(void)({ const double t79113 = (less(G.Fk_4893, Value(11.0), 0) ? Jmax(1.1, ((w_42604 * num(G.Fk_4893)) + 0.5)) : Jmax((thin3_42613 ? 2.2 : 3.0), ((w_42604 * num(G.Fk_4893)) + 1.7))); set(c2_42603, NM(183), Value(t79113), SITE(49049)); t79113; });
(void)({ const Value t79114 = (less(G.Fk_4893, Value(11.0), 0) ? fill_42612 : tint4_42611); set(c2_42603, NM(179), t79114, SITE(49050)); t79114; });
(void)({ const Value t79115 = c2_42603; invoke(t79115, NM(184), SITE(49051), nullptr, uint32_t(0)); });
if (less(G.Fk_4893, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t79116 = Jmax((thin3_42613 ? 0.7 : 1.0), (w_42604 * num(G.Fk_4893))); set(c2_42603, NM(183), Value(t79116), SITE(49052)); t79116; });
(void)({ const Value t79117 = fill_42612; set(c2_42603, NM(179), t79117, SITE(49053)); t79117; });
(void)({ const Value t79118 = c2_42603; invoke(t79118, NM(184), SITE(49054), nullptr, uint32_t(0)); });
return undefined;
}
// slowed 151878
Value w5242(const Call& c) { Globals& G = *now_; (void)c;     Value g_42944 = c[0]; Value G21_42945 = c[1]; Value t79919 = c[2]; if (t79919.undef()) t79919 = Value(object()); const Value t79920 = t79919; needObject(t79920); Value t79921 = get(t79920, NM(141), SITE(49612)); if (t79921.undef()) t79921 = Value((-1.0)); Value i_42946 = t79921; Value t79922 = get(t79920, NM(61), SITE(49613)); if (t79922.undef()) t79922 = null; Value share9_42947 = t79922; Value t79923 = get(t79920, NM(302), SITE(49614)); if (t79923.undef()) t79923 = Value(0.0); Value wind_42948 = t79923; Value t79924 = get(t79920, NM(1985), SITE(49615)); if (t79924.undef()) t79924 = Value(0.0); Value mm_42949 = t79924; Value t79925 = get(t79920, NM(1986), SITE(49616)); if (t79925.undef()) t79925 = Value(false); Value through_42950 = t79925; 
if (((!truthy(g_42944) || less(lengthOf(g_42944, SITE(49617)), Value(20.0), 0)) || ((((!truthy(through_42950) && !truthy(share9_42947)) && !truthy(wind_42948)) && !truthy(get(G21_42945, NM(1987), SITE(49618)))) && equal(get(G21_42945, NM(620), SITE(49619)), Value(1.0))))) {
return g_42944;
}
Value n3_42951 = lengthOf(g_42944, SITE(49620)); Value V5_42952 = Value(array()); Value A3_42953 = Value(array());
{ double k2_42962 = 0.0;
for (; less(Value(k2_42962), n3_42951, 0); (k2_42962 = (k2_42962 + 1.0))) {
(void)({ const Value t79927 = V5_42952; ({ const Value t79928[] = {Value((({ double t79933 = ({ Value t79930 = element(g_42944, ({ double t79929 = (num(n3_42951) - 1.0); Jmin(t79929, (k2_42962 + 2.0)); })); (num(t79930) - num(element(g_42944, Jmax(0.0, (k2_42962 - 2.0))))); }); (t79933 / ({ double t79932 = ({ double t79931 = (num(n3_42951) - 1.0); Jmin(t79931, (k2_42962 + 2.0)); }); (t79932 - Jmax(0.0, (k2_42962 - 2.0))); })); }) * 10.0))}; invoke(t79927, NM(2), SITE(49621), t79928, uint32_t(1)); }); });
} }
{ double k2_42963 = 0.0;
for (; less(Value(k2_42963), n3_42951, 0); (k2_42963 = (k2_42963 + 1.0))) {
{
double a2_42964 = Jmax(0.0, (k2_42963 - 2.0)); double b_42965 = ({ double t79935 = (num(n3_42951) - 1.0); Jmin(t79935, (k2_42963 + 2.0)); });
(void)({ const Value t79936 = A3_42953; ({ const Value t79937[] = {Value(((({ Value t79938 = element(V5_42952, b_42965); (num(t79938) - num(element(V5_42952, a2_42964))); }) / (b_42965 - a2_42964)) * 10.0))}; invoke(t79936, NM(2), SITE(49622), t79937, uint32_t(1)); }); });
}
} }
double top3_42954 = num(({ const Value t79939 = global(NM(14), SITE(49623)); ({ Arr* t79940 = array(2); t79940->push(Value(5.2)); spread(t79940, ({ const Value t79941 = A3_42953; ({ const Value t79942[] = {Value(0.0), Value(40.0)}; invoke(t79941, NM(232), SITE(49624), t79942, uint32_t(2)); }); })); const Value t79940r = invoke(t79939, NM(251), SITE(49625), t79940->a, uint32_t(t79940->n)); keep(t79940); t79940r; }); })); double go4_42955 = Jmax(0.0, num(({ const Value t79943 = g_42944; ({ const Value t79944[] = {Value(function(w5243, "", 1, {}, 2))}; invoke(t79943, NM(480), SITE(49626), t79944, uint32_t(1)); }); }))); Value out10_42956 = ({ const Value t79945 = g_42944; ({ const Value t79946[] = {Value(0.0), Value((go4_42955 + 1.0))}; invoke(t79945, NM(232), SITE(49627), t79946, uint32_t(2)); }); }); Value end2_42957 = element(g_42944, (num(n3_42951) - 1.0));
Value p_42958 = ({ const Value t79947 = element(out10_42956, go4_42955); !t79947.none() ? t79947 : Value(0.0); }); Value v_42959 = ({ const Value t79948 = element(V5_42952, go4_42955); truthy(t79948) ? t79948 : Value(0.0); }); double k_42960 = go4_42955;
Value lay4_42961 = (truthy(get(G21_42945, NM(1987), SITE(49629))) ? ({ const Value t79949 = Value(function(w5244, "", 1, {Value(top3_42954)}, 2)); ({ const Value t79950[] = {Value((({ double t79953 = ({ Value t79951 = get(G21_42945, NM(1987), SITE(49628)); (num(t79951) * G.HOLD_4997); }); (t79953 * num(({ const Value t79952[] = {i_42946}; call(G.bears2_4998, undefined, t79952, uint32_t(1)); }))); }) * 9.81))}; call(t79949, undefined, t79950, uint32_t(1)); }); }) : Value(function(w5246, "", 2, {Value(top3_42954), G21_42945}, 2)));
while ((less(p_42958, end2_42957, 0) && less(lengthOf(out10_42956, SITE(49630)), Value(1800.0), 0))) {
{
{ double e_42972 = 0.0;
for (; (e_42972 < 5.0); (e_42972 = (e_42972 + 1.0))) {
{
while ((({ double t79955 = k_42960; (t79955 < (num(n3_42951) - 2.0)); }) && ({ Value t79956 = element(V5_42952, k_42960); less(t79956, v_42959, 0); }))) {
(k_42960 = (k_42960 + 1.0));
}
double a2_42973 = ({ double t79965 = ({ double t79963 = ({ double t79959 = Jmax(num(element(A3_42953, k_42960)), 0.05); Jmin(t79959, num(({ const Value t79957[] = {p_42958, (truthy(share9_42947) ? ({ const Value t79958[] = {v_42959}; call(share9_42947, undefined, t79958, uint32_t(1)); }) : Value(1.0))}; call(lay4_42961, undefined, t79957, uint32_t(2)); }))); }); (t79963 - (0.00035 * ({ double t79962 = ({ Value t79960 = add(v_42959, wind_42948); (num(t79960) * std::fabs(num(add(v_42959, wind_42948)))); }); (t79962 - ({ Value t79961 = v_42959; (num(t79961) * num(v_42959)); })); }))); }); (t79965 - ({ double t79964 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_42949)) - 1.0))) * num(v_42959)); (t79964 * num(v_42959)); })); });
(void)(v_42959 = Value(Jmax(1.0, num(add(v_42959, Value((a2_42973 * 0.02)))))));
(void)(p_42958 = ({ Value t79966 = p_42958; add(t79966, Value((num(v_42959) * 0.02))); }));
}
} }
(void)({ const Value t79967 = out10_42956; ({ const Value t79968[] = {p_42958}; invoke(t79967, NM(2), SITE(49631), t79968, uint32_t(1)); }); });
}
}
return out10_42956;
}
// function 151888
Value w5245(const Call& c) { (void)c;   const Value own9_42967 = c.fn->held_()[0]; const double top3_42954 = num(c.fn->held_()[1]);  Value p2_42968 = c[0]; Value w_42969 = c[1]; 
return Value(Jmin(num(own9_42967), (num(w_42969) * top3_42954)));
}
// Y 158662
double f5313(Value s2_43332, double base11_43317, double lo_43318, double span7_43321, double T6_43320, Value c2_43311, double n3_43313, Value L5_43312) { 
return ((base11_43317 - 2.0) - (((num(f5312(s2_43332, c2_43311, n3_43313, L5_43312)) - lo_43318) / span7_43321) * T6_43320));
}
// function 158852
Value w5319(const Call& c) { (void)c;     Value q2_43379 = c[0]; 
return get(q2_43379, NM(1023), SITE(50176));
}
// function 158870
Value w5326(const Call& c) { (void)c;     Value q2_43410 = c[0]; 
return element(q2_43410, 1.0);
}
// function 164732
Value w5374(const Call& c) { (void)c;   Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_43842 = c.fn->held_()[1]; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_43857 = c[0]; 
return ({ const bool t81326 = f5434(x2_43857, FAULTS2_43743); t81326 ? Value(t81326) : ({ const Value t81325 = ({ const Value t81324 = get(b_43842, NM(710), SITE(50789)); !truthy(t81324) ? t81324 : Value(!truthy(f5423(b_43842))); }); !truthy(t81325) ? t81325 : Value(equal(get(element(FAULTS2_43743->v, get(x2_43857, NM(202), SITE(50790))), NM(1895), SITE(50791)), TX(60))); }); });
}
// function 165051
Value w5477(const Call& c) { (void)c;   const Value keep4_44132 = c.fn->held_()[0]; Box* money2_43773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_44130 = c.fn->held_()[2]; const Value at18_44131 = c.fn->held_()[3];  Value x_44133 = c[0]; 
return made(SHAPE(841), {(truthy(({ const bool t82129 = equal(get(x_44133, NM(50), SITE(51588)), TX(60)); !t82129 ? Value(t82129) : keep4_44132; })) ? get(get(x_44133, NM(710), SITE(51585)), NM(65), SITE(51586)) : get(x_44133, NM(65), SITE(51587))), get(x_44133, NM(39), SITE(51589)), (truthy(({ const Value t82139 = ({ const bool t82138 = equal(get(x_44133, NM(50), SITE(51602)), TX(60)); !t82138 ? Value(t82138) : keep4_44132; }); !truthy(t82139) ? t82139 : Value(!truthy(get(get(x_44133, NM(710), SITE(51603)), NM(2132), SITE(51604)))); })) ? TX(2) : ({ const Value t82136 = ({ const Value t82134 = listed({(truthy(get((truthy(({ const bool t82132 = equal(get(x_44133, NM(50), SITE(51594)), TX(60)); !t82132 ? Value(t82132) : keep4_44132; })) ? get(x_44133, NM(710), SITE(51593)) : x_44133), NM(517), SITE(51595))) ? ({ const Value t82130[] = {get((truthy(({ const bool t82131 = equal(get(x_44133, NM(50), SITE(51591)), TX(60)); !t82131 ? Value(t82131) : keep4_44132; })) ? get(x_44133, NM(710), SITE(51590)) : x_44133), NM(517), SITE(51592))}; call(money2_43773->v, undefined, t82130, uint32_t(1)); }) : TX(2)), f5475(get((truthy(({ const bool t82133 = equal(get(x_44133, NM(50), SITE(51597)), TX(60)); !t82133 ? Value(t82133) : keep4_44132; })) ? get(x_44133, NM(710), SITE(51596)) : x_44133), NM(2132), SITE(51598)))}); ({ const Value t82135[] = {global(NM(540), SITE(51599))}; invoke(t82134, NM(53), SITE(51600), t82135, uint32_t(1)); }); }); ({ const Value t82137[] = {TX(2807)}; invoke(t82136, NM(17), SITE(51601), t82137, uint32_t(1)); }); })), ({ const Value t82140 = done2_44130; ({ const Value t82141[] = {get(x_44133, NM(50), SITE(51605))}; invoke(t82140, NM(306), SITE(51606), t82141, uint32_t(1)); }); }), Value(equal(get(x_44133, NM(50), SITE(51607)), at18_44131))});
}
// function 165117
Value w5483(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_43762 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_43774 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_44144 = c[0]; 
return ({ const Value t82169[] = {glue({TX(3190), get(({ Value t82170 = G.KITS_126; element(t82170, get(e2_44144, NM(164), SITE(51625))); }), NM(101), SITE(51626))}), listed({TX(3191), get(e2_44144, NM(50), SITE(51627))}), made(SHAPE(843), {f5432(e2_44144, round53_43774), glue({(truthy(get(e2_44144, NM(447), SITE(51629))) ? TX(3192) : ({ const Value t82171[] = {({ const Value t82172[] = {get(e2_44144, NM(2094), SITE(51628))}; call(cond2_43762->v, undefined, t82172, uint32_t(1)); })}; call(cap5_43771->v, undefined, t82171, uint32_t(1)); })), TX(3193)})})}; call(ch2_43760->v, undefined, t82169, uint32_t(3)); });
}
// useCars2 166623
Value f5578(Value list5_44487, Value mixed_44488) { Globals& G = *now_; if (missing(mixed_44488)) mixed_44488 = Value(array()); 
(void)(G.T5_5468 = ({ const Value t82906 = global(NM(51), SITE(52382)); ({ const Value t82907[] = {({ const Value t82911 = ({ const Value t82909 = ({ Arr* t82908 = array(2); spread(t82908, list5_44487); spread(t82908, mixed_44488); Value{t82908}; }); ({ const Value t82910[] = {G.withShort_7840}; invoke(t82909, NM(16), SITE(52383), t82910, uint32_t(1)); }); }); ({ const Value t82912[] = {Value(function(w5579, "", 1, {}, 2))}; invoke(t82911, NM(16), SITE(52384), t82912, uint32_t(1)); }); })}; invoke(t82906, NM(1344), SITE(52385), t82907, uint32_t(1)); }); }));
for (Keys t82913(G.LATER2_5464); t82913.next();) { Value i_44493 = t82913.now();
if (truthy(element(G.T5_5468, i_44493))) {
{
(void)({ Value t82915 = G.CARS6_5463; ({ const Value t82914 = element(G.LATER2_5464, i_44493); put(t82915, i_44493, t82914); t82914; }); });
Value g_44494 = ({ Value t82917; t82917 = ({ const Value t82919 = ({ Value t82918 = G.GROUPS2_5501; element(t82918, element(G.LATERGROUP_5466, i_44493)); }); if (t82919.none()) goto L82916; get(t82919, NM(1503), SITE(52386)); }); L82916: t82917; });
if (truthy(({ const Value t82922 = g_44494; !truthy(t82922) ? t82922 : Value(!truthy(({ const Value t82920 = g_44494; ({ const Value t82921[] = {Value(num(i_44493))}; invoke(t82920, NM(306), SITE(52387), t82921, uint32_t(1)); }); }))); }))) {
(void)({ const Value t82923 = g_44494; ({ const Value t82924[] = {Value(num(i_44493))}; invoke(t82923, NM(2), SITE(52388), t82924, uint32_t(1)); }); });
}
}
}
}
for (Keys t82925(G.LATERGUESTS_5465); t82925.next();) { Value i_44495 = t82925.now();
if (truthy(element(G.T5_5468, i_44495))) {
(void)({ Value t82927 = G.GUESTS_5467; ({ const Value t82926 = element(G.LATERGUESTS_5465, i_44495); put(t82927, i_44495, t82926); t82926; }); });
}
}
for (Walk t82928(mixed_44488); t82928.next();) { const Value t82929 = t82928.now(); needObject(t82929); Value i_44496 = get(t82929, NM(141), SITE(52389));
{
Value b_44497 = ({ Value t82931 = G.CARS6_5463; element(t82931, ({ const Value t82930[] = {i_44496}; call(G.bodyOf_123, undefined, t82930, uint32_t(1)); })); }); Value k_44498 = ({ const Value t82932[] = {i_44496}; call(G.kitOf_128, undefined, t82932, uint32_t(1)); }); Value q2_44499 = element(G.KITS_126, k_44498); bool d_44500 = !truthy(q2_44499);
if (!truthy(b_44497)) {
continue;
}
double more8_44501 = (truthy(({ Value t82935; t82935 = ({ const Value t82936 = q2_44499; if (t82936.none()) goto L82934; get(t82936, NM(2221), SITE(52391)); }); L82934: t82935; })) ? ((-num(get(b_44497, NM(2207), SITE(52390)))) * 0.4) : (truthy(q2_44499) ? Jround((num(({ const Value t82933[] = {k_44498}; call(G.partsOf2_5403, undefined, t82933, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_44502 = ({ Value t82938; t82938 = ({ const Value t82939 = q2_44499; if (t82939.none()) goto L82937; get(t82939, NM(1436), SITE(52392)); }); L82937: t82938; }); bool keep4_44503 = equal(({ Value t82941; t82941 = ({ const Value t82942 = q2_44499; if (t82942.none()) goto L82940; get(t82942, NM(1272), SITE(52393)); }); L82940: t82941; }), i_44496);
(void)({ const Value t82943 = global(NM(51), SITE(52394)); ({ const Value t82944[] = {G.CARS6_5463, i_44496, made(SHAPE(871), {Value(false), Value(true), (d_44500 ? ({ const Value t82945[] = {get(b_44497, NM(2206), SITE(52395)), Value((num(get(b_44497, NM(2207), SITE(52396))) * 0.3)), get(b_44497, NM(2093), SITE(52397)), get(b_44497, NM(113), SITE(52398)), get(b_44497, NM(2224), SITE(52399)), get(b_44497, NM(2095), SITE(52400)), get(b_44497, NM(939), SITE(52401)), Value(9.0), get(b_44497, NM(438), SITE(52402)), get(b_44497, NM(57), SITE(52403)), get(b_44497, NM(125), SITE(52404)), get(b_44497, NM(156), SITE(52405)), Value(1.0), Value(0.0)}; call(G.row6_5462, undefined, t82945, uint32_t(14)); }) : ({ const Value t82946[] = {add(get(b_44497, NM(2206), SITE(52406)), Value(more8_44501)), add(get(b_44497, NM(2207), SITE(52407)), Value(more8_44501)), get(x_44502, NM(2093), SITE(52408)), (keep4_44503 ? (truthy(({ Value t82948; t82948 = get(({ const Value t82951 = ({ const Value t82949 = get(q2_44499, NM(827), SITE(52411)); ({ const Value t82950[] = {Value(function(w5583, "", 1, {}, 2))}; invoke(t82949, NM(381), SITE(52412), t82950, uint32_t(1)); }); }); if (t82951.none()) goto L82947; get(t82951, NM(710), SITE(52413)); }), NM(2144), SITE(52414)); L82947: t82948; })) ? Value(Jround((num(get(x_44502, NM(113), SITE(52409))) * 0.6))) : get(b_44497, NM(113), SITE(52410))) : get(x_44502, NM(113), SITE(52415))), get(x_44502, NM(2224), SITE(52416)), get(x_44502, NM(2095), SITE(52417)), get(b_44497, NM(939), SITE(52418)), Value(9.0), get(b_44497, NM(438), SITE(52419)), get(b_44497, NM(57), SITE(52420)), get(b_44497, NM(125), SITE(52421)), get(x_44502, NM(156), SITE(52422)), Value(1.0), Value(0.0)}; call(G.row6_5462, undefined, t82946, uint32_t(14)); }))})}; invoke(t82943, NM(1597), SITE(52423), t82944, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_44488, SITE(52424)))) {
(void)({ Value t82957 = G.GROUPS2_5501; ({ const Value t82956 = made(SHAPE(872), {TX(3305), ({ const Value t82954 = ({ const Value t82952 = mixed_44488; ({ const Value t82953[] = {Value(function(w5584, "", 1, {}, 2))}; invoke(t82952, NM(53), SITE(52425), t82953, uint32_t(1)); }); }); ({ const Value t82955[] = {Value(function(w5585, "", 1, {}, 2))}; invoke(t82954, NM(16), SITE(52426), t82955, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t82957, NM(2225), t82956, SITE(52427)); t82956; }); });
}
return undefined;
}
// callBefore 168745
Value f5726(Value s2_45008) { Globals& G = *now_; 
Value e_45009 = get(s2_45008, NM(2200), SITE(54011));
if ((!truthy(e_45009) || !equal(get(e_45009, NM(1865), SITE(54012)), TX(868)))) {
return null;
}
Value race_45010 = ({ const bool t84721 = equal(get(e_45009, NM(1183), SITE(54013)), TX(3318)); !t84721 ? Value(t84721) : get(e_45009, NM(2296), SITE(54014)); });
if (!truthy(get(get(s2_45008, NM(2091), SITE(54015)), NM(636), SITE(54016)))) {
return TX(3609);
}
if (!truthy(race_45010)) {
return null;
}
if ((less(get(e_45009, NM(1130), SITE(54017)), Value(1.0), 1) && ({ Value t84722 = get(e_45009, NM(15), SITE(54018)); equal(t84722, get(e_45009, NM(1130), SITE(54019))); }))) {
return TX(3610);
}
Value m3_45011 = ({ Value t84723 = get(s2_45008, NM(2125), SITE(54020)); element(t84723, get(e_45009, NM(2296), SITE(54021))); });
if (truthy(({ const bool t84726 = equal(get(e_45009, NM(57), SITE(54022)), TX(3518)); t84726 ? Value(t84726) : ({ const Value t84725 = m3_45011; !truthy(t84725) ? t84725 : Value(less(({ Value t84724 = get(m3_45011, NM(4), SITE(54023)); add(t84724, get(m3_45011, NM(204), SITE(54024))); }), Value(1.0), 1)); }); }))) {
return TX(3611);
}
if (((equal(get(e_45009, NM(57), SITE(54025)), TX(884)) && equal(get(e_45009, NM(15), SITE(54026)), Value(1.0))) && !truthy(get(e_45009, NM(2312), SITE(54027))))) {
{
Value l_45012 = ({ const Value t84727 = global(NM(51), SITE(54028)); ({ const Value t84728[] = {G.CLASSES_5499}; invoke(t84727, NM(479), SITE(54029), t84728, uint32_t(1)); }); }); Value k_45013 = ({ const Value t84729 = l_45012; ({ const Value t84730[] = {get(e_45009, NM(2258), SITE(54030))}; invoke(t84729, NM(383), SITE(54031), t84730, uint32_t(1)); }); }); Value was_45014 = ({ const Value t84731 = l_45012; ({ const Value t84732[] = {({ const Value t84733 = get(get(s2_45008, NM(2102), SITE(54032)), NM(2313), SITE(54033)); !t84733.none() ? t84733 : get(e_45009, NM(2258), SITE(54034)); })}; invoke(t84731, NM(383), SITE(54035), t84732, uint32_t(1)); }); });
if (less(k_45013, ({ const Value t84734 = get(get(s2_45008, NM(2102), SITE(54036)), NM(2314), SITE(54037)); !t84734.none() ? t84734 : k_45013; }), 1)) {
return TX(977);
}
if (less(k_45013, was_45014, 0)) {
return TX(3612);
}
}
}
return null;
}
// function 169495
Value w5802(const Call& c) { (void)c;   const Value can5_45282 = c.fn->held_()[0];  Value r_45286 = c[0]; 
return Value(!equal(r_45286, element(can5_45282, 0.0)));
}
// function 171220
Value w5926(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45716 = c[0]; 
return ({ const Value t87077 = p2_45716; ({ const Value t87078[] = {get(G.FIRES_1904, NM(2372), SITE(56115)), Value(0.42), Value(0.9), Value(0.045), TX(4185)}; invoke(t87077, NM(153), SITE(56116), t87078, uint32_t(5)); }); });
}
// at 171536
Value w5940(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45785 = c.fn->held_()[0]; const Value c2_45782 = c.fn->held_()[1]; const Value mx_45787 = c.fn->held_()[2]; const Value G21_45784 = c.fn->held_()[3]; const bool clu_45786 = truthy(c.fn->held_()[4]);  Value t_45788 = c[0]; 
if ((less(t_45788, Value(1.15), 0) || less(t_45788, Value(3.75), 1))) {
{
Value pull2_45790 = ({ const Value t87209[] = {t_45788, Value((less(t_45788, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_5773, undefined, t87209, uint32_t(2)); });
return made(SHAPE(978), {Value(array()), null, made(SHAPE(979), {pull2_45790}), listed({({ const Value t87210[] = {add(X_45785, Value(0.3)), t_45788, pull2_45790}; call(G.soles_5793, undefined, t87210, uint32_t(3)); })})});
}
}
Value m3_45789 = made(SHAPE(980), {get(c2_45782, NM(731), SITE(56197)), mx_45787, Value((-1.0)), t_45788, TX(4208)});
(void)({ double t87211 = (num(mx_45787) - 0.42); double t87212 = (0.72 + (0.02 * std::sin((num(t_45788) * 3.0)))); f5931(m3_45789, Value(t87211), Value(t87212), made(SHAPE(981), {Value(1.0)})); });
return made(SHAPE(982), {listed({m3_45789}), listed({Value(function(w5941, "", 1, {X_45785, G21_45784, mx_45787, Value(clu_45786), t_45788}, 2))})});
}
// function 171988
Value w5990(const Call& c) { (void)c;     Value p2_45973 = c[0]; 
return ({ const Value t87623 = p2_45973; ({ const Value t87624[] = {Value(0.2), Value(0.28), Value(function(w5991, "", 1, {}, 2)), Value((-0.03))}; invoke(t87623, NM(419), SITE(56411), t87624, uint32_t(4)); }); });
}
// function 174277
Value w6171(const Call& c) { Globals& G = *now_; (void)c;     Value i_46534 = c[0]; 
return listed({Value((std::cos(((num(i_46534) * num(G.TAU75_5936)) / 6.0)) * 0.024)), Value((std::sin(((num(i_46534) * num(G.TAU75_5936)) / 6.0)) * 0.024))});
}
// sink 174997
Value f6235(Value t_46725, double dead2_46720) { Globals& G = *now_; 
return ({ const Value t89839[] = {Value((-0.05)), Value(G.CHIN_5959), Value(Jpow(num(({ const Value t89840[] = {Value((((num(t_46725) - dead2_46720) + 0.2) / 1.1))}; call(G.clamp48_5934, undefined, t89840, uint32_t(1)); })), 2.0))}; call(G.mix25_5933, undefined, t89839, uint32_t(3)); });
}
// function 175068
Value w6260(const Call& c) { (void)c;   const Value h4_46793 = c.fn->held_()[0];  Value p_46796 = c[0]; 
if (equal(get(h4_46793, NM(144), SITE(57658)), TX(1279))) {
(void)({ const Value t89933 = p_46796; ({ const Value t89934[] = {Value((num(get(h4_46793, NM(7), SITE(57659))) - 0.34)), Value(1.0), Value(function(w6261, "", 1, {}, 2))}; invoke(t89933, NM(419), SITE(57660), t89934, uint32_t(3)); }); });
}
return undefined;
}
// corner3 175118
Value f6278(Value c2_46856) { Globals& G = *now_; 
const Value t90025 = c2_46856; needObject(t90025); Value P15_46857 = get(t90025, NM(832), SITE(57724)); Value G21_46858 = get(t90025, NM(468), SITE(57725)); double hit3_46859 = 1.7; double len3_46861 = 12.6; Value C7_46862 = add(get(G21_46858, NM(160), SITE(57726)), Value(0.3)); Value d_46863 = ({ const Value t90026[] = {TX(4684), C7_46862, made(SHAPE(1048), {Value(4.2), Value(1.0), made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t90026, uint32_t(3)); });
(void)({ const Value t90029 = ({ const Value t90027 = d_46863; ({ const Value t90028[] = {add(get(G21_46858, NM(752), SITE(57727)), Value(0.25)), Value(1.0)}; invoke(t90027, NM(1089), SITE(57728), t90028, uint32_t(2)); }); }); ({ const Value t90030[] = {Value((-1.0))}; invoke(t90029, NM(838), SITE(57729), t90030, uint32_t(1)); }); });
Value wave_46864 = get(d_46863, NM(153), SITE(57730));
(void)({ const Value t90039 = ({ const Value t90037 = ({ const Value t90035 = ({ const Value t90033 = ({ const Value t90031 = d_46863; ({ const Value t90032[] = {TX(1317), Value(1.6)}; invoke(t90031, NM(1093), SITE(57731), t90032, uint32_t(2)); }); }); ({ const Value t90034[] = {TX(1346), Value(1.0)}; invoke(t90033, NM(1093), SITE(57732), t90034, uint32_t(2)); }); }); ({ const Value t90036[] = {TX(1138), Value(1.8)}; invoke(t90035, NM(1093), SITE(57733), t90036, uint32_t(2)); }); }); ({ const Value t90038[] = {TX(1141), Value(9.0)}; invoke(t90037, NM(1093), SITE(57734), t90038, uint32_t(2)); }); }); invoke(t90039, NM(76), SITE(57735), nullptr, uint32_t(0)); });
return made(SHAPE(1046), {Value(len3_46861), Value(function(w6280, "view", 1, {P15_46857}, 2)), listed({listed({Value(8.2), TX(3014), TX(4685)})}), listed({listed({Value(0.0), TX(4686), Value(0.0), Value(0.6), Value(hit3_46859)}), listed({Value(hit3_46859), TX(4675), Value(4.0), Value(0.2)}), listed({Value((hit3_46859 + 0.01)), TX(4687), Value(4.0), Value(0.15)}), listed({add(wave_46864, Value(0.2)), TX(1323), Value(4.0)})}), Value(function(w6281, "at", 1, {Value(hit3_46859), d_46863, P15_46857, G21_46858}, 0))});
}
Value w6278(const Call& c) { (void)c;  return Value(f6278(c[0])); }
// roll5 175206
Value f6314(Value n3_46953, Value a2_46954, Value t_46955, Value X_46950, Value P15_46948) { Globals& G = *now_; 
Value u_46956 = ({ const Value t90201[] = {Value(((num(t_46955) - num(a2_46954)) / 5.6))}; call(G.clamp48_5934, undefined, t90201, uint32_t(1)); });
return listed({({ const Value t90202[] = {add(X_46950, Value(4.6)), Value((num(get(P15_46948, NM(12), SITE(57862))) - 0.8)), u_46956}; call(G.mix25_5933, undefined, t90202, uint32_t(3)); }), u_46956});
}
// T6 183022
Value f6602(Value q2_48182, double W9_48183, double w_48178, Value p_48169, Value k_48176) { if (missing(W9_48183)) W9_48183 = w_48178; 
return ({ const Value t92498 = p_48169; ({ const Value t92499[] = {q2_48182, k_48176, Value(W9_48183)}; invoke(t92498, NM(285), SITE(59472), t92499, uint32_t(3)); }); });
}
// __export 2
Value w6738(const Call& c) { Globals& G = *now_; (void)c;     Value target_48624 = c[0]; Value all6_48625 = c[1]; Value name_48626{};
for (Keys t94860(all6_48625); t94860.next();) { name_48626 = t94860.now();
(void)({ const Value t94861[] = {target_48624, name_48626, made(SHAPE(1214), {element(all6_48625, name_48626), Value(true)})}; call(G.__defProp_1, undefined, t94861, uint32_t(3)); });
}
return undefined;
}
// function 466
Value w6801(const Call& c) { (void)c;   const Value a2_48746 = c.fn->held_()[0]; Box* l_48744 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_48747 = c[0]; Value i_48748 = c[1]; 
if (equal(q2_48747, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_48749 = ({ const Value t95269 = element(a2_48746, (num(i_48748) - 1.0)); !t95269.none() ? t95269 : q2_48747; }); Value r_48750 = ({ const Value t95270 = element(a2_48746, add(i_48748, Value(1.0))); !t95270.none() ? t95270 : q2_48747; });
(void)({ Value t95272 = l_48744->v; ({ const double t95271 = (num(add(add(p_48749, Value((2.0 * num(q2_48747)))), r_48750)) / 4.0); put(t95272, i_48748, Value(t95271)); t95271; }); });
return undefined;
}
// function 7916
Value w7543(const Call& c) { (void)c;   const Value put7_52713 = c.fn->held_()[0];  Value c3_52717 = c[0]; 
return Value(({ Value t104861 = get(c3_52717, NM(164), SITE(69330)); equal(t104861, element(put7_52713, 3.0)); }));
}
// size2 8205
double f7579(Value s2_52897, Value far8_52876, Value c2_52851, Box* h4_52873) { 
return ({ double t105343 = (({ double t105342 = (num(lengthOf(s2_52897, SITE(69768))) * num(far8_52876)); (t105342 - num(({ const Value t105341 = get(get(c2_52851, NM(152), SITE(69769)), NM(330), SITE(69770)); !t105341.none() ? t105341 : Value(0.24); }))); }) + 0.1); (t105343 * num(h4_52873->v)); });
}
// function 8215
Value w7581(const Call& c) { (void)c;   Box* list5_52880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_52873 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_52909 = c[0]; Value i_52910 = c[1]; 
return Value(((!truthy(i_52910) || ({ double t105353 = std::fabs(({ Value t105349 = element(a2_52909, 1.0); (num(t105349) - num(element(({ Value t105348 = list5_52880->v; element(t105348, (num(i_52910) - 1.0)); }), 1.0))); })); (t105353 > ({ double t105352 = (num(({ Value t105351 = element(a2_52909, 3.0); add(t105351, element(({ Value t105350 = list5_52880->v; element(t105350, (num(i_52910) - 1.0)); }), 3.0)); })) / 2.0); (t105352 + (num(h4_52873->v) * 0.34)); })); })) || ({ double t105356 = std::fabs(({ Value t105355 = element(a2_52909, 2.0); (num(t105355) - num(element(({ Value t105354 = list5_52880->v; element(t105354, (num(i_52910) - 1.0)); }), 2.0))); })); (t105356 > (num(h4_52873->v) * 1.2)); })));
}
// function 8272
Value w7587(const Call& c) { (void)c;   const Value v_52967 = c.fn->held_()[0];  Value q2_52970 = c[0]; 
return Value(equal(element(q2_52970, 0.0), v_52967));
}
// function 8728
Value w7647(const Call& c) { (void)c;     Value a2_53154 = c[0]; Value b_53155 = c[1]; 
return Value((num(a2_53154) - num(b_53155)));
}
// n 10239
Value w7789(const Call& c) { (void)c;      
return Value(11.0);
}
// row 11634
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value f3_54050 = c[0]; 
bool was_54051 = G.up_507;
(void)(G.up_507 = true);
(void)({ const Value t107667 = global(NM(342), SITE(71700)); ({ const Value t107668[] = {Value(true)}; invoke(t107667, NM(614), SITE(71701), t107668, uint32_t(1)); }); });
{ Finally fin_107669([&] {
(void)(G.up_507 = was_54051);
(void)({ const Value t107670 = global(NM(342), SITE(71702)); ({ const Value t107671[] = {Value(was_54051)}; invoke(t107670, NM(614), SITE(71703), t107671, uint32_t(1)); }); });
});
{
return call(f3_54050, undefined, nullptr, uint32_t(0));
}
}
}
// blackfarm 12558
Value w7908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54395 = c[0]; Value i_54396 = c[1]; Value T6_54397 = c[2]; 
const Value t108400 = T6_54397; needObject(t108400); Value r_54398 = get(t108400, NM(158), SITE(72269)); double m3_54399 = (num(get(T6_54397, NM(265), SITE(72270))) * 1.05); double dir_54400 = (less(({ const Value t108401[] = {Value(1.0)}; call(r_54398, undefined, t108401, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_54401 = ({ const Value t108402[] = {K2_54395, get(T6_54397, NM(114), SITE(72271)), add(get(T6_54397, NM(8), SITE(72272)), Value(1.0)), Value(m3_54399), get(T6_54397, NM(49), SITE(72273)), Value(dir_54400)}; call(G.pen_537, undefined, t108402, uint32_t(6)); }); Value wood5_54402 = ({ const Value t108403 = T6_54397; ({ const Value t108404[] = {({ Value t108406 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t108406, double(i32((num(({ const Value t108405[] = {Value(2.0)}; call(r_54398, undefined, t108405, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t108403, NM(270), SITE(72274), t108404, uint32_t(1)); }); }); Value roof6_54403 = (less(get(K2_54395, NM(358), SITE(72277)), Value(0.4), 1) ? ({ const Value t108407 = T6_54397; ({ const Value t108408[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t108407, NM(270), SITE(72275), t108408, uint32_t(1)); }); }) : ({ const Value t108409 = T6_54397; ({ const Value t108410[] = {({ Value t108412 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t108412, double(i32((num(({ const Value t108411[] = {Value(3.0)}; call(r_54398, undefined, t108411, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t108409, NM(270), SITE(72276), t108410, uint32_t(1)); }); })); double w_54404 = 24.0; Value white2_54405 = ({ const Value t108413 = T6_54397; ({ const Value t108414[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t108413, NM(270), SITE(72278), t108414, uint32_t(1)); }); });
(void)({ const double t108415 = ((m3_54399 > 2.5) ? 1.0 : 0.8); set(get(K2_54395, NM(160), SITE(72279)), NM(183), Value(t108415), SITE(72280)); t108415; });
(void)({ const Value t108416 = P15_54401; ({ const Value t108417[] = {Value(0.0), Value((-0.5)), Value(w_54404), Value(2.8), white2_54405}; invoke(t108416, NM(113), SITE(72281), t108417, uint32_t(5)); }); });
(void)({ const Value t108418 = P15_54401; ({ const Value t108419[] = {Value(0.0), Value(2.3), Value(w_54404), Value(5.4), wood5_54402}; invoke(t108418, NM(113), SITE(72282), t108419, uint32_t(5)); }); });
if ((m3_54399 > 1.4)) {
{
{ double f3_54406 = 0.0;
for (; (f3_54406 < 2.0); (f3_54406 = (f3_54406 + 1.0))) {
{ double e_54407 = 0.0;
for (; (e_54407 < 4.0); (e_54407 = (e_54407 + 1.0))) {
{ double q2_54408 = 0.0;
for (; (q2_54408 < 2.0); (q2_54408 = (q2_54408 + 1.0))) {
(void)({ const Value t108423 = P15_54401; ({ const Value t108424[] = {Value(({ double t108425 = (1.5 + (e_54407 * 3.1)); (t108425 + (q2_54408 * 1.05)); })), Value((3.0 + (f3_54406 * 2.6))), Value(0.85), Value(1.0), ({ const Value t108426[] = {K2_54395, ({ const Value t108427[] = {get(i_54396, NM(137), SITE(72283)), Value(f3_54406), Value(e_54407)}; call(G.hash_264, undefined, t108427, uint32_t(3)); })}; call(G.pane_538, undefined, t108426, uint32_t(2)); }), Value((m3_54399 > 3.0))}; invoke(t108423, NM(113), SITE(72284), t108424, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t108428 = P15_54401; ({ const Value t108429[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t108430 = T6_54397; ({ const Value t108431[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t108430, NM(270), SITE(72285), t108431, uint32_t(1)); }); })}; invoke(t108428, NM(113), SITE(72286), t108429, uint32_t(5)); }); });
if ((less(get(K2_54395, NM(358), SITE(72287)), Value(0.3), 0) && less(get(get(K2_54395, NM(192), SITE(72288)), NM(293), SITE(72289)), Value(0.1), 1))) {
(void)({ const Value t108432 = P15_54401; ({ const Value t108433[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t108434 = T6_54397; ({ const Value t108435[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t108434, NM(270), SITE(72290), t108435, uint32_t(1)); }); }), Value(false)}; invoke(t108432, NM(113), SITE(72291), t108433, uint32_t(6)); }); });
}
{ double e_54409 = 0.0;
for (; (e_54409 < 4.0); (e_54409 = (e_54409 + 1.0))) {
(void)({ const Value t108437 = P15_54401; ({ const Value t108438[] = {Value((1.8 + (e_54409 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t108439[] = {K2_54395, ({ const Value t108440[] = {get(i_54396, NM(137), SITE(72292)), Value(7.0), Value(e_54409)}; call(G.hash_264, undefined, t108440, uint32_t(3)); })}; call(G.pane_538, undefined, t108439, uint32_t(2)); }), Value(false)}; invoke(t108437, NM(113), SITE(72293), t108438, uint32_t(6)); }); });
} }
(void)({ const Value t108441 = P15_54401; ({ const Value t108442[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t108443 = T6_54397; ({ const Value t108444[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t108443, NM(270), SITE(72294), t108444, uint32_t(1)); }); })}; invoke(t108441, NM(113), SITE(72295), t108442, uint32_t(5)); }); });
}
}
(void)({ const Value t108445 = P15_54401; ({ const Value t108446[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_54404 - 4.0)), Value(13.6)}), listed({Value((w_54404 + 1.2)), Value(8.6)}), listed({Value((w_54404 + 3.0)), Value(3.4)}), listed({Value((w_54404 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_54403}; invoke(t108445, NM(275), SITE(72296), t108446, uint32_t(2)); }); });
if ((m3_54399 > 1.6)) {
(void)({ const Value t108447 = P15_54401; ({ const Value t108448[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_54404 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_54404 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_54404 - 1.8)), Value(11.6)})})}), ({ const Value t108449 = K2_54395; ({ const Value t108450[] = {({ const Value t108451 = K2_54395; ({ const Value t108452[] = {get(get(K2_54395, NM(192), SITE(72297)), NM(79), SITE(72298)), G.BLACK4_535, Value(0.4)}; invoke(t108451, NM(264), SITE(72299), t108452, uint32_t(3)); }); }), Value(0.28)}; invoke(t108449, NM(263), SITE(72300), t108450, uint32_t(2)); }); }), Value(0.6)}; invoke(t108447, NM(276), SITE(72301), t108448, uint32_t(3)); }); });
}
(void)({ const Value t108453 = P15_54401; ({ const Value t108454[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t108455 = T6_54397; ({ const Value t108456[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t108455, NM(270), SITE(72302), t108456, uint32_t(1)); }); })}; invoke(t108453, NM(113), SITE(72303), t108454, uint32_t(5)); }); });
if (less(({ const Value t108457[] = {Value(5.0)}; call(r_54398, undefined, t108457, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t108458 = P15_54401; ({ const Value t108459[] = {Value((w_54404 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_54402}; invoke(t108458, NM(113), SITE(72304), t108459, uint32_t(5)); }); });
(void)({ const Value t108460 = P15_54401; ({ const Value t108461[] = {listed({listed({Value((w_54404 + 5.0)), Value(2.8)}), listed({Value((w_54404 + 8.5)), Value(5.4)}), listed({Value((w_54404 + 12.0)), Value(2.8)})}), roof6_54403}; invoke(t108460, NM(275), SITE(72305), t108461, uint32_t(2)); }); });
}
}
if (less(({ const Value t108462[] = {Value(6.0)}; call(r_54398, undefined, t108462, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_54410 = 0.0;
for (; (e_54410 < 3.0); (e_54410 = (e_54410 + 1.0))) {
(void)({ const Value t108464 = get(K2_54395, NM(160), SITE(72306)); ({ const Value t108465[] = {({ const Value t108466 = P15_54401; ({ const Value t108467[] = {Value(((-7.0) + (e_54410 * 1.5)))}; invoke(t108466, NM(114), SITE(72307), t108467, uint32_t(1)); }); }), ({ const Value t108468 = P15_54401; ({ const Value t108469[] = {Value(1.1)}; invoke(t108468, NM(271), SITE(72308), t108469, uint32_t(1)); }); }), Value((m3_54399 * 1.3)), Value((m3_54399 * 1.1))}; invoke(t108464, NM(46), SITE(72309), t108465, uint32_t(4)); }); });
} }
}
return undefined;
}
// ground2 12684
Value w7923(const Call& c) { (void)c;     Value K2_54499 = c[0]; Value X_54500 = c[1]; 
Value h4_54501 = Value(array());
{ double e_54502 = 0.0;
for (; (e_54502 < 7.0); (e_54502 = (e_54502 + 1.0))) {
(void)({ const Value t108698 = h4_54501; ({ const Value t108699[] = {({ const Value t108700 = get(K2_54499, NM(79), SITE(72464)); ({ const Value t108701[] = {Value(({ double t108702 = (num(X_54500) - 27.0); (t108702 + (e_54502 * 9.0)); })), Value(53.0)}; invoke(t108700, NM(54), SITE(72465), t108701, uint32_t(2)); }); })}; invoke(t108698, NM(2), SITE(72466), t108699, uint32_t(1)); }); });
} }
return Value(function(w7924, "", 1, {X_54500, K2_54499, h4_54501}, 2));
}
// function 12715
Value w7934(const Call& c) { (void)c;     Value q3_54582 = c[0]; 
return Value((truthy(get(q3_54582, NM(1766), SITE(72614))) ? 1.0 : 0.0));
}
// function 12788
Value w7939(const Call& c) { Globals& G = *now_; (void)c;   const Value world_54519 = c.fn->held_()[0];  Value q2_54605 = c[0]; 
return ({ const Value t108908[] = {world_54519, element(q2_54605, 2.0)}; call(G.far2_549, undefined, t108908, uint32_t(2)); });
}
// spikes 13294
Value w7981(const Call& c) { (void)c;     Value P15_54820 = c[0]; Value l_54821 = c[1]; Value q2_54822 = c[2]; 
const Value t109473 = P15_54820; needObject(t109473); Value c2_54823 = get(t109473, NM(160), SITE(72910));
(void)({ const Value t109474 = c2_54823; invoke(t109474, NM(180), SITE(72911), nullptr, uint32_t(0)); });
for (Walk t109475(l_54821); t109475.next();) { const Value t109476 = listOf(t109475.now()); Value a2_54824 = element(t109476, 0.0); Value b_54825 = element(t109476, 1.0); Value w_54826 = element(t109476, 2.0); Value h4_54827 = element(t109476, 3.0);
{
(void)({ const Value t109477 = c2_54823; ({ const Value t109478[] = {({ const Value t109479 = P15_54820; ({ const Value t109480[] = {Value((num(a2_54824) - (num(w_54826) / 2.0)))}; invoke(t109479, NM(114), SITE(72912), t109480, uint32_t(1)); }); }), ({ const Value t109481 = P15_54820; ({ const Value t109482[] = {b_54825}; invoke(t109481, NM(271), SITE(72913), t109482, uint32_t(1)); }); })}; invoke(t109477, NM(187), SITE(72914), t109478, uint32_t(2)); }); });
(void)({ const Value t109483 = c2_54823; ({ const Value t109484[] = {({ const Value t109485 = P15_54820; ({ const Value t109486[] = {Value((num(a2_54824) - (num(w_54826) * 0.4)))}; invoke(t109485, NM(114), SITE(72915), t109486, uint32_t(1)); }); }), ({ const Value t109487 = P15_54820; ({ const Value t109488[] = {add(b_54825, Value((num(h4_54827) * 0.34)))}; invoke(t109487, NM(271), SITE(72916), t109488, uint32_t(1)); }); })}; invoke(t109483, NM(186), SITE(72917), t109484, uint32_t(2)); }); });
(void)({ const Value t109489 = c2_54823; ({ const Value t109490[] = {({ const Value t109491 = P15_54820; ({ const Value t109492[] = {Value((num(a2_54824) - (num(w_54826) * 0.62)))}; invoke(t109491, NM(114), SITE(72918), t109492, uint32_t(1)); }); }), ({ const Value t109493 = P15_54820; ({ const Value t109494[] = {add(b_54825, Value((num(h4_54827) * 0.36)))}; invoke(t109493, NM(271), SITE(72919), t109494, uint32_t(1)); }); })}; invoke(t109489, NM(186), SITE(72920), t109490, uint32_t(2)); }); });
(void)({ const Value t109495 = c2_54823; ({ const Value t109496[] = {({ const Value t109497 = P15_54820; ({ const Value t109498[] = {a2_54824}; invoke(t109497, NM(114), SITE(72921), t109498, uint32_t(1)); }); }), ({ const Value t109499 = P15_54820; ({ const Value t109500[] = {add(b_54825, h4_54827)}; invoke(t109499, NM(271), SITE(72922), t109500, uint32_t(1)); }); })}; invoke(t109495, NM(186), SITE(72923), t109496, uint32_t(2)); }); });
(void)({ const Value t109501 = c2_54823; ({ const Value t109502[] = {({ const Value t109503 = P15_54820; ({ const Value t109504[] = {add(a2_54824, Value((num(w_54826) * 0.62)))}; invoke(t109503, NM(114), SITE(72924), t109504, uint32_t(1)); }); }), ({ const Value t109505 = P15_54820; ({ const Value t109506[] = {add(b_54825, Value((num(h4_54827) * 0.36)))}; invoke(t109505, NM(271), SITE(72925), t109506, uint32_t(1)); }); })}; invoke(t109501, NM(186), SITE(72926), t109502, uint32_t(2)); }); });
(void)({ const Value t109507 = c2_54823; ({ const Value t109508[] = {({ const Value t109509 = P15_54820; ({ const Value t109510[] = {add(a2_54824, Value((num(w_54826) * 0.4)))}; invoke(t109509, NM(114), SITE(72927), t109510, uint32_t(1)); }); }), ({ const Value t109511 = P15_54820; ({ const Value t109512[] = {add(b_54825, Value((num(h4_54827) * 0.34)))}; invoke(t109511, NM(271), SITE(72928), t109512, uint32_t(1)); }); })}; invoke(t109507, NM(186), SITE(72929), t109508, uint32_t(2)); }); });
(void)({ const Value t109513 = c2_54823; ({ const Value t109514[] = {({ const Value t109515 = P15_54820; ({ const Value t109516[] = {add(a2_54824, Value((num(w_54826) / 2.0)))}; invoke(t109515, NM(114), SITE(72930), t109516, uint32_t(1)); }); }), ({ const Value t109517 = P15_54820; ({ const Value t109518[] = {b_54825}; invoke(t109517, NM(271), SITE(72931), t109518, uint32_t(1)); }); })}; invoke(t109513, NM(186), SITE(72932), t109514, uint32_t(2)); }); });
(void)({ const Value t109519 = c2_54823; invoke(t109519, NM(185), SITE(72933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109522 = ({ const Value t109520 = P15_54820; ({ const Value t109521[] = {q2_54822}; invoke(t109520, NM(194), SITE(72934), t109521, uint32_t(1)); }); }); set(c2_54823, NM(27), t109522, SITE(72935)); t109522; });
(void)({ const Value t109523 = c2_54823; invoke(t109523, NM(182), SITE(72936), nullptr, uint32_t(0)); });
if (less(get(P15_54820, NM(265), SITE(72937)), Value(1.2), 1)) {
{
(void)({ const Value t109524 = get(P15_54820, NM(384), SITE(72938)); set(c2_54823, NM(179), t109524, SITE(72939)); t109524; });
(void)({ const double t109525 = 0.7; set(c2_54823, NM(183), Value(t109525), SITE(72940)); t109525; });
(void)({ const Value t109526 = c2_54823; invoke(t109526, NM(184), SITE(72941), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 14049
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value x_55194 = c[0]; 
return ({ Value t110430 = ({ const Value t110428 = G.SWEPT_648; ({ const Value t110429[] = {Value(Jmax(num(x_55194), (-11.5))), Value(15.7)}; invoke(t110428, NM(203), SITE(73567), t110429, uint32_t(2)); }); }); add(t110430, get(G.SWEPT_648, NM(227), SITE(73568))); });
}
// painter 16173
Value w8254(const Call& c) { (void)c;     Value K2_56297 = c[0]; Value q2_56298 = c[1]; Value T6_56299 = c[2]; 
const Value t113685 = K2_56297; needObject(t113685); Value c2_56300 = get(t113685, NM(160), SITE(75846)); const Value t113686 = T6_56299; needObject(t113686); Value x_56301 = get(t113686, NM(7), SITE(75847)); Value y_56302 = get(t113686, NM(8), SITE(75848)); Value m3_56303 = get(t113686, NM(265), SITE(75849));
(void)({ const Value t113687 = get(T6_56299, NM(269), SITE(75850)); set(c2_56300, NM(179), t113687, SITE(75851)); t113687; });
(void)({ const double t113688 = 1.0; set(c2_56300, NM(183), Value(t113688), SITE(75852)); t113688; });
(void)({ const Value t113689 = c2_56300; invoke(t113689, NM(180), SITE(75853), nullptr, uint32_t(0)); });
(void)({ const Value t113690 = c2_56300; ({ const Value t113691[] = {Value((num(x_56301) - (0.5 * num(m3_56303)))), y_56302}; invoke(t113690, NM(187), SITE(75854), t113691, uint32_t(2)); }); });
(void)({ const Value t113692 = c2_56300; ({ const Value t113693[] = {x_56301, Value((num(y_56302) - (1.8 * num(m3_56303))))}; invoke(t113692, NM(186), SITE(75855), t113693, uint32_t(2)); }); });
(void)({ const Value t113694 = c2_56300; ({ const Value t113695[] = {add(x_56301, Value((0.5 * num(m3_56303)))), y_56302}; invoke(t113694, NM(186), SITE(75856), t113695, uint32_t(2)); }); });
(void)({ const Value t113696 = c2_56300; invoke(t113696, NM(184), SITE(75857), nullptr, uint32_t(0)); });
(void)({ const Value t113699 = ({ const Value t113697 = T6_56299; ({ const Value t113698[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t113697, NM(182), SITE(75858), t113698, uint32_t(1)); }); }); set(c2_56300, NM(27), t113699, SITE(75859)); t113699; });
(void)({ const Value t113700 = c2_56300; invoke(t113700, NM(180), SITE(75860), nullptr, uint32_t(0)); });
(void)({ const Value t113701 = c2_56300; ({ const Value t113702[] = {Value((num(x_56301) - (0.5 * num(m3_56303)))), Value((num(y_56302) - (1.6 * num(m3_56303)))), Value((1.0 * num(m3_56303))), Value((0.75 * num(m3_56303)))}; invoke(t113701, NM(245), SITE(75861), t113702, uint32_t(4)); }); });
(void)({ const Value t113703 = c2_56300; invoke(t113703, NM(182), SITE(75862), nullptr, uint32_t(0)); });
(void)({ const Value t113704 = c2_56300; invoke(t113704, NM(184), SITE(75863), nullptr, uint32_t(0)); });
(void)({ const Value t113707 = ({ const Value t113705 = T6_56299; ({ const Value t113706[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t113705, NM(182), SITE(75864), t113706, uint32_t(1)); }); }); set(c2_56300, NM(27), t113707, SITE(75865)); t113707; });
(void)({ const Value t113708 = c2_56300; ({ const Value t113709[] = {Value((num(x_56301) - (0.44 * num(m3_56303)))), Value((num(y_56302) - (1.54 * num(m3_56303)))), Value((0.88 * num(m3_56303))), Value((0.3 * num(m3_56303)))}; invoke(t113708, NM(46), SITE(75866), t113709, uint32_t(4)); }); });
(void)({ const Value t113712 = ({ const Value t113710 = T6_56299; ({ const Value t113711[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t113710, NM(182), SITE(75867), t113711, uint32_t(1)); }); }); set(c2_56300, NM(27), t113712, SITE(75868)); t113712; });
(void)({ const Value t113713 = c2_56300; ({ const Value t113714[] = {Value((num(x_56301) - (0.44 * num(m3_56303)))), Value((num(y_56302) - (1.24 * num(m3_56303)))), Value((0.88 * num(m3_56303))), Value((0.33 * num(m3_56303)))}; invoke(t113713, NM(46), SITE(75869), t113714, uint32_t(4)); }); });
(void)({ const Value t113715 = K2_56297; ({ const Value t113716[] = {add(get(q2_56298, NM(78), SITE(75870)), Value(1.1)), get(q2_56298, NM(139), SITE(75871)), ({ Obj* t113717 = object(5); copyInto(t113717, ({ const Value t113718 = K2_56297; ({ const Value t113719[] = {get(q2_56298, NM(141), SITE(75872))}; invoke(t113718, NM(379), SITE(75873), t113719, uint32_t(1)); }); })); t113717->put(NM(144), TX(107)); t113717->put(NM(145), Value((-1.0))); t113717->put(NM(104), Value(2.0)); t113717->put(NM(105), TX(6851)); Value{t113717}; })}; invoke(t113715, NM(157), SITE(75874), t113716, uint32_t(3)); }); });
return undefined;
}
// function 17583
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56981 = c[0]; Value i_56982 = c[1]; Value T6_56983 = c[2]; 
if (less(({ const Value t115779 = get(K2_56981, NM(79), SITE(77127)); ({ const Value t115780[] = {get(i_56982, NM(78), SITE(77128)), get(i_56982, NM(139), SITE(77129))}; invoke(t115779, NM(54), SITE(77130), t115780, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_56984 = f139(K2_56981, T6_56983, made(SHAPE(932), {({ const Value t115781 = K2_56981; ({ const Value t115782[] = {Value(0.8), get(T6_56983, NM(265), SITE(77131))}; invoke(t115781, NM(34), SITE(77132), t115782, uint32_t(2)); }); })})); Value w_56985 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_56986 = ({ const Value t115783 = get(K2_56981, NM(192), SITE(77133)); ({ const Value t115784[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t115783, NM(132), SITE(77134), t115784, uint32_t(4)); }); });
(void)({ const Value t115785 = P15_56984; ({ const Value t115786[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t115785, NM(113), SITE(77135), t115786, uint32_t(5)); }); });
(void)({ const Value t115787 = P15_56984; ({ const Value t115788[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t115787, NM(113), SITE(77136), t115788, uint32_t(5)); }); });
(void)({ const Value t115789 = P15_56984; ({ const Value t115790[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t115789, NM(113), SITE(77137), t115790, uint32_t(5)); }); });
(void)({ const Value t115791 = P15_56984; ({ const Value t115792[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_56985, Value(5.4)}; invoke(t115791, NM(285), SITE(77138), t115792, uint32_t(6)); }); });
(void)({ const Value t115793 = P15_56984; ({ const Value t115794[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t115793, NM(113), SITE(77139), t115794, uint32_t(5)); }); });
(void)({ const Value t115795 = P15_56984; ({ const Value t115796[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t115797 = K2_56981; ({ const Value t115798[] = {({ const Value t115799 = K2_56981; ({ const Value t115800[] = {({ const Value t115801 = get(K2_56981, NM(192), SITE(77140)); ({ const Value t115802[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t115801, NM(297), SITE(77141), t115802, uint32_t(1)); }); }), G.WARM4_466, on13_56986}; invoke(t115799, NM(264), SITE(77142), t115800, uint32_t(3)); }); })}; invoke(t115797, NM(263), SITE(77143), t115798, uint32_t(1)); }); })}; invoke(t115795, NM(113), SITE(77144), t115796, uint32_t(5)); }); });
(void)({ const Value t115803 = P15_56984; ({ const Value t115804[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t115803, NM(275), SITE(77145), t115804, uint32_t(2)); }); });
(void)({ const Value t115805 = P15_56984; ({ const Value t115806[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_470, Value(1.0)}; invoke(t115805, NM(96), SITE(77146), t115806, uint32_t(8)); }); });
(void)({ const Value t115807 = P15_56984; ({ const Value t115808[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_56982, NM(137), SITE(77147))}; invoke(t115807, NM(284), SITE(77148), t115808, uint32_t(9)); }); });
if (less(on13_56986, Value(0.02), 1)) {
{
Value a2_56987 = ({ double t115810 = (({ Value t115809 = get(K2_56981, NM(154), SITE(77149)); (num(t115809) * G.TAU7_464); }) / 12.0); add(Value(t115810), get(i_56982, NM(137), SITE(77150))); });
for (Walk t115811(listed({Value(0.0), Value(M_PI)})); t115811.next();) { Value q2_56988 = t115811.now();
{
double u_56989 = std::cos(num(add(a2_56987, q2_56988))); double len3_56990 = ((150.0 * std::fabs(u_56989)) + 6.0); Value x_56991 = ({ const Value t115812 = P15_56984; ({ const Value t115813[] = {Value(7.7)}; invoke(t115812, NM(114), SITE(77151), t115813, uint32_t(1)); }); }); Value y_56992 = ({ const Value t115814 = P15_56984; ({ const Value t115815[] = {Value(29.4)}; invoke(t115814, NM(271), SITE(77152), t115815, uint32_t(1)); }); }); Value g_56993 = ({ const Value t115816 = get(K2_56981, NM(160), SITE(77153)); ({ const Value t115817[] = {x_56991, Value(0.0), add(x_56991, Value((Jsign(u_56989) * len3_56990))), Value(0.0)}; invoke(t115816, NM(295), SITE(77154), t115817, uint32_t(4)); }); });
(void)({ const Value t115818 = g_56993; ({ const Value t115819[] = {Value(0.0), ({ const Value t115820 = K2_56981; ({ const Value t115821[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_56986)))}; invoke(t115820, NM(263), SITE(77155), t115821, uint32_t(2)); }); })}; invoke(t115818, NM(45), SITE(77156), t115819, uint32_t(2)); }); });
(void)({ const Value t115822 = g_56993; ({ const Value t115823[] = {Value(1.0), ({ const Value t115824 = K2_56981; ({ const Value t115825[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t115824, NM(263), SITE(77157), t115825, uint32_t(2)); }); })}; invoke(t115822, NM(45), SITE(77158), t115823, uint32_t(2)); }); });
(void)({ const Value t115826 = g_56993; set(get(K2_56981, NM(160), SITE(77159)), NM(27), t115826, SITE(77160)); t115826; });
(void)({ const Value t115827 = get(K2_56981, NM(160), SITE(77161)); invoke(t115827, NM(180), SITE(77162), nullptr, uint32_t(0)); });
(void)({ const Value t115828 = get(K2_56981, NM(160), SITE(77163)); ({ const Value t115829[] = {x_56991, y_56992}; invoke(t115828, NM(187), SITE(77164), t115829, uint32_t(2)); }); });
(void)({ const Value t115830 = get(K2_56981, NM(160), SITE(77165)); ({ const Value t115831[] = {add(x_56991, Value((Jsign(u_56989) * len3_56990))), Value((num(y_56992) - 5.0))}; invoke(t115830, NM(186), SITE(77166), t115831, uint32_t(2)); }); });
(void)({ const Value t115832 = get(K2_56981, NM(160), SITE(77167)); ({ const Value t115833[] = {add(x_56991, Value((Jsign(u_56989) * len3_56990))), add(y_56992, Value(5.0))}; invoke(t115832, NM(186), SITE(77168), t115833, uint32_t(2)); }); });
(void)({ const Value t115834 = get(K2_56981, NM(160), SITE(77169)); invoke(t115834, NM(182), SITE(77170), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t115835 = P15_56984; ({ const Value t115836[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t115835, NM(289), SITE(77171), t115836, uint32_t(6)); }); });
}
}
return undefined;
}
// species 18804
Value w8446(const Call& c) { (void)c;     Value r_57586 = c[0]; 
return (less(r_57586, Value(0.4), 0) ? listed({TX(1920), Value(12.0), Value(18.0)}) : (less(r_57586, Value(0.75), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : listed({TX(97), Value(1.0), Value(3.0)})));
}
// amber 19298
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57711 = c[0]; Value q2_57712 = c[1]; Value T6_57713 = c[2]; 
if (!truthy(({ const Value t117443[] = {K2_57711}; call(G.out_787, undefined, t117443, uint32_t(1)); }))) {
return undefined;
}
{ double e_57714 = 0.0;
for (; (e_57714 < 3.0); (e_57714 = (e_57714 + 1.0))) {
{
Value g_57715 = ({ const Value t117445[] = {K2_57711, Value(14.0), Value(0.5), Value((num(({ const Value t117446 = T6_57713; ({ const Value t117447[] = {Value(e_57714)}; invoke(t117446, NM(158), SITE(78165), t117447, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t117445, uint32_t(4)); });
(void)({ const Value t117448 = K2_57711; ({ const Value t117449[] = {({ Value t117451 = ({ Value t117450 = get(q2_57712, NM(78), SITE(78166)); add(t117450, Value(((e_57714 - 1.0) * 7.0))); }); add(t117451, get(g_57715, NM(7), SITE(78167))); }), get(q2_57712, NM(139), SITE(78168)), ({ Obj* t117452 = object(6); copyInto(t117452, ({ const Value t117453 = K2_57711; ({ const Value t117454[] = {({ Value t117455 = get(q2_57712, NM(141), SITE(78169)); add(t117455, Value(e_57714)); })}; invoke(t117453, NM(379), SITE(78170), t117454, uint32_t(1)); }); })); t117452->put(NM(144), TX(979)); t117452->put(NM(58), TX(1293)); t117452->put(NM(145), get(g_57715, NM(145), SITE(78171))); t117452->put(NM(104), Value(3.0)); t117452->put(NM(105), ({ Value t117456 = listed({TX(6854), TX(6909), TX(6910)}); element(t117456, e_57714); })); Value{t117452}; })}; invoke(t117448, NM(157), SITE(78172), t117449, uint32_t(3)); }); });
}
} }
(void)({ G.art_6936; undefined; });
return undefined;
}
// maytree 19379
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57755 = c[0]; Value q2_57756 = c[1]; Value T6_57757 = c[2]; 
Value P15_57758 = f139(K2_57755, T6_57757, undefined); double h4_57759 = 17.0;
{ double e_57760 = 0.0;
for (; (e_57760 < 17.0); (e_57760 = (e_57760 + 1.0))) {
(void)({ const Value t117554 = P15_57758; ({ const Value t117555[] = {listed({listed({listed({Value(0.0), Value(((e_57760 * h4_57759) / 17.0))}), listed({Value(0.0), Value((((e_57760 + 1.0) * h4_57759) / 17.0))})})}), (truthy(double(i32(e_57760) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_57757, NM(265), SITE(78234))))))}; invoke(t117554, NM(276), SITE(78235), t117555, uint32_t(3)); }); });
} }
for (Walk t117556(listed({listed({Value((h4_57759 - 1.4)), Value(0.9)}), listed({Value((h4_57759 - 3.4)), Value(1.3)})})); t117556.next();) { const Value t117557 = listOf(t117556.now()); Value b_57761 = element(t117557, 0.0); Value r_57762 = element(t117557, 1.0);
{
(void)({ const Value t117558 = get(P15_57758, NM(160), SITE(78236)); invoke(t117558, NM(180), SITE(78237), nullptr, uint32_t(0)); });
(void)({ const Value t117559 = get(P15_57758, NM(160), SITE(78238)); ({ const Value t117560[] = {({ const Value t117561 = P15_57758; ({ const Value t117562[] = {Value(0.0)}; invoke(t117561, NM(114), SITE(78239), t117562, uint32_t(1)); }); }), ({ const Value t117563 = P15_57758; ({ const Value t117564[] = {b_57761}; invoke(t117563, NM(271), SITE(78240), t117564, uint32_t(1)); }); }), Value((num(r_57762) * num(get(T6_57757, NM(265), SITE(78241))))), Value((0.3 * num(get(T6_57757, NM(265), SITE(78242))))), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t117559, NM(181), SITE(78243), t117560, uint32_t(7)); }); });
(void)({ Value t117568 = get(P15_57758, NM(160), SITE(78245)); ({ const Value t117567 = ({ const Value t117565 = T6_57757; ({ const Value t117566[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t117565, NM(182), SITE(78244), t117566, uint32_t(1)); }); }); set(t117568, NM(179), t117567, SITE(78246)); t117567; }); });
(void)({ Value t117570 = get(P15_57758, NM(160), SITE(78248)); ({ const double t117569 = Jmax(1.4, (0.26 * num(get(T6_57757, NM(265), SITE(78247))))); set(t117570, NM(183), Value(t117569), SITE(78249)); t117569; }); });
(void)({ const Value t117571 = get(P15_57758, NM(160), SITE(78250)); invoke(t117571, NM(184), SITE(78251), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117572 = P15_57758; ({ const Value t117573[] = {Value(0.0), Value((h4_57759 - 0.4)), Value(2.4), TX(119), Value(1.0)}; invoke(t117572, NM(291), SITE(78252), t117573, uint32_t(5)); }); });
{ double e_57763 = 0.0;
for (; (e_57763 < 5.0); (e_57763 = (e_57763 + 1.0))) {
for (Walk t117575(listed({Value((-1.0)), Value(1.0)})); t117575.next();) { Value d_57764 = t117575.now();
{
(void)({ const Value t117576 = P15_57758; ({ const Value t117577[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_57763 * 1.7)))}), listed({Value((num(d_57764) * 1.5)), Value((4.6 + (e_57763 * 1.7)))})})}), get(P15_57758, NM(269), SITE(78253)), Value(0.8)}; invoke(t117576, NM(276), SITE(78254), t117577, uint32_t(3)); }); });
(void)({ const Value t117578 = P15_57758; ({ const Value t117579[] = {Value((less(d_57764, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_57763 * 1.7))), Value(0.85), Value(0.9), ({ Value t117581 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t117581, Jmod(({ double t117580 = (e_57763 * 2.0); (t117580 + (less(d_57764, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t117578, NM(113), SITE(78255), t117579, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// cranes 19482
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57817 = c[0]; Value q2_57818 = c[1]; Value T6_57819 = c[2]; 
Value doy_57820 = ({ const Value t117717[] = {K2_57817}; call(G.doyOf_474, undefined, t117717, uint32_t(1)); });
double n3_57821 = (((less(doy_57820, Value(250.0), 1) && less(doy_57820, Value(320.0), 0)) || (less(doy_57820, Value(60.0), 1) && less(doy_57820, Value(95.0), 0))) ? 12.0 : 3.0); const Value t117718 = K2_57817; needObject(t117718); Value c2_57822 = get(t117718, NM(160), SITE(78332));
{ double e_57823 = 0.0;
for (; (e_57823 < n3_57821); (e_57823 = (e_57823 + 1.0))) {
{
Value X_57824 = ({ Value t117723 = ({ Value t117720 = get(q2_57818, NM(78), SITE(78333)); add(t117720, Value(((e_57823 - (n3_57821 / 2.0)) * 3.0))); }); add(t117723, Value((2.0 * num(({ const Value t117721 = T6_57819; ({ const Value t117722[] = {Value(e_57823)}; invoke(t117721, NM(158), SITE(78334), t117722, uint32_t(1)); }); }))))); }); const Value t117726 = listOf(({ const Value t117724 = T6_57819; ({ const Value t117725[] = {X_57824}; invoke(t117724, NM(54), SITE(78335), t117725, uint32_t(1)); }); })); Value x_57825 = element(t117726, 0.0); Value y_57826 = element(t117726, 1.0); Value P15_57827 = ({ Value t117730 = ({ Obj* t117727 = object(3); copyInto(t117727, T6_57819); t117727->put(NM(7), x_57825); t117727->put(NM(8), y_57826); Value{t117727}; }); f139(K2_57817, t117730, made(SHAPE(260), {Value((less(({ const Value t117728 = T6_57819; ({ const Value t117729[] = {Value((e_57823 + 20.0))}; invoke(t117728, NM(158), SITE(78336), t117729, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_57828 = ((std::sin(({ double t117731 = (num(get(K2_57817, NM(154), SITE(78337))) * 0.3); (t117731 + (e_57823 * 2.2)); })) > 0.2) && !(e_57823 == 1.0));
(void)({ const Value t117732 = P15_57827; ({ const Value t117733[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t117732, NM(276), SITE(78338), t117733, uint32_t(3)); }); });
(void)({ const Value t117734 = P15_57827; ({ const Value t117735[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t117734, NM(278), SITE(78339), t117735, uint32_t(5)); }); });
(void)({ const Value t117736 = P15_57827; ({ const Value t117737[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t117736, NM(275), SITE(78340), t117737, uint32_t(3)); }); });
(void)({ const Value t117738 = P15_57827; ({ const Value t117739[] = {listed({(eat_57828 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t117738, NM(276), SITE(78341), t117739, uint32_t(3)); }); });
(void)({ const Value t117740 = P15_57827; ({ const Value t117741[] = {Value((eat_57828 ? 0.62 : 0.43)), Value((eat_57828 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t117740, NM(262), SITE(78342), t117741, uint32_t(5)); }); });
}
} }
(void)({ c2_57822; undefined; });
return undefined;
}
// function 19938
Value w8532(const Call& c) { Globals& G = *now_; (void)c;   const Value g_58080 = c.fn->held_()[0]; const Value late3_58077 = c.fn->held_()[1]; const Value b_58079 = c.fn->held_()[2]; const double on13_58076 = num(c.fn->held_()[3]);  Value v_58081 = c[0]; Value q2_58082 = c[1]; 
return ({ const Value t118524[] = {({ const Value t118525[] = {v_58081, element(g_58080, q2_58082), Value((0.6 * num(late3_58077)))}; call(G.mix3_261, undefined, t118525, uint32_t(3)); }), element(b_58079, q2_58082), Value(on13_58076)}; call(G.mix3_261, undefined, t118524, uint32_t(3)); });
}
// dockAt 21132
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value i_58166 = c[0]; Value n3_58167 = c[1]; 
return ({ Value t118619 = get(i_58166, NM(78), SITE(78879)); add(t118619, Value(({ double t118618 = (num(n3_58167) - ((num(get(G.STOP_824, NM(1051), SITE(78880))) - 1.0) / 2.0)); (t118618 * num(get(G.STOP_824, NM(330), SITE(78881)))); }))); });
}
// ease2 22471
Value w8630(const Call& c) { (void)c;     Value v_58406 = c[0]; 
(void)(v_58406 = (less(v_58406, Value(0.0), 0) ? Value(0.0) : (less(v_58406, Value(1.0), 1) ? Value(1.0) : v_58406)));
return Value(({ double t118998 = ({ Value t118997 = v_58406; (num(t118997) * num(v_58406)); }); (t118998 * (3.0 - (2.0 * num(v_58406)))); }));
}
// draw 23156
Value w8658(const Call& c) { (void)c;     Value x_58572 = c[0]; Value w_58573 = c[1]; Value h4_58574 = c[2]; 
Value g_58575 = ({ const Value t119285 = x_58572; ({ const Value t119286[] = {Value(0.0), h4_58574, w_58573, Value(0.0)}; invoke(t119285, NM(295), SITE(79160), t119286, uint32_t(4)); }); });
{ double i_58576 = 0.0;
for (; (i_58576 <= 12.0); (i_58576 = (i_58576 + 1.0))) {
(void)({ const Value t119288 = g_58575; ({ const Value t119289[] = {Value((i_58576 / 12.0)), glue({TX(7035), Value((i_58576 * 30.0)), TX(7040)})}; invoke(t119288, NM(45), SITE(79161), t119289, uint32_t(2)); }); });
} }
(void)({ const Value t119290 = g_58575; set(x_58572, NM(27), t119290, SITE(79162)); t119290; });
(void)({ const Value t119291 = x_58572; ({ const Value t119292[] = {Value(0.0), Value(0.0), w_58573, h4_58574}; invoke(t119291, NM(46), SITE(79163), t119292, uint32_t(4)); }); });
return undefined;
}
// sub 23227
Value w8671(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58613 = c[0]; Value b_58614 = c[1]; 
return ({ const Value t119341[] = {a2_58613, b_58614, Value((-1.0))}; call(G.add_945, undefined, t119341, uint32_t(3)); });
}
// function 23564
Value w8724(const Call& c) { (void)c;     Value q2_58767 = c[0]; 
return Value(!equal(get(q2_58767, NM(329), SITE(79370)), TX(300)));
}
// function 26620
Value w8762(const Call& c) { (void)c;   const Value U2_58873 = c.fn->held_()[0];  Value v_58903 = c[0]; 
return Value(({ double t119900 = ({ Value t119898 = element(v_58903, 0.0); (num(t119898) * num(element(U2_58873, 0.0))); }); (t119900 + ({ Value t119899 = element(v_58903, 1.0); (num(t119899) * num(element(U2_58873, 1.0))); })); }));
}
// row2 28407
Value w8839(const Call& c) { (void)c;     Value a2_59055 = c[0]; Value b_59056 = c[1]; Value n3_59057 = c[2]; Value y_59058 = c[3]; 
return ({ const Value t120255 = global(NM(175), SITE(79716)); ({ const Value t120256[] = {made(SHAPE(12), {n3_59057}), Value(function(w8840, "", 2, {a2_59055, b_59056, n3_59057, y_59058}, 2))}; invoke(t120255, NM(131), SITE(79717), t120256, uint32_t(2)); }); });
}
// brave 31018
Value w9037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(571), SITE(81931)), NM(188), SITE(81932))) - 26.0) / 20.0))))));
}
// push 32826
Value w9183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60778 = c[0]; Value sure3_60779 = c[1]; 
if (({ Value t124925 = lengthOf(get(self, NM(1449), SITE(84434)), SITE(84435)); less(t124925, Value((truthy(sure3_60779) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t124926 = get(self, NM(1449), SITE(84436)); ({ const Value t124927[] = {q2_60778}; invoke(t124926, NM(2), SITE(84437), t124927, uint32_t(1)); }); });
}
return undefined;
}
// walls 33033
Value w9207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60890 = c[0]; Value v_60891 = c[1]; Value t125301 = c[2]; if (t125301.undef()) t125301 = ({ const Value t125302 = get(self, NM(4), SITE(84831)); ({ const Value t125303[] = {s2_60890}; invoke(t125302, NM(147), SITE(84832), t125303, uint32_t(1)); }); }); Value q2_60892 = t125301; 
Value W9_60893 = get(self, NM(111), SITE(84833)); double d_60894 = (less(v_60891, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_60895 = (70.0 + (std::fabs(num(v_60891)) * 3.5));
bool near14_60896 = false;
{ double x_60900 = (-80.0);
for (; ((x_60900 <= ahead3_60895) && !near14_60896); (void)(x_60900 = (x_60900 + 10.0))) {
(void)(near14_60896 = !!truthy(get(({ const Value t125305 = W9_60893; ({ const Value t125306[] = {add(s2_60890, Value((d_60894 * x_60900)))}; invoke(t125305, NM(54), SITE(84834), t125306, uint32_t(1)); }); }), NM(491), SITE(84835))));
} }
if (!near14_60896) {
return null;
}
if (truthy(({ const Value t125307 = get(get(self, NM(1508), SITE(84836)), NM(2934), SITE(84837)); truthy(t125307) ? t125307 : get(get(self, NM(1508), SITE(84838)), NM(2955), SITE(84839)); }))) {
return null;
}
Value a2_60897 = ({ const Value t125308[] = {q2_60892}; call(G.nearOf_278, undefined, t125308, uint32_t(1)); }); Value b_60898 = ({ const Value t125309[] = {q2_60892}; call(G.farOf_279, undefined, t125309, uint32_t(1)); });
for (Walk t125310(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_60891))), Value((std::fabs(num(v_60891)) * 2.2))})); t125310.next();) { Value x_60901 = t125310.now();
{
Value p_60902 = ({ const Value t125311 = get(self, NM(4), SITE(84840)); ({ const Value t125312[] = {add(s2_60890, Value((d_60894 * num(x_60901))))}; invoke(t125311, NM(147), SITE(84841), t125312, uint32_t(1)); }); });
(void)(a2_60897 = Value(({ Value t125314 = a2_60897; Jmax(num(t125314), num(({ const Value t125313[] = {p_60902}; call(G.nearOf_278, undefined, t125313, uint32_t(1)); }))); })));
(void)(b_60898 = Value(({ Value t125316 = b_60898; Jmin(num(t125316), num(({ const Value t125315[] = {p_60902}; call(G.farOf_279, undefined, t125315, uint32_t(1)); }))); })));
}
}
Value h4_60899 = add(({ const Value t125317[] = {self}; call(G.halfOf_1216, undefined, t125317, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_60897)) - num(h4_60899))) / 2.4))), Value(Jmax(0.0, num(({ const Value t125318 = get(self, NM(1508), SITE(84842)); ({ const Value t125319[] = {Value((((num(b_60898) - 30.0) - num(h4_60899)) / 3.7)), q2_60892}; invoke(t125318, NM(590), SITE(84843), t125319, uint32_t(2)); }); }))))});
}
// backache 34497
Value w9290(const Call& c) { Globals& G = *now_; (void)c;     Value t_61391 = c[0]; 
Value a2_61392 = ({ const Value t127003[] = {t_61391, Value(0.1), Value(0.8)}; call(G.ease3_1309, undefined, t127003, uint32_t(3)); });
return made(SHAPE(1571), {Value((num(({ const Value t127004[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t127005[] = {Value((num(t_61391) * 1.4))}; call(G.sin2_1299, undefined, t127005, uint32_t(1)); })))))}; call(G.mix5_1308, undefined, t127004, uint32_t(3)); })) * num(a2_61392))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// partner 34553
Value w9315(const Call& c) { Globals& G = *now_; (void)c;     Value t_61426 = c[0]; 
double b_61427 = (num(t_61426) * 3.4);
return made(SHAPE(1582), {Value((0.08 * num(({ const Value t127055[] = {Value(b_61427)}; call(G.sin2_1299, undefined, t127055, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t127056[] = {Value(0.0), ({ const Value t127057[] = {Value(b_61427)}; call(G.sin2_1299, undefined, t127057, uint32_t(1)); })}; call(G.max2_1302, undefined, t127056, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t127058[] = {Value(0.0), Value((-num(({ const Value t127059[] = {Value(b_61427)}; call(G.sin2_1299, undefined, t127059, uint32_t(1)); }))))}; call(G.max2_1302, undefined, t127058, uint32_t(2)); }))))})})});
}
// ohno 34576
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value t_61443 = c[0]; 
return made(SHAPE(1579), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t127100[] = {Value((num(t_61443) * 2.5))}; call(G.sin2_1299, undefined, t127100, uint32_t(1)); }))))), Value((-0.1))});
}
// ready 37603
Value w9429(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61698 = c[0]; 
if (!truthy(get(q2_61698, NM(1292), SITE(87096)))) {
{
(void)({ const double t127490 = 1.0; set(q2_61698, NM(1292), Value(t127490), SITE(87097)); t127490; });
(void)({ const Value t127494 = ({ const Value t127491[] = {(truthy(get(q2_61698, NM(966), SITE(87100))) ? ({ const Value t127492[] = {get(q2_61698, NM(603), SITE(87098)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1384, undefined, t127492, uint32_t(5)); }) : ({ const Value t127493[] = {get(q2_61698, NM(603), SITE(87099)), Value(0.55)}; call(G.smooth_1336, undefined, t127493, uint32_t(2)); }))}; call(G.P6_1381, undefined, t127491, uint32_t(1)); }); set(q2_61698, NM(804), t127494, SITE(87101)); t127494; });
(void)({ const Value t127498 = ({ const Value t127495[] = {(truthy(get(q2_61698, NM(966), SITE(87104))) ? ({ const Value t127496[] = {get(q2_61698, NM(142), SITE(87102)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1384, undefined, t127496, uint32_t(5)); }) : ({ const Value t127497[] = {get(q2_61698, NM(142), SITE(87103)), Value(0.55)}; call(G.smooth_1336, undefined, t127497, uint32_t(2)); }))}; call(G.P6_1381, undefined, t127495, uint32_t(1)); }); set(q2_61698, NM(957), t127498, SITE(87105)); t127498; });
(void)({ const Value t127501 = ({ const Value t127499[] = {({ const Value t127500[] = {get(q2_61698, NM(3030), SITE(87106)), Value(0.55)}; call(G.smooth_1336, undefined, t127500, uint32_t(2)); })}; call(G.P6_1381, undefined, t127499, uint32_t(1)); }); set(q2_61698, NM(221), t127501, SITE(87107)); t127501; });
(void)({ const Value t127503 = ({ const Value t127502[] = {get(q2_61698, NM(838), SITE(87108))}; call(G.P6_1381, undefined, t127502, uint32_t(1)); }); set(q2_61698, NM(312), t127503, SITE(87109)); t127503; });
(void)({ const Value t127506 = ({ const Value t127505 = get(q2_61698, NM(966), SITE(87110)); !truthy(t127505) ? t127505 : ({ const Value t127504[] = {G.RUFF_1390}; call(G.P6_1381, undefined, t127504, uint32_t(1)); }); }); set(q2_61698, NM(121), t127506, SITE(87111)); t127506; });
}
}
return q2_61698;
}
// colour 38644
Value w9459(const Call& c) { (void)c;     Value q2_61804 = c[0]; 
return ({ const Value t127691 = ({ const Value t127690 = ({ const Value t127689 = ({ const Value t127688 = ({ const Value t127686 = global(NM(175), SITE(87214)); ({ const Value t127687[] = {q2_61804}; invoke(t127686, NM(1574), SITE(87215), t127687, uint32_t(1)); }); }); !truthy(t127688) ? t127688 : Value(equal(lengthOf(q2_61804, SITE(87216)), Value(3.0))); }); !truthy(t127689) ? t127689 : Value(equal(Value(kindOf(element(q2_61804, 0.0))), TX(1863))); }); !truthy(t127690) ? t127690 : Value(equal(Value(kindOf(element(q2_61804, 1.0))), TX(1863))); }); !truthy(t127691) ? t127691 : Value(equal(Value(kindOf(element(q2_61804, 2.0))), TX(1863))); });
}
// function 38927
Value w9505(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_62006 = c.fn->held_()[0]; const Value side8_62007 = c.fn->held_()[1];   
return ({ const Value t128096 = self; ({ const Value t128097[] = {Value(((std::floor((num(s2_62006) / 10.0)) * 10.0) + 5.0)), side8_62007}; invoke(t128096, NM(3034), SITE(87508), t128097, uint32_t(2)); }); });
}
// inside12 39422
Value f9576(Value S37_62209, Value k_62212) { 
return lengthOf(({ const Value t128670 = get(S37_62209, NM(204), SITE(88004)); ({ const Value t128671[] = {Value(function(w9577, "", 1, {k_62212}, 2))}; invoke(t128670, NM(53), SITE(88005), t128671, uint32_t(1)); }); }), SITE(88006));
}
// function 40078
Value w9611(const Call& c) { (void)c;     Value v_62435 = c[0]; 
return Value((num(v_62435) * 0.86));
}
// function 45802
static Sleeper g9785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63073 = c[0]; 
Value a2_63074 = ({ const Value t131915 = S37_63073; ({ const Value t131916[] = {TX(1035), TX(13)}; invoke(t131915, NM(1091), SITE(90380), t131916, uint32_t(2)); }); }); Value b_63075 = ({ const Value t131917 = S37_63073; ({ const Value t131918[] = {TX(1035), TX(9)}; invoke(t131917, NM(1091), SITE(90381), t131918, uint32_t(2)); }); }); Value d_63076 = ({ const Value t131919 = S37_63073; ({ const Value t131920[] = {({ const Value t131921[] = {S37_63073}; call(G.breed_1610, undefined, t131921, uint32_t(1)); }), a2_63074}; invoke(t131919, NM(1092), SITE(90382), t131920, uint32_t(2)); }); }); Value e_63077 = ({ const Value t131922 = S37_63073; ({ const Value t131923[] = {({ const Value t131924[] = {S37_63073}; call(G.breed_1610, undefined, t131924, uint32_t(1)); }), b_63075}; invoke(t131922, NM(1092), SITE(90383), t131923, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t131925 = S37_63073; ({ const Value t131926[] = {({ const Value t131927 = a2_63074; ({ const Value t131928[] = {Value((num(get(S37_63073, NM(7), SITE(90384))) - 1.4)), get(S37_63073, NM(139), SITE(90385))}; invoke(t131927, NM(1089), SITE(90386), t131928, uint32_t(2)); }); }), ({ const Value t131929 = b_63075; ({ const Value t131930[] = {add(get(S37_63073, NM(7), SITE(90387)), Value(1.4)), get(S37_63073, NM(139), SITE(90388))}; invoke(t131929, NM(1089), SITE(90389), t131930, uint32_t(2)); }); })}; invoke(t131925, NM(300), SITE(90390), t131926, uint32_t(2)); }); })});
(void)({ const bool t131932 = ({ const bool t131931 = true; set(e_63077, NM(1094), Value(t131931), SITE(90391)); t131931; }); set(d_63076, NM(1094), Value(t131932), SITE(90392)); t131932; });
Value D10_63078 = add(({ const Value t131933 = S37_63073; ({ const Value t131934[] = {d_63076}; invoke(t131933, NM(371), SITE(90393), t131934, uint32_t(1)); }); }), Value(0.08)); Value F7_63079 = add(({ const Value t131935 = S37_63073; ({ const Value t131936[] = {e_63077}; invoke(t131935, NM(371), SITE(90394), t131936, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t131937 = S37_63073; ({ const Value t131938[] = {({ const Value t131939 = d_63076; ({ const Value t131940[] = {Value((num(get(S37_63073, NM(7), SITE(90395))) - num(D10_63078))), Value((num(get(S37_63073, NM(139), SITE(90396))) - 0.5))}; invoke(t131939, NM(1089), SITE(90397), t131940, uint32_t(2)); }); }), ({ const Value t131941 = e_63077; ({ const Value t131942[] = {add(get(S37_63073, NM(7), SITE(90398)), F7_63079), Value((num(get(S37_63073, NM(139), SITE(90399))) - 0.5))}; invoke(t131941, NM(1089), SITE(90400), t131942, uint32_t(2)); }); })}; invoke(t131937, NM(300), SITE(90401), t131938, uint32_t(2)); }); })});
(void)({ const double t131943 = 1.0; set(d_63076, NM(145), Value(t131943), SITE(90402)); t131943; });
(void)({ const double t131944 = (-1.0); set(e_63077, NM(145), Value(t131944), SITE(90403)); t131944; });
(void)({ const double t131946 = ({ const double t131945 = 0.4; set(e_63077, NM(950), Value(t131945), SITE(90404)); t131945; }); set(d_63076, NM(950), Value(t131946), SITE(90405)); t131946; });
(void)({ const Value t131947[] = {S37_63073, d_63076, Value((-22.0))}; call(G.bark_1611, undefined, t131947, uint32_t(3)); });
Value q2_63080 = ({ const Value t131948 = S37_63073; ({ const Value t131949[] = {({ const Value t131950[] = {S37_63073, a2_63074, b_63075, ({ const Value t131951 = S37_63073; ({ const Value t131952[] = {Value(9.0), Value(18.0)}; invoke(t131951, NM(146), SITE(90406), t131952, uint32_t(2)); }); })}; call(G.chat_7138, undefined, t131950, uint32_t(4)); })}; invoke(t131948, NM(343), SITE(90407), t131949, uint32_t(1)); }); });
{ double i_63081 = 0.0;
for (; (i_63081 < 3.0); (i_63081 = (i_63081 + 1.0))) {
{
(void)(co_await Each{({ const Value t131954 = S37_63073; ({ const Value t131955[] = {({ const Value t131956 = S37_63073; ({ const Value t131957[] = {Value(1.0), Value(3.0)}; invoke(t131956, NM(146), SITE(90408), t131957, uint32_t(2)); }); })}; invoke(t131954, NM(1030), SITE(90409), t131955, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t131958 = S37_63073; ({ const Value t131959[] = {({ const Value t131960 = d_63076; ({ const Value t131961[] = {({ Value t131962 = get(S37_63073, NM(7), SITE(90410)); add(t131962, (truthy(double(i32(i_63081) & i32(1.0))) ? Value((-num(D10_63078))) : D10_63078)); }), Value((num(get(S37_63073, NM(139), SITE(90411))) - 0.5))}; invoke(t131960, NM(1089), SITE(90412), t131961, uint32_t(2)); }); }), ({ const Value t131963 = e_63077; ({ const Value t131964[] = {({ Value t131965 = get(S37_63073, NM(7), SITE(90413)); add(t131965, (truthy(double(i32(i_63081) & i32(1.0))) ? F7_63079 : Value((-num(F7_63079))))); }), Value((num(get(S37_63073, NM(139), SITE(90414))) - 0.9))}; invoke(t131963, NM(1089), SITE(90415), t131964, uint32_t(2)); }); })}; invoke(t131958, NM(300), SITE(90416), t131959, uint32_t(2)); }); })});
(void)({ const double t131967 = (({ Value t131966 = get(d_63076, NM(7), SITE(90417)); less(t131966, get(e_63077, NM(7), SITE(90418)), 0); }) ? 1.0 : (-1.0)); set(d_63076, NM(145), Value(t131967), SITE(90419)); t131967; });
(void)({ const double t131968 = (-num(get(d_63076, NM(145), SITE(90420)))); set(e_63077, NM(145), Value(t131968), SITE(90421)); t131968; });
}
} }
(void)(co_await Each{({ const Value t131969 = S37_63073; ({ const Value t131970[] = {Value(function(w9786, "", 0, {q2_63080}, 2))}; invoke(t131969, NM(1104), SITE(90422), t131970, uint32_t(1)); }); })});
(void)({ const double t131972 = ({ const double t131971 = 0.0; set(e_63077, NM(950), Value(t131971), SITE(90423)); t131971; }); set(d_63076, NM(950), Value(t131972), SITE(90424)); t131972; });
(void)({ const bool t131974 = ({ const bool t131973 = false; set(e_63077, NM(1094), Value(t131973), SITE(90425)); t131973; }); set(d_63076, NM(1094), Value(t131974), SITE(90426)); t131974; });
(void)(co_await Each{({ const Value t131975 = S37_63073; ({ const Value t131976[] = {({ const Value t131977 = a2_63074; ({ const Value t131978[] = {Value(1.0)}; invoke(t131977, NM(590), SITE(90427), t131978, uint32_t(1)); }); }), ({ const Value t131979 = b_63075; ({ const Value t131980[] = {Value((-1.0))}; invoke(t131979, NM(590), SITE(90428), t131980, uint32_t(1)); }); })}; invoke(t131975, NM(300), SITE(90429), t131976, uint32_t(2)); }); })});
co_return undefined;
}
Value w9785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on13 48250
Value f10006(Value a2_63777, Value b_63778, Value l_63775, Value P15_63769) { 
return ({ const Value t135111 = l_63775; ({ const Value t135112[] = {Value(function(w10007, "", 1, {a2_63777, P15_63769, b_63778}, 2))}; invoke(t135111, NM(56), SITE(92988), t135112, uint32_t(1)); }); });
}
// can 50472
Value w10197(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1924;
}
// throwN 50748
Value w10293(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_64869 = num(c.fn->held_()[0]); const Value j_64862 = c.fn->held_()[1];  Value rate2_64916 = c[0]; Value e_64917 = c[1]; Value f3_64918 = c[2]; 
double u_64919 = (((num(rate2_64916) * G.CELL7_1708) / 100.0) * busy3_64869); Value n3_64920 = ({ const Value t137497[] = {add(Value(u_64919), ({ const Value t137498 = self; ({ const Value t137499[] = {add(Value(60.0), e_64917), j_64862}; invoke(t137498, NM(203), SITE(94684), t137499, uint32_t(2)); }); }))}; call(G.floor4_1713, undefined, t137497, uint32_t(1)); });
{ Box* i_64921 = box(Value(0.0));
for (bool t137500 = false;; t137500 = true) { if (t137500) { i_64921 = box(i_64921->v); (i_64921->v = Value((num(i_64921->v) + 1.0)));
 } if (!({ Value t137502 = i_64921->v; less(t137502, ({ const Value t137501[] = {n3_64920, Value(6.0)}; call(G.min9_1715, undefined, t137501, uint32_t(2)); }), 0); })) break;
(void)({ const Value t137503[] = {Value(function(w10294, "", 1, {e_64917, j_64862, Value(reinterpret_cast<uint64_t>(i_64921), 0), self}, 2)), i_64921->v}; call(f3_64918, undefined, t137503, uint32_t(2)); });
} }
return undefined;
}
// function 50834
Value w10310(const Call& c) { (void)c;   const Value h4_65016 = c.fn->held_()[0]; Box* e_65021 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_65022 = c[0]; 
return ({ const Value t137648[] = {add(q2_65022, Value((20.0 * num(e_65021->v))))}; call(h4_65016, undefined, t137648, uint32_t(1)); });
}
// function 50837
Value w10312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_64866 = num(c.fn->held_()[0]); const Value far8_64876 = c.fn->held_()[1]; const Value near14_64875 = c.fn->held_()[2]; const Value someLane_64880 = c.fn->held_()[3]; const Value on13_64892 = c.fn->held_()[4]; const Value j_64862 = c.fn->held_()[5]; const Value pit3_64881 = c.fn->held_()[6]; const Value w_64864 = c.fn->held_()[7]; const Value free4_64874 = c.fn->held_()[8]; const Value N9_64867 = c.fn->held_()[9];  Value h4_65024 = c[0]; 
double X_65025 = (S03_64866 + ({ Value t137651 = ({ const Value t137650[] = {Value(0.0)}; call(h4_65024, undefined, t137650, uint32_t(1)); }); (num(t137651) * G.CELL7_1708); })); bool side8_65026 = less(({ const Value t137652[] = {Value(1.0)}; call(h4_65024, undefined, t137652, uint32_t(1)); }), Value(0.36), 0); double o_65027 = (side8_65026 ? (less(({ const Value t137653[] = {Value(2.0)}; call(h4_65024, undefined, t137653, uint32_t(1)); }), Value(0.5), 0) ? (f10290(Value(X_65025), w_64864) - 0.75) : (f10289(Value(X_65025), w_64864) + 0.62)) : ({ double t137659 = f10296(Value(X_65025), ({ const Value t137654[] = {Value(2.0)}; call(h4_65024, undefined, t137654, uint32_t(1)); }), w_64864); (t137659 + ({ double t137658 = ({ double t137656 = (less(({ const Value t137655[] = {Value(3.0)}; call(h4_65024, undefined, t137655, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t137656 * G.TRACK_293); }); (t137658 * (0.92 + (0.16 * num(({ const Value t137657[] = {Value(4.0)}; call(h4_65024, undefined, t137657, uint32_t(1)); }))))); })); })); Value n3_65028 = add(Value(1.0), ({ const Value t137660[] = {Value((3.3 * Jpow(num(({ const Value t137661[] = {Value(5.0)}; call(h4_65024, undefined, t137661, uint32_t(1)); })), 1.3)))}; call(G.floor4_1713, undefined, t137660, uint32_t(1)); }));
if (!truthy(f10303(Value((X_65025 - 4.0)), Value((X_65025 + 9.0)), free4_64874, N9_64867))) {
return undefined;
}
double at18_65029 = X_65025;
{ Box* e_65030 = box(Value(0.0));
for (bool t137662 = false;; t137662 = true) { if (t137662) { e_65030 = box(e_65030->v); (e_65030->v = Value((num(e_65030->v) + 1.0)));
 } if (!less(e_65030->v, n3_65028, 0)) break;
{
Value g_65031 = Value(function(w10313, "g", 1, {j_64862, Value(reinterpret_cast<uint64_t>(e_65030), 0), h4_65024, self}, 2)); double r_65032 = ((truthy(e_65030->v) ? (0.15 + (0.17 * num(({ const Value t137663[] = {Value(0.0)}; call(g_65031, undefined, t137663, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t137664[] = {Value(0.0)}; call(g_65031, undefined, t137664, uint32_t(1)); }))))) * (side8_65026 ? 1.15 : 1.0)); double long4_65033 = (1.05 + (0.75 * num(({ const Value t137665[] = {Value(1.0)}; call(g_65031, undefined, t137665, uint32_t(1)); }))));
if (truthy(e_65030->v)) {
(void)(at18_65029 = ({ double t137667 = at18_65029; (t137667 + ((0.55 + (r_65032 * long4_65033)) + (1.0 * num(({ const Value t137666[] = {Value(2.0)}; call(g_65031, undefined, t137666, uint32_t(1)); }))))); }));
}
(void)({ const Value t137668[] = {Value(0.0), Value(at18_65029), Value((o_65027 + (truthy(e_65030->v) ? ((num(({ const Value t137669[] = {Value(3.0)}; call(g_65031, undefined, t137669, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10300(g_65031, r_65032, long4_65033), made(SHAPE(1705), {Value(((0.04 + (0.11 * r_65032)) + (0.02 * num(({ const Value t137670[] = {Value(4.0)}; call(g_65031, undefined, t137670, uint32_t(1)); }))))), ({ const Value t137671[] = {Value(((r_65032 - 0.24) * 3.2))}; call(G.clamp4_260, undefined, t137671, uint32_t(1)); }), ({ double t137672 = ((num(j_64862) * 16.0) + 8.0); add(Value(t137672), e_65030->v); })})}; call(pit3_64881, undefined, t137668, uint32_t(5)); });
(void)(at18_65029 = (at18_65029 + (r_65032 * long4_65033)));
}
} }
return undefined;
}
// function 51605
Value w10396(const Call& c) { Globals& G = *now_; (void)c;   const Value l_65658 = c.fn->held_()[0]; const Value ph_65656 = c.fn->held_()[1]; const double d_65660 = num(c.fn->held_()[2]);  Value x_65664 = c[0]; Value y_65665 = c[1]; 
double a2_65666 = 0.0;
Value m3_65667 = ({ const Value t138683[] = {({ double t138684 = (num(x_65664) * 0.8); add(Value(t138684), element(element(l_65658, 0.0), 5.0)); }), Value(({ double t138685 = (num(y_65665) * 0.8); (t138685 + (num(ph_65656) * 0.012)); }))}; call(G.fb_1746, undefined, t138683, uint32_t(2)); }); Value m22_65668 = ({ const Value t138686[] = {Value((num(x_65664) * 1.9)), ({ double t138687 = (num(y_65665) * 1.9); add(Value(t138687), element(element(l_65658, 0.0), 5.0)); })}; call(G.fb_1746, undefined, t138686, uint32_t(2)); });
for (Walk t138688(l_65658); t138688.next();) { const Value t138689 = listOf(t138688.now()); Value hx7_65669 = element(t138689, 0.0); Value hy2_65670 = element(t138689, 1.0); Value L5_65671 = element(t138689, 2.0); Value drop4_65672 = element(t138689, 3.0); Value w_65673 = element(t138689, 4.0); Value s2_65674 = element(t138689, 5.0); Value k_65675 = element(t138689, 6.0);
{
double t_65676 = (((num(x_65664) - num(hx7_65669)) * d_65660) / num(L5_65671));
if (((t_65676 < (-0.16)) || (t_65676 > 1.05))) {
continue;
}
double p_65677 = Jmax(0.0, t_65676); double yc_65678 = ({ double t138690 = (num(hy2_65670) - ((num(drop4_65672) * (1.0 - std::exp(((-1.7) * p_65677)))) / 0.82)); (t138690 + ((t_65676 < 0.1) ? (((((0.5 * (0.1 - t_65676)) * (0.1 - t_65676)) * 8.0) * num(w_65673)) * 6.0) : 0.0)); }); double W_2_65679 = (num(w_65673) * ((1.0 - (0.1 * p_65677)) + ((0.9 * p_65677) * p_65677))); double v_65680 = (({ double t138691 = (num(y_65665) - yc_65678); (t138691 + (0.03 * num(m3_65667))); }) / W_2_65679);
if (((v_65680 < (-2.6)) || (v_65680 > 3.4))) {
continue;
}
Value th2_65681 = ({ const Value t138692[] = {add(Value((t_65676 * 0.13)), s2_65674), Value((({ double t138693 = ((v_65680 * 0.17) + (0.05 * num(m22_65668))); (t138693 + (num(s2_65674) * 0.713)); }) + 0.31))}; call(G.fb_1746, undefined, t138692, uint32_t(2)); }); double tuft3_65682 = std::exp((-Jpow(((t_65676 - 0.02) / 0.11), 2.0))); Value up6_65683 = ((v_65680 > 0.0) ? ({ const Value t138694[] = {Value(0.85), Value(0.3), Value(tuft3_65682)}; call(G.mix3_261, undefined, t138694, uint32_t(3)); }) : Value(1.5)); double e_65684 = ({ double t138698 = ({ double t138696 = std::exp((((-v_65680) * v_65680) * num(up6_65683))); (t138696 * num(({ const Value t138695[] = {Value(t_65676), Value((-0.16)), Value(0.03)}; call(G.ease_263, undefined, t138695, uint32_t(3)); }))); }); (t138698 * (1.0 - num(({ const Value t138697[] = {Value((t_65676 + (0.2 * num(m3_65667)))), Value(0.42), Value(1.02)}; call(G.ease_263, undefined, t138697, uint32_t(3)); })))); });
(void)(a2_65666 = ({ double t138702 = a2_65666; (t138702 + ({ double t138701 = (num(k_65675) * e_65684); (t138701 * num(({ const Value t138699[] = {Value(({ double t138700 = (0.4 + (1.25 * num(th2_65681))); (t138700 + ((1.1 * tuft3_65682) * num(add(Value(0.7), m22_65668)))); }))}; call(G.clamp4_260, undefined, t138699, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1748 = Value((1.0 - std::exp(((-1.6) * a2_65666)))));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value((0.2 * (1.0 - num(G.A_1748)))));
return undefined;
}
// function 51624
Value w10398(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65695 = c.fn->held_()[0]; const Value ph_65687 = c.fn->held_()[1]; const Value top3_65692 = c.fn->held_()[2]; const Value long4_65693 = c.fn->held_()[3]; const double x02_65690 = num(c.fn->held_()[4]); const double d_65689 = num(c.fn->held_()[5]); const Value slant_65694 = c.fn->held_()[6]; const double wide4_65691 = num(c.fn->held_()[7]);  Value x_65696 = c[0]; Value y_65697 = c[1]; 
Value m3_65698 = ({ const Value t138711[] = {add(Value((num(x_65696) * 0.12)), s2_65695), Value(({ double t138712 = (num(y_65697) * 0.12); (t138712 + (num(ph_65687) * 0.01)); }))}; call(G.fb_1746, undefined, t138711, uint32_t(2)); }); Value m22_65699 = ({ const Value t138713[] = {add(Value((num(x_65696) * 0.8)), s2_65695), Value((num(y_65697) * 0.8))}; call(G.fb_1746, undefined, t138713, uint32_t(2)); }); Value m32_65700 = ({ const Value t138714[] = {Value((num(x_65696) * 2.2)), add(Value((num(y_65697) * 2.2)), s2_65695)}; call(G.fb_1746, undefined, t138714, uint32_t(2)); }); double q2_65701 = (({ double t138715 = (num(top3_65692) - num(y_65697)); (t138715 + (0.1 * num(m3_65698))); }) / num(long4_65693)); Value p_65702 = ({ const Value t138716[] = {Value(q2_65701)}; call(G.clamp4_260, undefined, t138716, uint32_t(1)); }); double P15_65703 = Jmax(0.0, q2_65701); double X_65704 = (({ double t138717 = (num(x_65696) - x02_65690); (t138717 + (((d_65689 * num(slant_65694)) * num(long4_65693)) * ((0.25 * P15_65703) + ((0.75 * P15_65703) * P15_65703)))); }) / wide4_65691); Value reach9_65705 = ({ const Value t138718[] = {Value(({ double t138721 = (0.62 + (0.9 * num(({ const Value t138719[] = {add(Value((X_65704 * 0.16)), s2_65695), Value(0.3)}; call(G.fb_1746, undefined, t138719, uint32_t(2)); })))); (t138721 + (0.35 * num(({ const Value t138720[] = {add(Value((X_65704 * 0.6)), s2_65695), Value(0.7)}; call(G.fb_1746, undefined, t138720, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_260, undefined, t138718, uint32_t(3)); });
Value th2_65706 = ({ const Value t138722[] = {add(Value((X_65704 * 0.24)), s2_65695), Value(({ double t138723 = (num(p_65702) * 0.05); (t138723 + (num(s2_65695) * 0.37)); }))}; call(G.fb_1746, undefined, t138722, uint32_t(2)); }); Value t2_65707 = ({ const Value t138724[] = {add(Value((X_65704 * 0.85)), s2_65695), Value(({ double t138725 = (num(p_65702) * 0.09); (t138725 + (0.01 * num(m22_65699))); }))}; call(G.fb_1746, undefined, t138724, uint32_t(2)); }); double t_65708 = ({ double t138731 = ({ double t138729 = (std::exp((((-X_65704) * X_65704) * 1.1)) * num(({ const Value t138726[] = {Value(({ double t138727 = (0.3 + (1.2 * num(th2_65706))); (t138727 + (0.9 * num(t2_65707))); }))}; call(G.clamp4_260, undefined, t138726, uint32_t(1)); }))); (t138729 * num(({ const Value t138728[] = {Value(q2_65701), Value((-0.06)), Value(0.1)}; call(G.ease_263, undefined, t138728, uint32_t(3)); }))); }); (t138731 * (1.0 - num(({ const Value t138730[] = {Value(q2_65701), Value((num(reach9_65705) * 0.35)), reach9_65705}; call(G.ease_263, undefined, t138730, uint32_t(3)); })))); }); double v_65709 = (({ double t138732 = (num(y_65697) - num(top3_65692)); (t138732 + (0.1 * num(m3_65698))); }) / 0.075); double cap5_65710 = (std::exp(((((-X_65704) * X_65704) * 0.8) - ((v_65709 * v_65709) * ((v_65709 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t138733[] = {Value(({ double t138734 = (0.55 + (1.3 * num(m22_65699))); (t138734 + (0.7 * num(m32_65700))); }))}; call(G.clamp4_260, undefined, t138733, uint32_t(1)); })));
(void)(G.A_1748 = Value((1.0 - std::exp(((-1.6) * (cap5_65710 + (t_65708 * 0.9)))))));
(void)(G.H2_1749 = Value(0.0));
(void)(G.O_1750 = Value((0.2 * (1.0 - num(G.A_1748)))));
return undefined;
}
// parasol 54318
Value w10556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66580 = c[0]; Value e_66581 = c[1]; Value c2_66582 = c[2]; Value P15_66583 = c[3]; Value t_66584 = c[4]; 
(void)({ const Value t141200 = c2_66582; ({ const Value t141201[] = {Value(((num(t_66584) * num(get(e_66581, NM(720), SITE(96993)))) * 0.6))}; invoke(t141200, NM(629), SITE(96994), t141201, uint32_t(1)); }); });
(void)({ const Value t141202 = c2_66582; const Value t141204 = get(t141202, NM(183), SITE(96995)); const double t141205 = (num(t141204) * 1.5); set(t141202, NM(183), Value(t141205), SITE(96996)); t141205; });
(void)({ const Value t141206 = c2_66582; invoke(t141206, NM(180), SITE(96997), nullptr, uint32_t(0)); });
(void)({ const Value t141207 = c2_66582; ({ const Value t141208[] = {Value(0.0), Value(0.4)}; invoke(t141207, NM(187), SITE(96998), t141208, uint32_t(2)); }); });
(void)({ const Value t141209 = c2_66582; ({ const Value t141210[] = {Value(0.0), Value((-1.7))}; invoke(t141209, NM(186), SITE(96999), t141210, uint32_t(2)); }); });
(void)({ const Value t141211 = c2_66582; invoke(t141211, NM(184), SITE(97000), nullptr, uint32_t(0)); });
(void)({ const Value t141212[] = {c2_66582, Value(1.25), Value(0.55)}; call(G.awning_1866, undefined, t141212, uint32_t(3)); });
(void)({ const Value t141214 = ({ const Value t141213[] = {(less(get(e_66581, NM(1159), SITE(97001)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_66583, undefined, t141213, uint32_t(1)); }); set(c2_66582, NM(27), t141214, SITE(97002)); t141214; });
(void)({ const Value t141215 = c2_66582; invoke(t141215, NM(182), SITE(97003), nullptr, uint32_t(0)); });
(void)({ const Value t141216 = c2_66582; invoke(t141216, NM(184), SITE(97004), nullptr, uint32_t(0)); });
return undefined;
}
// gnome 54364
Value w10559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66596 = c[0]; Value e_66597 = c[1]; Value c2_66598 = c[2]; Value P15_66599 = c[3]; Value t_66600 = c[4]; 
(void)({ const Value t141271 = c2_66598; ({ const Value t141272[] = {Value((0.16 * std::sin((num(t_66600) * 1.6))))}; invoke(t141271, NM(629), SITE(97034), t141272, uint32_t(1)); }); });
(void)({ const Value t141273 = self; ({ const Value t141274[] = {c2_66598, P15_66599, Value(0.0), Value(1.25)}; invoke(t141273, NM(3144), SITE(97035), t141274, uint32_t(4)); }); });
return undefined;
}
// beat 54780
Value w10590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_66739 = c[0]; Value t141902 = c[1]; if (t141902.undef()) t141902 = Value(0.0); Value id_66740 = t141902; 
Value r_66741 = get(here3_66739, NM(134), SITE(97518));
(void)({ const Value t141904 = self; Value t141903 = get(t141904, NM(1865), SITE(97519)); if (t141903.none()) { t141903 = Value(0.0); set(t141904, NM(1865), t141903, SITE(97520)); } t141903; });
return ({ double t141908 = ({ Value t141906 = get(self, NM(1865), SITE(97521)); (num(t141906) * (0.9 + (0.2 * num(({ const Value t141905[] = {id_66740, Value(72.0)}; call(G.hash_264, undefined, t141905, uint32_t(2)); }))))); }); add(Value(t141908), ({ const Value t141907[] = {id_66740, Value(73.0)}; call(G.hash_264, undefined, t141907, uint32_t(2)); })); });
}
// road 55278
Value w10634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67073 = c[0]; Value R5_67074 = c[1]; 
const Value t142588 = K2_67073; needObject(t142588); Value c2_67075 = get(t142588, NM(160), SITE(98138)); Value box11_67076 = get(t142588, NM(113), SITE(98139)); Value right2_67077 = get(t142588, NM(327), SITE(98140)); Value css12_67078 = get(t142588, NM(263), SITE(98141)); Value mixc17_67079 = get(t142588, NM(264), SITE(98142)); Value L5_67080 = get(t142588, NM(192), SITE(98143)); Value here3_67081 = get(t142588, NM(151), SITE(98144)); Value PX_67082 = get(t142588, NM(323), SITE(98145)); Value PY_67083 = get(t142588, NM(324), SITE(98146)); Value world_67084 = get(t142588, NM(150), SITE(98147)); Value WHITE36_67085 = get(t142588, NM(1187), SITE(98148)); Value smear_67086 = get(t142588, NM(398), SITE(98149)); Value W9_67087 = get(self, NM(957), SITE(98150)); Value g_67088 = get(W9_67087, NM(392), SITE(98151));
if (truthy(get(here3_67081, NM(491), SITE(98152)))) {
return undefined;
}
Value wet7_67089 = get(here3_67081, NM(529), SITE(98153)); Value sky3_67090 = ({ const Value t142589[] = {get(L5_67080, NM(303), SITE(98154)), WHITE36_67085, Value((0.18 * num(get(L5_67080, NM(293), SITE(98155)))))}; call(mixc17_67079, undefined, t142589, uint32_t(3)); }); Value hh_67091 = ({ const Value t142590[] = {get(here3_67081, NM(42), SITE(98156)), get(R5_67074, NM(1580), SITE(98157))}; call(PY_67083, undefined, t142590, uint32_t(2)); }); Value hn_67092 = ({ const Value t142591[] = {get(here3_67081, NM(42), SITE(98158)), Value(28.1)}; call(PY_67083, undefined, t142591, uint32_t(2)); });
(void)({ const Value t142592 = TX(335); set(c2_67075, NM(178), t142592, SITE(98159)); t142592; });

if (less(wet7_67089, Value(0.05), 1)) {
{
Value d_67101 = ({ const Value t142593 = c2_67075; ({ const Value t142594[] = {Value(0.0), Value((num(hh_67091) - 3.0)), Value(0.0), add(hn_67092, Value(3.0))}; invoke(t142593, NM(295), SITE(98160), t142594, uint32_t(4)); }); });
double mud_67102 = (1.0 - ({ double t142597 = (0.85 * num(({ const Value t142595 = get(R5_67074, NM(60), SITE(98161)); ({ const Value t142596[] = {Value(function(w10639, "", 2, {}, 2)), Value(0.0)}; invoke(t142595, NM(429), SITE(98162), t142596, uint32_t(2)); }); }))); (t142597 / num(lengthOf(get(R5_67074, NM(60), SITE(98163)), SITE(98164)))); }));
(void)({ const Value t142598 = d_67101; ({ const Value t142599[] = {Value(0.0), ({ const Value t142600[] = {sky3_67090, Value(((0.34 * num(wet7_67089)) * mud_67102))}; call(css12_67078, undefined, t142600, uint32_t(2)); })}; invoke(t142598, NM(45), SITE(98165), t142599, uint32_t(2)); }); });
(void)({ const Value t142601 = d_67101; ({ const Value t142602[] = {Value(1.0), ({ const Value t142603[] = {({ const Value t142604[] = {get(L5_67080, NM(13), SITE(98166)), get(L5_67080, NM(79), SITE(98167)), Value(0.5)}; call(mixc17_67079, undefined, t142604, uint32_t(3)); }), Value(((0.34 * num(wet7_67089)) * mud_67102))}; call(css12_67078, undefined, t142603, uint32_t(2)); })}; invoke(t142601, NM(45), SITE(98168), t142602, uint32_t(2)); }); });
(void)({ Value t142605 = get(R5_67074, NM(1497), SITE(98169)); f10638(t142605, get(R5_67074, NM(1498), SITE(98170)), c2_67075, R5_67074); });
(void)({ const Value t142606 = d_67101; set(c2_67075, NM(27), t142606, SITE(98171)); t142606; });
(void)({ const Value t142607 = c2_67075; invoke(t142607, NM(182), SITE(98172), nullptr, uint32_t(0)); });
double line10_67103 = ((less(get(here3_67081, NM(134), SITE(98175)), Value(0.04), 0) && less(get(here3_67081, NM(1349), SITE(98176)), Value(0.1), 0)) ? ({ Value t142610 = ({ const Value t142608[] = {Value((0.24 - num(get(g_67088, NM(548), SITE(98173))))), Value(0.0), Value(0.2)}; call(G.ease_263, undefined, t142608, uint32_t(3)); }); (num(t142610) * num(({ const Value t142609[] = {get(g_67088, NM(548), SITE(98174)), Value(0.002), Value(0.05)}; call(G.ease_263, undefined, t142609, uint32_t(3)); }))); }) : 0.0);
if (((line10_67103 > 0.03) && less(smear_67086, Value(9.0), 0))) {
{
(void)({ const Value t142613 = ({ const Value t142611[] = {({ const Value t142612[] = {get(R5_67074, NM(1383), SITE(98177)), WHITE36_67085, Value(0.08)}; call(mixc17_67079, undefined, t142612, uint32_t(3)); }), Value((0.7 * line10_67103))}; call(css12_67078, undefined, t142611, uint32_t(2)); }); set(c2_67075, NM(27), t142613, SITE(98178)); t142613; });
for (Walk t142614(({ const Value t142615 = R5_67074; invoke(t142615, NM(1602), SITE(98179), nullptr, uint32_t(0)); })); t142614.next();) { Value z_67106 = t142614.now();
{
(void)f10635(z_67106, 0.3, c2_67075, R5_67074);
(void)({ const Value t142616 = c2_67075; invoke(t142616, NM(182), SITE(98180), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_67088, NM(3101), SITE(98181)), Value(0.05), 1) || less(get(here3_67081, NM(3099), SITE(98182)), Value(0.03), 1))) {
{
(void)({ Value t142617 = get(R5_67074, NM(1497), SITE(98183)); f10638(t142617, get(R5_67074, NM(1498), SITE(98184)), c2_67075, R5_67074); });
(void)({ const Value t142621 = ({ const Value t142618[] = {({ const Value t142619[] = {get(L5_67080, NM(303), SITE(98185)), WHITE36_67085, Value(0.5)}; call(mixc17_67079, undefined, t142619, uint32_t(3)); }), Value(({ double t142620 = (0.16 * num(get(g_67088, NM(3101), SITE(98186)))); (t142620 + (0.22 * num(get(here3_67081, NM(3099), SITE(98187))))); }))}; call(css12_67078, undefined, t142618, uint32_t(2)); }); set(c2_67075, NM(27), t142621, SITE(98188)); t142621; });
(void)({ const Value t142622 = c2_67075; invoke(t142622, NM(182), SITE(98189), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_67081, NM(1349), SITE(98190)), Value(0.02), 1)) {
{
Value q2_67107 = ({ const Value t142623[] = {get(here3_67081, NM(1349), SITE(98191)), Value(0.0), Value(0.8)}; call(G.ease_263, undefined, t142623, uint32_t(3)); }); Value snow2_67108 = ({ const Value t142624[] = {get(L5_67080, NM(79), SITE(98192)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t142625 = (0.22 + (0.16 * num(get(L5_67080, NM(351), SITE(98193))))); (t142625 + (0.62 * num(get(L5_67080, NM(293), SITE(98194))))); }))}; call(mixc17_67079, undefined, t142624, uint32_t(3)); });
(void)({ Value t142626 = get(R5_67074, NM(1497), SITE(98195)); f10638(t142626, get(R5_67074, NM(1498), SITE(98196)), c2_67075, R5_67074); });
(void)({ const Value t142628 = ({ const Value t142627[] = {snow2_67108, Value((0.9 * num(q2_67107)))}; call(css12_67078, undefined, t142627, uint32_t(2)); }); set(c2_67075, NM(27), t142628, SITE(98197)); t142628; });
(void)({ const Value t142629 = c2_67075; invoke(t142629, NM(182), SITE(98198), nullptr, uint32_t(0)); });
Value slush_67109 = ({ const Value t142630[] = {snow2_67108, get(R5_67074, NM(1383), SITE(98199)), Value((0.95 - (0.25 * num(({ const Value t142631[] = {get(here3_67081, NM(1349), SITE(98200)), Value(0.6), Value(1.0)}; call(G.ease_263, undefined, t142631, uint32_t(3)); })))))}; call(mixc17_67079, undefined, t142630, uint32_t(3)); });
(void)({ const Value t142634 = ({ const Value t142632[] = {slush_67109, Value((0.9 * (1.0 - (0.35 * num(({ const Value t142633[] = {get(here3_67081, NM(1349), SITE(98201)), Value(0.75), Value(1.0)}; call(G.ease_263, undefined, t142633, uint32_t(3)); }))))))}; call(css12_67078, undefined, t142632, uint32_t(2)); }); set(c2_67075, NM(27), t142634, SITE(98202)); t142634; });
for (Walk t142635(({ const Value t142636 = R5_67074; invoke(t142636, NM(1602), SITE(98203), nullptr, uint32_t(0)); })); t142635.next();) { Value z_67110 = t142635.now();
{
(void)f10635(z_67110, 0.24, c2_67075, R5_67074);
(void)({ const Value t142637 = c2_67075; invoke(t142637, NM(182), SITE(98204), nullptr, uint32_t(0)); });
}
}
{
Value grit_67111 = ({ const Value t142638[] = {snow2_67108, ({ const Value t142639 = L5_67080; ({ const Value t142640[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t142639, NM(297), SITE(98205), t142640, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_67079, undefined, t142638, uint32_t(3)); }); Value n3_67112 = get(R5_67074, NM(1379), SITE(98206)); Value dX_67113 = get(R5_67074, NM(1377), SITE(98207));
(void)({ const Value t142642 = ({ const Value t142641[] = {grit_67111, Value((0.34 * num(q2_67107)))}; call(css12_67078, undefined, t142641, uint32_t(2)); }); set(c2_67075, NM(27), t142642, SITE(98208)); t142642; });
(void)({ Value t142643 = Value(function(w10641, "", 1, {R5_67074}, 2)); Value t142644 = Value(function(w10642, "", 1, {R5_67074}, 2)); f10640(t142643, t142644, G.sanded_1730, c2_67075, K2_67073, dX_67113, n3_67112, PX_67082, PY_67083, world_67084); });
(void)({ const Value t142646 = ({ const Value t142645[] = {grit_67111, Value((0.42 * num(q2_67107)))}; call(css12_67078, undefined, t142645, uint32_t(2)); }); set(c2_67075, NM(27), t142646, SITE(98209)); t142646; });
Value some2_67115 = Value(function(w10643, "some2", 1, {world_67084}, 2));
(void)({ Value t142647 = Value(function(w10644, "", 1, {R5_67074}, 2)); f10640(t142647, Value(function(w10645, "", 1, {R5_67074}, 2)), some2_67115, c2_67075, K2_67073, dX_67113, n3_67112, PX_67082, PY_67083, world_67084); });
(void)({ Value t142648 = Value(function(w10646, "", 1, {R5_67074}, 2)); f10640(t142648, Value(function(w10647, "", 1, {R5_67074}, 2)), some2_67115, c2_67075, K2_67073, dX_67113, n3_67112, PX_67082, PY_67083, world_67084); });
}
(void)({ const Value t142651 = ({ const Value t142649[] = {({ const Value t142650[] = {snow2_67108, get(L5_67080, NM(13), SITE(98210)), Value(0.25)}; call(mixc17_67079, undefined, t142650, uint32_t(3)); }), Value((0.5 * num(q2_67107)))}; call(css12_67078, undefined, t142649, uint32_t(2)); }); set(c2_67075, NM(27), t142651, SITE(98211)); t142651; });
(void)({ const Value t142652 = c2_67075; invoke(t142652, NM(180), SITE(98212), nullptr, uint32_t(0)); });
for (Walk t142653(({ Arr* t142655 = array(2); spread(t142655, (truthy(get(K2_67073, NM(458), SITE(98213))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t142655->push(listed({Value(28.4), Value(0.16)})); Value{t142655}; })); t142653.next();) { const Value t142654 = listOf(t142653.now()); Value z_67133 = element(t142654, 0.0); Value up6_67134 = element(t142654, 1.0);
{
double m3_67135 = ({ Value t142656 = get(K2_67073, NM(202), SITE(98214)); (num(t142656) / num(add(z_67133, get(K2_67073, NM(314), SITE(98215))))); });
{ double X_67136 = (std::floor((num(get(K2_67073, NM(148), SITE(98216))) / 2.6)) * 2.6);
for (; ({ double t142658 = X_67136; less(Value(t142658), get(K2_67073, NM(149), SITE(98217)), 0); }); (void)(X_67136 = (X_67136 + 2.6))) {
{
Value h4_67137 = ({ const Value t142659[] = {get(world_67084, NM(137), SITE(98218)), Value((2110.0 + double(i32(num(z_67133)) | i32(0.0)))), Value(Jround((X_67136 / 2.6)))}; call(G.hash_264, undefined, t142659, uint32_t(3)); });
(void)({ const Value t142660 = c2_67075; ({ const Value t142661[] = {({ const Value t142662[] = {Value(({ double t142664 = X_67136; (t142664 + (2.6 * num(({ const Value t142663[] = {get(world_67084, NM(137), SITE(98219)), Value((2112.0 + double(i32(num(z_67133)) | i32(0.0)))), Value(Jround((X_67136 / 2.6)))}; call(G.hash_264, undefined, t142663, uint32_t(3)); })))); })), z_67133}; call(PX_67082, undefined, t142662, uint32_t(2)); }), ({ const Value t142665[] = {({ Value t142668 = ({ const Value t142666 = world_67084; ({ const Value t142667[] = {Value(X_67136)}; invoke(t142666, NM(42), SITE(98220), t142667, uint32_t(1)); }); }); add(t142668, Value((num(up6_67134) * num(h4_67137)))); }), z_67133}; call(PY_67083, undefined, t142665, uint32_t(2)); }), Value(({ double t142669 = ((0.7 + (1.6 * num(h4_67137))) * m3_67135); (t142669 + ((num(smear_67086) * m3_67135) * 0.3)); })), Value(Jmax(0.8, ((num(up6_67134) * num(h4_67137)) * m3_67135)))}; invoke(t142660, NM(245), SITE(98221), t142661, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t142670 = c2_67075; invoke(t142670, NM(182), SITE(98222), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_67081, NM(857), SITE(98223)), Value(0.03), 1)) {
{
Value sand3_67138 = ({ const Value t142671 = L5_67080; ({ const Value t142672[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t142671, NM(297), SITE(98224), t142672, uint32_t(1)); }); }); Value z0_67139 = element(get(R5_67074, NM(1498), SITE(98225)), 0.0); double dz__67140 = (num(get(R5_67074, NM(1580), SITE(98226))) - 28.0); double cell3_67141 = 9.0;
(void)({ const Value t142673 = c2_67075; invoke(t142673, NM(180), SITE(98227), nullptr, uint32_t(0)); });
{ double e_67142 = 0.0;
for (; (e_67142 < 7.0); (e_67142 = (e_67142 + 1.0))) {
{
Value z_67143 = add(z0_67139, Value(((dz__67140 * (e_67142 + 0.5)) / 7.0))); double m3_67144 = ({ Value t142675 = get(K2_67073, NM(202), SITE(98228)); (num(t142675) / num(add(z_67143, get(K2_67073, NM(314), SITE(98229))))); }); double run9_67145 = ({ double t142677 = (num(get(self, NM(1264), SITE(98230))) * 0.22); (t142677 * (0.8 + (0.4 * num(({ const Value t142676[] = {Value(2.0), Value(e_67142)}; call(G.hash_264, undefined, t142676, uint32_t(2)); }))))); });
{ double i_67146 = std::floor((num(add(get(K2_67073, NM(148), SITE(98231)), Value(run9_67145))) / cell3_67141));
for (; ({ double t142679 = i_67146; (t142679 <= (num(add(get(K2_67073, NM(149), SITE(98232)), Value(run9_67145))) / cell3_67141)); }); (i_67146 = (i_67146 + 1.0))) {
{
double q2_67147 = ({ double t142681 = (num(({ const Value t142680[] = {get(world_67084, NM(137), SITE(98233)), Value((2120.0 + e_67142)), Value(i_67146)}; call(G.hash_264, undefined, t142680, uint32_t(3)); })) - 1.0); (t142681 + (0.85 * num(get(here3_67081, NM(857), SITE(98234))))); });
if ((q2_67147 < 0.0)) {
continue;
}
double X_67148 = ({ double t142683 = ((i_67146 * cell3_67141) - run9_67145); (t142683 + (cell3_67141 * num(({ const Value t142682[] = {get(world_67084, NM(137), SITE(98235)), Value((2131.0 + (7.0 * e_67142))), Value(i_67146)}; call(G.hash_264, undefined, t142682, uint32_t(3)); })))); }); double l_67149 = ((2.0 + (9.0 * q2_67147)) * (1.0 + (num(smear_67086) * 0.3))); Value x_67150 = ({ const Value t142684[] = {Value(X_67148), z_67143}; call(PX_67082, undefined, t142684, uint32_t(2)); }); Value y_67151 = ({ const Value t142685[] = {({ const Value t142686 = world_67084; ({ const Value t142687[] = {Value(X_67148)}; invoke(t142686, NM(42), SITE(98236), t142687, uint32_t(1)); }); }), z_67143}; call(PY_67083, undefined, t142685, uint32_t(2)); }); double t_67152 = Jmax(0.7, (((0.1 + (0.22 * q2_67147)) * m3_67144) * 0.5));
(void)({ const Value t142688 = c2_67075; ({ const Value t142689[] = {Value((num(x_67150) - (l_67149 * m3_67144))), y_67151}; invoke(t142688, NM(187), SITE(98237), t142689, uint32_t(2)); }); });
(void)({ const Value t142690 = c2_67075; ({ const Value t142691[] = {x_67150, Value((num(y_67151) - t_67152)), add(x_67150, Value(((l_67149 * m3_67144) * 0.6))), y_67151}; invoke(t142690, NM(243), SITE(98238), t142691, uint32_t(4)); }); });
(void)({ const Value t142692 = c2_67075; ({ const Value t142693[] = {x_67150, add(y_67151, Value((t_67152 * 0.8))), Value((num(x_67150) - (l_67149 * m3_67144))), y_67151}; invoke(t142692, NM(243), SITE(98239), t142693, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t142695 = ({ const Value t142694[] = {sand3_67138, Value((0.34 + (0.3 * num(get(here3_67081, NM(857), SITE(98240))))))}; call(css12_67078, undefined, t142694, uint32_t(2)); }); set(c2_67075, NM(27), t142695, SITE(98241)); t142695; });
(void)({ const Value t142696 = c2_67075; invoke(t142696, NM(182), SITE(98242), nullptr, uint32_t(0)); });
{ double i_67153 = 0.0;
for (; (i_67153 < 5.0); (i_67153 = (i_67153 + 1.0))) {
{
double G21_67154 = (50.0 + (35.0 * num(({ const Value t142698[] = {Value(43.0), Value(i_67153)}; call(G.hash_264, undefined, t142698, uint32_t(2)); })))); const Value t142702 = listOf(({ const Value t142699[] = {({ const Value t142700[] = {Value(42.0), Value(i_67153)}; call(G.hash_264, undefined, t142700, uint32_t(2)); }), Value(G21_67154), ({ Value t142701 = get(self, NM(78), SITE(98243)); add(t142701, get(self, NM(1264), SITE(98244))); })}; call(G.pass_1868, undefined, t142699, uint32_t(3)); })); Value d_67155 = element(t142702, 0.0); Value j_67156 = element(t142702, 1.0); double X_67157 = (num(d_67155) - (G21_67154 * 0.35)); Value z_67158 = add(z0_67139, Value((dz__67140 * num(({ const Value t142703[] = {Value(41.0), Value(i_67153), j_67156}; call(G.hash_264, undefined, t142703, uint32_t(3)); }))))); double m3_67159 = ({ Value t142704 = get(K2_67073, NM(202), SITE(98245)); (num(t142704) / num(add(z_67158, get(K2_67073, NM(314), SITE(98246))))); }); Value q2_67160 = ({ const Value t142705[] = {Value(44.0), Value(i_67153), j_67156}; call(G.hash_264, undefined, t142705, uint32_t(3)); });
(void)({ Value t142710 = ({ const Value t142706[] = {add(get(self, NM(78), SITE(98247)), Value(X_67157)), z_67158}; call(PX_67082, undefined, t142706, uint32_t(2)); }); Value t142711 = ({ const Value t142707[] = {({ Value t142708 = add(get(here3_67081, NM(42), SITE(98248)), Value(0.15)); add(t142708, Value((0.2 * num(q2_67160)))); }), z_67158}; call(PY_67083, undefined, t142707, uint32_t(2)); }); double t142712 = ((5.0 + (10.0 * num(q2_67160))) * m3_67159); double t142713 = ((0.3 + (0.4 * num(({ const Value t142709[] = {Value(45.0), Value(i_67153), j_67156}; call(G.hash_264, undefined, t142709, uint32_t(3)); })))) * m3_67159); f1914(c2_67075, t142710, t142711, Value(t142712), Value(t142713), sand3_67138, Value((0.42 * num(get(here3_67081, NM(857), SITE(98249)))))); });
}
} }
}
}
(void)({ const Value t142714 = self; ({ const Value t142715[] = {K2_67073, R5_67074}; invoke(t142714, NM(1947), SITE(98250), t142715, uint32_t(2)); }); });
(void)({ const Value t142716 = self; ({ const Value t142717[] = {K2_67073, R5_67074}; invoke(t142716, NM(282), SITE(98251), t142717, uint32_t(2)); }); });
return undefined;
}
// stand2 56219
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value p_67934 = c[0]; Value t144052 = c[1]; if (t144052.undef()) t144052 = Value(0.36); Value h4_67935 = t144052; 
(void)({ const Value t144053 = p_67934; ({ const Value t144054[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(7346)}; invoke(t144053, NM(254), SITE(99320), t144054, uint32_t(2)); }); });
(void)({ const Value t144055 = p_67934; ({ const Value t144056[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(7347), Value(0.0)}; invoke(t144055, NM(254), SITE(99321), t144056, uint32_t(3)); }); });
(void)({ const Value t144057 = p_67934; ({ const Value t144058[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_67935) - 0.2))), G.STEEL3_1888}; invoke(t144057, NM(158), SITE(99322), t144058, uint32_t(5)); }); });
(void)({ const Value t144059 = p_67934; ({ const Value t144060[] = {glue({TX(7358), h4_67935, TX(7359), Value((num(h4_67935) - 0.035)), TX(7360), h4_67935, TX(7361), Value((num(h4_67935) - 0.012)), TX(7362)}), TX(1747)}; invoke(t144059, NM(248), SITE(99323), t144060, uint32_t(2)); }); });
return undefined;
}
// pizza 56522
Value w10739(const Call& c) { (void)c;     Value p_68023 = c[0]; Value t144386 = c[1]; if (t144386.undef()) t144386 = Value(object()); Value s2_68024 = t144386; 
(void)({ const Value t144387 = p_68023; ({ const Value t144388[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7399)}; invoke(t144387, NM(158), SITE(99486), t144388, uint32_t(5)); }); });
if (truthy(get(s2_68024, NM(399), SITE(99487)))) {
{
(void)({ const Value t144389 = p_68023; ({ const Value t144390[] = {Value(0.33), Value(0.036), Value(function(w10740, "", 1, {}, 2)), Value(1.92)}; invoke(t144389, NM(419), SITE(99488), t144390, uint32_t(4)); }); });
Value n3_68025 = ({ const Value t144391 = get(s2_68024, NM(12), SITE(99489)); !t144391.none() ? t144391 : Value(3.0); });
{ double i_68027 = 0.0;
for (; less(Value(i_68027), n3_68025, 0); (i_68027 = (i_68027 + 1.0))) {
{
(void)({ const Value t144393 = p_68023; ({ const Value t144394[] = {listed({listed({Value((0.03 + (i_68027 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_68027 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_68027 * 0.09))), Value(0.055)})}), TX(7400)}; invoke(t144393, NM(254), SITE(99490), t144394, uint32_t(2)); }); });
(void)({ const Value t144395 = p_68023; ({ const Value t144396[] = {Value((0.075 + (i_68027 * 0.09))), Value(0.046), Value(0.007), TX(7401), Value(0.0)}; invoke(t144395, NM(143), SITE(99491), t144396, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t144397 = p_68023; ({ const Value t144398[] = {TX(7402), Value(0.165), Value(0.008), Value(0.026), TX(3960)}; invoke(t144397, NM(153), SITE(99492), t144398, uint32_t(5)); }); });
}
return undefined;
}
// tins 56648
Value w10754(const Call& c) { (void)c;     Value p_68081 = c[0]; Value l_68082 = c[1]; 
return ({ const Value t144598 = l_68082; ({ const Value t144599[] = {Value(function(w10755, "", 1, {p_68081}, 2))}; invoke(t144598, NM(21), SITE(99604), t144599, uint32_t(1)); }); });
}
// baseOf 57982
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_68666 = c[0]; Value a2_68667 = c[1]; Value b_68668 = c[2]; 
Value l_68669 = ({ const Value t145833 = ({ const Value t145832[] = {get(K2_68666, NM(150), SITE(100436))}; call(G.ageOf_1733, undefined, t145832, uint32_t(1)); }); ({ const Value t145834[] = {a2_68667, b_68668}; invoke(t145833, NM(379), SITE(100437), t145834, uint32_t(2)); }); }); Value q2_68670 = ({ const Value t145835 = l_68669; ({ const Value t145836[] = {Value(function(w10891, "", 2, {}, 2))}; invoke(t145835, NM(429), SITE(100438), t145836, uint32_t(1)); }); });
(void)({ Value t145838 = G.R0_2012; ({ const Value t145837 = get(q2_68670, NM(164), SITE(100439)); set(t145838, NM(164), t145837, SITE(100440)); t145837; }); });
return ({ const Value t145839[] = {K2_68666, get(get(q2_68670, NM(164), SITE(100441)), NM(318), SITE(100442))}; call(G.tarCol_2008, undefined, t145839, uint32_t(2)); });
}
// window_ 59040
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68785 = c[0]; Value h4_68786 = c[1]; Value r_68787 = c[2]; Value p_68788 = c[3]; 
(void)(h4_68786 = Value(Jmod((Jmod(num(h4_68786), 24.0) + 24.0), 24.0)));
Value d_68789 = ({ const Value t146017[] = {get(L5_68785, NM(378), SITE(100471)), p_68788, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_2059, undefined, t146017, uint32_t(5)); });
if (less(d_68789, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_68787, Value(0.968), 1)) {
return d_68789;
}
if (less(r_68787, Value(0.8), 1)) {
return Value(0.0);
}
double w_68790 = (1.0 / 50.0); double on13_68791 = (16.4 + (3.6 * num(({ const Value t146018[] = {Value(({ double t146019 = (num(r_68787) * 7.31); (t146019 + (num(p_68788) * 0.37)); }))}; call(G.frac3_2065, undefined, t146018, uint32_t(1)); })))); double off3_68792 = (21.0 + (3.1 * num(({ const Value t146020[] = {({ const Value t146021[] = {Value(({ double t146022 = (num(p_68788) * 5.17); (t146022 + (num(r_68787) * 2.3)); }))}; call(G.frac3_2065, undefined, t146021, uint32_t(1)); })}; call(G.S6_2060, undefined, t146020, uint32_t(1)); })))); double e_68793 = ({ double t146029 = ({ Value t146025 = ({ const Value t146023[] = {Value(((num(h4_68786) - on13_68791) / w_68790))}; call(G.clamp4_260, undefined, t146023, uint32_t(1)); }); (num(t146025) * num(({ const Value t146024[] = {Value(((off3_68792 - num(h4_68786)) / w_68790))}; call(G.clamp4_260, undefined, t146024, uint32_t(1)); }))); }); (t146029 + ({ Value t146028 = ({ const Value t146026[] = {Value(((num(add(h4_68786, Value(24.0))) - on13_68791) / w_68790))}; call(G.clamp4_260, undefined, t146026, uint32_t(1)); }); (num(t146028) * num(({ const Value t146027[] = {Value((((off3_68792 - num(h4_68786)) - 24.0) / w_68790))}; call(G.clamp4_260, undefined, t146027, uint32_t(1)); }))); })); }); double m0_68794 = (4.9 + (2.2 * num(({ const Value t146030[] = {Value((num(r_68787) * 13.7))}; call(G.frac3_2065, undefined, t146030, uint32_t(1)); })))); double m3_68795 = ((Jmod((num(r_68787) * 10.0), 1.0) < 0.62) ? ({ Value t146034 = ({ const Value t146031[] = {Value(((num(h4_68786) - m0_68794) / w_68790))}; call(G.clamp4_260, undefined, t146031, uint32_t(1)); }); (num(t146034) * num(({ const Value t146032[] = {Value((({ double t146033 = ((m0_68794 + 0.5) + (1.4 * num(p_68788))); (t146033 - num(h4_68786)); }) / w_68790))}; call(G.clamp4_260, undefined, t146032, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_68789) * Jmax(e_68793, m3_68795)));
}
// limitMag 59050
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68797 = c[0]; 
return Value(({ Value t146037 = ({ const Value t146035[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t146036[] = {get(L5_68797, NM(378), SITE(100472)), Value((-3.5)), Value((-17.0))}; call(G.ease_263, undefined, t146036, uint32_t(3)); })), 0.72))}; call(G.mix3_261, undefined, t146035, uint32_t(3)); }); (num(t146037) - (1.6 * num(get(L5_68797, NM(351), SITE(100473))))); }));
}
// swing 59196
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_68819 = c[0]; Value view10_68820 = c[1]; 
return ({ Obj* t146121 = object(4); copyInto(t146121, sky3_68819); t146121->put(NM(292), ({ Obj* t146122 = object(3); copyInto(t146122, get(sky3_68819, NM(292), SITE(100525))); t146122->put(NM(1728), get(get(sky3_68819, NM(292), SITE(100526)), NM(353), SITE(100527))); t146122->put(NM(353), add(view10_68820, ({ const Value t146123[] = {Value((num(get(get(sky3_68819, NM(292), SITE(100528)), NM(353), SITE(100529))) - num(view10_68820)))}; call(G.squeeze_2073, undefined, t146123, uint32_t(1)); }))); Value{t146122}; })); t146121->put(NM(351), ({ Obj* t146124 = object(2); copyInto(t146124, get(sky3_68819, NM(351), SITE(100530))); t146124->put(NM(353), add(view10_68820, ({ const Value t146125[] = {Value((num(get(get(sky3_68819, NM(351), SITE(100531)), NM(353), SITE(100532))) - num(view10_68820)))}; call(G.squeeze_2073, undefined, t146125, uint32_t(1)); }))); Value{t146124}; })); t146121->put(NM(552), ({ Value t146127; t146127 = ({ const Value t146128 = get(sky3_68819, NM(552), SITE(100533)); if (t146128.none()) goto L146126; ({ const Value t146129[] = {Value(function(w10931, "", 1, {view10_68820}, 2))}; invoke(t146128, NM(16), SITE(100534), t146129, uint32_t(1)); }); }); L146126: t146127; })); Value{t146121}; });
}
// box 59796
Value w10961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_68927 = c[0]; Value X12_68928 = c[1]; Value d0_68929 = c[2]; Value d1_68930 = c[3]; Value y02_68931 = c[4]; Value y12_68932 = c[5]; Value c2_68933 = c[6]; 
(void)({ const Value t146332 = self; ({ const Value t146333[] = {X02_68927, d0_68929, d1_68930, y02_68931, y12_68932, ({ const Value t146334[] = {c2_68933, Value(0.74)}; call(G.dim_2106, undefined, t146334, uint32_t(2)); })}; invoke(t146332, NM(115), SITE(100722), t146333, uint32_t(6)); }); });
(void)({ const Value t146335 = self; ({ const Value t146336[] = {X12_68928, d0_68929, d1_68930, y02_68931, y12_68932, ({ const Value t146337[] = {c2_68933, Value(0.82)}; call(G.dim_2106, undefined, t146337, uint32_t(2)); })}; invoke(t146335, NM(115), SITE(100723), t146336, uint32_t(6)); }); });
(void)({ const Value t146338 = self; ({ const Value t146339[] = {X02_68927, X12_68928, y02_68931, y12_68932, d0_68929, ({ const Value t146340[] = {c2_68933, Value(0.92)}; call(G.dim_2106, undefined, t146340, uint32_t(2)); })}; invoke(t146338, NM(367), SITE(100724), t146339, uint32_t(6)); }); });
(void)({ const Value t146341 = self; ({ const Value t146342[] = {X02_68927, X12_68928, d0_68929, d1_68930, y12_68932, y12_68932, ({ const Value t146343[] = {c2_68933, Value(1.06)}; call(G.dim_2106, undefined, t146343, uint32_t(2)); })}; invoke(t146341, NM(462), SITE(100725), t146342, uint32_t(7)); }); });
return undefined;
}
// leaf4 67689
Value f11205(double e_70528, double len3_70529, Value col_70530, Value X_70518, Value Y_70519, Value P15_70512) { 
double u_70531 = (M_PI * e_70528); Value up6_70532 = Value(array()); Value lo_70533 = Value(array());
{ double k_70534 = 0.0;
for (; (k_70534 <= 6.0); (k_70534 = (k_70534 + 1.0))) {
{
double v_70535 = (k_70534 / 6.0); Value x_70536 = add(X_70518, Value(((std::cos(u_70531) * len3_70529) * v_70535))); double y_70537 = (num(add(Y_70519, Value((((std::sin(u_70531) * len3_70529) * v_70535) * 0.92)))) - ((0.95 * v_70535) * v_70535)); double w_70538 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_70535 * 0.9))))), 0.7));
(void)({ const Value t150155 = up6_70532; ({ const Value t150156[] = {listed({x_70536, Value((y_70537 + (w_70538 * 0.45)))})}; invoke(t150155, NM(2), SITE(102702), t150156, uint32_t(1)); }); });
(void)({ const Value t150157 = lo_70533; ({ const Value t150158[] = {listed({x_70536, Value((y_70537 - (w_70538 * 0.75)))})}; invoke(t150157, NM(1143), SITE(102703), t150158, uint32_t(1)); }); });
}
} }
(void)({ const Value t150159 = P15_70512; ({ const Value t150160[] = {({ Arr* t150161 = array(2); spread(t150161, up6_70532); spread(t150161, lo_70533); Value{t150161}; }), ({ const Value t150162 = get(P15_70512, NM(1157), SITE(102704)); ({ const Value t150163[] = {col_70530, Value(0.35)}; invoke(t150162, NM(310), SITE(102705), t150163, uint32_t(2)); }); }), Value(false)}; invoke(t150159, NM(275), SITE(102706), t150160, uint32_t(3)); }); });
return undefined;
}
// function 67933
Value w11222(const Call& c) { (void)c;     Value e_70683 = c[0]; 
return listed({listed({Value((64.0 + (num(e_70683) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_70683) * 5.0))), Value((-1.0))})});
}
// malga 68062
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70768 = c[0]; Value i_70769 = c[1]; Value T6_70770 = c[2]; 
Value P15_70771 = f139(K2_70768, T6_70770, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t150803 = T6_70770; ({ const Value t150804[] = {Value(1.0)}; invoke(t150803, NM(158), SITE(103065), t150804, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_70772 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t150805 = P15_70771; ({ const Value t150806[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2230, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t150805, NM(96), SITE(103066), t150806, uint32_t(9)); }); });
(void)({ const Value t150807 = P15_70771; ({ const Value t150808[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_70772, Value(false)}; invoke(t150807, NM(113), SITE(103067), t150808, uint32_t(6)); }); });
(void)({ const Value t150809 = P15_70771; ({ const Value t150810[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_70769, NM(137), SITE(103068))}; invoke(t150809, NM(284), SITE(103069), t150810, uint32_t(9)); }); });
(void)({ const Value t150811 = P15_70771; ({ const Value t150812[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t150811, NM(96), SITE(103070), t150812, uint32_t(9)); }); });
(void)({ const Value t150813 = P15_70771; ({ const Value t150814[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_70772}; invoke(t150813, NM(113), SITE(103071), t150814, uint32_t(5)); }); });
(void)({ const Value t150815 = P15_70771; ({ const Value t150816[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_70769, NM(137), SITE(103072)), Value(1.0))}; invoke(t150815, NM(284), SITE(103073), t150816, uint32_t(9)); }); });
(void)({ const Value t150817 = P15_70771; ({ const Value t150818[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_70769, NM(137), SITE(103074)), Value(2.0))}; invoke(t150817, NM(284), SITE(103075), t150818, uint32_t(9)); }); });
(void)({ const Value t150819 = P15_70771; ({ const Value t150820[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t150819, NM(113), SITE(103076), t150820, uint32_t(5)); }); });
(void)({ const Value t150821 = P15_70771; ({ const Value t150822[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t150821, NM(113), SITE(103077), t150822, uint32_t(5)); }); });
(void)({ const Value t150823 = P15_70771; ({ const Value t150824[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t150823, NM(290), SITE(103078), t150824, uint32_t(7)); }); });
(void)({ const Value t150825 = P15_70771; ({ const Value t150826[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_70771, NM(269), SITE(103079)), Value(0.9)}; invoke(t150825, NM(276), SITE(103080), t150826, uint32_t(3)); }); });
(void)({ const Value t150827 = P15_70771; ({ const Value t150828[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t150827, NM(275), SITE(103081), t150828, uint32_t(3)); }); });
{ double e_70773 = 0.0;
for (; (e_70773 < 4.0); (e_70773 = (e_70773 + 1.0))) {
(void)({ const Value t150830 = P15_70771; ({ const Value t150831[] = {Value(((-5.0) + (e_70773 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t150830, NM(113), SITE(103082), t150831, uint32_t(6)); }); });
} }
if (less(get(K2_70768, NM(358), SITE(103083)), Value(0.3), 0)) {
(void)({ Value t150833; t150833 = ({ const Value t150834 = K2_70768; const Value t150835 = get(t150834, NM(1557), SITE(103084)); if (t150835.none()) goto L150832; ({ const Value t150836[] = {made(SHAPE(1802), {get(i_70769, NM(78), SITE(103085)), get(i_70769, NM(139), SITE(103086)), Value(double(i32(num(get(i_70769, NM(137), SITE(103087)))) & i32(4095.0))), get(T6_70770, NM(158), SITE(103088))}), TX(6840), made(SHAPE(1085), {Value(5.0)})}; call(t150835, t150834, t150836, uint32_t(3)); }); }); L150832: t150833; });
}
return undefined;
}
// function 68523
Value w11275(const Call& c) { Globals& G = *now_; (void)c;   const Value X_71076 = c.fn->held_()[0]; const Value wide4_71077 = c.fn->held_()[1];  Value q2_71078 = c[0]; 
return ({ const Value t151683 = ({ const bool t151680 = equal(get(q2_71078, NM(57), SITE(103636)), TX(204)); !t151680 ? Value(t151680) : ({ Value t151679 = G.AIR6_2258; element(t151679, get(q2_71078, NM(116), SITE(103637))); }); }); !truthy(t151683) ? t151683 : Value(({ double t151682 = std::fabs((num(X_71076) - num(get(q2_71078, NM(78), SITE(103638))))); less(Value(t151682), add(({ Value t151681 = G.AIR6_2258; element(t151681, get(q2_71078, NM(116), SITE(103639))); }), wide4_71077), 0); })); });
}
// function 69000
Value w11346(const Call& c) { (void)c;     Value R5_71405 = c[0]; 
return Value((truthy(get(R5_71405, NM(3099), SITE(104133))) ? 1.0 : 0.0));
}
// summer 69275
Value w11374(const Call& c) { Globals& G = *now_; (void)c;     Value e_71523 = c[0]; 
return ({ const bool t152689 = (less(get(e_71523, NM(359), SITE(104248)), Value(135.0), 1) && less(get(e_71523, NM(359), SITE(104249)), Value(265.0), 0)); !t152689 ? Value(t152689) : ({ const Value t152688[] = {e_71523}; call(G.day2_2308, undefined, t152688, uint32_t(1)); }); });
}
// function 69841
Value w11433(const Call& c) { (void)c;   const Value P15_71754 = c.fn->held_()[0];  const Value t153120 = listOf(c[0]); Value t_71755 = element(t153120, 0.0); Value a2_71756 = element(t153120, 1.0); 
(void)({ const Value t153121 = P15_71754; ({ const Value t153122[] = {Value((num(a2_71756) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t153121, NM(113), SITE(104527), t153122, uint32_t(5)); }); });
(void)({ const Value t153123 = P15_71754; ({ const Value t153124[] = {Value((num(a2_71756) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t153123, NM(113), SITE(104528), t153124, uint32_t(5)); }); });
(void)({ const Value t153125 = P15_71754; ({ const Value t153126[] = {t_71755, a2_71756, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t153125, NM(39), SITE(104529), t153126, uint32_t(5)); }); });
return undefined;
}
// rock 70058
Value w11460(const Call& c) { (void)c;     Value r_71885 = c[0]; 
return (less(r_71885, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_71885, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// city 71256
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72284 = c[0]; Value i_72285 = c[1]; Value T6_72286 = c[2]; 
const Value t154335 = K2_72284; needObject(t154335); Value c2_72287 = get(t154335, NM(160), SITE(105215)); Value css12_72288 = get(t154335, NM(263), SITE(105216)); Value mixc17_72289 = get(t154335, NM(264), SITE(105217)); Value L5_72290 = get(t154335, NM(192), SITE(105218)); Value time_72291 = get(t154335, NM(154), SITE(105219)); const Value t154336 = T6_72286; needObject(t154336); Value r_72292 = get(t154336, NM(158), SITE(105220)); double m3_72293 = Jmax((num(get(T6_72286, NM(265), SITE(105221))) * 1.1), 0.085); double y_72294 = (({ Value t154337 = get(T6_72286, NM(8), SITE(105222)); Jmin(num(t154337), num(add(get(K2_72284, NM(814), SITE(105223)), Value(1.0)))); }) + 1.0); Value P15_72295 = ({ const Value t154338[] = {K2_72284, get(T6_72286, NM(114), SITE(105224)), Value(y_72294), Value(m3_72293), get(T6_72286, NM(49), SITE(105225))}; call(G.pen4_2359, undefined, t154338, uint32_t(5)); }); Value n3_72296 = get(L5_72290, NM(352), SITE(105226)); Value hz_72297 = get(T6_72286, NM(393), SITE(105227));
if (less(n3_72296, Value(0.05), 1)) {
{
double R5_72300 = (1500.0 * m3_72293); Value g_72301 = ({ const Value t154339 = c2_72287; ({ const Value t154340[] = {get(T6_72286, NM(114), SITE(105228)), Value(y_72294), Value(0.0), get(T6_72286, NM(114), SITE(105229)), Value(y_72294), Value(R5_72300)}; invoke(t154339, NM(44), SITE(105230), t154340, uint32_t(6)); }); });
(void)({ const Value t154341 = g_72301; ({ const Value t154342[] = {Value(0.0), ({ const Value t154343[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_72296)))}; call(css12_72288, undefined, t154343, uint32_t(2)); })}; invoke(t154341, NM(45), SITE(105231), t154342, uint32_t(2)); }); });
(void)({ const Value t154344 = g_72301; ({ const Value t154345[] = {Value(0.35), ({ const Value t154346[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_72296)))}; call(css12_72288, undefined, t154346, uint32_t(2)); })}; invoke(t154344, NM(45), SITE(105232), t154345, uint32_t(2)); }); });
(void)({ const Value t154347 = g_72301; ({ const Value t154348[] = {Value(1.0), ({ const Value t154349[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_72288, undefined, t154349, uint32_t(2)); })}; invoke(t154347, NM(45), SITE(105233), t154348, uint32_t(2)); }); });
(void)({ const Value t154350 = c2_72287; invoke(t154350, NM(35), SITE(105234), nullptr, uint32_t(0)); });
(void)({ const Value t154351 = c2_72287; ({ const Value t154352[] = {Value(0.0), Value(y_72294)}; invoke(t154351, NM(201), SITE(105235), t154352, uint32_t(2)); }); });
(void)({ const Value t154353 = c2_72287; ({ const Value t154354[] = {Value(1.0), Value(0.55)}; invoke(t154353, NM(176), SITE(105236), t154354, uint32_t(2)); }); });
(void)({ const Value t154355 = c2_72287; ({ const Value t154356[] = {Value(0.0), Value((-y_72294))}; invoke(t154355, NM(201), SITE(105237), t154356, uint32_t(2)); }); });
(void)({ const Value t154357 = g_72301; set(c2_72287, NM(27), t154357, SITE(105238)); t154357; });
(void)({ const Value t154358 = c2_72287; ({ const Value t154359[] = {Value((num(get(T6_72286, NM(114), SITE(105239))) - R5_72300)), Value((y_72294 - R5_72300)), Value((2.0 * R5_72300)), Value(R5_72300)}; invoke(t154358, NM(46), SITE(105240), t154359, uint32_t(4)); }); });
(void)({ const Value t154360 = c2_72287; invoke(t154360, NM(40), SITE(105241), nullptr, uint32_t(0)); });
}
}
Value body3_72298 = ({ const Value t154361[] = {({ const Value t154362[] = {({ const Value t154363[] = {({ const Value t154364 = K2_72284; ({ const Value t154365[] = {get(i_72285, NM(139), SITE(105242))}; invoke(t154364, NM(313), SITE(105243), t154365, uint32_t(1)); }); }), get(L5_72290, NM(303), SITE(105244)), Value(0.3)}; call(mixc17_72289, undefined, t154363, uint32_t(3)); }), (less(get(L5_72290, NM(293), SITE(105246)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L5_72290, NM(79), SITE(105245))), Value(0.35)}; call(mixc17_72289, undefined, t154362, uint32_t(3)); })}; call(css12_72288, undefined, t154361, uint32_t(1)); });
(void)({ const double t154366 = 0.7; set(c2_72287, NM(183), Value(t154366), SITE(105247)); t154366; });
Value win3_72299 = Value(array());
{ double j_72302 = 0.0;
for (; (j_72302 < 22.0); (j_72302 = (j_72302 + 1.0))) {
{
double a2_72303 = ({ double t154369 = ((j_72302 - 11.0) * 46.0); (t154369 + (26.0 * num(({ const Value t154368[] = {Value(1.0), Value(j_72302)}; call(r_72292, undefined, t154368, uint32_t(2)); })))); }); double mid5_72304 = (1.0 - (std::fabs((j_72302 - 11.0)) / 11.0)); double h4_72305 = ({ double t154372 = (26.0 + (40.0 * num(({ const Value t154370[] = {Value(2.0), Value(j_72302)}; call(r_72292, undefined, t154370, uint32_t(2)); })))); (t154372 + ((110.0 * mid5_72304) * num(({ const Value t154371[] = {Value(3.0), Value(j_72302)}; call(r_72292, undefined, t154371, uint32_t(2)); })))); }); double w_72306 = (30.0 + (34.0 * num(({ const Value t154373[] = {Value(4.0), Value(j_72302)}; call(r_72292, undefined, t154373, uint32_t(2)); }))));
(void)({ const Value t154374 = P15_72295; ({ const Value t154375[] = {Value(a2_72303), Value((-6.0)), Value(w_72306), Value((h4_72305 + 6.0)), body3_72298, Value(false)}; invoke(t154374, NM(113), SITE(105248), t154375, uint32_t(6)); }); });
double k_72307 = Jmax(2.0, double(i32((h4_72305 / 16.0)) | i32(0.0)));
{ double e_72308 = 0.0;
for (; (e_72308 < k_72307); (e_72308 = (e_72308 + 1.0))) {
{ double q2_72309 = 0.0;
for (; (q2_72309 < 3.0); (q2_72309 = (q2_72309 + 1.0))) {
if (less(({ const Value t154378[] = {Value(({ double t154379 = (30.0 + (e_72308 * 3.0)); (t154379 + q2_72309); })), Value(j_72302)}; call(r_72292, undefined, t154378, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t154380 = win3_72299; ({ const Value t154381[] = {listed({Value((a2_72303 + ((w_72306 * (q2_72309 + 0.5)) / 3.0))), Value(((h4_72305 * (e_72308 + 0.7)) / k_72307)), ({ const Value t154382[] = {Value(5.0), Value(j_72302)}; call(r_72292, undefined, t154382, uint32_t(2)); })})}; invoke(t154380, NM(2), SITE(105249), t154381, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_72296, Value(0.2), 1) && less(({ const Value t154383[] = {Value(6.0), Value(j_72302)}; call(r_72292, undefined, t154383, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t154388 = ({ const Value t154384[] = {({ Value t154387 = G.NEON2_2356; element(t154387, ({ Value t154386 = G.COLS2_2389; element(t154386, double(i32((num(({ const Value t154385[] = {Value(7.0), Value(j_72302)}; call(r_72292, undefined, t154385, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_72296)))}; call(css12_72288, undefined, t154384, uint32_t(2)); }); set(c2_72287, NM(27), t154388, SITE(105250)); t154388; });
(void)({ const Value t154389 = c2_72287; ({ const Value t154390[] = {({ const Value t154391 = P15_72295; ({ const Value t154392[] = {Value(a2_72303)}; invoke(t154391, NM(114), SITE(105251), t154392, uint32_t(1)); }); }), Value((num(({ const Value t154393 = P15_72295; ({ const Value t154394[] = {Value(h4_72305)}; invoke(t154393, NM(271), SITE(105252), t154394, uint32_t(1)); }); })) - 0.6)), Value((w_72306 * m3_72293)), Value(1.3)}; invoke(t154389, NM(46), SITE(105253), t154390, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t154395 = P15_72295; ({ const Value t154396[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_72298, Value(false)}; invoke(t154395, NM(275), SITE(105254), t154396, uint32_t(3)); }); });
(void)({ const Value t154397 = P15_72295; ({ const Value t154398[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t154397, NM(276), SITE(105255), t154398, uint32_t(1)); }); });
(void)({ const Value t154399 = T6_72286; ({ const Value t154400[] = {Value(94.0), Value(302.0)}; invoke(t154399, NM(24), SITE(105256), t154400, uint32_t(2)); }); });
if (less(n3_72296, Value(0.1), 1)) {
{
(void)({ const Value t154402 = ({ const Value t154401[] = {G.WARM11_2353, Value((0.8 * num(n3_72296)))}; call(css12_72288, undefined, t154401, uint32_t(2)); }); set(c2_72287, NM(27), t154402, SITE(105257)); t154402; });
for (Walk t154403(win3_72299); t154403.next();) { const Value t154404 = listOf(t154403.now()); Value a2_72310 = element(t154404, 0.0); Value b_72311 = element(t154404, 1.0); Value q2_72312 = element(t154404, 2.0);
(void)({ const Value t154405 = c2_72287; ({ const Value t154406[] = {({ const Value t154407 = P15_72295; ({ const Value t154408[] = {a2_72310}; invoke(t154407, NM(114), SITE(105258), t154408, uint32_t(1)); }); }), ({ const Value t154409 = P15_72295; ({ const Value t154410[] = {b_72311}; invoke(t154409, NM(271), SITE(105259), t154410, uint32_t(1)); }); }), Value((less(q2_72312, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t154405, NM(46), SITE(105260), t154406, uint32_t(4)); }); });
}
(void)({ const Value t154412 = ({ const Value t154411[] = {G.WHITE12_2352, Value((0.9 * num(n3_72296)))}; call(css12_72288, undefined, t154411, uint32_t(2)); }); set(c2_72287, NM(27), t154412, SITE(105261)); t154412; });
(void)({ const Value t154413 = c2_72287; ({ const Value t154414[] = {({ const Value t154415 = P15_72295; ({ const Value t154416[] = {Value(84.0)}; invoke(t154415, NM(114), SITE(105262), t154416, uint32_t(1)); }); }), ({ const Value t154417 = P15_72295; ({ const Value t154418[] = {Value(246.0)}; invoke(t154417, NM(271), SITE(105263), t154418, uint32_t(1)); }); }), Value((20.0 * m3_72293)), Value(1.4)}; invoke(t154413, NM(46), SITE(105264), t154414, uint32_t(4)); }); });
}
}
(void)({ const Value t154419 = c2_72287; invoke(t154419, NM(180), SITE(105265), nullptr, uint32_t(0)); });
(void)({ const Value t154420 = c2_72287; ({ const Value t154421[] = {({ const Value t154422 = P15_72295; ({ const Value t154423[] = {Value((-330.0))}; invoke(t154422, NM(114), SITE(105266), t154423, uint32_t(1)); }); }), ({ const Value t154424 = P15_72295; ({ const Value t154425[] = {Value(70.0)}; invoke(t154424, NM(271), SITE(105267), t154425, uint32_t(1)); }); }), Value((66.0 * m3_72293)), Value(0.0), Value(G.TAU36_2351)}; invoke(t154420, NM(196), SITE(105268), t154421, uint32_t(5)); }); });
(void)({ const Value t154429 = (less(n3_72296, Value(0.2), 1) ? ({ const Value t154426[] = {({ Value t154428 = G.NEON2_2356; element(t154428, ({ Value t154427 = G.COLS2_2389; element(t154427, Jmod(std::floor((num(time_72291) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_72296)))}; call(css12_72288, undefined, t154426, uint32_t(2)); }) : get(T6_72286, NM(49), SITE(105269))); set(c2_72287, NM(179), t154429, SITE(105270)); t154429; });
(void)({ const double t154430 = 1.0; set(c2_72287, NM(183), Value(t154430), SITE(105271)); t154430; });
(void)({ const Value t154431 = c2_72287; invoke(t154431, NM(184), SITE(105272), nullptr, uint32_t(0)); });
{ double e_72313 = 0.0;
for (; (e_72313 < 6.0); (e_72313 = (e_72313 + 1.0))) {
{
double t_72314 = ({ double t154434 = (num(time_72291) * 0.02); (t154434 + (({ double t154433 = e_72313; (t154433 * G.TAU36_2351); }) / 12.0)); });
(void)({ const Value t154435 = c2_72287; ({ const Value t154436[] = {Value((num(({ const Value t154437 = P15_72295; ({ const Value t154438[] = {Value((-330.0))}; invoke(t154437, NM(114), SITE(105273), t154438, uint32_t(1)); }); })) - ((std::cos(t_72314) * 66.0) * m3_72293))), Value((num(({ const Value t154439 = P15_72295; ({ const Value t154440[] = {Value(70.0)}; invoke(t154439, NM(271), SITE(105274), t154440, uint32_t(1)); }); })) - ((std::sin(t_72314) * 66.0) * m3_72293)))}; invoke(t154435, NM(187), SITE(105275), t154436, uint32_t(2)); }); });
(void)({ const Value t154441 = c2_72287; ({ const Value t154442[] = {add(({ const Value t154443 = P15_72295; ({ const Value t154444[] = {Value((-330.0))}; invoke(t154443, NM(114), SITE(105276), t154444, uint32_t(1)); }); }), Value(((std::cos(t_72314) * 66.0) * m3_72293))), add(({ const Value t154445 = P15_72295; ({ const Value t154446[] = {Value(70.0)}; invoke(t154445, NM(271), SITE(105277), t154446, uint32_t(1)); }); }), Value(((std::sin(t_72314) * 66.0) * m3_72293)))}; invoke(t154441, NM(186), SITE(105278), t154442, uint32_t(2)); }); });
}
} }
(void)({ const Value t154447 = c2_72287; invoke(t154447, NM(35), SITE(105279), nullptr, uint32_t(0)); });
(void)({ const double t154448 = 0.4; set(c2_72287, NM(30), Value(t154448), SITE(105280)); t154448; });
(void)({ const Value t154449 = c2_72287; invoke(t154449, NM(184), SITE(105281), nullptr, uint32_t(0)); });
(void)({ const Value t154450 = c2_72287; invoke(t154450, NM(40), SITE(105282), nullptr, uint32_t(0)); });
(void)({ const Value t154451 = P15_72295; ({ const Value t154452[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t154451, NM(276), SITE(105283), t154452, uint32_t(1)); }); });
if (less(n3_72296, Value(0.4), 1)) {
for (Walk t154453(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t154453.next();) { const Value t154454 = listOf(t154453.now()); Value a2_72315 = element(t154454, 0.0); Value sp_72316 = element(t154454, 1.0);
{
double t_72317 = (std::sin((num(time_72291) * num(sp_72316))) * 0.5); double L1_72318 = (900.0 * m3_72293); Value x_72319 = ({ const Value t154455 = P15_72295; ({ const Value t154456[] = {a2_72315}; invoke(t154455, NM(114), SITE(105284), t154456, uint32_t(1)); }); }); Value y02_72320 = ({ const Value t154457 = P15_72295; ({ const Value t154458[] = {Value(60.0)}; invoke(t154457, NM(271), SITE(105285), t154458, uint32_t(1)); }); }); Value g_72321 = ({ const Value t154459 = c2_72287; ({ const Value t154460[] = {x_72319, y02_72320, add(x_72319, Value((std::sin(t_72317) * L1_72318))), Value((num(y02_72320) - (std::cos(t_72317) * L1_72318)))}; invoke(t154459, NM(295), SITE(105286), t154460, uint32_t(4)); }); });
(void)({ const Value t154461 = g_72321; ({ const Value t154462[] = {Value(0.0), ({ const Value t154463[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_72296)))}; call(css12_72288, undefined, t154463, uint32_t(2)); })}; invoke(t154461, NM(45), SITE(105287), t154462, uint32_t(2)); }); });
(void)({ const Value t154464 = g_72321; ({ const Value t154465[] = {Value(1.0), ({ const Value t154466[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_72288, undefined, t154466, uint32_t(2)); })}; invoke(t154464, NM(45), SITE(105288), t154465, uint32_t(2)); }); });
(void)({ const Value t154467 = g_72321; set(c2_72287, NM(27), t154467, SITE(105289)); t154467; });
(void)({ const Value t154468 = c2_72287; invoke(t154468, NM(180), SITE(105290), nullptr, uint32_t(0)); });
(void)({ const Value t154469 = c2_72287; ({ const Value t154470[] = {x_72319, y02_72320}; invoke(t154469, NM(187), SITE(105291), t154470, uint32_t(2)); }); });
(void)({ const Value t154471 = c2_72287; ({ const Value t154472[] = {add(x_72319, Value((std::sin((t_72317 - 0.03)) * L1_72318))), Value((num(y02_72320) - (std::cos((t_72317 - 0.03)) * L1_72318)))}; invoke(t154471, NM(186), SITE(105292), t154472, uint32_t(2)); }); });
(void)({ const Value t154473 = c2_72287; ({ const Value t154474[] = {add(x_72319, Value((std::sin((t_72317 + 0.03)) * L1_72318))), Value((num(y02_72320) - (std::cos((t_72317 + 0.03)) * L1_72318)))}; invoke(t154473, NM(186), SITE(105293), t154474, uint32_t(2)); }); });
(void)({ const Value t154475 = c2_72287; invoke(t154475, NM(182), SITE(105294), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// solar 71321
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72322 = c[0]; Value i_72323 = c[1]; Value T6_72324 = c[2]; 
const Value t154476 = K2_72322; needObject(t154476); Value c2_72325 = get(t154476, NM(160), SITE(105295)); Value css12_72326 = get(t154476, NM(263), SITE(105296)); Value L5_72327 = get(t154476, NM(192), SITE(105297)); Value sun_72328 = get(L5_72327, NM(292), SITE(105298));
(void)({ const double t154477 = 0.8; set(get(K2_72322, NM(160), SITE(105299)), NM(183), Value(t154477), SITE(105300)); t154477; });
{ double j_72329 = 0.0;
for (; (j_72329 < 3.0); (j_72329 = (j_72329 + 1.0))) {
{
Value x_72330 = ({ const Value t154479 = K2_72322; ({ const Value t154480[] = {({ Value t154484 = ({ Value t154481 = get(i_72323, NM(78), SITE(105301)); add(t154481, Value(((j_72329 - 1.0) * 900.0))); }); add(t154484, Value((200.0 * num(({ const Value t154482 = T6_72324; ({ const Value t154483[] = {Value(j_72329)}; invoke(t154482, NM(158), SITE(105302), t154483, uint32_t(1)); }); }))))); }), get(i_72323, NM(139), SITE(105303))}; invoke(t154479, NM(323), SITE(105304), t154480, uint32_t(2)); }); }); Value P15_72331 = ({ const Value t154485[] = {K2_72322, x_72330, get(T6_72324, NM(8), SITE(105305)), Value((num(get(T6_72324, NM(265), SITE(105306))) * 1.5)), get(T6_72324, NM(49), SITE(105307))}; call(G.pen4_2359, undefined, t154485, uint32_t(5)); });
(void)({ const Value t154489 = ({ const Value t154486[] = {({ const Value t154487 = K2_72322; ({ const Value t154488[] = {get(L5_72327, NM(303), SITE(105308)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L5_72327, NM(293), SITE(105309)))))}; invoke(t154487, NM(264), SITE(105310), t154488, uint32_t(3)); }); }), Value(0.7)}; call(css12_72326, undefined, t154486, uint32_t(2)); }); set(c2_72325, NM(27), t154489, SITE(105311)); t154489; });
{ double e_72332 = 0.0;
for (; (e_72332 < 26.0); (e_72332 = (e_72332 + 1.0))) {
{
double a2_72333 = ((e_72332 - 12.5) * 22.0);
(void)({ const Value t154491 = c2_72325; ({ const Value t154492[] = {({ const Value t154493 = P15_72331; ({ const Value t154494[] = {Value(a2_72333)}; invoke(t154493, NM(114), SITE(105312), t154494, uint32_t(1)); }); }), ({ const Value t154495 = P15_72331; ({ const Value t154496[] = {Value(((-1.0) - (6.0 * num(({ const Value t154497[] = {Value(e_72332), Value(3.0)}; call(G.hash_264, undefined, t154497, uint32_t(2)); })))))}; invoke(t154495, NM(271), SITE(105313), t154496, uint32_t(1)); }); }), Value((15.0 * num(get(P15_72331, NM(265), SITE(105314))))), Value(1.1)}; invoke(t154491, NM(46), SITE(105315), t154492, uint32_t(4)); }); });
}
} }
(void)({ const Value t154498 = P15_72331; ({ const Value t154499[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t154500 = T6_72324; ({ const Value t154501[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t154500, NM(270), SITE(105316), t154501, uint32_t(1)); }); })}; invoke(t154498, NM(275), SITE(105317), t154499, uint32_t(2)); }); });
(void)({ const Value t154502 = P15_72331; ({ const Value t154503[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_72328, Value(0.2), 1) ? ({ const Value t154504[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_72328))))}; call(css12_72326, undefined, t154504, uint32_t(2)); }) : ({ const Value t154505 = T6_72324; ({ const Value t154506[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t154505, NM(270), SITE(105318), t154506, uint32_t(1)); }); }))}; invoke(t154502, NM(113), SITE(105319), t154503, uint32_t(5)); }); });
if (less(sun_72328, Value(0.2), 1)) {
(void)({ const Value t154507[] = {K2_72322, x_72330, ({ const Value t154508 = P15_72331; ({ const Value t154509[] = {Value(131.0)}; invoke(t154508, NM(271), SITE(105320), t154509, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_72328)))}; call(G.glow2_2360, undefined, t154507, uint32_t(6)); });
}
(void)({ const Value t154510 = T6_72324; ({ const Value t154511[] = {Value(({ double t154514 = ((j_72329 - 1.0) * 900.0); (t154514 + (200.0 * num(({ const Value t154512 = T6_72324; ({ const Value t154513[] = {Value(j_72329)}; invoke(t154512, NM(158), SITE(105321), t154513, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t154510, NM(24), SITE(105322), t154511, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 71451
Value w11562(const Call& c) { (void)c;   const double b_72405 = num(c.fn->held_()[0]);  Value a2_72407 = c[0]; 
return listed({listed({a2_72407, Value(0.0)}), listed({a2_72407, Value(b_72405)})});
}
// patrol 71885
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72722 = c[0]; Value q2_72723 = c[1]; Value T6_72724 = c[2]; 
Value fast_72725 = ({ const Value t155845 = ({ const Value t155843 = get(get(K2_72722, NM(151), SITE(106218)), NM(506), SITE(106219)); !truthy(t155843) ? t155843 : Value(({ double t155842 = (num(get(K2_72722, NM(188), SITE(106220))) * 3.6); (t155842 > (num(get(get(K2_72722, NM(151), SITE(106221)), NM(506), SITE(106222))) * 1.12)); })); }); !truthy(t155845) ? t155845 : Value((std::fabs(({ Value t155844 = get(K2_72722, NM(78), SITE(106223)); (num(t155844) - num(get(q2_72723, NM(78), SITE(106224)))); })) < 130.0)); });
(void)({ const Value t155846 = K2_72722; ({ const Value t155847[] = {made(SHAPE(1845), {(truthy(get(G.CARS_1108, NM(3234), SITE(106225))) ? TX(7904) : TX(655)), get(q2_72723, NM(78), SITE(106226)), Value(1.0), Value(0.0), Value(4.7), TX(617), TX(615), TX(641), Value(true), Value(0.0), fast_72725, Value(1.0)}), get(q2_72723, NM(139), SITE(106227)), get(get(K2_72722, NM(150), SITE(106228)), NM(42), SITE(106229))}; invoke(t155846, NM(1583), SITE(106230), t155847, uint32_t(3)); }); });
const Value t155848 = K2_72722; needObject(t155848); Value c2_72726 = get(t155848, NM(160), SITE(106231)); Value P15_72727 = ({ const Value t155849[] = {K2_72722, q2_72723, T6_72724}; call(G.straight_2396, undefined, t155849, uint32_t(3)); });
if (!truthy(get(G.CARS_1108, NM(3234), SITE(106232)))) {
(void)({ const Value t155850 = P15_72727; ({ const Value t155851[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t155852 = T6_72724; ({ const Value t155853[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t155852, NM(182), SITE(106233), t155853, uint32_t(1)); }); }), Value(false)}; invoke(t155850, NM(113), SITE(106234), t155851, uint32_t(6)); }); });
}
if (truthy(fast_72725)) {
(void)({ const Value t155854[] = {K2_72722, ({ const Value t155855 = P15_72727; ({ const Value t155856[] = {Value((-0.4))}; invoke(t155855, NM(114), SITE(106235), t155856, uint32_t(1)); }); }), ({ const Value t155857 = P15_72727; ({ const Value t155858[] = {Value(1.5)}; invoke(t155857, NM(271), SITE(106236), t155858, uint32_t(1)); }); }), Value((5.0 * num(get(T6_72724, NM(265), SITE(106237))))), ((Jmod((num(get(K2_72722, NM(154), SITE(106238))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2360, undefined, t155854, uint32_t(6)); });
}
(void)({ c2_72726; undefined; });
(void)({ const Value t155859 = K2_72722; ({ const Value t155860[] = {Value((num(get(q2_72723, NM(78), SITE(106239))) - 3.4)), get(q2_72723, NM(139), SITE(106240)), made(SHAPE(1846), {TX(7905), TX(7906), TX(7907), Value(2.0), TX(649), TX(68), Value((-1.0))})}; invoke(t155859, NM(157), SITE(106241), t155860, uint32_t(3)); }); });
return undefined;
}
// function 73375
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value e_73206 = c[0]; 
return ({ const Value t156755 = ({ const Value t156754[] = {e_73206}; call(G.warm8_2473, undefined, t156754, uint32_t(1)); }); !truthy(t156755) ? t156755 : Value(less(get(get(e_73206, NM(151), SITE(106776)), NM(135), SITE(106777)), Value(22.0), 1)); });
}
// sail 74102
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73290 = c[0]; Value t_73291 = c[1]; Value v_73292 = c[2]; Value half6_73293 = c[3]; Value R5_73294 = c[4]; Value t156851 = c[5]; if (t156851.undef()) t156851 = Value(0.0); Value x_73295 = t156851; 
return (truthy(({ Value t156854; t156854 = ({ const Value t156855 = get(K2_73290, NM(152), SITE(106802)); if (t156855.none()) goto L156853; get(t156855, NM(1454), SITE(106803)); }); L156853: t156854; })) ? listed({x_73295, Value(0.0), Value(1.0)}) : ({ const Value t156852[] = {t_73291, v_73292, half6_73293, R5_73294}; call(G.lap_2505, undefined, t156852, uint32_t(4)); }));
}
// function 75080
Value w11871(const Call& c) { (void)c;   const Value b_73932 = c.fn->held_()[0];  Value __73933 = c[0]; Value e_73934 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_73934) * 3.0))), Value((equal(b_73932, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_73934) * 3.0))), add(b_73932, Value(0.9))})});
}
// function 75088
Value w11872(const Call& c) { Globals& G = *now_; (void)c;   const double w_73928 = num(c.fn->held_()[0]);  Value __73936 = c[0]; Value e_73937 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_73928 + ((num(e_73937) * G.TAU7_464) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_73928 + ((num(e_73937) * G.TAU7_464) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_73928 + ((num(e_73937) * G.TAU7_464) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_73928 + ((num(e_73937) * G.TAU7_464) / 12.0))))))})});
}
// dairy 75555
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74233 = c[0]; Value i_74234 = c[1]; Value T6_74235 = c[2]; 
Value P15_74236 = ({ const Value t159449[] = {K2_74233, T6_74235, made(SHAPE(260), {Value((less(({ const Value t159450 = T6_74235; ({ const Value t159451[] = {Value(1.0)}; invoke(t159450, NM(158), SITE(108335), t159451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159449, uint32_t(3)); });
{ double q2_74237 = 0.0;
for (; (q2_74237 < 2.0); (q2_74237 = (q2_74237 + 1.0))) {
{
double a2_74238 = ((-44.0) + (q2_74237 * 40.0));
(void)({ const Value t159453 = P15_74236; ({ const Value t159454[] = {Value(a2_74238), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t159453, NM(113), SITE(108336), t159454, uint32_t(5)); }); });
(void)({ const Value t159455 = P15_74236; ({ const Value t159456[] = {Value(a2_74238), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t159455, NM(113), SITE(108337), t159456, uint32_t(6)); }); });
(void)({ const Value t159457 = P15_74236; ({ const Value t159458[] = {({ const Value t159459 = global(NM(175), SITE(108338)); ({ const Value t159460[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11920, "", 2, {Value(a2_74238)}, 2))}; invoke(t159459, NM(131), SITE(108339), t159460, uint32_t(2)); }); }), get(P15_74236, NM(269), SITE(108340)), Value(1.2)}; invoke(t159457, NM(276), SITE(108341), t159458, uint32_t(3)); }); });
(void)({ const Value t159461 = P15_74236; ({ const Value t159462[] = {listed({listed({Value((a2_74238 - 1.0)), Value(4.2)}), listed({Value((a2_74238 + 2.0)), Value(6.4)}), listed({Value((a2_74238 + 32.0)), Value(6.4)}), listed({Value((a2_74238 + 35.0)), Value(4.2)})}), ({ const Value t159463 = P15_74236; ({ const Value t159464[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t159463, NM(279), SITE(108342), t159464, uint32_t(1)); }); })}; invoke(t159461, NM(275), SITE(108343), t159462, uint32_t(2)); }); });
if (less(get(get(K2_74233, NM(192), SITE(108344)), NM(224), SITE(108345)), Value(0.02), 1)) {
{ double e_74241 = 0.0;
for (; (e_74241 < 6.0); (e_74241 = (e_74241 + 1.0))) {
(void)({ const Value t159466 = P15_74236; ({ const Value t159467[] = {Value(((a2_74238 + 3.0) + (e_74241 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t159466, NM(287), SITE(108346), t159467, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t159468(listed({Value(34.0), Value(41.0)})); t159468.next();) { Value a2_74242 = t159468.now();
{
(void)({ const Value t159469 = P15_74236; ({ const Value t159470[] = {a2_74242, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t159469, NM(285), SITE(108347), t159470, uint32_t(5)); }); });
(void)({ const Value t159471 = P15_74236; ({ const Value t159472[] = {({ const Value t159473 = global(NM(175), SITE(108348)); ({ const Value t159474[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11921, "", 2, {a2_74242}, 2))}; invoke(t159473, NM(131), SITE(108349), t159474, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t159471, NM(275), SITE(108350), t159472, uint32_t(2)); }); });
}
}
(void)({ const Value t159475 = K2_74233; ({ const Value t159476[] = {({ Obj* t159477 = object(4); copyInto(t159477, i_74234); t159477->put(NM(78), Value((num(get(i_74234, NM(78), SITE(108351))) - 16.0))); t159477->put(NM(141), get(i_74234, NM(137), SITE(108352))); t159477->put(NM(158), get(T6_74235, NM(158), SITE(108353))); Value{t159477}; }), TX(6840), made(SHAPE(1385), {Value(10.0), Value(30.0), listed({listed({TX(8188), TX(8189)}), listed({TX(8189), TX(8188)})})})}; invoke(t159475, NM(1557), SITE(108354), t159476, uint32_t(3)); }); });
(void)({ const Value t159478 = P15_74236; ({ const Value t159479[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t159478, NM(276), SITE(108355), t159479, uint32_t(3)); }); });
return undefined;
}
// rockOf 75695
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_74362 = c[0]; Value a2_74363 = c[1]; Value b_74364 = c[2]; Value w_74365 = c[3]; Value h4_74366 = c[4]; Value s2_74367 = c[5]; Value t159697 = c[6]; if (t159697.undef()) t159697 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_74368 = t159697; 
Value l_74369 = Value(array());
{ double e_74370 = 0.0;
for (; (e_74370 < 26.0); (e_74370 = (e_74370 + 1.0))) {
{
double t_74371 = ({ double t159699 = (e_74370 / 26.0); (t159699 * G.TAU7_464); }); double u_74372 = std::cos(t_74371); double v_74373 = std::sin(t_74371); double k_74374 = (({ double t159701 = ({ double t159700 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_74371)), s2_74367))))); (t159700 + (0.04 * std::sin(((3.0 * t_74371) + (num(s2_74367) * 1.7))))); }); (t159701 + (0.02 * std::sin(((5.0 * t_74371) + (num(s2_74367) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_74372), 1.4) + Jpow(std::fabs(v_74373), 1.4)), 0.55));
(void)({ const Value t159702 = l_74369; ({ const Value t159703[] = {listed({add(a2_74363, Value((((u_74372 * num(w_74365)) / 2.0) * k_74374))), Value(({ Value t159705 = add(b_74364, Value((num(h4_74366) * 0.08))); Jmax(num(t159705), num(({ Value t159704 = add(b_74364, Value((num(h4_74366) / 2.0))); add(t159704, Value((((v_74373 * num(h4_74366)) / 2.0) * k_74374))); }))); }))})}; invoke(t159702, NM(2), SITE(108531), t159703, uint32_t(1)); }); });
}
} }
(void)({ const Value t159706 = P15_74362; ({ const Value t159707[] = {l_74369, q2_74368}; invoke(t159706, NM(275), SITE(108532), t159707, uint32_t(2)); }); });
(void)({ const Value t159708 = get(P15_74362, NM(160), SITE(108533)); invoke(t159708, NM(35), SITE(108534), nullptr, uint32_t(0)); });
(void)({ const Value t159709 = P15_74362; ({ const Value t159710[] = {l_74369}; invoke(t159709, NM(274), SITE(108535), t159710, uint32_t(1)); }); });
(void)({ const Value t159711 = get(P15_74362, NM(160), SITE(108536)); invoke(t159711, NM(317), SITE(108537), nullptr, uint32_t(0)); });
(void)({ const Value t159712 = P15_74362; ({ const Value t159713[] = {listed({listed({add(a2_74363, Value((num(w_74365) * 0.06))), add(b_74364, Value((num(h4_74366) * 1.02)))}), listed({add(a2_74363, Value((num(w_74365) * 0.6))), add(b_74364, Value((num(h4_74366) * 1.02)))}), listed({add(a2_74363, Value((num(w_74365) * 0.6))), b_74364}), listed({add(a2_74363, Value((num(w_74365) * 0.1))), b_74364}), listed({add(a2_74363, Value((num(w_74365) * 0.26))), add(b_74364, Value((num(h4_74366) * 0.45)))})}), Value(0.16)}; invoke(t159712, NM(280), SITE(108538), t159713, uint32_t(2)); }); });
(void)({ const Value t159714 = get(P15_74362, NM(160), SITE(108539)); invoke(t159714, NM(40), SITE(108540), nullptr, uint32_t(0)); });
return undefined;
}
// lakeanglers 76233
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74684 = c[0]; Value q2_74685 = c[1]; Value T6_74686 = c[2]; 
if (!truthy(({ const Value t160499[] = {K2_74684, q2_74685}; call(G.byWater_2532, undefined, t160499, uint32_t(2)); }))) {
return undefined;
}
Value P15_74687 = f139(K2_74684, T6_74686, undefined); double n3_74688 = (2.0 + double(i32((num(({ const Value t160500 = T6_74686; ({ const Value t160501[] = {Value(1.0)}; invoke(t160500, NM(158), SITE(109038), t160501, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_74689 = 0.0;
for (; (e_74689 < n3_74688); (e_74689 = (e_74689 + 1.0))) {
{
double a2_74690 = (((e_74689 - (n3_74688 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_74689) & i32(1.0)))) {
(void)({ const Value t160503[] = {K2_74684, add(get(q2_74685, NM(78), SITE(109039)), Value(a2_74690)), get(q2_74685, NM(139), SITE(109040)), Value(1.0), ({ Value t160504 = get(q2_74685, NM(141), SITE(109041)); add(t160504, Value(e_74689)); })}; call(G.chair_2531, undefined, t160503, uint32_t(5)); });
}
double y12_74691 = (truthy(double(i32(e_74689) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t160505[] = {K2_74684, q2_74685, Value(a2_74690), ({ Obj* t160506 = object(5); t160506->put(NM(144), (truthy(double(i32(e_74689) & i32(1.0))) ? TX(2335) : TX(70))); t160506->put(NM(145), Value(1.0)); t160506->put(NM(104), Value(2.0)); t160506->put(NM(105), TX(7770)); copyInto(t160506, (truthy(double(i32(e_74689) & i32(1.0))) ? Value(object()) : made(SHAPE(1009), {made(SHAPE(148), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t160506}; }), Value(e_74689)}; call(G.doer_2539, undefined, t160505, uint32_t(5)); });
Value at18_74692 = ({ const Value t160507[] = {K2_74684, add(add(get(q2_74685, NM(78), SITE(109042)), Value(a2_74690)), Value(2.6)), T6_74686, P15_74687}; call(G.shore3_2533, undefined, t160507, uint32_t(4)); });
if (!truthy(at18_74692)) {
continue;
}
(void)({ const Value t160508 = P15_74687; ({ const Value t160509[] = {listed({listed({listed({Value((a2_74690 + 0.3)), Value(y12_74691)}), listed({Value((a2_74690 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t160510 = get(K2_74684, NM(154), SITE(109043)); add(t160510, Value(e_74689)); }))))))})}), listed({listed({Value((a2_74690 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t160511 = get(K2_74684, NM(154), SITE(109044)); add(t160511, Value(e_74689)); }))))))}), at18_74692})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t160508, NM(276), SITE(109045), t160509, uint32_t(3)); }); });
}
} }
(void)({ const Value t160512 = P15_74687; ({ const Value t160513[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t160512, NM(113), SITE(109046), t160513, uint32_t(5)); }); });
return undefined;
}
// aspencarving 76310
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74727 = c[0]; Value q2_74728 = c[1]; Value T6_74729 = c[2]; 
Value P15_74730 = f139(K2_74727, T6_74729, undefined); double q0_74731 = std::fabs(num(get(q2_74728, NM(141), SITE(109096)))); Value S37_74732 = get(get(K2_74727, NM(304), SITE(109097)), NM(1626), SITE(109098)); Value leafy_74733 = ({ const Value t160603 = K2_74727; ({ const Value t160604[] = {({ const Value t160605 = K2_74727; ({ const Value t160606[] = {({ const Value t160607 = K2_74727; ({ const Value t160608[] = {get(q2_74728, NM(139), SITE(109099)), ({ const Value t160609 = K2_74727; ({ const Value t160610[] = {({ const Value t160611 = get(K2_74727, NM(192), SITE(109100)); ({ const Value t160612[] = {get(({ Value t160614 = G.leaf2_2436; f2769(t160614, ({ const Value t160613[] = {K2_74727}; call(G.doyOf_474, undefined, t160613, uint32_t(1)); })); }), NM(1626), SITE(109101))}; invoke(t160611, NM(297), SITE(109102), t160612, uint32_t(1)); }); }), Value(0.45)}; invoke(t160609, NM(310), SITE(109103), t160610, uint32_t(2)); }); })}; invoke(t160607, NM(313), SITE(109104), t160608, uint32_t(2)); }); }), get(get(K2_74727, NM(192), SITE(109105)), NM(79), SITE(109106)), Value((0.5 * (1.0 - num(get(get(K2_74727, NM(192), SITE(109107)), NM(293), SITE(109108))))))}; invoke(t160605, NM(264), SITE(109109), t160606, uint32_t(3)); }); })}; invoke(t160603, NM(263), SITE(109110), t160604, uint32_t(1)); }); });
for (Walk t160615(listed({listed({Value((-1.8)), Value(0.3), Value(12.0), Value(1.0)}), listed({Value(2.6), Value(0.28), Value(11.0), Value(2.0)}), listed({Value(0.4), Value(0.42), Value(14.0), Value(3.0)})})); t160615.next();) { const Value t160616 = listOf(t160615.now()); Value a2_74734 = element(t160616, 0.0); Value w_74735 = element(t160616, 1.0); Value h4_74736 = element(t160616, 2.0); Value j_74737 = element(t160616, 3.0);
{
(void)({ const Value t160617 = get(K2_74727, NM(160), SITE(109111)); invoke(t160617, NM(180), SITE(109112), nullptr, uint32_t(0)); });
(void)({ const Value t160618 = K2_74727; ({ const Value t160619[] = {get(K2_74727, NM(160), SITE(109113)), element(S37_74732, ({ Value t160620 = add(Value(q0_74731), j_74737); Jmod(num(t160620), num(lengthOf(S37_74732, SITE(109114)))); })), ({ const Value t160621 = P15_74730; ({ const Value t160622[] = {a2_74734}; invoke(t160621, NM(114), SITE(109115), t160622, uint32_t(1)); }); }), ({ const Value t160623 = P15_74730; ({ const Value t160624[] = {Value(0.0)}; invoke(t160623, NM(271), SITE(109116), t160624, uint32_t(1)); }); }), Value((num(h4_74736) * num(get(T6_74729, NM(265), SITE(109117)))))}; invoke(t160618, NM(307), SITE(109118), t160619, uint32_t(5)); }); });
(void)({ const Value t160625 = leafy_74733; set(get(K2_74727, NM(160), SITE(109119)), NM(27), t160625, SITE(109120)); t160625; });
(void)({ const Value t160626 = get(K2_74727, NM(160), SITE(109121)); invoke(t160626, NM(182), SITE(109122), nullptr, uint32_t(0)); });
(void)({ Value t160628 = get(K2_74727, NM(160), SITE(109124)); ({ const Value t160627 = get(P15_74730, NM(269), SITE(109123)); set(t160628, NM(179), t160627, SITE(109125)); t160627; }); });
(void)({ const double t160629 = 0.7; set(get(K2_74727, NM(160), SITE(109126)), NM(183), Value(t160629), SITE(109127)); t160629; });
(void)({ const Value t160630 = get(K2_74727, NM(160), SITE(109128)); invoke(t160630, NM(35), SITE(109129), nullptr, uint32_t(0)); });
(void)({ const Value t160631 = get(K2_74727, NM(160), SITE(109130)); const Value t160633 = get(t160631, NM(30), SITE(109131)); const double t160634 = (num(t160633) * 0.5); set(t160631, NM(30), Value(t160634), SITE(109132)); t160634; });
(void)({ const Value t160635 = get(K2_74727, NM(160), SITE(109133)); invoke(t160635, NM(184), SITE(109134), nullptr, uint32_t(0)); });
(void)({ const Value t160636 = get(K2_74727, NM(160), SITE(109135)); invoke(t160636, NM(40), SITE(109136), nullptr, uint32_t(0)); });
(void)({ const Value t160637 = P15_74730; ({ const Value t160638[] = {listed({listed({Value((num(a2_74734) - (num(w_74735) / 2.0))), Value(0.0)}), listed({Value((num(a2_74734) - (num(w_74735) * 0.34))), Value((num(h4_74736) * 0.46))}), listed({add(a2_74734, Value((num(w_74735) * 0.34))), Value((num(h4_74736) * 0.46))}), listed({add(a2_74734, Value((num(w_74735) / 2.0))), Value(0.0)})}), listed({Value(224.0), Value(220.0), Value(206.0)})}; invoke(t160637, NM(275), SITE(109137), t160638, uint32_t(2)); }); });
{ double e_74738 = 0.0;
for (; (e_74738 < 7.0); (e_74738 = (e_74738 + 1.0))) {
(void)({ const Value t160640 = P15_74730; ({ const Value t160641[] = {listed({listed({listed({Value((num(a2_74734) - (num(w_74735) * 0.36))), Value((0.7 + ((e_74738 * num(h4_74736)) * 0.06)))}), listed({Value(({ double t160642 = (num(a2_74734) - (num(w_74735) * 0.36)); (t160642 + (num(w_74735) * 0.4)); })), Value((0.74 + ((e_74738 * num(h4_74736)) * 0.06)))})})}), listed({Value(74.0), Value(68.0), Value(62.0)}), Value(1.2)}; invoke(t160640, NM(276), SITE(109138), t160641, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t160643 = P15_74730; ({ const Value t160644[] = {listed({listed({listed({Value(0.26), Value(1.5)}), listed({Value(0.26), Value(1.8)}), listed({Value(0.4), Value(1.65)}), listed({Value(0.5), Value(1.8)}), listed({Value(0.5), Value(1.5)})}), listed({listed({Value(0.26), Value(1.2)}), listed({Value(0.54), Value(1.2)})})}), listed({Value(60.0), Value(54.0), Value(50.0)}), Value(1.0)}; invoke(t160643, NM(276), SITE(109139), t160644, uint32_t(3)); }); });
if (truthy(({ const Value t160645[] = {K2_74727}; call(G.out5_2534, undefined, t160645, uint32_t(1)); }))) {
{
(void)({ const Value t160646[] = {K2_74727, q2_74728, Value((-3.0)), made(SHAPE(264), {Value(1.0), TX(978)})}; call(G.one4_2537, undefined, t160646, uint32_t(4)); });
(void)({ const Value t160647[] = {K2_74727, q2_74728, Value(1.2), made(SHAPE(1442), {Value((-1.0)), TX(1317)}), Value(1.0)}; call(G.one4_2537, undefined, t160647, uint32_t(5)); });
}
}
return undefined;
}
// h4 78267
Value f12176(double n4_75692, Value s2_75687) { Globals& G = *now_; 
return ({ const Value t162903[] = {s2_75687, Value(n4_75692)}; call(G.hash_264, undefined, t162903, uint32_t(2)); });
}
// wheel5 79322
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76427 = c[0]; Value P15_76428 = c[1]; Value x_76429 = c[2]; Value y_76430 = c[3]; Value r_76431 = c[4]; Value n3_76432 = c[5]; Value col_76433 = c[6]; 
Value t_76434 = ({ const Value t164464 = K2_76427; ({ const Value t164465[] = {TX(8386), Value((num(({ const Value t164466[] = {get(get(K2_76427, NM(151), SITE(111346)), NM(345), SITE(111347)), Value(0.8), Value(9.0)}; call(G.clamp4_260, undefined, t164466, uint32_t(3)); })) * 0.32))}; invoke(t164464, NM(391), SITE(111348), t164465, uint32_t(2)); }); }); Value l_76435 = Value(array());
{ double j_76436 = 0.0;
for (; less(Value(j_76436), n3_76432, 0); (j_76436 = (j_76436 + 1.0))) {
{
Value a2_76437 = add(t_76434, Value((({ double t164468 = j_76436; (t164468 * G.TAU39_2617); }) / num(n3_76432))));
(void)({ const Value t164469 = l_76435; ({ const Value t164470[] = {listed({listed({add(x_76429, Value(((std::cos(num(a2_76437)) * num(r_76431)) * 0.22))), add(y_76430, Value(((std::sin(num(a2_76437)) * num(r_76431)) * 0.24)))}), listed({add(x_76429, Value((std::cos(num(a2_76437)) * num(r_76431)))), add(y_76430, Value(((std::sin(num(a2_76437)) * num(r_76431)) * 1.06)))})})}; invoke(t164469, NM(2), SITE(111349), t164470, uint32_t(1)); }); });
}
} }
(void)({ const Value t164471 = P15_76428; ({ const Value t164472[] = {l_76435, col_76433, Value(Jmax(1.1, (((0.3 * num(get(P15_76428, NM(265), SITE(111350)))) * num(r_76431)) / 1.6)))}; invoke(t164471, NM(276), SITE(111351), t164472, uint32_t(3)); }); });
(void)({ const Value t164473 = get(K2_76427, NM(160), SITE(111352)); invoke(t164473, NM(180), SITE(111353), nullptr, uint32_t(0)); });
(void)({ const Value t164474 = get(K2_76427, NM(160), SITE(111354)); ({ const Value t164475[] = {({ const Value t164476 = P15_76428; ({ const Value t164477[] = {x_76429}; invoke(t164476, NM(114), SITE(111355), t164477, uint32_t(1)); }); }), ({ const Value t164478 = P15_76428; ({ const Value t164479[] = {y_76430}; invoke(t164478, NM(271), SITE(111356), t164479, uint32_t(1)); }); }), Value(({ double t164480 = (num(r_76431) * 0.72); (t164480 * num(get(P15_76428, NM(265), SITE(111357)))); })), Value(({ double t164481 = (num(r_76431) * 0.76); (t164481 * num(get(P15_76428, NM(265), SITE(111358)))); })), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t164474, NM(181), SITE(111359), t164475, uint32_t(7)); }); });
(void)({ const Value t164482 = get(K2_76427, NM(160), SITE(111360)); invoke(t164482, NM(184), SITE(111361), nullptr, uint32_t(0)); });
return undefined;
}
// function 79655
Value w12389(const Call& c) { (void)c;   const Value K2_76657 = c.fn->held_()[0]; const Value i_76658 = c.fn->held_()[1];   
{ double j_76665 = 0.0;
for (; (j_76665 < 5.0); (j_76665 = (j_76665 + 1.0))) {
(void)({ const Value t165212 = K2_76657; ({ const Value t165213[] = {({ Value t165214 = add(get(i_76658, NM(78), SITE(111855)), Value(10.0)); add(t165214, Value((j_76665 * 1.3))); }), Value((num(get(i_76658, NM(139), SITE(111856))) - 1.0)), ({ Obj* t165215 = object(4); copyInto(t165215, ({ const Value t165216 = K2_76657; ({ const Value t165217[] = {Value(Jmod(num(({ Value t165218 = get(i_76658, NM(137), SITE(111857)); add(t165218, Value(j_76665)); })), 67.0))}; invoke(t165216, NM(379), SITE(111858), t165217, uint32_t(1)); }); })); t165215->put(NM(92), ({ Value t165219 = listed({TX(8243), TX(8400), TX(8243), TX(8401), TX(1064)}); element(t165219, j_76665); })); t165215->put(NM(164), Value(((j_76665 == 2.0) ? 0.7 : 1.0))); t165215->put(NM(145), Value((truthy(double(i32(j_76665) & i32(1.0))) ? (-1.0) : 1.0))); Value{t165215}; })}; invoke(t165212, NM(157), SITE(111859), t165213, uint32_t(3)); }); });
} }
return undefined;
}
// function 79973
Value w12416(const Call& c) { (void)c;   const Value K2_76845 = c.fn->held_()[0]; const Value i_76846 = c.fn->held_()[1];   
{ double j_76865 = 0.0;
for (; (j_76865 < 3.0); (j_76865 = (j_76865 + 1.0))) {
(void)({ const Value t165859 = K2_76845; ({ const Value t165860[] = {({ Value t165861 = add(get(i_76846, NM(78), SITE(112326)), Value(6.0)); add(t165861, Value((j_76865 * 1.6))); }), Value((num(get(i_76846, NM(139), SITE(112327))) - 1.0)), ({ Obj* t165862 = object(4); copyInto(t165862, ({ const Value t165863 = K2_76845; ({ const Value t165864[] = {Value(Jmod(num(({ Value t165865 = get(i_76846, NM(137), SITE(112328)); add(t165865, Value(j_76865)); })), 41.0))}; invoke(t165863, NM(379), SITE(112329), t165864, uint32_t(1)); }); })); t165862->put(NM(58), (truthy(j_76865) ? ({ 0.0; undefined; }) : TX(978))); t165862->put(NM(104), Value(2.0)); t165862->put(NM(105), TX(8408)); Value{t165862}; })}; invoke(t165859, NM(157), SITE(112330), t165860, uint32_t(3)); }); });
} }
return undefined;
}
// sandtown 80020
Value w12421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76890 = c[0]; Value i_76891 = c[1]; Value T6_76892 = c[2]; 
if (!truthy(({ const Value t165974[] = {K2_76890, i_76891, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t165974, uint32_t(4)); }))) {
return undefined;
}
Value sandc_76893 = ({ const Value t165975 = K2_76890; ({ const Value t165976[] = {({ const Value t165977 = K2_76890; ({ const Value t165978[] = {get(i_76891, NM(139), SITE(112396)), ({ const Value t165979 = get(K2_76890, NM(192), SITE(112397)); ({ const Value t165980[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t165979, NM(297), SITE(112398), t165980, uint32_t(1)); }); })}; invoke(t165977, NM(313), SITE(112399), t165978, uint32_t(2)); }); })}; invoke(t165975, NM(263), SITE(112400), t165976, uint32_t(1)); }); });
{ double e_76894 = 0.0;
for (; (e_76894 < 4.0); (e_76894 = (e_76894 + 1.0))) {
{
Value P15_76895 = ({ const Value t165982[] = {K2_76890, i_76891, T6_76892, Value(((-30.0) + (e_76894 * 17.0)))}; call(G.at8_2650, undefined, t165982, uint32_t(4)); }); double up6_76896 = Jmod(e_76894, 2.0); double w_76897 = (9.0 + (3.0 * num(({ const Value t165983 = T6_76892; ({ const Value t165984[] = {Value(e_76894)}; invoke(t165983, NM(158), SITE(112401), t165984, uint32_t(1)); }); })))); double h4_76898 = (3.6 + (up6_76896 * 3.2)); Value wall6_76899 = ({ const Value t165985 = T6_76892; ({ const Value t165986[] = {({ Value t165987 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t165987, e_76894); })}; invoke(t165985, NM(270), SITE(112402), t165986, uint32_t(1)); }); });
(void)({ const Value t165988 = P15_76895; ({ const Value t165989[] = {Value(0.0), Value(0.0), Value(w_76897), Value(h4_76898), wall6_76899}; invoke(t165988, NM(113), SITE(112403), t165989, uint32_t(5)); }); });
(void)({ const Value t165990 = P15_76895; ({ const Value t165991[] = {listed({listed({Value((-0.4)), Value(h4_76898)}), listed({Value((w_76897 * 0.24)), Value((h4_76898 + 2.4))}), listed({Value((w_76897 * 0.5)), Value((h4_76898 + 2.2))}), listed({Value((w_76897 * 0.56)), Value((h4_76898 + 1.1))}), listed({Value((w_76897 * 0.7)), Value((h4_76898 + 2.3))}), listed({Value((w_76897 + 0.4)), Value(h4_76898)})}), ({ const Value t165992 = T6_76892; ({ const Value t165993[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t165992, NM(270), SITE(112404), t165993, uint32_t(1)); }); })}; invoke(t165990, NM(275), SITE(112405), t165991, uint32_t(2)); }); });
{ double q2_76901 = 0.0;
for (; (q2_76901 < 3.0); (q2_76901 = (q2_76901 + 1.0))) {
{ double u_76902 = 0.0;
for (; (u_76902 <= up6_76896); (u_76902 = (u_76902 + 1.0))) {
(void)({ const Value t165996 = P15_76895; ({ const Value t165997[] = {Value((w_76897 * (0.12 + (0.3 * q2_76901)))), Value((1.2 + (u_76902 * 3.2))), Value(1.1), Value(1.6), ({ const Value t165998 = T6_76892; ({ const Value t165999[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t165998, NM(270), SITE(112406), t165999, uint32_t(1)); }); })}; invoke(t165996, NM(113), SITE(112407), t165997, uint32_t(5)); }); });
} }
} }
Value l_76900 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_76903 = 0.0;
for (; (q2_76903 <= 10.0); (q2_76903 = (q2_76903 + 1.0))) {
(void)({ const Value t166001 = l_76900; ({ const Value t166002[] = {listed({Value(((-3.0) + ((q2_76903 * (w_76897 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t166007 = ({ double t166005 = (1.2 + (1.3 * num(({ const Value t166003 = T6_76892; ({ const Value t166004[] = {Value((e_76894 + 20.0))}; invoke(t166003, NM(158), SITE(112408), t166004, uint32_t(1)); }); })))); (t166005 * Jpow(std::sin(((q2_76903 / 10.0) * M_PI)), 0.8)); }); (t166007 * (0.7 + (0.5 * std::sin(({ double t166006 = (q2_76903 * 0.9); (t166006 + e_76894); }))))); })))})}; invoke(t166001, NM(2), SITE(112409), t166002, uint32_t(1)); }); });
} }
(void)({ const Value t166008 = l_76900; ({ const Value t166009[] = {listed({Value((w_76897 + 2.0)), Value((-0.2))})}; invoke(t166008, NM(2), SITE(112410), t166009, uint32_t(1)); }); });
(void)({ const Value t166010 = P15_76895; ({ const Value t166011[] = {l_76900, sandc_76893, Value(false)}; invoke(t166010, NM(275), SITE(112411), t166011, uint32_t(3)); }); });
}
} }
return undefined;
}
// streetAll 80611
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value land2_77088 = c[0]; Value t166500 = c[1]; if (t166500.undef()) t166500 = TX(2); Value own9_77089 = t166500; 
(void)(own9_77089 = ({ const Value t166501 = own9_77089; ({ const Value t166502[] = {TX(235)}; invoke(t166501, NM(20), SITE(112740), t166502, uint32_t(1)); }); }));
for (Walk t166503(({ const Value t166505 = global(NM(51), SITE(112741)); ({ const Value t166506[] = {get(land2_77088, NM(1473), SITE(112742))}; invoke(t166505, NM(52), SITE(112743), t166506, uint32_t(1)); }); })); t166503.next();) { const Value t166504 = listOf(t166503.now()); Value k_77090 = element(t166504, 0.0); Value f3_77091 = element(t166504, 1.0);
{
Value b_77092 = ({ Value t166508; t166508 = ({ const Value t166509 = get(land2_77088, NM(1145), SITE(112744)); if (t166509.none()) goto L166507; element(t166509, k_77090); }); L166507: t166508; }); Value w_77093 = ({ const Value t166514 = ({ Value t166511; t166511 = ({ const Value t166513 = ({ const Value t166512 = b_77092; if (t166512.none()) goto L166510; get(t166512, NM(198), SITE(112745)); }); if (t166513.none()) goto L166510; element(t166513, 0.0); }); L166510: t166511; }); truthy(t166514) ? t166514 : Value(0.0); }); Value heap5_77094 = ({ const Value t166520 = ({ const Value t166517 = ({ const Value t166516 = ({ const Value t166515 = b_77092; !truthy(t166515) ? t166515 : Value(less(w_77093, Value(7.0), 1)); }); !truthy(t166516) ? t166516 : Value(less(w_77093, Value(130.0), 0)); }); !truthy(t166517) ? t166517 : Value(!equal(get(b_77092, NM(54), SITE(112746)), Value((-1.0)))); }); !truthy(t166520) ? t166520 : Value(!truthy(({ const Value t166518 = own9_77089; ({ const Value t166519[] = {k_77090}; invoke(t166518, NM(306), SITE(112747), t166519, uint32_t(1)); }); }))); });
(void)({ Value t166531 = get(land2_77088, NM(1473), SITE(112750)); ({ const Value t166530 = ({ const Value t166521[] = {f3_77091, ({ const Value t166526 = ({ Value t166523; t166523 = ({ const Value t166524 = b_77092; if (t166524.none()) goto L166522; get(t166524, NM(209), SITE(112748)); }); L166522: t166523; }); truthy(t166526) ? t166526 : Value(((num(({ const Value t166525 = w_77093; truthy(t166525) ? t166525 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t166528; t166528 = ({ const Value t166529 = b_77092; if (t166529.none()) goto L166527; get(t166529, NM(465), SITE(112749)); }); L166527: t166528; }))), Value(function(w12468, "", 0, {heap5_77094, land2_77088, k_77090}, 2))}; call(G.onStreet_2673, undefined, t166521, uint32_t(4)); }); put(t166531, k_77090, t166530); t166530; }); });
}
}
return undefined;
}
// function 80615
Value w12468(const Call& c) { (void)c;   const Value heap5_77094 = c.fn->held_()[0]; const Value land2_77088 = c.fn->held_()[1]; const Value k_77090 = c.fn->held_()[2];   
return ({ const Value t166545 = ({ const Value t166541 = ({ const Value t166536 = heap5_77094; !truthy(t166536) ? t166536 : Value(!truthy(({ Value t166533; t166533 = ({ const Value t166534 = get(land2_77088, NM(1540), SITE(112751)); if (t166534.none()) goto L166532; ({ const Value t166535[] = {k_77090}; invoke(t166534, NM(58), SITE(112752), t166535, uint32_t(1)); }); }); L166532: t166533; }))); }); !truthy(t166541) ? t166541 : Value(!truthy(({ Value t166538; t166538 = ({ const Value t166539 = get(land2_77088, NM(1536), SITE(112753)); if (t166539.none()) goto L166537; ({ const Value t166540[] = {k_77090}; invoke(t166539, NM(58), SITE(112754), t166540, uint32_t(1)); }); }); L166537: t166538; }))); }); !truthy(t166545) ? t166545 : Value(!truthy(({ Value t166543; t166543 = ({ const Value t166544 = get(land2_77088, NM(1601), SITE(112755)); if (t166544.none()) goto L166542; element(t166544, k_77090); }); L166542: t166543; }))); });
}
// tomatoes 80757
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77117 = c[0]; 
const Value t166592 = S37_77117; needObject(t166592); Value P15_77118 = get(t166592, NM(832), SITE(112785)); Value mat5_77119 = get(t166592, NM(270), SITE(112786));
if (less(({ const Value t166593 = S37_77117; ({ const Value t166594[] = {Value(1.0)}; invoke(t166593, NM(158), SITE(112787), t166594, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t166595[] = {S37_77117, Value(0.0), Value(3.8), Value(2.05), ({ const Value t166596 = S37_77117; ({ const Value t166597[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166596, NM(1090), SITE(112788), t166597, uint32_t(2)); }); })}; call(G.tarp_7325, undefined, t166595, uint32_t(5)); });
} else {
(void)({ const Value t166598[] = {S37_77117, Value(0.1), ({ const Value t166599 = S37_77117; ({ const Value t166600[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166599, NM(1090), SITE(112789), t166600, uint32_t(2)); }); }), made(SHAPE(1981), {G.WHITE14_2668})}; call(G.sunshade_7326, undefined, t166598, uint32_t(4)); });
}
(void)({ const Value t166601[] = {S37_77117, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2676, undefined, t166601, uint32_t(4)); });
(void)({ const Value t166602 = S37_77117; ({ const Value t166603[] = {Value(function(w12478, "", 0, {S37_77117}, 2))}; invoke(t166602, NM(594), SITE(112790), t166603, uint32_t(1)); }); });
(void)({ const Value t166604[] = {S37_77117, Value(0.3)}; call(G.seller_2685, undefined, t166604, uint32_t(2)); });
(void)({ const Value t166605[] = {S37_77117, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2686, undefined, t166605, uint32_t(2)); });
(void)({ const Value t166606 = S37_77117; ({ const Value t166607[] = {Value(0.0), Value(1.9)}; invoke(t166606, NM(1653), SITE(112791), t166607, uint32_t(2)); }); });
return undefined;
}
// fern 81524
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77543 = c[0]; 
Value m3_77544 = Value(array());
{ double i_77545 = 0.0;
for (; (i_77545 < 9.0); (i_77545 = (i_77545 + 1.0))) {
{
Value a2_77546 = ({ Value t167655 = ({ const Value t167653[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_77545 / 8.0))}; call(G.mix3_261, undefined, t167653, uint32_t(3)); }); add(t167655, Value((0.1 * (num(({ const Value t167654[] = {s2_77543, Value(i_77545)}; call(G.hash_264, undefined, t167654, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t167656 = m3_77544; ({ const Value t167657[] = {({ const Value t167658[] = {Value(0.0), Value(0.04), a2_77546, Value((0.72 + (0.3 * num(({ const Value t167659[] = {s2_77543, Value(i_77545), Value(2.0)}; call(G.hash_264, undefined, t167659, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_77546)))) + 0.04)), Value(0.1)}; call(G.frond_2722, undefined, t167658, uint32_t(6)); })}; invoke(t167656, NM(2), SITE(113366), t167657, uint32_t(1)); }); });
}
} }
return ({ const Value t167660[] = {m3_77544}; call(G.many3_2717, undefined, t167660, uint32_t(1)); });
}
// palm 81609
Value w12590(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167753[] = {Value(8.0), ({ const Value t167754[] = {G.palm4_2723}; call(G.mid3_2736, undefined, t167754, uint32_t(1)); })}; call(G.set7_2715, undefined, t167753, uint32_t(2)); });
}
// waterfall 82309
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77727 = c[0]; Value i_77728 = c[1]; Value T6_77729 = c[2]; 
const Value t168004 = T6_77729; needObject(t168004); Value r_77730 = get(t168004, NM(158), SITE(113565)); Value P15_77731 = ({ const Value t168005[] = {K2_77727, get(T6_77729, NM(114), SITE(113566)), add(get(T6_77729, NM(8), SITE(113567)), Value(1.0)), get(T6_77729, NM(265), SITE(113568)), get(T6_77729, NM(49), SITE(113569))}; call(G.pen5_2707, undefined, t168005, uint32_t(5)); }); const Value t168006 = K2_77727; needObject(t168006); Value c2_77732 = get(t168006, NM(160), SITE(113570)); Value css12_77733 = get(t168006, NM(263), SITE(113571)); Value L5_77734 = get(t168006, NM(192), SITE(113572)); Value time_77735 = get(t168006, NM(154), SITE(113573)); double H6_77736 = (24.0 + (12.0 * num(({ const Value t168007[] = {Value(1.0)}; call(r_77730, undefined, t168007, uint32_t(1)); })))); Value st6_77737 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t168008[] = {Value(2.0)}; call(r_77730, undefined, t168008, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t168009[] = {Value(3.0)}; call(r_77730, undefined, t168009, uint32_t(1)); }))))), Value(1.0)}); double W9_77738 = (30.0 + (12.0 * num(({ const Value t168010[] = {Value(4.0)}; call(r_77730, undefined, t168010, uint32_t(1)); })))); Value face7_77739 = ({ const Value t168011 = T6_77729; ({ const Value t168012[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t168011, NM(270), SITE(113574), t168012, uint32_t(1)); }); }); Value wood5_77740 = ({ const Value t168013 = T6_77729; ({ const Value t168014[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t168013, NM(270), SITE(113575), t168014, uint32_t(1)); }); }); Value wood22_77741 = ({ const Value t168015 = T6_77729; ({ const Value t168016[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t168015, NM(270), SITE(113576), t168016, uint32_t(1)); }); }); Value out10_77742 = listed({listed({Value(((-W9_77738) * 1.5)), Value((-1.0))})}); double full_77743 = (0.6 + (0.4 * num(get(get(K2_77727, NM(151), SITE(113577)), NM(529), SITE(113578)))));
{ double e_77746 = 0.0;
for (; (e_77746 <= 12.0); (e_77746 = (e_77746 + 1.0))) {
{
double u_77747 = (((e_77746 / 12.0) * 2.0) - 1.0);
(void)({ const Value t168018 = out10_77742; ({ const Value t168019[] = {listed({Value(((u_77747 * W9_77738) * (1.25 - (0.3 * (1.0 - std::fabs(u_77747)))))), Value(((H6_77736 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_77747), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t168020[] = {Value((10.0 + e_77746))}; call(r_77730, undefined, t168020, uint32_t(1)); })) - 0.5)))))})}; invoke(t168018, NM(2), SITE(113579), t168019, uint32_t(1)); }); });
}
} }
(void)({ const Value t168021 = out10_77742; ({ const Value t168022[] = {listed({Value((W9_77738 * 1.5)), Value((-1.0))})}; invoke(t168021, NM(2), SITE(113580), t168022, uint32_t(1)); }); });
(void)({ const double t168023 = 0.8; set(get(K2_77727, NM(160), SITE(113581)), NM(183), Value(t168023), SITE(113582)); t168023; });
(void)({ const Value t168024 = P15_77731; ({ const Value t168025[] = {out10_77742, face7_77739}; invoke(t168024, NM(275), SITE(113583), t168025, uint32_t(2)); }); });
{ double e_77748 = 0.0;
for (; (e_77748 < 9.0); (e_77748 = (e_77748 + 1.0))) {
{
double a2_77749 = (((num(({ const Value t168027[] = {Value((30.0 + e_77748))}; call(r_77730, undefined, t168027, uint32_t(1)); })) - 0.5) * W9_77738) * 1.7); double h4_77750 = (H6_77736 * (0.2 + (0.5 * num(({ const Value t168028[] = {Value((40.0 + e_77748))}; call(r_77730, undefined, t168028, uint32_t(1)); })))));
(void)({ const Value t168029 = P15_77731; ({ const Value t168030[] = {listed({listed({listed({Value(a2_77749), Value(h4_77750)}), listed({Value((a2_77749 + (1.5 * (num(({ const Value t168031[] = {Value((50.0 + e_77748))}; call(r_77730, undefined, t168031, uint32_t(1)); })) - 0.5)))), Value((h4_77750 - (H6_77736 * 0.2)))})})}), ({ const Value t168032[] = {G.BLACK12_2699, Value(0.28)}; call(css12_77733, undefined, t168032, uint32_t(2)); }), Value(1.0)}; invoke(t168029, NM(276), SITE(113584), t168030, uint32_t(3)); }); });
}
} }
{ double e_77751 = 0.0;
for (; (e_77751 < 15.0); (e_77751 = (e_77751 + 1.0))) {
{
double u_77752 = (((e_77751 / 14.0) * 2.0) - 1.0); Value b_77753 = element(out10_77742, (1.0 + Jround(((u_77752 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_77753, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t168034 = P15_77731; ({ const Value t168035[] = {({ const Value t168036[] = {({ Value t168037 = get(i_77728, NM(137), SITE(113585)); add(t168037, Value(e_77751)); }), element(b_77753, 0.0), Value((Jmax(1.5, num(element(b_77753, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t168038[] = {Value((60.0 + e_77751))}; call(r_77730, undefined, t168038, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t168039[] = {Value((80.0 + e_77751))}; call(r_77730, undefined, t168039, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2721, undefined, t168036, uint32_t(7)); }), (truthy(double(i32(e_77751) & i32(1.0))) ? wood5_77740 : wood22_77741), Value(false)}; invoke(t168034, NM(275), SITE(113586), t168035, uint32_t(3)); }); });
}
} }
Value x02_77744 = ({ const Value t168040 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t168041[] = {Value(function(w12628, "", 2, {r_77730}, 2))}; invoke(t168040, NM(16), SITE(113587), t168041, uint32_t(1)); }); }); Value w_77745 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_77756 = 0.0;
for (; (e_77756 < 3.0); (e_77756 = (e_77756 + 1.0))) {
{
Value a2_77757 = element(x02_77744, e_77756); double top3_77758 = ((H6_77736 * (1.0 - num(element(st6_77737, e_77756)))) - 0.3); double bot_77759 = Jmax(0.0, (H6_77736 * (1.0 - num(element(st6_77737, (e_77756 + 1.0)))))); double q2_77760 = (num(element(w_77745, e_77756)) * full_77743);
(void)({ const Value t168043 = P15_77731; ({ const Value t168044[] = {listed({listed({Value((num(a2_77757) - (q2_77760 * 0.42))), Value(top3_77758)}), listed({add(a2_77757, Value((q2_77760 * 0.42))), Value(top3_77758)}), listed({add(a2_77757, Value((q2_77760 * 0.56))), Value(bot_77759)}), listed({Value((num(a2_77757) - (q2_77760 * 0.56))), Value(bot_77759)})}), ({ const Value t168045[] = {({ const Value t168046 = K2_77727; ({ const Value t168047[] = {get(L5_77734, NM(303), SITE(113588)), G.WHITE15_2697, Value((0.3 + (0.5 * num(get(L5_77734, NM(293), SITE(113589))))))}; invoke(t168046, NM(264), SITE(113590), t168047, uint32_t(3)); }); }), Value(0.92)}; call(css12_77733, undefined, t168045, uint32_t(2)); }), Value(false)}; invoke(t168043, NM(275), SITE(113591), t168044, uint32_t(3)); }); });
Value l_77761 = Value(array());
{ double g_77762 = 0.0;
for (; (g_77762 < 7.0); (g_77762 = (g_77762 + 1.0))) {
{
double u_77763 = (((g_77762 + 0.5) / 7.0) - 0.5); double v_77764 = Jmod(num(({ double t168050 = (num(time_77735) * 0.55); add(Value(t168050), ({ const Value t168049[] = {Value(g_77762), Value(e_77756)}; call(G.hash_264, undefined, t168049, uint32_t(2)); })); })), 1.0);
(void)({ const Value t168051 = l_77761; ({ const Value t168052[] = {listed({listed({add(a2_77757, Value(((u_77763 * q2_77760) * 0.9))), ({ const Value t168053[] = {Value(top3_77758), Value(bot_77759), Value(v_77764)}; call(G.mix3_261, undefined, t168053, uint32_t(3)); })}), listed({add(a2_77757, Value((u_77763 * q2_77760))), ({ const Value t168054[] = {Value(top3_77758), Value(bot_77759), Value(Jmin(1.0, (v_77764 + 0.22)))}; call(G.mix3_261, undefined, t168054, uint32_t(3)); })})})}; invoke(t168051, NM(2), SITE(113592), t168052, uint32_t(1)); }); });
}
} }
(void)({ const Value t168055 = P15_77731; ({ const Value t168056[] = {l_77761, ({ const Value t168057[] = {({ const Value t168058 = K2_77727; ({ const Value t168059[] = {get(L5_77734, NM(303), SITE(113593)), ({ const Value t168060 = face7_77739; !truthy(t168060) ? t168060 : get(L5_77734, NM(79), SITE(113594)); }), Value(0.3)}; invoke(t168058, NM(264), SITE(113595), t168059, uint32_t(3)); }); }), Value(0.4)}; call(css12_77733, undefined, t168057, uint32_t(2)); }), Value(0.8)}; invoke(t168055, NM(276), SITE(113596), t168056, uint32_t(3)); }); });
(void)({ const Value t168061 = P15_77731; ({ const Value t168062[] = {({ const Value t168063[] = {({ double t168064 = e_77756; add(Value(t168064), get(i_77728, NM(137), SITE(113597))); }), a2_77757, Value((bot_77759 + 0.1)), Value((q2_77760 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2721, undefined, t168063, uint32_t(7)); }), ({ const Value t168065[] = {({ const Value t168066 = K2_77727; ({ const Value t168067[] = {get(L5_77734, NM(303), SITE(113598)), G.WHITE15_2697, Value((0.4 + (0.4 * num(get(L5_77734, NM(293), SITE(113599))))))}; invoke(t168066, NM(264), SITE(113600), t168067, uint32_t(3)); }); }), Value(0.75)}; call(css12_77733, undefined, t168065, uint32_t(2)); }), Value(false)}; invoke(t168061, NM(275), SITE(113601), t168062, uint32_t(3)); }); });
if ((e_77756 < 2.0)) {
{
(void)({ const Value t168068 = P15_77731; ({ const Value t168069[] = {({ const Value t168070[] = {({ double t168071 = (e_77756 * 7.0); add(Value(t168071), get(i_77728, NM(137), SITE(113602))); }), Value(((num(a2_77757) - q2_77760) - 2.2)), Value((bot_77759 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t168070, uint32_t(7)); }), wood5_77740, Value(false)}; invoke(t168068, NM(275), SITE(113603), t168069, uint32_t(3)); }); });
(void)({ const Value t168072 = P15_77731; ({ const Value t168073[] = {({ const Value t168074[] = {({ double t168075 = (e_77756 * 9.0); add(Value(t168075), get(i_77728, NM(137), SITE(113604))); }), add(add(a2_77757, Value(q2_77760)), Value(2.0)), Value((bot_77759 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2721, undefined, t168074, uint32_t(7)); }), wood22_77741, Value(false)}; invoke(t168072, NM(275), SITE(113605), t168073, uint32_t(3)); }); });
}
}
}
} }
{ double e_77765 = 0.0;
for (; (e_77765 < 4.0); (e_77765 = (e_77765 + 1.0))) {
{
Value u_77766 = f61(time_77735, 0.07, e_77765, Value(4.0), undefined);
(void)({ const Value t168080 = ({ const Value t168077[] = {({ const Value t168078 = K2_77727; ({ const Value t168079[] = {get(L5_77734, NM(303), SITE(113606)), G.WHITE15_2697, Value((0.5 * num(get(L5_77734, NM(293), SITE(113607)))))}; invoke(t168078, NM(264), SITE(113608), t168079, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_77766) * M_PI))))}; call(css12_77733, undefined, t168077, uint32_t(2)); }); set(c2_77732, NM(27), t168080, SITE(113609)); t168080; });
(void)({ const Value t168081 = c2_77732; invoke(t168081, NM(180), SITE(113610), nullptr, uint32_t(0)); });
(void)({ const Value t168082 = c2_77732; ({ const Value t168083[] = {({ const Value t168084 = P15_77731; ({ const Value t168085[] = {({ Value t168086 = add(element(x02_77744, 2.0), Value(2.0)); add(t168086, Value((num(u_77766) * 9.0))); })}; invoke(t168084, NM(114), SITE(113611), t168085, uint32_t(1)); }); }), ({ const Value t168087 = P15_77731; ({ const Value t168088[] = {Value((1.5 + (num(u_77766) * 5.0)))}; invoke(t168087, NM(271), SITE(113612), t168088, uint32_t(1)); }); }), Value(({ double t168089 = (3.0 + (num(u_77766) * 6.0)); (t168089 * num(get(T6_77729, NM(265), SITE(113613)))); })), Value(({ double t168090 = (2.0 + (num(u_77766) * 3.0)); (t168090 * num(get(T6_77729, NM(265), SITE(113614)))); })), Value(0.0), Value(0.0), Value(G.TAU41_2696)}; invoke(t168082, NM(181), SITE(113615), t168083, uint32_t(7)); }); });
(void)({ const Value t168091 = c2_77732; invoke(t168091, NM(182), SITE(113616), nullptr, uint32_t(0)); });
}
} }
{ double e_77767 = 0.0;
for (; (e_77767 < 7.0); (e_77767 = (e_77767 + 1.0))) {
(void)({ const Value t168093 = P15_77731; ({ const Value t168094[] = {({ const Value t168095[] = {({ double t168096 = (e_77767 + 40.0); add(Value(t168096), get(i_77728, NM(137), SITE(113617))); }), Value((((((e_77767 / 6.0) * 2.0) - 1.0) * W9_77738) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t168097[] = {Value((90.0 + e_77767))}; call(r_77730, undefined, t168097, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t168098[] = {Value((100.0 + e_77767))}; call(r_77730, undefined, t168098, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2721, undefined, t168095, uint32_t(7)); }), (truthy(double(i32(e_77767) & i32(1.0))) ? wood22_77741 : wood5_77740), Value(false)}; invoke(t168093, NM(275), SITE(113618), t168094, uint32_t(3)); }); });
} }
return undefined;
}
// function 83731
Value w12717(const Call& c) { (void)c;     Value y_78647 = c[0]; 
return listed({listed({Value((-6.0)), y_78647}), listed({Value((-2.1)), y_78647})});
}
// floatvillage 84581
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78817 = c[0]; Value i_78818 = c[1]; Value T6_78819 = c[2]; 
const Value t171149 = T6_78819; needObject(t171149); Value r_78820 = get(t171149, NM(158), SITE(115661)); Value y_78821 = ({ const Value t171150 = K2_78817; ({ const Value t171151[] = {Value(0.0), get(i_78818, NM(139), SITE(115662))}; invoke(t171150, NM(324), SITE(115663), t171151, uint32_t(2)); }); }); Value P15_78822 = ({ const Value t171152[] = {K2_78817, get(T6_78819, NM(114), SITE(115664)), y_78821, get(T6_78819, NM(265), SITE(115665)), get(T6_78819, NM(49), SITE(115666))}; call(G.pen5_2707, undefined, t171152, uint32_t(5)); }); const Value t171153 = K2_78817; needObject(t171153); Value c2_78823 = get(t171153, NM(160), SITE(115667)); Value L5_78824 = get(t171153, NM(192), SITE(115668)); double n3_78825 = (5.0 + double(i32((num(({ const Value t171154[] = {Value(1.0)}; call(r_78820, undefined, t171154, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_78826 = Value(array());
(void)({ const double t171155 = 0.9; set(c2_78823, NM(183), Value(t171155), SITE(115669)); t171155; });
double a2_78827 = ((-n3_78825) * 5.4);
{ double j_78831 = 0.0;
for (; (j_78831 < n3_78825); (j_78831 = (j_78831 + 1.0))) {
{
double w_78832 = (6.0 + (3.0 * num(({ const Value t171157[] = {Value((10.0 + j_78831))}; call(r_78820, undefined, t171157, uint32_t(1)); })))); bool school3_78833 = ({ double t171159 = j_78831; (t171159 == double(i32((num(({ const Value t171158[] = {Value(2.0)}; call(r_78820, undefined, t171158, uint32_t(1)); })) * n3_78825)) | i32(0.0))); }); double h4_78834 = (school3_78833 ? 3.0 : (2.3 + (0.4 * num(({ const Value t171160[] = {Value((20.0 + j_78831))}; call(r_78820, undefined, t171160, uint32_t(1)); }))))); Value wall6_78835 = ({ const Value t171161 = T6_78819; ({ const Value t171162[] = {(school3_78833 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t171164 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t171164, double(i32((num(({ const Value t171163[] = {Value((30.0 + j_78831))}; call(r_78820, undefined, t171163, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t171161, NM(270), SITE(115670), t171162, uint32_t(1)); }); }); double W9_78836 = (school3_78833 ? 11.0 : w_78832);
(void)({ const Value t171165[] = {K2_78817, ({ const Value t171166 = P15_78822; ({ const Value t171167[] = {Value((a2_78827 + (W9_78836 / 2.0)))}; invoke(t171166, NM(114), SITE(115671), t171167, uint32_t(1)); }); }), add(y_78821, Value(1.0)), Value(((W9_78836 + 2.0) * num(get(T6_78819, NM(265), SITE(115672))))), Value((2.4 * num(get(T6_78819, NM(265), SITE(115673))))), Value(0.24)}; call(G.mirrorOf_2760, undefined, t171165, uint32_t(6)); });
(void)({ const Value t171168 = P15_78822; ({ const Value t171169[] = {Value((a2_78827 - 1.2)), Value((-0.1)), Value((W9_78836 + 2.4)), Value(0.45), ({ const Value t171170 = T6_78819; ({ const Value t171171[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t171170, NM(270), SITE(115674), t171171, uint32_t(1)); }); })}; invoke(t171168, NM(113), SITE(115675), t171169, uint32_t(5)); }); });
(void)({ const Value t171172 = P15_78822; ({ const Value t171173[] = {Value((a2_78827 - 1.4)), Value(0.35), Value((W9_78836 + 2.8)), Value(0.22), ({ const Value t171174 = T6_78819; ({ const Value t171175[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t171174, NM(270), SITE(115676), t171175, uint32_t(1)); }); })}; invoke(t171172, NM(113), SITE(115677), t171173, uint32_t(5)); }); });
(void)({ const Value t171176 = P15_78822; ({ const Value t171177[] = {Value(a2_78827), Value(0.57), Value(W9_78836), Value(h4_78834), wall6_78835}; invoke(t171176, NM(113), SITE(115678), t171177, uint32_t(5)); }); });
if (less(({ const Value t171178[] = {Value((40.0 + j_78831))}; call(r_78820, undefined, t171178, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t171179 = P15_78822; ({ const Value t171180[] = {listed({listed({Value((a2_78827 - 0.7)), Value((h4_78834 + 0.4))}), listed({Value((a2_78827 + 0.4)), Value((h4_78834 + 1.9))}), listed({Value(((a2_78827 + W9_78836) - 0.4)), Value((h4_78834 + 1.9))}), listed({Value(((a2_78827 + W9_78836) + 0.7)), Value((h4_78834 + 0.4))})}), ({ const Value t171181 = T6_78819; ({ const Value t171182[] = {({ Value t171184 = G.TIN3_2749; element(t171184, double(i32((num(({ const Value t171183[] = {Value((50.0 + j_78831))}; call(r_78820, undefined, t171183, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t171181, NM(270), SITE(115679), t171182, uint32_t(1)); }); })}; invoke(t171179, NM(275), SITE(115680), t171180, uint32_t(2)); }); });
} else {
(void)({ const Value t171185 = P15_78822; ({ const Value t171186[] = {listed({listed({Value((a2_78827 - 0.7)), Value((h4_78834 + 0.5))}), listed({Value((a2_78827 + (W9_78836 / 2.0))), Value((h4_78834 + 1.9))}), listed({Value(((a2_78827 + W9_78836) + 0.7)), Value((h4_78834 + 0.5))})}), ({ const Value t171187 = T6_78819; ({ const Value t171188[] = {({ Value t171190 = G.TIN3_2749; element(t171190, double(i32((num(({ const Value t171189[] = {Value((50.0 + j_78831))}; call(r_78820, undefined, t171189, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t171187, NM(270), SITE(115681), t171188, uint32_t(1)); }); })}; invoke(t171185, NM(275), SITE(115682), t171186, uint32_t(2)); }); });
}
(void)({ const Value t171191 = P15_78822; ({ const Value t171192[] = {Value((a2_78827 + (W9_78836 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t171193[] = {K2_78817, ({ const Value t171194[] = {Value((60.0 + j_78831))}; call(r_78820, undefined, t171194, uint32_t(1)); }), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t171193, uint32_t(3)); })}; invoke(t171191, NM(113), SITE(115683), t171192, uint32_t(5)); }); });
{ double e_78837 = 0.0;
for (; (e_78837 < (school3_78833 ? 4.0 : 1.0)); (e_78837 = (e_78837 + 1.0))) {
(void)({ const Value t171196 = P15_78822; ({ const Value t171197[] = {Value(({ double t171198 = a2_78827; (t171198 + (W9_78836 * (0.36 + (0.16 * e_78837)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t171199[] = {K2_78817, ({ const Value t171200[] = {Value(({ double t171201 = (70.0 + j_78831); (t171201 + e_78837); }))}; call(r_78820, undefined, t171200, uint32_t(1)); }), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t171199, uint32_t(3)); })}; invoke(t171196, NM(113), SITE(115684), t171197, uint32_t(5)); }); });
} }
if (school3_78833) {
{
(void)({ const Value t171202 = P15_78822; ({ const Value t171203[] = {listed({listed({listed({Value(((a2_78827 + W9_78836) + 0.8)), Value(0.5)}), listed({Value(((a2_78827 + W9_78836) + 0.8)), Value(6.4)})})}), ({ const Value t171204 = T6_78819; ({ const Value t171205[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t171204, NM(270), SITE(115685), t171205, uint32_t(1)); }); }), Value(1.1)}; invoke(t171202, NM(276), SITE(115686), t171203, uint32_t(3)); }); });
(void)({ const Value t171206 = P15_78822; ({ const Value t171207[] = {listed({listed({Value(((a2_78827 + W9_78836) + 0.8)), Value(6.4)}), listed({Value(({ double t171208 = ((a2_78827 + W9_78836) + 2.5); (t171208 + (0.15 * std::sin((num(get(K2_78817, NM(154), SITE(115687))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_78827 + W9_78836) + 2.4)), Value(5.2)}), listed({Value(((a2_78827 + W9_78836) + 0.8)), Value(5.3)})}), ({ const Value t171209 = T6_78819; ({ const Value t171210[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t171209, NM(270), SITE(115688), t171210, uint32_t(1)); }); })}; invoke(t171206, NM(275), SITE(115689), t171207, uint32_t(2)); }); });
}
}
(void)({ const Value t171211 = l_78826; ({ const Value t171212[] = {listed({Value((a2_78827 + (W9_78836 * 0.2))), Value(2.6)})}; invoke(t171211, NM(2), SITE(115690), t171212, uint32_t(1)); }); });
if (less(({ const Value t171213[] = {Value((80.0 + j_78831))}; call(r_78820, undefined, t171213, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t171214[] = {K2_78817, P15_78822, Value(((a2_78827 + W9_78836) + 3.4)), Value(4.6), ({ const Value t171215 = T6_78819; ({ const Value t171216[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t171215, NM(270), SITE(115691), t171216, uint32_t(1)); }); })}; call(G.boat_2759, undefined, t171214, uint32_t(5)); });
}
if ((less(get(T6_78819, NM(265), SITE(115692)), Value(2.0), 1) && less(({ const Value t171217[] = {Value((90.0 + j_78831))}; call(r_78820, undefined, t171217, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t171218[] = {K2_78817, P15_78822, Value((a2_78827 + (W9_78836 * 0.5))), Value(((a2_78827 + W9_78836) + 0.9)), Value(1.8), ({ Value t171219 = get(i_78818, NM(137), SITE(115693)); add(t171219, Value(j_78831)); }), get(T6_78819, NM(270), SITE(115694))}; call(G.washing_2758, undefined, t171218, uint32_t(7)); });
}
(void)(a2_78827 = ({ double t171221 = a2_78827; (t171221 + ((W9_78836 + 3.6) + (less(({ const Value t171220[] = {Value((80.0 + j_78831))}; call(r_78820, undefined, t171220, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_78838 = (a2_78827 + 1.0);
(void)({ const Value t171222 = P15_78822; ({ const Value t171223[] = {({ const Value t171224 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t171225[] = {Value(function(w12755, "", 1, {Value(b_78838)}, 2))}; invoke(t171224, NM(510), SITE(115695), t171225, uint32_t(1)); }); }), ({ const Value t171226 = T6_78819; ({ const Value t171227[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t171226, NM(270), SITE(115696), t171227, uint32_t(1)); }); }), Value(1.2)}; invoke(t171222, NM(276), SITE(115697), t171223, uint32_t(3)); }); });
{ double e_78840 = 0.0;
for (; (e_78840 < 5.0); (e_78840 = (e_78840 + 1.0))) {
(void)({ const Value t171229 = P15_78822; ({ const Value t171230[] = {Value((b_78838 + (e_78840 * 3.0))), Value(0.12), Value(0.34), ({ const Value t171231 = T6_78819; ({ const Value t171232[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t171231, NM(270), SITE(115698), t171232, uint32_t(1)); }); })}; invoke(t171229, NM(262), SITE(115699), t171230, uint32_t(4)); }); });
} }
}
double run9_78828 = (Jmod((Jmod(({ double t171234 = (num(get(K2_78817, NM(154), SITE(115700))) * 1.3); (t171234 + (60.0 * num(({ const Value t171233[] = {Value(3.0)}; call(r_78820, undefined, t171233, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_78829 = ({ const Value t171235[] = {K2_78817, ({ Value t171236 = get(T6_78819, NM(114), SITE(115701)); add(t171236, Value((run9_78828 * num(get(T6_78819, NM(265), SITE(115702)))))); }), add(y_78821, Value(2.0)), get(T6_78819, NM(265), SITE(115703)), get(T6_78819, NM(49), SITE(115704))}; call(G.pen5_2707, undefined, t171235, uint32_t(5)); }); Value fade_78830 = ({ const Value t171237[] = {Value(std::fabs(run9_78828)), Value(65.0), Value(58.0)}; call(G.ease_263, undefined, t171237, uint32_t(3)); });
(void)({ const Value t171238 = c2_78823; const Value t171240 = get(t171238, NM(30), SITE(115705)); const double t171241 = (num(t171240) * num(fade_78830)); set(t171238, NM(30), Value(t171241), SITE(115706)); t171241; });
(void)({ const Value t171242[] = {K2_78817, Q6_78829, Value(0.0), Value(5.0), ({ const Value t171243 = T6_78819; ({ const Value t171244[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t171243, NM(270), SITE(115707), t171244, uint32_t(1)); }); })}; call(G.boat_2759, undefined, t171242, uint32_t(5)); });
if (less(get(T6_78819, NM(265), SITE(115708)), Value(1.5), 1)) {
{
(void)({ const Value t171245 = Q6_78829; ({ const Value t171246[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t171247 = T6_78819; ({ const Value t171248[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t171247, NM(270), SITE(115709), t171248, uint32_t(1)); }); })}; invoke(t171245, NM(275), SITE(115710), t171246, uint32_t(2)); }); });
(void)({ const Value t171249[] = {K2_78817, ({ const Value t171250 = Q6_78829; ({ const Value t171251[] = {Value((-0.6))}; invoke(t171250, NM(114), SITE(115711), t171251, uint32_t(1)); }); }), ({ const Value t171252 = Q6_78829; ({ const Value t171253[] = {Value(0.35)}; invoke(t171252, NM(271), SITE(115712), t171253, uint32_t(1)); }); }), get(T6_78819, NM(265), SITE(115713)), Value(1.25), Value(0.28), get(i_78818, NM(139), SITE(115714))}; call(G.cone4_2752, undefined, t171249, uint32_t(7)); });
(void)({ const Value t171254 = Q6_78829; ({ const Value t171255[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_78817, NM(154), SITE(115715))) * 2.0))))), Value((-0.2))})})}), get(T6_78819, NM(49), SITE(115716)), Value(0.9)}; invoke(t171254, NM(276), SITE(115717), t171255, uint32_t(3)); }); });
}
}
(void)({ const double t171256 = 1.0; set(c2_78823, NM(30), Value(t171256), SITE(115718)); t171256; });
if (less(get(L5_78824, NM(224), SITE(115719)), Value(0.01), 1)) {
{
(void)({ const Value t171257[] = {K2_78817, P15_78822, l_78826, G.KEROSENE_2748, Value(1.0), Value(2.6)}; call(G.lampRow_2763, undefined, t171257, uint32_t(6)); });
(void)({ const Value t171260 = ({ const Value t171258 = K2_78817; ({ const Value t171259[] = {G.KEROSENE_2748, Value((0.2 * num(get(L5_78824, NM(224), SITE(115720)))))}; invoke(t171258, NM(263), SITE(115721), t171259, uint32_t(2)); }); }); set(c2_78823, NM(27), t171260, SITE(115722)); t171260; });
for (Walk t171261(l_78826); t171261.next();) { const Value t171262 = listOf(t171261.now()); Value x_78841 = element(t171262, 0.0);
(void)({ const Value t171263 = c2_78823; ({ const Value t171264[] = {Value((num(({ const Value t171265 = P15_78822; ({ const Value t171266[] = {x_78841}; invoke(t171265, NM(114), SITE(115723), t171266, uint32_t(1)); }); })) - 0.6)), add(y_78821, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t171263, NM(46), SITE(115724), t171264, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 85062
Value w12796(const Call& c) { (void)c;     Value __79180 = c[0]; Value e_79181 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_79181) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_79181) * 1.54))), Value(4.0)})});
}
// function 86769
Value w12928(const Call& c) { (void)c;     Value a2_80162 = c[0]; 
return listed({a2_80162, Value(4.0)});
}
// function 90474
Value w13213(const Call& c) { (void)c;     Value y_81232 = c[0]; 
return listed({listed({Value((-138.0)), y_81232}), listed({Value((88.0 - ((num(y_81232) - 18.0) * 0.6))), y_81232})});
}
// function 93897
Value w13485(const Call& c) { Globals& G = *now_; (void)c;   const double H6_83185 = num(c.fn->held_()[0]); const double a0_83187 = num(c.fn->held_()[1]); const double R5_83184 = num(c.fn->held_()[2]);  Value __83193 = c[0]; Value e_83194 = c[1]; 
return listed({listed({Value(0.0), Value(H6_83185)}), f13484((a0_83187 + ({ double t183639 = (num(e_83194) / 24.0); (t183639 * G.TAU45_3007); })), MISSING, R5_83184, H6_83185)});
}
// function 94239
Value w13524(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83439 = c.fn->held_()[0]; const double dir_83441 = num(c.fn->held_()[1]); const Value u_83442 = c.fn->held_()[2]; const Value K2_83438 = c.fn->held_()[3]; const Value T6_83440 = c.fn->held_()[4];   
{ double e_83444 = 0.0;
for (; (e_83444 < 5.0); (e_83444 = (e_83444 + 1.0))) {
{
Value X_83445 = ({ Value t184394 = get(q2_83439, NM(78), SITE(123350)); add(t184394, Value((dir_83441 * (num(u_83442) - (e_83444 * 1.5))))); }); const Value t184396 = listOf(({ const Value t184395[] = {K2_83438, X_83445, get(q2_83439, NM(139), SITE(123351))}; call(G.foot4_2754, undefined, t184395, uint32_t(3)); })); Value x_83446 = element(t184396, 0.0); Value y_83447 = element(t184396, 1.0); Value m3_83448 = element(t184396, 2.0); Value P15_83449 = ({ const Value t184397[] = {K2_83438, x_83446, y_83447, m3_83448, get(T6_83440, NM(269), SITE(123352)), Value(dir_83441)}; call(G.pen5_2707, undefined, t184397, uint32_t(6)); }); Value f3_83450 = get(T6_83440, NM(182), SITE(123353));
(void)({ const Value t184398 = K2_83438; ({ const Value t184399[] = {X_83445, get(q2_83439, NM(139), SITE(123354)), ({ Obj* t184400 = object(5); copyInto(t184400, ({ const Value t184401 = K2_83438; ({ const Value t184402[] = {({ Value t184403 = get(q2_83439, NM(141), SITE(123355)); add(t184403, Value(e_83444)); })}; invoke(t184401, NM(379), SITE(123356), t184402, uint32_t(1)); }); })); t184400->put(NM(92), TX(8806)); t184400->put(NM(98), TX(56)); t184400->put(NM(145), Value(dir_83441)); t184400->put(NM(142), Value((num(u_83442) * 4.0))); Value{t184400}; })}; invoke(t184398, NM(157), SITE(123357), t184399, uint32_t(3)); }); });
(void)({ const Value t184404 = P15_83449; ({ const Value t184405[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t184406[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_83450, undefined, t184406, uint32_t(1)); })}; invoke(t184404, NM(275), SITE(123358), t184405, uint32_t(2)); }); });
(void)({ const Value t184407 = P15_83449; ({ const Value t184408[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t184409[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_83450, undefined, t184409, uint32_t(1)); }), Value(false)}; invoke(t184407, NM(113), SITE(123359), t184408, uint32_t(6)); }); });
if (truthy(e_83444)) {
(void)({ const Value t184410 = P15_83449; ({ const Value t184411[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t184412[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_83450, undefined, t184412, uint32_t(1)); }), Value(1.4)}; invoke(t184410, NM(276), SITE(123360), t184411, uint32_t(3)); }); });
} else {
{
(void)({ const Value t184413 = P15_83449; ({ const Value t184414[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t184415[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_83450, undefined, t184415, uint32_t(1)); })}; invoke(t184413, NM(113), SITE(123361), t184414, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// morningriders 94264
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83462 = c[0]; Value q2_83463 = c[1]; Value T6_83464 = c[2]; 
double dir_83465 = (less(({ const Value t184449 = T6_83464; ({ const Value t184450[] = {Value(1.0)}; invoke(t184449, NM(158), SITE(123377), t184450, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_83466 = (2.0 + double(i32((num(({ const Value t184451 = T6_83464; ({ const Value t184452[] = {Value(2.0)}; invoke(t184451, NM(158), SITE(123378), t184452, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t184454 = listOf(({ const Value t184453[] = {K2_83462, T6_83464, Value(2.6), Value(36.0)}; call(G.pace3_3059, undefined, t184453, uint32_t(4)); })); Value u_83467 = element(t184454, 0.0); Value a2_83468 = element(t184454, 1.0);
(void)({ const Value t184455[] = {K2_83462, a2_83468, Value(function(w13528, "", 0, {Value(n3_83466), K2_83462, q2_83463, Value(dir_83465), u_83467, T6_83464}, 2))}; call(G.faded2_3060, undefined, t184455, uint32_t(3)); });
return undefined;
}
// peanuts 94331
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83514 = c[0]; Value q2_83515 = c[1]; Value T6_83516 = c[2]; 
Value P15_83517 = ({ const Value t184572[] = {K2_83514, T6_83516}; call(G.S0_3058, undefined, t184572, uint32_t(2)); }); Value f3_83518 = get(T6_83516, NM(182), SITE(123448));
(void)({ const Value t184573 = T6_83516; ({ const Value t184574[] = {get(T6_83516, NM(7), SITE(123449)), get(T6_83516, NM(8), SITE(123450)), Value(2.0)}; invoke(t184573, NM(341), SITE(123451), t184574, uint32_t(3)); }); });
(void)({ const Value t184575 = P15_83517; ({ const Value t184576[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t184577[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_83518, undefined, t184577, uint32_t(1)); })}; invoke(t184575, NM(275), SITE(123452), t184576, uint32_t(2)); }); });
(void)({ const Value t184578 = P15_83517; ({ const Value t184579[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t184580[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_83518, undefined, t184580, uint32_t(1)); }), Value(1.2)}; invoke(t184578, NM(276), SITE(123453), t184579, uint32_t(3)); }); });
(void)({ const Value t184581 = P15_83517; ({ const Value t184582[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t184583[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_83518, undefined, t184583, uint32_t(1)); })}; invoke(t184581, NM(522), SITE(123454), t184582, uint32_t(2)); }); });
(void)({ const Value t184584 = P15_83517; ({ const Value t184585[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t184586[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_83518, undefined, t184586, uint32_t(1)); }), Value(1.4)}; invoke(t184584, NM(276), SITE(123455), t184585, uint32_t(3)); }); });
{ double e_83519 = 0.0;
for (; (e_83519 < 4.0); (e_83519 = (e_83519 + 1.0))) {
{
Value u_83520 = ({ Value t184588 = get(K2_83514, NM(154), SITE(123456)); f61(t184588, 0.3, e_83519, Value(4.0), undefined); });
(void)({ Value t184597 = get(K2_83514, NM(160), SITE(123457)); Value t184598 = ({ const Value t184589 = P15_83517; ({ const Value t184590[] = {Value((0.2 * std::sin(({ double t184591 = (e_83519 * 3.0); (t184591 + (num(u_83520) * 3.0)); }))))}; invoke(t184589, NM(114), SITE(123458), t184590, uint32_t(1)); }); }); Value t184599 = ({ const Value t184592 = P15_83517; ({ const Value t184593[] = {Value((1.15 + (num(u_83520) * 1.4)))}; invoke(t184592, NM(271), SITE(123459), t184593, uint32_t(1)); }); }); double t184600 = ({ double t184594 = (0.16 + (0.4 * num(u_83520))); (t184594 * num(get(T6_83516, NM(265), SITE(123460)))); }); Value t184601 = ({ const Value t184595 = K2_83514; ({ const Value t184596[] = {get(get(K2_83514, NM(192), SITE(123461)), NM(303), SITE(123462)), G.WHITE19_3008, Value(((0.6 * num(get(get(K2_83514, NM(192), SITE(123463)), NM(293), SITE(123464)))) + 0.2))}; invoke(t184595, NM(264), SITE(123465), t184596, uint32_t(3)); }); }); double t184602 = (0.4 * (1.0 - num(u_83520))); f69(t184597, t184598, t184599, t184600, t184601, Value(t184602), Value(e_83519)); });
}
} }
(void)({ const Value t184603 = K2_83514; ({ const Value t184604[] = {add(get(q2_83515, NM(78), SITE(123466)), Value(1.1)), get(q2_83515, NM(139), SITE(123467)), ({ Obj* t184605 = object(3); copyInto(t184605, ({ const Value t184606 = K2_83514; ({ const Value t184607[] = {get(q2_83515, NM(141), SITE(123468))}; invoke(t184606, NM(379), SITE(123469), t184607, uint32_t(1)); }); })); t184605->put(NM(144), TX(979)); t184605->put(NM(145), Value((-1.0))); Value{t184605}; })}; invoke(t184603, NM(157), SITE(123470), t184604, uint32_t(3)); }); });
(void)({ const Value t184608 = P15_83517; ({ const Value t184609[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t184610[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_83518, undefined, t184610, uint32_t(1)); })}; invoke(t184608, NM(113), SITE(123471), t184609, uint32_t(5)); }); });
(void)({ const Value t184611 = P15_83517; ({ const Value t184612[] = {TX(8810), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t184613[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_83518, undefined, t184613, uint32_t(1)); })}; invoke(t184611, NM(39), SITE(123472), t184612, uint32_t(5)); }); });
(void)({ const Value t184614 = P15_83517; ({ const Value t184615[] = {TX(8811), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t184616[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_83518, undefined, t184616, uint32_t(1)); })}; invoke(t184614, NM(39), SITE(123473), t184615, uint32_t(5)); }); });
return undefined;
}
// plain5 94746
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value X_83695 = c[0]; Value z_83696 = c[1]; Value base11_83697 = c[2]; Value k_83698 = c[3]; Value sd_83699 = c[4]; 
Value n3_83700 = ({ const Value t184982[] = {sd_83699, k_83698, X_83695, Value(((num(z_83696) * 0.42) + 230.0)), Value(((num(z_83696) * 0.15) + 70.0)), Value(((num(z_83696) * 0.05) + 22.0))}; call(G.N32_3096, undefined, t184982, uint32_t(6)); });
return Value(({ double t184985 = ({ double t184983 = (num(base11_83697) - 0.8); (t184983 + ((Jmin(num(z_83696), 1400.0) * 0.0011) * num(n3_83700))); }); (t184985 + (less(z_83696, Value(1500.0), 1) ? (4.0 + ({ double t184984 = (0.0009 * num(z_83696)); (t184984 * num(add(Value(1.0), n3_83700))); })) : 0.0)); }));
}
// species 94972
Value w13596(const Call& c) { (void)c;     Value r_83713 = c[0]; 
return (less(r_83713, Value(0.4), 0) ? listed({TX(2188), Value(9.0), Value(15.0)}) : (less(r_83713, Value(0.62), 0) ? listed({TX(8836), Value(13.0), Value(22.0)}) : (less(r_83713, Value(0.9), 0) ? listed({TX(2197), Value(6.0), Value(11.0)}) : listed({TX(8832), Value(1.0), Value(2.0)}))));
}
// function 95211
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value e_83728 = c[0]; 
return ({ const Value t185004 = ({ const Value t185003 = ({ const Value t185002[] = {e_83728}; call(G.night6_3092, undefined, t185002, uint32_t(1)); }); !truthy(t185003) ? t185003 : Value(less(get(e_83728, NM(359), SITE(123708)), Value(70.0), 1)); }); !truthy(t185004) ? t185004 : Value(less(get(e_83728, NM(359), SITE(123709)), Value(170.0), 0)); });
}
// locksNear 95684
Value w13644(const Call& c) { Globals& G = *now_; (void)c;     Value w_83793 = c[0]; Value a2_83794 = c[1]; Value b_83795 = c[2]; 
Value out10_83796 = Value(array());
Value was_83797 = null;
for (Walk t185077(listed({a2_83794, Value((num(add(a2_83794, b_83795)) / 2.0)), b_83795})); t185077.next();) { Value s2_83798 = t185077.now();
{
Value l_83799 = ({ const Value t185078[] = {w_83793, s2_83798}; call(G.spot2_3120, undefined, t185078, uint32_t(2)); });
if (truthy(({ const Value t185079 = l_83799; !truthy(t185079) ? t185079 : Value(!equal(l_83799, was_83797)); }))) {
{
for (Walk t185080(l_83799); t185080.next();) { Value q2_83800 = t185080.now();
if (((less(get(q2_83800, NM(127), SITE(123785)), a2_83794, 1) && less(get(q2_83800, NM(126), SITE(123786)), b_83795, 0)) && !truthy(({ const Value t185081 = out10_83796; ({ const Value t185082[] = {q2_83800}; invoke(t185081, NM(306), SITE(123787), t185082, uint32_t(1)); }); })))) {
(void)({ const Value t185083 = out10_83796; ({ const Value t185084[] = {q2_83800}; invoke(t185083, NM(2), SITE(123788), t185084, uint32_t(1)); }); });
}
}
}
}
(void)(was_83797 = l_83799);
}
}
return out10_83796;
}
// function 95950
Value w13658(const Call& c) { Globals& G = *now_; (void)c;     Value q2_83838 = c[0]; Value k_83839 = c[1]; 
return add(q2_83838, get(element(G.HALL_3133, k_83839), NM(61), SITE(123845)));
}
// function 96553
Value w13733(const Call& c) { Globals& G = *now_; (void)c;   const Value w_84245 = c.fn->held_()[0];  Value k_84247 = c[0]; Value i_84248 = c[1]; 
return listed({({ const Value t185880[] = {get(w_84245, NM(137), SITE(124227)), Value(7900.0), i_84248}; call(G.hash_264, undefined, t185880, uint32_t(3)); }), k_84247});
}
// chess 96835
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84439 = c[0]; 
(void)({ const Value t186300 = B13_84439; ({ const Value t186301[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3163, 2.0)}; invoke(t186300, NM(113), SITE(124393), t186301, uint32_t(5)); }); });
(void)({ const Value t186302 = B13_84439; ({ const Value t186303[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3163, 1.0)}; invoke(t186302, NM(113), SITE(124394), t186303, uint32_t(5)); }); });
{ double i_84440 = 0.0;
for (; (i_84440 < 6.0); (i_84440 = (i_84440 + 1.0))) {
(void)({ const Value t186305 = B13_84439; ({ const Value t186306[] = {Value(((-0.38) + (i_84440 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_84440, 3.0)))), ((i_84440 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t186305, NM(113), SITE(124395), t186306, uint32_t(6)); }); });
} }
for (Walk t186307(listed({Value((-1.0)), Value(1.0)})); t186307.next();) { Value s2_84441 = t186307.now();
(void)({ const Value t186308 = B13_84439; ({ const Value t186309[] = {Value(((num(s2_84441) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3163, 1.0)}; invoke(t186308, NM(113), SITE(124396), t186309, uint32_t(5)); }); });
}
return undefined;
}
// s 99041
Value w13890(const Call& c) { (void)c;     Value X_84843 = c[0]; 
return X_84843;
}
// may 99045
Value w13894(const Call& c) { (void)c;   const Value h4_84845 = c.fn->held_()[0]; const Value w_84834 = c.fn->held_()[1];  Value X_84849 = c[0]; Value z_84850 = c[1]; 
return Value((f3337(h4_84845, X_84849, z_84850, get(w_84834, NM(137), SITE(125023))) - 10.0));
}
// b 99048
Value w13897(const Call& c) { (void)c;   const Value q2_84835 = c.fn->held_()[0];  Value z_84853 = c[0]; 
return Value((num(({ Value t187209 = get(q2_84835, NM(654), SITE(125028)); add(t187209, Value(f13895(z_84853, q2_84835))); })) - 14.0));
}
// function 99541
Value w13917(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_84895 = c.fn->held_()[0];  Value q2_84896 = c[0]; 
return ({ const Value t187279[] = {K2_84895, Value((num(get(q2_84896, NM(126), SITE(125076))) - 3.0)), add(get(q2_84896, NM(127), SITE(125077)), Value(3.0))}; call(G.spanIn_3292, undefined, t187279, uint32_t(3)); });
}
// ribs 99542
Value w13918(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84897 = c[0]; Value col_84898 = c[1]; 
for (Walk t187280(listed({Value((-6.0)), Value(5.66)})); t187280.next();) { Value x_84899 = t187280.now();
{
(void)({ const Value t187281 = B13_84897; ({ const Value t187282[] = {x_84899, Value(0.0), Value(0.34), Value(G.H3_3281), col_84898, Value(0.3)}; invoke(t187281, NM(113), SITE(125078), t187282, uint32_t(6)); }); });
{ double y_84900 = 0.5;
for (; ({ double t187284 = y_84900; (t187284 < G.H3_3281); }); (void)(y_84900 = (y_84900 + 0.8))) {
(void)({ const Value t187285 = B13_84897; ({ const Value t187286[] = {add(x_84899, Value(0.17)), Value(y_84900), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t187285, NM(262), SITE(125079), t187286, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// F 100178
Value w13947(const Call& c) { (void)c;     Value h4_85048 = c[0]; Value t187661 = c[1]; if (t187661.undef()) t187661 = Value(700.0); Value w2_85049 = t187661; 
return glue({w2_85049, TX(235), h4_85048, TX(5312)});
}
// down2 102456
Value w14141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86063 = c[0]; Value P15_86064 = c[1]; Value t_86065 = c[2]; Value a2_86066 = c[3]; Value top3_86067 = c[4]; Value h4_86068 = c[5]; Value col_86069 = c[6]; Value t190318 = c[7]; if (t190318.undef()) t190318 = Value(700.0); Value w_86070 = t190318; Value t190319 = c[8]; if (t190319.undef()) t190319 = Value(1.08); Value pitch_86071 = t190319; 
if (((num(h4_86068) * num(get(P15_86064, NM(265), SITE(126810)))) < 3.0)) {
return undefined;
}
const Value t190320 = K2_86063; needObject(t190320); Value c2_86072 = get(t190320, NM(160), SITE(126811));
(void)({ const Value t190322 = ({ const Value t190321[] = {Value((num(h4_86068) * num(get(P15_86064, NM(265), SITE(126812))))), w_86070}; call(G.JF_3426, undefined, t190321, uint32_t(2)); }); set(c2_86072, NM(26), t190322, SITE(126813)); t190322; });
(void)({ const Value t190323 = TX(11); set(c2_86072, NM(31), t190323, SITE(126814)); t190323; });
(void)({ const Value t190324 = col_86069; set(c2_86072, NM(27), t190324, SITE(126815)); t190324; });
double y_86073 = (num(top3_86067) - (num(h4_86068) * 0.86));
for (Walk t190325(t_86065); t190325.next();) { Value q2_86074 = t190325.now();
{
if (equal(q2_86074, TX(8982))) {
{
(void)({ const Value t190326 = c2_86072; ({ const Value t190327[] = {Value(({ Value t190331 = ({ const Value t190328 = P15_86064; ({ const Value t190329[] = {a2_86066}; invoke(t190328, NM(114), SITE(126816), t190329, uint32_t(1)); }); }); (num(t190331) - ({ double t190330 = (0.05 * num(h4_86068)); (t190330 * num(get(P15_86064, NM(265), SITE(126817)))); })); })), ({ const Value t190332 = P15_86064; ({ const Value t190333[] = {Value(({ double t190334 = y_86073; (t190334 + (num(h4_86068) * 0.78)); }))}; invoke(t190332, NM(271), SITE(126818), t190333, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t190335 = (0.1 * num(h4_86068)); (t190335 * num(get(P15_86064, NM(265), SITE(126819)))); }))), Value(({ double t190336 = (num(h4_86068) * 0.8); (t190336 * num(get(P15_86064, NM(265), SITE(126820)))); }))}; invoke(t190326, NM(46), SITE(126821), t190327, uint32_t(4)); }); });
}
} else {
{
double s2_86075 = (truthy(({ const Value t190337 = G.SMALL4_3434; ({ const Value t190338[] = {q2_86074}; invoke(t190337, NM(306), SITE(126822), t190338, uint32_t(1)); }); })) ? (0.1 * num(h4_86068)) : 0.0);
(void)({ const Value t190339 = c2_86072; ({ const Value t190340[] = {q2_86074, ({ const Value t190341 = P15_86064; ({ const Value t190342[] = {add(a2_86066, Value(s2_86075))}; invoke(t190341, NM(114), SITE(126823), t190342, uint32_t(1)); }); }), ({ const Value t190343 = P15_86064; ({ const Value t190344[] = {Value((y_86073 + s2_86075))}; invoke(t190343, NM(271), SITE(126824), t190344, uint32_t(1)); }); })}; invoke(t190339, NM(33), SITE(126825), t190340, uint32_t(3)); }); });
}
}
(void)(y_86073 = ({ double t190345 = y_86073; (t190345 - (num(h4_86068) * num(pitch_86071))); }));
}
}
(void)({ const Value t190346 = TX(13); set(c2_86072, NM(31), t190346, SITE(126826)); t190346; });
return undefined;
}
// function 102545
Value w14152(const Call& c) { (void)c;   const Value c2_86139 = c.fn->held_()[0];   
return ({ const Value t190505 = c2_86139; invoke(t190505, NM(182), SITE(126920), nullptr, uint32_t(0)); });
}
// r 103397
Value f14221(double e_86589, double k_86590, double n3_86591) { Globals& G = *now_; 
return ({ const Value t191270[] = {Value((777.0 + n3_86591)), Value(e_86589), Value(k_86590)}; call(G.hash_264, undefined, t191270, uint32_t(3)); });
}
// looksAt 104727
Value w14265(const Call& c) { (void)c;     Value K2_86780 = c[0]; Value l_86781 = c[1]; 
return ({ const Value t191491 = listed({Value((num(get(K2_86780, NM(148), SITE(127348))) - 40.0)), get(K2_86780, NM(78), SITE(127349)), add(get(K2_86780, NM(149), SITE(127350)), Value(40.0))}); ({ const Value t191492[] = {Value(function(w14266, "", 1, {l_86781, K2_86780}, 2))}; invoke(t191491, NM(56), SITE(127351), t191492, uint32_t(1)); }); });
}
// function 104727
Value w14266(const Call& c) { Globals& G = *now_; (void)c;   const Value l_86781 = c.fn->held_()[0]; const Value K2_86780 = c.fn->held_()[1];  Value X_86782 = c[0]; 
return ({ const Value t191493 = l_86781; ({ const Value t191494[] = {({ Value t191496; t191496 = ({ const Value t191498 = ({ const Value t191497[] = {K2_86780, X_86782}; call(G.lookAt2_3493, undefined, t191497, uint32_t(2)); }); if (t191498.none()) goto L191495; get(t191498, NM(122), SITE(127352)); }); L191495: t191496; })}; invoke(t191493, NM(306), SITE(127353), t191494, uint32_t(1)); }); });
}
// footbridge 105819
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87143 = c[0]; Value i_87144 = c[1]; Value T6_87145 = c[2]; 
Value P15_87146 = ({ const Value t192431[] = {K2_87143, T6_87145}; call(G.at9_3543, undefined, t192431, uint32_t(2)); }); Value q2_87147 = get(T6_87145, NM(270), SITE(127837)); double w_87148 = 46.0;
Value deck4_87150 = Value(array()); Value top3_87151 = Value(array()); Value l_87152 = Value(array());
{ double e_87154 = 0.0;
for (; (e_87154 <= 16.0); (e_87154 = (e_87154 + 1.0))) {
{
double u_87155 = (e_87154 / 16.0);
(void)({ const Value t192433 = deck4_87150; ({ const Value t192434[] = {listed({Value(((-w_87148) + ((2.0 * w_87148) * u_87155))), Value(f14316(u_87155, K2_87143))})}; invoke(t192433, NM(2), SITE(127838), t192434, uint32_t(1)); }); });
(void)({ const Value t192435 = top3_87151; ({ const Value t192436[] = {listed({Value(((-w_87148) + ((2.0 * w_87148) * u_87155))), Value((22.0 - (11.4 * std::sin((u_87155 * M_PI)))))})}; invoke(t192435, NM(2), SITE(127839), t192436, uint32_t(1)); }); });
(void)({ const Value t192437 = l_87152; ({ const Value t192438[] = {listed({element(deck4_87150, e_87154), element(top3_87151, e_87154)})}; invoke(t192437, NM(2), SITE(127840), t192438, uint32_t(1)); }); });
}
} }
for (Walk t192439(listed({Value((-w_87148)), Value(w_87148)})); t192439.next();) { Value a2_87156 = t192439.now();
{
(void)({ const Value t192440 = P15_87146; ({ const Value t192441[] = {Value((num(a2_87156) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t192442[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_87147, undefined, t192442, uint32_t(1)); })}; invoke(t192440, NM(113), SITE(127841), t192441, uint32_t(5)); }); });
(void)({ const Value t192443 = P15_87146; ({ const Value t192444[] = {listed({listed({Value((num(a2_87156) - ((14.0 * Jsign(num(a2_87156))) * (-1.0)))), Value((-8.0))}), listed({add(a2_87156, Value(((14.0 * Jsign(num(a2_87156))) * (-0.2)))), Value(13.0)}), listed({add(a2_87156, Value((Jsign(num(a2_87156)) * 26.0))), Value(18.0)}), listed({add(a2_87156, Value((Jsign(num(a2_87156)) * 30.0))), Value((-8.0))})}), ({ const Value t192445[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_87147, undefined, t192445, uint32_t(1)); })}; invoke(t192443, NM(275), SITE(127842), t192444, uint32_t(2)); }); });
(void)({ const Value t192446[] = {K2_87143, P15_87146, add(a2_87156, Value((Jsign(num(a2_87156)) * 12.0))), Value(13.0), TX(2425), Value(1.0), null, Value(12.0)}; call(G.grow2_3477, undefined, t192446, uint32_t(8)); });
(void)({ const Value t192447[] = {K2_87143, P15_87146, add(a2_87156, Value((Jsign(num(a2_87156)) * 20.0))), Value(17.0), TX(2461), Value(2.0), null, Value(14.0)}; call(G.grow2_3477, undefined, t192447, uint32_t(8)); });
}
}
(void)({ const Value t192448 = P15_87146; ({ const Value t192449[] = {l_87152, get(T6_87145, NM(49), SITE(127843)), Value(0.7)}; invoke(t192448, NM(276), SITE(127844), t192449, uint32_t(3)); }); });
(void)({ const Value t192450 = P15_87146; ({ const Value t192451[] = {listed({top3_87151}), ({ const Value t192452[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_87147, undefined, t192452, uint32_t(1)); }), Value(1.4)}; invoke(t192450, NM(276), SITE(127845), t192451, uint32_t(3)); }); });
(void)({ const Value t192453 = P15_87146; ({ const Value t192454[] = {listed({deck4_87150}), ({ const Value t192455[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_87147, undefined, t192455, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_87146, NM(265), SITE(127846))))))}; invoke(t192453, NM(276), SITE(127847), t192454, uint32_t(3)); }); });
if (less(get(get(K2_87143, NM(192), SITE(127848)), NM(293), SITE(127849)), Value(0.3), 1)) {
{ double e_87157 = 0.0;
for (; (e_87157 < 2.0); (e_87157 = (e_87157 + 1.0))) {
{
double u_87158 = Jmod(num(({ double t192460 = ({ double t192457 = (num(get(K2_87143, NM(154), SITE(127850))) * 0.012); (t192457 + (e_87157 * 0.37)); }); add(Value(t192460), ({ const Value t192458 = T6_87145; ({ const Value t192459[] = {Value(3.0)}; invoke(t192458, NM(158), SITE(127851), t192459, uint32_t(1)); }); })); })), 1.0); double x_87159 = ((-w_87148) + ((2.0 * w_87148) * u_87158)); Value k_87160 = ({ const Value t192461 = K2_87143; ({ const Value t192462[] = {({ Value t192463 = get(i_87144, NM(137), SITE(127852)); add(t192463, Value(e_87157)); })}; invoke(t192461, NM(379), SITE(127853), t192462, uint32_t(1)); }); }); double a2_87161 = Jmin(Jmin(1.0, (u_87158 * 12.0)), ((1.0 - u_87158) * 12.0));
(void)({ const Value t192464 = P15_87146; ({ const Value t192465[] = {listed({listed({listed({Value(x_87159), Value((f14316(u_87158, K2_87143) + 0.4))}), listed({Value(x_87159), Value((f14316(u_87158, K2_87143) + 1.6))})})}), ({ const Value t192466 = K2_87143; ({ const Value t192467[] = {({ const Value t192468 = K2_87143; ({ const Value t192469[] = {get(k_87160, NM(92), SITE(127854))}; invoke(t192468, NM(1581), SITE(127855), t192469, uint32_t(1)); }); }), Value(a2_87161)}; invoke(t192466, NM(263), SITE(127856), t192467, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_87146, NM(265), SITE(127857))))))}; invoke(t192464, NM(276), SITE(127858), t192465, uint32_t(3)); }); });
(void)({ const Value t192470 = P15_87146; ({ const Value t192471[] = {Value(x_87159), Value((f14316(u_87158, K2_87143) + 1.9)), Value(0.2), ({ const Value t192472 = K2_87143; ({ const Value t192473[] = {({ const Value t192474 = K2_87143; ({ const Value t192475[] = {get(k_87160, NM(162), SITE(127859))}; invoke(t192474, NM(1581), SITE(127860), t192475, uint32_t(1)); }); }), Value(a2_87161)}; invoke(t192472, NM(263), SITE(127861), t192473, uint32_t(2)); }); }), Value(false)}; invoke(t192470, NM(262), SITE(127862), t192471, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// bamboogrove 105863
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87174 = c[0]; Value i_87175 = c[1]; Value T6_87176 = c[2]; 
Value P15_87177 = ({ const Value t192519[] = {K2_87174, T6_87176}; call(G.at9_3543, undefined, t192519, uint32_t(2)); }); Value f3_87178 = ({ const Value t192520[] = {K2_87174}; call(G.near6_2704, undefined, t192520, uint32_t(1)); }); Value s2_87179 = get(i_87175, NM(137), SITE(127879)); Value dim15_87180 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_87182 = 0.0;
for (; (e_87182 <= 28.0); (e_87182 = (e_87182 + 1.0))) {
{
double u_87183 = (((e_87182 / 28.0) * 2.0) - 1.0);
(void)({ const Value t192522 = dim15_87180; ({ const Value t192523[] = {listed({Value(((u_87183 * 21.4) + ((std::fabs(u_87183) > 0.9) ? (0.5 * num(({ const Value t192524[] = {s2_87179, Value(3.0), Value(e_87182)}; call(G.noise_265, undefined, t192524, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_87183), 7.0))) + (1.1 * num(({ const Value t192525[] = {s2_87179, Value(5.0), Value((e_87182 * 0.8))}; call(G.noise_265, undefined, t192525, uint32_t(3)); })))))})}; invoke(t192522, NM(2), SITE(127880), t192523, uint32_t(1)); }); });
}
} }
(void)({ const Value t192526 = dim15_87180; ({ const Value t192527[] = {listed({Value(21.6), Value(0.0)})}; invoke(t192526, NM(2), SITE(127881), t192527, uint32_t(1)); }); });
(void)({ const Value t192528 = P15_87177; ({ const Value t192529[] = {dim15_87180, ({ const Value t192530 = K2_87174; ({ const Value t192531[] = {({ const Value t192532 = K2_87174; ({ const Value t192533[] = {({ const Value t192534 = get(K2_87174, NM(192), SITE(127882)); ({ const Value t192535[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t192534, NM(297), SITE(127883), t192535, uint32_t(1)); }); }), G.BLACK21_3419, Value(0.3)}; invoke(t192532, NM(264), SITE(127884), t192533, uint32_t(3)); }); })}; invoke(t192530, NM(263), SITE(127885), t192531, uint32_t(1)); }); }), Value(false)}; invoke(t192528, NM(275), SITE(127886), t192529, uint32_t(3)); }); });
{ double q2_87184 = 0.0;
for (; (q2_87184 < 3.0); (q2_87184 = (q2_87184 + 1.0))) {
{
Value l_87185 = Value(array()); Value n3_87186 = ({ Value t192537 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t192537, q2_87184); });
{ double e_87187 = 0.0;
for (; less(Value(e_87187), n3_87186, 0); (e_87187 = (e_87187 + 1.0))) {
{
double x_87188 = ((-21.0) + ((42.0 * ({ double t192540 = e_87187; (t192540 + (0.8 * num(({ const Value t192539[] = {s2_87179, Value(e_87187), Value(q2_87184)}; call(G.hash_264, undefined, t192539, uint32_t(3)); })))); })) / num(n3_87186))); double sw_87189 = ({ double t192545 = (({ double t192543 = (0.5 + (0.5 * q2_87184)); (t192543 * std::sin(({ double t192542 = ({ double t192541 = (num(get(K2_87174, NM(154), SITE(127887))) * 0.5); (t192541 + (e_87187 * 0.7)); }); (t192542 + q2_87184); }))); }) * 0.22); (t192545 * (1.0 + (num(({ const Value t192544 = get(get(K2_87174, NM(151), SITE(127888)), NM(302), SITE(127889)); truthy(t192544) ? t192544 : Value(0.0); })) * 0.1))); }); double h4_87190 = (15.0 + (4.0 * num(({ const Value t192546[] = {s2_87179, Value(e_87187), Value((q2_87184 + 5.0))}; call(G.hash_264, undefined, t192546, uint32_t(3)); }))));
(void)({ const Value t192547 = l_87185; ({ const Value t192548[] = {listed({listed({Value(x_87188), Value(0.0)}), listed({Value((x_87188 + (sw_87189 * 0.3))), Value((h4_87190 * 0.5))}), listed({Value(((x_87188 + sw_87189) + (0.6 * (num(({ const Value t192549[] = {s2_87179, Value(e_87187), Value(9.0)}; call(G.hash_264, undefined, t192549, uint32_t(3)); })) - 0.5)))), Value(h4_87190)})})}; invoke(t192547, NM(2), SITE(127890), t192548, uint32_t(1)); }); });
}
} }
(void)({ const Value t192550 = P15_87177; ({ const Value t192551[] = {l_87185, ({ const Value t192552 = K2_87174; ({ const Value t192553[] = {({ const Value t192554 = K2_87174; ({ const Value t192555[] = {({ const Value t192556 = get(K2_87174, NM(192), SITE(127891)); ({ const Value t192557[] = {({ Value t192558 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t192558, q2_87184); })}; invoke(t192556, NM(297), SITE(127892), t192557, uint32_t(1)); }); }), get(get(K2_87174, NM(192), SITE(127893)), NM(79), SITE(127894)), Value(0.14)}; invoke(t192554, NM(264), SITE(127895), t192555, uint32_t(3)); }); })}; invoke(t192552, NM(263), SITE(127896), t192553, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t192559 = (0.09 + (0.045 * q2_87184)); (t192559 * num(get(P15_87177, NM(265), SITE(127897)))); })))}; invoke(t192550, NM(276), SITE(127898), t192551, uint32_t(3)); }); });
}
} }
{ double e_87191 = 0.0;
for (; (e_87191 < 18.0); (e_87191 = (e_87191 + 1.0))) {
(void)({ const Value t192561 = P15_87177; ({ const Value t192562[] = {({ const Value t192563[] = {add(s2_87179, Value(e_87191)), Value(((-21.0) + ((42.0 * (e_87191 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t192564[] = {s2_87179, Value(e_87191), Value(3.0)}; call(G.hash_264, undefined, t192564, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2721, undefined, t192563, uint32_t(7)); }), ({ const Value t192565[] = {({ Value t192566 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t192566, Jmod(e_87191, 3.0)); })}; call(f3_87178, undefined, t192565, uint32_t(1)); }), Value(false)}; invoke(t192561, NM(275), SITE(127899), t192562, uint32_t(3)); }); });
} }
if (!truthy(get(K2_87174, NM(562), SITE(127900)))) {
(void)({ const Value t192567 = P15_87177; ({ const Value t192568[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t192569[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_87178, undefined, t192569, uint32_t(1)); }), Value(false)}; invoke(t192567, NM(275), SITE(127901), t192568, uint32_t(3)); }); });
}
Value fe_87181 = Value(array());
{ double e_87192 = 0.0;
for (; (e_87192 < 42.0); (e_87192 = (e_87192 + 1.0))) {
if ((std::fabs(((-21.0) + e_87192)) > 3.0)) {
(void)({ const Value t192571 = fe_87181; ({ const Value t192572[] = {listed({listed({Value(((-21.0) + e_87192)), Value(0.0)}), listed({Value(((-20.8) + e_87192)), Value(1.5)})})}; invoke(t192571, NM(2), SITE(127902), t192572, uint32_t(1)); }); });
}
} }
(void)({ const Value t192573 = P15_87177; ({ const Value t192574[] = {fe_87181, ({ const Value t192575[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_87178, undefined, t192575, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_87177, NM(265), SITE(127903))))))}; invoke(t192573, NM(276), SITE(127904), t192574, uint32_t(3)); }); });
(void)({ const Value t192576 = P15_87177; ({ const Value t192577[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t192578[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_87178, undefined, t192578, uint32_t(1)); }), Value(1.2)}; invoke(t192576, NM(276), SITE(127905), t192577, uint32_t(3)); }); });
if (less(get(get(K2_87174, NM(192), SITE(127906)), NM(293), SITE(127907)), Value(0.3), 1)) {
{
(void)({ const Value t192579[] = {K2_87174, get(i_87175, NM(78), SITE(127908)), get(i_87175, NM(139), SITE(127909)), Value(1.0), s2_87179, Value(1.0)}; call(G.crowd3_3545, undefined, t192579, uint32_t(6)); });
(void)({ const Value t192580[] = {K2_87174, get(i_87175, NM(78), SITE(127910)), Value((num(get(i_87175, NM(139), SITE(127911))) - 0.8)), s2_87179, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3547, undefined, t192580, uint32_t(7)); });
}
}
return undefined;
}
// y 106247
double f14353(Value x_87454) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_87454) / 13.0), 2.0))));
}
// band3 106468
Value w14372(const Call& c) { (void)c;     Value K2_87599 = c[0]; Value a2_87600 = c[1]; Value b_87601 = c[2]; Value z_87602 = c[3]; Value h0_87603 = c[4]; Value h1_87604 = c[5]; Value col_87605 = c[6]; 
const Value t193822 = K2_87599; needObject(t193822); Value c2_87606 = get(t193822, NM(160), SITE(128552)); Value PX_87607 = get(t193822, NM(323), SITE(128553)); Value PY_87608 = get(t193822, NM(324), SITE(128554)); Value world_87609 = get(t193822, NM(150), SITE(128555));
(void)({ const Value t193823 = c2_87606; invoke(t193823, NM(180), SITE(128556), nullptr, uint32_t(0)); });
{ Value X_87610 = a2_87600;
for (; less(X_87610, b_87601, 2); (void)(X_87610 = add(X_87610, Value(10.0)))) {
(void)({ const Value t193825 = c2_87606; ({ const Value t193826[] = {({ const Value t193827[] = {X_87610, z_87602}; call(PX_87607, undefined, t193827, uint32_t(2)); }), ({ const Value t193828[] = {add(({ const Value t193829 = world_87609; ({ const Value t193830[] = {X_87610}; invoke(t193829, NM(42), SITE(128557), t193830, uint32_t(1)); }); }), h1_87604), z_87602}; call(PY_87608, undefined, t193828, uint32_t(2)); })}; invoke(t193825, NM(186), SITE(128558), t193826, uint32_t(2)); }); });
} }
(void)({ const Value t193831 = c2_87606; ({ const Value t193832[] = {({ const Value t193833[] = {b_87601, z_87602}; call(PX_87607, undefined, t193833, uint32_t(2)); }), ({ const Value t193834[] = {add(({ const Value t193835 = world_87609; ({ const Value t193836[] = {b_87601}; invoke(t193835, NM(42), SITE(128559), t193836, uint32_t(1)); }); }), h1_87604), z_87602}; call(PY_87608, undefined, t193834, uint32_t(2)); })}; invoke(t193831, NM(186), SITE(128560), t193832, uint32_t(2)); }); });
{ Value X_87611 = b_87601;
for (; less(X_87611, a2_87600, 3); (void)(X_87611 = Value((num(X_87611) - 10.0)))) {
(void)({ const Value t193838 = c2_87606; ({ const Value t193839[] = {({ const Value t193840[] = {X_87611, z_87602}; call(PX_87607, undefined, t193840, uint32_t(2)); }), ({ const Value t193841[] = {add(({ const Value t193842 = world_87609; ({ const Value t193843[] = {X_87611}; invoke(t193842, NM(42), SITE(128561), t193843, uint32_t(1)); }); }), h0_87603), z_87602}; call(PY_87608, undefined, t193841, uint32_t(2)); })}; invoke(t193838, NM(186), SITE(128562), t193839, uint32_t(2)); }); });
} }
(void)({ const Value t193844 = c2_87606; ({ const Value t193845[] = {({ const Value t193846[] = {a2_87600, z_87602}; call(PX_87607, undefined, t193846, uint32_t(2)); }), ({ const Value t193847[] = {add(({ const Value t193848 = world_87609; ({ const Value t193849[] = {a2_87600}; invoke(t193848, NM(42), SITE(128563), t193849, uint32_t(1)); }); }), h0_87603), z_87602}; call(PY_87608, undefined, t193847, uint32_t(2)); })}; invoke(t193844, NM(186), SITE(128564), t193845, uint32_t(2)); }); });
(void)({ const Value t193850 = c2_87606; invoke(t193850, NM(185), SITE(128565), nullptr, uint32_t(0)); });
(void)({ const Value t193851 = col_87605; set(c2_87606, NM(27), t193851, SITE(128566)); t193851; });
(void)({ const Value t193852 = c2_87606; invoke(t193852, NM(182), SITE(128567), nullptr, uint32_t(0)); });
return undefined;
}
// neon 106688
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value t_87715 = c[0]; 
return Value(Jmin(1.0, ({ double t194023 = (0.1 + (0.5 * num(({ const Value t194021[] = {t_87715, Value(13.0), Value(3.0)}; call(G.bump_3599, undefined, t194021, uint32_t(3)); })))); (t194023 + (0.95 * num(({ const Value t194022[] = {t_87715, Value(20.5), Value(2.6)}; call(G.bump_3599, undefined, t194022, uint32_t(3)); })))); })));
}
// buskers 107263
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88120 = c[0]; Value q2_88121 = c[1]; Value T6_88122 = c[2]; 
Value P15_88123 = ({ const Value t195333[] = {K2_88120, T6_88122}; call(G.at10_3582, undefined, t195333, uint32_t(2)); }); Value f3_88124 = ({ const Value t195334[] = {K2_88120}; call(G.near6_2704, undefined, t195334, uint32_t(1)); });
(void)({ const Value t195335 = T6_88122; ({ const Value t195336[] = {get(T6_88122, NM(7), SITE(129415)), get(T6_88122, NM(8), SITE(129416)), Value(1.2)}; invoke(t195335, NM(341), SITE(129417), t195336, uint32_t(3)); }); });
(void)({ const Value t195337 = K2_88120; ({ const Value t195338[] = {get(q2_88121, NM(78), SITE(129418)), get(q2_88121, NM(139), SITE(129419)), ({ Obj* t195339 = object(3); copyInto(t195339, ({ const Value t195340 = K2_88120; ({ const Value t195341[] = {get(q2_88121, NM(141), SITE(129420))}; invoke(t195340, NM(379), SITE(129421), t195341, uint32_t(1)); }); })); t195339->put(NM(144), TX(107)); t195339->put(NM(145), Value(1.0)); Value{t195339}; })}; invoke(t195337, NM(157), SITE(129422), t195338, uint32_t(3)); }); });
(void)({ const Value t195342 = P15_88123; ({ const Value t195343[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t195344[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_88124, undefined, t195344, uint32_t(1)); })}; invoke(t195342, NM(522), SITE(129423), t195343, uint32_t(2)); }); });
(void)({ const Value t195345 = P15_88123; ({ const Value t195346[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t195347[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_88124, undefined, t195347, uint32_t(1)); }), Value(1.4)}; invoke(t195345, NM(276), SITE(129424), t195346, uint32_t(3)); }); });
(void)({ const Value t195348 = P15_88123; ({ const Value t195349[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t195350[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_88124, undefined, t195350, uint32_t(1)); })}; invoke(t195348, NM(113), SITE(129425), t195349, uint32_t(5)); }); });
(void)({ const Value t195351 = P15_88123; ({ const Value t195352[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t195353[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_88124, undefined, t195353, uint32_t(1)); }), Value(0.9)}; invoke(t195351, NM(276), SITE(129426), t195352, uint32_t(3)); }); });
(void)({ const Value t195354[] = {K2_88120, Value((num(get(q2_88121, NM(78), SITE(129427))) - 2.4)), Value((num(get(q2_88121, NM(139), SITE(129428))) - 0.2)), Value(3.0), get(q2_88121, NM(141), SITE(129429)), Value(2.0), made(SHAPE(260), {Value(1.0)})}; call(G.crowd3_3545, undefined, t195354, uint32_t(7)); });
return undefined;
}
// trafficlight 107664
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88424 = c[0]; Value q2_88425 = c[1]; Value T6_88426 = c[2]; 
(void)({ Value t196187 = ({ const Value t196186[] = {K2_88424, T6_88426}; call(G.at10_3582, undefined, t196186, uint32_t(2)); }); f3884(K2_88424, t196187, 0.0, 0.0, get(q2_88425, NM(141), SITE(129902))); });
return undefined;
}
// near8 110148
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value w_89180 = c[0]; Value X_89181 = c[1]; 
if (truthy(get(w_89180, NM(123), SITE(130807)))) {
return G.NONE4_3729;
}
Value m3_89182 = ({ const Value t197547 = G.M3_3730; ({ const Value t197548[] = {w_89180}; invoke(t197547, NM(197), SITE(130808), t197548, uint32_t(1)); }); });
if (!truthy(m3_89182)) {
(void)({ const Value t197549 = G.M3_3730; ({ const Value t197550[] = {w_89180, (m3_89182 = construct(global(NM(439), SITE(130809)), nullptr, uint32_t(0)))}; invoke(t197549, NM(200), SITE(130810), t197550, uint32_t(2)); }); });
}
double k_89183 = std::floor((num(X_89181) / G.CELL11_3727));
Value l_89184 = ({ const Value t197551 = m3_89182; ({ const Value t197552[] = {Value(k_89183)}; invoke(t197551, NM(197), SITE(130811), t197552, uint32_t(1)); }); });
if (!truthy(l_89184)) {
{
if (less(get(m3_89182, NM(198), SITE(130812)), Value(400.0), 1)) {
(void)({ const Value t197553 = m3_89182; invoke(t197553, NM(199), SITE(130813), nullptr, uint32_t(0)); });
}
(void)({ const Value t197554 = m3_89182; ({ const Value t197555[] = {Value(k_89183), (l_89184 = ({ const Value t197556 = w_89180; ({ const Value t197557[] = {Value(({ double t197558 = (k_89183 * G.CELL11_3727); (t197558 - G.REACH4_3728); })), Value(({ double t197559 = ((k_89183 + 1.0) * G.CELL11_3727); (t197559 + G.REACH4_3728); })), TX(65)}; invoke(t197556, NM(75), SITE(130814), t197557, uint32_t(3)); }); }))}; invoke(t197554, NM(200), SITE(130815), t197555, uint32_t(2)); }); });
}
}
return l_89184;
}
// function 110247
Value w14694(const Call& c) { Globals& G = *now_; (void)c;   const double turn7_89189 = num(c.fn->held_()[0]);  Value z_89190 = c[0]; 
return Value((less(z_89190, Value(60.0), 1) ? (((turn7_89189 * 9.0) * std::sin((std::log(num(z_89190)) * 3.4))) * num(({ const Value t197564[] = {z_89190, Value(60.0), Value(140.0)}; call(G.ease_263, undefined, t197564, uint32_t(3)); }))) : 0.0));
}
// g 111038
Value f14761(Value p_89635, Value q2_89636, Value L5_89592, Value a2_89594, Value m3_89596, Value c0_89605) { Globals& G = *now_; 
return ({ const Value t198261 = L5_89592; ({ const Value t198262[] = {({ const Value t198263[] = {add(m3_89596, element(p_89635, 0.0)), element(p_89635, 1.0), add(c0_89605, Value(1.36))}; call(a2_89594, undefined, t198263, uint32_t(3)); }), ({ const Value t198264[] = {add(m3_89596, element(q2_89636, 0.0)), element(q2_89636, 1.0), add(c0_89605, Value(1.36))}; call(a2_89594, undefined, t198264, uint32_t(3)); }), ({ const Value t198265[] = {add(m3_89596, element(q2_89636, 0.0)), element(q2_89636, 1.0), add(c0_89605, Value(1.58))}; call(a2_89594, undefined, t198265, uint32_t(3)); }), ({ const Value t198266[] = {add(m3_89596, element(p_89635, 0.0)), element(p_89635, 1.0), add(c0_89605, Value(1.58))}; call(a2_89594, undefined, t198266, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER2_3776)}; invoke(t198261, NM(1437), SITE(131191), t198262, uint32_t(6)); }); });
}
// bay3 112798
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value d_90196 = c[0]; 
return ({ const Value t198958[] = {Value((66.0 - num(({ const Value t198959[] = {d_90196}; call(G.abs9_3900, undefined, t198959, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_263, undefined, t198958, uint32_t(3)); });
}
// pt 113566
Value f14946(Value f3_90571, Value o_90572, Value u_90573, Value out10_90551) { Globals& G = *now_; 
Value b_90574 = ({ const Value t199647[] = {f3_90571, o_90572}; call(G.lay2_3677, undefined, t199647, uint32_t(2)); });
return listed({({ Value t199648 = get(f3_90571, NM(7), SITE(132217)); add(t199648, element(b_90574, 0.0)); }), add(Value(({ Value t199649 = get(f3_90571, NM(221), SITE(132218)); (num(t199649) - num(get(out10_90551, NM(8), SITE(132219)))); })), u_90573), ({ Value t199650 = get(f3_90571, NM(139), SITE(132220)); add(t199650, element(b_90574, 1.0)); })});
}
Value w14946(const Call& c) { (void)c; const Value out10_90551 = c.fn->held_()[0]; return Value(f14946(c[0], c[1], c[2], out10_90551)); }
// function 113587
Value w14953(const Call& c) { (void)c;     Value v_90612 = c[0]; Value i_90613 = c[1]; Value q2_90614 = c[2]; 
return Value((!truthy(i_90613) || ((num(v_90612) - num(element(q2_90614, (num(i_90613) - 1.0)))) > 0.2)));
}
// veil 113627
Value w14959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90639 = c[0]; Value b_90640 = c[1]; Value c2_90641 = c[2]; Value d_90642 = c[3]; Value col_90643 = c[4]; Value ka_90644 = c[5]; Value t199709 = c[6]; if (t199709.undef()) t199709 = ka_90644; Value kb_90645 = t199709; Value t199710 = c[7]; if (t199710.undef()) t199710 = kb_90645; Value kc_90646 = t199710; Value t199711 = c[8]; if (t199711.undef()) t199711 = ka_90644; Value kd_90647 = t199711; 
Value q2_90648 = Value(function(w14960, "q2", 2, {col_90643, self}, 2));
(void)({ const Value t199712[] = {a2_90639, ka_90644}; call(q2_90648, undefined, t199712, uint32_t(2)); });
(void)({ const Value t199713[] = {b_90640, kb_90645}; call(q2_90648, undefined, t199713, uint32_t(2)); });
(void)({ const Value t199714[] = {c2_90641, kc_90646}; call(q2_90648, undefined, t199714, uint32_t(2)); });
(void)({ const Value t199715[] = {a2_90639, ka_90644}; call(q2_90648, undefined, t199715, uint32_t(2)); });
(void)({ const Value t199716[] = {c2_90641, kc_90646}; call(q2_90648, undefined, t199716, uint32_t(2)); });
(void)({ const Value t199717[] = {d_90642, kd_90647}; call(q2_90648, undefined, t199717, uint32_t(2)); });
return undefined;
}
// function 114136
Value w15099(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0];  Value f3_91369 = c[0]; 
return Value((num(({ const Value t200767[] = {f3_91369}; call(o_91365, undefined, t200767, uint32_t(1)); })) - 3.0));
}
// function 116844
Value w15303(const Call& c) { (void)c;   const Value which_92205 = c.fn->held_()[0];  Value q2_92209 = c[0]; 
return Value(equal(get(q2_92209, NM(65), SITE(133904)), which_92205));
}
// ROW5 117059
Value w15312(const Call& c) { (void)c;     Value i_92246 = c[0]; 
return Value((2.63 - (num(i_92246) * 0.275)));
}
// nevada 117896
Value w15328(const Call& c) { (void)c;     Value R5_92296 = c[0]; 
return (truthy(get(R5_92296, NM(1645), SITE(134110))) ? ({ Arr* t202413 = array(3); t202413->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t202413, (truthy(({ const bool t202414 = less(get(R5_92296, NM(1645), SITE(134106)), Value(1800.0), 2); t202414 ? Value(t202414) : get(R5_92296, NM(458), SITE(134107)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t202413, (truthy(({ const bool t202415 = less(get(R5_92296, NM(1645), SITE(134108)), Value(900.0), 2); t202415 ? Value(t202415) : get(R5_92296, NM(458), SITE(134109)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t202413}; }) : null);
}
// right 118308
Value w15374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92415 = c[0]; Value z_92416 = c[1]; 
Value h4_92417 = ({ const Value t202769 = self; ({ const Value t202770[] = {X_92415, z_92416}; invoke(t202769, NM(3398), SITE(134416), t202770, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(134418)), NM(123), SITE(134419))) ? ({ const Value t202771 = self; ({ const Value t202772[] = {X_92415, Value((num(z_92416) - 45.0)), h4_92417}; invoke(t202771, NM(3394), SITE(134417), t202772, uint32_t(3)); }); }) : h4_92417);
}
// laid 118364
Value w15383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92456 = c[0]; Value side8_92457 = c[1]; Value o_92458 = c[2]; Value z_92459 = c[3]; 
Value w_92460 = get(self, NM(4), SITE(134468)); Value real3_92461 = ({ const Value t202836 = get(p_92456, NM(1811), SITE(134469)); !truthy(t202836) ? t202836 : Value(!truthy(get(self, NM(351), SITE(134470)))); }); double near14_92462 = (truthy(real3_92461) ? 150.0 : 500.0); double lies3_92463 = (truthy(get(get(w_92460, NM(79), SITE(134471)), NM(812), SITE(134472))) ? G.LAID_4123 : 0.9); double u_92464 = (truthy(({ const Value t202846 = ({ const Value t202845 = ({ const Value t202844 = ({ const bool t202843 = (!truthy(get(get(w_92460, NM(79), SITE(134475)), NM(812), SITE(134476))) && !truthy(real3_92461)); t202843 ? Value(t202843) : get(self, NM(351), SITE(134477)); }); truthy(t202844) ? t202844 : get(w_92460, NM(123), SITE(134478)); }); truthy(t202845) ? t202845 : Value(less(o_92458, Value(near14_92462), 0)); }); truthy(t202846) ? t202846 : Value(less(o_92458, Value(3000.0), 1)); })) ? 0.0 : ({ double t202842 = ({ Value t202839 = ({ const Value t202837[] = {o_92458, Value(near14_92462), Value((near14_92462 + 300.0))}; call(G.ease_263, undefined, t202837, uint32_t(3)); }); (num(t202839) * (1.0 - num(({ const Value t202838[] = {o_92458, Value(2600.0), Value(3000.0)}; call(G.ease_263, undefined, t202838, uint32_t(3)); })))); }); (t202842 * num(({ const Value t202840 = self; ({ const Value t202841[] = {get(p_92456, NM(78), SITE(134473))}; invoke(t202840, NM(3400), SITE(134474), t202841, uint32_t(1)); }); }))); }));
if ((u_92464 <= 0.0)) {
return ({ const Value t202847 = self; ({ const Value t202848[] = {p_92456, side8_92457, o_92458, z_92459}; invoke(t202847, NM(1460), SITE(134479), t202848, uint32_t(4)); }); });
}
double v_92465 = (num(get(p_92456, NM(78), SITE(134480))) / 40.0); double j_92466 = std::floor(v_92465); Value A3_92467 = ({ const Value t202849 = self; ({ const Value t202850[] = {Value(j_92466), side8_92457, o_92458}; invoke(t202849, NM(2267), SITE(134481), t202850, uint32_t(3)); }); }); Value B13_92468 = ((v_92465 == j_92466) ? A3_92467 : ({ const Value t202851 = self; ({ const Value t202852[] = {Value((j_92466 + 1.0)), side8_92457, o_92458}; invoke(t202851, NM(2267), SITE(134482), t202852, uint32_t(3)); }); })); Value h4_92469 = ({ const Value t202853[] = {({ const Value t202854 = self; ({ const Value t202855[] = {Value(j_92466), side8_92457, o_92458}; invoke(t202854, NM(62), SITE(134483), t202855, uint32_t(3)); }); }), ((v_92465 == j_92466) ? Value(0.0) : ({ const Value t202856 = self; ({ const Value t202857[] = {Value((j_92466 + 1.0)), side8_92457, o_92458}; invoke(t202856, NM(62), SITE(134484), t202857, uint32_t(3)); }); })), Value((v_92465 - j_92466))}; call(G.mix3_261, undefined, t202853, uint32_t(3)); }); Value x_92470 = ({ const Value t202858[] = {element(A3_92467, 1.0), element(B13_92468, 1.0), Value((v_92465 - j_92466))}; call(G.mix3_261, undefined, t202858, uint32_t(3)); }); Value y_92471 = ({ const Value t202859[] = {element(A3_92467, 2.0), element(B13_92468, 2.0), Value((v_92465 - j_92466))}; call(G.mix3_261, undefined, t202859, uint32_t(3)); });
Value lo_92472 = h4_92469; Value hi_92473 = h4_92469;
{ double i_92474 = std::ceil(((num(get(p_92456, NM(78), SITE(134485))) - 480.0) / 40.0)); double e_92475 = std::floor((num(add(get(p_92456, NM(78), SITE(134486)), Value(480.0))) / 40.0));
for (; (i_92474 <= e_92475); (i_92474 = (i_92474 + 1.0))) {
{
Value q2_92476 = ({ const Value t202861 = self; ({ const Value t202862[] = {Value(i_92474), side8_92457, o_92458}; invoke(t202861, NM(2267), SITE(134487), t202862, uint32_t(3)); }); }); double d_92477 = (lies3_92463 * ({ double t202865 = ({ double t202863 = (num(element(q2_92476, 1.0)) - num(x_92470)); Jhypot(t202863, (num(element(q2_92476, 2.0)) - num(y_92471))); }); Jmin(t202865, std::fabs(({ double t202864 = (i_92474 * 40.0); (t202864 - num(get(p_92456, NM(78), SITE(134488)))); }))); })); Value g_92478 = ({ const Value t202866 = self; ({ const Value t202867[] = {Value(i_92474), side8_92457, o_92458}; invoke(t202866, NM(62), SITE(134489), t202867, uint32_t(3)); }); });
if (({ Value t202868 = add(g_92478, Value(d_92477)); less(t202868, lo_92472, 0); })) {
(void)(lo_92472 = add(g_92478, Value(d_92477)));
}
if (({ double t202869 = (num(g_92478) - d_92477); less(Value(t202869), hi_92473, 1); })) {
(void)(hi_92473 = Value((num(g_92478) - d_92477)));
}
}
} }
if (truthy(real3_92461)) {
{
double c2_92479 = (num(({ Value t202870 = lo_92472; add(t202870, hi_92473); })) / 2.0); Value t_92480 = ({ const Value t202871[] = {Value(({ double t202872 = (num(h4_92469) - num(lo_92472)); Jmax(t202872, (num(hi_92473) - num(h4_92469))); })), Value(8.0), Value(70.0)}; call(G.ease_263, undefined, t202871, uint32_t(3)); });
if (less(t_92480, Value(0.0), 1)) {
{
Value sd_92481 = add(get(get(self, NM(4), SITE(134490)), NM(137), SITE(134491)), side8_92457); double q2_92482 = (num(t_92480) * ({ double t202876 = (15.0 * num(({ const Value t202873[] = {sd_92481, Value(1405.0), Value(({ double t202874 = (num(get(p_92456, NM(78), SITE(134492))) / 58.0); (t202874 + (num(o_92458) / 340.0)); })), Value((num(o_92458) / 210.0))}; call(G.noise2_266, undefined, t202873, uint32_t(4)); }))); (t202876 + (7.0 * num(({ const Value t202875[] = {sd_92481, Value(1406.0), Value((num(get(p_92456, NM(78), SITE(134493))) / 27.0)), Value((num(o_92458) / 120.0))}; call(G.noise2_266, undefined, t202875, uint32_t(4)); })))); }));
(void)(lo_92472 = (hi_92473 = Value((c2_92479 + q2_92482))));
}
}
}
}
return ((u_92464 < 1.0) ? ({ const Value t202877[] = {({ const Value t202878 = self; ({ const Value t202879[] = {p_92456, side8_92457, o_92458, z_92459}; invoke(t202878, NM(1460), SITE(134494), t202879, uint32_t(4)); }); }), Value((num(({ Value t202880 = lo_92472; add(t202880, hi_92473); })) / 2.0)), Value(u_92464)}; call(G.mix3_261, undefined, t202877, uint32_t(3)); }) : Value((num(({ Value t202881 = lo_92472; add(t202881, hi_92473); })) / 2.0)));
}
// dale 118507
Value w15398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92595 = c[0]; 
Value M7_92596 = ({ const Value t203077 = self; Value t203076 = get(t203077, NM(3407), SITE(134632)); if (t203076.none()) { t203076 = construct(global(NM(439), SITE(134634)), nullptr, uint32_t(0)); set(t203077, NM(3407), t203076, SITE(134633)); } t203076; });
Value v_92597 = ({ const Value t203078 = M7_92596; ({ const Value t203079[] = {k_92595}; invoke(t203078, NM(197), SITE(134635), t203079, uint32_t(1)); }); });
if (({ Value t203080 = v_92597; equal(t203080, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_92596, NM(198), SITE(134636)), Value(900.0), 1)) {
(void)({ const Value t203081 = M7_92596; invoke(t203081, NM(199), SITE(134637), nullptr, uint32_t(0)); });
}
double a2_92598 = (num(k_92595) * G.PIECE_4115);
(void)({ const Value t203082 = M7_92596; ({ const Value t203083[] = {k_92595, (v_92597 = ({ const bool t203088 = !truthy(get(get(self, NM(4), SITE(134638)), NM(123), SITE(134639))); !t203088 ? Value(t203088) : ({ const Value t203086 = ({ const Value t203084 = get(self, NM(4), SITE(134640)); ({ const Value t203085[] = {Value((a2_92598 - 700.0)), Value(((a2_92598 + G.PIECE_4115) + 700.0)), TX(65)}; invoke(t203084, NM(75), SITE(134641), t203085, uint32_t(3)); }); }); ({ const Value t203087[] = {Value(function(w15399, "", 1, {Value(a2_92598)}, 2))}; invoke(t203086, NM(56), SITE(134642), t203087, uint32_t(1)); }); }); }))}; invoke(t203082, NM(200), SITE(134643), t203083, uint32_t(2)); }); });
}
}
return v_92597;
}
// F7 118800
Value f15433(Value c2_92871, double l_92872, double r__92873, double e_92874, double k_92866, double i_92863, Value n3_92864) { 
return made(SHAPE(2204), {({ const Value t203596 = c2_92871; ({ const Value t203597[] = {Value(function(w15434, "", 1, {Value(k_92866)}, 2))}; invoke(t203596, NM(16), SITE(135030), t203597, uint32_t(1)); }); }), Value(0.8), Value(l_92872), Value(r__92873), Value(((num(add(Value((((i_92863 + 90000.0) * 64.0) + 40.0)), n3_92864)) * 2.0) + e_92874))});
}
// function 119495
Value w15573(const Call& c) { (void)c;   Box* X_93510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93511 = c[0]; 
return Value((({ Value t204995 = add(X_93510->v, Value(1.8)); less(t204995, get(q2_93511, NM(78), SITE(136287)), 1); }) && ({ Value t204996 = X_93510->v; less(t204996, add(get(q2_93511, NM(76), SITE(136288)), Value(0.1)), 0); })));
}
// hole2 122964
Value w15859(const Call& c) { (void)c;     Value P15_95131 = c[0]; Value d_95132 = c[1]; Value y02_95133 = c[2]; Value y12_95134 = c[3]; 
return ({ const Value t208352 = P15_95131; ({ const Value t208353[] = {d_95132, y02_95133, y12_95134, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t208352, NM(266), SITE(139351), t208353, uint32_t(4)); }); });
}
// vanface 123579
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95244 = c[0]; Value t208884 = c[1]; if (t208884.undef()) t208884 = Value(88.0); Value W9_95245 = t208884; 
(void)({ Value t208886 = ({ const Value t208885[] = {listed({Value((num(W9_95245) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_95245) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_95245, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_95245) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_95245) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_4222, undefined, t208885, uint32_t(5)); }); double t208887 = (num(W9_95245) - 18.0); f5033(P15_95244, t208886, Value(76.0), Value(104.0), Value(t208887), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t208888 = P15_95244; ({ const Value t208889[] = {TX(1999), ({ const Value t208890[] = {listed({Value((num(W9_95245) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_95245, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_95245, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_95245, Value(100.0), Value(3.0)})}; call(G.pp_4222, undefined, t208890, uint32_t(4)); })}; invoke(t208888, NM(287), SITE(139521), t208889, uint32_t(2)); }); });
return undefined;
}
// nose 123955
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95311 = c[0]; 
Value o_95312 = ({ const Value t209335[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4225, undefined, t209335, uint32_t(7)); });
(void)({ const Value t209336 = P15_95311; ({ const Value t209337[] = {o_95312, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(371)}), listed({Value(0.25), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t209336, NM(266), SITE(139639), t209337, uint32_t(4)); }); });
(void)({ const Value t209338 = P15_95311; ({ const Value t209339[] = {({ const Value t209340[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_4223, undefined, t209340, uint32_t(4)); }), TX(2685), Value(0.8)}; invoke(t209338, NM(202), SITE(139640), t209339, uint32_t(3)); }); });
(void)({ const Value t209341 = P15_95311; ({ const Value t209342[] = {({ const Value t209343[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_4223, undefined, t209343, uint32_t(5)); }), TX(246), Value(0.5)}; invoke(t209341, NM(202), SITE(139641), t209342, uint32_t(3)); }); });
(void)({ const Value t209344[] = {P15_95311, ({ const Value t209345[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_4223, undefined, t209345, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_4266, undefined, t209344, uint32_t(5)); });
(void)f5051(P15_95311, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t209346 = P15_95311; ({ const Value t209347[] = {({ const Value t209348[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4225, undefined, t209348, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t209346, NM(266), SITE(139642), t209347, uint32_t(4)); }); });
(void)f5033(P15_95311, ({ const Value t209349[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4222, undefined, t209349, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t209350 = P15_95311; ({ const Value t209351[] = {TX(1999), ({ const Value t209352[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_4223, undefined, t209352, uint32_t(5)); })}; invoke(t209350, NM(287), SITE(139643), t209351, uint32_t(2)); }); });
(void)({ const Value t209353[] = {P15_95311, ({ const Value t209354[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_4225, undefined, t209354, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_4248, undefined, t209353, uint32_t(4)); });
(void)({ const Value t209355[] = {P15_95311, Value(34.0), Value(53.0), TX(2656), Value(73.0), Value(64.0)}; call(G.bump2_7766, undefined, t209355, uint32_t(6)); });
(void)({ const Value t209356 = P15_95311; ({ const Value t209357[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t209356, NM(670), SITE(139644), t209357, uint32_t(4)); }); });
(void)({ const Value t209358 = P15_95311; ({ const Value t209359[] = {({ const Value t209360[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_4223, undefined, t209360, uint32_t(5)); }), G.KEI_4242}; invoke(t209358, NM(202), SITE(139645), t209359, uint32_t(2)); }); });
return undefined;
}
// face 124171
Value w15945(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95335 = c[0]; 
(void)({ const Value t209603 = P15_95335; ({ const Value t209604[] = {({ const Value t209605[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx3_4223, undefined, t209605, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t209603, NM(202), SITE(139714), t209604, uint32_t(3)); }); });
return undefined;
}
// nose 125503
Value w16044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95559 = c[0]; 
(void)f5066(P15_95559, made(SHAPE(2267), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2672), listed({Value(50.0), Value(88.0), TX(378)}), Value(function(w16045, "lamps", 1, {}, 0)), TX(40), Value(1.0)}));
(void)({ const Value t210935 = P15_95559; ({ const Value t210936[] = {({ const Value t210937[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_4223, undefined, t210937, uint32_t(5)); }), TX(2685)}; invoke(t210935, NM(202), SITE(140100), t210936, uint32_t(2)); }); });
(void)({ const Value t210938 = P15_95559; ({ const Value t210939[] = {({ const Value t210940[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_4223, undefined, t210940, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.15)})})}; invoke(t210938, NM(266), SITE(140101), t210939, uint32_t(4)); }); });
(void)({ const Value t210941 = P15_95559; ({ const Value t210942[] = {({ const Value t210943[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_4223, undefined, t210943, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t210941, NM(202), SITE(140102), t210942, uint32_t(2)); }); });
{ double x_95562 = 12.0;
for (; (x_95562 < 96.0); (void)(x_95562 = (x_95562 + 21.0))) {
(void)({ const Value t210945 = P15_95559; ({ const Value t210946[] = {({ const Value t210947[] = {Value(x_95562), Value(308.0), Value(3.0)}; call(G.ov3_4224, undefined, t210947, uint32_t(3)); }), (truthy(Jmod(x_95562, 2.0)) ? TX(380) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t210945, NM(127), SITE(140103), t210946, uint32_t(2)); }); });
} }
(void)({ const Value t210948 = P15_95559; ({ const Value t210949[] = {({ const Value t210950[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_4223, undefined, t210950, uint32_t(5)); }), TX(2685), Value(0.9)}; invoke(t210948, NM(202), SITE(140104), t210949, uint32_t(3)); }); });
return undefined;
}
// back 125639
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95583 = c[0]; 
(void)f5053(P15_95583, 117.0, 114.0, 364.0, made(SHAPE(2260), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t211061[] = {P15_95583, ({ const Value t211062[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_4223, undefined, t211062, uint32_t(5)); }), Value(function(w16056, "", 0, {P15_95583}, 2))}; call(G.inside9_4230, undefined, t211061, uint32_t(3)); });
(void)({ const Value t211063 = P15_95583; ({ const Value t211064[] = {({ const Value t211065[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx3_4223, undefined, t211065, uint32_t(5)); }), Value(2.4), TX(378), Value(0.9)}; invoke(t211063, NM(204), SITE(140143), t211064, uint32_t(4)); }); });
(void)({ const Value t211066 = P15_95583; ({ const Value t211067[] = {TX(9416), Value(1.4), TX(246), Value(0.7)}; invoke(t211066, NM(204), SITE(140144), t211067, uint32_t(4)); }); });
{ double x_95591 = 10.0;
for (; (x_95591 < 120.0); (void)(x_95591 = (x_95591 + 20.0))) {
(void)({ const Value t211069 = P15_95583; ({ const Value t211070[] = {({ const Value t211071[] = {Value(x_95591), Value(368.0), Value(2.6)}; call(G.ov3_4224, undefined, t211071, uint32_t(3)); }), TX(380)}; invoke(t211069, NM(127), SITE(140145), t211070, uint32_t(2)); }); });
} }
{ double y_95592 = 122.0;
for (; (y_95592 < 360.0); (void)(y_95592 = (y_95592 + 20.0))) {
(void)({ const Value t211073 = P15_95583; ({ const Value t211074[] = {({ const Value t211075[] = {Value(120.6), Value(y_95592), Value(2.2)}; call(G.ov3_4224, undefined, t211075, uint32_t(3)); }), TX(380)}; invoke(t211073, NM(127), SITE(140146), t211074, uint32_t(2)); }); });
} }
Value d_95584 = ({ const Value t211076[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx3_4223, undefined, t211076, uint32_t(5)); });
(void)({ const Value t211077 = P15_95583; ({ const Value t211078[] = {d_95584, TX(378)}; invoke(t211077, NM(202), SITE(140147), t211078, uint32_t(2)); }); });
(void)({ const Value t211079 = P15_95583; ({ const Value t211080[] = {d_95584, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.4), TX(267), Value(0.3)}), listed({Value(0.55), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t211079, NM(266), SITE(140148), t211080, uint32_t(4)); }); });
for (Walk t211081(listed({Value(58.0), Value(80.0), Value(102.0)})); t211081.next();) { Value x_95593 = t211081.now();
(void)f5032(P15_95583, (equal(x_95593, Value(58.0)) ? TX(2648) : (equal(x_95593, Value(80.0)) ? TX(1999) : TX(47))), x_95593, 86.0, 8.4, TX(2634), undefined);
}
{ double x_95594 = 10.0;
for (; (x_95594 < 120.0); (void)(x_95594 = (x_95594 + 16.0))) {
(void)({ const Value t211083 = P15_95583; ({ const Value t211084[] = {({ const Value t211085[] = {Value(x_95594), Value(67.0), Value(2.4)}; call(G.ov3_4224, undefined, t211085, uint32_t(3)); }), TX(46)}; invoke(t211083, NM(127), SITE(140149), t211084, uint32_t(2)); }); });
} }
(void)({ const Value t211086 = P15_95583; ({ const Value t211087[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t211086, NM(670), SITE(140150), t211087, uint32_t(4)); }); });
(void)({ const Value t211088 = P15_95583; ({ const Value t211089[] = {({ const Value t211090[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx3_4223, undefined, t211090, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t211088, NM(202), SITE(140151), t211089, uint32_t(2)); }); });
Value m3_95585 = ({ const Value t211091[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_4222, undefined, t211091, uint32_t(4)); });
(void)({ const Value t211092 = P15_95583; ({ const Value t211093[] = {m3_95585, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t211092, NM(127), SITE(140152), t211093, uint32_t(2)); }); });
(void)({ const Value t211094 = P15_95583; ({ const Value t211095[] = {m3_95585, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t211094, NM(1923), SITE(140153), t211095, uint32_t(4)); }); });
(void)({ const Value t211096 = P15_95583; ({ const Value t211097[] = {TX(9417), Value(1.4), TX(378), Value(0.7)}; invoke(t211096, NM(579), SITE(140154), t211097, uint32_t(4)); }); });
return undefined;
}
// back 126058
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95680 = c[0]; 
(void)({ const Value t211515 = P15_95680; ({ const Value t211516[] = {({ const Value t211517[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_4223, undefined, t211517, uint32_t(4)); }), TX(246), Value(0.25)}; invoke(t211515, NM(202), SITE(140280), t211516, uint32_t(3)); }); });
Value b_95681 = ({ const Value t211518[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_4223, undefined, t211518, uint32_t(5)); });
(void)({ const Value t211519 = P15_95680; ({ const Value t211520[] = {b_95681, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t211519, NM(202), SITE(140281), t211520, uint32_t(2)); }); });
(void)({ const Value t211521 = P15_95680; ({ const Value t211522[] = {b_95681, Value(0.6), TX(246), Value(0.7)}; invoke(t211521, NM(204), SITE(140282), t211522, uint32_t(4)); }); });
{ double i_95682 = 0.0;
for (; (i_95682 < 3.0); (i_95682 = (i_95682 + 1.0))) {
(void)({ const Value t211524 = P15_95680; ({ const Value t211525[] = {({ const Value t211526[] = {listed({Value((44.0 + (i_95682 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_95682 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_95682 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_95682 * 9.0))), Value(83.0)})}; call(G.pp_4222, undefined, t211526, uint32_t(4)); }), TX(46), Value(0.85)}; invoke(t211524, NM(127), SITE(140283), t211525, uint32_t(3)); }); });
} }
(void)({ const Value t211527[] = {P15_95680, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9436), Value(false), Value(1.4)}; call(G.lam_7763, undefined, t211527, uint32_t(5)); });
(void)({ const Value t211528 = P15_95680; ({ const Value t211529[] = {({ const Value t211530[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_4222, undefined, t211530, uint32_t(3)); }), TX(46)}; invoke(t211528, NM(127), SITE(140284), t211529, uint32_t(2)); }); });
(void)({ const Value t211531[] = {P15_95680, Value(75.0)}; call(G.plate5_7767, undefined, t211531, uint32_t(2)); });
(void)({ const Value t211532 = P15_95680; ({ const Value t211533[] = {({ const Value t211534[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_4223, undefined, t211534, uint32_t(4)); }), TX(2634)}; invoke(t211532, NM(127), SITE(140285), t211533, uint32_t(2)); }); });
return undefined;
}
// dash 129025
Value w16268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96328 = c[0]; 
(void)({ const Value t216228 = P15_96328; ({ const Value t216229[] = {({ const Value t216230[] = {TX(10170)}; call(G.s_4354, undefined, t216230, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t216228, NM(202), SITE(141917), t216229, uint32_t(2)); }); });
(void)({ const Value t216231 = P15_96328; ({ const Value t216232[] = {({ const Value t216233[] = {TX(10171)}; call(G.s_4354, undefined, t216233, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t216231, NM(202), SITE(141918), t216232, uint32_t(2)); }); });
(void)({ const Value t216234 = P15_96328; ({ const Value t216235[] = {({ const Value t216236[] = {TX(10171)}; call(G.s_4354, undefined, t216236, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.7), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t216234, NM(266), SITE(141919), t216235, uint32_t(4)); }); });
(void)({ const Value t216237 = P15_96328; ({ const Value t216238[] = {({ const Value t216239[] = {TX(10172)}; call(G.s_4354, undefined, t216239, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t216237, NM(204), SITE(141920), t216238, uint32_t(4)); }); });
Value R5_96329 = ({ const Value t216240[] = {TX(10173)}; call(G.s_4354, undefined, t216240, uint32_t(1)); });
(void)({ const Value t216241 = P15_96328; ({ const Value t216242[] = {R5_96329, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t216241, NM(202), SITE(141921), t216242, uint32_t(2)); }); });
(void)({ const Value t216243 = P15_96328; ({ const Value t216244[] = {R5_96329, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t216243, NM(266), SITE(141922), t216244, uint32_t(4)); }); });
for (Walk t216245(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t216245.next();) { Value x_96331 = t216245.now();
(void)({ const Value t216246 = P15_96328; ({ const Value t216247[] = {glue({TX(264), x_96331, TX(10174)}), Value(0.3), TX(246), Value(0.6)}; invoke(t216246, NM(204), SITE(141923), t216247, uint32_t(4)); }); });
}
Value A3_96330 = ({ const Value t216248[] = {TX(10175)}; call(G.s_4354, undefined, t216248, uint32_t(1)); });
(void)({ const Value t216249 = P15_96328; ({ const Value t216250[] = {A3_96330, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t216249, NM(202), SITE(141924), t216250, uint32_t(2)); }); });
(void)({ const Value t216251 = P15_96328; ({ const Value t216252[] = {A3_96330, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.5), TX(246), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t216251, NM(266), SITE(141925), t216252, uint32_t(4)); }); });
(void)({ const Value t216253 = P15_96328; ({ const Value t216254[] = {A3_96330, Value(0.4), TX(246), Value(0.7)}; invoke(t216253, NM(204), SITE(141926), t216254, uint32_t(4)); }); });
(void)({ const Value t216255 = P15_96328; ({ const Value t216256[] = {({ const Value t216257[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box6_4358, undefined, t216257, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t216255, NM(202), SITE(141927), t216256, uint32_t(2)); }); });
(void)({ const Value t216258 = P15_96328; ({ const Value t216259[] = {({ const Value t216260[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box6_4358, undefined, t216260, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t216258, NM(266), SITE(141928), t216259, uint32_t(4)); }); });
(void)({ const Value t216261 = P15_96328; ({ const Value t216262[] = {({ const Value t216263[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring4_4357, undefined, t216263, uint32_t(3)); }), TX(246)}; invoke(t216261, NM(202), SITE(141929), t216262, uint32_t(2)); }); });
(void)({ const Value t216264 = P15_96328; ({ const Value t216265[] = {({ const Value t216266[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring4_4357, undefined, t216266, uint32_t(3)); }), TX(46)}; invoke(t216264, NM(202), SITE(141930), t216265, uint32_t(2)); }); });
(void)({ const Value t216267 = P15_96328; ({ const Value t216268[] = {({ const Value t216269[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring4_4357, undefined, t216269, uint32_t(3)); }), TX(246)}; invoke(t216267, NM(202), SITE(141931), t216268, uint32_t(2)); }); });
(void)({ const Value t216270 = P15_96328; ({ const Value t216271[] = {TX(10176), Value(0.9), TX(378), Value(1.0)}; invoke(t216270, NM(204), SITE(141932), t216271, uint32_t(4)); }); });
(void)({ const Value t216272 = P15_96328; ({ const Value t216273[] = {({ const Value t216274[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring4_4357, undefined, t216274, uint32_t(3)); }), TX(246)}; invoke(t216272, NM(202), SITE(141933), t216273, uint32_t(2)); }); });
(void)({ const Value t216275 = P15_96328; ({ const Value t216276[] = {({ const Value t216277[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring4_4357, undefined, t216277, uint32_t(3)); }), TX(378)}; invoke(t216275, NM(202), SITE(141934), t216276, uint32_t(2)); }); });
for (Walk t216278(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t216278.next();) { const Value t216279 = listOf(t216278.now()); Value x_96332 = element(t216279, 0.0); Value y_96333 = element(t216279, 1.0);
(void)({ const Value t216280 = P15_96328; ({ const Value t216281[] = {({ const Value t216282[] = {x_96332, y_96333, Value(0.5)}; call(G.ring4_4357, undefined, t216282, uint32_t(3)); }), TX(246)}; invoke(t216280, NM(202), SITE(141935), t216281, uint32_t(2)); }); });
}
for (Walk t216283(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t216283.next();) { Value x_96334 = t216283.now();
{
(void)({ const Value t216284 = P15_96328; ({ const Value t216285[] = {({ const Value t216286[] = {x_96334, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box6_4358, undefined, t216286, uint32_t(5)); }), TX(246)}; invoke(t216284, NM(202), SITE(141936), t216285, uint32_t(2)); }); });
(void)({ const Value t216287 = P15_96328; ({ const Value t216288[] = {({ const Value t216289[] = {x_96334, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box6_4358, undefined, t216289, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t216287, NM(204), SITE(141937), t216288, uint32_t(4)); }); });
}
}
(void)({ const Value t216290 = P15_96328; ({ const Value t216291[] = {({ const Value t216292[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring4_4357, undefined, t216292, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t216290, NM(202), SITE(141938), t216291, uint32_t(2)); }); });
(void)({ const Value t216293 = P15_96328; ({ const Value t216294[] = {({ const Value t216295[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4357, undefined, t216295, uint32_t(3)); }), TX(246)}; invoke(t216293, NM(202), SITE(141939), t216294, uint32_t(2)); }); });
(void)({ const Value t216296 = P15_96328; ({ const Value t216297[] = {({ const Value t216298[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4357, undefined, t216298, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t216296, NM(204), SITE(141940), t216297, uint32_t(4)); }); });
(void)({ const Value t216299 = P15_96328; ({ const Value t216300[] = {({ const Value t216301[] = {TX(10177)}; call(G.s_4354, undefined, t216301, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216299, NM(202), SITE(141941), t216300, uint32_t(2)); }); });
(void)({ const Value t216302 = P15_96328; ({ const Value t216303[] = {({ const Value t216304[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box6_4358, undefined, t216304, uint32_t(5)); }), TX(2655)}; invoke(t216302, NM(202), SITE(141942), t216303, uint32_t(2)); }); });
(void)({ const Value t216305 = P15_96328; ({ const Value t216306[] = {({ const Value t216307[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box6_4358, undefined, t216307, uint32_t(5)); }), Value(0.35), TX(246), Value(0.7)}; invoke(t216305, NM(204), SITE(141943), t216306, uint32_t(4)); }); });
(void)({ const Value t216308 = P15_96328; ({ const Value t216309[] = {({ const Value t216310[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4357, undefined, t216310, uint32_t(3)); }), TX(378)}; invoke(t216308, NM(202), SITE(141944), t216309, uint32_t(2)); }); });
(void)({ const Value t216311 = P15_96328; ({ const Value t216312[] = {({ const Value t216313[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4357, undefined, t216313, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.4), TX(246), Value(0.15)}), listed({Value(0.62), TX(267), Value(0.5)}), listed({Value(0.78), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t216311, NM(266), SITE(141945), t216312, uint32_t(4)); }); });
(void)({ const Value t216314 = P15_96328; ({ const Value t216315[] = {({ const Value t216316[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4357, undefined, t216316, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t216314, NM(204), SITE(141946), t216315, uint32_t(4)); }); });
(void)({ const Value t216317 = P15_96328; ({ const Value t216318[] = {({ const Value t216319[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring4_4357, undefined, t216319, uint32_t(3)); }), TX(246)}; invoke(t216317, NM(202), SITE(141947), t216318, uint32_t(2)); }); });
(void)({ const Value t216320 = P15_96328; ({ const Value t216321[] = {({ const Value t216322[] = {TX(10178)}; call(G.s_4354, undefined, t216322, uint32_t(1)); }), TX(246)}; invoke(t216320, NM(202), SITE(141948), t216321, uint32_t(2)); }); });
(void)({ const Value t216323 = P15_96328; ({ const Value t216324[] = {({ const Value t216325[] = {TX(10179)}; call(G.s_4354, undefined, t216325, uint32_t(1)); }), TX(246)}; invoke(t216323, NM(202), SITE(141949), t216324, uint32_t(2)); }); });
(void)({ const Value t216326 = P15_96328; ({ const Value t216327[] = {({ const Value t216328[] = {TX(10180)}; call(G.s_4354, undefined, t216328, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t216326, NM(202), SITE(141950), t216327, uint32_t(2)); }); });
return undefined;
}
// function 129941
Value w16324(const Call& c) { (void)c;     Value p_96697 = c[0]; 
return element(p_96697, 1.0);
}
// dash 130646
Value w16349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96856 = c[0]; 
Value d_96857 = ({ const Value t219450[] = {TX(10709)}; call(G.shut_4381, undefined, t219450, uint32_t(1)); });
(void)({ const Value t219451 = P15_96856; ({ const Value t219452[] = {d_96857, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t219451, NM(202), SITE(143016), t219452, uint32_t(2)); }); });
(void)({ const Value t219453 = P15_96856; ({ const Value t219454[] = {d_96857, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t219453, NM(266), SITE(143017), t219454, uint32_t(4)); }); });
(void)({ const Value t219455 = P15_96856; ({ const Value t219456[] = {({ const Value t219457[] = {TX(10710)}; call(G.run4_4382, undefined, t219457, uint32_t(1)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t219455, NM(204), SITE(143018), t219456, uint32_t(4)); }); });
(void)({ const Value t219458 = P15_96856; ({ const Value t219459[] = {({ const Value t219460[] = {TX(10711)}; call(G.shut_4381, undefined, t219460, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t219458, NM(266), SITE(143019), t219459, uint32_t(4)); }); });
(void)({ const Value t219461 = P15_96856; ({ const Value t219462[] = {({ const Value t219463[] = {TX(10712)}; call(G.shut_4381, undefined, t219463, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t219461, NM(202), SITE(143020), t219462, uint32_t(2)); }); });
(void)({ const Value t219464 = P15_96856; ({ const Value t219465[] = {({ const Value t219466[] = {TX(10713)}; call(G.run4_4382, undefined, t219466, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t219464, NM(204), SITE(143021), t219465, uint32_t(4)); }); });
(void)({ const Value t219467 = P15_96856; ({ const Value t219468[] = {({ const Value t219469[] = {TX(10714)}; call(G.shut_4381, undefined, t219469, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t219467, NM(266), SITE(143022), t219468, uint32_t(4)); }); });
(void)({ const Value t219470 = P15_96856; ({ const Value t219471[] = {({ const Value t219472[] = {TX(10715)}; call(G.run4_4382, undefined, t219472, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t219470, NM(204), SITE(143023), t219471, uint32_t(4)); }); });
for (Walk t219473(listed({Value((-45.6)), Value((-32.6))})); t219473.next();) { Value x_96858 = t219473.now();
{
(void)({ const Value t219474 = P15_96856; ({ const Value t219475[] = {({ const Value t219476[] = {x_96858, Value((-29.4)), Value(5.2)}; call(G.ov4_4383, undefined, t219476, uint32_t(3)); }), TX(246)}; invoke(t219474, NM(202), SITE(143024), t219475, uint32_t(2)); }); });
(void)({ const Value t219477 = P15_96856; ({ const Value t219478[] = {({ const Value t219479[] = {x_96858, Value((-29.4)), Value(5.2)}; call(G.ov4_4383, undefined, t219479, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t219477, NM(204), SITE(143025), t219478, uint32_t(4)); }); });
for (Walk t219480(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t219480.next();) { Value y_96859 = t219480.now();
(void)({ const Value t219481 = P15_96856; ({ const Value t219482[] = {glue({TX(264), Value((num(x_96858) - 4.0)), TX(1), y_96859, TX(10658)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t219481, NM(204), SITE(143026), t219482, uint32_t(4)); }); });
}
(void)({ const Value t219483 = P15_96856; ({ const Value t219484[] = {glue({TX(264), x_96858, TX(10716)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t219483, NM(204), SITE(143027), t219484, uint32_t(4)); }); });
}
}
(void)({ const Value t219485 = P15_96856; ({ const Value t219486[] = {({ const Value t219487[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_4383, undefined, t219487, uint32_t(3)); }), TX(46)}; invoke(t219485, NM(202), SITE(143028), t219486, uint32_t(2)); }); });
(void)({ const Value t219488 = P15_96856; ({ const Value t219489[] = {({ const Value t219490[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box7_4384, undefined, t219490, uint32_t(5)); }), TX(246)}; invoke(t219488, NM(202), SITE(143029), t219489, uint32_t(2)); }); });
for (Walk t219491(listed({Value((-38.4)), Value((-41.0))})); t219491.next();) { Value y_96860 = t219491.now();
(void)({ const Value t219492 = P15_96856; ({ const Value t219493[] = {glue({TX(10717), y_96860, TX(10718)}), Value(0.4), TX(2656), Value(0.8)}; invoke(t219492, NM(204), SITE(143030), t219493, uint32_t(4)); }); });
}
(void)({ const Value t219494 = P15_96856; ({ const Value t219495[] = {({ const Value t219496[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_4383, undefined, t219496, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t219494, NM(202), SITE(143031), t219495, uint32_t(2)); }); });
(void)({ const Value t219497 = P15_96856; ({ const Value t219498[] = {({ const Value t219499[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box7_4384, undefined, t219499, uint32_t(4)); }), TX(2672), Value(0.8)}; invoke(t219497, NM(202), SITE(143032), t219498, uint32_t(3)); }); });
(void)({ const Value t219500 = P15_96856; ({ const Value t219501[] = {({ const Value t219502[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box7_4384, undefined, t219502, uint32_t(4)); }), TX(2672), Value(0.8)}; invoke(t219500, NM(202), SITE(143033), t219501, uint32_t(3)); }); });
(void)({ const Value t219503 = P15_96856; ({ const Value t219504[] = {({ const Value t219505[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box7_4384, undefined, t219505, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t219503, NM(202), SITE(143034), t219504, uint32_t(2)); }); });
(void)({ const Value t219506 = P15_96856; ({ const Value t219507[] = {({ const Value t219508[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box7_4384, undefined, t219508, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t219506, NM(202), SITE(143035), t219507, uint32_t(3)); }); });
(void)({ const Value t219509 = P15_96856; ({ const Value t219510[] = {({ const Value t219511[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_4383, undefined, t219511, uint32_t(3)); }), TX(2656), Value(0.7)}; invoke(t219509, NM(202), SITE(143036), t219510, uint32_t(3)); }); });
(void)({ const Value t219512 = P15_96856; ({ const Value t219513[] = {({ const Value t219514[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_4383, undefined, t219514, uint32_t(3)); }), TX(2656), Value(0.7)}; invoke(t219512, NM(202), SITE(143037), t219513, uint32_t(3)); }); });
(void)({ const Value t219515 = P15_96856; ({ const Value t219516[] = {({ const Value t219517[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_4383, undefined, t219517, uint32_t(3)); }), TX(246)}; invoke(t219515, NM(202), SITE(143038), t219516, uint32_t(2)); }); });
(void)({ const Value t219518 = P15_96856; ({ const Value t219519[] = {({ const Value t219520[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_4383, undefined, t219520, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t219518, NM(204), SITE(143039), t219519, uint32_t(4)); }); });
for (Walk t219521(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t219521.next();) { Value y_96861 = t219521.now();
(void)({ const Value t219522 = P15_96856; ({ const Value t219523[] = {glue({TX(10719), y_96861, TX(10720)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t219522, NM(204), SITE(143040), t219523, uint32_t(4)); }); });
}
(void)({ const Value t219524 = P15_96856; ({ const Value t219525[] = {({ const Value t219526[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_4383, undefined, t219526, uint32_t(3)); }), TX(246)}; invoke(t219524, NM(202), SITE(143041), t219525, uint32_t(2)); }); });
(void)({ const Value t219527 = P15_96856; ({ const Value t219528[] = {({ const Value t219529[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_4383, undefined, t219529, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t219527, NM(204), SITE(143042), t219528, uint32_t(4)); }); });
for (Walk t219530(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t219530.next();) { Value y_96862 = t219530.now();
(void)({ const Value t219531 = P15_96856; ({ const Value t219532[] = {glue({TX(10721), y_96862, TX(10658)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t219531, NM(204), SITE(143043), t219532, uint32_t(4)); }); });
}
return undefined;
}
// dash 130927
Value w16359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96894 = c[0]; 
(void)({ const Value t220072 = P15_96894; ({ const Value t220073[] = {({ const Value t220074[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box7_4384, undefined, t220074, uint32_t(5)); }), TX(246)}; invoke(t220072, NM(202), SITE(143219), t220073, uint32_t(2)); }); });
(void)({ const Value t220075 = P15_96894; ({ const Value t220076[] = {({ const Value t220077[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box7_4384, undefined, t220077, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t220075, NM(266), SITE(143220), t220076, uint32_t(4)); }); });
(void)({ const Value t220078 = P15_96894; ({ const Value t220079[] = {({ const Value t220080[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box7_4384, undefined, t220080, uint32_t(4)); }), TX(246)}; invoke(t220078, NM(202), SITE(143221), t220079, uint32_t(2)); }); });
Value d_96895 = ({ const Value t220081[] = {TX(10849)}; call(G.shut_4381, undefined, t220081, uint32_t(1)); });
(void)({ const Value t220082 = P15_96894; ({ const Value t220083[] = {d_96895, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t220082, NM(202), SITE(143222), t220083, uint32_t(2)); }); });
(void)({ const Value t220084 = P15_96894; ({ const Value t220085[] = {d_96895, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t220084, NM(266), SITE(143223), t220085, uint32_t(4)); }); });
(void)({ const Value t220086 = P15_96894; ({ const Value t220087[] = {({ const Value t220088[] = {TX(10850)}; call(G.shut_4381, undefined, t220088, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t220086, NM(266), SITE(143224), t220087, uint32_t(4)); }); });
(void)({ const Value t220089 = P15_96894; ({ const Value t220090[] = {({ const Value t220091[] = {TX(10851)}; call(G.run4_4382, undefined, t220091, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t220089, NM(204), SITE(143225), t220090, uint32_t(4)); }); });
(void)({ const Value t220092 = P15_96894; ({ const Value t220093[] = {({ const Value t220094[] = {TX(10852)}; call(G.run4_4382, undefined, t220094, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t220092, NM(204), SITE(143226), t220093, uint32_t(4)); }); });
(void)({ const Value t220095 = P15_96894; ({ const Value t220096[] = {({ const Value t220097[] = {TX(10853)}; call(G.shut_4381, undefined, t220097, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t220095, NM(266), SITE(143227), t220096, uint32_t(4)); }); });
(void)({ const Value t220098 = P15_96894; ({ const Value t220099[] = {({ const Value t220100[] = {TX(10854)}; call(G.shut_4381, undefined, t220100, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t220098, NM(202), SITE(143228), t220099, uint32_t(2)); }); });
(void)({ const Value t220101 = P15_96894; ({ const Value t220102[] = {({ const Value t220103[] = {TX(10855)}; call(G.run4_4382, undefined, t220103, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t220101, NM(204), SITE(143229), t220102, uint32_t(4)); }); });
(void)({ const Value t220104 = P15_96894; ({ const Value t220105[] = {({ const Value t220106[] = {TX(10856)}; call(G.shut_4381, undefined, t220106, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t220104, NM(266), SITE(143230), t220105, uint32_t(4)); }); });
(void)({ const Value t220107[] = {P15_96894, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4392, undefined, t220107, uint32_t(7)); });
(void)({ const Value t220108[] = {P15_96894, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4392, undefined, t220108, uint32_t(7)); });
for (Walk t220109(listed({Value(39.0), Value(51.4)})); t220109.next();) { Value x_96896 = t220109.now();
{
(void)({ const Value t220110 = P15_96894; ({ const Value t220111[] = {({ const Value t220112[] = {x_96896, Value((-37.2)), Value(3.6)}; call(G.ov4_4383, undefined, t220112, uint32_t(3)); }), TX(246)}; invoke(t220110, NM(202), SITE(143231), t220111, uint32_t(2)); }); });
(void)({ const Value t220113 = P15_96894; ({ const Value t220114[] = {({ const Value t220115[] = {x_96896, Value((-37.2)), Value(3.6)}; call(G.ov4_4383, undefined, t220115, uint32_t(3)); }), Value(0.4), TX(2656), Value(0.7)}; invoke(t220113, NM(204), SITE(143232), t220114, uint32_t(4)); }); });
(void)({ const Value t220116 = P15_96894; ({ const Value t220117[] = {glue({TX(264), Value((num(x_96896) - 2.0)), TX(10857)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t220116, NM(204), SITE(143233), t220117, uint32_t(4)); }); });
}
}
(void)({ const Value t220118 = P15_96894; ({ const Value t220119[] = {({ const Value t220120[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box7_4384, undefined, t220120, uint32_t(5)); }), TX(246)}; invoke(t220118, NM(202), SITE(143234), t220119, uint32_t(2)); }); });
for (Walk t220121(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t220121.next();) { Value x_96897 = t220121.now();
(void)({ const Value t220122 = P15_96894; ({ const Value t220123[] = {({ const Value t220124[] = {x_96897, Value((-44.2)), Value(1.5)}; call(G.ov4_4383, undefined, t220124, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t220122, NM(202), SITE(143235), t220123, uint32_t(2)); }); });
}
(void)({ const Value t220125 = P15_96894; ({ const Value t220126[] = {({ const Value t220127[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box7_4384, undefined, t220127, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t220125, NM(202), SITE(143236), t220126, uint32_t(2)); }); });
(void)({ const Value t220128[] = {P15_96894, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_4392, undefined, t220128, uint32_t(7)); });
return undefined;
}
// draw 132969
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97312 = c[0]; 
Value o_97313 = TX(11576);
(void)({ const Value t223788 = P15_97312; ({ const Value t223789[] = {o_97313, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t223788, NM(204), SITE(144531), t223789, uint32_t(4)); }); });
(void)({ const Value t223790 = P15_97312; ({ const Value t223791[] = {TX(11577), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t223790, NM(204), SITE(144532), t223791, uint32_t(4)); }); });
(void)({ const Value t223792 = P15_97312; ({ const Value t223793[] = {TX(11578), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t223792, NM(579), SITE(144533), t223793, uint32_t(4)); }); });
(void)({ const Value t223794 = P15_97312; ({ const Value t223795[] = {TX(11579), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t223794, NM(579), SITE(144534), t223795, uint32_t(4)); }); });
(void)({ const Value t223796 = P15_97312; ({ const Value t223797[] = {TX(11580), TX(246)}; invoke(t223796, NM(127), SITE(144535), t223797, uint32_t(2)); }); });
(void)({ const Value t223798 = P15_97312; ({ const Value t223799[] = {TX(11581), Value(0.7), TX(2672), Value(0.85)}; invoke(t223798, NM(579), SITE(144536), t223799, uint32_t(4)); }); });
for (Walk t223800(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t223800.next();) { const Value t223801 = listOf(t223800.now()); Value x_97314 = element(t223801, 0.0); Value y_97315 = element(t223801, 1.0);
(void)({ const Value t223802 = P15_97312; ({ const Value t223803[] = {({ const Value t223804[] = {x_97314, y_97315, Value(2.2), Value(2.0), Value(0.4)}; call(G.box8_4433, undefined, t223804, uint32_t(5)); }), TX(2634)}; invoke(t223802, NM(127), SITE(144537), t223803, uint32_t(2)); }); });
}
(void)({ const Value t223805 = P15_97312; ({ const Value t223806[] = {TX(11582), TX(246)}; invoke(t223805, NM(202), SITE(144538), t223806, uint32_t(2)); }); });
(void)({ const Value t223807 = P15_97312; ({ const Value t223808[] = {TX(11583), Value(0.9), TX(2672), Value(0.85)}; invoke(t223807, NM(579), SITE(144539), t223808, uint32_t(4)); }); });
(void)({ const Value t223809 = P15_97312; ({ const Value t223810[] = {({ const Value t223811[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4432, undefined, t223811, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t223809, NM(202), SITE(144540), t223810, uint32_t(2)); }); });
(void)({ const Value t223812 = P15_97312; ({ const Value t223813[] = {({ const Value t223814[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4432, undefined, t223814, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t223812, NM(266), SITE(144541), t223813, uint32_t(4)); }); });
(void)({ const Value t223815 = P15_97312; ({ const Value t223816[] = {({ const Value t223817[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4432, undefined, t223817, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t223815, NM(204), SITE(144542), t223816, uint32_t(4)); }); });
(void)({ const Value t223818 = P15_97312; ({ const Value t223819[] = {({ const Value t223820[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_4432, undefined, t223820, uint32_t(3)); }), TX(2672), Value(0.85)}; invoke(t223818, NM(202), SITE(144543), t223819, uint32_t(3)); }); });
(void)({ const Value t223821 = P15_97312; ({ const Value t223822[] = {({ const Value t223823[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_4432, undefined, t223823, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t223821, NM(202), SITE(144544), t223822, uint32_t(2)); }); });
return undefined;
}
// sp 134505
Value f16519(Value a2_97715, Value w_97716, Value P15_97713) { 
double q2_97717 = ((num(a2_97715) * M_PI) / 180.0); double c2_97718 = std::cos(q2_97717); double s2_97719 = std::sin(q2_97717); Value d_97721 = glue({TX(264), f16520(4.0, 2.4, c2_97718, s2_97719), TX(245), f16520(15.0, 1.5, c2_97718, s2_97719), TX(265), f16520(18.0, 1.6, c2_97718, s2_97719), TX(235), f16520(19.4, 3.8, c2_97718, s2_97719), TX(245), f16520(19.4, (-3.8), c2_97718, s2_97719), TX(265), f16520(18.0, (-1.6), c2_97718, s2_97719), TX(235), f16520(15.0, (-1.5), c2_97718, s2_97719), TX(245), f16520(4.0, (-2.4), c2_97718, s2_97719), TX(266)});
(void)({ const Value t226519 = P15_97713; ({ const Value t226520[] = {d_97721, TX(2655)}; invoke(t226519, NM(202), SITE(145598), t226520, uint32_t(2)); }); });
(void)({ const Value t226521 = P15_97713; ({ const Value t226522[] = {d_97721, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t226521, NM(266), SITE(145599), t226522, uint32_t(4)); }); });
(void)({ const Value t226523 = P15_97713; ({ const Value t226524[] = {d_97721, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t226523, NM(204), SITE(145600), t226524, uint32_t(4)); }); });
(void)({ const Value t226525 = P15_97713; ({ const Value t226526[] = {glue({TX(264), f16520(5.0, 0.0, c2_97718, s2_97719), TX(245), f16520(16.0, 0.0, c2_97718, s2_97719)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t226525, NM(204), SITE(145601), t226526, uint32_t(4)); }); });
return undefined;
}
// draw 139563
Value w16755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99245 = c[0]; Value L5_99246 = c[1]; Value X_99247 = c[2]; 
const Value t235533 = listOf(({ const Value t235532[] = {P15_99245, L5_99246, X_99247, made(SHAPE(2286), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_4553, undefined, t235532, uint32_t(4)); })); Value x_99248 = element(t235533, 0.0); Value y_99249 = element(t235533, 1.0);
(void)({ const Value t235534[] = {P15_99245, ({ const Value t235535[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_99249) - 3.0)), Value(0.0)}; call(G.two8_4562, undefined, t235535, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_4555, undefined, t235534, uint32_t(4)); });
(void)({ const Value t235536 = P15_99245; ({ const Value t235537[] = {glue({TX(2651), ({ const Value t235538[] = {Value((num(L5_99246) * 0.13))}; call(G.N5_4549, undefined, t235538, uint32_t(1)); }), TX(13714), ({ const Value t235539[] = {Value((num(L5_99246) * 0.13))}; call(G.N5_4549, undefined, t235539, uint32_t(1)); }), TX(12871), ({ const Value t235540[] = {Value((num(y_99249) - 4.0))}; call(G.N5_4549, undefined, t235540, uint32_t(1)); }), TX(2654), ({ const Value t235541[] = {Value((num(y_99249) - 4.0))}; call(G.N5_4549, undefined, t235541, uint32_t(1)); })}), Value(0.7), TX(246), Value(0.7)}; invoke(t235536, NM(579), SITE(148819), t235537, uint32_t(4)); }); });
Value q2_99250 = ({ const Value t235542[] = {Value((num(L5_99246) - 40.0))}; call(X_99247, undefined, t235542, uint32_t(1)); });
(void)({ const Value t235543[] = {P15_99245, Value((num(q2_99250) * 0.52)), Value((num(q2_99250) * 0.9)), Value((num(L5_99246) - 76.0)), Value((num(L5_99246) - 44.0))}; call(G.lid4_4560, undefined, t235543, uint32_t(5)); });
(void)({ x_99248; undefined; });
return undefined;
}
// e 139731
Value f16791(Value l_99392) { 
return ({ const Value t235818 = l_99392; !truthy(t235818) ? t235818 : listed({element(l_99392, 0.0), element(l_99392, 2.0), element(l_99392, 3.0)}); });
}
// born 140181
Value w16863(const Call& c) { (void)c;      
return ({ const Value t236371[] = {({ const Value t236372[] = {TX(13735), TX(13736)}; construct(global(NM(3501), SITE(149399)), t236372, uint32_t(2)); }), made(SHAPE(2325), {TX(13737)})}; construct(global(NM(3502), SITE(149400)), t236371, uint32_t(2)); });
}
// left 141967
Value w17015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100546 = c[0]; 
return Value((1.0 - num(({ const Value t238603[] = {Value(((({ Value t238605 = get(self, NM(154), SITE(151289)); (num(t238605) - num(({ Value t238604 = get(self, NM(832), SITE(151290)); element(t238604, ((num(i_100546) * G.RP_4664) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4666, undefined, t238603, uint32_t(1)); }))));
}
// function 142419
Value w17039(const Call& c) { (void)c;     Value a2_100678 = c[0]; Value b_100679 = c[1]; 
return Value(({ Value t239142 = get(b_100679, NM(248), SITE(151780)); (num(t239142) - num(get(a2_100678, NM(248), SITE(151781)))); }));
}
// rested 142429
Value w17040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100687 = c[0]; Value K2_100688 = c[1]; Value s2_100689 = c[2]; Value H6_100690 = c[3]; 
Value w_100691 = get(A3_100687, NM(4), SITE(151782)); Value t_100692 = get(A3_100687, NM(1443), SITE(151783));
for (Walk t239143(({ const Value t239144 = get(get(A3_100687, NM(1795), SITE(151784)), NM(218), SITE(151785)); invoke(t239144, NM(1374), SITE(151786), nullptr, uint32_t(0)); })); t239143.next();) { Value e_100693 = t239143.now();
for (Walk t239145(get(e_100693, NM(418), SITE(151787))); t239145.next();) { Value i_100694 = t239145.now();
{
Value v_100695 = ({ Value t239147; t239147 = ({ const Value t239148 = i_100694; if (t239148.none()) goto L239146; get(t239148, NM(975), SITE(151788)); }); L239146: t239147; });
if (((!truthy(({ Value t239150; t239150 = ({ const Value t239151 = v_100695; if (t239151.none()) goto L239149; get(t239151, NM(1495), SITE(151789)); }); L239149: t239150; })) || ({ Value t239152 = get(i_100694, NM(114), SITE(151790)); less(t239152, Value((num(s2_100689) - 30.0)), 0); })) || ({ Value t239153 = get(i_100694, NM(114), SITE(151791)); less(t239153, add(s2_100689, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t239154 = get(v_100695, NM(2137), SITE(151792)); (num(t239154) - num(get(self, NM(154), SITE(151793)))); })) < 0.4)) {
{
(void)({ const Value t239155 = get(self, NM(154), SITE(151794)); set(v_100695, NM(2137), t239155, SITE(151795)); t239155; });
Value was_100696 = ({ const Value t239156 = get(v_100695, NM(1503), SITE(151796)); truthy(t239156) ? t239156 : Value(array()); });
(void)({ const Value t239163 = ({ const Value t239161 = ({ const Value t239159 = ({ const Value t239157 = K2_100688; ({ const Value t239158[] = {made(SHAPE(2162), {get(v_100695, NM(78), SITE(151797)), get(v_100695, NM(139), SITE(151798)), get(v_100695, NM(141), SITE(151799)), get(v_100695, NM(65), SITE(151800)), get(v_100695, NM(1495), SITE(151801)), Value(function(w17041, "r", 1, {w_100691, v_100695}, 2))})}; invoke(t239157, NM(1584), SITE(151802), t239158, uint32_t(1)); }); }); ({ const Value t239160[] = {Value(function(w17042, "", 1, {}, 2))}; invoke(t239159, NM(53), SITE(151803), t239160, uint32_t(1)); }); }); ({ const Value t239162[] = {Value(function(w17043, "", 2, {was_100696, i_100694, v_100695}, 2))}; invoke(t239161, NM(16), SITE(151804), t239162, uint32_t(1)); }); }); set(v_100695, NM(1503), t239163, SITE(151805)); t239163; });
}
}
for (Walk t239164(get(v_100695, NM(1503), SITE(151806))); t239164.next();) { Value o_100701 = t239164.now();
{
double d_100702 = (num(get(o_100701, NM(78), SITE(151807))) - num(s2_100689));
if ((d_100702 < (-14.0))) {
continue;
}
const Value t239168 = listOf(({ const Value t239166 = o_100701; Value t239165 = get(t239166, NM(3546), SITE(151808)); if (!truthy(t239165)) { t239165 = ({ const Value t239167[] = {o_100701, get(get(w_100691, NM(79), SITE(151810)), NM(50), SITE(151811))}; call(G.specOf_4587, undefined, t239167, uint32_t(2)); }); set(t239166, NM(3546), t239165, SITE(151809)); } t239165; })); Value key7_100703 = element(t239168, 0.0); Value spec2_100704 = element(t239168, 1.0); Value parts5_100705 = ({ const Value t239169 = get(A3_100687, NM(1795), SITE(151812)); ({ const Value t239170[] = {key7_100703, spec2_100704}; invoke(t239169, NM(1099), SITE(151813), t239170, uint32_t(2)); }); });
if (!truthy(parts5_100705)) {
continue;
}
Value st6_100706 = ({ const Value t239171[] = {o_100701, Value(function(w17044, "", 0, {o_100701, H6_100690}, 2))}; call(G.sure_4711, undefined, t239171, uint32_t(2)); });
if (truthy(st6_100706)) {
(void)({ const Value t239172 = parts5_100705; ({ const Value t239173[] = {Value(function(w17045, "", 2, {st6_100706, o_100701, t_100692, s2_100689, v_100695, self}, 2))}; invoke(t239172, NM(21), SITE(151814), t239173, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// put5 143094
Value w17083(const Call& c) { (void)c;     Value o_100996 = c[0]; Value k_100997 = c[1]; 
double g_100998 = (num(({ Value t239736 = ({ Value t239735 = element(o_100996, 0.0); add(t239735, element(o_100996, 1.0)); }); add(t239736, element(o_100996, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_100996, 0.0)) * 0.9) + (g_100998 * 0.1)) * num(k_100997)) * 0.99) + 5.0)), Value(((((num(element(o_100996, 1.0)) * 0.9) + (g_100998 * 0.1)) * num(k_100997)) + 6.0)), Value((((((num(element(o_100996, 2.0)) * 0.9) + (g_100998 * 0.1)) * num(k_100997)) * 0.97) + 6.0))});
}
// soil_ 143190
Value w17101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_101016 = c[0]; Value s2_101017 = c[1]; 
const Value t239859 = listOf(({ const Value t239857 = get(self, NM(4), SITE(152414)); ({ const Value t239858[] = {s2_101017}; invoke(t239857, NM(444), SITE(152415), t239858, uint32_t(1)); }); })); Value a2_101018 = element(t239859, 0.0); Value b_101019 = element(t239859, 1.0); Value t_101020 = element(t239859, 2.0); Value RG_101021 = get(get(get(self, NM(4), SITE(152416)), NM(79), SITE(152417)), NM(435), SITE(152418));
return ({ const Value t239860 = K2_101016; ({ const Value t239861[] = {f17102(element(RG_101021, a2_101018), K2_101016), f17102(element(RG_101021, b_101019), K2_101016), t_101020}; invoke(t239860, NM(264), SITE(152419), t239861, uint32_t(3)); }); });
}
// eaves_ 143928
Value w17181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101486 = c[0]; 
Value l_101487 = ({ const Value t241406 = self; Value t241405 = get(t241406, NM(3596), SITE(153839)); if (!truthy(t241405)) { t241405 = listed({({ const Value t241407[] = {Value(12.0)}; construct(global(NM(549), SITE(153841)), t241407, uint32_t(1)); }), ({ const Value t241408[] = {Value(12.0)}; construct(global(NM(549), SITE(153842)), t241408, uint32_t(1)); })}); set(t241406, NM(3596), t241405, SITE(153840)); } t241405; });
for (Walk t241409(l_101487); t241409.next();) { Value q2_101496 = t241409.now();
{ double n3_101497 = 0.0;
for (; (n3_101497 < 3.0); (n3_101497 = (n3_101497 + 1.0))) {
{
(void)({ double t241413 = (n3_101497 * 4.0); ({ const double t241412 = ({ const double t241411 = 0.0; put(q2_101496, Value(((n3_101497 * 4.0) + 1.0)), Value(t241411)); t241411; }); put(q2_101496, Value(t241413), Value(t241412)); t241412; }); });
(void)({ const double t241414 = (-1000000.0); put(q2_101496, Value(((n3_101497 * 4.0) + 2.0)), Value(t241414)); t241414; });
(void)({ const double t241415 = (-1000000.0); put(q2_101496, Value(((n3_101497 * 4.0) + 3.0)), Value(t241415)); t241415; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(153843)), NM(123), SITE(153844)))) {
return l_101487;
}
Box* i_101488 = box(null);
for (Walk t241416(({ const Value t241417 = get(self, NM(4), SITE(153845)); ({ const Value t241418[] = {Value((num(s2_101486) - 80.0)), add(s2_101486, Value(260.0)), TX(41)}; invoke(t241417, NM(75), SITE(153846), t241418, uint32_t(3)); }); })); t241416.next();) { Value q2_101498 = t241416.now();
if ((!truthy(i_101488->v) || ({ double t241419 = std::fabs((num(get(q2_101498, NM(78), SITE(153847))) - num(s2_101486))); (t241419 < std::fabs((num(get(i_101488->v, NM(78), SITE(153848))) - num(s2_101486)))); }))) {
(void)(i_101488->v = q2_101498);
}
}
if ((!truthy(i_101488->v) || (std::fabs((num(get(i_101488->v, NM(78), SITE(153849))) - num(s2_101486))) > 260.0))) {
return l_101487;
}
Value R5_101489 = ({ const Value t241420[] = {get(self, NM(4), SITE(153850)), i_101488->v}; call(G.over19_3913, undefined, t241420, uint32_t(2)); }); Value e_101490 = get(self, NM(633), SITE(153851)); Value P15_101491 = ({ const Value t241421 = get(R5_101489, NM(254), SITE(153852)); ({ const Value t241422[] = {Value(function(w17182, "", 1, {Value(reinterpret_cast<uint64_t>(i_101488), 0), self}, 2))}; invoke(t241421, NM(16), SITE(153853), t241422, uint32_t(1)); }); }); Value N9_101492 = lengthOf(P15_101491, SITE(153854)); double y_101493 = ({ Value t241426 = ({ Value t241425 = ({ const Value t241423 = get(self, NM(4), SITE(153855)); ({ const Value t241424[] = {get(i_101488->v, NM(78), SITE(153856))}; invoke(t241423, NM(42), SITE(153857), t241424, uint32_t(1)); }); }); add(t241425, get(R5_101489, NM(8), SITE(153858))); }); (num(t241426) - num(element(e_101490, 1.0))); });
double mx_101494 = 0.0; double mz_101495 = 0.0;
for (Walk t241427(P15_101491); t241427.next();) { Value p_101501 = t241427.now();
{
(void)(mx_101494 = ({ double t241428 = mx_101494; (t241428 + (num(element(p_101501, 0.0)) / num(N9_101492))); }));
(void)(mz_101495 = ({ double t241429 = mz_101495; (t241429 + (num(element(p_101501, 2.0)) / num(N9_101492))); }));
}
}
{ double n3_101502 = 0.0;
for (; (n3_101502 < 6.0); (n3_101502 = (n3_101502 + 1.0))) {
{
Value p_101503 = element(P15_101491, Jmod(n3_101502, num(N9_101492))); Value q2_101504 = element(P15_101491, Jmod((n3_101502 + 1.0), num(N9_101492))); double d_101505 = ({ const double t241434 = ({ double t241433 = ({ Value t241431 = element(q2_101504, 0.0); (num(t241431) - num(element(p_101503, 0.0))); }); Jhypot(t241433, ({ Value t241432 = element(q2_101504, 2.0); (num(t241432) - num(element(p_101503, 2.0))); })); }); truthy(t241434) ? t241434 : 1.0; });
double x_101506 = (({ Value t241435 = element(q2_101504, 2.0); (num(t241435) - num(element(p_101503, 2.0))); }) / d_101505); double z_101507 = (({ Value t241436 = element(p_101503, 0.0); (num(t241436) - num(element(q2_101504, 0.0))); }) / d_101505);
if ((({ double t241441 = ({ double t241438 = x_101506; (t241438 * ({ double t241437 = mx_101494; (t241437 - num(element(p_101503, 0.0))); })); }); (t241441 + ({ double t241440 = z_101507; (t241440 * ({ double t241439 = mz_101495; (t241439 - num(element(p_101503, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_101506 = (-x_101506));
(void)(z_101507 = (-z_101507));
}
}
Value t_101508 = element(l_101487, ((n3_101502 < 3.0) ? 0.0 : 1.0)); double j_101509 = (Jmod(n3_101502, 3.0) * 4.0);
(void)({ const double t241442 = x_101506; put(t_101508, Value(j_101509), Value(t241442)); t241442; });
(void)({ const double t241443 = z_101507; put(t_101508, Value((j_101509 + 1.0)), Value(t241443)); t241443; });
(void)({ const double t241449 = ({ double t241448 = ({ double t241445 = x_101506; (t241445 * ({ Value t241444 = element(e_101490, 0.0); (num(t241444) - num(element(p_101503, 0.0))); })); }); (t241448 + ({ double t241447 = z_101507; (t241447 * ({ Value t241446 = element(e_101490, 2.0); (num(t241446) - num(element(p_101503, 2.0))); })); })); }); put(t_101508, Value((j_101509 + 2.0)), Value(t241449)); t241449; });
(void)({ const double t241450 = y_101493; put(t_101508, Value((j_101509 + 3.0)), Value(t241450)); t241450; });
}
} }
return l_101487;
}
// function 144066
Value w17195(const Call& c) { (void)c;     Value a2_101608 = c[0]; Value b_101609 = c[1]; 
return Value(({ Value t241708 = element(a2_101608, 0.0); (num(t241708) - num(element(b_101609, 0.0))); }));
}
// pillar 144340
Value w17241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_101877 = get(self, NM(763), SITE(154308)); Value P15_101878 = get(self, NM(832), SITE(154309)); const Value t242152 = listOf(get(q2_101877, NM(209), SITE(154310))); Value uf_101879 = element(t242152, 0.0); Value vf_101880 = element(t242152, 1.0); const Value t242154 = listOf(({ const Value t242153 = get(q2_101877, NM(326), SITE(154311)); truthy(t242153) ? t242153 : listed({Value(9.0), Value(12.0)}); })); Value wf_101881 = element(t242154, 0.0); Value col_101882 = ({ const Value t242155 = get(q2_101877, NM(3628), SITE(154312)); truthy(t242155) ? t242155 : TX(246); }); double H6_101883 = (num(element(get(q2_101877, NM(13), SITE(154313)), 1.0)) - num(vf_101880)); Value fr_101884 = get(q2_101877, NM(298), SITE(154314)); Value base11_101885 = Value(function(w17242, "base11", 1, {uf_101879, self}, 2)); double grow3_101886 = (equal(get(q2_101877, NM(1024), SITE(154315)), Value(0.0)) ? 0.0 : 1.7);
Value side8_101887 = Value(function(w17243, "side8", 1, {Value(H6_101883), base11_101885, vf_101880, self}, 2));
Value sh3_101888 = Value(function(w17245, "sh3", 2, {self}, 2)); Value ln_101889 = Value(function(w17248, "ln", 1, {self}, 2));
if (truthy(fr_101884)) {
{
(void)({ const Value t242156 = P15_101878; ({ const Value t242157[] = {({ const Value t242158[] = {({ const Value t242159[] = {Value(1.0), Value((-0.6))}; call(side8_101887, undefined, t242159, uint32_t(2)); }), ({ const Value t242160[] = {Value(1.0), element(fr_101884, 0.0)}; call(side8_101887, undefined, t242160, uint32_t(2)); })}; call(sh3_101888, undefined, t242158, uint32_t(2)); }), element(fr_101884, 1.0)}; invoke(t242156, NM(202), SITE(154316), t242157, uint32_t(2)); }); });
(void)({ const Value t242161 = P15_101878; ({ const Value t242162[] = {({ const Value t242163[] = {({ const Value t242164[] = {Value(1.0), element(fr_101884, 0.0)}; call(side8_101887, undefined, t242164, uint32_t(2)); })}; call(ln_101889, undefined, t242163, uint32_t(1)); }), Value(0.7), TX(246), Value(0.95)}; invoke(t242161, NM(204), SITE(154317), t242162, uint32_t(4)); }); });
}
}
Value body3_101890 = ({ const Value t242165[] = {({ const Value t242166[] = {Value(0.0), Value(0.0), Value(grow3_101886)}; call(side8_101887, undefined, t242166, uint32_t(3)); }), ({ const Value t242167[] = {Value(1.0)}; call(side8_101887, undefined, t242167, uint32_t(1)); })}; call(sh3_101888, undefined, t242165, uint32_t(2)); });
(void)({ const Value t242168 = P15_101878; ({ const Value t242169[] = {body3_101890, col_101882}; invoke(t242168, NM(202), SITE(154318), t242169, uint32_t(2)); }); });
(void)({ const Value t242170 = P15_101878; ({ const Value t242171[] = {({ const Value t242172[] = {({ const Value t242173[] = {Value(0.5)}; call(side8_101887, undefined, t242173, uint32_t(1)); }), ({ const Value t242174[] = {Value(1.0)}; call(side8_101887, undefined, t242174, uint32_t(1)); })}; call(sh3_101888, undefined, t242172, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t242170, NM(202), SITE(154319), t242171, uint32_t(3)); }); });
Value c2_101891 = get(P15_101878, NM(160), SITE(154320));
(void)({ const Value t242175 = c2_101891; invoke(t242175, NM(35), SITE(154321), nullptr, uint32_t(0)); });
(void)({ const Value t242176 = c2_101891; ({ const Value t242177[] = {({ const Value t242178[] = {body3_101890}; construct(global(NM(397), SITE(154322)), t242178, uint32_t(1)); })}; invoke(t242176, NM(317), SITE(154323), t242177, uint32_t(1)); }); });
if (!equal(get(q2_101877, NM(1024), SITE(154324)), Value(0.0))) {
{
Value n3_101909 = add(vf_101880, Value(3.6)); double m3_101910 = (num(vf_101880) - 3.0);
(void)({ const Value t242179 = P15_101878; ({ const Value t242180[] = {body3_101890, Value(m3_101910), add(n3_101909, Value(4.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t242179, NM(266), SITE(154325), t242180, uint32_t(4)); }); });
(void)({ const Value t242181 = P15_101878; ({ const Value t242182[] = {glue({TX(264), Value(({ double t242183 = (num(uf_101879) - 6.0); (t242183 * num(get(self, NM(78), SITE(154326)))); })), TX(1), n3_101909, TX(245), Value(({ Value t242184 = add(add(uf_101879, wf_101881), Value(6.0)); (num(t242184) * num(get(self, NM(78), SITE(154327)))); })), TX(1), Value((num(n3_101909) - 0.5))}), Value(0.35), TX(246), Value(0.7)}; invoke(t242181, NM(204), SITE(154328), t242182, uint32_t(4)); }); });
}
}
(void)({ const Value t242185 = P15_101878; ({ const Value t242186[] = {({ const Value t242187[] = {({ const Value t242188[] = {Value(1.0)}; call(side8_101887, undefined, t242188, uint32_t(1)); })}; call(ln_101889, undefined, t242187, uint32_t(1)); }), Value((truthy(fr_101884) ? 1.0 : 1.8)), TX(246), Value(0.95)}; invoke(t242185, NM(204), SITE(154329), t242186, uint32_t(4)); }); });
if (!truthy(fr_101884)) {
(void)({ const Value t242189 = P15_101878; ({ const Value t242190[] = {({ const Value t242191[] = {({ const Value t242192[] = {Value(1.0), Value((-1.3))}; call(side8_101887, undefined, t242192, uint32_t(2)); })}; call(ln_101889, undefined, t242191, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t242189, NM(204), SITE(154330), t242190, uint32_t(4)); }); });
}
(void)({ const Value t242193 = c2_101891; invoke(t242193, NM(40), SITE(154331), nullptr, uint32_t(0)); });
(void)({ const Value t242194 = P15_101878; ({ const Value t242195[] = {({ const Value t242196[] = {({ const Value t242197[] = {Value(0.0), Value(0.0), Value(grow3_101886)}; call(side8_101887, undefined, t242197, uint32_t(3)); })}; call(ln_101889, undefined, t242196, uint32_t(1)); }), Value(0.45), TX(246), Value(0.85)}; invoke(t242194, NM(204), SITE(154332), t242195, uint32_t(4)); }); });
(void)({ const Value t242198 = P15_101878; ({ const Value t242199[] = {({ const Value t242200[] = {listed({element(({ const Value t242201[] = {Value(0.0), Value(0.0), Value(grow3_101886)}; call(side8_101887, undefined, t242201, uint32_t(3)); }), 0.0), element(({ const Value t242202[] = {Value(1.0)}; call(side8_101887, undefined, t242202, uint32_t(1)); }), 0.0)})}; call(ln_101889, undefined, t242200, uint32_t(1)); }), Value(0.45), TX(246), Value(0.85)}; invoke(t242198, NM(204), SITE(154333), t242199, uint32_t(4)); }); });
return undefined;
}
// door 145858
Value w17342(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102245 = c[0]; 
(void)({ const Value t244107 = D10_102245; ({ const Value t244108[] = {TX(13811), Value(0.4), TX(246), Value(0.7)}; invoke(t244107, NM(204), SITE(155271), t244108, uint32_t(4)); }); });
Value I2_102246 = TX(14054);
(void)({ const Value t244109 = D10_102245; ({ const Value t244110[] = {I2_102246, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t244109, NM(202), SITE(155272), t244110, uint32_t(2)); }); });
{ double h4_102247 = 10.0;
for (; (h4_102247 < 40.0); (void)(h4_102247 = (h4_102247 + 2.4))) {
(void)({ const Value t244112 = D10_102245; ({ const Value t244113[] = {listed({listed({Value(5.0), Value(h4_102247)}), listed({Value(60.0), Value(h4_102247)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t244112, NM(204), SITE(155273), t244113, uint32_t(4)); }); });
} }
(void)({ const Value t244114 = D10_102245; ({ const Value t244115[] = {I2_102246, Value(0.4), TX(246), Value(0.8)}; invoke(t244114, NM(48), SITE(155274), t244115, uint32_t(4)); }); });
(void)({ const Value t244116 = D10_102245; ({ const Value t244117[] = {({ const Value t244118 = D10_102245; ({ const Value t244119[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t244118, NM(113), SITE(155275), t244119, uint32_t(5)); }); }), TX(2672), Value(0.9), Value(1.2)}; invoke(t244116, NM(202), SITE(155276), t244117, uint32_t(4)); }); });
(void)({ const Value t244120 = D10_102245; ({ const Value t244121[] = {({ const Value t244122 = D10_102245; ({ const Value t244123[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t244122, NM(113), SITE(155277), t244123, uint32_t(5)); }); }), TX(378), Value(0.95), Value(1.0)}; invoke(t244120, NM(202), SITE(155278), t244121, uint32_t(4)); }); });
(void)({ const Value t244124 = D10_102245; ({ const Value t244125[] = {({ const Value t244126 = D10_102245; ({ const Value t244127[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t244126, NM(113), SITE(155279), t244127, uint32_t(5)); }); }), TX(246), Value(0.8), Value(1.0)}; invoke(t244124, NM(202), SITE(155280), t244125, uint32_t(4)); }); });
(void)({ const Value t244128 = D10_102245; ({ const Value t244129[] = {TX(14055), Value(1.0), TX(378), Value(1.0), Value(2.4)}; invoke(t244128, NM(204), SITE(155281), t244129, uint32_t(5)); }); });
(void)({ const Value t244130 = D10_102245; ({ const Value t244131[] = {TX(14056), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t244130, NM(204), SITE(155282), t244131, uint32_t(5)); }); });
(void)({ const Value t244132 = D10_102245; ({ const Value t244133[] = {TX(14057), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t244132, NM(204), SITE(155283), t244133, uint32_t(5)); }); });
(void)({ const Value t244134[] = {D10_102245, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4788, undefined, t244134, uint32_t(4)); });
(void)({ const Value t244135[] = {D10_102245, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank6_4789, undefined, t244135, uint32_t(5)); });
return undefined;
}
// function 146074
Value w17374(const Call& c) { (void)c;   const Value L5_102335 = c.fn->held_()[0];  Value v_102336 = c[0]; 
Value q2_102337 = ({ const Value t244300 = L5_102335; ({ const Value t244301[] = {v_102336}; invoke(t244300, NM(297), SITE(155408), t244301, uint32_t(1)); }); });
return ({ const Value t244302 = q2_102337; ({ const Value t244303[] = {Value(function(w17375, "", 2, {v_102336, L5_102335}, 2))}; invoke(t244302, NM(16), SITE(155409), t244303, uint32_t(1)); }); });
}
// foot 150989
Value w17727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104586 = c[0]; Value t_104587 = c[1]; Value w_104588 = c[2]; Value h4_104589 = c[3]; Value cab3_104590 = c[4]; Value shown3_104591 = c[5]; 
Value much2_104592 = get(G.HUD_70, NM(249), SITE(161418));
if (truthy(({ const Value t251034 = ({ const Value t251033 = ({ const Value t251032 = get(self, NM(1099), SITE(161419)); !truthy(t251032) ? t251032 : cab3_104590; }); !truthy(t251033) ? t251033 : much2_104592; }); !truthy(t251034) ? t251034 : get(G.HUD_70, NM(216), SITE(161420)); }))) {
{
Value i_104597 = get(self, NM(57), SITE(161421)); Value says_104598 = (equal(({ Value t251039; t251039 = ({ const Value t251040 = get(self, NM(2286), SITE(161424)); if (t251040.none()) goto L251038; get(t251040, NM(141), SITE(161425)); }); L251038: t251039; }), i_104597) ? get(self, NM(2286), SITE(161422)) : ({ const Value t251037 = ({ Obj* t251035 = object(2); t251035->put(NM(141), i_104597); copyInto(t251035, ({ const Value t251036[] = {i_104597}; call(G.saying_219, undefined, t251036, uint32_t(1)); })); Value{t251035}; }); set(self, NM(2286), t251037, SITE(161423)); t251037; })); Value R5_104599 = get(G.HUD_70, NM(362), SITE(161426)); Value f3_104600 = ({ const Value t251041 = self; invoke(t251041, NM(298), SITE(161427), nullptr, uint32_t(0)); }); Value run9_104601 = ({ const Value t251042[] = {get(self, NM(1099), SITE(161428)), t_104587, ({ const Value t251044 = self; Value t251043 = get(t251044, NM(562), SITE(161429)); if (!truthy(t251043)) { t251043 = construct(G.Calm_58, nullptr, uint32_t(0)); set(t251044, NM(562), t251043, SITE(161430)); } t251043; }), Value(1.0)}; call(G.raced_90, undefined, t251042, uint32_t(4)); }); Value dry6_104602 = (equal(element(({ const Value t251046 = run9_104601; ({ const Value t251047[] = {Value((-1.0))}; invoke(t251046, NM(54), SITE(161432), t251047, uint32_t(1)); }); }), 0.0), TX(5157)) ? listed({({ const Value t251045 = run9_104601; invoke(t251045, NM(223), SITE(161431), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t251049 = element(run9_104601, 0.0); ({ const Value t251048 = (truthy(get(R5_104599, NM(330), SITE(161433))) ? TX(5370) : TX(2819)); put(t251049, Value(0.0), t251048); t251048; }); });
Value L5_104603 = (truthy(get(R5_104599, NM(330), SITE(161447))) ? ({ Arr* t251050 = array(4); t251050->push(listed({TX(5391), ({ Value t251051 = (truthy(get(R5_104599, NM(1494), SITE(161434))) ? TX(5056) : TX(2936)); add(t251051, get(R5_104599, NM(330), SITE(161435))); }), TX(387), (truthy(get(R5_104599, NM(1494), SITE(161437))) ? get(G.C_30, NM(32), SITE(161436)) : TX(12)), add(TX(2936), (less(lengthOf(get(R5_104599, NM(330), SITE(161439)), SITE(161440)), Value(4.0), 1) ? get(R5_104599, NM(330), SITE(161438)) : TX(5392)))})); t251050->push(listed({TX(5386), get(R5_104599, NM(154), SITE(161441)), TX(2), get(G.C_30, NM(39), SITE(161442)), TX(14140)})); spread(t251050, dry6_104602); spread(t251050, (equal(much2_104592, Value(1.0)) ? run9_104601 : Value(array()))); Value{t251050}; }) : ({ Arr* t251052 = array(3); t251052->push(element(run9_104601, 0.0)); spread(t251052, dry6_104602); spread(t251052, (truthy(get(R5_104599, NM(2493), SITE(161446))) ? listed({listed({TX(5393), get(R5_104599, NM(2493), SITE(161443)), TX(2), get(G.C_30, NM(39), SITE(161444)), get(R5_104599, NM(2493), SITE(161445))})}) : Value(array()))); Value{t251052}; }));
(void)({ const Value t251053[] = {x_104586, w_104588, Value(((num(h4_104589) - num(get(f3_104600, NM(736), SITE(161448)))) - 60.0)), h4_104589, Value(0.35)}; call(G.dusk_98, undefined, t251053, uint32_t(5)); });
if (!truthy(({ const Value t251056 = shown3_104591; !truthy(t251056) ? t251056 : ({ const Value t251054 = get(get(global(NM(5), SITE(161449)), NM(6), SITE(161450)), NM(18), SITE(161451)); ({ const Value t251055[] = {TX(2978)}; invoke(t251054, NM(2520), SITE(161452), t251055, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t251057[] = {x_104586, t_104587, Value(14.0), Value((num(w_104588) - 14.0)), Value(((num(h4_104589) - num(get(f3_104600, NM(736), SITE(161453)))) - 10.0)), says_104598, L5_104603, Value(0.0), Value(0.0), Value(0.0), shown3_104591}; call(G.footing_95, undefined, t251057, uint32_t(11)); });
if (truthy(({ const Value t251058 = get(G.HUD_70, NM(1720), SITE(161454)); !truthy(t251058) ? t251058 : Value(!truthy(shown3_104591)); }))) {
(void)({ const Value t251059[] = {x_104586, t_104587, Value(14.0), Value((num(w_104588) - 14.0)), Value(((num(h4_104589) - num(get(f3_104600, NM(736), SITE(161455)))) + 25.0)), get(self, NM(562), SITE(161456)), ({ Arr* t251060 = array(3); spread(t251060, get(says_104598, NM(479), SITE(161457))); t251060->push(TX(5369)); t251060->push(TX(2987)); Value{t251060}; })}; call(G.second_96, undefined, t251059, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t251066 = !truthy(get(self, NM(1099), SITE(161458))); t251066 ? Value(t251066) : (truthy(cab3_104590) ? ({ const bool t251064 = !truthy(much2_104592); t251064 ? Value(t251064) : ({ const Value t251063 = shown3_104591; !truthy(t251063) ? t251063 : ({ const Value t251061 = get(get(global(NM(5), SITE(161459)), NM(6), SITE(161460)), NM(18), SITE(161461)); ({ const Value t251062[] = {TX(2978)}; invoke(t251061, NM(2520), SITE(161462), t251062, uint32_t(1)); }); }); }); }) : ({ const Value t251065 = much2_104592; truthy(t251065) ? t251065 : shown3_104591; })); }))) {
return undefined;
}
double up6_104593 = (48.0 + (34.0 * num(get(G.HUD_70, NM(1407), SITE(161463))))); Value q2_104594 = ({ const Value t251067 = x_104586; ({ const Value t251068[] = {Value(0.0), Value((num(h4_104589) - up6_104593)), Value(0.0), Value(({ double t251069 = (num(h4_104589) - 18.0); (t251069 - (16.0 * num(get(G.HUD_70, NM(1407), SITE(161464))))); }))}; invoke(t251067, NM(295), SITE(161465), t251068, uint32_t(4)); }); });
(void)({ const Value t251070 = q2_104594; ({ const Value t251071[] = {Value(0.0), TX(5379)}; invoke(t251070, NM(45), SITE(161466), t251071, uint32_t(2)); }); });
(void)({ const Value t251072 = q2_104594; ({ const Value t251073[] = {Value(1.0), TX(14141)}; invoke(t251072, NM(45), SITE(161467), t251073, uint32_t(2)); }); });
(void)({ const Value t251074 = q2_104594; set(x_104586, NM(27), t251074, SITE(161468)); t251074; });
(void)({ const Value t251075 = x_104586; ({ const Value t251076[] = {Value(0.0), Value((num(h4_104589) - up6_104593)), w_104588, Value(up6_104593)}; invoke(t251075, NM(46), SITE(161469), t251076, uint32_t(4)); }); });
Value X_104595 = add(({ const Value t251077[] = {x_104586, t_104587, Value(14.0), Value((num(h4_104589) - 9.0)), Value(less(w_104588, Value(400.0), 0)), cab3_104590}; call(G.bigSpeed_91, undefined, t251077, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_104591)) {
return undefined;
}
Value M7_104596 = ({ const Value t251081 = ({ const Value t251078[] = {get(self, NM(1099), SITE(161470)), t_104587, ({ const Value t251080 = self; Value t251079 = get(t251080, NM(562), SITE(161471)); if (!truthy(t251079)) { t251079 = construct(G.Calm_58, nullptr, uint32_t(0)); set(t251080, NM(562), t251079, SITE(161472)); } t251079; })}; call(G.raced_90, undefined, t251078, uint32_t(3)); }); ({ const Value t251082[] = {Value(function(w17728, "", 1, {cab3_104590}, 2))}; invoke(t251081, NM(53), SITE(161473), t251082, uint32_t(1)); }); });
(void)({ const Value t251083 = M7_104596; ({ const Value t251084[] = {Value(function(w17729, "", 2, {x_104586, X_104595, h4_104589}, 2))}; invoke(t251083, NM(21), SITE(161474), t251084, uint32_t(1)); }); });
return undefined;
}
// bulbs 151113
Value w17740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104663 = c[0]; Value high4_104664 = c[1]; Value w_104665 = c[2]; Value h4_104666 = c[3]; 
Value v_104667 = ({ Value t251238; t251238 = ({ const Value t251239 = get(get(A3_104663, NM(339), SITE(161628)), NM(3517), SITE(161629)); if (t251239.none()) goto L251237; get(t251239, NM(348), SITE(161630)); }); L251237: t251238; }); Value m3_104668 = get(get(A3_104663, NM(4), SITE(161631)), NM(123), SITE(161632));
if ((!truthy(v_104667) || !truthy(m3_104668))) {
return null;
}
double a2_104669 = 1000000000.0; double b_104670 = (-1000000000.0);
for (Walk t251240(listed({Value(0.86), Value(2.74)})); t251240.next();) { Value u_104671 = t251240.now();
{
Value p_104672 = ({ const Value t251241 = get(A3_104663, NM(1443), SITE(161633)); ({ const Value t251242[] = {add(get(m3_104668, NM(78), SITE(161634)), Value(11.0)), Value((-1.85)), u_104671}; invoke(t251241, NM(1005), SITE(161635), t251242, uint32_t(3)); }); }); double x_104673 = ({ Value t251243 = element(p_104672, 0.0); (num(t251243) - num(element(get(A3_104663, NM(633), SITE(161636)), 0.0))); }); double y_104674 = ({ Value t251244 = element(p_104672, 1.0); (num(t251244) - num(element(get(A3_104663, NM(633), SITE(161637)), 1.0))); }); double z_104675 = ({ Value t251245 = element(p_104672, 2.0); (num(t251245) - num(element(get(A3_104663, NM(633), SITE(161638)), 2.0))); }); Value k_104676 = ({ double t251248 = ({ double t251247 = ({ double t251246 = (num(element(v_104667, 3.0)) * x_104673); (t251246 + (num(element(v_104667, 7.0)) * y_104674)); }); (t251247 + (num(element(v_104667, 11.0)) * z_104675)); }); add(Value(t251248), element(v_104667, 15.0)); });
if (less(k_104676, Value(1.0), 0)) {
return null;
}
Value q2_104677 = add(high4_104664, Value(({ double t251252 = ((1.0 - (num(({ double t251251 = ({ double t251250 = ({ double t251249 = (num(element(v_104667, 1.0)) * x_104673); (t251249 + (num(element(v_104667, 5.0)) * y_104674)); }); (t251250 + (num(element(v_104667, 9.0)) * z_104675)); }); add(Value(t251251), element(v_104667, 13.0)); })) / num(k_104676))) / 2.0); (t251252 * (num(h4_104666) - num(high4_104664))); })));
(void)(a2_104669 = Jmin(a2_104669, num(q2_104677)));
(void)(b_104670 = Jmax(b_104670, num(q2_104677)));
}
}
return listed({Value(a2_104669), Value(b_104670)});
}
// save 151361
Value w17778(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t251418[] = {G.G17_4969, G.D8_4978}; call(G.write_4972, undefined, t251418, uint32_t(2)); });
}
// function 151650
Value w17816(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_104828 = c.fn->held_()[0]; const Value i_104826 = c.fn->held_()[1];  Value c3_104841 = c[0]; 
Value b2_104842 = ({ const Value t251789[] = {get(c3_104841, NM(141), SITE(162160))}; call(best2_104828, undefined, t251789, uint32_t(1)); });
return glue({TX(14253), get(c3_104841, NM(141), SITE(162161)), TX(5114), (equal(get(c3_104841, NM(141), SITE(162162)), i_104826) ? TX(2519) : TX(2)), TX(14254), ({ const Value t251790[] = {({ const Value t251791[] = {c3_104841}; call(G.called_4986, undefined, t251791, uint32_t(1)); })}; call(G.h_4987, undefined, t251790, uint32_t(1)); }), TX(14255), ({ ({ const Value t251792 = G.U_21; ({ const Value t251793[] = {null, c3_104841}; invoke(t251792, NM(200), SITE(162163), t251793, uint32_t(2)); }); }); (({ const Value t251794 = G.U_21; ({ const Value t251795[] = {TX(2796), get(c3_104841, NM(1970), SITE(162164))}; invoke(t251794, NM(78), SITE(162165), t251795, uint32_t(2)); }); })); }), TX(14256), (less(get(get(c3_104841, NM(1230), SITE(162171)), NM(560), SITE(162172)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_104841, NM(1230), SITE(162166)), NM(560), SITE(162167))) * 1000.0))), TX(14257)) : add(({ const Value t251796 = get(get(c3_104841, NM(1230), SITE(162168)), NM(560), SITE(162169)); ({ const Value t251797[] = {Value(1.0)}; invoke(t251796, NM(195), SITE(162170), t251797, uint32_t(1)); }); }), TX(245))), TX(2953), (truthy(b2_104842) ? add(TX(14258), ({ const Value t251798 = get(b2_104842, NM(2252), SITE(162173)); ({ const Value t251799[] = {Value(2.0)}; invoke(t251798, NM(195), SITE(162174), t251799, uint32_t(1)); }); })) : add(TX(14259), ({ const Value t251801 = get(({ Value t251800 = get(c3_104841, NM(1431), SITE(162175)); element(t251800, get(get(get(self, NM(3778), SITE(162176)), NM(3801), SITE(162177)), NM(1431), SITE(162178))); }), NM(1989), SITE(162179)); ({ const Value t251802[] = {Value(2.0)}; invoke(t251801, NM(195), SITE(162180), t251802, uint32_t(1)); }); }))), TX(14260)});
}
// back4 152069
Value w17866(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_104974 = call(G.friend_5010, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t252130 = n3_104974; !truthy(t252130) ? t252130 : Value(!G.coming_5008); }))) {
(void)({ const Value t252131 = n3_104974; invoke(t252131, NM(3825), SITE(162513), nullptr, uint32_t(0)); });
}
return undefined;
}
// mix 153374
Value w18002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105384 = c[0]; Value dt_105385 = c[1]; 
if ((!truthy(({ const Value t253882 = self; invoke(t253882, NM(3915), SITE(164327), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(203), SITE(164328)), NM(2164), SITE(164329)), NM(559), SITE(164330)), TX(14437)))) {
return undefined;
}
(void)({ const Value t253883 = self; invoke(t253883, NM(3696), SITE(164331), nullptr, uint32_t(0)); });
Value here3_105386 = ({ const Value t253884 = self; invoke(t253884, NM(151), SITE(164332), nullptr, uint32_t(0)); }); Value S37_105387 = get(self, NM(3865), SITE(164333)); Value c2_105388 = get(self, NM(2164), SITE(164334)); Value a2_105389 = get(c2_105388, NM(3911), SITE(164335));
double x_105390 = (Jmax(0.0, (std::fabs((num(({ const Value t253885 = get(t_105384, NM(1864), SITE(164336)); truthy(t253885) ? t253885 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near14_105391 = Jmax(0.42, (1.0 / (1.0 + (x_105390 * x_105390)))); double loud_105392 = (truthy(get(t_105384, NM(2498), SITE(164340))) ? ({ Value t253892 = ({ const Value t253886[] = {Value(({ Value t253889 = ({ const Value t253887 = get(t_105384, NM(0), SITE(164337)); truthy(t253887) ? t253887 : Value(0.0); }); (num(t253889) / num(({ const Value t253888 = get(t_105384, NM(1973), SITE(164338)); truthy(t253888) ? t253888 : Value(7000.0); }))); }))}; call(G.lim2_5046, undefined, t253886, uint32_t(1)); }); (num(t253892) * (0.3 + (0.7 * num(({ const Value t253890[] = {({ const Value t253891 = get(t_105384, NM(2815), SITE(164339)); truthy(t253891) ? t253891 : Value(0.0); })}; call(G.lim2_5046, undefined, t253890, uint32_t(1)); }))))); }) : 0.0); bool talk3_105393 = less(({ const Value t253893 = get(t_105384, NM(2467), SITE(164341)); truthy(t253893) ? t253893 : Value(0.0); }), Value(0.0), 1); double open11_105394 = (equal(get(self, NM(915), SITE(164342)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t253895 = add(({ const Value t253894 = get(self, NM(406), SITE(164343)); truthy(t253894) ? t253894 : Value(0.0); }), dt_105385); set(self, NM(406), t253895, SITE(164344)); t253895; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t253896 = 0.0; set(self, NM(406), Value(t253896), SITE(164345)); t253896; });
(void)({ const double t253898 = (num(({ const Value t253897 = get(self, NM(453), SITE(164346)); !t253897.none() ? t253897 : Value(0.0); })) - 0.05); set(self, NM(453), Value(t253898), SITE(164347)); t253898; });
if (less(get(self, NM(453), SITE(164348)), Value(0.0), 2)) {
{
(void)({ const double t253899 = (1.5 + (3.0 * chance())); set(self, NM(453), Value(t253899), SITE(164349)); t253899; });
(void)({ const double t253900 = ((chance() * 2.0) - 1.0); set(self, NM(3947), Value(t253900), SITE(164350)); t253900; });
}
}
(void)({ const Value t253906 = ({ Value t253905 = ({ const Value t253901 = get(self, NM(1333), SITE(164351)); truthy(t253901) ? t253901 : Value(0.0); }); add(t253905, Value((({ Value t253904 = ({ const Value t253902 = get(self, NM(3947), SITE(164352)); truthy(t253902) ? t253902 : Value(0.0); }); (num(t253904) - num(({ const Value t253903 = get(self, NM(1333), SITE(164353)); truthy(t253903) ? t253903 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1333), t253906, SITE(164354)); t253906; });
Value w_105395 = get(self, NM(1333), SITE(164355));
(void)({ const Value t253907 = get(get(self, NM(590), SITE(164356)), NM(828), SITE(164357)); ({ const Value t253908[] = {Value(({ double t253910 = (((((num(get(self, NM(2505), SITE(164358))) * open11_105394) * (0.35 + (0.65 * near14_105391))) * (talk3_105393 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_105392))) * 1.4); (t253910 * num(({ const Value t253909[] = {Value((2.6 * num(w_105395)))}; call(G.db_5047, undefined, t253909, uint32_t(1)); }))); })), a2_105389, Value(0.12)}; invoke(t253907, NM(3913), SITE(164359), t253908, uint32_t(3)); }); });
(void)({ const Value t253911 = get(get(self, NM(313), SITE(164360)), NM(3931), SITE(164361)); ({ const Value t253912[] = {Value(({ double t253913 = ((equal(get(self, NM(915), SITE(164362)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near14_105391))); (t253913 * (1.0 + (0.3 * num(w_105395)))); })), a2_105389, Value(0.15)}; invoke(t253911, NM(3913), SITE(164363), t253912, uint32_t(3)); }); });
Value kind3_105396 = (truthy(here3_105386) ? element(listed({TX(2), TX(1371), TX(14438), TX(81)}), S37_105387) : TX(2));
if (truthy(({ const bool t253921 = !equal(({ const Value t253917 = ({ Value t253915; t253915 = ({ const Value t253916 = get(self, NM(776), SITE(164364)); if (t253916.none()) goto L253914; get(t253916, NM(57), SITE(164365)); }); L253914: t253915; }); truthy(t253917) ? t253917 : TX(2); }), kind3_105396); t253921 ? Value(t253921) : ({ Value t253919; t253919 = ({ const Value t253920 = get(self, NM(776), SITE(164366)); if (t253920.none()) goto L253918; get(t253920, NM(2323), SITE(164367)); }); L253918: t253919; }); }))) {
{
if (truthy(get(self, NM(776), SITE(164368)))) {
{
(void)({ const Value t253922 = self; ({ const Value t253923[] = {get(self, NM(776), SITE(164369)), Value(0.0), Value(2.0), Value(true)}; invoke(t253922, NM(1153), SITE(164370), t253923, uint32_t(4)); }); });
if (truthy(get(get(self, NM(776), SITE(164371)), NM(2323), SITE(164372)))) {
(void)({ const Value t253924 = add(get(self, NM(153), SITE(164373)), Value(20.0)); set(self, NM(3948), t253924, SITE(164374)); t253924; });
}
(void)({ const Value t253925 = null; set(self, NM(776), t253925, SITE(164375)); t253925; });
}
}
if (truthy(({ const Value t253929 = ({ const Value t253926 = kind3_105396; !truthy(t253926) ? t253926 : Value(!truthy(get(self, NM(3451), SITE(164376)))); }); !truthy(t253929) ? t253929 : Value(({ Value t253928 = get(self, NM(153), SITE(164377)); less(t253928, ({ const Value t253927 = get(self, NM(3948), SITE(164378)); truthy(t253927) ? t253927 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t253930 = true; set(self, NM(3451), Value(t253930), SITE(164379)); t253930; });
(void)({ const Value t253933 = ({ const Value t253931 = self; ({ const Value t253932[] = {kind3_105396}; invoke(t253931, NM(1106), SITE(164380), t253932, uint32_t(1)); }); }); ({ const Value t253934[] = {Value(function(w18003, "", 1, {self}, 2))}; invoke(t253933, NM(1296), SITE(164381), t253934, uint32_t(1)); }); });
}
}
}
}
Value want_105397 = ({ const Value t253935 = self; invoke(t253935, NM(316), SITE(164382), nullptr, uint32_t(0)); });
if (truthy(({ Value t253937; t253937 = ({ const Value t253938 = get(self, NM(776), SITE(164383)); if (t253938.none()) goto L253936; get(t253938, NM(828), SITE(164384)); }); L253936: t253937; }))) {
(void)({ const Value t253939 = get(get(get(self, NM(776), SITE(164385)), NM(828), SITE(164386)), NM(828), SITE(164387)); ({ const Value t253940[] = {get(want_105397, NM(776), SITE(164388)), a2_105389, Value((less(get(self, NM(2329), SITE(164390)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3869), SITE(164389))) ? 0.5 : 0.6)))}; invoke(t253939, NM(3913), SITE(164391), t253940, uint32_t(3)); }); });
}
for (Keys t253941(G.LAYER_5048); t253941.next();) { Value k_105399 = t253941.now();
{
Value L5_105400 = ({ const Value t253943 = get(self, NM(531), SITE(164392)); const Value t253944 = k_105399; Value t253942 = element(t253943, t253944); if (!truthy(t253942)) { t253942 = made(SHAPE(2501), {null, Value(0.0), Value((-99.0))}); put(t253943, t253944, t253942); } t253942; }); Value up6_105401 = element(want_105397, k_105399); Value soon2_105402 = ({ const bool t253949 = less(up6_105401, Value(0.003), 1); t253949 ? Value(t253949) : ({ const Value t253948 = here3_105386; !truthy(t253948) ? t253948 : ({ const Value t253945 = G.LAYER_5048; const Value t253946 = element(t253945, k_105399); ({ const Value t253947[] = {self}; call(t253946, t253945, t253947, uint32_t(1)); }); }); }); });
if (truthy(({ Value t253951; t253951 = ({ const Value t253952 = get(L5_105400, NM(127), SITE(164393)); if (t253952.none()) goto L253950; get(t253952, NM(2323), SITE(164394)); }); L253950: t253951; }))) {
{
(void)({ const Value t253953 = null; set(L5_105400, NM(127), t253953, SITE(164395)); t253953; });
(void)({ const Value t253954 = add(get(self, NM(153), SITE(164396)), Value(20.0)); set(L5_105400, NM(1664), t253954, SITE(164397)); t253954; });
}
}
if (truthy(({ const Value t253958 = ({ const Value t253956 = ({ const Value t253955 = soon2_105402; !truthy(t253955) ? t253955 : Value(!truthy(get(L5_105400, NM(127), SITE(164398)))); }); !truthy(t253956) ? t253956 : Value(!truthy(get(L5_105400, NM(1094), SITE(164399)))); }); !truthy(t253958) ? t253958 : Value(({ Value t253957 = get(self, NM(153), SITE(164400)); less(t253957, get(L5_105400, NM(1664), SITE(164401)), 1); })); }))) {
{
(void)({ const bool t253959 = true; set(L5_105400, NM(1094), Value(t253959), SITE(164402)); t253959; });
(void)({ const Value t253962 = ({ const Value t253960 = self; ({ const Value t253961[] = {k_105399}; invoke(t253960, NM(1106), SITE(164403), t253961, uint32_t(1)); }); }); ({ const Value t253963[] = {Value(function(w18004, "", 1, {L5_105400, self}, 2))}; invoke(t253962, NM(1296), SITE(164404), t253963, uint32_t(1)); }); });
}
}
if (truthy(({ Value t253965; t253965 = ({ const Value t253966 = get(L5_105400, NM(127), SITE(164405)); if (t253966.none()) goto L253964; get(t253966, NM(828), SITE(164406)); }); L253964: t253965; }))) {
{
(void)({ const Value t253967 = get(get(get(L5_105400, NM(127), SITE(164407)), NM(828), SITE(164408)), NM(828), SITE(164409)); ({ const Value t253968[] = {up6_105401, a2_105389, Value(0.5)}; invoke(t253967, NM(3913), SITE(164410), t253968, uint32_t(3)); }); });
if (truthy(soon2_105402)) {
(void)({ const Value t253969 = get(self, NM(153), SITE(164411)); set(L5_105400, NM(54), t253969, SITE(164412)); t253969; });
} else {
if ((({ Value t253970 = get(self, NM(153), SITE(164413)); (num(t253970) - num(get(L5_105400, NM(54), SITE(164414)))); }) > 25.0)) {
{
(void)({ const Value t253971 = self; ({ const Value t253972[] = {get(L5_105400, NM(127), SITE(164415)), Value(0.0), Value(0.5), Value(true)}; invoke(t253971, NM(1153), SITE(164416), t253972, uint32_t(4)); }); });
(void)({ const Value t253973 = null; set(L5_105400, NM(127), t253973, SITE(164417)); t253973; });
}
}
}
}
}
}
}
return undefined;
}
// function 153415
Value w18004(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_105400 = c.fn->held_()[0];  Value b_105403 = c[0]; 
(void)({ const Value t253976 = b_105403; set(L5_105400, NM(127), t253976, SITE(164420)); t253976; });
(void)({ const bool t253977 = false; set(L5_105400, NM(1094), Value(t253977), SITE(164421)); t253977; });
if (!truthy(b_105403)) {
(void)({ const Value t253978 = add(get(self, NM(153), SITE(164422)), Value(60.0)); set(L5_105400, NM(1664), t253978, SITE(164423)); t253978; });
}
return undefined;
}
// work 153443
Value w18010(const Call& c) { Globals& G = *now_; (void)c;     Value e_105418 = c[0]; 
return Value(({ double t253997 = (equal(get(e_105418, NM(2079), SITE(164430)), Value(6.0)) ? (0.35 * num(({ const Value t253990[] = {e_105418, Value(8.0), Value(13.0)}; call(G.hours_5055, undefined, t253990, uint32_t(3)); }))) : ({ Value t253995 = ({ const Value t253991[] = {e_105418}; call(G.week_5056, undefined, t253991, uint32_t(1)); }); (num(t253995) * num(({ Value t253994 = ({ const Value t253992[] = {e_105418, Value(7.2), Value(11.9)}; call(G.hours_5055, undefined, t253992, uint32_t(3)); }); add(t253994, ({ const Value t253993[] = {e_105418, Value(13.0), Value(16.9)}; call(G.hours_5055, undefined, t253993, uint32_t(3)); })); }))); })); (t253997 * num(({ const Value t253996[] = {get(e_105418, NM(292), SITE(164431)), Value(0.0), Value(4.0)}; call(G.up3_5052, undefined, t253996, uint32_t(3)); }))); }));
}
// function 153456
Value w18020(const Call& c) { Globals& G = *now_; (void)c;     Value e_105430 = c[0]; 
return Value(({ double t254071 = ({ double t254070 = ({ Value t254067 = ({ const Value t254064[] = {e_105430, TX(2160), TX(14440), TX(6820), TX(6886), TX(198)}; call(G.at15_5054, undefined, t254064, uint32_t(6)); }); (num(t254067) * num(({ const Value t254065 = e_105430; ({ const Value t254066[] = {Value((-3.0)), Value(2.0)}; invoke(t254065, NM(405), SITE(164466), t254066, uint32_t(2)); }); }))); }); (t254070 * num(({ const Value t254068 = e_105430; ({ const Value t254069[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t254068, NM(438), SITE(164467), t254069, uint32_t(3)); }); }))); }); (t254071 * (truthy(get(e_105430, NM(1841), SITE(164468))) ? 0.5 : 1.0)); }));
}
// function 153477
Value w18041(const Call& c) { Globals& G = *now_; (void)c;     Value e_105451 = c[0]; 
return Value((({ double t254262 = ({ double t254260 = ({ Value t254257 = ({ const Value t254255[] = {e_105451, TX(2017), TX(7693)}; call(G.at15_5054, undefined, t254255, uint32_t(3)); }); (num(t254257) * num(({ Value t254256 = get(e_105451, NM(352), SITE(164561)); add(t254256, Value((0.4 * num(get(e_105451, NM(732), SITE(164562)))))); }))); }); (t254260 * num(({ const Value t254258 = e_105451; ({ const Value t254259[] = {Value(112.0), Value(240.0)}; invoke(t254258, NM(438), SITE(164563), t254259, uint32_t(2)); }); }))); }); (t254262 * num(({ const Value t254261[] = {get(e_105451, NM(135), SITE(164564)), Value(10.0), Value(15.0)}; call(G.up3_5052, undefined, t254261, uint32_t(3)); }))); }) * 1.3));
}
// function 153508
Value w18069(const Call& c) { (void)c;     Value e_105479 = c[0]; 
return Value((({ Value t254473 = ({ const Value t254469 = e_105479; ({ const Value t254470[] = {TX(2185), TX(61), TX(14451)}; invoke(t254469, NM(54), SITE(164669), t254470, uint32_t(3)); }); }); (num(t254473) * num(({ const Value t254471 = e_105479; ({ const Value t254472[] = {Value(0.0), Value(5.0)}; invoke(t254471, NM(405), SITE(164670), t254472, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153577
Value w18133(const Call& c) { (void)c;     Value e_105543 = c[0]; 
return Value(({ double t254883 = ({ Value t254880 = ({ const Value t254878 = e_105543; ({ const Value t254879[] = {TX(237)}; invoke(t254878, NM(54), SITE(164865), t254879, uint32_t(1)); }); }); (num(t254880) * (equal(get(e_105543, NM(404), SITE(164866)), TX(2223)) ? 0.4 : 1.0)); }); (t254883 * num(({ const Value t254881 = e_105543; ({ const Value t254882[] = {Value((-4.0)), Value(1.0)}; invoke(t254881, NM(405), SITE(164867), t254882, uint32_t(2)); }); }))); }));
}
// function 153591
Value w18145(const Call& c) { Globals& G = *now_; (void)c;     Value e_105555 = c[0]; 
return Value((({ double t254983 = ({ Value t254981 = ({ Value t254979 = ({ const Value t254975 = e_105555; ({ const Value t254976[] = {Value(1800.0)}; invoke(t254975, NM(218), SITE(164905), t254976, uint32_t(1)); }); }); add(t254979, Value((0.5 * num(({ const Value t254977 = e_105555; ({ const Value t254978[] = {TX(61)}; invoke(t254977, NM(54), SITE(164906), t254978, uint32_t(1)); }); }))))); }); (num(t254981) * num(({ const Value t254980[] = {e_105555}; call(G.work_5057, undefined, t254980, uint32_t(1)); }))); }); (t254983 * num(({ const Value t254982[] = {get(e_105555, NM(135), SITE(164907)), Value((-4.0)), Value(3.0)}; call(G.up3_5052, undefined, t254982, uint32_t(3)); }))); }) * 0.5));
}
// function 153602
Value w18156(const Call& c) { Globals& G = *now_; (void)c;     Value e_105566 = c[0]; 
return Value((({ Value t255103 = ({ Value t255099 = ({ const Value t255095 = e_105566; ({ const Value t255096[] = {TX(61)}; invoke(t255095, NM(54), SITE(164951), t255096, uint32_t(1)); }); }); add(t255099, Value((0.4 * num(({ const Value t255097 = e_105566; ({ const Value t255098[] = {Value(500.0)}; invoke(t255097, NM(218), SITE(164952), t255098, uint32_t(1)); }); }))))); }); (num(t255103) * num(({ Value t255102 = ({ const Value t255100[] = {e_105566, Value(6.5), Value(9.2)}; call(G.hours_5055, undefined, t255100, uint32_t(3)); }); add(t255102, ({ const Value t255101[] = {e_105566, Value(18.0), Value(20.6)}; call(G.hours_5055, undefined, t255101, uint32_t(3)); })); }))); }) * 0.5));
}
// function 153679
Value w18222(const Call& c) { (void)c;     Value e_105635 = c[0]; 
return Value(1.0);
}
// function 153746
Value w18240(const Call& c) { (void)c;     Value e_105658 = c[0]; 
return Value((({ double t255508 = ({ Value t255505 = ({ const Value t255501 = e_105658; ({ const Value t255502[] = {TX(1996), TX(666), TX(61), TX(14439)}; invoke(t255501, NM(54), SITE(165144), t255502, uint32_t(4)); }); }); (num(t255505) * num(({ const Value t255503 = e_105658; ({ const Value t255504[] = {Value((-2.0)), Value(3.0)}; invoke(t255503, NM(405), SITE(165145), t255504, uint32_t(2)); }); }))); }); (t255508 * num(add(({ const Value t255506 = e_105658; ({ const Value t255507[] = {Value(20.0), Value(170.0)}; invoke(t255506, NM(438), SITE(165146), t255507, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 153757
Value w18251(const Call& c) { (void)c;     Value e_105669 = c[0]; 
return Value(({ Value t255593 = ({ const Value t255589 = e_105669; ({ const Value t255590[] = {TX(187)}; invoke(t255589, NM(54), SITE(165183), t255590, uint32_t(1)); }); }); (num(t255593) * num(add(({ const Value t255591 = e_105669; ({ const Value t255592[] = {Value((-8.0)), Value(0.0)}; invoke(t255591, NM(405), SITE(165184), t255592, uint32_t(2)); }); }), Value(0.25)))); }));
}
// function 153846
Value w18334(const Call& c) { (void)c;     Value e_105752 = c[0]; 
return Value(({ double t256163 = ({ double t256161 = (0.15 + (0.8 * num(({ const Value t256157 = e_105752; ({ const Value t256158[] = {Value(1500.0)}; invoke(t256157, NM(218), SITE(165504), t256158, uint32_t(1)); }); })))); (t256161 * num(({ const Value t256159 = e_105752; ({ const Value t256160[] = {TX(218), TX(61), TX(3617)}; invoke(t256159, NM(54), SITE(165505), t256160, uint32_t(3)); }); }))); }); (t256163 * ({ double t256162 = (0.5 + (0.6 * num(get(e_105752, NM(732), SITE(165506))))); (t256162 + (0.3 * num(get(e_105752, NM(352), SITE(165507))))); })); }));
}
// function 153849
Value w18337(const Call& c) { (void)c;     Value e_105755 = c[0]; 
return Value((({ double t256183 = ({ Value t256181 = ({ const Value t256179 = e_105755; ({ const Value t256180[] = {TX(61)}; invoke(t256179, NM(54), SITE(165517), t256180, uint32_t(1)); }); }); (num(t256181) * double(!equal(get(e_105755, NM(404), SITE(165518)), TX(14470)))); }); (t256183 * num(({ Value t256182 = get(e_105755, NM(293), SITE(165519)); add(t256182, get(e_105755, NM(732), SITE(165520))); }))); }) * 0.7));
}
// function 153870
Value w18362(const Call& c) { Globals& G = *now_; (void)c;     Value e_105780 = c[0]; 
return Value(({ double t256380 = ({ Value t256377 = ({ Value t256375 = get(e_105780, NM(352), SITE(165619)); add(t256375, Value((0.6 * num(get(e_105780, NM(732), SITE(165620)))))); }); (num(t256377) * num(({ const Value t256376[] = {get(e_105780, NM(135), SITE(165621)), Value(11.0), Value(17.0)}; call(G.up4_5074, undefined, t256376, uint32_t(3)); }))); }); (t256380 * num(({ const Value t256378 = e_105780; ({ const Value t256379[] = {TX(97), TX(2044), TX(666), TX(218), TX(61), TX(8393)}; invoke(t256378, NM(54), SITE(165622), t256379, uint32_t(6)); }); }))); }));
}
// join 154123
Value w18406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_105892 = c[0]; Value t256887 = c[1]; if (t256887.undef()) t256887 = null; Value wait_105893 = t256887; 
Value V5_105894 = element(G.VOX_5080, v_105892); Value m3_105895 = element(V5_105894, 7.0); const Value t256888 = listOf(element(V5_105894, 2.0)); Value a2_105896 = element(t256888, 0.0); Value b_105897 = element(t256888, 1.0); Value spot6_105898 = ({ const Value t256893 = get(m3_105895, NM(1005), SITE(166051)); !truthy(t256893) ? t256893 : ({ Value t256890; t256890 = element(({ const Value t256891 = get(self, NM(493), SITE(166052)); if (t256891.none()) goto L256889; ({ const Value t256892[] = {Value(function(w18407, "", 1, {m3_105895, b_105897, self}, 2))}; invoke(t256891, NM(53), SITE(166053), t256892, uint32_t(1)); }); }), 0.0); L256889: t256890; }); }); Value home2_105899 = ({ const Value t256896 = get(m3_105895, NM(485), SITE(166054)); !truthy(t256896) ? t256896 : ({ const Value t256894 = get(self, NM(117), SITE(166055)); ({ const Value t256895[] = {Value(function(w18408, "", 1, {b_105897, self}, 2))}; invoke(t256894, NM(53), SITE(166056), t256895, uint32_t(1)); }); }); }); Value at18_105900 = (truthy(({ Value t256900; t256900 = ({ const Value t256901 = home2_105899; if (t256901.none()) goto L256899; lengthOf(t256901, SITE(166059)); }); L256899: t256900; })) ? element(home2_105899, double(i32(({ Value t256898 = ({ const Value t256897 = self; invoke(t256897, NM(1347), SITE(166057), nullptr, uint32_t(0)); }); (num(t256898) * num(lengthOf(home2_105899, SITE(166058)))); })) | i32(0.0))) : null); Value all6_105901 = ({ const Value t256902 = self; ({ const Value t256903[] = {v_105892}; invoke(t256902, NM(3029), SITE(166060), t256903, uint32_t(1)); }); }); Value who3_105902 = (truthy(get(m3_105895, NM(731), SITE(166064))) ? ({ const Value t256908 = ({ Arr* t256904 = array(1); spread(t256904, ({ const Value t256905[] = {({ const Value t256906 = all6_105901; ({ const Value t256907[] = {Value(function(w18409, "", 1, {}, 2))}; invoke(t256906, NM(16), SITE(166061), t256907, uint32_t(1)); }); })}; construct(global(NM(492), SITE(166062)), t256905, uint32_t(1)); })); Value{t256904}; }); ({ const Value t256909[] = {Value(function(w18410, "", 1, {self}, 2))}; invoke(t256908, NM(53), SITE(166063), t256909, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_105895, NM(2092), SITE(166065)))) {
(void)({ const Value t256912 = ({ Value t256911 = add(get(self, NM(153), SITE(166066)), Value(150.0)); add(t256911, Value((150.0 * num(({ const Value t256910 = self; invoke(t256910, NM(1347), SITE(166067), nullptr, uint32_t(0)); }))))); }); set(self, NM(3956), t256912, SITE(166068)); t256912; });
}
Value z_105903 = undefined; Value x_105904 = undefined; double vx_105905 = 0.0;
if (truthy(spot6_105898)) {
{
(void)(z_105903 = Value(({ double t256913 = (num(a2_105896) * 0.6); Jmax(t256913, num(get(spot6_105898, NM(139), SITE(166069)))); })));
(void)(x_105904 = get(spot6_105898, NM(78), SITE(166070)));
}
} else {
if (truthy(at18_105900)) {
{
(void)(z_105903 = Value(({ double t256916 = (num(a2_105896) * 0.6); Jmax(t256916, num(({ Value t256915 = get(at18_105900, NM(139), SITE(166071)); add(t256915, Value((120.0 * (num(({ const Value t256914 = self; invoke(t256914, NM(1347), SITE(166072), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_105904 = ({ Value t256918 = get(at18_105900, NM(78), SITE(166073)); add(t256918, Value((340.0 * (num(({ const Value t256917 = self; invoke(t256917, NM(1347), SITE(166074), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_105903 = Value((num(a2_105896) * ({ double t256920 = (num(b_105897) / num(a2_105896)); Jpow(t256920, num(({ const Value t256919 = self; invoke(t256919, NM(1347), SITE(166075), nullptr, uint32_t(0)); }))); }))));
(void)(x_105904 = ({ Value t256927 = ({ Value t256923 = get(self, NM(1864), SITE(166076)); add(t256923, Value(({ Value t256922 = z_105903; (num(t256922) * ((2.2 * num(({ const Value t256921 = self; invoke(t256921, NM(1347), SITE(166077), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t256927, Value(({ double t256926 = Jmin(400.0, (num(({ const Value t256924 = get(get(self, NM(247), SITE(166078)), NM(1959), SITE(166079)); truthy(t256924) ? t256924 : Value(0.0); })) * 8.0)); (t256926 * num(({ const Value t256925 = self; invoke(t256925, NM(1347), SITE(166080), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_105895, NM(1108), SITE(166081)))) {
{
(void)(vx_105905 = ({ Value t256931 = ({ const Value t256928 = self; ({ const Value t256929[] = {get(m3_105895, NM(1108), SITE(166082))}; invoke(t256928, NM(1488), SITE(166083), t256929, uint32_t(1)); }); }); (num(t256931) * (less(({ const Value t256930 = self; invoke(t256930, NM(1347), SITE(166084), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_105904 = Value(({ Value t256935 = get(self, NM(1864), SITE(166085)); (num(t256935) - ({ double t256934 = ({ double t256932 = Jsign(vx_105905); (t256932 * num(z_105903)); }); (t256934 * (1.1 + (0.5 * num(({ const Value t256933 = self; invoke(t256933, NM(1347), SITE(166086), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_105906 = ({ const Value t256936 = self; invoke(t256936, NM(1347), SITE(166087), nullptr, uint32_t(0)); }); Value t_105907 = get(self, NM(153), SITE(166088)); Value r_105908 = made(SHAPE(2504), {v_105892, V5_105894, x_105904, z_105903, ({ const Value t256937 = get(m3_105895, NM(203), SITE(166089)); truthy(t256937) ? t256937 : Value(0.0); }), Value(vx_105905), Value((1.0 + ({ double t256939 = (equal(v_105892, TX(14492)) ? 0.1 : (truthy(({ const bool t256938 = equal(v_105892, TX(1396)); t256938 ? Value(t256938) : get(m3_105895, NM(731), SITE(166090)); })) ? 0.05 : 0.035)); (t256939 * ((2.0 * num(sd_105906)) - 1.0)); }))), (truthy(lengthOf(who3_105902, SITE(166093))) ? element(who3_105902, double(i32(({ Value t256941 = ({ const Value t256940 = self; invoke(t256940, NM(1347), SITE(166091), nullptr, uint32_t(0)); }); (num(t256941) * num(lengthOf(who3_105902, SITE(166092)))); })) | i32(0.0))) : null), Value(0.0), add(t_105907, Value((truthy(({ const Value t256943 = get(m3_105895, NM(1108), SITE(166095)); !truthy(t256943) ? t256943 : Value((std::fabs(vx_105905) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t256942 = self; invoke(t256942, NM(1347), SITE(166094), nullptr, uint32_t(0)); }))))))), add(t_105907, ({ const Value t256950 = wait_105893; !t256950.none() ? t256950 : Value(({ double t256949 = (less(lengthOf(get(self, NM(975), SITE(166098)), SITE(166099)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t256944 = self; invoke(t256944, NM(1347), SITE(166096), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t256945 = self; invoke(t256945, NM(1347), SITE(166097), nullptr, uint32_t(0)); }))))); (t256949 + ({ Value t256948 = ({ const Value t256946 = get(m3_105895, NM(3970), SITE(166100)); truthy(t256946) ? t256946 : Value(0.0); }); (num(t256948) * (less(get(self, NM(562), SITE(166102)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t256947 = self; invoke(t256947, NM(1347), SITE(166101), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t256951 = get(m3_105895, NM(3970), SITE(166103)); !truthy(t256951) ? t256951 : Value(less(get(self, NM(3038), SITE(166104)), t_105907, 1)); }))) {
(void)({ const double t256955 = ({ Value t256954 = get(r_105908, NM(535), SITE(166105)); Jmax(num(t256954), num(({ Value t256953 = get(self, NM(3038), SITE(166106)); add(t256953, Value((12.0 * num(({ const Value t256952 = self; invoke(t256952, NM(1347), SITE(166107), nullptr, uint32_t(0)); }))))); }))); }); set(r_105908, NM(535), Value(t256955), SITE(166108)); t256955; });
}
(void)({ const Value t256956 = get(self, NM(975), SITE(166109)); ({ const Value t256957[] = {r_105908}; invoke(t256956, NM(2), SITE(166110), t256957, uint32_t(1)); }); });
(void)({ Value t256959; t256959 = ({ const Value t256960 = get(self, NM(143), SITE(166111)); const Value t256961 = get(t256960, NM(547), SITE(166112)); if (t256961.none()) goto L256958; ({ const Value t256962[] = {(truthy(get(r_105908, NM(731), SITE(166114))) ? ({ const Value t256963 = all6_105901; ({ const Value t256964[] = {Value(function(w18412, "", 1, {r_105908}, 2))}; invoke(t256963, NM(53), SITE(166113), t256964, uint32_t(1)); }); }) : all6_105901)}; call(t256961, t256960, t256962, uint32_t(1)); }); }); L256958: t256959; });
(void)({ Value t256966; t256966 = ({ const Value t256967 = self; const Value t256968 = get(t256967, NM(2091), SITE(166115)); if (t256968.none()) goto L256965; ({ const Value t256969[] = {made(SHAPE(2505), {t_105907, v_105892, Value(({ Value t256970 = x_105904; (num(t256970) - num(get(self, NM(1864), SITE(166116)))); })), z_105903})}; call(t256968, t256967, t256969, uint32_t(1)); }); }); L256965: t256966; });
return r_105908;
}
// signs 154308
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106015 = c[0]; 
if ((equal(get(get(self, NM(247), SITE(166440)), NM(79), SITE(166441)), TX(34)) && !looseEqual(get(o_106015, NM(154), SITE(166442)), null))) {
{
for (Walk t257302(({ const Value t257303 = get(self, NM(493), SITE(166443)); truthy(t257303) ? t257303 : Value(array()); })); t257302.next();) { Value i_106028 = t257302.now();
if (equal(get(i_106028, NM(116), SITE(166444)), TX(2300))) {
{
double s2_106029 = (Jmod(num(({ Value t257304 = get(o_106015, NM(154), SITE(166445)); add(t257304, Value(Jmod(num(get(i_106028, NM(137), SITE(166446))), 240.0))); })), 240.0) - 96.0); double d_106030 = ({ double t257306 = ({ Value t257305 = get(i_106028, NM(78), SITE(166447)); (num(t257305) - num(get(self, NM(1864), SITE(166448)))); }); Jhypot({t257306, num(get(i_106028, NM(139), SITE(166449))), 300.0}); }); Value key7_106031 = add(TX(2300), Value(double(i32(num(get(i_106028, NM(78), SITE(166450)))) | i32(0.0))));
if ((((s2_106029 > (d_106030 / 343.0)) && (s2_106029 < ((d_106030 / 343.0) + 3.0))) && ({ Value t257308 = get(self, NM(153), SITE(166451)); less(t257308, ({ const Value t257307 = element(get(self, NM(2149), SITE(166452)), key7_106031); !t257307.none() ? t257307 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t257310 = get(self, NM(2149), SITE(166454)); ({ const Value t257309 = add(get(self, NM(153), SITE(166453)), Value(200.0)); put(t257310, key7_106031, t257309); t257309; }); });
Value L6_106032 = ({ const Value t257311 = self; ({ const Value t257312[] = {TX(14499)}; invoke(t257311, NM(3975), SITE(166455), t257312, uint32_t(1)); }); });
if (truthy(({ const Value t257313 = lengthOf(L6_106032, SITE(166456)); !truthy(t257313) ? t257313 : Value((d_106030 < 5000.0)); }))) {
{
(void)({ const Value t257314 = get(self, NM(143), SITE(166457)); ({ const Value t257315[] = {made(SHAPE(2513), {element(L6_106032, 0.0), TX(1583), get(i_106028, NM(78), SITE(166458)), get(i_106028, NM(139), SITE(166459)), Value(400.0), Value(Jmin(47.0, num(({ const Value t257316 = self; ({ const Value t257317[] = {Value(140.0), get(i_106028, NM(78), SITE(166460)), get(i_106028, NM(139), SITE(166461)), Value(300.0)}; invoke(t257316, NM(3974), SITE(166462), t257317, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t257314, NM(1065), SITE(166463), t257315, uint32_t(1)); }); });
(void)({ Value t257319; t257319 = ({ const Value t257320 = self; const Value t257321 = get(t257320, NM(2091), SITE(166464)); if (t257321.none()) goto L257318; ({ const Value t257322[] = {made(SHAPE(2514), {get(self, NM(153), SITE(166465)), TX(14499)})}; call(t257321, t257320, t257322, uint32_t(1)); }); }); L257318: t257319; });
}
}
}
}
}
}
}
}
}
Value e_106016 = get(self, NM(247), SITE(166466)); Value h4_106017 = get(o_106015, NM(133), SITE(166467));
if ((looseEqual(h4_106017, null) || !equal(get(e_106016, NM(79), SITE(166468)), TX(146)))) {
return undefined;
}
double q2_106018 = std::floor(((num(h4_106017) * 4.0) + 0.000001)); Value was_106019 = get(self, NM(407), SITE(166469));
(void)({ const double t257323 = q2_106018; set(self, NM(407), Value(t257323), SITE(166470)); t257323; });
if (truthy(({ const bool t257324 = (equal(was_106019, null) || !equal(Value(q2_106018), add(was_106019, Value(1.0)))); t257324 ? Value(t257324) : get(e_106016, NM(491), SITE(166471)); }))) {
return undefined;
}
double H6_106020 = Jmod((Jmod(num(h4_106017), 24.0) + 24.0), 24.0); double n3_106021 = Jround((H6_106020 * 4.0)); bool pupils_106022 = (((less(get(e_106016, NM(2079), SITE(166472)), Value(0.0), 1) && less(get(e_106016, NM(2079), SITE(166473)), Value(6.0), 0)) && !truthy(({ const Value t257325 = e_106016; ({ const Value t257326[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t257325, NM(438), SITE(166474), t257326, uint32_t(3)); }); }))) && !truthy(({ const Value t257327 = e_106016; ({ const Value t257328[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t257327, NM(438), SITE(166475), t257328, uint32_t(3)); }); }))); Value k_106023 = ((n3_106021 == 68.0) ? TX(14500) : (truthy(({ const bool t257331 = pupils_106022; !t257331 ? Value(t257331) : ({ const Value t257329 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t257330[] = {Value(n3_106021)}; invoke(t257329, NM(306), SITE(166476), t257330, uint32_t(1)); }); }); })) ? TX(14501) : null));
if ((!truthy(k_106023) || !truthy(lengthOf(({ const Value t257332 = self; ({ const Value t257333[] = {k_106023}; invoke(t257332, NM(3975), SITE(166477), t257333, uint32_t(1)); }); }), SITE(166478))))) {
return undefined;
}
Value at18_106024 = (equal(k_106023, TX(14500)) ? ({ const Value t257338 = ({ const Value t257334 = self; ({ const Value t257335[] = {Value(2600.0)}; invoke(t257334, NM(485), SITE(166479), t257335, uint32_t(1)); }); }); truthy(t257338) ? t257338 : (truthy(({ const Value t257336 = e_106016; ({ const Value t257337[] = {TX(61)}; invoke(t257336, NM(54), SITE(166482), t257337, uint32_t(1)); }); })) ? made(SHAPE(2515), {get(self, NM(1864), SITE(166480)), Value(700.0), Value(Jround((num(get(self, NM(1864), SITE(166481))) / 4000.0)))}) : null); }) : ({ const Value t257345 = ({ const Value t257339 = get(self, NM(493), SITE(166483)); ({ const Value t257340[] = {Value(function(w18440, "", 1, {self}, 2))}; invoke(t257339, NM(381), SITE(166484), t257340, uint32_t(1)); }); }); truthy(t257345) ? t257345 : (truthy(({ const Value t257344 = ({ const Value t257341 = e_106016; ({ const Value t257342[] = {TX(61), TX(218)}; invoke(t257341, NM(54), SITE(166486), t257342, uint32_t(2)); }); }); !truthy(t257344) ? t257344 : Value(less(({ const Value t257343[] = {Value(Jround((num(get(self, NM(1864), SITE(166487))) / 3000.0))), Value(71.0)}; call(G.hash_264, undefined, t257343, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2515), {add(get(self, NM(1864), SITE(166485)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at18_106024)) {
return undefined;
}
double L5_106025 = (equal(k_106023, TX(14500)) ? 112.0 : 106.0); Value one9_106026 = Value(function(w18441, "one9", 3, {k_106023, Value(L5_106025), self}, 2)); double z_106027 = Jmax(420.0, num(({ const Value t257346[] = {get(at18_106024, NM(139), SITE(166488))}; call(G.i__5084, undefined, t257346, uint32_t(1)); })));
(void)({ const Value t257347[] = {Value((num(get(at18_106024, NM(78), SITE(166489))) - 260.0)), Value(z_106027), Value(0.5)}; call(one9_106026, undefined, t257347, uint32_t(3)); });
if (equal(k_106023, TX(14500))) {
(void)({ const Value t257348[] = {add(get(at18_106024, NM(78), SITE(166490)), Value(520.0)), Value((z_106027 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t257349[] = {({ const Value t257350 = get(at18_106024, NM(137), SITE(166491)); truthy(t257350) ? t257350 : Value(1.0); }), Value(72.0)}; call(G.hash_264, undefined, t257349, uint32_t(2)); })))))}; call(one9_106026, undefined, t257348, uint32_t(3)); });
}
(void)({ Value t257352; t257352 = ({ const Value t257353 = self; const Value t257354 = get(t257353, NM(2091), SITE(166492)); if (t257354.none()) goto L257351; ({ const Value t257355[] = {made(SHAPE(2516), {get(self, NM(153), SITE(166493)), k_106023, h4_106017})}; call(t257354, t257353, t257355, uint32_t(1)); }); }); L257351: t257352; });
return undefined;
}
// function 156181
Value w18674(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_106876 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_106894 = c[0]; 
return (equal(Value(kindOf(w_106894)), TX(1863)) ? w_106894 : (truthy(get(w_106894, NM(2016), SITE(169194))) ? ({ const Value t260296 = self; ({ const Value t260297[] = {who3_106876->v, w_106894}; invoke(t260296, NM(111), SITE(169192), t260297, uint32_t(2)); }); }) : ({ const Value t260298 = self; ({ const Value t260299[] = {who3_106876->v, w_106894}; invoke(t260298, NM(1090), SITE(169193), t260299, uint32_t(2)); }); })));
}
// event 156395
Value w18717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106995 = c[0]; Value a2_106996 = c[1]; Value b_106997 = c[2]; 
(void)({ const Value t260567 = get(self, NM(2161), SITE(169412)); ({ const Value t260568[] = {e_106995, a2_106996, b_106997}; invoke(t260567, NM(2200), SITE(169413), t260568, uint32_t(3)); }); });
return undefined;
}
// room 157602
Value w18790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107503 = get(self, NM(151), SITE(170826));
return (truthy(({ const Value t262233 = ({ const bool t262232 = !truthy(h4_107503); t262232 ? Value(t262232) : get(self, NM(1223), SITE(170827)); }); truthy(t262233) ? t262233 : get(self, NM(2319), SITE(170828)); })) ? Value(1.0) : ({ const Value t262231[] = {h4_107503}; call(G.stretch2_5000, undefined, t262231, uint32_t(1)); }));
}
// place_ 157620
Value w18795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t262251 = ({ Value t262250 = G.SITES_2121; element(t262250, get(self, NM(50), SITE(170842))); }); truthy(t262251) ? t262251 : get(G.SITES_2121, NM(485), SITE(170843)); });
}
// dry 157695
Value w18815(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107542 = get(self, NM(151), SITE(170941));
return ({ const Value t262370 = ({ const Value t262369 = get(self, NM(1223), SITE(170942)); truthy(t262369) ? t262369 : Value(!truthy(h4_107542)); }); truthy(t262370) ? t262370 : Value(!((((((less(get(h4_107542, NM(134), SITE(170943)), Value(0.02), 1) || less(get(h4_107542, NM(529), SITE(170944)), Value(0.13), 1)) || less(get(h4_107542, NM(1349), SITE(170945)), Value(0.02), 1)) || less(get(h4_107542, NM(3099), SITE(170946)), Value(0.02), 1)) || less(get(h4_107542, NM(1332), SITE(170947)), Value(0.02), 1)) || less(get(h4_107542, NM(1242), SITE(170948)), Value(0.1), 1)) || less(get(h4_107542, NM(302), SITE(170949)), Value((-4.0)), 0))); });
}
// q8 157988
double f18856(Value v_107829) { 
return Jround((num(v_107829) / 6.0));
}
Value w18856(const Call& c) { (void)c;  return Value(f18856(c[0])); }
// w 158498
Value f18928(Value t_108219, Value f3_108220, double b_108221, Value x_108201) { Globals& G = *now_; 
(void)({ const Value t263686 = ({ const Value t263685[] = {f3_108220, Value(b_108221)}; call(G.F_31, undefined, t263685, uint32_t(2)); }); set(x_108201, NM(26), t263686, SITE(172035)); t263686; });
return get(({ const Value t263687 = x_108201; ({ const Value t263688[] = {t_108219}; invoke(t263687, NM(28), SITE(172036), t263688, uint32_t(1)); }); }), NM(29), SITE(172037));
}
// fades 159316
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value len3_108476 = c[0]; Value wide4_108477 = c[1]; Value high4_108478 = c[2]; Value t264407 = c[3]; if (t264407.undef()) t264407 = Value(G.WALL5_5209); Value wall6_108479 = t264407; 
return Value((13.8 / ({ double t264411 = ({ double t264410 = ((({ double t264408 = G.C5_5208; (t264408 * (-std::log((1.0 - num(wall6_108479))))); }) * 2.0) / M_PI); (t264410 * ({ double t264409 = (1.0 / num(wide4_108477)); (t264409 + (1.0 / num(high4_108478))); })); }); (t264411 + (G.SPREAD_5210 * Jpow((M_PI / Jmax(20.0, num(len3_108476))), 2.0))); })));
}
// constructor 159474
Value w18993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t264616 = false; set(self, NM(132), Value(t264616), SITE(172943)); t264616; });
(void)({ const double t264617 = 0.0; set(self, NM(127), Value(t264617), SITE(172944)); t264617; });
(void)({ const Value t264618 = null; set(self, NM(1269), t264618, SITE(172945)); t264618; });
(void)({ const double t264619 = 0.0; set(self, NM(2618), Value(t264619), SITE(172946)); t264619; });
(void)({ const double t264620 = 0.0; set(self, NM(1030), Value(t264620), SITE(172947)); t264620; });
(void)({ const double t264621 = 0.0; set(self, NM(153), Value(t264621), SITE(172948)); t264621; });
return self;
}
// step 159564
Value w19000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264735 = c[0]; needObject(t264735); Value v_108546 = get(t264735, NM(188), SITE(173056)); Value dt_108547 = get(t264735, NM(2592), SITE(173057)); Value lead_108548 = get(t264735, NM(1096), SITE(173058)); Value t264736 = get(t264735, NM(1994), SITE(173059)); if (t264736.undef()) t264736 = Value(0.0); Value gas_108549 = t264736; Value t264737 = get(t264735, NM(209), SITE(173060)); if (t264737.undef()) t264737 = Value(0.0); Value foot8_108550 = t264737; Value t264738 = get(t264735, NM(2563), SITE(173061)); if (t264738.undef()) t264738 = Value(0.0); Value cruise_108551 = t264738; Value pedal2_108552 = get(t264735, NM(760), SITE(173062)); Value t264739 = get(t264735, NM(2580), SITE(173063)); if (t264739.undef()) t264739 = Value(Jmax(num(foot8_108550), num(get(self, NM(127), SITE(173064))))); Value brakes2_108553 = t264739; Value t264740 = get(t264735, NM(1745), SITE(173065)); if (t264740.undef()) t264740 = Value(0.05); Value late3_108554 = t264740; 
if (!less(dt_108547, Value(0.0), 1)) {
return (truthy(get(self, NM(132), SITE(173067))) ? get(self, NM(590), SITE(173066)) : null);
}
(void)({ const Value t264741 = self; ({ const Value t264742[] = {v_108546, dt_108547, ({ const Value t264743 = pedal2_108552; !t264743.none() ? t264743 : get(self, NM(266), SITE(173068)); }), brakes2_108553}; invoke(t264741, NM(2145), SITE(173069), t264742, uint32_t(4)); }); });
Value again4_108555 = get(self, NM(1272), SITE(173070)); Value stop2_108556 = Value(function(w19001, "stop2", 0, {again4_108555, foot8_108550, self}, 2));
Value waits_108557 = ({ const Value t264745 = ({ const Value t264744 = get(self, NM(132), SITE(173071)); !truthy(t264744) ? t264744 : Value(less(get(self, NM(1272), SITE(173072)), Value(0.0), 1)); }); !truthy(t264745) ? t264745 : lead_108548; });
if (((((less(foot8_108550, Value(0.05), 1) || less(gas_108549, Value(0.5), 3)) || (less(v_108546, Value(0.5), 0) && !truthy(waits_108557))) || (less(v_108546, Value((truthy(get(self, NM(132), SITE(173073))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t264747; t264747 = ({ const Value t264748 = lead_108548; if (t264748.none()) goto L264746; get(t264748, NM(367), SITE(173074)); }); L264746: t264747; })))) || !truthy(lead_108548))) {
return (truthy(get(self, NM(132), SITE(173077))) ? (less(foot8_108550, Value(0.05), 1) ? ({ ({ const double t264749 = 0.0; set(self, NM(1272), Value(t264749), SITE(173075)); t264749; }); ({ const Value t264750 = self; invoke(t264750, NM(199), SITE(173076), nullptr, uint32_t(0)); }); (null); }) : call(stop2_108556, undefined, nullptr, uint32_t(0))) : null);
}
double rel_108558 = (num(v_108546) - num(get(lead_108548, NM(188), SITE(173078)))); double air_108559 = Jmax(4.0, (2.5 + (num(v_108546) * 1.5))); Value d_108560 = get(lead_108548, NM(248), SITE(173079)); double from3_108561 = ((air_108559 + (Jmax(0.0, rel_108558) * 3.2)) + ((rel_108558 * rel_108558) / 5.0));
if (!truthy(get(self, NM(132), SITE(173080)))) {
{
if (((!(less(gas_108549, Value(0.05), 1) || less(cruise_108551, Value(0.0), 1)) || ((rel_108558 < 0.3) && less(d_108560, Value(((num(v_108546) * 0.8) + 2.0)), 1))) || less(d_108560, Value(from3_108561), 1))) {
return null;
}
(void)({ const bool t264751 = true; set(self, NM(132), Value(t264751), SITE(173081)); t264751; });
(void)({ const Value t264752 = cruise_108551; set(self, NM(1272), t264752, SITE(173082)); t264752; });
(void)({ const double t264753 = Jmax(num(v_108546), (num(cruise_108551) / 3.6)); set(self, NM(1509), Value(t264753), SITE(173083)); t264753; });
(void)({ const Value t264755 = (less(gas_108549, Value(0.05), 1) ? gas_108549 : Value(Jmin(0.3, num(({ const Value t264754 = pedal2_108552; !t264754.none() ? t264754 : Value(0.15); }))))); set(self, NM(266), t264755, SITE(173084)); t264755; });
(void)({ const Value t264759 = ({ Value t264758 = get(self, NM(266), SITE(173085)); add(t264758, ({ const Value t264756[] = {Value(({ double t264757 = (num(get(self, NM(4070), SITE(173086))) * 0.8); (t264757 / num(get(self, NM(3080), SITE(173087)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp27_5220, undefined, t264756, uint32_t(3)); })); }); set(self, NM(141), t264759, SITE(173088)); t264759; });
(void)({ const double t264760 = 0.0; set(self, NM(127), Value(t264760), SITE(173089)); t264760; });
if (less(cruise_108551, Value(0.0), 1)) {
{
(void)({ const Value t264761 = listed({TX(5165)}); set(self, NM(2149), t264761, SITE(173090)); t264761; });
}
}
}
} else {
if ((less(d_108560, Value(Jmax(((air_108559 * 1.7) + 6.0), (from3_108561 + 12.0))), 1) || (!truthy(get(self, NM(1272), SITE(173091))) && less(gas_108549, Value(0.05), 0)))) {
return call(stop2_108556, undefined, nullptr, uint32_t(0));
}
}
double need3_108562 = ((rel_108558 > 0.0) ? ((rel_108558 * rel_108558) / (2.0 * Jmax(0.5, (num(d_108560) - 2.5)))) : 0.0); double soon2_108563 = (rel_108558 + (num(get(self, NM(126), SITE(173092))) * num(late3_108554))); double P15_108564 = Jmin(0.3, (1.3 / num(get(self, NM(3080), SITE(173093))))); Value hold4_108565 = ({ const Value t264762[] = {Value(({ double t264763 = ((-num(get(self, NM(4070), SITE(173094)))) * 0.8); (t264763 / num(get(self, NM(3080), SITE(173095)))); })), Value(0.0), Value(0.35)}; call(G.clamp27_5220, undefined, t264762, uint32_t(3)); }); Value a2_108566 = ({ const Value t264764[] = {Value((((num(d_108560) - air_108559) * 0.16) - (soon2_108563 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp27_5220, undefined, t264764, uint32_t(3)); }); Value want_108567 = ((need3_108562 > 1.4) ? Value((-Jmin(7.0, (need3_108562 * 1.15)))) : a2_108566); double slow5_108568 = (num(get(self, NM(4070), SITE(173096))) - num(want_108567));
if ((less(want_108567, Value((-0.5)), 0) || (((slow5_108568 > 0.1) && less(get(self, NM(266), SITE(173097)), Value(0.005), 0)) && less(want_108567, Value(0.0), 0)))) {
{
(void)({ const Value t264765 = self; const Value t264767 = get(t264765, NM(127), SITE(173098)); const Value t264768 = add(t264767, ({ const Value t264769[] = {Value(({ Value t264771 = ({ const Value t264770[] = {Value(Jmax((((-num(want_108567)) - 0.4) * 0.1), (slow5_108568 * 0.1)))}; call(G.clamp27_5220, undefined, t264770, uint32_t(1)); }); (num(t264771) - num(get(self, NM(127), SITE(173099)))); })), Value(((-num(dt_108547)) * 1.6)), Value((num(dt_108547) * ((need3_108562 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp27_5220, undefined, t264769, uint32_t(3)); })); set(t264765, NM(127), t264768, SITE(173100)); t264768; });
(void)({ const double t264773 = Jmax(0.0, ({ Value t264772 = get(self, NM(266), SITE(173101)); (num(t264772) - (num(dt_108547) * 2.5)); })); set(self, NM(266), Value(t264773), SITE(173102)); t264773; });
(void)({ const double t264775 = Jmax(0.0, ({ Value t264774 = get(self, NM(141), SITE(173103)); (num(t264774) - (num(dt_108547) * 0.25)); })); set(self, NM(141), Value(t264775), SITE(173104)); t264775; });
}
} else {
{
(void)({ const double t264777 = Jmax(0.0, ({ Value t264776 = get(self, NM(127), SITE(173105)); (num(t264776) - (num(dt_108547) * 1.6)); })); set(self, NM(127), Value(t264777), SITE(173106)); t264777; });
(void)({ const Value t264780 = ({ const Value t264778[] = {({ Value t264779 = get(self, NM(141), SITE(173107)); add(t264779, Value((((num(want_108567) * num(dt_108547)) * P15_108564) * 0.3))); }), Value((-num(hold4_108565))), Value(0.5)}; call(G.clamp27_5220, undefined, t264778, uint32_t(3)); }); set(self, NM(141), t264780, SITE(173108)); t264780; });
Value g_108570 = ({ const Value t264781[] = {({ Value t264782 = add(hold4_108565, get(self, NM(141), SITE(173109))); add(t264782, Value((num(want_108567) * P15_108564))); }), Value(0.0), Value((truthy(get(self, NM(1272), SITE(173110))) ? 0.6 : Jmax(num(gas_108549), 0.05)))}; call(G.clamp27_5220, undefined, t264781, uint32_t(3)); });
(void)({ const Value t264783 = self; const Value t264785 = get(t264783, NM(266), SITE(173111)); const Value t264786 = add(t264785, ({ const Value t264787[] = {Value((num(g_108570) - num(get(self, NM(266), SITE(173112))))), Value(((-num(dt_108547)) * 1.8)), Value((num(dt_108547) * Jmax(0.15, (P15_108564 * 4.1))))}; call(G.clamp27_5220, undefined, t264787, uint32_t(3)); })); set(t264783, NM(266), t264786, SITE(173113)); t264786; });
}
}
if (truthy(({ const Value t264789 = ({ const Value t264788 = waits_108557; !truthy(t264788) ? t264788 : Value(less(get(lead_108548, NM(188), SITE(173114)), Value(1.0), 0)); }); !truthy(t264789) ? t264789 : Value(((less(v_108546, Value(4.0), 0) && less(d_108560, Value(7.0), 0)) || (less(v_108546, Value(0.3), 0) && less(d_108560, Value(14.0), 0)))); }))) {
{
Value p_108571 = (less(v_108546, Value(0.3), 0) ? Value(0.35) : ({ const Value t264790[] = {Value((0.12 + ((6.5 - num(d_108560)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp27_5220, undefined, t264790, uint32_t(3)); }));
(void)({ const double t264793 = ({ Value t264792 = get(self, NM(127), SITE(173115)); Jmax(num(t264792), Jmin(num(p_108571), num(({ Value t264791 = get(self, NM(127), SITE(173116)); add(t264791, Value((num(dt_108547) * 2.0))); })))); }); set(self, NM(127), Value(t264793), SITE(173117)); t264793; });
(void)({ const double t264795 = ({ const double t264794 = 0.0; set(self, NM(141), Value(t264794), SITE(173118)); t264794; }); set(self, NM(266), Value(t264795), SITE(173119)); t264795; });
}
}
Value act5_108569 = ({ const Value t264796 = get(self, NM(2149), SITE(173120)); truthy(t264796) ? t264796 : Value(array()); });
(void)({ const Value t264797 = null; set(self, NM(2149), t264797, SITE(173121)); t264797; });
return ({ const Value t264798 = made(SHAPE(2622), {get(self, NM(127), SITE(173122)), get(self, NM(266), SITE(173123)), Value(true), act5_108569}); set(self, NM(590), t264798, SITE(173124)); t264798; });
}
// far 159630
Value w19006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264813 = c[0]; needObject(t264813); Value s2_108576 = get(t264813, NM(78), SITE(173140)); Value range3_108577 = get(t264813, NM(2570), SITE(173141)); Value fuel2_108578 = get(t264813, NM(478), SITE(173142)); Value tank3_108579 = get(t264813, NM(557), SITE(173143)); 
double p_108580 = (less(range3_108577, Value(0.0), 1) ? (num(fuel2_108578) / num(range3_108577)) : 0.0);
if ((p_108580 > 0.0)) {
{
double d_108581 = std::fabs((num(s2_108576) - num(({ const Value t264814 = get(self, NM(1269), SITE(173144)); !t264814.none() ? t264814 : s2_108576; }))));
(void)({ const Value t264816 = ((!truthy(get(self, NM(1611), SITE(173147))) || (d_108581 > 2000.0)) ? Value(p_108580) : ({ Value t264815 = get(self, NM(1611), SITE(173145)); add(t264815, Value(((p_108580 - num(get(self, NM(1611), SITE(173146)))) * (1.0 - std::exp(((-d_108581) / 8000.0)))))); })); set(self, NM(1611), t264816, SITE(173148)); t264816; });
(void)({ const Value t264817 = s2_108576; set(self, NM(1269), t264817, SITE(173149)); t264817; });
}
}
return Value((less(get(self, NM(1611), SITE(173151)), Value(0.0), 1) ? ({ double t264819 = (({ double t264818 = Jmax(0.0, (num(fuel2_108578) - (G.KEPT5_5228 * num(tank3_108579)))); (t264818 / num(get(self, NM(1611), SITE(173150)))); }) * 1000.0); (t264819 * G.SURE_5229); }) : 1000000000.0));
}
// q2 161084
Value f19132(Value text2_109100, Value cls_109101, Value first4_109102, bool rest5_109095, Value n3_109092) { if (missing(first4_109102)) first4_109102 = Value(true); 
return ({ const Value t266946 = global(NM(51), SITE(175459)); ({ const Value t266947[] = {listed({text2_109100, glue({cls_109101, TX(14711), ((rest5_109095 && !equal(({ Value t266949; t266949 = ({ const Value t266950 = n3_109092; if (t266950.none()) goto L266948; get(t266950, NM(164), SITE(175460)); }); L266948: t266949; }), TX(241))) ? TX(14712) : TX(2))})}), made(SHAPE(2671), {first4_109102})}; invoke(t266946, NM(470), SITE(175461), t266947, uint32_t(2)); }); });
}
// lit8 161292
Value f19152(double on13_109223, Value x_109194) { 
(void)({ const Value t267325 = (truthy(on13_109223) ? TX(15) : TX(113)); set(x_109194, NM(37), t267325, SITE(175984)); t267325; });
(void)({ const double t267326 = (truthy(on13_109223) ? 5.0 : 0.0); set(x_109194, NM(25), Value(t267326), SITE(175985)); t267326; });
return undefined;
}
// shade10 161429
Value f19168(double y02_109350, Value y12_109351, double a0_109352, Value a1_109353, Value x_109233, Value w_109234) { 
Value q2_109354 = ({ const Value t268001 = x_109233; ({ const Value t268002[] = {Value(0.0), Value(y02_109350), Value(0.0), y12_109351}; invoke(t268001, NM(295), SITE(176867), t268002, uint32_t(4)); }); });
(void)({ const Value t268003 = q2_109354; ({ const Value t268004[] = {Value(0.0), glue({TX(21), Value(a0_109352), TX(22)})}; invoke(t268003, NM(45), SITE(176868), t268004, uint32_t(2)); }); });
(void)({ const Value t268005 = q2_109354; ({ const Value t268006[] = {Value(1.0), glue({TX(21), a1_109353, TX(22)})}; invoke(t268005, NM(45), SITE(176869), t268006, uint32_t(2)); }); });
(void)({ const Value t268007 = q2_109354; set(x_109233, NM(27), t268007, SITE(176870)); t268007; });
(void)({ const Value t268008 = x_109233; ({ const Value t268009[] = {Value(0.0), Value(Jmin(y02_109350, num(y12_109351))), w_109234, Value(std::fabs((num(y12_109351) - y02_109350)))}; invoke(t268008, NM(46), SITE(176871), t268009, uint32_t(4)); }); });
return undefined;
}
// act 165564
Value w19561(const Call& c) { (void)c;     Value x_110718 = c[0]; Value k_110719 = c[1]; 
(void)({ const double t271214 = 1.0; set(get(x_110718, NM(202), SITE(179950)), NM(2176), Value(t271214), SITE(179951)); t271214; });
if (equal(k_110719, TX(2865))) {
(void)({ const double t271215 = 1.0; set(get(x_110718, NM(202), SITE(179952)), NM(2174), Value(t271215), SITE(179953)); t271215; });
}
return undefined;
}
// log 165630
Value w19586(const Call& c) { Globals& G = *now_; (void)c;     Value x_110741 = c[0]; Value k_110742 = c[1]; 
return glue({TX(15478), (equal(k_110742, TX(3956)) ? TX(15479) : (equal(k_110742, TX(15460)) ? glue({TX(15480), G.FOOT4_5406, TX(15481)}) : TX(15482)))});
}
// none 165631
Value w19587(const Call& c) { (void)c;      
return TX(15483);
}
// tease 165942
Value w19665(const Call& c) { (void)c;      
return TX(15839);
}
// ok 166298
Value w19723(const Call& c) { (void)c;     Value q2_110882 = c[0]; 
return Value((!truthy(get(q2_110882, NM(590), SITE(180227))) && less(get(get(q2_110882, NM(957), SITE(180228)), NM(146), SITE(180229)), Value(3.0), 3)));
}
// isRival 166973
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value id_111091 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5516, id_111091)));
}
// spell2 167051
Value w19860(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111141 = c[0]; Value car3_111142 = c[1]; Value x_111143 = c[2]; Value t271775 = c[3]; if (t271775.undef()) t271775 = Value(true); Value sum5_111144 = t271775; 
Value w_111145 = ({ const Value t271776[] = {get(x_111143, NM(202), SITE(180498)), get(car3_111142, NM(141), SITE(180499))}; call(G.faultOf_5495, undefined, t271776, uint32_t(2)); });
if (!truthy(get(x_111143, NM(774), SITE(180500)))) {
return (truthy(get(x_111143, NM(2074), SITE(180503))) ? get(w_111145, NM(160), SITE(180501)) : get(w_111145, NM(2272), SITE(180502)));
}
Value p_111146 = ({ const Value t271785 = sum5_111144; !truthy(t271785) ? t271785 : ({ const Value t271777 = global(NM(14), SITE(180504)); ({ Arr* t271778 = array(1); spread(t271778, ({ const Value t271783 = ({ const Value t271781 = ({ const Value t271779 = listed({TX(3122), TX(3123)}); ({ const Value t271780[] = {Value(function(w19861, "", 1, {s2_111141, car3_111142, x_111143}, 2))}; invoke(t271779, NM(16), SITE(180505), t271780, uint32_t(1)); }); }); ({ const Value t271782[] = {Value(function(w19862, "", 1, {}, 2))}; invoke(t271781, NM(53), SITE(180506), t271782, uint32_t(1)); }); }); ({ const Value t271784[] = {Value(function(w19863, "", 1, {}, 2))}; invoke(t271783, NM(16), SITE(180507), t271784, uint32_t(1)); }); })); const Value t271778r = invoke(t271777, NM(252), SITE(180508), t271778->a, uint32_t(t271778->n)); keep(t271778); t271778r; }); }); });
return add(({ Value t271787 = get(w_111145, NM(65), SITE(180509)); add(t271787, (truthy(p_111146) ? glue({TX(2938), ({ const Value t271786[] = {p_111146}; call(G.money_5452, undefined, t271786, uint32_t(1)); })}) : TX(2))); }), TX(2852));
}
// function 167298
Value w19878(const Call& c) { (void)c;     Value q2_111171 = c[0]; 
return Value(equal(get(q2_111171, NM(164), SITE(180550)), TX(669)));
}
// function 167418
Value w19905(const Call& c) { (void)c;     Value c3_111215 = c[0]; 
return Value(less(get(c3_111215, NM(1968), SITE(180613)), Value(0.0), 1));
}
// sitPay 167462
Value w19908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111219 = c[0]; 
if (equal(get(get(s2_111219, NM(603), SITE(180614)), NM(164), SITE(180615)), TX(3007))) {
return ({ const Value t271926 = G.W8_5718; ({ const Value t271927[] = {s2_111219}; invoke(t271926, NM(517), SITE(180616), t271927, uint32_t(1)); }); });
}
if (!equal(get(get(s2_111219, NM(603), SITE(180617)), NM(164), SITE(180618)), TX(3306))) {
return ({ const Value t271929 = ({ Value t271928 = G.SITPAY_5629; element(t271928, get(get(s2_111219, NM(603), SITE(180619)), NM(164), SITE(180620))); }); truthy(t271929) ? t271929 : Value(0.0); });
}
Value c2_111220 = ({ const Value t271930 = get(s2_111219, NM(1503), SITE(180621)); ({ const Value t271931[] = {Value(function(w19909, "", 1, {s2_111219}, 2))}; invoke(t271930, NM(381), SITE(180622), t271931, uint32_t(1)); }); });
return (truthy(c2_111220) ? ({ const Value t271932[] = {Value(f5593(c2_111220))}; call(G.round52_5453, undefined, t271932, uint32_t(1)); }) : Value(0.0));
}
// bottle 167934
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111425 = c[0]; Value id_111426 = c[1]; 
(void)({ const Value t272585[] = {s2_111425}; call(G.free2_5640, undefined, t272585, uint32_t(1)); });
Value c2_111427 = ({ const Value t272586[] = {s2_111425, id_111426}; call(G.own8_5567, undefined, t272586, uint32_t(2)); });
(void)({ const Value t272587[] = {({ const Value t272591 = ({ Value t272589; t272589 = get(({ const Value t272590 = c2_111427; if (t272590.none()) goto L272588; get(t272590, NM(751), SITE(181112)); }), NM(2251), SITE(181113)); L272588: t272589; }); !truthy(t272591) ? t272591 : Value(less(get(c2_111427, NM(867), SITE(181114)), Value(5.0), 0)); }), TX(16077)}; call(G.need2_5639, undefined, t272587, uint32_t(2)); });
(void)({ const Value t272592[] = {s2_111425, Value(90.0)}; call(G.cash_5642, undefined, t272592, uint32_t(2)); });
(void)f5589(s2_111425, Value((-90.0)), TX(3156));
(void)({ const double t272593 = 5.0; set(c2_111427, NM(867), Value(t272593), SITE(181115)); t272593; });
return undefined;
}
// drove 167989
Value w20044(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111450 = c[0]; Value id_111451 = c[1]; Value t272691 = c[2]; if (t272691.undef()) t272691 = Value(object()); Value trip4_111452 = t272691; 
(void)({ const Value t272692[] = {s2_111450}; call(G.free2_5640, undefined, t272692, uint32_t(1)); });
(void)f5630(s2_111450, id_111451, trip4_111452);
return undefined;
}
// gain 168710
Value w20131(const Call& c) { (void)c;     Value s2_111640 = c[0]; Value e_111641 = c[1]; Value id_111642 = c[2]; Value p_111643 = c[3]; 
Value l_111644 = ({ Value t273376; t273376 = ({ const Value t273378 = ({ Value t273377 = get(s2_111640, NM(2235), SITE(181736)); element(t273377, get(e_111641, NM(2258), SITE(181737))); }); if (t273378.none()) goto L273375; element(t273378, id_111642); }); L273375: t273376; }); double k_111645 = (std::ceil((num(get(s2_111640, NM(2079), SITE(181738))) / 2.0)) - 1.0);
if (truthy(l_111644)) {
(void)({ const Value t273380 = add(({ const Value t273379 = element(l_111644, k_111645); truthy(t273379) ? t273379 : Value(0.0); }), p_111643); put(l_111644, Value(k_111645), t273380); t273380; });
}
return undefined;
}
// tuneLimits 168770
Value w20133(const Call& c) { (void)c;     Value car3_111648 = c[0]; 
return made(SHAPE(2751), {listed({Value(0.8), Value((truthy(get(get(car3_111648, NM(751), SITE(181740)), NM(2043), SITE(181741))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t273385 = get(get(car3_111648, NM(751), SITE(181742)), NM(2251), SITE(181743)); !truthy(t273385) ? t273385 : Value(less(({ const Value t273384 = get(car3_111648, NM(867), SITE(181744)); truthy(t273384) ? t273384 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t273386 = get(car3_111648, NM(2099), SITE(181745)); truthy(t273386) ? t273386 : Value(1.0); }), ({ const Value t273387 = get(car3_111648, NM(2099), SITE(181746)); truthy(t273387) ? t273387 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// kms 169542
Value w20165(const Call& c) { (void)c;     Value v_111716 = c[0]; 
return glue({({ const Value t273524 = Value((less(v_111716, Value(20.0), 0) ? (Jround((num(v_111716) * 10.0)) / 10.0) : Jround(num(v_111716)))); ({ const Value t273525[] = {TX(1983)}; invoke(t273524, NM(1563), SITE(181903), t273525, uint32_t(1)); }); }), TX(1978)});
}
// go 169545
Value w20168(const Call& c) { (void)c;     Value label2_111721 = c[0]; Value to2_111722 = c[1]; Value t273528 = c[2]; if (t273528.undef()) t273528 = Value(object()); Value x_111723 = t273528; 
return ({ Obj* t273529 = object(4); t273529->put(NM(2128), label2_111721); t273529->put(NM(543), to2_111722); t273529->put(NM(516), TX(2)); copyInto(t273529, x_111723); Value{t273529}; });
}
// par 169770
Value w20312(const Call& c) { Globals& G = *now_; (void)c;     Value i_112001 = c[0]; 
return element(get(element(G.T5_5468, i_112001), NM(1989), SITE(183316)), 2.0);
}
// tune 170098
Value w20376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_112154 = c[0]; 
Value r_112155 = get(get(get(self, NM(3778), SITE(183908)), NM(804), SITE(183909)), NM(440), SITE(183910)); Value c2_112156 = get(r_112155, NM(1099), SITE(183911)); Value s2_112157 = ({ const Value t275383 = get(c2_112156, NM(200), SITE(183912)); truthy(t275383) ? t275383 : Value(object()); }); Value x_112158 = get(c2_112156, NM(2309), SITE(183913));
return ({ Obj* t275384 = object(7); copyInto(t275384, fresh5_112154); t275384->put(NM(2043), ({ const Value t275385 = get(s2_112157, NM(2043), SITE(183914)); !t275385.none() ? t275385 : Value(1.0); })); t275384->put(NM(2251), ({ const Value t275386 = get(s2_112157, NM(2251), SITE(183915)); !t275386.none() ? t275386 : Value(0.0); })); t275384->put(NM(2328), element(get(x_112158, NM(2328), SITE(183916)), 0.0)); t275384->put(NM(939), get(c2_112156, NM(939), SITE(183917))); t275384->put(NM(326), get(c2_112156, NM(326), SITE(183918))); copyInto(t275384, (truthy(({ const Value t275389 = get(r_112155, NM(456), SITE(183920)); !truthy(t275389) ? t275389 : Value(!truthy(get(r_112155, NM(2138), SITE(183921)))); })) ? made(SHAPE(2661), {({ const Value t275387 = self; ({ const Value t275388[] = {r_112155}; invoke(t275387, NM(478), SITE(183919), t275388, uint32_t(1)); }); })}) : Value(object()))); Value{t275384}; });
}
// function 171288
Value w20498(const Call& c) { (void)c;   const Value c2_112477 = c.fn->held_()[0];  Value p_112478 = c[0]; 
if (({ double t276209 = (3.5 * num(get(get(c2_112477, NM(570), SITE(184837)), NM(164), SITE(184838)))); less(Value(t276209), get(get(c2_112477, NM(570), SITE(184839)), NM(119), SITE(184840)), 1); })) {
return undefined;
}
(void)({ const Value t276210 = p_112478; ({ const Value t276211[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(697), Value(1.0), Value(0.03)}; invoke(t276210, NM(158), SITE(184841), t276211, uint32_t(7)); }); });
(void)({ const Value t276212 = p_112478; ({ const Value t276213[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1736), Value(0.012)}; invoke(t276212, NM(204), SITE(184842), t276213, uint32_t(3)); }); });
(void)({ const Value t276214 = p_112478; ({ const Value t276215[] = {Value(0.82), Value(0.2), Value(0.012), TX(7498), Value(0.0)}; invoke(t276214, NM(143), SITE(184843), t276215, uint32_t(5)); }); });
(void)({ const Value t276216 = get(p_112478, NM(7), SITE(184844)); invoke(t276216, NM(180), SITE(184845), nullptr, uint32_t(0)); });
(void)({ const Value t276217 = get(p_112478, NM(7), SITE(184846)); ({ const Value t276218[] = {Value(0.3), Value(0.02)}; invoke(t276217, NM(187), SITE(184847), t276218, uint32_t(2)); }); });
{ double n3_112479 = 1.0;
for (; (n3_112479 < 6.0); (n3_112479 = (n3_112479 + 1.0))) {
(void)({ const Value t276220 = get(p_112478, NM(7), SITE(184848)); ({ const Value t276221[] = {Value((0.3 + ({ double t276223 = (std::sin(({ double t276222 = (num(get(c2_112477, NM(153), SITE(184849))) * 6.0); (t276222 - n3_112479); })) * 0.012); (t276223 * n3_112479); }))), Value((0.02 - (n3_112479 * 0.045)))}; invoke(t276220, NM(186), SITE(184850), t276221, uint32_t(2)); }); });
} }
(void)({ const Value t276224 = p_112478; ({ const Value t276225[] = {TX(1845), Value(0.014)}; invoke(t276224, NM(269), SITE(184851), t276225, uint32_t(2)); }); });
return undefined;
}
// function 171306
Value w20505(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112485 = c.fn->held_()[0]; const double dir_112493 = num(c.fn->held_()[1]);  Value p_112495 = c[0]; 
return ({ const Value t276240[] = {p_112495, made(SHAPE(2839), {get(c2_112485, NM(153), SITE(184880)), Value(dir_112493)})}; call(G.robot_1941, undefined, t276240, uint32_t(2)); });
}
// run8 171646
Value w20585(const Call& c) { (void)c;     Value G21_112600 = c[0]; 
return Value(({ double t276400 = (truthy(({ const Value t276395 = get(G21_112600, NM(1442), SITE(185014)); !truthy(t276395) ? t276395 : get(G21_112600, NM(758), SITE(185015)); })) ? (({ double t276394 = ({ Value t276393 = get(G21_112600, NM(160), SITE(185011)); (num(t276393) - num(get(G21_112600, NM(2093), SITE(185012)))); }); (t276394 + (num(get(G21_112600, NM(957), SITE(185013))) / 2.0)); }) + 0.1) : 0.0); double t276401 = ({ Value t276397 = ({ Value t276396 = get(get(G21_112600, NM(387), SITE(185016)), NM(7), SITE(185017)); add(t276396, Value((num(get(get(G21_112600, NM(387), SITE(185018)), NM(158), SITE(185019))) * 0.6))); }); (num(t276397) - num(get(G21_112600, NM(160), SITE(185020)))); }); Jmax(Jmax(Jmax(1.95, t276400), t276401), ({ double t276399 = ({ Value t276398 = get(G21_112600, NM(160), SITE(185021)); (num(t276398) - num(get(get(G21_112600, NM(694), SITE(185022)), NM(7), SITE(185023)))); }); (t276399 + (num(get(get(G21_112600, NM(694), SITE(185024)), NM(158), SITE(185025))) * 0.6)); })); }));
}
// function 171780
Value w20595(const Call& c) { (void)c;     Value p2_112642 = c[0]; 
(void)({ const Value t276592 = p2_112642; ({ const Value t276593[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16838)}; invoke(t276592, NM(158), SITE(185111), t276593, uint32_t(5)); }); });
(void)({ const Value t276594 = p2_112642; ({ const Value t276595[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(4109), Value(0.006)}; invoke(t276594, NM(204), SITE(185112), t276595, uint32_t(3)); }); });
(void)({ const Value t276596 = p2_112642; ({ const Value t276597[] = {TX(16839), Value(0.0), Value(0.015), Value(0.05), TX(4569)}; invoke(t276596, NM(153), SITE(185113), t276597, uint32_t(5)); }); });
(void)({ const Value t276598 = p2_112642; ({ const Value t276599[] = {TX(8684), Value(0.0), Value((-0.045)), Value(0.05), TX(4569)}; invoke(t276598, NM(153), SITE(185114), t276599, uint32_t(5)); }); });
return undefined;
}
// function 172570
Value w20698(const Call& c) { (void)c;   const Value P15_112933 = c.fn->held_()[0]; const double u_112938 = num(c.fn->held_()[1]);  Value p_112939 = c[0]; 
return ({ const Value t277302 = p_112939; ({ const Value t277303[] = {add(get(get(get(P15_112933, NM(54), SITE(185639)), NM(4263), SITE(185640)), NM(7), SITE(185641)), Value(0.16)), Value(0.26), Value(function(w20699, "", 1, {Value(u_112938)}, 2))}; invoke(t277302, NM(419), SITE(185642), t277303, uint32_t(3)); }); });
}
// at 172610
Value w20712(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112967 = c.fn->held_()[0]; const Value P15_112966 = c.fn->held_()[1];  Value t_112969 = c[0]; 
return made(SHAPE(2857), {({ const Value t277390[] = {({ const Value t277391 = w_112967; ({ const Value t277392[] = {t_112969}; invoke(t277391, NM(54), SITE(185704), t277392, uint32_t(1)); }); }), t_112969}; call(G.rings2_5858, undefined, t277390, uint32_t(2)); }), (less(t_112969, Value(5.8), 0) ? listed({Value(function(w20713, "", 1, {P15_112966, t_112969}, 2))}) : Value(array()))});
}
// fits 172680
Value w20746(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5898;
}
// LOW 172701
Value w20762(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_5870);
}
// function 173183
Value w20805(const Call& c) { (void)c;   const Value u_113090 = c.fn->held_()[0]; const Value c2_113088 = c.fn->held_()[1]; Box* n3_113089 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_113091 = c[0]; 
return ({ const Value t277729 = p_113091; ({ const Value t277730[] = {Value(({ double t277732 = (num(u_113090) * 0.5); (t277732 + (0.05 * std::sin(num(({ Value t277731 = get(c2_113088, NM(153), SITE(186008)); add(t277731, Value((num(n3_113089->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_113090) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_113090))))}; invoke(t277729, NM(240), SITE(186009), t277730, uint32_t(5)); }); });
}
// function 173349
Value w20832(const Call& c) { (void)c;   const Value p_113150 = c.fn->held_()[0];  const Value t277939 = listOf(c[0]); Value c2_113158 = element(t277939, 0.0); Value a2_113159 = element(t277939, 1.0); Value b_113160 = element(t277939, 2.0); Value q2_113161 = element(t277939, 3.0); 
return ({ const Value t277940 = p_113150; ({ const Value t277941[] = {q2_113161, a2_113159, b_113160, Value(0.075), c2_113158}; invoke(t277940, NM(153), SITE(186149), t277941, uint32_t(5)); }); });
}
// function 174135
Value w20926(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_113393 = c.fn->held_()[0]; const Value u_113398 = c.fn->held_()[1]; const double v_113399 = num(c.fn->held_()[2]);  Value p_113400 = c[0]; 
return ({ const Value t278661 = p_113400; ({ const Value t278662[] = {({ const Value t278663[] = {add(get(P15_113393, NM(204), SITE(186658)), Value(0.5)), add(get(P15_113393, NM(160), SITE(186659)), Value(0.2)), Value((1.0 - ({ double t278664 = (1.0 - num(u_113398)); (t278664 * (1.0 - num(u_113398))); })))}; call(G.mix24_5886, undefined, t278663, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_113399 * 9.0))) * 0.16) * std::exp(((-v_113399) * 2.4))))), Value(function(w20927, "", 1, {}, 2)), Value(((-v_113399) * 9.0))}; invoke(t278661, NM(419), SITE(186660), t278662, uint32_t(4)); }); });
}
// kin4 174210
Value w20962(const Call& c) { Globals& G = *now_; (void)c;     Value d_113455 = c[0]; 
return Value(equal(get(({ Value t278823 = G.DOOMED_127; element(t278823, get(d_113455, NM(164), SITE(186762))); }), NM(1612), SITE(186763)), TX(3033)));
}
// function 174512
Value w20992(const Call& c) { (void)c;     Value c2_113547 = c[0]; 
{ double n3_113548 = 0.0;
for (; (n3_113548 < 9.0); (n3_113548 = (n3_113548 + 1.0))) {
{
Value u_113549 = ({ Value t279155 = get(c2_113547, NM(153), SITE(186948)); f61(t279155, 0.05, n3_113548, Value(9.0), undefined); });
(void)({ const Value t279156 = get(c2_113547, NM(254), SITE(186949)); ({ const Value t279157[] = {({ const Value t279158 = c2_113547; ({ const Value t279159[] = {Value(({ double t279162 = ({ double t279160 = (num(get(get(c2_113547, NM(832), SITE(186950)), NM(160), SITE(186951))) - 0.9); (t279160 + (n3_113548 * 0.22)); }); (t279162 + (0.1 * std::sin(num(({ Value t279161 = get(c2_113547, NM(153), SITE(186952)); add(t279161, Value(n3_113548)); }))))); }))}; invoke(t279158, NM(114), SITE(186953), t279159, uint32_t(1)); }); }), Value(({ Value t279164 = get(get(c2_113547, NM(570), SITE(186954)), NM(8), SITE(186955)); (num(t279164) - ({ double t279163 = (0.4 + (num(u_113549) * 1.7)); (t279163 * num(get(get(c2_113547, NM(570), SITE(186956)), NM(164), SITE(186957)))); })); })), Value(function(w20993, "", 1, {u_113549}, 2))}; invoke(t279156, NM(54), SITE(186958), t279157, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 174719
Value w21026(const Call& c) { (void)c;     Value a3_113681 = c[0]; Value b_113682 = c[1]; 
return (({ Value t279502 = element(b_113682, 0.0); less(t279502, element(a3_113681, 0.0), 1); }) ? b_113682 : a3_113681);
}
// view 174738
Value w21034(const Call& c) { Globals& G = *now_; (void)c;   const double a2_113697 = num(c.fn->held_()[0]);  Value t_113703 = c[0]; 
return listed({Value((a2_113697 + 0.9)), Value(1.15), ({ const Value t279541[] = {Value(1.35), Value(1.6), ({ const Value t279542[] = {t_113703, Value(0.0), Value(5.0)}; call(G.S19_5938, undefined, t279542, uint32_t(3)); })}; call(G.mix25_5933, undefined, t279541, uint32_t(3)); })});
}
// function 176363
Value w21165(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114028 = c[0]; 
const Value t280111 = c2_114028; needObject(t280111); Value P15_114029 = get(t280111, NM(832), SITE(187581)); Value G21_114030 = get(t280111, NM(468), SITE(187582)); double d_114031 = (truthy(get(G21_114030, NM(758), SITE(187583))) ? (-1.0) : 1.0); double x_114032 = (truthy(get(G21_114030, NM(758), SITE(187588))) ? ({ double t280112 = (num(get(G21_114030, NM(2093), SITE(187584))) - 0.55); Jmax(t280112, num(get(P15_114029, NM(485), SITE(187585)))); }) : ({ double t280113 = (num(get(G21_114030, NM(752), SITE(187586))) - 0.15); Jmin(t280113, num(add(get(G21_114030, NM(2093), SITE(187587)), Value(0.62)))); })); Value w_114033 = ({ const Value t280114[] = {TX(3121), get(P15_114029, NM(485), SITE(187589))}; construct(G.Way2_5779, t280114, uint32_t(2)); });
(void)({ const Value t280117 = ({ const Value t280115 = w_114033; ({ const Value t280116[] = {Value(x_114032)}; invoke(t280115, NM(1089), SITE(187590), t280116, uint32_t(1)); }); }); ({ const Value t280118[] = {Value((-d_114031))}; invoke(t280117, NM(838), SITE(187591), t280118, uint32_t(1)); }); });
Value t0_114034 = get(w_114033, NM(153), SITE(187592));
(void)({ const Value t280127 = ({ const Value t280125 = ({ const Value t280123 = ({ const Value t280121 = ({ const Value t280119 = w_114033; ({ const Value t280120[] = {TX(1467), Value(2.6), made(SHAPE(1009), {made(SHAPE(1105), {Value(0.62)})})}; invoke(t280119, NM(1093), SITE(187593), t280120, uint32_t(3)); }); }); ({ const Value t280122[] = {TX(1286), Value(1.8), made(SHAPE(1009), {made(SHAPE(1105), {Value(0.1)})})}; invoke(t280121, NM(1093), SITE(187594), t280122, uint32_t(3)); }); }); ({ const Value t280124[] = {TX(1346), Value(1.8)}; invoke(t280123, NM(1093), SITE(187595), t280124, uint32_t(2)); }); }); ({ const Value t280126[] = {get(P15_114029, NM(485), SITE(187596))}; invoke(t280125, NM(1089), SITE(187597), t280126, uint32_t(1)); }); }); invoke(t280127, NM(76), SITE(187598), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114033, NM(153), SITE(187599)), listed({listed({add(t0_114034, Value(2.9)), TX(3121), TX(17235)})}), listed({listed({add(t0_114034, Value(2.7)), TX(4211), Value(0.0), Value(0.6)})}), Value(function(w21166, "at", 1, {w_114033, t0_114034}, 2))});
}
// at 176505
Value w21207(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114157 = c.fn->held_()[0]; const double x_114156 = num(c.fn->held_()[1]); const double d_114155 = num(c.fn->held_()[2]); const Value G21_114154 = c.fn->held_()[3]; const Value t0_114158 = c.fn->held_()[4];  Value t_114159 = c[0]; 
Value m3_114160 = ({ const Value t280485 = w_114157; ({ const Value t280486[] = {t_114159}; invoke(t280485, NM(54), SITE(187873), t280486, uint32_t(1)); }); });
if (equal(get(m3_114160, NM(144), SITE(187874)), TX(4634))) {
(void)f5931(m3_114160, Value((x_114156 - (d_114155 * 0.5))), get(G21_114154, NM(2369), SITE(187875)), undefined);
}
return made(SHAPE(2902), {m3_114160, made(SHAPE(2912), {Value(({ Value t280489 = ({ const Value t280487[] = {t_114159, Value(0.2), Value(0.8)}; call(G.S23_6023, undefined, t280487, uint32_t(3)); }); (num(t280489) * (1.0 - num(({ const Value t280488[] = {t_114159, Value((num(get(w_114157, NM(153), SITE(187876))) - 1.4)), Value((num(get(w_114157, NM(153), SITE(187877))) - 0.7))}; call(G.S23_6023, undefined, t280488, uint32_t(3)); })))); })), Value((truthy(({ const Value t280490[] = {t_114159, Value((num(t0_114158) - 0.5)), add(t0_114158, Value(4.0))}; call(G.on9_6024, undefined, t280490, uint32_t(3)); })) ? (0.005 * std::sin((num(t_114159) * 77.0))) : 0.0))})});
}
// function 176536
Value w21215(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114182 = c.fn->held_()[0]; const Value t0_114180 = c.fn->held_()[1]; const bool shut3_114184 = truthy(c.fn->held_()[2]);  Value p2_114186 = c[0]; 
return ({ const Value t280543[] = {p2_114186, made(SHAPE(2914), {Value((less(t_114182, Value((num(t0_114180) - 0.5)), 1) && !shut3_114184)), Value((less(t_114182, add(t0_114180, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1942, undefined, t280543, uint32_t(2)); });
}
// function 176762
Value w21266(const Call& c) { (void)c;   const Value file2_114270 = c.fn->held_()[0];  Value r_114274 = c[0]; 
if (!truthy(get(r_114274, NM(1292), SITE(188105)))) {
throw Thrown{({ Value t280742 = add(file2_114270, TX(235)); add(t280742, get(r_114274, NM(2805), SITE(188106))); })};
}
return ({ const Value t280743 = r_114274; invoke(t280743, NM(3916), SITE(188107), nullptr, uint32_t(0)); });
}
// room 176854
Value w21273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_114318 = box(c[0]); 
Value x_114319 = get(self, NM(2164), SITE(188214));
if (!truthy(get(self, NM(590), SITE(188215)))) {
{
(void)({ const Value t280887 = ({ const Value t280886 = x_114319; invoke(t280886, NM(3929), SITE(188216), nullptr, uint32_t(0)); }); set(self, NM(590), t280887, SITE(188217)); t280887; });
(void)({ Value t280890 = get(get(self, NM(590), SITE(188219)), NM(828), SITE(188220)); ({ const Value t280889 = ({ const Value t280888 = self; invoke(t280888, NM(828), SITE(188218), nullptr, uint32_t(0)); }); set(t280890, NM(536), t280889, SITE(188221)); t280889; }); });
(void)({ const Value t280891 = get(self, NM(590), SITE(188222)); ({ const Value t280892[] = {get(x_114319, NM(3919), SITE(188223))}; invoke(t280891, NM(3921), SITE(188224), t280892, uint32_t(1)); }); });
(void)({ const Value t280893 = get(self, NM(590), SITE(188225)); set(self, NM(787), t280893, SITE(188226)); t280893; });
if (truthy(get(x_114319, NM(3922), SITE(188227)))) {
{
Value m3_114320 = ({ const Value t280895 = ({ const Value t280894 = x_114319; invoke(t280894, NM(3922), SITE(188228), nullptr, uint32_t(0)); }); set(self, NM(787), t280895, SITE(188229)); t280895; });
(void)({ const double t280896 = (-14.0); set(get(m3_114320, NM(3923), SITE(188230)), NM(536), Value(t280896), SITE(188231)); t280896; });
(void)({ const double t280897 = 8.0; set(get(m3_114320, NM(610), SITE(188232)), NM(536), Value(t280897), SITE(188233)); t280897; });
(void)({ const double t280898 = 2.5; set(get(m3_114320, NM(1993), SITE(188234)), NM(536), Value(t280898), SITE(188235)); t280898; });
(void)({ const double t280899 = 0.004; set(get(m3_114320, NM(3924), SITE(188236)), NM(536), Value(t280899), SITE(188237)); t280899; });
(void)({ const double t280900 = 0.16; set(get(m3_114320, NM(3925), SITE(188238)), NM(536), Value(t280900), SITE(188239)); t280900; });
(void)({ const Value t280901 = m3_114320; ({ const Value t280902[] = {get(self, NM(590), SITE(188240))}; invoke(t280901, NM(3921), SITE(188241), t280902, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_114318->v = ({ const Value t280903[] = {kind3_114318->v}; call(G.echoOf_6041, undefined, t280903, uint32_t(1)); }));
return ({ const Value t280905 = get(self, NM(1692), SITE(188242)); const Value t280906 = kind3_114318->v; Value t280904 = element(t280905, t280906); if (!truthy(t280904)) { t280904 = ({ const Value t280907 = Value(function(w21274, "", 0, {x_114319, Value(reinterpret_cast<uint64_t>(kind3_114318), 0), self}, 2)); call(t280907, undefined, nullptr, uint32_t(0)); }); put(t280905, t280906, t280904); } t280904; });
}
// go4 177411
Value w21336(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_114490 = c.fn->held_()[0];   
(void)({ const Value t281560 = null; set(self, NM(362), t281560, SITE(188884)); t281560; });
(void)({ const Value t281561 = null; set(self, NM(543), t281561, SITE(188885)); t281561; });
(void)({ Value t281563; t281563 = ({ const Value t281564 = o_114490; const Value t281565 = get(t281564, NM(1033), SITE(188886)); if (t281565.none()) goto L281562; call(t281565, t281564, nullptr, uint32_t(0)); }); L281562: t281563; });
return undefined;
}
// engine 178103
Value w21474(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_114864 = c.fn->held_()[0]; const Value c2_114870 = c.fn->held_()[1];  Value on13_114886 = c[0]; 
return ({ Value t282946; t282946 = ({ const Value t282947 = get(self, NM(3778), SITE(190247)); const Value t282948 = get(t282947, NM(2142), SITE(190248)); if (t282948.none()) goto L282945; ({ const Value t282949[] = {(truthy(on13_114886) ? f5722(next3_114864, c2_114870) : null)}; call(t282948, t282947, t282949, uint32_t(1)); }); }); L282945: t282946; });
}
// S35 178472
Value w21534(const Call& c) { Globals& G = *now_; (void)c;     Value t_115029 = c[0]; Value a2_115030 = c[1]; Value b_115031 = c[2]; 
return ({ const Value t283201[] = {Value(({ double t283202 = (num(t_115029) - num(a2_115030)); (t283202 / (num(b_115031) - num(a2_115030))); }))}; call(G.ease25_6106, undefined, t283201, uint32_t(1)); });
}
// car 178818
Value w21582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_115151 = c[0]; 
return ({ const Value t283554 = ({ const Value t283548 = get(get(self, NM(3778), SITE(190745)), NM(1503), SITE(190746)); ({ const Value t283549[] = {Value(function(w21583, "", 1, {q2_115151}, 2))}; invoke(t283548, NM(381), SITE(190747), t283549, uint32_t(1)); }); }); truthy(t283554) ? t283554 : ({ Value t283551; t283551 = ({ const Value t283552 = get(get(self, NM(3778), SITE(190748)), NM(4314), SITE(190749)); if (t283552.none()) goto L283550; ({ const Value t283553[] = {Value(function(w21584, "", 1, {q2_115151}, 2))}; invoke(t283552, NM(381), SITE(190750), t283553, uint32_t(1)); }); }); L283550: t283551; }); });
}
// spots 179299
Value w21649(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115458 = c[0]; 
return ({ const Value t284194 = get(c2_115458, NM(248), SITE(191084)); Value t284193 = get(t284194, NM(983), SITE(191082)); if (!truthy(t284193)) { t284193 = ({ const Value t284195[] = {get(c2_115458, NM(248), SITE(191085))}; call(G.place7_6174, undefined, t284195, uint32_t(1)); }); set(t284194, NM(983), t284193, SITE(191083)); } t284193; });
}
// function 179379
Value w21667(const Call& c) { (void)c;   const Value a2_115522 = c.fn->held_()[0];  Value p2_115526 = c[0]; 
for (Walk t284403(listed({Value((-0.6)), Value(0.6)})); t284403.next();) { Value s2_115527 = t284403.now();
(void)({ const Value t284404 = p2_115526; ({ const Value t284405[] = {add(a2_115522, s2_115527), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t284404, NM(240), SITE(191210), t284405, uint32_t(6)); }); });
}
return undefined;
}
// mug 180383
Value w21769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285872 = self; needObject(t285872); Value x_116019 = get(t285872, NM(7), SITE(192522)); Value L5_116020 = get(t285872, NM(192), SITE(192523)); Value low9_116021 = get(t285872, NM(488), SITE(192524)); Value w_116022 = get(t285872, NM(4), SITE(192525)); Value T6_116023 = get(t285872, NM(571), SITE(192526)); Value X_116024 = (truthy(low9_116021) ? get(L5_116020, NM(2359), SITE(192527)) : Value((num(w_116022) * 0.125))); Value Y_116025 = ({ Value t285873 = get(L5_116020, NM(571), SITE(192528)); add(t285873, Value((truthy(low9_116021) ? 26.0 : 34.0))); }); double k_116026 = (num(get(L5_116020, NM(164), SITE(192529))) * 0.92); Value p_116027 = ({ const Value t285874[] = {x_116019, Value(k_116026)}; construct(G.Pen5_6188, t285874, uint32_t(2)); }); double H6_116028 = (truthy(low9_116021) ? 1.0 : (-1.0));
(void)({ Value t285875 = add(X_116024, Value(5.0)); Value t285876 = add(Y_116025, Value(2.0)); f1914(x_116019, t285875, t285876, Value((0.075 * k_116026)), Value((0.03 * k_116026)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t285877 = p_116027; ({ const Value t285878[] = {X_116024, Y_116025, Value(function(w21770, "", 1, {low9_116021, Value(H6_116028)}, 2))}; invoke(t285877, NM(54), SITE(192530), t285878, uint32_t(3)); }); });
{ double n3_116031 = 0.0;
for (; (n3_116031 < 5.0); (n3_116031 = (n3_116031 + 1.0))) {
{
Value u_116032 = f61(T6_116023, 0.16, n3_116031, Value(5.0), undefined);
(void)({ Value t285883 = ({ Value t285881 = add(X_116024, Value((4.0 * std::sin(({ double t285880 = (num(u_116032) * 5.0); (t285880 + n3_116031); }))))); add(t285881, Value((3.0 * num(u_116032)))); }); double t285884 = ({ double t285882 = (num(Y_116025) - (0.1 * k_116026)); (t285882 - (num(u_116032) * 34.0)); }); double t285885 = (3.0 + (8.0 * num(u_116032))); Value t285886 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t285887 = (0.15 * std::sin((num(u_116032) * M_PI))); f69(x_116019, t285883, Value(t285884), t285885, t285886, Value(t285887), Value(n3_116031)); });
}
} }
return undefined;
}
// function 180473
Value w21789(const Call& c) { (void)c;   const double w_116073 = num(c.fn->held_()[0]); const double h4_116074 = num(c.fn->held_()[1]); const Value col_116098 = c.fn->held_()[2]; const Value line10_116099 = c.fn->held_()[3]; const double rot_116075 = num(c.fn->held_()[4]);  Value p_116100 = c[0]; 
return ({ const Value t286052 = p_116100; ({ const Value t286053[] = {Value(0.0), Value(0.0), Value(function(w21790, "", 1, {Value(w_116073), Value(h4_116074), col_116098, line10_116099}, 2)), Value(rot_116075)}; invoke(t286052, NM(419), SITE(192609), t286053, uint32_t(4)); }); });
}
// slipsOf 180578
Value w21816(const Call& c) { Globals& G = *now_; (void)c;     Value moves_116186 = c[0]; 
Value l_116187 = ({ const Value t286167 = moves_116186; ({ const Value t286168[] = {Value(function(w21817, "", 1, {}, 2))}; invoke(t286167, NM(53), SITE(192666), t286168, uint32_t(1)); }); });
if (({ Value t286169 = lengthOf(l_116187, SITE(192667)); less(t286169, Value(G.MOST21_6230), 2); })) {
return l_116187;
}
Value o_116188 = ({ const Value t286171 = ({ Arr* t286170 = array(1); spread(t286170, l_116187); Value{t286170}; }); ({ const Value t286172[] = {Value(function(w21818, "", 2, {}, 2))}; invoke(t286171, NM(68), SITE(192668), t286172, uint32_t(1)); }); }); Value keep4_116189 = ({ const Value t286173[] = {({ const Value t286176 = ({ const Value t286174 = o_116188; ({ const Value t286175[] = {Value(function(w21819, "", 1, {}, 2))}; invoke(t286174, NM(53), SITE(192669), t286175, uint32_t(1)); }); }); ({ const Value t286177[] = {Value(0.0), Value((G.MOST21_6230 - 1.0))}; invoke(t286176, NM(232), SITE(192670), t286177, uint32_t(2)); }); })}; construct(global(NM(492), SITE(192671)), t286173, uint32_t(1)); }); Value rest5_116190 = ({ const Value t286180 = ({ const Value t286178 = l_116187; ({ const Value t286179[] = {Value(function(w21820, "", 1, {keep4_116189}, 2))}; invoke(t286178, NM(53), SITE(192672), t286179, uint32_t(1)); }); }); ({ const Value t286181[] = {Value(function(w21821, "", 2, {}, 2)), Value(0.0)}; invoke(t286180, NM(429), SITE(192673), t286181, uint32_t(2)); }); });
return ({ Arr* t286182 = array(2); spread(t286182, ({ const Value t286183 = l_116187; ({ const Value t286184[] = {Value(function(w21822, "", 1, {keep4_116189}, 2))}; invoke(t286183, NM(53), SITE(192674), t286184, uint32_t(1)); }); })); spread(t286182, (truthy(rest5_116190) ? listed({listed({TX(3013), rest5_116190})}) : Value(array()))); Value{t286182}; });
}
// board 180768
Value w21838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116235 = c[0]; 
(void)({ const Value t286321 = p_116235; ({ const Value t286322[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t286323 = p_116235; ({ const Value t286324[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17712)}), listed({Value(0.3), TX(17713)}), listed({Value(1.0), TX(17714)})}; invoke(t286323, NM(266), SITE(192814), t286324, uint32_t(7)); }); })}; invoke(t286321, NM(158), SITE(192815), t286322, uint32_t(5)); }); });
{ double i_116236 = 0.0;
for (; (i_116236 < 9.0); (i_116236 = (i_116236 + 1.0))) {
{
Value a2_116237 = ({ const Value t286326[] = {Value(5.0), Value(i_116236)}; call(G.hash_264, undefined, t286326, uint32_t(2)); }); double l_116238 = (0.05 + (0.12 * num(({ const Value t286327[] = {Value(6.0), Value(i_116236)}; call(G.hash_264, undefined, t286327, uint32_t(2)); }))));
(void)({ const Value t286328 = p_116235; ({ const Value t286329[] = {listed({listed({a2_116237, Value(((-0.006) - (0.013 * num(({ const Value t286330[] = {Value(7.0), Value(i_116236)}; call(G.hash_264, undefined, t286330, uint32_t(2)); })))))}), listed({add(a2_116237, Value(l_116238)), Value(((-0.006) - (0.013 * num(({ const Value t286331[] = {Value(7.0), Value(i_116236)}; call(G.hash_264, undefined, t286331, uint32_t(2)); })))))})}), TX(17715), Value(0.0016)}; invoke(t286328, NM(204), SITE(192816), t286329, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 182321
Value w22065(const Call& c) { Globals& G = *now_; (void)c;     Value p_117066 = c[0]; Value t_117067 = c[1]; 
bool kick_117068 = less(t_117067, Value(6.0), 0); double u_117069 = num(({ const Value t288431 = global(NM(14), SITE(193924)); ({ Arr* t288432 = array(2); t288432->push(Value(0.0)); spread(t288432, ({ const Value t288433 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t288434[] = {Value(function(w22066, "", 1, {t_117067}, 2))}; invoke(t288433, NM(16), SITE(193925), t288434, uint32_t(1)); }); })); const Value t288432r = invoke(t288431, NM(251), SITE(193926), t288432->a, uint32_t(t288432->n)); keep(t288432); t288432r; }); }));
(void)({ const Value t288435 = p_117066; ({ const Value t288436[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t288435, NM(341), SITE(193927), t288436, uint32_t(3)); }); });
(void)({ const Value t288437 = p_117066; ({ const Value t288438[] = {Value(3.5), Value(0.0), Value(function(w22067, "", 1, {}, 2))}; invoke(t288437, NM(419), SITE(193928), t288438, uint32_t(3)); }); });
(void)({ const Value t288439 = p_117066; ({ const Value t288440[] = {Value(0.0), Value(((-0.02) * u_117069)), Value(function(w22068, "", 1, {}, 2))}; invoke(t288439, NM(419), SITE(193929), t288440, uint32_t(3)); }); });
if ((less(t_117067, Value(4.7), 1) && less(t_117067, Value(6.4), 0))) {
(void)({ const Value t288441[] = {p_117066, t_117067, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t288442[] = {t_117067, Value(5.6), Value(6.4)}; call(G.st5_6220, undefined, t288442, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6280, undefined, t288441, uint32_t(11)); });
}
(void)({ const Value t288443 = p_117066; ({ const Value t288444[] = {Value(1.5), Value(0.0), Value(function(w22069, "", 1, {}, 2))}; invoke(t288443, NM(419), SITE(193930), t288444, uint32_t(3)); }); });
(void)({ const Value t288445 = p_117066; ({ const Value t288446[] = {Value(0.62), Value(0.0), Value(function(w22070, "", 1, {}, 2))}; invoke(t288445, NM(419), SITE(193931), t288446, uint32_t(3)); }); });
if (kick_117068) {
(void)({ const Value t288447[] = {p_117066, Value(2.72), TX(3197), made(SHAPE(3023), {t_117067, made(SHAPE(3024), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_117069))), Value((0.92 - (0.12 * u_117069))), Value((0.03 * (1.0 - u_117069))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_117069)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_117069)))})})}; call(G.man2_6273, undefined, t288447, uint32_t(4)); });
} else {
(void)({ const Value t288448[] = {p_117066, Value(2.2), TX(3197), made(SHAPE(3023), {t_117067, made(SHAPE(1575), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6273, undefined, t288448, uint32_t(4)); });
}
if (!kick_117068) {
(void)({ const Value t288449 = p_117066; ({ const Value t288450[] = {Value(2.0), Value(0.0), Value(function(w22071, "", 1, {}, 2))}; invoke(t288449, NM(419), SITE(193932), t288450, uint32_t(3)); }); });
}
return undefined;
}
// over 182351
Value w22072(const Call& c) { (void)c;     Value p_117076 = c[0]; 
(void)({ const Value t288480 = p_117076; ({ const Value t288481[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t288480, NM(240), SITE(193946), t288481, uint32_t(5)); }); });
(void)({ const Value t288482 = p_117076; ({ const Value t288483[] = {Value(0.68), Value(1.04), Value(0.05), TX(17974), Value(0.0)}; invoke(t288482, NM(143), SITE(193947), t288483, uint32_t(5)); }); });
return undefined;
}
// live 183299
Value w22196(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_117509 = c.fn->held_()[0]; const Value morning_117510 = c.fn->held_()[1];  Value p_117521 = c[0]; Value t_117522 = c[1]; Value q2_117523 = c[2]; 
(void)({ const Value t289527[] = {p_117521, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_117509) ? 3.0 : 9.0)), Value((truthy(stop2_117509) ? 41.0 : 47.0)), made(SHAPE(3037), {TX(17843), (truthy(stop2_117509) ? Value(12.0) : add(Value(8.0), t_117522))})}; call(G.clockface_6337, undefined, t289527, uint32_t(7)); });
if (!truthy(morning_117510)) {
{
(void)({ const Value t289528 = p_117521; ({ const Value t289529[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5866), Value(0.015)}; invoke(t289528, NM(204), SITE(194454), t289529, uint32_t(3)); }); });
(void)({ const Value t289530 = p_117521; ({ const Value t289531[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17405)}; invoke(t289530, NM(254), SITE(194455), t289531, uint32_t(2)); }); });
}
}
if (truthy(stop2_117509)) {
{
(void)({ const Value t289532 = p_117521; ({ const Value t289533[] = {Value(2.72), Value(0.74), Value(function(w22197, "", 1, {}, 2))}; invoke(t289532, NM(419), SITE(194456), t289533, uint32_t(3)); }); });
(void)({ const Value t289534 = p_117521; ({ const Value t289535[] = {Value(1.4), Value(0.74), Value(function(w22198, "", 1, {}, 2))}; invoke(t289534, NM(419), SITE(194457), t289535, uint32_t(3)); }); });
(void)({ const Value t289536[] = {p_117521, t_117522, Value(1.4), Value(0.86)}; call(G.steam3_6281, undefined, t289536, uint32_t(4)); });
}
}
return undefined;
}
// function 183476
Value w22225(const Call& c) { (void)c;     Value p2_117595 = c[0]; 
(void)({ const Value t289762 = p2_117595; ({ const Value t289763[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18114)}; invoke(t289762, NM(158), SITE(194589), t289763, uint32_t(5)); }); });
return undefined;
}
// live 183916
Value w22307(const Call& c) { Globals& G = *now_; (void)c;     Value p_117775 = c[0]; Value t_117776 = c[1]; Value q2_117777 = c[2]; 
(void)({ const Value t290392[] = {p_117775, Value(3.55), Value(1.0)}; call(G.bike2_6359, undefined, t290392, uint32_t(3)); });
(void)({ const Value t290393 = q2_117777; ({ const Value t290394[] = {p_117775, t_117776, TX(3197), Value(1.95), made(SHAPE(3066), {Value(1.0), TX(69)})}; invoke(t290393, NM(2149), SITE(194851), t290394, uint32_t(5)); }); });
(void)({ const Value t290395[] = {p_117775, t_117776, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_6340, undefined, t290395, uint32_t(5)); });
return undefined;
}
// function 184762
Value w22461(const Call& c) { Globals& G = *now_; (void)c;     Value p_118232 = c[0]; Value w_118233 = c[1]; Value h4_118234 = c[2]; 
(void)({ const Value t291592[] = {p_118232, w_118233, h4_118234, TX(4991)}; call(G.speck2_6373, undefined, t291592, uint32_t(4)); });
{ double i_118235 = 0.0;
for (; (i_118235 < 90.0); (i_118235 = (i_118235 + 1.0))) {
{
double a2_118236 = (num(({ const Value t291594[] = {Value(1.0), Value(i_118235)}; call(G.hash_264, undefined, t291594, uint32_t(2)); })) * num(w_118233)); double b_118237 = (num(({ const Value t291595[] = {Value(2.0), Value(i_118235)}; call(G.hash_264, undefined, t291595, uint32_t(2)); })) * num(h4_118234));
(void)({ const Value t291596 = p_118232; ({ const Value t291597[] = {listed({listed({Value(a2_118236), Value((b_118237 - 0.04))}), listed({Value((a2_118236 + (0.03 * (num(({ const Value t291598[] = {Value(3.0), Value(i_118235)}; call(G.hash_264, undefined, t291598, uint32_t(2)); })) - 0.5)))), Value((b_118237 + 0.05))})}), (truthy(Jmod(i_118235, 3.0)) ? TX(18504) : TX(18505)), Value(0.005)}; invoke(t291596, NM(204), SITE(195389), t291597, uint32_t(3)); }); });
}
} }
(void)({ const Value t291599 = p_118232; ({ const Value t291600[] = {Value(0.12), Value((num(h4_118234) * 0.72)), Value(function(w22462, "", 1, {}, 2)), Value((-0.3))}; invoke(t291599, NM(419), SITE(195390), t291600, uint32_t(4)); }); });
return undefined;
}
// function 184768
Value w22462(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118238 = c[0]; 
(void)({ const Value t291601 = p2_118238; ({ const Value t291602[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18502), G.INK22_6318, Value(0.0), Value(0.003)}; invoke(t291601, NM(158), SITE(195391), t291602, uint32_t(8)); }); });
(void)({ const Value t291603 = p2_118238; ({ const Value t291604[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18506), Value(0.0)}; invoke(t291603, NM(247), SITE(195392), t291604, uint32_t(6)); }); });
return undefined;
}
// function 185204
Value w22559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118533 = c[0]; 
(void)({ const Value t292266 = p2_118533; ({ const Value t292267[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1771), Value(0.005)}; invoke(t292266, NM(143), SITE(195719), t292267, uint32_t(6)); }); });
(void)({ const Value t292268 = p2_118533; ({ const Value t292269[] = {Value(0.0), Value((-0.04)), Value(function(w22560, "", 1, {}, 2)), Value(0.25)}; invoke(t292268, NM(419), SITE(195720), t292269, uint32_t(4)); }); });
(void)({ const Value t292270 = p2_118533; ({ const Value t292271[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17850), Value(0.005)}; invoke(t292270, NM(204), SITE(195721), t292271, uint32_t(3)); }); });
(void)({ const Value t292272 = p2_118533; ({ const Value t292273[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18458), G.INK22_6318, Value(0.006), Value(0.002)}; invoke(t292272, NM(158), SITE(195722), t292273, uint32_t(8)); }); });
(void)({ const Value t292274 = p2_118533; ({ const Value t292275[] = {TX(4869), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18138)}; invoke(t292274, NM(153), SITE(195723), t292275, uint32_t(5)); }); });
return undefined;
}
// function 185669
Value w22621(const Call& c) { (void)c;   const Value pad3_118686 = c.fn->held_()[0]; const double x02_118690 = num(c.fn->held_()[1]); const double k_118692 = num(c.fn->held_()[2]); const double y02_118691 = num(c.fn->held_()[3]);  const Value t292901 = listOf(c[0]); Value a2_118695 = element(t292901, 0.0); Value b_118696 = element(t292901, 1.0); 
return listed({add(pad3_118686, Value(((num(a2_118695) - x02_118690) * k_118692))), add(pad3_118686, Value(((num(b_118696) - y02_118691) * k_118692)))});
}
// course 185678
Value w22625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118701 = c[0]; 
Value q2_118702 = ({ const Value t292914 = get(self, NM(774), SITE(196361)); ({ const Value t292915[] = {id_118701}; invoke(t292914, NM(197), SITE(196362), t292915, uint32_t(1)); }); });
if (!truthy(q2_118702)) {
{
Value course2_118703 = ({ const Value t292916[] = {id_118701}; call(G.courseOf_5321, undefined, t292916, uint32_t(1)); }); Value t_118704 = f5323(course2_118703, MISSING);
(void)({ const Value t292917 = get(self, NM(774), SITE(196363)); ({ const Value t292918[] = {id_118701, (q2_118702 = ({ Obj* t292919 = object(4); t292919->put(NM(1805), course2_118703); t292919->put(NM(1443), ({ const Value t292920[] = {course2_118703, get(course2_118703, NM(150), SITE(196364))}; construct(G.Track2_5326, t292920, uint32_t(2)); })); copyInto(t292919, t_118704); t292919->put(NM(2016), ({ const Value t292921[] = {f5328(course2_118703, MISSING)}; call(G.ways_5186, undefined, t292921, uint32_t(1)); })); Value{t292919}; }))}; invoke(t292917, NM(200), SITE(196365), t292918, uint32_t(2)); }); });
}
}
return q2_118702;
}
// draw 186453
Value w22779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(197092)))) {
(void)({ const Value t294124 = self; invoke(t294124, NM(4327), SITE(197093), nullptr, uint32_t(0)); });
}
Value E2_119236 = get(self, NM(469), SITE(197094)); Value x_119237 = get(self, NM(7), SITE(197095)); Value t_119238 = ({ const Value t294125 = self; invoke(t294125, NM(586), SITE(197096), nullptr, uint32_t(0)); }); Value p_119239 = ({ const Value t294126[] = {x_119237, get(self, NM(1379), SITE(197097))}; construct(G.Pen10_6399, t294126, uint32_t(2)); }); Value at18_119240 = Value(function(w22780, "at18", 1, {p_119239, self}, 2));
(void)({ const Value t294127 = x_119237; ({ const Value t294128[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294127, NM(577), SITE(197098), t294128, uint32_t(6)); }); });
(void)({ const Value t294129 = TX(110); set(x_119237, NM(238), t294129, SITE(197099)); t294129; });
(void)({ const double t294130 = 1.0; set(x_119237, NM(30), Value(t294130), SITE(197100)); t294130; });
(void)({ const Value t294131 = x_119237; ({ const Value t294132[] = {get(self, NM(119), SITE(197101)), Value(0.0), Value(0.0)}; invoke(t294131, NM(47), SITE(197102), t294132, uint32_t(3)); }); });
(void)({ const Value t294133[] = {Value(function(w22781, "", 1, {E2_119236, t_119238}, 2))}; call(at18_119240, undefined, t294133, uint32_t(1)); });
(void)({ const Value t294134 = TX(2010); set(x_119237, NM(238), t294134, SITE(197103)); t294134; });
(void)({ const Value t294135 = x_119237; ({ const Value t294136[] = {get(self, NM(242), SITE(197104)), Value(0.0), Value(0.0)}; invoke(t294135, NM(47), SITE(197105), t294136, uint32_t(3)); }); });
(void)({ const Value t294137 = TX(110); set(x_119237, NM(238), t294137, SITE(197106)); t294137; });
if (truthy(get(E2_119236, NM(520), SITE(197107)))) {
(void)({ const Value t294138[] = {Value(function(w22782, "", 1, {E2_119236, t_119238}, 2))}; call(at18_119240, undefined, t294138, uint32_t(1)); });
}
return undefined;
}
// function 186476
Value w22790(const Call& c) { (void)c;     Value __119253 = c[0]; Value n3_119254 = c[1]; 
return glue({Value(Jround((num(n3_119254) / 2.54))), TX(18863)});
}
// look7 186982
Value f22863(Value c2_119379) { Globals& G = *now_; 
return made(SHAPE(1169), {get(c2_119379, NM(141), SITE(197957)), ({ const Value t294877[] = {c2_119379}; call(G.coatOf2_5542, undefined, t294877, uint32_t(1)); })});
}
// function 187066
Value w22911(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119486 = c[0]; 
return ({ const Value t295248 = self; ({ const Value t295249[] = {c2_119486}; invoke(t295248, NM(1436), SITE(198323), t295249, uint32_t(1)); }); });
}
// known 187142
Value w22946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(78), SITE(198537)), NM(2091), SITE(198538)), NM(636), SITE(198539)), Value(0.0), 1));
}
// function 187199
Value w22977(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_119638 = c[0]; 
return ({ const Value t295666 = self; ({ const Value t295667[] = {add(TX(19100), get(g_119638, NM(82), SITE(198741))), get(g_119638, NM(82), SITE(198742)), Value(toStr(lengthOf(get(g_119638, NM(75), SITE(198743)), SITE(198744)))), TX(2), Value(function(w22978, "", 0, {g_119638}, 2))}; invoke(t295666, NM(4368), SITE(198745), t295667, uint32_t(5)); }); });
}
// helped 188148
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119817 = c[0]; 
if ((!truthy(a2_119817) && !truthy(G.aided_6552))) {
return undefined;
}
Value was_119818 = G.aided_6552;
(void)(G.aided_6552 = (truthy(({ Value t296525; t296525 = ({ const Value t296526 = a2_119817; if (t296526.none()) goto L296524; get(t296526, NM(128), SITE(199536)); }); L296524: t296525; })) ? a2_119817 : null));
if (truthy(({ const Value t296527 = G.aided_6552; truthy(t296527) ? t296527 : was_119818; }))) {
(void)call(G.pedals_6555, undefined, nullptr, uint32_t(0));
}
for (Walk t296528(({ const Value t296532 = ({ Value t296530; t296530 = ({ const Value t296531 = a2_119817; if (t296531.none()) goto L296529; get(t296531, NM(2149), SITE(199537)); }); L296529: t296530; }); truthy(t296532) ? t296532 : Value(array()); })); t296528.next();) { Value k_119819 = t296528.now();
if (equal(k_119819, TX(8812))) { if (!truthy(G.handOn_6599)) { (void)(G.handSelf_6602 = true);
(void)({ const Value t296533[] = {Value(true)}; call(G.takes2_6612, undefined, t296533, uint32_t(1)); });
(void)({ const Value t296534[] = {Value(true)}; call(G.hand6_6603, undefined, t296534, uint32_t(1)); });
 }
 } else { if (((equal(k_119819, TX(3105)) || equal(k_119819, TX(5165))) || equal(k_119819, TX(5006)))) { (void)({ const Value t296535 = G.host4_6487; ({ const Value t296536[] = {TX(5165), made(SHAPE(69), {(equal(k_119819, TX(3105)) ? Value(Jmax(50.0, num(get(get(G.host4_6487, NM(586), SITE(199538)), NM(1959), SITE(199539))))) : ({ const Value t296537 = get(a2_119817, NM(1959), SITE(199540)); truthy(t296537) ? t296537 : Value(0.0); }))})}; invoke(t296535, NM(2494), SITE(199541), t296536, uint32_t(2)); }); });
 } else { (void)({ const Value t296538 = G.host4_6487; ({ const Value t296539[] = {TX(5159), made(SHAPE(69), {Value((equal(k_119819, TX(2962)) ? (-1.0) : 0.0))})}; invoke(t296538, NM(2494), SITE(199542), t296539, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// upDown 188410
Value w23115(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t296736 = true; set(G.S36_6506, NM(1833), Value(t296736), SITE(199755)); t296736; });
(void)(G.footOnly_6586 = ({ const Value t296737 = call(G.pro_6585, undefined, nullptr, uint32_t(0)); !truthy(t296737) ? t296737 : call(G.starts_6588, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t296738 = call(G.pro_6585, undefined, nullptr, uint32_t(0)); !truthy(t296738) ? t296738 : Value(less(get(get(G.host4_6487, NM(586), SITE(199756)), NM(38), SITE(199757)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6589 = 1.0);
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
Value t_119867 = get(G.host4_6487, NM(586), SITE(199758));
(void)({ const Value t296739[] = {G.inT_6587}; call(global(NM(1291), SITE(199759)), undefined, t296739, uint32_t(1)); });
if (((((equal(get(t_119867, NM(38), SITE(199760)), Value(0.0)) && !truthy(get(t_119867, NM(2569), SITE(199761)))) && less(get(t_119867, NM(2498), SITE(199762)), Value(0.0), 1)) && (std::fabs(num(get(t_119867, NM(1959), SITE(199763)))) < 3.0)) && !less(get(t_119867, NM(1865), SITE(199764)), Value(1.0), 1))) {
(void)(G.inT_6587 = ({ const Value t296740[] = {Value(function(w23116, "", 0, {}, 2)), Value(130.0)}; call(global(NM(588), SITE(199765)), undefined, t296740, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t296741 = G.host4_6487; ({ const Value t296742[] = {TX(5159), made(SHAPE(69), {Value(1.0)})}; invoke(t296741, NM(2494), SITE(199766), t296742, uint32_t(2)); }); });
}
return undefined;
}
// pull 188525
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value v_119878 = c[0]; 
bool first4_119879 = (less(G.drawn_6621, Value(0.0), 2) && less(v_119878, Value(0.0), 1));
(void)(G.drawn_6621 = v_119878);
if (first4_119879) {
{
(void)(G.wasSet_6605 = G.handOn_6599);
(void)(G.most_6607 = 0.0);
if (!truthy(G.wasSet_6605)) {
(void)({ const Value t296795[] = {call(G.keeps2_6611, undefined, nullptr, uint32_t(0))}; call(G.takes2_6612, undefined, t296795, uint32_t(1)); });
}
}
}
(void)(G.most_6607 = Jmax(G.most_6607, num(v_119878)));
if (truthy(G.wasSet_6605)) {
{
(void)(G.pulled_6604 = false);
if (truthy(({ const bool t296796 = less(v_119878, Value(0.3), 1); !t296796 ? Value(t296796) : G.handOn_6599; }))) {
{
(void)(G.handSelf_6602 = false);
(void)({ const Value t296797[] = {Value(false)}; call(G.hand6_6603, undefined, t296797, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6604 = less(v_119878, Value(0.3), 1));
if (less(v_119878, Value(0.0), 1)) {
{
(void)(G.handOn_6599 = Value(true));
return ({ const Value t296798 = G.host4_6487; ({ const Value t296799[] = {TX(2972), made(SHAPE(1179), {Value(70.0), (truthy(G.latch_6606) ? Value(G.most_6607) : v_119878)})}; invoke(t296798, NM(2494), SITE(199835), t296799, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t296801 = ({ const Value t296800 = G.latch_6606; !truthy(t296800) ? t296800 : Value((G.most_6607 > 0.3)); }); !truthy(t296801) ? t296801 : call(G.keeps2_6611, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6599 = Value(false));
return call(G.setHand_6613, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6599 = Value(false));
(void)(G.handSelf_6602 = false);
(void)({ const Value t296802 = G.host4_6487; ({ const Value t296803[] = {TX(2972), made(SHAPE(1179), {Value(70.0), Value(0.0)})}; invoke(t296802, NM(2494), SITE(199836), t296803, uint32_t(2)); }); });
return undefined;
}
// function 188558
Value w23132(const Call& c) { (void)c;     Value r_119880 = c[0]; 
return ({ const Value t296804 = r_119880; invoke(t296804, NM(1293), SITE(199837), nullptr, uint32_t(0)); });
}
// keyDown 188622
Value w23147(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6641 = ({ const Value t296884 = global(NM(585), SITE(199889)); invoke(t296884, NM(586), SITE(199890), nullptr, uint32_t(0)); }));
Value t_119893 = get(G.host4_6487, NM(586), SITE(199891));
(void)({ const Value t296885[] = {G.keyT_6639}; call(global(NM(1291), SITE(199892)), undefined, t296885, uint32_t(1)); });
(void)(G.keyT_6639 = Value(0.0));
if ((less(get(t_119893, NM(1968), SITE(199893)), Value(0.0), 2) && !truthy(get(G.S36_6506, NM(440), SITE(199894))))) {
{
(void)(G.keyIs_6640 = TX(2));
bool st6_119894 = equal(get(G.S36_6506, NM(1183), SITE(199895)), TX(39));
if ((!st6_119894 || less(get(get(G.S36_6506, NM(2503), SITE(199896)), NM(2504), SITE(199897)), Value(1.0), 1))) {
(void)f6645();
}
if (st6_119894) {
(void)f6665();
}
return undefined;
}
}
(void)(G.keyIs_6640 = (!less(get(t_119893, NM(1506), SITE(199899)), Value(0.0), 1) ? TX(2519) : (less(get(t_119893, NM(2498), SITE(199898)), Value(0.0), 1) ? TX(3524) : TX(2989))));
if (equal(G.keyIs_6640, TX(2519))) {
{
(void)({ const Value t296886[] = {Value(true)}; call(G.power_6645, undefined, t296886, uint32_t(1)); });
if (truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t296887[] = {Value(true)}; call(G.crank7_6653, undefined, t296887, uint32_t(1)); });
} else {
(void)(G.keyT_6639 = ({ const Value t296888[] = {Value(function(w23148, "", 0, {}, 2)), Value(650.0)}; call(global(NM(588), SITE(199900)), undefined, t296888, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6640, TX(2989))) {
{
if (truthy(G.cranking_6652)) {
return undefined;
}
(void)(G.keyT_6639 = (truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0))) ? ({ const Value t296889[] = {Value(function(w23149, "", 0, {}, 2)), Value(600.0)}; call(global(NM(588), SITE(199901)), undefined, t296889, uint32_t(2)); }) : ({ const Value t296890[] = {Value(function(w23150, "", 0, {}, 2)), Value(280.0)}; call(global(NM(588), SITE(199902)), undefined, t296890, uint32_t(2)); })));
}
} else {
if (less(get(t_119893, NM(1959), SITE(199903)), Value(3.0), 0)) {
(void)({ const Value t296891[] = {Value(false)}; call(G.power_6645, undefined, t296891, uint32_t(1)); });
} else {
(void)(G.keyT_6639 = ({ const Value t296892[] = {Value(function(w23151, "", 0, {}, 2)), Value(350.0)}; call(global(NM(588), SITE(199904)), undefined, t296892, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 188964
Value w23209(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6686, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6676, undefined, nullptr, uint32_t(0));
return undefined;
}
// togAbs 188978
Value w23215(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297164[] = {TX(5128)}; call(G.flip3_6691, undefined, t297164, uint32_t(1)); });
}
// function 189254
Value w23299(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_120064 = c.fn->held_()[0]; const Value m3_120063 = c.fn->held_()[1];  Value k_120070 = c[0]; 
const Value t297561 = listOf(({ const Value t297559 = G.RULES_4606; ({ const Value t297560[] = {Value(function(w23300, "", 1, {k_120070}, 2))}; invoke(t297559, NM(381), SITE(200498), t297560, uint32_t(1)); }); })); Value name_120071 = element(t297561, 1.0); Value o_120072 = element(t297561, 2.0); Value note2_120073 = element(t297561, 4.0);
return ({ const Value t297562[] = {add(TX(19270), k_120070), (equal(k_120070, TX(293)) ? TX(19396) : (equal(k_120070, TX(13742)) ? TX(19397) : name_120071)), o_120072, element(get(G.S36_6506, NM(2503), SITE(200499)), k_120070), add(note2_120073, (truthy(({ const Value t297563 = fr_120064; ({ const Value t297564[] = {k_120070}; invoke(t297563, NM(306), SITE(200500), t297564, uint32_t(1)); }); })) ? TX(19398) : TX(2))), (truthy(({ const Value t297565 = m3_120063; ({ const Value t297566[] = {k_120070}; invoke(t297565, NM(306), SITE(200501), t297566, uint32_t(1)); }); })) ? TX(5142) : TX(2))}; call(G.ask_6733, undefined, t297562, uint32_t(6)); });
}
// function 189441
Value w23375(const Call& c) { Globals& G = *now_; (void)c;     Value k_120169 = c[0]; 
return Value(({ Value t298006 = element(get(G.S36_6506, NM(787), SITE(200869)), k_120169); equal(t298006, element(G.MIX3_6502, k_120169)); }));
}
// function 189441
Value w23380(const Call& c) { Globals& G = *now_; (void)c;     Value k_120172 = c[0]; 
return ({ const Value t298030 = ({ const Value t298027 = G.ELSE2_6783; ({ const Value t298028[] = {k_120172}; invoke(t298027, NM(306), SITE(200904), t298028, uint32_t(1)); }); }); truthy(t298030) ? t298030 : Value(({ Value t298029 = element(get(G.S36_6506, NM(2533), SITE(200905)), k_120172); equal(t298029, element(G.CONTROLS_6504, k_120172)); })); });
}
// hear 190046
Value w23451(const Call& c) { Globals& G = *now_; (void)c;     Value car3_120241 = c[0]; Value broke_120242 = c[1]; 
return ({ const Value t298480 = G.runs4_6808; ({ const Value t298481[] = {car3_120241, broke_120242}; invoke(t298480, NM(2142), SITE(201289), t298481, uint32_t(2)); }); });
}
// function 190366
Value w23537(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6634, undefined, nullptr, uint32_t(0));
}
// function 190386
Value w23547(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_6695, undefined, nullptr, uint32_t(0));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w105, "leafwork.js:47 function"},
{(const void*)f178, "form.js:11 line"},
{(const void*)f250, "alpsview.js:13 chalet"},
{(const void*)w317, "germanyland.js:154 function"},
{(const void*)f514, "loads.js:46 V5"},
{(const void*)w684, "carart.js:1359 function"},
{(const void*)f752, "roadcars.js:75 at18"},
{(const void*)f809, "massif.js:26 belt2"},
{(const void*)w854, "figure.js:205 pouch"},
{(const void*)f1047, "roadyard.js:34 hits"},
{(const void*)f1051, "roadyard.js:61 fixed"},
{(const void*)f1150, "restplace.js:21 restBack"}, {(const void*)w1150, "restplace.js:21 restBack"},
{(const void*)w1245, "stationlocal.js:70 function"},
{(const void*)g1445, "stationwild.js:29 function"}, {(const void*)w1445, "stationwild.js:29 function"},
{(const void*)g1475, "stationwild.js:39 function"}, {(const void*)w1475, "stationwild.js:39 function"},
{(const void*)g1524, "stationwild.js:60 function"}, {(const void*)w1524, "stationwild.js:60 function"},
{(const void*)w1531, "stationwild.js:61 function"},
{(const void*)w1542, "stationwild.js:64 function"},
{(const void*)g1563, "stationrest.js:47 function"}, {(const void*)w1563, "stationrest.js:47 function"},
{(const void*)w1621, "stationrest.js:71 function"},
{(const void*)g1626, "stationrest.js:73 function"}, {(const void*)w1626, "stationrest.js:73 function"},
{(const void*)f1638, "stationmoonrest.js:13 wc2"},
{(const void*)w1672, "stationmoonrest.js:40 function"},
{(const void*)f2126, "lightview.js:8 mistOf"},
{(const void*)f2154, "fans.js:66 sheetOf"},
{(const void*)f2188, "sites.js:335 oo"},
{(const void*)f2189, "sites.js:335 ww"},
{(const void*)f2228, "gate.js:51 gateSide"},
{(const void*)f2328, "roadview.js:442 strip6"},
{(const void*)f2400, "roadview.js:570 little_"},
{(const void*)f2410, "roadview.js:590 dim15"},
{(const void*)f2413, "roadview.js:593 dim15"}, {(const void*)w2413, "roadview.js:593 dim15"},
{(const void*)w2442, "roadview.js:673 function"},
{(const void*)f2467, "roadview.js:702 run9"},
{(const void*)w2499, "roadview.js:766 function"},
{(const void*)w2610, "roadview.js:345 function"},
{(const void*)w2768, "nevadaview.js:334 function"},
{(const void*)w3070, "asiaview.js:169 function"},
{(const void*)w3125, "asiaplaces.js:91 function"},
{(const void*)w3317, "moonlock.js:42 function"},
{(const void*)w3330, "moonlock.js:62 function"},
{(const void*)f3355, "mooncity.js:26 design"},
{(const void*)f3516, "mooncity.js:212 X"},
{(const void*)w3531, "mooncity.js:231 function"},
{(const void*)w3604, "moonlockview.js:101 function"},
{(const void*)f3631, "moonrest.js:35 mast2"}, {(const void*)w3631, "moonrest.js:35 mast2"},
{(const void*)w3685, "dreamview.js:181 function"},
{(const void*)w3763, "japantokyo.js:101 function"},
{(const void*)f3788, "japantokyo.js:142 r"},
{(const void*)f3826, "japantokyo.js:204 plazaCell"}, {(const void*)w3826, "japantokyo.js:204 plazaCell"},
{(const void*)f3872, "japantowns.js:34 ryokan"},
{(const void*)w4108, "earth.js:72 function"},
{(const void*)w4125, "earth.js:82 function"},
{(const void*)w4161, "earth.js:100 function"},
{(const void*)f4166, "earth.js:116 bedOf2"},
{(const void*)f4230, "portal.js:37 one9"},
{(const void*)f4335, "stop.js:35 dim15"},
{(const void*)f4495, "form3.js:199 e"},
{(const void*)f4628, "meet.js:68 pole2"},
{(const void*)w4683, "lines.js:9 function"},
{(const void*)w4808, "solid.js:8 draw"},
{(const void*)w4818, "solid.js:13 draw"},
{(const void*)f4880, "solid.js:68 prof"},
{(const void*)w4972, "solid.js:135 function"},
{(const void*)w5023, "traffic.js:25 lam"},
{(const void*)f5033, "traffic.js:32 eye3"},
{(const void*)w5114, "moonview.js:28 function"},
{(const void*)f5116, "moonview.js:30 h4"},
{(const void*)f5188, "scene.js:200 limb4"},
{(const void*)w5242, "ground.js:26 slowed"},
{(const void*)w5245, "ground.js:29 function"},
{(const void*)f5313, "board.js:77 Y"},
{(const void*)w5319, "board.js:118 function"},
{(const void*)w5326, "board.js:127 function"},
{(const void*)w5374, "builder.js:31 function"},
{(const void*)w5477, "builder.js:98 function"},
{(const void*)w5483, "builder.js:135 function"},
{(const void*)f5578, "career.js:73 useCars2"},
{(const void*)f5726, "career.js:753 callBefore"},
{(const void*)w5802, "career.js:928 function"},
{(const void*)w5926, "shopmarta.js:23 function"},
{(const void*)w5940, "shopunder.js:26 at"},
{(const void*)w5990, "shopollie.js:68 function"},
{(const void*)w6171, "shopshed.js:26 function"},
{(const void*)f6235, "shopshed.js:198 sink"},
{(const void*)w6260, "shopshed.js:226 function"},
{(const void*)f6278, "shopshed.js:249 corner3"}, {(const void*)w6278, "shopshed.js:249 corner3"},
{(const void*)f6314, "shopshed.js:276 roll5"},
{(const void*)f6602, "storynear.js:89 T6"},
{(const void*)w6738, "game:2 __export"},
{(const void*)w6801, "draw.js:92 function"},
{(const void*)w7543, "clocks.js:223 function"},
{(const void*)f7579, "clocks.js:286 size2"},
{(const void*)w7581, "clocks.js:288 function"},
{(const void*)w7587, "clocks.js:304 function"},
{(const void*)w7647, "beat.js:11 function"},
{(const void*)w7789, "trains.js:7 n"},
{(const void*)w7836, "form.js:22 row"},
{(const void*)w7908, "germanyview.js:62 blackfarm"},
{(const void*)w7923, "germanyview.js:87 ground2"},
{(const void*)w7934, "germanyview.js:92 function"},
{(const void*)w7939, "germanyview.js:101 function"},
{(const void*)w7981, "germanydom.js:11 spikes"},
{(const void*)w8062, "pumproofs.js:39 function"},
{(const void*)w8254, "alpsview.js:168 painter"},
{(const void*)w8331, "germanysights.js:139 function"},
{(const void*)w8446, "germanyregions.js:23 species"},
{(const void*)w8477, "germanylittles.js:34 amber"},
{(const void*)w8484, "germanylittles.js:48 maytree"},
{(const void*)w8493, "germanylittles.js:65 cranes"},
{(const void*)w8532, "europe.js:14 function"},
{(const void*)w8566, "road.js:260 dockAt"},
{(const void*)w8630, "carforms.js:381 ease2"},
{(const void*)w8658, "paint.js:86 draw"},
{(const void*)w8671, "bones.js:5 sub"},
{(const void*)w8724, "dusk.js:32 function"},
{(const void*)w8762, "carart.js:1271 function"},
{(const void*)w8839, "roadfine.js:56 row2"},
{(const void*)w9037, "roadroom.js:16 brave"},
{(const void*)w9183, "traffic.js:21 push"},
{(const void*)w9207, "traffic.js:68 walls"},
{(const void*)w9290, "figure.js:32 backache"},
{(const void*)w9315, "figure.js:58 partner"},
{(const void*)w9329, "figure.js:72 ohno"},
{(const void*)w9429, "wildkin.js:30 ready"},
{(const void*)w9459, "nature.js:16 colour"},
{(const void*)w9505, "roadside.js:98 function"},
{(const void*)f9576, "stationroom.js:47 inside12"},
{(const void*)w9611, "stationkinds.js:99 function"},
{(const void*)g9785, "stationplays.js:86 function"}, {(const void*)w9785, "stationplays.js:86 function"},
{(const void*)f10006, "stationlife.js:201 on13"},
{(const void*)w10197, "shopthings.js:1 can"},
{(const void*)w10293, "roadage.js:91 throwN"},
{(const void*)w10310, "roadage.js:116 function"},
{(const void*)w10312, "roadage.js:118 function"},
{(const void*)w10396, "cloudpaint.js:163 function"},
{(const void*)w10398, "cloudpaint.js:168 function"},
{(const void*)w10556, "wild.js:69 parasol"},
{(const void*)w10559, "wild.js:72 gnome"},
{(const void*)w10590, "wild.js:128 beat"},
{(const void*)w10634, "weatherview.js:81 road"},
{(const void*)w10713, "shopthings.js:58 stand2"},
{(const void*)w10739, "shopthings.js:106 pizza"},
{(const void*)w10754, "shopthings.js:119 tins"},
{(const void*)w10890, "roadpaint.js:14 baseOf"},
{(const void*)w10921, "light.js:154 window_"},
{(const void*)w10923, "light.js:157 limitMag"},
{(const void*)w10930, "light.js:194 swing"},
{(const void*)w10961, "sites.js:27 box"},
{(const void*)f11205, "alpssights.js:15 leaf4"},
{(const void*)w11222, "alpssights.js:42 function"},
{(const void*)w11232, "alpssights.js:57 malga"},
{(const void*)w11275, "alpsvillage.js:13 function"},
{(const void*)w11346, "alpsland.js:32 function"},
{(const void*)w11374, "alpsregions.js:5 summer"},
{(const void*)w11433, "alpslittles.js:56 function"},
{(const void*)w11460, "alps.js:23 rock"},
{(const void*)w11551, "nevadaview.js:191 city"},
{(const void*)w11552, "nevadaview.js:199 solar"},
{(const void*)w11562, "nevadaview.js:217 function"},
{(const void*)w11622, "nevadaview.js:289 patrol"},
{(const void*)w11740, "nevadaregions.js:37 function"},
{(const void*)w11770, "lap.js:9 sail"},
{(const void*)w11871, "nevadasights.js:112 function"},
{(const void*)w11872, "nevadasights.js:112 function"},
{(const void*)w11919, "nevadasights.js:163 dairy"},
{(const void*)w11945, "nevadalittles.js:24 rockOf"},
{(const void*)w12002, "nevadalittles.js:104 lakeanglers"},
{(const void*)w12012, "nevadalittles.js:116 aspencarving"},
{(const void*)f12176, "africaplants.js:18 h4"},
{(const void*)w12346, "africaview.js:8 wheel5"},
{(const void*)w12389, "africaview.js:48 function"},
{(const void*)w12416, "africaview.js:71 function"},
{(const void*)w12421, "africaview.js:77 sandtown"},
{(const void*)w12467, "stalls.js:24 streetAll"},
{(const void*)w12468, "stalls.js:24 function"},
{(const void*)w12477, "africamarket.js:10 tomatoes"},
{(const void*)w12579, "asiaview.js:49 fern"},
{(const void*)w12590, "asiaview.js:61 palm"},
{(const void*)w12627, "asiaview.js:218 waterfall"},
{(const void*)w12717, "asiaview.js:420 function"},
{(const void*)w12754, "asiaplaces.js:147 floatvillage"},
{(const void*)w12796, "asiaplaces.js:199 function"},
{(const void*)w12928, "africaplaces.js:182 function"},
{(const void*)w13213, "floridaview.js:145 function"},
{(const void*)w13485, "floridaplaces.js:238 function"},
{(const void*)w13524, "floridaplaces.js:280 function"},
{(const void*)w13527, "floridaplaces.js:284 morningriders"},
{(const void*)w13535, "floridaplaces.js:294 peanuts"},
{(const void*)w13582, "florida.js:18 plain5"},
{(const void*)w13596, "florida.js:50 species"},
{(const void*)w13611, "florida.js:76 function"},
{(const void*)w13644, "moonlock.js:21 locksNear"},
{(const void*)w13658, "moonplace.js:12 function"},
{(const void*)w13733, "moontown.js:9 function"},
{(const void*)w13767, "moontown.js:55 chess"},
{(const void*)w13890, "mooncity.js:240 s"},
{(const void*)w13894, "mooncity.js:241 may"},
{(const void*)w13897, "mooncity.js:242 b"},
{(const void*)w13917, "moonlockview.js:13 function"},
{(const void*)w13918, "moonlockview.js:15 ribs"},
{(const void*)w13947, "moonlockview.js:118 F"},
{(const void*)w14141, "japankit.js:39 down2"},
{(const void*)w14152, "japankit.js:55 function"},
{(const void*)f14221, "japantokyo.js:32 r"},
{(const void*)w14265, "japantowns.js:37 looksAt"},
{(const void*)w14266, "japantowns.js:37 function"},
{(const void*)w14315, "japanplaces.js:43 footbridge"},
{(const void*)w14318, "japanplaces.js:47 bamboogrove"},
{(const void*)f14353, "japanplaces.js:81 y"},
{(const void*)w14372, "japanroad.js:12 band3"},
{(const void*)w14395, "japanlittles.js:40 neon"},
{(const void*)w14456, "japanlittles.js:104 buskers"},
{(const void*)w14503, "japanlittles.js:152 trafficlight"},
{(const void*)w14690, "bridges.js:7 near8"},
{(const void*)w14694, "bridges.js:36 function"},
{(const void*)f14761, "roofs.js:80 g"},
{(const void*)w14863, "stop.js:9 bay3"},
{(const void*)f14946, "moon.js:46 pt"}, {(const void*)w14946, "moon.js:46 pt"},
{(const void*)w14953, "moon.js:51 function"},
{(const void*)w14959, "moon.js:62 veil"},
{(const void*)w15099, "moon.js:158 function"},
{(const void*)w15303, "cast.js:17 function"},
{(const void*)w15312, "meet.js:4 ROW5"},
{(const void*)w15328, "skyline.js:6 nevada"},
{(const void*)w15374, "scene.js:54 right"},
{(const void*)w15383, "scene.js:72 laid"},
{(const void*)w15398, "scene.js:105 dale"},
{(const void*)f15433, "scene.js:171 F7"},
{(const void*)w15573, "scene.js:290 function"},
{(const void*)w15859, "traffic.js:61 hole2"},
{(const void*)w15907, "traffic.js:168 vanface"},
{(const void*)w15933, "traffic.js:223 nose"},
{(const void*)w15945, "traffic.js:248 face"},
{(const void*)w16044, "traffic.js:421 nose"},
{(const void*)w16055, "traffic.js:435 back"},
{(const void*)w16094, "traffic.js:500 back"},
{(const void*)w16268, "eight.js:494 dash"},
{(const void*)w16324, "young.js:33 function"},
{(const void*)w16349, "young.js:277 dash"},
{(const void*)w16359, "young.js:384 dash"},
{(const void*)w16442, "street.js:257 draw"},
{(const void*)f16519, "icons.js:309 sp"},
{(const void*)w16755, "hoods.js:95 draw"},
{(const void*)f16791, "out.js:18 e"},
{(const void*)w16863, "mirror.js:3 born"},
{(const void*)w17015, "rubber.js:23 left"},
{(const void*)w17039, "others.js:47 function"},
{(const void*)w17040, "others.js:50 rested"},
{(const void*)w17083, "hall.js:3 put5"},
{(const void*)w17101, "view.js:11 soil_"},
{(const void*)w17181, "view.js:135 eaves_"},
{(const void*)w17195, "view.js:168 function"},
{(const void*)w17241, "room.js:49 pillar"},
{(const void*)w17342, "cars2.js:63 door"},
{(const void*)w17374, "cab.js:44 function"},
{(const void*)w17727, "strip.js:82 foot"},
{(const void*)w17740, "strip.js:109 bulbs"},
{(const void*)w17778, "profile.js:13 save"},
{(const void*)w17816, "garage.js:46 function"},
{(const void*)w17866, "together.js:18 back4"},
{(const void*)w18002, "crowd.js:302 mix"},
{(const void*)w18004, "crowd.js:314 function"},
{(const void*)w18010, "surroundlife.js:8 work"},
{(const void*)w18020, "surroundlife.js:19 function"},
{(const void*)w18041, "surroundlife.js:40 function"},
{(const void*)w18069, "surroundlife.js:70 function"},
{(const void*)w18133, "surroundlife.js:137 function"},
{(const void*)w18145, "surroundlife.js:151 function"},
{(const void*)w18156, "surroundlife.js:162 function"},
{(const void*)w18222, "surroundlife.js:210 function"},
{(const void*)w18240, "surround.js:40 function"},
{(const void*)w18251, "surround.js:51 function"},
{(const void*)w18334, "surround.js:138 function"},
{(const void*)w18337, "surround.js:141 function"},
{(const void*)w18362, "surround.js:163 function"},
{(const void*)w18406, "surround.js:221 join"},
{(const void*)w18439, "surround.js:259 signs"},
{(const void*)w18674, "announcer.js:98 function"},
{(const void*)w18717, "stage.js:25 event"},
{(const void*)w18790, "venue.js:31 room"},
{(const void*)w18795, "venue.js:37 place_"},
{(const void*)w18815, "venue.js:64 dry"},
{(const void*)f18856, "venue.js:123 q8"}, {(const void*)w18856, "venue.js:123 q8"},
{(const void*)f18928, "board.js:41 w"},
{(const void*)w18986, "echo.js:5 fades"},
{(const void*)w18993, "roadaid.js:40 constructor"},
{(const void*)w19000, "roadaid.js:64 step"},
{(const void*)w19006, "roadaid.js:96 far"},
{(const void*)f19132, "tour.js:145 q2"},
{(const void*)f19152, "tour.js:211 lit8"},
{(const void*)f19168, "tour.js:238 shade10"},
{(const void*)w19561, "story.js:259 act"},
{(const void*)w19586, "story.js:295 log"},
{(const void*)w19587, "story.js:296 none"},
{(const void*)w19665, "story.js:430 tease"},
{(const void*)w19723, "roadwords.js:32 ok"},
{(const void*)w19829, "career.js:274 isRival"},
{(const void*)w19860, "career.js:320 spell2"},
{(const void*)w19878, "career.js:406 function"},
{(const void*)w19905, "career.js:464 function"},
{(const void*)w19908, "career.js:482 sitPay"},
{(const void*)w20039, "career.js:580 bottle"},
{(const void*)w20044, "career.js:586 drove"},
{(const void*)w20131, "career.js:738 gain"},
{(const void*)w20133, "career.js:763 tuneLimits"},
{(const void*)w20165, "career.js:954 kms"},
{(const void*)w20168, "career.js:954 go"},
{(const void*)w20312, "career.js:1058 par"},
{(const void*)w20376, "careerrun.js:94 tune"},
{(const void*)w20498, "shopmarta.js:38 function"},
{(const void*)w20505, "shopmarta.js:41 function"},
{(const void*)w20585, "shopollie.js:14 run8"},
{(const void*)w20595, "shopollie.js:37 function"},
{(const void*)w20698, "shopollie.js:181 function"},
{(const void*)w20712, "shopollie.js:184 at"},
{(const void*)w20746, "shophome.js:1 fits"},
{(const void*)w20762, "shopdrive.js:1 LOW"},
{(const void*)w20805, "shopdrive.js:66 function"},
{(const void*)w20832, "shophome.js:28 function"},
{(const void*)w20926, "shophome.js:136 function"},
{(const void*)w20962, "shopshed.js:6 kin4"},
{(const void*)w20992, "shopshed.js:59 function"},
{(const void*)w21026, "shopshed.js:101 function"},
{(const void*)w21034, "shopshed.js:109 view"},
{(const void*)w21165, "shoplife.js:30 function"},
{(const void*)w21207, "shoplife.js:43 at"},
{(const void*)w21215, "shoplife.js:45 function"},
{(const void*)w21266, "shopvoice.js:46 function"},
{(const void*)w21273, "shopvoice.js:66 room"},
{(const void*)w21336, "shop.js:29 go4"},
{(const void*)w21474, "shopview.js:48 engine"},
{(const void*)w21534, "shopbig.js:4 S35"},
{(const void*)w21582, "shopfilm.js:43 car"},
{(const void*)w21649, "firstplaces.js:103 spots"},
{(const void*)w21667, "firstplaces.js:121 function"},
{(const void*)w21769, "firstevening.js:163 mug"},
{(const void*)w21789, "firstevening.js:178 function"},
{(const void*)w21816, "tin.js:16 slipsOf"},
{(const void*)w21838, "tin.js:56 board"},
{(const void*)w22065, "weekcard.js:150 live"},
{(const void*)w22072, "weekcard.js:153 over"},
{(const void*)w22196, "storyart.js:57 live"},
{(const void*)w22225, "storyart.js:79 function"},
{(const void*)w22307, "storyart.js:122 live"},
{(const void*)w22461, "storyart.js:197 function"},
{(const void*)w22462, "storyart.js:197 function"},
{(const void*)w22559, "storyart.js:231 function"},
{(const void*)w22621, "roadpages.js:19 function"},
{(const void*)w22625, "roadpages.js:22 course"},
{(const void*)w22779, "roadcards.js:118 draw"},
{(const void*)w22790, "careerview.js:12 function"},
{(const void*)f22863, "careerview.js:146 look7"},
{(const void*)w22911, "careerview.js:194 function"},
{(const void*)w22946, "careerview.js:227 known"},
{(const void*)w22977, "careerview.js:264 function"},
{(const void*)w23085, "main.js:206 helped"},
{(const void*)w23115, "main.js:259 upDown"},
{(const void*)w23131, "main.js:272 pull"},
{(const void*)w23132, "main.js:273 function"},
{(const void*)w23147, "main.js:282 keyDown"},
{(const void*)w23209, "main.js:326 function"},
{(const void*)w23215, "main.js:329 togAbs"},
{(const void*)w23299, "main.js:407 function"},
{(const void*)w23375, "main.js:458 function"},
{(const void*)w23380, "main.js:458 function"},
{(const void*)w23451, "main.js:536 hear"},
{(const void*)w23537, "main.js:588 function"},
{(const void*)w23547, "main.js:590 function"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
