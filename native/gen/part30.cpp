#include "game.hpp"
// make2 10652
Value f88(Value name_8213, Value sh3_8214, double s2_8215) { Globals& G = *now_; 
Value kind3_8216 = element(G.KIND2_435, name_8213); Value out10_8217 = made(SHAPE(18), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8216)) {
return null;
}
Value all6_8218 = ({ const Value t868 = get(sh3_8214, NM(229), SITE(689)); truthy(t868) ? t868 : listed({sh3_8214}); }); Value low9_8219 = (truthy(get(sh3_8214, NM(230), SITE(691))) ? element(({ const Value t869[] = {listed({get(sh3_8214, NM(230), SITE(690))})}; call(G.box_439, undefined, t869, uint32_t(1)); }), 3.0) : Value(((equal(name_8213, TX(97)) || equal(kind3_8216, TX(98))) ? 0.0 : 0.1))); Value leafy_8221 = (equal(lengthOf(all6_8218, SITE(693)), Value(1.0)) ? all6_8218 : ({ const Value t870 = all6_8218; ({ const Value t871[] = {Value(function(w90, "", 1, {kind3_8216, sh3_8214, all6_8218, name_8213}, 2))}; invoke(t870, NM(53), SITE(692), t871, uint32_t(1)); }); })); Value wood4_8222 = (less(lengthOf(all6_8218, SITE(695)), Value(1.0), 1) ? ({ const Value t872 = all6_8218; ({ const Value t873[] = {Value(function(w91, "", 1, {sh3_8214, all6_8218, name_8213, kind3_8216}, 2))}; invoke(t872, NM(53), SITE(694), t873, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8221, SITE(696)))) {
return null;
}
const Value t875 = listOf(({ const Value t874[] = {leafy_8221}; call(G.box_439, undefined, t874, uint32_t(1)); })); Value x02_8223 = element(t875, 0.0); Value x12_8224 = element(t875, 1.0); Box* y02_8225 = box(element(t875, 2.0)); Value y12_8226 = element(t875, 3.0);
if (!truthy(get(sh3_8214, NM(229), SITE(697)))) {
(void)(y02_8225->v = Value(Jmax(num(y02_8225->v), num(low9_8219))));
}
double W9_8227 = (num(x12_8224) - num(x02_8223)); double H6_8228 = (num(y12_8226) - num(y02_8225->v));
if (equal(kind3_8216, TX(99))) {
{
double r_8248 = (Jmin(W9_8227, (H6_8228 * 1.3)) * ((equal(name_8213, TX(97)) || equal(name_8213, TX(100))) ? 0.17 : 0.135)); double G17_8249 = (r_8248 * 1.55);
double i_8250 = 0.0;
{ Value gy_8251 = add(y02_8225->v, Value((r_8248 * 0.5)));
for (; less(gy_8251, y12_8226, 0); (void)(gy_8251 = add(gy_8251, Value((G17_8249 * 0.8))))) {
{ Value gx_8252 = ({ Value t878 = add(x02_8223, Value((r_8248 * 0.4))); add(t878, Value(((double(i32(i_8250) & i32(1.0)) * G17_8249) * 0.5))); });
for (; less(gx_8252, x12_8224, 0); (void)(gx_8252 = add(gx_8252, Value(G17_8249)))) {
{
(i_8250 = (i_8250 + 1.0));
Value cx_8253 = ({ Value t879 = gx_8252; add(t879, Value((((num(f94(Value(i_8250), 1.0, s2_8215)) - 0.5) * G17_8249) * 1.15))); }); Value cy_8254 = ({ Value t880 = gy_8251; add(t880, Value((((num(f94(Value(i_8250), 2.0, s2_8215)) - 0.5) * G17_8249) * 1.2))); });
if ((!truthy(f92(cx_8253, cy_8254, y02_8225, leafy_8221)) || less(f94(Value(i_8250), 3.0, s2_8215), Value(0.2), 0))) {
continue;
}
double R5_8255 = (r_8248 * (0.55 + (0.85 * num(f94(Value(i_8250), 4.0, s2_8215))))); double up6_8256 = ((num(cy_8254) - num(y02_8225->v)) / H6_8228);
if (truthy(({ const Value t881 = f92(cx_8253, Value((num(cy_8254) - (R5_8255 * 0.5))), y02_8225, leafy_8221); !truthy(t881) ? t881 : Value(less(f94(Value(i_8250), 5.0, s2_8215), Value((1.05 - (0.5 * up6_8256))), 0)); }))) {
{
Value l_8257 = Value(array()); double tilt2_8258 = ((num(f94(Value(i_8250), 8.0, s2_8215)) - 0.5) * 0.5); double A3_8259 = (1.08 + (0.16 * num(f94(Value(i_8250), 7.0, s2_8215)))); double B13_8260 = (0.84 - (0.22 * num(f94(Value(i_8250), 9.0, s2_8215))));
{ double e_8261 = 0.0;
for (; (e_8261 <= 5.0); (e_8261 = (e_8261 + 1.0))) {
{
double a2_8262 = (M_PI * (A3_8259 + ((B13_8260 * e_8261) / 5.0)));
(void)({ const Value t883 = l_8257; ({ const Value t884[] = {listed({add(cx_8253, Value((std::cos(a2_8262) * R5_8255))), add(add(cy_8254, Value(((std::sin(a2_8262) * R5_8255) * 0.74))), Value(((std::cos(a2_8262) * R5_8255) * tilt2_8258)))})}; invoke(t883, NM(2), SITE(698), t884, uint32_t(1)); }); });
}
} }
{ double e_8263 = 4.0;
for (; (e_8263 > 0.0); (e_8263 = (e_8263 - 1.0))) {
{
double a2_8264 = (M_PI * (A3_8259 + ((B13_8260 * e_8263) / 5.0))); Value v_8265 = ({ Value t887 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t887, double(i32(({ double t886 = e_8263; (t886 + i_8250); })) & i32(3.0))); });
(void)({ const Value t888 = l_8257; ({ const Value t889[] = {listed({add(cx_8253, Value(((std::cos(a2_8264) * R5_8255) * 0.9))), add(add(cy_8254, Value(((std::sin(a2_8264) * R5_8255) * num(v_8265)))), Value(((std::cos(a2_8264) * R5_8255) * tilt2_8258)))})}; invoke(t888, NM(2), SITE(699), t889, uint32_t(1)); }); });
}
} }
(void)({ const Value t890 = get(out10_8217, NM(224), SITE(700)); ({ const Value t891[] = {f95(cx_8253, cy_8254, l_8257, y02_8225, leafy_8221)}; invoke(t890, NM(2), SITE(701), t891, uint32_t(1)); }); });
}
}
for (Walk t892(listed({Value(0.0), Value(1.0)})); t892.next();) { Value o_8266 = t892.now();
{
double d_8267 = (truthy(o_8266) ? 1.0 : (-1.0)); Value side7_8268 = ({ const Value t893[] = {Value((0.5 + ((d_8267 * (num(cx_8253) - (num(add(x02_8223, x12_8224)) / 2.0))) / W9_8227)))}; call(G.clamp4_256, undefined, t893, uint32_t(1)); });
if (({ Value t894 = f94(Value(i_8250), 6.0, s2_8215); less(t894, Value(((0.16 + (0.5 * up6_8256)) + (0.42 * num(side7_8268)))), 1); })) {
continue;
}
Value l_8269 = Value(array()); double m3_8270 = (M_PI * (0.5 - (d_8267 * 0.13)));
{ double e_8271 = 0.0;
for (; (e_8271 <= 5.0); (e_8271 = (e_8271 + 1.0))) {
{
double a2_8272 = (m3_8270 + (((e_8271 / 5.0) - 0.5) * 2.1));
(void)({ const Value t896 = l_8269; ({ const Value t897[] = {listed({add(cx_8253, Value(((std::cos(a2_8272) * R5_8255) * (truthy(double(i32(e_8271) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8254, Value(((std::sin(a2_8272) * R5_8255) * (truthy(double(i32(e_8271) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t896, NM(2), SITE(702), t897, uint32_t(1)); }); });
}
} }
{ double e_8273 = 4.0;
for (; (e_8273 > 0.0); (e_8273 = (e_8273 - 1.0))) {
{
double a2_8274 = (m3_8270 + (((e_8273 / 5.0) - 0.5) * 2.1));
(void)({ const Value t899 = l_8269; ({ const Value t900[] = {listed({add(cx_8253, Value(((std::cos(a2_8274) * R5_8255) * 0.6))), add(cy_8254, Value(((std::sin(a2_8274) * R5_8255) * (truthy(double(i32(e_8273) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t899, NM(2), SITE(703), t900, uint32_t(1)); }); });
}
} }
(void)({ const Value t901 = element(get(out10_8217, NM(225), SITE(704)), o_8266); ({ const Value t902[] = {f95(cx_8253, cy_8254, l_8269, y02_8225, leafy_8221)}; invoke(t901, NM(2), SITE(705), t902, uint32_t(1)); }); });
}
}
{ double e_8275 = 0.0;
for (; (e_8275 < 2.0); (e_8275 = (e_8275 + 1.0))) {
{
double a2_8276 = ({ Value t905 = ({ double t904 = i_8250; f94(Value(t904), (10.0 + e_8275), s2_8215); }); (num(t905) * G.TAU6_434); }); Value x_8277 = add(cx_8253, Value(((std::cos(a2_8276) * R5_8255) * 1.05))); Value y_8278 = add(cy_8254, Value(((std::sin(a2_8276) * R5_8255) * 0.8))); double q2_8279 = (r_8248 * (0.15 + (0.08 * num(({ double t906 = i_8250; f94(Value(t906), (14.0 + e_8275), s2_8215); }))))); double t_8280 = (num(({ double t907 = i_8250; f94(Value(t907), (17.0 + e_8275), s2_8215); })) * 3.0);
if (!truthy(f92(x_8277, y_8278, y02_8225, leafy_8221))) {
continue;
}
Value l_8281 = listed({listed({Value((num(x_8277) - (std::cos(t_8280) * q2_8279))), Value((num(y_8278) - (std::sin(t_8280) * q2_8279)))}), listed({add(x_8277, Value(((std::sin(t_8280) * q2_8279) * 0.5))), Value((num(y_8278) - ((std::cos(t_8280) * q2_8279) * 0.5)))}), listed({add(x_8277, Value((std::cos(t_8280) * q2_8279))), add(y_8278, Value(((std::sin(t_8280) * q2_8279) * 1.3)))})});
if (({ double t909 = ((num(y_8278) - num(y02_8225->v)) / H6_8228); (t909 > (0.3 + (0.4 * num(({ double t908 = i_8250; f94(Value(t908), (20.0 + e_8275), s2_8215); }))))); })) {
for (Walk t910(listed({Value(0.0), Value(1.0)})); t910.next();) { Value o_8282 = t910.now();
{
if (less(({ const Value t911[] = {Value((0.5 + (({ double t912 = (truthy(o_8282) ? 1.0 : (-1.0)); (t912 * (num(x_8277) - (num(add(x02_8223, x12_8224)) / 2.0))); }) / W9_8227)))}; call(G.clamp4_256, undefined, t911, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t913 = element(get(out10_8217, NM(226), SITE(706)), o_8282); ({ const Value t914[] = {l_8281}; invoke(t913, NM(2), SITE(707), t914, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t915 = get(out10_8217, NM(224), SITE(708)); ({ const Value t916[] = {l_8281}; invoke(t915, NM(2), SITE(709), t916, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t917 = leafy_8221; ({ const Value t918[] = {Value(function(w97, "", 2, {Value(r_8248), Value(reinterpret_cast<uint64_t>(y02_8225), 0), Value(H6_8228), wood4_8222, out10_8217, Value(s2_8215), leafy_8221}, 2))}; invoke(t917, NM(21), SITE(710), t918, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8216, TX(101))) {
{
double n3_8306 = ((H6_8228 > 0.7) ? 9.0 : 6.0);
{ double i_8307 = 0.0;
for (; (i_8307 < n3_8306); (i_8307 = (i_8307 + 1.0))) {
{
Value y_8308 = ({ Value t921 = y02_8225->v; add(t921, Value((H6_8228 * (0.04 + ((0.88 * ({ double t920 = i_8307; (t920 + (0.35 * num(f94(Value(i_8307), 1.0, s2_8215)))); })) / n3_8306))))); }); Value g_8309 = ({ const Value t922[] = {leafy_8221, y_8308, Value(1.0)}; call(G.span2_440, undefined, t922, uint32_t(3)); });
if (!truthy(g_8309)) {
continue;
}
const Value t923 = listOf(g_8309); Value a2_8310 = element(t923, 0.0); Value b_8311 = element(t923, 1.0); double w_8312 = (num(b_8311) - num(a2_8310)); double mid5_8313 = (num(add(a2_8310, b_8311)) / 2.0); double d_8314 = ((H6_8228 / n3_8306) * 0.5);
if ((w_8312 < 0.03)) {
continue;
}
double k_8315 = double(i32(Jmax(4.0, Jround((w_8312 / 0.035)))) | i32(1.0)); Value l_8316 = Value(array());
{ double e_8317 = 0.0;
for (; (e_8317 <= k_8315); (e_8317 = (e_8317 + 1.0))) {
{
double u_8318 = (e_8317 / k_8315);
(void)({ const Value t925 = l_8316; ({ const Value t926[] = {listed({({ const Value t927[] = {a2_8310, b_8311, Value((0.05 + (0.9 * u_8318)))}; call(G.mix3_257, undefined, t927, uint32_t(3)); }), add(add(y_8308, Value(((d_8314 * 0.5) * std::sin((M_PI * u_8318))))), Value((d_8314 * 0.1)))})}; invoke(t925, NM(2), SITE(711), t926, uint32_t(1)); }); });
}
} }
{ double e_8319 = k_8315;
for (; (e_8319 >= 0.0); (e_8319 = (e_8319 - 1.0))) {
{
double u_8320 = (e_8319 / k_8315);
(void)({ const Value t929 = l_8316; ({ const Value t930[] = {listed({({ const Value t931[] = {a2_8310, b_8311, Value((0.05 + (0.9 * u_8320)))}; call(G.mix3_257, undefined, t931, uint32_t(3)); }), Value(({ Value t934 = add(y_8308, Value(((d_8314 * 0.5) * std::sin((M_PI * u_8320))))); (num(t934) - ({ double t933 = (d_8314 * (truthy(double(i32(e_8319) & i32(1.0))) ? 0.95 : 0.3)); (t933 * (0.7 + (0.5 * num(f94(Value(({ double t932 = (i_8307 * 20.0); (t932 + e_8319); })), 2.0, s2_8215))))); })); }))})}; invoke(t929, NM(2), SITE(712), t930, uint32_t(1)); }); });
}
} }
(void)({ const Value t935 = get(out10_8217, NM(224), SITE(713)); ({ const Value t936[] = {({ const Value t937 = l_8316; ({ const Value t938[] = {Value(function(w100, "", 1, {Value(mid5_8313), Value(reinterpret_cast<uint64_t>(y02_8225), 0), leafy_8221}, 2))}; invoke(t937, NM(16), SITE(714), t938, uint32_t(1)); }); })}; invoke(t935, NM(2), SITE(715), t936, uint32_t(1)); }); });
for (Walk t939(listed({Value(0.0), Value(1.0)})); t939.next();) { Value o_8322 = t939.now();
{
double D10_8323 = (truthy(o_8322) ? 1.0 : (-1.0)); Value E2_8324 = (truthy(o_8322) ? b_8311 : a2_8310);
{ double e_8325 = 0.0;
for (; (e_8325 < 3.0); (e_8325 = (e_8325 + 1.0))) {
{
double u_8326 = ({ double t942 = (0.1 + (0.3 * e_8325)); (t942 + (0.12 * num(f94(Value(({ double t941 = (i_8307 * 9.0); (t941 + e_8325); })), 3.0, s2_8215)))); }); Value x_8327 = ({ const Value t943[] = {E2_8324, Value(mid5_8313), Value(u_8326)}; call(G.mix3_257, undefined, t943, uint32_t(3)); }); double z_8328 = (w_8312 * 0.15); Value v_8329 = add(y_8308, Value((d_8314 * (0.95 + (0.5 * u_8326)))));
if (truthy(f92(x_8327, v_8329, y02_8225, leafy_8221))) {
(void)({ const Value t944 = element(get(out10_8217, NM(225), SITE(716)), o_8322); ({ const Value t945[] = {f95(x_8327, v_8329, listed({listed({Value((num(x_8327) - (D10_8323 * z_8328))), add(v_8329, Value((d_8314 * 0.34)))}), listed({add(x_8327, Value(((D10_8323 * z_8328) * 0.2))), add(v_8329, Value((d_8314 * 0.12)))}), listed({add(x_8327, Value(((D10_8323 * z_8328) * 0.9))), Value((num(v_8329) - (d_8314 * 0.34)))}), listed({add(x_8327, Value(((D10_8323 * z_8328) * 0.1))), Value((num(v_8329) - (d_8314 * 0.16)))}), listed({Value((num(x_8327) - ((D10_8323 * z_8328) * 0.5))), add(v_8329, Value((d_8314 * 0.06)))})}), y02_8225, leafy_8221)}; invoke(t944, NM(2), SITE(717), t945, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8216, TX(102))) {
{
(void)({ const Value t946 = leafy_8221; ({ const Value t947[] = {Value(function(w101, "", 2, {low9_8219, sh3_8214, out10_8217, Value(s2_8215)}, 2))}; invoke(t946, NM(21), SITE(718), t947, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8216, TX(103))) {
{
{ double i_8359 = 0.0;
for (; (i_8359 < 34.0); (i_8359 = (i_8359 + 1.0))) {
{
Value y_8360 = ({ const Value t949[] = {add(y02_8225->v, Value(0.03)), Value((num(y12_8226) - 0.1)), Value((i_8359 / 34.0))}; call(G.mix3_257, undefined, t949, uint32_t(3)); }); Value g_8361 = ({ const Value t950[] = {leafy_8221, y_8360, Value(1.0)}; call(G.span2_440, undefined, t950, uint32_t(3)); });
if (!truthy(g_8361)) {
continue;
}
double u_8362 = (0.1 + (0.8 * num(f94(Value(i_8359), 1.0, s2_8215)))); Value x_8363 = ({ const Value t951[] = {element(g_8361, 0.0), element(g_8361, 1.0), Value(u_8362)}; call(G.mix3_257, undefined, t951, uint32_t(3)); }); double w_8364 = (({ Value t952 = element(g_8361, 1.0); (num(t952) - num(element(g_8361, 0.0))); }) * 0.09); double z_8365 = (0.05 + (0.05 * num(f94(Value(i_8359), 2.0, s2_8215)))); Value l_8366 = f95(x_8363, y_8360, listed({listed({Value((num(x_8363) - (w_8364 * 0.4))), Value((num(y_8360) - (z_8365 * 0.5)))}), listed({Value((num(x_8363) - w_8364)), add(y_8360, Value((z_8365 * 0.2)))}), listed({add(x_8363, Value((w_8364 * 0.2))), add(y_8360, Value(z_8365))}), listed({add(x_8363, Value(w_8364)), add(y_8360, Value((z_8365 * 0.1)))})}), y02_8225, leafy_8221);
if ((Jmod(i_8359, 3.0) == 0.0)) {
(void)({ const Value t953 = get(out10_8217, NM(224), SITE(719)); ({ const Value t954[] = {l_8366}; invoke(t953, NM(2), SITE(720), t954, uint32_t(1)); }); });
} else {
for (Walk t955(listed({Value(0.0), Value(1.0)})); t955.next();) { Value o_8367 = t955.now();
if (((truthy(o_8367) ? u_8362 : (1.0 - u_8362)) > 0.45)) {
(void)({ const Value t956 = element(get(out10_8217, NM(225), SITE(721)), o_8367); ({ const Value t957[] = {l_8366}; invoke(t956, NM(2), SITE(722), t957, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8216, TX(104))) {
{
for (Walk t958((truthy(lengthOf(leafy_8221, SITE(723))) ? leafy_8221 : all6_8218)); t958.next();) { Value l_8368 = t958.now();
{
const Value t960 = listOf(({ const Value t959[] = {listed({l_8368})}; call(G.box_439, undefined, t959, uint32_t(1)); })); Value a2_8369 = element(t960, 0.0); Value b_8370 = element(t960, 1.0); Value d_8371 = element(t960, 2.0); Value e_8372 = element(t960, 3.0);
if (({ double t961 = (num(e_8372) - num(d_8371)); (t961 < ((num(b_8370) - num(a2_8369)) * 0.8)); })) {
continue;
}
double N8_8373 = 3.0;
{ double i_8374 = 1.0;
for (; (i_8374 <= N8_8373); (i_8374 = (i_8374 + 1.0))) {
{
Value x_8375 = ({ const Value t963[] = {a2_8369, b_8370, Value((i_8374 / (N8_8373 + 1.0)))}; call(G.mix3_257, undefined, t963, uint32_t(3)); }); Value g_8376 = ({ const Value t964[] = {listed({l_8368}), x_8375, Value(0.0)}; call(G.span2_440, undefined, t964, uint32_t(3)); });
if ((!truthy(g_8376) || (({ Value t965 = element(g_8376, 1.0); (num(t965) - num(element(g_8376, 0.0))); }) < 0.06))) {
continue;
}
double w_8377 = ((num(b_8370) - num(a2_8369)) * 0.035); Value v_8378 = listed({listed({Value((num(x_8375) - w_8377)), add(element(g_8376, 0.0), Value(0.005))}), listed({Value((num(x_8375) - w_8377)), Value((num(element(g_8376, 1.0)) - 0.02))}), listed({add(x_8375, Value(w_8377)), Value((num(element(g_8376, 1.0)) - 0.02))}), listed({add(x_8375, Value(w_8377)), add(element(g_8376, 0.0), Value(0.005))})});
(void)({ const Value t966 = get(out10_8217, NM(224), SITE(724)); ({ const Value t967[] = {v_8378}; invoke(t966, NM(2), SITE(725), t967, uint32_t(1)); }); });
for (Walk t968(listed({Value(0.0), Value(1.0)})); t968.next();) { Value o_8379 = t968.now();
if (({ double t969 = i_8374; (t969 == (truthy(o_8379) ? N8_8373 : 1.0)); })) {
(void)({ const Value t970 = element(get(out10_8217, NM(225), SITE(726)), o_8379); ({ const Value t971[] = {({ const Value t972 = v_8378; ({ const Value t973[] = {Value(function(w104, "", 1, {o_8379, Value(w_8377)}, 2))}; invoke(t972, NM(16), SITE(727), t973, uint32_t(1)); }); })}; invoke(t970, NM(2), SITE(728), t971, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8216, TX(98))) {
{
{ double i_8381 = 0.0;
for (; (i_8381 < 4.0); (i_8381 = (i_8381 + 1.0))) {
{
Value x_8382 = ({ const Value t975[] = {x02_8223, x12_8224, Value(({ double t976 = (0.18 + (0.2 * i_8381)); (t976 + (0.1 * num(f94(Value(i_8381), 1.0, s2_8215)))); }))}; call(G.mix3_257, undefined, t975, uint32_t(3)); }); Value y_8383 = ({ const Value t977[] = {y02_8225->v, y12_8226, Value((0.35 + (0.4 * num(f94(Value(i_8381), 2.0, s2_8215)))))}; call(G.mix3_257, undefined, t977, uint32_t(3)); }); double z_8384 = (H6_8228 * (0.16 + (0.16 * num(f94(Value(i_8381), 3.0, s2_8215))))); double t_8385 = (((num(f94(Value(i_8381), 4.0, s2_8215)) - 0.5) * W9_8227) * 0.22);
if (truthy(f92(x_8382, y_8383, y02_8225, leafy_8221))) {
(void)({ const Value t978 = get(out10_8217, NM(224), SITE(729)); ({ const Value t979[] = {f95(x_8382, y_8383, listed({listed({x_8382, add(y_8383, Value(z_8384))}), listed({add(add(x_8382, Value((t_8385 * 0.6))), Value((W9_8227 * 0.018))), add(y_8383, Value((z_8384 * 0.2)))}), listed({add(x_8382, Value(t_8385)), Value((num(y_8383) - z_8384))}), listed({Value((num(add(x_8382, Value((t_8385 * 0.4)))) - (W9_8227 * 0.012))), add(y_8383, Value((z_8384 * 0.1)))})}), y02_8225, leafy_8221)}; invoke(t978, NM(2), SITE(730), t979, uint32_t(1)); }); });
}
}
} }
for (Walk t980(listed({Value(0.0), Value(1.0)})); t980.next();) { Value o_8386 = t980.now();
{
double D10_8387 = (truthy(o_8386) ? 1.0 : (-1.0)); Value x_8388 = ({ const Value t981[] = {x02_8223, x12_8224, Value((0.5 + (D10_8387 * 0.2)))}; call(G.mix3_257, undefined, t981, uint32_t(3)); }); Value y_8389 = add(y02_8225->v, Value((H6_8228 * 0.68)));
(void)({ const Value t982 = element(get(out10_8217, NM(225), SITE(731)), o_8386); ({ const Value t983[] = {f95(x_8388, y_8389, listed({listed({Value((num(x_8388) - ((D10_8387 * W9_8227) * 0.16))), add(y_8389, Value((H6_8228 * 0.2)))}), listed({add(x_8388, Value(((D10_8387 * W9_8227) * 0.08))), add(y_8389, Value((H6_8228 * 0.13)))}), listed({add(x_8388, Value(((D10_8387 * W9_8227) * 0.2))), Value((num(y_8389) - (H6_8228 * 0.1)))}), listed({add(x_8388, Value(((D10_8387 * W9_8227) * 0.02))), Value((num(y_8389) - (H6_8228 * 0.02)))})}), y02_8225, leafy_8221)}; invoke(t982, NM(2), SITE(732), t983, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_8214, NM(230), SITE(733)))) {
{
const Value t985 = listOf(({ const Value t984[] = {listed({get(sh3_8214, NM(230), SITE(734))})}; call(G.box_439, undefined, t984, uint32_t(1)); })); Value a2_8390 = element(t985, 0.0); Value b_8391 = element(t985, 1.0); Value d_8392 = element(t985, 2.0); Value e_8393 = element(t985, 3.0); Value foot8_8394 = ({ const Value t986 = Value(function(w105, "", 1, {}, 2)); ({ const Value t987[] = {({ const Value t988[] = {listed({get(sh3_8214, NM(230), SITE(735))}), add(d_8392, Value(((num(e_8393) - num(d_8392)) * 0.15))), Value(1.0)}; call(G.span2_440, undefined, t988, uint32_t(3)); })}; call(t986, undefined, t987, uint32_t(1)); }); });
{ double i_8396 = 0.0;
for (; (i_8396 < 6.0); (i_8396 = (i_8396 + 1.0))) {
{
Value y_8397 = ({ const Value t990[] = {d_8392, e_8393, Value((({ double t991 = i_8396; (t991 + (0.5 * num(f94(Value(i_8396), 40.0, s2_8215)))); }) / 6.0))}; call(G.mix3_257, undefined, t990, uint32_t(3)); }); Value g_8398 = ({ const Value t992[] = {listed({get(sh3_8214, NM(230), SITE(736))}), y_8397, Value(1.0)}; call(G.span2_440, undefined, t992, uint32_t(3)); }); Value g2_8399 = ({ const Value t993[] = {listed({get(sh3_8214, NM(230), SITE(737))}), Value(({ double t994 = (num(e_8393) - 0.001); Jmin(t994, num(add(y_8397, Value(((num(e_8393) - num(d_8392)) * 0.14))))); })), Value(1.0)}; call(G.span2_440, undefined, t993, uint32_t(3)); });
if ((!truthy(g_8398) || !truthy(g2_8399))) {
continue;
}
if ((({ double t996 = ({ Value t995 = element(g_8398, 1.0); (num(t995) - num(element(g_8398, 0.0))); }); (t996 > (1.5 * num(foot8_8394))); }) || ({ double t998 = ({ Value t997 = element(g2_8399, 1.0); (num(t997) - num(element(g2_8399, 0.0))); }); (t998 > (1.5 * num(foot8_8394))); }))) {
continue;
}
double u_8400 = (0.2 + (0.6 * num(f94(Value(i_8396), 41.0, s2_8215)))); double w_8401 = (({ Value t999 = element(g_8398, 1.0); (num(t999) - num(element(g_8398, 0.0))); }) * 0.1);
(void)({ const Value t1000 = get(out10_8217, NM(228), SITE(738)); ({ const Value t1001[] = {listed({listed({Value((num(({ const Value t1002[] = {element(g_8398, 0.0), element(g_8398, 1.0), Value(u_8400)}; call(G.mix3_257, undefined, t1002, uint32_t(3)); })) - w_8401)), y_8397}), listed({({ const Value t1003[] = {element(g2_8399, 0.0), element(g2_8399, 1.0), Value(u_8400)}; call(G.mix3_257, undefined, t1003, uint32_t(3)); }), add(y_8397, Value(((num(e_8393) - num(d_8392)) * 0.14)))}), listed({add(({ const Value t1004[] = {element(g_8398, 0.0), element(g_8398, 1.0), Value(u_8400)}; call(G.mix3_257, undefined, t1004, uint32_t(3)); }), Value(w_8401)), y_8397})})}; invoke(t1000, NM(2), SITE(739), t1001, uint32_t(1)); }); });
}
} }
(void)({ a2_8390; undefined; });
(void)({ b_8391; undefined; });
}
}
return out10_8217;
}
// beginPath 10994
Value w121(const Call& c) { (void)c; Value self = c.self;  Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_8436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_8432 = c.fn->held_()[3];   
(void)(subs_8434->v = Value(array()));
(void)(cur_8435->v = null);
(void)(told5_8436->v = Value(false));
(void)({ const Value t1220 = get(own9_8432, NM(180), SITE(843)); ({ const Value t1221[] = {self}; invoke(t1220, NM(237), SITE(844), t1221, uint32_t(1)); }); });
return undefined;
}
// function 13392
Value w235(const Call& c) { (void)c;     Value q2_9427 = c[0]; 
return Value(less(element(q2_9427, 1.0), Value(10.0), 0));
}
// function 20327
Value w320(const Call& c) { (void)c;   const Value s2_10097 = c.fn->held_()[0];  Value a2_10100 = c[0]; Value b_10101 = c[1]; 
return Value(({ double t4540 = std::fabs((num(get(a2_10100, NM(78), SITE(2895))) - num(s2_10097))); (t4540 - std::fabs((num(get(b_10101, NM(78), SITE(2896))) - num(s2_10097)))); }));
}
// place9 20578
bool f340(Value x2_10346, Value len2_10347, double gap3_10348, Value L3_10178, Value taken_10217) { 
double a2_10349 = ((num(x2_10346) - (num(len2_10347) / 2.0)) - gap3_10348); Value b_10350 = add(add(x2_10346, Value((num(len2_10347) / 2.0))), Value(gap3_10348));
if (truthy(({ const bool t5122 = ((a2_10349 < 150.0) || less(b_10350, Value((num(L3_10178) - 150.0)), 1)); t5122 ? Value(t5122) : ({ const Value t5120 = taken_10217; ({ const Value t5121[] = {Value(function(w341, "", 1, {Value(a2_10349), b_10350}, 2))}; invoke(t5120, NM(56), SITE(3234), t5121, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5123 = taken_10217; ({ const Value t5124[] = {listed({Value(a2_10349), b_10350})}; invoke(t5123, NM(2), SITE(3235), t5124, uint32_t(1)); }); });
return true;
}
// function 25899
Value w581(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_11723 = c.fn->held_()[0]; const Value r12_11720 = c.fn->held_()[1]; const Value p_11710 = c.fn->held_()[2]; const Value q2_11711 = c.fn->held_()[3]; const Value r0_11719 = c.fn->held_()[4];  Value A3_11758 = c[0]; Value i_11759 = c[1]; 
Value B13_11760 = element(L3_11723, ({ Value t7249 = add(i_11759, Value(1.0)); Jmod(num(t7249), num(lengthOf(L3_11723, SITE(4604)))); }));
const Value t7250 = listOf(f578(A3_11758, 1.0, r0_11719, r12_11720)); Value a0_11761 = element(t7250, 0.0); Value a1_11762 = element(t7250, 1.0); const Value t7251 = listOf(f578(B13_11760, (-1.0), r0_11719, r12_11720)); Value b0_11763 = element(t7251, 0.0); Value b1_11764 = element(t7251, 1.0); Value am_11765 = f579(A3_11758, 1.0); Value bm_11766 = f579(B13_11760, (-1.0));
if (truthy(({ const Value t7252 = am_11765; !truthy(t7252) ? t7252 : bm_11766; }))) {
{
double t2_11783 = ({ Value t7253 = am_11765; f580(t7253, a1_11762, bm_11766, b1_11764); });
if (((t2_11783 > 0.0) && (t2_11783 < 0.95))) {
{
(void)(a0_11761 = am_11765);
(void)(b0_11763 = bm_11766);
(void)(am_11765 = (bm_11766 = null));
}
}
}
}
Value ea_11767 = ({ const Value t7254 = am_11765; truthy(t7254) ? t7254 : a1_11762; }); Value eb_11768 = ({ const Value t7255 = bm_11766; truthy(t7255) ? t7255 : b1_11764; }); double ux_11769 = ({ Value t7256 = element(ea_11767, 0.0); (num(t7256) - num(element(a0_11761, 0.0))); }); double uy_11770 = ({ Value t7257 = element(ea_11767, 1.0); (num(t7257) - num(element(a0_11761, 1.0))); }); double t_11771 = ({ Value t7258 = a0_11761; f580(t7258, ea_11767, b0_11763, eb_11768); }); bool one9_11772 = ((t_11771 > 0.0) && (t_11771 < 0.95));
if (one9_11772) {
(void)(a0_11761 = (b0_11763 = listed({add(element(a0_11761, 0.0), Value((ux_11769 * t_11771))), add(element(a0_11761, 1.0), Value((uy_11770 * t_11771)))})));
}
double w_11773 = ({ double t7261 = ({ Value t7259 = element(b1_11764, 0.0); (num(t7259) - num(element(a1_11762, 0.0))); }); Jhypot(t7261, ({ Value t7260 = element(b1_11764, 1.0); (num(t7260) - num(element(a1_11762, 1.0))); })); }); double c2_11774 = Jmin(0.09, (w_11773 * 0.22));
Value p0_11776 = ({ Value t7263 = a0_11761; f582(t7263, ({ const Value t7262 = am_11765; truthy(t7262) ? t7262 : a1_11762; }), c2_11774); }); Value p1_11777 = f582(a1_11762, ({ const Value t7264 = am_11765; truthy(t7264) ? t7264 : a0_11761; }), c2_11774); Value p2_11778 = f582(b1_11764, ({ const Value t7265 = bm_11766; truthy(t7265) ? t7265 : b0_11763; }), c2_11774); Value p3_11779 = ({ Value t7267 = b0_11763; f582(t7267, ({ const Value t7266 = bm_11766; truthy(t7266) ? t7266 : b1_11764; }), c2_11774); }); double g0_11780 = ({ double t7269 = ({ Value t7268 = element(a1_11762, 1.0); std::atan2(num(t7268), num(element(a1_11762, 0.0))); }); (t7269 + (c2_11774 / num(r12_11720))); }); double g1_11781 = ({ double t7271 = ({ Value t7270 = element(b1_11764, 1.0); std::atan2(num(t7270), num(element(b1_11764, 0.0))); }); (t7271 - (c2_11774 / num(r12_11720))); });
(void)({ const Value t7272 = p_11710; ({ Arr* t7273 = array(1); spread(t7273, p0_11776); const Value t7273r = invoke(t7272, NM(187), SITE(4605), t7273->a, uint32_t(t7273->n)); keep(t7273); t7273r; }); });
if (truthy(am_11765)) {
{
(void)({ const Value t7274 = p_11710; ({ Arr* t7275 = array(1); spread(t7275, ({ Value t7276 = am_11765; f582(t7276, a0_11761, (c2_11774 * 0.5)); })); const Value t7275r = invoke(t7274, NM(186), SITE(4606), t7275->a, uint32_t(t7275->n)); keep(t7275); t7275r; }); });
(void)({ const Value t7277 = p_11710; ({ Arr* t7278 = array(2); spread(t7278, am_11765); spread(t7278, f582(am_11765, a1_11762, (c2_11774 * 0.5))); const Value t7278r = invoke(t7277, NM(243), SITE(4607), t7278->a, uint32_t(t7278->n)); keep(t7278); t7278r; }); });
}
}
(void)({ const Value t7279 = p_11710; ({ Arr* t7280 = array(1); spread(t7280, p1_11777); const Value t7280r = invoke(t7279, NM(186), SITE(4608), t7280->a, uint32_t(t7280->n)); keep(t7280); t7280r; }); });
(void)({ const Value t7281 = p_11710; ({ Arr* t7282 = array(3); spread(t7282, a1_11762); t7282->push(Value((num(r12_11720) * std::cos(g0_11780)))); t7282->push(Value((num(r12_11720) * std::sin(g0_11780)))); const Value t7282r = invoke(t7281, NM(243), SITE(4609), t7282->a, uint32_t(t7282->n)); keep(t7282); t7282r; }); });
double d_11782 = (g1_11781 - g0_11780);
while ((d_11782 < 0.0)) {
(void)(d_11782 = ({ double t7283 = d_11782; (t7283 + G.TAU12_942); }));
}
if ((d_11782 < 2.0)) {
(void)({ const Value t7284 = p_11710; ({ const Value t7285[] = {Value(0.0), Value(0.0), r12_11720, Value(g0_11780), Value((g0_11780 + d_11782))}; invoke(t7284, NM(196), SITE(4610), t7285, uint32_t(5)); }); });
}
(void)({ const Value t7286 = p_11710; ({ Arr* t7287 = array(2); spread(t7287, b1_11764); spread(t7287, p2_11778); const Value t7287r = invoke(t7286, NM(243), SITE(4611), t7287->a, uint32_t(t7287->n)); keep(t7287); t7287r; }); });
if (truthy(bm_11766)) {
{
(void)({ const Value t7288 = p_11710; ({ Arr* t7289 = array(1); spread(t7289, f582(bm_11766, b1_11764, (c2_11774 * 0.5))); const Value t7289r = invoke(t7288, NM(186), SITE(4612), t7289->a, uint32_t(t7289->n)); keep(t7289); t7289r; }); });
(void)({ const Value t7290 = p_11710; ({ Arr* t7291 = array(2); spread(t7291, bm_11766); spread(t7291, ({ Value t7292 = bm_11766; f582(t7292, b0_11763, (c2_11774 * 0.5)); })); const Value t7291r = invoke(t7290, NM(243), SITE(4613), t7291->a, uint32_t(t7291->n)); keep(t7291); t7291r; }); });
}
}
(void)({ const Value t7293 = p_11710; ({ Arr* t7294 = array(1); spread(t7294, p3_11779); const Value t7294r = invoke(t7293, NM(186), SITE(4614), t7294->a, uint32_t(t7294->n)); keep(t7294); t7294r; }); });
if (one9_11772) {
(void)({ const Value t7295 = p_11710; ({ Arr* t7296 = array(2); spread(t7296, a0_11761); spread(t7296, p0_11776); const Value t7296r = invoke(t7295, NM(243), SITE(4615), t7296->a, uint32_t(t7296->n)); keep(t7296); t7296r; }); });
} else {
{
Value k_11789 = ({ Value t7297 = b0_11763; f582(t7297, a0_11761, c2_11774); }); Value h4_11790 = ({ Value t7298 = a0_11761; f582(t7298, b0_11763, c2_11774); });
(void)({ const Value t7299 = p_11710; ({ Arr* t7300 = array(2); spread(t7300, b0_11763); spread(t7300, k_11789); const Value t7300r = invoke(t7299, NM(243), SITE(4616), t7300->a, uint32_t(t7300->n)); keep(t7300); t7300r; }); });
(void)({ const Value t7301 = p_11710; ({ Arr* t7302 = array(1); spread(t7302, h4_11790); const Value t7302r = invoke(t7301, NM(186), SITE(4617), t7302->a, uint32_t(t7302->n)); keep(t7302); t7302r; }); });
(void)({ const Value t7303 = p_11710; ({ Arr* t7304 = array(2); spread(t7304, a0_11761); spread(t7304, p0_11776); const Value t7304r = invoke(t7303, NM(243), SITE(4618), t7304->a, uint32_t(t7304->n)); keep(t7304); t7304r; }); });
}
}
(void)({ const Value t7305 = p_11710; invoke(t7305, NM(185), SITE(4619), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_11723, SITE(4620)), Value(14.0), 2) || (Jmod(num(i_11759), 2.0) == 0.0))) {
{
(void)({ const Value t7306 = q2_11711; ({ Arr* t7307 = array(1); spread(t7307, f577(A3_11758, Value(0.15), Value(0.0))); const Value t7307r = invoke(t7306, NM(187), SITE(4621), t7307->a, uint32_t(t7307->n)); keep(t7307); t7307r; }); });
(void)({ const Value t7308 = q2_11711; ({ Arr* t7309 = array(1); spread(t7309, f577(A3_11758, Value(0.95), get(A3_11758, NM(617), SITE(4622)))); const Value t7309r = invoke(t7308, NM(186), SITE(4623), t7309->a, uint32_t(t7309->n)); keep(t7309); t7309r; }); });
}
}
return undefined;
}
// sweep 26555
Value f645(Value q2_12155, double w_12156, double al_12157, double d2_12158, Value lit7_12044, Value ctx_12009, double u_12035, Value topL_12040, Value footL_12041, Value lum2_12030, Value fill_12029, Value d_12016, Value base10_12037) { 
for (Walk t8239(lit7_12044); t8239.next();) { Value l_12159 = t8239.now();
{
if (truthy(({ const Value t8240 = element(l_12159, 5.0); !truthy(t8240) ? t8240 : Value(less(element(l_12159, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t8241 = ctx_12009; invoke(t8241, NM(35), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8242 = ctx_12009; ({ const Value t8243[] = {Value(((num(element(l_12159, 0.0)) * d2_12158) / u_12035)), Value(((num(element(l_12159, 1.0)) * d2_12158) / u_12035))}; invoke(t8242, NM(201), SITE(5345), t8243, uint32_t(2)); }); });
(void)({ const Value t8244 = f632(l_12159, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_12009, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016); set(ctx_12009, NM(179), t8244, SITE(5346)); t8244; });
(void)f628(Value(w_12156), Value(({ double t8245 = (al_12157 * num(element(l_12159, 2.0))); (t8245 * (truthy(element(l_12159, 5.0)) ? 0.55 : 1.0)); })), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8246 = ctx_12009; ({ const Value t8247[] = {q2_12155}; invoke(t8246, NM(184), SITE(5347), t8247, uint32_t(1)); }); });
(void)({ const Value t8248 = ctx_12009; invoke(t8248, NM(40), SITE(5348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 27096
Value f669(Value m3_12288, bool fine_12293, Value base10_12037, Value ctx_12009, Value line9_12292, Value lv_12022, Value tone3_12027, double fin2_12024, Value blur3_12286, double turn6_12287, double u_12035) { Globals& G = *now_; 
if ((!truthy(get(m3_12288, NM(262), SITE(5857))) || !fine_12293)) {
return undefined;
}
const Value t8922 = listOf(get(m3_12288, NM(262), SITE(5858))); Value A3_12303 = element(t8922, 0.0); Value B13_12304 = element(t8922, 1.0); Value H6_12305 = element(t8922, 3.0);
(void)f665(Value(function(w670, "", 0, {A3_12303, B13_12304, base10_12037, ctx_12009, line9_12292, tone3_12027, Value(u_12035)}, 2)), ctx_12009, turn6_12287);
if (equal(lv_12022, Value(2.0))) {
{
(void)({ const Value t8924 = ({ const Value t8923[] = {TX(464)}; call(tone3_12027, undefined, t8923, uint32_t(1)); }); set(ctx_12009, NM(27), t8924, SITE(5859)); t8924; });
(void)({ const double t8926 = ({ double t8925 = (num(base10_12037) * fin2_12024); (t8925 * (1.0 - num(blur3_12286))); }); set(ctx_12009, NM(30), Value(t8926), SITE(5860)); t8926; });
(void)({ const Value t8927 = ctx_12009; invoke(t8927, NM(180), SITE(5861), nullptr, uint32_t(0)); });
{ double k2_12306 = 0.0;
for (; ({ double t8929 = k2_12306; (t8929 < (num(H6_12305) * 3.0)); }); (k2_12306 = (k2_12306 + 1.0))) {
{
double t_12307 = ({ double t8931 = ({ double t8930 = k2_12306; (t8930 * G.TAU12_942); }); (t8931 / (num(H6_12305) * 3.0)); }); Value q2_12308 = add(B13_12304, Value(({ double t8933 = (num(A3_12303) - num(B13_12304)); (t8933 * num(({ Value t8932 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t8932, Jmod(k2_12306, 3.0)); }))); }))); double x2_12309 = (num(q2_12308) * std::cos(t_12307)); double y2_12310 = (num(q2_12308) * std::sin(t_12307));
(void)({ const Value t8934 = ctx_12009; ({ const Value t8935[] = {Value((x2_12309 + 0.42)), Value(y2_12310)}; invoke(t8934, NM(187), SITE(5862), t8935, uint32_t(2)); }); });
(void)({ const Value t8936 = ctx_12009; ({ const Value t8937[] = {Value(x2_12309), Value(y2_12310), Value(0.42), Value(0.0), Value(G.TAU12_942)}; invoke(t8936, NM(196), SITE(5863), t8937, uint32_t(5)); }); });
}
} }
(void)({ const Value t8938 = ctx_12009; invoke(t8938, NM(182), SITE(5864), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8939 = base10_12037; set(ctx_12009, NM(30), t8939, SITE(5865)); t8939; });
(void)({ const Value t8941 = ({ const Value t8940[] = {TX(490)}; call(tone3_12027, undefined, t8940, uint32_t(1)); }); set(ctx_12009, NM(179), t8941, SITE(5866)); t8941; });
(void)({ const double t8942 = 1.3; set(ctx_12009, NM(183), Value(t8942), SITE(5867)); t8942; });
(void)({ const Value t8943 = ctx_12009; invoke(t8943, NM(180), SITE(5868), nullptr, uint32_t(0)); });
{ double k2_12311 = 0.0;
for (; (k2_12311 < 6.0); (k2_12311 = (k2_12311 + 1.0))) {
{
double t_12312 = (({ double t8945 = k2_12311; (t8945 * G.TAU12_942); }) / 6.0);
(void)({ const Value t8946 = ctx_12009; ({ const Value t8947[] = {Value(((num(get(m3_12288, NM(633), SITE(5869))) * 0.7) * std::cos((t_12312 - 0.3)))), Value(((num(get(m3_12288, NM(633), SITE(5870))) * 0.7) * std::sin((t_12312 - 0.3))))}; invoke(t8946, NM(187), SITE(5871), t8947, uint32_t(2)); }); });
(void)({ const Value t8948 = ctx_12009; ({ const Value t8949[] = {Value((num(add(B13_12304, Value(0.5))) * std::cos(t_12312))), Value((num(add(B13_12304, Value(0.5))) * std::sin(t_12312)))}; invoke(t8948, NM(186), SITE(5872), t8949, uint32_t(2)); }); });
}
} }
(void)({ const Value t8950 = ctx_12009; invoke(t8950, NM(184), SITE(5873), nullptr, uint32_t(0)); });
return undefined;
}
// lorry 27199
Value f672(bool deep4_12314, double l_12315, double turn6_12316, Value blur3_12317, Value ctx_12009, Value tone3_12027, Value base10_12037) { 

(void)({ const Value t8993 = base10_12037; set(ctx_12009, NM(30), t8993, SITE(5910)); t8993; });
(void)({ const Value t8994 = TX(496); set(ctx_12009, NM(179), t8994, SITE(5911)); t8994; });
(void)({ const double t8995 = (0.8 * l_12315); set(ctx_12009, NM(183), Value(t8995), SITE(5912)); t8995; });
Value C6_12320 = listed({TX(497), TX(498), TX(499), TX(500), TX(501)});
(void)f673(1.0, C6_12320, ctx_12009, turn6_12316, tone3_12027);
if (deep4_12314) {
{
(void)f673(0.88, listed({TX(433), TX(464), TX(489), TX(501)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(10.0, 0.68, 0.1, TX(472), MISSING, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.63, listed({TX(486), TX(487), TX(501)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(8.0, 0.5, 0.06, TX(502), MISSING, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.33, listed({TX(503), TX(501), TX(489)}), ctx_12009, turn6_12316, tone3_12027);
(void)f673(0.2, C6_12320, ctx_12009, turn6_12316, tone3_12027);
}
} else {
{
(void)f673(0.9, listed({TX(501), TX(504), TX(495), TX(505), TX(498)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(10.0, 0.7, 0.095, TX(433), MISSING, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.54, listed({TX(498), TX(501), TX(506)}), ctx_12009, turn6_12316, tone3_12027);
(void)f675(10.0, 0.42, 0.055, TX(507), 0.5, ctx_12009, tone3_12027, base10_12037, blur3_12317);
(void)f673(0.29, C6_12320, ctx_12009, turn6_12316, tone3_12027);
}
}
return undefined;
}
// function 28260
Value w715(const Call& c) { (void)c;     Value x_12653 = c[0]; 
return x_12653;
}
// under3 28528
Value f724(Value c2_12731, Value o_12732, Value x_12733, double y_12734, double m3_12735, double a2_12736, Value dark5_12737, Value time_12738, bool lit7_12739) { Globals& G = *now_; 
if ((!truthy(get(o_12732, NM(742), SITE(6755))) && !truthy(({ const Value t10075 = get(o_12732, NM(743), SITE(6756)); !truthy(t10075) ? t10075 : get(o_12732, NM(73), SITE(6757)); })))) {
return undefined;
}
(void)({ const Value t10076 = c2_12731; invoke(t10076, NM(35), SITE(6758), nullptr, uint32_t(0)); });
(void)({ const Value t10077 = c2_12731; ({ const Value t10078[] = {x_12733, Value(y_12734)}; invoke(t10077, NM(201), SITE(6759), t10078, uint32_t(2)); }); });
(void)({ const Value t10079 = c2_12731; ({ const Value t10080[] = {Value((-a2_12736))}; invoke(t10079, NM(650), SITE(6760), t10080, uint32_t(1)); }); });
(void)({ const Value t10081 = TX(623); set(c2_12731, NM(238), t10081, SITE(6761)); t10081; });

if (truthy(get(o_12732, NM(742), SITE(6762)))) {
{
(void)({ const Value t10082 = TX(110); set(c2_12731, NM(238), t10082, SITE(6763)); t10082; });
Value q2_12748 = ({ const Value t10083[] = {get(o_12732, NM(742), SITE(6764))}; call(G.hexOf_1048, undefined, t10083, uint32_t(1)); }); double A3_12749 = (0.1 + (0.62 * num(dark5_12737))); double L3_12750 = (num(get(o_12732, NM(59), SITE(6765))) * m3_12735);
(void)f725(0.0, (0.1 * m3_12735), (L3_12750 * 0.62), (0.85 * m3_12735), q2_12748, A3_12749, c2_12731);
(void)({ const Value t10085 = ({ const Value t10084[] = {q2_12748, Value((0.25 + (0.7 * num(dark5_12737))))}; call(G.rgba_1047, undefined, t10084, uint32_t(2)); }); set(c2_12731, NM(27), t10085, SITE(6766)); t10085; });
(void)({ const Value t10086 = c2_12731; ({ const Value t10087[] = {Value(((-L3_12750) * 0.27)), Value(((-0.17) * m3_12735)), Value((L3_12750 * 0.54)), Value(Jmax(1.2, (0.05 * m3_12735)))}; invoke(t10086, NM(46), SITE(6767), t10087, uint32_t(4)); }); });
(void)({ const Value t10088 = TX(623); set(c2_12731, NM(238), t10088, SITE(6768)); t10088; });
}
}
if (truthy(({ const Value t10089 = get(o_12732, NM(743), SITE(6769)); !truthy(t10089) ? t10089 : get(o_12732, NM(73), SITE(6770)); }))) {
{
Value C22_12751 = ({ Value t10090 = G.COLS_1046; element(t10090, get(o_12732, NM(73), SITE(6771))); }); double t_12752 = ({ double t10091 = (num(time_12738) * 2.0); (t10091 * G.TAU14_1022); }); double s2_12753 = (0.5 + (0.5 * std::sin(num(add(Value(t_12752), ({ const Value t10092 = get(o_12732, NM(50), SITE(6772)); truthy(t10092) ? t10092 : Value(0.0); })))))); double A3_12754 = (0.05 + ((lit7_12739 ? 0.13 : (truthy(get(o_12732, NM(553), SITE(6773))) ? 0.2 : 0.32)) * num(dark5_12737)));
(void)({ double t10093 = (((-num(get(o_12732, NM(145), SITE(6774)))) * 1.2) * m3_12735); f725(t10093, ((-0.2) * m3_12735), (9.0 * m3_12735), (2.6 * m3_12735), element(C22_12751, 0.0), (A3_12754 * (0.35 + (0.65 * s2_12753))), c2_12731); });
(void)({ double t10094 = ((num(get(o_12732, NM(145), SITE(6775))) * 1.2) * m3_12735); f725(t10094, ((-0.2) * m3_12735), (9.0 * m3_12735), (2.6 * m3_12735), element(C22_12751, 1.0), (A3_12754 * (1.0 - (0.65 * s2_12753))), c2_12731); });
}
}
(void)({ const Value t10095 = c2_12731; invoke(t10095, NM(40), SITE(6776), nullptr, uint32_t(0)); });
return undefined;
}
// function 28677
Value w730(const Call& c) { (void)c;   const Value c2_12797 = c.fn->held_()[0];  Value p_12815 = c[0]; Value i_12816 = c[1]; 
return ({ const Value t10362 = c2_12797; const Value t10363 = element(t10362, (truthy(i_12816) ? TX(116) : TX(117))); ({ const Value t10364[] = {element(p_12815, 0.0), element(p_12815, 1.0)}; call(t10363, t10362, t10364, uint32_t(2)); }); });
}
// f3 30248
double f746(double s2_12926, Value q2_12919, Value p_12918) { 
return ({ Value t10588 = ({ Value t10585 = get(q2_12919, NM(8), SITE(7180)); add(t10585, Value(({ double t10584 = std::tan(num(get(q2_12919, NM(126), SITE(7181)))); (t10584 * (s2_12926 - num(get(q2_12919, NM(78), SITE(7182))))); }))); }); (num(t10588) - num(({ Value t10587 = get(p_12918, NM(8), SITE(7183)); add(t10587, Value(({ double t10586 = std::tan(num(get(p_12918, NM(126), SITE(7184)))); (t10586 * (s2_12926 - num(get(p_12918, NM(78), SITE(7185))))); }))); }))); });
}
// put7 33345
Value f767(Value got_13186, Value c2_13159, bool big3_13172, double w_13166, Value line9_13169) { Globals& G = *now_; 
if (!truthy(lengthOf(got_13186, SITE(7702)))) {
return undefined;
}
Value l_13220 = ({ const Value t11280 = got_13186; ({ const Value t11281[] = {Value(0.0)}; invoke(t11280, NM(344), SITE(7703), t11281, uint32_t(1)); }); }); Value cols3_13221 = ({ const Value t11287 = ({ Arr* t11282 = array(1); spread(t11282, ({ const Value t11283[] = {({ const Value t11286 = ({ const Value t11284 = l_13220; ({ const Value t11285[] = {Value(function(w769, "", 1, {}, 2))}; invoke(t11284, NM(16), SITE(7704), t11285, uint32_t(1)); }); }); invoke(t11286, NM(222), SITE(7705), nullptr, uint32_t(0)); })}; construct(global(NM(483), SITE(7706)), t11283, uint32_t(1)); })); Value{t11282}; }); invoke(t11287, NM(222), SITE(7707), nullptr, uint32_t(0)); });
(void)({ const Value t11288[] = {Value(function(w770, "", 0, {Value(big3_13172), l_13220, Value(w_13166), line9_13169, c2_13159, cols3_13221}, 2))}; call(G.plain_506, undefined, t11288, uint32_t(1)); });
return undefined;
}
// bubble 33549
Value w792(const Call& c) { Globals& G = *now_; (void)c;     Value K_13288 = c[0]; const Value t11431 = listOf(c[1]); Value X_13289 = element(t11431, 0.0); Value Y_13290 = element(t11431, 1.0); Value R5_13291 = c[2]; Value col_13292 = c[3]; Value n3_13293 = c[4]; Value dark5_13294 = c[5]; 
const Value t11432 = K_13288; needObject(t11432); Value c2_13295 = get(t11432, NM(160), SITE(7788)); Value w_13296 = get(t11432, NM(4), SITE(7789)); bool big3_13297 = less(w_13296, Value(0.11), 0);
(void)({ const Value t11433 = c2_13295; invoke(t11433, NM(180), SITE(7790), nullptr, uint32_t(0)); });
(void)({ const Value t11434 = c2_13295; ({ const Value t11435[] = {Value((num(X_13289) - (num(R5_13291) * 0.62))), Value((num(Y_13290) - (num(R5_13291) * 0.86)))}; invoke(t11434, NM(187), SITE(7791), t11435, uint32_t(2)); }); });
(void)({ const Value t11436 = c2_13295; ({ const Value t11437[] = {add(X_13289, Value((num(R5_13291) * 0.56))), Value((num(Y_13290) - (num(R5_13291) * 0.9)))}; invoke(t11436, NM(186), SITE(7792), t11437, uint32_t(2)); }); });
(void)({ const Value t11438 = col_13292; set(c2_13295, NM(179), t11438, SITE(7793)); t11438; });
(void)({ const Value t11440 = ({ const Value t11439[] = {Value(0.05), Value((1.1 * num(w_13296)))}; call(G.max2_1195, undefined, t11439, uint32_t(2)); }); set(c2_13295, NM(183), t11440, SITE(7794)); t11440; });
(void)({ const Value t11441 = c2_13295; invoke(t11441, NM(184), SITE(7795), nullptr, uint32_t(0)); });
(void)({ const Value t11442 = c2_13295; invoke(t11442, NM(180), SITE(7796), nullptr, uint32_t(0)); });
(void)({ const Value t11443 = c2_13295; ({ const Value t11444[] = {X_13289, Y_13290, R5_13291, Value(0.0), Value(G.TAU16_1191)}; invoke(t11443, NM(196), SITE(7797), t11444, uint32_t(5)); }); });
(void)({ const Value t11447 = (truthy(dark5_13294) ? TX(655) : glue({TX(94), Value(double(i32((178.0 + (77.0 * num(n3_13293)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_13293)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_13293)))) | i32(0.0))), TX(1), ({ const Value t11445 = Value((0.15 + (0.16 * num(n3_13293)))); ({ const Value t11446[] = {Value(3.0)}; invoke(t11445, NM(195), SITE(7798), t11446, uint32_t(1)); }); }), TX(22)})); set(c2_13295, NM(27), t11447, SITE(7799)); t11447; });
(void)({ const Value t11448 = c2_13295; invoke(t11448, NM(182), SITE(7800), nullptr, uint32_t(0)); });
(void)({ const Value t11449 = TX(656); set(c2_13295, NM(179), t11449, SITE(7801)); t11449; });
(void)({ const Value t11451 = ({ const Value t11450[] = {Value(0.011), Value((0.8 * num(w_13296)))}; call(G.max2_1195, undefined, t11450, uint32_t(2)); }); set(c2_13295, NM(183), t11451, SITE(7802)); t11451; });
(void)({ const Value t11452 = c2_13295; invoke(t11452, NM(184), SITE(7803), nullptr, uint32_t(0)); });
if (big3_13297) {
{
(void)({ const Value t11453 = c2_13295; invoke(t11453, NM(180), SITE(7804), nullptr, uint32_t(0)); });
(void)({ const Value t11454 = c2_13295; ({ const Value t11455[] = {X_13289, Y_13290, Value((num(R5_13291) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11454, NM(196), SITE(7805), t11455, uint32_t(5)); }); });
(void)({ const Value t11456 = TX(657); set(c2_13295, NM(179), t11456, SITE(7806)); t11456; });
(void)({ const Value t11458 = ({ const Value t11457[] = {Value(0.018), Value((0.9 * num(w_13296)))}; call(G.max2_1195, undefined, t11457, uint32_t(2)); }); set(c2_13295, NM(183), t11458, SITE(7807)); t11458; });
(void)({ const Value t11459 = c2_13295; invoke(t11459, NM(184), SITE(7808), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 35192
Value w929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13422 = c.fn->held_()[0]; const bool near13_13432 = truthy(c.fn->held_()[1]); const double px3_13426 = num(c.fn->held_()[2]); const bool blink2_13449 = truthy(c.fn->held_()[3]); Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_13443 = c.fn->held_()[5]; const Value hcol_13442 = c.fn->held_()[6]; const Value pat_13440 = c.fn->held_()[7]; const Value face5_13490 = c.fn->held_()[8]; const bool fine_13431 = truthy(c.fn->held_()[9]); const Value al_13454 = c.fn->held_()[10]; const Value line9_13435 = c.fn->held_()[11]; const double lw_13434 = num(c.fn->held_()[12]); const double hs_13481 = num(c.fn->held_()[13]); const Value id_13428 = c.fn->held_()[14]; const Value o_13421 = c.fn->held_()[15]; const Value pale2_13444 = c.fn->held_()[16]; const Value other2_13441 = c.fn->held_()[17]; const Value base10_13439 = c.fn->held_()[18]; const Value chew_13450 = c.fn->held_()[19]; const bool young2_13427 = truthy(c.fn->held_()[20]); const Value suit2_13436 = c.fn->held_()[21]; const Value T5_13429 = c.fn->held_()[22]; const Value itch_13448 = c.fn->held_()[23]; const Value eat_13455 = c.fn->held_()[24]; const Value name_13417 = c.fn->held_()[25]; const Value given3_13438 = c.fn->held_()[26]; const double m3_13425 = num(c.fn->held_()[27]); const bool close3_13433 = truthy(c.fn->held_()[28]); const double flick22_13452 = num(c.fn->held_()[29]); const double flick3_13451 = num(c.fn->held_()[30]); const Value ha_13484 = c.fn->held_()[31]; const bool step4_13430 = truthy(c.fn->held_()[32]); const double ph_13456 = num(c.fn->held_()[33]);   
Value iris_13729 = (truthy(get(q2_13422, NM(953), SITE(8782))) ? TX(833) : (truthy(({ const Value t13277 = ({ const Value t13275 = ({ const Value t13274 = get(q2_13422, NM(939), SITE(8777)); !truthy(t13274) ? t13274 : Value(!truthy(get(q2_13422, NM(658), SITE(8778)))); }); !truthy(t13275) ? t13275 : Value(!truthy(get(q2_13422, NM(940), SITE(8779)))); }); truthy(t13277) ? t13277 : ({ const Value t13276 = get(q2_13422, NM(165), SITE(8780)); !truthy(t13276) ? t13276 : Value(!truthy(get(q2_13422, NM(940), SITE(8781)))); }); })) ? TX(834) : TX(835))); Value eyeAt_13730 = Value(function(w930, "eyeAt", 3, {Value(near13_13432), Value(px3_13426), Value(blink2_13449), Value(reinterpret_cast<uint64_t>(c2_13416), 0), ink2_13443, hcol_13442, iris_13729, q2_13422}, 2)); bool wmark_13731 = (((((equal(pat_13440, TX(781)) || equal(pat_13440, TX(836))) || equal(pat_13440, TX(788))) || equal(pat_13440, TX(837))) || equal(pat_13440, TX(838))) || equal(pat_13440, TX(774))); Value white2_13732 = (wmark_13731 ? (less(element(({ const Value t13278[] = {hcol_13442}; call(G.rgb4_1226, undefined, t13278, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(839)) : Value(0.0));
if (truthy(face5_13490)) {
{
const Value t13279 = listOf(get(q2_13422, NM(801), SITE(8783))); Value a2_13736 = element(t13279, 0.0); Value b_13737 = element(t13279, 1.0); Value l_13738 = element(t13279, 2.0); Value dy_13739 = element(get(q2_13422, NM(954), SITE(8784)), 1.0);
(void)f901(true, q2_13422, young2_13427, o_13421, near13_13432, m3_13425, c2_13416, close3_13433, face5_13490, id_13428);
(void)f901(false, q2_13422, young2_13427, o_13421, near13_13432, m3_13425, c2_13416, close3_13433, face5_13490, id_13428);
Value E2_13740 = get(q2_13422, NM(948), SITE(8785));
for (Walk t13280(listed({Value((-1.0)), Value(1.0)})); t13280.next();) { Value sg_13743 = t13280.now();
{
bool flap_13744 = (equal(element(E2_13740, 5.0), TX(798)) || equal(element(E2_13740, 5.0), TX(799))); bool up6_13745 = (equal(element(E2_13740, 5.0), TX(800)) || equal(element(E2_13740, 5.0), TX(91)));
(void)f900(listed({Value(((num(sg_13743) * num(a2_13736)) * (up6_13745 ? 0.62 : 0.9))), Value((up6_13745 ? 0.13 : 0.075)), Value((num(element(E2_13740, 2.0)) * (up6_13745 ? 0.95 : 0.92))), element(E2_13740, 3.0), Value((up6_13745 ? 1.25 : (flap_13744 ? (-1.15) : (truthy(get(q2_13422, NM(932), SITE(8786))) ? 1.25 : (0.12 + (less(element(E2_13740, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_13740, 5.0)}), false, sg_13743, undefined, hcol_13442, flick22_13452, flick3_13451, face5_13490, ha_13484, step4_13430, ph_13456, eat_13455, c2_13416, near13_13432, al_13454, line9_13435, lw_13434, hs_13481);
}
}
(void)({ const Value t13281 = c2_13416->v; invoke(t13281, NM(180), SITE(8787), nullptr, uint32_t(0)); });
(void)({ const Value t13282 = c2_13416->v; ({ const Value t13283[] = {Value(0.0), Value(0.15)}; invoke(t13282, NM(187), SITE(8788), t13283, uint32_t(2)); }); });
(void)({ const Value t13284 = c2_13416->v; ({ const Value t13285[] = {Value((num(a2_13736) * 1.05)), Value(0.16), Value((num(a2_13736) * 1.25)), Value(0.04), Value((num(a2_13736) * 0.95)), Value((-0.06))}; invoke(t13284, NM(244), SITE(8789), t13285, uint32_t(6)); }); });
(void)({ const Value t13286 = c2_13416->v; ({ const Value t13287[] = {Value((num(a2_13736) * 0.75)), Value(((-num(l_13738)) * 0.4)), Value((num(b_13737) * 1.25)), Value(((-num(l_13738)) * 0.5)), Value((num(b_13737) * 1.15)), Value(((-num(l_13738)) * 0.68))}; invoke(t13286, NM(244), SITE(8790), t13287, uint32_t(6)); }); });
(void)({ const Value t13288 = c2_13416->v; ({ const Value t13289[] = {Value((num(b_13737) * 1.05)), Value(((-num(l_13738)) * 0.86)), Value((num(b_13737) * 0.5)), Value(((-num(l_13738)) * 0.88)), Value(0.0), Value(((-num(l_13738)) * 0.88))}; invoke(t13288, NM(244), SITE(8791), t13289, uint32_t(6)); }); });
(void)({ const Value t13290 = c2_13416->v; ({ const Value t13291[] = {Value(((-num(b_13737)) * 0.5)), Value(((-num(l_13738)) * 0.88)), Value(((-num(b_13737)) * 1.05)), Value(((-num(l_13738)) * 0.86)), Value(((-num(b_13737)) * 1.15)), Value(((-num(l_13738)) * 0.68))}; invoke(t13290, NM(244), SITE(8792), t13291, uint32_t(6)); }); });
(void)({ const Value t13292 = c2_13416->v; ({ const Value t13293[] = {Value(((-num(b_13737)) * 1.25)), Value(((-num(l_13738)) * 0.5)), Value(((-num(a2_13736)) * 0.75)), Value(((-num(l_13738)) * 0.4)), Value(((-num(a2_13736)) * 0.95)), Value((-0.06))}; invoke(t13292, NM(244), SITE(8793), t13293, uint32_t(6)); }); });
(void)({ const Value t13294 = c2_13416->v; ({ const Value t13295[] = {Value(((-num(a2_13736)) * 1.25)), Value(0.04), Value(((-num(a2_13736)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t13294, NM(244), SITE(8794), t13295, uint32_t(6)); }); });
(void)({ const Value t13296 = c2_13416->v; invoke(t13296, NM(185), SITE(8795), nullptr, uint32_t(0)); });
if (fine_13431) {
{
(void)({ Value t13298 = c2_13416->v; ({ const double t13297 = (num(al_13454) * 0.72); set(t13298, NM(30), Value(t13297), SITE(8796)); t13297; }); });
(void)({ const Value t13299 = line9_13435; set(c2_13416->v, NM(179), t13299, SITE(8797)); t13299; });
(void)({ const double t13300 = ((lw_13434 * 2.0) / hs_13481); set(c2_13416->v, NM(183), Value(t13300), SITE(8798)); t13300; });
(void)({ const Value t13301 = c2_13416->v; invoke(t13301, NM(184), SITE(8799), nullptr, uint32_t(0)); });
(void)({ const Value t13302 = al_13454; set(c2_13416->v, NM(30), t13302, SITE(8800)); t13302; });
}
}
(void)({ const Value t13303 = hcol_13442; set(c2_13416->v, NM(27), t13303, SITE(8801)); t13303; });
(void)({ const Value t13304 = c2_13416->v; invoke(t13304, NM(182), SITE(8802), nullptr, uint32_t(0)); });
(void)({ const Value t13305 = c2_13416->v; invoke(t13305, NM(35), SITE(8803), nullptr, uint32_t(0)); });
(void)({ const Value t13306 = c2_13416->v; invoke(t13306, NM(317), SITE(8804), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13309 = ({ const Value t13308 = get(q2_13422, NM(955), SITE(8805)); !truthy(t13308) ? t13308 : Value(less(({ const Value t13307[] = {id_13428, Value(45.0)}; call(G.hash_260, undefined, t13307, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t13309) ? t13309 : white2_13732; }))) {
{
(void)({ const Value t13310 = c2_13416->v; invoke(t13310, NM(180), SITE(8806), nullptr, uint32_t(0)); });
(void)({ const Value t13311 = c2_13416->v; ({ const Value t13312[] = {Value((-0.02)), Value(0.16)}; invoke(t13311, NM(187), SITE(8807), t13312, uint32_t(2)); }); });
(void)({ const Value t13313 = c2_13416->v; ({ const Value t13314[] = {Value(0.02), Value(0.16)}; invoke(t13313, NM(186), SITE(8808), t13314, uint32_t(2)); }); });
(void)({ const Value t13315 = c2_13416->v; ({ const Value t13316[] = {Value((num(b_13737) * 0.5)), Value(((-num(l_13738)) * 0.8))}; invoke(t13315, NM(186), SITE(8809), t13316, uint32_t(2)); }); });
(void)({ const Value t13317 = c2_13416->v; ({ const Value t13318[] = {Value(((-num(b_13737)) * 0.5)), Value(((-num(l_13738)) * 0.8))}; invoke(t13317, NM(186), SITE(8810), t13318, uint32_t(2)); }); });
(void)({ const Value t13319 = c2_13416->v; invoke(t13319, NM(185), SITE(8811), nullptr, uint32_t(0)); });
(void)({ Value t13324 = c2_13416->v; ({ const Value t13323 = (truthy(({ const Value t13322 = white2_13732; !truthy(t13322) ? t13322 : get(o_13421, NM(318), SITE(8813)); })) ? ({ const Value t13320 = o_13421; ({ const Value t13321[] = {white2_13732}; invoke(t13320, NM(318), SITE(8812), t13321, uint32_t(1)); }); }) : pale2_13444); set(t13324, NM(27), t13323, SITE(8814)); t13323; }); });
(void)({ const Value t13325 = c2_13416->v; invoke(t13325, NM(182), SITE(8815), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13326 = get(q2_13422, NM(940), SITE(8816)); truthy(t13326) ? t13326 : get(q2_13422, NM(36), SITE(8817)); }))) {
{
(void)({ const Value t13327 = c2_13416->v; invoke(t13327, NM(180), SITE(8818), nullptr, uint32_t(0)); });
(void)({ const Value t13328 = c2_13416->v; ({ const Value t13329[] = {Value(0.0), Value(((-num(l_13738)) * 0.74)), Value((num(b_13737) * 1.3)), Value((num(l_13738) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13328, NM(181), SITE(8819), t13329, uint32_t(7)); }); });
(void)({ Value t13333 = c2_13416->v; ({ const Value t13332 = (truthy(get(q2_13422, NM(36), SITE(8820))) ? pale2_13444 : (equal(pat_13440, TX(781)) ? ({ const Value t13330[] = {pale2_13444, TX(802), Value(0.5)}; call(G.blend3_1228, undefined, t13330, uint32_t(3)); }) : ({ const Value t13331[] = {hcol_13442, TX(816), Value(0.55)}; call(G.blend3_1228, undefined, t13331, uint32_t(3)); }))); set(t13333, NM(27), t13332, SITE(8821)); t13332; }); });
(void)({ const Value t13334 = c2_13416->v; invoke(t13334, NM(182), SITE(8822), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13335 = equal(pat_13440, TX(840)); t13335 ? Value(t13335) : get(q2_13422, NM(818), SITE(8823)); }))) {
{
(void)({ Value t13338 = c2_13416->v; ({ const Value t13337 = ({ const Value t13336[] = {hcol_13442, TX(775), Value(0.72)}; call(G.blend3_1228, undefined, t13336, uint32_t(3)); }); set(t13338, NM(27), t13337, SITE(8824)); t13337; }); });
for (Walk t13339(listed({Value((-1.0)), Value(1.0)})); t13339.next();) { Value sg_13746 = t13339.now();
{
(void)({ const Value t13340 = c2_13416->v; invoke(t13340, NM(180), SITE(8825), nullptr, uint32_t(0)); });
(void)({ const Value t13341 = c2_13416->v; ({ const Value t13342[] = {Value(((num(sg_13746) * num(a2_13736)) * 0.5)), Value(0.1)}; invoke(t13341, NM(187), SITE(8826), t13342, uint32_t(2)); }); });
(void)({ const Value t13343 = c2_13416->v; ({ const Value t13344[] = {Value(((num(sg_13746) * num(a2_13736)) * 0.95)), Value(0.02)}; invoke(t13343, NM(186), SITE(8827), t13344, uint32_t(2)); }); });
(void)({ const Value t13345 = c2_13416->v; ({ const Value t13346[] = {Value(((num(sg_13746) * num(b_13737)) * 0.95)), Value(((-num(l_13738)) * 0.6))}; invoke(t13345, NM(186), SITE(8828), t13346, uint32_t(2)); }); });
(void)({ const Value t13347 = c2_13416->v; ({ const Value t13348[] = {Value(((num(sg_13746) * num(b_13737)) * 0.4)), Value(((-num(l_13738)) * 0.55))}; invoke(t13347, NM(186), SITE(8829), t13348, uint32_t(2)); }); });
(void)({ const Value t13349 = c2_13416->v; invoke(t13349, NM(185), SITE(8830), nullptr, uint32_t(0)); });
(void)({ const Value t13350 = c2_13416->v; invoke(t13350, NM(182), SITE(8831), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t13352 = ((((equal(pat_13440, TX(789)) || equal(pat_13440, TX(790))) || equal(pat_13440, TX(841))) || equal(pat_13440, TX(791))) || equal(pat_13440, TX(842))); t13352 ? Value(t13352) : ({ const bool t13351 = equal(pat_13440, TX(823)); !t13351 ? Value(t13351) : get(q2_13422, NM(921), SITE(8832)); }); }))) {
{
(void)({ const Value t13353 = c2_13416->v; invoke(t13353, NM(180), SITE(8833), nullptr, uint32_t(0)); });
(void)({ const Value t13354 = c2_13416->v; ({ const Value t13355[] = {Value(0.0), Value(((-num(l_13738)) * 0.7)), Value((num(a2_13736) * 0.8)), Value((num(l_13738) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13354, NM(181), SITE(8834), t13355, uint32_t(7)); }); });
(void)({ const Value t13356 = other2_13441; set(c2_13416->v, NM(27), t13356, SITE(8835)); t13356; });
(void)({ const Value t13357 = c2_13416->v; invoke(t13357, NM(182), SITE(8836), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t13359 = (equal(pat_13440, TX(791)) || equal(pat_13440, TX(843))); t13359 ? Value(t13359) : ({ const Value t13358 = get(q2_13422, NM(956), SITE(8837)); !truthy(t13358) ? t13358 : Value(equal(pat_13440, TX(2))); }); }))) {
{
(void)({ const Value t13360 = c2_13416->v; invoke(t13360, NM(180), SITE(8838), nullptr, uint32_t(0)); });
(void)({ const Value t13361 = c2_13416->v; ({ const Value t13362[] = {Value(0.0), Value(-0.0), Value((num(a2_13736) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13361, NM(181), SITE(8839), t13362, uint32_t(7)); }); });
(void)({ Value t13365 = c2_13416->v; ({ const Value t13364 = ({ const Value t13363[] = {base10_13439, TX(775), Value(0.75)}; call(G.blend3_1228, undefined, t13363, uint32_t(3)); }); set(t13365, NM(27), t13364, SITE(8840)); t13364; }); });
(void)({ const Value t13366 = c2_13416->v; invoke(t13366, NM(182), SITE(8841), nullptr, uint32_t(0)); });
if (equal(pat_13440, TX(843))) {
{
(void)({ const Value t13367 = c2_13416->v; invoke(t13367, NM(180), SITE(8842), nullptr, uint32_t(0)); });
(void)({ const Value t13368 = c2_13416->v; ({ const Value t13369[] = {Value(0.0), Value(((-num(l_13738)) * 0.55)), Value((num(b_13737) * 1.3)), Value((num(l_13738) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13368, NM(181), SITE(8843), t13369, uint32_t(7)); }); });
(void)({ const Value t13370 = c2_13416->v; invoke(t13370, NM(182), SITE(8844), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13371 = c2_13416->v; invoke(t13371, NM(40), SITE(8845), nullptr, uint32_t(0)); });
double ex_13741 = (num(a2_13736) * (truthy(get(q2_13422, NM(921), SITE(8846))) ? 0.5 : 0.82)); double ey_13742 = (truthy(get(q2_13422, NM(921), SITE(8847))) ? 0.02 : 0.025);
(void)({ const Value t13372[] = {Value((-ex_13741)), Value(ey_13742), Value((num(element(get(q2_13422, NM(954), SITE(8848)), 2.0)) * 1.05))}; call(eyeAt_13730, undefined, t13372, uint32_t(3)); });
(void)({ const Value t13373[] = {Value(ex_13741), Value(ey_13742), Value((num(element(get(q2_13422, NM(954), SITE(8849)), 2.0)) * 1.05))}; call(eyeAt_13730, undefined, t13373, uint32_t(3)); });
if (near13_13432) {
{
double ny_13747 = ({ double t13374 = (-num(l_13738)); (t13374 * (truthy(get(q2_13422, NM(921), SITE(8850))) ? 0.52 : 0.7)); });
(void)({ Value t13376 = c2_13416->v; ({ const Value t13375 = (truthy(get(q2_13422, NM(957), SITE(8851))) ? TX(844) : TX(816)); set(t13376, NM(27), t13375, SITE(8852)); t13375; }); });
if (truthy(({ const Value t13378 = ({ const Value t13377 = get(q2_13422, NM(658), SITE(8853)); truthy(t13377) ? t13377 : get(q2_13422, NM(957), SITE(8854)); }); truthy(t13378) ? t13378 : get(q2_13422, NM(921), SITE(8855)); }))) {
{
(void)({ const Value t13379 = c2_13416->v; invoke(t13379, NM(180), SITE(8856), nullptr, uint32_t(0)); });
(void)({ const Value t13380 = c2_13416->v; ({ const Value t13381[] = {Value(0.0), Value(ny_13747), Value((num(b_13737) * 0.42)), Value((num(b_13737) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13380, NM(181), SITE(8857), t13381, uint32_t(7)); }); });
(void)({ const Value t13382 = c2_13416->v; invoke(t13382, NM(182), SITE(8858), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_13422, NM(262), SITE(8859)))) {
{
(void)({ const Value t13383 = c2_13416->v; invoke(t13383, NM(180), SITE(8860), nullptr, uint32_t(0)); });
(void)({ const Value t13384 = c2_13416->v; ({ const Value t13385[] = {Value(0.0), Value(ny_13747), Value((num(b_13737) * 0.8)), Value((num(b_13737) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13384, NM(181), SITE(8861), t13385, uint32_t(7)); }); });
(void)({ Value t13388 = c2_13416->v; ({ const Value t13387 = ({ const Value t13386[] = {base10_13439, TX(845), Value(0.5)}; call(G.blend3_1228, undefined, t13386, uint32_t(3)); }); set(t13388, NM(27), t13387, SITE(8862)); t13387; }); });
(void)({ const Value t13389 = c2_13416->v; invoke(t13389, NM(182), SITE(8863), nullptr, uint32_t(0)); });
(void)({ const Value t13390 = TX(846); set(c2_13416->v, NM(27), t13390, SITE(8864)); t13390; });
}
}
for (Walk t13391(listed({Value((-1.0)), Value(1.0)})); t13391.next();) { Value sg_13749 = t13391.now();
{
(void)({ const Value t13392 = c2_13416->v; invoke(t13392, NM(180), SITE(8865), nullptr, uint32_t(0)); });
(void)({ const Value t13393 = c2_13416->v; ({ const Value t13394[] = {Value(((num(sg_13749) * num(b_13737)) * 0.42)), Value(ny_13747), Value((num(b_13737) * 0.17)), Value((num(b_13737) * 0.22)), Value((num(sg_13749) * 0.5)), Value(0.0), Value(G.TAU17_1213)}; invoke(t13393, NM(181), SITE(8866), t13394, uint32_t(7)); }); });
(void)({ const Value t13395 = c2_13416->v; invoke(t13395, NM(182), SITE(8867), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13396 = c2_13416->v; invoke(t13396, NM(180), SITE(8868), nullptr, uint32_t(0)); });
(void)({ const Value t13397 = c2_13416->v; ({ const Value t13398[] = {Value(0.0), Value((ny_13747 - (num(b_13737) * 0.3)))}; invoke(t13397, NM(187), SITE(8869), t13398, uint32_t(2)); }); });
(void)({ const Value t13399 = c2_13416->v; ({ const Value t13400[] = {Value(0.0), Value((ny_13747 - (num(b_13737) * 0.55)))}; invoke(t13399, NM(186), SITE(8870), t13400, uint32_t(2)); }); });
double w_13748 = (num(chew_13450) * 0.01);
(void)({ const Value t13401 = c2_13416->v; ({ const Value t13402[] = {Value((((-num(b_13737)) * 0.5) + w_13748)), Value((ny_13747 - (num(b_13737) * 0.8)))}; invoke(t13401, NM(187), SITE(8871), t13402, uint32_t(2)); }); });
(void)({ const Value t13403 = c2_13416->v; ({ const Value t13404[] = {Value(w_13748), Value((ny_13747 - (num(b_13737) * 0.52))), Value(((num(b_13737) * 0.5) + w_13748)), Value((ny_13747 - (num(b_13737) * 0.8)))}; invoke(t13403, NM(243), SITE(8872), t13404, uint32_t(4)); }); });
(void)({ const Value t13405 = TX(847); set(c2_13416->v, NM(179), t13405, SITE(8873)); t13405; });
(void)({ const double t13406 = 0.01; set(c2_13416->v, NM(183), Value(t13406), SITE(8874)); t13406; });
(void)({ const Value t13407 = c2_13416->v; invoke(t13407, NM(184), SITE(8875), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13408 = get(q2_13422, NM(165), SITE(8876)); !truthy(t13408) ? t13408 : Value(!young2_13427); }))) {
{
(void)({ const Value t13409 = c2_13416->v; invoke(t13409, NM(180), SITE(8877), nullptr, uint32_t(0)); });
(void)({ const Value t13410 = c2_13416->v; ({ const Value t13411[] = {Value(((-num(b_13737)) * 0.5)), Value(((-num(l_13738)) * 0.84))}; invoke(t13410, NM(187), SITE(8878), t13411, uint32_t(2)); }); });
(void)({ const Value t13412 = c2_13416->v; ({ const Value t13413[] = {Value(((-num(b_13737)) * 0.3)), Value(({ double t13414 = ((-num(l_13738)) * 0.84); (t13414 - (num(get(q2_13422, NM(165), SITE(8879))) * 0.8)); })), Value((num(b_13737) * 0.15)), Value(({ double t13415 = ((-num(l_13738)) * 0.84); (t13415 - num(get(q2_13422, NM(165), SITE(8880)))); }))}; invoke(t13412, NM(243), SITE(8881), t13413, uint32_t(4)); }); });
(void)({ const Value t13416 = c2_13416->v; ({ const Value t13417[] = {Value((num(b_13737) * 0.6)), Value(((-num(l_13738)) * 0.9)), Value((num(b_13737) * 0.5)), Value(((-num(l_13738)) * 0.84))}; invoke(t13416, NM(243), SITE(8882), t13417, uint32_t(4)); }); });
(void)({ const Value t13418 = c2_13416->v; invoke(t13418, NM(185), SITE(8883), nullptr, uint32_t(0)); });
(void)({ Value t13420 = c2_13416->v; ({ const Value t13419 = (truthy(get(q2_13422, NM(940), SITE(8884))) ? ink2_13443 : pale2_13444); set(t13420, NM(27), t13419, SITE(8885)); t13419; }); });
(void)({ const Value t13421 = c2_13416->v; invoke(t13421, NM(182), SITE(8886), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_13436)) {
{
(void)({ const Value t13422 = c2_13416->v; invoke(t13422, NM(180), SITE(8887), nullptr, uint32_t(0)); });
(void)({ const Value t13423 = c2_13416->v; ({ const Value t13424[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1213)}; invoke(t13423, NM(196), SITE(8888), t13424, uint32_t(5)); }); });
(void)({ const Value t13425 = TX(848); set(c2_13416->v, NM(27), t13425, SITE(8889)); t13425; });
(void)({ const Value t13426 = c2_13416->v; invoke(t13426, NM(182), SITE(8890), nullptr, uint32_t(0)); });
(void)({ const Value t13427 = TX(656); set(c2_13416->v, NM(179), t13427, SITE(8891)); t13427; });
(void)({ const double t13428 = 0.012; set(c2_13416->v, NM(183), Value(t13428), SITE(8892)); t13428; });
(void)({ const Value t13429 = c2_13416->v; invoke(t13429, NM(184), SITE(8893), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t13431 = ({ const Value t13430 = get(q2_13422, NM(165), SITE(8894)); !truthy(t13430) ? t13430 : Value(!young2_13427); }); !truthy(t13431) ? t13431 : Value(!truthy(get(q2_13422, NM(913), SITE(8895)))); }))) {
{
double s1_13750 = (0.02 * num(({ const Value t13432[] = {add(Value((num(T5_13429) * 1.9)), id_13428)}; call(G.sin3_1214, undefined, t13432, uint32_t(1)); })));
(void)({ const Value t13433 = c2_13416->v; invoke(t13433, NM(180), SITE(8896), nullptr, uint32_t(0)); });
(void)({ const Value t13434 = c2_13416->v; ({ const Value t13435[] = {Value(0.13), Value((-0.09))}; invoke(t13434, NM(187), SITE(8897), t13435, uint32_t(2)); }); });
(void)({ const Value t13436 = c2_13416->v; ({ const Value t13437[] = {Value((0.13 + s1_13750)), Value(((-0.09) - (num(get(q2_13422, NM(165), SITE(8898))) * 0.7))), Value((0.19 + (s1_13750 * 2.0))), Value(((-0.1) - num(get(q2_13422, NM(165), SITE(8899)))))}; invoke(t13436, NM(243), SITE(8900), t13437, uint32_t(4)); }); });
(void)({ const Value t13438 = c2_13416->v; ({ const Value t13439[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t13438, NM(243), SITE(8901), t13439, uint32_t(4)); }); });
(void)({ const Value t13440 = c2_13416->v; invoke(t13440, NM(185), SITE(8902), nullptr, uint32_t(0)); });
(void)({ Value t13442 = c2_13416->v; ({ const Value t13441 = (truthy(get(q2_13422, NM(940), SITE(8903))) ? ink2_13443 : pale2_13444); set(t13442, NM(27), t13441, SITE(8904)); t13441; }); });
(void)({ const Value t13443 = c2_13416->v; invoke(t13443, NM(182), SITE(8905), nullptr, uint32_t(0)); });
if (fine_13431) {
{
(void)({ Value t13445 = c2_13416->v; ({ const double t13444 = (num(al_13454) * 0.5); set(t13445, NM(30), Value(t13444), SITE(8906)); t13444; }); });
(void)({ const Value t13446 = line9_13435; set(c2_13416->v, NM(179), t13446, SITE(8907)); t13446; });
(void)({ const double t13447 = lw_13434; set(c2_13416->v, NM(183), Value(t13447), SITE(8908)); t13447; });
(void)({ const Value t13448 = c2_13416->v; invoke(t13448, NM(184), SITE(8909), nullptr, uint32_t(0)); });
(void)({ const Value t13449 = al_13454; set(c2_13416->v, NM(30), t13449, SITE(8910)); t13449; });
}
}
}
}
if (truthy(({ const bool t13455 = near13_13432; !t13455 ? Value(t13455) : ({ const Value t13454 = chew_13450; truthy(t13454) ? t13454 : ({ const Value t13453 = ({ const Value t13451 = ({ const Value t13450 = get(q2_13422, NM(943), SITE(8911)); !truthy(t13450) ? t13450 : Value(!truthy(itch_13448)); }); !truthy(t13451) ? t13451 : Value(!truthy(eat_13455)); }); !truthy(t13453) ? t13453 : Value(less(({ const Value t13452[] = {T5_13429, id_13428, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1253, undefined, t13452, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_13751 = (truthy(chew_13450) ? (0.012 + (0.012 * num(chew_13450))) : 0.035); const Value t13456 = listOf(get(q2_13422, NM(958), SITE(8912))); Value a2_13752 = element(t13456, 0.0); Value b_13753 = element(t13456, 1.0); Value d_13754 = element(t13456, 2.0); Value e_13755 = element(t13456, 3.0);
(void)({ const Value t13457 = c2_13416->v; invoke(t13457, NM(180), SITE(8913), nullptr, uint32_t(0)); });
(void)({ const Value t13458 = c2_13416->v; ({ const Value t13459[] = {d_13754, add(e_13755, Value(0.01))}; invoke(t13458, NM(187), SITE(8914), t13459, uint32_t(2)); }); });
(void)({ const Value t13460 = c2_13416->v; ({ const Value t13461[] = {Value((num(a2_13752) - 0.02)), Value(((num(b_13753) - 0.05) - j_13751)), Value((num(a2_13752) - 0.012)), Value((num(b_13753) - (j_13751 * 0.6)))}; invoke(t13460, NM(243), SITE(8915), t13461, uint32_t(4)); }); });
(void)({ const Value t13462 = c2_13416->v; ({ const Value t13463[] = {Value((num(a2_13752) - 0.02)), add(b_13753, Value(0.01))}; invoke(t13462, NM(186), SITE(8916), t13463, uint32_t(2)); }); });
(void)({ const Value t13464 = c2_13416->v; invoke(t13464, NM(185), SITE(8917), nullptr, uint32_t(0)); });
(void)({ Value t13467 = c2_13416->v; ({ const Value t13466 = ({ const Value t13465[] = {hcol_13442, TX(801), Value(0.16)}; call(G.blend3_1228, undefined, t13465, uint32_t(3)); }); set(t13467, NM(27), t13466, SITE(8918)); t13466; }); });
(void)({ const Value t13468 = c2_13416->v; invoke(t13468, NM(182), SITE(8919), nullptr, uint32_t(0)); });
if (!truthy(chew_13450)) {
{
(void)({ const Value t13469 = c2_13416->v; invoke(t13469, NM(180), SITE(8920), nullptr, uint32_t(0)); });
(void)({ const Value t13470 = c2_13416->v; ({ const Value t13471[] = {Value((num(a2_13752) - 0.06)), Value(({ double t13473 = (num(b_13753) - 0.045); (t13473 - (0.008 * num(({ const Value t13472[] = {Value((num(T5_13429) * 16.0))}; call(G.sin3_1214, undefined, t13472, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1213)}; invoke(t13470, NM(181), SITE(8921), t13471, uint32_t(7)); }); });
(void)({ const Value t13474 = TX(849); set(c2_13416->v, NM(27), t13474, SITE(8922)); t13474; });
(void)({ const Value t13475 = c2_13416->v; invoke(t13475, NM(182), SITE(8923), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t13476[] = {c2_13416->v, glue({TX(850), name_13417, TX(333), hcol_13442, TX(333), base10_13439, TX(333), other2_13441, TX(333), pat_13440, TX(333), ({ const Value t13477 = white2_13732; truthy(t13477) ? t13477 : TX(2); }), TX(333), Value(fine_13431), Value(near13_13432), TX(333), Value((truthy(given3_13438) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f922(Value(function(w931, "", 0, {hcol_13442, Value(reinterpret_cast<uint64_t>(c2_13416), 0), q2_13422, Value(fine_13431), white2_13732, o_13421, pat_13440, other2_13441, pale2_13444, base10_13439, Value(near13_13432), suit2_13436}, 2)), c2_13416)}; call(G.still4_1234, undefined, t13476, uint32_t(4)); });
(void)({ Arr* t13478 = array(1); spread(t13478, get(q2_13422, NM(954), SITE(8924))); const Value t13478r = call(eyeAt_13730, undefined, t13478->a, uint32_t(t13478->n)); keep(t13478); t13478r; });
if (near13_13432) {
{
const Value t13479 = listOf(get(q2_13422, NM(716), SITE(8925))); Value nx_13768 = element(t13479, 0.0); Value ny_13769 = element(t13479, 1.0); double n3_13770 = 0.014;
(void)({ Value t13482 = c2_13416->v; ({ const Value t13481 = (truthy(get(q2_13422, NM(957), SITE(8927))) ? TX(844) : (truthy(get(q2_13422, NM(262), SITE(8926))) ? ({ const Value t13480[] = {base10_13439, TX(845), Value(0.5)}; call(G.blend3_1228, undefined, t13480, uint32_t(3)); }) : TX(660))); set(t13482, NM(27), t13481, SITE(8928)); t13481; }); });
(void)({ const Value t13483 = c2_13416->v; invoke(t13483, NM(180), SITE(8929), nullptr, uint32_t(0)); });
if (truthy(get(q2_13422, NM(262), SITE(8930)))) {
{
(void)({ const Value t13484 = c2_13416->v; ({ const Value t13485[] = {add(nx_13768, Value(0.015)), Value((num(ny_13769) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1213)}; invoke(t13484, NM(181), SITE(8931), t13485, uint32_t(7)); }); });
(void)({ const Value t13486 = c2_13416->v; invoke(t13486, NM(182), SITE(8932), nullptr, uint32_t(0)); });
(void)({ const Value t13487 = c2_13416->v; invoke(t13487, NM(180), SITE(8933), nullptr, uint32_t(0)); });
(void)({ const Value t13488 = TX(846); set(c2_13416->v, NM(27), t13488, SITE(8934)); t13488; });
(void)({ const Value t13489 = c2_13416->v; ({ const Value t13490[] = {add(nx_13768, Value(0.02)), add(ny_13769, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13489, NM(181), SITE(8935), t13490, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t13492 = ({ const Value t13491 = get(q2_13422, NM(658), SITE(8936)); truthy(t13491) ? t13491 : get(q2_13422, NM(957), SITE(8937)); }); truthy(t13492) ? t13492 : get(q2_13422, NM(921), SITE(8938)); }))) {
(void)({ const Value t13493 = c2_13416->v; ({ const Value t13494[] = {Value((num(nx_13768) - 0.004)), ny_13769, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t13493, NM(181), SITE(8939), t13494, uint32_t(7)); }); });
} else {
(void)({ const Value t13495 = c2_13416->v; ({ const Value t13496[] = {Value((num(nx_13768) - 0.012)), ny_13769, Value((n3_13770 * 1.3)), Value((n3_13770 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1213)}; invoke(t13495, NM(181), SITE(8940), t13496, uint32_t(7)); }); });
}
}
(void)({ const Value t13497 = c2_13416->v; invoke(t13497, NM(182), SITE(8941), nullptr, uint32_t(0)); });
const Value t13498 = listOf(get(q2_13422, NM(958), SITE(8942))); Value a2_13771 = element(t13498, 0.0); Value b_13772 = element(t13498, 1.0); Value d_13773 = element(t13498, 2.0); Value e_13774 = element(t13498, 3.0);
(void)({ const Value t13499 = c2_13416->v; invoke(t13499, NM(180), SITE(8943), nullptr, uint32_t(0)); });
(void)({ const Value t13500 = c2_13416->v; ({ const Value t13501[] = {a2_13771, b_13772}; invoke(t13500, NM(187), SITE(8944), t13501, uint32_t(2)); }); });
(void)({ const Value t13502 = c2_13416->v; ({ const Value t13503[] = {Value((num(add(a2_13771, d_13773)) / 2.0)), Value(({ double t13504 = (num(b_13772) - 0.012); (t13504 - (0.01 * num(chew_13450))); })), d_13773, e_13774}; invoke(t13502, NM(243), SITE(8945), t13503, uint32_t(4)); }); });
(void)({ const Value t13505 = TX(851); set(c2_13416->v, NM(179), t13505, SITE(8946)); t13505; });
(void)({ Value t13508 = c2_13416->v; ({ const Value t13507 = ({ const Value t13506[] = {Value(0.008), Value((0.6 / m3_13425))}; call(G.max3_1217, undefined, t13506, uint32_t(2)); }); set(t13508, NM(183), t13507, SITE(8947)); t13507; }); });
(void)({ const Value t13509 = c2_13416->v; invoke(t13509, NM(184), SITE(8948), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13510 = get(q2_13422, NM(953), SITE(8949)); !truthy(t13510) ? t13510 : Value(close3_13433); }))) {
{
(void)({ const Value t13511 = c2_13416->v; invoke(t13511, NM(180), SITE(8950), nullptr, uint32_t(0)); });
for (Walk t13512(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t13512.next();) { Value e2_13775 = t13512.now();
{
(void)({ const Value t13513 = c2_13416->v; ({ const Value t13514[] = {Value(0.2), Value((0.0 + (num(e2_13775) * 0.4)))}; invoke(t13513, NM(187), SITE(8951), t13514, uint32_t(2)); }); });
(void)({ const Value t13515 = c2_13416->v; ({ const Value t13516[] = {Value(0.34), e2_13775}; invoke(t13515, NM(186), SITE(8952), t13516, uint32_t(2)); }); });
}
}
(void)({ const Value t13517 = TX(852); set(c2_13416->v, NM(179), t13517, SITE(8953)); t13517; });
(void)({ const double t13518 = 0.005; set(c2_13416->v, NM(183), Value(t13518), SITE(8954)); t13518; });
(void)({ const Value t13519 = c2_13416->v; invoke(t13519, NM(184), SITE(8955), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t13520 = get(q2_13422, NM(959), SITE(8956)); !truthy(t13520) ? t13520 : Value(near13_13432); }))) {
{
(void)({ const Value t13521 = c2_13416->v; invoke(t13521, NM(180), SITE(8957), nullptr, uint32_t(0)); });
(void)({ const Value t13522 = c2_13416->v; ({ const Value t13523[] = {Value(0.27), Value((-0.08))}; invoke(t13522, NM(187), SITE(8958), t13523, uint32_t(2)); }); });
(void)({ const Value t13524 = c2_13416->v; ({ const Value t13525[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t13524, NM(243), SITE(8959), t13525, uint32_t(4)); }); });
(void)({ const Value t13526 = TX(853); set(c2_13416->v, NM(179), t13526, SITE(8960)); t13526; });
(void)({ const double t13527 = 0.02; set(c2_13416->v, NM(183), Value(t13527), SITE(8961)); t13527; });
(void)({ const Value t13528 = c2_13416->v; invoke(t13528, NM(184), SITE(8962), nullptr, uint32_t(0)); });
}
}
(void)f901(false, q2_13422, young2_13427, o_13421, near13_13432, m3_13425, c2_13416, close3_13433, face5_13490, id_13428);
if (truthy(get(q2_13422, NM(948), SITE(8963)))) {
(void)({ Value t13529 = get(q2_13422, NM(948), SITE(8964)); f900(t13529, false, Value(1.0), ((equal(pat_13440, TX(838)) || (equal(pat_13440, TX(854)) && !equal(element(get(q2_13422, NM(948), SITE(8965)), 5.0), TX(800)))) ? other2_13441 : (equal(pat_13440, TX(781)) ? hcol_13442 : hcol_13442)), hcol_13442, flick22_13452, flick3_13451, face5_13490, ha_13484, step4_13430, ph_13456, eat_13455, c2_13416, near13_13432, al_13454, line9_13435, lw_13434, hs_13481); });
}
if (truthy(({ const Value t13531 = ({ const Value t13530 = get(q2_13422, NM(932), SITE(8966)); !truthy(t13530) ? t13530 : Value(fine_13431); }); !truthy(t13531) ? t13531 : Value(!truthy(suit2_13436)); }))) {
{
(void)({ const Value t13532 = c2_13416->v; invoke(t13532, NM(180), SITE(8967), nullptr, uint32_t(0)); });
(void)({ const Value t13533 = c2_13416->v; ({ const Value t13534[] = {Value((-0.03)), Value(0.12)}; invoke(t13533, NM(187), SITE(8968), t13534, uint32_t(2)); }); });
(void)({ const Value t13535 = c2_13416->v; ({ const Value t13536[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t13535, NM(243), SITE(8969), t13536, uint32_t(4)); }); });
(void)({ const Value t13537 = c2_13416->v; ({ const Value t13538[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t13537, NM(243), SITE(8970), t13538, uint32_t(4)); }); });
(void)({ const Value t13539 = c2_13416->v; invoke(t13539, NM(185), SITE(8971), nullptr, uint32_t(0)); });
(void)({ Value t13542 = c2_13416->v; ({ const Value t13541 = (equal(pat_13440, TX(795)) ? other2_13441 : ({ const Value t13540[] = {base10_13439, TX(794), Value((equal(pat_13440, TX(780)) ? 0.15 : 0.72))}; call(G.blend3_1228, undefined, t13540, uint32_t(3)); })); set(t13542, NM(27), t13541, SITE(8972)); t13541; }); });
(void)({ const Value t13543 = c2_13416->v; invoke(t13543, NM(182), SITE(8973), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_13436)) {
{
(void)({ const Value t13544 = c2_13416->v; invoke(t13544, NM(180), SITE(8974), nullptr, uint32_t(0)); });
(void)({ const Value t13545 = c2_13416->v; ({ const Value t13546[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1213)}; invoke(t13545, NM(196), SITE(8975), t13546, uint32_t(5)); }); });
(void)({ const Value t13547 = TX(848); set(c2_13416->v, NM(27), t13547, SITE(8976)); t13547; });
(void)({ const Value t13548 = c2_13416->v; invoke(t13548, NM(182), SITE(8977), nullptr, uint32_t(0)); });
(void)({ const Value t13549 = TX(656); set(c2_13416->v, NM(179), t13549, SITE(8978)); t13549; });
(void)({ Value t13552 = c2_13416->v; ({ const Value t13551 = ({ const Value t13550[] = {Value(0.012), Value((0.8 / m3_13425))}; call(G.max3_1217, undefined, t13550, uint32_t(2)); }); set(t13552, NM(183), t13551, SITE(8979)); t13551; }); });
(void)({ const Value t13553 = c2_13416->v; invoke(t13553, NM(184), SITE(8980), nullptr, uint32_t(0)); });
if (near13_13432) {
{
(void)({ const Value t13554 = c2_13416->v; invoke(t13554, NM(180), SITE(8981), nullptr, uint32_t(0)); });
(void)({ const Value t13555 = c2_13416->v; ({ const Value t13556[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t13555, NM(196), SITE(8982), t13556, uint32_t(5)); }); });
(void)({ const Value t13557 = TX(657); set(c2_13416->v, NM(179), t13557, SITE(8983)); t13557; });
(void)({ const Value t13558 = c2_13416->v; invoke(t13558, NM(184), SITE(8984), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// edge5 35652
Value f938(double k_13871, bool fine_13789, Value al_13832, Value c2_13776, Value line9_13793, double lw_13792) { 
if (!fine_13789) {
return undefined;
}
(void)({ const double t14176 = (num(al_13832) * 0.7); set(c2_13776, NM(30), Value(t14176), SITE(9392)); t14176; });
(void)({ const Value t14177 = line9_13793; set(c2_13776, NM(179), t14177, SITE(9393)); t14177; });
(void)({ const double t14178 = (lw_13792 * k_13871); set(c2_13776, NM(183), Value(t14178), SITE(9394)); t14178; });
(void)({ const Value t14179 = c2_13776; invoke(t14179, NM(184), SITE(9395), nullptr, uint32_t(0)); });
(void)({ const Value t14180 = al_13832; set(c2_13776, NM(30), t14180, SITE(9396)); t14180; });
return undefined;
}
// gravel 37566
Value f992(Value K_14379, Value i_14380, Value XS_14381) { Globals& G = *now_; 
const Value t15835 = K_14379; needObject(t15835); Value c2_14382 = get(t15835, NM(160), SITE(10326)); Value world_14383 = get(t15835, NM(150), SITE(10327)); Value css12_14384 = get(t15835, NM(263), SITE(10328)); Value mixc17_14385 = get(t15835, NM(264), SITE(10329)); Value L3_14386 = get(t15835, NM(192), SITE(10330)); Value PX_14387 = get(t15835, NM(323), SITE(10331)); Value PY_14388 = get(t15835, NM(324), SITE(10332)); Value g_14389 = ({ const Value t15839 = ({ Value t15837; t15837 = ({ const Value t15838 = get(get(world_14383, NM(79), SITE(10333)), NM(552), SITE(10334)); if (t15838.none()) goto L15836; get(t15838, NM(495), SITE(10335)); }); L15836: t15837; }); truthy(t15839) ? t15839 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_14390 = ({ const Value t15840[] = {({ const Value t15841 = L3_14386; ({ const Value t15842[] = {g_14389}; invoke(t15841, NM(297), SITE(10336), t15842, uint32_t(1)); }); }), get(L3_14386, NM(79), SITE(10337)), Value(0.35)}; call(mixc17_14385, undefined, t15840, uint32_t(3)); });
for (Walk t15843(listed({Value((-1.0)), Value(1.0)})); t15843.next();) { Value side7_14391 = t15843.now();
{
Value l_14392 = ({ const Value t15844 = XS_14381; ({ const Value t15845[] = {Value(function(w993, "", 1, {i_14380, side7_14391}, 2))}; invoke(t15844, NM(53), SITE(10338), t15845, uint32_t(1)); }); });
if (less(lengthOf(l_14392, SITE(10339)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t15846 = c2_14382; invoke(t15846, NM(180), SITE(10340), nullptr, uint32_t(0)); });
for (Walk t15847(l_14392); t15847.next();) { Value X_14394 = t15847.now();
(void)({ const Value t15848 = c2_14382; ({ const Value t15849[] = {({ const Value t15850[] = {X_14394, add(({ const Value t15851[] = {Value((num(X_14394) - num(get(i_14380, NM(78), SITE(10341)))))}; call(G.tarmac_1355, undefined, t15851, uint32_t(1)); }), Value(0.4))}; call(PX_14387, undefined, t15850, uint32_t(2)); }), ({ const Value t15852[] = {({ const Value t15853 = world_14383; ({ const Value t15854[] = {X_14394}; invoke(t15853, NM(42), SITE(10342), t15854, uint32_t(1)); }); }), add(({ const Value t15855[] = {Value((num(X_14394) - num(get(i_14380, NM(78), SITE(10343)))))}; call(G.tarmac_1355, undefined, t15855, uint32_t(1)); }), Value(0.4))}; call(PY_14388, undefined, t15852, uint32_t(2)); })}; invoke(t15848, NM(186), SITE(10344), t15849, uint32_t(2)); }); });
}
for (Walk t15856(({ const Value t15857 = l_14392; invoke(t15857, NM(222), SITE(10345), nullptr, uint32_t(0)); })); t15856.next();) { Value X_14395 = t15856.now();
(void)({ const Value t15858 = c2_14382; ({ const Value t15859[] = {({ const Value t15860[] = {X_14395, ({ const Value t15861[] = {Value((num(X_14395) - num(get(i_14380, NM(78), SITE(10346)))))}; call(G.verge_1356, undefined, t15861, uint32_t(1)); })}; call(PX_14387, undefined, t15860, uint32_t(2)); }), ({ const Value t15862[] = {({ const Value t15863 = world_14383; ({ const Value t15864[] = {X_14395}; invoke(t15863, NM(42), SITE(10347), t15864, uint32_t(1)); }); }), ({ const Value t15865[] = {Value((num(X_14395) - num(get(i_14380, NM(78), SITE(10348)))))}; call(G.verge_1356, undefined, t15865, uint32_t(1)); })}; call(PY_14388, undefined, t15862, uint32_t(2)); })}; invoke(t15858, NM(186), SITE(10349), t15859, uint32_t(2)); }); });
}
(void)({ const Value t15866 = c2_14382; invoke(t15866, NM(185), SITE(10350), nullptr, uint32_t(0)); });
(void)({ const Value t15871 = ({ const Value t15867[] = {(less(get(K_14379, NM(358), SITE(10353)), Value(0.3), 1) ? ({ const Value t15868[] = {q2_14390, ({ const Value t15869 = L3_14386; ({ const Value t15870[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t15869, NM(297), SITE(10351), t15870, uint32_t(1)); }); }), Value((0.8 * num(get(K_14379, NM(358), SITE(10352)))))}; call(mixc17_14385, undefined, t15868, uint32_t(3)); }) : q2_14390)}; call(css12_14384, undefined, t15867, uint32_t(1)); }); set(c2_14382, NM(27), t15871, SITE(10354)); t15871; });
(void)({ const Value t15872[] = {Value(function(w994, "", 0, {c2_14382}, 2))}; call(G.plain_506, undefined, t15872, uint32_t(1)); });
}
}
return undefined;
}
// function 38107
Value w1015(const Call& c) { (void)c;     Value v_14569 = c[0]; 
return Value((num(v_14569) * 0.86));
}
// function 38748
Value w1041(const Call& c) { (void)c;   const Value c2_14684 = c.fn->held_()[0];  const Value t16772 = listOf(c[0]); Value x_14710 = element(t16772, 0.0); Value y_14711 = element(t16772, 1.0); Value e_14712 = c[1]; 
return ({ const Value t16773 = c2_14684; const Value t16774 = element(t16773, (truthy(e_14712) ? TX(116) : TX(117))); ({ const Value t16775[] = {x_14710, y_14711}; call(t16774, t16773, t16775, uint32_t(2)); }); });
}
// function 38968
Value w1073(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_14870 = c.fn->held_()[0];  const Value t17038 = listOf(c[0]); Value x_14899 = element(t17038, 0.0); Value y_14900 = element(t17038, 1.0); Value q2_14901 = c[1]; 
return ({ const Value t17039 = c2_14870; const Value t17040 = element(t17039, (truthy(q2_14901) ? TX(116) : TX(117))); ({ const Value t17041[] = {({ const Value t17042 = self; ({ const Value t17043[] = {x_14899}; invoke(t17042, NM(114), SITE(11115), t17043, uint32_t(1)); }); }), ({ const Value t17044 = self; ({ const Value t17045[] = {y_14900}; invoke(t17044, NM(271), SITE(11116), t17045, uint32_t(1)); }); })}; call(t17040, t17039, t17041, uint32_t(2)); }); });
}
// function 39044
Value w1086(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14948 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value look7_14958 = c.fn->held_()[2]; const Value own9_14959 = c.fn->held_()[3]; const Value K_14943 = c.fn->held_()[4]; const Value B13_14968 = c.fn->held_()[5]; const Value T5_14961 = c.fn->held_()[6];   
return ({ const Value t17183 = ({ const Value t17182 = ({ const Value t17181 = ({ Value t17180 = G.KINDS4_1413; element(t17180, ({ const Value t17179[] = {get(get(world_14948, NM(79), SITE(11208)), NM(50), SITE(11209)), i_14944}; call(G.kindOf_641, undefined, t17179, uint32_t(2)); })); }); truthy(t17181) ? t17181 : get(look7_14958, NM(388), SITE(11210)); }); truthy(t17182) ? t17182 : get(own9_14959, NM(388), SITE(11211)); }); ({ const Value t17184[] = {K_14943, i_14944, B13_14968, T5_14961}; call(t17183, undefined, t17184, uint32_t(4)); }); });
}
// function 40633
Value w1229(const Call& c) { (void)c;     Value S37_15480 = c[0]; 
return ({ Obj* t19075 = object(5); copyInto(t19075, ({ const Value t19076 = S37_15480; ({ const Value t19077[] = {TX(40)}; invoke(t19076, NM(696), SITE(12349), t19077, uint32_t(1)); }); })); t19075->put(NM(165), Value(2.0)); t19075->put(NM(104), Value(2.0)); t19075->put(NM(105), TX(1324)); t19075->put(NM(58), ({ 0.0; undefined; })); Value{t19075}; });
}
// function 40641
Value w1231(const Call& c) { (void)c;   const Value S37_15481 = c.fn->held_()[0];  Value b_15484 = c[0]; Value i_15485 = c[1]; 
return ({ const Value t19114 = b_15484; ({ const Value t19115[] = {({ Value t19116 = add(get(S37_15481, NM(7), SITE(12369)), Value(1.2)); add(t19116, Value((num(i_15485) * 0.7))); }), get(S37_15481, NM(139), SITE(12370)), made(SHAPE(240), {Value(true)})}; invoke(t19114, NM(1062), SITE(12371), t19115, uint32_t(3)); }); });
}
// function 41046
static Sleeper g1298(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_15623 = c.fn->held_()[0]; const Value S37_15617 = c.fn->held_()[1];  
(void)({ const double t19955 = 1.0; set(d_15623, NM(916), Value(t19955), SITE(12980)); t19955; });
(void)(co_await Each{({ const Value t19956 = S37_15617; ({ const Value t19957[] = {({ const Value t19958 = S37_15617; ({ const Value t19959[] = {Value(3.0), Value(5.0)}; invoke(t19958, NM(146), SITE(12981), t19959, uint32_t(2)); }); })}; invoke(t19956, NM(1001), SITE(12982), t19957, uint32_t(1)); }); })});
(void)({ const double t19960 = 0.0; set(d_15623, NM(916), Value(t19960), SITE(12983)); t19960; });
co_return undefined;
}
Value w1298(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1298(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41273
Value w1334(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0];  Value a2_15700 = c[0]; Value i_15701 = c[1]; 
return ({ const Value t20481 = a2_15700; ({ const Value t20482[] = {({ Value t20483 = get(S37_15698, NM(7), SITE(13332)); add(t20483, Value((1.4 * (num(i_15701) - 1.0)))); }), ({ Value t20484 = get(S37_15698, NM(139), SITE(13333)); add(t20484, Value((0.06 * Jmod(num(i_15701), 2.0)))); })}; invoke(t20481, NM(1062), SITE(13334), t20482, uint32_t(2)); }); });
}
// function 41324
static Sleeper g1348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15725 = c[0]; 
Value a2_15726 = ({ const Value t20616 = S37_15725; ({ const Value t20617[] = {TX(996)}; invoke(t20616, NM(1064), SITE(13410), t20617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20618 = a2_15726; ({ const Value t20619[] = {Value((num(get(S37_15725, NM(7), SITE(13411))) - 0.5)), get(S37_15725, NM(139), SITE(13412)), made(SHAPE(229), {Value(0.8)})}; invoke(t20618, NM(1062), SITE(13413), t20619, uint32_t(3)); }); })});
(void)({ const Value t20620 = S37_15725; ({ const Value t20621[] = {TX(1391), get(S37_15725, NM(7), SITE(13414)), get(S37_15725, NM(139), SITE(13415)), Value(200.0), made(SHAPE(238), {({ const Value t20622 = S37_15725; ({ const Value t20623[] = {TX(1161), TX(1392), TX(1160)}; invoke(t20622, NM(1063), SITE(13416), t20623, uint32_t(3)); }); })})}; invoke(t20620, NM(1075), SITE(13417), t20621, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t20624 = a2_15726; ({ const Value t20625[] = {TX(1006), Value(3.0)}; invoke(t20624, NM(1066), SITE(13418), t20625, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20626 = a2_15726; ({ const Value t20627[] = {TX(946), Value(3.0), made(SHAPE(140), {TX(950)})}; invoke(t20626, NM(1066), SITE(13419), t20627, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20628 = a2_15726; ({ const Value t20629[] = {Value(0.0), made(SHAPE(229), {Value(0.8)})}; invoke(t20628, NM(581), SITE(13420), t20629, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41540
static Sleeper g1381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15792 = c.fn->held_()[0]; const Value o_15793 = c.fn->held_()[1]; const Value x_15796 = c.fn->held_()[2]; Box* i_15795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t21142 = S37_15792; ({ const Value t21143[] = {Value(0.4)}; invoke(t21142, NM(1001), SITE(13734), t21143, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21144 = o_15793; ({ const Value t21145[] = {add(x_15796, Value((truthy(double(i32(num(i_15795->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_15792, NM(139), SITE(13735)), made(SHAPE(240), {Value(true)})}; invoke(t21144, NM(1062), SITE(13736), t21145, uint32_t(3)); }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41747
Value w1396(const Call& c) { (void)c;     Value a2_15849 = c[0]; 
return Value(({ const double t21588 = 1.0; set(a2_15849, NM(145), Value(t21588), SITE(14039)); t21588; }));
}
// function 41813
static Sleeper g1404(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15864 = c[0]; 
Value m3_15865 = ({ const Value t21687 = S37_15864; ({ const Value t21688[] = {TX(1240), (equal(get(get(S37_15864, NM(1071), SITE(14122)), NM(57), SITE(14123)), TX(42)) ? TX(9) : TX(250))}; invoke(t21687, NM(1064), SITE(14124), t21688, uint32_t(2)); }); }); Value b_15866 = (co_await Each{({ const Value t21689[] = {S37_15864, m3_15865, add(get(S37_15864, NM(7), SITE(14125)), Value(0.5))}; call(G.bring_6625, undefined, t21689, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21690 = m3_15865; ({ const Value t21691[] = {Value(1.0)}; invoke(t21690, NM(581), SITE(14126), t21691, uint32_t(1)); }); })});
Value l_15867 = ({ const Value t21692 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21693[] = {Value(function(w1405, "", 1, {S37_15864}, 2))}; invoke(t21692, NM(16), SITE(14127), t21693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21694 = S37_15864; ({ Arr* t21695 = array(1); spread(t21695, ({ const Value t21696 = l_15867; ({ const Value t21697[] = {Value(function(w1406, "", 2, {S37_15864}, 2))}; invoke(t21696, NM(16), SITE(14128), t21697, uint32_t(1)); }); })); const Value t21695r = invoke(t21694, NM(300), SITE(14129), t21695->a, uint32_t(t21695->n)); keep(t21695); t21695r; }); })});
(void)({ const Value t21698 = S37_15864; ({ const Value t21699[] = {TX(1299), Value((-14.0)), b_15866}; invoke(t21698, NM(1048), SITE(14130), t21699, uint32_t(3)); }); });
(void)({ const double t21700 = 1.0; set(b_15866, NM(1086), Value(t21700), SITE(14131)); t21700; });
{ double i_15872 = 0.0;
for (; (i_15872 < 4.0); (i_15872 = (i_15872 + 1.0))) {
{
(void)({ const Value t21702 = l_15867; ({ const Value t21703[] = {Value(function(w1407, "", 1, {S37_15864}, 2))}; invoke(t21702, NM(21), SITE(14132), t21703, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21704 = S37_15864; ({ const Value t21705[] = {Value(3.0)}; invoke(t21704, NM(1001), SITE(14133), t21705, uint32_t(1)); }); })});
}
} }
Value a2_15868 = ({ const Value t21706 = S37_15864; ({ const Value t21707[] = {TX(1240), (equal(get(get(S37_15864, NM(1071), SITE(14134)), NM(57), SITE(14135)), TX(42)) ? TX(9) : TX(250))}; invoke(t21706, NM(1064), SITE(14136), t21707, uint32_t(2)); }); });
(void)({ const Value t21708 = TX(952); set(a2_15868, NM(58), t21708, SITE(14137)); t21708; });
(void)({ const Value t21709 = S37_15864; ({ const Value t21710[] = {TX(1384), Value((-14.0)), a2_15868}; invoke(t21709, NM(1048), SITE(14138), t21710, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21711 = S37_15864; ({ const Value t21712[] = {({ const Value t21713 = a2_15868; ({ const Value t21714[] = {add(get(S37_15864, NM(7), SITE(14139)), Value(1.4)), get(S37_15864, NM(139), SITE(14140)), made(SHAPE(240), {Value(true)})}; invoke(t21713, NM(1062), SITE(14141), t21714, uint32_t(3)); }); }), ({ const Value t21715 = Value(function(w1408, "", 0, {S37_15864, l_15867}, 0)); call(t21715, undefined, nullptr, uint32_t(0)); })}; invoke(t21711, NM(300), SITE(14142), t21712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21716 = a2_15868; ({ const Value t21717[] = {TX(1086), Value(2.0)}; invoke(t21716, NM(1066), SITE(14143), t21717, uint32_t(2)); }); })});
(void)({ const double t21718 = 0.0; set(b_15866, NM(1086), Value(t21718), SITE(14144)); t21718; });
(void)(co_await Each{({ const Value t21719 = a2_15868; ({ const Value t21720[] = {TX(953), Value(4.0)}; invoke(t21719, NM(1066), SITE(14145), t21720, uint32_t(2)); }); })});
(void)({ const Value t21721 = ({ 0.0; undefined; }); set(a2_15868, NM(58), t21721, SITE(14146)); t21721; });
(void)(co_await Each{({ const Value t21722[] = {S37_15864, a2_15868, b_15866}; call(G.takeIn_6626, undefined, t21722, uint32_t(3)); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42448
Value w1473(const Call& c) { (void)c;   const Value S37_16007 = c.fn->held_()[0];  Value a2_16012 = c[0]; Value i_16013 = c[1]; 
return ({ const Value t23050 = a2_16012; ({ const Value t23051[] = {add(add(get(S37_16007, NM(7), SITE(15094)), Value(2.0)), i_16013), get(S37_16007, NM(139), SITE(15095))}; invoke(t23050, NM(1062), SITE(15096), t23051, uint32_t(2)); }); });
}
// function 42801
static Sleeper g1513(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16112 = c[0]; 
Value g_16113 = ({ const Value t23618[] = {S37_16112}; call(G.truck_1485, undefined, t23618, uint32_t(1)); }); Value a2_16114 = ({ const Value t23619 = S37_16112; ({ const Value t23620[] = {TX(1012), TX(9)}; invoke(t23619, NM(1064), SITE(15438), t23620, uint32_t(2)); }); });
if (!truthy(g_16113)) {
{
(void)(co_await Each{({ const Value t23621 = a2_16114; ({ const Value t23622[] = {get(S37_16112, NM(7), SITE(15439)), get(G.Z_1493, NM(142), SITE(15440))}; invoke(t23621, NM(1062), SITE(15441), t23622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23623[] = {S37_16112, a2_16114, Value(14.0)}; call(G.idle_6632, undefined, t23623, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23624 = a2_16114; ({ const Value t23625[] = {Value(1.0)}; invoke(t23624, NM(581), SITE(15442), t23625, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t23627 = listOf(({ const Value t23626[] = {S37_16112, g_16113}; call(G.ends_1486, undefined, t23626, uint32_t(2)); })); Value b_16115 = element(t23627, 0.0); Value f3_16116 = element(t23627, 1.0);
for (Walk t23628(listed({Value(0.82), Value(0.4), Value(0.18)})); t23628.next();) { Value u_16117 = t23628.now();
{
(void)(co_await Each{({ const Value t23629 = a2_16114; ({ const Value t23630[] = {add(b_16115, Value(((num(f3_16116) - num(b_16115)) * num(u_16117)))), Value(21.0)}; invoke(t23629, NM(1062), SITE(15443), t23630, uint32_t(2)); }); })});
(void)({ const double t23633 = (truthy(({ const Value t23631 = S37_16112; ({ const Value t23632[] = {Value(0.5)}; invoke(t23631, NM(254), SITE(15444), t23632, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_16114, NM(145), Value(t23633), SITE(15445)); t23633; });
(void)(co_await Each{({ const Value t23634 = a2_16114; ({ const Value t23635[] = {TX(1089), Value(1.6)}; invoke(t23634, NM(1066), SITE(15446), t23635, uint32_t(2)); }); })});
(void)({ const Value t23636 = S37_16112; ({ const Value t23637[] = {TX(1316), Value((-24.0)), a2_16114, Value(0.1)}; invoke(t23636, NM(1048), SITE(15447), t23637, uint32_t(4)); }); });
if (truthy(({ const Value t23638 = S37_16112; ({ const Value t23639[] = {Value(0.5)}; invoke(t23638, NM(254), SITE(15448), t23639, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t23640 = a2_16114; ({ const Value t23641[] = {TX(1112), Value(2.4)}; invoke(t23640, NM(1066), SITE(15449), t23641, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t23642 = a2_16114; ({ const Value t23643[] = {TX(1086), Value(2.0)}; invoke(t23642, NM(1066), SITE(15450), t23643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23644 = a2_16114; ({ const Value t23645[] = {Value(1.0)}; invoke(t23644, NM(581), SITE(15451), t23645, uint32_t(1)); }); })});
co_return undefined;
}
Value w1513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42968
Value w1541(const Call& c) { (void)c;   const Value at15_16181 = c.fn->held_()[0]; const Value S37_16177 = c.fn->held_()[1];  Value a2_16182 = c[0]; Value i_16183 = c[1]; 
return ({ const Value t24042 = a2_16182; ({ const Value t24043[] = {add(at15_16181, Value(((num(i_16183) - 1.0) * 0.9))), ({ Value t24044 = get(S37_16177, NM(139), SITE(15695)); add(t24044, Value(((num(i_16183) - 1.0) * 0.14))); }), made(SHAPE(240), {Value(true)})}; invoke(t24042, NM(1062), SITE(15696), t24043, uint32_t(3)); }); });
}
// function 45307
Value w1675(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16631 = c[0]; 
return ({ const Value t26801 = a2_16631; ({ const Value t26802[] = {Value(0.0), G.slow3_1505}; invoke(t26801, NM(581), SITE(17488), t26802, uint32_t(2)); }); });
}
// function 45521
Value w1711(const Call& c) { (void)c;     Value a2_16718 = c[0]; 
return ({ const Value t27322 = a2_16718; ({ const Value t27323[] = {Value((-1.0))}; invoke(t27322, NM(581), SITE(17845), t27323, uint32_t(1)); }); });
}
// tone 48814
Value w1778(const Call& c) { (void)c;   const Value dark5_17126 = c.fn->held_()[0];   
return dark5_17126;
}
// low9 59194
Value f2105(Value i_20370, Value k2_20371, Box* PX_19936, Box* X02_20035, double dX_20034, Value zc_20359, Value way3_20353, double m3_20360, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Value P15_20038, Value V5_20039, Box* yh_19933, Box* H0_19930) { 
return listed({({ Value t35263 = f2364(add(X02_20035->v, Value((num(i_20370) * dX_20034))), zc_20359, carX_19931, s2_19923, f3_19921, dz_19913); add(t35263, Value(({ double t35262 = ((num(way3_20353) * m3_20360) * num(k2_20371)); (t35262 * f2103(i_20370, way3_20353, X02_20035, dX_20034, world_19902, P15_20038, V5_20039)); }))); }), Value(f2365(Value(f2102(i_20370, P15_20038, V5_20039)), zc_20359, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// function 60219
Value w2205(const Call& c) { (void)c;     Value w2_21116 = c[0]; 
return get(w2_21116, NM(228), SITE(23660));
}
// dim15 64340
Value f2521(Value q2_23069, Value css12_23051, Value mixc17_23052, Value K_23045, Value o_23049, Value L3_23053) { 
return ({ const Value t41428[] = {({ const Value t41429[] = {({ const Value t41430 = K_23045; ({ const Value t41431[] = {get(o_23049, NM(139), SITE(26485)), ({ const Value t41432 = L3_23053; ({ const Value t41433[] = {q2_23069}; invoke(t41432, NM(297), SITE(26486), t41433, uint32_t(1)); }); })}; invoke(t41430, NM(313), SITE(26487), t41431, uint32_t(2)); }); }), get(L3_23053, NM(79), SITE(26488)), Value((0.2 + (0.5 * (1.0 - num(get(L3_23053, NM(293), SITE(26489)))))))}; call(mixc17_23052, undefined, t41429, uint32_t(3)); })}; call(css12_23051, undefined, t41428, uint32_t(1)); });
}
Value w2521(const Call& c) { (void)c; const Value css12_23051 = c.fn->held_()[0]; const Value mixc17_23052 = c.fn->held_()[1]; const Value K_23045 = c.fn->held_()[2]; const Value o_23049 = c.fn->held_()[3]; const Value L3_23053 = c.fn->held_()[4]; return Value(f2521(c[0], css12_23051, mixc17_23052, K_23045, o_23049, L3_23053)); }
// low_ 66091
Value f2560(double b_23293, Value feet4_23287, Value Rw_23286, Value K_23268, Value n3_23269, Value z_23270) { 
Value v_23294 = ({ const Value t41932 = feet4_23287; ({ const Value t41933[] = {Value(b_23293)}; invoke(t41932, NM(197), SITE(26820), t41933, uint32_t(1)); }); });
if (({ Value t41934 = v_23294; equal(t41934, ({ 0.0; undefined; })); })) {
{
(void)(v_23294 = Value(1000000000.0));
{ double e_23295 = (-40.0);
for (; (e_23295 <= 40.0); (void)(e_23295 = (e_23295 + 5.0))) {
(void)(v_23294 = Value(({ Value t41939 = v_23294; Jmin(num(t41939), num(({ Value t41938 = get(Rw_23286, NM(203), SITE(26821)); element(t41938, ({ const Value t41936 = get(K_23268, NM(79), SITE(26822)); ({ const Value t41937[] = {n3_23269, get(K_23268, NM(202), SITE(26823)), Value(((b_23293 * 32.0) + e_23295))}; invoke(t41936, NM(1417), SITE(26824), t41937, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t41940 = feet4_23287; ({ const Value t41941[] = {Value(b_23293), (v_23294 = Value(({ Value t41945 = add(get(K_23268, NM(776), SITE(26825)), Value(3.0)); Jmax(num(t41945), ({ Value t41944 = get(K_23268, NM(321), SITE(26826)); Jmin(num(t41944), num(({ const Value t41942 = K_23268; ({ const Value t41943[] = {v_23294, z_23270}; invoke(t41942, NM(324), SITE(26827), t41943, uint32_t(2)); }); }))); })); })))}; invoke(t41940, NM(200), SITE(26828), t41941, uint32_t(2)); }); });
}
}
return v_23294;
}
// at15 66238
Value f2573(double e_23393, Value Y_23381, Value K_23373, Value i0_23376, Value dx_23379, Value z_23375, Value n3_23374) { 
return ({ const Value t42075 = element(Y_23381, e_23393); !t42075.none() ? t42075 : ({ const Value t42071 = K_23373; ({ const Value t42072[] = {element(({ const Value t42073 = get(K_23373, NM(79), SITE(26927)); ({ const Value t42074[] = {Value((num(add(i0_23376, Value(e_23393))) * num(dx_23379))), z_23375, add(Value(700.0), n3_23374)}; invoke(t42073, NM(42), SITE(26928), t42074, uint32_t(3)); }); }), 0.0), z_23375}; invoke(t42071, NM(324), SITE(26929), t42072, uint32_t(2)); }); }); });
}
// function 67676
Value w2607(const Call& c) { (void)c;   const Value W9_23616 = c.fn->held_()[0]; const Value i0_23603 = c.fn->held_()[1]; const Value dx_23606 = c.fn->held_()[2]; const Value want_23609 = c.fn->held_()[3];  Value i_23618 = c[0]; 
return Value(less(({ const Value t42578 = W9_23616; ({ const Value t42579[] = {Value((num(add(i0_23603, i_23618)) * num(dx_23606))), want_23609}; invoke(t42578, NM(329), SITE(27199), t42579, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 68059
Value w2645(const Call& c) { (void)c;   const Value W9_23907 = c.fn->held_()[0]; const Value H6_23908 = c.fn->held_()[1];  Value u_23929 = c[0]; 
return listed({listed({Value((num(W9_23907) * num(u_23929))), Value(0.0)}), listed({Value((num(W9_23907) * num(u_23929))), Value((num(H6_23908) * (0.9 + (0.1 * std::sin((M_PI * num(u_23929)))))))})});
}
// r 75876
Value f2814(Value n3_25082, double i_25069) { Globals& G = *now_; 
return ({ const Value t45740[] = {Value(i_25069), add(Value(8800.0), n3_25082)}; call(G.hash_260, undefined, t45740, uint32_t(2)); });
}
Value w2814(const Call& c) { (void)c; const double i_25069 = num(c.fn->held_()[0]); return Value(f2814(c[0], i_25069)); }
// function 76927
Value w2858(const Call& c) { (void)c;   const Value c2_25315 = c.fn->held_()[0];   
return ({ const Value t46281 = c2_25315; invoke(t46281, NM(182), SITE(29467), nullptr, uint32_t(0)); });
}
// tint4 76974
Value f2863(Value q2_25402, Value mixc17_25386, Value L3_25384, double air_25388) { 
return ({ const Value t46386[] = {({ const Value t46387[] = {({ const Value t46388 = L3_25384; ({ const Value t46389[] = {q2_25402}; invoke(t46388, NM(297), SITE(29534), t46389, uint32_t(1)); }); }), get(L3_25384, NM(303), SITE(29535)), Value(air_25388)}; call(mixc17_25386, undefined, t46387, uint32_t(3)); }), get(L3_25384, NM(79), SITE(29536)), Value((0.18 * (1.0 - num(get(L3_25384, NM(293), SITE(29537))))))}; call(mixc17_25386, undefined, t46386, uint32_t(3)); });
}
// out10 76981
Value f2864(Value c2_25383, Value l_25391) { 
(void)({ const Value t46390 = c2_25383; invoke(t46390, NM(180), SITE(29538), nullptr, uint32_t(0)); });
(void)({ const Value t46391 = l_25391; ({ const Value t46392[] = {Value(function(w2865, "", 2, {c2_25383}, 2))}; invoke(t46391, NM(21), SITE(29539), t46392, uint32_t(1)); }); });
(void)({ const Value t46393 = c2_25383; invoke(t46393, NM(185), SITE(29540), nullptr, uint32_t(0)); });
return undefined;
}
// function 77197
Value w2883(const Call& c) { (void)c;   const Value c2_25532 = c.fn->held_()[0];  const Value t46693 = listOf(c[0]); Value x_25563 = element(t46693, 0.0); Value y_25564 = element(t46693, 1.0); Value e_25565 = c[1]; 
return ({ const Value t46694 = c2_25532; const Value t46695 = element(t46694, (truthy(e_25565) ? TX(116) : TX(117))); ({ const Value t46696[] = {x_25563, y_25564}; call(t46695, t46694, t46696, uint32_t(2)); }); });
}
// function 77368
Value w2904(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25727 = c[0]; Value i_25728 = c[1]; 
return ({ const Value t47019 = c2_25692; const Value t47020 = element(t47019, (truthy(i_25728) ? TX(116) : TX(117))); ({ const Value t47021[] = {element(p_25727, 0.0), Value((num(element(p_25727, 1.0)) - 1.0))}; call(t47020, t47019, t47021, uint32_t(2)); }); });
}
// tar 77412
Value f2910(Value K_25754) { Globals& G = *now_; 
const Value t47063 = K_25754; needObject(t47063); Value c2_25755 = get(t47063, NM(160), SITE(29947)); Value L3_25756 = get(t47063, NM(192), SITE(29948)); Value css12_25757 = get(t47063, NM(263), SITE(29949)); Value mixc17_25758 = get(t47063, NM(264), SITE(29950)); Value world_25759 = get(t47063, NM(150), SITE(29951)); Value PX_25760 = get(t47063, NM(323), SITE(29952)); Value PY_25761 = get(t47063, NM(324), SITE(29953)); Value X02_25762 = get(t47063, NM(148), SITE(29954)); Value X12_25763 = get(t47063, NM(149), SITE(29955)); Value FARS2_25764 = get(t47063, NM(1510), SITE(29956)); Value f3_25765 = get(t47063, NM(202), SITE(29957)); Value dz_25766 = get(t47063, NM(314), SITE(29958)); Value here3_25767 = get(t47063, NM(151), SITE(29959)); Value sd_25768 = get(world_25759, NM(137), SITE(29960));
if (truthy(get(here3_25767, NM(482), SITE(29961)))) {
return undefined;
}
Value b0_25770 = f2911(get(K_25754, NM(78), SITE(29962)), world_25759);
if (less(b0_25770, Value(0.05), 0)) {
return undefined;
}
Value fast_25771 = ({ const Value t47064[] = {Value((num(get(K_25754, NM(398), SITE(29963))) / 1.3))}; call(G.clamp4_256, undefined, t47064, uint32_t(1)); }); double calm2_25772 = (1.0 - (0.8 * num(fast_25771))); double sm_25773 = (num(get(K_25754, NM(398), SITE(29964))) * 0.45); Value wet7_25775 = get(here3_25767, NM(520), SITE(29965));
if (less(b0_25770, Value(0.25), 1)) {
for (Walk t47065(listed({listed({add(FARS2_25764, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t47065.next();) { const Value t47066 = listOf(t47065.now()); Value z_25779 = element(t47066, 0.0); Value dir_25780 = element(t47066, 1.0); Value w_25781 = element(t47066, 2.0);
{
if (less(FARS2_25764, Value(40.0), 1)) {
break;
}
Value a2_25782 = Value(array()); double n0_25783 = std::floor((num(X02_25762) / 1.1)); double n12_25784 = std::ceil((num(X12_25763) / 1.1));
(void)({ const Value t47067 = c2_25755; invoke(t47067, NM(180), SITE(29966), nullptr, uint32_t(0)); });
{ double i_25785 = n0_25783;
for (; (i_25785 <= n12_25784); (i_25785 = (i_25785 + 1.0))) {
{
double X_25786 = (i_25785 * 1.1); double q2_25787 = (Jmax(0.0, ({ double t47072 = (num(w_25781) * num(f2911(Value(X_25786), world_25759))); (t47072 * ({ double t47071 = ((1.1 * num(({ const Value t47069[] = {sd_25768, Value(1320.0), Value(((X_25786 / 6.0) + (num(dir_25780) * 40.0)))}; call(G.noise_261, undefined, t47069, uint32_t(3)); }))) + 0.5); (t47071 + ((0.7 * num(({ const Value t47070[] = {sd_25768, Value(1321.0), Value((X_25786 / 1.7))}; call(G.noise_261, undefined, t47070, uint32_t(3)); }))) * calm2_25772)); })); })) * 1.7); double zz_25788 = (num(z_25779) - (num(dir_25780) * q2_25787));
(void)({ const Value t47073 = c2_25755; const Value t47074 = element(t47073, ((i_25785 > n0_25783) ? TX(116) : TX(117))); ({ const Value t47075[] = {({ const Value t47076[] = {Value(X_25786), Value(zz_25788)}; call(PX_25760, undefined, t47076, uint32_t(2)); }), ({ const Value t47077[] = {f2913(Value(X_25786), world_25759), Value(zz_25788)}; call(PY_25761, undefined, t47077, uint32_t(2)); })}; call(t47074, t47073, t47075, uint32_t(2)); }); });
(void)({ const Value t47078 = a2_25782; ({ const Value t47079[] = {Value(X_25786)}; invoke(t47078, NM(2), SITE(29967), t47079, uint32_t(1)); }); });
}
} }
for (Walk t47080(({ const Value t47081 = a2_25782; invoke(t47081, NM(222), SITE(29968), nullptr, uint32_t(0)); })); t47080.next();) { Value X_25789 = t47080.now();
(void)({ const Value t47082 = c2_25755; ({ const Value t47083[] = {({ const Value t47084[] = {X_25789, add(z_25779, Value((num(dir_25780) * 0.5)))}; call(PX_25760, undefined, t47084, uint32_t(2)); }), ({ const Value t47085[] = {f2913(X_25789, world_25759), add(z_25779, Value((num(dir_25780) * 0.5)))}; call(PY_25761, undefined, t47085, uint32_t(2)); })}; invoke(t47082, NM(186), SITE(29969), t47083, uint32_t(2)); }); });
}
(void)({ const Value t47086 = c2_25755; invoke(t47086, NM(185), SITE(29970), nullptr, uint32_t(0)); });
(void)({ const Value t47094 = ({ const Value t47087[] = {({ const Value t47088[] = {({ const Value t47089 = K_25754; ({ const Value t47090[] = {({ const Value t47091 = L3_25756; ({ const Value t47092[] = {({ const Value t47093[] = {G.RUST3_2552, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_25775)))}; call(mixc17_25758, undefined, t47093, uint32_t(3)); })}; invoke(t47091, NM(297), SITE(29971), t47092, uint32_t(1)); }); })}; invoke(t47089, NM(310), SITE(29972), t47090, uint32_t(1)); }); }), get(K_25754, NM(392), SITE(29973)), Value(0.25)}; call(mixc17_25758, undefined, t47088, uint32_t(3)); })}; call(css12_25757, undefined, t47087, uint32_t(1)); }); set(c2_25755, NM(27), t47094, SITE(29974)); t47094; });
(void)({ const Value t47095 = c2_25755; invoke(t47095, NM(182), SITE(29975), nullptr, uint32_t(0)); });
if ((calm2_25772 > 0.4)) {
{
(void)({ const Value t47097 = ({ const Value t47096[] = {G.BLACK11_2505, Value((0.3 * calm2_25772))}; call(css12_25757, undefined, t47096, uint32_t(2)); }); set(c2_25755, NM(179), t47097, SITE(29976)); t47097; });
(void)({ const double t47098 = 0.7; set(c2_25755, NM(183), Value(t47098), SITE(29977)); t47098; });
(void)({ const Value t47099 = c2_25755; invoke(t47099, NM(184), SITE(29978), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_25770, Value(0.5), 1) && (calm2_25772 > 0.35)) && less(FARS2_25764, Value(40.0), 0))) {
{
(void)({ const Value t47100 = c2_25755; invoke(t47100, NM(180), SITE(29979), nullptr, uint32_t(0)); });
{ double i_25790 = std::floor((num(X02_25762) / 1.3));
for (; ({ double t47102 = i_25790; (t47102 < (num(X12_25763) / 1.3)); }); (i_25790 = (i_25790 + 1.0))) {
{
if (({ Value t47104 = ({ const Value t47103[] = {sd_25768, Value(1350.0), Value(i_25790)}; call(G.hash_260, undefined, t47103, uint32_t(3)); }); less(t47104, Value((num(f2911(Value((i_25790 * 1.3)), world_25759)) * 0.5)), 1); })) {
continue;
}
double X_25791 = (num(({ double t47106 = i_25790; add(Value(t47106), ({ const Value t47105[] = {sd_25768, Value(1351.0), Value(i_25790)}; call(G.hash_260, undefined, t47105, uint32_t(3)); })); })) * 1.3); double z_25792 = ({ double t47108 = (num(FARS2_25764) - 0.1); (t47108 - (0.7 * num(({ const Value t47107[] = {sd_25768, Value(1352.0), Value(i_25790)}; call(G.hash_260, undefined, t47107, uint32_t(3)); })))); }); double m3_25793 = (num(f3_25765) / num(add(Value(z_25792), dz_25766))); Value x_25794 = ({ const Value t47109[] = {Value(X_25791), Value(z_25792)}; call(PX_25760, undefined, t47109, uint32_t(2)); }); Value y_25795 = ({ const Value t47110[] = {f2913(Value(X_25791), world_25759), Value(z_25792)}; call(PY_25761, undefined, t47110, uint32_t(2)); }); double t_25796 = ((0.12 + (0.4 * num(({ const Value t47111[] = {sd_25768, Value(1353.0), Value(i_25790)}; call(G.hash_260, undefined, t47111, uint32_t(3)); })))) * m3_25793);
{ double e_25797 = (-2.0);
for (; (e_25797 < 3.0); (e_25797 = (e_25797 + 1.0))) {
{
(void)({ const Value t47113 = c2_25755; ({ const Value t47114[] = {x_25794, y_25795}; invoke(t47113, NM(187), SITE(29980), t47114, uint32_t(2)); }); });
(void)({ const Value t47115 = c2_25755; ({ const Value t47116[] = {add(x_25794, Value((e_25797 * 1.2))), Value((num(y_25795) - (t_25796 * 0.7))), ({ Value t47118 = add(x_25794, Value((e_25797 * 2.4))); add(t47118, Value((std::sin(({ double t47117 = (num(get(K_25754, NM(154), SITE(29981))) * 1.4); (t47117 + i_25790); })) * 0.5))); }), Value((num(y_25795) - (t_25796 * (1.0 - (0.1 * std::fabs(e_25797))))))}; invoke(t47115, NM(243), SITE(29982), t47116, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t47123 = ({ const Value t47119[] = {({ const Value t47120[] = {({ const Value t47121 = L3_25756; ({ const Value t47122[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t47121, NM(297), SITE(29983), t47122, uint32_t(1)); }); }), get(L3_25756, NM(79), SITE(29984)), Value(0.1)}; call(mixc17_25758, undefined, t47120, uint32_t(3)); }), Value((0.9 * calm2_25772))}; call(css12_25757, undefined, t47119, uint32_t(2)); }); set(c2_25755, NM(179), t47123, SITE(29985)); t47123; });
(void)({ const double t47124 = 1.0; set(c2_25755, NM(183), Value(t47124), SITE(29986)); t47124; });
(void)({ const Value t47125 = c2_25755; invoke(t47125, NM(184), SITE(29987), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2910(const Call& c) { (void)c;  return Value(f2910(c[0])); }
// seacow 88104
Value f3136(Value K_27925, Value x_27926, Value y_27927, double m3_27928, Value dir_27929, double k_27930, Value T5_27931) { Globals& G = *now_; 
Value f3_27932 = ({ const Value t51764 = get(T5_27931, NM(270), SITE(32458)); truthy(t51764) ? t51764 : get(T5_27931, NM(182), SITE(32459)); }); Value P15_27933 = ({ const Value t51765[] = {K_27925, x_27926, y_27927, Value((m3_27928 * k_27930)), TX(382), dir_27929}; call(G.pen5_2513, undefined, t51765, uint32_t(6)); }); const Value t51766 = K_27925; needObject(t51766); Value c2_27934 = get(t51766, NM(160), SITE(32460)); double a2_27935 = (num(get(K_27925, NM(154), SITE(32461))) * 0.8); Value g0_27936 = get(c2_27934, NM(30), SITE(32462));
(void)({ const double t51767 = (num(g0_27936) * 0.85); set(c2_27934, NM(30), Value(t51767), SITE(32463)); t51767; });
(void)({ const Value t51768 = P15_27933; ({ const Value t51769[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_27935)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t51770[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_27932, undefined, t51770, uint32_t(1)); }), Value(false)}; invoke(t51768, NM(513), SITE(32464), t51769, uint32_t(3)); }); });
(void)({ const Value t51771 = P15_27933; ({ const Value t51772[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t51773[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_27932, undefined, t51773, uint32_t(1)); }), Value(false)}; invoke(t51771, NM(513), SITE(32465), t51772, uint32_t(3)); }); });
(void)({ const Value t51774 = g0_27936; set(c2_27934, NM(30), t51774, SITE(32466)); t51774; });
if ((std::sin(((num(get(K_27925, NM(154), SITE(32467))) * 0.4) + (k_27930 * 9.0))) > 0.5)) {
{
(void)({ const Value t51775 = P15_27933; ({ const Value t51776[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51777[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27932, undefined, t51777, uint32_t(1)); }), Value(false)}; invoke(t51775, NM(513), SITE(32468), t51776, uint32_t(3)); }); });
(void)({ const Value t51782 = ({ const Value t51778 = K_27925; ({ const Value t51779[] = {({ const Value t51780 = K_27925; ({ const Value t51781[] = {get(get(K_27925, NM(192), SITE(32469)), NM(303), SITE(32470)), G.WHITE17_2814, Value(0.4)}; invoke(t51780, NM(264), SITE(32471), t51781, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_27925, NM(192), SITE(32472)), NM(293), SITE(32473)))) + 0.1))}; invoke(t51778, NM(263), SITE(32474), t51779, uint32_t(2)); }); }); set(c2_27934, NM(27), t51782, SITE(32475)); t51782; });
(void)({ const Value t51783 = c2_27934; invoke(t51783, NM(180), SITE(32476), nullptr, uint32_t(0)); });
(void)({ const Value t51784 = c2_27934; ({ const Value t51785[] = {({ const Value t51786 = P15_27933; ({ const Value t51787[] = {Value(1.6)}; invoke(t51786, NM(114), SITE(32477), t51787, uint32_t(1)); }); }), ({ const Value t51788 = P15_27933; ({ const Value t51789[] = {Value(0.02)}; invoke(t51788, NM(271), SITE(32478), t51789, uint32_t(1)); }); }), Value((0.9 * m3_27928)), Value((0.14 * m3_27928)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t51784, NM(181), SITE(32479), t51785, uint32_t(7)); }); });
(void)({ const Value t51790 = c2_27934; invoke(t51790, NM(182), SITE(32480), nullptr, uint32_t(0)); });
(void)({ const Value t51791 = P15_27933; ({ const Value t51792[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51793[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27932, undefined, t51793, uint32_t(1)); }), Value(false)}; invoke(t51791, NM(513), SITE(32481), t51792, uint32_t(3)); }); });
}
}
return undefined;
}
// function 91035
Value w3157(const Call& c) { (void)c;   const Value me_28061 = c.fn->held_()[0];  Value o2_28126 = c[0]; 
return Value(((less(get(o2_28126, NM(145), SITE(32968)), Value(0.0), 1) && ({ Value t52515 = get(o2_28126, NM(78), SITE(32969)); less(t52515, get(me_28061, NM(78), SITE(32970)), 0); })) && less(get(o2_28126, NM(188), SITE(32971)), Value(1.5), 0)));
}
// person3 92958
Value f3219(Value K_28587, Value X_28588, Value z_28589, Value o_28590, double up__28591) { Globals& G = *now_; if (missing(up__28591)) up__28591 = 0.0; 
if (truthy(get(K_28587, NM(1632), SITE(33540)))) {
return undefined;
}
Value x_28592 = ({ const Value t53339 = K_28587; ({ const Value t53340[] = {X_28588, z_28589}; invoke(t53339, NM(323), SITE(33541), t53340, uint32_t(2)); }); });
if ((less(x_28592, Value((num(get(get(K_28587, NM(113), SITE(33542)), NM(7), SITE(33543))) - 20.0)), 0) || less(x_28592, add(get(K_28587, NM(327), SITE(33544)), Value(20.0)), 1))) {
return undefined;
}
double m3_28593 = ({ Value t53341 = get(K_28587, NM(202), SITE(33545)); (num(t53341) / num(add(z_28589, get(K_28587, NM(314), SITE(33546))))); }); Value y_28594 = ({ const Value t53342 = K_28587; ({ const Value t53343[] = {add(({ const Value t53344 = get(K_28587, NM(150), SITE(33547)); ({ const Value t53345[] = {X_28588}; invoke(t53344, NM(42), SITE(33548), t53345, uint32_t(1)); }); }), Value(up__28591)), z_28589}; invoke(t53342, NM(324), SITE(33549), t53343, uint32_t(2)); }); }); Value n3_28595 = ({ const Value t53346 = get(o_28590, NM(610), SITE(33550)); !t53346.none() ? t53346 : Value((0.74 * num(get(get(K_28587, NM(192), SITE(33551)), NM(224), SITE(33552))))); }); Value t_28596 = Value(function(w3220, "t", 1, {K_28587, n3_28595}, 2));
if ((less(get(get(K_28587, NM(192), SITE(33553)), NM(292), SITE(33554)), Value(0.05), 1) && !truthy(up__28591))) {
{
(void)({ Value t53350 = get(K_28587, NM(160), SITE(33558)); ({ const Value t53349 = ({ const Value t53347 = K_28587; ({ const Value t53348[] = {G.BLACK16_3017, Value((0.34 * num(get(get(K_28587, NM(192), SITE(33555)), NM(292), SITE(33556)))))}; invoke(t53347, NM(263), SITE(33557), t53348, uint32_t(2)); }); }); set(t53350, NM(27), t53349, SITE(33559)); t53349; }); });
(void)({ const Value t53351 = get(K_28587, NM(160), SITE(33560)); invoke(t53351, NM(180), SITE(33561), nullptr, uint32_t(0)); });
(void)({ const Value t53352 = get(K_28587, NM(160), SITE(33562)); ({ const Value t53353[] = {x_28592, y_28594, Value((0.4 * m3_28593)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU48_3015)}; invoke(t53352, NM(181), SITE(33563), t53353, uint32_t(7)); }); });
(void)({ const Value t53354 = get(K_28587, NM(160), SITE(33564)); invoke(t53354, NM(182), SITE(33565), nullptr, uint32_t(0)); });
}
}
(void)({ Value t53364 = get(K_28587, NM(160), SITE(33566)); f763(t53364, x_28592, y_28594, Value(m3_28593), ({ Obj* t53355 = object(5); copyInto(t53355, o_28590); t53355->put(NM(318), t_28596); t53355->put(NM(49), ({ const Value t53356 = K_28587; ({ const Value t53357[] = {({ const Value t53358 = K_28587; ({ const Value t53359[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28587, NM(192), SITE(33567)), NM(224), SITE(33568))}; invoke(t53358, NM(264), SITE(33569), t53359, uint32_t(3)); }); }), Value(0.62)}; invoke(t53356, NM(263), SITE(33570), t53357, uint32_t(2)); }); })); t53355->put(NM(154), ({ Value t53361 = get(K_28587, NM(154), SITE(33571)); add(t53361, ({ const Value t53360 = get(o_28590, NM(50), SITE(33572)); truthy(t53360) ? t53360 : Value(0.0); })); })); t53355->put(NM(153), ({ Value t53363 = get(K_28587, NM(154), SITE(33573)); add(t53363, ({ const Value t53362 = get(o_28590, NM(50), SITE(33574)); truthy(t53362) ? t53362 : Value(0.0); })); })); Value{t53355}; })); });
return undefined;
}
// water4 93715
Value f3312(Value K_29064, Value Q6_29065, Value day17_29066, Value fog_29067) { Globals& G = *now_; 
const Value t54548 = K_29064; needObject(t54548); Value c2_29068 = get(t54548, NM(160), SITE(34223)); Value css12_29069 = get(t54548, NM(263), SITE(34224)); Value mixc17_29070 = get(t54548, NM(264), SITE(34225)); double z0_29071 = 498.0; double z1_29072 = 62.0; Value y02_29073 = ({ const Value t54549 = K_29064; ({ const Value t54550[] = {Value(({ Value t54553 = ({ const Value t54551 = Q6_29065; ({ const Value t54552[] = {get(K_29064, NM(78), SITE(34226))}; invoke(t54551, NM(392), SITE(34227), t54552, uint32_t(1)); }); }); (num(t54553) - G.DEEP2_3055); })), Value(z0_29071)}; invoke(t54549, NM(324), SITE(34228), t54550, uint32_t(2)); }); }); Value y12_29074 = ({ const Value t54554 = K_29064; ({ const Value t54555[] = {Value(({ Value t54558 = ({ const Value t54556 = Q6_29065; ({ const Value t54557[] = {get(K_29064, NM(78), SITE(34229))}; invoke(t54556, NM(392), SITE(34230), t54557, uint32_t(1)); }); }); (num(t54558) - G.DEEP2_3055); })), Value(z1_29072)}; invoke(t54554, NM(324), SITE(34231), t54555, uint32_t(2)); }); }); Value g_29075 = ({ const Value t54559 = c2_29068; ({ const Value t54560[] = {Value(0.0), y02_29073, Value(0.0), y12_29074}; invoke(t54559, NM(295), SITE(34232), t54560, uint32_t(4)); }); }); Value dark5_29076 = ({ const Value t54561[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_29066}; call(mixc17_29070, undefined, t54561, uint32_t(3)); });
(void)({ const Value t54562 = g_29075; ({ const Value t54563[] = {Value(0.0), ({ const Value t54564[] = {({ const Value t54565[] = {dark5_29076, fog_29067, Value(0.75)}; call(mixc17_29070, undefined, t54565, uint32_t(3)); })}; call(css12_29069, undefined, t54564, uint32_t(1)); })}; invoke(t54562, NM(45), SITE(34233), t54563, uint32_t(2)); }); });
(void)({ const Value t54566 = g_29075; ({ const Value t54567[] = {Value(0.25), ({ const Value t54568[] = {({ const Value t54569[] = {dark5_29076, fog_29067, Value(0.4)}; call(mixc17_29070, undefined, t54569, uint32_t(3)); })}; call(css12_29069, undefined, t54568, uint32_t(1)); })}; invoke(t54566, NM(45), SITE(34234), t54567, uint32_t(2)); }); });
(void)({ const Value t54570 = g_29075; ({ const Value t54571[] = {Value(1.0), ({ const Value t54572[] = {dark5_29076}; call(css12_29069, undefined, t54572, uint32_t(1)); })}; invoke(t54570, NM(45), SITE(34235), t54571, uint32_t(2)); }); });
(void)({ const Value t54573 = c2_29068; invoke(t54573, NM(35), SITE(34236), nullptr, uint32_t(0)); });
(void)({ const Value t54574 = c2_29068; invoke(t54574, NM(180), SITE(34237), nullptr, uint32_t(0)); });
(void)({ const Value t54575 = c2_29068; ({ const Value t54576[] = {get(get(K_29064, NM(113), SITE(34238)), NM(7), SITE(34239)), y02_29073, Value(({ Value t54577 = get(K_29064, NM(327), SITE(34240)); (num(t54577) - num(get(get(K_29064, NM(113), SITE(34241)), NM(7), SITE(34242)))); })), Value(((num(y12_29074) - num(y02_29073)) + 9.0))}; invoke(t54575, NM(245), SITE(34243), t54576, uint32_t(4)); }); });
(void)({ const Value t54578 = g_29075; set(c2_29068, NM(27), t54578, SITE(34244)); t54578; });
(void)({ const Value t54579 = c2_29068; invoke(t54579, NM(182), SITE(34245), nullptr, uint32_t(0)); });
(void)({ const Value t54580 = c2_29068; invoke(t54580, NM(317), SITE(34246), nullptr, uint32_t(0)); });
double cell3_29077 = 52.0; double z_29078 = 585.0; const Value t54582 = listOf(({ const Value t54581[] = {K_29064, Value(z_29078), Value(46.0)}; call(G.span3_3019, undefined, t54581, uint32_t(3)); })); Value x02_29079 = element(t54582, 0.0); Value x12_29080 = element(t54582, 1.0);
{ Box* i_29081 = box(Value(std::floor((num(x02_29079) / cell3_29077))));
for (bool t54583 = false;; t54583 = true) { if (t54583) { i_29081 = box(i_29081->v); (i_29081->v = Value((num(i_29081->v) + 1.0)));
 } if (!({ Value t54584 = i_29081->v; less(t54584, Value(std::ceil((num(x12_29080) / cell3_29077))), 2); })) break;
{

if (less(f3313(0.0, Q6_29065, z_29078, i_29081), Value(0.7), 1)) {
continue;
}
double X_29083 = (num(({ Value t54585 = add(i_29081->v, Value(0.5)); add(t54585, Value((0.3 * (num(f3313(1.0, Q6_29065, z_29078, i_29081)) - 0.5)))); })) * cell3_29077); Value D10_29084 = ({ double t54586 = double(i32((num(f3313(2.0, Q6_29065, z_29078, i_29081)) * 9.0)) | i32(0.0)); f3190(Q6_29065, Value(z_29078), t54586, made(SHAPE(517), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t54589 = (X_29083 - (num(get(D10_29084, NM(4), SITE(34247))) / 2.0)); less(Value(t54589), add(({ const Value t54587 = Q6_29065; ({ const Value t54588[] = {Value(z_29078)}; invoke(t54587, NM(126), SITE(34248), t54588, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t54592 = (X_29083 + (num(get(D10_29084, NM(4), SITE(34249))) / 2.0)); (t54592 > (num(({ const Value t54590 = Q6_29065; ({ const Value t54591[] = {Value(z_29078)}; invoke(t54590, NM(127), SITE(34250), t54591, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t54595 = get(D10_29084, NM(203), SITE(34251)); less(t54595, ({ const Value t54593 = Q6_29065; ({ const Value t54594[] = {Value(X_29083), Value(z_29078)}; invoke(t54593, NM(1635), SITE(34252), t54594, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3197(K_29064, Q6_29065, D10_29084, X_29083, Value(z_29078), made(SHAPE(518), {Value(G.DEEP2_3055)}));
}
} }
{
double cell4_29086 = 200.0; double z2_29087 = 520.0;
{ double i_29088 = std::floor((num(element(({ const Value t54597[] = {K_29064, Value(z2_29087), Value(cell4_29086)}; call(G.span3_3019, undefined, t54597, uint32_t(3)); }), 0.0)) / cell4_29086));
for (; ({ double t54599 = i_29088; (t54599 <= std::ceil((num(element(({ const Value t54598[] = {K_29064, Value(z2_29087), Value(cell4_29086)}; call(G.span3_3019, undefined, t54598, uint32_t(3)); }), 1.0)) / cell4_29086))); }); (i_29088 = (i_29088 + 1.0))) {
{
double X_29089 = (i_29088 * cell4_29086); Value R5_29090 = ({ const Value t54600 = Q6_29065; ({ const Value t54601[] = {Value((X_29089 + 50.0)), Value(z2_29087)}; invoke(t54600, NM(279), SITE(34253), t54601, uint32_t(2)); }); });
if (less(R5_29090, Value(30.0), 0)) {
continue;
}
Value xa_29091 = ({ const Value t54602 = K_29064; ({ const Value t54603[] = {Value(X_29089), Value(z2_29087)}; invoke(t54602, NM(323), SITE(34254), t54603, uint32_t(2)); }); }); Value xb_29092 = ({ const Value t54604 = K_29064; ({ const Value t54605[] = {Value((X_29089 + 112.0)), Value(z2_29087)}; invoke(t54604, NM(323), SITE(34255), t54605, uint32_t(2)); }); }); Value y_29093 = ({ const Value t54606 = K_29064; ({ const Value t54607[] = {Value(((({ Value t54610 = ({ const Value t54608 = Q6_29065; ({ const Value t54609[] = {Value(X_29089)}; invoke(t54608, NM(392), SITE(34256), t54609, uint32_t(1)); }); }); (num(t54610) - (2.0 * G.DEEP2_3055)); }) - num(R5_29090)) + 5.0)), Value(z2_29087)}; invoke(t54606, NM(324), SITE(34257), t54607, uint32_t(2)); }); });
(void)({ const Value t54613 = ({ const Value t54611[] = {({ const Value t54612[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_29066}; call(mixc17_29070, undefined, t54612, uint32_t(3)); }), Value(0.3)}; call(css12_29069, undefined, t54611, uint32_t(2)); }); set(c2_29068, NM(27), t54613, SITE(34258)); t54613; });
{ double e_29094 = 0.0;
for (; (e_29094 < 7.0); (e_29094 = (e_29094 + 1.0))) {
(void)({ const Value t54615 = c2_29068; ({ const Value t54616[] = {Value(({ double t54618 = (num(xa_29091) - (3.0 * e_29094)); (t54618 + (5.0 * num(({ const Value t54617[] = {Value(4.0), Value(e_29094), Value((num(get(K_29064, NM(154), SITE(34259))) * 0.3))}; call(G.noise_261, undefined, t54617, uint32_t(3)); })))); })), Value(({ double t54619 = (num(y_29093) - 9.0); (t54619 + (e_29094 * 3.4)); })), Value(({ double t54620 = (num(xb_29092) - num(xa_29091)); (t54620 + (5.0 * e_29094)); })), Value(1.5)}; invoke(t54615, NM(46), SITE(34260), t54616, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t54621 = c2_29068; invoke(t54621, NM(40), SITE(34261), nullptr, uint32_t(0)); });
return undefined;
}
// function 93962
Value w3333(const Call& c) { (void)c;     Value v_29257 = c[0]; 
return Value((num(v_29257) * 0.5));
}
// function 96615
Value w3490(const Call& c) { (void)c;   const Value X_30448 = c.fn->held_()[0];  Value b_30464 = c[0]; 
return Value(((equal(get(b_30464, NM(57), SITE(36152)), TX(65)) && less(X_30448, Value((num(get(b_30464, NM(78), SITE(36153))) - 3.0)), 1)) && less(X_30448, add(get(b_30464, NM(76), SITE(36154)), Value(3.0)), 0)));
}
// function 98776
Value w3583(const Call& c) { (void)c;   const Value c2_31117 = c.fn->held_()[0];   
return ({ const Value t59052 = c2_31117; invoke(t59052, NM(182), SITE(37054), nullptr, uint32_t(0)); });
}
// yc 98881
Value f3590(double a2_31257, double T5_31251) { Globals& G = *now_; 
double q2_31258 = std::fabs(a2_31257);
return ((q2_31258 < T5_31251) ? Value((58.0 + (66.0 * Jpow((q2_31258 / T5_31251), 2.0)))) : ({ const Value t59285[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_31258 - T5_31251) / 114.0), 0.8))}; call(G.mix3_257, undefined, t59285, uint32_t(3)); }));
}
// function 99674
Value w3678(const Call& c) { (void)c;   const Value PX_31832 = c.fn->held_()[0]; const Value K_31828 = c.fn->held_()[1];  const Value t60840 = listOf(c[0]); Value X_31842 = element(t60840, 0.0); 
Value x_31843 = ({ const Value t60841[] = {X_31842, Value(40.0)}; call(PX_31832, undefined, t60841, uint32_t(2)); });
return Value((less(x_31843, Value((num(get(get(K_31828, NM(113), SITE(37867)), NM(7), SITE(37868))) - 60.0)), 1) && less(x_31843, add(get(K_31828, NM(327), SITE(37869)), Value(60.0)), 0)));
}
// pagodas 100337
Value f3730(Value K_32196, Value i_32197, Value T5_32198) { Globals& G = *now_; 
Value P15_32199 = ({ const Value t61861[] = {K_32196, T5_32198}; call(G.at7_3349, undefined, t61861, uint32_t(2)); }); Value s2_32200 = get(i_32197, NM(137), SITE(38329)); double n3_32201 = (truthy(Jmod(num(s2_32200), 3.0)) ? 5.0 : 3.0); double H6_32202 = ((n3_32201 == 5.0) ? (34.0 + (14.0 * num(({ const Value t61862 = T5_32198; ({ const Value t61863[] = {Value(1.0)}; invoke(t61862, NM(158), SITE(38330), t61863, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t61864[] = {K_32196, P15_32199, listed({listed({Value((-14.0)), Value(10.0), TX(2365)}), listed({Value(15.0), Value(12.0), TX(1701)}), listed({Value((-20.0)), Value(14.0), TX(2333)}), listed({Value(21.0), Value(9.0), TX(2326)})}), s2_32200}; call(G.trees_3354, undefined, t61864, uint32_t(4)); });
(void)f3694(K_32196, P15_32199, 0.0, H6_32202, n3_32201, made(SHAPE(582), {Value(less(({ const Value t61865 = T5_32198; ({ const Value t61866[] = {Value(2.0)}; invoke(t61865, NM(158), SITE(38331), t61866, uint32_t(1)); }); }), Value(0.5), 0)), s2_32200}));
if ((less(({ const Value t61867[] = {K_32196}; call(G.eve3_3242, undefined, t61867, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t61868 = T5_32198; ({ const Value t61869[] = {Value(3.0)}; invoke(t61868, NM(158), SITE(38332), t61869, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t61870[] = {K_32196, P15_32199, Value(((-H6_32202) * 0.16)), Value(0.0), Value((H6_32202 * 0.32)), Value((H6_32202 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3247, undefined, t61870, uint32_t(8)); });
}
}
return undefined;
}
Value w3730(const Call& c) { (void)c;  return Value(f3730(c[0], c[1], c[2])); }
// function 104851
Value w3823(const Call& c) { (void)c;     Value q2_32979 = c[0]; 
return Value((truthy(get(q2_32979, NM(1700), SITE(39235))) ? 1.0 : 0.0));
}
// fieldAt 104857
Value f3825(Value sc_32981, Value X_32982, Value z_32983, Value side7_32984) { Globals& G = *now_; 
Value n3_32985 = ({ const Value t63713[] = {z_32983}; call(G.rowOf2_3489, undefined, t63713, uint32_t(1)); }); Value w_32986 = get(sc_32981, NM(4), SITE(39236)); Value RG_32987 = get(get(sc_32981, NM(79), SITE(39237)), NM(400), SITE(39238)); Value T5_32988 = ({ const Value t63714 = f3802(sc_32981, X_32982, z_32983, n3_32985, side7_32984); truthy(t63714) ? t63714 : f3821(sc_32981, X_32982, z_32983, side7_32984); });
if (truthy(T5_32988)) {
return T5_32988;
}
Value r_32989 = f3799(sc_32981, X_32982, n3_32985, side7_32984);
if (truthy(r_32989)) {
return made(SHAPE(596), {element(r_32989, 0.0), element(r_32989, 1.0), Value(1.0), element(r_32989, 2.0), element(r_32989, 3.0), ({ Value t63715 = add(Value(((Jround((num(element(r_32989, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_32985); add(t63715, Value((less(side7_32984, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_3484, n3_32985), Value(1000.0), 3)) {
return null;
}
double W9_32990 = ((num(element(G.Z4_3484, n3_32985)) * 0.42) + 26.0); double off3_32991 = (W9_32990 * num(({ const Value t63716[] = {get(w_32986, NM(137), SITE(39239)), Value(949.0), n3_32985}; call(G.hash_260, undefined, t63716, uint32_t(3)); }))); double i_32992 = std::floor(((num(X_32982) - off3_32991) / W9_32990)); double k_32993 = (i_32992 + (less(side7_32984, Value(0.0), 1) ? G.OTHER_3485 : 0.0)); double X02_32994 = ((i_32992 * W9_32990) + off3_32991); const Value t63719 = listOf(({ const Value t63717 = w_32986; ({ const Value t63718[] = {Value(X02_32994)}; invoke(t63717, NM(427), SITE(39240), t63718, uint32_t(1)); }); })); Value ka_32995 = element(t63719, 0.0); Value kb_32996 = element(t63719, 1.0); Value t_32997 = element(t63719, 2.0); Value R5_32998 = element(RG_32987, (less(({ const Value t63720[] = {get(w_32986, NM(137), SITE(39241)), Value(951.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63720, uint32_t(4)); }), t_32997, 0) ? kb_32996 : ka_32995)); Value l_32999 = get(R5_32998, NM(998), SITE(39242));
if ((!truthy(({ Value t63722; t63722 = ({ const Value t63723 = l_32999; if (t63723.none()) goto L63721; lengthOf(t63723, SITE(39243)); }); L63721: t63722; })) || ({ Value t63725 = ({ const Value t63724[] = {get(w_32986, NM(137), SITE(39244)), add(Value(950.0), n3_32985), Value(k_32993)}; call(G.hash_260, undefined, t63724, uint32_t(3)); }); less(t63725, get(R5_32998, NM(1449), SITE(39245)), 1); }))) {
return null;
}
if (({ double t63727 = (num(X_32982) - X02_32994); (t63727 > (W9_32990 * (less(({ const Value t63726[] = {get(w_32986, NM(137), SITE(39246)), Value(955.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63726, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_33000 = ({ const Value t63728 = sc_32981; ({ const Value t63729[] = {element(l_32999, double(i32(({ Value t63731 = ({ const Value t63730[] = {get(w_32986, NM(137), SITE(39247)), Value(952.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63730, uint32_t(4)); }); (num(t63731) * num(lengthOf(l_32999, SITE(39248)))); })) | i32(0.0)))}; invoke(t63728, NM(577), SITE(39249), t63729, uint32_t(1)); }); });
return (truthy(({ const Value t63739 = global(NM(175), SITE(39257)); ({ const Value t63740[] = {q2_33000}; invoke(t63739, NM(1504), SITE(39258), t63740, uint32_t(1)); }); })) ? made(SHAPE(597), {({ const Value t63732[] = {get(get(w_32986, NM(79), SITE(39250)), NM(50), SITE(39251)), ({ const Value t63733 = sc_32981; ({ const Value t63734[] = {q2_33000}; invoke(t63733, NM(376), SITE(39252), t63734, uint32_t(1)); }); }), ({ const Value t63735 = get(sc_32981, NM(359), SITE(39253)); !t63735.none() ? t63735 : Value(200.0); }), ({ const Value t63736[] = {get(w_32986, NM(137), SITE(39254)), Value(956.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63736, uint32_t(4)); }), ({ const Value t63737[] = {get(w_32986, NM(137), SITE(39255)), Value(957.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63737, uint32_t(4)); })}; call(G.mown_836, undefined, t63732, uint32_t(5)); }), Value(X02_32994), Value((X02_32994 + (W9_32990 * (less(({ const Value t63738[] = {get(w_32986, NM(137), SITE(39256)), Value(955.0), Value(k_32993), n3_32985}; call(G.hash_260, undefined, t63738, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_32993 + 50000.0) * 64.0)), n3_32985)}) : null);
}
// farms 104924
Value f3829(Value sc_33040, Value L3_33041, Value out10_33042, double S03_33043, Value len2_33044, Value free4_33045) { Globals& G = *now_; 
Value w_33046 = get(sc_33040, NM(4), SITE(39313)); Value F7_33047 = ({ Value t63808 = G.FORM2_3498; element(t63808, get(get(w_33046, NM(79), SITE(39314)), NM(50), SITE(39315))); }); Value sd_33048 = get(w_33046, NM(137), SITE(39316));
if (truthy(({ const bool t63809 = !truthy(F7_33047); t63809 ? Value(t63809) : get(w_33046, NM(123), SITE(39317)); }))) {
return undefined;
}
Value snow2_33051 = (less(get(sc_33040, NM(358), SITE(39318)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t63810(listed({Value((-1.0)), Value(1.0)})); t63810.next();) { Value side7_33056 = t63810.now();
{ double n3_33057 = 5.0;
for (; (n3_33057 <= 7.0); (n3_33057 = (n3_33057 + 1.0))) {
{
Value z_33058 = ({ Value t63812 = G.Z4_3484; element(t63812, n3_33057); }); Value G17_33059 = ({ const Value t63813[] = {z_33058, Value(1.0)}; call(G.HOME3_3497, undefined, t63813, uint32_t(2)); });
{ double i_33060 = std::ceil((S03_33043 / num(G17_33059)));
for (; ({ double t63815 = (i_33060 * num(G17_33059)); less(Value(t63815), add(Value(S03_33043), len2_33044), 0); }); (i_33060 = (i_33060 + 1.0))) {
{
double X_33061 = (i_33060 * num(G17_33059)); double k_33062 = ({ double t63816 = i_33060; (t63816 + (less(side7_33056, Value(0.0), 1) ? G.OTHER_3485 : 0.0)); }); Value r_33063 = ({ const Value t63817[] = {sd_33048, Value((760.0 + n3_33057)), Value(k_33062)}; call(G.hash_260, undefined, t63817, uint32_t(3)); }); double p_33064 = (num(({ const Value t63818 = w_33046; ({ const Value t63819[] = {Value(X_33061), Value(function(w3832, "", 1, {}, 2))}; invoke(t63818, NM(329), SITE(39319), t63819, uint32_t(2)); }); })) * 0.8);
if ((((less(r_33063, Value(0.85), 1) || less(r_33063, Value(p_33064), 1)) || !truthy(({ const Value t63820[] = {Value(X_33061), Value(30.0)}; call(free4_33045, undefined, t63820, uint32_t(2)); }))) || !truthy(({ const Value t63821 = get(sc_33040, NM(79), SITE(39320)); ({ const Value t63822[] = {Value(X_33061), z_33058, side7_33056}; invoke(t63821, NM(1452), SITE(39321), t63822, uint32_t(3)); }); })))) {
continue;
}
Value q2_33065 = ({ const Value t63823 = sc_33040; ({ const Value t63824[] = {Value(X_33061), out10_33042}; invoke(t63823, NM(194), SITE(39322), t63824, uint32_t(2)); }); }); double o_33066 = (num(side7_33056) * (less(side7_33056, Value(0.0), 0) ? (num(z_33058) - 30.0) : (num(add(get(q2_33065, NM(1699), SITE(39323)), z_33058)) - 47.5)));
if ((less(side7_33056, Value(0.0), 0) && !equal(({ const Value t63825 = sc_33040; ({ const Value t63826[] = {Value(X_33061), z_33058, ({ const Value t63827 = sc_33040; ({ const Value t63828[] = {q2_33065, side7_33056, Value(std::fabs(o_33066)), Value(X_33061)}; invoke(t63827, NM(1203), SITE(39324), t63828, uint32_t(4)); }); })}; invoke(t63825, NM(1509), SITE(39325), t63826, uint32_t(3)); }); }), null))) {
continue;
}
const Value t63829 = listOf(F7_33047); Value walls2_33068 = element(t63829, 0.0); Value roofs_33069 = element(t63829, 1.0); Value H6_33070 = element(t63829, 2.0); Value R5_33071 = element(t63829, 3.0); Value w0_33072 = element(t63829, 4.0); Value w1_33073 = element(t63829, 5.0); Value eaves_33074 = element(t63829, 6.0); Value wood4_33075 = element(t63829, 7.0); bool big3_33076 = less(r_33063, Value((p_33064 * 0.5)), 0);
Value v_33077 = ({ const Value t63830[] = {q2_33065, Value(o_33066)}; call(G.bow2_3475, undefined, t63830, uint32_t(2)); });
Box* y02_33079 = box(Value(0.0));
{
double lo_33093 = 1000000000.0; double hi_33094 = (-1000000000.0);
for (Walk t63831(listed({Value((-8.0)), add(w0_33072, Value(6.0)), Value(((2.0 * num(w0_33072)) + 12.0))})); t63831.next();) { Value a2_33095 = t63831.now();
for (Walk t63832(listed({Value((-10.0)), Value(4.0), Value(20.0)})); t63832.next();) { Value b_33096 = t63832.now();
{
Value g_33097 = f3834(a2_33095, b_33096, sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061);
(void)(lo_33093 = Jmin(lo_33093, num(g_33097)));
(void)(hi_33094 = Jmax(hi_33094, num(g_33097)));
}
}
}
if (({ double t63834 = ({ double t63833 = hi_33094; (t63833 - lo_33093); }); (t63834 > (equal(get(get(w_33046, NM(79), SITE(39326)), NM(50), SITE(39327)), TX(43)) ? 13.0 : 7.5)); })) {
continue;
}
}

Value W9_33083 = add(w0_33072, Value((num(w1_33073) * num(f3833(0.0, sd_33048, k_33062))))); Value u_33084 = f3833(1.0, sd_33048, k_33062); Value wall5_33085 = f3830(walls2_33068, u_33084); Value roof5_33086 = f3830(roofs_33069, f3833(2.0, sd_33048, k_33062)); double deep4_33087 = (truthy(eaves_33074) ? 8.0 : 11.0);
(void)f3837(Value(0.0), W9_33083, 0.0, deep4_33087, H6_33070, R5_33071, wall5_33085, roof5_33086, eaves_33074, snow2_33051, y02_33079, out10_33042, L3_33041, wood4_33075, sc_33040, q2_33065, v_33077, side7_33056, X_33061);
Value lamp8_33088 = f3835(Value((num(W9_33083) * 0.3)), (-0.3), Value(1.7), q2_33065, v_33077, side7_33056, y02_33079, out10_33042);
if ((big3_33076 && !equal(get(get(w_33046, NM(79), SITE(39328)), NM(50), SITE(39329)), TX(62)))) {
(void)({ Value t63836 = add(W9_33083, Value(3.0)); Value t63837 = ({ Value t63835 = add(W9_33083, Value(3.0)); add(t63835, Value((num(W9_33083) * 1.1))); }); double t63838 = (num(H6_33070) * 0.8); f3837(t63836, t63837, 2.0, 11.0, Value(t63838), Value(2.2), ((equal(get(get(w_33046, NM(79), SITE(39330)), NM(50), SITE(39331)), TX(36)) && less(u_33084, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3831(wall5_33085, 0.86)), roof5_33086, Value(1.0), snow2_33051, y02_33079, out10_33042, L3_33041, wood4_33075, sc_33040, q2_33065, v_33077, side7_33056, X_33061); });
} else {
if (big3_33076) {
(void)({ Value t63839 = add(W9_33083, Value(3.0)); Value t63840 = add(W9_33083, Value(7.5)); f3837(t63839, t63840, 1.0, 6.0, Value(2.5), Value(2.0), f3831(wall5_33085, 0.96), roof5_33086, eaves_33074, snow2_33051, y02_33079, out10_33042, L3_33041, wood4_33075, sc_33040, q2_33065, v_33077, side7_33056, X_33061); });
}
}
if (less(({ const Value t63841[] = {sd_33048, Value(761.0), Value(k_33062), Value(n3_33057)}; call(G.hash_260, undefined, t63841, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t63842 = get(out10_33042, NM(288), SITE(39332)); ({ const Value t63843[] = {made(SHAPE(599), {lamp8_33088, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t63842, NM(2), SITE(39333), t63843, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 105701
Value w3955(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34005 = c[0]; 
return ({ const Value t65465[] = {({ const Value t65466[] = {sc_33970, get(e_34005, NM(1130), SITE(40457))}; call(G.A__3553, undefined, t65466, uint32_t(2)); }), ({ const Value t65467[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_34005, NM(1130), SITE(40458)), NM(659), SITE(40459))}; call(G.dim3_3536, undefined, t65467, uint32_t(2)); }), Value((0.9 * num(get(get(e_34005, NM(1130), SITE(40460)), NM(158), SITE(40461)))))}; call(G.mixc6_3535, undefined, t65465, uint32_t(3)); });
}
// a2 106331
Value f4029(Value s2_34403, Value o_34404, Value h4_34405, Value sc_34394, Value out10_34396) { Globals& G = *now_; 
Value p_34406 = ({ const Value t66045 = sc_34394; ({ const Value t66046[] = {s2_34403, out10_34396}; invoke(t66045, NM(194), SITE(40942), t66046, uint32_t(2)); }); }); Value l_34407 = ({ const Value t66047[] = {p_34406, o_34404}; call(G.bow2_3475, undefined, t66047, uint32_t(2)); });
return listed({({ Value t66048 = get(p_34406, NM(7), SITE(40943)); add(t66048, Value((num(get(p_34406, NM(160), SITE(40944))) * num(l_34407)))); }), add(Value(({ Value t66049 = get(p_34406, NM(221), SITE(40945)); (num(t66049) - num(get(out10_34396, NM(8), SITE(40946)))); })), h4_34405), ({ Value t66050 = get(p_34406, NM(139), SITE(40947)); add(t66050, Value((num(get(p_34406, NM(146), SITE(40948))) * num(l_34407)))); })});
}
// frost 106566
Value f4043(Value c2_34542, Value sc_34514) { 
return ({ const Value t66295 = sc_34514; ({ const Value t66296[] = {c2_34542, Value(0.9)}; invoke(t66295, NM(310), SITE(41068), t66296, uint32_t(2)); }); });
}
// sheet2 107754
Value f4127(Value c2_35256, double w_35257, Value tone3_35258, Value set8_35259) { Globals& G = *now_; if (missing(set8_35259)) set8_35259 = null; 
{ double n3_35260 = 0.0;
for (; ({ double t67323 = n3_35260; (t67323 < G.FANS_3648); }); (n3_35260 = (n3_35260 + 1.0))) {
{ double f3_35261 = 0.0;
for (; ({ double t67325 = f3_35261; (t67325 < G.FRAMES_3649); }); (f3_35261 = (f3_35261 + 1.0))) {
{
(void)({ const Value t67326 = c2_35256; invoke(t67326, NM(35), SITE(41554), nullptr, uint32_t(0)); });
(void)({ const Value t67327 = c2_35256; ({ const Value t67328[] = {Value((w_35257 / num(element(G.CELL13_3650, 0.0)))), Value(0.0), Value(0.0), Value(((-w_35257) / num(element(G.CELL13_3650, 0.0)))), Value(((n3_35260 + 0.5) * w_35257)), Value(((((f3_35261 + 1.0) * 2.0) * w_35257) - (w_35257 * 0.02)))}; invoke(t67327, NM(568), SITE(41555), t67328, uint32_t(6)); }); });
(void)({ const Value t67329 = c2_35256; invoke(t67329, NM(180), SITE(41556), nullptr, uint32_t(0)); });
(void)({ const Value t67330 = c2_35256; ({ const Value t67331[] = {Value((((-num(element(G.CELL13_3650, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL13_3650, 0.0)) - 0.024)), Value((num(element(G.CELL13_3650, 1.0)) - 0.012))}; invoke(t67330, NM(245), SITE(41557), t67331, uint32_t(4)); }); });
(void)({ const Value t67332 = c2_35256; invoke(t67332, NM(317), SITE(41558), nullptr, uint32_t(0)); });
(void)({ double t67333 = n3_35260; f4111(c2_35256, t67333, f3_35261, tone3_35258, set8_35259); });
(void)({ const Value t67334 = c2_35256; invoke(t67334, NM(40), SITE(41559), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 110329
Value w4225(const Call& c) { (void)c;   const double o_35942 = num(c.fn->held_()[0]); const Value R5_35960 = c.fn->held_()[1]; const double n3_35961 = num(c.fn->held_()[2]); const Value y_35962 = c.fn->held_()[3]; const Value at15_35941 = c.fn->held_()[4]; const Value f3_35950 = c.fn->held_()[5]; const Value p_35940 = c.fn->held_()[6];  Value __35964 = c[0]; Value i_35965 = c[1]; 
return ({ double t68337 = (o_35942 + (num(R5_35960) * std::cos((((num(add(i_35965, Value(0.5))) / n3_35961) * 2.0) * M_PI)))); f4224(t68337, add(y_35962, Value((num(R5_35960) * std::sin((((num(add(i_35965, Value(0.5))) / n3_35961) * 2.0) * M_PI))))), at15_35941, f3_35950, p_35940); });
}
// function 112531
Value w4274(const Call& c) { (void)c;     Value s2_36413 = c[0]; 
return listed({get(s2_36413, NM(257), SITE(42862)), (truthy(get(s2_36413, NM(279), SITE(42866))) ? get(get(s2_36413, NM(279), SITE(42863)), NM(258), SITE(42864)) : get(s2_36413, NM(258), SITE(42865)))});
}
// function 112840
Value w4325(const Call& c) { (void)c;   const Value z_36597 = c.fn->held_()[0]; const double ha_36608 = num(c.fn->held_()[1]); const double hb_36609 = num(c.fn->held_()[2]); const Value a2_36606 = c.fn->held_()[3]; const Value b_36607 = c.fn->held_()[4];  Value v_36620 = c[0]; 
return listed({element(v_36620, 0.0), element(v_36620, 1.0), add(z_36597, f4323(element(v_36620, 0.0), ha_36608, hb_36609, a2_36606, b_36607))});
}
// land2 113404
Value f4419(Value x_37169, Value b_37170, Value swim2_37115, Value sc_37110, Value out10_37112, Value X_37135, Value ex_37141, Value eb_37142, Value Z6_37136, Value i_37111, Value sg_37118, double cs2_37127, double sn_37128) { 
if (!equal(swim2_37115, ({ 0.0; undefined; }))) {
return swim2_37115;
}
return ({ const Value t70611 = sc_37110; ({ const Value t70612[] = {out10_37112, ({ Value t70613 = add(X_37135, Value((num(element(ex_37141, 0.0)) * num(x_37169)))); add(t70613, Value((num(element(eb_37142, 0.0)) * num(b_37170)))); }), ({ Value t70614 = add(Z6_37136, Value((num(element(ex_37141, 1.0)) * num(x_37169)))); add(t70614, Value((num(element(eb_37142, 1.0)) * num(b_37170)))); }), ({ Value t70615 = get(i_37111, NM(114), SITE(43910)); add(t70615, Value(f4417(x_37169, b_37170, sg_37118, cs2_37127, sn_37128))); })}; invoke(t70611, NM(450), SITE(43911), t70612, uint32_t(4)); }); });
}
// island 113552
Value f4447(Value f3_37323, Value at15_37324, Value t_37325, Value V5_37326) { Globals& G = *now_; 
double n3_37327 = 36.0; double cx_37328 = (num(({ Value t70759 = get(f3_37323, NM(255), SITE(44053)); add(t70759, get(f3_37323, NM(256), SITE(44054))); })) / 2.0); double cb_37329 = (num(({ Value t70760 = get(f3_37323, NM(1779), SITE(44055)); add(t70760, get(f3_37323, NM(1780), SITE(44056))); })) / 2.0); Value soil_37330 = ({ const Value t70761 = get(t_37325, NM(79), SITE(44057)); ({ const Value t70762[] = {Value(function(w4448, "", 2, {t_37325}, 2))}; invoke(t70761, NM(16), SITE(44058), t70762, uint32_t(1)); }); }); Value up6_37331 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_37332 = listed({Value(0.0), Value(0.0)});
Value top3_37334 = f4449(11.0, 0.0, n3_37327, cx_37328, at15_37324, f3_37323, cb_37329); Value foot8_37335 = f4449(14.0, (-1.6), n3_37327, cx_37328, at15_37324, f3_37323, cb_37329); Value m3_37336 = ({ const Value t70763[] = {Value(cx_37328), Value(0.0), Value(cb_37329)}; call(at15_37324, undefined, t70763, uint32_t(3)); });
{ double e_37347 = 0.0;
for (; (e_37347 < n3_37327); (e_37347 = (e_37347 + 1.0))) {
{
double g_37348 = Jmod((e_37347 + 1.0), n3_37327);
for (Walk t70765(listed({m3_37336, element(top3_37334, e_37347), element(top3_37334, g_37348)})); t70765.next();) { Value p_37349 = t70765.now();
(void)({ const Value t70766 = V5_37326; ({ const Value t70767[] = {p_37349, no_37332, get(t_37325, NM(79), SITE(44059)), Value(G.PLAIN5_3817), up6_37331}; invoke(t70766, NM(477), SITE(44060), t70767, uint32_t(5)); }); });
}
for (Walk t70768(listed({element(top3_37334, e_37347), element(foot8_37335, e_37347), element(foot8_37335, g_37348), element(top3_37334, e_37347), element(foot8_37335, g_37348), element(top3_37334, g_37348)})); t70768.next();) { Value p_37350 = t70768.now();
(void)({ const Value t70769 = V5_37326; ({ const Value t70770[] = {p_37350, no_37332, soil_37330, Value(G.PLAIN5_3817), up6_37331}; invoke(t70769, NM(477), SITE(44061), t70770, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at15 115087
Value f4564(Value X_38101, double o_38102, Value h4_38103, Value A3_38093, Value m3_38095, Value e_38098) { 
Value p_38104 = ({ const Value t72339 = get(A3_38093, NM(1471), SITE(45072)); ({ const Value t72340[] = {add(get(m3_38095, NM(78), SITE(45073)), X_38101), Value(o_38102), h4_38103}; invoke(t72339, NM(975), SITE(45074), t72340, uint32_t(3)); }); });
return listed({Value(({ Value t72341 = element(p_38104, 0.0); (num(t72341) - num(element(e_38098, 0.0))); })), Value(({ Value t72342 = element(p_38104, 1.0); (num(t72342) - num(element(e_38098, 1.0))); })), Value(({ Value t72343 = element(p_38104, 2.0); (num(t72343) - num(element(e_38098, 2.0))); }))});
}
// function 115093
Value w4566(const Call& c) { Globals& G = *now_; (void)c;   const Value i_38106 = c.fn->held_()[0]; const double o0_38099 = num(c.fn->held_()[1]); const Value A3_38093 = c.fn->held_()[2]; const Value m3_38095 = c.fn->held_()[3]; const Value e_38098 = c.fn->held_()[4];  const Value t72352 = listOf(c[0]); Value u_38107 = element(t72352, 0.0); Value v_38108 = element(t72352, 1.0); 
return ({ double t72356 = ({ double t72353 = (num(get(G.TOWER3_3689, NM(114), SITE(45079))) - 0.09); (t72353 - (0.02 * num(i_38106))); }); double t72357 = ({ double t72354 = (o0_38099 - num(get(G.TOWER3_3689, NM(458), SITE(45080)))); (t72354 + (num(u_38107) * num(get(G.TOWER3_3689, NM(158), SITE(45081))))); }); f4564(Value(t72356), t72357, ({ Value t72355 = get(G.TOWER3_3689, NM(8), SITE(45082)); add(t72355, Value((num(v_38108) * num(get(G.TOWER3_3689, NM(158), SITE(45083)))))); }), A3_38093, m3_38095, e_38098); });
}
// function 118651
Value w4689(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_38821 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_38816 = c.fn->held_()[1]; const Value l_38814 = c.fn->held_()[2]; const Value e_38820 = c.fn->held_()[3];  Value v_38822 = c[0]; Value i_38823 = c[1]; 
while ((({ Value t73452 = h4_38821->v; less(t73452, Value((num(lengthOf(have2_38816, SITE(45747))) - 1.0)), 0); }) && less(element(have2_38816, add(h4_38821->v, Value(1.0))), i_38823, 2))) {
(h4_38821->v = Value((num(h4_38821->v) + 1.0)));
}
Value a2_38824 = element(have2_38816, h4_38821->v); Value b_38825 = element(have2_38816, ({ double t73453 = (num(lengthOf(have2_38816, SITE(45748))) - 1.0); Jmin(t73453, num(add(h4_38821->v, Value(1.0)))); }));
return ((less(i_38823, a2_38824, 2) || equal(a2_38824, b_38825)) ? element(element(l_38814, a2_38824), e_38820) : ({ const Value t73454[] = {element(element(l_38814, a2_38824), e_38820), element(element(l_38814, b_38825), e_38820), Value(({ double t73455 = (num(i_38823) - num(a2_38824)); (t73455 / (num(b_38825) - num(a2_38824))); }))}; call(G.mix3_257, undefined, t73454, uint32_t(3)); }));
}
// dim15 118832
Value f4716(Value c2_38996, double k_38997) { Globals& G = *now_; 
return ({ const Value t73535[] = {({ const Value t73537 = ({ const Value t73536[] = {c2_38996}; call(G.hex6_4017, undefined, t73536, uint32_t(1)); }); ({ const Value t73538[] = {Value(function(w4717, "", 1, {Value(k_38997)}, 2))}; invoke(t73537, NM(16), SITE(45840), t73538, uint32_t(1)); }); })}; call(G.css5_4016, undefined, t73535, uint32_t(1)); });
}
// wideH 119051
double f4755(Value y_39181, double zH_39102, Value E2_39069, Value w_39079, Value len2_39081, Value Ol_39089) { Globals& G = *now_; 
Value z_39182 = add(Value(zH_39102), y_39181); Value t_39183 = f4754(z_39182, Ol_39089, len2_39081); Value s2_39184 = get(E2_39069, NM(1854), SITE(46422));
Value q2_39185 = Value(0.0);
{ double i_39186 = 1.0;
for (; ({ double t74580 = i_39186; less(Value(t74580), lengthOf(s2_39184, SITE(46423)), 0); }); (i_39186 = (i_39186 + 1.0))) {
if (({ double t74581 = (num(t_39183) - 3.0); less(Value(t74581), element(element(s2_39184, i_39186), 1.0), 2); })) {
{
(void)(q2_39185 = ({ const Value t74582[] = {element(element(s2_39184, (i_39186 - 1.0)), 0.0), element(element(s2_39184, i_39186), 0.0), ({ const Value t74583[] = {Value(({ double t74586 = ({ double t74584 = (num(t_39183) - 3.0); (t74584 - num(element(element(s2_39184, (i_39186 - 1.0)), 1.0))); }); (t74586 / Jmax(0.01, ({ Value t74585 = element(element(s2_39184, i_39186), 1.0); (num(t74585) - num(element(element(s2_39184, (i_39186 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_256, undefined, t74583, uint32_t(1)); })}; call(G.mix3_257, undefined, t74582, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t74589 = ({ const Value t74587 = q2_39185; truthy(t74587) ? t74587 : Value((num(w_39079) / 2.0)); }); (num(t74589) * num(({ const Value t74588[] = {get(E2_39069, NM(474), SITE(46424)), Value((num(z_39182) / num(len2_39081)))}; call(G.line4_4018, undefined, t74588, uint32_t(2)); }))); });
}
Value w4755(const Call& c) { (void)c; const double zH_39102 = num(c.fn->held_()[0]); const Value E2_39069 = c.fn->held_()[1]; const Value w_39079 = c.fn->held_()[2]; const Value len2_39081 = c.fn->held_()[3]; const Value Ol_39089 = c.fn->held_()[4]; return Value(f4755(c[0], zH_39102, E2_39069, w_39079, len2_39081, Ol_39089)); }
// function 119434
Value w4840(const Call& c) { (void)c;   const Value a2_39616 = c.fn->held_()[0]; const double near13_39621 = num(c.fn->held_()[1]);  Value q2_39625 = c[0]; 
return Value((std::fabs(({ Value t75000 = element(q2_39625, 1.0); (num(t75000) - num(get(a2_39616, NM(158), SITE(46611)))); })) < (near13_39621 + 1.5)));
}
// up6 119665
Value f4883(double d_39985, Box* topH_39116, Value len2_39081, Value m3_39983, Value liftH_39114, Value Ol_39089) { 
return ({ Value t75114 = ({ const Value t75109 = ({ const Value t75108[] = {Value(((num(len2_39081) - num(m3_39983)) + d_39985))}; call(topH_39116->v, undefined, t75108, uint32_t(1)); }); !t75109.none() ? t75109 : f4754(Value(((num(len2_39081) - num(m3_39983)) + d_39985)), Ol_39089, len2_39081); }); add(t75114, ({ const Value t75110 = global(NM(14), SITE(46654)); ({ Arr* t75111 = array(1); spread(t75111, ({ const Value t75112 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t75113[] = {Value(function(w4884, "", 1, {liftH_39114, Value(d_39985)}, 2))}; invoke(t75112, NM(16), SITE(46655), t75113, uint32_t(1)); }); })); const Value t75111r = invoke(t75110, NM(251), SITE(46656), t75111->a, uint32_t(t75111->n)); keep(t75111); t75111r; }); })); });
}
// at15 124743
Value f4965(double i_40368, Value shut3_40362, Value p_40361, Value n3_40363) { 
return (truthy(shut3_40362) ? element(p_40361, Jmod(num(add(Value(i_40368), n3_40363)), num(n3_40363))) : element(p_40361, i_40368));
}
// function 139282
Value w5017(const Call& c) { (void)c;   const Value p_40784 = c.fn->held_()[0]; const Value x_40783 = c.fn->held_()[1]; const Value e_40785 = c.fn->held_()[2]; const Value q2_40779 = c.fn->held_()[3]; const Value at15_40782 = c.fn->held_()[4]; const Value v_40781 = c.fn->held_()[5];  Value o2_40786 = c[0]; 
return Value(({ double t76982 = ({ Value t76980 = add(add(x_40783, Value(((num(e_40785) * num(get(get(q2_40779, NM(254), SITE(47632)), NM(4), SITE(47633)))) * 0.42))), o2_40786); (num(t76980) - num(get(p_40784, NM(7), SITE(47634)))); }); f1786(p_40784, t76982, ({ Value t76981 = add(at15_40782, Value(((Jsign(num(v_40781)) * 0.28) * num(get(get(q2_40779, NM(254), SITE(47635)), NM(59), SITE(47636)))))); (num(t76981) - num(get(p_40784, NM(78), SITE(47637)))); }), undefined); }));
}
// function 143593
Value w5058(const Call& c) { (void)c;   const Value P15_41025 = c.fn->held_()[0]; const double e_41095 = num(c.fn->held_()[1]);  const Value t77668 = listOf(c[0]); Value z_41096 = element(t77668, 0.0); Value w_41097 = element(t77668, 1.0); Value h4_41098 = element(t77668, 2.0); 
return ({ const Value t77669[] = {Value((e_41095 * num(w_41097))), Value((num(h4_41098) - 0.012)), z_41096}; call(P15_41025, undefined, t77669, uint32_t(3)); });
}
// function 147165
Value w5076(const Call& c) { (void)c;   const double v_41324 = num(c.fn->held_()[0]);  Value n3_41325 = c[0]; 
return Value((num(n3_41325) * v_41324));
}
// function 148357
Value w5106(const Call& c) { (void)c;     const Value t78434 = listOf(c[0]); Value head6_41468 = element(t78434, 0.0); Value cars7_41469 = element(t78434, 1.0); 
return made(SHAPE(720), {head6_41468, cars7_41469});
}
// withShort 148935
Value f5123(Value c2_41552) { 
if (truthy(({ const Value t78609 = ({ const bool t78608 = !truthy(get(c2_41552, NM(1374), SITE(48743))); t78608 ? Value(t78608) : element(get(c2_41552, NM(1374), SITE(48744)), 5.0); }); truthy(t78609) ? t78609 : Value(!truthy(get(c2_41552, NM(1124), SITE(48745)))); }))) {
return c2_41552;
}
Value g_41553 = get(c2_41552, NM(1124), SITE(48746)); double M7_41554 = 100.584; double et_41556 = ({ double t78610 = f5124(M7_41554, g_41553); (t78610 - f5124(0.305, g_41553)); });
if (!(et_41556 > 0.0)) {
return c2_41552;
}
(void)({ Value t78619 = get(c2_41552, NM(1374), SITE(48752)); ({ const Value t78618 = made(SHAPE(723), {Value(num(({ const Value t78611 = Value(et_41556); ({ const Value t78612[] = {Value(3.0)}; invoke(t78611, NM(195), SITE(48747), t78612, uint32_t(1)); }); }))), Value(num(({ const Value t78614 = Value(((((M7_41554 + 6.0) - (M7_41554 - 14.0)) / ({ double t78613 = f5124((M7_41554 + 6.0), g_41553); (t78613 - f5124((M7_41554 - 14.0), g_41553)); })) * 3.6)); ({ const Value t78615[] = {Value(1.0)}; invoke(t78614, NM(195), SITE(48748), t78615, uint32_t(1)); }); }))), Value(num(({ const Value t78616 = Value((num(get(element(get(c2_41552, NM(1374), SITE(48749)), 0.0), NM(1355), SITE(48750))) * 0.55)); ({ const Value t78617[] = {Value(2.0)}; invoke(t78616, NM(195), SITE(48751), t78617, uint32_t(1)); }); }))), Value(200.0)}); put(t78619, Value(5.0), t78618); t78618; }); });
return c2_41552;
}
Value w5123(const Call& c) { (void)c;  return Value(f5123(c[0])); }
// function 152410
Value w5144(const Call& c) { (void)c;   Box* n3_41670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_41673 = c[0]; 
return Value((((((num(n3_41670->v) - num(g2_41673)) == 0.0) || ((num(n3_41670->v) - num(g2_41673)) == 3.0)) || ((num(n3_41670->v) - num(g2_41673)) == 4.0)) || ((num(n3_41670->v) - num(g2_41673)) > 5.0)));
}
// function 158640
Value w5179(const Call& c) { (void)c;   const Value id_41907 = c.fn->held_()[0];  Value c2_41913 = c[0]; 
return Value(!equal(get(c2_41913, NM(50), SITE(49197)), id_41907));
}
// function 158724
Value w5187(const Call& c) { (void)c;   const Value s2_41922 = c.fn->held_()[0];  Value id_41944 = c[0]; 
return Value(less(get(element(get(s2_41922, NM(2029), SITE(49324)), id_41944), NM(204), SITE(49325)), Value(0.0), 1));
}
// function 158617
Value w5265(const Call& c) { (void)c;     Value n3_42154 = c[0]; Value x_42155 = c[1]; 
return add(n3_42154, get(x_42155, NM(2036), SITE(49907)));
}
// function 160775
Value w5400(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42600 = c.fn->held_()[0];  Value k_42608 = c[0]; 
return Value(({ Value t81205 = get(element(G.CARS4_5070, k_42608), NM(2026), SITE(51075)); less(t81205, Value((num(t_42600) - 1.0)), 3); }));
}
// function 161955
Value w5440(const Call& c) { (void)c;   const Value s2_42748 = c.fn->held_()[0];  Value g_42754 = c[0]; 
return ({ const bool t81627 = !equal(g_42754, TX(3321)); t81627 ? Value(t81627) : ({ const Value t81625 = get(s2_42748, NM(1431), SITE(51445)); ({ const Value t81626[] = {Value(function(w5441, "", 1, {}, 2))}; invoke(t81625, NM(56), SITE(51446), t81626, uint32_t(1)); }); }); });
}
// mayEnter 161969
Value f5443(Value s2_42757, Value key7_42758, Value ref_42759) { Globals& G = *now_; 
Value q2_42760 = f5435(s2_42757, key7_42758);
if (!truthy(q2_42760)) {
return made(SHAPE(830), {TX(3359)});
}
if (truthy(get(q2_42760, NM(1054), SITE(51451)))) {
return made(SHAPE(831), {TX(2), null, q2_42760, Value(array())});
}
Value drive3_42761 = (truthy(({ const Value t81633 = Value(toStr(ref_42759)); ({ const Value t81634[] = {TX(2273)}; invoke(t81633, NM(380), SITE(51454), t81634, uint32_t(1)); }); })) ? ({ Value t81632 = get(s2_42757, NM(2111), SITE(51452)); element(t81632, num(element(({ const Value t81630 = Value(toStr(ref_42759)); ({ const Value t81631[] = {TX(129)}; invoke(t81630, NM(20), SITE(51453), t81631, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t81635 = drive3_42761; !truthy(t81635) ? t81635 : Value(!equal(get(drive3_42761, NM(214), SITE(51455)), key7_42758)); }))) {
return made(SHAPE(830), {TX(3360)});
}
Value car3_42762 = (truthy(drive3_42761) ? ({ const Value t81636[] = {s2_42757, drive3_42761}; call(G.lent_5281, undefined, t81636, uint32_t(2)); }) : (equal(ref_42759, TX(3361)) ? get(s2_42757, NM(2105), SITE(51456)) : ({ const Value t81637[] = {s2_42757, ref_42759}; call(G.own8_5174, undefined, t81637, uint32_t(2)); })));
if (!truthy(car3_42762)) {
return made(SHAPE(830), {TX(3362)});
}
double et_42763 = ({ Value t81639 = ({ const Value t81638[] = {car3_42762}; call(G.expected_5167, undefined, t81638, uint32_t(1)); }); Jmin(num(t81639), (f5343(car3_42762, undefined, undefined) * 1.0)); }); Value all6_42764 = ({ Arr* t81640 = array(2); t81640->push(Value(et_42763)); spread(t81640, ({ const Value t81645 = ({ const Value t81643 = ({ const Value t81641 = get(car3_42762, NM(1993), SITE(51457)); ({ const Value t81642[] = {Value(function(w5444, "", 1, {}, 2))}; invoke(t81641, NM(53), SITE(51458), t81642, uint32_t(1)); }); }); ({ const Value t81644[] = {Value(function(w5445, "", 1, {}, 2))}; invoke(t81643, NM(16), SITE(51459), t81644, uint32_t(1)); }); }); ({ const Value t81646[] = {Value((-8.0))}; invoke(t81645, NM(232), SITE(51460), t81646, uint32_t(1)); }); })); Value{t81640}; }); double quick2_42765 = (num(({ const Value t81647 = global(NM(14), SITE(51461)); ({ Arr* t81648 = array(1); spread(t81648, all6_42764); const Value t81648r = invoke(t81647, NM(252), SITE(51462), t81648->a, uint32_t(t81648->n)); keep(t81648); t81648r; }); })) * 0.997);
Value off3_42766 = TX(2);
if (less(get(s2_42757, NM(1966), SITE(51463)), Value(0.0), 0)) {
(void)(off3_42766 = TX(3363));
} else {
if ((equal(get(q2_42760, NM(293), SITE(51464)), TX(3034)) && less(get(s2_42757, NM(2036), SITE(51465)), Value(1.0), 0))) {
(void)(off3_42766 = TX(2997));
} else {
if (truthy(({ const bool t81650 = equal(get(q2_42760, NM(293), SITE(51466)), TX(3034)); !t81650 ? Value(t81650) : ({ const Value t81649 = get(s2_42757, NM(2103), SITE(51467)); truthy(t81649) ? t81649 : get(s2_42757, NM(2104), SITE(51468)); }); }))) {
(void)(off3_42766 = TX(3364));
} else {
if (truthy(({ const bool t81651 = !equal(get(q2_42760, NM(293), SITE(51469)), TX(3034)); !t81651 ? Value(t81651) : get(s2_42757, NM(2104), SITE(51470)); }))) {
(void)(off3_42766 = TX(3365));
} else {
if (!truthy(({ const Value t81652[] = {s2_42757, car3_42762}; call(G.ready6_5171, undefined, t81652, uint32_t(2)); }))) {
(void)(off3_42766 = (({ Value t81654 = get(car3_42762, NM(581), SITE(51472)); less(t81654, ({ const Value t81653[] = {s2_42757}; call(G.stamp2_5173, undefined, t81653, uint32_t(1)); }), 1); }) ? TX(2938) : (truthy(get(car3_42762, NM(1995), SITE(51471))) ? TX(3366) : TX(3017))));
} else {
if (less(get(get(car3_42762, NM(1755), SITE(51473)), NM(12), SITE(51474)), Value(4.0), 2)) {
(void)(off3_42766 = TX(3367));
} else {
if (truthy(({ const Value t81657 = get(q2_42760, NM(1431), SITE(51475)); !truthy(t81657) ? t81657 : Value(!truthy(({ const Value t81655 = get(q2_42760, NM(1431), SITE(51476)); ({ const Value t81656[] = {get(car3_42762, NM(141), SITE(51477))}; invoke(t81655, NM(306), SITE(51478), t81656, uint32_t(1)); }); }))); }))) {
(void)(off3_42766 = TX(3368));
} else {
if (truthy(({ const Value t81658 = get(q2_42760, NM(608), SITE(51479)); !truthy(t81658) ? t81658 : Value(less(Value(quick2_42765), get(q2_42760, NM(608), SITE(51480)), 0)); }))) {
(void)(off3_42766 = glue({TX(3369)}));
} else {
if (truthy(({ const Value t81659 = get(q2_42760, NM(609), SITE(51481)); !truthy(t81659) ? t81659 : Value(less(Value(quick2_42765), get(q2_42760, NM(609), SITE(51482)), 1)); }))) {
(void)(off3_42766 = TX(3370));
} else {
if (truthy(({ const Value t81664 = ({ const Value t81663 = get(q2_42760, NM(2136), SITE(51483)); !truthy(t81663) ? t81663 : ({ Value t81661; t81661 = ({ const Value t81662 = get(get(s2_42757, NM(2006), SITE(51484)), NM(664), SITE(51485)); if (t81662.none()) goto L81660; element(t81662, get(q2_42760, NM(2136), SITE(51486))); }); L81660: t81661; }); }); !truthy(t81664) ? t81664 : Value(!truthy(drive3_42761)); }))) {
(void)(off3_42766 = TX(3371));
} else {
if (truthy(({ const Value t81668 = ({ const Value t81666 = ({ const Value t81665 = get(q2_42760, NM(266), SITE(51487)); !truthy(t81665) ? t81665 : Value(!truthy(drive3_42761)); }); !truthy(t81666) ? t81666 : Value(!equal(ref_42759, TX(3361))); }); !truthy(t81668) ? t81668 : Value(({ Value t81667 = get(get(q2_42760, NM(266), SITE(51488)), NM(1072), SITE(51489)); !equal(t81667, get(car3_42762, NM(50), SITE(51490))); })); }))) {
(void)(off3_42766 = TX(3372));
} else {
if (truthy(({ const Value t81669 = get(q2_42760, NM(266), SITE(51491)); !truthy(t81669) ? t81669 : Value(equal(ref_42759, TX(3361))); }))) {
(void)(off3_42766 = TX(3373));
} else {
if (truthy(({ const bool t81671 = equal(get(q2_42760, NM(1810), SITE(51492)), TX(223)); !t81671 ? Value(t81671) : ({ const Value t81670[] = {get(car3_42762, NM(141), SITE(51493))}; call(G.noRoof_5277, undefined, t81670, uint32_t(1)); }); }))) {
(void)(off3_42766 = (equal(get(({ Value t81672 = G.CARS4_5070; element(t81672, get(car3_42762, NM(141), SITE(51494))); }), NM(57), SITE(51495)), TX(3097)) ? TX(3374) : TX(3375)));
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
Value miss_42767 = ({ Value t81674 = ({ const Value t81673[] = {car3_42762, Value(quick2_42765)}; call(G.trapOf_5157, undefined, t81673, uint32_t(2)); }); f5344(s2_42757, car3_42762, Value(quick2_42765), t81674, Value((!truthy(get(car3_42762, NM(2030), SITE(51496))) && !truthy(drive3_42761)))); }); Value parts4_42768 = (truthy(drive3_42761) ? Value(array()) : ({ const Value t81679 = listed({listed({TX(3376), get(q2_42760, NM(2096), SITE(51497))}), listed({TX(3377), (truthy(({ const Value t81676[] = {s2_42757, q2_42760, car3_42762}; call(G.isThere_5278, undefined, t81676, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81675 = get(q2_42760, NM(2173), SITE(51498)); truthy(t81675) ? t81675 : Value(0.0); }))}), listed({TX(41), (truthy(({ const Value t81678[] = {s2_42757, q2_42760, car3_42762}; call(G.isThere_5278, undefined, t81678, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81677[] = {q2_42760, car3_42762}; call(G.tripFuel_5279, undefined, t81677, uint32_t(2)); }))})}); ({ const Value t81680[] = {Value(function(w5446, "", 1, {}, 2))}; invoke(t81679, NM(53), SITE(51499), t81680, uint32_t(1)); }); })); Value fee_42769 = ({ const Value t81681[] = {({ const Value t81682 = parts4_42768; ({ const Value t81683[] = {Value(function(w5447, "", 1, {}, 2))}; invoke(t81682, NM(16), SITE(51500), t81683, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t81681, uint32_t(1)); });
if (truthy(({ const bool t81684 = !truthy(off3_42766); !t81684 ? Value(t81684) : lengthOf(miss_42767, SITE(51501)); }))) {
(void)(off3_42766 = glue({get(({ Value t81685 = G.GEAR_5175; element(t81685, element(miss_42767, 0.0)); }), NM(65), SITE(51502)), TX(3378), get(({ Value t81686 = G.GEAR_5175; element(t81686, element(miss_42767, 0.0)); }), NM(2133), SITE(51503)), TX(3379)}));
}
if ((!truthy(off3_42766) && less(get(s2_42757, NM(1966), SITE(51504)), fee_42769, 0))) {
(void)(off3_42766 = TX(3272));
}
bool must_42770 = ((!!truthy(({ Value t81688; t81688 = ({ const Value t81689 = get(s2_42757, NM(2038), SITE(51505)); if (t81689.none()) goto L81687; get(t81689, NM(132), SITE(51506)); }); L81687: t81688; })) && ({ Value t81690 = get(get(s2_42757, NM(2038), SITE(51507)), NM(132), SITE(51508)); equal(t81690, get(car3_42762, NM(50), SITE(51509))); })) && equal(get(q2_42760, NM(293), SITE(51510)), TX(3033)));
if (((!truthy(off3_42766) && must_42770) && ({ Value t81692 = get(s2_42757, NM(2108), SITE(51511)); less(t81692, ({ const Value t81691[] = {s2_42757}; call(G.stamp2_5173, undefined, t81691, uint32_t(1)); }), 1); }))) {
(void)(off3_42766 = TX(3380));
}
if (truthy(({ const Value t81696 = ({ const Value t81695 = ({ const bool t81693 = !truthy(off3_42766); !t81693 ? Value(t81693) : get(q2_42760, NM(266), SITE(51512)); }); !truthy(t81695) ? t81695 : Value(({ Value t81694 = get(s2_42757, NM(1966), SITE(51513)); less(t81694, get(get(q2_42760, NM(266), SITE(51514)), NM(2145), SITE(51515)), 0); })); }); !truthy(t81696) ? t81696 : Value(!truthy(get(get(q2_42760, NM(266), SITE(51516)), NM(957), SITE(51517)))); }))) {
(void)(off3_42766 = TX(3381));
}
return made(SHAPE(832), {off3_42766, q2_42760, car3_42762, drive3_42761, miss_42767, fee_42769, parts4_42768, Value(must_42770)});
}
// won 162188
Value f5478(Value s2_42874) { 
return ({ const bool t82108 = equal(({ Value t82103; t82103 = ({ const Value t82104 = get(s2_42874, NM(2113), SITE(51962)); if (t82104.none()) goto L82102; get(t82104, NM(1820), SITE(51963)); }); L82102: t82103; }), TX(3404)); t82108 ? Value(t82108) : ({ Value t82106; t82106 = ({ const Value t82107 = get(s2_42874, NM(2113), SITE(51964)); if (t82107.none()) goto L82105; get(t82107, NM(2201), SITE(51965)); }); L82105: t82106; }); });
}
// drop4 162339
double f5484(Value f3_42915, Value v_42916, Value start3_42904) { 
return (looseEqual(v_42916, null) ? 0.0 : Jmax(0.0, (num(element(start3_42904, f3_42915)) - num(v_42916))));
}
// function 162431
Value w5487(const Call& c) { (void)c;   const Value car3_42929 = c.fn->held_()[0];  Value x_42942 = c[0]; 
return Value(!equal(x_42942, car3_42929));
}
// function 162589
Value w5495(const Call& c) { (void)c;     Value x_42986 = c[0]; 
return Value(!looseEqual(get(x_42986, NM(2130), SITE(52749)), null));
}
// function 162773
Value w5521(const Call& c) { (void)c;     Value x_43066 = c[0]; Value y_43067 = c[1]; 
return Value(({ double t83134 = f5342(y_43067); (t83134 - f5342(x_43066)); }));
}
// function 162933
Value w5561(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43097 = c.fn->held_()[0];  Value d_43149 = c[0]; 
return glue({TX(3732), ({ const Value t83442[] = {({ const Value t83443 = global(NM(14), SITE(53343)); ({ Arr* t83444 = array(1); spread(t83444, ({ const Value t83445[] = {car3_43097, d_43149}; call(G.lastRuns_5166, undefined, t83445, uint32_t(2)); })); const Value t83444r = invoke(t83443, NM(252), SITE(53344), t83444->a, uint32_t(t83444->n)); keep(t83444); t83444r; }); })}; call(G.sec5_5061, undefined, t83442, uint32_t(1)); }), TX(3733), element(G.OVER4_5168, d_43149), TX(2873)});
}
// function 164933
Value w5702(const Call& c) { Globals& G = *now_; (void)c;   const double X_43671 = num(c.fn->held_()[0]); const double fl_43675 = num(c.fn->held_()[1]); const Value t_43677 = c.fn->held_()[2]; const Value y_43681 = c.fn->held_()[3]; const Value f3_43678 = c.fn->held_()[4]; const Value HITS_43676 = c.fn->held_()[5];  Value p_43682 = c[0]; 
Value old3_43683 = ({ const Value t84619[] = {Value((X_43671 + 0.1)), Value(fl_43675), ({ const Value t84620[] = {t_43677, Value(1.15), Value(1.75)}; call(G.S16_5390, undefined, t84620, uint32_t(3)); })}; call(G.mix21_5387, undefined, t84619, uint32_t(3)); });
if (less(t_43677, Value(1.15), 0)) {
(void)({ const Value t84621 = p_43682; ({ const Value t84622[] = {old3_43683, y_43681, Value(function(w5703, "", 1, {}, 2)), Value((less(t_43677, Value(0.75), 1) ? ((-0.08) * num(f3_43678)) : ({ double t84627 = (0.03 * std::sin(((num(t_43677) - 0.16) * 60.0))); (t84627 * num(({ const Value t84623 = global(NM(14), SITE(54129)); ({ Arr* t84624 = array(1); spread(t84624, ({ const Value t84625 = HITS_43676; ({ const Value t84626[] = {Value(function(w5704, "", 1, {t_43677}, 2))}; invoke(t84625, NM(16), SITE(54130), t84626, uint32_t(1)); }); })); const Value t84624r = invoke(t84623, NM(251), SITE(54131), t84624->a, uint32_t(t84624->n)); keep(t84624); t84624r; }); }))); })))}; invoke(t84621, NM(458), SITE(54132), t84622, uint32_t(4)); }); });
} else {
(void)({ const Value t84628 = p_43682; ({ const Value t84629[] = {old3_43683, Value(0.02), Value(function(w5705, "", 1, {}, 2)), Value((-0.08))}; invoke(t84628, NM(458), SITE(54133), t84629, uint32_t(4)); }); });
}
if (less(t_43677, Value(1.7), 1)) {
(void)({ const Value t84630 = p_43682; ({ const Value t84631[] = {Value((X_43671 + 0.1)), y_43681, Value(function(w5706, "", 1, {}, 2))}; invoke(t84630, NM(458), SITE(54134), t84631, uint32_t(3)); }); });
}
return undefined;
}
// still9 166118
Value f5796(Value x_44018, Value V5_44019, Value P15_44020, Value s2_44021) { Globals& G = *now_; 
const Value t85379 = V5_44019; needObject(t85379); Value k_44022 = get(t85379, NM(164), SITE(54525)); Value X_44023 = get(t85379, NM(114), SITE(54526)); Value g_44024 = get(t85379, NM(8), SITE(54527)); Value w_44025 = get(t85379, NM(4), SITE(54528)); Value h4_44026 = get(t85379, NM(203), SITE(54529)); Value B13_44027 = get(V5_44019, NM(119), SITE(54530)); Value p_44028 = ({ const Value t85380[] = {x_44018, k_44022}; construct(G.Pen2_1764, t85380, uint32_t(2)); }); Value R5_44029 = ({ const Value t85381[] = {Value(17.0)}; call(G.rng4_5473, undefined, t85381, uint32_t(1)); }); Value D10_44030 = ({ Value t85382 = G.PLACES6_5481; element(t85382, get(P15_44020, NM(1071), SITE(54531))); }); const Value t85384 = ({ const Value t85383[] = {s2_44021, Value((equal(get(P15_44020, NM(1071), SITE(54532)), TX(3387)) ? 0.56 : 0.0))}; call(G.light4_5483, undefined, t85383, uint32_t(2)); }); needObject(t85384); Value d_44031 = get(t85384, NM(248), SITE(54533)); Value dim15_44032 = get(t85384, NM(280), SITE(54534)); Value up6_44033 = get(t85384, NM(664), SITE(54535)); Value lo_44034 = get(t85384, NM(608), SITE(54536)); double L3_44035 = (num(w_44025) / num(k_44022)); bool sn_44036 = equal(get(s2_44021, NM(520), SITE(54537)), Value(2.0)); Value hz_44037 = get(s2_44021, NM(1384), SITE(54538));
Value G17_44038 = undefined;
(void)(G17_44038 = ({ const Value t85385 = x_44018; ({ const Value t85386[] = {Value(0.0), Value(0.0), Value(0.0), B13_44027}; invoke(t85385, NM(295), SITE(54539), t85386, uint32_t(4)); }); }));
(void)({ const Value t85387 = G17_44038; ({ const Value t85388[] = {Value(0.0), ({ const Value t85389[] = {up6_44033}; call(G.css11_5479, undefined, t85389, uint32_t(1)); })}; invoke(t85387, NM(45), SITE(54540), t85388, uint32_t(2)); }); });
(void)({ const Value t85390 = G17_44038; ({ const Value t85391[] = {Value(1.0), ({ const Value t85392[] = {lo_44034}; call(G.css11_5479, undefined, t85392, uint32_t(1)); })}; invoke(t85390, NM(45), SITE(54541), t85391, uint32_t(2)); }); });
(void)({ const Value t85393 = G17_44038; set(x_44018, NM(27), t85393, SITE(54542)); t85393; });
(void)({ const Value t85394 = x_44018; ({ const Value t85395[] = {Value(0.0), Value(0.0), w_44025, B13_44027}; invoke(t85394, NM(46), SITE(54543), t85395, uint32_t(4)); }); });
if ((less(d_44031, Value(0.35), 0) && !truthy(get(s2_44021, NM(520), SITE(54544))))) {
{ double n3_44045 = 0.0;
for (; (n3_44045 < 40.0); (n3_44045 = (n3_44045 + 1.0))) {
{
(void)({ const Value t85398 = glue({TX(3843), Value(({ double t85397 = ((0.35 - num(d_44031)) * 2.0); (t85397 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_44018, NM(27), t85398, SITE(54545)); t85398; });
(void)({ const Value t85399 = x_44018; ({ const Value t85400[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(w_44025))), Value(((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(B13_44027)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t85399, NM(46), SITE(54546), t85400, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_44021, NM(520), SITE(54547))) && less(d_44031, Value(0.3), 0))) {
(void)({ const Value t85401 = p_44028; ({ const Value t85402[] = {({ const Value t85403[] = {Value((num(get(P15_44020, NM(204), SITE(54548))) - 0.9))}; call(X_44023, undefined, t85403, uint32_t(1)); }), Value(Jmax(18.0, (num(B13_44027) - (3.5 * num(k_44022))))), Value(function(w5797, "", 1, {up6_44033}, 2))}; invoke(t85401, NM(54), SITE(54549), t85402, uint32_t(3)); }); });
}
if (!equal(get(D10_44030, NM(57), SITE(54550)), TX(3387))) {
(void)({ const Value t85404 = p_44028; ({ const Value t85405[] = {Value(0.0), B13_44027, Value(function(w5798, "", 1, {Value(L3_44035), dim15_44032, Value(sn_44036), d_44031, R5_44029, hz_44037}, 2))}; invoke(t85404, NM(54), SITE(54551), t85405, uint32_t(3)); }); });
}
const Value t85406 = listOf(get(P15_44020, NM(473), SITE(54552))); Value a0_44041 = element(t85406, 0.0); Value a1_44042 = element(t85406, 1.0); double W9_44044 = (num(a1_44042) - num(a0_44041));
if (equal(get(D10_44030, NM(57), SITE(54553)), TX(983))) {
{
(void)f5804(Value(function(w5805, "", 1, {Value(W9_44044), dim15_44032, D10_44030, R5_44029, Value(sn_44036), d_44031}, 2)), p_44028, X_44023, a0_44041, B13_44027);
(void)f5803(TX(4156), Value(function(w5809, "", 1, {dim15_44032, D10_44030}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4157), Value(function(w5810, "", 1, {dim15_44032, D10_44030, d_44031}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4158), Value(function(w5811, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(1839), Value(function(w5812, "", 1, {dim15_44032, D10_44030}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4159), Value(function(w5813, "", 1, {d_44031, dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
} else {
if (equal(get(D10_44030, NM(57), SITE(54554)), TX(4161))) {
{
(void)f5804(Value(function(w5814, "", 1, {Value(W9_44044), R5_44029, dim15_44032, D10_44030}, 2)), p_44028, X_44023, a0_44041, B13_44027);
(void)f5803(TX(4162), Value(function(w5815, "", 1, {dim15_44032, D10_44030}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4163), Value(function(w5816, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4164), Value(function(w5817, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(1896), Value(function(w5818, "", 1, {dim15_44032, R5_44029}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
} else {
if (equal(get(D10_44030, NM(57), SITE(54555)), TX(2045))) {
{
(void)f5804(Value(function(w5819, "", 1, {Value(W9_44044), dim15_44032, D10_44030}, 2)), p_44028, X_44023, a0_44041, B13_44027);
(void)f5803(TX(1839), Value(function(w5820, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(2234), Value(function(w5821, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4165), Value(function(w5823, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
}
}
}
if (equal(get(D10_44030, NM(57), SITE(54556)), TX(3387))) {
(void)({ const Value t85407 = p_44028; ({ const Value t85408[] = {Value(0.0), B13_44027, Value(function(w5825, "", 1, {Value(L3_44035), dim15_44032, R5_44029, d_44031}, 2))}; invoke(t85407, NM(54), SITE(54557), t85408, uint32_t(3)); }); });
}
(void)f5803(TX(984), Value(function(w5826, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4166), Value(function(w5827, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4167), Value(function(w5831, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
if (equal(get(D10_44030, NM(57), SITE(54558)), TX(983))) {
{
(void)f5803(TX(1613), Value(function(w5832, "", 1, {dim15_44032, D10_44030, s2_44021}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4160), Value(function(w5833, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
}
if (equal(get(D10_44030, NM(57), SITE(54559)), TX(983))) {
(void)({ const Value t85409 = p_44028; ({ const Value t85410[] = {({ const Value t85411[] = {get(P15_44020, NM(2172), SITE(54560))}; call(X_44023, undefined, t85411, uint32_t(1)); }), B13_44027, Value(function(w5835, "", 1, {Value(L3_44035), X_44023, P15_44020, k_44022, dim15_44032, D10_44030, Value(sn_44036), d_44031}, 2))}; invoke(t85409, NM(54), SITE(54561), t85410, uint32_t(3)); }); });
}
(void)(G17_44038 = ({ const Value t85412 = x_44018; ({ const Value t85413[] = {Value(0.0), B13_44027, Value(0.0), g_44024}; invoke(t85412, NM(295), SITE(54562), t85413, uint32_t(4)); }); }));
(void)({ const Value t85414 = G17_44038; ({ const Value t85415[] = {Value(0.0), ({ const Value t85416[] = {({ const Value t85417[] = {({ const Value t85418[] = {get(D10_44030, NM(392), SITE(54563))}; call(G.hex12_5480, undefined, t85418, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc16_5478, undefined, t85417, uint32_t(3)); })}; call(dim15_44032, undefined, t85416, uint32_t(1)); })}; invoke(t85414, NM(45), SITE(54564), t85415, uint32_t(2)); }); });
(void)({ const Value t85419 = G17_44038; ({ const Value t85420[] = {Value(1.0), ({ const Value t85421[] = {get(D10_44030, NM(392), SITE(54565))}; call(dim15_44032, undefined, t85421, uint32_t(1)); })}; invoke(t85419, NM(45), SITE(54566), t85420, uint32_t(2)); }); });
(void)({ const Value t85422 = G17_44038; set(x_44018, NM(27), t85422, SITE(54567)); t85422; });
(void)({ const Value t85423 = x_44018; ({ const Value t85424[] = {Value(0.0), B13_44027, w_44025, Value((num(g_44024) - num(B13_44027)))}; invoke(t85423, NM(46), SITE(54568), t85424, uint32_t(4)); }); });
{ double n3_44147 = 0.0;
for (; (n3_44147 < (L3_44035 * 26.0)); (n3_44147 = (n3_44147 + 1.0))) {
{
(void)({ const Value t85429 = ({ const Value t85426[] = {({ const Value t85427[] = {({ const Value t85428[] = {get(D10_44030, NM(392), SITE(54569))}; call(G.hex12_5480, undefined, t85428, uint32_t(1)); }), (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc16_5478, undefined, t85427, uint32_t(3)); }), Value(0.7)}; call(dim15_44032, undefined, t85426, uint32_t(2)); }); set(x_44018, NM(27), t85429, SITE(54570)); t85429; });
(void)({ const Value t85430 = x_44018; ({ const Value t85431[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(w_44025))), add(B13_44027, Value(({ Value t85432 = call(R5_44029, undefined, nullptr, uint32_t(0)); (num(t85432) * (num(g_44024) - num(B13_44027))); }))), Value(1.6), Value(1.1)}; invoke(t85430, NM(46), SITE(54571), t85431, uint32_t(4)); }); });
}
} }
(void)({ const Value t85433 = TX(4168); set(x_44018, NM(27), t85433, SITE(54572)); t85433; });
(void)({ const Value t85434 = x_44018; invoke(t85434, NM(180), SITE(54573), nullptr, uint32_t(0)); });
(void)({ const Value t85435 = x_44018; ({ const Value t85436[] = {({ const Value t85437[] = {add(get(P15_44020, NM(160), SITE(54574)), Value(0.8))}; call(X_44023, undefined, t85437, uint32_t(1)); }), Value((num(g_44024) - (0.17 * num(k_44022)))), Value((0.3 * num(k_44022))), Value((0.05 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85435, NM(181), SITE(54575), t85436, uint32_t(7)); }); });
(void)({ const Value t85438 = x_44018; ({ const Value t85439[] = {({ const Value t85440[] = {add(get(P15_44020, NM(160), SITE(54576)), Value(1.1))}; call(X_44023, undefined, t85440, uint32_t(1)); }), Value((num(g_44024) - (0.13 * num(k_44022)))), Value((0.12 * num(k_44022))), Value((0.03 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85438, NM(181), SITE(54577), t85439, uint32_t(7)); }); });
(void)({ const Value t85441 = x_44018; invoke(t85441, NM(182), SITE(54578), nullptr, uint32_t(0)); });
(void)({ const Value t85442 = p_44028; ({ const Value t85443[] = {Value(0.0), B13_44027, Value(function(w5836, "", 1, {Value(L3_44035), R5_44029, dim15_44032, Value(sn_44036)}, 2))}; invoke(t85442, NM(54), SITE(54579), t85443, uint32_t(3)); }); });
if (equal(get(s2_44021, NM(520), SITE(54580)), Value(1.0))) {
for (Walk t85444(listed({listed({Value((num(get(P15_44020, NM(160), SITE(54581))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_44020, NM(204), SITE(54582))) - 0.8)), Value(0.3)}), listed({add(get(P15_44020, NM(158), SITE(54583)), Value(0.7)), Value(0.35)})})); t85444.next();) { const Value t85445 = listOf(t85444.now()); Value a2_44150 = element(t85445, 0.0); Value r_44151 = element(t85445, 1.0);
{
(void)({ const Value t85448 = ({ const Value t85446[] = {({ const Value t85447[] = {lo_44034, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc16_5478, undefined, t85447, uint32_t(3)); }), Value(0.5)}; call(G.css11_5479, undefined, t85446, uint32_t(2)); }); set(x_44018, NM(27), t85448, SITE(54584)); t85448; });
(void)({ const Value t85449 = x_44018; invoke(t85449, NM(180), SITE(54585), nullptr, uint32_t(0)); });
(void)({ const Value t85450 = x_44018; ({ const Value t85451[] = {({ const Value t85452[] = {a2_44150}; call(X_44023, undefined, t85452, uint32_t(1)); }), Value((num(g_44024) - (0.12 * num(k_44022)))), Value((num(r_44151) * num(k_44022))), Value((0.05 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85450, NM(181), SITE(54586), t85451, uint32_t(7)); }); });
(void)({ const Value t85453 = x_44018; invoke(t85453, NM(182), SITE(54587), nullptr, uint32_t(0)); });
}
}
}
if (sn_44036) {
{
(void)({ const Value t85455 = ({ const Value t85454[] = {TX(4169), Value(0.82)}; call(dim15_44032, undefined, t85454, uint32_t(2)); }); set(x_44018, NM(27), t85455, SITE(54588)); t85455; });
(void)({ const Value t85456 = x_44018; ({ const Value t85457[] = {Value(0.0), B13_44027, w_44025, Value(((num(g_44024) - num(B13_44027)) * 0.42))}; invoke(t85456, NM(46), SITE(54589), t85457, uint32_t(4)); }); });
}
}
(void)(G17_44038 = ({ const Value t85458 = x_44018; ({ const Value t85459[] = {Value(0.0), g_44024, Value(0.0), h4_44026}; invoke(t85458, NM(295), SITE(54590), t85459, uint32_t(4)); }); }));
(void)({ const Value t85460 = G17_44038; ({ const Value t85461[] = {Value(0.0), ({ const Value t85462[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_44032, undefined, t85462, uint32_t(1)); })}; invoke(t85460, NM(45), SITE(54591), t85461, uint32_t(2)); }); });
(void)({ const Value t85463 = G17_44038; ({ const Value t85464[] = {Value(1.0), ({ const Value t85465[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_44032, undefined, t85465, uint32_t(1)); })}; invoke(t85463, NM(45), SITE(54592), t85464, uint32_t(2)); }); });
(void)({ const Value t85466 = G17_44038; set(x_44018, NM(27), t85466, SITE(54593)); t85466; });
(void)({ const Value t85467 = x_44018; ({ const Value t85468[] = {Value(0.0), g_44024, w_44025, Value((num(h4_44026) - num(g_44024)))}; invoke(t85467, NM(46), SITE(54594), t85468, uint32_t(4)); }); });
(void)({ const Value t85470 = ({ const Value t85469[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_44032, undefined, t85469, uint32_t(1)); }); set(x_44018, NM(27), t85470, SITE(54595)); t85470; });
(void)({ const Value t85471 = x_44018; ({ const Value t85472[] = {Value(0.0), g_44024, w_44025, Value((0.08 * num(k_44022)))}; invoke(t85471, NM(46), SITE(54596), t85472, uint32_t(4)); }); });
{ double n3_44152 = 0.0;
for (; (n3_44152 < (L3_44035 * 9.0)); (n3_44152 = (n3_44152 + 1.0))) {
{
(void)({ const Value t85475 = ({ const Value t85474[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_44032, undefined, t85474, uint32_t(2)); }); set(x_44018, NM(27), t85475, SITE(54597)); t85475; });
(void)({ const Value t85476 = x_44018; invoke(t85476, NM(180), SITE(54598), nullptr, uint32_t(0)); });
(void)({ const Value t85477 = x_44018; ({ const Value t85478[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(w_44025))), add(g_44024, Value(((0.12 + (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_44022)))), Value(((0.02 + (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_44022))), Value((0.02 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85477, NM(181), SITE(54599), t85478, uint32_t(7)); }); });
(void)({ const Value t85479 = x_44018; invoke(t85479, NM(182), SITE(54600), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t85481 = ({ const Value t85480[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_44032, undefined, t85480, uint32_t(2)); }); set(x_44018, NM(27), t85481, SITE(54601)); t85481; });
(void)({ const Value t85482 = x_44018; ({ const Value t85483[] = {Value(0.0), g_44024, w_44025, Value(1.0)}; invoke(t85482, NM(46), SITE(54602), t85483, uint32_t(4)); }); });
return undefined;
}
Value w5796(const Call& c) { (void)c;  return Value(f5796(c[0], c[1], c[2], c[3])); }
// function 166638
Value w5840(const Call& c) { (void)c;     Value q3_44177 = c[0]; 
return listed({get(q3_44177, NM(50), SITE(54829)), q3_44177});
}
// hang2 166956
Value f5852(Value id_44231, Value f3_44232, Value p_44189, Value X_44184, Value B13_44188, Value k_44183, Value P15_44180) { 
Value q2_44233 = f5851(id_44231, P15_44180);
if (truthy(q2_44233)) {
(void)({ const Value t86247 = p_44189; ({ const Value t86248[] = {({ const Value t86249[] = {get(q2_44233, NM(7), SITE(54974))}; call(X_44184, undefined, t86249, uint32_t(1)); }), Value((num(B13_44188) - (num(get(q2_44233, NM(8), SITE(54975))) * num(k_44183)))), f3_44232}; invoke(t86247, NM(54), SITE(54976), t86248, uint32_t(3)); }); });
}
return undefined;
}
// function 166974
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value p_44189 = c.fn->held_()[0]; const Value X_44184 = c.fn->held_()[1]; const Value B13_44188 = c.fn->held_()[2]; const Value k_44183 = c.fn->held_()[3]; const Value P15_44180 = c.fn->held_()[4];  Value n3_44239 = c[0]; Value i_44240 = c[1]; 
return ({ Value t86271 = add(TX(4259), i_44240); f5852(t86271, (truthy(({ const Value t86269 = regex(TX(4310), ""); ({ const Value t86270[] = {n3_44239}; invoke(t86269, NM(231), SITE(54987), t86270, uint32_t(1)); }); })) ? G.shell4_5515 : (truthy(({ const Value t86267 = regex(TX(4309), "i"); ({ const Value t86268[] = {n3_44239}; invoke(t86267, NM(231), SITE(54986), t86268, uint32_t(1)); }); })) ? G.piston_5516 : (truthy(({ const Value t86265 = regex(TX(4308), "i"); ({ const Value t86266[] = {n3_44239}; invoke(t86265, NM(231), SITE(54985), t86266, uint32_t(1)); }); })) ? G.pinion_5517 : G.shaft_5518))), p_44189, X_44184, B13_44188, k_44183, P15_44180); });
}
// function 167052
Value w5878(const Call& c) { (void)c;     Value p3_44271 = c[0]; 
(void)({ const Value t86402 = p3_44271; ({ const Value t86403[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4115), Value(1.0), Value(0.008)}; invoke(t86402, NM(158), SITE(55050), t86403, uint32_t(7)); }); });
(void)({ const Value t86404 = p3_44271; ({ const Value t86405[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1712), Value(1.0), Value(0.008)}; invoke(t86404, NM(158), SITE(55051), t86405, uint32_t(7)); }); });
return undefined;
}
// at 168313
Value w5972(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_44521 = num(c.fn->held_()[0]); const Value X_44520 = c.fn->held_()[1]; const Value G17_44519 = c.fn->held_()[2]; const Value d_44517 = c.fn->held_()[3]; const double x02_44522 = num(c.fn->held_()[4]);  Value t_44526 = c[0]; 
Value run9_44527 = ({ const Value t87119[] = {t_44526, Value(0.6), Value(dead2_44521)}; call(G.on6_5544, undefined, t87119, uint32_t(3)); }); double u_44528 = (truthy(run9_44527) ? 1.0 : 0.0); Value bad_44529 = ({ const Value t87120[] = {t_44526, Value((dead2_44521 - 1.4)), Value(dead2_44521)}; call(G.on6_5544, undefined, t87120, uint32_t(3)); }); double hop2_44530 = Jmax(0.0, (1.0 - (std::fabs((num(t_44526) - dead2_44521)) * 7.0))); Value y_44531 = ({ Value t87121 = listed({listed({Value(0.0), add(X_44520, Value(0.1)), TX(1086)}), listed({Value((dead2_44521 + 0.5)), add(X_44520, Value(0.1)), TX(70)}), listed({Value(11.0), add(X_44520, Value(0.1)), TX(1320)})}); f5679(t_44526, TX(2952), t87121, made(SHAPE(231), {Value((-1.0))})); }); Value z_44532 = ({ Value t87122 = listed({listed({Value(0.0), add(X_44520, Value(0.85)), TX(1113)}), listed({Value(3.4), add(X_44520, Value(0.85)), TX(1138)}), listed({Value((dead2_44521 - 0.5)), add(X_44520, Value(0.85)), TX(70)}), listed({Value((dead2_44521 + 0.7)), add(X_44520, Value(0.85)), TX(1259)}), listed({Value(11.0), add(X_44520, Value(0.85)), TX(1114)})}); f5679(t_44526, TX(2867), t87122, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(939), {made(SHAPE(940), {({ const Value t87123[] = {t_44526, Value(6.0), Value(6.8)}; call(G.S19_5543, undefined, t87123, uint32_t(3)); }), run9_44527, Value(({ double t87124 = (u_44528 * (truthy(bad_44529) ? 0.018 : 0.006)); (t87124 * std::sin((num(t_44526) * (truthy(bad_44529) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_44530))}), listed({z_44532, y_44531}), made(SHAPE(941), {Value(({ Value t87127 = ({ const Value t87125[] = {t_44526, Value(1.6), Value(3.0)}; call(G.S19_5543, undefined, t87125, uint32_t(3)); }); (num(t87127) * (1.0 - num(({ const Value t87126[] = {t_44526, Value(11.0), Value(12.5)}; call(G.S19_5543, undefined, t87126, uint32_t(3)); })))); }))}), Value(function(w5973, "fx", 2, {t_44526, Value(dead2_44521), G17_44519, d_44517, bad_44529}, 2)), listed({Value(function(w5974, "", 1, {t_44526, Value(x02_44522)}, 2))})});
}
// function 168354
Value w5987(const Call& c) { (void)c;   const bool v_44571 = truthy(c.fn->held_()[0]); const Value t_44580 = c.fn->held_()[1]; const double dead2_44573 = num(c.fn->held_()[2]); const Value G17_44570 = c.fn->held_()[3]; const double dx_44581 = num(c.fn->held_()[4]);  Value p_44584 = c[0]; 
if ((v_44571 && less(t_44580, Value(dead2_44573), 1))) {
{
Value a2_44585 = ({ double t87187 = f5983(Value(dead2_44573)); add(Value(t87187), get(G17_44570, NM(1996), SITE(55492))); });
(void)({ const Value t87188 = p_44584; ({ const Value t87189[] = {listed({listed({a2_44585, Value(0.02)}), listed({add(Value(dx_44581), get(G17_44570, NM(1996), SITE(55493))), Value(0.02)})}), TX(4467), Value(0.02)}; invoke(t87188, NM(204), SITE(55494), t87189, uint32_t(3)); }); });
}
}
return undefined;
}
// view 168432
Value w6012(const Call& c) { (void)c;   const double mid5_44661 = num(c.fn->held_()[0]); const Value G17_44655 = c.fn->held_()[1];  Value t_44662 = c[0]; 
return ((less(t_44662, Value(4.2), 0) || less(t_44662, Value(8.4), 1)) ? listed({Value(mid5_44661), Value(1.2), Value(1.0)}) : listed({Value((num(get(G17_44655, NM(665), SITE(55564))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 169001
Value w6149(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45161 = c.fn->held_()[0];  Value p2_45167 = c[0]; 
return ({ const Value t88237[] = {p2_45167, made(SHAPE(901), {Value(less(t_45161, Value(1.4), 1))})}; call(G.pan_1821, undefined, t88237, uint32_t(2)); });
}
// function 169063
Value w6163(const Call& c) { (void)c;   const Value X_45211 = c.fn->held_()[0]; const double F7_45209 = num(c.fn->held_()[1]); const Value y_45219 = c.fn->held_()[2]; const bool engine3_45210 = truthy(c.fn->held_()[3]); const Value G17_45206 = c.fn->held_()[4]; const double down5_45218 = num(c.fn->held_()[5]); const Value show4_45220 = c.fn->held_()[6]; const Value mx_45214 = c.fn->held_()[7]; const double dir_45215 = num(c.fn->held_()[8]); const bool fresh4_45221 = truthy(c.fn->held_()[9]);  Value p_45224 = c[0]; 
(void)({ const Value t88313 = p_45224; ({ const Value t88314[] = {X_45211, Value(F7_45209), Value(function(w6164, "", 1, {y_45219, Value(F7_45209)}, 2))}; invoke(t88313, NM(458), SITE(56228), t88314, uint32_t(3)); }); });
(void)({ const Value t88315 = p_45224; ({ const Value t88316[] = {X_45211, y_45219, Value(function(w6165, "", 1, {Value(engine3_45210), G17_45206, Value(down5_45218)}, 2))}; invoke(t88315, NM(458), SITE(56229), t88316, uint32_t(3)); }); });
if (truthy(show4_45220)) {
(void)({ const Value t88317 = p_45224; ({ const Value t88318[] = {add(mx_45214, Value((dir_45215 * 0.36))), Value((F7_45209 + 1.46)), Value(function(w6167, "", 1, {Value(fresh4_45221)}, 2)), Value(0.0), Value(1.15)}; invoke(t88317, NM(458), SITE(56230), t88318, uint32_t(5)); }); });
}
return undefined;
}
// actFor 169275
Value f6218(Value a2_45411) { 
const Value t88648 = listOf(a2_45411); Value n3_45412 = element(t88648, 0.0); Value x_45413 = element(t88648, 2.0);
if (equal(n3_45412, TX(951))) {
return ({ const Value t88649 = element(made(SHAPE(1037), {TX(4000), TX(1441), TX(1441), TX(2800), TX(2801), TX(2799), TX(788), TX(4000), TX(4000), TX(1441), TX(1441), TX(1441), TX(1441), TX(2800), TX(2800), TX(2801), TX(2799), TX(4000), TX(788)}), x_45413); truthy(t88649) ? t88649 : TX(4000); });
}
if (equal(n3_45412, TX(1090))) {
return TX(143);
}
if ((equal(n3_45412, TX(3165)) || equal(n3_45412, TX(2814)))) {
return TX(3165);
}
if (equal(n3_45412, TX(2703))) {
return (truthy(({ const Value t88650 = listed({TX(3106), TX(3105), TX(3103)}); ({ const Value t88651[] = {element(a2_45411, 1.0)}; invoke(t88650, NM(306), SITE(56419), t88651, uint32_t(1)); }); })) ? TX(4585) : TX(4580));
}
if (equal(n3_45412, TX(2565))) {
return (equal(x_45413, TX(4598)) ? TX(3165) : TX(4580));
}
if (equal(n3_45412, TX(4599))) {
return TX(2800);
}
if (equal(n3_45412, TX(4600))) {
return TX(2446);
}
if (equal(n3_45412, TX(2458))) {
return TX(2458);
}
if (equal(n3_45412, TX(4601))) {
return TX(2814);
}
return null;
}
// choose2 169555
Value f6219(Value mem_45414, Value who3_45415, Value when2_45416, Value visit3_45417, Value rnd5_45418) { Globals& G = *now_; if (missing(rnd5_45418)) rnd5_45418 = get(global(NM(14), SITE(56420)), NM(1306), SITE(56421)); 
Value l_45419 = ({ const Value t88652[] = {who3_45415, when2_45416}; call(G.about_5623, undefined, t88652, uint32_t(2)); });
if (!truthy(lengthOf(l_45419, SITE(56422)))) {
return null;
}
Value fresh4_45420 = ({ const Value t88653 = l_45419; ({ const Value t88654[] = {Value(function(w6220, "", 1, {visit3_45417, mem_45414}, 2))}; invoke(t88653, NM(53), SITE(56423), t88654, uint32_t(1)); }); }); Value old3_45421 = ({ const Value t88656 = ({ Arr* t88655 = array(1); spread(t88655, l_45419); Value{t88655}; }); ({ const Value t88657[] = {Value(function(w6221, "", 2, {mem_45414}, 2))}; invoke(t88656, NM(68), SITE(56424), t88657, uint32_t(1)); }); });
Value id_45422 = (truthy(lengthOf(fresh4_45420, SITE(56426))) ? element(fresh4_45420, double(i32(({ Value t88658 = call(rnd5_45418, undefined, nullptr, uint32_t(0)); (num(t88658) * num(lengthOf(fresh4_45420, SITE(56425)))); })) | i32(0.0))) : null);
if (equal(id_45422, null)) {
return null;
}
(void)({ const Value t88659 = visit3_45417; put(mem_45414, id_45422, t88659); t88659; });
return ({ const Value t88660 = id_45422; truthy(t88660) ? t88660 : element(old3_45421, 0.0); });
}
// function 179888
Value w6370(const Call& c) { (void)c;   const Value l_46085 = c.fn->held_()[0];  Value q2_46087 = c[0]; 
return Value(equal(get(q2_46087, NM(50), SITE(57437)), l_46085));
}
// read 520
Value w6533(const Call& c) { Globals& G = *now_; (void)c;     const Value t92412 = listOf(c[0]); Value k_46556 = element(t92412, 0.0); Value name_46557 = element(t92412, 1.0); Value unit3_46558 = element(t92412, 2.0); Value dec_46559 = element(t92412, 3.0); Value top3_46560 = element(t92412, 4.0); Value t92413 = element(t92412, 5.0); if (t92413.undef()) t92413 = Value(0.0); Value warn_46561 = t92413; Value t92414 = element(t92412, 6.0); if (t92414.undef()) t92414 = Value(0.0); Value alarm_46562 = t92414; Value t92415 = element(t92412, 7.0); if (t92415.undef()) t92415 = Value(0.0); Value low9_46563 = t92415; Value t92416 = element(t92412, 8.0); if (t92416.undef()) t92416 = Value(1.0); Value mul_46564 = t92416; 
if (!truthy(element(get(G.U_21, NM(726), SITE(60158)), unit3_46558))) {
return listed({k_46556, name_46557, unit3_46558, dec_46559, top3_46560, warn_46561, alarm_46562, low9_46563, mul_46564, Value(0.0)});
}

return listed({k_46556, name_46557, ({ const Value t92417 = G.U_21; ({ const Value t92418[] = {unit3_46558}; invoke(t92417, NM(65), SITE(60159), t92418, uint32_t(1)); }); }), ({ const Value t92419 = G.U_21; ({ const Value t92420[] = {unit3_46558, dec_46559}; invoke(t92419, NM(2507), SITE(60160), t92420, uint32_t(2)); }); }), f6534(top3_46560, unit3_46558), ({ const Value t92421 = warn_46561; !truthy(t92421) ? t92421 : f6534(warn_46561, unit3_46558); }), ({ const Value t92422 = alarm_46562; !truthy(t92422) ? t92422 : f6534(alarm_46562, unit3_46558); }), (truthy(({ const Value t92423 = low9_46563; truthy(t92423) ? t92423 : element(element(get(G.U_21, NM(726), SITE(60161)), unit3_46558), 2.0); })) ? f6534(low9_46563, unit3_46558) : Value(0.0)), Value((num(mul_46564) * num(element(element(get(G.U_21, NM(726), SITE(60162)), unit3_46558), 0.0)))), ({ const Value t92424 = element(element(get(G.U_21, NM(726), SITE(60163)), unit3_46558), 2.0); truthy(t92424) ? t92424 : Value(0.0); })});
}
// lines 1109
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46968 = c[0]; Value t_46969 = c[1]; 
Value B13_46970 = get(self, NM(690), SITE(60900)); double up6_46971 = (truthy(({ const Value t93243 = ({ const bool t93242 = !truthy(B13_46970); !t93242 ? Value(t93242) : get(G.EYE_105, NM(1847), SITE(60901)); }); !truthy(t93243) ? t93243 : get(G.low_63, NM(2429), SITE(60902)); })) ? 37.0 : 0.0); Value w_46972 = get(get(self, NM(78), SITE(60903)), NM(4), SITE(60904)); double h4_46973 = (num(get(get(self, NM(78), SITE(60905)), NM(203), SITE(60906))) - up6_46971); Value one9_46974 = ({ const Value t93245 = ({ const bool t93244 = !!truthy(B13_46970); !t93244 ? Value(t93244) : get(G.low_63, NM(2429), SITE(60907)); }); !truthy(t93245) ? t93245 : Value(less(w_46972, Value(300.0), 1)); }); double cols3_46975 = (truthy(one9_46974) ? 6.0 : (truthy(B13_46970) ? 3.0 : 4.0)); Value desk_46976 = ({ const Value t93246 = B13_46970; truthy(t93246) ? t93246 : Value(!truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))); }); Value two8_46977 = (truthy(B13_46970) ? Value(0.0) : call(G.eights_100, undefined, nullptr, uint32_t(0))); Value tall2_46978 = ({ const bool t93247 = (!truthy(desk_46976) && !truthy(get(G.EYE_105, NM(1847), SITE(60908)))); !t93247 ? Value(t93247) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); const Value t93249 = listOf((truthy(desk_46976) ? listed({Value(((num(w_46972) - ((truthy(one9_46974) ? 11.0 : 14.0) * (cols3_46975 - 1.0))) / cols3_46975)), Value(1.0)}) : (truthy(two8_46977) ? listed({Value(G.COL_99), Value(G.COL_99)}) : ({ const Value t93248[] = {w_46972}; call(G.flanks_102, undefined, t93248, uint32_t(1)); })))); Value fw_46979 = element(t93249, 0.0); Value second4_46980 = element(t93249, 1.0); Value cw_46981 = fw_46979;
if (truthy(({ const double t93250 = up6_46971; !truthy(t93250) ? Value(t93250) : Value(!truthy(get(G.HUD_66, NM(2307), SITE(60909)))); }))) {
{
double l_46997 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (num(w_46972) - Jmax(262.0, ({ double t93251 = (num(global(NM(9), SITE(60910))) * 0.335); (t93251 - ((num(global(NM(9), SITE(60911))) - num(w_46972)) / 2.0)); }))) : 0.0); double q2_46998 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_46999 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (((up6_46971 + h4_46973) - 116.5) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t93252 = x_46968; invoke(t93252, NM(35), SITE(60912), nullptr, uint32_t(0)); });
(void)({ const Value t93253 = TX(1951); set(x_46968, NM(37), t93253, SITE(60913)); t93253; });
(void)({ const double t93254 = (4.0 * num(get(get(self, NM(78), SITE(60914)), NM(248), SITE(60915)))); set(x_46968, NM(25), Value(t93254), SITE(60916)); t93254; });
if (less(get(t_46969, NM(1917), SITE(60917)), Value(99.5), 0)) {
(void)({ const Value t93255 = self; ({ const Value t93256[] = {x_46968, TX(5189), Value(l_46997), Value(y_46999), Value(q2_46998), get(t_46969, NM(1917), SITE(60918))}; invoke(t93255, NM(156), SITE(60919), t93256, uint32_t(6)); }); });
}
if (less(get(t_46969, NM(1924), SITE(60920)), Value(99.5), 0)) {
(void)({ const Value t93257 = self; ({ const Value t93258[] = {x_46968, TX(5190), Value(((l_46997 + q2_46998) + 8.0)), Value(y_46999), Value(q2_46998), get(t_46969, NM(1924), SITE(60921))}; invoke(t93257, NM(156), SITE(60922), t93258, uint32_t(6)); }); });
}
(void)({ const Value t93259 = x_46968; invoke(t93259, NM(40), SITE(60923), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_46981)) {
return undefined;
}
Value front6_46982 = ({ const Value t93260 = get(get(global(NM(5), SITE(60924)), NM(6), SITE(60925)), NM(18), SITE(60926)); ({ const Value t93261[] = {TX(4932)}; invoke(t93260, NM(2414), SITE(60927), t93261, uint32_t(1)); }); }); double B_2_46983 = (truthy(front6_46982) ? 33.0 : 31.0);
if (truthy(({ const Value t93262 = two8_46977; !truthy(t93262) ? t93262 : front6_46982; }))) {
{
double q2_47000 = ((num(cw_46981) - 8.0) / 2.0); double y_47001 = (((h4_46973 - 17.0) - (B_2_46983 * 4.0)) - 6.0);
(void)({ const Value t93263 = x_46968; invoke(t93263, NM(35), SITE(60928), nullptr, uint32_t(0)); });
(void)({ const Value t93264 = TX(1951); set(x_46968, NM(37), t93264, SITE(60929)); t93264; });
(void)({ const double t93265 = (4.0 * num(get(get(self, NM(78), SITE(60930)), NM(248), SITE(60931)))); set(x_46968, NM(25), Value(t93265), SITE(60932)); t93265; });
if (less(get(t_46969, NM(1917), SITE(60933)), Value(99.5), 0)) {
(void)({ const Value t93266 = self; ({ const Value t93267[] = {x_46968, TX(5189), Value(0.0), Value(y_47001), Value(q2_47000), get(t_46969, NM(1917), SITE(60934))}; invoke(t93266, NM(156), SITE(60935), t93267, uint32_t(6)); }); });
}
if (less(get(t_46969, NM(1924), SITE(60936)), Value(99.5), 0)) {
(void)({ const Value t93268 = self; ({ const Value t93269[] = {x_46968, TX(5190), Value((q2_47000 + 8.0)), Value(y_47001), Value(q2_47000), get(t_46969, NM(1924), SITE(60937))}; invoke(t93268, NM(156), SITE(60938), t93269, uint32_t(6)); }); });
}
(void)({ const Value t93270 = x_46968; invoke(t93270, NM(40), SITE(60939), nullptr, uint32_t(0)); });
}
}
double rows4_46984 = (truthy(one9_46974) ? 1.0 : (truthy(desk_46976) ? 2.0 : (truthy(({ const Value t93271 = two8_46977; truthy(t93271) ? t93271 : tall2_46978; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_46973 / 36.0))))))); double n0_46985 = (truthy(desk_46976) ? (cols3_46975 * rows4_46984) : (truthy(({ const Value t93272 = two8_46977; truthy(t93272) ? t93272 : second4_46980; })) ? (rows4_46984 * 2.0) : rows4_46984)); Value all6_46986 = ({ const Value t93273 = self; ({ const Value t93274[] = {Value(n0_46985), Value(!!truthy(B13_46970))}; invoke(t93273, NM(709), SITE(60940), t93274, uint32_t(2)); }); }); double n3_46987 = Jmin(n0_46985, num(lengthOf(all6_46986, SITE(60941)))); double L3_46988 = (truthy(second4_46980) ? std::ceil((n3_46987 / 2.0)) : n3_46987); double side7_46989 = (num(({ const Value t93275 = two8_46977; truthy(t93275) ? t93275 : w_46972; })) - num(cw_46981)); Value squat_46990 = ({ const bool t93277 = ((!truthy(B13_46970) && !truthy(desk_46976)) && !truthy(get(G.EYE_105, NM(1847), SITE(60942)))); !t93277 ? Value(t93277) : ({ const bool t93276 = (rows4_46984 < 4.0); t93276 ? Value(t93276) : tall2_46978; }); }); double ch2_46991 = (truthy(two8_46977) ? B_2_46983 : (truthy(squat_46990) ? (truthy(tall2_46978) ? Jmin((truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_46973 / 4.0)) : ((h4_46973 + 16.0) / 4.0)) : ({ double t93280 = (truthy(B13_46970) ? (truthy(({ const Value t93278 = one9_46974; truthy(t93278) ? t93278 : Value(!truthy(get(G.low_63, NM(2429), SITE(60943)))); })) ? 54.0 : 46.0) : (truthy(desk_46976) ? 47.0 : (truthy(({ const double t93279 = up6_46971; !truthy(t93279) ? Value(t93279) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t93280, ((h4_46973 - (truthy(one9_46974) ? 52.0 : (truthy(B13_46970) ? (truthy(get(G.low_63, NM(2429), SITE(60944))) ? 42.0 : 26.0) : 2.0))) / rows4_46984)); }))); Value fz_46992 = (truthy(one9_46974) ? Value(15.5) : (truthy(desk_46976) ? ({ const Value t93281[] = {Value((num(cw_46981) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t93281, uint32_t(3)); }) : Value(15.5))); double far7_46993 = (truthy(({ const Value t93284 = ({ const bool t93283 = !truthy(desk_46976); !t93283 ? Value(t93283) : get(G.EYE_105, NM(1847), SITE(60947)); }); !truthy(t93284) ? t93284 : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (num(w_46972) - Jmax(262.0, ({ double t93282 = (num(global(NM(9), SITE(60945))) * 0.335); (t93282 - ((num(global(NM(9), SITE(60946))) - num(w_46972)) / 2.0)); }))) : 0.0); double y02_46994 = (truthy(two8_46977) ? ((h4_46973 - 17.0) - (ch2_46991 * 4.0)) : (truthy(B13_46970) ? (truthy(get(G.HUD_66, NM(249), SITE(60949))) ? (h4_46973 - 2.0) : ((h4_46973 - (ch2_46991 * rows4_46984)) - (truthy(one9_46974) ? 38.0 : (truthy(get(G.low_63, NM(2429), SITE(60948))) ? 22.0 : 0.0)))) : (up6_46971 + (truthy(squat_46990) ? (h4_46973 - (ch2_46991 * (truthy(tall2_46978) ? Jmax(3.0, L3_46988) : 3.0))) : (truthy(({ const double t93285 = up6_46971; !truthy(t93285) ? Value(t93285) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (h4_46973 - (ch2_46991 * L3_46988)) : ((h4_46973 - (ch2_46991 * (truthy(desk_46976) ? 2.0 : L3_46988))) / 2.0)))))); Value at15_46995 = (truthy(desk_46976) ? Value(function(w6637, "", 1, {Value(cols3_46975), cw_46981, one9_46974, Value(y02_46994), Value(ch2_46991)}, 2)) : Value(function(w6638, "", 1, {Value(far7_46993), Value(L3_46988), w_46972, cw_46981, Value(n3_46987), Value(up6_46971), Value(h4_46973), Value(side7_46989), Value(y02_46994), Value(ch2_46991)}, 2)));
Value grey2_46996 = (truthy(({ const Value t93286 = B13_46970; truthy(t93286) ? t93286 : desk_46976; })) ? TX(5182) : call(G.pastel_106, undefined, nullptr, uint32_t(0)));
(void)({ const Value t93287 = TX(1951); set(x_46968, NM(37), t93287, SITE(60950)); t93287; });
(void)({ const double t93290 = (truthy(({ const Value t93289 = B13_46970; !truthy(t93289) ? t93289 : Value(!truthy(({ const Value t93288 = get(G.EYE_105, NM(1847), SITE(60953)); !truthy(t93288) ? t93288 : get(G.low_63, NM(2429), SITE(60954)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(60951)), NM(248), SITE(60952))))); set(x_46968, NM(25), Value(t93290), SITE(60955)); t93290; });
if (truthy(({ Value t93292; t93292 = ({ const Value t93293 = B13_46970; if (t93293.none()) goto L93291; get(t93293, NM(1072), SITE(60956)); }); L93291: t93292; }))) {
{
double top3_47004 = (truthy(({ const Value t93294 = get(G.low_63, NM(2429), SITE(60957)); !truthy(t93294) ? t93294 : Value(!truthy(get(G.HUD_66, NM(249), SITE(60958)))); })) ? (h4_46973 - 22.0) : (y02_46994 - 21.0));
(void)({ const bool t93295 = false; set(B13_46970, NM(2549), Value(t93295), SITE(60959)); t93295; });
bool full_47005 = ((less(get(G.EYE_105, NM(132), SITE(60960)), Value(0.5), 0) && !truthy(get(G.low_63, NM(2429), SITE(60961)))) && !truthy(get(G.HUD_66, NM(249), SITE(60962)))); Value apart4_47006 = ({ const Value t93296 = get(G.HUD_66, NM(995), SITE(60963)); !truthy(t93296) ? t93296 : Value(!truthy(get(G.low_63, NM(2429), SITE(60964)))); });
bool worn4_47007 = ((full_47005 || less(get(t_46969, NM(1917), SITE(60965)), Value(99.5), 0)) || less(get(t_46969, NM(1924), SITE(60966)), Value(99.5), 0)); const Value t93298 = listOf((truthy(get(G.low_63, NM(2429), SITE(60968))) ? ({ const Value t93297[] = {get(x_46968, NM(1535), SITE(60967)), Value((top3_47004 + (worn4_47007 ? 17.0 : 22.0)))}; call(G.nook_68, undefined, t93297, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_47008 = element(t93298, 0.0); Value nr_47009 = element(t93298, 1.0);
if ((!truthy(apart4_47006) && (full_47005 || less(get(t_46969, NM(1917), SITE(60969)), Value(99.5), 0)))) {
(void)({ const Value t93299 = B13_46970; ({ const Value t93300[] = {x_46968, nl_47008, Value(top3_47004), TX(5189), ({ const Value t93301 = get(t_46969, NM(1917), SITE(60970)); !t93301.none() ? t93301 : Value(100.0); }), Value(0.0)}; invoke(t93299, NM(2550), SITE(60971), t93300, uint32_t(6)); }); });
}
if ((!truthy(apart4_47006) && (full_47005 || less(get(t_46969, NM(1924), SITE(60972)), Value(99.5), 0)))) {
(void)({ const Value t93302 = B13_46970; ({ const Value t93303[] = {x_46968, Value((num(w_46972) - num(nr_47009))), Value(top3_47004), TX(5190), ({ const Value t93304 = get(t_46969, NM(1924), SITE(60973)); !t93304.none() ? t93304 : Value(100.0); }), Value(1.0)}; invoke(t93302, NM(2550), SITE(60974), t93303, uint32_t(6)); }); });
}
Value L5_47010 = made(SHAPE(1135), {Value(((num(add(w_46972, nl_47008)) - num(nr_47009)) / 2.0)), Value((worn4_47007 ? ((((num(w_46972) - num(nl_47008)) - num(nr_47009)) / 2.0) - 54.0) : (((num(w_46972) - num(nl_47008)) - num(nr_47009)) / 2.0))), Value((top3_47004 + (worn4_47007 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_47006)) {
(void)({ const Value t93305 = B13_46970; ({ const Value t93306[] = {x_46968, t_46969, L5_47010, Value(less(get(B13_46970, NM(773), SITE(60975)), Value(0.0), 1))}; invoke(t93305, NM(288), SITE(60976), t93306, uint32_t(4)); }); });
}
if (truthy(get(G.low_63, NM(2429), SITE(60977)))) {
{
if (truthy(get(G.HUD_66, NM(249), SITE(60978)))) {
{
(void)({ const double t93307 = 0.0; set(B13_46970, NM(1341), Value(t93307), SITE(60979)); t93307; });
(void)({ const Value t93308 = w_46972; set(B13_46970, NM(2551), t93308, SITE(60980)); t93308; });
}
}
(void)({ const Value t93309 = B13_46970; ({ const Value t93310[] = {x_46968, t_46969, ({ Obj* t93311 = object(2); copyInto(t93311, L5_47010); t93311->put(NM(1949), Value((top3_47004 + (truthy(get(G.HUD_66, NM(249), SITE(60981))) ? (worn4_47007 ? (-2.0) : 8.0) : 22.0)))); Value{t93311}; })}; invoke(t93309, NM(550), SITE(60982), t93310, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_66, NM(249), SITE(60983)))) {
{
if (!truthy(apart4_47006)) {
(void)({ const Value t93312 = B13_46970; ({ const Value t93313[] = {x_46968, t_46969, L5_47010}; invoke(t93312, NM(550), SITE(60984), t93313, uint32_t(3)); }); });
}
}
} else {
{
double v_47011 = std::fabs(Jround(num(({ const Value t93314 = get(self, NM(915), SITE(60985)); ({ const Value t93315[] = {TX(1692), Value(({ Value t93317 = ({ const Value t93316 = get(t_46969, NM(1907), SITE(60986)); truthy(t93316) ? t93316 : Value(0.0); }); (num(t93317) * num(get(G.U_21, NM(164), SITE(60987)))); })), Value(300.0), Value(0.0)}; invoke(t93314, NM(54), SITE(60988), t93315, uint32_t(4)); }); })))); double y_47012 = (top3_47004 + 15.0);
if ((less(get(t_46969, NM(1434), SITE(60989)), Value(0.0), 1) && !truthy(({ const Value t93320 = get(G.HUD_66, NM(995), SITE(60990)); !truthy(t93320) ? t93320 : ({ const Value t93318 = get(get(global(NM(5), SITE(60991)), NM(6), SITE(60992)), NM(18), SITE(60993)); ({ const Value t93319[] = {TX(2810)}; invoke(t93318, NM(2414), SITE(60994), t93319, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t93322 = ({ const Value t93321[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t93321, uint32_t(2)); }); set(x_46968, NM(26), t93322, SITE(60995)); t93322; });
Value u_47013 = get(({ const Value t93323 = x_46968; ({ const Value t93324[] = {get(G.U_21, NM(146), SITE(60996))}; invoke(t93323, NM(28), SITE(60997), t93324, uint32_t(1)); }); }), NM(29), SITE(60998));
(void)({ const Value t93326 = ({ const Value t93325[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93325, uint32_t(2)); }); set(x_46968, NM(26), t93326, SITE(60999)); t93326; });
Value n4_47014 = get(({ const Value t93327 = x_46968; ({ const Value t93328[] = {TX(5177)}; invoke(t93327, NM(28), SITE(61000), t93328, uint32_t(1)); }); }), NM(29), SITE(61001)); double l_47015 = ({ double t93329 = (num(w_46972) / 2.0); (t93329 - (num(add(add(n4_47014, u_47013), Value(36.0))) / 2.0)); });
(void)({ Value t93331 = (equal(get(t_46969, NM(38), SITE(61004)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46969, NM(38), SITE(61003))) ? TX(18) : get(t_46969, NM(38), SITE(61002)))); Value t93332 = ({ const Value t93330[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t93330, uint32_t(2)); }); f4(x_46968, t93331, Value((l_47015 + 8.0)), Value(y_47012), t93332, get(G.C_30, NM(572), SITE(61005)), TX(11)); });
(void)({ Value t93334 = add(Value((l_47015 + 32.0)), n4_47014); Value t93335 = ({ const Value t93333[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93333, uint32_t(2)); }); f4(x_46968, Value(v_47011), t93334, Value(y_47012), t93335, get(G.C_30, NM(39), SITE(61006)), undefined); });
(void)({ const Value t93336[] = {x_46968, get(G.U_21, NM(146), SITE(61007)), add(Value((l_47015 + 36.0)), n4_47014), Value(y_47012), Value(12.5), get(G.C_30, NM(572), SITE(61008))}; call(G.label_55, undefined, t93336, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_66, NM(995), SITE(61009)))) {
{
(void)({ const Value t93337 = TX(113); set(x_46968, NM(37), t93337, SITE(61010)); t93337; });
(void)({ const double t93338 = 0.0; set(x_46968, NM(25), Value(t93338), SITE(61011)); t93338; });
return undefined;
}
}
(void)({ const double t93339 = ((num(w_46972) / 2.0) - 90.0); set(B13_46970, NM(1341), Value(t93339), SITE(61012)); t93339; });
(void)({ const double t93340 = ((num(w_46972) / 2.0) + 90.0); set(B13_46970, NM(2551), Value(t93340), SITE(61013)); t93340; });
(void)({ const Value t93341 = B13_46970; ({ const Value t93342[] = {x_46968, t_46969, ({ Obj* t93343 = object(2); copyInto(t93343, L5_47010); t93343->put(NM(1949), Value((top3_47004 - 8.0))); Value{t93343}; })}; invoke(t93341, NM(550), SITE(61014), t93342, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_66, NM(249), SITE(61015))) && !truthy(({ const double t93344 = up6_46971; !truthy(t93344) ? Value(t93344) : Value(less(get(G.HUD_66, NM(208), SITE(61016)), Value(0.0), 1)); })))) {
(void)({ Value t93350 = G.HUD_66; ({ const Value t93349 = ({ const Value t93347 = ({ const Value t93345 = all6_46986; ({ const Value t93346[] = {Value(0.0), Value(n3_46987)}; invoke(t93345, NM(232), SITE(61017), t93346, uint32_t(2)); }); }); ({ const Value t93348[] = {Value(function(w6639, "", 1, {}, 2))}; invoke(t93347, NM(16), SITE(61018), t93348, uint32_t(1)); }); }); set(t93350, NM(2409), t93349, SITE(61019)); t93349; }); });
}
if (truthy(lengthOf(get(G.HUD_66, NM(2409), SITE(61020)), SITE(61021)))) {
(void)({ const Value t93353 = ({ const Value t93351 = all6_46986; ({ const Value t93352[] = {Value(0.0), Value(n3_46987)}; invoke(t93351, NM(232), SITE(61022), t93352, uint32_t(2)); }); }); ({ const Value t93354[] = {Value(function(w6640, "", 2, {at15_46995, Value(ch2_46991), t_46969, cw_46981, x_46968, B13_46970, fz_46992, desk_46976, grey2_46996, self}, 2))}; invoke(t93353, NM(21), SITE(61023), t93354, uint32_t(1)); }); });
}
(void)({ const double t93355 = 1.0; set(x_46968, NM(30), Value(t93355), SITE(61024)); t93355; });
(void)({ const Value t93356 = TX(113); set(x_46968, NM(37), t93356, SITE(61025)); t93356; });
(void)({ const double t93357 = 0.0; set(x_46968, NM(25), Value(t93357), SITE(61026)); t93357; });
return undefined;
}
// draw 1223
Value w6646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47045 = c[0]; 
Value x_47046 = ({ const Value t93432 = get(self, NM(78), SITE(61089)); invoke(t93432, NM(1224), SITE(61090), nullptr, uint32_t(0)); });
if ((!truthy(x_47046) || !truthy(get(self, NM(428), SITE(61091))))) {
return undefined;
}
const Value t93433 = get(self, NM(78), SITE(61092)); needObject(t93433); Value w_47047 = get(t93433, NM(4), SITE(61093)); Value h4_47048 = get(t93433, NM(203), SITE(61094)); double lh_47049 = (num(h4_47048) / num(lengthOf(get(self, NM(428), SITE(61095)), SITE(61096)))); double L3_47050 = 0.0; double R5_47051 = ((lh_47049 < 40.0) ? 84.0 : 62.0); double W9_47052 = (num(w_47047) - R5_47051);
(void)({ const Value t93434 = get(self, NM(78), SITE(61097)); ({ const Value t93435[] = {Value(function(w6647, "", 1, {Value(L3_47050), Value(lh_47049), w_47047, Value(R5_47051), Value(W9_47052), h4_47048, self}, 2))}; invoke(t93434, NM(2538), SITE(61098), t93435, uint32_t(1)); }); });
double cnt_47053 = ({ Value t93436 = get(self, NM(141), SITE(61099)); Jmin(num(t93436), num(get(self, NM(146), SITE(61100)))); }); double dx_47054 = (W9_47052 / (num(get(self, NM(146), SITE(61101))) - 1.0));
(void)({ const Value t93437 = get(self, NM(428), SITE(61102)); ({ const Value t93438[] = {Value(function(w6649, "", 2, {Value(lh_47049), x_47046, Value(cnt_47053), Value(W9_47052), Value(dx_47054), t_47045, w_47047, self}, 2))}; invoke(t93437, NM(21), SITE(61103), t93438, uint32_t(1)); }); });
return undefined;
}
// kmOf 1459
Value f6682(Value D10_47239, Value TOP13_47214, Value bodyOf3_47204) { 
return (less(({ const Value t93767 = get(get(D10_47239, NM(1072), SITE(61367)), NM(2381), SITE(61368)); truthy(t93767) ? t93767 : Value(0.0); }), Value(125.0), 1) ? f6681(D10_47239, TOP13_47214, bodyOf3_47204) : Value(120.0));
}
// back 2002
Value w6730(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47206 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47522 = c[0]; Value S37_47523 = c[1]; Value D10_47524 = c[2]; 
Value I2_47525 = get(self, NM(2581), SITE(61821)); Value dim15_47526 = TX(5474);
(void)({ const Value t94552 = p_47522; ({ const Value t94553[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5279), TX(5475), Value(1.4)}; invoke(t94552, NM(307), SITE(61822), t94553, uint32_t(5)); }); });
for (Walk t94554(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t94554.next();) { const Value t94555 = listOf(t94554.now()); Value x_47527 = element(t94555, 0.0); Value y_47528 = element(t94555, 1.0); Value r_47529 = element(t94555, 2.0);
{
(void)({ const Value t94556 = p_47522; ({ const Value t94557[] = {x_47527, y_47528, r_47529, ({ const Value t94558 = p_47522; ({ const Value t94559[] = {x_47527, Value((num(y_47528) - num(r_47529))), x_47527, add(y_47528, r_47529), TX(5476), TX(5477), TX(5478)}; invoke(t94558, NM(618), SITE(61823), t94559, uint32_t(7)); }); })}; invoke(t94556, NM(262), SITE(61824), t94557, uint32_t(4)); }); });
(void)({ const Value t94560 = p_47522; ({ const Value t94561[] = {x_47527, y_47528, Value((num(r_47529) - 3.0)), TX(5435)}; invoke(t94560, NM(262), SITE(61825), t94561, uint32_t(4)); }); });
(void)({ const Value t94562 = p_47522; ({ const Value t94563[] = {x_47527, y_47528, Value((num(r_47529) - 4.0)), TX(5479), TX(5480)}; invoke(t94562, NM(838), SITE(61826), t94563, uint32_t(5)); }); });
}
}
(void)({ const Value t94564 = p_47522; ({ const Value t94565[] = {S37_47523, Value(57.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47525, I2_47525, I2_47525}), TX(5481)})}; invoke(t94564, NM(2583), SITE(61827), t94565, uint32_t(3)); }); });
(void)({ const Value t94566 = p_47522; ({ const Value t94567[] = {S37_47523, get(S37_47523, NM(24), SITE(61828)), get(S37_47523, NM(251), SITE(61829)), Value(54.5), Value(5.6), TX(5319)}; invoke(t94566, NM(1047), SITE(61830), t94567, uint32_t(6)); }); });
(void)({ const Value t94568 = p_47522; ({ const Value t94569[] = {S37_47523, Value(39.0), Value(13.0), I2_47525, made(SHAPE(1163), {SANS3_47206, TX(5482)})}; invoke(t94568, NM(2584), SITE(61831), t94569, uint32_t(5)); }); });
(void)({ const Value t94570 = p_47522; ({ const Value t94571[] = {add(add(TX(5270), get(S37_47523, NM(2585), SITE(61832))), TX(2747)), Value(0.0), Value((-52.0)), Value(6.8), dim15_47526, made(SHAPE(1166), {Value(34.0)})}; invoke(t94570, NM(109), SITE(61833), t94571, uint32_t(6)); }); });
(void)({ Value t94572 = f6681(D10_47524, TOP13_47214, bodyOf3_47204); f6692(p_47522, 105.0, (-36.0), 42.0, t94572, made(SHAPE(1185), {I2_47525, Value((-128.0)), Value(128.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94573 = p_47522; ({ const Value t94574[] = {get(U2_47203, NM(146), SITE(61834)), Value(105.0), Value((-21.0)), Value(7.0), dim15_47526, made(SHAPE(144), {Value(5.6)})}; invoke(t94573, NM(109), SITE(61835), t94574, uint32_t(6)); }); });
for (Walk t94575(listed({Value((-1.0)), Value(1.0)})); t94575.next();) { Value m3_47530 = t94575.now();
{ double i_47531 = 0.0;
for (; (i_47531 <= 4.0); (i_47531 = (i_47531 + 1.0))) {
{
Value a2_47532 = ({ const Value t94577[] = {Value((less(m3_47530, Value(0.0), 1) ? (40.0 + (i_47531 * 25.0)) : (320.0 - (i_47531 * 25.0))))}; call(clk2_47192, undefined, t94577, uint32_t(1)); }); double c2_47533 = std::cos(num(a2_47532)); double s2_47534 = std::sin(num(a2_47532));
(void)({ const Value t94578 = p_47522; ({ const Value t94579[] = {((less(m3_47530, Value(0.0), 1) ? (i_47531 == 0.0) : (i_47531 == 4.0)) ? TX(5481) : I2_47525), Value((truthy(Jmod(i_47531, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_47533 * 39.0))), Value(((-36.0) + (s2_47534 * 39.0))), Value(((-105.0) + (c2_47533 * 32.0))), Value(((-36.0) + (s2_47534 * 32.0)))}; invoke(t94578, NM(49), SITE(61836), t94579, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94580 = p_47522; ({ const Value t94581[] = {TX(5226), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_47526, made(SHAPE(1176), {Value(5.4), Value(22.0)})}; invoke(t94580, NM(109), SITE(61837), t94581, uint32_t(6)); }); });
(void)({ const Value t94582 = p_47522; ({ const Value t94583[] = {TX(5229), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_47526, made(SHAPE(144), {Value(5.4)})}; invoke(t94582, NM(109), SITE(61838), t94583, uint32_t(6)); }); });
(void)({ const Value t94584 = p_47522; ({ const Value t94585[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5381), TX(5483), Value(1.2)}; invoke(t94584, NM(307), SITE(61839), t94585, uint32_t(5)); }); });
for (Walk t94586(listed({listed({Value((-70.0)), TX(3907)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5224)})})); t94586.next();) { const Value t94587 = listOf(t94586.now()); Value x_47535 = element(t94587, 0.0); Value n3_47536 = element(t94587, 1.0);
{
(void)({ const Value t94588 = p_47522; ({ const Value t94589[] = {x_47535, Value(67.0), Value(28.5), TX(5280)}; invoke(t94588, NM(262), SITE(61840), t94589, uint32_t(4)); }); });
(void)({ const Value t94590 = p_47522; ({ const Value t94591[] = {x_47535, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1186), {Value((truthy(n3_47536) ? 4.0 : 0.0)), TX(2), TX(5374), Value(1.7), listed({TX(5479), TX(5480)}), (truthy(n3_47536) ? I2_47525 : TX(382))})}; invoke(t94590, NM(93), SITE(61841), t94591, uint32_t(6)); }); });
if (truthy(n3_47536)) {
(void)({ const Value t94592 = p_47522; ({ const Value t94593[] = {n3_47536, x_47535, Value(80.0), Value(6.8), dim15_47526, made(SHAPE(144), {Value(5.4)})}; invoke(t94592, NM(109), SITE(61842), t94593, uint32_t(6)); }); });
}
}
}
(void)({ const Value t94594 = p_47522; ({ const Value t94595[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5484), TX(5485), Value(0.8)}; invoke(t94594, NM(113), SITE(61843), t94595, uint32_t(8)); }); });
return undefined;
}
// back 2347
Value w6755(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47705 = c[0]; Value S37_47706 = c[1]; Value D10_47707 = c[2]; 
Value W9_47708 = TX(5572); Value st4_47709 = made(SHAPE(1136), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t95035 = p_47705; ({ const Value t95036[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t95037 = p_47705; ({ const Value t95038[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5573), TX(5437), TX(5516)}; invoke(t95037, NM(618), SITE(62105), t95038, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95035, NM(307), SITE(62106), t95036, uint32_t(5)); }); });
(void)({ const Value t95039 = p_47705; ({ const Value t95040[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5492), TX(5253), Value(1.2)}; invoke(t95039, NM(307), SITE(62107), t95040, uint32_t(5)); }); });
(void)({ const Value t95041[] = {p_47705, Value((-26.0)), Value(0.0), Value(60.0), f6681(D10_47707, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-128.0)), Value(128.0), Value(8.4), st4_47709, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47222, undefined, t95041, uint32_t(6)); });
(void)({ const Value t95042 = p_47705; ({ const Value t95043[] = {get(U2_47203, NM(146), SITE(62108)), Value((-26.0)), Value(20.0), Value(6.8), W9_47708}; invoke(t95042, NM(109), SITE(62109), t95043, uint32_t(5)); }); });
(void)({ const Value t95044 = p_47705; ({ const Value t95045[] = {S37_47706, Value(56.0), made(SHAPE(1162), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47708, W9_47708, W9_47708}), TX(5574)})}; invoke(t95044, NM(2583), SITE(62110), t95045, uint32_t(3)); }); });
(void)({ const Value t95046 = p_47705; ({ const Value t95047[] = {S37_47706, get(S37_47706, NM(24), SITE(62111)), get(S37_47706, NM(251), SITE(62112)), Value(57.0), Value(3.0), TX(5575)}; invoke(t95046, NM(1047), SITE(62113), t95047, uint32_t(6)); }); });
(void)({ const Value t95048 = p_47705; ({ const Value t95049[] = {S37_47706, Value(39.0), Value(12.0), W9_47708, made(SHAPE(1163), {st4_47709, TX(5576)})}; invoke(t95048, NM(2584), SITE(62114), t95049, uint32_t(5)); }); });
(void)({ const Value t95050 = p_47705; ({ const Value t95051[] = {add(add(TX(5270), get(S37_47706, NM(2585), SITE(62115))), TX(2747)), Value(104.0), Value(26.0), Value(6.6), W9_47708, made(SHAPE(1166), {Value(46.0)})}; invoke(t95050, NM(109), SITE(62116), t95051, uint32_t(6)); }); });
for (Walk t95052(get(self, NM(1191), SITE(62117))); t95052.next();) { const Value t95053 = listOf(t95052.now()); Value X_47710 = element(t95053, 0.0); Value y_47711 = element(t95053, 1.0); Value a2_47712 = element(t95053, 2.0); Value b_47713 = element(t95053, 3.0); Value n3_47714 = element(t95053, 4.0);
{
{ double k_47715 = 0.0;
for (; (k_47715 <= 4.0); (k_47715 = (k_47715 + 1.0))) {
{
Value w_47716 = ({ const Value t95055[] = {Value((20.0 + (k_47715 * 22.5)))}; call(clk2_47192, undefined, t95055, uint32_t(1)); }); double c2_47717 = std::cos(num(w_47716)); double s2_47718 = std::sin(num(w_47716)); bool hot3_47719 = (equal(n3_47714, TX(5226)) ? (k_47715 == 4.0) : (k_47715 == 0.0));
(void)({ const Value t95056 = p_47705; ({ const Value t95057[] = {(hot3_47719 ? TX(5574) : W9_47708), Value((truthy(Jmod(k_47715, 2.0)) ? 1.1 : 2.2)), Value(((num(X_47710) - 12.0) + (c2_47717 * 38.0))), add(y_47711, Value((s2_47718 * 38.0))), Value(((num(X_47710) - 12.0) + (c2_47717 * 31.0))), add(y_47711, Value((s2_47718 * 31.0)))}; invoke(t95056, NM(49), SITE(62118), t95057, uint32_t(6)); }); });
}
} }
(void)({ const Value t95058 = p_47705; ({ const Value t95059[] = {(equal(n3_47714, TX(5226)) ? b_47713 : b_47713), add(X_47710, Value(8.0)), Value((num(y_47711) - 42.0)), Value(7.0), W9_47708, st4_47709}; invoke(t95058, NM(2582), SITE(62119), t95059, uint32_t(6)); }); });
(void)({ const Value t95060 = p_47705; ({ const Value t95061[] = {a2_47712, add(X_47710, Value(26.0)), add(y_47711, Value(24.0)), Value(7.0), W9_47708, st4_47709}; invoke(t95060, NM(2582), SITE(62120), t95061, uint32_t(6)); }); });
(void)({ const Value t95062 = p_47705; ({ const Value t95063[] = {n3_47714, Value((num(X_47710) - 6.0)), add(y_47711, Value(34.0)), Value(6.0), TX(5577), made(SHAPE(1166), {Value(34.0)})}; invoke(t95062, NM(109), SITE(62121), t95063, uint32_t(6)); }); });
}
}
(void)({ const Value t95064 = p_47705; ({ const Value t95065[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5578), TX(5280), Value(0.8)}; invoke(t95064, NM(113), SITE(62122), t95065, uint32_t(8)); }); });
return undefined;
}
// tape2 2835
Value f6796(Value s2_48024, Value x_48025, Value y_48026, double w_48027, Value p_48017) { if (missing(w_48027)) w_48027 = 40.0; 
if (((6.0 * num(get(p_48017, NM(164), SITE(62573)))) <= 5.0)) {
{
Value k_48028 = element(made(SHAPE(1196), {TX(5713), TX(5714), TX(238)}), s2_48024);
if (truthy(k_48028)) {
(void)({ const Value t95842 = p_48017; ({ const Value t95843[] = {k_48028, (equal(s2_48024, TX(5712)) ? x_48025 : add(x_48025, Value(10.0))), (equal(s2_48024, TX(5712)) ? add(y_48026, Value(4.0)) : Value((num(y_48026) - 15.4))), Value((8.6 / num(get(p_48017, NM(164), SITE(62574))))), TX(5715)}; invoke(t95842, NM(407), SITE(62575), t95843, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t95844 = p_48017; ({ const Value t95845[] = {Value((num(x_48025) - (w_48027 / 2.0))), Value((num(y_48026) - 4.6)), Value(w_48027), Value(9.2), Value(1.0), TX(5421), TX(5460), Value(0.5)}; invoke(t95844, NM(113), SITE(62576), t95845, uint32_t(8)); }); });
(void)({ const Value t95846 = p_48017; ({ const Value t95847[] = {s2_48024, x_48025, y_48026, Value(6.0), TX(5715), made(SHAPE(1197), {TX(5716), Value(700.0), Value((w_48027 - 5.0)), Value(5.0)})}; invoke(t95846, NM(109), SITE(62577), t95847, uint32_t(6)); }); });
return undefined;
}
// live 5007
Value w6975(const Call& c) { Globals& G = *now_; (void)c;     Value p_49100 = c[0]; Value S37_49101 = c[1]; Value D10_49102 = c[2]; Value v_49103 = c[3]; 
(void)({ const Value t98068 = p_49100; ({ const Value t98069[] = {get(v_49103, NM(38), SITE(63958)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t98070 = v_49103; ({ const Value t98071[] = {TX(5927), TX(5928)}; invoke(t98070, NM(269), SITE(63959), t98071, uint32_t(2)); }); }), ({ Obj* t98072 = object(2); copyInto(t98072, G.SQUARE_161); t98072->put(NM(2433), Value(27.0)); Value{t98072}; })}; invoke(t98068, NM(2582), SITE(63960), t98069, uint32_t(6)); }); });
(void)({ const Value t98073 = p_49100; ({ const Value t98074[] = {get(v_49103, NM(1045), SITE(63961)), Value(32.5), Value(19.5), Value(12.0), TX(5919), ({ Obj* t98075 = object(3); copyInto(t98075, G.SQUARE_161); t98075->put(NM(153), Value(0.15)); t98075->put(NM(2433), Value(37.0)); Value{t98075}; })}; invoke(t98073, NM(2582), SITE(63962), t98074, uint32_t(6)); }); });
(void)({ const Value t98076 = p_49100; ({ const Value t98077[] = {get(v_49103, NM(2590), SITE(63963)), Value(55.0), Value(37.0), Value(7.6), TX(5929), made(SHAPE(1209), {Value(700.0), Value(20.0)})}; invoke(t98076, NM(39), SITE(63964), t98077, uint32_t(6)); }); });
(void)({ const Value t98078 = p_49100; ({ const Value t98079[] = {Value(0.0), Value(1.0), ({ const Value t98080 = p_49100; ({ const Value t98081[] = {S37_49101, get(v_49103, NM(0), SITE(63965))}; invoke(t98080, NM(1425), SITE(63966), t98081, uint32_t(2)); }); }), TX(5273), Value(79.0), Value(6.0), TX(5921), Value(14.0)}; invoke(t98078, NM(681), SITE(63967), t98079, uint32_t(8)); }); });
(void)({ const Value t98082 = p_49100; ({ const Value t98083[] = {Value(0.0), Value(1.0), Value(12.0), TX(5930)}; invoke(t98082, NM(262), SITE(63968), t98083, uint32_t(4)); }); });
(void)({ const Value t98084 = p_49100; ({ const Value t98085[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5931)}; invoke(t98084, NM(48), SITE(63969), t98085, uint32_t(5)); }); });
return undefined;
}
// live 5181
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     Value p_49179 = c[0]; Value S37_49180 = c[1]; Value D10_49181 = c[2]; Value v_49182 = c[3]; 
Value x_49183 = get(p_49179, NM(7), SITE(64133));
(void)({ const Value t98330 = x_49183; invoke(t98330, NM(35), SITE(64134), nullptr, uint32_t(0)); });
(void)({ const Value t98331 = x_49183; invoke(t98331, NM(180), SITE(64135), nullptr, uint32_t(0)); });
(void)({ const Value t98332 = x_49183; ({ const Value t98333[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t98332, NM(245), SITE(64136), t98333, uint32_t(4)); }); });
(void)({ const Value t98334 = x_49183; ({ const Value t98335[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_127), Value(true)}; invoke(t98334, NM(196), SITE(64137), t98335, uint32_t(6)); }); });
(void)({ const Value t98336 = x_49183; invoke(t98336, NM(317), SITE(64138), nullptr, uint32_t(0)); });
for (Walk t98337(listed({listed({Value((-1.0)), ({ const Value t98339[] = {get(v_49182, NM(153), SITE(64139))}; call(G.oilT_147, undefined, t98339, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t98340 = get(v_49182, NM(1907), SITE(64140)); (num(t98340) / num(get(get(D10_49181, NM(1072), SITE(64141)), NM(2381), SITE(64142)))); })))})})); t98337.next();) { const Value t98338 = listOf(t98337.now()); Value m3_49184 = element(t98338, 0.0); Value f3_49185 = element(t98338, 1.0);
(void)({ const Value t98341 = p_49179; ({ const Value t98342[] = {Value((num(m3_49184) * 89.0)), Value(5.0), ({ const Value t98343[] = {Value((less(m3_49184, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t98344[] = {f3_49185}; call(G.clamp2_128, undefined, t98344, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t98345[] = {f3_49185}; call(G.clamp2_128, undefined, t98345, uint32_t(1)); })))))))}; call(G.clk_129, undefined, t98343, uint32_t(1)); }), TX(5302), Value(50.0), Value(3.6), TX(5986), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t98341, NM(681), SITE(64143), t98342, uint32_t(9)); }); });
}
(void)({ const Value t98346 = x_49183; invoke(t98346, NM(40), SITE(64144), nullptr, uint32_t(0)); });
(void)({ const Value t98347 = p_49179; ({ const Value t98348[] = {get(v_49182, NM(38), SITE(64145)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t98349 = v_49182; ({ const Value t98350[] = {TX(5987), TX(5988)}; invoke(t98349, NM(269), SITE(64146), t98350, uint32_t(2)); }); }), TX(5989), made(SHAPE(1166), {Value(18.0)})}; invoke(t98347, NM(2589), SITE(64147), t98348, uint32_t(7)); }); });
(void)({ const Value t98351 = p_49179; ({ const Value t98352[] = {get(v_49182, NM(1045), SITE(64148)), Value(12.0), Value(60.0), Value(14.0), TX(5987), TX(5989), made(SHAPE(1167), {Value(3.0), Value(32.0)})}; invoke(t98351, NM(2589), SITE(64149), t98352, uint32_t(7)); }); });
(void)({ const Value t98353 = p_49179; ({ const Value t98354[] = {get(v_49182, NM(2590), SITE(64150)), Value(12.0), Value(72.4), Value(6.4), TX(5990), made(SHAPE(1168), {Value(1.0), Value(32.0)})}; invoke(t98353, NM(39), SITE(64151), t98354, uint32_t(6)); }); });
(void)({ const Value t98355 = p_49179; ({ const Value t98356[] = {Value(0.0), Value(0.0), ({ const Value t98357 = p_49179; ({ const Value t98358[] = {S37_49180, get(v_49182, NM(0), SITE(64152))}; invoke(t98357, NM(1425), SITE(64153), t98358, uint32_t(2)); }); }), TX(5302), Value(85.0), Value(5.0), TX(5986), Value(0.0)}; invoke(t98355, NM(681), SITE(64154), t98356, uint32_t(8)); }); });
(void)({ const Value t98359 = p_49179; ({ const Value t98360[] = {Value(0.0), Value(0.0), Value(17.0), TX(5279)}; invoke(t98359, NM(262), SITE(64155), t98360, uint32_t(4)); }); });
(void)({ const Value t98361 = p_49179; ({ const Value t98362[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5422)}; invoke(t98361, NM(48), SITE(64156), t98362, uint32_t(5)); }); });
return undefined;
}
// X 6086
Value w7055(const Call& c) { (void)c;     Value f3_49560 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_49560))));
}
// live 6104
Value w7060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49575 = c[0]; Value S37_49576 = c[1]; Value D10_49577 = c[2]; Value v_49578 = c[3]; 
(void)({ const Value t99722[] = {Value(34.0), Value(function(w7061, "", 2, {v_49578, S37_49576, p_49575, self}, 2))}; call(G.rowOf_167, undefined, t99722, uint32_t(2)); });
double k_49579 = (truthy(get(v_49578, NM(231), SITE(65010))) ? 1.0 : (truthy(get(v_49578, NM(132), SITE(65009))) ? ({ Value t99723 = get(v_49578, NM(1907), SITE(65006)); (num(t99723) / num(get(get(D10_49577, NM(1072), SITE(65007)), NM(2381), SITE(65008)))); }) : 0.0));
(void)({ const Value t99724[] = {Value(20.0), Value(function(w7062, "", 2, {Value(k_49579), p_49575, self}, 2))}; call(G.rowOf_167, undefined, t99724, uint32_t(2)); });
(void)({ const Value t99725 = p_49575; ({ const Value t99726[] = {get(v_49578, NM(1045), SITE(65011)), Value(38.0), Value(30.0), Value(29.0), TX(6248), TX(6246), made(SHAPE(1198), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t99725, NM(2589), SITE(65012), t99726, uint32_t(7)); }); });
(void)({ const Value t99727 = p_49575; ({ const Value t99728[] = {get(v_49578, NM(2590), SITE(65013)), Value(32.0), Value(55.0), Value(9.0), TX(6244)}; invoke(t99727, NM(39), SITE(65014), t99728, uint32_t(5)); }); });
(void)({ const Value t99729 = p_49575; ({ const Value t99730[] = {get(v_49578, NM(38), SITE(65015)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t99731 = v_49578; ({ const Value t99732[] = {TX(6248), TX(6249)}; invoke(t99731, NM(269), SITE(65016), t99732, uint32_t(2)); }); }), TX(6246), made(SHAPE(1233), {Value(0.2)})}; invoke(t99729, NM(2589), SITE(65017), t99730, uint32_t(7)); }); });
return undefined;
}
// T 6276
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49644 = c[0]; 
return Value(({ double t99974 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t99973 = Jmin(1.0, (num(f3_49644) * 1.12)); (t99973 * G.PI_126); }) / 2.0)), 1.6))); (t99974 + ((10.0 * Jmax(0.0, (num(f3_49644) - 0.86))) * 7.0)); }));
}
// live 6749
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49876 = c[0]; Value S37_49877 = c[1]; Value D10_49878 = c[2]; Value v_49879 = c[3]; 
(void)({ const Value t100656 = self; ({ const Value t100657[] = {p_49876, S37_49877, Value(function(w7136, "", 1, {v_49879, S37_49877}, 2))}; invoke(t100656, NM(196), SITE(65633), t100657, uint32_t(3)); }); });
(void)({ const Value t100658 = p_49876; ({ const Value t100659[] = {get(v_49879, NM(1045), SITE(65634)), Value((-2.0)), Value(18.0), Value(46.0), TX(6407), TX(6406), made(SHAPE(1167), {Value(3.0), Value(96.0)})}; invoke(t100658, NM(2589), SITE(65635), t100659, uint32_t(7)); }); });
(void)({ const Value t100660 = p_49876; ({ const Value t100661[] = {get(v_49879, NM(2590), SITE(65636)), Value(80.0), Value(36.0), Value(9.4), TX(6403), made(SHAPE(1166), {Value(40.0)})}; invoke(t100660, NM(39), SITE(65637), t100661, uint32_t(6)); }); });
(void)({ const Value t100662 = p_49876; ({ const Value t100663[] = {get(v_49879, NM(38), SITE(65638)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t100664 = v_49879; ({ const Value t100665[] = {TX(6407), TX(6408)}; invoke(t100664, NM(269), SITE(65639), t100665, uint32_t(2)); }); }), TX(6406)}; invoke(t100662, NM(2589), SITE(65640), t100663, uint32_t(6)); }); });
Value t_49880 = get(v_49879, NM(153), SITE(65641));
for (Walk t100666(listed({listed({Value((-110.0)), ({ const Value t100668[] = {t_49880}; call(G.oilT_147, undefined, t100668, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t100669[] = {t_49880, D10_49878}; call(G.fuel_149, undefined, t100669, uint32_t(2)); })})})); t100666.next();) { const Value t100667 = listOf(t100666.now()); Value x_49882 = element(t100667, 0.0); Value f3_49883 = element(t100667, 1.0);
(void)({ const Value t100670[] = {Value(12.0), Value(function(w7137, "", 2, {p_49876, x_49882, v_49879, f3_49883}, 2))}; call(G.rowOf_167, undefined, t100670, uint32_t(2)); });
}
return undefined;
}
// reach 7851
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value i_50427 = c[0]; 
Value l_50428 = ({ const Value t101806 = ({ const Value t101805[] = {i_50427}; call(G.norm_217, undefined, t101805, uint32_t(1)); }); ({ const Value t101807[] = {Value(function(w7244, "", 1, {}, 2))}; invoke(t101806, NM(53), SITE(66800), t101807, uint32_t(1)); }); });
return (truthy(lengthOf(l_50428, SITE(66807))) ? listed({({ const Value t101808 = global(NM(14), SITE(66801)); ({ Arr* t101809 = array(1); spread(t101809, ({ const Value t101810 = l_50428; ({ const Value t101811[] = {Value(function(w7246, "", 1, {}, 2))}; invoke(t101810, NM(16), SITE(66802), t101811, uint32_t(1)); }); })); const Value t101809r = invoke(t101808, NM(252), SITE(66803), t101809->a, uint32_t(t101809->n)); keep(t101809); t101809r; }); }), ({ const Value t101812 = global(NM(14), SITE(66804)); ({ Arr* t101813 = array(1); spread(t101813, ({ const Value t101814 = l_50428; ({ const Value t101815[] = {Value(function(w7247, "", 1, {}, 2))}; invoke(t101814, NM(16), SITE(66805), t101815, uint32_t(1)); }); })); const Value t101813r = invoke(t101812, NM(251), SITE(66806), t101813->a, uint32_t(t101813->n)); keep(t101813); t101813r; }); })}) : null);
}
// trip 7973
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_50526 = ({ Value t101994 = get(self, NM(111), SITE(67017)); (num(t101994) * num(get(G.U_21, NM(164), SITE(67018)))); });
return ((w_50526 < 1000.0) ? ({ const Value t101995 = Value(w_50526); ({ const Value t101996[] = {Value(1.0)}; invoke(t101995, NM(195), SITE(67019), t101996, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_50526)))));
}
// noise2 8892
Value w7394(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_51031 = c[0]; Value k_51032 = c[1]; Value x_51033 = c[2]; Value y_51034 = c[3]; 
double i_51035 = std::floor(num(x_51033)); double j_51036 = std::floor(num(y_51034)); Value u_51037 = ({ const Value t103421[] = {Value((num(x_51033) - i_51035))}; call(G.S2_258, undefined, t103421, uint32_t(1)); });
return Value(((num(({ const Value t103422[] = {({ const Value t103423[] = {({ const Value t103424[] = {seed2_51031, k_51032, Value(i_51035), Value(j_51036)}; call(G.hash_260, undefined, t103424, uint32_t(4)); }), ({ const Value t103425[] = {seed2_51031, k_51032, Value((i_51035 + 1.0)), Value(j_51036)}; call(G.hash_260, undefined, t103425, uint32_t(4)); }), u_51037}; call(G.mix3_257, undefined, t103423, uint32_t(3)); }), ({ const Value t103426[] = {({ const Value t103427[] = {seed2_51031, k_51032, Value(i_51035), Value((j_51036 + 1.0))}; call(G.hash_260, undefined, t103427, uint32_t(4)); }), ({ const Value t103428[] = {seed2_51031, k_51032, Value((i_51035 + 1.0)), Value((j_51036 + 1.0))}; call(G.hash_260, undefined, t103428, uint32_t(4)); }), u_51037}; call(G.mix3_257, undefined, t103426, uint32_t(3)); }), ({ const Value t103429[] = {Value((num(y_51034) - j_51036))}; call(G.S2_258, undefined, t103429, uint32_t(1)); })}; call(G.mix3_257, undefined, t103422, uint32_t(3)); })) * 2.0) - 1.0));
}
// shape 8910
Value w7396(const Call& c) { (void)c;     Value id_51041 = c[0]; Value n3_51042 = c[1]; Value m3_51043 = c[2]; Value sep_51044 = c[3]; Value hard_51045 = c[4]; Value far7_51046 = c[5]; Value rail3_51047 = c[6]; Value mid5_51048 = c[7]; Value edge5_51049 = c[8]; 
return made(SHAPE(1273), {id_51041, n3_51042, m3_51043, sep_51044, hard_51045, far7_51046, rail3_51047, mid5_51048, edge5_51049, Value(0.0)});
}
// n 10216
Value w7505(const Call& c) { (void)c;     Value r_51615 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t104441[] = {Value(4.0)}; call(r_51615, undefined, t104441, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// isTrain 10222
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value i_51618 = c[0]; 
return Value(!!truthy(({ Value t104444 = G.KINDS2_400; element(t104444, get(i_51618, NM(116), SITE(69142))); })));
}
// function 12743
Value w7655(const Call& c) { (void)c;     Value q2_52368 = c[0]; 
return element(q2_52368, 1.0);
}
// far2 12855
Value w7658(const Call& c) { Globals& G = *now_; (void)c;     Value w_52377 = c[0]; Value X_52378 = c[1]; 
const Value t105959 = listOf(({ const Value t105957 = w_52377; ({ const Value t105958[] = {X_52378}; invoke(t105957, NM(427), SITE(70212), t105958, uint32_t(1)); }); })); Value a2_52379 = element(t105959, 0.0); Value b_52380 = element(t105959, 1.0); Value t_52381 = element(t105959, 2.0); double A3_52382 = (truthy(get(element(get(get(w_52377, NM(79), SITE(70213)), NM(419), SITE(70214)), a2_52379), NM(448), SITE(70215))) ? (1.0 - num(t_52381)) : 0.0); Value B13_52383 = (truthy(get(element(get(get(w_52377, NM(79), SITE(70216)), NM(419), SITE(70217)), b_52380), NM(448), SITE(70218))) ? t_52381 : Value(0.0));
Value o_52384 = (truthy(get(element(get(get(w_52377, NM(79), SITE(70223)), NM(419), SITE(70224)), a2_52379), NM(448), SITE(70225))) ? element(get(get(w_52377, NM(79), SITE(70219)), NM(419), SITE(70220)), a2_52379) : element(get(get(w_52377, NM(79), SITE(70221)), NM(419), SITE(70222)), b_52380));
return ({ const Value t105960[] = {Value(60.0), (truthy(get(o_52384, NM(366), SITE(70229))) ? ({ const Value t105961 = o_52384; ({ const Value t105962[] = {get(w_52377, NM(137), SITE(70226)), X_52378}; invoke(t105961, NM(366), SITE(70227), t105962, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t105963[] = {get(w_52377, NM(137), SITE(70228)), Value(1420.0), Value((num(X_52378) / 2600.0))}; call(G.noise_261, undefined, t105963, uint32_t(3)); })))))), ({ const Value t105964[] = {add(Value(A3_52382), B13_52383), Value(0.72), Value(0.96)}; call(G.ease_259, undefined, t105964, uint32_t(3)); })}; call(G.mix3_257, undefined, t105960, uint32_t(3)); });
}
// lorries 14451
Value w7856(const Call& c) { (void)c;     Value K_53291 = c[0]; Value i_53292 = c[1]; Value T5_53293 = c[2]; 
Value P15_53294 = f139(K_53291, T5_53293, undefined); const Value t108418 = K_53291; needObject(t108418); Value L3_53295 = get(t108418, NM(192), SITE(71724)); bool dusk5_53296 = less(get(L3_53295, NM(224), SITE(71725)), Value(0.1), 1); Value C6_53297 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_53298 = 0.0;
for (; (e_53298 < 7.0); (e_53298 = (e_53298 + 1.0))) {
{
double x_53299 = ((-13.6) + (e_53298 * 3.9)); Value q2_53300 = element(C6_53297, Jmod(num(({ double t108420 = (e_53298 * 3.0); add(Value(t108420), get(i_53292, NM(137), SITE(71726))); })), 8.0)); double sleeps_53301 = Jmod(num(({ double t108421 = e_53298; add(Value(t108421), get(i_53292, NM(137), SITE(71727))); })), 3.0);
(void)({ const Value t108422 = P15_53294; ({ const Value t108423[] = {Value(x_53299), Value(0.2), Value(2.5), Value(3.8), q2_53300}; invoke(t108422, NM(113), SITE(71728), t108423, uint32_t(5)); }); });
(void)({ const Value t108424 = P15_53294; ({ const Value t108425[] = {Value((x_53299 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_53301) ? ({ const Value t108426 = K_53291; ({ const Value t108427[] = {({ const Value t108428 = K_53291; ({ const Value t108429[] = {({ const Value t108430 = L3_53295; ({ const Value t108431[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t108430, NM(297), SITE(71729), t108431, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t108432 = L3_53295; ({ const Value t108433[] = {Value((0.3 + (0.1 * e_53298))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108432, NM(132), SITE(71730), t108433, uint32_t(4)); }); }))))}; invoke(t108428, NM(264), SITE(71731), t108429, uint32_t(3)); }); })}; invoke(t108426, NM(263), SITE(71732), t108427, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t108424, NM(113), SITE(71733), t108425, uint32_t(6)); }); });
(void)({ const Value t108434 = P15_53294; ({ const Value t108435[] = {Value((x_53299 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108434, NM(113), SITE(71734), t108435, uint32_t(6)); }); });
(void)({ const Value t108436 = P15_53294; ({ const Value t108437[] = {Value((x_53299 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t108436, NM(113), SITE(71735), t108437, uint32_t(6)); }); });
(void)({ const Value t108438 = P15_53294; ({ const Value t108439[] = {Value(x_53299), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t108438, NM(113), SITE(71736), t108439, uint32_t(6)); }); });
for (Walk t108440(listed({Value(0.15), Value(1.95)})); t108440.next();) { Value u_53302 = t108440.now();
(void)({ const Value t108441 = P15_53294; ({ const Value t108442[] = {add(Value(x_53299), u_53302), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t108441, NM(113), SITE(71737), t108442, uint32_t(6)); }); });
}
for (Walk t108443(listed({Value(0.05), Value(2.0)})); t108443.next();) { Value u_53303 = t108443.now();
(void)({ const Value t108444 = P15_53294; ({ const Value t108445[] = {add(Value(x_53299), u_53303), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t108444, NM(113), SITE(71738), t108445, uint32_t(6)); }); });
}
for (Walk t108446(listed({Value((-0.22)), Value(2.5)})); t108446.next();) { Value u_53304 = t108446.now();
(void)({ const Value t108447 = P15_53294; ({ const Value t108448[] = {add(Value(x_53299), u_53304), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t108447, NM(113), SITE(71739), t108448, uint32_t(6)); }); });
}
if (dusk5_53296) {
for (Walk t108449(listed({Value(0.2), Value(2.3)})); t108449.next();) { Value u_53305 = t108449.now();
(void)({ const Value t108450 = P15_53294; ({ const Value t108451[] = {add(Value(x_53299), u_53305), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t108450, NM(287), SITE(71740), t108451, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// sun 14515
Value w7859(const Call& c) { (void)c;   const Value K_53306 = c.fn->held_()[0];  Value q2_53308 = c[0]; 
return ({ const Value t108460 = K_53306; ({ const Value t108461[] = {({ const Value t108462 = K_53306; ({ const Value t108463[] = {({ const Value t108464 = get(K_53306, NM(192), SITE(71749)); ({ const Value t108465[] = {q2_53308}; invoke(t108464, NM(405), SITE(71750), t108465, uint32_t(1)); }); }), get(get(K_53306, NM(192), SITE(71751)), NM(79), SITE(71752)), Value(0.14)}; invoke(t108462, NM(264), SITE(71753), t108463, uint32_t(3)); }); })}; invoke(t108460, NM(263), SITE(71754), t108461, uint32_t(1)); }); });
}
// alpvillage 14788
Value w7870(const Call& c) { (void)c;     Value K_53358 = c[0]; Value i_53359 = c[1]; Value T5_53360 = c[2]; 
const Value t108526 = T5_53360; needObject(t108526); Value m3_53361 = get(t108526, NM(265), SITE(71792)); Value r_53362 = get(t108526, NM(158), SITE(71793)); Value g_53363 = ({ const Value t108527 = K_53358; ({ const Value t108528[] = {Value(0.55), m3_53361}; invoke(t108527, NM(34), SITE(71794), t108528, uint32_t(2)); }); }); double mm_53364 = (num(m3_53361) * num(g_53363)); double n3_53365 = (8.0 + double(i32((num(({ const Value t108529[] = {Value(1.0)}; call(r_53362, undefined, t108529, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_53367 = Value(array());
{ double j_53369 = 0.0;
for (; (j_53369 < n3_53365); (j_53369 = (j_53369 + 1.0))) {
{
double a2_53370 = ({ double t108532 = ((j_53369 - (n3_53365 / 2.0)) * 12.5); (t108532 + (num(({ const Value t108531[] = {Value(2.0), Value(j_53369)}; call(r_53362, undefined, t108531, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_53370 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t108533 = l_53367; ({ const Value t108534[] = {listed({Value(a2_53370), Value(((num(({ const Value t108535[] = {Value(3.0), Value(j_53369)}; call(r_53362, undefined, t108535, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_53369)})}; invoke(t108533, NM(2), SITE(71795), t108534, uint32_t(1)); }); });
}
} }
(void)({ const Value t108536 = l_53367; ({ const Value t108537[] = {Value(function(w7872, "", 2, {}, 2))}; invoke(t108536, NM(68), SITE(71796), t108537, uint32_t(1)); }); });
(void)({ double t108538 = (num(get(T5_53360, NM(114), SITE(71797))) - (4.0 * mm_53364)); double t108539 = (f7871(0.0, T5_53360) - (3.0 * mm_53364)); f256(K_53358, Value(t108538), Value(t108539), Value((mm_53364 * 1.12)), made(SHAPE(1306), {get(i_53359, NM(137), SITE(71798)), get(T5_53360, NM(270), SITE(71799)), get(T5_53360, NM(49), SITE(71800))})); });
for (Walk t108540(l_53367); t108540.next();) { const Value t108541 = listOf(t108540.now()); Value a2_53373 = element(t108541, 0.0); Value up6_53374 = element(t108541, 1.0); Value j_53375 = element(t108541, 2.0);
(void)({ Value t108547 = ({ Value t108542 = get(T5_53360, NM(114), SITE(71801)); add(t108542, Value((num(a2_53373) * mm_53364))); }); double t108548 = (({ Value t108543 = get(T5_53360, NM(8), SITE(71802)); (num(t108543) - (num(up6_53374) * mm_53364)); }) + 1.5); double t108549 = (mm_53364 * (0.92 + (0.16 * num(({ const Value t108544[] = {Value(5.0), j_53375}; call(r_53362, undefined, t108544, uint32_t(2)); }))))); f250(K_53358, t108547, Value(t108548), Value(t108549), made(SHAPE(1307), {Value((8.0 + (6.0 * num(({ const Value t108545[] = {Value(4.0), j_53375}; call(r_53362, undefined, t108545, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t108546[] = {Value(6.0), j_53375}; call(r_53362, undefined, t108546, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_53359, NM(137), SITE(71803))) * 7.0)), j_53375), get(T5_53360, NM(270), SITE(71804)), get(T5_53360, NM(49), SITE(71805))})); });
}
return undefined;
}
// function 15053
Value w7907(const Call& c) { (void)c;   const Value z_53569 = c.fn->held_()[0]; const double z2_53571 = num(c.fn->held_()[1]); const Value i_53564 = c.fn->held_()[2]; const double up6_53570 = num(c.fn->held_()[3]); const Value K_53563 = c.fn->held_()[4]; const double w_53572 = num(c.fn->held_()[5]);  Value e_53578 = c[0]; 
return f7906((num(e_53578) / 12.0), z_53569, z2_53571, i_53564, up6_53570, K_53563, w_53572);
}
// hopbarn 16957
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value K_54410 = c[0]; Value i_54411 = c[1]; Value T5_54412 = c[2]; 
Value P15_54413 = f139(K_54410, T5_54412, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111706 = T5_54412; ({ const Value t111707[] = {Value(1.0)}; invoke(t111706, NM(158), SITE(74062), t111707, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t111708 = P15_54413; ({ const Value t111709[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_464, Value(0.0)}; invoke(t111708, NM(96), SITE(74063), t111709, uint32_t(8)); }); });
(void)({ const Value t111710 = P15_54413; ({ const Value t111711[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t111710, NM(113), SITE(74064), t111711, uint32_t(5)); }); });
(void)({ const Value t111712 = P15_54413; ({ const Value t111713[] = {({ const Value t111714 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t111715[] = {Value(function(w8011, "", 1, {}, 2))}; invoke(t111714, NM(16), SITE(74065), t111715, uint32_t(1)); }); }), get(P15_54413, NM(269), SITE(74066)), Value(0.6)}; invoke(t111712, NM(276), SITE(74067), t111713, uint32_t(3)); }); });
(void)({ const Value t111716 = P15_54413; ({ const Value t111717[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t111718 = P15_54413; ({ const Value t111719[] = {G.TILE_464}; invoke(t111718, NM(279), SITE(74068), t111719, uint32_t(1)); }); })}; invoke(t111716, NM(275), SITE(74069), t111717, uint32_t(2)); }); });
(void)({ const Value t111720 = P15_54413; ({ const Value t111721[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t111720, NM(113), SITE(74070), t111721, uint32_t(5)); }); });
(void)({ const Value t111722 = P15_54413; ({ const Value t111723[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_54411, NM(137), SITE(74071))}; invoke(t111722, NM(284), SITE(74072), t111723, uint32_t(9)); }); });
(void)({ const Value t111724 = P15_54413; ({ const Value t111725[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_464}; invoke(t111724, NM(283), SITE(74073), t111725, uint32_t(7)); }); });
(void)({ const Value t111726 = P15_54413; ({ const Value t111727[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_54411, NM(137), SITE(74074)), Value(2.0))}; invoke(t111726, NM(284), SITE(74075), t111727, uint32_t(9)); }); });
if ((less(get(get(K_54410, NM(192), SITE(74076)), NM(293), SITE(74077)), Value(0.1), 1) && less(get(K_54410, NM(358), SITE(74078)), Value(0.3), 0))) {
(void)({ const Value t111728 = P15_54413; ({ const Value t111729[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t111728, NM(113), SITE(74079), t111729, uint32_t(6)); }); });
}
(void)({ const Value t111730 = P15_54413; ({ const Value t111731[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t111730, NM(285), SITE(74080), t111731, uint32_t(5)); }); });
(void)({ const Value t111732 = P15_54413; ({ const Value t111733[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t111732, NM(278), SITE(74081), t111733, uint32_t(5)); }); });
return undefined;
}
// bavfarm 16994
Value w8013(const Call& c) { (void)c;     Value K_54422 = c[0]; Value i_54423 = c[1]; Value T5_54424 = c[2]; 
Value P15_54425 = f139(K_54422, T5_54424, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t111773 = T5_54424; ({ const Value t111774[] = {Value(1.0)}; invoke(t111773, NM(158), SITE(74106), t111774, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_54426 = ({ Value t111777 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t111777, double(i32((num(({ const Value t111775 = T5_54424; ({ const Value t111776[] = {Value(2.0)}; invoke(t111775, NM(158), SITE(74107), t111776, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_54427 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t111778 = P15_54425; ({ const Value t111779[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_54427, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t111778, NM(96), SITE(74108), t111779, uint32_t(9)); }); });
(void)({ const Value t111780 = P15_54425; ({ const Value t111781[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_54426}; invoke(t111780, NM(113), SITE(74109), t111781, uint32_t(5)); }); });
(void)({ const Value t111782 = P15_54425; ({ const Value t111783[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t111782, NM(113), SITE(74110), t111783, uint32_t(5)); }); });
(void)({ const Value t111784 = P15_54425; ({ const Value t111785[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_54427}; invoke(t111784, NM(275), SITE(74111), t111785, uint32_t(2)); }); });
(void)({ const Value t111786 = P15_54425; ({ const Value t111787[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_54426}; invoke(t111786, NM(275), SITE(74112), t111787, uint32_t(2)); }); });
(void)({ const Value t111788 = P15_54425; ({ const Value t111789[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_54423, NM(137), SITE(74113)), made(SHAPE(31), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t111788, NM(284), SITE(74114), t111789, uint32_t(10)); }); });
(void)({ const Value t111790 = P15_54425; ({ const Value t111791[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_54426}; invoke(t111790, NM(113), SITE(74115), t111791, uint32_t(5)); }); });
if ((less(get(get(K_54422, NM(192), SITE(74116)), NM(293), SITE(74117)), Value(0.1), 1) && less(get(K_54422, NM(358), SITE(74118)), Value(0.3), 0))) {
(void)({ const Value t111792 = P15_54425; ({ const Value t111793[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t111796 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t111796, double(i32((num(({ const Value t111794 = T5_54424; ({ const Value t111795[] = {Value(4.0)}; invoke(t111794, NM(158), SITE(74119), t111795, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t111792, NM(113), SITE(74120), t111793, uint32_t(6)); }); });
}
(void)({ const Value t111797 = P15_54425; ({ const Value t111798[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t111799 = P15_54425; ({ const Value t111800[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t111799, NM(279), SITE(74121), t111800, uint32_t(1)); }); })}; invoke(t111797, NM(275), SITE(74122), t111798, uint32_t(2)); }); });
(void)({ const Value t111801 = P15_54425; ({ const Value t111802[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111801, NM(113), SITE(74123), t111802, uint32_t(5)); }); });
(void)({ const Value t111803 = P15_54425; ({ const Value t111804[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111803, NM(275), SITE(74124), t111804, uint32_t(2)); }); });
(void)({ const Value t111805 = P15_54425; ({ const Value t111806[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_54423, NM(137), SITE(74125))), 6.0))}; invoke(t111805, NM(291), SITE(74126), t111806, uint32_t(5)); }); });
if (less(({ const Value t111807 = T5_54424; ({ const Value t111808[] = {Value(5.0)}; invoke(t111807, NM(158), SITE(74127), t111808, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_54428 = 0.0;
for (; (e_54428 < 5.0); (e_54428 = (e_54428 + 1.0))) {
(void)({ const Value t111810 = P15_54425; ({ const Value t111811[] = {Value((43.0 + (e_54428 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t111810, NM(113), SITE(74128), t111811, uint32_t(5)); }); });
} }
}
return undefined;
}
// bastion 17200
Value w8027(const Call& c) { Globals& G = *now_; (void)c;     Value K_54554 = c[0]; Value i_54555 = c[1]; Value T5_54556 = c[2]; 
Value P15_54557 = f139(K_54554, T5_54556, made(SHAPE(1332), {Value((num(({ const Value t112173 = K_54554; ({ const Value t112174[] = {Value(0.9), get(T5_54556, NM(265), SITE(74336))}; invoke(t112173, NM(34), SITE(74337), t112174, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t112175 = T5_54556; ({ const Value t112176[] = {Value(1.0)}; invoke(t112175, NM(158), SITE(74338), t112176, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_54558 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f8028((-62.0), 26.0, 66.0, 3.0, P15_54557, rock3_54558, K_54554);
(void)f8028(54.0, 24.0, 58.0, 4.0, P15_54557, rock3_54558, K_54554);
(void)f8028(84.0, 18.0, 38.0, 6.0, P15_54557, rock3_54558, K_54554);
(void)({ const Value t112177 = P15_54557; ({ const Value t112178[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t112177, NM(113), SITE(74339), t112178, uint32_t(5)); }); });
{ double e_54571 = 0.0;
for (; (e_54571 < 6.0); (e_54571 = (e_54571 + 1.0))) {
{
double a2_54572 = ((-40.0) + (e_54571 * 13.4));
(void)({ const Value t112180 = P15_54557; ({ const Value t112181[] = {listed({listed({Value(a2_54572), Value(32.0)}), listed({Value(a2_54572), Value(35.0)}), listed({Value((a2_54572 + 2.0)), Value(38.6)}), listed({Value((a2_54572 + 4.5)), Value(39.6)}), listed({Value((a2_54572 + 7.0)), Value(38.6)}), listed({Value((a2_54572 + 9.0)), Value(35.0)}), listed({Value((a2_54572 + 9.0)), Value(32.0)})}), ({ const Value t112182 = K_54554; ({ const Value t112183[] = {({ const Value t112184 = K_54554; ({ const Value t112185[] = {({ const Value t112186 = K_54554; ({ const Value t112187[] = {get(i_54555, NM(139), SITE(74340))}; invoke(t112186, NM(313), SITE(74341), t112187, uint32_t(1)); }); }), get(get(K_54554, NM(192), SITE(74342)), NM(79), SITE(74343)), Value(0.55)}; invoke(t112184, NM(264), SITE(74344), t112185, uint32_t(3)); }); })}; invoke(t112182, NM(263), SITE(74345), t112183, uint32_t(1)); }); }), Value(false)}; invoke(t112180, NM(275), SITE(74346), t112181, uint32_t(3)); }); });
(void)({ const Value t112188 = P15_54557; ({ const Value t112189[] = {Value((a2_54572 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112188, NM(113), SITE(74347), t112189, uint32_t(5)); }); });
}
} }
(void)({ const Value t112190 = P15_54557; ({ const Value t112191[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t112190, NM(113), SITE(74348), t112191, uint32_t(5)); }); });
(void)({ const Value t112192 = P15_54557; ({ const Value t112193[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t112192, NM(113), SITE(74349), t112193, uint32_t(5)); }); });
if (less(get(get(K_54554, NM(192), SITE(74350)), NM(378), SITE(74351)), Value((-2.0)), 1)) {
{ double e_54573 = 0.0;
for (; (e_54573 < 9.0); (e_54573 = (e_54573 + 1.0))) {
(void)({ const Value t112195 = P15_54557; ({ const Value t112196[] = {Value(({ double t112198 = ((-40.0) + (e_54573 * 9.0)); (t112198 + (4.0 * std::sin(({ double t112197 = (num(get(K_54554, NM(154), SITE(74352))) * 0.06); (t112197 + (e_54573 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t112199 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t112199, Jmod(e_54573, 3.0)); }), Value(false)}; invoke(t112195, NM(113), SITE(74353), t112196, uint32_t(6)); }); });
} }
}
(void)f8028((-34.0), 15.0, 27.0, 8.0, P15_54557, rock3_54558, K_54554);
(void)f8028(20.0, 13.0, 22.0, 9.0, P15_54557, rock3_54558, K_54554);
(void)f8028((-104.0), 28.0, 44.0, 11.0, P15_54557, rock3_54558, K_54554);
(void)f8028(116.0, 26.0, 40.0, 12.0, P15_54557, rock3_54558, K_54554);
(void)({ const Value t112200[] = {K_54554, P15_54557, Value(150.0), Value(17.0), get(i_54555, NM(137), SITE(74354))}; call(G.skirt_715, undefined, t112200, uint32_t(5)); });
return undefined;
}
// function 18100
Value w8103(const Call& c) { Globals& G = *now_; (void)c;   const Value name_55134 = c.fn->held_()[0];  Value K_55135 = c[0]; Value l_55136 = c[1]; Value T5_55137 = c[2]; 
Value p_55138 = element(l_55136, 0.0);
if (less(({ const Value t113811 = get(K_55135, NM(79), SITE(75275)); ({ const Value t113812[] = {get(p_55138, NM(114), SITE(75276)), get(T5_55137, NM(139), SITE(75277))}; invoke(t113811, NM(399), SITE(75278), t113812, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G17_55139 = ({ Value t113813 = G.ROWG_737; element(t113813, add(name_55134, get(T5_55137, NM(139), SITE(75279)))); }); Value church3_55140 = ({ const Value t113816 = ({ const Value t113814 = G17_55139; !truthy(t113814) ? t113814 : Value(!truthy(get(K_55135, NM(1631), SITE(75280)))); }); !truthy(t113816) ? t113816 : ({ const Value t113815[] = {K_55135, get(T5_55137, NM(139), SITE(75281)), get(T5_55137, NM(266), SITE(75282)), G17_55139}; call(G.kindAt_571, undefined, t113815, uint32_t(4)); }); });
if (truthy(church3_55140)) {
{
Value w_55143 = get(element(G.CHURCH_564, church3_55140), NM(4), SITE(75283)); Value P16_55144 = f139(K_55135, made(SHAPE(38), {Value(({ Value t113818 = get(p_55138, NM(7), SITE(75284)); (num(t113818) - ({ double t113817 = (num(w_55143) / 2.0); (t113817 * num(get(T5_55137, NM(265), SITE(75285)))); })); })), get(p_55138, NM(8), SITE(75286)), get(T5_55137, NM(265), SITE(75287)), ({ const Value t113819[] = {K_55135, get(T5_55137, NM(139), SITE(75288))}; call(G.near22_739, undefined, t113819, uint32_t(2)); }), get(T5_55137, NM(269), SITE(75289)), get(T5_55137, NM(158), SITE(75290))}), undefined);
(void)({ const Value t113820 = element(G.CHURCH_564, church3_55140); ({ const Value t113821[] = {P16_55144, get(T5_55137, NM(158), SITE(75291)), Value(double(i32(num(get(T5_55137, NM(266), SITE(75292)))) & i32(4095.0)))}; invoke(t113820, NM(334), SITE(75293), t113821, uint32_t(3)); }); });
return undefined;
}
}
Value k_55141 = ({ Value t113827 = element(G.SET_736, name_55134); element(t113827, ({ Value t113826 = ({ double t113825 = ({ double t113824 = ({ double t113823 = (num(get(T5_55137, NM(266), SITE(75294))) * 5.0); (t113823 + double(i32((num(({ const Value t113822[] = {get(get(K_55135, NM(150), SITE(75295)), NM(137), SITE(75296)), add(Value(1790.0), get(T5_55137, NM(139), SITE(75297))), Value(double(i32((num(get(T5_55137, NM(266), SITE(75298))) / 11.0)) | i32(0.0)))}; call(G.hash_260, undefined, t113822, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t113824, num(lengthOf(element(G.SET_736, name_55134), SITE(75299)))); }); add(Value(t113825), lengthOf(element(G.SET_736, name_55134), SITE(75300))); }); Jmod(num(t113826), num(lengthOf(element(G.SET_736, name_55134), SITE(75301)))); })); }); Value P15_55142 = ({ Value t113831 = made(SHAPE(38), {get(p_55138, NM(7), SITE(75302)), get(p_55138, NM(8), SITE(75303)), get(T5_55137, NM(265), SITE(75304)), ({ const Value t113828[] = {K_55135, get(T5_55137, NM(139), SITE(75305))}; call(G.near22_739, undefined, t113828, uint32_t(2)); }), get(T5_55137, NM(269), SITE(75306)), get(T5_55137, NM(158), SITE(75307))}); f139(K_55135, t113831, made(SHAPE(231), {Value((less(({ const Value t113829 = T5_55137; ({ const Value t113830[] = {Value(9.0)}; invoke(t113829, NM(158), SITE(75308), t113830, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t113832 = get(T5_55137, NM(265), SITE(75309)); set(P15_55142, NM(265), t113832, SITE(75310)); t113832; });
(void)({ const Value t113833 = G.KIND5_735; const Value t113834 = element(t113833, k_55141); ({ const Value t113835[] = {P15_55142, get(T5_55137, NM(158), SITE(75311)), Value(double(i32(num(get(T5_55137, NM(266), SITE(75312)))) & i32(4095.0)))}; call(t113834, t113833, t113835, uint32_t(3)); }); });
return undefined;
}
// function 21272
Value w8302(const Call& c) { Globals& G = *now_; (void)c;   const Value o_56020 = c.fn->held_()[0]; const Value l_56022 = c.fn->held_()[1];  Value q2_56023 = c[0]; 
return Value((!equal(q2_56023, o_56020) && equal(({ const Value t115781[] = {q2_56023}; call(G.carried_855, undefined, t115781, uint32_t(1)); }), l_56022)));
}
// function 22368
Value w8345(const Call& c) { (void)c;   const Value i_56167 = c.fn->held_()[0];  Value t_56168 = c[0]; 
Value m3_56169 = ({ const Value t116025 = t_56168; ({ const Value t116026[] = {regex(TX(6782), "")}; invoke(t116025, NM(598), SITE(76603), t116026, uint32_t(1)); }); });
if (!truthy(m3_56169)) {
throw Thrown{({ const Value t116027[] = {add(add(add(TX(6783), i_56167), TX(2837)), t_56168)}; call(global(NM(1528), SITE(76604)), undefined, t116027, uint32_t(1)); })};
}
const Value t116035 = listOf(({ const Value t116033 = ({ const Value t116031 = ({ const Value t116029 = ({ const Value t116028 = element(m3_56169, 2.0); invoke(t116028, NM(611), SITE(76605), nullptr, uint32_t(0)); }); ({ const Value t116030[] = {regex(TX(323), "")}; invoke(t116029, NM(20), SITE(76606), t116030, uint32_t(1)); }); }); ({ const Value t116032[] = {global(NM(531), SITE(76607))}; invoke(t116031, NM(53), SITE(76608), t116032, uint32_t(1)); }); }); ({ const Value t116034[] = {global(NM(597), SITE(76609))}; invoke(t116033, NM(16), SITE(76610), t116034, uint32_t(1)); }); })); Value t116036 = element(t116035, 0.0); if (t116036.undef()) t116036 = Value(0.0); Value k_56170 = t116036; Value t116037 = element(t116035, 1.0); if (t116037.undef()) t116037 = Value(10.0); Value reach8_56171 = t116037; Value t116038 = element(t116035, 2.0); if (t116038.undef()) t116038 = Value(1.0); Value soft9_56172 = t116038; Value t116039 = element(t116035, 3.0); if (t116039.undef()) t116039 = Value(0.15); Value a2_56173 = t116039; Value t116040 = element(t116035, 4.0); if (t116040.undef()) t116040 = Value(0.15); Value b_56174 = t116040;
return made(SHAPE(1371), {element(m3_56169, 1.0), k_56170, reach8_56171, (truthy(({ const Value t116041 = regex(TX(286), ""); ({ const Value t116042[] = {element(m3_56169, 1.0)}; invoke(t116041, NM(231), SITE(76611), t116042, uint32_t(1)); }); })) ? reach8_56171 : soft9_56172), a2_56173, b_56174, element(m3_56169, 3.0)});
}
// honk 28792
Value w8515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56743 = c[0]; Value how_56744 = c[1]; Value why_56745 = c[2]; 
Value c2_56746 = ({ const Value t117170[] = {o_56743}; call(G.classOf_1056, undefined, t117170, uint32_t(1)); });
if (truthy(({ const Value t117171 = G.SILENT_1055; ({ const Value t117172[] = {get(o_56743, NM(164), SITE(77202))}; invoke(t117171, NM(58), SITE(77203), t117172, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_56747 = ({ const Value t117176 = ({ Value t117174; t117174 = ({ const Value t117175 = get(get(self, NM(1191), SITE(77204)), NM(1585), SITE(77205)); if (t117175.none()) goto L117173; element(t117175, c2_56746); }); L117173: t117174; }); truthy(t117176) ? t117176 : element(G.SETS_1053, c2_56746); });
Value name_56748 = element(own9_56747, ({ Value t117177 = get(o_56743, NM(50), SITE(77206)); Jmod(num(t117177), num(lengthOf(own9_56747, SITE(77207)))); }));
if (({ Value t117178 = name_56748; equal(t117178, get(self, NM(1311), SITE(77208))); })) {
(void)(name_56748 = element(own9_56747, ({ Value t117179 = add(get(o_56743, NM(50), SITE(77209)), Value(1.0)); Jmod(num(t117179), num(lengthOf(own9_56747, SITE(77210)))); })));
}
if (({ Value t117180 = name_56748; equal(t117180, get(self, NM(1311), SITE(77211))); })) {
return Value(false);
}
if (truthy(({ const Value t117184 = ({ const bool t117183 = (equal(c2_56746, TX(1615)) && equal(how_56744, Value(G.LONG2_1061))); !t117183 ? Value(t117183) : ({ const Value t117181 = own9_56747; ({ const Value t117182[] = {TX(6876)}; invoke(t117181, NM(306), SITE(77212), t117182, uint32_t(1)); }); }); }); !truthy(t117184) ? t117184 : Value(!equal(get(self, NM(1311), SITE(77213)), TX(6876))); }))) {
(void)(name_56748 = TX(6876));
}
(void)({ const Value t117185 = name_56748; set(self, NM(1311), t117185, SITE(77214)); t117185; });
(void)({ Value t117188 = get(self, NM(1888), SITE(77216)); ({ const Value t117187 = add(({ const Value t117186 = element(get(self, NM(1888), SITE(77215)), why_56745); truthy(t117186) ? t117186 : Value(0.0); }), Value(1.0)); put(t117188, why_56745, t117187); t117187; }); });
(void)({ const Value t117189 = get(self, NM(562), SITE(77217)); ({ const Value t117190[] = {made(SHAPE(1387), {TX(633), ({ Value t117191 = G.number_1051; element(t117191, name_56748); }), name_56748, how_56744, Value(({ Value t117192 = get(o_56743, NM(78), SITE(77218)); (num(t117192) - num(get(get(self, NM(562), SITE(77219)), NM(78), SITE(77220)))); })), ({ const Value t117193 = self; ({ const Value t117194[] = {o_56743}; invoke(t117193, NM(115), SITE(77221), t117194, uint32_t(1)); }); }), Value(({ Value t117195 = get(o_56743, NM(188), SITE(77222)); (num(t117195) * num(get(o_56743, NM(145), SITE(77223)))); })), why_56745}), Value(true)}; invoke(t117189, NM(2), SITE(77224), t117190, uint32_t(2)); }); });
return Value(true);
}
// drive 29149
Value w8536(const Call& c) { Globals& G = *now_; (void)c;     Value o_56835 = c[0]; 
return Value(({ double t117454 = ({ double t117452 = ({ double t117450 = (num(get(o_56835, NM(756), SITE(77500))) / 5.0); Jmax(t117450, G.CRAWL_1077); }); Jmin(t117452, ({ Value t117451 = get(o_56835, NM(756), SITE(77501)); (num(t117451) / Jmax(0.8, num(get(o_56835, NM(188), SITE(77502))))); })); }); (t117454 * (1.0 - Jpow(({ Value t117453 = get(o_56835, NM(188), SITE(77503)); (num(t117453) / num(get(o_56835, NM(13), SITE(77504)))); }), 3.0))); }));
}
// kitOf4 29175
Value w8539(const Call& c) { Globals& G = *now_; (void)c;     Value land2_56843 = c[0]; Value type_56844 = c[1]; 
return ({ const Value t117474 = ({ const Value t117473 = ({ const bool t117471 = equal(get(land2_56843, NM(50), SITE(77536)), TX(43)); !t117471 ? Value(t117471) : element(G.ALPS_1081, type_56844); }); truthy(t117473) ? t117473 : ({ Value t117472 = G.LAND_1082; element(t117472, get(land2_56843, NM(50), SITE(77537))); }); }); truthy(t117474) ? t117474 : TX(991); });
}
// step 29348
Value w8552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56865 = c[0]; Value s2_56866 = c[1]; Value v_56867 = c[2]; Value here3_56868 = c[3]; Value st4_56869 = c[4]; 
Value T5_56870 = get(self, NM(562), SITE(77591)); Value Q6_56871 = get(T5_56870, NM(562), SITE(77592)); bool off3_56872 = !!truthy(get(st4_56869, NM(706), SITE(77593)));
(void)({ const Value t117521 = self; const Value t117523 = get(t117521, NM(563), SITE(77594)); const Value t117524 = add(t117523, Value(({ double t117526 = ({ double t117525 = ((equal(get(self, NM(2792), SITE(77596)), null) || less(dt_56865, Value(0.0), 2)) ? 0.0 : ((num(v_56867) - num(get(self, NM(2792), SITE(77595)))) / num(dt_56865))); (t117525 - num(get(self, NM(563), SITE(77597)))); }); (t117526 * Jmin(1.0, (num(dt_56865) * 3.0))); }))); set(t117521, NM(563), t117524, SITE(77598)); t117524; });
(void)({ const Value t117527 = v_56867; set(self, NM(2792), t117527, SITE(77599)); t117527; });
if (!truthy(get(T5_56870, NM(1067), SITE(77600)))) {
return undefined;
}
bool drives_56873 = (less(v_56867, Value(12.0), 1) && !off3_56872); bool open11_56874 = equal(get(here3_56868, NM(497), SITE(77601)), Value(0.0));
for (Walk t117528(listed({TX(634), TX(636), TX(635), TX(638)})); t117528.next();) { Value k_56875 = t117528.now();
{
Value q2_56876 = element(Q6_56871, k_56875);
if (!truthy(q2_56876)) {
continue;
}
(void)({ const Value t117530 = get(self, NM(2785), SITE(77602)); const Value t117531 = k_56875; Value t117529 = element(t117530, t117531); if (t117529.none()) { t117529 = ({ const Value t117532 = self; ({ const Value t117533[] = {made(SHAPE(1395), {get(q2_56876, NM(331), SITE(77603)), Value(0.0)})}; invoke(t117532, NM(1001), SITE(77604), t117533, uint32_t(1)); }); }); put(t117530, t117531, t117529); } t117529; });
if (truthy(({ const bool t117535 = (drives_56873 && (!equal(k_56875, TX(634)) || open11_56874)); !t117535 ? Value(t117535) : ({ const bool t117534 = !equal(k_56875, TX(636)); t117534 ? Value(t117534) : get(T5_56870, NM(629), SITE(77605)); }); }))) {
(void)({ const Value t117536 = get(self, NM(2785), SITE(77606)); const Value t117537 = k_56875; const Value t117538 = element(t117536, t117537); const double t117539 = (num(t117538) - num(dt_56865)); put(t117536, t117537, Value(t117539)); t117539; });
}
}
}
if ((drives_56873 && (({ const double t117541 = (num(({ const Value t117540 = get(self, NM(122), SITE(77607)); !t117540.none() ? t117540 : Value(0.0); })) - num(dt_56865)); set(self, NM(122), Value(t117541), SITE(77608)); t117541; }) < 0.0))) {
{
(void)({ const double t117542 = 2.0; set(self, NM(122), Value(t117542), SITE(77609)); t117542; });
bool calm2_56877 = ((!truthy(get(self, NM(2789), SITE(77610))) && !truthy(get(self, NM(2067), SITE(77611)))) && !truthy(get(self, NM(1847), SITE(77612))));
for (Walk t117543(listed({TX(638), TX(636), TX(634), TX(635)})); t117543.next();) { Value k_56878 = t117543.now();
if (truthy(({ const Value t117548 = ({ const Value t117545 = ({ const Value t117544 = element(Q6_56871, k_56878); !truthy(t117544) ? t117544 : Value(less(element(get(self, NM(2785), SITE(77613)), k_56878), Value(0.0), 0)); }); !truthy(t117545) ? t117545 : Value((equal(k_56878, TX(638)) ? calm2_56877 : !truthy(get(self, NM(2789), SITE(77614))))); }); !truthy(t117548) ? t117548 : ({ const Value t117546 = self; ({ const Value t117547[] = {s2_56866, v_56867, here3_56868, k_56878}; invoke(t117546, NM(2094), SITE(77615), t117547, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_56878, TX(638)) ? ({ const Value t117549 = self; ({ const Value t117550[] = {s2_56866, v_56867, here3_56868, st4_56869}; invoke(t117549, NM(2793), SITE(77616), t117550, uint32_t(4)); }); }) : ({ const Value t117551 = self; ({ const Value t117552[] = {k_56878, s2_56866, v_56867, here3_56868, st4_56869}; invoke(t117551, NM(2387), SITE(77617), t117552, uint32_t(5)); }); })))) {
(void)({ Value t117556 = get(self, NM(2785), SITE(77619)); ({ const Value t117555 = ({ const Value t117553 = self; ({ const Value t117554[] = {element(Q6_56871, k_56878)}; invoke(t117553, NM(1001), SITE(77618), t117554, uint32_t(1)); }); }); put(t117556, k_56878, t117555); t117555; }); });
}
break;
}
}
}
}
}
(void)({ const Value t117557 = self; ({ const Value t117558[] = {dt_56865, s2_56866, v_56867, here3_56868, Value(off3_56872)}; invoke(t117557, NM(2386), SITE(77620), t117558, uint32_t(5)); }); });
if (truthy(get(self, NM(2789), SITE(77621)))) {
(void)({ const Value t117559 = self; ({ const Value t117560[] = {dt_56865, s2_56866, v_56867}; invoke(t117559, NM(362), SITE(77622), t117560, uint32_t(3)); }); });
}
(void)({ const bool t117564 = (!truthy(get(T5_56870, NM(629), SITE(77623))) && less(({ Value t117562; t117562 = ({ const Value t117563 = get(self, NM(2789), SITE(77624)); if (t117563.none()) goto L117561; get(t117563, NM(145), SITE(77625)); }); L117561: t117562; }), Value(0.0), 0)); set(self, NM(2446), Value(t117564), SITE(77626)); t117564; });
if (truthy(get(self, NM(2067), SITE(77627)))) {
(void)({ const Value t117565 = self; ({ const Value t117566[] = {s2_56866, st4_56869}; invoke(t117565, NM(76), SITE(77628), t117566, uint32_t(2)); }); });
}
(void)({ const Value t117570 = ({ const bool t117569 = !truthy(get(T5_56870, NM(629), SITE(77629))); !t117569 ? Value(t117569) : ({ const Value t117567 = get(T5_56870, NM(204), SITE(77630)); ({ const Value t117568[] = {Value(function(w8553, "", 1, {s2_56866}, 2))}; invoke(t117567, NM(56), SITE(77631), t117568, uint32_t(1)); }); }); }); set(self, NM(2791), t117570, SITE(77632)); t117570; });
return undefined;
}
// function 29676
Value w8592(const Call& c) { (void)c;   const Value S37_57064 = c.fn->held_()[0]; const Value M7_57065 = c.fn->held_()[1]; const Value T5_57063 = c.fn->held_()[2];  Value o_57073 = c[0]; 
return Value(((((!truthy(get(o_57073, NM(553), SITE(78199))) && !truthy(({ const Value t118133 = S37_57064; ({ const Value t118134[] = {o_57073}; invoke(t118133, NM(58), SITE(78200), t118134, uint32_t(1)); }); }))) && !truthy(({ const Value t118135 = M7_57065; ({ const Value t118136[] = {o_57073}; invoke(t118135, NM(58), SITE(78201), t118136, uint32_t(1)); }); }))) && !equal(get(o_57073, NM(164), SITE(78202)), TX(2048))) && (f8590(o_57073, T5_57063) < 450.0)));
}
// function 30222
Value w8638(const Call& c) { (void)c;     Value e_57311 = c[0]; Value n3_57312 = c[1]; Value l_57313 = c[2]; 
Value off3_57314 = (truthy(n3_57312) ? element(get(element(l_57313, 0.0), NM(463), SITE(78910)), 0.0) : Value(0.0)); Value a2_57315 = add(off3_57314, get(e_57311, NM(716), SITE(78911))); Value b_57316 = add(off3_57314, get(e_57311, NM(653), SITE(78912)));
return made(SHAPE(1413), {Value((num(a2_57315) - num(b_57316))), Value((num(add(a2_57315, b_57316)) / 2.0))});
}
// where 30295
Value w8645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57330 = c[0]; Value b_57331 = c[1]; Value n3_57332 = c[2]; Value t_57333 = c[3]; Value rear2_57334 = c[4]; 
Value T5_57335 = get(self, NM(562), SITE(78954)); double cab3_57336 = (-(num(({ const Value t118800 = get(T5_57335, NM(4), SITE(78955)); ({ const Value t118801[] = {get(o_57330, NM(78), SITE(78956)), get(o_57330, NM(54), SITE(78957)), get(o_57330, NM(145), SITE(78958))}; invoke(t118800, NM(139), SITE(78959), t118801, uint32_t(3)); }); })) - 30.0)); double to2_57337 = (({ Value t118804 = get(o_57330, NM(534), SITE(78965)); equal(t118804, ({ 0.0; undefined; })); }) ? cab3_57336 : (-(num(({ const Value t118802 = get(T5_57335, NM(4), SITE(78960)); ({ const Value t118803[] = {get(o_57330, NM(78), SITE(78961)), get(o_57330, NM(534), SITE(78962)), get(o_57330, NM(145), SITE(78963))}; invoke(t118802, NM(139), SITE(78964), t118803, uint32_t(3)); }); })) - 30.0))); double rate_57338 = ({ double t118810 = G.LANE3_1128; (t118810 * ((({ Value t118808 = get(o_57330, NM(2072), SITE(78970)); !equal(t118808, ({ 0.0; undefined; })); }) || ({ Value t118809 = get(o_57330, NM(2804), SITE(78971)); !equal(t118809, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t118805 = get(get(T5_57335, NM(681), SITE(78966)), NM(766), SITE(78967)); ({ const Value t118806[] = {o_57330}; invoke(t118805, NM(1627), SITE(78968), t118806, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t118807 = get(o_57330, NM(557), SITE(78969)); truthy(t118807) ? t118807 : Value(0.0); })))))); }); double way3_57339 = (truthy(n3_57332) ? (num(get(b_57331, NM(203), SITE(78972))) * 1.5) : (num(get(b_57331, NM(203), SITE(78973))) * 0.8)); double off3_57340 = ({ double t118813 = (num(get(b_57331, NM(8), SITE(78974))) - cab3_57336); (t118813 - (truthy(rear2_57334) ? ({ double t118812 = ({ double t118811 = std::tan(num(get(b_57331, NM(126), SITE(78975)))); (t118811 * num(get(b_57331, NM(203), SITE(78976)))); }); (t118812 * num(get(o_57330, NM(145), SITE(78977)))); }) : 0.0)); });
return ({ Value t118815 = add(Value(cab3_57336), ({ const Value t118814[] = {Value((to2_57337 - cab3_57336)), Value(((-rate_57338) * num(t_57333))), Value((rate_57338 * num(t_57333)))}; call(G.clamp4_256, undefined, t118814, uint32_t(3)); })); add(t118815, Value((off3_57340 * std::exp((((-num(get(o_57330, NM(188), SITE(78978)))) * num(t_57333)) / Jmax(1.0, way3_57339)))))); });
}
// list 30570
Value w8674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57522 = c[0]; Value t_57523 = c[1]; Value me_57524 = c[2]; Value W9_57525 = c[3]; 
Value l_57526 = ({ const Value t119176 = self; ({ const Value t119177[] = {o_57522, W9_57525}; invoke(t119176, NM(1121), SITE(79304), t119177, uint32_t(2)); }); }); Value us_57527 = made(SHAPE(1418), {get(self, NM(562), SITE(79305)), get(me_57524, NM(126), SITE(79306)), get(me_57524, NM(127), SITE(79307)), Value(Jmax(0.0, num(t_57523))), W9_57525, get(me_57524, NM(76), SITE(79308))});
(void)({ const Value t119178 = l_57526; ({ const Value t119179[] = {us_57527}; invoke(t119178, NM(2), SITE(79309), t119179, uint32_t(1)); }); });
return l_57526;
}
// fieldwork 31507
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value id_58008 = c[0]; Value now4_58009 = c[1]; 
Value l_58010 = element(G.FIELDS2_1158, id_58008); double q2_58011 = (truthy(({ const Value t120559 = l_58010; !truthy(t120559) ? t120559 : ({ const Value t120557 = l_58010; ({ const Value t120558[] = {Value(function(w8752, "", 1, {now4_58009}, 2))}; invoke(t120557, NM(56), SITE(80744), t120558, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_58012 = ({ const Value t120560 = get(now4_58009, NM(133), SITE(80745)); !t120560.none() ? t120560 : Value(12.0); });
return Value(({ double t120565 = ({ double t120563 = (q2_58011 * num(({ const Value t120561[] = {Value((1.6 - (3.0 * num(({ const Value t120562 = get(now4_58009, NM(224), SITE(80746)); truthy(t120562) ? t120562 : Value(0.0); })))))}; call(G.clamp4_256, undefined, t120561, uint32_t(1)); }))); (t120563 * ((less(h4_58012, Value(5.0), 0) || less(h4_58012, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t120565 * (less(({ const Value t120564 = get(now4_58009, NM(520), SITE(80747)); truthy(t120564) ? t120564 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// hold 33197
Value w8903(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// fall 33256
Value w8944(const Call& c) { Globals& G = *now_; (void)c;     Value t_58701 = c[0]; 
Value u_58702 = ({ const Value t122795[] = {t_58701, Value(0.0), Value(0.45)}; call(G.ease3_1202, undefined, t122795, uint32_t(3)); });
return made(SHAPE(1480), {Value(((-1.35) * num(u_58702))), ({ const Value t122796[] = {Value(0.9), Value(0.16), Value((num(u_58702) * num(u_58702)))}; call(G.mix5_1201, undefined, t122796, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t122797[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_58702}; call(G.mid2_1204, undefined, t122797, uint32_t(3)); }), ({ const Value t122798[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_58702}; call(G.mid2_1204, undefined, t122798, uint32_t(3)); })}), Value(1.0)});
}
// lin 37223
Value w9019(const Call& c) { (void)c;     Value v_58996 = c[0]; 
(void)(v_58996 = Value((num(v_58996) / 255.0)));
return Value((less(v_58996, Value(0.04045), 2) ? (num(v_58996) / 12.92) : Jpow((num(add(v_58996, Value(0.055))) / 1.055), 2.4)));
}
// function 37385
Value w9037(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_59065 = c.fn->held_()[0]; const Value side7_59066 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(83438)), NM(123), SITE(83439)))) {
return Value(array());
}
double m3_59067 = ({ double t123399 = G.CELL5_1320; (t123399 / G.STEP3_1321); }); double N8_59068 = (m3_59067 + (2.0 * G.PAD_1322));
Value v_59070 = ({ const Value t123400 = global(NM(175), SITE(83440)); ({ const Value t123401[] = {made(SHAPE(12), {Value(N8_59068)}), Value(function(w9039, "", 2, {side7_59066, n3_59065, Value(m3_59067), self}, 2))}; invoke(t123400, NM(131), SITE(83441), t123401, uint32_t(2)); }); });

(void)(v_59070 = ({ Value t123403 = ({ Value t123402 = v_59070; f9040(t123402, G.HOLE_1323, true); }); f9040(t123403, G.HOLE_1323, false); }));
(void)(v_59070 = ({ Value t123405 = ({ Value t123404 = v_59070; f9040(t123404, G.LONG3_1324, false); }); f9040(t123405, G.LONG3_1324, true); }));
Value cut3_59072 = ({ const Value t123406 = v_59070; ({ const Value t123407[] = {Value(function(w9042, "", 2, {side7_59066, n3_59065, Value(m3_59067), self}, 2))}; invoke(t123406, NM(16), SITE(83442), t123407, uint32_t(1)); }); });
return ({ const Value t123408 = cut3_59072; ({ const Value t123409[] = {Value(G.PAD_1322), Value((N8_59068 - G.PAD_1322))}; invoke(t123408, NM(232), SITE(83443), t123409, uint32_t(2)); }); });
}
// at15 37715
Value f9089(Value l_59283, Value q3_59273, double mid5_59266, Value T5_59272, double far7_59274) { Globals& G = *now_; 
return f997(q3_59273, element(G.YARD_1348, l_59283), Value(mid5_59266), T5_59272, Value(far7_59274), MISSING, undefined, undefined, undefined);
}
// function 44199
static Sleeper g9327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60194 = c[0]; 
Value a2_60195 = ({ const Value t127142 = S37_60194; ({ const Value t127143[] = {TX(1240), TX(250)}; invoke(t127142, NM(1064), SITE(86201), t127143, uint32_t(2)); }); });
Value b_60196 = (co_await Each{({ const Value t127144[] = {S37_60194, a2_60195, add(get(S37_60194, NM(7), SITE(86202)), Value(0.5))}; call(G.bring_6625, undefined, t127144, uint32_t(3)); })});
(void)(co_await Each{({ const Value t127145 = a2_60195; ({ const Value t127146[] = {TX(212), Value(3.0)}; invoke(t127145, NM(1066), SITE(86203), t127146, uint32_t(2)); }); })});
(void)({ const double t127147 = 1.0; set(a2_60195, NM(167), Value(t127147), SITE(86204)); t127147; });
(void)({ const Value t127148 = TX(84); set(a2_60195, NM(168), t127148, SITE(86205)); t127148; });
(void)(co_await Each{({ const Value t127149 = a2_60195; ({ const Value t127150[] = {TX(69), Value(1.2)}; invoke(t127149, NM(1066), SITE(86206), t127150, uint32_t(2)); }); })});
if (truthy(({ const Value t127151 = S37_60194; ({ const Value t127152[] = {Value(0.25)}; invoke(t127151, NM(254), SITE(86207), t127152, uint32_t(1)); }); }))) {
{
(void)({ const Value t127153 = S37_60194; ({ const Value t127154[] = {TX(1299), Value((-14.0)), b_60196}; invoke(t127153, NM(1048), SITE(86208), t127154, uint32_t(3)); }); });
(void)({ const double t127155 = 1.0; set(b_60196, NM(1086), Value(t127155), SITE(86209)); t127155; });
(void)(co_await Each{({ const Value t127156 = a2_60195; ({ const Value t127157[] = {TX(1259), Value(2.0)}; invoke(t127156, NM(1066), SITE(86210), t127157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127158 = a2_60195; ({ const Value t127159[] = {TX(1111), Value(3.0)}; invoke(t127158, NM(1066), SITE(86211), t127159, uint32_t(2)); }); })});
(void)({ const double t127160 = 0.0; set(b_60196, NM(1086), Value(t127160), SITE(86212)); t127160; });
}
}
(void)(co_await Each{({ const Value t127161[] = {S37_60194, a2_60195, b_60196}; call(G.takeIn_6626, undefined, t127161, uint32_t(3)); })});
co_return undefined;
}
Value w9327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44862
Value w9384(const Call& c) { (void)c;   const Value q2_60361 = c.fn->held_()[0]; const Value S37_60352 = c.fn->held_()[1];   
return ({ const Value t128491 = ({ const Value t128490 = ({ const Value t128488 = q2_60361; ({ const Value t128489[] = {Value(function(w9385, "", 1, {}, 2))}; invoke(t128488, NM(331), SITE(87148), t128489, uint32_t(1)); }); }); truthy(t128490) ? t128490 : get(get(S37_60352, NM(577), SITE(87149)), NM(939), SITE(87150)); }); truthy(t128491) ? t128491 : Value(less(get(get(S37_60352, NM(577), SITE(87151)), NM(1088), SITE(87152)), Value(0.6), 1)); });
}
// function 46686
Value w9541(const Call& c) { (void)c;   const Value late3_60839 = c.fn->held_()[0];  Value q2_60854 = c[0]; 
return Value(!truthy(({ const Value t130419 = late3_60839; ({ const Value t130420[] = {q2_60854}; invoke(t130419, NM(58), SITE(88810), t130420, uint32_t(1)); }); })));
}
// packet 47015
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value K_61086 = c[0]; Value a2_61087 = c[1]; Value x_61088 = c[2]; Value y_61089 = c[3]; Value m3_61090 = c[4]; Value t_61091 = c[5]; Value line9_61092 = c[6]; 
Value P15_61093 = ({ const Value t130898[] = {K_61086, a2_61087, x_61088, y_61089, m3_61090, line9_61092}; call(G.pen2_1554, undefined, t130898, uint32_t(6)); });
(void)({ const Value t130899 = P15_61093; ({ const Value t130900[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t130901[] = {({ const Value t130902 = get(a2_61087, NM(171), SITE(89216)); truthy(t130902) ? t130902 : TX(1601); })}; call(t_61091, undefined, t130901, uint32_t(1)); })}; invoke(t130899, NM(113), SITE(89217), t130900, uint32_t(5)); }); });
(void)({ const Value t130903 = P15_61093; ({ const Value t130904[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t130905[] = {TX(672)}; call(t_61091, undefined, t130905, uint32_t(1)); }), Value(false)}; invoke(t130903, NM(113), SITE(89218), t130904, uint32_t(6)); }); });
(void)({ const Value t130906 = P15_61093; ({ const Value t130907[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t130908[] = {TX(672)}; call(t_61091, undefined, t130908, uint32_t(1)); }), Value(0.014)}; invoke(t130906, NM(49), SITE(89219), t130907, uint32_t(3)); }); });
return undefined;
}
// tint2 48526
Value w9690(const Call& c) { (void)c;     Value q2_61738 = c[0]; Value f3_61739 = c[1]; Value t132245 = c[2]; if (t132245.undef()) t132245 = Value(object()); Value o_61740 = t132245; 
Value n3_61741 = ({ const Value t132246 = get(o_61740, NM(341), SITE(90052)); !t132246.none() ? t132246 : Value(1.0); }); Value C6_61743 = ({ const Value t132247 = get(o_61740, NM(194), SITE(90053)); truthy(t132247) ? t132247 : get(q2_61738, NM(194), SITE(90054)); });
return made(SHAPE(1557), {f9691(get(C6_61743, NM(202), SITE(90055)), MISSING, f3_61739, n3_61741), f9691(get(C6_61743, NM(202), SITE(90056)), 0.74, f3_61739, n3_61741), f9691(get(C6_61743, NM(248), SITE(90057)), MISSING, f3_61739, n3_61741), f9691(get(C6_61743, NM(204), SITE(90058)), MISSING, f3_61739, n3_61741), f9691(get(C6_61743, NM(204), SITE(90059)), 0.74, f3_61739, n3_61741), f9691(get(C6_61743, NM(203), SITE(90060)), MISSING, f3_61739, n3_61741), f9691(({ const Value t132248 = get(q2_61738, NM(305), SITE(90061)); truthy(t132248) ? t132248 : get(C6_61743, NM(204), SITE(90062)); }), MISSING, f3_61739, n3_61741), f9691(({ const Value t132249 = get(q2_61738, NM(305), SITE(90063)); truthy(t132249) ? t132249 : get(C6_61743, NM(204), SITE(90064)); }), 0.74, f3_61739, n3_61741), get(o_61740, NM(49), SITE(90065))});
}
// engineSize 48993
Value w9759(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1784;
}
// lost 49106
Value w9796(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_61896 = c[0]; 
return ({ const Value t132566[] = {Value(((0.72 - num(paint4_61896)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_256, undefined, t132566, uint32_t(3)); });
}
// function 49285
Value w9849(const Call& c) { (void)c;   const Value q2_62101 = c.fn->held_()[0];  Value v_62103 = c[0]; 
return Value((1.0 + ({ double t132986 = (num(v_62103) - 1.0); (t132986 * num(get(q2_62101, NM(247), SITE(90672)))); })));
}
// function 49465
Value w9876(const Call& c) { (void)c;   const Value b_62295 = c.fn->held_()[0]; const Value c2_62287 = c.fn->held_()[1]; Box* i_62293 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_62289 = num(c.fn->held_()[3]);  Value v_62297 = c[0]; Value k_62298 = c[1]; 
return Value(({ double t133298 = (num(add(v_62297, element(b_62295, k_62298))) / 2.0); (t133298 + (0.055 * ({ double t133297 = ({ Value t133296 = add(v_62297, element(b_62295, k_62298)); (num(t133296) - num(element(element(c2_62287, Jmod((num(add(i_62293->v, Value(n3_62289))) - 1.0), n3_62289)), k_62298))); }); (t133297 - num(element(element(c2_62287, Jmod(num(add(i_62293->v, Value(2.0))), n3_62289)), k_62298))); }))); }));
}
// function 49502
Value w9885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62320 = c.fn->held_()[0]; const Value j_62319 = c.fn->held_()[1]; const Value dirt2_62327 = c.fn->held_()[2]; const Value area5_62323 = c.fn->held_()[3];  Value h4_62346 = c[0]; 
Value X_62347 = add(S03_62320, Value(({ Value t133391 = ({ const Value t133390[] = {Value(0.0)}; call(h4_62346, undefined, t133390, uint32_t(1)); }); (num(t133391) * G.CELL7_1594); }))); Value o_62348 = ({ Value t133393 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133393, double(i32((num(({ const Value t133392[] = {Value(1.0)}; call(h4_62346, undefined, t133392, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_62349 = (0.3 + (0.35 * num(({ const Value t133394[] = {Value(2.0)}; call(h4_62346, undefined, t133394, uint32_t(1)); })))); Value id_62350 = ({ double t133397 = (num(j_62319) * 3.0); add(Value(t133397), ({ const Value t133395[] = {Value((num(({ const Value t133396[] = {Value(3.0)}; call(h4_62346, undefined, t133396, uint32_t(1)); })) * 900.0))}; call(G.floor4_1599, undefined, t133395, uint32_t(1)); })); });
if ((!truthy(({ const Value t133398[] = {Value((num(X_62347) - 2.0))}; call(dirt2_62327, undefined, t133398, uint32_t(1)); })) || !truthy(({ const Value t133399[] = {add(X_62347, Value(2.0))}; call(dirt2_62327, undefined, t133399, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t133400[] = {({ const Value t133401 = self; ({ const Value t133402[] = {X_62347, o_62348, Value((r_62349 * 1.2)), Value(2.2), id_62350}; invoke(t133401, NM(1859), SITE(90749), t133402, uint32_t(5)); }); }), Value(1.08), made(SHAPE(245), {Value(1.4)})}; call(area5_62323, undefined, t133400, uint32_t(3)); });
(void)({ const Value t133403[] = {({ const Value t133404 = self; ({ const Value t133405[] = {X_62347, o_62348, Value(r_62349), Value(2.2), id_62350}; invoke(t133404, NM(1859), SITE(90750), t133405, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1583), {Value(1.2), Value(1.0)})}; call(area5_62323, undefined, t133403, uint32_t(3)); });
return undefined;
}
// perlin 49597
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62435 = c[0]; Value seed2_62436 = c[1]; 
Value g_62437 = ({ const Value t133560[] = {Value(((num(P15_62435) * num(P15_62435)) * 2.0))}; construct(global(NM(540), SITE(90837)), t133560, uint32_t(1)); });
{ double i_62438 = 0.0;
for (; ({ double t133562 = i_62438; (t133562 < (num(P15_62435) * num(P15_62435))); }); (i_62438 = (i_62438 + 1.0))) {
{
double a2_62439 = ({ double t133564 = G.TAU24_1622; (t133564 * num(({ const Value t133563[] = {seed2_62436, P15_62435, Value(i_62438)}; call(G.hash_260, undefined, t133563, uint32_t(3)); }))); });
(void)({ const double t133565 = std::cos(a2_62439); put(g_62437, Value((i_62438 * 2.0)), Value(t133565)); t133565; });
(void)({ const double t133566 = std::sin(a2_62439); put(g_62437, Value(((i_62438 * 2.0) + 1.0)), Value(t133566)); t133566; });
}
} }
return Value(function(w9910, "", 2, {P15_62435, g_62437}, 2));
}
// free 50910
Value w9995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63136 = c[0]; 
(void)({ const Value t134555 = self; const Value t134557 = get(t134555, NM(1482), SITE(91112)); const double t134558 = (num(t134557) - (truthy(get(q2_63136, NM(126), SITE(91116))) ? ({ double t134560 = ({ Value t134559 = get(q2_63136, NM(783), SITE(91113)); (num(t134559) * num(get(q2_63136, NM(1190), SITE(91114)))); }); (t134560 * (truthy(get(q2_63136, NM(127), SITE(91115))) ? 2.0 : 1.0)); }) : 0.0)); set(t134555, NM(1482), Value(t134558), SITE(91117)); t134558; });
(void)({ const Value t134562 = ({ const Value t134561 = null; set(q2_63136, NM(127), t134561, SITE(91118)); t134561; }); set(q2_63136, NM(126), t134562, SITE(91119)); t134562; });
if (equal(({ Value t134564; t134564 = ({ const Value t134565 = get(self, NM(1995), SITE(91120)); if (t134565.none()) goto L134563; get(t134565, NM(726), SITE(91121)); }); L134563: t134564; }), q2_63136)) {
(void)({ const Value t134566 = null; set(self, NM(1995), t134566, SITE(91122)); t134566; });
}
if (equal(({ Value t134568; t134568 = ({ const Value t134569 = get(self, NM(2949), SITE(91123)); if (t134569.none()) goto L134567; get(t134569, NM(726), SITE(91124)); }); L134567: t134568; }), q2_63136)) {
(void)({ const Value t134570 = null; set(self, NM(2949), t134570, SITE(91125)); t134570; });
}
if (equal(get(self, NM(87), SITE(91126)), q2_63136)) {
(void)({ const Value t134571 = null; set(self, NM(87), t134571, SITE(91127)); t134571; });
}
if (equal(get(self, NM(2950), SITE(91128)), q2_63136)) {
{
(void)({ const Value t134572 = null; set(self, NM(2950), t134572, SITE(91129)); t134572; });
(void)({ const double t134573 = 0.0; set(self, NM(2384), Value(t134573), SITE(91130)); t134573; });
}
}
if (truthy(get(q2_63136, NM(831), SITE(91131)))) {
{
(void)({ Value t134574 = get(q2_63136, NM(831), SITE(91132)); f1805(t134574, get(q2_63136, NM(266), SITE(91133))); });
(void)({ const Value t134576 = ({ const Value t134575 = null; set(q2_63136, NM(266), t134575, SITE(91134)); t134575; }); set(q2_63136, NM(831), t134576, SITE(91135)); t134576; });
}
}
if (truthy(get(q2_63136, NM(1241), SITE(91136)))) {
{
(void)({ Value t134577 = get(get(q2_63136, NM(1241), SITE(91137)), NM(831), SITE(91138)); f1805(t134577, get(get(q2_63136, NM(1241), SITE(91139)), NM(266), SITE(91140))); });
(void)({ const Value t134578 = null; set(q2_63136, NM(1241), t134578, SITE(91141)); t134578; });
}
}
if (truthy(get(q2_63136, NM(1240), SITE(91142)))) {
{
(void)({ const Value t134579 = self; ({ const Value t134580[] = {get(q2_63136, NM(1240), SITE(91143))}; invoke(t134579, NM(499), SITE(91144), t134580, uint32_t(1)); }); });
(void)({ const Value t134581 = null; set(q2_63136, NM(1240), t134581, SITE(91145)); t134581; });
}
}
return undefined;
}
// work 50965
Value w10000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_63078 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1691, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_63147 = get(_Heaven_63078->v, NM(1090), SITE(91196));
double left_63148 = (truthy(rush2_63147) ? 300000.0 : (({ Value t134618 = get(self, NM(146), SITE(91198)); less(t134618, ({ const Value t134617 = get(self, NM(2675), SITE(91199)); truthy(t134617) ? t134617 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1688) : (({ Value t134616 = get(self, NM(146), SITE(91197)); less(t134616, Value(G.WARM9_1689), 0); }) ? G.START2_1688 : G.STEADY_1687))); double guard2_63149 = 0.0;
while ((less(get(self, NM(2951), SITE(91200)), Value(0.0), 1) && (left_63148 > 0.0))) {
{
(void)call(G.tileRow_1630, undefined, nullptr, uint32_t(0));
({ const Value t134619 = self; const Value t134621 = get(t134619, NM(2951), SITE(91201)); const double t134622 = (num(t134621) - 1.0); set(t134619, NM(2951), Value(t134622), SITE(91202)); t134622; });
(void)(left_63148 = (left_63148 - 420.0));
}
}
if (truthy(get(self, NM(2951), SITE(91203)))) {
{
(void)({ const bool t134623 = true; set(self, NM(1067), Value(t134623), SITE(91204)); t134623; });
return undefined;
}
}
if ((!truthy(get(self, NM(1995), SITE(91205))) && !truthy(get(self, NM(2950), SITE(91206))))) {
{
for (Walk t134624(({ const Value t134625 = get(self, NM(467), SITE(91207)); invoke(t134625, NM(1333), SITE(91208), nullptr, uint32_t(0)); })); t134624.next();) { Value q2_63150 = t134624.now();
if (truthy(({ const Value t134633 = ({ const Value t134631 = ({ const Value t134629 = ({ const Value t134627 = ({ const Value t134626 = get(q2_63150, NM(126), SITE(91209)); !truthy(t134626) ? t134626 : Value(!truthy(get(q2_63150, NM(127), SITE(91210)))); }); !truthy(t134627) ? t134627 : get(q2_63150, NM(831), SITE(91211)); }); !truthy(t134629) ? t134629 : Value(({ Value t134628 = get(q2_63150, NM(2956), SITE(91212)); less(t134628, Value((num(get(self, NM(146), SITE(91213))) - 1.0)), 3); })); }); !truthy(t134631) ? t134631 : Value((({ Value t134630 = get(self, NM(154), SITE(91214)); (num(t134630) - num(get(q2_63150, NM(1239), SITE(91215)))); }) > 1.5)); }); !truthy(t134633) ? t134633 : Value(({ Value t134632 = get(self, NM(1482), SITE(91216)); less(t134632, Value((G.MOST7_1690 * 0.8)), 0); })); }))) {
{
(void)({ const Value t134635 = made(SHAPE(1604), {q2_63150, Value(true), ({ const Value t134634[] = {get(q2_63150, NM(57), SITE(91217)), get(q2_63150, NM(783), SITE(91218)), get(q2_63150, NM(1190), SITE(91219)), get(q2_63150, NM(137), SITE(91220)), add(get(q2_63150, NM(2713), SITE(91221)), Value(1.0)), get(q2_63150, NM(254), SITE(91222))}; call(G.shape4_6669, undefined, t134634, uint32_t(6)); })}); set(self, NM(1995), t134635, SITE(91223)); t134635; });
break;
}
}
}
}
}
if (truthy(({ const bool t134636 = !truthy(get(self, NM(1995), SITE(91224))); !t134636 ? Value(t134636) : get(self, NM(2950), SITE(91225)); }))) {
{
Value q2_63151 = get(self, NM(2950), SITE(91226));
(void)({ const Value t134638 = made(SHAPE(1605), {q2_63151, ({ const Value t134637[] = {get(q2_63151, NM(57), SITE(91227)), get(q2_63151, NM(783), SITE(91228)), get(q2_63151, NM(1190), SITE(91229)), get(q2_63151, NM(137), SITE(91230)), get(q2_63151, NM(2713), SITE(91231)), get(q2_63151, NM(254), SITE(91232))}; call(G.shape4_6669, undefined, t134637, uint32_t(6)); })}); set(self, NM(1995), t134638, SITE(91233)); t134638; });
}
}
if (truthy(({ const bool t134639 = !truthy(get(self, NM(2949), SITE(91234))); !t134639 ? Value(t134639) : get(self, NM(87), SITE(91235)); }))) {
(void)({ const Value t134640 = made(SHAPE(1602), {get(self, NM(87), SITE(91236)), Value(0.0)}); set(self, NM(2949), t134640, SITE(91237)); t134640; });
}
if (truthy(get(self, NM(2949), SITE(91238)))) {
{
Value d_63152 = get(self, NM(2949), SITE(91239)); Value q2_63153 = get(d_63152, NM(726), SITE(91240)); double all6_63154 = ({ Value t134641 = get(q2_63153, NM(783), SITE(91241)); (num(t134641) * num(get(q2_63153, NM(1190), SITE(91242)))); });
if (!truthy(get(d_63152, NM(1186), SITE(91243)))) {
{
(void)({ const Value t134642 = self; ({ const Value t134643[] = {q2_63153}; invoke(t134642, NM(269), SITE(91244), t134643, uint32_t(1)); }); });
(void)({ const Value t134644 = get(self, NM(2952), SITE(91245)); set(d_63152, NM(2952), t134644, SITE(91246)); t134644; });
(void)({ const Value t134647 = ({ const Value t134645 = self; ({ const Value t134646[] = {q2_63153}; invoke(t134645, NM(855), SITE(91247), t134646, uint32_t(1)); }); }); set(d_63152, NM(1186), t134647, SITE(91248)); t134647; });
(void)({ const Value t134651 = (truthy(get(q2_63153, NM(127), SITE(91253))) ? ({ const Value t134648[] = {Value(({ double t134650 = ({ Value t134649 = get(self, NM(154), SITE(91249)); (num(t134649) - num(get(q2_63153, NM(131), SITE(91250)))); }); (t134650 / num(get(get(q2_63153, NM(989), SITE(91251)), NM(331), SITE(91252)))); }))}; call(G.clamp4_256, undefined, t134648, uint32_t(1)); }) : Value(0.0)); set(d_63152, NM(569), t134651, SITE(91254)); t134651; });
}
}
double to2_63155 = Jmin(all6_63154, num(({ Value t134657 = get(d_63152, NM(141), SITE(91255)); add(t134657, Value(({ double t134656 = (truthy(({ const Value t134654 = rush2_63147; truthy(t134654) ? t134654 : Value(({ Value t134653 = get(self, NM(146), SITE(91256)); less(t134653, ({ const Value t134652 = get(self, NM(2675), SITE(91257)); truthy(t134652) ? t134652 : Value(0.0); }), 0); })); })) ? all6_63154 : 0.0); Jmax(t134656, (({ Value t134655 = get(self, NM(146), SITE(91258)); less(t134655, Value(G.WARM9_1689), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_63152, NM(1186), SITE(91259)))) {
(void)({ const Value t134658[] = {get(q2_63153, NM(126), SITE(91260)), get(q2_63153, NM(127), SITE(91261)), get(d_63152, NM(569), SITE(91262)), get(get(d_63152, NM(1186), SITE(91263)), NM(587), SITE(91264)), get(self, NM(2952), SITE(91265)), get(self, NM(1777), SITE(91266)), get(d_63152, NM(141), SITE(91267)), Value(to2_63155)}; call(G.tint3_6670, undefined, t134658, uint32_t(8)); });
}
(void)(left_63148 = ({ double t134659 = left_63148; (t134659 - ((to2_63155 - num(get(d_63152, NM(141), SITE(91268)))) * 0.012)); }));
(void)({ const double t134660 = to2_63155; set(d_63152, NM(141), Value(t134660), SITE(91269)); t134660; });
if ((to2_63155 >= all6_63154)) {
{
(void)({ const Value t134661 = self; ({ const Value t134662[] = {q2_63153, d_63152}; invoke(t134661, NM(585), SITE(91270), t134662, uint32_t(2)); }); });
(void)({ const Value t134663 = null; set(self, NM(2949), t134663, SITE(91271)); t134663; });
}
}
}
}
while (truthy(({ const Value t134666 = ({ const Value t134664 = get(self, NM(1995), SITE(91272)); !truthy(t134664) ? t134664 : Value((left_63148 > 0.0)); }); !truthy(t134666) ? t134666 : Value((({ const double t134665 = guard2_63149; guard2_63149 = (t134665 + 1.0); t134665; }) < 4000.0)); }))) {
{
Value j_63156 = get(self, NM(1995), SITE(91273)); Value r_63157 = ({ const Value t134667 = get(j_63156, NM(266), SITE(91274)); invoke(t134667, NM(526), SITE(91275), nullptr, uint32_t(0)); });
if (!truthy(get(r_63157, NM(1004), SITE(91276)))) {
{
(void)(left_63148 = ({ double t134669 = left_63148; (t134669 - ({ Value t134668 = get(r_63157, NM(527), SITE(91277)); (num(t134668) * num(get(get(get(j_63156, NM(726), SITE(91278)), NM(989), SITE(91279)), NM(555), SITE(91280)))); })); }));
continue;
}
}
Value q2_63158 = get(j_63156, NM(726), SITE(91281));
(void)({ const Value t134670 = self; const Value t134672 = get(t134670, NM(1482), SITE(91282)); const Value t134673 = add(t134672, Value(({ Value t134674 = get(q2_63158, NM(783), SITE(91283)); (num(t134674) * num(get(q2_63158, NM(1190), SITE(91284)))); }))); set(t134670, NM(1482), t134673, SITE(91285)); t134673; });
if (truthy(get(j_63156, NM(526), SITE(91286)))) {
{
(void)({ const Value t134675 = get(r_63157, NM(527), SITE(91287)); set(q2_63158, NM(127), t134675, SITE(91288)); t134675; });
(void)({ const Value t134676 = get(self, NM(154), SITE(91289)); set(q2_63158, NM(131), t134676, SITE(91290)); t134676; });
}
} else {
{
(void)({ const Value t134677 = get(r_63157, NM(527), SITE(91291)); set(q2_63158, NM(126), t134677, SITE(91292)); t134677; });
(void)({ const Value t134678 = get(self, NM(146), SITE(91293)); set(q2_63158, NM(54), t134678, SITE(91294)); t134678; });
}
}
(void)({ const Value t134679 = null; set(self, NM(1995), t134679, SITE(91295)); t134679; });
}
}
(void)({ const bool t134684 = !!truthy(({ const Value t134683 = ({ const Value t134681 = ({ const Value t134680 = get(self, NM(2950), SITE(91296)); truthy(t134680) ? t134680 : get(self, NM(2949), SITE(91297)); }); truthy(t134681) ? t134681 : get(self, NM(87), SITE(91298)); }); truthy(t134683) ? t134683 : ({ const Value t134682 = get(self, NM(1995), SITE(91299)); !truthy(t134682) ? t134682 : Value(!truthy(get(get(self, NM(1995), SITE(91300)), NM(526), SITE(91301)))); }); })); set(self, NM(1067), Value(t134684), SITE(91302)); t134684; });
(void)({ const Value t134685 = null; set(self, NM(2950), t134685, SITE(91303)); t134685; });
(void)({ const double t134686 = 0.0; set(self, NM(2384), Value(t134686), SITE(91304)); t134686; });
(void)({ const Value t134687 = null; set(self, NM(87), t134687, SITE(91305)); t134687; });
(void)({ const double t134688 = 0.0; set(self, NM(1173), Value(t134688), SITE(91306)); t134688; });
if (((Jmod(num(get(self, NM(146), SITE(91307))), 40.0) == 0.0) || ({ Value t134689 = get(self, NM(1482), SITE(91308)); less(t134689, Value(G.MOST7_1690), 1); }))) {
{
for (Walk t134690(get(self, NM(467), SITE(91309))); t134690.next();) { const Value t134691 = listOf(t134690.now()); Value k_63159 = element(t134691, 0.0); Value q2_63160 = element(t134691, 1.0);
if (({ Value t134694 = get(q2_63160, NM(2956), SITE(91310)); less(t134694, Value(({ Value t134693 = get(self, NM(146), SITE(91311)); (num(t134693) - (({ Value t134692 = get(self, NM(1482), SITE(91312)); less(t134692, Value(G.MOST7_1690), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t134695 = self; ({ const Value t134696[] = {k_63159, q2_63160}; invoke(t134695, NM(1057), SITE(91313), t134696, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// twisters 51912
Value w10039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63365 = c[0]; Value o_63366 = c[1]; 
Value q2_63367 = get(self, NM(2971), SITE(92080));
bool on13_63368 = less(get(o_63366, NM(1382), SITE(92081)), Value(0.4), 1); Value r_63369 = get(self, NM(1305), SITE(92082));
if (!truthy(q2_63367)) {
{
if (truthy(({ const Value t135517 = ({ const bool t135512 = !on13_63368; t135512 ? Value(t135512) : get(o_63366, NM(482), SITE(92083)); }); truthy(t135517) ? t135517 : Value((({ const Value t135513 = self; const Value t135515 = get(t135513, NM(2972), SITE(92084)); const double t135516 = (num(t135515) - num(dt_63365)); set(t135513, NM(2972), Value(t135516), SITE(92085)); t135516; }) > 0.0)); }))) {
return undefined;
}
bool near13_63373 = less(call(r_63369, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_63374 = (near13_63373 ? ({ double t135518 = (210.0 + (160.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))); (t135518 + (3.0 * num(get(self, NM(188), SITE(92086))))); }) : ({ double t135519 = (480.0 + (700.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))); (t135519 + (5.0 * num(get(self, NM(188), SITE(92087))))); }));
(void)(q2_63367 = ({ const Value t135522 = made(SHAPE(1611), {Value(0.0), Value(z_63374), ({ Value t135521 = ({ Value t135520 = get(self, NM(78), SITE(92088)); add(t135520, Value(((0.14 + (0.16 * num(call(r_63369, undefined, nullptr, uint32_t(0))))) * z_63374))); }); add(t135521, Value((num(get(self, NM(188), SITE(92089))) * 1.5))); }), Value((near13_63373 ? (9.0 + (9.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_63369, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_63369, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_63369, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_63369, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_63369, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2971), t135522, SITE(92090)); t135522; }));
}
}
(void)({ const Value t135523 = q2_63367; const Value t135525 = get(t135523, NM(153), SITE(92091)); const Value t135526 = add(t135525, dt_63365); set(t135523, NM(153), t135526, SITE(92092)); t135526; });
double back5_63370 = ({ Value t135527 = get(self, NM(78), SITE(92093)); (num(t135527) - num(get(q2_63367, NM(114), SITE(92094)))); });
if ((((!on13_63368 || (back5_63370 > (num(get(q2_63367, NM(139), SITE(92095))) * 0.75))) || (back5_63370 < ((-num(get(q2_63367, NM(139), SITE(92096)))) * 1.6))) && (({ Value t135528 = get(q2_63367, NM(1015), SITE(92097)); (num(t135528) - num(get(q2_63367, NM(153), SITE(92098)))); }) > 9.0))) {
(void)({ Value t135530 = q2_63367; ({ const Value t135529 = add(get(q2_63367, NM(153), SITE(92099)), Value(9.0)); set(t135530, NM(1015), t135529, SITE(92100)); t135529; }); });
}
Value n3_63371 = ({ const Value t135531[] = {get(self, NM(137), SITE(92101)), Value(121.0), ({ double t135532 = (num(get(q2_63367, NM(153), SITE(92102))) / 14.0); add(Value(t135532), get(q2_63367, NM(137), SITE(92103))); })}; call(G.noise_261, undefined, t135531, uint32_t(3)); }); Value n22_63372 = ({ const Value t135533[] = {get(self, NM(137), SITE(92104)), Value(122.0), ({ double t135534 = (num(get(q2_63367, NM(153), SITE(92105))) / 9.0); add(Value(t135534), get(q2_63367, NM(137), SITE(92106))); })}; call(G.noise_261, undefined, t135533, uint32_t(3)); });
(void)({ const Value t135535 = q2_63367; const Value t135537 = get(t135535, NM(114), SITE(92107)); const Value t135538 = add(t135537, Value((num(({ double t135546 = ({ double t135540 = ({ double t135539 = (num(get(self, NM(188), SITE(92108))) * 0.85); (t135539 + (4.0 * num(get(q2_63367, NM(145), SITE(92109))))); }); (t135540 + (9.0 * num(n3_63371))); }); add(Value(t135546), ({ const Value t135541[] = {Value((({ double t135545 = ({ Value t135544 = ({ Value t135543 = get(self, NM(78), SITE(92110)); add(t135543, Value(({ Value t135542 = get(q2_63367, NM(139), SITE(92111)); (num(t135542) * (0.1 + (0.2 * num(n22_63372)))); }))); }); (num(t135544) - num(get(q2_63367, NM(114), SITE(92112)))); }); (t135545 / num(get(q2_63367, NM(139), SITE(92113)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(188), SITE(92114)))))), Value((7.0 + (0.3 * num(get(self, NM(188), SITE(92115))))))}; call(G.clamp4_256, undefined, t135541, uint32_t(3)); })); })) * num(dt_63365)))); set(t135535, NM(114), t135538, SITE(92116)); t135538; });
(void)({ Value t135550 = q2_63367; ({ const Value t135549 = ({ const Value t135547[] = {({ Value t135548 = get(q2_63367, NM(139), SITE(92117)); add(t135548, Value(((7.0 * num(n22_63372)) * num(dt_63365)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_256, undefined, t135547, uint32_t(3)); }); set(t135550, NM(139), t135549, SITE(92118)); t135549; }); });
(void)({ Value t135555 = q2_63367; ({ const double t135554 = ({ Value t135553 = ({ const Value t135551[] = {get(q2_63367, NM(153), SITE(92119)), Value(1.0), Value(11.0)}; call(G.ease_259, undefined, t135551, uint32_t(3)); }); (num(t135553) * (1.0 - num(({ const Value t135552[] = {get(q2_63367, NM(153), SITE(92120)), Value((num(get(q2_63367, NM(1015), SITE(92121))) - 9.0)), get(q2_63367, NM(1015), SITE(92122))}; call(G.ease_259, undefined, t135552, uint32_t(3)); })))); }); set(t135555, NM(569), Value(t135554), SITE(92123)); t135554; }); });
(void)({ Value t135558 = q2_63367; ({ const Value t135557 = ({ const Value t135556[] = {get(q2_63367, NM(153), SITE(92124)), Value((num(get(q2_63367, NM(1015), SITE(92125))) - 26.0)), Value((num(get(q2_63367, NM(1015), SITE(92126))) - 4.0))}; call(G.ease_259, undefined, t135556, uint32_t(3)); }); set(t135558, NM(370), t135557, SITE(92127)); t135557; }); });
(void)({ Value t135567 = q2_63367; ({ const Value t135566 = ({ Value t135565 = ({ const Value t135559 = get(q2_63367, NM(1863), SITE(92128)); truthy(t135559) ? t135559 : Value(0.0); }); add(t135565, Value(({ double t135564 = ({ double t135563 = ({ double t135561 = (num(n3_63371) * 0.9); (t135561 + ({ double t135560 = (0.5 * num(get(q2_63367, NM(145), SITE(92129)))); (t135560 * num(get(q2_63367, NM(617), SITE(92130)))); })); }); (t135563 - num(({ const Value t135562 = get(q2_63367, NM(1863), SITE(92131)); truthy(t135562) ? t135562 : Value(0.0); }))); }); (t135564 * (1.0 - std::exp(((-num(dt_63365)) / 3.0)))); }))); }); set(t135567, NM(1863), t135566, SITE(92132)); t135566; }); });
if (({ Value t135568 = get(q2_63367, NM(153), SITE(92133)); less(t135568, get(q2_63367, NM(1015), SITE(92134)), 1); })) {
{
(void)({ const Value t135569 = null; set(self, NM(2971), t135569, SITE(92135)); t135569; });
(void)({ const double t135570 = (9.0 + (26.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))); set(self, NM(2972), Value(t135570), SITE(92136)); t135570; });
}
}
return undefined;
}
// function 53054
Value w10133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_63826 = c.fn->held_()[0]; const Value z_63833 = c.fn->held_()[1]; const Value here3_63828 = c.fn->held_()[2]; const double X_63832 = num(c.fn->held_()[3]); const Value S37_63830 = c.fn->held_()[4]; Box* i_63831 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_63834 = ({ Value t137123 = get(K_63826, NM(202), SITE(93361)); (num(t137123) / num(add(z_63833, get(K_63826, NM(314), SITE(93362))))); }); const Value t137124 = K_63826; needObject(t137124); Value c2_63835 = get(t137124, NM(160), SITE(93363));
(void)({ const Value t137125 = c2_63835; invoke(t137125, NM(35), SITE(93364), nullptr, uint32_t(0)); });
(void)({ const Value t137127 = ({ const Value t137126[] = {get(here3_63828, NM(2974), SITE(93365)), Value(1.4), Value(2.4)}; call(G.ease_259, undefined, t137126, uint32_t(3)); }); set(c2_63835, NM(30), t137127, SITE(93366)); t137127; });
(void)({ const Value t137128 = c2_63835; ({ const Value t137129[] = {({ const Value t137130 = K_63826; ({ const Value t137131[] = {Value(X_63832), z_63833}; invoke(t137130, NM(323), SITE(93367), t137131, uint32_t(2)); }); }), ({ const Value t137132 = K_63826; ({ const Value t137133[] = {({ const Value t137134 = get(self, NM(4), SITE(93368)); ({ const Value t137135[] = {Value(X_63832)}; invoke(t137134, NM(42), SITE(93369), t137135, uint32_t(1)); }); }), z_63833}; invoke(t137132, NM(324), SITE(93370), t137133, uint32_t(2)); }); })}; invoke(t137128, NM(201), SITE(93371), t137129, uint32_t(2)); }); });
(void)({ const Value t137136 = c2_63835; ({ const Value t137137[] = {Value(m3_63834), Value((-m3_63834))}; invoke(t137136, NM(176), SITE(93372), t137137, uint32_t(2)); }); });
(void)({ const double t137138 = (0.9 / m3_63834); set(c2_63835, NM(183), Value(t137138), SITE(93373)); t137138; });
(void)({ const Value t137140 = ({ const Value t137139 = TX(91); set(c2_63835, NM(178), t137139, SITE(93374)); t137139; }); set(c2_63835, NM(177), t137140, SITE(93375)); t137140; });
(void)({ const Value t137141 = get(K_63826, NM(269), SITE(93376)); set(c2_63835, NM(179), t137141, SITE(93377)); t137141; });
(void)({ const Value t137142 = self; ({ const Value t137143[] = {c2_63835, Value(function(w10134, "", 2, {K_63826, z_63833, self}, 2)), ({ const Value t137144[] = {S37_63830, Value(1342.0), i_63831->v}; call(G.hash_260, undefined, t137144, uint32_t(3)); }), Value(1.0)}; invoke(t137142, NM(2280), SITE(93378), t137143, uint32_t(4)); }); });
(void)({ const Value t137145 = c2_63835; invoke(t137145, NM(40), SITE(93379), nullptr, uint32_t(0)); });
return undefined;
}
// function 53163
Value w10146(const Call& c) { (void)c;   const Value c2_63857 = c.fn->held_()[0];  Value p_63929 = c[0]; Value i_63930 = c[1]; 
return ({ const Value t137382 = c2_63857; const Value t137383 = element(t137382, (truthy(i_63930) ? TX(116) : TX(117))); ({ const Value t137384[] = {element(p_63929, 0.0), element(p_63929, 1.0)}; call(t137383, t137382, t137384, uint32_t(2)); }); });
}
// lying 54364
Value w10240(const Call& c) { (void)c;     Value p_64953 = c[0]; Value n3_64954 = c[1]; Value t139068 = c[2]; if (t139068.undef()) t139068 = Value(object()); Value s2_64955 = t139068; 
{ double i_64956 = 0.0;
for (; less(Value(i_64956), n3_64954, 0); (i_64956 = (i_64956 + 1.0))) {
{
double o_64957 = ((Jmod((i_64956 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t139070 = p_64953; ({ const Value t139071[] = {Value(((-0.315) + o_64957)), Value((i_64956 * 0.205)), Value(0.63), Value(0.2), ({ const Value t139072 = p_64953; ({ const Value t139073[] = {Value(0.0), Value((i_64956 * 0.205)), Value(0.0), Value(((i_64956 * 0.205) + 0.2)), listed({Value(0.0), TX(1724)}), listed({Value(0.55), TX(464)}), listed({Value(1.0), TX(7125)})}; invoke(t139072, NM(266), SITE(94989), t139073, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t139070, NM(158), SITE(94990), t139071, uint32_t(7)); }); });
{ double q2_64958 = (-4.0);
for (; (q2_64958 < 5.0); (q2_64958 = (q2_64958 + 1.0))) {
(void)({ const Value t139075 = p_64953; ({ const Value t139076[] = {listed({listed({Value(((q2_64958 * 0.066) + o_64957)), Value(((i_64956 * 0.205) + 0.035))}), listed({Value(({ double t139077 = ((q2_64958 * 0.066) + o_64957); (t139077 + (truthy(double(i32(q2_64958) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_64956 * 0.205) + 0.165))})}), TX(7126), Value(0.008)}; invoke(t139075, NM(204), SITE(94991), t139076, uint32_t(3)); }); });
} }
(void)({ const Value t139078 = p_64953; ({ const Value t139079[] = {listed({listed({Value(((-0.27) + o_64957)), Value(((i_64956 * 0.205) + 0.18))}), listed({Value((0.27 + o_64957)), Value(((i_64956 * 0.205) + 0.18))})}), TX(7127), Value(0.01)}; invoke(t139078, NM(204), SITE(94992), t139079, uint32_t(3)); }); });
}
} }
return undefined;
}
// hex2 55003
Value w10322(const Call& c) { (void)c;     Value r_65203 = c[0]; Value t139944 = c[1]; if (t139944.undef()) t139944 = Value(6.0); Value n3_65204 = t139944; 
return ({ const Value t139945 = global(NM(175), SITE(95462)); ({ const Value t139946[] = {made(SHAPE(12), {n3_65204}), Value(function(w10323, "", 2, {n3_65204, r_65203}, 2))}; invoke(t139945, NM(131), SITE(95463), t139946, uint32_t(2)); }); });
}
// ease1 55825
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value x_65375 = c[0]; Value a2_65376 = c[1]; Value b_65377 = c[2]; 
Value t_65378 = ({ const Value t140299[] = {Value(({ double t140300 = (num(x_65375) - num(a2_65376)); (t140300 / (num(b_65377) - num(a2_65376))); }))}; call(G.clamp4_256, undefined, t140299, uint32_t(1)); });
return Value(({ double t140301 = (num(t_65378) * num(t_65378)); (t140301 * (3.0 - (2.0 * num(t_65378)))); }));
}
// mix_ 56060
Value w10410(const Call& c) { (void)c;     Value a2_65588 = c[0]; Value b_65589 = c[1]; Value t_65590 = c[2]; 
return add(a2_65588, Value(((num(b_65589) - num(a2_65588)) * num(t_65590))));
}
// villa 63041
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_66442 = c[0]; Value i_66443 = c[1]; Value T5_66444 = c[2]; 
Value A3_66445 = ({ const Value t142360[] = {K_66442, i_66443, T5_66444, Value(20.0)}; call(G.across_2039, undefined, t142360, uint32_t(4)); });
if (!truthy(A3_66445)) {
return undefined;
}
Value P15_66446 = ({ const Value t142361[] = {K_66442, ({ Obj* t142362 = object(2); copyInto(t142362, get(A3_66445, NM(562), SITE(96934))); t142362->put(NM(265), Value((num(get(get(A3_66445, NM(562), SITE(96935)), NM(265), SITE(96936))) * 1.15))); Value{t142362}; }), made(SHAPE(231), {Value((less(({ const Value t142363 = T5_66444; ({ const Value t142364[] = {Value(1.0)}; invoke(t142363, NM(158), SITE(96937), t142364, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142361, uint32_t(3)); }); Value q2_66447 = ({ Value t142367 = G.SKIN4_2034; element(t142367, double(i32((num(({ const Value t142365 = T5_66444; ({ const Value t142366[] = {Value(2.0)}; invoke(t142365, NM(158), SITE(96938), t142366, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_66448 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t142368 = P15_66446; ({ const Value t142369[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2036}; invoke(t142368, NM(113), SITE(96939), t142369, uint32_t(5)); }); });
(void)({ const Value t142370 = P15_66446; ({ const Value t142371[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t142370, NM(113), SITE(96940), t142371, uint32_t(5)); }); });
(void)({ const Value t142372 = P15_66446; ({ const Value t142373[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_66448, Value(Jmax(1.0, (0.8 * num(get(P15_66446, NM(265), SITE(96941))))))}; invoke(t142372, NM(276), SITE(96942), t142373, uint32_t(3)); }); });
(void)({ const Value t142374 = P15_66446; ({ const Value t142375[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_66447}; invoke(t142374, NM(113), SITE(96943), t142375, uint32_t(5)); }); });
(void)({ const Value t142376 = P15_66446; ({ const Value t142377[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_66443, NM(137), SITE(96944))}; invoke(t142376, NM(284), SITE(96945), t142377, uint32_t(9)); }); });
(void)({ const Value t142378 = P15_66446; ({ const Value t142379[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66443, NM(137), SITE(96946)), Value(3.0))}; invoke(t142378, NM(284), SITE(96947), t142379, uint32_t(9)); }); });
(void)({ const Value t142380 = P15_66446; ({ const Value t142381[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66443, NM(137), SITE(96948)), Value(4.0))}; invoke(t142380, NM(284), SITE(96949), t142381, uint32_t(9)); }); });
(void)({ const Value t142382 = P15_66446; ({ const Value t142383[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t142384 = P15_66446; ({ const Value t142385[] = {G.TERRA_2035}; invoke(t142384, NM(279), SITE(96950), t142385, uint32_t(1)); }); })}; invoke(t142382, NM(275), SITE(96951), t142383, uint32_t(2)); }); });
(void)({ const Value t142386 = P15_66446; ({ const Value t142387[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_66447}; invoke(t142386, NM(113), SITE(96952), t142387, uint32_t(5)); }); });
(void)({ const Value t142388 = P15_66446; ({ const Value t142389[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t142390 = P15_66446; ({ const Value t142391[] = {G.TERRA_2035}; invoke(t142390, NM(279), SITE(96953), t142391, uint32_t(1)); }); })}; invoke(t142388, NM(275), SITE(96954), t142389, uint32_t(2)); }); });
{ double e_66449 = 0.0;
for (; (e_66449 < 5.0); (e_66449 = (e_66449 + 1.0))) {
(void)({ const Value t142393 = P15_66446; ({ const Value t142394[] = {listed({listed({Value(((-7.0) + (e_66449 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_66449 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_66449 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_66449 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_66449 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t142393, NM(275), SITE(96955), t142394, uint32_t(3)); }); });
} }
(void)({ const Value t142395 = P15_66446; ({ const Value t142396[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_66448, Value(1.0)}; invoke(t142395, NM(276), SITE(96956), t142396, uint32_t(3)); }); });
for (Walk t142397(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t142397.next();) { const Value t142398 = listOf(t142397.now()); Value a2_66450 = element(t142398, 0.0); Value h4_66451 = element(t142398, 1.0);
(void)({ const Value t142399[] = {P15_66446, a2_66450, Value(7.0), h4_66451, Value(double(i32(num(a2_66450)) & i32(3.0)))}; call(G.cypress_2042, undefined, t142399, uint32_t(5)); });
}
for (Walk t142400(listed({Value((-25.0)), Value(24.0)})); t142400.next();) { Value a2_66452 = t142400.now();
(void)({ const Value t142401[] = {P15_66446, a2_66452, Value(8.0), Value(9.0), Value(double(i32(num(a2_66452)) & i32(7.0)))}; call(G.palm2_2043, undefined, t142401, uint32_t(5)); });
}
(void)({ const Value t142402 = P15_66446; ({ const Value t142403[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(91), Value(1.0)}; invoke(t142402, NM(291), SITE(96957), t142403, uint32_t(5)); }); });
(void)({ const Value t142404 = P15_66446; ({ const Value t142405[] = {Value(56.0), Value(0.0), Value(23.0), TX(91), Value(3.0)}; invoke(t142404, NM(291), SITE(96958), t142405, uint32_t(5)); }); });
(void)({ const Value t142406 = P15_66446; ({ const Value t142407[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t142406, NM(282), SITE(96959), t142407, uint32_t(3)); }); });
{ double e_66453 = 0.0;
for (; (e_66453 < 8.0); (e_66453 = (e_66453 + 1.0))) {
(void)({ const Value t142409 = P15_66446; ({ const Value t142410[] = {Value(((-42.0) + (e_66453 * 12.0))), Value(6.0), Value(1.5), G.WARM4_460, Value(0.9)}; invoke(t142409, NM(287), SITE(96960), t142410, uint32_t(5)); }); });
} }
(void)({ const Value t142411[] = {K_66442, P15_66446, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_471, undefined, t142411, uint32_t(6)); });
return undefined;
}
// function 63378
Value w10585(const Call& c) { Globals& G = *now_; (void)c;   const Value d_66636 = c.fn->held_()[0]; const Value i_66621 = c.fn->held_()[1]; const double deep4_66641 = num(c.fn->held_()[2]); const double h4_66630 = num(c.fn->held_()[3]);  const Value t143080 = listOf(c[0]); Value x_66653 = element(t143080, 0.0); Value y_66654 = element(t143080, 1.0); Value e_66655 = c[1]; 
return listed({add(x_66653, Value(({ double t143082 = (num(d_66636) * 4.0); (t143082 * (num(({ const Value t143081[] = {get(i_66621, NM(137), SITE(97357)), e_66655, add(d_66636, Value(11.0))}; call(G.hash_260, undefined, t143081, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_66654) - ((deep4_66641 * (0.25 + (0.9 * num(({ const Value t143083[] = {get(i_66621, NM(137), SITE(97358)), e_66655, add(d_66636, Value(12.0))}; call(G.hash_260, undefined, t143083, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_66654))) / h4_66630)))), Jmin(num(y_66654), (-20.0))))});
}
// share 64259
Value w10688(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67212 = c.fn->held_()[0]; const Value sd_67221 = c.fn->held_()[1]; const Value n3_67213 = c.fn->held_()[2];  Value X_67225 = c[0]; Value zz_67226 = c[1]; 
Value o_67227 = ({ const Value t144603 = get(K_67212, NM(150), SITE(98307)); ({ const Value t144604[] = {X_67225, Value(function(w10689, "", 1, {}, 2))}; invoke(t144603, NM(329), SITE(98308), t144604, uint32_t(2)); }); });
return Value((less(o_67227, Value(0.5), 0) ? 0.0 : ({ double t144612 = ({ Value t144607 = ({ const Value t144605[] = {sd_67221, X_67225, zz_67226}; call(G.crag_2089, undefined, t144605, uint32_t(3)); }); (num(t144607) * num(({ const Value t144606[] = {o_67227, Value(0.5), Value(0.95)}; call(G.ease_259, undefined, t144606, uint32_t(3)); }))); }); (t144612 * num(({ const Value t144608[] = {({ const Value t144609[] = {({ const Value t144610[] = {sd_67221, add(Value(700.0), n3_67213), X_67225, zz_67226}; call(G.jags_2088, undefined, t144610, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t144609, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t144611[] = {o_67227, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t144611, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t144608, uint32_t(3)); }))); })));
}
// function 65111
Value w10780(const Call& c) { (void)c;   const Value P15_67593 = c.fn->held_()[0];  const Value t145201 = listOf(c[0]); Value t_67594 = element(t145201, 0.0); Value a2_67595 = element(t145201, 1.0); 
(void)({ const Value t145202 = P15_67593; ({ const Value t145203[] = {Value((num(a2_67595) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t145202, NM(113), SITE(98707), t145203, uint32_t(5)); }); });
(void)({ const Value t145204 = P15_67593; ({ const Value t145205[] = {Value((num(a2_67595) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t145204, NM(113), SITE(98708), t145205, uint32_t(5)); }); });
(void)({ const Value t145206 = P15_67593; ({ const Value t145207[] = {t_67594, a2_67595, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t145206, NM(39), SITE(98709), t145207, uint32_t(5)); }); });
return undefined;
}
// function 65477
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value e_67731 = c[0]; 
return ({ const Value t145488 = ({ const Value t145487[] = {e_67731}; call(G.day3_2142, undefined, t145487, uint32_t(1)); }); !truthy(t145488) ? t145488 : Value(less(get(get(e_67731, NM(151), SITE(98883)), NM(42), SITE(98884)), Value(1300.0), 1)); });
}
// thick 66944
Value f10935(Value l_68395, Value col_68396, double t_68397, Value c2_68385, Value P15_68381, Value w_68388) { 
(void)({ const Value t147465 = ({ const Value t147464 = TX(91); set(c2_68385, NM(177), t147464, SITE(100083)); t147464; }); set(c2_68385, NM(178), t147465, SITE(100084)); t147465; });
(void)({ const Value t147466 = P15_68381; ({ const Value t147467[] = {listed({l_68395}), get(P15_68381, NM(269), SITE(100085)), Value(((t_68397 * num(w_68388)) + 1.2))}; invoke(t147466, NM(276), SITE(100086), t147467, uint32_t(3)); }); });
(void)({ const Value t147468 = P15_68381; ({ const Value t147469[] = {listed({l_68395}), col_68396, Value((t_68397 * num(w_68388)))}; invoke(t147468, NM(276), SITE(100087), t147469, uint32_t(3)); }); });
return undefined;
}
// post 66972
Value w10938(const Call& c) { (void)c;     Value K_68408 = c[0]; Value P15_68409 = c[1]; Value a2_68410 = c[2]; Value h4_68411 = c[3]; 
double w_68412 = Jmax((1.4 / num(get(P15_68409, NM(265), SITE(100114)))), 0.09);
(void)({ const Value t147504 = P15_68409; ({ const Value t147505[] = {Value((num(a2_68410) - (w_68412 / 2.0))), Value(0.0), Value(w_68412), h4_68411, ({ const Value t147506 = K_68408; ({ const Value t147507[] = {({ const Value t147508 = K_68408; ({ const Value t147509[] = {({ const Value t147510 = get(K_68408, NM(192), SITE(100115)); ({ const Value t147511[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t147510, NM(297), SITE(100116), t147511, uint32_t(1)); }); }), get(get(K_68408, NM(192), SITE(100117)), NM(79), SITE(100118)), Value(0.15)}; invoke(t147508, NM(264), SITE(100119), t147509, uint32_t(3)); }); })}; invoke(t147506, NM(263), SITE(100120), t147507, uint32_t(1)); }); })}; invoke(t147504, NM(113), SITE(100121), t147505, uint32_t(5)); }); });
return undefined;
}
// nap 67058
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value K_68489 = c[0]; Value q2_68490 = c[1]; Value T5_68491 = c[2]; 
Value P15_68492 = ({ const Value t147687[] = {K_68489, q2_68490, T5_68491}; call(G.straight_2202, undefined, t147687, uint32_t(3)); });
(void)({ const Value t147688 = T5_68491; ({ const Value t147689[] = {get(T5_68491, NM(7), SITE(100254)), get(T5_68491, NM(8), SITE(100255)), Value(0.9)}; invoke(t147688, NM(341), SITE(100256), t147689, uint32_t(3)); }); });
(void)({ const Value t147690[] = {K_68489, P15_68492, Value((-0.3)), Value(Jmod(num(get(q2_68490, NM(141), SITE(100257))), 71.0))}; call(G.sleeper_2206, undefined, t147690, uint32_t(4)); });
if (less(({ const Value t147691 = T5_68491; ({ const Value t147692[] = {Value(3.0)}; invoke(t147691, NM(158), SITE(100258), t147692, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t147693[] = {K_68489, P15_68492, Value(2.0), get(q2_68490, NM(141), SITE(100259))}; call(G.lyingDog_2207, undefined, t147693, uint32_t(4)); });
}
if (less(({ const Value t147694 = T5_68491; ({ const Value t147695[] = {Value(4.0)}; invoke(t147694, NM(158), SITE(100260), t147695, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t147696 = P15_68492; ({ const Value t147697[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t147698 = T5_68491; ({ const Value t147699[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t147698, NM(182), SITE(100261), t147699, uint32_t(1)); }); })}; invoke(t147696, NM(275), SITE(100262), t147697, uint32_t(2)); }); });
(void)({ const Value t147700 = P15_68492; ({ const Value t147701[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T5_68491, NM(269), SITE(100263)), Value(0.8)}; invoke(t147700, NM(276), SITE(100264), t147701, uint32_t(3)); }); });
(void)({ const Value t147702 = P15_68492; ({ const Value t147703[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t147704 = T5_68491; ({ const Value t147705[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t147704, NM(182), SITE(100265), t147705, uint32_t(1)); }); })}; invoke(t147702, NM(113), SITE(100266), t147703, uint32_t(5)); }); });
}
}
return undefined;
}
// hitcher 67087
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value K_68506 = c[0]; Value q2_68507 = c[1]; Value T5_68508 = c[2]; 
Value P15_68509 = ({ const Value t147751[] = {K_68506, q2_68507, T5_68508}; call(G.straight_2202, undefined, t147751, uint32_t(3)); }); Value o_68510 = ({ const Value t147752 = K_68506; ({ const Value t147753[] = {get(q2_68507, NM(141), SITE(100295))}; invoke(t147752, NM(379), SITE(100296), t147753, uint32_t(1)); }); }); Value word4_68511 = ({ Value t147754 = listed({TX(7632), TX(7633), TX(7634), TX(7635), TX(7636)}); element(t147754, Jmod(num(get(q2_68507, NM(141), SITE(100297))), 5.0)); });
(void)({ const Value t147755 = K_68506; ({ const Value t147756[] = {get(q2_68507, NM(78), SITE(100298)), get(q2_68507, NM(139), SITE(100299)), ({ Obj* t147757 = object(5); copyInto(t147757, o_68510); t147757->put(NM(104), Value((less(({ const Value t147758 = T5_68508; ({ const Value t147759[] = {Value(2.0)}; invoke(t147758, NM(158), SITE(100300), t147759, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147757->put(NM(105), ({ Value t147760 = G.HATS2_2203; element(t147760, Jmod(num(get(q2_68507, NM(141), SITE(100301))), 4.0)); })); t147757->put(NM(144), ((std::fabs(({ Value t147761 = get(q2_68507, NM(78), SITE(100302)); (num(t147761) - num(get(K_68506, NM(78), SITE(100303)))); })) < 70.0) ? TX(1291) : TX(70))); t147757->put(NM(145), Value((-1.0))); Value{t147757}; })}; invoke(t147755, NM(157), SITE(100304), t147756, uint32_t(3)); }); });
(void)({ const Value t147762 = P15_68509; ({ const Value t147763[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t147764 = T5_68508; ({ const Value t147765[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t147764, NM(182), SITE(100305), t147765, uint32_t(1)); }); })}; invoke(t147762, NM(275), SITE(100306), t147763, uint32_t(2)); }); });
(void)({ const Value t147766 = P15_68509; ({ const Value t147767[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t147768 = T5_68508; ({ const Value t147769[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t147768, NM(182), SITE(100307), t147769, uint32_t(1)); }); })}; invoke(t147766, NM(275), SITE(100308), t147767, uint32_t(2)); }); });
(void)({ const Value t147770 = P15_68509; ({ const Value t147771[] = {word4_68511, Value(1.6), Value(0.14), Value(0.28), ({ const Value t147772 = K_68506; ({ const Value t147773[] = {G.BLACK8_2160, Value(0.85)}; invoke(t147772, NM(263), SITE(100309), t147773, uint32_t(2)); }); })}; invoke(t147770, NM(39), SITE(100310), t147771, uint32_t(5)); }); });
return undefined;
}
// runs 67664
Value w11033(const Call& c) { (void)c;     Value N8_68871 = c[0]; Value on13_68872 = c[1]; Value f3_68873 = c[2]; 
double a2_68874 = (-1.0);
{ double i_68875 = 0.0;
for (; less(Value(i_68875), N8_68871, 2); (i_68875 = (i_68875 + 1.0))) {
{
Value q2_68876 = ({ const bool t148541 = less(Value(i_68875), N8_68871, 0); !t148541 ? Value(t148541) : ({ const Value t148540[] = {Value(i_68875)}; call(on13_68872, undefined, t148540, uint32_t(1)); }); });
if (truthy(({ const Value t148542 = q2_68876; !truthy(t148542) ? t148542 : Value((a2_68874 < 0.0)); }))) {
(void)(a2_68874 = i_68875);
}
if (truthy(({ const Value t148543 = q2_68876; truthy(t148543) ? t148543 : Value((a2_68874 < 0.0)); }))) {
continue;
}
if ((({ double t148544 = i_68875; (t148544 - a2_68874); }) > 2.0)) {
(void)({ const Value t148545[] = {Value(a2_68874), Value((i_68875 - 1.0))}; call(f3_68873, undefined, t148545, uint32_t(2)); });
}
(void)(a2_68874 = (-1.0));
}
} }
return undefined;
}
// function 68413
Value w11068(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_69012 = c.fn->held_()[0];  Value K_69013 = c[0]; Value i_69014 = c[1]; Value T5_69015 = c[2]; 
if (!truthy(({ const Value t148786[] = {K_69013, i_69014}; call(G.wet3_2109, undefined, t148786, uint32_t(2)); }))) {
return ({ const Value t148787[] = {K_69013, i_69014, T5_69015}; call(f3_69012, undefined, t148787, uint32_t(3)); });
}
Value z_69016 = add(({ const Value t148788[] = {get(K_69013, NM(150), SITE(100905)), get(i_69014, NM(78), SITE(100906))}; call(G.far2_543, undefined, t148788, uint32_t(2)); }), Value(24.0));
if (less(z_69016, Value(200.0), 0)) {
return undefined;
}
double m3_69017 = ({ Value t148789 = get(K_69013, NM(202), SITE(100907)); (num(t148789) / num(add(z_69016, get(K_69013, NM(314), SITE(100908))))); });
(void)({ const Value t148790[] = {K_69013, ({ Obj* t148791 = object(2); copyInto(t148791, i_69014); t148791->put(NM(139), z_69016); Value{t148791}; }), ({ Obj* t148792 = object(5); copyInto(t148792, T5_69015); t148792->put(NM(114), ({ const Value t148793 = K_69013; ({ const Value t148794[] = {get(i_69014, NM(78), SITE(100909)), z_69016}; invoke(t148793, NM(323), SITE(100910), t148794, uint32_t(2)); }); })); t148792->put(NM(8), add(({ const Value t148795 = K_69013; ({ const Value t148796[] = {({ const Value t148797 = get(K_69013, NM(79), SITE(100911)); ({ const Value t148798[] = {get(i_69014, NM(78), SITE(100912)), z_69016}; invoke(t148797, NM(54), SITE(100913), t148798, uint32_t(2)); }); }), z_69016}; invoke(t148795, NM(324), SITE(100914), t148796, uint32_t(2)); }); }), Value(1.0))); t148792->put(NM(265), Value(m3_69017)); t148792->put(NM(270), ({ const Value t148799[] = {K_69013, z_69016}; call(G.near23_2096, undefined, t148799, uint32_t(2)); })); Value{t148792}; })}; call(f3_69012, undefined, t148790, uint32_t(3)); });
return undefined;
}
// snowy5 68428
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value e_69023 = c[0]; 
return ({ const bool t148805 = less(get(e_69023, NM(358), SITE(100922)), Value(0.4), 1); !t148805 ? Value(t148805) : ({ const Value t148804[] = {e_69023}; call(G.day4_2275, undefined, t148804, uint32_t(1)); }); });
}
// species 68569
Value w11084(const Call& c) { (void)c;     Value r_69042 = c[0]; 
return (less(r_69042, Value(0.8), 0) ? listed({TX(7867), Value(9.0), Value(16.0)}) : listed({TX(7868), Value(3.0), Value(6.0)}));
}
// fighter 69482
Value w11137(const Call& c) { (void)c;     Value P15_69247 = c[0]; Value a2_69248 = c[1]; Value b_69249 = c[2]; Value t149120 = c[3]; if (t149120.undef()) t149120 = Value(1.0); Value k_69250 = t149120; Value t149121 = c[4]; if (t149121.undef()) t149121 = Value(0.0); Value up6_69251 = t149121; 
Value R5_69252 = Value(function(w11138, "R5", 2, {a2_69248, up6_69251, k_69250, b_69249}, 2)); Value q2_69253 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t149122 = P15_69247; ({ const Value t149123[] = {({ const Value t149124 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t149125[] = {Value(function(w11139, "", 1, {R5_69252}, 2))}; invoke(t149124, NM(16), SITE(101106), t149125, uint32_t(1)); }); }), q2_69253}; invoke(t149122, NM(275), SITE(101107), t149123, uint32_t(2)); }); });
(void)({ const Value t149126 = P15_69247; ({ const Value t149127[] = {({ const Value t149128 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t149129[] = {Value(function(w11140, "", 1, {R5_69252}, 2))}; invoke(t149128, NM(16), SITE(101108), t149129, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t149126, NM(275), SITE(101109), t149127, uint32_t(2)); }); });
(void)({ const Value t149130 = P15_69247; ({ const Value t149131[] = {({ const Value t149132 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t149133[] = {Value(function(w11141, "", 1, {R5_69252}, 2))}; invoke(t149132, NM(16), SITE(101110), t149133, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t149130, NM(275), SITE(101111), t149131, uint32_t(2)); }); });
(void)({ const Value t149134 = P15_69247; ({ const Value t149135[] = {({ const Value t149136 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t149137[] = {Value(function(w11142, "", 1, {R5_69252}, 2))}; invoke(t149136, NM(16), SITE(101112), t149137, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t149134, NM(275), SITE(101113), t149135, uint32_t(3)); }); });
if (!truthy(up6_69251)) {
for (Walk t149138(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t149138.next();) { const Value t149139 = listOf(t149138.now()); Value x_69260 = element(t149139, 0.0); Value r_69261 = element(t149139, 1.0);
{
(void)({ const Value t149140 = P15_69247; ({ const Value t149141[] = {listed({listed({({ const Value t149142[] = {x_69260, Value(1.4)}; call(R5_69252, undefined, t149142, uint32_t(2)); }), ({ const Value t149143[] = {x_69260, r_69261}; call(R5_69252, undefined, t149143, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_69247, NM(265), SITE(101114)))) * num(k_69250))))}; invoke(t149140, NM(276), SITE(101115), t149141, uint32_t(3)); }); });
(void)({ const Value t149144 = P15_69247; ({ Arr* t149145 = array(4); spread(t149145, ({ const Value t149146[] = {x_69260, r_69261}; call(R5_69252, undefined, t149146, uint32_t(2)); })); t149145->push(Value((num(r_69261) * num(k_69250)))); t149145->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t149145->push(Value(false)); const Value t149145r = invoke(t149144, NM(262), SITE(101116), t149145->a, uint32_t(t149145->n)); keep(t149145); t149145r; }); });
}
}
}
return undefined;
}
// crowd 71275
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_70397 = c[0]; Value q2_70398 = c[1]; Value T5_70399 = c[2]; 
double n3_70400 = (less(get(get(K_70397, NM(192), SITE(103005)), NM(224), SITE(103006)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_70397, NM(151), SITE(103007)), NM(134), SITE(103008)), Value(0.5), 1)) {
return ({ const Value t152235[] = {K_70397, q2_70398, Value(1.0), Value(6.0)}; call(G.walkers_2357, undefined, t152235, uint32_t(4)); });
}
(void)({ const Value t152236[] = {K_70397, q2_70398, Value(n3_70400), Value(5.0)}; call(G.walkers_2357, undefined, t152236, uint32_t(4)); });
return undefined;
}
// function 73036
Value w11493(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_71373 = c.fn->held_()[0]; const Value rough_71372 = c.fn->held_()[1]; const Value fan3_71370 = c.fn->held_()[2]; const Value crag2_71374 = c.fn->held_()[3]; const Value near13_71368 = c.fn->held_()[4]; const Value far7_71369 = c.fn->held_()[5]; const Value w_71371 = c.fn->held_()[6];  Value X_71375 = c[0]; Value z_71376 = c[1]; Value base10_71377 = c[2]; Value k_71378 = c[3]; Value sd_71379 = c[4]; 
double off3_71380 = Jmax(0.0, (num(z_71376) - 40.0)); double n3_71381 = ({ double t154810 = ({ double t154808 = (num(({ const Value t154806[] = {sd_71379, k_71378, Value((num(X_71375) / ((num(z_71376) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t154806, uint32_t(3)); })) * 0.6); (t154808 + (num(({ const Value t154807[] = {sd_71379, add(k_71378, Value(40.0)), Value((num(X_71375) / ((num(z_71376) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t154807, uint32_t(3)); })) * 0.28)); }); (t154810 + (num(({ const Value t154809[] = {sd_71379, add(k_71378, Value(80.0)), Value((num(X_71375) / ((num(z_71376) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t154809, uint32_t(3)); })) * 0.12)); });
if (less(z_71376, Value(60.0), 0)) {
return base10_71377;
}
double s2_71382 = (truthy(side7_71373) ? (num(({ const Value t154811[] = {Value((num(({ const Value t154812[] = {sd_71379, Value(610.0), Value((num(X_71375) / 2300.0))}; call(G.noise_261, undefined, t154812, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t154811, uint32_t(3)); })) * num(side7_71373)) : 0.0); Value low9_71383 = ({ Value t154815 = ({ Value t154814 = add(base10_71377, Value((Jmin(off3_71380, 460.0) * s2_71382))); add(t154814, Value(((num(({ const Value t154813[] = {Value(off3_71380), Value(20.0), Value(160.0)}; call(G.ease_259, undefined, t154813, uint32_t(3)); })) * num(rough_71372)) * ((1.6 * n3_71381) - 0.5)))); }); add(t154815, Value(((Jmax(0.0, (Jmin(num(z_71376), 5200.0) - 260.0)) * num(fan3_71370)) * ((0.55 + (0.75 * n3_71381)) + 0.3)))); });
if ((less(z_71376, Value(3000.0), 0) && !truthy(crag2_71374))) {
return low9_71383;
}
if (less(z_71376, Value(5000.0), 0)) {
{
double e_71390 = ((num(z_71376) * 0.2) + 60.0); double a2_71391 = (1.0 - std::fabs(num(({ const Value t154816[] = {sd_71379, add(k_71378, Value(180.0)), Value((num(X_71375) / (e_71390 * 2.6)))}; call(G.noise_261, undefined, t154816, uint32_t(3)); })))); double b_71392 = (1.0 - std::fabs(num(({ const Value t154817[] = {sd_71379, add(k_71378, Value(190.0)), Value((num(X_71375) / e_71390))}; call(G.noise_261, undefined, t154817, uint32_t(3)); })))); double d_71393 = (1.0 - std::fabs(num(({ const Value t154818[] = {sd_71379, add(k_71378, Value(195.0)), Value((num(X_71375) / (e_71390 * 0.34)))}; call(G.noise_261, undefined, t154818, uint32_t(3)); }))));
return add(low9_71383, Value(((truthy(crag2_71374) ? ({ double t154820 = (num(z_71376) * num(crag2_71374)); (t154820 * num(({ const Value t154819[] = {z_71376, Value(230.0), Value(800.0)}; call(G.ease_259, undefined, t154819, uint32_t(3)); }))); }) : ({ double t154823 = (num(near13_71368) * 0.24); (t154823 * num(({ const Value t154821[] = {({ const Value t154822[] = {sd_71379, add(k_71378, Value(185.0)), Value((num(X_71375) / 3400.0))}; call(G.noise_261, undefined, t154822, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_259, undefined, t154821, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_71391, 3.0))) + (((0.26 * b_71392) * b_71392) * a2_71391)) + ((0.1 * d_71393) * b_71392)))));
}
}
Value top3_71384 = (less(z_71376, Value(9000.0), 0) ? near13_71368 : (less(z_71376, Value(20000.0), 0) ? far7_71369 : Value((num(far7_71369) * 1.6)))); double u_71385 = ({ double t154824 = (num(w_71371) * 0.34); (t154824 + (num(z_71376) * 0.06)); }); double ridge8_71386 = (1.0 - std::fabs(num(({ const Value t154825[] = {sd_71379, add(k_71378, Value(100.0)), Value((num(X_71375) / u_71385))}; call(G.noise_261, undefined, t154825, uint32_t(3)); })))); double r22_71387 = (1.0 - std::fabs(num(({ const Value t154826[] = {sd_71379, add(k_71378, Value(120.0)), Value((num(X_71375) / (u_71385 * 0.36)))}; call(G.noise_261, undefined, t154826, uint32_t(3)); })))); double r32_71388 = (1.0 - std::fabs(num(({ const Value t154827[] = {sd_71379, add(k_71378, Value(140.0)), Value((num(X_71375) / (u_71385 * 0.13)))}; call(G.noise_261, undefined, t154827, uint32_t(3)); })))); Value on13_71389 = ({ const Value t154828[] = {({ const Value t154829[] = {sd_71379, add(k_71378, Value(160.0)), Value((num(X_71375) / (num(w_71371) * 1.4)))}; call(G.noise_261, undefined, t154829, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_259, undefined, t154828, uint32_t(3)); });
return add(low9_71383, Value(((num(top3_71384) * num(on13_71389)) * (((0.16 + (0.58 * Jpow(ridge8_71386, 3.0))) + (((0.3 * r22_71387) * r22_71387) * ridge8_71386)) + ((0.13 * r32_71388) * r22_71387)))));
}
// snow 73068
Value w11494(const Call& c) { (void)c;     Value d_71394 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_71394) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// gnus 74007
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value K_71803 = c[0]; Value q2_71804 = c[1]; Value T5_71805 = c[2]; 
(void)({ Value t155343 = (less(({ const Value t155340 = T5_71805; ({ const Value t155341[] = {Value(2.0)}; invoke(t155340, NM(158), SITE(104774), t155341, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(8088), TX(8088), TX(1672)}) : TX(8088)); f2758(K_71803, q2_71804, T5_71805, t155343, ({ const Value t155342[] = {T5_71805, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2437, undefined, t155342, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// function 74257
Value w11652(const Call& c) { (void)c;   const Value K_72040 = c.fn->held_()[0]; const Value q2_72041 = c.fn->held_()[1];   
(void)({ const Value t155885 = K_72040; ({ const Value t155886[] = {add(get(q2_72041, NM(78), SITE(105114)), Value(7.0)), get(q2_72041, NM(139), SITE(105115)), ({ Obj* t155887 = object(4); copyInto(t155887, ({ const Value t155888 = K_72040; ({ const Value t155889[] = {get(q2_72041, NM(141), SITE(105116))}; invoke(t155888, NM(379), SITE(105117), t155889, uint32_t(1)); }); })); t155887->put(NM(164), Value(0.74)); t155887->put(NM(58), TX(1266)); t155887->put(NM(145), Value((-1.0))); Value{t155887}; })}; invoke(t155885, NM(157), SITE(105118), t155886, uint32_t(3)); }); });
return undefined;
}
// function 74971
Value w11741(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72515 = c.fn->held_()[0]; const Value K_72514 = c.fn->held_()[1]; const Value y_72517 = c.fn->held_()[2]; const Value T5_72516 = c.fn->held_()[3]; const Value P15_72518 = c.fn->held_()[4];   
{ double j_72521 = 0.0;
for (; (j_72521 < 4.0); (j_72521 = (j_72521 + 1.0))) {
{
Value X_72522 = ({ Value t157418 = get(i_72515, NM(78), SITE(106146)); add(t157418, ({ Value t157417 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t157417, j_72521); })); }); Value k_72523 = ((j_72521 == 1.0) ? TX(1483) : TX(1482));
(void)({ const Value t157419 = K_72514; ({ const Value t157420[] = {k_72523, X_72522, get(i_72515, NM(139), SITE(106147)), made(SHAPE(1819), {Value((truthy(double(i32(j_72521) & i32(1.0))) ? (-1.0) : 1.0)), add(y_72517, Value(({ double t157421 = (equal(k_72523, TX(1482)) ? 0.7 : 0.3); (t157421 * num(get(T5_72516, NM(265), SITE(106148)))); }))), ({ Value t157422 = get(K_72514, NM(154), SITE(106149)); add(t157422, Value(j_72521)); }), Value(((j_72521 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t157419, NM(1087), SITE(106150), t157420, uint32_t(4)); }); });
(void)({ const Value t157423[] = {K_72514, ({ const Value t157424 = K_72514; ({ const Value t157425[] = {X_72522, get(i_72515, NM(139), SITE(106151))}; invoke(t157424, NM(323), SITE(106152), t157425, uint32_t(2)); }); }), add(y_72517, Value(2.0)), Value((3.0 * num(get(T5_72516, NM(265), SITE(106153))))), Value(2.0)}; call(G.ripple_2463, undefined, t157423, uint32_t(5)); });
}
} }
double s2_72520 = Jmod((num(get(K_72514, NM(154), SITE(106154))) * 0.3), 3.0);
if ((s2_72520 < 1.0)) {
{
(void)({ Value t157429 = get(K_72514, NM(160), SITE(106156)); ({ const Value t157428 = ({ const Value t157426 = K_72514; ({ const Value t157427[] = {G.WHITE11_2424, Value((0.5 * (1.0 - s2_72520)))}; invoke(t157426, NM(263), SITE(106155), t157427, uint32_t(2)); }); }); set(t157429, NM(27), t157428, SITE(106157)); t157428; }); });
{ double e_72524 = 0.0;
for (; (e_72524 < 12.0); (e_72524 = (e_72524 + 1.0))) {
{
(void)({ const Value t157431 = get(K_72514, NM(160), SITE(106158)); invoke(t157431, NM(180), SITE(106159), nullptr, uint32_t(0)); });
(void)({ const Value t157432 = get(K_72514, NM(160), SITE(106160)); ({ const Value t157433[] = {({ const Value t157434 = P15_72518; ({ const Value t157435[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t157436[] = {get(i_72515, NM(137), SITE(106161)), Value((40.0 + e_72524))}; call(G.hash_260, undefined, t157436, uint32_t(2)); })))) * s2_72520)))}; invoke(t157434, NM(114), SITE(106162), t157435, uint32_t(1)); }); }), ({ const Value t157437 = P15_72518; ({ const Value t157438[] = {Value((((0.9 + (5.0 * s2_72520)) - ((4.6 * s2_72520) * s2_72520)) + (0.9 * num(({ const Value t157439[] = {get(i_72515, NM(137), SITE(106163)), Value((60.0 + e_72524))}; call(G.hash_260, undefined, t157439, uint32_t(2)); })))))}; invoke(t157437, NM(271), SITE(106164), t157438, uint32_t(1)); }); }), Value(((0.1 * num(get(T5_72516, NM(265), SITE(106165)))) + 0.4)), Value(0.0), Value(G.TAU38_2423)}; invoke(t157432, NM(196), SITE(106166), t157433, uint32_t(5)); }); });
(void)({ const Value t157440 = get(K_72514, NM(160), SITE(106167)); invoke(t157440, NM(182), SITE(106168), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t157450 = get(K_72514, NM(160), SITE(106178)); ({ const Value t157449 = ({ const Value t157441 = K_72514; ({ const Value t157442[] = {({ const Value t157443 = K_72514; ({ const Value t157444[] = {({ const Value t157445 = K_72514; ({ const Value t157446[] = {get(get(K_72514, NM(192), SITE(106169)), NM(13), SITE(106170)), get(get(K_72514, NM(192), SITE(106171)), NM(303), SITE(106172)), Value(0.6)}; invoke(t157445, NM(264), SITE(106173), t157446, uint32_t(3)); }); }), ({ const Value t157447 = get(K_72514, NM(192), SITE(106174)); ({ const Value t157448[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t157447, NM(297), SITE(106175), t157448, uint32_t(1)); }); }), Value(0.5)}; invoke(t157443, NM(264), SITE(106176), t157444, uint32_t(3)); }); })}; invoke(t157441, NM(263), SITE(106177), t157442, uint32_t(1)); }); }); set(t157450, NM(27), t157449, SITE(106179)); t157449; }); });
(void)({ const Value t157451 = get(K_72514, NM(160), SITE(106180)); invoke(t157451, NM(180), SITE(106181), nullptr, uint32_t(0)); });
(void)({ const Value t157452 = get(K_72514, NM(160), SITE(106182)); ({ const Value t157453[] = {({ const Value t157454 = P15_72518; ({ const Value t157455[] = {Value(0.0)}; invoke(t157454, NM(114), SITE(106183), t157455, uint32_t(1)); }); }), add(y_72517, Value((0.5 * num(get(T5_72516, NM(265), SITE(106184)))))), Value((17.0 * num(get(T5_72516, NM(265), SITE(106185))))), Value((0.75 * num(get(T5_72516, NM(265), SITE(106186))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t157452, NM(181), SITE(106187), t157453, uint32_t(7)); }); });
(void)({ const Value t157456 = get(K_72514, NM(160), SITE(106188)); invoke(t157456, NM(182), SITE(106189), nullptr, uint32_t(0)); });
return undefined;
}
// under14 75759
Value f11785(double a2_72805, Value col_72806, Value c2_72799, Value B13_72791, double y_72797, Value F7_72796, Value K_72789, Value T5_72792, Value L3_72800) { 
(void)({ const Value t158410 = c2_72799; invoke(t158410, NM(180), SITE(106796), nullptr, uint32_t(0)); });
(void)({ const Value t158411 = c2_72799; ({ const Value t158412[] = {({ const Value t158413 = B13_72791; ({ const Value t158414[] = {Value((-a2_72805))}; invoke(t158413, NM(114), SITE(106797), t158414, uint32_t(1)); }); }), ({ const Value t158415 = B13_72791; ({ const Value t158416[] = {Value(y_72797)}; invoke(t158415, NM(271), SITE(106798), t158416, uint32_t(1)); }); })}; invoke(t158411, NM(187), SITE(106799), t158412, uint32_t(2)); }); });
(void)({ const Value t158417 = c2_72799; ({ const Value t158418[] = {({ const Value t158419 = B13_72791; ({ const Value t158420[] = {Value(a2_72805)}; invoke(t158419, NM(114), SITE(106800), t158420, uint32_t(1)); }); }), ({ const Value t158421 = B13_72791; ({ const Value t158422[] = {Value(y_72797)}; invoke(t158421, NM(271), SITE(106801), t158422, uint32_t(1)); }); })}; invoke(t158417, NM(186), SITE(106802), t158418, uint32_t(2)); }); });
(void)({ const Value t158423 = c2_72799; ({ const Value t158424[] = {({ const Value t158425 = F7_72796; ({ const Value t158426[] = {Value(a2_72805)}; invoke(t158425, NM(114), SITE(106803), t158426, uint32_t(1)); }); }), ({ const Value t158427 = F7_72796; ({ const Value t158428[] = {Value(y_72797)}; invoke(t158427, NM(271), SITE(106804), t158428, uint32_t(1)); }); })}; invoke(t158423, NM(186), SITE(106805), t158424, uint32_t(2)); }); });
(void)({ const Value t158429 = c2_72799; ({ const Value t158430[] = {({ const Value t158431 = F7_72796; ({ const Value t158432[] = {Value((-a2_72805))}; invoke(t158431, NM(114), SITE(106806), t158432, uint32_t(1)); }); }), ({ const Value t158433 = F7_72796; ({ const Value t158434[] = {Value(y_72797)}; invoke(t158433, NM(271), SITE(106807), t158434, uint32_t(1)); }); })}; invoke(t158429, NM(186), SITE(106808), t158430, uint32_t(2)); }); });
(void)({ const Value t158435 = c2_72799; invoke(t158435, NM(185), SITE(106809), nullptr, uint32_t(0)); });
(void)({ const Value t158436 = f11784(col_72806, K_72789, T5_72792, L3_72800); set(c2_72799, NM(27), t158436, SITE(106810)); t158436; });
(void)({ const Value t158437 = c2_72799; invoke(t158437, NM(182), SITE(106811), nullptr, uint32_t(0)); });
return undefined;
}
// grain 76056
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72948 = c[0]; 
const Value t158726 = S37_72948; needObject(t158726); Value P15_72949 = get(t158726, NM(794), SITE(106994)); Value mat5_72950 = get(t158726, NM(270), SITE(106995));
(void)({ const Value t158727[] = {S37_72948, Value(0.0), Value(4.0), Value(2.1), ({ const Value t158728 = S37_72948; ({ const Value t158729[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158728, NM(1063), SITE(106996), t158729, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t158727, uint32_t(5)); });
(void)({ const Value t158730 = S37_72948; ({ const Value t158731[] = {Value(function(w11830, "", 0, {S37_72948, P15_72949, mat5_72950}, 2))}; invoke(t158730, NM(585), SITE(106997), t158731, uint32_t(1)); }); });
(void)({ const Value t158732[] = {S37_72948, Value((-0.4))}; call(G.seller_2491, undefined, t158732, uint32_t(2)); });
(void)({ const Value t158733[] = {S37_72948, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2492, undefined, t158733, uint32_t(2)); });
(void)({ const Value t158734 = S37_72948; ({ const Value t158735[] = {Value(0.2), Value(1.95)}; invoke(t158734, NM(1584), SITE(106998), t158735, uint32_t(2)); }); });
return undefined;
}
// function 76118
Value w11838(const Call& c) { (void)c;   const Value K_72971 = c.fn->held_()[0]; const Value S37_72967 = c.fn->held_()[1];   
return ({ const Value t158804 = K_72971; ({ const Value t158805[] = {add(get(S37_72967, NM(114), SITE(107035)), Value(0.7)), Value((num(get(S37_72967, NM(139), SITE(107036))) - 0.5)), ({ Obj* t158806 = object(6); copyInto(t158806, ({ const Value t158807 = K_72971; ({ const Value t158808[] = {Value(double(i32(num(get(S37_72967, NM(141), SITE(107037)))) & i32(1023.0)))}; invoke(t158807, NM(379), SITE(107038), t158808, uint32_t(1)); }); })); t158806->put(NM(144), TX(1197)); t158806->put(NM(718), TX(1261)); t158806->put(NM(145), Value((-1.0))); t158806->put(NM(104), Value(2.0)); t158806->put(NM(105), TX(2056)); Value{t158806}; })}; invoke(t158804, NM(157), SITE(107039), t158805, uint32_t(3)); }); });
}
// loading 76469
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value K_73120 = c[0]; Value i_73121 = c[1]; Value T5_73122 = c[2]; 
Value z_73123 = get(i_73121, NM(139), SITE(107334)); Value mat5_73124 = get(T5_73122, NM(270), SITE(107335)); Value P15_73125 = ({ const Value t159303[] = {K_73120, ({ const Value t159304 = K_73120; ({ const Value t159305[] = {get(i_73121, NM(78), SITE(107336)), z_73123}; invoke(t159304, NM(323), SITE(107337), t159305, uint32_t(2)); }); }), add(({ const Value t159306 = K_73120; ({ const Value t159307[] = {({ const Value t159308 = get(K_73120, NM(79), SITE(107338)); ({ const Value t159309[] = {get(i_73121, NM(78), SITE(107339)), z_73123}; invoke(t159308, NM(54), SITE(107340), t159309, uint32_t(2)); }); }), z_73123}; invoke(t159306, NM(324), SITE(107341), t159307, uint32_t(2)); }); }), Value(1.0)), get(T5_73122, NM(265), SITE(107342)), get(T5_73122, NM(49), SITE(107343))}; call(G.pen4_2165, undefined, t159303, uint32_t(5)); });
if ((({ Value t159312 = ({ const Value t159310 = P15_73125; ({ const Value t159311[] = {Value((-26.0))}; invoke(t159310, NM(114), SITE(107344), t159311, uint32_t(1)); }); }); less(t159312, get(K_73120, NM(327), SITE(107345)), 1); }) || ({ Value t159315 = ({ const Value t159313 = P15_73125; ({ const Value t159314[] = {Value(26.0)}; invoke(t159313, NM(114), SITE(107346), t159314, uint32_t(1)); }); }); less(t159315, get(get(K_73120, NM(113), SITE(107347)), NM(7), SITE(107348)), 0); }))) {
return undefined;
}
(void)({ const Value t159316 = P15_73125; ({ const Value t159317[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t159318[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_73124, undefined, t159318, uint32_t(1)); })}; invoke(t159316, NM(113), SITE(107349), t159317, uint32_t(5)); }); });
(void)({ const Value t159319 = P15_73125; ({ const Value t159320[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t159321[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_73124, undefined, t159321, uint32_t(1)); })}; invoke(t159319, NM(275), SITE(107350), t159320, uint32_t(2)); }); });
{ double e_73126 = 0.0;
for (; (e_73126 < 3.0); (e_73126 = (e_73126 + 1.0))) {
(void)({ const Value t159323 = P15_73125; ({ const Value t159324[] = {Value(((-20.4) + (e_73126 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t159325[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73124, undefined, t159325, uint32_t(1)); })}; invoke(t159323, NM(113), SITE(107351), t159324, uint32_t(5)); }); });
} }
(void)({ const Value t159326 = P15_73125; ({ const Value t159327[] = {TX(8172), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t159328 = K_73120; ({ const Value t159329[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t159328, NM(263), SITE(107352), t159329, uint32_t(2)); }); })}; invoke(t159326, NM(39), SITE(107353), t159327, uint32_t(5)); }); });
(void)({ Value t159330 = add(get(i_73121, NM(78), SITE(107354)), Value(19.0)); Value t159331 = add(z_73123, Value(2.0)); f2757(K_73120, TX(2060), t159330, t159331, Value(9.0), Value(double(i32(num(get(i_73121, NM(137), SITE(107355)))) & i32(15.0))), mat5_73124, undefined, undefined); });
(void)({ const Value t159332 = K_73120; ({ const Value t159333[] = {made(SHAPE(462), {TX(141), add(get(i_73121, NM(78), SITE(107356)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1293), Value(0.0), Value(1.0), Value(true)}), Value((num(z_73123) - 0.8)), Value(function(w11884, "", 1, {K_73120, z_73123}, 2))}; invoke(t159332, NM(1513), SITE(107357), t159333, uint32_t(3)); }); });
(void)({ const Value t159334[] = {K_73120, ({ const Value t159335[] = {K_73120, get(i_73121, NM(137), SITE(107358)), Value((-1.0))}; call(G.day10_2419, undefined, t159335, uint32_t(3)); }), Value(function(w11885, "", 0, {P15_73125, mat5_73124, K_73120, i_73121, z_73123}, 2))}; call(G.show_2421, undefined, t159334, uint32_t(3)); });
return undefined;
}
// kilns 77709
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73652 = c[0]; Value i_73653 = c[1]; Value T5_73654 = c[2]; 
const Value t160398 = T5_73654; needObject(t160398); Value r_73655 = get(t160398, NM(158), SITE(107947)); Value P15_73656 = ({ const Value t160399[] = {K_73652, get(T5_73654, NM(114), SITE(107948)), add(get(T5_73654, NM(8), SITE(107949)), Value(1.0)), get(T5_73654, NM(265), SITE(107950)), get(T5_73654, NM(49), SITE(107951))}; call(G.pen5_2513, undefined, t160399, uint32_t(5)); }); const Value t160400 = K_73652; needObject(t160400); Value c2_73657 = get(t160400, NM(160), SITE(107952)); Value time_73658 = get(t160400, NM(154), SITE(107953)); double n3_73659 = (3.0 + double(i32((num(({ const Value t160401[] = {Value(1.0)}; call(r_73655, undefined, t160401, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160402 = 0.9; set(c2_73657, NM(183), Value(t160402), SITE(107954)); t160402; });
(void)({ const Value t160403 = P15_73656; ({ const Value t160404[] = {Value((((-n3_73659) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t160405 = T5_73654; ({ const Value t160406[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t160405, NM(270), SITE(107955), t160406, uint32_t(1)); }); })}; invoke(t160403, NM(113), SITE(107956), t160404, uint32_t(5)); }); });
(void)({ const Value t160407 = P15_73656; ({ const Value t160408[] = {listed({listed({Value((((-n3_73659) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_73659) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_73659) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t160409 = T5_73654; ({ const Value t160410[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t160409, NM(270), SITE(107957), t160410, uint32_t(1)); }); })}; invoke(t160407, NM(275), SITE(107958), t160408, uint32_t(2)); }); });
{ double j_73660 = 0.0;
for (; (j_73660 < n3_73659); (j_73660 = (j_73660 + 1.0))) {
{
double a2_73661 = (((j_73660 - (n3_73659 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t160412 = P15_73656; ({ const Value t160413[] = {listed({listed({Value((a2_73661 - 4.0)), Value(0.0)}), listed({Value((a2_73661 - 4.6)), Value(6.0), Value((a2_73661 - 1.0)), Value(10.6)}), listed({Value((a2_73661 - 0.9)), Value(12.0)}), listed({Value((a2_73661 + 0.9)), Value(12.0)}), listed({Value((a2_73661 + 1.0)), Value(10.6)}), listed({Value((a2_73661 + 4.6)), Value(6.0), Value((a2_73661 + 4.0)), Value(0.0)})}), ({ const Value t160414 = T5_73654; ({ const Value t160415[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t160414, NM(270), SITE(107959), t160415, uint32_t(1)); }); })}; invoke(t160412, NM(513), SITE(107960), t160413, uint32_t(2)); }); });
(void)({ const Value t160416 = P15_73656; ({ const Value t160417[] = {listed({listed({Value((a2_73661 - 1.0)), Value(0.0)}), listed({Value((a2_73661 - 1.0)), Value(2.2), Value(a2_73661), Value(2.3)}), listed({Value((a2_73661 + 1.0)), Value(2.2), Value((a2_73661 + 1.0)), Value(0.0)})}), ({ const Value t160418 = K_73652; ({ const Value t160419[] = {({ const Value t160420 = K_73652; ({ const Value t160421[] = {({ const Value t160422 = get(K_73652, NM(192), SITE(107961)); ({ const Value t160423[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t160422, NM(297), SITE(107962), t160423, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_73660, 2.0)) ? (0.9 * num(get(get(K_73652, NM(192), SITE(107963)), NM(224), SITE(107964)))) : 0.0))}; invoke(t160420, NM(264), SITE(107965), t160421, uint32_t(3)); }); })}; invoke(t160418, NM(263), SITE(107966), t160419, uint32_t(1)); }); })}; invoke(t160416, NM(513), SITE(107967), t160417, uint32_t(2)); }); });
if (less(get(T5_73654, NM(265), SITE(107968)), Value(1.6), 1)) {
(void)({ const Value t160424 = P15_73656; ({ const Value t160425[] = {({ const Value t160426 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t160427[] = {Value(function(w11982, "", 1, {Value(a2_73661)}, 2))}; invoke(t160426, NM(16), SITE(107969), t160427, uint32_t(1)); }); }), ({ const Value t160428 = K_73652; ({ const Value t160429[] = {G.BLACK11_2505, Value(0.22)}; invoke(t160428, NM(263), SITE(107970), t160429, uint32_t(2)); }); }), Value(0.7)}; invoke(t160424, NM(276), SITE(107971), t160425, uint32_t(3)); }); });
}
if ((Jmod(j_73660, 2.0) == 0.0)) {
{ double e_73663 = 0.0;
for (; (e_73663 < 6.0); (e_73663 = (e_73663 + 1.0))) {
{
Value u_73664 = ({ double t160431 = e_73663; f61(time_73658, 0.06, t160431, Value(6.0), Value((j_73660 * 0.2))); });
(void)({ Value t160439 = ({ const Value t160432 = P15_73656; ({ const Value t160433[] = {Value((a2_73661 + (num(u_73664) * 14.0)))}; invoke(t160432, NM(114), SITE(107972), t160433, uint32_t(1)); }); }); Value t160440 = ({ const Value t160434 = P15_73656; ({ const Value t160435[] = {Value((12.5 + (num(u_73664) * 13.0)))}; invoke(t160434, NM(271), SITE(107973), t160435, uint32_t(1)); }); }); double t160441 = ({ double t160436 = (0.7 + (num(u_73664) * 3.0)); (t160436 * num(get(T5_73654, NM(265), SITE(107974)))); }); Value t160442 = ({ const Value t160437 = K_73652; ({ const Value t160438[] = {get(get(K_73652, NM(192), SITE(107975)), NM(303), SITE(107976)), get(get(K_73652, NM(192), SITE(107977)), NM(49), SITE(107978)), Value(0.25)}; invoke(t160437, NM(264), SITE(107979), t160438, uint32_t(3)); }); }); double t160443 = (0.4 * (1.0 - num(u_73664))); f69(c2_73657, t160439, t160440, t160441, t160442, Value(t160443), Value(e_73663)); });
}
} }
}
if (truthy(({ const bool t160444 = less(get(get(K_73652, NM(192), SITE(107980)), NM(224), SITE(107981)), Value(0.01), 1); !t160444 ? Value(t160444) : Value(Jmod(j_73660, 2.0)); }))) {
(void)({ const Value t160445[] = {K_73652, ({ const Value t160446 = P15_73656; ({ const Value t160447[] = {Value(a2_73661)}; invoke(t160446, NM(114), SITE(107982), t160447, uint32_t(1)); }); }), ({ const Value t160448 = P15_73656; ({ const Value t160449[] = {Value(1.0)}; invoke(t160448, NM(271), SITE(107983), t160449, uint32_t(1)); }); }), Value((5.0 * num(get(T5_73654, NM(265), SITE(107984))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_73652, NM(192), SITE(107985)), NM(224), SITE(107986)))))}; call(G.glow3_2514, undefined, t160445, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 80004
Value w12111(const Call& c) { (void)c;   const double a2_74748 = num(c.fn->held_()[0]);  Value q2_74749 = c[0]; 
return listed({listed({add(Value(a2_74748), q2_74749), Value(3.9)}), listed({add(Value(a2_74748), q2_74749), Value(5.6)})});
}
// cyclos 80533
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value K_75153 = c[0]; Value q2_75154 = c[1]; Value T5_75155 = c[2]; 
Value f3_75156 = get(T5_75155, NM(182), SITE(110820)); bool ride6_75157 = less(({ const Value t164908 = T5_75155; ({ const Value t164909[] = {Value(1.0)}; invoke(t164908, NM(158), SITE(110821), t164909, uint32_t(1)); }); }), Value(0.5), 0); double n3_75158 = (ride6_75157 ? 2.0 : 3.0);
{ double j_75159 = 0.0;
for (; (j_75159 < n3_75158); (j_75159 = (j_75159 + 1.0))) {
{
double dir_75160 = (less(({ const Value t164911 = T5_75155; ({ const Value t164912[] = {Value(2.0)}; invoke(t164911, NM(158), SITE(110822), t164912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75161 = (ride6_75157 ? (Jmod((Jmod(({ double t164916 = ({ double t164913 = (num(get(K_75153, NM(154), SITE(110823))) * 1.9); (t164913 + (j_75159 * 5.0)); }); (t164916 + (num(({ const Value t164914 = T5_75155; ({ const Value t164915[] = {Value(3.0)}; invoke(t164914, NM(158), SITE(110824), t164915, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_75159 * 2.7) - 3.0)); Value X_75162 = add(get(q2_75154, NM(78), SITE(110825)), Value((dir_75160 * u_75161))); const Value t164918 = listOf(({ const Value t164917[] = {K_75153, X_75162, get(q2_75154, NM(139), SITE(110826))}; call(G.foot4_2560, undefined, t164917, uint32_t(3)); })); Value x_75163 = element(t164918, 0.0); Value y_75164 = element(t164918, 1.0); Value m3_75165 = element(t164918, 2.0); Value P15_75166 = ({ const Value t164919[] = {K_75153, x_75163, y_75164, m3_75165, get(T5_75155, NM(269), SITE(110827)), Value(dir_75160)}; call(G.pen5_2513, undefined, t164919, uint32_t(6)); }); Value a2_75167 = get(get(K_75153, NM(160), SITE(110828)), NM(30), SITE(110829));
if (ride6_75157) {
(void)({ Value t164922 = get(K_75153, NM(160), SITE(110830)); ({ const double t164921 = (num(a2_75167) * num(({ const Value t164920[] = {Value(std::fabs(u_75161)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t164920, uint32_t(3)); }))); set(t164922, NM(30), Value(t164921), SITE(110831)); t164921; }); });
}
(void)({ const double t164923 = 0.9; set(get(K_75153, NM(160), SITE(110832)), NM(183), Value(t164923), SITE(110833)); t164923; });
for (Walk t164924(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t164924.next();) { const Value t164925 = listOf(t164924.now()); Value b_75169 = element(t164925, 0.0); Value R5_75170 = element(t164925, 1.0);
{
(void)({ const Value t164926 = P15_75166; ({ const Value t164927[] = {b_75169, R5_75170, R5_75170, null, Value(true)}; invoke(t164926, NM(262), SITE(110834), t164927, uint32_t(5)); }); });
if (less(m3_75165, Value(7.0), 1)) {
{ double e_75171 = 0.0;
for (; (e_75171 < 3.0); (e_75171 = (e_75171 + 1.0))) {
{
double g_75172 = ({ double t164930 = (({ double t164929 = e_75171; (t164929 * G.TAU41_2584); }) / 6.0); (t164930 + (ride6_75157 ? (u_75161 / num(R5_75170)) : 0.0)); });
(void)({ const Value t164931 = P15_75166; ({ const Value t164932[] = {listed({listed({listed({Value((num(b_75169) - (std::cos(g_75172) * num(R5_75170)))), Value((num(R5_75170) - (std::sin(g_75172) * num(R5_75170))))}), listed({add(b_75169, Value((std::cos(g_75172) * num(R5_75170)))), add(R5_75170, Value((std::sin(g_75172) * num(R5_75170))))})})}), ({ const Value t164933 = K_75153; ({ const Value t164934[] = {get(K_75153, NM(49), SITE(110835)), Value(0.4)}; invoke(t164933, NM(263), SITE(110836), t164934, uint32_t(2)); }); }), Value(0.5)}; invoke(t164931, NM(276), SITE(110837), t164932, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t164935 = P15_75166; ({ const Value t164936[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t164937[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_75156, undefined, t164937, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_75165))))}; invoke(t164935, NM(276), SITE(110838), t164936, uint32_t(3)); }); });
(void)({ const Value t164938 = P15_75166; ({ const Value t164939[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t164940[] = {({ Value t164942 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t164942, Jmod(double(i32(num(({ Value t164941 = get(q2_75154, NM(141), SITE(110839)); add(t164941, Value(j_75159)); }))) & i32(255.0)), 3.0)); })}; call(f3_75156, undefined, t164940, uint32_t(1)); })}; invoke(t164938, NM(513), SITE(110840), t164939, uint32_t(2)); }); });
(void)({ const Value t164943 = P15_75166; ({ const Value t164944[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t164945[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_75156, undefined, t164945, uint32_t(1)); })}; invoke(t164943, NM(513), SITE(110841), t164944, uint32_t(2)); }); });
if ((ride6_75157 || (j_75159 == 0.0))) {
{
(void)({ const Value t164946 = P15_75166; ({ const Value t164947[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t164948[] = {({ Value t164949 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t164949, double(i32(num(get(q2_75154, NM(141), SITE(110842)))) & i32(1.0))); })}; call(f3_75156, undefined, t164948, uint32_t(1)); })}; invoke(t164946, NM(275), SITE(110843), t164947, uint32_t(2)); }); });
(void)({ const Value t164950 = P15_75166; ({ const Value t164951[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t164952[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_75156, undefined, t164952, uint32_t(1)); })}; invoke(t164950, NM(262), SITE(110844), t164951, uint32_t(4)); }); });
}
}
double s2_75168 = (ride6_75157 ? (std::sin((u_75161 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t164953 = P15_75166; ({ const Value t164954[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_75168))}), listed({Value((-0.62)), Value((0.26 + s2_75168))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_75168))}), listed({Value((-0.54)), Value((0.26 - s2_75168))})})}), ({ const Value t164955[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_75156, undefined, t164955, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_75165))))}; invoke(t164953, NM(276), SITE(110845), t164954, uint32_t(3)); }); });
(void)({ const Value t164956 = P15_75166; ({ const Value t164957[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t164958[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_75156, undefined, t164958, uint32_t(1)); })}; invoke(t164956, NM(275), SITE(110846), t164957, uint32_t(2)); }); });
(void)({ const Value t164959 = P15_75166; ({ const Value t164960[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t164961[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_75156, undefined, t164961, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_75165))))}; invoke(t164959, NM(276), SITE(110847), t164960, uint32_t(3)); }); });
if (less(m3_75165, Value(3.0), 1)) {
(void)({ const Value t164962[] = {K_75153, ({ const Value t164963 = P15_75166; ({ const Value t164964[] = {Value((-0.6))}; invoke(t164963, NM(114), SITE(110848), t164964, uint32_t(1)); }); }), y_75164, m3_75165, Value(1.84), Value(0.24)}; call(G.cone4_2558, undefined, t164962, uint32_t(6)); });
}
(void)({ const Value t164965 = P15_75166; ({ const Value t164966[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t164967[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75156, undefined, t164967, uint32_t(1)); }), Value(false)}; invoke(t164965, NM(262), SITE(110849), t164966, uint32_t(5)); }); });
(void)({ const Value t164968 = a2_75167; set(get(K_75153, NM(160), SITE(110850)), NM(30), t164968, SITE(110851)); t164968; });
}
} }
return undefined;
}
// cape 80961
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value X_75442 = c[0]; Value z_75443 = c[1]; Value base10_75444 = c[2]; Value k_75445 = c[3]; Value sd_75446 = c[4]; Value w_75447 = c[5]; Value land2_75448 = c[6]; 
Value n3_75449 = ({ const Value t165694[] = {sd_75446, k_75445, X_75442, z_75443}; call(G.roll_2634, undefined, t165694, uint32_t(4)); }); double off3_75450 = Jmax(0.0, (num(z_75443) - 45.0)); Value side7_75451 = ({ const Value t165695[] = {sd_75446, Value(616.0), Value((num(X_75442) / 5200.0))}; call(G.noise_261, undefined, t165695, uint32_t(3)); }); Value low9_75452 = ({ Value t165697 = add(base10_75444, Value(((num(({ const Value t165696[] = {Value(off3_75450), Value(10.0), Value(220.0)}; call(G.ease_259, undefined, t165696, uint32_t(3)); })) * 3.0) * num(n3_75449)))); add(t165697, Value(((Jmin(off3_75450, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_75449)))))); });
if (less(z_75443, Value(2400.0), 0)) {
return low9_75452;
}
Value a2_75453 = ({ const Value t165698[] = {sd_75446, k_75445, Value((num(X_75442) / ((num(z_75443) * 0.2) + 700.0)))}; call(G.ridge4_2635, undefined, t165698, uint32_t(3)); }); Value b_75454 = ({ const Value t165699[] = {sd_75446, add(k_75445, Value(40.0)), Value((num(X_75442) / ((num(z_75443) * 0.06) + 190.0)))}; call(G.ridge4_2635, undefined, t165699, uint32_t(3)); }); double high4_75455 = (less(z_75443, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_75451))));
double top3_75456 = high4_75455; double most2_75457 = 9999.0;
if (less(z_75443, Value(20000.0), 0)) {
{
for (Walk t165700(({ const Value t165701 = get(land2_75448, NM(360), SITE(111347)); ({ const Value t165702[] = {Value((num(X_75442) - 6000.0)), add(X_75442, Value(6000.0))}; invoke(t165701, NM(75), SITE(111348), t165702, uint32_t(2)); }); })); t165700.next();) { Value q2_75458 = t165700.now();
if (equal(get(q2_75458, NM(57), SITE(111349)), TX(2160))) {
{
double a3_75459 = ({ double t165703 = std::fabs((num(X_75442) - num(get(q2_75458, NM(78), SITE(111350))))); (t165703 / num(get(q2_75458, NM(371), SITE(111351)))); });
if (less(z_75443, get(q2_75458, NM(620), SITE(111352)), 0)) {
(void)(most2_75457 = ({ double t165708 = most2_75457; Jmin(t165708, num(({ Value t165707 = ({ Value t165705 = ({ Value t165704 = add(get(q2_75458, NM(192), SITE(111353)), Value(0.6)); add(t165704, Value(((num(get(q2_75458, NM(620), SITE(111354))) - num(z_75443)) * 0.07))); }); add(t165705, Value(((Jmax(0.0, (a3_75459 - 1.0)) * num(get(q2_75458, NM(371), SITE(111355)))) * 0.22))); }); add(t165707, Value((1800.0 * num(({ const Value t165706[] = {Value(a3_75459), Value(1.6), Value(3.2)}; call(G.ease_259, undefined, t165706, uint32_t(3)); }))))); }))); }));
} else {
(void)(top3_75456 = ({ double t165710 = top3_75456; (t165710 * num(({ const Value t165709[] = {Value(a3_75459), Value(0.85), Value(1.55)}; call(G.ease_259, undefined, t165709, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t165715 = most2_75457; Jmin(t165715, num(add(low9_75452, Value(({ double t165714 = ({ double t165712 = top3_75456; (t165712 * num(({ const Value t165711[] = {Value(std::log(num(z_75443))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_259, undefined, t165711, uint32_t(3)); }))); }); (t165714 * ({ double t165713 = (0.34 + (0.56 * Jpow(num(a2_75453), 1.6))); (t165713 + (((0.22 * num(b_75454)) * num(b_75454)) * num(a2_75453))); })); }))))); }));
}
// boma 81678
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value K_75712 = c[0]; Value i_75713 = c[1]; Value T5_75714 = c[2]; 
const Value t166390 = T5_75714; needObject(t166390); Value r_75715 = get(t166390, NM(158), SITE(111711)); Value P15_75716 = ({ const Value t166391[] = {K_75712, T5_75714}; call(G.P02_2627, undefined, t166391, uint32_t(2)); }); Value mud_75717 = ({ const Value t166392 = T5_75714; ({ const Value t166393[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t166392, NM(270), SITE(111712), t166393, uint32_t(1)); }); });
{ double e_75720 = 0.0;
for (; (e_75720 < 5.0); (e_75720 = (e_75720 + 1.0))) {
{
double a2_75721 = ({ double t166396 = ((-24.0) + (e_75720 * 11.0)); (t166396 + (2.0 * num(({ const Value t166395[] = {Value(e_75720)}; call(r_75715, undefined, t166395, uint32_t(1)); })))); });
(void)({ const Value t166397 = P15_75716; ({ const Value t166398[] = {listed({listed({Value(a2_75721), Value(0.0)}), listed({Value(a2_75721), Value(1.2), Value((a2_75721 + 0.8)), Value(1.5)}), listed({Value((a2_75721 + 3.0)), Value(1.9), Value((a2_75721 + 5.6)), Value(1.5)}), listed({Value((a2_75721 + 6.4)), Value(1.2), Value((a2_75721 + 6.4)), Value(0.0)})}), mud_75717}; invoke(t166397, NM(513), SITE(111713), t166398, uint32_t(2)); }); });
(void)({ const Value t166399 = P15_75716; ({ const Value t166400[] = {listed({listed({Value((a2_75721 + 2.4)), Value(0.0)}), listed({Value((a2_75721 + 2.4)), Value(1.1)}), listed({Value((a2_75721 + 3.2)), Value(1.1)}), listed({Value((a2_75721 + 3.2)), Value(0.0)})}), ({ const Value t166401[] = {K_75712, Value(0.6)}; call(G.shade6_2629, undefined, t166401, uint32_t(2)); })}; invoke(t166399, NM(275), SITE(111714), t166400, uint32_t(2)); }); });
if (less(get(T5_75714, NM(265), SITE(111715)), Value(3.0), 1)) {
(void)({ const Value t166402 = P15_75716; ({ const Value t166403[] = {listed({listed({listed({Value((a2_75721 + 0.4)), Value(0.7)}), listed({Value((a2_75721 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_75721 + 1.0)), Value(1.2)}), listed({Value((a2_75721 + 5.6)), Value(1.2)})})}), ({ const Value t166404[] = {K_75712, Value(0.12)}; call(G.shade6_2629, undefined, t166404, uint32_t(2)); }), Value(0.7)}; invoke(t166402, NM(276), SITE(111716), t166403, uint32_t(3)); }); });
}
}
} }
Value d_75718 = ({ const Value t166405[] = {K_75712, get(i_75713, NM(137), SITE(111717))}; call(G.day10_2419, undefined, t166405, uint32_t(2)); }); Value l_75719 = Value(array());
{ double e_75722 = 0.0;
for (; (e_75722 < 5.0); (e_75722 = (e_75722 + 1.0))) {
(void)({ const Value t166407 = K_75712; ({ const Value t166408[] = {((e_75722 == 3.0) ? TX(1019) : TX(1488)), Value(({ double t166409 = (num(get(i_75713, NM(78), SITE(111718))) - 14.0); (t166409 + (e_75722 * 6.4)); })), Value((num(get(i_75713, NM(139), SITE(111719))) - 1.0)), made(SHAPE(1854), {Value((truthy(double(i32(e_75722) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_75722) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t166410 = get(K_75712, NM(154), SITE(111720)); add(t166410, Value(e_75722)); }), TX(7575), Value(double(i32(e_75722) & i32(3.0)))})}; invoke(t166407, NM(1087), SITE(111721), t166408, uint32_t(4)); }); });
} }
{ double e_75723 = 0.0;
for (; (e_75723 < 40.0); (e_75723 = (e_75723 + 1.0))) {
{
double a2_75724 = ((-31.0) + (e_75723 * 1.6));
(void)({ const Value t166412 = l_75719; ({ const Value t166413[] = {listed({listed({Value(a2_75724), Value(0.0)}), listed({Value((a2_75724 + (1.3 * (num(({ const Value t166414[] = {get(i_75713, NM(137), SITE(111722)), Value(e_75723)}; call(G.hash_260, undefined, t166414, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t166415[] = {Value(e_75723), get(i_75713, NM(137), SITE(111723))}; call(G.hash_260, undefined, t166415, uint32_t(2)); })))))})}), listed({listed({Value((a2_75724 + 0.6)), Value(0.0)}), listed({Value((a2_75724 - 0.5)), Value(0.9)})})}; invoke(t166412, NM(2), SITE(111724), t166413, uint32_t(2)); }); });
}
} }
(void)({ const Value t166416 = P15_75716; ({ const Value t166417[] = {l_75719, ({ const Value t166418 = T5_75714; ({ const Value t166419[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t166418, NM(270), SITE(111725), t166419, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75714, NM(265), SITE(111726))))))}; invoke(t166416, NM(276), SITE(111727), t166417, uint32_t(3)); }); });
(void)({ const Value t166420[] = {K_75712, d_75718, Value(function(w12240, "", 0, {K_75712, i_75713}, 2))}; call(G.show_2421, undefined, t166420, uint32_t(3)); });
if (less(get(get(K_75712, NM(192), SITE(111728)), NM(224), SITE(111729)), Value(0.01), 1)) {
(void)({ const Value t166421[] = {K_75712, Value((1.0 - num(d_75718))), Value(function(w12241, "", 0, {K_75712, P15_75716}, 2))}; call(G.show_2421, undefined, t166421, uint32_t(3)); });
}
return undefined;
}
// function 82021
Value w12273(const Call& c) { (void)c;     Value a2_75973 = c[0]; 
return listed({a2_75973, Value(4.0)});
}
// caravan 82212
Value w12295(const Call& c) { Globals& G = *now_; (void)c;     Value K_76102 = c[0]; Value q2_76103 = c[1]; Value T5_76104 = c[2]; 
double dir_76105 = (less(({ const Value t167638 = T5_76104; ({ const Value t167639[] = {Value(1.0)}; invoke(t167638, NM(158), SITE(112445), t167639, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167641 = listOf(({ const Value t167640[] = {K_76102, T5_76104, Value(0.9), Value(36.0)}; call(G.pace2_2655, undefined, t167640, uint32_t(4)); })); Value u_76106 = element(t167641, 0.0); Value a2_76107 = element(t167641, 1.0); double n3_76108 = (3.0 + double(i32((num(({ const Value t167642 = T5_76104; ({ const Value t167643[] = {Value(2.0)}; invoke(t167642, NM(158), SITE(112446), t167643, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_76109 = get(T5_76104, NM(182), SITE(112447));
(void)({ const Value t167644[] = {K_76102, a2_76107, Value(function(w12296, "", 0, {K_76102, q2_76103, Value(dir_76105), u_76106, Value(n3_76108), T5_76104, f3_76109}, 2))}; call(G.faded_2656, undefined, t167644, uint32_t(3)); });
return undefined;
}
// function 82292
Value w12304(const Call& c) { Globals& G = *now_; (void)c;   const double n3_76163 = num(c.fn->held_()[0]); const Value K_76157 = c.fn->held_()[1]; const Value q2_76158 = c.fn->held_()[2]; const double dir_76160 = num(c.fn->held_()[3]); const Value u_76161 = c.fn->held_()[4]; const Value T5_76159 = c.fn->held_()[5];   
{ double j_76169 = 0.0;
for (; (j_76169 < n3_76163); (j_76169 = (j_76169 + 1.0))) {
(void)({ const Value t167789 = K_76157; ({ const Value t167790[] = {TX(1487), ({ Value t167791 = get(q2_76158, NM(78), SITE(112561)); add(t167791, Value((dir_76160 * (num(u_76161) - (j_76169 * 3.0))))); }), ({ Value t167792 = get(q2_76158, NM(139), SITE(112562)); add(t167792, Value((Jmod(j_76169, 2.0) * 1.1))); }), made(SHAPE(1864), {Value(dir_76160), Value(({ double t167793 = (num(u_76161) * 1.6); (t167793 + j_76169); })), ({ Value t167794 = get(K_76157, NM(154), SITE(112563)); add(t167794, Value(j_76169)); }), ({ Value t167796 = listed({TX(8243), TX(7929), TX(8267)}); element(t167796, Jmod(double(i32(num(({ double t167795 = j_76169; add(Value(t167795), get(q2_76158, NM(141), SITE(112564))); }))) & i32(255.0)), 3.0)); }), TX(8244)})}; invoke(t167789, NM(1087), SITE(112565), t167790, uint32_t(4)); }); });
} }
double X_76164 = (({ Value t167797 = get(q2_76158, NM(78), SITE(112566)); (num(t167797) - (dir_76160 * ((n3_76163 * 3.0) - num(u_76161)))); }) - (dir_76160 * 0.4));
(void)({ const Value t167798 = K_76157; ({ const Value t167799[] = {Value(X_76164), Value((num(get(q2_76158, NM(139), SITE(112567))) - 0.3)), ({ Obj* t167800 = object(4); copyInto(t167800, ({ const Value t167801 = K_76157; ({ const Value t167802[] = {get(q2_76158, NM(141), SITE(112568))}; invoke(t167801, NM(379), SITE(112569), t167802, uint32_t(1)); }); })); t167800->put(NM(145), Value(dir_76160)); t167800->put(NM(142), Value((num(u_76161) * 4.2))); t167800->put(NM(58), TX(1266)); Value{t167800}; })}; invoke(t167798, NM(157), SITE(112570), t167799, uint32_t(3)); }); });
const Value t167804 = listOf(({ const Value t167803[] = {K_76157, Value(X_76164), Value((num(get(q2_76158, NM(139), SITE(112571))) - 0.3))}; call(G.foot4_2560, undefined, t167803, uint32_t(3)); })); Value x_76165 = element(t167804, 0.0); Value y_76166 = element(t167804, 1.0); Value m3_76167 = element(t167804, 2.0); Value P15_76168 = ({ const Value t167805[] = {K_76157, x_76165, y_76166, m3_76167, get(T5_76159, NM(269), SITE(112572)), Value(dir_76160)}; call(G.pen5_2513, undefined, t167805, uint32_t(6)); });
(void)({ const Value t167806 = P15_76168; ({ const Value t167807[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t167808 = T5_76159; ({ const Value t167809[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t167808, NM(182), SITE(112573), t167809, uint32_t(1)); }); })}; invoke(t167806, NM(275), SITE(112574), t167807, uint32_t(2)); }); });
return undefined;
}
// function 83754
Value w12391(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76441 = c.fn->held_()[0];   
(void)({ const Value t168260 = S37_76441; ({ const Value t168261[] = {Value((-2.5)), made(SHAPE(1827), {Value(0.1), TX(951), Value(1.0), Value(1.0)})}; invoke(t168260, NM(157), SITE(112810), t168261, uint32_t(2)); }); });
(void)({ const Value t168262[] = {S37_76441, Value(0.9), Value(0.0)}; call(G.table7_2697, undefined, t168262, uint32_t(3)); });
(void)({ const Value t168263[] = {S37_76441, Value(2.6), Value(1.0)}; call(G.table7_2697, undefined, t168263, uint32_t(3)); });
return undefined;
}
// function 83782
Value w12395(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76451 = c.fn->held_()[0]; const Value K_76454 = c.fn->held_()[1];   
{ double e_76455 = 0.0;
for (; (e_76455 < 5.0); (e_76455 = (e_76455 + 1.0))) {
{
double x_76456 = ((-1.55) + (e_76455 * 0.7));
(void)f2824(S37_76451, x_76456, 0.04, 0.64, 0.16, undefined);
(void)({ double t168304 = (0.24 + (0.14 * num(({ const Value t168300 = S37_76451; ({ const Value t168301[] = {Value((20.0 + e_76455))}; invoke(t168300, NM(158), SITE(112825), t168301, uint32_t(1)); }); })))); Value t168305 = ({ Value t168303 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t168303, Jmod(double(i32(num(({ double t168302 = e_76455; add(Value(t168302), get(S37_76451, NM(141), SITE(112826))); }))) & i32(31.0)), 5.0)); }); f2822(S37_76451, x_76456, 0.18, 0.56, t168304, t168305, 5.0, (e_76455 * 7.0)); });
}
} }
(void)({ const Value t168306[] = {K_76454, add(get(S37_76451, NM(114), SITE(112827)), Value(2.2)), add(get(S37_76451, NM(139), SITE(112828)), Value(0.2)), Value(double(i32(num(get(S37_76451, NM(141), SITE(112829)))) & i32(4095.0))), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}; call(G.farmer_2562, undefined, t168306, uint32_t(5)); });
return undefined;
}
// helmets 83873
Value w12408(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76487 = c[0]; 
const Value t168444 = S37_76487; needObject(t168444); Value P15_76488 = get(t168444, NM(794), SITE(112912)); Value mat5_76489 = get(t168444, NM(270), SITE(112913));
(void)({ const Value t168445 = P15_76488; ({ const Value t168446[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t168447[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76489, undefined, t168447, uint32_t(1)); }), get(S37_76487, NM(679), SITE(112914))}; invoke(t168445, NM(276), SITE(112915), t168446, uint32_t(3)); }); });
{ double k_76490 = 0.0;
for (; (k_76490 < 3.0); (k_76490 = (k_76490 + 1.0))) {
(void)({ const Value t168449 = P15_76488; ({ const Value t168450[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_76490 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_76490 * 0.6)))})})}), ({ const Value t168451[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_76489, undefined, t168451, uint32_t(1)); }), get(S37_76487, NM(679), SITE(112916))}; invoke(t168449, NM(276), SITE(112917), t168450, uint32_t(3)); }); });
} }
(void)({ const Value t168452 = S37_76487; ({ const Value t168453[] = {Value(function(w12409, "", 0, {S37_76487, P15_76488, mat5_76489}, 2))}; invoke(t168452, NM(585), SITE(112918), t168453, uint32_t(1)); }); });
(void)({ const Value t168454[] = {S37_76487, Value(2.5)}; call(G.seller2_2695, undefined, t168454, uint32_t(2)); });
(void)({ const Value t168455[] = {S37_76487, listed({Value(0.4)})}; call(G.buyers2_2696, undefined, t168455, uint32_t(2)); });
if (less(({ const Value t168456 = S37_76487; ({ const Value t168457[] = {Value(3.0)}; invoke(t168456, NM(158), SITE(112919), t168457, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t168458[] = {S37_76487, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6802, undefined, t168458, uint32_t(5)); });
}
return undefined;
}
// seagrape 85203
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76907 = c[0]; 
Value m3_76908 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_76910 = 0.0;
for (; (i_76910 < 9.0); (i_76910 = (i_76910 + 1.0))) {
{
double u_76911 = (((i_76910 / 8.0) * 2.0) - 1.0);
(void)({ const Value t169257 = m3_76908; ({ const Value t169258[] = {({ const Value t169259[] = {Value(({ double t169260 = (num(s2_76907) * 5.0); (t169260 + i_76910); })), Value((u_76911 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_76911 * u_76911))) * num(({ const Value t169261[] = {s2_76907, Value(i_76910)}; call(G.hash_260, undefined, t169261, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t169259, uint32_t(7)); })}; invoke(t169257, NM(2), SITE(113365), t169258, uint32_t(1)); }); });
}
} }
(void)({ const Value t169262 = m3_76908; ({ const Value t169263[] = {({ const Value t169264[] = {s2_76907, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t169264, uint32_t(7)); })}; invoke(t169262, NM(2), SITE(113366), t169263, uint32_t(1)); }); });
Value g_76909 = ({ const Value t169265[] = {m3_76908}; call(G.many3_2523, undefined, t169265, uint32_t(1)); });
(void)({ const Value t169266 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_76909, NM(363), t169266, SITE(113367)); t169266; });
return g_76909;
}
// function 86744
Value w12644(const Call& c) { (void)c;   const Value K_77779 = c.fn->held_()[0]; const Value q2_77780 = c.fn->held_()[1];  Value X_77783 = c[0]; 
return ({ const Value t171963 = get(K_77779, NM(79), SITE(114967)); ({ const Value t171964[] = {X_77783, get(q2_77780, NM(139), SITE(114968))}; invoke(t171963, NM(54), SITE(114969), t171964, uint32_t(2)); }); });
}
// function 87543
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value i_78199 = c[0]; 
return listed({get(i_78199, NM(78), SITE(115775)), ({ Value t173146 = G.SHORES2_2837; element(t173146, get(i_78199, NM(116), SITE(115776))); })});
}
// function 88829
Value w12804(const Call& c) { (void)c;     Value x_78784 = c[0]; 
return listed({x_78784, Value((f12796(x_78784) + 6.0))});
}
// function 89140
Value w12827(const Call& c) { (void)c;     Value __78986 = c[0]; Value e_78987 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_78987) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_78987) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_78987) * 0.5))), Value((-3.0))})});
}
// shellpickers 89395
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_79181 = c[0]; Value q2_79182 = c[1]; Value T5_79183 = c[2]; 
(void)({ const Value t176213 = K_79181; ({ const Value t176214[] = {get(q2_79182, NM(78), SITE(117376)), get(q2_79182, NM(139), SITE(117377)), ({ Obj* t176215 = object(5); copyInto(t176215, ({ const Value t176216 = K_79181; ({ const Value t176217[] = {get(q2_79182, NM(141), SITE(117378))}; invoke(t176216, NM(379), SITE(117379), t176217, uint32_t(1)); }); })); t176215->put(NM(144), TX(951)); t176215->put(NM(145), Value(1.0)); t176215->put(NM(104), Value(1.0)); t176215->put(NM(105), TX(8263)); Value{t176215}; })}; invoke(t176213, NM(157), SITE(117380), t176214, uint32_t(3)); }); });
(void)({ const Value t176218 = K_79181; ({ const Value t176219[] = {add(get(q2_79182, NM(78), SITE(117381)), Value(2.4)), add(get(q2_79182, NM(139), SITE(117382)), Value(1.0)), ({ Obj* t176220 = object(3); copyInto(t176220, ({ const Value t176221 = K_79181; ({ const Value t176222[] = {add(get(q2_79182, NM(141), SITE(117383)), Value(1.0))}; invoke(t176221, NM(379), SITE(117384), t176222, uint32_t(1)); }); })); t176220->put(NM(145), Value((-1.0))); t176220->put(NM(144), TX(1291)); Value{t176220}; })}; invoke(t176218, NM(157), SITE(117385), t176219, uint32_t(3)); }); });
(void)({ const Value t176223 = K_79181; ({ const Value t176224[] = {add(get(q2_79182, NM(78), SITE(117386)), Value(4.0)), get(q2_79182, NM(139), SITE(117387)), ({ Obj* t176225 = object(4); copyInto(t176225, ({ const Value t176226 = K_79181; ({ const Value t176227[] = {add(get(q2_79182, NM(141), SITE(117388)), Value(2.0))}; invoke(t176226, NM(379), SITE(117389), t176227, uint32_t(1)); }); })); t176225->put(NM(164), Value(0.6)); t176225->put(NM(144), TX(951)); t176225->put(NM(145), Value((-1.0))); Value{t176225}; })}; invoke(t176223, NM(157), SITE(117390), t176224, uint32_t(3)); }); });
Value P15_79184 = ({ const Value t176228[] = {K_79181, T5_79183}; call(G.S0_2864, undefined, t176228, uint32_t(2)); }); Value f3_79185 = get(T5_79183, NM(182), SITE(117391));
(void)({ const Value t176229 = P15_79184; ({ const Value t176230[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t176231[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_79185, undefined, t176231, uint32_t(1)); })}; invoke(t176229, NM(275), SITE(117392), t176230, uint32_t(2)); }); });
{ double e_79186 = 0.0;
for (; (e_79186 < 8.0); (e_79186 = (e_79186 + 1.0))) {
(void)({ const Value t176233 = P15_79184; ({ const Value t176234[] = {Value(({ double t176237 = ((-3.0) + (e_79186 * 0.5)); (t176237 + (num(({ const Value t176235 = T5_79183; ({ const Value t176236[] = {Value(e_79186)}; invoke(t176235, NM(158), SITE(117393), t176236, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t176238[] = {(truthy(double(i32(e_79186) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_79185, undefined, t176238, uint32_t(1)); }), Value(false)}; invoke(t176233, NM(262), SITE(117394), t176234, uint32_t(5)); }); });
} }
return undefined;
}
// day15 89971
Value w12918(const Call& c) { (void)c;     Value e_79466 = c[0]; 
return Value(less(get(e_79466, NM(224), SITE(117844)), Value(0.6), 0));
}
// function 90188
Value w12940(const Call& c) { (void)c;     Value e_79523 = c[0]; 
return Value(less(get(e_79523, NM(224), SITE(117866)), Value(0.3), 1));
}
// q 91333
Value w13028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79747 = c[0]; Value a2_79748 = c[1]; 
return ({ const Value t177362[] = {(truthy(get(self, NM(146), SITE(118137))) ? listed({Value(((num(element(v_79747, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_79747, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_79747, 2.0)) * 0.25) + 17.0))}) : v_79747), a2_79748}; call(G.css3_2960, undefined, t177362, uint32_t(2)); });
}
// lampDay 92640
Value w13177(const Call& c) { Globals& G = *now_; (void)c;     Value h4_80488 = c[0]; 
return Value(({ Value t179000 = ({ const Value t178998[] = {h4_80488, Value(5.4), Value(7.4)}; call(G.ease_259, undefined, t178998, uint32_t(3)); }); (num(t179000) * (1.0 - num(({ const Value t178999[] = {h4_80488, Value(19.6), Value(21.6)}; call(G.ease_259, undefined, t178999, uint32_t(3)); })))); }));
}
// function 97137
Value w13424(const Call& c) { (void)c;   const Value q2_81659 = c.fn->held_()[0]; const Value K_81658 = c.fn->held_()[1];  Value X_81660 = c[0]; 
return (less(get(q2_81659, NM(139), SITE(120756)), Value(52.0), 0) ? ({ const Value t181976 = get(K_81658, NM(150), SITE(120751)); ({ const Value t181977[] = {X_81660}; invoke(t181976, NM(42), SITE(120752), t181977, uint32_t(1)); }); }) : ({ const Value t181978 = get(K_81658, NM(79), SITE(120753)); ({ const Value t181979[] = {X_81660, get(q2_81659, NM(139), SITE(120754))}; invoke(t181978, NM(54), SITE(120755), t181979, uint32_t(2)); }); }));
}
// shade7 97806
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K_81966 = c[0]; Value t182572 = c[1]; if (t182572.undef()) t182572 = Value(0.3); Value a2_81967 = t182572; 
return ({ const Value t182573 = K_81966; ({ const Value t182574[] = {G.BLACK20_3225, a2_81967}; invoke(t182573, NM(263), SITE(121096), t182574, uint32_t(2)); }); });
}
// shine3 99667
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K_82514 = c[0]; Value X_82515 = c[1]; Value q2_82516 = c[2]; Value k_82517 = c[3]; 
return ({ const Value t183440[] = {K_82514, null, Value(function(w13600, "", 1, {X_82515, q2_82516, k_82517}, 2))}; call(G.alive_1950, undefined, t183440, uint32_t(3)); });
}
// pleasureship 101196
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K_83041 = c[0]; Value i_83042 = c[1]; Value T5_83043 = c[2]; 
const Value t184760 = listOf(({ const Value t184756[] = {({ Value t184759 = get(K_83041, NM(154), SITE(122134)); add(t184759, Value((300.0 * num(({ const Value t184757 = T5_83043; ({ const Value t184758[] = {Value(1.0)}; invoke(t184757, NM(158), SITE(122135), t184758, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2311, undefined, t184756, uint32_t(4)); })); Value u_83044 = element(t184760, 0.0); Value off3_83045 = element(t184760, 1.0); Value h4_83046 = element(t184760, 2.0); Value z_83047 = add(get(i_83042, NM(139), SITE(122136)), off3_83045); Value P15_83048 = ({ const Value t184761[] = {K_83041, ({ const Value t184762 = K_83041; ({ const Value t184763[] = {add(get(i_83042, NM(78), SITE(122137)), u_83044), z_83047}; invoke(t184762, NM(323), SITE(122138), t184763, uint32_t(2)); }); }), ({ const Value t184764 = K_83041; ({ const Value t184765[] = {Value(0.0), z_83047}; invoke(t184764, NM(324), SITE(122139), t184765, uint32_t(2)); }); }), Value(({ Value t184766 = get(K_83041, NM(202), SITE(122140)); (num(t184766) / num(add(z_83047, get(K_83041, NM(314), SITE(122141))))); })), get(T5_83043, NM(49), SITE(122142)), ({ const Value t184767[] = {h4_83046, Value(0.26)}; call(G.broad_2313, undefined, t184767, uint32_t(2)); })}; call(G.pen6_3233, undefined, t184761, uint32_t(6)); }); Value q2_83049 = get(T5_83043, NM(270), SITE(122143));
(void)({ const Value t184768 = P15_83048; ({ const Value t184769[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184770[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_83049, undefined, t184770, uint32_t(1)); })}; invoke(t184768, NM(275), SITE(122144), t184769, uint32_t(2)); }); });
(void)({ const Value t184771 = P15_83048; ({ const Value t184772[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184773[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_83049, undefined, t184773, uint32_t(1)); })}; invoke(t184771, NM(275), SITE(122145), t184772, uint32_t(2)); }); });
(void)({ const Value t184774 = P15_83048; ({ const Value t184775[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t184776[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_83049, undefined, t184776, uint32_t(1)); })}; invoke(t184774, NM(113), SITE(122146), t184775, uint32_t(5)); }); });
(void)({ const Value t184777 = P15_83048; ({ const Value t184778[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t184779[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_83049, undefined, t184779, uint32_t(1)); })}; invoke(t184777, NM(113), SITE(122147), t184778, uint32_t(5)); }); });
(void)({ const Value t184780[] = {K_83041, P15_83048, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_83042, NM(137), SITE(122148)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3249, undefined, t184780, uint32_t(10)); });
(void)({ const Value t184781[] = {K_83041, P15_83048, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_83042, NM(137), SITE(122149)), Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3249, undefined, t184781, uint32_t(10)); });
(void)({ const Value t184782 = P15_83048; ({ const Value t184783[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t184784[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_83049, undefined, t184784, uint32_t(1)); })}; invoke(t184782, NM(113), SITE(122150), t184783, uint32_t(5)); }); });
(void)({ const Value t184785 = P15_83048; ({ const Value t184786[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T5_83043, NM(49), SITE(122151)), Value(1.0)}; invoke(t184785, NM(276), SITE(122152), t184786, uint32_t(3)); }); });
(void)({ const Value t184787 = P15_83048; ({ const Value t184788[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t184789[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_83049, undefined, t184789, uint32_t(1)); }), Value(false)}; invoke(t184787, NM(113), SITE(122153), t184788, uint32_t(6)); }); });
return undefined;
}
// surfers 102654
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value K_84025 = c[0]; Value q2_84026 = c[1]; Value T5_84027 = c[2]; 
(void)({ const Value t187676[] = {K_84025, get(q2_84026, NM(78), SITE(123785)), get(q2_84026, NM(139), SITE(123786)), get(q2_84026, NM(141), SITE(123787)), Value(40.0), Value(1.1), Value(object()), Value(function(w13815, "", 3, {K_84025, q2_84026, T5_84027}, 2))}; call(G.goes_3353, undefined, t187676, uint32_t(8)); });
return undefined;
}
// trafficlight 102922
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value K_84235 = c[0]; Value q2_84236 = c[1]; Value T5_84237 = c[2]; 
(void)({ Value t188253 = ({ const Value t188252[] = {K_84235, T5_84237}; call(G.at8_3388, undefined, t188252, uint32_t(2)); }); f3719(K_84235, t188253, 0.0, 0.0, get(q2_84236, NM(141), SITE(124077))); });
return undefined;
}
// function 103095
Value w13862(const Call& c) { (void)c;   const Value K_84286 = c.fn->held_()[0];  Value __84304 = c[0]; Value e_84305 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K_84286, NM(154), SITE(124167)), e_84305)))))), Value((0.3 + (num(e_84305) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_84305) * 0.28)))})});
}
// mat5 103114
Value f13864(Value q2_84323, Value K_84310, Value T5_84313) { 
return ({ const Value t188509 = K_84310; ({ const Value t188510[] = {({ const Value t188511 = T5_84313; ({ const Value t188512[] = {q2_84323}; invoke(t188511, NM(794), SITE(124211), t188512, uint32_t(1)); }); })}; invoke(t188509, NM(263), SITE(124212), t188510, uint32_t(1)); }); });
}
// function 104365
Value w13957(const Call& c) { (void)c;   const Value k2_84684 = c.fn->held_()[0]; const Value ox2_84682 = c.fn->held_()[1]; const Value m4_84681 = c.fn->held_()[2]; const Value oy2_84683 = c.fn->held_()[3]; const Value k22_84685 = c.fn->held_()[4];  const Value t189052 = listOf(c[0]); Value x_84686 = element(t189052, 0.0); Value y_84687 = element(t189052, 1.0); Value dx_84688 = element(t189052, 2.0); Value dy_84689 = element(t189052, 3.0); Value r0_84690 = element(t189052, 4.0); Value r12_84691 = element(t189052, 5.0); Value col_84692 = element(t189052, 6.0); Value al_84693 = element(t189052, 7.0); 
return listed({Value((((num(x_84686) / num(k2_84684)) - num(ox2_84682)) / num(m4_84681))), Value(((num(oy2_84683) - (num(y_84687) / num(k22_84685))) / num(m4_84681))), Value(((num(dx_84688) / num(k2_84684)) / num(m4_84681))), Value((((-num(dy_84689)) / num(k22_84685)) / num(m4_84681))), Value(((num(r0_84690) / num(k2_84684)) / num(m4_84681))), Value(((num(r12_84691) / num(k2_84684)) / num(m4_84681))), col_84692, al_84693});
}
// function 105363
Value w14021(const Call& c) { Globals& G = *now_; (void)c;   const double turn6_84901 = num(c.fn->held_()[0]);  Value z_84902 = c[0]; 
return Value((less(z_84902, Value(60.0), 1) ? (((turn6_84901 * 9.0) * std::sin((std::log(num(z_84902)) * 3.4))) * num(({ const Value t189393[] = {z_84902, Value(60.0), Value(140.0)}; call(G.ease_259, undefined, t189393, uint32_t(3)); }))) : 0.0));
}
// g2 106058
Value f14073(Value s3_85237, double e_85238, Value S37_85205, Value a2_85202, Value m3_85204, Value u_85232) { Globals& G = *now_; 
Value p_85239 = ({ const Value t189918 = S37_85205; ({ const Value t189919[] = {s3_85237}; invoke(t189918, NM(218), SITE(125146), t189919, uint32_t(1)); }); }); Value q2_85240 = ({ const Value t189920 = S37_85205; ({ const Value t189921[] = {s3_85237}; invoke(t189920, NM(363), SITE(125147), t189921, uint32_t(1)); }); });
return ({ const Value t189922[] = {add(m3_85204, s3_85237), add(({ const Value t189923[] = {p_85239, q2_85240, u_85232}; call(G.mix3_257, undefined, t189923, uint32_t(3)); }), Value(e_85238)), Value((num(({ const Value t189924[] = {({ const Value t189925 = S37_85205; ({ const Value t189926[] = {s3_85237, p_85239}; invoke(t189925, NM(203), SITE(125148), t189926, uint32_t(2)); }); }), ({ const Value t189927 = S37_85205; ({ const Value t189928[] = {s3_85237, q2_85240}; invoke(t189927, NM(203), SITE(125149), t189928, uint32_t(2)); }); }), u_85232}; call(G.mix3_257, undefined, t189924, uint32_t(3)); })) - 0.16))}; call(a2_85202, undefined, t189922, uint32_t(3)); });
}
// dim6 106990
Value w14163(const Call& c) { (void)c;     Value c2_85780 = c[0]; Value k_85781 = c[1]; 
return listed({Value((num(element(c2_85780, 0.0)) * num(k_85781))), Value((num(element(c2_85780, 1.0)) * num(k_85781))), Value((num(element(c2_85780, 2.0)) * num(k_85781)))});
}
// disc 107853
Value w14190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85863 = c[0]; Value y_85864 = c[1]; Value r_85865 = c[2]; Value d_85866 = c[3]; Value c2_85867 = c[4]; Value t190726 = c[5]; if (t190726.undef()) t190726 = Value(3.0); Value k_85868 = t190726; 
if (!truthy(get(self, NM(1760), SITE(125639)))) {
{
(void)({ const Value t190727 = self; ({ const Value t190728[] = {listed({listed({Value((num(X_85863) - num(r_85865))), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, r_85865), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, r_85865), add(y_85864, r_85865), d_85866}), listed({Value((num(X_85863) - num(r_85865))), add(y_85864, r_85865), d_85866})}), c2_85867, k_85868}; invoke(t190727, NM(801), SITE(125640), t190728, uint32_t(3)); }); });
(void)({ const double t190730 = 1.0; set(({ Value t190729 = get(self, NM(202), SITE(125641)); element(t190729, (num(lengthOf(get(self, NM(202), SITE(125642)), SITE(125643))) - 1.0)); }), NM(143), Value(t190730), SITE(125644)); t190730; });
return undefined;
}
}
double a2_85869 = (num(r_85865) * 0.414);
(void)({ const Value t190731 = self; ({ const Value t190732[] = {listed({listed({Value((num(X_85863) - a2_85869)), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, Value(a2_85869)), Value((num(y_85864) - num(r_85865))), d_85866}), listed({add(X_85863, r_85865), Value((num(y_85864) - a2_85869)), d_85866}), listed({Value((num(X_85863) - num(r_85865))), Value((num(y_85864) - a2_85869)), d_85866})}), c2_85867, k_85868}; invoke(t190731, NM(801), SITE(125645), t190732, uint32_t(3)); }); });
(void)({ const Value t190733 = self; ({ const Value t190734[] = {Value((num(X_85863) - num(r_85865))), add(X_85863, r_85865), Value((num(y_85864) - a2_85869)), add(y_85864, Value(a2_85869)), d_85866, c2_85867, k_85868}; invoke(t190733, NM(367), SITE(125646), t190734, uint32_t(7)); }); });
(void)({ const Value t190735 = self; ({ const Value t190736[] = {listed({listed({Value((num(X_85863) - num(r_85865))), add(y_85864, Value(a2_85869)), d_85866}), listed({add(X_85863, r_85865), add(y_85864, Value(a2_85869)), d_85866}), listed({add(X_85863, Value(a2_85869)), add(y_85864, r_85865), d_85866}), listed({Value((num(X_85863) - a2_85869)), add(y_85864, r_85865), d_85866})}), c2_85867, k_85868}; invoke(t190735, NM(801), SITE(125647), t190736, uint32_t(3)); }); });
return undefined;
}
// d 110383
Value f14368(Value c2_86993, double f3_86994, Value k_86995) { 
return (equal(k_86995, Value(2.0)) ? c2_86993 : listed({Value((num(element(c2_86993, 0.0)) * f3_86994)), Value((num(element(c2_86993, 1.0)) * f3_86994)), Value((num(element(c2_86993, 2.0)) * f3_86994))}));
}
// function 111743
Value w14621(const Call& c) { (void)c;   const Value h4_88205 = c.fn->held_()[0];  Value s2_88214 = c[0]; 
return Value((less(s2_88214, add(get(h4_88205, NM(126), SITE(128224)), Value(8.0)), 1) && less(s2_88214, Value((num(get(h4_88205, NM(127), SITE(128225))) - 8.0)), 0)));
}
// function 111793
Value w14634(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0]; const Value e_88309 = c.fn->held_()[1];  Value f3_88311 = c[0]; 
return add(({ const Value t195515[] = {f3_88311}; call(o_88300, undefined, t195515, uint32_t(1)); }), e_88309);
}
// area4 112221
Value w14696(const Call& c) { (void)c;     Value p_88645 = c[0]; 
double a2_88646 = 0.0;
{ double i_88647 = 0.0; double j_88648 = (num(lengthOf(p_88645, SITE(128841))) - 1.0);
for (; ({ double t196026 = i_88647; less(Value(t196026), lengthOf(p_88645, SITE(128842)), 0); }); (void)(j_88648 = ({ const double t196024 = i_88647; i_88647 = (t196024 + 1.0); t196024; }))) {
(void)(a2_88646 = ({ double t196030 = a2_88646; (t196030 + ({ double t196029 = ({ Value t196027 = element(element(p_88645, j_88648), 0.0); (num(t196027) * num(element(element(p_88645, i_88647), 1.0))); }); (t196029 - ({ Value t196028 = element(element(p_88645, i_88647), 0.0); (num(t196028) * num(element(element(p_88645, j_88648), 1.0))); })); })); }));
} }
return Value((a2_88646 / 2.0));
}
// board 113642
Value w14752(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_7221;
}
// word3 113671
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88825 = c[0]; Value help_88826 = c[1]; Value bike2_88827 = c[2]; Value foot8_88828 = c[3]; 
Value b_88829 = ({ const Value t196339[] = {pos_88825}; call(G.beams2_3839, undefined, t196339, uint32_t(1)); });
if (less(pos_88825, Value(G.ASTRAY_3838), 1)) {
return listed({TX(8967), TX(5039)});
}
if (truthy(get(b_88829, NM(511), SITE(129080)))) {
return listed({glue({(equal(help_88826, Value(2.0)) ? glue({({ const Value t196340 = G.U_21; ({ const Value t196341[] = {TX(2515), pos_88825, Value(1.0)}; invoke(t196340, NM(78), SITE(129081), t196341, uint32_t(3)); }); }), TX(2516)}) : TX(8968)), TX(8969), (truthy(bike2_88827) ? TX(8970) : (truthy(foot8_88828) ? TX(8971) : TX(6878)))}), TX(5039)});
}
if (truthy(get(b_88829, NM(1530), SITE(129082)))) {
return null;
}
if (truthy(get(b_88829, NM(1801), SITE(129083)))) {
return listed({TX(8972), TX(2)});
}
return listed({(equal(help_88826, Value(2.0)) ? glue({TX(8973), ({ const Value t196342 = G.U_21; ({ const Value t196343[] = {TX(2515), Value((-num(pos_88825))), Value(1.0)}; invoke(t196342, NM(78), SITE(129084), t196343, uint32_t(3)); }); })}) : (equal(help_88826, Value(1.0)) ? TX(8974) : TX(8975))), TX(2)});
}
// move 114114
Value w14797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88937 = c[0]; 
Value S37_88938 = get(self, NM(766), SITE(129203)); Value K_88939 = get(self, NM(1130), SITE(129204)); Value B13_88940 = get(self, NM(644), SITE(129205)); Value Z6_88941 = get(self, NM(787), SITE(129206)); Value wind_88942 = get(self, NM(302), SITE(129207));
{ double i_88943 = 0.0;
for (; ({ double t196521 = i_88943; less(Value(t196521), lengthOf(S37_88938, SITE(129208)), 0); }); (void)(i_88943 = (i_88943 + 9.0))) {
if (less(element(S37_88938, (i_88943 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t196526 = ({ const Value t196522 = S37_88938; const Value t196523 = Value((i_88943 + 5.0)); const Value t196524 = element(t196522, t196523); const Value t196525 = add(t196524, dt_88937); put(t196522, t196523, t196525); t196525; }); less(t196526, element(S37_88938, (i_88943 + 4.0)), 3); })) {
{
(void)({ const double t196527 = 0.0; put(S37_88938, Value((i_88943 + 4.0)), Value(t196527)); t196527; });
continue;
}
}
Value m3_88944 = ({ Value t196528 = G.SM_3857; element(t196528, element(S37_88938, (i_88943 + 6.0))); }); double d_88945 = std::exp(((-num(element(m3_88944, 5.0))) * num(dt_88937)));
(void)({ double t196530 = (i_88943 + 2.0); ({ const Value t196529 = add(wind_88942, Value(((num(element(S37_88938, (i_88943 + 2.0))) - num(wind_88942)) * d_88945))); put(S37_88938, Value(t196530), t196529); t196529; }); });
(void)({ double t196533 = (i_88943 + 3.0); ({ const double t196532 = ({ double t196531 = (num(element(S37_88938, (i_88943 + 3.0))) * d_88945); (t196531 + (num(element(m3_88944, 4.0)) * num(dt_88937))); }); put(S37_88938, Value(t196533), Value(t196532)); t196532; }); });
(void)({ const Value t196534 = S37_88938; const Value t196535 = Value(i_88943); const Value t196536 = element(t196534, t196535); const Value t196537 = add(t196536, Value((num(element(S37_88938, (i_88943 + 2.0))) * num(dt_88937)))); put(t196534, t196535, t196537); t196537; });
(void)({ double t196540 = (i_88943 + 1.0); ({ const double t196539 = Jmax(0.03, num(({ Value t196538 = element(S37_88938, (i_88943 + 1.0)); add(t196538, Value((num(element(S37_88938, (i_88943 + 3.0))) * num(dt_88937)))); }))); put(S37_88938, Value(t196540), Value(t196539)); t196539; }); });
}
}
} }
{ double i_88946 = 0.0;
for (; ({ double t196542 = i_88946; less(Value(t196542), lengthOf(K_88939, SITE(129209)), 0); }); (void)(i_88946 = (i_88946 + 6.0))) {
if (less(element(K_88939, (i_88946 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t196543 = K_88939; const Value t196544 = Value((i_88946 + 4.0)); const Value t196545 = element(t196543, t196544); const double t196546 = (num(t196545) - num(dt_88937)); put(t196543, t196544, Value(t196546)); t196546; });
{
double q2_88947 = std::exp(((-1.6) * num(dt_88937)));
(void)({ const Value t196547 = K_88939; const Value t196548 = Value((i_88946 + 2.0)); const Value t196549 = element(t196547, t196548); const double t196550 = (num(t196549) * q2_88947); put(t196547, t196548, Value(t196550)); t196550; });
(void)({ double t196553 = (i_88946 + 3.0); ({ const double t196552 = ({ double t196551 = (num(element(K_88939, (i_88946 + 3.0))) * q2_88947); (t196551 - (G.G12_3850 * num(dt_88937))); }); put(K_88939, Value(t196553), Value(t196552)); t196552; }); });
}
(void)({ const Value t196554 = K_88939; const Value t196555 = Value(i_88946); const Value t196556 = element(t196554, t196555); const Value t196557 = add(t196556, Value((num(element(K_88939, (i_88946 + 2.0))) * num(dt_88937)))); put(t196554, t196555, t196557); t196557; });
(void)({ const Value t196558 = K_88939; const Value t196559 = Value((i_88946 + 1.0)); const Value t196560 = element(t196558, t196559); const Value t196561 = add(t196560, Value((num(element(K_88939, (i_88946 + 3.0))) * num(dt_88937)))); put(t196558, t196559, t196561); t196561; });
if (less(element(K_88939, (i_88946 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t196562 = 0.0; put(K_88939, Value((i_88946 + 1.0)), Value(t196562)); t196562; });
(void)({ const Value t196563 = K_88939; const Value t196564 = Value((i_88946 + 3.0)); const Value t196565 = element(t196563, t196564); const double t196566 = (num(t196565) * (-0.35)); put(t196563, t196564, Value(t196566)); t196566; });
(void)({ const Value t196567 = K_88939; const Value t196568 = Value((i_88946 + 2.0)); const Value t196569 = element(t196567, t196568); const double t196570 = (num(t196569) * 0.7); put(t196567, t196568, Value(t196570)); t196570; });
}
}
}
}
} }
{ double i_88948 = 0.0;
for (; ({ double t196572 = i_88948; less(Value(t196572), lengthOf(B13_88940, SITE(129210)), 0); }); (void)(i_88948 = (i_88948 + 11.0))) {
if ((less(element(B13_88940, (i_88948 + 9.0)), Value(0.0), 1) && less(element(B13_88940, (i_88948 + 9.0)), Value(3.0), 0))) {
{
{
double j_88958 = ((i_88948 / 11.0) * 3.0);
(void)({ const Value t196573 = Z6_88941; const Value t196574 = Value(j_88958); const Value t196575 = element(t196573, t196574); const Value t196576 = add(t196575, Value((num(element(Z6_88941, (j_88958 + 1.0))) * num(dt_88937)))); put(t196573, t196574, t196576); t196576; });
if (equal(element(B13_88940, (i_88948 + 3.0)), Value(0.0))) {
(void)({ const Value t196577 = Z6_88941; const Value t196578 = Value((j_88958 + 1.0)); const Value t196579 = element(t196577, t196578); const double t196580 = (num(t196579) * std::exp(((-num(dt_88937)) * 4.0))); put(t196577, t196578, Value(t196580)); t196580; });
}
}
Value ty_88949 = element(B13_88940, (i_88948 + 8.0)); bool cap4_88950 = ((equal(ty_88949, get(G.BIT_3862, NM(109), SITE(129211))) || equal(ty_88949, get(G.BIT_3862, NM(38), SITE(129212)))) || equal(ty_88949, get(G.BIT_3862, NM(719), SITE(129213)))); bool round14_88951 = (cap4_88950 || equal(ty_88949, get(G.BIT_3862, NM(905), SITE(129214))));
if (equal(element(B13_88940, (i_88948 + 9.0)), Value(2.0))) {
{
(void)({ const Value t196581 = B13_88940; const Value t196582 = Value((i_88948 + 10.0)); const Value t196583 = element(t196581, t196582); const Value t196584 = add(t196583, dt_88937); put(t196581, t196582, t196584); t196584; });
double left_88959 = (2.3 - num(element(B13_88940, (i_88948 + 10.0))));
(void)({ const Value t196585 = B13_88940; const Value t196586 = Value(i_88948); const Value t196587 = element(t196585, t196586); const Value t196588 = add(t196587, Value((num(element(B13_88940, (i_88948 + 2.0))) * num(dt_88937)))); put(t196585, t196586, t196588); t196588; });
(void)({ const Value t196589 = B13_88940; const Value t196590 = Value((i_88948 + 2.0)); const Value t196591 = element(t196589, t196590); const double t196592 = (num(t196591) * std::exp(((-num(dt_88937)) * 2.2))); put(t196589, t196590, Value(t196592)); t196592; });
if ((left_88959 < 0.02)) {
{
(void)({ const double t196593 = 3.0; put(B13_88940, Value((i_88948 + 9.0)), Value(t196593)); t196593; });
(void)({ const double t196594 = 0.03; put(B13_88940, Value((i_88948 + 1.0)), Value(t196594)); t196594; });
}
} else {
(void)({ const Value t196595 = B13_88940; const Value t196596 = Value((i_88948 + 4.0)); const Value t196597 = element(t196595, t196596); const Value t196598 = add(t196597, Value((((5.2 * Jpow((left_88959 / 2.3), (-0.42))) * G.TAU56_3849) * num(dt_88937)))); put(t196595, t196596, t196598); t196598; });
}
continue;
}
}
double air_88952 = (((equal(ty_88949, get(G.BIT_3862, NM(1205), SITE(129215))) || equal(ty_88949, get(G.BIT_3862, NM(3234), SITE(129216)))) || equal(ty_88949, get(G.BIT_3862, NM(662), SITE(129217)))) ? 0.5 : 0.08); double V5_88953 = ({ Value t196599 = element(B13_88940, (i_88948 + 2.0)); Jhypot(num(t196599), num(element(B13_88940, (i_88948 + 3.0)))); }); double dr_88954 = std::exp(((((-air_88952) * V5_88953) * num(dt_88937)) * 0.12));
(void)({ const Value t196600 = B13_88940; const Value t196601 = Value((i_88948 + 2.0)); const Value t196602 = element(t196600, t196601); const double t196603 = (num(t196602) * dr_88954); put(t196600, t196601, Value(t196603)); t196603; });
(void)({ double t196606 = (i_88948 + 3.0); ({ const double t196605 = ({ double t196604 = (num(element(B13_88940, (i_88948 + 3.0))) * dr_88954); (t196604 - (G.G12_3850 * num(dt_88937))); }); put(B13_88940, Value(t196606), Value(t196605)); t196605; }); });
(void)({ const Value t196607 = B13_88940; const Value t196608 = Value(i_88948); const Value t196609 = element(t196607, t196608); const Value t196610 = add(t196609, Value((num(element(B13_88940, (i_88948 + 2.0))) * num(dt_88937)))); put(t196607, t196608, t196610); t196610; });
if (truthy(({ const Value t196614 = ({ const Value t196613 = get(self, NM(1014), SITE(129218)); !truthy(t196613) ? t196613 : Value(({ Value t196612 = element(B13_88940, i_88948); less(t196612, Value((num(({ const Value t196611 = get(self, NM(3235), SITE(129219)); !t196611.none() ? t196611 : Value((num(get(get(self, NM(3236), SITE(129220)), NM(665), SITE(129221))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t196614) ? t196614 : Value(less(element(B13_88940, (i_88948 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t196615 = B13_88940; const Value t196616 = Value((i_88948 + 2.0)); const Value t196617 = element(t196615, t196616); const double t196618 = (num(t196617) * (-0.25)); put(t196615, t196616, Value(t196618)); t196618; });
}
(void)({ const Value t196619 = B13_88940; const Value t196620 = Value((i_88948 + 1.0)); const Value t196621 = element(t196619, t196620); const Value t196622 = add(t196621, Value((num(element(B13_88940, (i_88948 + 3.0))) * num(dt_88937)))); put(t196619, t196620, t196622); t196622; });
(void)({ const Value t196623 = B13_88940; const Value t196624 = Value((i_88948 + 4.0)); const Value t196625 = element(t196623, t196624); const Value t196626 = add(t196625, Value((num(element(B13_88940, (i_88948 + 5.0))) * num(dt_88937)))); put(t196623, t196624, t196626); t196626; });
Value low9_88955 = (round14_88951 ? element(B13_88940, (i_88948 + 6.0)) : Value(Jmax(0.015, ({ double t196628 = (({ double t196627 = std::fabs(std::sin(num(element(B13_88940, (i_88948 + 4.0))))); (t196627 * num(element(B13_88940, (i_88948 + 6.0)))); }) * 0.5); (t196628 + (num(element(B13_88940, (i_88948 + 7.0))) * 0.5)); }))));
if (less(element(B13_88940, (i_88948 + 1.0)), low9_88955, 3)) {
continue;
}
(void)({ const Value t196629 = low9_88955; put(B13_88940, Value((i_88948 + 1.0)), t196629); t196629; });
Value vy_88956 = element(B13_88940, (i_88948 + 3.0));
if (less(vy_88956, Value((-0.35)), 0)) {
{
(void)({ double t196632 = (i_88948 + 3.0); ({ const double t196631 = ({ double t196630 = (-num(vy_88956)); (t196630 * num(element(G.BOUNCE_3863, ty_88949))); }); put(B13_88940, Value(t196632), Value(t196631)); t196631; }); });
(void)({ const Value t196633 = B13_88940; const Value t196634 = Value((i_88948 + 2.0)); const Value t196635 = element(t196633, t196634); const double t196636 = (num(t196635) * (1.0 - (num(element(G.GRIP_3864, ty_88949)) * 0.4))); put(t196633, t196634, Value(t196636)); t196636; });
(void)({ double t196640 = (i_88948 + 5.0); ({ const double t196639 = (round14_88951 ? ({ double t196637 = (-num(element(B13_88940, (i_88948 + 2.0)))); (t196637 / num(element(B13_88940, (i_88948 + 6.0)))); }) : ({ double t196638 = (num(element(B13_88940, (i_88948 + 5.0))) * 0.6); (t196638 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B13_88940, Value(t196640), Value(t196639)); t196639; }); });
continue;
}
}
(void)({ const double t196641 = 0.0; put(B13_88940, Value((i_88948 + 3.0)), Value(t196641)); t196641; });
double f3_88957 = (({ double t196643 = ({ Value t196642 = element(G.GRIP_3864, ty_88949); (num(t196642) * G.G12_3850); }); (t196643 * (cap4_88950 ? 0.35 : (equal(ty_88949, get(G.BIT_3862, NM(905), SITE(129222))) ? 0.4 : 1.0))); }) * num(dt_88937));
(void)({ double t196646 = (i_88948 + 2.0); ({ const double t196645 = ((std::fabs(num(element(B13_88940, (i_88948 + 2.0)))) <= f3_88957) ? 0.0 : ({ Value t196644 = element(B13_88940, (i_88948 + 2.0)); (num(t196644) - (Jsign(num(element(B13_88940, (i_88948 + 2.0)))) * f3_88957)); })); put(B13_88940, Value(t196646), Value(t196645)); t196645; }); });
if (round14_88951) {
(void)({ double t196649 = (i_88948 + 5.0); ({ const double t196648 = ({ double t196647 = (-num(element(B13_88940, (i_88948 + 2.0)))); (t196647 / num(element(B13_88940, (i_88948 + 6.0)))); }); put(B13_88940, Value(t196649), Value(t196648)); t196648; }); });
} else {
{
double flat11_88960 = (Jround((num(element(B13_88940, (i_88948 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t196650 = B13_88940; const Value t196651 = Value((i_88948 + 4.0)); const Value t196652 = element(t196650, t196651); const Value t196653 = add(t196652, Value(({ double t196654 = (flat11_88960 - num(element(B13_88940, (i_88948 + 4.0)))); (t196654 * Jmin(1.0, (num(dt_88937) * 14.0))); }))); put(t196650, t196651, t196653); t196653; });
(void)({ const Value t196655 = B13_88940; const Value t196656 = Value((i_88948 + 5.0)); const Value t196657 = element(t196655, t196656); const double t196658 = (num(t196657) * std::exp(((-num(dt_88937)) * 12.0))); put(t196655, t196656, Value(t196658)); t196658; });
}
}
if (cap4_88950) {
{
if (((!truthy(get(self, NM(2060), SITE(129223))) || less(get(get(self, NM(2060), SITE(129224)), NM(153), SITE(129225)), Value(0.9), 1)) && (std::fabs(num(element(B13_88940, (i_88948 + 2.0)))) < 0.45))) {
{
(void)({ const double t196659 = 2.0; put(B13_88940, Value((i_88948 + 9.0)), Value(t196659)); t196659; });
(void)({ const double t196660 = 0.0; put(B13_88940, Value((i_88948 + 10.0)), Value(t196660)); t196660; });
(void)({ const double t196661 = 0.0; put(B13_88940, Value((i_88948 + 4.0)), Value(t196661)); t196661; });
}
}
}
} else {
if ((equal(element(B13_88940, (i_88948 + 2.0)), Value(0.0)) && (std::fabs(num(element(B13_88940, (i_88948 + 5.0)))) < 0.2))) {
{
(void)({ const double t196662 = 3.0; put(B13_88940, Value((i_88948 + 9.0)), Value(t196662)); t196662; });
if (!round14_88951) {
{
(void)({ double t196664 = (i_88948 + 4.0); ({ const double t196663 = (Jround((num(element(B13_88940, (i_88948 + 4.0))) / M_PI)) * M_PI); put(B13_88940, Value(t196664), Value(t196663)); t196663; }); });
(void)({ double t196666 = (i_88948 + 1.0); ({ const double t196665 = (num(element(B13_88940, (i_88948 + 7.0))) * 0.5); put(B13_88940, Value(t196666), Value(t196665)); t196665; }); });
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
// once 116143
Value w14905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89414 = c[0]; Value side7_89415 = c[1]; Value j_89416 = c[2]; Value p_89417 = c[3]; Value o_89418 = c[4]; Value z_89419 = c[5]; 
if (!truthy(q2_89414)) {
return ({ const Value t197786 = self; ({ const Value t197787[] = {p_89417, side7_89415, o_89418, z_89419}; invoke(t197786, NM(915), SITE(130142), t197787, uint32_t(4)); }); });
}
if (truthy(({ const Value t197788 = get(q2_89414, NM(608), SITE(130143)); !truthy(t197788) ? t197788 : Value(less(j_89416, get(q2_89414, NM(363), SITE(130144)), 3)); }))) {
return ({ const Value t197789 = self; ({ const Value t197790[] = {q2_89414, side7_89415, j_89416}; invoke(t197789, NM(3267), SITE(130145), t197790, uint32_t(3)); }); });
}
double n3_89420 = (less(side7_89415, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_89414, NM(247), SITE(130146)), n3_89420), j_89416), o_89418)) {
return element(element(get(q2_89414, NM(160), SITE(130147)), n3_89420), j_89416);
}
Value h4_89421 = ({ const Value t197791 = self; ({ const Value t197792[] = {p_89417, side7_89415, o_89418, z_89419}; invoke(t197791, NM(915), SITE(130148), t197792, uint32_t(4)); }); });
(void)({ const Value t197793 = o_89418; put(element(get(q2_89414, NM(247), SITE(130149)), n3_89420), j_89416, t197793); t197793; });
return ({ const Value t197794 = h4_89421; put(element(get(q2_89414, NM(160), SITE(130150)), n3_89420), j_89416, t197794); t197794; });
}
// function 116621
Value w14982(const Call& c) { (void)c;     Value v_89902 = c[0]; Value i2_89903 = c[1]; 
return add(v_89902, Value((num(i2_89903) * 7.0)));
}
// blown 116740
Value w15015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_89985 = c[0]; 
if (truthy(get(self, NM(351), SITE(131172)))) {
return undefined;
}
Value N8_89986 = construct(global(NM(423), SITE(131173)), nullptr, uint32_t(0));
for (Walk t198896(({ const Value t198897 = get(get(get(self, NM(152), SITE(131174)), NM(250), SITE(131175)), NM(16), SITE(131176)); invoke(t198897, NM(1333), SITE(131177), nullptr, uint32_t(0)); })); t198896.next();) { Value q2_89987 = t198896.now();
(void)({ const Value t198898 = N8_89986; ({ const Value t198899[] = {get(q2_89987, NM(146), SITE(131178)), ({ const Value t198903 = ({ Value t198900 = G.SWINGS_3977; element(t198900, get(q2_89987, NM(65), SITE(131179))); }); !t198903.none() ? t198903 : Value((less(({ const Value t198901 = get(self, NM(152), SITE(131180)); ({ const Value t198902[] = {get(q2_89987, NM(65), SITE(131181))}; invoke(t198901, NM(3169), SITE(131182), t198902, uint32_t(1)); }); }), Value(0.5), 0) ? 3.0 : 1.0)); })}; invoke(t198898, NM(200), SITE(131183), t198899, uint32_t(2)); }); });
}
for (Walk t198904(all6_89985); t198904.next();) { const Value t198905 = listOf(t198904.now()); Value v_89988 = element(t198905, 1.0);
{ double i_89989 = 0.0;
for (; ({ double t198907 = (i_89989 + 29.0); less(Value(t198907), lengthOf(v_89988, SITE(131184)), 0); }); (void)(i_89989 = (i_89989 + 30.0))) {
{
double u_89990 = Jmod(num(element(v_89988, (i_89989 + 3.0))), 2.0); Value kind3_89991 = ({ const Value t198910 = ({ const Value t198908 = N8_89986; ({ const Value t198909[] = {Value((std::floor((u_89990 * 8.0)) + (8.0 * std::floor((num(element(v_89988, (i_89989 + 4.0))) * 8.0)))))}; invoke(t198908, NM(197), SITE(131185), t198909, uint32_t(1)); }); }); !t198910.none() ? t198910 : Value((-1.0)); });
if ((less(kind3_89991, Value(0.0), 0) || less(element(v_89988, (i_89989 + 4.0)), Value(1.0), 3))) {
continue;
}
double W9_89992 = ({ Value t198911 = element(v_89988, (i_89989 + 11.0)); (num(t198911) - num(element(v_89988, (i_89989 + 1.0)))); }); Value size2_89993 = ({ const Value t198912[] = {Value(Jround((std::log((Jmax(1.0, W9_89992) / 1.2)) / std::log(1.13)))), Value(1.0), Value(31.0)}; call(G.clamp4_256, undefined, t198912, uint32_t(3)); }); double code_89994 = ({ double t198915 = ({ double t198914 = (({ Value t198913 = element(v_89988, (i_89989 + 3.0)); less(t198913, element(v_89988, (i_89989 + 8.0)), 1); }) ? 1.0 : 0.0); (t198914 + (2.0 * num(kind3_89991))); }); (t198915 + (8.0 * num(size2_89993))); }); double dice6_89995 = (4.0 * double(i32((num(({ const Value t198916[] = {get(get(self, NM(4), SITE(131186)), NM(137), SITE(131187)), Value(91.0), Value(Jround((num(({ Value t198917 = element(v_89988, i_89989); add(t198917, element(v_89988, (i_89989 + 5.0))); })) * 8.0))), Value(Jround((num(({ Value t198918 = element(v_89988, (i_89989 + 2.0)); add(t198918, element(v_89988, (i_89989 + 7.0))); })) * 8.0)))}; call(G.hash_260, undefined, t198916, uint32_t(4)); })) * 32.0)) | i32(0.0)));
{ double e_89996 = i_89989;
for (; ({ double t198920 = e_89996; (t198920 < (i_89989 + 30.0)); }); (void)(e_89996 = (e_89996 + 5.0))) {
{
(void)({ const Value t198921 = v_89988; const Value t198922 = Value((e_89996 + 3.0)); const Value t198923 = element(t198921, t198922); const Value t198924 = add(t198923, Value(dice6_89995)); put(t198921, t198922, t198924); t198924; });
(void)({ const Value t198925 = v_89988; const Value t198926 = Value((e_89996 + 4.0)); const Value t198927 = element(t198925, t198926); const Value t198928 = add(t198927, Value((2.0 * code_89994))); put(t198925, t198926, t198928); t198928; });
}
} }
}
} }
}
return undefined;
}
// grove 116773
Value w15019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90006 = c[0]; 
Value q2_90007 = ({ const Value t198959 = self; ({ const Value t198960[] = {k_90006}; invoke(t198959, NM(1473), SITE(131219), t198960, uint32_t(1)); }); });
(void)({ const Value t198961 = self; ({ const Value t198962[] = {q2_90007, Value((num(k_90006) * G.WOOD6_3954))}; invoke(t198961, NM(3283), SITE(131220), t198962, uint32_t(2)); }); });
(void)({ const Value t198963 = self; ({ const Value t198964[] = {q2_90007, Value(((num(k_90006) * G.WOOD6_3954) + 100.0))}; invoke(t198963, NM(3283), SITE(131221), t198964, uint32_t(2)); }); });
return ({ const Value t198965 = self; ({ const Value t198966[] = {q2_90007}; invoke(t198965, NM(3284), SITE(131222), t198966, uint32_t(1)); }); });
}
// function 116825
Value w15024(const Call& c) { (void)c;   const Value b_90020 = c.fn->held_()[0];  Value q2_90029 = c[0]; 
return Value(({ Value t199025 = get(q2_90029, NM(266), SITE(131282)); less(t199025, add(get(b_90020, NM(192), SITE(131283)), Value(3.5)), 1); }));
}
// tops 121949
Value w15445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91978 = c[0]; Value x_91979 = c[1]; Value y_91980 = c[2]; Value t204514 = c[3]; if (t204514.undef()) t204514 = TX(46); Value col_91981 = t204514; 
return ({ const Value t204515 = P15_91978; ({ const Value t204516[] = {({ const Value t204517[] = {Value((num(x_91979) - 4.0)), y_91980, add(x_91979, Value(4.0)), add(y_91980, Value(3.4)), Value(1.0)}; call(G.bx2_4025, undefined, t204517, uint32_t(5)); }), col_91981}; invoke(t204515, NM(127), SITE(135128), t204516, uint32_t(2)); }); });
}
// first 122066
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92010 = c[0]; 
(void)({ const Value t204635[] = {P15_92010, Value(118.0), Value(122.0)}; call(G.deck3_4109, undefined, t204635, uint32_t(3)); });
return undefined;
}
// nose 122685
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92120 = c[0]; 
(void)f4945(P15_92120, made(SHAPE(2139), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(363), listed({Value(92.0), Value(118.0), TX(363)}), Value(function(w15500, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_92121 = ({ const Value t205193[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_4024, undefined, t205193, uint32_t(8)); });
(void)({ const Value t205194 = P15_92120; ({ const Value t205195[] = {b_92121, TX(363)}; invoke(t205194, NM(202), SITE(135343), t205195, uint32_t(2)); }); });
(void)({ const Value t205196 = P15_92120; ({ const Value t205197[] = {b_92121, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.25), TX(263), Value(0.35)}), listed({Value(0.42), TX(242), Value(0.3)}), listed({Value(0.7), TX(263), Value(0.45)}), listed({Value(0.85), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t205196, NM(266), SITE(135344), t205197, uint32_t(4)); }); });
(void)({ const Value t205198 = P15_92120; ({ const Value t205199[] = {b_92121, Value(0.9), TX(242), Value(0.6)}; invoke(t205198, NM(204), SITE(135345), t205199, uint32_t(4)); }); });
for (Walk t205200(listed({Value(44.0), Value(70.0)})); t205200.next();) { Value y_92124 = t205200.now();
(void)({ const Value t205201 = P15_92120; ({ const Value t205202[] = {glue({TX(9192), y_92124, TX(9193), y_92124}), Value(0.9), TX(242), Value(0.4)}; invoke(t205201, NM(204), SITE(135346), t205202, uint32_t(4)); }); });
}
{ double x_92125 = 12.0;
for (; (x_92125 < 130.0); (void)(x_92125 = (x_92125 + 20.0))) {
(void)({ const Value t205204 = P15_92120; ({ const Value t205205[] = {({ const Value t205206[] = {Value(x_92125), Value(80.0), Value(3.6)}; call(G.ov2_4026, undefined, t205206, uint32_t(3)); }), TX(365)}; invoke(t205204, NM(127), SITE(135347), t205205, uint32_t(2)); }); });
} }
(void)({ const Value t205207 = P15_92120; ({ const Value t205208[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t205207, NM(631), SITE(135348), t205208, uint32_t(4)); }); });
(void)({ const Value t205209 = P15_92120; ({ const Value t205210[] = {({ const Value t205211[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx2_4025, undefined, t205211, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t205209, NM(202), SITE(135349), t205210, uint32_t(2)); }); });
{ double x_92126 = 9.0;
for (; (x_92126 < 120.0); (void)(x_92126 = (x_92126 + 18.0))) {
(void)({ const Value t205213 = P15_92120; ({ const Value t205214[] = {({ const Value t205215[] = {Value(x_92126), Value(312.0), Value(3.0)}; call(G.ov2_4026, undefined, t205215, uint32_t(3)); }), TX(365)}; invoke(t205213, NM(127), SITE(135350), t205214, uint32_t(2)); }); });
} }
(void)({ const Value t205216 = P15_92120; ({ const Value t205217[] = {({ const Value t205218[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4025, undefined, t205218, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t205216, NM(202), SITE(135351), t205217, uint32_t(2)); }); });
(void)({ const Value t205219 = P15_92120; ({ const Value t205220[] = {({ const Value t205221[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4025, undefined, t205221, uint32_t(5)); }), Value(2.0), TX(363), Value(0.9)}; invoke(t205219, NM(204), SITE(135352), t205220, uint32_t(4)); }); });
(void)({ const Value t205222 = P15_92120; ({ const Value t205223[] = {({ const Value t205224[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov2_4026, undefined, t205224, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t205222, NM(202), SITE(135353), t205223, uint32_t(2)); }); });
for (Walk t205225(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t205225.next();) { const Value t205226 = listOf(t205225.now()); Value x_92127 = element(t205226, 0.0); Value y_92128 = element(t205226, 1.0);
(void)({ const Value t205227 = P15_92120; ({ const Value t205228[] = {glue({TX(260), Value((num(x_92127) - 14.0)), TX(1), y_92128, TX(2599), Value((num(x_92127) - 7.0)), TX(1), add(y_92128, Value(10.0)), TX(231), x_92127, TX(1), add(y_92128, Value(2.0)), TX(231), add(x_92127, Value(14.0)), TX(1), add(y_92128, Value(6.0))}), Value(2.4), TX(263), Value(0.8)}; invoke(t205227, NM(204), SITE(135354), t205228, uint32_t(4)); }); });
}
for (Walk t205229(listed({Value(92.0), Value(114.0)})); t205229.next();) { Value x_92129 = t205229.now();
{
(void)({ const Value t205230 = P15_92120; ({ const Value t205231[] = {({ const Value t205232[] = {x_92129, Value(348.0), Value(9.4)}; call(G.ov2_4026, undefined, t205232, uint32_t(3)); }), TX(363)}; invoke(t205230, NM(127), SITE(135355), t205231, uint32_t(2)); }); });
(void)({ const Value t205233 = P15_92120; ({ const Value t205234[] = {({ const Value t205235[] = {x_92129, Value(348.0), Value(7.0)}; call(G.ov2_4026, undefined, t205235, uint32_t(3)); }), TX(365)}; invoke(t205233, NM(127), SITE(135356), t205234, uint32_t(2)); }); });
}
}
(void)({ const Value t205236 = P15_92120; ({ const Value t205237[] = {TX(9194), Value(5.0), TX(363), Value(1.0)}; invoke(t205236, NM(570), SITE(135357), t205237, uint32_t(4)); }); });
return undefined;
}
// lid 123193
Value w15542(const Call& c) { (void)c;     Value P15_92222 = c[0]; 
(void)({ const Value t205742 = P15_92222; ({ const Value t205743[] = {TX(9217), TX(2632), Value(0.92)}; invoke(t205742, NM(202), SITE(135512), t205743, uint32_t(3)); }); });
(void)({ const Value t205744 = P15_92222; ({ const Value t205745[] = {TX(9218), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t205744, NM(202), SITE(135513), t205745, uint32_t(3)); }); });
return undefined;
}
// crowd2 123722
Value w15573(const Call& c) { (void)c;     Value P15_92336 = c[0]; Value l_92337 = c[1]; Value t206478 = c[2]; if (t206478.undef()) t206478 = Value(0.9); Value s2_92338 = t206478; 
return ({ const Value t206479 = l_92337; ({ const Value t206480[] = {Value(function(w15574, "", 1, {P15_92336, s2_92338}, 2))}; invoke(t206479, NM(21), SITE(135819), t206480, uint32_t(1)); }); });
}
// first 123743
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92343 = c[0]; Value back5_92344 = c[1]; 
Value r_92345 = ({ const Value t206504[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_4024, undefined, t206504, uint32_t(6)); });
(void)({ const Value t206505 = P15_92343; ({ const Value t206506[] = {({ const Value t206507[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_4024, undefined, t206507, uint32_t(4)); }), (truthy(back5_92344) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t206505, NM(202), SITE(135825), t206506, uint32_t(3)); }); });
if (truthy(back5_92344)) {
{
(void)({ const Value t206508 = P15_92343; ({ const Value t206509[] = {({ const Value t206510[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4025, undefined, t206510, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t206508, NM(202), SITE(135826), t206509, uint32_t(2)); }); });
(void)({ const Value t206511 = P15_92343; ({ const Value t206512[] = {({ const Value t206513[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4025, undefined, t206513, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t206511, NM(266), SITE(135827), t206512, uint32_t(4)); }); });
(void)({ const Value t206514[] = {P15_92343, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_4140, undefined, t206514, uint32_t(2)); });
(void)({ const Value t206515 = P15_92343; ({ const Value t206516[] = {({ const Value t206517[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4024, undefined, t206517, uint32_t(4)); }), TX(2632)}; invoke(t206515, NM(202), SITE(135828), t206516, uint32_t(2)); }); });
(void)({ const Value t206518 = P15_92343; ({ const Value t206519[] = {({ const Value t206520[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4024, undefined, t206520, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t206518, NM(266), SITE(135829), t206519, uint32_t(4)); }); });
{ double x_92346 = 0.0;
for (; (x_92346 < 60.0); (void)(x_92346 = (x_92346 + 12.0))) {
(void)({ const Value t206522 = P15_92343; ({ const Value t206523[] = {glue({TX(260), Value(x_92346), TX(9275), Value(x_92346), TX(9276)}), Value(0.6), TX(242), Value(0.4)}; invoke(t206522, NM(570), SITE(135830), t206523, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206524 = P15_92343; ({ const Value t206525[] = {({ const Value t206526[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx2_4025, undefined, t206526, uint32_t(5)); }), TX(363)}; invoke(t206524, NM(127), SITE(135831), t206525, uint32_t(2)); }); });
(void)({ const Value t206527 = P15_92343; ({ const Value t206528[] = {TX(9277), Value(0.9), TX(242), Value(0.45)}; invoke(t206527, NM(570), SITE(135832), t206528, uint32_t(4)); }); });
(void)({ const Value t206529 = P15_92343; ({ const Value t206530[] = {r_92345, TX(387)}; invoke(t206529, NM(202), SITE(135833), t206530, uint32_t(2)); }); });
(void)({ const Value t206531 = P15_92343; ({ const Value t206532[] = {r_92345, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206531, NM(266), SITE(135834), t206532, uint32_t(4)); }); });
(void)({ const Value t206533 = P15_92343; ({ const Value t206534[] = {r_92345, Value(0.6), TX(2576), Value(0.7)}; invoke(t206533, NM(204), SITE(135835), t206534, uint32_t(4)); }); });
{ double x_92347 = 0.0;
for (; (x_92347 < 62.0); (void)(x_92347 = (x_92347 + 9.0))) {
(void)({ const Value t206536 = P15_92343; ({ const Value t206537[] = {glue({TX(260), Value(x_92347), TX(9278), Value((x_92347 + 4.5)), TX(9279), Value((((x_92347 + 9.0) > 63.0) ? 63.0 : (x_92347 + 9.0))), TX(9280)}), Value(1.2), TX(2632), Value(1.0)}; invoke(t206536, NM(570), SITE(135836), t206537, uint32_t(4)); }); });
} }
(void)({ const Value t206538 = P15_92343; ({ const Value t206539[] = {({ const Value t206540[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx2_4025, undefined, t206540, uint32_t(5)); }), TX(2632)}; invoke(t206538, NM(202), SITE(135837), t206539, uint32_t(2)); }); });
(void)({ const Value t206541 = P15_92343; ({ const Value t206542[] = {({ const Value t206543[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx2_4025, undefined, t206543, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t206541, NM(202), SITE(135838), t206542, uint32_t(2)); }); });
(void)({ const Value t206544 = P15_92343; ({ const Value t206545[] = {({ const Value t206546[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx2_4025, undefined, t206546, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t206544, NM(202), SITE(135839), t206545, uint32_t(3)); }); });
if (!truthy(back5_92344)) {
(void)({ const Value t206547[] = {P15_92343, Value(24.0), Value(12.0)}; call(G.tyre_4126, undefined, t206547, uint32_t(3)); });
}
return undefined;
}
// face 124604
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92505 = c[0]; 
(void)({ const Value t207461 = P15_92505; ({ const Value t207462[] = {({ const Value t207463[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx2_4025, undefined, t207463, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207461, NM(202), SITE(136122), t207462, uint32_t(3)); }); });
return undefined;
}
// function 124762
Value w15666(const Call& c) { (void)c;     Value v_92540 = c[0]; 
return ({ Obj* t207603 = object(2); copyInto(t207603, v_92540); t207603->put(NM(7), Value((-num(get(v_92540, NM(7), SITE(136168)))))); Value{t207603}; });
}
// bonnet 126303
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92913 = c[0]; 
Value T5_92914 = ({ const Value t210835[] = {TX(10012)}; call(G.s_4156, undefined, t210835, uint32_t(1)); }); Value G17_92915 = ({ const Value t210836[] = {TX(10013)}; call(G.s_4156, undefined, t210836, uint32_t(1)); });
for (Walk t210837(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t210837.next();) { const Value t210838 = listOf(t210837.now()); Value a2_92917 = element(t210838, 0.0); Value b_92918 = element(t210838, 1.0); Value c2_92919 = element(t210838, 2.0); Value d_92920 = element(t210838, 3.0); Value w_92921 = element(t210838, 4.0);
{
(void)({ const Value t210839 = P15_92913; ({ const Value t210840[] = {glue({TX(260), a2_92917, TX(1), b_92918, TX(241), c2_92919, TX(1), d_92920}), w_92921, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210839, NM(570), SITE(137289), t210840, uint32_t(4)); }); });
(void)({ const Value t210841 = P15_92913; ({ const Value t210842[] = {glue({TX(260), a2_92917, TX(1), add(b_92918, Value((num(w_92921) * 0.25))), TX(241), c2_92919, TX(1), add(d_92920, Value((num(w_92921) * 0.25)))}), Value((num(w_92921) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t210841, NM(570), SITE(137290), t210842, uint32_t(4)); }); });
}
}
(void)({ const Value t210843 = P15_92913; ({ const Value t210844[] = {G17_92915, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210843, NM(127), SITE(137291), t210844, uint32_t(2)); }); });
(void)({ const Value t210845 = P15_92913; ({ const Value t210846[] = {T5_92914, TX(2621)}; invoke(t210845, NM(127), SITE(137292), t210846, uint32_t(2)); }); });
(void)({ const Value t210847 = P15_92913; ({ const Value t210848[] = {T5_92914, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t210847, NM(1869), SITE(137293), t210848, uint32_t(4)); }); });
for (Walk t210849(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t210849.next();) { Value x_92922 = t210849.now();
(void)({ const Value t210850 = P15_92913; ({ const Value t210851[] = {glue({TX(260), x_92922, TX(10014)}), Value(0.6), TX(242), Value(0.85)}; invoke(t210850, NM(570), SITE(137294), t210851, uint32_t(4)); }); });
}
(void)({ const Value t210852 = P15_92913; ({ const Value t210853[] = {({ const Value t210854[] = {TX(10015)}; call(G.s_4156, undefined, t210854, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t210852, NM(570), SITE(137295), t210853, uint32_t(4)); }); });
Value N8_92916 = ({ const Value t210855[] = {TX(10016)}; call(G.m_4157, undefined, t210855, uint32_t(1)); });
(void)({ const Value t210856 = P15_92913; ({ const Value t210857[] = {N8_92916}; invoke(t210856, NM(202), SITE(137296), t210857, uint32_t(1)); }); });
(void)({ const Value t210858 = P15_92913; ({ const Value t210859[] = {N8_92916, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.6), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210858, NM(266), SITE(137297), t210859, uint32_t(4)); }); });
(void)({ const Value t210860 = P15_92913; ({ const Value t210861[] = {N8_92916, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1850), Value(0.45)}), listed({Value(0.25), TX(1850), Value(0.04)}), listed({Value(0.5), TX(289), Value(0.12)}), listed({Value(0.75), TX(1850), Value(0.04)}), listed({Value(1.0), TX(1850), Value(0.45)})})}; invoke(t210860, NM(1868), SITE(137298), t210861, uint32_t(4)); }); });
(void)({ const Value t210862 = P15_92913; ({ const Value t210863[] = {({ const Value t210864[] = {TX(10017)}; call(G.s_4156, undefined, t210864, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.6)}; invoke(t210862, NM(204), SITE(137299), t210863, uint32_t(4)); }); });
(void)({ const Value t210865 = P15_92913; ({ const Value t210866[] = {TX(10018), Value(0.5), TX(242), Value(0.9)}; invoke(t210865, NM(204), SITE(137300), t210866, uint32_t(4)); }); });
return undefined;
}
// function 128164
Value w15808(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93448 = c.fn->held_()[0];   
Value b_93449 = ({ const Value t214632[] = {G.U60r_4224}; call(G.half2_4181, undefined, t214632, uint32_t(1)); });
(void)({ const Value t214633[] = {P15_93448, b_93449, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_4188, undefined, t214633, uint32_t(6)); });
(void)({ const Value t214634[] = {P15_93448, ({ const Value t214635[] = {TX(10714)}; call(G.half2_4181, undefined, t214635, uint32_t(1)); }), ({ const Value t214636[] = {TX(10715)}; call(G.half2_4181, undefined, t214636, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane6_4190, undefined, t214634, uint32_t(5)); });
for (Walk t214637(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t214637.next();) { Value y_93450 = t214637.now();
(void)({ const Value t214638 = P15_93448; ({ const Value t214639[] = {({ const Value t214640[] = {glue({TX(9606), add(y_93450, Value(0.4)), TX(231), Value((66.0 - ((num(y_93450) - 93.0) * 0.6))), TX(1), y_93450})}; call(G.arch2_4182, undefined, t214640, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t214638, NM(204), SITE(138565), t214639, uint32_t(4)); }); });
}
(void)({ const Value t214641 = P15_93448; ({ const Value t214642[] = {({ const Value t214643[] = {TX(10716)}; call(G.half2_4181, undefined, t214643, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.28)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t214641, NM(266), SITE(138566), t214642, uint32_t(4)); }); });
(void)({ const Value t214644 = P15_93448; ({ const Value t214645[] = {({ const Value t214646[] = {TX(10717)}; call(G.arch2_4182, undefined, t214646, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214644, NM(204), SITE(138567), t214645, uint32_t(4)); }); });
(void)({ const Value t214647 = P15_93448; ({ const Value t214648[] = {({ const Value t214649[] = {TX(10718)}; call(G.run4_4184, undefined, t214649, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t214647, NM(570), SITE(138568), t214648, uint32_t(4)); }); });
(void)({ const Value t214650 = P15_93448; ({ const Value t214651[] = {({ const Value t214652[] = {TX(10719)}; call(G.half2_4181, undefined, t214652, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(0.8), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t214650, NM(266), SITE(138569), t214651, uint32_t(4)); }); });
(void)({ const Value t214653 = P15_93448; ({ const Value t214654[] = {({ const Value t214655[] = {TX(10720)}; call(G.shut_4183, undefined, t214655, uint32_t(1)); }), TX(242)}; invoke(t214653, NM(127), SITE(138570), t214654, uint32_t(2)); }); });
(void)({ const Value t214656 = P15_93448; ({ const Value t214657[] = {({ const Value t214658[] = {TX(10721)}; call(G.shut_4183, undefined, t214658, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t214656, NM(127), SITE(138571), t214657, uint32_t(2)); }); });
(void)({ const Value t214659 = P15_93448; ({ const Value t214660[] = {TX(47), ({ const Value t214661[] = {TX(10722)}; call(G.shut_4183, undefined, t214661, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t214659, NM(287), SITE(138572), t214660, uint32_t(3)); }); });
(void)({ const Value t214662 = P15_93448; ({ const Value t214663[] = {TX(1937), ({ const Value t214664[] = {TX(10723)}; call(G.shut_4183, undefined, t214664, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t214662, NM(287), SITE(138573), t214663, uint32_t(3)); }); });
(void)({ const Value t214665 = P15_93448; ({ const Value t214666[] = {TX(2595), ({ const Value t214667[] = {TX(10724)}; call(G.shut_4183, undefined, t214667, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t214665, NM(287), SITE(138574), t214666, uint32_t(3)); }); });
for (Walk t214668(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t214668.next();) { Value y_93451 = t214668.now();
(void)({ const Value t214669 = P15_93448; ({ const Value t214670[] = {glue({TX(10725), y_93451, TX(10726)}), Value(0.22), TX(242), Value(0.45)}; invoke(t214669, NM(570), SITE(138575), t214670, uint32_t(4)); }); });
}
(void)({ const Value t214671 = P15_93448; ({ const Value t214672[] = {({ const Value t214673[] = {TX(10727)}; call(G.shut_4183, undefined, t214673, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t214671, NM(1869), SITE(138576), t214672, uint32_t(4)); }); });
(void)({ const Value t214674 = P15_93448; ({ const Value t214675[] = {({ const Value t214676[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov3_4185, undefined, t214676, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t214674, NM(202), SITE(138577), t214675, uint32_t(3)); }); });
(void)({ const Value t214677 = P15_93448; ({ const Value t214678[] = {({ const Value t214679[] = {TX(10728)}; call(G.arch2_4182, undefined, t214679, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t214677, NM(204), SITE(138578), t214678, uint32_t(4)); }); });
(void)({ const Value t214680 = P15_93448; ({ const Value t214681[] = {({ const Value t214682[] = {TX(10729)}; call(G.half2_4181, undefined, t214682, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.5), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t214680, NM(266), SITE(138579), t214681, uint32_t(4)); }); });
(void)({ const Value t214683 = P15_93448; ({ const Value t214684[] = {({ const Value t214685[] = {TX(10730)}; call(G.arch2_4182, undefined, t214685, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.85)}; invoke(t214683, NM(204), SITE(138580), t214684, uint32_t(4)); }); });
(void)({ const Value t214686 = P15_93448; ({ const Value t214687[] = {({ const Value t214688[] = {TX(10731)}; call(G.arch2_4182, undefined, t214688, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.45)}; invoke(t214686, NM(204), SITE(138581), t214687, uint32_t(4)); }); });
return undefined;
}
// front 130238
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93885 = c[0]; 
Value D10_93886 = ({ const Value t218339[] = {G.F35_4253}; call(G.sym_4232, undefined, t218339, uint32_t(1)); });
(void)({ const Value t218340 = P15_93885; ({ const Value t218341[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t218340, NM(719), SITE(139904), t218341, uint32_t(3)); }); });
(void)({ const Value t218342 = P15_93885; ({ const Value t218343[] = {D10_93886}; invoke(t218342, NM(202), SITE(139905), t218343, uint32_t(1)); }); });
(void)({ const Value t218344[] = {P15_93885, D10_93886, Value(84.7), Value(19.0), Value(137.5)}; call(G.round12_4236, undefined, t218344, uint32_t(5)); });
(void)({ const Value t218345[] = {P15_93885, D10_93886, Value(21.0), Value(25.0), Value(30.0), TX(289), Value(0.2)}; call(G.band6_4237, undefined, t218345, uint32_t(7)); });
Value W9_93887 = TX(11440);
(void)({ const Value t218346[] = {P15_93885, W9_93887, TX(11441), Value(92.0), Value(129.0)}; call(G.pane7_4239, undefined, t218346, uint32_t(5)); });
(void)({ const Value t218347 = P15_93885; ({ const Value t218348[] = {TX(11442), Value(0.9), TX(242), Value(1.0)}; invoke(t218347, NM(204), SITE(139906), t218348, uint32_t(4)); }); });
(void)({ const Value t218349 = P15_93885; ({ const Value t218350[] = {TX(11443), Value(0.9), TX(242), Value(1.0)}; invoke(t218349, NM(204), SITE(139907), t218350, uint32_t(4)); }); });
Value N8_93888 = TX(11444);
(void)({ const Value t218351 = P15_93885; ({ const Value t218352[] = {N8_93888, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.65)}), listed({Value(0.45), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.18)})})}; invoke(t218351, NM(266), SITE(139908), t218352, uint32_t(4)); }); });
(void)({ const Value t218353 = P15_93885; ({ const Value t218354[] = {TX(11445), Value(0.5), TX(2576), Value(0.8)}; invoke(t218353, NM(570), SITE(139909), t218354, uint32_t(4)); }); });
(void)({ const Value t218355 = P15_93885; ({ const Value t218356[] = {TX(11446), Value(1.5), TX(356), Value(0.28)}; invoke(t218355, NM(570), SITE(139910), t218356, uint32_t(4)); }); });
(void)({ const Value t218357 = P15_93885; ({ const Value t218358[] = {({ const Value t218359[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_4234, undefined, t218359, uint32_t(4)); }), TX(242), Value(0.8)}; invoke(t218357, NM(127), SITE(139911), t218358, uint32_t(3)); }); });
Value G17_93889 = TX(11447);
(void)({ const Value t218360 = P15_93885; ({ const Value t218361[] = {G17_93889, TX(2619)}; invoke(t218360, NM(202), SITE(139912), t218361, uint32_t(2)); }); });
(void)({ const Value t218362 = P15_93885; ({ const Value t218363[] = {G17_93889, Value(0.4), TX(2576), Value(0.8)}; invoke(t218362, NM(204), SITE(139913), t218363, uint32_t(4)); }); });
(void)({ const Value t218364 = P15_93885; ({ const Value t218365[] = {TX(11448), TX(242)}; invoke(t218364, NM(202), SITE(139914), t218365, uint32_t(2)); }); });
for (Walk t218366(listed({Value(67.2), Value(70.8)})); t218366.next();) { Value y_93893 = t218366.now();
(void)({ const Value t218367 = P15_93885; ({ const Value t218368[] = {glue({TX(11449), y_93893, TX(11450), add(y_93893, Value(0.5)), TX(11451), add(y_93893, Value(0.5)), TX(11452), y_93893}), Value(1.1), TX(2603), Value(0.8)}; invoke(t218367, NM(204), SITE(139915), t218368, uint32_t(4)); }); });
}
Value L3_93890 = TX(11453);
(void)({ const Value t218369 = P15_93885; ({ const Value t218370[] = {L3_93890, TX(242)}; invoke(t218369, NM(127), SITE(139916), t218370, uint32_t(2)); }); });
(void)({ const Value t218371 = P15_93885; ({ const Value t218372[] = {TX(11454), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t218371, NM(127), SITE(139917), t218372, uint32_t(2)); }); });
(void)({ const Value t218373 = P15_93885; ({ const Value t218374[] = {({ const Value t218375[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_4234, undefined, t218375, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t218373, NM(127), SITE(139918), t218374, uint32_t(2)); }); });
(void)({ const Value t218376 = P15_93885; ({ const Value t218377[] = {TX(212), ({ const Value t218378[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_4234, undefined, t218378, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t218376, NM(287), SITE(139919), t218377, uint32_t(3)); }); });
(void)({ const Value t218379 = P15_93885; ({ const Value t218380[] = {TX(11455), Value(0.35), TX(2603), Value(0.7)}; invoke(t218379, NM(570), SITE(139920), t218380, uint32_t(4)); }); });
(void)({ const Value t218381 = P15_93885; ({ const Value t218382[] = {TX(1937), TX(11456), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t218381, NM(287), SITE(139921), t218382, uint32_t(3)); }); });
{ double x_93894 = 66.0;
for (; (x_93894 < 79.0); (void)(x_93894 = (x_93894 + 1.7))) {
(void)({ const Value t218384 = P15_93885; ({ const Value t218385[] = {glue({TX(260), Value(x_93894), TX(11457), Value(x_93894), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_93894 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2603), Value(0.55)}; invoke(t218384, NM(570), SITE(139922), t218385, uint32_t(4)); }); });
} }
(void)({ const Value t218386 = P15_93885; ({ const Value t218387[] = {L3_93890, Value(0.45), TX(2576), Value(0.8)}; invoke(t218386, NM(570), SITE(139923), t218387, uint32_t(4)); }); });
(void)({ const Value t218388 = P15_93885; ({ const Value t218389[] = {TX(11458), Value(0.4), TX(2576), Value(0.6)}; invoke(t218388, NM(570), SITE(139924), t218389, uint32_t(4)); }); });
(void)({ const Value t218390 = P15_93885; ({ const Value t218391[] = {TX(11459), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t218390, NM(266), SITE(139925), t218391, uint32_t(4)); }); });
Value K_93891 = TX(11460);
(void)({ const Value t218392 = P15_93885; ({ const Value t218393[] = {K_93891, TX(2581)}; invoke(t218392, NM(127), SITE(139926), t218393, uint32_t(2)); }); });
(void)({ const Value t218394 = P15_93885; ({ const Value t218395[] = {K_93891, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218394, NM(1869), SITE(139927), t218395, uint32_t(4)); }); });
(void)({ const Value t218396 = P15_93885; ({ const Value t218397[] = {K_93891, Value(0.4), TX(2576), Value(0.7)}; invoke(t218396, NM(570), SITE(139928), t218397, uint32_t(4)); }); });
Value M7_93892 = TX(11461);
(void)({ const Value t218398 = P15_93885; ({ const Value t218399[] = {M7_93892, TX(242)}; invoke(t218398, NM(202), SITE(139929), t218399, uint32_t(2)); }); });
for (Walk t218400(listed({Value(31.6), Value(35.0)})); t218400.next();) { Value y_93895 = t218400.now();
(void)({ const Value t218401 = P15_93885; ({ const Value t218402[] = {glue({TX(11462), y_93895, TX(11463), y_93895}), Value(0.7), TX(2603), Value(0.5)}; invoke(t218401, NM(204), SITE(139930), t218402, uint32_t(4)); }); });
}
(void)({ const Value t218403 = P15_93885; ({ const Value t218404[] = {M7_93892, Value(0.45), TX(2576), Value(0.7)}; invoke(t218403, NM(204), SITE(139931), t218404, uint32_t(4)); }); });
(void)({ const Value t218405 = P15_93885; ({ const Value t218406[] = {({ const Value t218407[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t218407, uint32_t(5)); }), TX(242)}; invoke(t218405, NM(202), SITE(139932), t218406, uint32_t(2)); }); });
(void)({ const Value t218408 = P15_93885; ({ const Value t218409[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t218408, NM(631), SITE(139933), t218409, uint32_t(4)); }); });
return undefined;
}
// rear 131396
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94210 = c[0]; 
(void)({ const Value t220353 = P15_94210; ({ const Value t220354[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t220353, NM(719), SITE(140702), t220354, uint32_t(3)); }); });
(void)({ const Value t220355 = P15_94210; ({ const Value t220356[] = {TX(11864), TX(242)}; invoke(t220355, NM(202), SITE(140703), t220356, uint32_t(2)); }); });
(void)({ const Value t220357[] = {P15_94210, ({ const Value t220358[] = {G.S27_4285}; call(G.hull5_4264, undefined, t220358, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2147), {Value(0.45), Value(0.4)})}; call(G.shell3_4268, undefined, t220357, uint32_t(5)); });
(void)({ const Value t220359[] = {P15_94210, ({ const Value t220360[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4264, undefined, t220360, uint32_t(1)); }), ({ const Value t220361[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_4264, undefined, t220361, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane8_4269, undefined, t220359, uint32_t(5)); });
(void)({ const Value t220362 = P15_94210; ({ const Value t220363[] = {({ const Value t220364[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4264, undefined, t220364, uint32_t(1)); }), Value(0.8), TX(363), Value(0.85)}; invoke(t220362, NM(204), SITE(140704), t220363, uint32_t(4)); }); });
(void)({ const Value t220365 = P15_94210; ({ const Value t220366[] = {({ const Value t220367[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_4264, undefined, t220367, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t220365, NM(266), SITE(140705), t220366, uint32_t(4)); }); });
(void)({ const Value t220368 = P15_94210; ({ const Value t220369[] = {({ const Value t220370[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_4264, undefined, t220370, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t220368, NM(204), SITE(140706), t220369, uint32_t(4)); }); });
(void)({ const Value t220371 = P15_94210; ({ const Value t220372[] = {TX(11865), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t220371, NM(1869), SITE(140707), t220372, uint32_t(4)); }); });
(void)({ const Value t220373 = P15_94210; ({ const Value t220374[] = {({ const Value t220375[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_4267, undefined, t220375, uint32_t(4)); }), TX(242)}; invoke(t220373, NM(202), SITE(140708), t220374, uint32_t(2)); }); });
(void)({ const Value t220376 = P15_94210; ({ const Value t220377[] = {({ const Value t220378[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4267, undefined, t220378, uint32_t(4)); }), TX(363)}; invoke(t220376, NM(202), SITE(140709), t220377, uint32_t(2)); }); });
(void)({ const Value t220379 = P15_94210; ({ const Value t220380[] = {({ const Value t220381[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4267, undefined, t220381, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2602)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t220379, NM(266), SITE(140710), t220380, uint32_t(4)); }); });
(void)({ const Value t220382 = P15_94210; ({ const Value t220383[] = {({ const Value t220384[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t220384, uint32_t(5)); }), TX(363)}; invoke(t220382, NM(202), SITE(140711), t220383, uint32_t(2)); }); });
(void)({ const Value t220385[] = {P15_94210, TX(11866), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(0.45), TX(1850), Value(0.45)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; call(G.side4_4272, undefined, t220385, uint32_t(5)); });
Value T5_94211 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_94212 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t220386 = P15_94210; ({ const Value t220387[] = {({ const Value t220388[] = {T5_94211}; call(G.hull5_4264, undefined, t220388, uint32_t(1)); }), TX(387)}; invoke(t220386, NM(202), SITE(140712), t220387, uint32_t(2)); }); });
(void)({ const Value t220389 = P15_94210; ({ const Value t220390[] = {({ const Value t220391[] = {T5_94211}; call(G.hull5_4264, undefined, t220391, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.25), TX(387), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t220389, NM(266), SITE(140713), t220390, uint32_t(4)); }); });
(void)({ const Value t220392 = P15_94210; ({ const Value t220393[] = {({ const Value t220394[] = {T5_94211}; call(G.hull5_4264, undefined, t220394, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.45)}; invoke(t220392, NM(204), SITE(140714), t220393, uint32_t(4)); }); });
(void)({ const Value t220395 = P15_94210; ({ const Value t220396[] = {({ const Value t220397[] = {I2_94212}; call(G.hull5_4264, undefined, t220397, uint32_t(1)); }), TX(356)}; invoke(t220395, NM(202), SITE(140715), t220396, uint32_t(2)); }); });
(void)({ const Value t220398 = P15_94210; ({ const Value t220399[] = {({ const Value t220400[] = {I2_94212}; call(G.hull5_4264, undefined, t220400, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(387), Value(0.9)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(0.86), TX(1850), Value(0.55)}), listed({Value(1.0), TX(1850), Value(0.95)})})}; invoke(t220398, NM(266), SITE(140716), t220399, uint32_t(4)); }); });
(void)({ const Value t220401 = P15_94210; ({ const Value t220402[] = {({ const Value t220403[] = {I2_94212}; call(G.hull5_4264, undefined, t220403, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.65)}; invoke(t220401, NM(204), SITE(140717), t220402, uint32_t(4)); }); });
for (Walk t220404(listed({Value(51.6)})); t220404.next();) { Value x_94213 = t220404.now();
{
(void)({ const Value t220405 = P15_94210; ({ const Value t220406[] = {({ const Value t220407[] = {x_94213, Value(65.6), Value(4.3)}; call(G.el_4267, undefined, t220407, uint32_t(3)); }), TX(242)}; invoke(t220405, NM(127), SITE(140718), t220406, uint32_t(2)); }); });
(void)({ const Value t220408 = P15_94210; ({ const Value t220409[] = {({ const Value t220410[] = {x_94213, Value(65.6), Value(4.0)}; call(G.el_4267, undefined, t220410, uint32_t(3)); }), TX(363)}; invoke(t220408, NM(127), SITE(140719), t220409, uint32_t(2)); }); });
(void)({ const Value t220411 = P15_94210; ({ const Value t220412[] = {TX(1937), ({ const Value t220413[] = {x_94213, Value(65.6), Value(3.2)}; call(G.el_4267, undefined, t220413, uint32_t(3)); })}; invoke(t220411, NM(287), SITE(140720), t220412, uint32_t(2)); }); });
(void)({ const Value t220414 = P15_94210; ({ const Value t220415[] = {({ const Value t220416[] = {x_94213, Value(57.0), Value(4.3)}; call(G.el_4267, undefined, t220416, uint32_t(3)); }), TX(242)}; invoke(t220414, NM(127), SITE(140721), t220415, uint32_t(2)); }); });
(void)({ const Value t220417 = P15_94210; ({ const Value t220418[] = {({ const Value t220419[] = {x_94213, Value(57.0), Value(4.0)}; call(G.el_4267, undefined, t220419, uint32_t(3)); }), TX(363)}; invoke(t220417, NM(127), SITE(140722), t220418, uint32_t(2)); }); });
(void)({ const Value t220420 = P15_94210; ({ const Value t220421[] = {TX(47), ({ const Value t220422[] = {x_94213, Value(57.0), Value(3.4)}; call(G.el_4267, undefined, t220422, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t220420, NM(287), SITE(140723), t220421, uint32_t(3)); }); });
for (Walk t220423(listed({Value(57.0), Value(65.6)})); t220423.next();) { Value y_94214 = t220423.now();
{
(void)({ const Value t220424 = P15_94210; ({ const Value t220425[] = {({ const Value t220426[] = {x_94213, y_94214, Value(1.9)}; call(G.el_4267, undefined, t220426, uint32_t(3)); }), Value(0.3), TX(242), Value(0.4)}; invoke(t220424, NM(570), SITE(140724), t220425, uint32_t(4)); }); });
(void)({ const Value t220427 = P15_94210; ({ const Value t220428[] = {glue({TX(260), Value((num(x_94213) - 2.0)), TX(1), add(y_94214, Value(1.0)), TX(261), Value((num(x_94213) - 1.0)), TX(1), add(y_94214, Value(2.6)), TX(231), add(x_94213, Value(1.0)), TX(1), add(y_94214, Value(2.4)), TX(261), Value((num(x_94213) - 0.6)), TX(1), add(y_94214, Value(1.6)), TX(231), Value((num(x_94213) - 2.0)), TX(1), add(y_94214, Value(1.0)), TX(262)}), TX(263), Value(0.5)}; invoke(t220427, NM(127), SITE(140725), t220428, uint32_t(3)); }); });
}
}
(void)({ const Value t220429 = P15_94210; ({ const Value t220430[] = {({ const Value t220431[] = {Value((num(x_94213) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_4266, undefined, t220431, uint32_t(5)); }), TX(363)}; invoke(t220429, NM(127), SITE(140726), t220430, uint32_t(2)); }); });
(void)({ const Value t220432 = P15_94210; ({ const Value t220433[] = {({ const Value t220434[] = {Value((num(x_94213) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_4266, undefined, t220434, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t220432, NM(127), SITE(140727), t220433, uint32_t(2)); }); });
}
}
(void)({ const Value t220435 = P15_94210; ({ const Value t220436[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t220435, NM(631), SITE(140728), t220436, uint32_t(4)); }); });
(void)({ const Value t220437 = P15_94210; ({ const Value t220438[] = {({ const Value t220439[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_4267, undefined, t220439, uint32_t(3)); }), TX(2602)}; invoke(t220437, NM(127), SITE(140729), t220438, uint32_t(2)); }); });
(void)({ const Value t220440 = P15_94210; ({ const Value t220441[] = {({ const Value t220442[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_4267, undefined, t220442, uint32_t(3)); }), TX(263), Value(0.8)}; invoke(t220440, NM(127), SITE(140730), t220441, uint32_t(3)); }); });
(void)({ const Value t220443 = P15_94210; ({ const Value t220444[] = {TX(11867), TX(242)}; invoke(t220443, NM(202), SITE(140731), t220444, uint32_t(2)); }); });
for (Walk t220445(listed({Value(41.0), Value(48.6)})); t220445.next();) { Value x_94215 = t220445.now();
{
(void)({ const Value t220446 = P15_94210; ({ const Value t220447[] = {x_94215, Value(27.4), Value(4.1)}; invoke(t220446, NM(898), SITE(140732), t220447, uint32_t(3)); }); });
}
}
(void)({ const Value t220448 = P15_94210; ({ const Value t220449[] = {({ const Value t220450[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_4267, undefined, t220450, uint32_t(3)); }), Value(0.9), TX(2602), Value(1.0)}; invoke(t220448, NM(204), SITE(140733), t220449, uint32_t(4)); }); });
return undefined;
}
// draw 133118
Value w16026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94666 = c[0]; 
(void)({ const Value t223251 = P15_94666; ({ const Value t223252[] = {({ const Value t223253[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t223253, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t223251, NM(204), SITE(141828), t223252, uint32_t(4)); }); });
(void)({ const Value t223254 = P15_94666; ({ const Value t223255[] = {({ const Value t223256[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_4234, undefined, t223256, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t223254, NM(204), SITE(141829), t223255, uint32_t(4)); }); });
(void)({ const Value t223257 = P15_94666; ({ const Value t223258[] = {({ const Value t223259[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_4234, undefined, t223259, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t223257, NM(204), SITE(141830), t223258, uint32_t(4)); }); });
{ double i_94667 = 0.0;
for (; (i_94667 < 44.0); (i_94667 = (i_94667 + 1.0))) {
{
double a2_94668 = (i_94667 * 0.1428); double r_94669 = (18.3 + (Jmod(i_94667, 3.0) * 0.35));
(void)({ const Value t223261 = P15_94666; ({ const Value t223262[] = {glue({TX(260), ({ const Value t223263 = Value((r_94669 * std::cos(a2_94668))); ({ const Value t223264[] = {Value(2.0)}; invoke(t223263, NM(195), SITE(141831), t223264, uint32_t(1)); }); }), TX(1), ({ const Value t223265 = Value((r_94669 * std::sin(a2_94668))); ({ const Value t223266[] = {Value(2.0)}; invoke(t223265, NM(195), SITE(141832), t223266, uint32_t(1)); }); }), TX(241), ({ const Value t223267 = Value((r_94669 * std::cos((a2_94668 + 0.1)))); ({ const Value t223268[] = {Value(2.0)}; invoke(t223267, NM(195), SITE(141833), t223268, uint32_t(1)); }); }), TX(1), ({ const Value t223269 = Value((r_94669 * std::sin((a2_94668 + 0.1)))); ({ const Value t223270[] = {Value(2.0)}; invoke(t223269, NM(195), SITE(141834), t223270, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t223261, NM(204), SITE(141835), t223262, uint32_t(4)); }); });
}
} }
for (Walk t223271(listed({Value(8.0), Value(172.0), Value(270.0)})); t223271.next();) { Value a2_94670 = t223271.now();
{
double c2_94671 = std::cos(((num(a2_94670) * M_PI) / 180.0)); double s2_94672 = std::sin(((num(a2_94670) * M_PI) / 180.0)); Value S37_94674 = glue({TX(260), f16027(4.0, 3.4, c2_94671, s2_94672), TX(2599), f16027(9.0, 2.0, c2_94671, s2_94672), TX(231), f16027(13.0, 1.9, c2_94671, s2_94672), TX(231), f16027(18.2, 2.8, c2_94671, s2_94672), TX(241), f16027(18.2, (-2.8), c2_94671, s2_94672), TX(2599), f16027(13.0, (-1.9), c2_94671, s2_94672), TX(231), f16027(9.0, (-2.0), c2_94671, s2_94672), TX(231), f16027(4.0, (-3.4), c2_94671, s2_94672), TX(262)});
(void)({ const Value t223272 = P15_94666; ({ const Value t223273[] = {S37_94674, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t223272, NM(202), SITE(141836), t223273, uint32_t(2)); }); });
(void)({ const Value t223274 = P15_94666; ({ const Value t223275[] = {S37_94674, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t223274, NM(204), SITE(141837), t223275, uint32_t(4)); }); });
(void)({ const Value t223276 = P15_94666; ({ const Value t223277[] = {glue({TX(260), f16027(11.0, 0.8, c2_94671, s2_94672), TX(241), f16027(15.4, 0.9, c2_94671, s2_94672), TX(241), f16027(15.4, (-0.9), c2_94671, s2_94672), TX(241), f16027(11.0, (-0.8), c2_94671, s2_94672), TX(262)}), TX(242)}; invoke(t223276, NM(202), SITE(141838), t223277, uint32_t(2)); }); });
}
}
(void)({ const Value t223278 = P15_94666; ({ const Value t223279[] = {({ const Value t223280[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4234, undefined, t223280, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t223278, NM(202), SITE(141839), t223279, uint32_t(2)); }); });
(void)({ const Value t223281 = P15_94666; ({ const Value t223282[] = {({ const Value t223283[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4234, undefined, t223283, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t223281, NM(266), SITE(141840), t223282, uint32_t(4)); }); });
(void)({ const Value t223284 = P15_94666; ({ const Value t223285[] = {({ const Value t223286[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4234, undefined, t223286, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t223284, NM(204), SITE(141841), t223285, uint32_t(4)); }); });
(void)({ const Value t223287 = P15_94666; ({ const Value t223288[] = {({ const Value t223289[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_4234, undefined, t223289, uint32_t(3)); }), Value(0.25), TX(242), Value(0.6)}; invoke(t223287, NM(204), SITE(141842), t223288, uint32_t(4)); }); });
(void)({ const Value t223290 = P15_94666; ({ const Value t223291[] = {({ const Value t223292[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_4234, undefined, t223292, uint32_t(3)); }), TX(2619)}; invoke(t223290, NM(202), SITE(141843), t223291, uint32_t(2)); }); });
(void)({ const Value t223293 = P15_94666; ({ const Value t223294[] = {({ const Value t223295[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_4234, undefined, t223295, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t223293, NM(202), SITE(141844), t223294, uint32_t(2)); }); });
return undefined;
}
// rear 133364
Value w16034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94739 = c[0]; 
Value D10_94740 = ({ const Value t223703[] = {G.B39_4306}; call(G.sym_4232, undefined, t223703, uint32_t(1)); });
(void)({ const Value t223704 = P15_94739; ({ const Value t223705[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t223704, NM(719), SITE(142005), t223705, uint32_t(3)); }); });
(void)({ const Value t223706[] = {P15_94739, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4238, undefined, t223706, uint32_t(4)); });
(void)({ const Value t223707 = P15_94739; ({ const Value t223708[] = {D10_94740}; invoke(t223707, NM(202), SITE(142006), t223708, uint32_t(1)); }); });
(void)({ const Value t223709[] = {P15_94739, D10_94740, Value(88.5), Value(25.0), Value(141.5)}; call(G.round12_4236, undefined, t223709, uint32_t(5)); });
(void)({ const Value t223710[] = {P15_94739, D10_94740, Value(52.0), Value(60.0), Value(66.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t223710, uint32_t(7)); });
(void)({ const Value t223711[] = {P15_94739, D10_94740, Value(32.0), Value(38.0), Value(43.0), TX(289), Value(0.22)}; call(G.band6_4237, undefined, t223711, uint32_t(7)); });
Value W9_94741 = TX(12515);
(void)({ const Value t223712[] = {P15_94739, W9_94741, TX(12516), Value(106.0), Value(134.0)}; call(G.pane7_4239, undefined, t223712, uint32_t(5)); });
{ double y_94746 = 109.0;
for (; (y_94746 < 133.0); (void)(y_94746 = (y_94746 + 2.0))) {
(void)({ const Value t223714 = P15_94739; ({ const Value t223715[] = {glue({TX(260), Value((-(56.4 - ((y_94746 - 109.0) * 0.37)))), TX(1), Value(y_94746), TX(2600), Value((y_94746 - 1.4)), TX(231), Value((56.4 - ((y_94746 - 109.0) * 0.37))), TX(1), Value(y_94746)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t223714, NM(204), SITE(142007), t223715, uint32_t(4)); }); });
} }
(void)({ const Value t223716 = P15_94739; ({ const Value t223717[] = {TX(12517), Value(0.4), TX(2576), Value(0.35)}; invoke(t223716, NM(570), SITE(142008), t223717, uint32_t(4)); }); });
(void)({ const Value t223718 = P15_94739; ({ const Value t223719[] = {TX(12518), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223718, NM(266), SITE(142009), t223719, uint32_t(4)); }); });
Value K_94742 = TX(12519);
(void)({ const Value t223720 = P15_94739; ({ const Value t223721[] = {TX(12520), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.06)})})}; invoke(t223720, NM(266), SITE(142010), t223721, uint32_t(4)); }); });
(void)({ const Value t223722 = P15_94739; ({ const Value t223723[] = {TX(12521), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(0.7), TX(356), Value(0.16)}), listed({Value(1.0), TX(1850), Value(0.34)})})}; invoke(t223722, NM(266), SITE(142011), t223723, uint32_t(4)); }); });
(void)({ const Value t223724 = P15_94739; ({ const Value t223725[] = {K_94742, Value(0.55), TX(2576), Value(0.85)}; invoke(t223724, NM(570), SITE(142012), t223725, uint32_t(4)); }); });
(void)({ const Value t223726 = P15_94739; ({ const Value t223727[] = {TX(12522), Value(0.35), TX(2576), Value(0.4)}; invoke(t223726, NM(204), SITE(142013), t223727, uint32_t(4)); }); });
(void)({ const Value t223728 = P15_94739; ({ const Value t223729[] = {({ const Value t223730[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_4234, undefined, t223730, uint32_t(3)); }), TX(356)}; invoke(t223728, NM(202), SITE(142014), t223729, uint32_t(2)); }); });
(void)({ const Value t223731 = P15_94739; ({ const Value t223732[] = {({ const Value t223733[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_4234, undefined, t223733, uint32_t(3)); }), TX(2619)}; invoke(t223731, NM(202), SITE(142015), t223732, uint32_t(2)); }); });
(void)({ const Value t223734 = P15_94739; ({ const Value t223735[] = {({ const Value t223736[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_4235, undefined, t223736, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t223734, NM(202), SITE(142016), t223735, uint32_t(3)); }); });
Value L3_94743 = TX(12523);
(void)({ const Value t223737 = P15_94739; ({ const Value t223738[] = {L3_94743, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t223737, NM(127), SITE(142017), t223738, uint32_t(2)); }); });
(void)({ const Value t223739 = P15_94739; ({ const Value t223740[] = {TX(47), TX(12524), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t223739, NM(287), SITE(142018), t223740, uint32_t(3)); }); });
(void)({ const Value t223741 = P15_94739; ({ const Value t223742[] = {TX(1937), TX(12525), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t223741, NM(287), SITE(142019), t223742, uint32_t(3)); }); });
(void)({ const Value t223743 = P15_94739; ({ const Value t223744[] = {TX(2595), TX(12526), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t223743, NM(287), SITE(142020), t223744, uint32_t(3)); }); });
{ double y_94747 = 75.0;
for (; (y_94747 < 84.0); (void)(y_94747 = (y_94747 + 1.4))) {
(void)({ const Value t223746 = P15_94739; ({ const Value t223747[] = {glue({TX(260), Value((47.0 + ((y_94747 - 73.0) * 0.4))), TX(1), Value(y_94747), TX(12527), Value((y_94747 + 1.0))}), Value(0.2), TX(242), Value(0.35)}; invoke(t223746, NM(570), SITE(142021), t223747, uint32_t(4)); }); });
} }
(void)({ const Value t223748 = P15_94739; ({ const Value t223749[] = {L3_94743, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t223748, NM(1869), SITE(142022), t223749, uint32_t(4)); }); });
(void)({ const Value t223750 = P15_94739; ({ const Value t223751[] = {L3_94743, Value(0.5), TX(2576), Value(0.85)}; invoke(t223750, NM(570), SITE(142023), t223751, uint32_t(4)); }); });
(void)({ const Value t223752 = P15_94739; ({ const Value t223753[] = {TX(12528), Value(0.5), TX(2576), Value(0.7)}; invoke(t223752, NM(570), SITE(142024), t223753, uint32_t(4)); }); });
(void)({ const Value t223754 = P15_94739; ({ const Value t223755[] = {TX(12529), Value(0.4), TX(2576), Value(0.5)}; invoke(t223754, NM(570), SITE(142025), t223755, uint32_t(4)); }); });
(void)({ const Value t223756 = P15_94739; ({ const Value t223757[] = {TX(12530), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t223756, NM(1869), SITE(142026), t223757, uint32_t(4)); }); });
Value N8_94744 = TX(12531);
(void)({ const Value t223758 = P15_94739; ({ const Value t223759[] = {N8_94744, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(289), Value(0.24)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t223758, NM(266), SITE(142027), t223759, uint32_t(4)); }); });
(void)({ const Value t223760 = P15_94739; ({ const Value t223761[] = {TX(12532), Value(0.4), TX(2576), Value(0.6)}; invoke(t223760, NM(204), SITE(142028), t223761, uint32_t(4)); }); });
(void)({ const Value t223762 = P15_94739; ({ const Value t223763[] = {({ const Value t223764[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_4235, undefined, t223764, uint32_t(5)); }), TX(242)}; invoke(t223762, NM(202), SITE(142029), t223763, uint32_t(2)); }); });
for (Walk t223765(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t223765.next();) { Value x_94748 = t223765.now();
(void)({ const Value t223766 = P15_94739; ({ const Value t223767[] = {({ const Value t223768[] = {x_94748, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_4235, undefined, t223768, uint32_t(4)); }), TX(356)}; invoke(t223766, NM(202), SITE(142030), t223767, uint32_t(2)); }); });
}
(void)({ const Value t223769 = P15_94739; ({ const Value t223770[] = {TX(12533), Value(0.35), TX(2576), Value(0.45)}; invoke(t223769, NM(204), SITE(142031), t223770, uint32_t(4)); }); });
(void)({ const Value t223771 = P15_94739; ({ const Value t223772[] = {TX(12534), Value(0.4), TX(2576), Value(0.45)}; invoke(t223771, NM(570), SITE(142032), t223772, uint32_t(4)); }); });
(void)({ const Value t223773 = P15_94739; ({ const Value t223774[] = {TX(12535), Value(0.5), TX(1850), Value(0.8)}; invoke(t223773, NM(204), SITE(142033), t223774, uint32_t(4)); }); });
(void)({ const Value t223775 = P15_94739; ({ const Value t223776[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t223775, NM(631), SITE(142034), t223776, uint32_t(4)); }); });
(void)({ const Value t223777 = P15_94739; ({ const Value t223778[] = {TX(12536), TX(242)}; invoke(t223777, NM(202), SITE(142035), t223778, uint32_t(2)); }); });
(void)({ const Value t223779 = P15_94739; ({ const Value t223780[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t223779, NM(898), SITE(142036), t223780, uint32_t(5)); }); });
Value G17_94745 = TX(12537);
(void)({ const Value t223781 = P15_94739; ({ const Value t223782[] = {({ const Value t223783[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_4235, undefined, t223783, uint32_t(4)); }), TX(356)}; invoke(t223781, NM(202), SITE(142037), t223782, uint32_t(2)); }); });
(void)({ const Value t223784 = P15_94739; ({ const Value t223785[] = {G17_94745}; invoke(t223784, NM(202), SITE(142038), t223785, uint32_t(1)); }); });
(void)({ const Value t223786 = P15_94739; ({ const Value t223787[] = {G17_94745, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t223786, NM(266), SITE(142039), t223787, uint32_t(4)); }); });
(void)({ const Value t223788 = P15_94739; ({ const Value t223789[] = {G17_94745, Value(0.4), TX(2576), Value(0.65)}; invoke(t223788, NM(204), SITE(142040), t223789, uint32_t(4)); }); });
(void)({ const Value t223790 = P15_94739; ({ const Value t223791[] = {TX(362), TX(12538)}; invoke(t223790, NM(287), SITE(142041), t223791, uint32_t(2)); }); });
if (!truthy(get(get(P15_94739, NM(143), SITE(142042)), NM(1120), SITE(142043)))) {
{
Value U2_94749 = TX(12539); Value T5_94750 = TX(12540);
(void)({ const Value t223792 = P15_94739; ({ const Value t223793[] = {T5_94750}; invoke(t223792, NM(202), SITE(142044), t223793, uint32_t(1)); }); });
(void)({ const Value t223794 = P15_94739; ({ const Value t223795[] = {T5_94750, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t223794, NM(266), SITE(142045), t223795, uint32_t(4)); }); });
(void)({ const Value t223796 = P15_94739; ({ const Value t223797[] = {T5_94750, Value(0.35), TX(2576), Value(0.6)}; invoke(t223796, NM(204), SITE(142046), t223797, uint32_t(4)); }); });
(void)({ const Value t223798 = P15_94739; ({ const Value t223799[] = {U2_94749}; invoke(t223798, NM(127), SITE(142047), t223799, uint32_t(1)); }); });
(void)({ const Value t223800 = P15_94739; ({ const Value t223801[] = {U2_94749, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t223800, NM(1869), SITE(142048), t223801, uint32_t(4)); }); });
(void)({ const Value t223802 = P15_94739; ({ const Value t223803[] = {TX(12541), Value(0.3), TX(2576), Value(0.35)}; invoke(t223802, NM(570), SITE(142049), t223803, uint32_t(4)); }); });
(void)({ const Value t223804 = P15_94739; ({ const Value t223805[] = {U2_94749, Value(0.4), TX(2576), Value(0.65)}; invoke(t223804, NM(570), SITE(142050), t223805, uint32_t(4)); }); });
}
}
return undefined;
}
// function 134737
Value w16081(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95065 = c.fn->held_()[0];   
Value b_95066 = ({ const Value t226178[] = {TX(13006)}; call(G.shut_4183, undefined, t226178, uint32_t(1)); });
(void)({ const Value t226179 = P15_95065; ({ const Value t226180[] = {b_95066, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t226179, NM(266), SITE(142940), t226180, uint32_t(4)); }); });
(void)({ const Value t226181 = P15_95065; ({ const Value t226182[] = {({ const Value t226183[] = {TX(13007)}; call(G.run4_4184, undefined, t226183, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t226181, NM(204), SITE(142941), t226182, uint32_t(4)); }); });
(void)({ const Value t226184 = P15_95065; ({ const Value t226185[] = {({ const Value t226186[] = {TX(13008)}; call(G.run4_4184, undefined, t226186, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t226184, NM(204), SITE(142942), t226185, uint32_t(4)); }); });
(void)({ const Value t226187 = P15_95065; ({ const Value t226188[] = {({ const Value t226189[] = {TX(13009)}; call(G.run4_4184, undefined, t226189, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t226187, NM(204), SITE(142943), t226188, uint32_t(4)); }); });
return undefined;
}
// dash 135466
Value w16102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95225 = c[0]; 
(void)({ const Value t227652 = P15_95225; ({ const Value t227653[] = {({ const Value t227654[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4186, undefined, t227654, uint32_t(5)); }), TX(242)}; invoke(t227652, NM(202), SITE(143428), t227653, uint32_t(2)); }); });
(void)({ const Value t227655 = P15_95225; ({ const Value t227656[] = {({ const Value t227657[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4186, undefined, t227657, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227655, NM(266), SITE(143429), t227656, uint32_t(4)); }); });
(void)({ const Value t227658 = P15_95225; ({ const Value t227659[] = {({ const Value t227660[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_4186, undefined, t227660, uint32_t(4)); }), TX(242)}; invoke(t227658, NM(202), SITE(143430), t227659, uint32_t(2)); }); });
Value d_95226 = ({ const Value t227661[] = {TX(13264)}; call(G.shut_4183, undefined, t227661, uint32_t(1)); });
(void)({ const Value t227662 = P15_95225; ({ const Value t227663[] = {d_95226, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t227662, NM(202), SITE(143431), t227663, uint32_t(2)); }); });
(void)({ const Value t227664 = P15_95225; ({ const Value t227665[] = {d_95226, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227664, NM(266), SITE(143432), t227665, uint32_t(4)); }); });
(void)({ const Value t227666 = P15_95225; ({ const Value t227667[] = {({ const Value t227668[] = {TX(13265)}; call(G.shut_4183, undefined, t227668, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t227666, NM(266), SITE(143433), t227667, uint32_t(4)); }); });
(void)({ const Value t227669 = P15_95225; ({ const Value t227670[] = {({ const Value t227671[] = {TX(13266)}; call(G.run4_4184, undefined, t227671, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t227669, NM(204), SITE(143434), t227670, uint32_t(4)); }); });
(void)({ const Value t227672 = P15_95225; ({ const Value t227673[] = {({ const Value t227674[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_4186, undefined, t227674, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227672, NM(202), SITE(143435), t227673, uint32_t(3)); }); });
(void)({ const Value t227675 = P15_95225; ({ const Value t227676[] = {({ const Value t227677[] = {TX(13267)}; call(G.shut_4183, undefined, t227677, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227675, NM(202), SITE(143436), t227676, uint32_t(2)); }); });
(void)({ const Value t227678 = P15_95225; ({ const Value t227679[] = {({ const Value t227680[] = {TX(13268)}; call(G.shut_4183, undefined, t227680, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t227678, NM(266), SITE(143437), t227679, uint32_t(4)); }); });
(void)({ const Value t227681 = P15_95225; ({ const Value t227682[] = {({ const Value t227683[] = {TX(13269)}; call(G.run4_4184, undefined, t227683, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t227681, NM(204), SITE(143438), t227682, uint32_t(4)); }); });
for (Walk t227684(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t227684.next();) { const Value t227685 = listOf(t227684.now()); Value x_95228 = element(t227685, 0.0); Value k_95229 = element(t227685, 1.0);
{
(void)({ const Value t227686 = P15_95225; ({ const Value t227687[] = {({ const Value t227688[] = {Value((num(x_95228) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_4186, undefined, t227688, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t227686, NM(266), SITE(143439), t227687, uint32_t(4)); }); });
for (Walk t227689(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t227689.next();) { Value y_95230 = t227689.now();
(void)({ const Value t227690 = P15_95225; ({ const Value t227691[] = {({ const Value t227692[] = {Value((num(x_95228) - 3.2)), Value((num(y_95230) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_4186, undefined, t227692, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227690, NM(202), SITE(143440), t227691, uint32_t(3)); }); });
}
(void)({ k_95229; undefined; });
}
}
Value c2_95227 = ({ const Value t227693[] = {TX(13270)}; call(G.shut_4183, undefined, t227693, uint32_t(1)); });
(void)({ const Value t227694 = P15_95225; ({ const Value t227695[] = {c2_95227, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227694, NM(202), SITE(143441), t227695, uint32_t(2)); }); });
(void)({ const Value t227696 = P15_95225; ({ const Value t227697[] = {c2_95227, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t227696, NM(266), SITE(143442), t227697, uint32_t(4)); }); });
if (truthy(get(P15_95225, NM(570), SITE(143443)))) { (void)({ const Value t227698 = P15_95225; ({ const Value t227699[] = {({ const Value t227700[] = {TX(13271)}; call(G.run4_4184, undefined, t227700, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227698, NM(204), SITE(143444), t227699, uint32_t(4)); }); });
 }
(void)({ const Value t227701[] = {P15_95225, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t227701, uint32_t(7)); });
(void)({ const Value t227702[] = {P15_95225, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t227702, uint32_t(7)); });
(void)({ const Value t227703 = P15_95225; ({ const Value t227704[] = {({ const Value t227705[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_4186, undefined, t227705, uint32_t(5)); }), TX(242)}; invoke(t227703, NM(202), SITE(143445), t227704, uint32_t(2)); }); });
(void)({ const Value t227706 = P15_95225; ({ const Value t227707[] = {({ const Value t227708[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_4186, undefined, t227708, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t227706, NM(202), SITE(143446), t227707, uint32_t(3)); }); });
(void)({ const Value t227709 = P15_95225; ({ const Value t227710[] = {({ const Value t227711[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_4186, undefined, t227711, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227709, NM(202), SITE(143447), t227710, uint32_t(2)); }); });
{ double k_95231 = 0.0;
for (; (k_95231 < 6.0); (k_95231 = (k_95231 + 1.0))) {
(void)({ const Value t227713 = P15_95225; ({ const Value t227714[] = {({ const Value t227715[] = {Value((45.4 + (k_95231 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_4186, undefined, t227715, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t227713, NM(202), SITE(143448), t227714, uint32_t(2)); }); });
} }
(void)({ const Value t227716 = P15_95225; ({ const Value t227717[] = {({ const Value t227718[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_4186, undefined, t227718, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t227716, NM(202), SITE(143449), t227717, uint32_t(3)); }); });
(void)({ const Value t227719 = P15_95225; ({ const Value t227720[] = {({ const Value t227721[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov3_4185, undefined, t227721, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227719, NM(202), SITE(143450), t227720, uint32_t(2)); }); });
(void)({ const Value t227722 = P15_95225; ({ const Value t227723[] = {({ const Value t227724[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_4186, undefined, t227724, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227722, NM(202), SITE(143451), t227723, uint32_t(2)); }); });
(void)({ const Value t227725 = P15_95225; ({ const Value t227726[] = {({ const Value t227727[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_4186, undefined, t227727, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t227725, NM(202), SITE(143452), t227726, uint32_t(3)); }); });
for (Walk t227728(listed({Value(46.8), Value(65.8)})); t227728.next();) { Value x_95232 = t227728.now();
{
(void)({ const Value t227729 = P15_95225; ({ const Value t227730[] = {({ const Value t227731[] = {x_95232, Value((-52.2)), Value(1.7)}; call(G.ov3_4185, undefined, t227731, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t227729, NM(202), SITE(143453), t227730, uint32_t(2)); }); });
(void)({ const Value t227732 = P15_95225; ({ const Value t227733[] = {({ const Value t227734[] = {x_95232, Value((-52.2)), Value(0.8)}; call(G.ov3_4185, undefined, t227734, uint32_t(3)); }), TX(242)}; invoke(t227732, NM(202), SITE(143454), t227733, uint32_t(2)); }); });
}
}
(void)({ const Value t227735 = P15_95225; ({ const Value t227736[] = {({ const Value t227737[] = {TX(13272)}; call(G.shut_4183, undefined, t227737, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t227735, NM(266), SITE(143455), t227736, uint32_t(4)); }); });
(void)({ const Value t227738 = P15_95225; ({ const Value t227739[] = {TX(13273), Value(1.4), TX(2602), Value(1.0)}; invoke(t227738, NM(204), SITE(143456), t227739, uint32_t(4)); }); });
(void)({ const Value t227740 = P15_95225; ({ const Value t227741[] = {({ const Value t227742[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov3_4185, undefined, t227742, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t227740, NM(266), SITE(143457), t227741, uint32_t(4)); }); });
return undefined;
}
// rear 135559
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95264 = c[0]; 
Value T5_95265 = ({ const Value t227809[] = {P15_95264}; call(G.top2_4338, undefined, t227809, uint32_t(1)); });
(void)({ const Value t227810 = P15_95264; ({ const Value t227811[] = {({ const Value t227812[] = {TX(13277)}; call(G.half2_4181, undefined, t227812, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227810, NM(202), SITE(143492), t227811, uint32_t(2)); }); });
(void)({ const Value t227813 = P15_95264; ({ const Value t227814[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t227813, NM(719), SITE(143493), t227814, uint32_t(3)); }); });
for (Walk t227815(listed({Value(1.0), Value((-1.0))})); t227815.next();) { Value s2_95269 = t227815.now();
{
Value d_95270 = ({ const Value t227816[] = {glue({Value((num(s2_95269) * 15.0)), TX(13278), Value((num(s2_95269) * 20.0)), TX(13279), Value((num(s2_95269) * 58.0)), TX(9366), Value((num(s2_95269) * 60.0)), TX(13280)})}; call(G.shut_4183, undefined, t227816, uint32_t(1)); });
(void)({ const Value t227817 = P15_95264; ({ const Value t227818[] = {d_95270, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t227817, NM(266), SITE(143494), t227818, uint32_t(4)); }); });
}
}
(void)({ const Value t227819 = P15_95264; ({ const Value t227820[] = {TX(13281), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t227819, NM(570), SITE(143495), t227820, uint32_t(4)); }); });
(void)({ const Value t227821 = P15_95264; ({ const Value t227822[] = {TX(13282), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t227821, NM(570), SITE(143496), t227822, uint32_t(4)); }); });
Value G17_95266 = ({ const Value t227823[] = {TX(13283)}; call(G.half2_4181, undefined, t227823, uint32_t(1)); });
(void)({ const Value t227824 = P15_95264; ({ const Value t227825[] = {G17_95266, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227824, NM(202), SITE(143497), t227825, uint32_t(2)); }); });
(void)({ const Value t227826 = P15_95264; ({ const Value t227827[] = {G17_95266, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t227826, NM(266), SITE(143498), t227827, uint32_t(4)); }); });
(void)({ const Value t227828 = P15_95264; ({ const Value t227829[] = {G17_95266, Value(0.5), TX(242), Value(0.8)}; invoke(t227828, NM(204), SITE(143499), t227829, uint32_t(4)); }); });
(void)({ const Value t227830 = P15_95264; ({ const Value t227831[] = {({ const Value t227832[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4185, undefined, t227832, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t227830, NM(202), SITE(143500), t227831, uint32_t(2)); }); });
(void)({ const Value t227833 = P15_95264; ({ const Value t227834[] = {({ const Value t227835[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4185, undefined, t227835, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t227833, NM(204), SITE(143501), t227834, uint32_t(4)); }); });
(void)({ const Value t227836 = P15_95264; ({ const Value t227837[] = {TX(13284), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t227836, NM(570), SITE(143502), t227837, uint32_t(4)); }); });
(void)({ const Value t227838 = P15_95264; ({ const Value t227839[] = {TX(13285), Value(0.5), TX(263), Value(0.3)}; invoke(t227838, NM(570), SITE(143503), t227839, uint32_t(4)); }); });
(void)({ const Value t227840 = P15_95264; ({ const Value t227841[] = {TX(13286), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t227840, NM(570), SITE(143504), t227841, uint32_t(4)); }); });
(void)({ const Value t227842 = P15_95264; ({ const Value t227843[] = {({ const Value t227844[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_4186, undefined, t227844, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t227842, NM(202), SITE(143505), t227843, uint32_t(2)); }); });
(void)({ const Value t227845 = P15_95264; ({ const Value t227846[] = {TX(13287), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t227845, NM(127), SITE(143506), t227846, uint32_t(2)); }); });
(void)({ const Value t227847 = P15_95264; ({ const Value t227848[] = {({ const Value t227849[] = {TX(13288)}; call(G.shut_4183, undefined, t227849, uint32_t(1)); }), TX(387)}; invoke(t227847, NM(127), SITE(143507), t227848, uint32_t(2)); }); });
(void)({ const Value t227850 = P15_95264; ({ const Value t227851[] = {({ const Value t227852[] = {TX(13288)}; call(G.shut_4183, undefined, t227852, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t227850, NM(1869), SITE(143508), t227851, uint32_t(4)); }); });
(void)({ const Value t227853 = P15_95264; ({ const Value t227854[] = {({ const Value t227855[] = {TX(13289)}; call(G.run4_4184, undefined, t227855, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227853, NM(570), SITE(143509), t227854, uint32_t(4)); }); });
(void)({ const Value t227856 = P15_95264; ({ const Value t227857[] = {({ const Value t227858[] = {TX(13290)}; call(G.shut_4183, undefined, t227858, uint32_t(1)); }), TX(387), Value(0.42)}; invoke(t227856, NM(127), SITE(143510), t227857, uint32_t(3)); }); });
Value D10_95267 = ({ const Value t227859[] = {TX(13291)}; call(G.half2_4181, undefined, t227859, uint32_t(1)); });
(void)({ const Value t227860 = P15_95264; ({ const Value t227861[] = {D10_95267, T5_95265}; invoke(t227860, NM(202), SITE(143511), t227861, uint32_t(2)); }); });
(void)({ const Value t227862 = P15_95264; ({ const Value t227863[] = {D10_95267, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.18), TX(242), Value(0.08)}), listed({Value(0.5), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.32)})})}; invoke(t227862, NM(266), SITE(143512), t227863, uint32_t(4)); }); });
(void)({ const Value t227864 = P15_95264; ({ const Value t227865[] = {D10_95267, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.16), TX(242), Value(0.04)}), listed({Value(0.3), TX(242), Value(0.14)}), listed({Value(0.42), TX(263), Value(0.04)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.58), TX(263), Value(0.04)}), listed({Value(0.7), TX(242), Value(0.14)}), listed({Value(0.84), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t227864, NM(1868), SITE(143513), t227865, uint32_t(4)); }); });
(void)({ const Value t227866 = P15_95264; ({ const Value t227867[] = {({ const Value t227868[] = {TX(13292)}; call(G.run4_4184, undefined, t227868, uint32_t(1)); }), Value(0.4), TX(242), Value(0.45)}; invoke(t227866, NM(204), SITE(143514), t227867, uint32_t(4)); }); });
(void)({ const Value t227869 = P15_95264; ({ const Value t227870[] = {({ const Value t227871[] = {TX(13293)}; call(G.run4_4184, undefined, t227871, uint32_t(1)); }), Value(0.4), TX(242), Value(0.45)}; invoke(t227869, NM(204), SITE(143515), t227870, uint32_t(4)); }); });
(void)({ const Value t227872 = P15_95264; ({ const Value t227873[] = {({ const Value t227874[] = {TX(13294)}; call(G.shut_4183, undefined, t227874, uint32_t(1)); }), TX(242), Value(0.5)}; invoke(t227872, NM(127), SITE(143516), t227873, uint32_t(3)); }); });
Value L3_95268 = ({ const Value t227875[] = {TX(13295)}; call(G.half2_4181, undefined, t227875, uint32_t(1)); });
(void)({ const Value t227876 = P15_95264; ({ const Value t227877[] = {L3_95268, T5_95265}; invoke(t227876, NM(202), SITE(143517), t227877, uint32_t(2)); }); });
(void)({ const Value t227878 = P15_95264; ({ const Value t227879[] = {L3_95268, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t227878, NM(266), SITE(143518), t227879, uint32_t(4)); }); });
(void)({ const Value t227880 = P15_95264; ({ const Value t227881[] = {({ const Value t227882[] = {TX(13296)}; call(G.half2_4181, undefined, t227882, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227880, NM(202), SITE(143519), t227881, uint32_t(2)); }); });
(void)({ const Value t227883 = P15_95264; ({ const Value t227884[] = {({ const Value t227885[] = {TX(13296)}; call(G.half2_4181, undefined, t227885, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t227883, NM(266), SITE(143520), t227884, uint32_t(4)); }); });
{ double x_95271 = 5.0;
for (; (x_95271 < 86.0); (void)(x_95271 = (x_95271 + 10.0))) {
(void)({ const Value t227887 = P15_95264; ({ const Value t227888[] = {({ const Value t227889[] = {Value(x_95271), Value(63.0), Value(0.5)}; call(G.ov3_4185, undefined, t227889, uint32_t(3)); }), TX(242), Value(0.7)}; invoke(t227887, NM(127), SITE(143521), t227888, uint32_t(3)); }); });
} }
(void)({ const Value t227890 = P15_95264; ({ const Value t227891[] = {({ const Value t227892[] = {TX(13296)}; call(G.half2_4181, undefined, t227892, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t227890, NM(204), SITE(143522), t227891, uint32_t(4)); }); });
(void)({ const Value t227893 = P15_95264; ({ const Value t227894[] = {({ const Value t227895[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_4186, undefined, t227895, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227893, NM(127), SITE(143523), t227894, uint32_t(2)); }); });
(void)({ const Value t227896 = P15_95264; ({ const Value t227897[] = {TX(1937), ({ const Value t227898[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4186, undefined, t227898, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t227896, NM(287), SITE(143524), t227897, uint32_t(3)); }); });
(void)({ const Value t227899 = P15_95264; ({ const Value t227900[] = {TX(47), ({ const Value t227901[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4186, undefined, t227901, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t227899, NM(287), SITE(143525), t227900, uint32_t(3)); }); });
(void)({ const Value t227902 = P15_95264; ({ const Value t227903[] = {({ const Value t227904[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_4186, undefined, t227904, uint32_t(5)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t227902, NM(570), SITE(143526), t227903, uint32_t(4)); }); });
(void)({ const Value t227905 = P15_95264; ({ const Value t227906[] = {({ const Value t227907[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov3_4185, undefined, t227907, uint32_t(3)); }), TX(242)}; invoke(t227905, NM(202), SITE(143527), t227906, uint32_t(2)); }); });
(void)({ const Value t227908 = P15_95264; ({ const Value t227909[] = {TX(1678), ({ const Value t227910[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov3_4185, undefined, t227910, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227908, NM(287), SITE(143528), t227909, uint32_t(3)); }); });
if (!truthy(get(get(P15_95264, NM(143), SITE(143529)), NM(1120), SITE(143530)))) {
{
(void)({ const Value t227911 = P15_95264; ({ const Value t227912[] = {TX(13297), T5_95265}; invoke(t227911, NM(127), SITE(143531), t227912, uint32_t(2)); }); });
(void)({ const Value t227913 = P15_95264; ({ const Value t227914[] = {TX(13297), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227913, NM(1869), SITE(143532), t227914, uint32_t(4)); }); });
(void)({ const Value t227915 = P15_95264; ({ const Value t227916[] = {TX(13298), TX(387)}; invoke(t227915, NM(127), SITE(143533), t227916, uint32_t(2)); }); });
(void)({ const Value t227917 = P15_95264; ({ const Value t227918[] = {TX(13299), Value(2.4), TX(242)}; invoke(t227917, NM(570), SITE(143534), t227918, uint32_t(3)); }); });
(void)({ const Value t227919 = P15_95264; ({ const Value t227920[] = {TX(13300), Value(1.1), TX(242)}; invoke(t227919, NM(570), SITE(143535), t227920, uint32_t(3)); }); });
Value W9_95272 = TX(13301);
(void)({ const Value t227921 = P15_95264; ({ const Value t227922[] = {W9_95272, TX(387)}; invoke(t227921, NM(202), SITE(143536), t227922, uint32_t(2)); }); });
(void)({ const Value t227923 = P15_95264; ({ const Value t227924[] = {W9_95272, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(356), Value(0.5)}), listed({Value(0.86), TX(356), Value(0.1)}), listed({Value(0.94), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t227923, NM(266), SITE(143537), t227924, uint32_t(4)); }); });
(void)({ const Value t227925 = P15_95264; ({ const Value t227926[] = {W9_95272, Value(0.4), TX(2576), Value(0.7)}; invoke(t227925, NM(204), SITE(143538), t227926, uint32_t(4)); }); });
}
}
return undefined;
}
// N5 136163
Value w16131(const Call& c) { (void)c;     Value v_95415 = c[0]; 
return Value(num(({ const Value t228887 = v_95415; ({ const Value t228888[] = {Value(2.0)}; invoke(t228887, NM(195), SITE(143881), t228888, uint32_t(1)); }); })));
}
// function 136811
Value w16229(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95905 = c[0]; Value b_95906 = c[1]; 
return ({ const Value t229927[] = {a2_95905, b_95906}; call(G.add9_4374, undefined, t229927, uint32_t(2)); });
}
// get 137308
Value w16309(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_96201 = c[0]; 
return ({ const Value t230538 = get(self, NM(143), SITE(144656)); ({ const Value t230539[] = {id_96201}; invoke(t230538, NM(197), SITE(144657), t230539, uint32_t(1)); }); });
}
// function 137645
Value w16349(const Call& c) { (void)c;   const Value size2_96298 = c.fn->held_()[0];  Value t_96300 = c[0]; 
return Value(equal(get(t_96300, NM(4), SITE(144976)), size2_96298));
}
// constructor 140186
Value w16535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_97516 = c[0]; Value opt_97517 = c[1]; 
(void)({ const Value t233850 = ({ const Value t233849[] = {world_97516}; call(G.leftHand_3481, undefined, t233849, uint32_t(1)); }); set(self, NM(12), t233850, SITE(147499)); t233850; });
(void)({ const Value t233857 = ({ const Value t233851 = G.GL2_4459; ({ const Value t233852[] = {Value(!truthy(({ const bool t233856 = equal(get(get(world_97516, NM(79), SITE(147500)), NM(50), SITE(147501)), TX(64)); t233856 ? Value(t233856) : ({ Value t233854; t233854 = ({ const Value t233855 = opt_97517; if (t233855.none()) goto L233853; get(t233855, NM(1344), SITE(147502)); }); L233853: t233854; }); })))}; invoke(t233851, NM(596), SITE(147503), t233852, uint32_t(1)); }); }); set(self, NM(339), t233857, SITE(147504)); t233857; });
(void)({ const Value t233858 = get(get(self, NM(339), SITE(147505)), NM(792), SITE(147506)); set(self, NM(792), t233858, SITE(147507)); t233858; });
(void)({ const Value t233859 = world_97516; set(self, NM(4), t233859, SITE(147508)); t233859; });
(void)({ const Value t233861 = ({ const Value t233860[] = {world_97516}; construct(G.Track_3473, t233860, uint32_t(1)); }); set(self, NM(1471), t233861, SITE(147509)); t233861; });
(void)({ const Value t233863 = ({ const Value t233862[] = {get(self, NM(339), SITE(147510)), world_97516, opt_97517}; construct(G.Mirror_4402, t233862, uint32_t(3)); }); set(self, NM(1731), t233863, SITE(147511)); t233863; });
(void)({ const Value t233867 = ({ Value t233866 = get(self, NM(1731), SITE(147512)); ({ const Value t233865 = ({ const Value t233864[] = {Value(function(w16536, "", 1, {self}, 2))}; construct(G.Sky_3998, t233864, uint32_t(1)); }); set(t233866, NM(347), t233865, SITE(147513)); t233865; }); }); set(self, NM(347), t233867, SITE(147514)); t233867; });
(void)({ Value t233869 = get(self, NM(347), SITE(147517)); ({ const bool t233868 = !!truthy(get(get(self, NM(1731), SITE(147515)), NM(164), SITE(147516))); set(t233869, NM(1361), Value(t233868), SITE(147518)); t233868; }); });
(void)({ const double t233870 = 0.0; set(self, NM(146), Value(t233870), SITE(147519)); t233870; });
(void)({ const double t233871 = 0.0; set(self, NM(1311), Value(t233871), SITE(147520)); t233871; });
(void)({ const Value t233872 = construct(G.Others_4515, nullptr, uint32_t(0)); set(self, NM(1121), t233872, SITE(147521)); t233872; });
(void)({ const Value t233874 = ({ const Value t233873[] = {get(self, NM(339), SITE(147522))}; construct(G.Fall_4519, t233873, uint32_t(1)); }); set(self, NM(1721), t233874, SITE(147523)); t233874; });
(void)({ const Value t233875 = construct(G.Clouds_4520, nullptr, uint32_t(0)); set(self, NM(2954), t233875, SITE(147524)); t233875; });
(void)({ const Value t233877 = ({ const Value t233876[] = {get(self, NM(339), SITE(147525))}; construct(G.Herd_4423, t233876, uint32_t(1)); }); set(self, NM(1485), t233877, SITE(147526)); t233877; });
(void)({ const Value t233879 = ({ const Value t233878[] = {get(self, NM(339), SITE(147527))}; construct(G.Folk_4439, t233878, uint32_t(1)); }); set(self, NM(157), t233879, SITE(147528)); t233879; });
(void)({ const Value t233881 = ((equal(get(get(world_97516, NM(79), SITE(147529)), NM(50), SITE(147530)), TX(64)) && !truthy(get(world_97516, NM(123), SITE(147531)))) ? ({ const Value t233880[] = {self}; construct(G.MoonView_4430, t233880, uint32_t(1)); }) : null); set(self, NM(351), t233881, SITE(147532)); t233881; });
(void)({ const Value t233882 = construct(G.Yard_4446, nullptr, uint32_t(0)); set(self, NM(1454), t233882, SITE(147533)); t233882; });
(void)({ const Value t233883 = construct(G.Alive_3712, nullptr, uint32_t(0)); set(self, NM(2179), t233883, SITE(147534)); t233883; });
(void)({ const Value t233885 = ({ const Value t233884[] = {G.Heap_3984}; construct(G.Trains_3623, t233884, uint32_t(1)); }); set(self, NM(3400), t233885, SITE(147535)); t233885; });
(void)({ const Value t233887 = ({ const Value t233886[] = {get(self, NM(339), SITE(147536))}; construct(G.SunMap_4464, t233886, uint32_t(1)); }); set(self, NM(292), t233887, SITE(147537)); t233887; });
(void)({ const Value t233889 = ({ const Value t233888[] = {Value(48000.0)}; construct(global(NM(540), SITE(147538)), t233888, uint32_t(1)); }); set(self, NM(3418), t233889, SITE(147539)); t233889; });
(void)({ const Value t233891 = ({ const Value t233890[] = {Value(16384.0)}; construct(global(NM(540), SITE(147540)), t233890, uint32_t(1)); }); set(self, NM(3419), t233891, SITE(147541)); t233891; });
(void)({ const Value t233892 = null; set(self, NM(767), t233892, SITE(147542)); t233892; });
(void)({ const Value t233897 = ({ const Value t233895 = ({ const Value t233893 = global(NM(5), SITE(147543)); ({ const Value t233894[] = {TX(19)}; invoke(t233893, NM(41), SITE(147544), t233894, uint32_t(1)); }); }); ({ const Value t233896[] = {TX(20)}; invoke(t233895, NM(43), SITE(147545), t233896, uint32_t(1)); }); }); set(self, NM(3365), t233897, SITE(147546)); t233897; });
(void)({ const double t233898 = 64.0; set(get(get(self, NM(3365), SITE(147547)), NM(1535), SITE(147548)), NM(29), Value(t233898), SITE(147549)); t233898; });
(void)({ const double t233899 = 64.0; set(get(get(self, NM(3365), SITE(147550)), NM(1535), SITE(147551)), NM(42), Value(t233899), SITE(147552)); t233899; });
return self;
}
// crank2 141711
Value w16707(const Call& c) { (void)c;     Value D10_98501 = c[0]; Value b_98502 = c[1]; Value h4_98503 = c[2]; Value t236653 = c[3]; if (t236653.undef()) t236653 = Value(4.0); Value x_98504 = t236653; Value t236654 = c[4]; if (t236654.undef()) t236654 = Value(8.6); Value y_98505 = t236654; 
double l_98506 = Jhypot(num(x_98504), num(y_98505)); Value e_98507 = listed({add(b_98502, Value((num(x_98504) * (1.0 + (0.6 / l_98506))))), add(h4_98503, Value((num(y_98505) * (1.0 + (0.6 / l_98506)))))});
(void)({ const Value t236655 = D10_98501; ({ const Value t236656[] = {({ const Value t236657 = D10_98501; ({ const Value t236658[] = {b_98502, h4_98503, Value(2.4)}; invoke(t236657, NM(15), SITE(149679), t236658, uint32_t(3)); }); }), TX(2581), Value(1.0), Value(1.0)}; invoke(t236655, NM(202), SITE(149680), t236656, uint32_t(4)); }); });
(void)({ const Value t236659 = D10_98501; ({ const Value t236660[] = {({ const Value t236661 = D10_98501; ({ const Value t236662[] = {b_98502, h4_98503, Value(2.4)}; invoke(t236661, NM(15), SITE(149681), t236662, uint32_t(3)); }); }), Value(0.35), TX(2619), Value(0.8), Value(1.0)}; invoke(t236659, NM(48), SITE(149682), t236660, uint32_t(5)); }); });
(void)({ const Value t236663 = D10_98501; ({ const Value t236664[] = {listed({listed({b_98502, h4_98503}), listed({add(b_98502, x_98504), add(h4_98503, y_98505)})}), Value(1.7), TX(2619), Value(0.95), Value(3.0)}; invoke(t236663, NM(204), SITE(149683), t236664, uint32_t(5)); }); });
(void)({ const Value t236665 = D10_98501; ({ const Value t236666[] = {listed({listed({Value((num(b_98502) - 0.3)), h4_98503}), listed({Value((num(add(b_98502, x_98504)) - 0.3)), add(h4_98503, y_98505)})}), Value(0.35), TX(263), Value(0.4), Value(3.0)}; invoke(t236665, NM(204), SITE(149684), t236666, uint32_t(5)); }); });
(void)({ const Value t236667 = D10_98501; ({ const Value t236668[] = {({ const Value t236669 = D10_98501; ({ Arr* t236670 = array(2); spread(t236670, e_98507); t236670->push(Value(2.0)); const Value t236670r = invoke(t236669, NM(15), SITE(149685), t236670->a, uint32_t(t236670->n)); keep(t236670); t236670r; }); }), TX(242), Value(1.0), Value(6.0)}; invoke(t236667, NM(202), SITE(149686), t236668, uint32_t(4)); }); });
(void)({ const Value t236671 = D10_98501; ({ const Value t236672[] = {({ const Value t236673 = D10_98501; ({ Arr* t236674 = array(2); spread(t236674, e_98507); t236674->push(Value(2.0)); const Value t236674r = invoke(t236673, NM(15), SITE(149687), t236674->a, uint32_t(t236674->n)); keep(t236674); t236674r; }); }), Value(0.3), TX(2603), Value(0.8), Value(6.0)}; invoke(t236671, NM(48), SITE(149688), t236672, uint32_t(5)); }); });
return undefined;
}
// door 141841
Value w16714(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98529 = c[0]; 
(void)({ const Value t236804 = D10_98529; ({ const Value t236805[] = {TX(13649), TX(242)}; invoke(t236804, NM(202), SITE(149748), t236805, uint32_t(2)); }); });
(void)({ const Value t236806 = D10_98529; ({ const Value t236807[] = {TX(13650), Value(0.7), TX(2619), Value(0.85)}; invoke(t236806, NM(204), SITE(149749), t236807, uint32_t(4)); }); });
(void)({ const Value t236808 = D10_98529; ({ const Value t236809[] = {({ const Value t236810 = D10_98529; ({ const Value t236811[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236810, NM(113), SITE(149750), t236811, uint32_t(5)); }); }), TX(242)}; invoke(t236808, NM(202), SITE(149751), t236809, uint32_t(2)); }); });
(void)({ const Value t236812 = D10_98529; ({ const Value t236813[] = {({ const Value t236814 = D10_98529; ({ const Value t236815[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t236814, NM(113), SITE(149752), t236815, uint32_t(5)); }); }), Value(0.5), TX(2619), Value(0.85)}; invoke(t236812, NM(48), SITE(149753), t236813, uint32_t(4)); }); });
(void)({ const Value t236816 = D10_98529; ({ const Value t236817[] = {({ const Value t236818 = D10_98529; ({ const Value t236819[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t236818, NM(113), SITE(149754), t236819, uint32_t(5)); }); }), TX(363), Value(0.85), Value(1.2)}; invoke(t236816, NM(202), SITE(149755), t236817, uint32_t(4)); }); });
Value I2_98530 = TX(13651);
(void)({ const Value t236820 = D10_98529; ({ const Value t236821[] = {I2_98530, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t236820, NM(202), SITE(149756), t236821, uint32_t(2)); }); });
(void)({ const Value t236822 = D10_98529; ({ const Value t236823[] = {I2_98530, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236822, NM(266), SITE(149757), t236823, uint32_t(2)); }); });
(void)({ const Value t236824 = D10_98529; ({ const Value t236825[] = {TX(13652), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t236824, NM(202), SITE(149758), t236825, uint32_t(4)); }); });
(void)({ const Value t236826 = D10_98529; ({ const Value t236827[] = {TX(13653), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t236826, NM(204), SITE(149759), t236827, uint32_t(5)); }); });
for (Walk t236828(listed({Value(18.0), Value(22.0), Value(26.0)})); t236828.next();) { Value b_98531 = t236828.now();
(void)({ const Value t236829 = D10_98529; ({ const Value t236830[] = {({ const Value t236831 = D10_98529; ({ const Value t236832[] = {b_98531, Value(20.6), add(b_98531, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t236831, NM(113), SITE(149760), t236832, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t236829, NM(202), SITE(149761), t236830, uint32_t(4)); }); });
}
(void)({ const Value t236833[] = {D10_98529, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4575, undefined, t236833, uint32_t(4)); });
return undefined;
}
// tube7 142211
Value f16741(Value t_98612, double w_98613, Value P15_98609, Value D10_98608) { 
(void)({ const Value t237304 = P15_98609; ({ const Value t237305[] = {({ const Value t237306 = D10_98608; ({ const Value t237307[] = {t_98612, Value(false)}; invoke(t237306, NM(254), SITE(149985), t237307, uint32_t(2)); }); }), Value((w_98613 + 0.6)), TX(242), Value(0.35)}; invoke(t237304, NM(204), SITE(149986), t237305, uint32_t(4)); }); });
(void)({ const Value t237308 = P15_98609; ({ const Value t237309[] = {({ const Value t237310 = D10_98608; ({ const Value t237311[] = {t_98612, Value(false)}; invoke(t237310, NM(254), SITE(149987), t237311, uint32_t(2)); }); }), Value(w_98613), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t237308, NM(204), SITE(149988), t237309, uint32_t(4)); }); });
(void)({ const Value t237312 = P15_98609; ({ const Value t237313[] = {({ const Value t237314 = D10_98608; ({ const Value t237315[] = {t_98612, Value(false)}; invoke(t237314, NM(254), SITE(149989), t237315, uint32_t(2)); }); }), Value((w_98613 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t237312, NM(204), SITE(149990), t237313, uint32_t(4)); }); });
(void)({ const Value t237316 = P15_98609; ({ const Value t237317[] = {({ const Value t237318 = D10_98608; ({ const Value t237319[] = {t_98612, Value(false)}; invoke(t237318, NM(254), SITE(149991), t237319, uint32_t(2)); }); }), Value((w_98613 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t237316, NM(204), SITE(149992), t237317, uint32_t(4)); }); });
return undefined;
}
// door 142615
Value w16763(const Call& c) { (void)c;     Value D10_98681 = c[0]; 
Value I2_98682 = TX(13791);
(void)({ const Value t237782 = D10_98681; ({ const Value t237783[] = {I2_98682, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t237782, NM(202), SITE(150210), t237783, uint32_t(2)); }); });
(void)({ const Value t237784 = D10_98681; ({ const Value t237785[] = {I2_98682, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t237784, NM(266), SITE(150211), t237785, uint32_t(2)); }); });
(void)({ const Value t237786 = D10_98681; ({ const Value t237787[] = {TX(13792), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t237786, NM(204), SITE(150212), t237787, uint32_t(4)); }); });
(void)({ const Value t237788 = D10_98681; ({ const Value t237789[] = {TX(13793), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t237788, NM(202), SITE(150213), t237789, uint32_t(4)); }); });
(void)({ const Value t237790 = D10_98681; ({ const Value t237791[] = {TX(13794), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t237790, NM(204), SITE(150214), t237791, uint32_t(5)); }); });
(void)({ const Value t237792 = D10_98681; ({ const Value t237793[] = {TX(13795), TX(242), Value(1.0), Value(1.0)}; invoke(t237792, NM(202), SITE(150215), t237793, uint32_t(4)); }); });
(void)({ const Value t237794 = D10_98681; ({ const Value t237795[] = {TX(13796), Value(0.8), TX(2619), Value(0.9), Value(2.0)}; invoke(t237794, NM(204), SITE(150216), t237795, uint32_t(5)); }); });
(void)({ const Value t237796 = D10_98681; ({ const Value t237797[] = {({ const Value t237798 = D10_98681; ({ const Value t237799[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237798, NM(15), SITE(150217), t237799, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t237796, NM(202), SITE(150218), t237797, uint32_t(4)); }); });
(void)({ const Value t237800 = D10_98681; ({ const Value t237801[] = {({ const Value t237802 = D10_98681; ({ const Value t237803[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t237802, NM(15), SITE(150219), t237803, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.4), Value(2.0)}; invoke(t237800, NM(48), SITE(150220), t237801, uint32_t(5)); }); });
return undefined;
}
// function 143006
Value w16791(const Call& c) { (void)c;      
return undefined;
}
// dial 143179
Value w16817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98877 = c[0]; Value K_98878 = c[1]; Value cx_98879 = c[2]; Value cy_98880 = c[3]; Value r_98881 = c[4]; Value over23_98882 = c[5]; 
(void)({ const Value t238426 = x_98877; invoke(t238426, NM(35), SITE(150617), nullptr, uint32_t(0)); });
if (truthy(get(K_98878, NM(15), SITE(150618)))) {
{
(void)({ const Value t238427 = x_98877; invoke(t238427, NM(180), SITE(150619), nullptr, uint32_t(0)); });
(void)({ const Value t238428 = x_98877; ({ const Value t238429[] = {cx_98879, cy_98880, r_98881, Value(0.0), Value(7.0)}; invoke(t238428, NM(196), SITE(150620), t238429, uint32_t(5)); }); });
(void)({ const Value t238430 = TX(13843); set(x_98877, NM(27), t238430, SITE(150621)); t238430; });
(void)({ const Value t238431 = x_98877; invoke(t238431, NM(182), SITE(150622), nullptr, uint32_t(0)); });
Value n3_98883 = ({ Value t238433 = G.CLEAN_172; element(t238433, ({ const Value t238432[] = {get(get(K_98878, NM(1072), SITE(150623)), NM(141), SITE(150624))}; call(G.bodyOf_119, undefined, t238432, uint32_t(1)); })); });
if (truthy(n3_98883)) {
{
(void)({ const Value t238434 = x_98877; invoke(t238434, NM(180), SITE(150625), nullptr, uint32_t(0)); });
(void)({ const Value t238435 = x_98877; ({ const Value t238436[] = {cx_98879, cy_98880, Value((num(r_98881) * num(n3_98883))), Value(0.0), Value(7.0)}; invoke(t238435, NM(196), SITE(150626), t238436, uint32_t(5)); }); });
}
}
(void)({ const Value t238437 = x_98877; invoke(t238437, NM(317), SITE(150627), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t238438 = x_98877; ({ const Value t238439[] = {get(get(K_98878, NM(78), SITE(150628)), NM(350), SITE(150629)), Value((num(cx_98879) - (num(r_98881) * num(over23_98882)))), Value((num(cy_98880) - (num(r_98881) * num(over23_98882)))), Value(((2.0 * num(r_98881)) * num(over23_98882))), Value(((2.0 * num(r_98881)) * num(over23_98882)))}; invoke(t238438, NM(47), SITE(150630), t238439, uint32_t(5)); }); });
(void)({ const Value t238440 = x_98877; invoke(t238440, NM(40), SITE(150631), nullptr, uint32_t(0)); });
return undefined;
}
// sip 144116
Value w16895(const Call& c) { Globals& G = *now_; (void)c;     Value o_99254 = c[0]; Value u_99255 = c[1]; 
double s2_99256 = ({ Value t239319 = ({ const Value t239317[] = {Value(((Jmod(num(u_99255), 6.0) - 2.0) * 2.0))}; call(G.ease9_4649, undefined, t239317, uint32_t(1)); }); (num(t239319) * (1.0 - num(({ const Value t239318[] = {Value(((Jmod(num(u_99255), 6.0) - 3.6) * 2.0))}; call(G.ease9_4649, undefined, t239318, uint32_t(1)); })))); });
(void)({ const Value t239320[] = {o_99254, Value(G.STAND2_4666), Value((2.0 - (4.0 * s2_99256))), Value((4.0 - (16.0 * s2_99256))), TX(1086), TX(2186)}; call(G.pose2_4682, undefined, t239320, uint32_t(6)); });
(void)({ const Value t239322 = ({ const Value t239321[] = {Value(0.24), Value(0.13), Value(s2_99256)}; call(G.mix13_4648, undefined, t239321, uint32_t(3)); }); put(o_99254, Value(11.0), t239322); t239322; });
(void)({ const Value t239324 = ({ const Value t239323[] = {Value((-0.3)), Value(0.06), Value(s2_99256)}; call(G.mix13_4648, undefined, t239323, uint32_t(3)); }); put(o_99254, Value(12.0), t239324); t239324; });
return undefined;
}
// pick 144855
Value w16944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_99422 = c[0]; Value list5_99423 = c[1]; 
Value old3_99424 = ({ const Value t239845 = element(get(self, NM(1311), SITE(151790)), name_99422); truthy(t239845) ? t239845 : ({ Value t239844 = get(self, NM(1311), SITE(151791)); ({ const Value t239843 = Value(array()); put(t239844, name_99422, t239843); t239843; }); }); });
Value w_99425 = Value(0.0);
for (Walk t239846(list5_99423); t239846.next();) { Value q2_99427 = t239846.now();
if (!truthy(({ const Value t239847 = old3_99424; ({ const Value t239848[] = {element(q2_99427, 1.0)}; invoke(t239847, NM(306), SITE(151792), t239848, uint32_t(1)); }); }))) {
(void)(w_99425 = ({ Value t239849 = w_99425; add(t239849, element(q2_99427, 0.0)); }));
}
}
if (!truthy(w_99425)) {
{
(void)({ const double t239850 = 0.0; set(old3_99424, NM(55), Value(t239850), SITE(151793)); t239850; });
return ({ const Value t239851 = self; ({ const Value t239852[] = {name_99422, list5_99423}; invoke(t239851, NM(1063), SITE(151794), t239852, uint32_t(2)); }); });
}
}
double r_99426 = ({ Value t239853 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); (num(t239853) * num(w_99425)); });
for (Walk t239854(list5_99423); t239854.next();) { Value q2_99428 = t239854.now();
if (((less(element(q2_99428, 0.0), Value(0.0), 1) && !truthy(({ const Value t239855 = old3_99424; ({ const Value t239856[] = {element(q2_99428, 1.0)}; invoke(t239855, NM(306), SITE(151795), t239856, uint32_t(1)); }); }))) && ((r_99426 = ({ double t239857 = r_99426; (t239857 - num(element(q2_99428, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t239858 = old3_99424; ({ const Value t239859[] = {element(q2_99428, 1.0)}; invoke(t239858, NM(2), SITE(151796), t239859, uint32_t(1)); }); });
if (({ Value t239860 = lengthOf(old3_99424, SITE(151797)); less(t239860, Value(Jmin(2.0, (num(lengthOf(list5_99423, SITE(151798))) - 1.0))), 1); })) {
(void)({ const Value t239861 = old3_99424; invoke(t239861, NM(272), SITE(151799), nullptr, uint32_t(0)); });
}
return element(q2_99428, 1.0);
}
}
}
return element(element(list5_99423, 0.0), 1.0);
}
// crush 146938
Value w17077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_100519 = c[0]; 
Value f3_100520 = get(get(self, NM(254), SITE(154730)), NM(1906), SITE(154731));
if (truthy(({ const bool t243264 = less(f3_100520, Value(0.01), 0); t243264 ? Value(t243264) : get(sh3_100519, NM(573), SITE(154732)); }))) {
return null;
}
double nose2_100521 = ((-num(get(sh3_100519, NM(59), SITE(154733)))) / 2.0); double l_100522 = ({ double t243265 = (num(get(sh3_100519, NM(59), SITE(154734))) * 0.27); Jmax(t243265, (num(f3_100520) * 1.6)); }); Value o_100523 = ({ const Value t243267 = self; Value t243266 = get(t243267, NM(1675), SITE(154735)); if (!truthy(t243266)) { t243266 = made(SHAPE(1420), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t243267, NM(1675), t243266, SITE(154736)); } t243266; });
(void)({ const double t243268 = (nose2_100521 + l_100522); put(get(o_100523, NM(126), SITE(154737)), Value(0.0), Value(t243268)); t243268; });
(void)({ const Value t243269 = f3_100520; put(get(o_100523, NM(126), SITE(154738)), Value(1.0), t243269); t243269; });
(void)({ Value t243271 = get(o_100523, NM(126), SITE(154740)); ({ const double t243270 = (num(element(get(self, NM(137), SITE(154739)), 5.0)) * 9.0); put(t243271, Value(2.0), Value(t243270)); t243270; }); });
(void)({ Value t243273 = get(o_100523, NM(126), SITE(154742)); ({ const Value t243272 = get(self, NM(705), SITE(154741)); put(t243273, Value(3.0), t243272); t243272; }); });
(void)({ Value t243280 = get(o_100523, NM(127), SITE(154748)); ({ const Value t243279 = (truthy(({ Value t243277; t243277 = ({ const Value t243278 = get(sh3_100519, NM(588), SITE(154746)); if (t243278.none()) goto L243276; lengthOf(t243278, SITE(154747)); }); L243276: t243277; })) ? ({ const Value t243274 = global(NM(14), SITE(154743)); ({ Arr* t243275 = array(1); spread(t243275, get(sh3_100519, NM(588), SITE(154744))); const Value t243275r = invoke(t243274, NM(252), SITE(154745), t243275->a, uint32_t(t243275->n)); keep(t243275); t243275r; }); }) : Value((nose2_100521 + 0.8))); put(t243280, Value(0.0), t243279); t243279; }); });
(void)({ Value t243282 = get(o_100523, NM(127), SITE(154751)); ({ const Value t243281 = get(get(self, NM(160), SITE(154749)), NM(158), SITE(154750)); put(t243282, Value(1.0), t243281); t243281; }); });
(void)({ const double t243283 = nose2_100521; put(get(o_100523, NM(127), SITE(154752)), Value(2.0), Value(t243283)); t243283; });
(void)({ Value t243285 = get(o_100523, NM(127), SITE(154754)); ({ const Value t243284 = get(sh3_100519, NM(203), SITE(154753)); put(t243285, Value(3.0), t243284); t243284; }); });
return o_100523;
}
// draw 147398
Value w17115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100775 = c[0]; Value box10_100776 = c[1]; Value st4_100777 = c[2]; Value q2_100778 = c[3]; Value flat11_100779 = c[4]; 
Value on13_100780 = ({ const bool t243788 = less(get(self, NM(164), SITE(155202)), Value(1.0), 3); !t243788 ? Value(t243788) : ({ const Value t243787 = self; invoke(t243787, NM(1445), SITE(155203), nullptr, uint32_t(0)); }); }); Value r_100781 = (truthy(on13_100780) ? ({ const Value t243789 = self; ({ const Value t243790[] = {x_100775, box10_100776, st4_100777, q2_100778}; invoke(t243789, NM(425), SITE(155204), t243790, uint32_t(4)); }); }) : null);
(void)({ const bool t243791 = !!truthy(r_100781); set(self, NM(709), Value(t243791), SITE(155205)); t243791; });
if (truthy(r_100781)) {
return r_100781;
}
Value f3_100782 = call(flat11_100779, undefined, nullptr, uint32_t(0));
if (!truthy(on13_100780)) {
(void)({ const Value t243792 = self; ({ const Value t243793[] = {x_100775, box10_100776, st4_100777, q2_100778}; invoke(t243792, NM(425), SITE(155206), t243793, uint32_t(4)); }); });
}
return f3_100782;
}
// X 148097
double f17178(Value m3_101157, double P15_101150, Value FIN_101145, Value end_101144, double W9_101151) { Globals& G = *now_; 
return (P15_101150 + ((less(m3_101157, FIN_101145, 2) ? (num(({ const Value t245196[] = {Value((num(m3_101157) / num(FIN_101145)))}; call(G.clamp22_4743, undefined, t245196, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t245197[] = {Value(({ double t245198 = (num(m3_101157) - num(FIN_101145)); (t245198 / (num(end_101144) - num(FIN_101145))); }))}; call(G.clamp22_4743, undefined, t245197, uint32_t(1)); })) * 0.2))) * W9_101151));
}
// worry 149125
Value w17303(const Call& c) { (void)c;     Value c2_101474 = c[0]; 
return ({ const Value t246082 = get(get(c2_101474, NM(577), SITE(157553)), NM(1002), SITE(157554)); !truthy(t246082) ? t246082 : Value(less(get(c2_101474, NM(2216), SITE(157555)), Value(0.0), 1)); });
}
// function 149805
Value w17363(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_101664 = c[0]; 
return Value(((num(get(self, NM(153), SITE(158526))) - num(t_101664)) < 60.0));
}
// function 150294
Value w17536(const Call& c) { Globals& G = *now_; (void)c;     Value e_101934 = c[0]; 
return Value(({ double t248511 = (({ double t248510 = (truthy(({ const Value t248508 = ({ const Value t248505 = e_101934; ({ const Value t248506[] = {TX(1934)}; invoke(t248505, NM(54), SITE(159452), t248506, uint32_t(1)); }); }); truthy(t248508) ? t248508 : ({ const Value t248507[] = {e_101934, TX(1986), TX(1987), TX(14142), TX(14143)}; call(G.at13_4830, undefined, t248507, uint32_t(5)); }); })) ? 1.0 : 0.0); (t248510 * num(({ const Value t248509[] = {e_101934, Value(1.8), Value(4.0)}; call(G.airy_4835, undefined, t248509, uint32_t(3)); }))); }) * 0.7); (t248511 * double(less(get(e_101934, NM(203), SITE(159453)), Value(2000.0), 0))); }));
}
// function 150328
Value w17569(const Call& c) { Globals& G = *now_; (void)c;     Value e_101967 = c[0]; 
return Value((({ Value t248810 = ({ const Value t248807[] = {e_101967, TX(14162), TX(8326), TX(1982), TX(14164), TX(7726)}; call(G.at13_4830, undefined, t248807, uint32_t(6)); }); (num(t248810) * num(({ Value t248809 = ({ Value t248808 = get(e_101967, NM(293), SITE(159573)); add(t248808, get(e_101967, NM(3774), SITE(159574))); }); add(t248809, Value((0.5 * num(get(e_101967, NM(3773), SITE(159575)))))); }))); }) * 0.7));
}
// function 150356
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value e_101995 = c[0]; 
return Value(({ double t248988 = ({ double t248985 = ({ Value t248983 = ({ const Value t248980[] = {e_101995, TX(1955), TX(7436)}; call(G.at13_4830, undefined, t248980, uint32_t(3)); }); (num(t248983) * num(({ const Value t248981 = e_101995; ({ const Value t248982[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t248981, NM(422), SITE(159665), t248982, uint32_t(3)); }); }))); }); (t248985 * num(({ const Value t248984[] = {get(e_101995, NM(135), SITE(159666)), Value(23.0), Value(27.0)}; call(G.up3_4828, undefined, t248984, uint32_t(3)); }))); }); (t248988 * num(({ const Value t248986 = e_101995; ({ const Value t248987[] = {Value(16.0), Value(28.0)}; invoke(t248986, NM(405), SITE(159667), t248987, uint32_t(2)); }); }))); }));
}
// function 150460
Value w17641(const Call& c) { (void)c;     Value e_102047 = c[0]; 
return Value((({ double t249122 = ({ Value t249119 = ({ const Value t249115 = e_102047; ({ const Value t249116[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249115, NM(54), SITE(159726), t249116, uint32_t(4)); }); }); (num(t249119) * num(({ const Value t249117 = e_102047; ({ const Value t249118[] = {Value((-2.0)), Value(3.0)}; invoke(t249117, NM(405), SITE(159727), t249118, uint32_t(2)); }); }))); }); (t249122 * num(add(({ const Value t249120 = e_102047; ({ const Value t249121[] = {Value(20.0), Value(170.0)}; invoke(t249120, NM(422), SITE(159728), t249121, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 150473
Value w17654(const Call& c) { (void)c;     Value e_102060 = c[0]; 
return Value((({ double t249219 = ({ double t249218 = ({ Value t249215 = ({ const Value t249213 = e_102060; ({ const Value t249214[] = {TX(1934), TX(1882), TX(14139)}; invoke(t249213, NM(54), SITE(159769), t249214, uint32_t(3)); }); }); (num(t249215) * num(get(e_102060, NM(352), SITE(159770)))); }); (t249218 * num(add(Value(0.5), ({ const Value t249216 = e_102060; ({ const Value t249217[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t249216, NM(422), SITE(159771), t249217, uint32_t(3)); }); })))); }); (t249219 * double(less(get(e_102060, NM(203), SITE(159772)), Value(1500.0), 0))); }) * 1.4));
}
// function 150516
Value w17694(const Call& c) { (void)c;     Value e_102100 = c[0]; 
return Value((({ Value t249518 = ({ const Value t249514 = e_102100; ({ const Value t249515[] = {TX(233)}; invoke(t249514, NM(54), SITE(159936), t249515, uint32_t(1)); }); }); (num(t249518) * num(({ const Value t249516 = e_102100; ({ const Value t249517[] = {Value((-5.0)), Value(0.0)}; invoke(t249516, NM(405), SITE(159937), t249517, uint32_t(2)); }); }))); }) * 1.2));
}
// function 150535
Value w17712(const Call& c) { (void)c;     Value e_102118 = c[0]; 
return Value((({ Value t249622 = ({ const Value t249618 = e_102118; ({ const Value t249619[] = {TX(8377), TX(214), TX(61), TX(3405)}; invoke(t249618, NM(54), SITE(159999), t249619, uint32_t(4)); }); }); (num(t249622) * num(({ const Value t249620 = e_102118; ({ const Value t249621[] = {Value(3.0), Value(9.0)}; invoke(t249620, NM(405), SITE(160000), t249621, uint32_t(2)); }); }))); }) * 1.1));
}
// function 150880
Value w17817(const Call& c) { (void)c;   const Value spl_102311 = c.fn->held_()[0];  Value q2_102321 = c[0]; 
return Value((({ Value t250722 = get(q2_102321, NM(3800), SITE(160852)); less(t250722, Value((num(spl_102311) - 9.0)), 1); }) && less(get(q2_102321, NM(3800), SITE(160853)), Value(40.0), 1)));
}
// function 150893
Value w17820(const Call& c) { (void)c;     Value p_102324 = c[0]; Value q2_102325 = c[1]; 
return Value(({ Value t250729 = element(q2_102325, 0.0); (num(t250729) - num(element(p_102324, 0.0))); }));
}
// function 150993
Value w17835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_102390 = c[0]; Value b_102391 = c[1]; 
return Value(({ double t250900 = ({ double t250897 = ({ Value t250896 = get(a2_102390, NM(78), SITE(160999)); (num(t250896) - num(get(self, NM(1819), SITE(161000)))); }); Jhypot(t250897, num(get(a2_102390, NM(139), SITE(161001)))); }); (t250900 - ({ double t250899 = ({ Value t250898 = get(b_102391, NM(78), SITE(161002)); (num(t250898) - num(get(self, NM(1819), SITE(161003)))); }); Jhypot(t250899, num(get(b_102391, NM(139), SITE(161004)))); })); }));
}
// function 152888
Value w18074(const Call& c) { (void)c;   const Value N8_103267 = c.fn->held_()[0]; const Value q2_103279 = c.fn->held_()[1];  Value c2_103280 = c[0]; 
return element(element(N8_103267, q2_103279), c2_103280);
}
// clamp23 153003
Value w18112(const Call& c) { (void)c;     Value x_103373 = c[0]; Value t254129 = c[1]; if (t254129.undef()) t254129 = Value(0.0); Value a2_103374 = t254129; Value t254130 = c[2]; if (t254130.undef()) t254130 = Value(1.0); Value b_103375 = t254130; 
return (less(x_103373, a2_103374, 0) ? a2_103374 : (less(x_103373, b_103375, 1) ? b_103375 : x_103373));
}
// function 153265
Value w18128(const Call& c) { (void)c;     Value a2_103438 = c[0]; 
return get(a2_103438, NM(2538), SITE(164297));
}
// word 156398
Value w18416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104972 = c[0]; 
(void)({ const Value t258940 = get(t_104972, NM(1907), SITE(168510)); set(self, NM(3936), t258940, SITE(168511)); t258940; });
Value g_104973 = ({ const Value t258941 = self; ({ const Value t258942[] = {Value(function(w18417, "", 1, {}, 2))}; invoke(t258941, NM(1491), SITE(168512), t258942, uint32_t(1)); }); });
return (truthy(({ Value t258947; t258947 = ({ const Value t258948 = g_104973; if (t258948.none()) goto L258946; get(t258948, NM(486), SITE(168514)); }); L258946: t258947; })) ? g_104973 : ({ const Value t258945 = ({ const Value t258943 = self; ({ const Value t258944[] = {t_104972}; invoke(t258943, NM(3937), SITE(168513), t258944, uint32_t(1)); }); }); truthy(t258945) ? t258945 : g_104973; }));
}
// cell3 156768
double f18461(Value q2_105224, double tight2_105220) { 
return (equal(element(q2_105224, 0.0), TX(5195)) ? (56.0 - (tight2_105220 / 2.0)) : ((equal(element(q2_105224, 0.0), TX(5187)) || equal(element(q2_105224, 0.0), TX(5196))) ? 38.0 : (52.0 - (tight2_105220 * 1.25))));
}
// constructor 157306
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_105467 = c[0]; Value o_105468 = c[1]; 
Box* loop2_105475 = box();
(void)({ const Value t260268 = el2_105467; set(self, NM(350), t260268, SITE(170020)); t260268; });
(void)({ const Value t260269 = o_105468; set(self, NM(143), t260269, SITE(170021)); t260269; });
(void)({ const double t260270 = 0.0; set(self, NM(153), Value(t260270), SITE(170022)); t260270; });
(void)({ const double t260272 = ({ const double t260271 = 0.0; set(self, NM(54), Value(t260271), SITE(170023)); t260271; }); set(self, NM(1985), Value(t260272), SITE(170024)); t260272; });
(void)({ const double t260274 = ({ const double t260273 = 1.0; set(self, NM(7), Value(t260273), SITE(170025)); t260273; }); set(self, NM(549), Value(t260274), SITE(170026)); t260274; });
(void)({ const double t260275 = 0.0; set(self, NM(2716), Value(t260275), SITE(170027)); t260275; });
(void)({ const double t260276 = 0.0; set(self, NM(111), Value(t260276), SITE(170028)); t260276; });
(void)({ const Value t260277 = TX(3243); set(self, NM(1158), t260277, SITE(170029)); t260277; });
(void)({ const Value t260278 = Value(object()); set(self, NM(709), t260278, SITE(170030)); t260278; });
(void)({ const Value t260279 = Value(object()); set(self, NM(3959), t260279, SITE(170031)); t260279; });
(void)({ const Value t260280 = Value(array()); set(self, NM(3164), t260280, SITE(170032)); t260280; });
(void)({ const Value t260281 = construct(G.Beat_242, nullptr, uint32_t(0)); set(self, NM(969), t260281, SITE(170033)); t260281; });
(void)({ const double t260282 = (-99.0); set(self, NM(1234), Value(t260282), SITE(170034)); t260282; });
(void)({ const double t260283 = 0.0; set(self, NM(164), Value(t260283), SITE(170035)); t260283; });
(void)({ const double t260284 = 0.0; set(self, NM(1905), Value(t260284), SITE(170036)); t260284; });
(void)({ const double t260285 = 0.0; set(self, NM(2627), Value(t260285), SITE(170037)); t260285; });
(void)({ const double t260286 = 0.0; set(self, NM(2619), Value(t260286), SITE(170038)); t260286; });
(void)({ const Value t260287 = null; set(self, NM(3960), t260287, SITE(170039)); t260287; });
Value last4_105469 = (truthy(get(o_105468, NM(1313), SITE(170041))) ? glue({TX(14455)}) : glue({TX(14456), (truthy(get(o_105468, NM(1670), SITE(170040))) ? TX(2946) : TX(14457)), TX(4908)}));
(void)({ const Value t260313 = glue({TX(14458), get(G.SAY5_4999, NM(585), SITE(170042)), TX(14459), ({ const Value t260288[] = {Value((-1.0))}; call(G.arrow_5002, undefined, t260288, uint32_t(1)); }), TX(14460), ({ const Value t260289[] = {Value(1.0)}; call(G.arrow_5002, undefined, t260289, uint32_t(1)); }), TX(14461), ({ const Value t260292 = ({ const Value t260290 = G.LANDS7_4994; ({ const Value t260291[] = {Value(function(w18515, "", 1, {o_105468}, 2))}; invoke(t260290, NM(16), SITE(170043), t260291, uint32_t(1)); }); }); ({ const Value t260293[] = {TX(2)}; invoke(t260292, NM(17), SITE(170044), t260293, uint32_t(1)); }); }), TX(14462), ({ const Value t260296 = ({ const Value t260294 = G.VIEWS2_4996; ({ const Value t260295[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t260294, NM(16), SITE(170045), t260295, uint32_t(1)); }); }); ({ const Value t260297[] = {TX(2)}; invoke(t260296, NM(17), SITE(170046), t260297, uint32_t(1)); }); }), TX(14463), ({ const Value t260300 = ({ const Value t260298 = G.DO2_4997; ({ const Value t260299[] = {Value(function(w18517, "", 1, {}, 2))}; invoke(t260298, NM(16), SITE(170047), t260299, uint32_t(1)); }); }); ({ const Value t260301[] = {TX(2)}; invoke(t260300, NM(17), SITE(170048), t260301, uint32_t(1)); }); }), TX(14464), (truthy(get(o_105468, NM(1313), SITE(170049))) ? TX(14465) : TX(14466)), TX(14467), ({ const Value t260304 = ({ const Value t260302 = G.REAL_4998; ({ const Value t260303[] = {Value(function(w18518, "", 2, {}, 2))}; invoke(t260302, NM(16), SITE(170050), t260303, uint32_t(1)); }); }); ({ const Value t260305[] = {TX(2)}; invoke(t260304, NM(17), SITE(170051), t260305, uint32_t(1)); }); }), TX(14468), ({ const Value t260306 = get(o_105468, NM(2490), SITE(170052)); truthy(t260306) ? t260306 : TX(2); }), TX(14469), last4_105469, (truthy(get(o_105468, NM(1313), SITE(170053))) ? TX(14470) : TX(2)), TX(14471), ({ const Value t260311 = ({ const Value t260309 = ({ const Value t260307 = G.LANDS7_4994; ({ const Value t260308[] = {Value(0.0), Value(G.PAGES_4992)}; invoke(t260307, NM(232), SITE(170054), t260308, uint32_t(2)); }); }); ({ const Value t260310[] = {Value(function(w18519, "", 0, {}, 2))}; invoke(t260309, NM(16), SITE(170055), t260310, uint32_t(1)); }); }); ({ const Value t260312[] = {TX(2)}; invoke(t260311, NM(17), SITE(170056), t260312, uint32_t(1)); }); }), TX(14472)}); set(el2_105467, NM(83), t260313, SITE(170057)); t260313; });

(void)({ const Value t260317 = ({ Arr* t260314 = array(1); spread(t260314, ({ const Value t260315 = el2_105467; ({ const Value t260316[] = {TX(14473)}; invoke(t260315, NM(2441), SITE(170058), t260316, uint32_t(1)); }); })); Value{t260314}; }); set(self, NM(3961), t260317, SITE(170059)); t260317; });
(void)({ const Value t260321 = ({ Arr* t260318 = array(1); spread(t260318, ({ const Value t260319 = el2_105467; ({ const Value t260320[] = {TX(14474)}; invoke(t260319, NM(2441), SITE(170060), t260320, uint32_t(1)); }); })); Value{t260318}; }); set(self, NM(972), t260321, SITE(170061)); t260321; });
(void)({ const Value t260322 = f18520(TX(14475), el2_105467); set(self, NM(160), t260322, SITE(170062)); t260322; });
(void)({ const Value t260325 = ({ const Value t260323 = get(self, NM(160), SITE(170063)); ({ const Value t260324[] = {TX(20), made(SHAPE(2516), {Value(true)})}; invoke(t260323, NM(43), SITE(170064), t260324, uint32_t(2)); }); }); set(self, NM(1316), t260325, SITE(170065)); t260325; });
(void)({ const Value t260326 = f18520(TX(14476), el2_105467); set(self, NM(1108), t260326, SITE(170066)); t260326; });
(void)({ const bool t260327 = false; set(el2_105467, NM(1093), Value(t260327), SITE(170067)); t260327; });
(void)({ Value t260329 = f18520(TX(14477), el2_105467); ({ const Value t260328 = Value(function(w18521, "", 0, {self}, 2)); set(t260329, NM(3656), t260328, SITE(170068)); t260328; }); });
(void)({ Value t260331 = f18520(TX(14478), el2_105467); ({ const Value t260330 = Value(function(w18522, "", 0, {self}, 2)); set(t260331, NM(3656), t260330, SITE(170069)); t260330; }); });
(void)({ Value t260333 = f18520(TX(14479), el2_105467); ({ const Value t260332 = Value(function(w18523, "", 0, {self}, 2)); set(t260333, NM(3656), t260332, SITE(170070)); t260332; }); });
for (Walk t260334(({ const Value t260335 = el2_105467; ({ const Value t260336[] = {TX(14480)}; invoke(t260335, NM(2441), SITE(170071), t260336, uint32_t(1)); }); })); t260334.next();) { Value b_105486 = t260334.now();
(void)({ const Value t260337 = Value(function(w18524, "", 0, {b_105486, self}, 2)); set(b_105486, NM(3656), t260337, SITE(170072)); t260337; });
}
for (Walk t260338(({ const Value t260339 = el2_105467; ({ const Value t260340[] = {TX(14481)}; invoke(t260339, NM(2441), SITE(170073), t260340, uint32_t(1)); }); })); t260338.next();) { Value b_105487 = t260338.now();
(void)({ const Value t260341 = Value(function(w18525, "", 0, {b_105487, self}, 2)); set(b_105487, NM(3656), t260341, SITE(170074)); t260341; });
}
Box* f3_105471 = box(null);
Value down5_105472 = Value(function(w18526, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_105471), 0), self}, 2)); Value move3_105473 = Value(function(w18527, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_105471), 0), el2_105467, self}, 2));
Value up6_105474 = Value(function(w18528, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_105471), 0), self}, 2));
(void)({ const Value t260342 = listed({listed({TX(4876), down5_105472}), listed({TX(4877), move3_105473}), listed({TX(4878), up6_105474}), listed({TX(4879), up6_105474})}); set(self, NM(1144), t260342, SITE(170075)); t260342; });
for (Walk t260343(get(self, NM(1144), SITE(170076))); t260343.next();) { const Value t260344 = listOf(t260343.now()); Value k_105500 = element(t260344, 0.0); Value g_105501 = element(t260344, 1.0);
(void)({ const Value t260345 = el2_105467; ({ const Value t260346[] = {k_105500, g_105501}; invoke(t260345, NM(2422), SITE(170077), t260346, uint32_t(2)); }); });
}
(void)({ const Value t260347 = Value(function(w18530, "", 1, {self}, 2)); set(self, NM(1085), t260347, SITE(170078)); t260347; });
(void)({ const Value t260348 = el2_105467; ({ const Value t260349[] = {TX(4475), get(self, NM(1085), SITE(170079)), Value(true)}; invoke(t260348, NM(2422), SITE(170080), t260349, uint32_t(3)); }); });
for (Walk t260350(({ Arr* t260351 = array(4); t260351->push(TX(2596)); spread(t260351, G.LANDS7_4994); spread(t260351, ({ const Value t260352 = G.VIEWS2_4996; ({ const Value t260353[] = {Value(function(w18531, "", 1, {}, 2))}; invoke(t260352, NM(16), SITE(170081), t260353, uint32_t(1)); }); })); spread(t260351, ({ const Value t260354 = G.DO2_4997; ({ const Value t260355[] = {Value(function(w18532, "", 1, {}, 2))}; invoke(t260354, NM(16), SITE(170082), t260355, uint32_t(1)); }); })); Value{t260351}; })); t260350.next();) { Value n3_105505 = t260350.now();
(void)({ const Value t260356 = self; ({ const Value t260357[] = {n3_105505}; invoke(t260356, NM(1244), SITE(170083), t260357, uint32_t(1)); }); });
}
(void)({ const Value t260358 = self; invoke(t260358, NM(912), SITE(170084), nullptr, uint32_t(0)); });
loop2_105475->v = Value(function(w18533, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_105475), 0), self}, 2));
(void)({ const Value t260359[] = {loop2_105475->v}; call(global(NM(2480), SITE(170085)), undefined, t260359, uint32_t(1)); });
return self;
}
// comes 158847
Value w18631(const Call& c) { (void)c;     Value x_105858 = c[0]; 
return Value((!!truthy(get(get(x_105858, NM(202), SITE(171054)), NM(2080), SITE(171055))) && !equal(get(get(get(x_105858, NM(78), SITE(171056)), NM(2062), SITE(171057)), NM(76), SITE(171058)), TX(3037))));
}
// log 158905
Value w18644(const Call& c) { (void)c;     Value x_105872 = c[0]; Value k_105873 = c[1]; 
return (equal(k_105873, TX(4007)) ? TX(14630) : TX(14631));
}
// then 159040
Value w18686(const Call& c) { (void)c;     Value x_105906 = c[0]; Value k_105907 = c[1]; 
return (equal(k_105907, TX(13579)) ? listed({listed({TX(14769), TX(14787), TX(14788)}), listed({TX(14769), TX(14789), TX(14772)})}) : listed({listed({TX(327), TX(946)}), listed({TX(14773), TX(14790), TX(14791)}), listed({TX(327), TX(14779)}), listed({TX(14769), TX(14792), TX(14793)}), listed({TX(2), TX(14794)})}));
}
// none 159096
Value w18704(const Call& c) { (void)c;      
return TX(14855);
}
// act 159274
Value w18761(const Call& c) { (void)c;     Value x_105972 = c[0]; Value k_105973 = c[1]; 
if (equal(k_105973, TX(3029))) {
(void)({ const double t261477 = 1.0; set(get(x_105972, NM(202), SITE(171163)), NM(2080), Value(t261477), SITE(171164)); t261477; });
} else {
(void)({ const double t261478 = 1.0; set(get(x_105972, NM(202), SITE(171165)), NM(3994), Value(t261478), SITE(171166)); t261478; });
}
return undefined;
}
// tease 159286
Value w18765(const Call& c) { (void)c;      
return TX(15083);
}
// ask 159314
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value x_105983 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261485[] = {x_105983}; call(G.know_5037, undefined, t261485, uint32_t(1)); })) ? listed({TX(3750), TX(15120), TX(15121)}) : listed({TX(15122), TX(15123), TX(15124)})), listed({TX(8961), TX(15125), TX(15126)})})});
}
// ask 159492
Value w18815(const Call& c) { (void)c;      
return listed({TX(15320), listed({listed({TX(2273), TX(15321), TX(15322)}), listed({TX(4804), TX(15323), TX(15324)})})});
}
// title 159610
Value w18849(const Call& c) { (void)c;     Value x_106069 = c[0]; 
return (equal(get(get(get(x_106069, NM(78), SITE(171320)), NM(2062), SITE(171321)), NM(76), SITE(171322)), TX(3036)) ? TX(15459) : (equal(get(get(get(x_106069, NM(78), SITE(171317)), NM(2062), SITE(171318)), NM(76), SITE(171319)), TX(3037)) ? TX(15460) : TX(15461)));
}
// function 159718
Value w18888(const Call& c) { (void)c;     Value x_106099 = c[0]; 
return Value(equal(get(get(get(x_106099, NM(78), SITE(171379)), NM(2062), SITE(171380)), NM(76), SITE(171381)), TX(3037)));
}
// bikey 160084
Value w18935(const Call& c) { Globals& G = *now_; (void)c;     Value i_106182 = c[0]; 
return Value(equal(({ const Value t261671[] = {i_106182}; call(G.kindOf7_5083, undefined, t261671, uint32_t(1)); }), TX(1555)));
}
// forNew 160298
Value w18978(const Call& c) { Globals& G = *now_; (void)c;     Value i_106261 = c[0]; 
return ({ const Value t261806 = ({ const Value t261805 = element(G.CARS4_5070, i_106261); !truthy(t261805) ? t261805 : Value(!truthy(({ const Value t261803 = listed({TX(3097), TX(1491)}); ({ const Value t261804[] = {get(element(G.CARS4_5070, i_106261), NM(57), SITE(171533))}; invoke(t261803, NM(306), SITE(171534), t261804, uint32_t(1)); }); }))); }); !truthy(t261806) ? t261806 : Value(less(get(element(G.CARS4_5070, i_106261), NM(2026), SITE(171535)), Value(3.0), 2)); });
}
// function 160734
Value w19066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106414 = c[0]; 
return ({ const Value t262114 = ({ const Value t262113[] = {q2_106414}; call(G.q4_5224, undefined, t262113, uint32_t(1)); }); !truthy(t262114) ? t262114 : get(q2_106414, NM(153), SITE(171751)); });
}
// tyrePrice 161839
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value i_106801 = c[0]; Value k_106802 = c[1]; Value wide4_106803 = c[2]; 
return ({ const Value t263477[] = {Value(({ double t263481 = ({ double t263480 = ({ Value t263478 = get(element(G.CARS4_5070, i_106801), NM(905), SITE(172802)); (num(t263478) * num(get(element(G.TYRES2_5089, k_106802), NM(508), SITE(172803)))); }); (t263480 / num(get(({ Value t263479 = G.TYRES2_5089; element(t263479, get(element(G.CARS4_5070, i_106801), NM(125), SITE(172804))); }), NM(508), SITE(172805)))); }); (t263481 * (truthy(wide4_106803) ? 1.2 : 1.0)); }))}; call(G.round52_5060, undefined, t263477, uint32_t(1)); });
}
// function 163000
Value w19363(const Call& c) { (void)c;     Value m3_106988 = c[0]; 
return ({ const bool t263938 = !truthy(get(m3_106988, NM(706), SITE(173275))); t263938 ? Value(t263938) : ({ const Value t263936 = regex(TX(15956), ""); ({ const Value t263937[] = {get(m3_106988, NM(706), SITE(173276))}; invoke(t263936, NM(231), SITE(173277), t263937, uint32_t(1)); }); }); });
}
// function 163173
Value w19479(const Call& c) { Globals& G = *now_; (void)c;     const Value t265070 = listOf(c[0]); Value k_107212 = element(t265070, 0.0); Value m3_107213 = element(t265070, 1.0); 
const Value t265073 = listOf(({ const Value t265071 = k_107212; ({ const Value t265072[] = {TX(2873)}; invoke(t265071, NM(20), SITE(174434), t265072, uint32_t(1)); }); })); Value i_107214 = element(t265073, 0.0); Value d_107215 = element(t265073, 1.0);
return glue({({ const Value t265074[] = {Value(num(i_107214))}; call(G.carName_5076, undefined, t265074, uint32_t(1)); }), TX(2753), (equal(d_107215, TX(346)) ? TX(3541) : TX(3542)), TX(2753), ({ const Value t265075[] = {get(m3_107213, NM(2130), SITE(174435)), Value(3.0)}; call(G.sec5_5061, undefined, t265075, uint32_t(2)); })});
}
// cat 164225
Value w19621(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_7434;
}
// drawing 164226
Value w19622(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_5372;
}
// function 164642
Value w19661(const Call& c) { (void)c;   const Value c2_107672 = c.fn->held_()[0];  Value p_107673 = c[0]; 
if (({ double t266352 = (3.5 * num(get(get(c2_107672, NM(561), SITE(175874)), NM(164), SITE(175875)))); less(Value(t266352), get(get(c2_107672, NM(561), SITE(175876)), NM(119), SITE(175877)), 1); })) {
return undefined;
}
(void)({ const Value t266353 = p_107673; ({ const Value t266354[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(668), Value(1.0), Value(0.03)}; invoke(t266353, NM(158), SITE(175878), t266354, uint32_t(7)); }); });
(void)({ const Value t266355 = p_107673; ({ const Value t266356[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1712), Value(0.012)}; invoke(t266355, NM(204), SITE(175879), t266356, uint32_t(3)); }); });
(void)({ const Value t266357 = p_107673; ({ const Value t266358[] = {Value(0.82), Value(0.2), Value(0.012), TX(7283), Value(0.0)}; invoke(t266357, NM(143), SITE(175880), t266358, uint32_t(5)); }); });
(void)({ const Value t266359 = get(p_107673, NM(7), SITE(175881)); invoke(t266359, NM(180), SITE(175882), nullptr, uint32_t(0)); });
(void)({ const Value t266360 = get(p_107673, NM(7), SITE(175883)); ({ const Value t266361[] = {Value(0.3), Value(0.02)}; invoke(t266360, NM(187), SITE(175884), t266361, uint32_t(2)); }); });
{ double n3_107674 = 1.0;
for (; (n3_107674 < 6.0); (n3_107674 = (n3_107674 + 1.0))) {
(void)({ const Value t266363 = get(p_107673, NM(7), SITE(175885)); ({ const Value t266364[] = {Value((0.3 + ({ double t266366 = (std::sin(({ double t266365 = (num(get(c2_107672, NM(153), SITE(175886))) * 6.0); (t266365 - n3_107674); })) * 0.012); (t266366 * n3_107674); }))), Value((0.02 - (n3_107674 * 0.045)))}; invoke(t266363, NM(186), SITE(175887), t266364, uint32_t(2)); }); });
} }
(void)({ const Value t266367 = p_107673; ({ const Value t266368[] = {TX(1821), Value(0.014)}; invoke(t266367, NM(269), SITE(175888), t266368, uint32_t(2)); }); });
return undefined;
}
// tugs 164746
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107721 = c[0]; Value b_107722 = c[1]; 
Value l_107723 = Value(array());
{ double q2_107724 = (M_PI / 14.0);
for (; ({ double t266447 = q2_107724; (t266447 < (num(b_107722) - 0.3)); }); (void)(q2_107724 = ({ double t266445 = q2_107724; (t266445 + (G.TAU29_1756 / 7.0)); }))) {
if (less(Value(q2_107724), a2_107721, 3)) {
(void)({ const Value t266448 = l_107723; ({ const Value t266449[] = {Value(q2_107724)}; invoke(t266448, NM(2), SITE(175973), t266449, uint32_t(1)); }); });
}
} }
return l_107723;
}
// LIVE 164806
Value w19702(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_5446;
}
// function 166597
Value w19985(const Call& c) { (void)c;     Value c2_108325 = c[0]; 
return Value(!truthy(get(c2_108325, NM(2030), SITE(177115))));
}
// function 166734
Value w20001(const Call& c) { (void)c;   const Value p_108368 = c.fn->held_()[0];  Value y_108370 = c[0]; Value z_108371 = c[1]; Value n3_108372 = c[2]; 
(void)({ const Value t268135 = p_108368; ({ const Value t268136[] = {Value(0.03), y_108370, Value(0.62), Value((num(z_108371) - 0.02)), TX(4247), TX(441), Value(0.006)}; invoke(t268135, NM(158), SITE(177210), t268136, uint32_t(7)); }); });
(void)({ const Value t268137 = p_108368; ({ const Value t268138[] = {Value(0.06), Value((num(add(y_108370, z_108371)) - 0.05)), Value(0.56), Value(0.014), TX(1747), Value(0.0)}; invoke(t268137, NM(158), SITE(177211), t268138, uint32_t(6)); }); });
(void)({ const Value t268139 = p_108368; ({ const Value t268140[] = {({ Value t268141 = listed({TX(16674), TX(16675), TX(16676), TX(16677), TX(16678)}); element(t268141, (4.0 - num(n3_108372))); }), Value(0.34), add(y_108370, Value(0.02)), Value(0.034), TX(16679)}; invoke(t268139, NM(153), SITE(177212), t268140, uint32_t(5)); }); });
return add(y_108370, z_108371);
}
// function 167789
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108711 = c[0]; 
return ({ const Value t269215[] = {p3_108711, Value(0.56)}; call(G.sack_1847, undefined, t269215, uint32_t(2)); });
}
// function 169755
Value w20341(const Call& c) { (void)c;   const Value t_109258 = c.fn->held_()[0]; const Value t0_109257 = c.fn->held_()[1]; const Value x_109255 = c.fn->held_()[2]; const Value G17_109254 = c.fn->held_()[3];  Value p_109260 = c[0]; 
double u_109261 = (((num(t_109258) - num(t0_109257)) - 3.2) / 0.8); double z_109262 = (0.09 * std::sin((u_109261 * M_PI)));
(void)({ const Value t270339 = p_109260; ({ const Value t270340[] = {listed({listed({Value(((num(x_109255) - 0.42) - z_109262)), Value((num(get(G17_109254, NM(455), SITE(178688))) * 0.72))}), listed({Value(((num(x_109255) - 0.42) + z_109262)), Value((num(get(G17_109254, NM(455), SITE(178689))) * 0.72))})}), TX(383), Value(0.012)}; invoke(t270339, NM(204), SITE(178690), t270340, uint32_t(3)); }); });
(void)({ const Value t270341 = p_109260; ({ const Value t270342[] = {listed({listed({Value((num(x_109255) - 0.42)), Value(((num(get(G17_109254, NM(455), SITE(178691))) * 0.72) - z_109262))}), listed({Value((num(x_109255) - 0.42)), Value(((num(get(G17_109254, NM(455), SITE(178692))) * 0.72) + z_109262))})}), TX(383), Value(0.012)}; invoke(t270341, NM(204), SITE(178693), t270342, uint32_t(3)); }); });
return undefined;
}
// at 169807
Value w20353(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_109300 = c.fn->held_()[0]; const Value w_109301 = c.fn->held_()[1];  Value t_109302 = c[0]; 
Value x02_109303 = add(get(P15_109300, NM(476), SITE(178787)), Value(0.95)); Value hit3_109304 = add(get(P15_109300, NM(476), SITE(178788)), Value(0.3)); Value u_109305 = (less(t_109302, Value(3.0), 0) ? ({ const Value t270466[] = {add(x02_109303, Value(0.4)), hit3_109304, ({ const Value t270467[] = {Value((num(t_109302) / 3.0))}; call(G.clamp43_5624, undefined, t270467, uint32_t(1)); })}; call(G.mix28_5625, undefined, t270466, uint32_t(3)); }) : (less(t_109302, Value(3.5), 0) ? add(hit3_109304, Value(((num(t_109302) - 3.0) * 0.16))) : (less(t_109302, Value(4.4), 0) ? ({ const Value t270468[] = {add(hit3_109304, Value(0.08)), hit3_109304, Value(((num(t_109302) - 3.5) / 0.9))}; call(G.mix28_5625, undefined, t270468, uint32_t(3)); }) : (less(t_109302, Value(5.0), 0) ? add(hit3_109304, Value(((num(t_109302) - 4.4) * 0.2))) : ({ const Value t270469[] = {add(hit3_109304, Value(0.12)), add(x02_109303, Value(0.6)), ({ const Value t270470[] = {Value(((num(t_109302) - 5.0) / 4.0))}; call(G.clamp43_5624, undefined, t270470, uint32_t(1)); })}; call(G.mix28_5625, undefined, t270469, uint32_t(3)); })))));
return made(SHAPE(2661), {({ const Value t270471 = w_109301; ({ const Value t270472[] = {t_109302}; invoke(t270471, NM(54), SITE(178789), t270472, uint32_t(1)); }); }), made(SHAPE(2721), {Value(1.0)}), listed({Value(function(w20354, "", 1, {u_109305, t_109302}, 2))})});
}
// function 169926
Value w20388(const Call& c) { (void)c;     Value c2_109410 = c[0]; 
return ({ const Value t270747 = get(get(c2_109410, NM(452), SITE(179005)), NM(1072), SITE(179006)); !truthy(t270747) ? t270747 : Value(equal(get(get(c2_109410, NM(452), SITE(179007)), NM(57), SITE(179008)), TX(2596))); });
}
// takes 170372
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value I2_109530 = c[0]; Value k_109531 = c[1]; 
return (truthy(element(G.NAMES13_5661, k_109531)) ? ({ const Value t271090 = element(G.NAMES13_5661, k_109531); ({ const Value t271091[] = {Value(function(w20446, "", 1, {I2_109530}, 2))}; invoke(t271090, NM(53), SITE(179316), t271091, uint32_t(1)); }); }) : ({ const Value t271094 = ({ const Value t271092 = global(NM(51), SITE(179317)); ({ const Value t271093[] = {I2_109530}; invoke(t271092, NM(469), SITE(179318), t271093, uint32_t(1)); }); }); ({ const Value t271095[] = {Value(function(w20447, "", 1, {k_109531}, 2))}; invoke(t271094, NM(53), SITE(179319), t271095, uint32_t(1)); }); }));
}
// where 170882
Value w20512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109724 = c[0]; 
return (truthy(({ Value t271890; t271890 = ({ const Value t271891 = get(self, NM(188), SITE(180106)); if (t271891.none()) goto L271889; get(t271891, NM(2249), SITE(180107)); }); L271889: t271890; })) ? Value((1.0 - num(({ const Value t271887 = q2_109724; !t271887.none() ? t271887 : Value(0.5); })))) : ({ const Value t271888 = q2_109724; !t271888.none() ? t271888 : Value(0.5); }));
}
// into 171393
Value w20617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room8_110026 = c[0]; 
(void)({ const Value t272934 = room8_110026; set(get(get(self, NM(388), SITE(181144)), NM(2694), SITE(181145)), NM(446), t272934, SITE(181146)); t272934; });
(void)({ const Value t272935 = get(self, NM(388), SITE(181147)); invoke(t272935, NM(35), SITE(181148), nullptr, uint32_t(0)); });
(void)({ Value t272937; t272937 = ({ const Value t272941 = ({ const Value t272938 = get(get(self, NM(113), SITE(181149)), NM(4119), SITE(181150)); if (t272938.none()) goto L272936; const Value t272939 = get(t272938, NM(2441), SITE(181151)); if (t272939.none()) goto L272936; ({ const Value t272940[] = {TX(16981)}; call(t272939, t272938, t272940, uint32_t(1)); }); }); ({ const Value t272942[] = {Value(function(w20618, "", 1, {room8_110026}, 2))}; invoke(t272941, NM(21), SITE(181152), t272942, uint32_t(1)); }); }); L272936: t272937; });
return undefined;
}
// look5 171683
Value w20676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_110184 = c[0]; Value G17_110185 = c[1]; Value t273307 = c[2]; if (t273307.undef()) t273307 = Value(1.32); Value more8_110186 = t273307; 
Value a2_110187 = add(({ const Value t273308[] = {P15_110184}; call(G.spot4_5697, undefined, t273308, uint32_t(1)); }), more8_110186); double w_110188 = ((num(a2_110187) - num(get(G17_110185, NM(665), SITE(181484)))) + 0.35);
return listed({Value((num(add(get(G17_110185, NM(665), SITE(181485)), a2_110187)) / 2.0)), Value(1.15), ({ const Value t273309[] = {Value((({ Value t273310 = get(P15_110184, NM(327), SITE(181486)); (num(t273310) - num(get(P15_110184, NM(12), SITE(181487)))); }) / w_110188)), Value(1.0), Value(1.4)}; call(G.clamp45_5683, undefined, t273309, uint32_t(3)); })});
}
// function 171846
Value w20702(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_110240 = c.fn->held_()[0];  Value p2_110243 = c[0]; 
return ({ const Value t273378[] = {p2_110243, h4_110240}; call(G.lid5_5716, undefined, t273378, uint32_t(2)); });
}
// walkRound 172234
Value w20754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_110356 = c[0]; Value id_110357 = c[1]; 
Value l_110358 = ({ const Value t273784 = get(s2_110356, NM(1793), SITE(181872)); ({ const Value t273785[] = {Value(function(w20755, "", 1, {id_110357}, 2))}; invoke(t273784, NM(381), SITE(181873), t273785, uint32_t(1)); }); });
return (truthy(l_110358) ? made(SHAPE(982), {TX(91), ({ const Value t273786[] = {s2_110356, l_110358, G.coatOf_5149}; call(G.dataOf_5707, undefined, t273786, uint32_t(3)); })}) : null);
}
// function 172758
Value w20834(const Call& c) { Globals& G = *now_; (void)c;   const double H6_110715 = num(c.fn->held_()[0]);  Value p2_110736 = c[0]; 
(void)({ const Value t274557 = p2_110736; ({ const Value t274558[] = {Value((H6_110715 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17178), G.INK17_5739, Value(0.0), Value(0.02)}; invoke(t274557, NM(158), SITE(182252), t274558, uint32_t(8)); }); });
(void)({ const Value t274559 = p2_110736; ({ const Value t274560[] = {listed({listed({Value((H6_110715 + 1.05)), Value(1.5)}), listed({Value((H6_110715 + 1.05)), Value(2.22)})}), TX(17179), Value(0.045)}; invoke(t274559, NM(204), SITE(182253), t274560, uint32_t(3)); }); });
(void)({ const Value t274561 = p2_110736; ({ const Value t274562[] = {glue({TX(260), Value((H6_110715 + 0.46)), TX(17180), Value((H6_110715 + 0.47)), TX(17181), Value((H6_110715 + 0.68)), TX(17182), Value((H6_110715 + 0.89)), TX(17181), Value((H6_110715 + 0.9)), TX(17183)}), TX(17184), Value(0.0)}; invoke(t274561, NM(248), SITE(182254), t274562, uint32_t(3)); }); });
(void)({ const Value t274563 = p2_110736; ({ const Value t274564[] = {Value((H6_110715 + 0.68)), Value(1.89), Value(0.1), TX(17184), Value(0.0)}; invoke(t274563, NM(143), SITE(182255), t274564, uint32_t(5)); }); });
return undefined;
}
// lay 173725
Value w20930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111195 = c[0]; Value z_111196 = c[1]; Value f3_111197 = c[2]; Value t275991 = c[3]; if (t275991.undef()) t275991 = Value(0.0); Value dx_111198 = t275991; Value t275992 = c[4]; if (t275992.undef()) t275992 = Value(0.0); Value dy_111199 = t275992; 
const Value t275993 = self; needObject(t275993); Value x_111200 = get(t275993, NM(7), SITE(183538)); Value L3_111201 = get(t275993, NM(192), SITE(183539)); Value k_111202 = get(L3_111201, NM(164), SITE(183540)); Value cx_111203 = add((equal(Value(kindOf(n3_111195)), TX(1839)) ? element(get(L3_111201, NM(613), SITE(183541)), n3_111195) : element(n3_111195, 0.0)), dx_111198); Value cy_111204 = add((equal(Value(kindOf(n3_111195)), TX(1839)) ? get(L3_111201, NM(612), SITE(183542)) : element(n3_111195, 1.0)), dy_111199); double sh3_111205 = ({ double t275996 = ({ double t275995 = ({ double t275994 = G.F6_5800; (t275994 * ((num(get(self, NM(4), SITE(183543))) / 2.0) - num(cx_111203))); }); (t275995 / Jmax(60.0, (num(cy_111204) - num(get(L3_111201, NM(2535), SITE(183544)))))); }); (t275996 * num(get(L3_111201, NM(617), SITE(183545)))); });
(void)({ const Value t275997 = x_111200; invoke(t275997, NM(35), SITE(183546), nullptr, uint32_t(0)); });
(void)({ const Value t275998 = x_111200; ({ const Value t275999[] = {k_111202, Value(0.0), Value((num(k_111202) * sh3_111205)), Value(({ double t276000 = (-num(k_111202)); (t276000 * G.F6_5800); })), cx_111203, Value((num(cy_111204) - ({ double t276001 = (num(z_111196) * num(k_111202)); (t276001 * G.UP2_5801); })))}; invoke(t275998, NM(1536), SITE(183547), t275999, uint32_t(6)); }); });
(void)({ const Value t276003 = ({ const Value t276002 = TX(91); set(x_111200, NM(178), t276002, SITE(183548)); t276002; }); set(x_111200, NM(177), t276003, SITE(183549)); t276003; });
(void)({ const Value t276004[] = {({ const Value t276005[] = {x_111200, k_111202}; construct(G.Pen5_5793, t276005, uint32_t(2)); })}; call(f3_111197, undefined, t276004, uint32_t(1)); });
(void)({ const Value t276006 = x_111200; invoke(t276006, NM(40), SITE(183550), nullptr, uint32_t(0)); });
return undefined;
}
// face5 173827
Value w20951(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const double rot_111270 = num(c.fn->held_()[2]);  Value z_111292 = c[0]; Value col_111293 = c[1]; Value t276192 = c[2]; if (t276192.undef()) t276192 = Value(1.0); Value line9_111294 = t276192; 
return ({ const Value t276193 = self; ({ const Value t276194[] = {Value(1.0), z_111292, Value(function(w20952, "", 1, {Value(w_111268), Value(h4_111269), col_111293, line9_111294, Value(rot_111270)}, 2))}; invoke(t276193, NM(1229), SITE(183645), t276194, uint32_t(3)); }); });
}
// f3 174663
Value f21072(Value s2_111751, Value a2_111739, double e_111746, double v_111747, Value b_111740) { 
double z_111752 = (1.0 - std::exp(((-3.1) * num(s2_111751))));
return listed({add(a2_111739, Value(((std::cos(e_111746) * v_111747) * z_111752))), Value(({ Value t277307 = add(b_111740, Value(((std::sin(e_111746) * v_111747) * z_111752))); (num(t277307) - ((0.34 * num(s2_111751)) * num(s2_111751))); }))});
}
// function 174893
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111916 = c[0]; 
(void)({ const Value t277627 = p2_111916; ({ const Value t277628[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t277629 = p2_111916; ({ const Value t277630[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1723)}), listed({Value(0.4), TX(1747)}), listed({Value(1.0), TX(7129)})}; invoke(t277629, NM(266), SITE(184577), t277630, uint32_t(7)); }); }), G.INK21_5868, Value(0.03)}; invoke(t277627, NM(158), SITE(184578), t277628, uint32_t(7)); }); });
(void)({ const Value t277631 = p2_111916; ({ const Value t277632[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16846), G.INK21_5868, Value(0.01)}; invoke(t277631, NM(158), SITE(184579), t277632, uint32_t(7)); }); });
(void)({ const Value t277633 = p2_111916; ({ const Value t277634[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1783)}; invoke(t277633, NM(158), SITE(184580), t277634, uint32_t(5)); }); });
(void)({ const Value t277635 = p2_111916; ({ const Value t277636[] = {Value(0.15), Value(0.42), Value(0.02), TX(17506), Value(0.0)}; invoke(t277635, NM(143), SITE(184581), t277636, uint32_t(5)); }); });
(void)({ const Value t277637 = p2_111916; ({ const Value t277638[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7230), Value(0.0)}; invoke(t277637, NM(158), SITE(184582), t277638, uint32_t(6)); }); });
return undefined;
}
// function 176548
Value w21342(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112631 = c.fn->held_()[0];  Value p2_112632 = c[0]; 
(void)({ const Value t279479 = p2_112632; ({ const Value t279480[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17101)}; invoke(t279479, NM(158), SITE(185404), t279480, uint32_t(5)); }); });
(void)({ const Value t279481[] = {p2_112632, Value((-1.1)), Value(2.2), Value(2.7), TX(17777), Value(0.22)}; call(G.planks3_5899, undefined, t279481, uint32_t(6)); });
(void)({ const Value t279482 = p2_112632; ({ const Value t279483[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17490)}; invoke(t279482, NM(158), SITE(185405), t279483, uint32_t(5)); }); });
(void)({ const Value t279484 = p2_112632; ({ const Value t279485[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_112631, NM(225), SITE(185406))) ? TX(4187) : TX(17778))}; invoke(t279484, NM(158), SITE(185407), t279485, uint32_t(5)); }); });
for (Walk t279486(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t279486.next();) { Value x_112633 = t279486.now();
(void)({ const Value t279487 = p2_112632; ({ const Value t279488[] = {Value((num(x_112633) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17779), Value(0.0)}; invoke(t279487, NM(158), SITE(185408), t279488, uint32_t(6)); }); });
}
(void)({ const Value t279489 = p2_112632; ({ const Value t279490[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4546)}; invoke(t279489, NM(254), SITE(185409), t279490, uint32_t(2)); }); });
(void)({ const Value t279491 = p2_112632; ({ const Value t279492[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1723)}; invoke(t279491, NM(158), SITE(185410), t279492, uint32_t(5)); }); });
(void)({ const Value t279493 = p2_112632; ({ const Value t279494[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1756)}; invoke(t279493, NM(158), SITE(185411), t279494, uint32_t(5)); }); });
if (!truthy(get(o_112631, NM(305), SITE(185412)))) {
{
(void)({ Arr* t279495 = array(5); t279495->push(p2_112632); t279495->push(Value(0.0)); t279495->push(Value(2.32)); t279495->push(Value(0.29)); spread(t279495, ({ const Value t279496 = get(o_112631, NM(154), SITE(185413)); truthy(t279496) ? t279496 : listed({Value(10.0), Value(0.0)}); })); const Value t279495r = call(G.clockface_5942, undefined, t279495->a, uint32_t(t279495->n)); keep(t279495); t279495r; });
}
}
(void)({ const Value t279497 = p2_112632; ({ const Value t279498[] = {TX(4223), Value(0.0), Value(2.78), Value(0.2), TX(17780)}; invoke(t279497, NM(153), SITE(185414), t279498, uint32_t(5)); }); });
return undefined;
}
// live 176692
Value w21369(const Call& c) { (void)c;   const Value wet7_112730 = c.fn->held_()[0];  Value p_112734 = c[0]; Value t_112735 = c[1]; Value q2_112736 = c[2]; 
if (truthy(wet7_112730)) {
(void)({ const Value t279723 = p_112734; ({ const Value t279724[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w21370, "", 1, {t_112735}, 2))}; invoke(t279723, NM(317), SITE(185512), t279724, uint32_t(5)); }); });
}
(void)({ const Value t279725 = q2_112736; ({ const Value t279726[] = {p_112734, t_112735, TX(2848), Value(1.3), made(SHAPE(578), {TX(69)})}; invoke(t279725, NM(2055), SITE(185513), t279726, uint32_t(5)); }); });
(void)({ const Value t279727 = q2_112736; ({ const Value t279728[] = {p_112734, t_112735, TX(2958), Value(2.35), made(SHAPE(1683), {TX(1253), TX(1016)})}; invoke(t279727, NM(2055), SITE(185514), t279728, uint32_t(5)); }); });
(void)({ const Value t279729 = q2_112736; ({ const Value t279730[] = {p_112734, t_112735, TX(3240), Value(3.2), made(SHAPE(578), {(equal(get(q2_112736, NM(1063), SITE(185516)), TX(3301)) ? TX(1442) : (equal(get(q2_112736, NM(1063), SITE(185515)), TX(2855)) ? TX(1114) : TX(1273)))})}; invoke(t279729, NM(2055), SITE(185517), t279730, uint32_t(5)); }); });
(void)({ const Value t279731 = q2_112736; ({ const Value t279732[] = {p_112734, t_112735, TX(14863), Value(3.5), made(SHAPE(1346), {Value((-1.0)), TX(1086)})}; invoke(t279731, NM(2055), SITE(185518), t279732, uint32_t(5)); }); });
(void)({ const Value t279733 = q2_112736; ({ const Value t279734[] = {p_112734, t_112735, TX(2957), Value(4.55), ((equal(get(q2_112736, NM(1063), SITE(185519)), TX(39)) || equal(get(q2_112736, NM(1063), SITE(185520)), TX(8666))) ? made(SHAPE(1346), {Value((-1.0)), TX(69)}) : made(SHAPE(1669), {Value((-1.0)), TX(998), TX(949)}))}; invoke(t279733, NM(2055), SITE(185521), t279734, uint32_t(5)); }); });
(void)({ const Value t279735 = q2_112736; ({ const Value t279736[] = {p_112734, t_112735, TX(3045), Value(3.1), made(SHAPE(578), {TX(69)})}; invoke(t279735, NM(2055), SITE(185522), t279736, uint32_t(5)); }); });
if (truthy(({ const Value t279737 = q2_112736; ({ const Value t279738[] = {TX(17827), TX(8962)}; invoke(t279737, NM(4140), SITE(185523), t279738, uint32_t(2)); }); }))) {
{
(void)({ const Value t279739 = p_112734; ({ const Value t279740[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17515)}; invoke(t279739, NM(158), SITE(185524), t279740, uint32_t(5)); }); });
for (Walk t279741(listed({Value(4.03), Value(4.15), Value(4.27)})); t279741.next();) { Value x_112738 = t279741.now();
(void)({ const Value t279742 = p_112734; ({ const Value t279743[] = {listed({listed({x_112738, Value(2.02)}), listed({x_112738, Value(1.97)}), listed({add(x_112738, Value(0.02)), Value(1.95)})}), TX(1723), Value(0.014)}; invoke(t279742, NM(204), SITE(185525), t279743, uint32_t(3)); }); });
}
}
}
(void)({ const Value t279744 = q2_112736; ({ const Value t279745[] = {p_112734, t_112735, TX(14604), Value(5.3), made(SHAPE(1346), {Value((-1.0)), ({ const Value t279747 = ({ Value t279746 = made(SHAPE(2851), {TX(1138), TX(1320), TX(1114), TX(1056)}); element(t279746, get(q2_112736, NM(1063), SITE(185526))); }); truthy(t279747) ? t279747 : TX(1273); })})}; invoke(t279744, NM(2055), SITE(185527), t279745, uint32_t(5)); }); });
return undefined;
}
// magnet 176859
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value p_112809 = c[0]; Value a2_112810 = c[1]; Value b_112811 = c[2]; Value c2_112812 = c[3]; 
(void)({ const Value t279931 = p_112809; ({ const Value t279932[] = {a2_112810, b_112811, Value(0.011), c2_112812, G.INK22_5923, Value(0.001)}; invoke(t279931, NM(143), SITE(185643), t279932, uint32_t(6)); }); });
(void)({ const Value t279933 = p_112809; ({ const Value t279934[] = {Value((num(a2_112810) - 0.003)), add(b_112811, Value(0.003)), Value(0.004), TX(6159), Value(0.0)}; invoke(t279933, NM(143), SITE(185644), t279934, uint32_t(5)); }); });
return undefined;
}
// function 176968
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112855 = c[0]; 
return ({ const Value t280122[] = {p2_112855, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_5947, undefined, t280122, uint32_t(4)); });
}
// photo 178006
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113348 = c[0]; 
return ({ const Value t281546[] = {Value(0.62), Value(0.0), Value(function(w21601, "", 3, {}, 2)), made(SHAPE(2917), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w21603, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281546, uint32_t(4)); });
}
// busy 178600
Value w21728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(248), SITE(186777))) && !truthy(get(self, NM(1730), SITE(186778)))) && !truthy(get(self, NM(553), SITE(186779)))) && less(get(self, NM(1941), SITE(186780)), Value(45.0), 0)));
}
// frame 179418
Value w21842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113975 = c[0]; 
if (truthy(get(get(self, NM(350), SITE(188019)), NM(1093), SITE(188020)))) {
return undefined;
}
if (truthy(get(get(self, NM(539), SITE(188021)), NM(132), SITE(188022)))) {
(void)({ const Value t283599 = get(self, NM(539), SITE(188023)); ({ const Value t283600[] = {dt_113975}; invoke(t283599, NM(298), SITE(188024), t283600, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2409), SITE(188025)), NM(132), SITE(188026)))) {
(void)({ const Value t283601 = get(self, NM(2409), SITE(188027)); ({ const Value t283602[] = {dt_113975}; invoke(t283601, NM(298), SITE(188028), t283602, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(78), SITE(188029)))) {
(void)({ const Value t283603 = get(self, NM(4150), SITE(188030)); ({ const Value t283604[] = {dt_113975}; invoke(t283603, NM(298), SITE(188031), t283604, uint32_t(1)); }); });
} else {
{
(void)({ const Value t283605 = get(self, NM(1806), SITE(188032)); ({ const Value t283606[] = {dt_113975}; invoke(t283605, NM(298), SITE(188033), t283606, uint32_t(1)); }); });
(void)({ const Value t283607 = get(self, NM(76), SITE(188034)); ({ const Value t283608[] = {dt_113975}; invoke(t283607, NM(298), SITE(188035), t283608, uint32_t(1)); }); });
if (truthy(({ const Value t283609 = get(get(self, NM(1806), SITE(188036)), NM(1067), SITE(188037)); !truthy(t283609) ? t283609 : get(get(get(self, NM(1806), SITE(188038)), NM(113), SITE(188039)), NM(1933), SITE(188040)); }))) {
(void)({ const Value t283610 = get(self, NM(577), SITE(188041)); invoke(t283610, NM(530), SITE(188042), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t283611 = get(self, NM(577), SITE(188043)); ({ const Value t283612[] = {dt_113975}; invoke(t283611, NM(298), SITE(188044), t283612, uint32_t(1)); }); });
}
(void)({ const Value t283613 = get(self, NM(2409), SITE(188045)); ({ const Value t283614[] = {dt_113975}; invoke(t283613, NM(298), SITE(188046), t283614, uint32_t(1)); }); });
(void)({ const Value t283615 = get(self, NM(388), SITE(188047)); ({ const Value t283616[] = {dt_113975}; invoke(t283615, NM(298), SITE(188048), t283616, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 179562
Value w21911(const Call& c) { (void)c;     Value g_114125 = c[0]; 
return get(g_114125, NM(2031), SITE(188583));
}
// known 179596
Value w21924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(78), SITE(188642)), NM(1993), SITE(188643)), NM(1488), SITE(188644)), Value(0.0), 1));
}
// function 179729
Value w21985(const Call& c) { (void)c;      
return null;
}
// function 180055
Value w22026(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284863 = G.fresh3_6058; invoke(t284863, NM(547), SITE(189300), nullptr, uint32_t(0)); });
}
// function 181229
Value w22161(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114502 = c.fn->held_()[0];   
(void)call(G.togThree_6222, undefined, nullptr, uint32_t(0));
if (!equal(q2_114502, TX(4934))) {
(void)call(G.peek_6208, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// rumbleAsk 181733
Value w22298(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286419[] = {TX(19023), TX(19024), listed({listed({Value(0.0), TX(18741)}), listed({Value(2.0), TX(19025)}), listed({Value(1.0), TX(18867)}), listed({Value(3.0), TX(19026)})}), get(get(G.S36_6039, NM(2427), SITE(190735)), NM(3403), SITE(190736)), (truthy(get(G.pad2_6356, NM(132), SITE(190737))) ? TX(2) : call(G.RUMBLES_6288, undefined, nullptr, uint32_t(0)))}; call(G.ask_6264, undefined, t286419, uint32_t(5)); }), (truthy(({ const Value t286422 = get(G.pad2_6356, NM(132), SITE(190740)); !truthy(t286422) ? t286422 : get(get(G.S36_6039, NM(2427), SITE(190741)), NM(3403), SITE(190742)); })) ? glue({TX(19027), (truthy(({ const Value t286421 = get(G.rum_6355, NM(2160), SITE(190738)); truthy(t286421) ? t286421 : Value(equal(({ const Value t286420 = G.rum_6355; invoke(t286420, NM(831), SITE(190739), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18304), call(G.RUMBLES_6288, undefined, nullptr, uint32_t(0)), TX(18291)}) : TX(2))}) : TX(2))});
}
// function 182503
Value w22442(const Call& c) { (void)c;     Value e_114843 = c[0]; 
return ({ const Value t287218 = get(e_114843, NM(4200), SITE(191396)); !truthy(t287218) ? t287218 : lengthOf(({ const Value t287217 = e_114843; invoke(t287217, NM(4201), SITE(191397), nullptr, uint32_t(0)); }), SITE(191398)); });
}
// function 182595
Value w22493(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6321, undefined, nullptr, uint32_t(0));
}
// function 182802
Value w22509(const Call& c) { Globals& G = *now_; (void)c;     Value v_114892 = c[0]; Value ix_114893 = c[1]; Value nr_114894 = c[2]; 
if ((Jmod(num(nr_114894), 2.0) == 0.0)) {
(void)({ const Value t287433 = G.traces2_6028; ({ const Value t287434[] = {v_114892, ix_114893, Value(equal(get(G.S36_6039, NM(1158), SITE(191534)), TX(2273)))}; invoke(t287433, NM(2), SITE(191535), t287434, uint32_t(3)); }); });
}
Value t_114895 = element(v_114892, get(ix_114893, NM(153), SITE(191536))); Value k_114896 = element(v_114892, get(ix_114893, NM(1907), SITE(191537))); double goal_114897 = (less(get(G.U_21, NM(164), SITE(191538)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_114895, get(G.trip3_6369, NM(153), SITE(191539)), 0)) {
(void)({ const double t287435 = 0.0; set(G.trip3_6369, NM(1175), Value(t287435), SITE(191540)); t287435; });
}
if (less(k_114896, Value(1.0), 0)) {
{
(void)({ const double t287436 = 0.0; set(G.trip3_6369, NM(1175), Value(t287436), SITE(191541)); t287436; });
(void)({ const double t287437 = 0.0; set(G.trip3_6369, NM(13), Value(t287437), SITE(191542)); t287437; });
}
} else {
{
if (!truthy(get(G.trip3_6369, NM(1175), SITE(191543)))) {
{
(void)({ const Value t287438 = t_114895; set(G.trip3_6369, NM(1175), t287438, SITE(191544)); t287438; });
(void)({ const Value t287439 = null; set(G.trip3_6369, NM(577), t287439, SITE(191545)); t287439; });
}
}
if ((looseEqual(get(G.trip3_6369, NM(577), SITE(191546)), null) && less(k_114896, Value(goal_114897), 3))) {
(void)({ Value t287445 = G.trip3_6369; ({ const double t287444 = ({ Value t287443 = (less(get(G.trip3_6369, NM(164), SITE(191551)), Value(goal_114897), 0) ? ({ Value t287442 = get(G.trip3_6369, NM(153), SITE(191547)); add(t287442, Value(({ double t287441 = ({ double t287440 = (num(t_114895) - num(get(G.trip3_6369, NM(153), SITE(191548)))); (t287440 * (goal_114897 - num(get(G.trip3_6369, NM(164), SITE(191549))))); }); (t287441 / Jmax(0.001, (num(k_114896) - num(get(G.trip3_6369, NM(164), SITE(191550)))))); }))); }) : t_114895); (num(t287443) - num(get(G.trip3_6369, NM(1175), SITE(191552)))); }); set(t287445, NM(577), Value(t287444), SITE(191553)); t287444; }); });
}
(void)({ Value t287447 = G.trip3_6369; ({ const double t287446 = Jmax(num(get(G.trip3_6369, NM(13), SITE(191554))), num(k_114896)); set(t287447, NM(13), Value(t287446), SITE(191555)); t287446; }); });
}
}
(void)({ const Value t287448 = t_114895; set(G.trip3_6369, NM(153), t287448, SITE(191556)); t287448; });
(void)({ const Value t287449 = k_114896; set(G.trip3_6369, NM(164), t287449, SITE(191557)); t287449; });
return undefined;
}
// chips 183394
Value w22522(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2994), {get(G.CHIP_43, NM(312), SITE(191643)), (equal(get(G.S36_6039, NM(1158), SITE(191646)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(191644)) : get(G.tour_6330, NM(1512), SITE(191645))), ({ Value t287508; t287508 = ({ const Value t287509 = (equal(get(G.S36_6039, NM(1158), SITE(191649)), TX(39)) ? get(G.strip4_6031, NM(1512), SITE(191647)) : get(G.tour_6330, NM(1512), SITE(191648))); if (t287509.none()) goto L287507; get(t287509, NM(1425), SITE(191650)); }); L287507: t287508; }), ({ const Value t287510 = Value(function(w22523, "", 1, {}, 2)); ({ const Value t287511[] = {(equal(get(G.S36_6039, NM(1158), SITE(191651)), TX(39)) ? G.strip4_6031 : G.tour_6330)}; call(t287510, undefined, t287511, uint32_t(1)); }); })});
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f88, "leafwork.js:16 make2"},
{(const void*)w121, "mould.js:34 beginPath"},
{(const void*)w235, "germanydom.js:26 function"},
{(const void*)w320, "road.js:10 function"},
{(const void*)f340, "road.js:121 place9"},
{(const void*)w581, "carart.js:1222 function"},
{(const void*)f645, "carart.js:1384 sweep"},
{(const void*)f669, "carart.js:1433 disc"},
{(const void*)f672, "carart.js:1440 lorry"},
{(const void*)w715, "roadcars.js:96 function"},
{(const void*)f724, "roadcars.js:140 under3"},
{(const void*)w730, "roadcars.js:171 function"},
{(const void*)f746, "roadsolid.js:26 f3"},
{(const void*)f767, "figure.js:156 put7"},
{(const void*)w792, "figure.js:179 bubble"},
{(const void*)w929, "fauna.js:221 function"},
{(const void*)f938, "fauna.js:280 edge5"},
{(const void*)f992, "roadyard.js:17 gravel"},
{(const void*)w1015, "stationroom.js:79 function"},
{(const void*)w1041, "stationkinds.js:138 function"},
{(const void*)w1073, "roadstop.js:36 function"},
{(const void*)w1086, "roadstop.js:54 function"},
{(const void*)w1229, "stationlocal.js:94 function"},
{(const void*)w1231, "stationlocal.js:95 function"},
{(const void*)g1298, "stationlocal.js:134 function"}, {(const void*)w1298, "stationlocal.js:134 function"},
{(const void*)w1334, "stationlocal.js:161 function"},
{(const void*)g1348, "stationlocal.js:170 function"}, {(const void*)w1348, "stationlocal.js:170 function"},
{(const void*)g1381, "stationwild.js:21 function"}, {(const void*)w1381, "stationwild.js:21 function"},
{(const void*)w1396, "stationwild.js:30 function"},
{(const void*)g1404, "stationwild.js:33 function"}, {(const void*)w1404, "stationwild.js:33 function"},
{(const void*)w1473, "stationwild.js:60 function"},
{(const void*)g1513, "stationrest.js:48 function"}, {(const void*)w1513, "stationrest.js:48 function"},
{(const void*)w1541, "stationrest.js:59 function"},
{(const void*)w1675, "stationmoon.js:20 function"},
{(const void*)w1711, "stationmoon.js:33 function"},
{(const void*)w1778, "roadherd.js:76 tone"},
{(const void*)f2105, "roadview.js:362 low9"},
{(const void*)w2205, "roadview.js:508 function"},
{(const void*)f2521, "alpsland.js:50 dim15"}, {(const void*)w2521, "alpsland.js:50 dim15"},
{(const void*)f2560, "nevadaview.js:103 low_"},
{(const void*)f2573, "nevadaview.js:125 at15"},
{(const void*)w2607, "nevadaland.js:41 function"},
{(const void*)w2645, "nevadaland.js:111 function"},
{(const void*)f2814, "stalls.js:27 r"}, {(const void*)w2814, "stalls.js:27 r"},
{(const void*)w2858, "asiaview.js:94 function"},
{(const void*)f2863, "asiaview.js:104 tint4"},
{(const void*)f2864, "asiaview.js:106 out10"},
{(const void*)w2883, "asiaview.js:136 function"},
{(const void*)w2904, "asiaview.js:163 function"},
{(const void*)f2910, "asiaview.js:174 tar"}, {(const void*)w2910, "asiaview.js:174 tar"},
{(const void*)f3136, "floridaplaces.js:140 seacow"},
{(const void*)w3157, "moonlock.js:48 function"},
{(const void*)f3219, "mooncity.js:63 person3"},
{(const void*)f3312, "mooncity.js:175 water4"},
{(const void*)w3333, "mooncity.js:188 function"},
{(const void*)w3490, "dreamview.js:57 function"},
{(const void*)w3583, "japantokyo.js:62 function"},
{(const void*)f3590, "japantokyo.js:82 yc"},
{(const void*)w3678, "japantokyo.js:226 function"},
{(const void*)f3730, "japansights.js:51 pagodas"}, {(const void*)w3730, "japansights.js:51 pagodas"},
{(const void*)w3823, "coarse.js:57 function"},
{(const void*)f3825, "coarse.js:60 fieldAt"},
{(const void*)f3829, "coarse.js:79 farms"},
{(const void*)w3955, "earth.js:77 function"},
{(const void*)f4029, "roofs.js:147 a2"},
{(const void*)f4043, "gallery.js:15 frost"},
{(const void*)f4127, "fans.js:63 sheet2"},
{(const void*)w4225, "stakes.js:13 function"},
{(const void*)w4274, "form3.js:68 function"},
{(const void*)w4325, "form3.js:153 function"},
{(const void*)f4419, "houses.js:19 land2"},
{(const void*)f4447, "houses.js:46 island"},
{(const void*)f4564, "meet.js:110 at15"},
{(const void*)w4566, "meet.js:111 function"},
{(const void*)w4689, "skin.js:22 function"},
{(const void*)f4716, "solid.js:10 dim15"},
{(const void*)f4755, "solid.js:43 wideH"}, {(const void*)w4755, "solid.js:43 wideH"},
{(const void*)w4840, "solid.js:94 function"},
{(const void*)f4883, "solid.js:143 up6"},
{(const void*)f4965, "eight.js:6 at15"},
{(const void*)w5017, "pools.js:20 function"},
{(const void*)w5058, "fork.js:26 function"},
{(const void*)w5076, "crash.js:129 function"},
{(const void*)w5106, "order.js:12 function"},
{(const void*)f5123, "ground.js:33 withShort"}, {(const void*)w5123, "ground.js:33 withShort"},
{(const void*)w5144, "radio.js:23 function"},
{(const void*)w5179, "builder.js:66 function"},
{(const void*)w5187, "builder.js:90 function"},
{(const void*)w5265, "builder.js:59 function"},
{(const void*)w5400, "career.js:422 function"},
{(const void*)w5440, "career.js:690 function"},
{(const void*)f5443, "career.js:694 mayEnter"},
{(const void*)f5478, "career.js:757 won"},
{(const void*)f5484, "career.js:783 drop4"},
{(const void*)w5487, "career.js:799 function"},
{(const void*)w5495, "career.js:837 function"},
{(const void*)w5521, "career.js:886 function"},
{(const void*)w5561, "career.js:931 function"},
{(const void*)w5702, "shopunder.js:39 function"},
{(const void*)f5796, "shopdrive.js:28 still9"}, {(const void*)w5796, "shopdrive.js:28 still9"},
{(const void*)w5840, "shophome.js:22 function"},
{(const void*)f5852, "shophome.js:53 hang2"},
{(const void*)w5857, "shophome.js:56 function"},
{(const void*)w5878, "shophome.js:64 function"},
{(const void*)w5972, "shopshed.js:184 at"},
{(const void*)w5987, "shopshed.js:201 function"},
{(const void*)w6012, "shopshed.js:231 view"},
{(const void*)w6149, "shopacts.js:56 function"},
{(const void*)w6163, "shopacts.js:76 function"},
{(const void*)f6218, "shopacts.js:181 actFor"},
{(const void*)f6219, "shoplines.js:39 choose2"},
{(const void*)w6370, "main.js:37 function"},
{(const void*)w6533, "draw.js:114 read"},
{(const void*)w6636, "draw.js:293 lines"},
{(const void*)w6646, "draw.js:312 draw"},
{(const void*)f6682, "dials2.js:10 kmOf"},
{(const void*)w6730, "dials2.js:116 back"},
{(const void*)w6755, "dials2.js:187 back"},
{(const void*)f6796, "dials2.js:295 tape2"},
{(const void*)w6975, "dials.js:186 live"},
{(const void*)w6991, "dials.js:220 live"},
{(const void*)w7055, "dials.js:381 X"},
{(const void*)w7060, "dials.js:383 live"},
{(const void*)w7076, "dials.js:407 T"},
{(const void*)w7135, "dials.js:464 live"},
{(const void*)w7243, "clocks.js:209 reach"},
{(const void*)w7275, "clocks.js:238 trip"},
{(const void*)w7394, "noise.js:8 noise2"},
{(const void*)w7396, "roadshape.js:10 shape"},
{(const void*)w7505, "trains.js:6 n"},
{(const void*)w7510, "trains.js:9 isTrain"},
{(const void*)w7655, "germanyview.js:99 function"},
{(const void*)w7658, "germanyview.js:116 far2"},
{(const void*)w7856, "germanystation.js:106 lorries"},
{(const void*)w7859, "alpsview.js:7 sun"},
{(const void*)w7870, "alpsview.js:37 alpvillage"},
{(const void*)w7907, "alpsview.js:79 function"},
{(const void*)w8010, "germanysights.js:77 hopbarn"},
{(const void*)w8013, "germanysights.js:81 bavfarm"},
{(const void*)w8027, "germanysights.js:102 bastion"},
{(const void*)w8103, "germanyland.js:56 function"},
{(const void*)w8302, "loads.js:12 function"},
{(const void*)w8345, "carforms.js:378 function"},
{(const void*)w8515, "roadhorn.js:21 honk"},
{(const void*)w8536, "roaddrivers.js:77 drive"},
{(const void*)w8539, "roadkit.js:8 kitOf4"},
{(const void*)w8552, "roadfast.js:15 step"},
{(const void*)w8592, "roadfast.js:82 function"},
{(const void*)w8638, "roadsolid.js:17 function"},
{(const void*)w8645, "roadsolid.js:41 where"},
{(const void*)w8674, "roadroom.js:49 list"},
{(const void*)w8751, "roadcount.js:9 fieldwork"},
{(const void*)w8903, "figure.js:81 hold"},
{(const void*)w8944, "figure.js:122 fall"},
{(const void*)w9019, "nature.js:6 lin"},
{(const void*)w9037, "roadside.js:47 function"},
{(const void*)f9089, "roadyard.js:64 at15"},
{(const void*)g9327, "stationplays.js:79 function"}, {(const void*)w9327, "stationplays.js:79 function"},
{(const void*)w9384, "stationplays.js:112 function"},
{(const void*)w9541, "stationlife.js:178 function"},
{(const void*)w9602, "stationlife.js:253 packet"},
{(const void*)w9690, "africabeasts.js:121 tint2"},
{(const void*)w9759, "shopthings.js:1 engineSize"},
{(const void*)w9796, "roadage.js:44 lost"},
{(const void*)w9849, "roadage.js:97 function"},
{(const void*)w9876, "roadage.js:144 function"},
{(const void*)w9885, "roadage.js:153 function"},
{(const void*)w9909, "cloudpaint.js:10 perlin"},
{(const void*)w9995, "clouds.js:141 free"},
{(const void*)w10000, "clouds.js:146 work"},
{(const void*)w10039, "weather.js:162 twisters"},
{(const void*)w10133, "wild.js:139 function"},
{(const void*)w10146, "wild.js:152 function"},
{(const void*)w10240, "shopthings.js:47 lying"},
{(const void*)w10322, "shopwrecks.js:6 hex2"},
{(const void*)w10381, "groundwork.js:28 ease1"},
{(const void*)w10410, "roadpaint.js:13 mix_"},
{(const void*)w10559, "alpssights.js:29 villa"},
{(const void*)w10585, "alpssights.js:65 function"},
{(const void*)w10688, "alpsland.js:29 share"},
{(const void*)w10780, "alpslittles.js:56 function"},
{(const void*)w10812, "alps.js:45 function"},
{(const void*)f10935, "nevadaview.js:255 thick"},
{(const void*)w10938, "nevadaview.js:259 post"},
{(const void*)w10955, "nevadaview.js:276 nap"},
{(const void*)w10960, "nevadaview.js:279 hitcher"},
{(const void*)w11033, "nevadaland.js:38 runs"},
{(const void*)w11068, "nevadaland.js:182 function"},
{(const void*)w11074, "nevadaregions.js:6 snowy5"},
{(const void*)w11084, "nevadaregions.js:27 species"},
{(const void*)w11137, "nevadasights.js:22 fighter"},
{(const void*)w11326, "nevadalittles.js:77 crowd"},
{(const void*)w11493, "nevada.js:7 function"},
{(const void*)w11494, "nevada.js:22 snow"},
{(const void*)w11596, "africalittles.js:31 gnus"},
{(const void*)w11652, "africalittles.js:68 function"},
{(const void*)w11741, "africaview.js:55 function"},
{(const void*)f11785, "africaview.js:162 under14"},
{(const void*)w11829, "africamarket.js:15 grain"},
{(const void*)w11838, "africamarket.js:21 function"},
{(const void*)w11883, "africamarket.js:81 loading"},
{(const void*)w11981, "asiaview.js:238 kilns"},
{(const void*)w12111, "asiaplaces.js:168 function"},
{(const void*)w12163, "asiaplaces.js:221 cyclos"},
{(const void*)w12201, "africaplaces.js:19 cape"},
{(const void*)w12239, "africaplaces.js:146 boma"},
{(const void*)w12273, "africaplaces.js:182 function"},
{(const void*)w12295, "africaplaces.js:213 caravan"},
{(const void*)w12304, "africaplaces.js:223 function"},
{(const void*)w12391, "asiabazaar.js:14 function"},
{(const void*)w12395, "asiabazaar.js:17 function"},
{(const void*)w12408, "asiabazaar.js:28 helmets"},
{(const void*)w12525, "floridaview.js:26 seagrape"},
{(const void*)w12644, "floridaview.js:248 function"},
{(const void*)w12719, "floridaplaces.js:29 function"},
{(const void*)w12804, "floridaplaces.js:209 function"},
{(const void*)w12827, "floridaplaces.js:235 function"},
{(const void*)w12858, "floridaplaces.js:270 shellpickers"},
{(const void*)w12918, "florida.js:5 day15"},
{(const void*)w12940, "florida.js:46 function"},
{(const void*)w13028, "moonstamp.js:11 q"},
{(const void*)w13177, "mooncity.js:7 lampDay"},
{(const void*)w13424, "dreamview.js:146 function"},
{(const void*)w13498, "japankit.js:56 shade7"},
{(const void*)w13599, "japantokyo.js:224 shine3"},
{(const void*)w13668, "japanplaces.js:53 pleasureship"},
{(const void*)w13814, "japanlittles.js:117 surfers"},
{(const void*)w13848, "japanlittles.js:152 trafficlight"},
{(const void*)w13862, "japancars.js:41 function"},
{(const void*)f13864, "japancars.js:43 mat5"},
{(const void*)w13957, "stamps.js:22 function"},
{(const void*)w14021, "bridges.js:36 function"},
{(const void*)f14073, "roofs.js:61 g2"},
{(const void*)w14163, "portal.js:6 dim6"},
{(const void*)w14190, "sites.js:29 disc"},
{(const void*)f14368, "stop.js:14 d"},
{(const void*)w14621, "moon.js:162 function"},
{(const void*)w14634, "moon.js:167 function"},
{(const void*)w14696, "form3.js:7 area4"},
{(const void*)w14752, "meet.js:1 board"},
{(const void*)w14770, "lineup.js:8 word3"},
{(const void*)w14797, "loose.js:50 move"},
{(const void*)w14905, "scene.js:123 once"},
{(const void*)w14982, "scene.js:206 function"},
{(const void*)w15015, "scene.js:232 blown"},
{(const void*)w15019, "scene.js:237 grove"},
{(const void*)w15024, "scene.js:247 function"},
{(const void*)w15445, "traffic.js:342 tops"},
{(const void*)w15458, "traffic.js:361 first"},
{(const void*)w15499, "traffic.js:435 nose"},
{(const void*)w15542, "traffic.js:508 lid"},
{(const void*)w15573, "traffic.js:568 crowd2"},
{(const void*)w15575, "traffic.js:572 first"},
{(const void*)w15646, "traffic.js:670 face"},
{(const void*)w15666, "eight.js:13 function"},
{(const void*)w15717, "eight.js:560 bonnet"},
{(const void*)w15808, "young.js:440 function"},
{(const void*)w15894, "street.js:340 front"},
{(const void*)w15955, "icons.js:251 rear"},
{(const void*)w16026, "cars3.js:159 draw"},
{(const void*)w16034, "cars3.js:223 rear"},
{(const void*)w16081, "cars2.js:189 function"},
{(const void*)w16102, "cars2.js:428 dash"},
{(const void*)w16116, "groupc.js:18 rear"},
{(const void*)w16131, "hoods.js:5 N5"},
{(const void*)w16229, "out.js:17 function"},
{(const void*)w16309, "mirror.js:11 get"},
{(const void*)w16349, "herd.js:9 function"},
{(const void*)w16535, "view.js:7 constructor"},
{(const void*)w16707, "street.js:3 crank2"},
{(const void*)w16714, "street.js:35 door"},
{(const void*)f16741, "eight.js:94 tube7"},
{(const void*)w16763, "cars3.js:38 door"},
{(const void*)w16791, "cab.js:23 function"},
{(const void*)w16817, "cab.js:59 dial"},
{(const void*)w16895, "scene.js:139 sip"},
{(const void*)w16944, "scene.js:291 pick"},
{(const void*)w17077, "crash.js:84 crush"},
{(const void*)w17115, "ride.js:29 draw"},
{(const void*)f17178, "strip.js:95 X"},
{(const void*)w17303, "crowd.js:28 worry"},
{(const void*)w17363, "crowd.js:240 function"},
{(const void*)w17536, "surroundlife.js:140 function"},
{(const void*)w17569, "surroundlife.js:174 function"},
{(const void*)w17597, "surroundlife.js:200 function"},
{(const void*)w17641, "surround.js:40 function"},
{(const void*)w17654, "surround.js:53 function"},
{(const void*)w17694, "surround.js:95 function"},
{(const void*)w17712, "surround.js:114 function"},
{(const void*)w17817, "surround.js:229 function"},
{(const void*)w17820, "surround.js:231 function"},
{(const void*)w17835, "surround.js:252 function"},
{(const void*)w18074, "announcer.js:95 function"},
{(const void*)w18112, "stage.js:4 clamp23"},
{(const void*)w18128, "stage.js:60 function"},
{(const void*)w18416, "tour.js:141 word"},
{(const void*)f18461, "tour.js:235 cell3"},
{(const void*)w18514, "hello.js:21 constructor"},
{(const void*)w18631, "story.js:24 comes"},
{(const void*)w18644, "story.js:56 log"},
{(const void*)w18686, "story.js:133 then"},
{(const void*)w18704, "story.js:164 none"},
{(const void*)w18761, "story.js:270 act"},
{(const void*)w18765, "story.js:275 tease"},
{(const void*)w18775, "story.js:290 ask"},
{(const void*)w18815, "story.js:359 ask"},
{(const void*)w18849, "story.js:418 title"},
{(const void*)w18888, "story.js:489 function"},
{(const void*)w18935, "career.js:81 bikey"},
{(const void*)w18978, "career.js:213 forNew"},
{(const void*)w19066, "career.js:407 function"},
{(const void*)w19274, "career.js:639 tyrePrice"},
{(const void*)w19363, "career.js:966 function"},
{(const void*)w19479, "career.js:1047 function"},
{(const void*)w19621, "shopmarta.js:1 cat"},
{(const void*)w19622, "shopmarta.js:1 drawing"},
{(const void*)w19661, "shopmarta.js:38 function"},
{(const void*)w19682, "shopway.js:15 tugs"},
{(const void*)w19702, "shopollie.js:1 LIVE"},
{(const void*)w19985, "shophome.js:8 function"},
{(const void*)w20001, "shophome.js:31 function"},
{(const void*)w20141, "shopshed.js:52 function"},
{(const void*)w20341, "shoplife.js:34 function"},
{(const void*)w20353, "shoplife.js:37 at"},
{(const void*)w20388, "shoplife.js:48 function"},
{(const void*)w20445, "shopsound.js:18 takes"},
{(const void*)w20512, "shop.js:45 where"},
{(const void*)w20617, "shopview.js:30 into"},
{(const void*)w20676, "shopdeal.js:58 look5"},
{(const void*)w20702, "shopbig.js:8 function"},
{(const void*)w20754, "shopfilm.js:55 walkRound"},
{(const void*)w20834, "firstplaces.js:124 function"},
{(const void*)w20930, "firstevening.js:161 lay"},
{(const void*)w20951, "firstevening.js:178 face5"},
{(const void*)f21072, "lastweek.js:77 f3"},
{(const void*)w21105, "weekcard.js:49 function"},
{(const void*)w21342, "storyart.js:36 function"},
{(const void*)w21369, "storyart.js:63 live"},
{(const void*)w21395, "storyart.js:86 magnet"},
{(const void*)w21416, "storyart.js:94 function"},
{(const void*)w21600, "storyart.js:189 photo"},
{(const void*)w21728, "storyart.js:244 busy"},
{(const void*)w21842, "careerview.js:135 frame"},
{(const void*)w21911, "careerview.js:199 function"},
{(const void*)w21924, "careerview.js:214 known"},
{(const void*)w21985, "storyvoice.js:15 function"},
{(const void*)w22026, "main.js:85 function"},
{(const void*)w22161, "main.js:301 function"},
{(const void*)w22298, "main.js:420 rumbleAsk"},
{(const void*)w22442, "main.js:542 function"},
{(const void*)w22493, "main.js:554 function"},
{(const void*)w22509, "main.js:585 function"},
{(const void*)w22522, "main.js:711 chips"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
