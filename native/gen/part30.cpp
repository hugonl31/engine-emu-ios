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
// plant 10956
Value w117(const Call& c) { (void)c;   Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8430 = c.fn->held_()[1]; const Value out10_8431 = c.fn->held_()[2]; const Value X_8428 = c.fn->held_()[3]; const Value Y_8429 = c.fn->held_()[4];  Value c2_8452 = c[0]; Value a2_8453 = c[1]; Value b_8454 = c[2]; Value d_8455 = c[3]; Value e_8456 = c[4]; 
(void)(M7_8433->v = null);
Value p_8457 = f115(c2_8452, a2_8453, b_8454, M7_8433); Value q2_8458 = f115(c2_8452, d_8455, e_8456, M7_8433);
if ((!truthy(only2_8430) || equal(c2_8452, only2_8430))) {
(void)({ const Value t1170 = ({ const Value t1169 = out10_8431; Value t1168 = get(t1169, NM(250), SITE(820)); if (!truthy(t1168)) { t1168 = Value(array()); set(t1169, NM(250), t1168, SITE(821)); } t1168; }); ({ const Value t1171[] = {listed({({ const Value t1172[] = {element(p_8457, 0.0)}; call(X_8428, undefined, t1172, uint32_t(1)); }), ({ const Value t1173[] = {element(q2_8458, 0.0)}; call(X_8428, undefined, t1173, uint32_t(1)); }), ({ const Value t1174[] = {element(q2_8458, 1.0)}; call(Y_8429, undefined, t1174, uint32_t(1)); }), ({ const Value t1175[] = {element(p_8457, 1.0)}; call(Y_8429, undefined, t1175, uint32_t(1)); })})}; invoke(t1170, NM(2), SITE(822), t1171, uint32_t(1)); }); });
}
return undefined;
}
// X 11115
Value f140(Value a2_8589, Value x_8577, Box* ox_8587, double m3_8575, Value dir_8576) { 
return add(x_8577, Value(((num(add(a2_8589, ox_8587->v)) * m3_8575) * num(dir_8576))));
}
Value w140(const Call& c) { (void)c; const Value x_8577 = c.fn->held_()[0]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_8575 = num(c.fn->held_()[2]); const Value dir_8576 = c.fn->held_()[3]; return Value(f140(c[0], x_8577, ox_8587, m3_8575, dir_8576)); }
// function 13318
Value w232(const Call& c) { (void)c;   const double mid5_9387 = num(c.fn->held_()[0]); const double o_9388 = num(c.fn->held_()[1]); const double b_9389 = num(c.fn->held_()[2]);  Value d_9402 = c[0]; 
return listed({Value((mid5_9387 + ((num(d_9402) * o_9388) * 0.56))), Value(b_9389), Value((o_9388 * 0.13)), Value(15.0)});
}
// function 18533
Value w317(const Call& c) { Globals& G = *now_; (void)c;   const double here3_10089 = num(c.fn->held_()[0]); const double w_10084 = num(c.fn->held_()[1]);  Value q2_10093 = c[0]; 
return ({ const Value t4524 = ({ const bool t4521 = equal(get(q2_10093, NM(57), SITE(2881)), TX(204)); !t4521 ? Value(t4521) : ({ Value t4520 = G.ROOM4_604; element(t4520, get(q2_10093, NM(116), SITE(2882))); }); }); !truthy(t4524) ? t4524 : Value(({ double t4523 = std::fabs(((here3_10089 + (w_10084 / 2.0)) - num(get(q2_10093, NM(78), SITE(2883))))); less(Value(t4523), add(({ Value t4522 = G.ROOM4_604; element(t4522, get(q2_10093, NM(116), SITE(2884))); }), Value((w_10084 / 2.0))), 0); })); });
}
// name 20628
Value w356(const Call& c) { (void)c;   const Value r_10176 = c.fn->held_()[0]; const Value c2_10174 = c.fn->held_()[1]; Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f398(r_10176, get(c2_10174, NM(120), SITE(3286)), NAMES14_10110);
}
// moved2 20403
Value f428(Value j_10608, Value key7_10609, Value before2_10610, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { 
Value c2_10611 = f427(j_10608, key7_10609, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109);
if (!truthy(c2_10611)) {
return null;
}
Value p_10612 = ({ const Value t5439 = before2_10610; ({ const Value t5440[] = {global(NM(531), SITE(3487))}; invoke(t5439, NM(53), SITE(3488), t5440, uint32_t(1)); }); }); Value ok2_10613 = Value(function(w429, "ok2", 1, {p_10612}, 2));
return (truthy(f429(c2_10611, p_10612)) ? c2_10611 : ({ const Value t5443 = ({ const Value t5441 = f424(j_10608, key7_10609, REG_10108, journeys9_10115, JOURNEYS_10109, seed2_10105); ({ const Value t5442[] = {ok2_10613}; invoke(t5441, NM(381), SITE(3489), t5442, uint32_t(1)); }); }); truthy(t5443) ? t5443 : null; }));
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
// function 26229
Value w608(const Call& c) { (void)c;   const Value ax2_11952 = c.fn->held_()[0];  Value q2_11962 = c[0]; 
return ({ Obj* t7663 = object(2); copyInto(t7663, q2_11962); t7663->put(NM(254), f607(get(q2_11962, NM(274), SITE(4817)), ax2_11952)); Value{t7663}; });
}
// function 27165
Value w671(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_12288 = c.fn->held_()[0]; const double r_12285 = num(c.fn->held_()[1]); const Value base10_12037 = c.fn->held_()[2]; const Value ctx_12009 = c.fn->held_()[3]; const Value lv_12022 = c.fn->held_()[4]; const Value tone3_12027 = c.fn->held_()[5]; const Value line9_12292 = c.fn->held_()[6]; const bool fine_12293 = truthy(c.fn->held_()[7]); const Value P15_12026 = c.fn->held_()[8]; const double u_12035 = num(c.fn->held_()[9]);   
Value col_12313 = (truthy(get(m3_12288, NM(630), SITE(5879))) ? TX(495) : f676(P15_12026));
(void)f666(Value(r_12285), Value((r_12285 - num(get(m3_12288, NM(227), SITE(5880))))), ctx_12009);
(void)({ const Value t8957 = base10_12037; set(ctx_12009, NM(30), t8957, SITE(5881)); t8957; });
(void)({ const Value t8961 = f667(listed({({ const Value t8958[] = {col_12313, TX(383), Value(0.55)}; call(G.mix4_975, undefined, t8958, uint32_t(3)); }), col_12313, ({ const Value t8959[] = {col_12313, TX(436), Value(0.45)}; call(G.mix4_975, undefined, t8959, uint32_t(3)); }), ({ const Value t8960[] = {col_12313, TX(383), Value(0.1)}; call(G.mix4_975, undefined, t8960, uint32_t(3)); })}), Value(r_12285), ctx_12009, tone3_12027); set(ctx_12009, NM(27), t8961, SITE(5882)); t8961; });
(void)({ const Value t8962 = ctx_12009; ({ const Value t8963[] = {TX(284)}; invoke(t8962, NM(182), SITE(5883), t8963, uint32_t(1)); }); });
if (truthy(({ const Value t8964 = get(m3_12288, NM(632), SITE(5884)); !truthy(t8964) ? t8964 : lv_12022; }))) {
{
(void)({ const Value t8965 = ctx_12009; invoke(t8965, NM(180), SITE(5885), nullptr, uint32_t(0)); });
(void)({ const Value t8966 = ctx_12009; ({ const Value t8967[] = {Value(0.0), Value(0.0), Value((r_12285 - 0.55)), Value(0.0), Value(G.TAU12_942)}; invoke(t8966, NM(196), SITE(5886), t8967, uint32_t(5)); }); });
(void)({ const double t8968 = 0.7; set(ctx_12009, NM(183), Value(t8968), SITE(5887)); t8968; });
(void)({ const Value t8970 = ({ const Value t8969[] = {get(m3_12288, NM(632), SITE(5888))}; call(tone3_12027, undefined, t8969, uint32_t(1)); }); set(ctx_12009, NM(179), t8970, SITE(5889)); t8970; });
(void)({ const Value t8971 = ctx_12009; invoke(t8971, NM(184), SITE(5890), nullptr, uint32_t(0)); });
(void)f666(Value(r_12285), Value((r_12285 - num(get(m3_12288, NM(227), SITE(5891))))), ctx_12009);
}
}
(void)f628(Value(0.7), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8974 = (less(({ const Value t8973[] = {col_12313}; call(G.lumOf_985, undefined, t8973, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t8972[] = {TX(489)}; call(tone3_12027, undefined, t8972, uint32_t(1)); }) : line9_12292); set(ctx_12009, NM(179), t8974, SITE(5892)); t8974; });
(void)({ const Value t8975 = ctx_12009; invoke(t8975, NM(184), SITE(5893), nullptr, uint32_t(0)); });
(void)({ const Value t8976 = base10_12037; set(ctx_12009, NM(30), t8976, SITE(5894)); t8976; });
(void)({ const Value t8977 = ctx_12009; invoke(t8977, NM(180), SITE(5895), nullptr, uint32_t(0)); });
(void)({ const Value t8978 = ctx_12009; ({ const Value t8979[] = {Value(0.0), Value(0.0), get(m3_12288, NM(633), SITE(5896)), Value(0.0), Value(G.TAU12_942)}; invoke(t8978, NM(196), SITE(5897), t8979, uint32_t(5)); }); });
(void)({ const Value t8982 = ({ Value t8981 = element(({ Value t8980 = G.STUFF_955; element(t8980, get(m3_12288, NM(634), SITE(5898))); }), 0.0); f667(t8981, get(m3_12288, NM(633), SITE(5899)), ctx_12009, tone3_12027); }); set(ctx_12009, NM(27), t8982, SITE(5900)); t8982; });
(void)({ const Value t8983 = ctx_12009; invoke(t8983, NM(182), SITE(5901), nullptr, uint32_t(0)); });
(void)f628(Value(0.6), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8984 = line9_12292; set(ctx_12009, NM(179), t8984, SITE(5902)); t8984; });
(void)({ const Value t8985 = ctx_12009; invoke(t8985, NM(184), SITE(5903), nullptr, uint32_t(0)); });
if (fine_12293) {
{
(void)({ const Value t8986 = ctx_12009; invoke(t8986, NM(180), SITE(5904), nullptr, uint32_t(0)); });
(void)({ const Value t8987 = ctx_12009; ({ const Value t8988[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_12288, NM(633), SITE(5905))) * 0.4))), Value(0.0), Value(G.TAU12_942)}; invoke(t8987, NM(196), SITE(5906), t8988, uint32_t(5)); }); });
(void)({ const Value t8989 = base10_12037; set(ctx_12009, NM(30), t8989, SITE(5907)); t8989; });
(void)({ const Value t8991 = ({ const Value t8990[] = {TX(464)}; call(tone3_12027, undefined, t8990, uint32_t(1)); }); set(ctx_12009, NM(27), t8991, SITE(5908)); t8991; });
(void)({ const Value t8992 = ctx_12009; invoke(t8992, NM(182), SITE(5909), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf3 28126
Value f704(Value k_12574, Value rear2_12575) { Globals& G = *now_; if (missing(rear2_12575)) rear2_12575 = TX(2); 
Value id_12576 = add(k_12574, rear2_12575);
Value q2_12577 = ({ const Value t9732 = G.kinds2_1040; ({ const Value t9733[] = {id_12576}; invoke(t9732, NM(197), SITE(6420), t9733, uint32_t(1)); }); });
if (!truthy(q2_12577)) {
{
Value p_12578 = (truthy(element(G.JOINT_1038, k_12574)) ? ({ const Value t9734 = G.JOINT_1038; const Value t9735 = element(t9734, k_12574); ({ const Value t9736[] = {({ const Value t9737 = rear2_12575; truthy(t9737) ? t9737 : TX(60); })}; call(t9735, t9734, t9736, uint32_t(1)); }); }) : listed({element(G.CARS_1035, k_12574)})); Value nose2_12579 = get(element(p_12578, 0.0), NM(716), SITE(6421)); Value back5_12580 = (truthy(element(p_12578, 1.0)) ? ({ Value t9738 = element(get(element(p_12578, 0.0), NM(463), SITE(6422)), 0.0); add(t9738, get(element(p_12578, 1.0), NM(653), SITE(6423))); }) : get(element(p_12578, 0.0), NM(653), SITE(6424)));
(void)({ const Value t9739 = G.kinds2_1040; ({ const Value t9740[] = {id_12576, (q2_12577 = made(SHAPE(108), {p_12578, Value((num(nose2_12579) - num(back5_12580))), Value((num(add(nose2_12579, back5_12580)) / 2.0)), ({ const Value t9741 = global(NM(14), SITE(6425)); ({ Arr* t9742 = array(1); spread(t9742, ({ const Value t9743 = p_12578; ({ const Value t9744[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t9743, NM(16), SITE(6426), t9744, uint32_t(1)); }); })); const Value t9742r = invoke(t9741, NM(251), SITE(6427), t9742->a, uint32_t(t9742->n)); keep(t9742); t9742r; }); }), element(p_12578, 0.0)}))}; invoke(t9739, NM(200), SITE(6428), t9740, uint32_t(2)); }); });
}
}
return q2_12577;
}
// function 28131
Value w705(const Call& c) { (void)c;     Value e_12581 = c[0]; 
return get(e_12581, NM(455), SITE(6429));
}
// function 29116
Value w733(const Call& c) { (void)c;     Value a2_12829 = c[0]; Value e_12830 = c[1]; 
return add(a2_12829, element(e_12830, 1.0));
}
// cone 33871
Value w808(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value disc_13331 = c.fn->held_()[4]; const Value o_13333 = c.fn->held_()[5];   
(void)({ const Value t11797[] = {listed({listed({Value((num(x_13335) - 0.03)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.045)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.008)), Value((num(y_13336) - 0.08))})}), ({ const Value t11798[] = {TX(682)}; call(tint4_13327, undefined, t11798, uint32_t(1)); })}; call(area5_13330, undefined, t11797, uint32_t(2)); });
(void)({ const Value t11799[] = {add(x_13335, Value(0.008)), add(y_13336, Value(0.1)), Value(0.055), ({ const Value t11800[] = {({ const Value t11801 = get(o_13333, NM(171), SITE(8047)); truthy(t11801) ? t11801 : TX(683); })}; call(tint4_13327, undefined, t11800, uint32_t(1)); })}; call(disc_13331, undefined, t11799, uint32_t(4)); });
return undefined;
}
// bag 33911
Value w819(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ double t11853 = (num(x_13335) - 0.11); double t11854 = (num(y_13336) - 0.3); f795(Value(t11853), Value(t11854), 0.24, 0.26, ({ const Value t11851[] = {({ const Value t11852 = get(o_13333, NM(168), SITE(8063)); truthy(t11852) ? t11852 : TX(694); })}; call(tint4_13327, undefined, t11851, uint32_t(1)); }), undefined, area5_13330); });
(void)f796(listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.04))}), listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.06)), Value((num(y_13336) - 0.04))})}), 0.015, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// limb3 34354
Value f892(Value c2_13399, Value p_13400, Value w_13401) { Globals& G = *now_; 
Value n3_13402 = lengthOf(p_13400, SITE(8108)); Value L3_13403 = Value(array()); Value R5_13404 = Value(array());
{ double i_13407 = 0.0;
for (; less(Value(i_13407), n3_13402, 0); (i_13407 = (i_13407 + 1.0))) {
{
Value a2_13408 = element(p_13400, ({ const Value t12184[] = {Value(0.0), Value((i_13407 - 1.0))}; call(G.max3_1217, undefined, t12184, uint32_t(2)); })); Value b_13409 = element(p_13400, ({ const Value t12185[] = {Value((num(n3_13402) - 1.0)), Value((i_13407 + 1.0))}; call(G.min3_1216, undefined, t12185, uint32_t(2)); })); Value d_13410 = ({ const Value t12189 = ({ const Value t12186[] = {Value(({ Value t12187 = element(b_13409, 0.0); (num(t12187) - num(element(a2_13408, 0.0))); })), Value(({ Value t12188 = element(b_13409, 1.0); (num(t12188) - num(element(a2_13408, 1.0))); }))}; call(G.hypot3_1221, undefined, t12186, uint32_t(2)); }); truthy(t12189) ? t12189 : Value(0.000001); }); double u_13411 = ({ double t12191 = ((-({ Value t12190 = element(b_13409, 1.0); (num(t12190) - num(element(a2_13408, 1.0))); })) / num(d_13410)); (t12191 * num(element(w_13401, i_13407))); }); double v_13412 = ({ double t12193 = (({ Value t12192 = element(b_13409, 0.0); (num(t12192) - num(element(a2_13408, 0.0))); }) / num(d_13410)); (t12193 * num(element(w_13401, i_13407))); });
(void)({ const Value t12194 = L3_13403; ({ const Value t12195[] = {listed({add(element(element(p_13400, i_13407), 0.0), Value(u_13411)), add(element(element(p_13400, i_13407), 1.0), Value(v_13412))})}; invoke(t12194, NM(2), SITE(8109), t12195, uint32_t(1)); }); });
(void)({ const Value t12196 = R5_13404; ({ const Value t12197[] = {listed({Value((num(element(element(p_13400, i_13407), 0.0)) - u_13411)), Value((num(element(element(p_13400, i_13407), 1.0)) - v_13412))})}; invoke(t12196, NM(2), SITE(8110), t12197, uint32_t(1)); }); });
}
} }
Value q2_13405 = ({ Arr* t12198 = array(2); spread(t12198, L3_13403); spread(t12198, ({ const Value t12199 = R5_13404; invoke(t12199, NM(222), SITE(8111), nullptr, uint32_t(0)); })); Value{t12198}; }); Value k_13406 = lengthOf(q2_13405, SITE(8112));
(void)({ const Value t12200 = c2_13399; ({ const Value t12201[] = {Value((num(({ Value t12202 = element(element(q2_13405, 0.0), 0.0); add(t12202, element(element(q2_13405, (num(k_13406) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t12203 = element(element(q2_13405, 0.0), 1.0); add(t12203, element(element(q2_13405, (num(k_13406) - 1.0)), 1.0)); })) / 2.0))}; invoke(t12200, NM(187), SITE(8113), t12201, uint32_t(2)); }); });
{ double i_13413 = 0.0;
for (; less(Value(i_13413), k_13406, 0); (i_13413 = (i_13413 + 1.0))) {
{
Value a2_13414 = element(q2_13405, i_13413); Value b_13415 = element(q2_13405, Jmod((i_13413 + 1.0), num(k_13406)));
(void)({ const Value t12205 = c2_13399; ({ const Value t12206[] = {element(a2_13414, 0.0), element(a2_13414, 1.0), Value((num(({ Value t12207 = element(a2_13414, 0.0); add(t12207, element(b_13415, 0.0)); })) / 2.0)), Value((num(({ Value t12208 = element(a2_13414, 1.0); add(t12208, element(b_13415, 1.0)); })) / 2.0))}; invoke(t12205, NM(243), SITE(8114), t12206, uint32_t(4)); }); });
}
} }
(void)({ const Value t12209 = c2_13399; invoke(t12209, NM(185), SITE(8115), nullptr, uint32_t(0)); });
return undefined;
}
// function 34804
Value w908(const Call& c) { (void)c;     Value l_13635 = c[0]; 
return Value(!truthy(get(l_13635, NM(363), SITE(8568))));
}
// mane 34839
Value f912(bool far7_13658, Value other2_13441, Box* c2_13416, Value farLegs_13498, Value nearLegs_13499, bool young2_13427, double bob_13461, Value eat_13455, double tilt2_13466, double drop4_13463, bool fine_13431, bool near13_13432, Value R5_13471, Value crest2_13485, Value C6_13478, Value N8_13483, Value ha_13484, double hs_13481) { Globals& G = *now_; 
(void)({ Value t13007 = c2_13416->v; ({ const Value t13006 = ({ const Value t13005[] = {other2_13441, TX(786), Value((far7_13658 ? 0.34 : 0.0))}; call(G.blend3_1228, undefined, t13005, uint32_t(3)); }); set(t13007, NM(27), t13006, SITE(8579)); t13006; }); });
for (Walk t13008((far7_13658 ? farLegs_13498 : nearLegs_13499)); t13008.next();) { Value l_13659 = t13008.now();
if (!truthy(get(l_13659, NM(938), SITE(8580)))) {
{
const Value t13009 = listOf(listed({element(get(l_13659, NM(254), SITE(8581)), 0.0), element(get(l_13659, NM(254), SITE(8582)), 1.0), element(get(l_13659, NM(254), SITE(8583)), 2.0)})); Value a2_13660 = element(t13009, 0.0); Value b_13661 = element(t13009, 1.0); Value k2_13662 = element(t13009, 2.0); Value x2_13663 = ({ const Value t13010[] = {element(k2_13662, 0.0), element(element(get(l_13659, NM(254), SITE(8584)), 3.0), 0.0), Value(0.25)}; call(G.mix3_257, undefined, t13010, uint32_t(3)); }); Value y2_13664 = ({ const Value t13011[] = {element(k2_13662, 1.0), element(element(get(l_13659, NM(254), SITE(8585)), 3.0), 1.0), Value(0.25)}; call(G.mix3_257, undefined, t13011, uint32_t(3)); }); double w_13665 = (young2_13427 ? 0.7 : 1.0);
(void)({ const Value t13012 = c2_13416->v; invoke(t13012, NM(180), SITE(8586), nullptr, uint32_t(0)); });
(void)({ const Value t13013 = c2_13416->v; ({ const Value t13014[] = {element(a2_13660, 0.0), add(element(a2_13660, 1.0), Value(0.16))}; invoke(t13013, NM(187), SITE(8587), t13014, uint32_t(2)); }); });
(void)({ const Value t13015 = c2_13416->v; ({ const Value t13016[] = {Value((num(element(a2_13660, 0.0)) - 0.13)), add(element(a2_13660, 1.0), Value(0.12)), Value((num(element(b_13661, 0.0)) - (0.13 * w_13665))), element(b_13661, 1.0), Value((num(x2_13663) - (0.08 * w_13665))), add(y2_13664, Value(0.03))}; invoke(t13015, NM(244), SITE(8588), t13016, uint32_t(6)); }); });
(void)f910(listed({listed({Value((num(x2_13663) - (0.08 * w_13665))), add(y2_13664, Value(0.03))}), listed({add(x2_13663, Value((0.075 * w_13665))), add(y2_13664, Value(0.03))})}), (0.07 * w_13665), 0.05, c2_13416);
(void)({ const Value t13017 = c2_13416->v; ({ const Value t13018[] = {add(element(b_13661, 0.0), Value((0.13 * w_13665))), element(b_13661, 1.0), add(element(a2_13660, 0.0), Value(0.13)), add(element(a2_13660, 1.0), Value(0.12)), element(a2_13660, 0.0), add(element(a2_13660, 1.0), Value(0.16))}; invoke(t13017, NM(244), SITE(8589), t13018, uint32_t(6)); }); });
(void)({ const Value t13019 = c2_13416->v; invoke(t13019, NM(185), SITE(8590), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_13416->v; invoke(t13020, NM(182), SITE(8591), nullptr, uint32_t(0)); });
}
}
}
if (far7_13658) {
return undefined;
}
(void)({ const Value t13021 = c2_13416->v; invoke(t13021, NM(35), SITE(8592), nullptr, uint32_t(0)); });
(void)({ const Value t13022 = c2_13416->v; ({ const Value t13023[] = {Value(0.0), Value(bob_13461)}; invoke(t13022, NM(201), SITE(8593), t13023, uint32_t(2)); }); });
(void)({ const Value t13024[] = {c2_13416->v, glue({TX(817), other2_13441, TX(333), ({ const Value t13025 = eat_13455; ({ const Value t13026[] = {Value(3.0)}; invoke(t13025, NM(195), SITE(8594), t13026, uint32_t(1)); }); }), TX(333), ({ const Value t13027 = Value(tilt2_13466); ({ const Value t13028[] = {Value(3.0)}; invoke(t13027, NM(195), SITE(8595), t13028, uint32_t(1)); }); }), TX(333), ({ const Value t13029 = Value(drop4_13463); ({ const Value t13030[] = {Value(2.0)}; invoke(t13029, NM(195), SITE(8596), t13030, uint32_t(1)); }); }), TX(333), Value(young2_13427), Value(fine_13431), Value(near13_13432)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f922(Value(function(w913, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), Value(bob_13461), other2_13441, R5_13471, Value(young2_13427), crest2_13485, C6_13478, Value(fine_13431), Value(drop4_13463), Value(near13_13432), N8_13483, ha_13484, Value(hs_13481)}, 2)), c2_13416)}; call(G.still4_1234, undefined, t13024, uint32_t(4)); });
(void)({ const Value t13031 = c2_13416->v; invoke(t13031, NM(40), SITE(8597), nullptr, uint32_t(0)); });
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
// natural 37234
Value f982(Value o_14320, Value dry6_14321) { Globals& G = *now_; 
Value r_14322 = ({ const Value t15750[] = {element(o_14320, 0.0)}; call(G.lin_1312, undefined, t15750, uint32_t(1)); }); Value g_14323 = ({ const Value t15751[] = {element(o_14320, 1.0)}; call(G.lin_1312, undefined, t15751, uint32_t(1)); }); Value b_14324 = ({ const Value t15752[] = {element(o_14320, 2.0)}; call(G.lin_1312, undefined, t15752, uint32_t(1)); }); double l_14325 = Jcbrt(({ double t15754 = ({ double t15753 = (0.4122214708 * num(r_14322)); (t15753 + (0.5363325363 * num(g_14323))); }); (t15754 + (0.0514459929 * num(b_14324))); })); double m3_14326 = Jcbrt(({ double t15756 = ({ double t15755 = (0.2119034982 * num(r_14322)); (t15755 + (0.6806995451 * num(g_14323))); }); (t15756 + (0.1073969566 * num(b_14324))); })); double s2_14327 = Jcbrt(({ double t15758 = ({ double t15757 = (0.0883024619 * num(r_14322)); (t15757 + (0.2817188376 * num(g_14323))); }); (t15758 + (0.6299787005 * num(b_14324))); }));
double L3_14328 = (((0.2104542553 * l_14325) + (0.793617785 * m3_14326)) - (0.0040720468 * s2_14327)); double A3_14329 = (((1.9779984951 * l_14325) - (2.428592205 * m3_14326)) + (0.4505937099 * s2_14327)); double B13_14330 = (((0.0259040371 * l_14325) + (0.7827717662 * m3_14326)) - (0.808675766 * s2_14327)); double C6_14331 = Jhypot(A3_14329, B13_14330);
if (((L3_14328 < 0.05) || (C6_14331 < 0.004))) {
return o_14320;
}
double h4_14332 = (std::atan2(B13_14330, A3_14329) / G.DEG_1316);
if ((h4_14332 < 0.0)) {
(void)(h4_14332 = (h4_14332 + 360.0));
}
double green4_14333 = ({ Value t15761 = ({ const Value t15759[] = {Value(h4_14332), Value(102.0), Value(112.0)}; call(G.step_1314, undefined, t15759, uint32_t(3)); }); (num(t15761) * (1.0 - num(({ const Value t15760[] = {Value(h4_14332), Value(152.0), Value(170.0)}; call(G.step_1314, undefined, t15760, uint32_t(3)); })))); }); double wan_14334 = (truthy(dry6_14321) ? ({ Value t15764 = ({ const Value t15762[] = {Value(h4_14332), Value(66.0), Value(78.0)}; call(G.step_1314, undefined, t15762, uint32_t(3)); }); (num(t15764) * (1.0 - num(({ const Value t15763[] = {Value(h4_14332), Value(102.0), Value(112.0)}; call(G.step_1314, undefined, t15763, uint32_t(3)); })))); }) : 0.0);
if (((green4_14333 + wan_14334) < 0.002)) {
return o_14320;
}
double q2_14335 = (C6_14331 / L3_14328); double q22_14336 = ({ double t15767 = (q2_14335 + ((num(({ const Value t15765[] = {Value(q2_14335), Value(0.095), Value(0.42)}; call(G.knee_1315, undefined, t15765, uint32_t(3)); })) - q2_14335) * green4_14333)); (t15767 + ((num(({ const Value t15766[] = {Value(q2_14335), Value(0.075), Value(0.45)}; call(G.knee_1315, undefined, t15766, uint32_t(3)); })) - q2_14335) * wan_14334)); }); double h22_14337 = ((h4_14332 > 124.0) ? ({ double t15769 = h4_14332; (t15769 + (({ double t15768 = (124.0 + ((h4_14332 - 124.0) * 0.35)); (t15768 - h4_14332); }) * green4_14333)); }) : h4_14332); double a2_14338 = ((q22_14336 * L3_14328) * std::cos((h22_14337 * G.DEG_1316))); double e_14339 = ((q22_14336 * L3_14328) * std::sin((h22_14337 * G.DEG_1316)));
double l1_14340 = Jpow(((L3_14328 + (0.3963377774 * a2_14338)) + (0.2158037573 * e_14339)), 3.0); double m1_14341 = Jpow(((L3_14328 - (0.1055613458 * a2_14338)) - (0.0638541728 * e_14339)), 3.0); double s1_14342 = Jpow(((L3_14328 - (0.0894841775 * a2_14338)) - (1.291485548 * e_14339)), 3.0);
return listed({({ const Value t15770[] = {Value((((4.0767416621 * l1_14340) - (3.3077115913 * m1_14341)) + (0.2309699292 * s1_14342)))}; call(G.out2_1313, undefined, t15770, uint32_t(1)); }), ({ const Value t15771[] = {Value(((((-1.2684380046) * l1_14340) + (2.6097574011 * m1_14341)) - (0.3413193965 * s1_14342)))}; call(G.out2_1313, undefined, t15771, uint32_t(1)); }), ({ const Value t15772[] = {Value(((((-0.0041960863) * l1_14340) - (0.7034186147 * m1_14341)) + (1.707614701 * s1_14342)))}; call(G.out2_1313, undefined, t15772, uint32_t(1)); })});
}
// restCard 39805
Value f1135(Value K_15176, Value i_15177, Value level2_15178) { Globals& G = *now_; 
const Value t17673 = K_15176; needObject(t17673); Value c2_15179 = get(t17673, NM(160), SITE(11536)); Value world_15180 = get(t17673, NM(150), SITE(11537)); Value css12_15181 = get(t17673, NM(263), SITE(11538)); Value mixc17_15182 = get(t17673, NM(264), SITE(11539)); Value L3_15183 = get(t17673, NM(192), SITE(11540)); Value line9_15184 = get(t17673, NM(49), SITE(11541)); Value ink2_15185 = ({ const Value t17674[] = {({ const Value t17675[] = {line9_15184, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15182, undefined, t17675, uint32_t(3)); }), Value(0.9)}; call(css12_15181, undefined, t17674, uint32_t(2)); }); Value look7_15186 = ({ Obj* t17676 = object(3); copyInto(t17676, ({ const Value t17677[] = {world_15180, i_15177}; call(G.lookOf3_1457, undefined, t17677, uint32_t(2)); })); t17676->put(NM(273), get(K_15176, NM(358), SITE(11542))); t17676->put(NM(1036), ({ const Value t17678[] = {get(L3_15183, NM(79), SITE(11543)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17679 = (0.2 + (0.16 * num(get(L3_15183, NM(351), SITE(11544))))); (t17679 + (0.64 * num(get(L3_15183, NM(293), SITE(11545))))); }))}; call(mixc17_15182, undefined, t17678, uint32_t(3)); })); Value{t17676}; }); Value n3_15187 = get(L3_15183, NM(224), SITE(11546));
(void)({ const Value t17680 = c2_15179; invoke(t17680, NM(35), SITE(11547), nullptr, uint32_t(0)); });
(void)({ const Value t17682 = ({ const Value t17681 = get(look7_15186, NM(473), SITE(11548)); truthy(t17681) ? t17681 : G.house_6607; }); ({ const Value t17683[] = {K_15176, ({ const Value t17684 = f1065(K_15176, i_15177, ink2_15185, level2_15178); ({ const Value t17685[] = {get(G.WC_1448, NM(139), SITE(11549))}; call(t17684, undefined, t17685, uint32_t(1)); }); }), look7_15186, ({ const Value t17686[] = {K_15176}; call(G.paintOf2_1460, undefined, t17686, uint32_t(1)); }), Value(function(w1136, "", 0, {css12_15181, n3_15187}, 2)), i_15177, G.WC_1448}; call(t17682, undefined, t17683, uint32_t(7)); }); });
(void)({ const Value t17687 = c2_15179; invoke(t17687, NM(40), SITE(11550), nullptr, uint32_t(0)); });
return undefined;
}
// function 40620
static Sleeper g1225(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15473 = c[0]; 
Value a2_15474 = ({ const Value t19028 = S37_15473; ({ const Value t19029[] = {({ Obj* t19030 = object(9); copyInto(t19030, ({ const Value t19031 = S37_15473; ({ const Value t19032[] = {TX(996)}; invoke(t19031, NM(696), SITE(12322), t19032, uint32_t(1)); }); })); t19030->put(NM(92), TX(1321)); t19030->put(NM(98), TX(1321)); t19030->put(NM(90), TX(1322)); t19030->put(NM(822), Value(1.0)); t19030->put(NM(104), Value(0.0)); t19030->put(NM(101), Value(0.0)); t19030->put(NM(94), Value(0.0)); t19030->put(NM(165), Value(0.0)); Value{t19030}; }), TX(13)}; invoke(t19028, NM(1064), SITE(12323), t19029, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19033 = a2_15474; ({ const Value t19034[] = {get(S37_15473, NM(7), SITE(12324)), get(S37_15473, NM(139), SITE(12325))}; invoke(t19033, NM(1062), SITE(12326), t19034, uint32_t(2)); }); })});
Value k_15475 = ({ const Value t19035[] = {S37_15473, listed({TX(1219), TX(1276), TX(1042)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1475, undefined, t19035, uint32_t(5)); });
(void)(co_await Each{({ const Value t19036 = S37_15473; ({ Arr* t19037 = array(1); spread(t19037, ({ const Value t19038 = k_15475; ({ const Value t19039[] = {Value(function(w1226, "", 2, {S37_15473}, 2))}; invoke(t19038, NM(16), SITE(12327), t19039, uint32_t(1)); }); })); const Value t19037r = invoke(t19036, NM(300), SITE(12328), t19037->a, uint32_t(t19037->n)); keep(t19037); t19037r; }); })});
(void)({ const Value t19040 = k_15475; ({ const Value t19041[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t19040, NM(21), SITE(12329), t19041, uint32_t(1)); }); });
(void)({ const double t19042 = 1.0; set(a2_15474, NM(145), Value(t19042), SITE(12330)); t19042; });
(void)(co_await Each{({ const Value t19043 = S37_15473; ({ const Value t19044[] = {({ const Value t19045 = a2_15474; ({ const Value t19046[] = {TX(361), Value(2.5)}; invoke(t19045, NM(1066), SITE(12331), t19046, uint32_t(2)); }); }), ({ const Value t19047 = element(k_15475, 0.0); ({ const Value t19048[] = {TX(946), Value(2.5), made(SHAPE(140), {TX(68)})}; invoke(t19047, NM(1066), SITE(12332), t19048, uint32_t(3)); }); }), ({ const Value t19049 = element(k_15475, 1.0); ({ const Value t19050[] = {TX(1056), Value(2.5)}; invoke(t19049, NM(1066), SITE(12333), t19050, uint32_t(2)); }); })}; invoke(t19043, NM(300), SITE(12334), t19044, uint32_t(3)); }); })});
(void)({ const Value t19051 = S37_15473; ({ const Value t19052[] = {TX(1290), Value((-20.0)), element(k_15475, 1.0)}; invoke(t19051, NM(1048), SITE(12335), t19052, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19053 = S37_15473; ({ const Value t19054[] = {({ const Value t19055 = a2_15474; ({ const Value t19056[] = {TX(1323), Value(3.0)}; invoke(t19055, NM(1066), SITE(12336), t19056, uint32_t(2)); }); }), ({ const Value t19057 = element(k_15475, 0.0); ({ const Value t19058[] = {TX(1323), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t19057, NM(1066), SITE(12337), t19058, uint32_t(3)); }); }), ({ const Value t19059 = element(k_15475, 1.0); ({ const Value t19060[] = {TX(1138), Value(3.0)}; invoke(t19059, NM(1066), SITE(12338), t19060, uint32_t(2)); }); })}; invoke(t19053, NM(300), SITE(12339), t19054, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19061 = a2_15474; ({ const Value t19062[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1017)})}; invoke(t19061, NM(1066), SITE(12340), t19062, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19063 = S37_15473; ({ Arr* t19064 = array(2); t19064->push(({ const Value t19065 = a2_15474; ({ const Value t19066[] = {Value((-1.0))}; invoke(t19065, NM(581), SITE(12341), t19066, uint32_t(1)); }); })); spread(t19064, ({ const Value t19067 = k_15475; ({ const Value t19068[] = {Value(function(w1228, "", 1, {}, 2))}; invoke(t19067, NM(16), SITE(12342), t19068, uint32_t(1)); }); })); const Value t19064r = invoke(t19063, NM(300), SITE(12343), t19064->a, uint32_t(t19064->n)); keep(t19064); t19064r; }); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41161
Value w1319(const Call& c) { (void)c;   const Value S37_15659 = c.fn->held_()[0];  Value a2_15663 = c[0]; Value i_15664 = c[1]; 
return ({ const Value t20218 = a2_15663; ({ const Value t20219[] = {add(Value((num(get(S37_15659, NM(7), SITE(13167))) - 1.0)), i_15664), get(S37_15659, NM(139), SITE(13168))}; invoke(t20218, NM(1062), SITE(13169), t20219, uint32_t(2)); }); });
}
// function 41227
static Sleeper g1328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_15322 = c.fn->held_()[0]; Value S37_15686 = c[0]; 
Value a2_15687 = ({ const Value t20332 = S37_15686; ({ const Value t20333[] = {({ const Value t20334 = S37_15686; ({ const Value t20335[] = {TX(1003), ({ Obj* t20336 = object(2); copyInto(t20336, CREW_15322); t20336->put(NM(810), ({ 0.0; undefined; })); Value{t20336}; })}; invoke(t20334, NM(696), SITE(13245), t20335, uint32_t(2)); }); }), TX(250)}; invoke(t20332, NM(1064), SITE(13246), t20333, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20337 = a2_15687; ({ const Value t20338[] = {get(S37_15686, NM(7), SITE(13247)), get(S37_15686, NM(139), SITE(13248)), made(SHAPE(240), {Value(true)})}; invoke(t20337, NM(1062), SITE(13249), t20338, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20339 = a2_15687; ({ const Value t20340[] = {TX(1241), Value(1.7)}; invoke(t20339, NM(1066), SITE(13250), t20340, uint32_t(2)); }); })});
(void)({ const Value t20341 = S37_15686; ({ const Value t20342[] = {TX(1030), Value((-24.0)), a2_15687, Value(0.6)}; invoke(t20341, NM(1048), SITE(13251), t20342, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20343 = a2_15687; ({ const Value t20344[] = {TX(1015), ({ const Value t20345 = S37_15686; ({ const Value t20346[] = {Value(5.0), Value(8.0)}; invoke(t20345, NM(146), SITE(13252), t20346, uint32_t(2)); }); }), made(SHAPE(140), {TX(1104)})}; invoke(t20343, NM(1066), SITE(13253), t20344, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20347 = a2_15687; ({ const Value t20348[] = {TX(800), Value(1.6)}; invoke(t20347, NM(1066), SITE(13254), t20348, uint32_t(2)); }); })});
if (truthy(({ const Value t20349 = S37_15686; ({ const Value t20350[] = {Value(0.5)}; invoke(t20349, NM(254), SITE(13255), t20350, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20351 = a2_15687; ({ const Value t20352[] = {TX(1252), Value(3.0), made(SHAPE(140), {TX(1016)})}; invoke(t20351, NM(1066), SITE(13256), t20352, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20353 = a2_15687; ({ const Value t20354[] = {TX(1241), Value(1.7)}; invoke(t20353, NM(1066), SITE(13257), t20354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20355 = a2_15687; ({ const Value t20356[] = {TX(1241), Value(1.7)}; invoke(t20355, NM(1066), SITE(13258), t20356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20357 = a2_15687; ({ const Value t20358[] = {TX(250), made(SHAPE(240), {Value(true)})}; invoke(t20357, NM(581), SITE(13259), t20358, uint32_t(2)); }); })});
co_return undefined;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43247
Value w1566(const Call& c) { (void)c;   const Value S37_16262 = c.fn->held_()[0];  Value __16266 = c[0]; Value i_16267 = c[1]; 
Value a2_16268 = ({ const Value t24645 = S37_16262; ({ const Value t24646[] = {({ const Value t24647 = S37_16262; ({ const Value t24648[] = {TX(40), TX(995), TX(1219), TX(996)}; invoke(t24647, NM(1063), SITE(16110), t24648, uint32_t(4)); }); }), TX(13)}; invoke(t24645, NM(1064), SITE(16111), t24646, uint32_t(2)); }); });
(void)({ const Value t24649 = a2_16268; const Value t24651 = get(t24649, NM(7), SITE(16112)); const double t24652 = (num(t24651) - (num(i_16267) * 0.8)); set(t24649, NM(7), Value(t24652), SITE(16113)); t24652; });
(void)({ const Value t24653 = TX(1563); set(a2_16268, NM(92), t24653, SITE(16114)); t24653; });
(void)({ const double t24655 = ({ double t24654 = (num(get(S37_16262, NM(7), SITE(16115))) - 1.8); (t24654 + (num(i_16267) * 0.85)); }); set(a2_16268, NM(534), Value(t24655), SITE(16116)); t24655; });
return a2_16268;
}
// function 43949
Value w1640(const Call& c) { (void)c;   const Value S37_16498 = c.fn->held_()[0]; const Value t0_16510 = c.fn->held_()[1]; const Value T5_16509 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_16498, NM(153), SITE(17033))) - num(t0_16510))), T5_16509, 1));
}
// function 45632
Value w1726(const Call& c) { (void)c;   const Value P15_16739 = c.fn->held_()[0]; const Value l_16741 = c.fn->held_()[1];  Value x_16755 = c[0]; Value q2_16756 = c[1]; 
if (less(f1725(add(Value(50.0), q2_16756), P15_16739), Value(0.16), 3)) {
(void)({ Value t27447 = add(x_16755, Value((1.6 * (num(f1725(add(Value(80.0), q2_16756), P15_16739)) - 0.5)))); f1724(TX(572), t27447, Value((27.2 - (1.2 * num(f1725(add(Value(90.0), q2_16756), P15_16739))))), 0.22, 0.2, undefined, l_16741); });
}
return undefined;
}
// side7 45668
Value f1732(Value q2_16788) { Globals& G = *now_; 
return (less(q2_16788, Value((num(({ Value t27499 = get(G.H_1522, NM(126), SITE(17964)); add(t27499, get(G.H_1522, NM(127), SITE(17965))); })) / 2.0)), 0) ? get(G.H_1522, NM(126), SITE(17962)) : get(G.H_1522, NM(127), SITE(17963)));
}
// shift 48208
Value f1759(Value f3_17030, Value c2_16974, double bob_16993) { 
(void)({ const Value t28080 = c2_16974; invoke(t28080, NM(35), SITE(18492), nullptr, uint32_t(0)); });
if (truthy(bob_16993)) {
(void)({ const Value t28081 = c2_16974; ({ const Value t28082[] = {Value(0.0), Value(bob_16993)}; invoke(t28081, NM(201), SITE(18493), t28082, uint32_t(2)); }); });
}
(void)call(f3_17030, undefined, nullptr, uint32_t(0));
(void)({ const Value t28083 = c2_16974; invoke(t28083, NM(40), SITE(18494), nullptr, uint32_t(0)); });
return undefined;
}
// startAt 52140
Value w1849(const Call& c) { Globals& G = *now_; (void)c;     Value world_18207 = c[0]; Value kind3_18208 = c[1]; Value t30231 = c[2]; if (t30231.undef()) t30231 = Value(object()); const Value t30232 = t30231; needObject(t30232); Value t30233 = get(t30232, NM(1305), SITE(19849)); if (t30233.undef()) t30233 = get(global(NM(14), SITE(19850)), NM(1306), SITE(19851)); Value rnd5_18209 = t30233; Value t30234 = get(t30232, NM(577), SITE(19852)); if (t30234.undef()) t30234 = null; Value now4_18210 = t30234; 
const Value t30235 = listOf(f1846(world_18207, 0.0, 0.0)); Value up6_18211 = element(t30235, 0.0); Value down5_18212 = element(t30235, 1.0); Value a2_18213 = ({ const Value t30236 = up6_18211; !t30236.none() ? t30236 : Value(6.5); }); Value b_18214 = ({ const Value t30237 = down5_18212; !t30237.none() ? t30237 : Value(18.5); });
if (equal(kind3_18208, Value(7.0))) {
(void)(kind3_18208 = Value((1.0 + std::floor((num(call(rnd5_18209, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_18208, Value(1.0)) ? Value((num(a2_18213) - 0.35)) : (equal(kind3_18208, Value(2.0)) ? ({ const Value t30238[] = {a2_18213, Value(12.0), Value(0.42)}; call(G.mix3_257, undefined, t30238, uint32_t(3)); }) : (equal(kind3_18208, Value(3.0)) ? Value(12.4) : (equal(kind3_18208, Value(4.0)) ? ({ const Value t30239[] = {Value(12.4), b_18214, Value(0.6)}; call(G.mix3_257, undefined, t30239, uint32_t(3)); }) : (equal(kind3_18208, Value(5.0)) ? Value((num(b_18214) - 0.15)) : (equal(kind3_18208, Value(6.0)) ? Value(23.2) : ({ const Value t30242 = now4_18210; !t30242.none() ? t30242 : ({ const Value t30240 = Value(function(w1850, "", 1, {}, 2)); ({ const Value t30241[] = {construct(global(NM(541), SITE(19853)), nullptr, uint32_t(0))}; call(t30240, undefined, t30241, uint32_t(1)); }); }); })))))));
}
// function 55586
Value w1908(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const Value S37_18569 = c.fn->held_()[1];  Value X_18578 = c[0]; Value t_18579 = c[1]; Value i_18580 = c[2]; 
double r_18581 = (0.06 + (0.32 * Jpow(num(({ const Value t31190[] = {sd_18441, Value(1042.0), i_18580}; call(G.hash_260, undefined, t31190, uint32_t(3)); })), 3.0)));
(void)({ const Value t31191 = S37_18569; ({ const Value t31192[] = {listed({X_18578, Value((0.3 + ({ double t31194 = (num(t_18579) - 1.0); (t31194 * num(({ const Value t31193[] = {sd_18441, Value(1043.0), i_18580}; call(G.hash_260, undefined, t31193, uint32_t(3)); }))); }))), Value(r_18581), add(i_18580, Value(7000000.0))})}; invoke(t31191, NM(2), SITE(20277), t31192, uint32_t(1)); }); });
return undefined;
}
// tuft3 55790
Value f1928(Value p_18772, Value x_18773, Value y_18774, Value k_18775, bool light5_18776, Value o_18650, Value c2_18651) { Globals& G = *now_; 
double N8_18777 = (2.0 + double(i32((num(get(p_18772, NM(382), SITE(20416))) * 4.0)) | i32(0.0)));
{ double g_18778 = 0.0;
for (; (g_18778 < N8_18777); (g_18778 = (g_18778 + 1.0))) {
{
if (!(less(({ const Value t31416[] = {get(p_18772, NM(141), SITE(20417)), Value((60.0 + g_18778))}; call(G.hash_260, undefined, t31416, uint32_t(2)); }), Value(0.45), 0) == light5_18776)) {
continue;
}
Value X_18779 = add(x_18773, Value((((num(({ const Value t31417[] = {get(p_18772, NM(141), SITE(20418)), Value((64.0 + g_18778))}; call(G.hash_260, undefined, t31417, uint32_t(2)); })) - 0.5) * 5.0) * num(k_18775)))); Value Y_18780 = add(y_18774, Value((((num(({ const Value t31418[] = {get(p_18772, NM(141), SITE(20419)), Value((68.0 + g_18778))}; call(G.hash_260, undefined, t31418, uint32_t(2)); })) - 0.5) * 0.9) * num(k_18775)))); double h4_18781 = (({ Value t31420 = get(o_18650, NM(580), SITE(20420)); (num(t31420) * (0.6 + (0.7 * num(({ const Value t31419[] = {get(p_18772, NM(141), SITE(20421)), Value((72.0 + g_18778))}; call(G.hash_260, undefined, t31419, uint32_t(2)); }))))); }) * num(k_18775));
if ((h4_18781 < 1.4)) {
continue;
}
{ double e_18782 = (-1.0);
for (; (e_18782 <= 1.0); (e_18782 = (e_18782 + 1.0))) {
{
double w_18783 = (h4_18781 * 0.17);
(void)({ const Value t31422 = c2_18651; ({ const Value t31423[] = {Value((num(add(X_18779, Value(((e_18782 * w_18783) * 1.2)))) - w_18783)), Y_18780}; invoke(t31422, NM(187), SITE(20422), t31423, uint32_t(2)); }); });
(void)({ const Value t31424 = c2_18651; ({ const Value t31425[] = {({ Value t31426 = add(X_18779, Value(((e_18782 * h4_18781) * 0.5))); add(t31426, Value((num(get(o_18650, NM(617), SITE(20423))) * h4_18781))); }), Value((num(Y_18780) - (h4_18781 * (1.0 - ({ double t31427 = (0.25 * e_18782); (t31427 * e_18782); })))))}; invoke(t31424, NM(186), SITE(20424), t31425, uint32_t(2)); }); });
(void)({ const Value t31428 = c2_18651; ({ const Value t31429[] = {add(add(X_18779, Value(((e_18782 * w_18783) * 1.2))), Value(w_18783)), Y_18780}; invoke(t31428, NM(186), SITE(20425), t31429, uint32_t(2)); }); });
(void)({ const Value t31430 = c2_18651; invoke(t31430, NM(185), SITE(20426), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 56139
Value w1948(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_18887 = c.fn->held_()[0]; const double s0_18888 = num(c.fn->held_()[1]); const Value c2_18810 = c.fn->held_()[2]; const Value PX_18811 = c.fn->held_()[3]; const Value PY_18812 = c.fn->held_()[4]; const Value H6_18820 = c.fn->held_()[5];  const Value t31695 = listOf(c[0]); Value x_18889 = element(t31695, 0.0); Value o_18890 = element(t31695, 1.0); Value i_18891 = c[1]; 
Value X_18892 = add(x_18889, Value((({ double t31697 = (num(x_18889) - num(get(m3_18887, NM(126), SITE(20686)))); (t31697 < (({ Value t31696 = get(m3_18887, NM(127), SITE(20687)); (num(t31696) - num(get(m3_18887, NM(126), SITE(20688)))); }) / 2.0)); }) ? (-s0_18888) : s0_18888))); Value z_18893 = add(Value(G.OURS_265), o_18890);
(void)({ const Value t31698 = c2_18810; const Value t31699 = element(t31698, (truthy(i_18891) ? TX(116) : TX(117))); ({ const Value t31700[] = {({ const Value t31701[] = {X_18892, z_18893}; call(PX_18811, undefined, t31701, uint32_t(2)); }), ({ const Value t31702[] = {({ const Value t31703[] = {X_18892}; call(H6_18820, undefined, t31703, uint32_t(1)); }), z_18893}; call(PY_18812, undefined, t31702, uint32_t(2)); })}; call(t31699, t31698, t31700, uint32_t(2)); }); });
return undefined;
}
// function 56456
Value w2020(const Call& c) { (void)c;   const Value z0_19200 = c.fn->held_()[0]; const Value Q6_19039 = c.fn->held_()[1]; const Value c2_19027 = c.fn->held_()[2]; const Value PX_19028 = c.fn->held_()[3]; const Value X02_19041 = c.fn->held_()[4]; const Value dX_19043 = c.fn->held_()[5]; const Value PY_19029 = c.fn->held_()[6]; const Value P15_19044 = c.fn->held_()[7]; const double a2_19202 = num(c.fn->held_()[8]);  Value i_19206 = c[0]; Value n3_19207 = c[1]; 
Value z_19208 = ({ const Value t32127[] = {element(Q6_19039, i_19206)}; call(z0_19200, undefined, t32127, uint32_t(1)); });
(void)({ const Value t32128 = c2_19027; const Value t32129 = element(t32128, (truthy(n3_19207) ? TX(116) : TX(117))); ({ const Value t32130[] = {({ const Value t32131[] = {add(X02_19041, Value((num(i_19206) * num(dX_19043)))), z_19208}; call(PX_19028, undefined, t32131, uint32_t(2)); }), ({ const Value t32132[] = {add(element(P15_19044, i_19206), Value(a2_19202)), z_19208}; call(PY_19029, undefined, t32132, uint32_t(2)); })}; call(t32129, t32128, t32130, uint32_t(2)); }); });
return undefined;
}
// function 59212
Value w2107(const Call& c) { (void)c;   const double lit7_20357 = num(c.fn->held_()[0]);  Value v2_20390 = c[0]; 
return Value((num(v2_20390) * lit7_20357));
}
// dim15 61056
Value f2249(Value q2_21512, Value a2_21513, Box* tone3_20000, Value z_21503, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(a2_21513)) a2_21513 = Value(0.0); 
return ({ const Value t38181[] = {({ const Value t38182[] = {({ const Value t38183[] = {f2385(z_21503, ({ const Value t38184 = L3_19957->v; ({ const Value t38185[] = {({ const Value t38186[] = {q2_21512}; call(G.hex3_1895, undefined, t38186, uint32_t(1)); })}; invoke(t38184, NM(297), SITE(24436), t38185, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24437)), Value((0.35 * num(get(L3_19957->v, NM(224), SITE(24438)))))}; call(G.mixc2_1897, undefined, t38183, uint32_t(3)); }), G.BLACK7_1975, a2_21513}; call(G.mixc2_1897, undefined, t38182, uint32_t(3)); })}; call(G.css2_1896, undefined, t38181, uint32_t(1)); });
}
Value w2249(const Call& c) { (void)c; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21503 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2249(c[0], c[1], tone3_20000, z_21503, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// kit5 58336
Value f2387(Value st4_19903, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* c2_19900, Value box10_19901, Box* right_19935, Value world_19902, Box* land2_19918, Box* s2_19923, Box* v_19910, Box* vel_19909, Box* f3_19921, Box* k_19920, Box* dz_19913, Box* PX_19936, Box* PY_19937, Box* H0_19930, Box* yh_19933, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* line9_19996, Box* pale2_19995, Box* white2_19951, Box* here3_19928, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* RG_19914, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* tone3_20000, Box* across3_20076, Box* airy2_19998, Box* frost_19990, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
return ({ Value t40328 = kit__20007->v; if (!truthy(t40328)) { t40328 = made(SHAPE(435), {Value(!!truthy(get(st4_19903, NM(1379), SITE(25695)))), keep4_20011->v, big3_20004->v, turn6_19917->v, sunX_19942->v, view10_19938->v, along3_20118->v, inTunnel_20017->v, Value(G.STEP7_1966), c2_19900->v, box10_19901, right_19935->v, world_19902, land2_19918->v, st4_19903, s2_19923->v, v_19910->v, vel_19909->v, f3_19921->v, k_19920->v, dz_19913->v, PX_19936->v, PY_19937->v, H0_19930->v, yh_19933->v, bot_19934->v, X02_20035->v, X12_20036->v, L3_19957->v, line9_19996->v, pale2_19995->v, white2_19951->v, here3_19928->v, here__19955->v, time_19915->v, sky2_19939->v, lamps3_19970->v, lampK_19967->v, Value(true), glare2_19974->v, thick_19976->v, win3_19979->v, hour_19975->v, dew_20003->v, doy_19946->v, sunEl_19940->v, bare6_19948->v, autumn2_19947->v, snow2_19949->v, ra_19952->v, rb_19953->v, rt_19954->v, RG_19914->v, now4_19982->v, own9_19908->v, len2_19919->v, water5_20016->v, seaNow_20025->v, FARS2_20030->v, motor_20031->v, G.css2_1896, G.mixc2_1897, G.hex3_1895, G.F_31, tone3_20000->v, across3_20076->v, airy2_19998->v, frost_19990->v, dry6_19991->v, ground5_19993->v, rock3_19994->v, smear_20001->v, ({ const Value t40329[] = {line9_19996->v, Value(0.7)}; call(G.css2_1896, undefined, t40329, uint32_t(2)); }), ride6_20155->v, veh_20157->v, folk3_20111->v, lives_20107->v, herd_20115->v, animal_20113->v, stroll2_20112->v, looks_20110->v, dust2_20116->v, blinkOn_20117->v, headlamp_20159->v, near13_20044->v, clearOf_20051->v, world_19902, G.hash_260, G.noise_261, G.clamp4_256, G.mix3_257, G.ease_259, G.SHAPES2_2002, G.poly_2012, G.bird_6576, G.beast_6574, G.person_6575, G.sketch_6555, G.WARM10_1971, G.WHITE9_1972, G.LAMP4_1974, G.RED8_1973, G.BLACK7_1975}); kit__20007->v = t40328; } t40328; });
}
// function 61267
Value w2455(const Call& c) { (void)c;   Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_20034 = num(c.fn->held_()[2]); const Value N__20041 = c.fn->held_()[3]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_20038 = c.fn->held_()[5]; const Value V5_20039 = c.fn->held_()[6]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_22685 = c[0]; Value k2_22686 = c[1]; 
Value x_22687 = ({ Value t40686 = add(X02_20035->v, Value((num(i_22685) * dX_20034))); f2364(t40686, element(N__20041, i_22685), carX_19931, s2_19923, f3_19921, dz_19913); }); double y_22688 = ({ double t40689 = ({ double t40688 = ({ Value t40687 = element(P15_20038, i_22685); (num(t40687) - num(element(V5_20039, i_22685))); }); (t40688 + (less(element(V5_20039, i_22685), Value(1.0), 1) ? 0.0 : 0.02)); }); f2365(Value(t40689), element(N__20041, i_22685), yh_19933, H0_19930, f3_19921, dz_19913); });
if (truthy(k2_22686)) { (void)({ const Value t40690 = c2_19900->v; ({ const Value t40691[] = {x_22687, Value(y_22688)}; invoke(t40690, NM(186), SITE(25908), t40691, uint32_t(2)); }); });
 } else { (void)({ const Value t40692 = c2_19900->v; ({ const Value t40693[] = {x_22687, Value(y_22688)}; invoke(t40692, NM(187), SITE(25909), t40693, uint32_t(2)); }); });
 }
return undefined;
}
// h4 63944
Value f2518(double n3_23032, Value i_22983, Box* j_23020) { Globals& G = *now_; 
return ({ const Value t41381[] = {get(i_22983, NM(137), SITE(26454)), j_23020->v, Value(n3_23032)}; call(G.hash_260, undefined, t41381, uint32_t(3)); });
}
// gab 64350
Value f2526(double a2_23076, double w2_23077, double H6_23078, double R5_23079, Value wall5_23080, Value roof5_23081, Value wood4_23082, Value walls2_23062, Value dim15_23057, Value css12_23051, Value mixc17_23052, Value K_23045, Value o_23049, Value L3_23053, Value c2_23050, Value X_23059, Value Yb_23060, Value x_23046, Value m3_23048, Value y_23047) { 
(void)({ const Value t41450 = walls2_23062; ({ const Value t41451[] = {listed({Value(a2_23076), Value(w2_23077), Value(H6_23078), Value(R5_23079)})}; invoke(t41450, NM(2), SITE(26502), t41451, uint32_t(1)); }); });
(void)({ Value t41452 = listed({listed({Value(a2_23076), Value(0.0)}), listed({Value(a2_23076), Value(H6_23078)}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value((H6_23078 + R5_23079))}), listed({Value((a2_23076 + w2_23077)), Value(H6_23078)}), listed({Value((a2_23076 + w2_23077)), Value(0.0)})}); f2525(t41452, f2521(wall5_23080, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
if (truthy(wood4_23082)) {
(void)({ Value t41453 = listed({listed({Value(a2_23076), Value((H6_23078 * 0.45))}), listed({Value(a2_23076), Value(H6_23078)}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value((H6_23078 + R5_23079))}), listed({Value((a2_23076 + w2_23077)), Value(H6_23078)}), listed({Value((a2_23076 + w2_23077)), Value((H6_23078 * 0.45))})}); f2525(t41453, f2521(wood4_23082, css12_23051, mixc17_23052, K_23045, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
}
(void)({ Value t41454 = listed({listed({Value((a2_23076 - 0.9)), Value((H6_23078 - 0.6))}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value(((H6_23078 + R5_23079) + 0.5))}), listed({Value(((a2_23076 + w2_23077) + 0.9)), Value((H6_23078 - 0.6))}), listed({Value((a2_23076 + (w2_23077 / 2.0))), Value(((H6_23078 + R5_23079) - 0.5))})}); f2525(t41454, f2522(roof5_23081, K_23045, dim15_23057, css12_23051, mixc17_23052, o_23049, L3_23053), c2_23050, X_23059, Yb_23060, x_23046, m3_23048, y_23047); });
return undefined;
}
// function 66264
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   const double X_23434 = num(c.fn->held_()[0]);  Value q2_23435 = c[0]; Value i_23436 = c[1]; 
return Value(Jmin(num(q2_23435), num(({ const Value t42108[] = {Value(({ double t42110 = (num(get(i_23436, NM(78), SITE(26954))) - X_23434); Jmax(t42110, (X_23434 - num(({ const Value t42109 = get(i_23436, NM(76), SITE(26955)); truthy(t42109) ? t42109 : get(i_23436, NM(78), SITE(26956)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_259, undefined, t42108, uint32_t(3)); }))));
}
// suburbWall 68402
Value f2686(Value K_24136) { Globals& G = *now_; 
double z_24137 = 92.0; double m3_24138 = ({ Value t43663 = get(K_24136, NM(202), SITE(27833)); (num(t43663) / num(add(Value(z_24137), get(K_24136, NM(314), SITE(27834))))); }); Value sd_24139 = get(get(K_24136, NM(150), SITE(27835)), NM(137), SITE(27836)); double G17_24140 = 23.0; Value xl_24141 = ({ const Value t43664 = K_24136; ({ const Value t43665[] = {get(K_24136, NM(78), SITE(27837)), Value(z_24137)}; invoke(t43664, NM(323), SITE(27838), t43665, uint32_t(2)); }); }); double a2_24142 = (std::floor((({ Value t43666 = get(K_24136, NM(78), SITE(27839)); (num(t43666) - ((num(xl_24141) - num(get(get(K_24136, NM(113), SITE(27840)), NM(7), SITE(27841)))) / m3_24138)); }) / G17_24140)) - 1.0); double b_24143 = std::ceil((num(({ Value t43667 = get(K_24136, NM(78), SITE(27842)); add(t43667, Value(((num(get(K_24136, NM(327), SITE(27843))) - num(xl_24141)) / m3_24138))); })) / G17_24140)); Value on13_24144 = ({ const Value t43668[] = {K_24136, TX(2018)}; call(G.share3_2231, undefined, t43668, uint32_t(2)); });
{ Box* i_24145 = box(Value(a2_24142));
for (bool t43669 = false;; t43669 = true) { if (t43669) { i_24145 = box(i_24145->v); (i_24145->v = Value((num(i_24145->v) + 1.0)));
 } if (!less(i_24145->v, Value(b_24143), 2)) break;
{
double X_24146 = (num(i_24145->v) * G17_24140);
if (truthy(({ const bool t43677 = ((less(({ const Value t43670[] = {Value(X_24146)}; call(on13_24144, undefined, t43670, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t43671 = get(K_24136, NM(218), SITE(27844)); ({ const Value t43672[] = {Value(function(w2687, "", 1, {Value(X_24146), Value(G17_24140)}, 2))}; invoke(t43671, NM(56), SITE(27845), t43672, uint32_t(1)); }); }))) || !truthy(({ const Value t43673 = K_24136; ({ const Value t43674[] = {Value(X_24146), Value(40.0)}; invoke(t43673, NM(332), SITE(27846), t43674, uint32_t(2)); }); }))); t43677 ? Value(t43677) : ({ const Value t43675 = get(K_24136, NM(218), SITE(27847)); ({ const Value t43676[] = {Value(function(w2688, "", 1, {Value(X_24146), Value(G17_24140)}, 2))}; invoke(t43675, NM(56), SITE(27848), t43676, uint32_t(1)); }); }); }))) {
continue;
}
Value r_24147 = Value(function(w2689, "r", 1, {sd_24139, Value(reinterpret_cast<uint64_t>(i_24145), 0)}, 2)); Value P15_24148 = ({ const Value t43678 = global(NM(51), SITE(27849)); ({ const Value t43679[] = {f139(K_24136, made(SHAPE(38), {({ const Value t43680 = K_24136; ({ const Value t43681[] = {Value(X_24146), Value(z_24137)}; invoke(t43680, NM(323), SITE(27850), t43681, uint32_t(2)); }); }), add(({ const Value t43682 = K_24136; ({ const Value t43683[] = {({ const Value t43684 = get(K_24136, NM(79), SITE(27851)); ({ const Value t43685[] = {Value((X_24146 + (G17_24140 / 2.0))), Value(z_24137)}; invoke(t43684, NM(54), SITE(27852), t43685, uint32_t(2)); }); }), Value(z_24137)}; invoke(t43682, NM(324), SITE(27853), t43683, uint32_t(2)); }); }), Value(2.0)), Value(m3_24138), ({ const Value t43686[] = {K_24136, Value(z_24137)}; call(G.near23_2096, undefined, t43686, uint32_t(2)); }), ({ const Value t43687 = K_24136; ({ const Value t43688[] = {get(K_24136, NM(49), SITE(27854)), Value(0.5)}; invoke(t43687, NM(263), SITE(27855), t43688, uint32_t(2)); }); }), r_24147}), undefined), made(SHAPE(449), {K_24136})}; invoke(t43678, NM(454), SITE(27856), t43679, uint32_t(2)); }); });
if (less(f2689(Value(0.0), sd_24139, i_24145), Value(0.84), 0)) {
(void)({ double t43689 = double(i32(num(i_24145->v)) & i32(1023.0)); f2677(P15_24148, 19.0, t43689, less(f2689(Value(2.0), sd_24139, i_24145), Value(0.5), 0)); });
} else {
(void)({ const Value t43690[] = {P15_24148, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_24145->v)) & i32(15.0)))}; call(G.palm2_2043, undefined, t43690, uint32_t(5)); });
}
(void)({ const Value t43691 = P15_24148; ({ const Value t43692[] = {Value((-0.5)), Value((-0.6)), Value((G17_24140 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t43691, NM(113), SITE(27857), t43692, uint32_t(5)); }); });
}
} }
return undefined;
}
// bicycle 73972
Value f2763(Value K_24702, double X_24703, Value z_24704, double dir_24705, double roll4_24706, Value load_24707, Value i_24708) { Globals& G = *now_; 
(void)({ const Value t44899 = K_24702; ({ const Value t44900[] = {made(SHAPE(462), {TX(2048), Value(X_24703), Value(dir_24705), Value(4.0), Value(1.8), ({ Value t44901 = listed({TX(1884), TX(2049), TX(2050)}); element(t44901, Jmod(num(i_24708), 3.0)); }), Value(roll4_24706), Value(1.0), Value(true)}), z_24704, get(get(K_24702, NM(150), SITE(28612)), NM(42), SITE(28613))}; invoke(t44899, NM(1513), SITE(28614), t44900, uint32_t(3)); }); });
Value P15_24709 = ({ const Value t44902[] = {K_24702, Value(X_24703), z_24704, get(K_24702, NM(269), SITE(28615)), Value(dir_24705)}; call(G.spot_2430, undefined, t44902, uint32_t(5)); }); Value o_24710 = ({ const Value t44903 = K_24702; ({ const Value t44904[] = {Value(((num(i_24708) * 7.0) + 3.0))}; invoke(t44903, NM(379), SITE(28616), t44904, uint32_t(1)); }); }); Value tint4_24711 = Value(function(w2764, "tint4", 1, {K_24702}, 2));
(void)({ Value t44907 = ({ Obj* t44905 = object(2); copyInto(t44905, o_24710); t44905->put(NM(162), TX(2046)); Value{t44905}; }); f2742(P15_24709, roll4_24706, t44907, tint4_24711, ({ const Value t44906 = load_24707; !truthy(t44906) ? t44906 : Value(function(w2765, "", 1, {K_24702, load_24707}, 2)); })); });
return undefined;
}
// fronts6 75378
Value f2784(Value K_24791) { Globals& G = *now_; 
const Value t45150 = K_24791; needObject(t45150); Value world_24792 = get(t45150, NM(150), SITE(28743)); Value right_24793 = get(t45150, NM(327), SITE(28744)); Value box10_24794 = get(t45150, NM(113), SITE(28745)); Value PX_24795 = get(t45150, NM(323), SITE(28746)); Value PY_24796 = get(t45150, NM(324), SITE(28747)); Value f3_24797 = get(t45150, NM(202), SITE(28748)); Value dz_24798 = get(t45150, NM(314), SITE(28749)); Value s2_24799 = get(t45150, NM(78), SITE(28750)); Value around2_24800 = get(t45150, NM(218), SITE(28751)); Value clearOf_24801 = get(t45150, NM(332), SITE(28752)); double z_24802 = 60.0; double m3_24803 = (num(f3_24797) / num(add(Value(z_24802), dz_24798))); double G17_24804 = 13.0; double a2_24805 = std::floor(((num(s2_24799) - ((({ Value t45152 = ({ const Value t45151[] = {s2_24799, Value(z_24802)}; call(PX_24795, undefined, t45151, uint32_t(2)); }); (num(t45152) - num(get(box10_24794, NM(7), SITE(28753)))); }) + 70.0) / m3_24803)) / G17_24804)); double b_24806 = std::ceil((num(add(s2_24799, Value((((num(right_24793) - num(({ const Value t45153[] = {s2_24799, Value(z_24802)}; call(PX_24795, undefined, t45153, uint32_t(2)); }))) + 20.0) / m3_24803)))) / G17_24804)); Value mat5_24807 = ({ const Value t45154[] = {K_24791}; call(G.near5_2163, undefined, t45154, uint32_t(1)); }); Value ink2_24808 = ({ const Value t45155 = K_24791; ({ const Value t45156[] = {get(K_24791, NM(49), SITE(28754)), Value(0.75)}; invoke(t45155, NM(263), SITE(28755), t45156, uint32_t(2)); }); });
(void)({ const double t45157 = 1.0; set(get(K_24791, NM(160), SITE(28756)), NM(183), Value(t45157), SITE(28757)); t45157; });
(void)({ const Value t45158 = ink2_24808; set(get(K_24791, NM(160), SITE(28758)), NM(179), t45158, SITE(28759)); t45158; });
{ Box* i_24809 = box(Value(a2_24805));
for (bool t45159 = false;; t45159 = true) { if (t45159) { i_24809 = box(i_24809->v); (i_24809->v = Value((num(i_24809->v) + 1.0)));
 } if (!less(i_24809->v, Value(b_24806), 2)) break;
{
double X_24810 = (num(i_24809->v) * G17_24804); Value r_24811 = Value(function(w2785, "r", 1, {world_24792, Value(reinterpret_cast<uint64_t>(i_24809), 0)}, 2)); Value t_24812 = ({ const Value t45160[] = {K_24791, Value(X_24810)}; call(G.homeAt_374, undefined, t45160, uint32_t(2)); });
if (truthy(({ const bool t45164 = (!truthy(t_24812) || !truthy(({ const Value t45161[] = {Value((X_24810 + 6.0)), Value(22.0)}; call(clearOf_24801, undefined, t45161, uint32_t(2)); }))); t45164 ? Value(t45164) : ({ const Value t45162 = around2_24800; ({ const Value t45163[] = {Value(function(w2786, "", 1, {Value(X_24810)}, 2))}; invoke(t45162, NM(56), SITE(28760), t45163, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_24813 = ({ const Value t45165[] = {K_24791, ({ const Value t45166[] = {Value(X_24810), Value(z_24802)}; call(PX_24795, undefined, t45166, uint32_t(2)); }), add(({ const Value t45167[] = {({ const Value t45168 = world_24792; ({ const Value t45169[] = {Value((X_24810 + 5.0))}; invoke(t45168, NM(42), SITE(28761), t45169, uint32_t(1)); }); }), Value(z_24802)}; call(PY_24796, undefined, t45167, uint32_t(2)); }), Value(2.0)), Value(m3_24803), ink2_24808}; call(G.pen4_2165, undefined, t45165, uint32_t(5)); });
if (truthy(({ const double t45170 = double(i32(num(i_24809->v)) & i32(1.0)); !truthy(t45170) ? Value(t45170) : Value(less(f2785(Value(0.0), world_24792, i_24809), Value(0.68), 1)); }))) {
{
(void)({ Value t45173 = (less(f2785(Value(20.0), world_24792, i_24809), Value(0.5), 0) ? TX(2059) : TX(2060)); double t45174 = (7.0 + (2.0 * num(f2785(Value(21.0), world_24792, i_24809)))); Value t45175 = i_24809->v; Value t45176 = ({ 0.0; undefined; }); f2757(K_24791, t45173, Value((X_24810 + 6.0)), Value(z_24802), Value(t45174), t45175, mat5_24807, t45176, ({ const Value t45171 = P15_24813; ({ const Value t45172[] = {Value(0.0)}; invoke(t45171, NM(271), SITE(28762), t45172, uint32_t(1)); }); })); });
(void)({ const Value t45177[] = {K_24791, ({ const Value t45178[] = {K_24791, i_24809->v, Value((-2.0))}; call(G.day10_2419, undefined, t45178, uint32_t(3)); }), Value(function(w2787, "", 0, {K_24791, P15_24813, Value(X_24810), Value(z_24802), Value(reinterpret_cast<uint64_t>(i_24809), 0)}, 2))}; call(G.show_2421, undefined, t45177, uint32_t(3)); });
continue;
}
}
(void)f2775(K_24791, P15_24813, r_24811, mat5_24807, i_24809->v, Value(X_24810));
}
} }
return undefined;
}
Value w2784(const Call& c) { (void)c;  return Value(f2784(c[0])); }
// function 77181
Value w2881(const Call& c) { (void)c;     Value q2_25560 = c[0]; 
return element(q2_25560, 1.0);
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
// t 93312
Value f3271(Value q2_28821, Value K_28813) { 
return ({ const Value t53901 = K_28813; ({ const Value t53902[] = {({ const Value t53903 = K_28813; ({ const Value t53904[] = {({ const Value t53905 = get(K_28813, NM(192), SITE(33891)); ({ const Value t53906[] = {q2_28821}; invoke(t53905, NM(297), SITE(33892), t53906, uint32_t(1)); }); }), get(get(K_28813, NM(192), SITE(33893)), NM(79), SITE(33894)), Value(0.1)}; invoke(t53903, NM(264), SITE(33895), t53904, uint32_t(3)); }); })}; invoke(t53901, NM(263), SITE(33896), t53902, uint32_t(1)); }); });
}
// robots 93336
Value f3274(Value K_28832, Value Q6_28833, double z_28834, Value share9_28835) { Globals& G = *now_; 
if (truthy(get(K_28832, NM(1632), SITE(33909)))) {
return undefined;
}
const Value t53931 = K_28832; needObject(t53931); Value time_28836 = get(t53931, NM(154), SITE(33910)); double v_28837 = 1.9; double G17_28838 = 36.0; const Value t53933 = listOf(({ const Value t53932[] = {K_28832, Value(z_28834), Value(3.0)}; call(G.span3_3019, undefined, t53932, uint32_t(3)); })); Value x02_28839 = element(t53933, 0.0); Value x12_28840 = element(t53933, 1.0); double off3_28841 = (v_28837 * num(time_28836));
{ double i_28842 = (std::floor(((num(x02_28839) - off3_28841) / G17_28838)) - 1.0);
for (; ({ double t53935 = i_28842; (t53935 <= std::ceil(((num(x12_28840) - off3_28841) / G17_28838))); }); (i_28842 = (i_28842 + 1.0))) {
{
if (less(({ const Value t53936[] = {get(Q6_28833, NM(137), SITE(33911)), Value(7390.0), Value(i_28842)}; call(G.hash_260, undefined, t53936, uint32_t(3)); }), share9_28835, 1)) {
continue;
}
double X_28843 = ((i_28842 * G17_28838) + off3_28841);
if ((less(Value(X_28843), add(({ const Value t53937 = Q6_28833; ({ const Value t53938[] = {Value(z_28834)}; invoke(t53937, NM(126), SITE(33912), t53938, uint32_t(1)); }); }), Value(10.0)), 0) || (X_28843 > (num(({ const Value t53939 = Q6_28833; ({ const Value t53940[] = {Value(z_28834)}; invoke(t53939, NM(127), SITE(33913), t53940, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t53941 = K_28832; ({ const Value t53942[] = {made(SHAPE(505), {TX(2211), Value(double(i32(i_28842) & i32(7.0))), Value(X_28843), Value(1.0), Value(v_28837), Value(1.24), ({ Value t53943 = listed({TX(2212), TX(1650), TX(1656)}); element(t53943, Jmod(std::fabs(i_28842), 3.0)); }), Value(X_28843), Value(0.0)}), Value(z_28834), Value(function(w3275, "", 1, {K_28832}, 2))}; invoke(t53941, NM(1513), SITE(33914), t53942, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 93358
Value w3277(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28845 = c.fn->held_()[0]; const double z_28847 = num(c.fn->held_()[1]); const Value Q6_28846 = c.fn->held_()[2]; const Value U2_28848 = c.fn->held_()[3];   
const Value t53948 = K_28845; needObject(t53948); Value c2_28849 = get(t53948, NM(160), SITE(33919)); const Value t53950 = listOf(({ const Value t53949[] = {K_28845, Value(z_28847), Value(3.0)}; call(G.span3_3019, undefined, t53949, uint32_t(3)); })); Value x02_28850 = element(t53950, 0.0); Value x12_28851 = element(t53950, 1.0); double a2_28852 = Jmax(num(x02_28850), num(({ const Value t53951 = Q6_28846; ({ const Value t53952[] = {Value(z_28847)}; invoke(t53951, NM(126), SITE(33920), t53952, uint32_t(1)); }); }))); double b_28853 = Jmin(num(x12_28851), num(({ const Value t53953 = Q6_28846; ({ const Value t53954[] = {Value(z_28847)}; invoke(t53953, NM(127), SITE(33921), t53954, uint32_t(1)); }); })));
if ((b_28853 <= a2_28852)) {
return undefined;
}
(void)({ const Value t53955 = c2_28849; invoke(t53955, NM(180), SITE(33922), nullptr, uint32_t(0)); });
{ double X_28854 = (std::ceil((a2_28852 / 2.4)) * 2.4);
for (; (X_28854 < b_28853); (void)(X_28854 = (X_28854 + 2.4))) {
{
(void)({ const Value t53957 = c2_28849; ({ const Value t53958[] = {({ const Value t53959 = K_28845; ({ const Value t53960[] = {Value(X_28854), Value(z_28847)}; invoke(t53959, NM(323), SITE(33923), t53960, uint32_t(2)); }); }), ({ const Value t53961 = K_28845; ({ const Value t53962[] = {add(({ const Value t53963 = Q6_28846; ({ const Value t53964[] = {Value(X_28854)}; invoke(t53963, NM(392), SITE(33924), t53964, uint32_t(1)); }); }), Value(0.3)), Value(z_28847)}; invoke(t53961, NM(324), SITE(33925), t53962, uint32_t(2)); }); })}; invoke(t53957, NM(187), SITE(33926), t53958, uint32_t(2)); }); });
(void)({ const Value t53965 = c2_28849; ({ const Value t53966[] = {({ const Value t53967 = K_28845; ({ const Value t53968[] = {Value(X_28854), Value(z_28847)}; invoke(t53967, NM(323), SITE(33927), t53968, uint32_t(2)); }); }), ({ const Value t53969 = K_28845; ({ const Value t53970[] = {add(({ const Value t53971 = Q6_28846; ({ const Value t53972[] = {Value(X_28854)}; invoke(t53971, NM(392), SITE(33928), t53972, uint32_t(1)); }); }), Value(1.4)), Value(z_28847)}; invoke(t53969, NM(324), SITE(33929), t53970, uint32_t(2)); }); })}; invoke(t53965, NM(186), SITE(33930), t53966, uint32_t(2)); }); });
}
} }
for (Walk t53973(listed({Value(0.85), Value(1.4)})); t53973.next();) { Value h4_28855 = t53973.now();
{
(void)({ const Value t53974 = c2_28849; ({ const Value t53975[] = {({ const Value t53976 = K_28845; ({ const Value t53977[] = {Value(a2_28852), Value(z_28847)}; invoke(t53976, NM(323), SITE(33931), t53977, uint32_t(2)); }); }), ({ const Value t53978 = K_28845; ({ const Value t53979[] = {add(({ const Value t53980 = Q6_28846; ({ const Value t53981[] = {Value(a2_28852)}; invoke(t53980, NM(392), SITE(33932), t53981, uint32_t(1)); }); }), h4_28855), Value(z_28847)}; invoke(t53978, NM(324), SITE(33933), t53979, uint32_t(2)); }); })}; invoke(t53974, NM(187), SITE(33934), t53975, uint32_t(2)); }); });
{ double X_28856 = (std::ceil((a2_28852 / 12.0)) * 12.0);
for (; (X_28856 < b_28853); (void)(X_28856 = (X_28856 + 12.0))) {
(void)({ const Value t53983 = c2_28849; ({ const Value t53984[] = {({ const Value t53985 = K_28845; ({ const Value t53986[] = {Value(X_28856), Value(z_28847)}; invoke(t53985, NM(323), SITE(33935), t53986, uint32_t(2)); }); }), ({ const Value t53987 = K_28845; ({ const Value t53988[] = {add(({ const Value t53989 = Q6_28846; ({ const Value t53990[] = {Value(X_28856)}; invoke(t53989, NM(392), SITE(33936), t53990, uint32_t(1)); }); }), h4_28855), Value(z_28847)}; invoke(t53987, NM(324), SITE(33937), t53988, uint32_t(2)); }); })}; invoke(t53983, NM(186), SITE(33938), t53984, uint32_t(2)); }); });
} }
(void)({ const Value t53991 = c2_28849; ({ const Value t53992[] = {({ const Value t53993 = K_28845; ({ const Value t53994[] = {Value(b_28853), Value(z_28847)}; invoke(t53993, NM(323), SITE(33939), t53994, uint32_t(2)); }); }), ({ const Value t53995 = K_28845; ({ const Value t53996[] = {add(({ const Value t53997 = Q6_28846; ({ const Value t53998[] = {Value(b_28853)}; invoke(t53997, NM(392), SITE(33940), t53998, uint32_t(1)); }); }), h4_28855), Value(z_28847)}; invoke(t53995, NM(324), SITE(33941), t53996, uint32_t(2)); }); })}; invoke(t53991, NM(186), SITE(33942), t53992, uint32_t(2)); }); });
}
}
(void)({ const Value t54003 = ({ const Value t53999 = K_28845; ({ const Value t54000[] = {({ const Value t54001 = U2_28848; ({ const Value t54002[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t54001, NM(794), SITE(33943), t54002, uint32_t(1)); }); }), Value(0.85)}; invoke(t53999, NM(263), SITE(33944), t54000, uint32_t(2)); }); }); set(c2_28849, NM(179), t54003, SITE(33945)); t54003; });
(void)({ const double t54004 = 1.0; set(c2_28849, NM(183), Value(t54004), SITE(33946)); t54004; });
(void)({ const Value t54005 = c2_28849; invoke(t54005, NM(184), SITE(33947), nullptr, uint32_t(0)); });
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
// r 93728
Value f3313(double n3_29085, Value Q6_29065, double z_29078, Box* i_29081) { Globals& G = *now_; 
return ({ const Value t54622[] = {get(Q6_29065, NM(137), SITE(34262)), Value((7120.0 + n3_29085)), Value(z_29078), i_29081->v}; call(G.hash_260, undefined, t54622, uint32_t(4)); });
}
// span 94306
Value w3377(const Call& c) { (void)c;   const Value a2_29509 = c.fn->held_()[0]; const Value b_29510 = c.fn->held_()[1];  Value z_29517 = c[0]; Value pad3_29518 = c[1]; 
return listed({Value((num(a2_29509) - num(pad3_29518))), add(b_29510, pad3_29518)});
}
// before 94336
Value w3385(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_29544 = c.fn->held_()[0]; const double v_29541 = num(c.fn->held_()[1]);  Value q2_29545 = c[0]; 
return ({ Obj* t55669 = object(13); copyInto(t55669, q2_29545); t55669->put(NM(465), ({ 0.0; undefined; })); t55669->put(NM(1660), get(q2_29545, NM(350), SITE(34965))); t55669->put(NM(350), ({ const Value t55670[] = {({ const Value t55671[] = {Value((-12.0)), Value(Jmax(num(get(q2_29545, NM(350), SITE(34966))), 34.0)), ({ const Value t55672[] = {get(q2_29545, NM(350), SITE(34967)), Value((-1.5)), Value(1.1)}; call(G.ease_259, undefined, t55672, uint32_t(3)); })}; call(G.mix3_257, undefined, t55671, uint32_t(3)); }), sun_29544, Value(v_29541)}; call(G.mix3_257, undefined, t55670, uint32_t(3)); })); t55669->put(NM(207), Value((0.9 * v_29541))); t55669->put(NM(393), Value(0.1)); t55669->put(NM(134), Value(0.0)); t55669->put(NM(520), Value(0.0)); t55669->put(NM(1184), Value(0.0)); t55669->put(NM(210), Value(0.0)); t55669->put(NM(455), Value(0.0)); t55669->put(NM(351), ({ const Value t55673[] = {Value(Jmax(num(({ const Value t55674 = get(q2_29545, NM(351), SITE(34968)); truthy(t55674) ? t55674 : Value(0.0); })), 0.85)), Value(0.7), Value(v_29541)}; call(G.mix3_257, undefined, t55673, uint32_t(3)); })); t55669->put(NM(205), get(q2_29545, NM(205), SITE(34969))); Value{t55669}; });
}
// nebula 94531
Value f3402(Value sd_29659) { Globals& G = *now_; 
if (!equal(({ Value t55907; t55907 = ({ const Value t55908 = G.cloudy2_3077; if (t55908.none()) goto L55906; get(t55908, NM(1636), SITE(35120)); }); L55906: t55907; }), sd_29659)) {
{
(void)(G.cloudy2_3077 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_29663 = ({ const Value t55909 = global(NM(5), SITE(35121)); ({ const Value t55910[] = {TX(19)}; invoke(t55909, NM(41), SITE(35122), t55910, uint32_t(1)); }); });
(void)({ const double t55911 = G.NW_3078; set(el2_29663, NM(29), Value(t55911), SITE(35123)); t55911; });
(void)({ const double t55912 = G.NT_3080; set(el2_29663, NM(42), Value(t55912), SITE(35124)); t55912; });
Value g_29664 = ({ const Value t55913 = el2_29663; ({ const Value t55914[] = {TX(20)}; invoke(t55913, NM(43), SITE(35125), t55914, uint32_t(1)); }); }); Value im2_29665 = ({ Value t55916; t55916 = ({ const Value t55917 = g_29664; if (t55917.none()) goto L55915; const Value t55918 = get(t55917, NM(791), SITE(35126)); if (t55918.none()) goto L55915; ({ const Value t55919[] = {Value(G.NW_3078), Value(G.NT_3080)}; call(t55918, t55917, t55919, uint32_t(2)); }); }); L55915: t55916; });
if (!truthy(({ Value t55921; t55921 = ({ const Value t55922 = im2_29665; if (t55922.none()) goto L55920; get(t55922, NM(587), SITE(35127)); }); L55920: t55921; }))) {
return null;
}
(void)(G.cloudy2_3077 = made(SHAPE(527), {sd_29659, el2_29663, g_29664, im2_29665, Value(0.0)}));
}
}
Value q2_29660 = G.cloudy2_3077;
if (({ Value t55923 = get(q2_29660, NM(382), SITE(35128)); less(t55923, Value(G.NT_3080), 3); })) {
return get(q2_29660, NM(350), SITE(35129));
}
Value im_29662 = get(q2_29660, NM(1662), SITE(35130));
{ double n3_29675 = 0.0;
for (; ((n3_29675 < 6.0) && ({ Value t55929 = get(q2_29660, NM(382), SITE(35133)); less(t55929, Value(G.NT_3080), 0); })); (n3_29675 = (n3_29675 + 1.0)), ({ const Value t55924 = q2_29660; const Value t55926 = get(t55924, NM(382), SITE(35131)); const double t55927 = (num(t55926) + 1.0); set(t55924, NM(382), Value(t55927), SITE(35132)); t55927; })) {
{ double i_29676 = 0.0;
for (; ({ double t55931 = i_29676; (t55931 < G.NW_3078); }); (i_29676 = (i_29676 + 1.0))) {
{
Value j_29677 = get(q2_29660, NM(382), SITE(35134)); double x_29678 = ({ double t55933 = ({ double t55932 = i_29676; (t55932 / G.NW_3078); }); (t55933 * G.TAU49_3064); }); double y_29679 = (((num(j_29677) / G.NH_3079) - 0.5) * 2.0); double line9_29680 = ((y_29679 + 0.42) - (0.52 * std::sin((x_29678 + 1.0)))); double o_29681 = (({ double t55934 = (num(j_29677) * G.NW_3078); (t55934 + i_29676); }) * 4.0);
if ((std::fabs(line9_29680) > 0.75)) {
{
(void)({ const double t55935 = 0.0; put(get(im_29662, NM(587), SITE(35135)), Value((o_29681 + 3.0)), Value(t55935)); t55935; });
continue;
}
}
double f1_29682 = f3403(3300.0, (x_29678 * 1.4), (y_29679 * 2.4), sd_29659); double f22_29683 = f3403(3330.0, ((x_29678 * 2.0) + 2.0), (y_29679 * 3.0), sd_29659); double w_29684 = (line9_29680 + (0.07 * f1_29682)); double band7_29685 = ((0.62 * std::exp((-Jpow((w_29684 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line9_29680 / 0.3), 2.0))))); double core2_29686 = (std::exp((-Jpow((w_29684 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_29678 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_29687 = (num(({ const Value t55936[] = {Value((f22_29683 + (0.3 * f1_29682))), Value((-0.2)), Value(0.35)}; call(G.ease_259, undefined, t55936, uint32_t(3)); })) * std::exp((-Jpow(((line9_29680 - (0.06 * f22_29683)) / 0.07), 2.0)))); double k_29688 = (((band7_29685 + (0.45 * core2_29686)) * ({ double t55939 = (0.22 + (0.55 * num(({ const Value t55937[] = {Value(f1_29682), Value((-0.5)), Value(0.6)}; call(G.ease_259, undefined, t55937, uint32_t(3)); })))); (t55939 + (0.5 * num(({ const Value t55938[] = {Value(f22_29683), Value((-0.1)), Value(0.6)}; call(G.ease_259, undefined, t55938, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_29687)));
(void)({ const double t55940 = 150.0; put(get(im_29662, NM(587), SITE(35136)), Value(o_29681), Value(t55940)); t55940; });
(void)({ const double t55941 = (152.0 - (6.0 * core2_29686)); put(get(im_29662, NM(587), SITE(35137)), Value((o_29681 + 1.0)), Value(t55941)); t55941; });
(void)({ const double t55942 = (170.0 - (40.0 * core2_29686)); put(get(im_29662, NM(587), SITE(35138)), Value((o_29681 + 2.0)), Value(t55942)); t55942; });
(void)({ const double t55943 = (215.0 * (1.0 - std::exp(((-1.3) * k_29688)))); put(get(im_29662, NM(587), SITE(35139)), Value((o_29681 + 3.0)), Value(t55943)); t55943; });
}
} }
} }
if (({ Value t55944 = get(q2_29660, NM(382), SITE(35140)); less(t55944, Value(G.NT_3080), 3); })) {
(void)({ const Value t55945 = get(q2_29660, NM(266), SITE(35141)); ({ const Value t55946[] = {im_29662, Value(0.0), Value(0.0)}; invoke(t55945, NM(593), SITE(35142), t55946, uint32_t(3)); }); });
}
return null;
}
// h4 94620
Value f3407(double i_29731, Value C6_29704) { Globals& G = *now_; 
return ({ const Value t56001[] = {get(C6_29704, NM(50), SITE(35198)), Value(i_29731)}; call(G.hash_260, undefined, t56001, uint32_t(2)); });
}
// own9 97283
double f3514(double j_30624, Value K_30607) { Globals& G = *now_; 
return double(i32((num(({ const Value t57995[] = {get(get(K_30607, NM(150), SITE(36368)), NM(137), SITE(36369)), Value(3701.0), Value(j_30624)}; call(G.hash_260, undefined, t57995, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// at15 98240
Value f3535(double a2_30773, double v_30774, Value l1_30758, Value r12_30759, Value l2_30760, Value r22_30761, Value ya_30762, Value yb_30763, Value yc_30764, Value yd_30765) { Globals& G = *now_; 
return listed({({ const Value t58299[] = {({ const Value t58300[] = {l1_30758, r12_30759, Value(a2_30773)}; call(G.mix3_257, undefined, t58300, uint32_t(3)); }), ({ const Value t58301[] = {l2_30760, r22_30761, Value(a2_30773)}; call(G.mix3_257, undefined, t58301, uint32_t(3)); }), Value(v_30774)}; call(G.mix3_257, undefined, t58299, uint32_t(3)); }), ({ const Value t58302[] = {({ const Value t58303[] = {ya_30762, yb_30763, Value(a2_30773)}; call(G.mix3_257, undefined, t58303, uint32_t(3)); }), ({ const Value t58304[] = {yc_30764, yd_30765, Value(a2_30773)}; call(G.mix3_257, undefined, t58304, uint32_t(3)); }), Value(v_30774)}; call(G.mix3_257, undefined, t58302, uint32_t(3)); })});
}
// plazaCell 99547
Value f3661(Value K_31719, Value P15_31720, Value r_31721, Value i_31722, Value G17_31723, Value X_31724, Value l_31725) { Globals& G = *now_; 
double n3_31726 = ((std::fabs(num(i_31722)) * 4.0) + 11.0); Value f3_31727 = ({ const Value t60553[] = {K_31719}; call(G.near6_2510, undefined, t60553, uint32_t(1)); }); Value u_31728 = ({ const Value t60554[] = {Value(1.0)}; call(r_31721, undefined, t60554, uint32_t(1)); });
if (less(u_31728, Value(0.56), 0)) {
{
(void)({ const Value t60555[] = {K_31719, P15_31720, Value(0.4), Value(({ double t60557 = (num(G17_31723) - 3.0); (t60557 - (6.0 * num(({ const Value t60556[] = {Value(2.0)}; call(r_31721, undefined, t60556, uint32_t(1)); })))); })), Value(n3_31726), X_31724, Value((6.0 + double(i32((num(({ const Value t60558[] = {Value(3.0)}; call(r_31721, undefined, t60558, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3322, undefined, t60555, uint32_t(7)); });
return undefined;
}
}
if (less(u_31728, Value(0.72), 0)) {
{
(void)({ const Value t60559[] = {K_31719, X_31724, G17_31723, Value(function(w3662, "", 0, {K_31719, P15_31720, G17_31723, Value(n3_31726), X_31724, r_31721}, 2)), Value(function(w3663, "", 0, {K_31719, P15_31720, G17_31723, Value(n3_31726), X_31724, r_31721}, 2))}; call(G.pair_3324, undefined, t60559, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t60560 = P15_31720; ({ const Value t60561[] = {Value(0.0), Value(0.0), G17_31723, Value(0.35), ({ const Value t60562[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_31727, undefined, t60562, uint32_t(1)); })}; invoke(t60560, NM(113), SITE(37685), t60561, uint32_t(5)); }); });
{ double e_31729 = 0.0;
for (; (e_31729 < 4.0); (e_31729 = (e_31729 + 1.0))) {
(void)({ const Value t60564[] = {K_31719, P15_31720, Value((3.0 + ((e_31729 * num(G17_31723)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t60565[] = {Value(n3_31726), Value(e_31729)}; call(G.hash_260, undefined, t60565, uint32_t(2)); }))))), (truthy(double(i32(e_31729) & i32(1.0))) ? TX(2332) : TX(2333)), ({ const Value t60566[] = {Value((n3_31726 + e_31729)), Value(6.0)}; call(G.mod2_3296, undefined, t60566, uint32_t(2)); })}; call(G.grow2_3283, undefined, t60564, uint32_t(6)); });
} }
if (less(u_31728, Value(0.86), 0)) {
{
(void)({ const Value t60567 = P15_31720; ({ const Value t60568[] = {listed({listed({Value((num(G17_31723) * 0.4)), Value(0.35)}), listed({Value((num(G17_31723) * 0.44)), Value(4.8)}), listed({Value((num(G17_31723) * 0.5)), Value(5.4)}), listed({Value((num(G17_31723) * 0.53)), Value(3.0)}), listed({Value((num(G17_31723) * 0.6)), Value(4.0)}), listed({Value((num(G17_31723) * 0.56)), Value(0.35)})}), ({ const Value t60569[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_31727, undefined, t60569, uint32_t(1)); })}; invoke(t60567, NM(275), SITE(37686), t60568, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t60570 = P15_31720; ({ const Value t60571[] = {Value((num(G17_31723) * 0.3)), Value(0.35), Value((num(G17_31723) * 0.4)), Value(0.5), ({ const Value t60572[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_31727, undefined, t60572, uint32_t(1)); })}; invoke(t60570, NM(113), SITE(37687), t60571, uint32_t(5)); }); });
{ double e_31730 = 0.0;
for (; (e_31730 < 7.0); (e_31730 = (e_31730 + 1.0))) {
{
double x_31731 = (num(G17_31723) * (0.33 + (0.055 * e_31730))); double k_31732 = (1.4 + (1.1 * Jpow(std::sin(({ double t60574 = (num(get(K_31719, NM(154), SITE(37688))) * 0.7); (t60574 + (e_31730 * 0.9)); })), 2.0)));
(void)({ const Value t60575 = P15_31720; ({ const Value t60576[] = {listed({listed({listed({Value(x_31731), Value(0.8)}), listed({Value(x_31731), Value((0.8 + k_31732))})})}), ({ const Value t60577 = K_31719; ({ const Value t60578[] = {({ const Value t60579 = K_31719; ({ const Value t60580[] = {get(get(K_31719, NM(192), SITE(37689)), NM(303), SITE(37690)), G.WHITE24_3222, Value(0.6)}; invoke(t60579, NM(264), SITE(37691), t60580, uint32_t(3)); }); }), Value(0.7)}; invoke(t60577, NM(263), SITE(37692), t60578, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_31720, NM(265), SITE(37693))))))}; invoke(t60575, NM(276), SITE(37694), t60576, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3661(const Call& c) { (void)c;  return Value(f3661(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// zojo 100382
Value f3735(Value K_32239, Value i_32240, Value T5_32241) { Globals& G = *now_; 
Value P15_32242 = ({ const Value t61951[] = {K_32239, T5_32241}; call(G.at7_3349, undefined, t61951, uint32_t(2)); }); Value s2_32243 = get(i_32240, NM(137), SITE(38362));
(void)({ const Value t61952[] = {K_32239, P15_32242, listed({listed({Value((-17.0)), Value(12.0), TX(2326)}), listed({Value(17.0), Value(13.0), TX(2333)}), listed({Value((-23.0)), Value(11.0), TX(2318)}), listed({Value(23.0), Value(9.0), TX(2326)})}), s2_32243}; call(G.trees_3354, undefined, t61952, uint32_t(4)); });
(void)f3696(K_32239, P15_32242, 0.0, 20.0, made(SHAPE(584), {Value(1.0), TX(2400), Value(1.0)}));
Value f3_32244 = ({ const Value t61953[] = {K_32239}; call(G.near6_2510, undefined, t61953, uint32_t(1)); });
for (Walk t61954(listed({Value((-1.0)), Value(1.0)})); t61954.next();) { Value d_32245 = t61954.now();
{
(void)({ const Value t61955 = P15_32242; ({ const Value t61956[] = {Value(((num(d_32245) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t61957[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32244, undefined, t61957, uint32_t(1)); })}; invoke(t61955, NM(113), SITE(38363), t61956, uint32_t(5)); }); });
(void)({ const Value t61958 = P15_32242; ({ const Value t61959[] = {listed({listed({Value(((num(d_32245) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_32245) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_32245) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_32245) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t61960[] = {element(G.TILE5_3337, 0.0)}; call(f3_32244, undefined, t61960, uint32_t(1)); })}; invoke(t61958, NM(275), SITE(38364), t61959, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3735(const Call& c) { (void)c;  return Value(f3735(c[0], c[1], c[2])); }
// e 104876
Value f3828(Value y_33018, Value d_33019, Value p_33013, double q2_33016, Value out10_33003) { Globals& G = *now_; 
Value v_33020 = ({ const Value t63805[] = {p_33013, add(Value(q2_33016), d_33019)}; call(G.bow2_3475, undefined, t63805, uint32_t(2)); });
return listed({({ Value t63806 = get(p_33013, NM(7), SITE(39308)); add(t63806, Value((num(get(p_33013, NM(160), SITE(39309))) * num(v_33020)))); }), Value((num(y_33018) - num(get(out10_33003, NM(8), SITE(39310))))), ({ Value t63807 = get(p_33013, NM(139), SITE(39311)); add(t63807, Value((num(get(p_33013, NM(146), SITE(39312))) * num(v_33020)))); })});
}
Value w3828(const Call& c) { (void)c; const Value p_33013 = c.fn->held_()[0]; const double q2_33016 = num(c.fn->held_()[1]); const Value out10_33003 = c.fn->held_()[2]; return Value(f3828(c[0], c[1], p_33013, q2_33016, out10_33003)); }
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
// function 106587
Value w4052(const Call& c) { (void)c;   const Value out10_34516 = c.fn->held_()[0];  Value p2_34574 = c[0]; Value o_34575 = c[1]; Value y2_34576 = c[2]; 
return f4040(p2_34574, o_34575, (num(y2_34576) - num(get(p2_34574, NM(221), SITE(41071)))), out10_34516);
}
// mouths 107052
Value f4056(Value sc_34613, Value L3_34614, Value out10_34615) { Globals& G = *now_; 
Value w_34616 = get(sc_34613, NM(4), SITE(41094));
for (Walk t66348(({ const Value t66349[] = {w_34616, ({ Value t66350 = get(out10_34615, NM(78), SITE(41095)); add(t66350, Value((num(get(out10_34615, NM(59), SITE(41096))) / 2.0))); })}; call(G.near10_3633, undefined, t66349, uint32_t(2)); })); t66348.next();) { Value t_34617 = t66348.now();
for (Walk t66351(listed({listed({get(t_34617, NM(78), SITE(41097)), Value(1.0)}), listed({get(t_34617, NM(76), SITE(41098)), Value((-1.0))})})); t66351.next();) { const Value t66352 = listOf(t66351.now()); Value m3_34618 = element(t66352, 0.0); Value dir_34619 = element(t66352, 1.0);
if ((less(m3_34618, get(out10_34615, NM(78), SITE(41099)), 3) && less(m3_34618, ({ Value t66353 = get(out10_34615, NM(78), SITE(41100)); add(t66353, get(out10_34615, NM(59), SITE(41101))); }), 0))) {
(void)f4057(sc_34613, L3_34614, out10_34615, t_34617, m3_34618, dir_34619);
}
}
}
return undefined;
}
// function 107407
Value w4104(const Call& c) { (void)c;     Value v_35042 = c[0]; 
return Value((num(v_35042) / 255.0));
}
// poly2 107544
Value f4119(Value p_35183, Value col_35184, Value L3_35147) { 
return ({ const Value t67308 = L3_35147; ({ const Value t67309[] = {listed({Value(2.0), p_35183, Value(0.0), col_35184})}; invoke(t67308, NM(2), SITE(41550), t67309, uint32_t(1)); }); });
}
// function 109934
Value w4173(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value out10_35325 = c.fn->held_()[2];  Value i_35559 = c[0]; Value X_35560 = c[1]; Value h4_35561 = c[2]; 
for (Walk t67821(listed({listed({L3_35326, Value(0.0)}), listed({R5_35327, Value(1.0)})})); t67821.next();) { const Value t67822 = listOf(t67821.now()); Value e_35562 = element(t67822, 0.0); Value j_35563 = element(t67822, 1.0);
if (less(({ const Value t67823[] = {j_35563}; call(h4_35561, undefined, t67823, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_35564 = ({ double t67825 = (0.5 + (1.5 * num(({ const Value t67824[] = {j_35563, Value(1.0)}; call(h4_35561, undefined, t67824, uint32_t(2)); })))); (t67825 * (less(e_35562, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_35565 = (5.0 + (9.0 * num(({ const Value t67826[] = {j_35563, Value(2.0)}; call(h4_35561, undefined, t67826, uint32_t(2)); }))));
for (Walk t67827(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t67827.next();) { const Value t67828 = listOf(t67827.now()); Value k_35566 = element(t67828, 0.0); Value q3_35567 = element(t67828, 1.0);
(void)({ const Value t67829 = out10_35325; ({ const Value t67830[] = {made(SHAPE(615), {listed({listed({X_35560, e_35562}), listed({add(X_35560, Value((l_35565 * num(k_35566)))), e_35562}), listed({add(X_35560, Value(((l_35565 * num(k_35566)) * 0.7))), add(e_35562, Value(((w_35564 * num(k_35566)) * 0.8)))}), listed({add(X_35560, Value(((l_35565 * num(k_35566)) * 0.35))), add(e_35562, Value((w_35564 * num(k_35566))))})}), ({ const Value t67831[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_35567))))}; call(G.dim8_3669, undefined, t67831, uint32_t(2)); })})}; invoke(t67829, NM(2), SITE(41715), t67830, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t67832[] = {Value(5.0)}; call(h4_35561, undefined, t67832, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t67835 = ((-5.0) + (6.0 * num(({ const Value t67833[] = {Value(6.0)}; call(h4_35561, undefined, t67833, uint32_t(1)); })))); double t67836 = (3.0 + (3.0 * num(({ const Value t67834[] = {Value(7.0)}; call(h4_35561, undefined, t67834, uint32_t(1)); })))); f4137(X_35560, Value(t67835), t67836, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_35325); });
}
return undefined;
}
// under7 110162
double f4206(Value v_35759, double d_35760, double across3_35761) { Globals& G = *now_; 
double W9_35762 = ((2.0 * G.ROWS6_3708) + 1.0); double u_35763 = Jmax(0.0, ({ double t68102 = ((2.0 * G.FEET_3706) - 0.001); Jmin(t68102, ({ double t68101 = (d_35760 / G.STEP10_3707); (t68101 + G.FEET_3706); })); })); double q2_35764 = Jmax(0.0, ({ double t68104 = ((2.0 * G.ROWS6_3708) - 0.001); Jmin(t68104, ({ double t68103 = (across3_35761 / G.APART3_3709); (t68103 + G.ROWS6_3708); })); })); double i_35765 = std::floor(u_35763); double j_35766 = std::floor(q2_35764); double a2_35767 = (u_35763 - i_35765); double b_35768 = (q2_35764 - j_35766); Value F7_35769 = get(v_35759, NM(1764), SITE(41844)); double n3_35770 = ((i_35765 * W9_35762) + j_35766);
return ({ double t68107 = (({ double t68105 = (num(element(F7_35769, n3_35770)) * (1.0 - b_35768)); (t68105 + (num(element(F7_35769, (n3_35770 + 1.0))) * b_35768)); }) * (1.0 - a2_35767)); (t68107 + (({ double t68106 = (num(element(F7_35769, (n3_35770 + W9_35762))) * (1.0 - b_35768)); (t68106 + (num(element(F7_35769, ((n3_35770 + W9_35762) + 1.0))) * b_35768)); }) * a2_35767)); });
}
// frost 110577
Value f4246(Value q2_36206, Value sc_36177) { 
return ({ const Value t68849 = sc_36177; ({ const Value t68850[] = {q2_36206}; invoke(t68849, NM(310), SITE(42191), t68850, uint32_t(1)); }); });
}
// function 112752
Value w4295(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_36476 = c.fn->held_()[0];  Value q2_36488 = c[0]; 
return Value(less(({ const Value t69609[] = {Value((num(get(q2_36488, NM(203), SITE(43096))) - num(h4_36476)))}; call(G.abs10_3787, undefined, t69609, uint32_t(1)); }), Value(0.5), 0));
}
// function 112859
Value w4332(const Call& c) { (void)c;     Value a2_36661 = c[0]; Value b_36662 = c[1]; 
return Value((num(a2_36661) - num(b_36662)));
}
// function 113223
Value w4403(const Call& c) { (void)c;     Value s2_37053 = c[0]; 
return get(s2_37053, NM(127), SITE(43770));
}
// function 113234
Value w4404(const Call& c) { (void)c;   const double nx_36987 = num(c.fn->held_()[0]); Box* y12_37021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_37020 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_37017 = c.fn->held_()[3];   
double a2_37057 = nx_36987; double b2_37058 = 0.0; double u_37059 = nx_36987; double v_37060 = 0.0;
double h5_37061 = ({ Value t70456 = y12_37021->v; (num(t70456) - num(y02_37020->v)); });
for (Walk t70457(l_37017); t70457.next();) { Value e_37062 = t70457.now();
{
double x_37063 = Jmod(num(e_37062), nx_36987); double y_37064 = double(i32((num(e_37062) / nx_36987)) | i32(0.0));
if (less(Value(y_37064), add(y02_37020->v, Value((h5_37061 * 0.68))), 1)) {
{
(void)(a2_37057 = Jmin(a2_37057, x_37063));
(void)(b2_37058 = Jmax(b2_37058, (x_37063 + 1.0)));
}
}
if (less(Value(y_37064), add(y02_37020->v, Value((h5_37061 * 0.4))), 0)) {
{
(void)(u_37059 = Jmin(u_37059, x_37063));
(void)(v_37060 = Jmax(v_37060, (x_37063 + 1.0)));
}
}
}
}
return Value(({ double t70460 = ({ double t70458 = b2_37058; (t70458 - a2_37057); }); (t70460 < (0.42 * ({ double t70459 = v_37060; (t70459 - u_37059); }))); }));
}
// function 113287
Value w4408(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37083 = c.fn->held_()[0]; const Value a2_37081 = c.fn->held_()[1]; const Value b_37082 = c.fn->held_()[2];  Value l_37089 = c[0]; 
return Value(((({ Value t70464 = element(l_37089, 1.0); less(t70464, Value((num(y_37083) - 0.12)), 0); }) && ({ Value t70465 = element(l_37089, 3.0); less(t70465, add(y_37083, Value(0.12)), 1); })) && ({ Value t70467 = ({ const Value t70466[] = {element(l_37089, 0.0), element(l_37089, 2.0), a2_37081, b_37082}; call(G.cross3_3796, undefined, t70466, uint32_t(4)); }); less(t70467, Value((0.8 * (num(b_37082) - num(a2_37081)))), 1); })));
}
// p 114873
Value f4529(double q2_37812, double k_37813, double X_37803, Value o_37804, double r_37806, Value y_37805, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { 
return ({ Value t71996 = add(o_37804, Value(((std::cos(q2_37812) * r_37806) * k_37813))); f4535(Value(X_37803), t71996, add(y_37805, Value(((std::sin(q2_37812) * r_37806) * k_37813))), out10_37722, cache2_37727, sc_37720, S03_37724); });
}
// state4 115334
double f4597(double i_38304, double i0_38291, double i1_38292, Value list5_38290, double G17_38286) { Globals& G = *now_; 
return (((i_38304 < i0_38291) || (i_38304 >= i1_38292)) ? 0.0 : (truthy(({ const Value t72740[] = {list5_38290, Value(((i_38304 + 0.5) * G17_38286)), Value(13.0)}; call(G.clear_377, undefined, t72740, uint32_t(3)); })) ? 2.0 : 1.0));
}
// lev 115569
Value f4648(Value p_38601, Value sc_38537) { Globals& G = *now_; 
return add(({ const Value t73111[] = {sc_38537, get(p_38601, NM(78), SITE(45579))}; call(G.levelOf_3949, undefined, t73111, uint32_t(2)); }), Value(0.02));
}
// function 115584
Value w4655(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38624 = c.fn->held_()[0]; const Value k_38633 = c.fn->held_()[1];  Value q2_38640 = c[0]; Value e_38641 = c[1]; 
return ({ Value t73134 = ({ const Value t73133[] = {element(mid5_38624, e_38641), q2_38640, k_38633}; call(G.mix3_257, undefined, t73133, uint32_t(3)); }); add(t73134, Value((equal(e_38641, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 118675
Value w4692(const Call& c) { (void)c;   const Value z_38838 = c.fn->held_()[0]; const double d_38839 = num(c.fn->held_()[1]); Box* y_38844 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_38746 = c.fn->held_()[3]; const Value high4_38745 = c.fn->held_()[4]; const Value S37_38744 = c.fn->held_()[5];  Value e_38845 = c[0]; 
return Value(({ Value t73465 = f4678(add(z_38838, Value(((d_38839 * num(e_38845)) * 0.6))), A3_38746); f4677(t73465, f4679(y_38844->v, A3_38746), high4_38745, S37_38744); }));
}
// function 118758
Value w4702(const Call& c) { (void)c;     Value v_38931 = c[0]; 
return Value((equal(v_38931, null) ? 0.0 : 1.0));
}
// bone 144402
Value f5063(Value ax2_41167, Value ay2_41168, Value bx3_41169, Value by3_41170, Value l1_41171, Value l2_41172, Value side7_41173) { Globals& G = *now_; 
double dx_41174 = (num(bx3_41169) - num(ax2_41167)); double dy_41175 = (num(by3_41170) - num(ay2_41168)); double d_41176 = ({ double t77727 = dx_41174; Jhypot(t77727, dy_41175); });
double top3_41177 = (num(add(l1_41171, l2_41172)) - 0.003);
if ((d_41176 > top3_41177)) {
{
double f3_41180 = (top3_41177 / d_41176);
(void)(dx_41174 = (dx_41174 * f3_41180));
(void)(dy_41175 = (dy_41175 * f3_41180));
(void)(d_41176 = top3_41177);
}
}
if ((d_41176 < 0.08)) {
{
(void)(d_41176 = 0.08);
(void)(dy_41175 = (-d_41176));
(void)(dx_41174 = 0.0);
}
}
double a2_41178 = ({ double t77731 = ({ double t77730 = ({ double t77728 = (num(l1_41171) * num(l1_41171)); (t77728 - (num(l2_41172) * num(l2_41172))); }); (t77730 + ({ double t77729 = d_41176; (t77729 * d_41176); })); }); (t77731 / (2.0 * d_41176)); }); double h4_41179 = (std::sqrt(Jmax(0.0, ((num(l1_41171) * num(l1_41171)) - (a2_41178 * a2_41178)))) * num(side7_41173));
(void)({ Value t77735 = G.J3_4689; ({ const Value t77734 = add(ax2_41167, Value(({ double t77733 = ({ double t77732 = (dx_41174 * a2_41178); (t77732 - (dy_41175 * h4_41179)); }); (t77733 / d_41176); }))); put(t77735, Value(0.0), t77734); t77734; }); });
(void)({ Value t77739 = G.J3_4689; ({ const Value t77738 = add(ay2_41168, Value(({ double t77737 = ({ double t77736 = (dy_41175 * a2_41178); (t77736 + (dx_41174 * h4_41179)); }); (t77737 / d_41176); }))); put(t77739, Value(1.0), t77738); t77738; }); });
(void)({ Value t77741 = G.J3_4689; ({ const Value t77740 = add(ax2_41167, Value(dx_41174)); put(t77741, Value(2.0), t77740); t77740; }); });
(void)({ Value t77743 = G.J3_4689; ({ const Value t77742 = add(ay2_41168, Value(dy_41175)); put(t77743, Value(3.0), t77742); t77742; }); });
return undefined;
}
Value w5063(const Call& c) { (void)c;  return Value(f5063(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 158384
Value w5165(const Call& c) { (void)c;   const Value x_41870 = c.fn->held_()[0];  Value y_41871 = c[0]; 
return Value(({ Value t79049 = get(y_41871, NM(202), SITE(49044)); equal(t79049, get(x_41870, NM(202), SITE(49045))); }));
}
// function 158751
Value w5191(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41947 = c.fn->held_()[0]; const Value s2_41946 = c.fn->held_()[1];  Value k2_41954 = c[0]; 
return ({ const bool t79310 = ({ Value t79309 = get(element(G.KITS_122, k2_41954), NM(6), SITE(49354)); equal(t79309, get(c2_41947, NM(141), SITE(49355))); }); !t79310 ? Value(t79310) : element(f5218(s2_41946), k2_41954); });
}
// begin4 159809
Value f5291(Value s2_42231, Box* CATCH_42201, Value D10_42196, Box* SPARE_42203, Box* TELL_42202, Box* FIXED_42204) { 
if (truthy(get(s2_42231, NM(2062), SITE(50038)))) {
return undefined;
}
bool early2_42232 = less(get(s2_42231, NM(1981), SITE(50039)), CATCH_42201->v, 2);
(void)({ const Value t80020 = made(SHAPE(781), {Value((({ Value t80019 = (early2_42232 ? Value((num(get(s2_42231, NM(422), SITE(50040))) - 1.0)) : get(s2_42231, NM(422), SITE(50041))); (num(t80019) * num(get(D10_42196, NM(2074), SITE(50042)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_42231, NM(2062), t80020, SITE(50043)); t80020; });
if ((early2_42232 && less(get(s2_42231, NM(1981), SITE(50044)), Value(1.0), 1))) {
{
const Value t80021 = f5289(get(s2_42231, NM(1981), SITE(50045)), SPARE_42203, TELL_42202, FIXED_42204); needObject(t80021); Value plan9_42233 = get(t80021, NM(474), SITE(50046)); Value gone2_42234 = get(t80021, NM(1070), SITE(50047));
(void)({ const Value t80022 = plan9_42233; set(get(s2_42231, NM(2062), SITE(50048)), NM(474), t80022, SITE(50049)); t80022; });
for (Walk t80023(gone2_42234); t80023.next();) { Value id_42235 = t80023.now();
(void)({ const Value t80024 = TX(2); put(get(get(s2_42231, NM(2062), SITE(50050)), NM(1983), SITE(50051)), id_42235, t80024); t80024; });
}
if (truthy(({ const Value t80025 = gone2_42234; ({ const Value t80026[] = {TX(3044)}; invoke(t80025, NM(306), SITE(50052), t80026, uint32_t(1)); }); }))) {
(void)({ const double t80027 = 0.0; set(get(get(s2_42231, NM(2062), SITE(50053)), NM(202), SITE(50054)), NM(299), Value(t80027), SITE(50055)); t80027; });
}
}
}
if (!early2_42232) {
{
(void)({ const Value t80028 = D10_42196; ({ const Value t80029[] = {s2_42231, TX(3050)}; invoke(t80028, NM(507), SITE(50056), t80029, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5291(const Call& c) { (void)c; Box* CATCH_42201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1]; Box* SPARE_42203 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_42202 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_42204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5291(c[0], CATCH_42201, D10_42196, SPARE_42203, TELL_42202, FIXED_42204)); }
// mayEnter 161970
Value f5443(Value s2_42757, Value key7_42758, Value ref_42759) { Globals& G = *now_; 
Value q2_42760 = f5435(s2_42757, key7_42758);
if (!truthy(q2_42760)) {
return made(SHAPE(830), {TX(3359)});
}
if (truthy(get(q2_42760, NM(1054), SITE(51452)))) {
return made(SHAPE(831), {TX(2), null, q2_42760, Value(array())});
}
Value drive3_42761 = (truthy(({ const Value t81635 = Value(toStr(ref_42759)); ({ const Value t81636[] = {TX(2273)}; invoke(t81635, NM(380), SITE(51455), t81636, uint32_t(1)); }); })) ? ({ Value t81634 = get(s2_42757, NM(2111), SITE(51453)); element(t81634, num(element(({ const Value t81632 = Value(toStr(ref_42759)); ({ const Value t81633[] = {TX(129)}; invoke(t81632, NM(20), SITE(51454), t81633, uint32_t(1)); }); }), 1.0))); }) : null);
if (truthy(({ const Value t81637 = drive3_42761; !truthy(t81637) ? t81637 : Value(!equal(get(drive3_42761, NM(214), SITE(51456)), key7_42758)); }))) {
return made(SHAPE(830), {TX(3360)});
}
Value car3_42762 = (truthy(drive3_42761) ? ({ const Value t81638[] = {s2_42757, drive3_42761}; call(G.lent_5281, undefined, t81638, uint32_t(2)); }) : (equal(ref_42759, TX(3361)) ? get(s2_42757, NM(2105), SITE(51457)) : ({ const Value t81639[] = {s2_42757, ref_42759}; call(G.own8_5174, undefined, t81639, uint32_t(2)); })));
if (!truthy(car3_42762)) {
return made(SHAPE(830), {TX(3362)});
}
double et_42763 = ({ Value t81641 = ({ const Value t81640[] = {car3_42762}; call(G.expected_5167, undefined, t81640, uint32_t(1)); }); Jmin(num(t81641), (f5343(car3_42762, undefined, undefined) * 1.0)); }); Value all6_42764 = ({ Arr* t81642 = array(2); t81642->push(Value(et_42763)); spread(t81642, ({ const Value t81647 = ({ const Value t81645 = ({ const Value t81643 = get(car3_42762, NM(1993), SITE(51458)); ({ const Value t81644[] = {Value(function(w5444, "", 1, {}, 2))}; invoke(t81643, NM(53), SITE(51459), t81644, uint32_t(1)); }); }); ({ const Value t81646[] = {Value(function(w5445, "", 1, {}, 2))}; invoke(t81645, NM(16), SITE(51460), t81646, uint32_t(1)); }); }); ({ const Value t81648[] = {Value((-8.0))}; invoke(t81647, NM(232), SITE(51461), t81648, uint32_t(1)); }); })); Value{t81642}; }); double quick2_42765 = (num(({ const Value t81649 = global(NM(14), SITE(51462)); ({ Arr* t81650 = array(1); spread(t81650, all6_42764); const Value t81650r = invoke(t81649, NM(252), SITE(51463), t81650->a, uint32_t(t81650->n)); keep(t81650); t81650r; }); })) * 0.997);
Value off3_42766 = TX(2);
if (less(get(s2_42757, NM(1966), SITE(51464)), Value(0.0), 0)) {
(void)(off3_42766 = TX(3363));
} else {
if ((equal(get(q2_42760, NM(293), SITE(51465)), TX(3034)) && less(get(s2_42757, NM(2036), SITE(51466)), Value(1.0), 0))) {
(void)(off3_42766 = TX(2997));
} else {
if (truthy(({ const bool t81652 = equal(get(q2_42760, NM(293), SITE(51467)), TX(3034)); !t81652 ? Value(t81652) : ({ const Value t81651 = get(s2_42757, NM(2103), SITE(51468)); truthy(t81651) ? t81651 : get(s2_42757, NM(2104), SITE(51469)); }); }))) {
(void)(off3_42766 = TX(3364));
} else {
if (truthy(({ const bool t81653 = !equal(get(q2_42760, NM(293), SITE(51470)), TX(3034)); !t81653 ? Value(t81653) : get(s2_42757, NM(2104), SITE(51471)); }))) {
(void)(off3_42766 = TX(3365));
} else {
if (!truthy(({ const Value t81654[] = {s2_42757, car3_42762}; call(G.ready6_5171, undefined, t81654, uint32_t(2)); }))) {
(void)(off3_42766 = (({ Value t81656 = get(car3_42762, NM(581), SITE(51473)); less(t81656, ({ const Value t81655[] = {s2_42757}; call(G.stamp2_5173, undefined, t81655, uint32_t(1)); }), 1); }) ? TX(2938) : (truthy(get(car3_42762, NM(1995), SITE(51472))) ? TX(3366) : TX(3017))));
} else {
if (less(get(get(car3_42762, NM(1755), SITE(51474)), NM(12), SITE(51475)), Value(4.0), 2)) {
(void)(off3_42766 = TX(3367));
} else {
if (truthy(({ const Value t81659 = get(q2_42760, NM(1431), SITE(51476)); !truthy(t81659) ? t81659 : Value(!truthy(({ const Value t81657 = get(q2_42760, NM(1431), SITE(51477)); ({ const Value t81658[] = {get(car3_42762, NM(141), SITE(51478))}; invoke(t81657, NM(306), SITE(51479), t81658, uint32_t(1)); }); }))); }))) {
(void)(off3_42766 = TX(3368));
} else {
if (truthy(({ const Value t81660 = get(q2_42760, NM(608), SITE(51480)); !truthy(t81660) ? t81660 : Value(less(Value(quick2_42765), get(q2_42760, NM(608), SITE(51481)), 0)); }))) {
(void)(off3_42766 = glue({TX(3369)}));
} else {
if (truthy(({ const Value t81661 = get(q2_42760, NM(609), SITE(51482)); !truthy(t81661) ? t81661 : Value(less(Value(quick2_42765), get(q2_42760, NM(609), SITE(51483)), 1)); }))) {
(void)(off3_42766 = TX(3370));
} else {
if (truthy(({ const Value t81666 = ({ const Value t81665 = get(q2_42760, NM(2136), SITE(51484)); !truthy(t81665) ? t81665 : ({ Value t81663; t81663 = ({ const Value t81664 = get(get(s2_42757, NM(2006), SITE(51485)), NM(664), SITE(51486)); if (t81664.none()) goto L81662; element(t81664, get(q2_42760, NM(2136), SITE(51487))); }); L81662: t81663; }); }); !truthy(t81666) ? t81666 : Value(!truthy(drive3_42761)); }))) {
(void)(off3_42766 = TX(3371));
} else {
if (truthy(({ const Value t81670 = ({ const Value t81668 = ({ const Value t81667 = get(q2_42760, NM(266), SITE(51488)); !truthy(t81667) ? t81667 : Value(!truthy(drive3_42761)); }); !truthy(t81668) ? t81668 : Value(!equal(ref_42759, TX(3361))); }); !truthy(t81670) ? t81670 : Value(({ Value t81669 = get(get(q2_42760, NM(266), SITE(51489)), NM(1072), SITE(51490)); !equal(t81669, get(car3_42762, NM(50), SITE(51491))); })); }))) {
(void)(off3_42766 = TX(3372));
} else {
if (truthy(({ const Value t81671 = get(q2_42760, NM(266), SITE(51492)); !truthy(t81671) ? t81671 : Value(equal(ref_42759, TX(3361))); }))) {
(void)(off3_42766 = TX(3373));
} else {
if (truthy(({ const bool t81673 = equal(get(q2_42760, NM(1810), SITE(51493)), TX(223)); !t81673 ? Value(t81673) : ({ const Value t81672[] = {get(car3_42762, NM(141), SITE(51494))}; call(G.noRoof_5277, undefined, t81672, uint32_t(1)); }); }))) {
(void)(off3_42766 = (equal(get(({ Value t81674 = G.CARS4_5070; element(t81674, get(car3_42762, NM(141), SITE(51495))); }), NM(57), SITE(51496)), TX(3097)) ? TX(3374) : TX(3375)));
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
Value miss_42767 = ({ Value t81676 = ({ const Value t81675[] = {car3_42762, Value(quick2_42765)}; call(G.trapOf_5157, undefined, t81675, uint32_t(2)); }); f5344(s2_42757, car3_42762, Value(quick2_42765), t81676, Value((!truthy(get(car3_42762, NM(2030), SITE(51497))) && !truthy(drive3_42761)))); }); Value parts4_42768 = (truthy(drive3_42761) ? Value(array()) : ({ const Value t81681 = listed({listed({TX(3376), get(q2_42760, NM(2096), SITE(51498))}), listed({TX(3377), (truthy(({ const Value t81678[] = {s2_42757, q2_42760, car3_42762}; call(G.isThere_5278, undefined, t81678, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81677 = get(q2_42760, NM(2173), SITE(51499)); truthy(t81677) ? t81677 : Value(0.0); }))}), listed({TX(41), (truthy(({ const Value t81680[] = {s2_42757, q2_42760, car3_42762}; call(G.isThere_5278, undefined, t81680, uint32_t(3)); })) ? Value(0.0) : ({ const Value t81679[] = {q2_42760, car3_42762}; call(G.tripFuel_5279, undefined, t81679, uint32_t(2)); }))})}); ({ const Value t81682[] = {Value(function(w5446, "", 1, {}, 2))}; invoke(t81681, NM(53), SITE(51500), t81682, uint32_t(1)); }); })); Value fee_42769 = ({ const Value t81683[] = {({ const Value t81684 = parts4_42768; ({ const Value t81685[] = {Value(function(w5447, "", 1, {}, 2))}; invoke(t81684, NM(16), SITE(51501), t81685, uint32_t(1)); }); })}; call(G.sum3_5058, undefined, t81683, uint32_t(1)); });
if (truthy(({ const bool t81686 = !truthy(off3_42766); !t81686 ? Value(t81686) : lengthOf(miss_42767, SITE(51502)); }))) {
(void)(off3_42766 = glue({get(({ Value t81687 = G.GEAR_5175; element(t81687, element(miss_42767, 0.0)); }), NM(65), SITE(51503)), TX(3378), get(({ Value t81688 = G.GEAR_5175; element(t81688, element(miss_42767, 0.0)); }), NM(2133), SITE(51504)), TX(3379)}));
}
if ((!truthy(off3_42766) && less(get(s2_42757, NM(1966), SITE(51505)), fee_42769, 0))) {
(void)(off3_42766 = TX(3272));
}
bool must_42770 = ((!!truthy(({ Value t81690; t81690 = ({ const Value t81691 = get(s2_42757, NM(2038), SITE(51506)); if (t81691.none()) goto L81689; get(t81691, NM(132), SITE(51507)); }); L81689: t81690; })) && ({ Value t81692 = get(get(s2_42757, NM(2038), SITE(51508)), NM(132), SITE(51509)); equal(t81692, get(car3_42762, NM(50), SITE(51510))); })) && equal(get(q2_42760, NM(293), SITE(51511)), TX(3033)));
if (((!truthy(off3_42766) && must_42770) && ({ Value t81694 = get(s2_42757, NM(2108), SITE(51512)); less(t81694, ({ const Value t81693[] = {s2_42757}; call(G.stamp2_5173, undefined, t81693, uint32_t(1)); }), 1); }))) {
(void)(off3_42766 = TX(3380));
}
if (truthy(({ const Value t81698 = ({ const Value t81697 = ({ const bool t81695 = !truthy(off3_42766); !t81695 ? Value(t81695) : get(q2_42760, NM(266), SITE(51513)); }); !truthy(t81697) ? t81697 : Value(({ Value t81696 = get(s2_42757, NM(1966), SITE(51514)); less(t81696, get(get(q2_42760, NM(266), SITE(51515)), NM(2145), SITE(51516)), 0); })); }); !truthy(t81698) ? t81698 : Value(!truthy(get(get(q2_42760, NM(266), SITE(51517)), NM(957), SITE(51518)))); }))) {
(void)(off3_42766 = TX(3381));
}
return made(SHAPE(832), {off3_42766, q2_42760, car3_42762, drive3_42761, miss_42767, fee_42769, parts4_42768, Value(must_42770)});
}
// function 162057
Value w5449(const Call& c) { (void)c;     Value x_42788 = c[0]; 
return get(x_42788, NM(146), SITE(51712));
}
// function 162891
Value w5533(const Call& c) { (void)c;   const Value car3_43091 = c.fn->held_()[0];  Value l_43094 = c[0]; 
return f5532(get(l_43094, NM(1072), SITE(53158)));
}
// function 164088
Value w5652(const Call& c) { (void)c;     Value p3_43467 = c[0]; 
(void)({ const Value t84217 = p3_43467; ({ const Value t84218[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3955)}; invoke(t84217, NM(254), SITE(53832), t84218, uint32_t(2)); }); });
(void)({ const Value t84219 = p3_43467; ({ const Value t84220[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1783), Value(0.01)}; invoke(t84219, NM(196), SITE(53833), t84220, uint32_t(7)); }); });
return undefined;
}
// still9 166119
Value f5796(Value x_44018, Value V5_44019, Value P15_44020, Value s2_44021) { Globals& G = *now_; 
const Value t85381 = V5_44019; needObject(t85381); Value k_44022 = get(t85381, NM(164), SITE(54526)); Value X_44023 = get(t85381, NM(114), SITE(54527)); Value g_44024 = get(t85381, NM(8), SITE(54528)); Value w_44025 = get(t85381, NM(4), SITE(54529)); Value h4_44026 = get(t85381, NM(203), SITE(54530)); Value B13_44027 = get(V5_44019, NM(119), SITE(54531)); Value p_44028 = ({ const Value t85382[] = {x_44018, k_44022}; construct(G.Pen2_1764, t85382, uint32_t(2)); }); Value R5_44029 = ({ const Value t85383[] = {Value(17.0)}; call(G.rng4_5473, undefined, t85383, uint32_t(1)); }); Value D10_44030 = ({ Value t85384 = G.PLACES6_5481; element(t85384, get(P15_44020, NM(1071), SITE(54532))); }); const Value t85386 = ({ const Value t85385[] = {s2_44021, Value((equal(get(P15_44020, NM(1071), SITE(54533)), TX(3387)) ? 0.56 : 0.0))}; call(G.light4_5483, undefined, t85385, uint32_t(2)); }); needObject(t85386); Value d_44031 = get(t85386, NM(248), SITE(54534)); Value dim15_44032 = get(t85386, NM(280), SITE(54535)); Value up6_44033 = get(t85386, NM(664), SITE(54536)); Value lo_44034 = get(t85386, NM(608), SITE(54537)); double L3_44035 = (num(w_44025) / num(k_44022)); bool sn_44036 = equal(get(s2_44021, NM(520), SITE(54538)), Value(2.0)); Value hz_44037 = get(s2_44021, NM(1384), SITE(54539));
Value G17_44038 = undefined;
(void)(G17_44038 = ({ const Value t85387 = x_44018; ({ const Value t85388[] = {Value(0.0), Value(0.0), Value(0.0), B13_44027}; invoke(t85387, NM(295), SITE(54540), t85388, uint32_t(4)); }); }));
(void)({ const Value t85389 = G17_44038; ({ const Value t85390[] = {Value(0.0), ({ const Value t85391[] = {up6_44033}; call(G.css11_5479, undefined, t85391, uint32_t(1)); })}; invoke(t85389, NM(45), SITE(54541), t85390, uint32_t(2)); }); });
(void)({ const Value t85392 = G17_44038; ({ const Value t85393[] = {Value(1.0), ({ const Value t85394[] = {lo_44034}; call(G.css11_5479, undefined, t85394, uint32_t(1)); })}; invoke(t85392, NM(45), SITE(54542), t85393, uint32_t(2)); }); });
(void)({ const Value t85395 = G17_44038; set(x_44018, NM(27), t85395, SITE(54543)); t85395; });
(void)({ const Value t85396 = x_44018; ({ const Value t85397[] = {Value(0.0), Value(0.0), w_44025, B13_44027}; invoke(t85396, NM(46), SITE(54544), t85397, uint32_t(4)); }); });
if ((less(d_44031, Value(0.35), 0) && !truthy(get(s2_44021, NM(520), SITE(54545))))) {
{ double n3_44045 = 0.0;
for (; (n3_44045 < 40.0); (n3_44045 = (n3_44045 + 1.0))) {
{
(void)({ const Value t85400 = glue({TX(3843), Value(({ double t85399 = ((0.35 - num(d_44031)) * 2.0); (t85399 * num(call(R5_44029, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_44018, NM(27), t85400, SITE(54546)); t85400; });
(void)({ const Value t85401 = x_44018; ({ const Value t85402[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(w_44025))), Value(((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(B13_44027)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t85401, NM(46), SITE(54547), t85402, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_44021, NM(520), SITE(54548))) && less(d_44031, Value(0.3), 0))) {
(void)({ const Value t85403 = p_44028; ({ const Value t85404[] = {({ const Value t85405[] = {Value((num(get(P15_44020, NM(204), SITE(54549))) - 0.9))}; call(X_44023, undefined, t85405, uint32_t(1)); }), Value(Jmax(18.0, (num(B13_44027) - (3.5 * num(k_44022))))), Value(function(w5797, "", 1, {up6_44033}, 2))}; invoke(t85403, NM(54), SITE(54550), t85404, uint32_t(3)); }); });
}
if (!equal(get(D10_44030, NM(57), SITE(54551)), TX(3387))) {
(void)({ const Value t85406 = p_44028; ({ const Value t85407[] = {Value(0.0), B13_44027, Value(function(w5798, "", 1, {Value(L3_44035), dim15_44032, Value(sn_44036), d_44031, R5_44029, hz_44037}, 2))}; invoke(t85406, NM(54), SITE(54552), t85407, uint32_t(3)); }); });
}
const Value t85408 = listOf(get(P15_44020, NM(473), SITE(54553))); Value a0_44041 = element(t85408, 0.0); Value a1_44042 = element(t85408, 1.0); double W9_44044 = (num(a1_44042) - num(a0_44041));
if (equal(get(D10_44030, NM(57), SITE(54554)), TX(983))) {
{
(void)f5804(Value(function(w5805, "", 1, {Value(W9_44044), dim15_44032, D10_44030, R5_44029, Value(sn_44036), d_44031}, 2)), p_44028, X_44023, a0_44041, B13_44027);
(void)f5803(TX(4156), Value(function(w5809, "", 1, {dim15_44032, D10_44030}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4157), Value(function(w5810, "", 1, {dim15_44032, D10_44030, d_44031}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4158), Value(function(w5811, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(1839), Value(function(w5812, "", 1, {dim15_44032, D10_44030}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4159), Value(function(w5813, "", 1, {d_44031, dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
} else {
if (equal(get(D10_44030, NM(57), SITE(54555)), TX(4161))) {
{
(void)f5804(Value(function(w5814, "", 1, {Value(W9_44044), R5_44029, dim15_44032, D10_44030}, 2)), p_44028, X_44023, a0_44041, B13_44027);
(void)f5803(TX(4162), Value(function(w5815, "", 1, {dim15_44032, D10_44030}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4163), Value(function(w5816, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4164), Value(function(w5817, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(1896), Value(function(w5818, "", 1, {dim15_44032, R5_44029}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
} else {
if (equal(get(D10_44030, NM(57), SITE(54556)), TX(2045))) {
{
(void)f5804(Value(function(w5819, "", 1, {Value(W9_44044), dim15_44032, D10_44030}, 2)), p_44028, X_44023, a0_44041, B13_44027);
(void)f5803(TX(1839), Value(function(w5820, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(2234), Value(function(w5821, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4165), Value(function(w5823, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
}
}
}
if (equal(get(D10_44030, NM(57), SITE(54557)), TX(3387))) {
(void)({ const Value t85409 = p_44028; ({ const Value t85410[] = {Value(0.0), B13_44027, Value(function(w5825, "", 1, {Value(L3_44035), dim15_44032, R5_44029, d_44031}, 2))}; invoke(t85409, NM(54), SITE(54558), t85410, uint32_t(3)); }); });
}
(void)f5803(TX(984), Value(function(w5826, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4166), Value(function(w5827, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4167), Value(function(w5831, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
if (equal(get(D10_44030, NM(57), SITE(54559)), TX(983))) {
{
(void)f5803(TX(1613), Value(function(w5832, "", 1, {dim15_44032, D10_44030, s2_44021}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
(void)f5803(TX(4160), Value(function(w5833, "", 1, {dim15_44032}, 2)), p_44028, X_44023, B13_44027, k_44022, P15_44020);
}
}
if (equal(get(D10_44030, NM(57), SITE(54560)), TX(983))) {
(void)({ const Value t85411 = p_44028; ({ const Value t85412[] = {({ const Value t85413[] = {get(P15_44020, NM(2172), SITE(54561))}; call(X_44023, undefined, t85413, uint32_t(1)); }), B13_44027, Value(function(w5835, "", 1, {Value(L3_44035), X_44023, P15_44020, k_44022, dim15_44032, D10_44030, Value(sn_44036), d_44031}, 2))}; invoke(t85411, NM(54), SITE(54562), t85412, uint32_t(3)); }); });
}
(void)(G17_44038 = ({ const Value t85414 = x_44018; ({ const Value t85415[] = {Value(0.0), B13_44027, Value(0.0), g_44024}; invoke(t85414, NM(295), SITE(54563), t85415, uint32_t(4)); }); }));
(void)({ const Value t85416 = G17_44038; ({ const Value t85417[] = {Value(0.0), ({ const Value t85418[] = {({ const Value t85419[] = {({ const Value t85420[] = {get(D10_44030, NM(392), SITE(54564))}; call(G.hex12_5480, undefined, t85420, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc16_5478, undefined, t85419, uint32_t(3)); })}; call(dim15_44032, undefined, t85418, uint32_t(1)); })}; invoke(t85416, NM(45), SITE(54565), t85417, uint32_t(2)); }); });
(void)({ const Value t85421 = G17_44038; ({ const Value t85422[] = {Value(1.0), ({ const Value t85423[] = {get(D10_44030, NM(392), SITE(54566))}; call(dim15_44032, undefined, t85423, uint32_t(1)); })}; invoke(t85421, NM(45), SITE(54567), t85422, uint32_t(2)); }); });
(void)({ const Value t85424 = G17_44038; set(x_44018, NM(27), t85424, SITE(54568)); t85424; });
(void)({ const Value t85425 = x_44018; ({ const Value t85426[] = {Value(0.0), B13_44027, w_44025, Value((num(g_44024) - num(B13_44027)))}; invoke(t85425, NM(46), SITE(54569), t85426, uint32_t(4)); }); });
{ double n3_44147 = 0.0;
for (; (n3_44147 < (L3_44035 * 26.0)); (n3_44147 = (n3_44147 + 1.0))) {
{
(void)({ const Value t85431 = ({ const Value t85428[] = {({ const Value t85429[] = {({ const Value t85430[] = {get(D10_44030, NM(392), SITE(54570))}; call(G.hex12_5480, undefined, t85430, uint32_t(1)); }), (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc16_5478, undefined, t85429, uint32_t(3)); }), Value(0.7)}; call(dim15_44032, undefined, t85428, uint32_t(2)); }); set(x_44018, NM(27), t85431, SITE(54571)); t85431; });
(void)({ const Value t85432 = x_44018; ({ const Value t85433[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(w_44025))), add(B13_44027, Value(({ Value t85434 = call(R5_44029, undefined, nullptr, uint32_t(0)); (num(t85434) * (num(g_44024) - num(B13_44027))); }))), Value(1.6), Value(1.1)}; invoke(t85432, NM(46), SITE(54572), t85433, uint32_t(4)); }); });
}
} }
(void)({ const Value t85435 = TX(4168); set(x_44018, NM(27), t85435, SITE(54573)); t85435; });
(void)({ const Value t85436 = x_44018; invoke(t85436, NM(180), SITE(54574), nullptr, uint32_t(0)); });
(void)({ const Value t85437 = x_44018; ({ const Value t85438[] = {({ const Value t85439[] = {add(get(P15_44020, NM(160), SITE(54575)), Value(0.8))}; call(X_44023, undefined, t85439, uint32_t(1)); }), Value((num(g_44024) - (0.17 * num(k_44022)))), Value((0.3 * num(k_44022))), Value((0.05 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85437, NM(181), SITE(54576), t85438, uint32_t(7)); }); });
(void)({ const Value t85440 = x_44018; ({ const Value t85441[] = {({ const Value t85442[] = {add(get(P15_44020, NM(160), SITE(54577)), Value(1.1))}; call(X_44023, undefined, t85442, uint32_t(1)); }), Value((num(g_44024) - (0.13 * num(k_44022)))), Value((0.12 * num(k_44022))), Value((0.03 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85440, NM(181), SITE(54578), t85441, uint32_t(7)); }); });
(void)({ const Value t85443 = x_44018; invoke(t85443, NM(182), SITE(54579), nullptr, uint32_t(0)); });
(void)({ const Value t85444 = p_44028; ({ const Value t85445[] = {Value(0.0), B13_44027, Value(function(w5836, "", 1, {Value(L3_44035), R5_44029, dim15_44032, Value(sn_44036)}, 2))}; invoke(t85444, NM(54), SITE(54580), t85445, uint32_t(3)); }); });
if (equal(get(s2_44021, NM(520), SITE(54581)), Value(1.0))) {
for (Walk t85446(listed({listed({Value((num(get(P15_44020, NM(160), SITE(54582))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_44020, NM(204), SITE(54583))) - 0.8)), Value(0.3)}), listed({add(get(P15_44020, NM(158), SITE(54584)), Value(0.7)), Value(0.35)})})); t85446.next();) { const Value t85447 = listOf(t85446.now()); Value a2_44150 = element(t85447, 0.0); Value r_44151 = element(t85447, 1.0);
{
(void)({ const Value t85450 = ({ const Value t85448[] = {({ const Value t85449[] = {lo_44034, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc16_5478, undefined, t85449, uint32_t(3)); }), Value(0.5)}; call(G.css11_5479, undefined, t85448, uint32_t(2)); }); set(x_44018, NM(27), t85450, SITE(54585)); t85450; });
(void)({ const Value t85451 = x_44018; invoke(t85451, NM(180), SITE(54586), nullptr, uint32_t(0)); });
(void)({ const Value t85452 = x_44018; ({ const Value t85453[] = {({ const Value t85454[] = {a2_44150}; call(X_44023, undefined, t85454, uint32_t(1)); }), Value((num(g_44024) - (0.12 * num(k_44022)))), Value((num(r_44151) * num(k_44022))), Value((0.05 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85452, NM(181), SITE(54587), t85453, uint32_t(7)); }); });
(void)({ const Value t85455 = x_44018; invoke(t85455, NM(182), SITE(54588), nullptr, uint32_t(0)); });
}
}
}
if (sn_44036) {
{
(void)({ const Value t85457 = ({ const Value t85456[] = {TX(4169), Value(0.82)}; call(dim15_44032, undefined, t85456, uint32_t(2)); }); set(x_44018, NM(27), t85457, SITE(54589)); t85457; });
(void)({ const Value t85458 = x_44018; ({ const Value t85459[] = {Value(0.0), B13_44027, w_44025, Value(((num(g_44024) - num(B13_44027)) * 0.42))}; invoke(t85458, NM(46), SITE(54590), t85459, uint32_t(4)); }); });
}
}
(void)(G17_44038 = ({ const Value t85460 = x_44018; ({ const Value t85461[] = {Value(0.0), g_44024, Value(0.0), h4_44026}; invoke(t85460, NM(295), SITE(54591), t85461, uint32_t(4)); }); }));
(void)({ const Value t85462 = G17_44038; ({ const Value t85463[] = {Value(0.0), ({ const Value t85464[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_44032, undefined, t85464, uint32_t(1)); })}; invoke(t85462, NM(45), SITE(54592), t85463, uint32_t(2)); }); });
(void)({ const Value t85465 = G17_44038; ({ const Value t85466[] = {Value(1.0), ({ const Value t85467[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_44032, undefined, t85467, uint32_t(1)); })}; invoke(t85465, NM(45), SITE(54593), t85466, uint32_t(2)); }); });
(void)({ const Value t85468 = G17_44038; set(x_44018, NM(27), t85468, SITE(54594)); t85468; });
(void)({ const Value t85469 = x_44018; ({ const Value t85470[] = {Value(0.0), g_44024, w_44025, Value((num(h4_44026) - num(g_44024)))}; invoke(t85469, NM(46), SITE(54595), t85470, uint32_t(4)); }); });
(void)({ const Value t85472 = ({ const Value t85471[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_44032, undefined, t85471, uint32_t(1)); }); set(x_44018, NM(27), t85472, SITE(54596)); t85472; });
(void)({ const Value t85473 = x_44018; ({ const Value t85474[] = {Value(0.0), g_44024, w_44025, Value((0.08 * num(k_44022)))}; invoke(t85473, NM(46), SITE(54597), t85474, uint32_t(4)); }); });
{ double n3_44152 = 0.0;
for (; (n3_44152 < (L3_44035 * 9.0)); (n3_44152 = (n3_44152 + 1.0))) {
{
(void)({ const Value t85477 = ({ const Value t85476[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_44032, undefined, t85476, uint32_t(2)); }); set(x_44018, NM(27), t85477, SITE(54598)); t85477; });
(void)({ const Value t85478 = x_44018; invoke(t85478, NM(180), SITE(54599), nullptr, uint32_t(0)); });
(void)({ const Value t85479 = x_44018; ({ const Value t85480[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * num(w_44025))), add(g_44024, Value(((0.12 + (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_44022)))), Value(((0.02 + (num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_44022))), Value((0.02 * num(k_44022))), Value(0.0), Value(0.0), G.TAU72_5469}; invoke(t85479, NM(181), SITE(54600), t85480, uint32_t(7)); }); });
(void)({ const Value t85481 = x_44018; invoke(t85481, NM(182), SITE(54601), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t85483 = ({ const Value t85482[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_44032, undefined, t85482, uint32_t(2)); }); set(x_44018, NM(27), t85483, SITE(54602)); t85483; });
(void)({ const Value t85484 = x_44018; ({ const Value t85485[] = {Value(0.0), g_44024, w_44025, Value(1.0)}; invoke(t85484, NM(46), SITE(54603), t85485, uint32_t(4)); }); });
return undefined;
}
Value w5796(const Call& c) { (void)c;  return Value(f5796(c[0], c[1], c[2], c[3])); }
// function 166326
Value w5826(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44132 = c[0]; 
(void)({ const Value t85852 = p2_44132; ({ const Value t85853[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t85854[] = {TX(3905)}; call(dim15_44032, undefined, t85854, uint32_t(1)); }), Value(0.04)}; invoke(t85852, NM(204), SITE(54757), t85853, uint32_t(3)); }); });
(void)({ const Value t85855 = p2_44132; ({ const Value t85856[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t85857[] = {TX(3905)}; call(dim15_44032, undefined, t85857, uint32_t(1)); }), Value(0.04)}; invoke(t85855, NM(204), SITE(54758), t85856, uint32_t(3)); }); });
(void)({ const Value t85858 = p2_44132; ({ const Value t85859[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t85860[] = {TX(4225)}; call(dim15_44032, undefined, t85860, uint32_t(1)); }), G.INK12_5472, Value(0.02)}; invoke(t85858, NM(158), SITE(54759), t85859, uint32_t(7)); }); });
(void)({ const Value t85861 = p2_44132; ({ const Value t85862[] = {TX(4226), Value(0.4), Value(1.06), Value(0.1), TX(4227)}; invoke(t85861, NM(153), SITE(54760), t85862, uint32_t(5)); }); });
(void)({ const Value t85863 = p2_44132; ({ const Value t85864[] = {TX(4228), Value(0.4), Value(0.9), Value(0.07), TX(4227)}; invoke(t85863, NM(153), SITE(54761), t85864, uint32_t(5)); }); });
(void)({ const Value t85865 = p2_44132; ({ const Value t85866[] = {TX(4229), Value(0.4), Value(0.77), Value(0.07), TX(4227)}; invoke(t85865, NM(153), SITE(54762), t85866, uint32_t(5)); }); });
(void)({ const Value t85867 = p2_44132; ({ const Value t85868[] = {TX(4230), Value(0.4), Value(0.64), Value(0.07), TX(4179)}; invoke(t85867, NM(153), SITE(54763), t85868, uint32_t(5)); }); });
return undefined;
}
// function 166342
Value w5829(const Call& c) { (void)c;     Value p3_44138 = c[0]; 
(void)({ const Value t85894 = p3_44138; ({ const Value t85895[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4190)}; invoke(t85894, NM(158), SITE(54772), t85895, uint32_t(5)); }); });
(void)({ const Value t85896 = p3_44138; ({ const Value t85897[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4190)}; invoke(t85896, NM(158), SITE(54773), t85897, uint32_t(5)); }); });
(void)({ const Value t85898 = p3_44138; ({ const Value t85899[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4233), Value(0.0)}; invoke(t85898, NM(158), SITE(54774), t85899, uint32_t(6)); }); });
return undefined;
}
// function 166949
Value w5849(const Call& c) { (void)c;     Value p2_44228 = c[0]; 
(void)({ const Value t86241 = p2_44228; ({ const Value t86242[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4302), Value(0.02)}; invoke(t86241, NM(285), SITE(54970), t86242, uint32_t(3)); }); });
(void)({ const Value t86243 = p2_44228; ({ const Value t86244[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4303)}; invoke(t86243, NM(143), SITE(54971), t86244, uint32_t(4)); }); });
(void)({ const Value t86245 = p2_44228; ({ const Value t86246[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4304), Value(0.005)}; invoke(t86245, NM(204), SITE(54972), t86246, uint32_t(3)); }); });
return undefined;
}
// extras3 167328
Value f5898(Value c2_44309, Value where_44310, Value at15_44311) { Globals& G = *now_; 
const Value t86517 = c2_44309; needObject(t86517); Value p_44312 = get(t86517, NM(254), SITE(55108)); Value P15_44313 = get(t86517, NM(794), SITE(55109)); Value V5_44314 = get(t86517, NM(561), SITE(55110)); Value X_44315 = get(t86517, NM(114), SITE(55111)); Value s2_44316 = get(t86517, NM(78), SITE(55112)); Value t_44317 = get(t86517, NM(153), SITE(55113)); Value k_44318 = get(V5_44314, NM(164), SITE(55114));
if (truthy(get(P15_44313, NM(581), SITE(55115)))) {
return undefined;
}
if (equal(where_44310, TX(1409))) {
{
if (truthy(get(s2_44316, NM(2302), SITE(55116)))) {
(void)({ const Value t86518[] = {add(get(P15_44313, NM(160), SITE(55117)), Value(0.56)), Value(1.06), Value(function(w5899, "", 1, {}, 2))}; call(at15_44311, undefined, t86518, uint32_t(3)); });
}
if (truthy(get(s2_44316, NM(2303), SITE(55118)))) {
(void)({ const Value t86519[] = {add(get(get(get(P15_44313, NM(54), SITE(55119)), NM(2259), SITE(55120)), NM(7), SITE(55121)), Value(1.0)), Value(0.5), Value(function(w5901, "", 1, {}, 2))}; call(at15_44311, undefined, t86519, uint32_t(3)); });
}
if (truthy(get(s2_44316, NM(2297), SITE(55122)))) {
(void)({ const Value t86520[] = {Value((num(get(P15_44313, NM(160), SITE(55123))) - 0.4)), Value((G.HIGH8_5499 - 0.02)), Value(function(w5903, "", 1, {t_44317}, 2))}; call(at15_44311, undefined, t86520, uint32_t(3)); });
}
}
}
if (equal(where_44310, TX(986))) {
{
if (truthy(get(s2_44316, NM(1730), SITE(55124)))) {
(void)({ const Value t86521 = p_44312; ({ const Value t86522[] = {({ const Value t86523[] = {Value((num(get(P15_44313, NM(204), SITE(55125))) - 0.2))}; call(X_44315, undefined, t86523, uint32_t(1)); }), Value(({ Value t86524 = get(V5_44314, NM(8), SITE(55126)); (num(t86524) - (0.04 * num(k_44318))); })), Value(function(w5905, "", 1, {}, 2))}; invoke(t86521, NM(54), SITE(55127), t86522, uint32_t(3)); }); });
}
if (truthy(({ const Value t86525 = get(s2_44316, NM(2304), SITE(55128)); !truthy(t86525) ? t86525 : Value(!truthy(get(c2_44309, NM(362), SITE(55129)))); }))) {
{
double u_44330 = Jmod((num(t_44317) * 0.02), 1.0); Value a2_44331 = ({ const Value t86526[] = {Value((num(get(P15_44313, NM(12), SITE(55130))) - 0.3)), add(get(P15_44313, NM(327), SITE(55131)), Value(0.3)), Value(u_44330)}; call(G.mix24_5491, undefined, t86526, uint32_t(3)); });
(void)({ const Value t86527 = p_44312; ({ const Value t86528[] = {({ const Value t86529[] = {a2_44331}; call(X_44315, undefined, t86529, uint32_t(1)); }), get(V5_44314, NM(8), SITE(55132)), Value(function(w5906, "", 1, {t_44317}, 2))}; invoke(t86527, NM(54), SITE(55133), t86528, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t86530 = get(s2_44316, NM(2305), SITE(55134)); !truthy(t86530) ? t86530 : Value(!truthy(get(c2_44309, NM(362), SITE(55135)))); }))) {
(void)({ const Value t86531 = p_44312; ({ const Value t86532[] = {({ const Value t86533[] = {add(get(get(get(P15_44313, NM(54), SITE(55136)), NM(1480), SITE(55137)), NM(7), SITE(55138)), Value(0.8))}; call(X_44315, undefined, t86533, uint32_t(1)); }), Value(({ Value t86534 = get(V5_44314, NM(119), SITE(55139)); (num(t86534) - (num(get(P15_44313, NM(13), SITE(55140))) * num(k_44318))); })), Value(function(w5907, "", 1, {t_44317}, 2))}; invoke(t86531, NM(54), SITE(55141), t86532, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w5898(const Call& c) { (void)c;  return Value(f5898(c[0], c[1], c[2])); }
// function 167383
Value w5908(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p3_44338 = c[0]; 
(void)({ const Value t86599 = p3_44338; ({ const Value t86600[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(924), {Value(1.0)})}; invoke(t86599, NM(1072), SITE(55171), t86600, uint32_t(5)); }); });
(void)({ const Value t86601 = p3_44338; ({ const Value t86602[] = {Value(0.0), Value(0.07), Value(function(w5909, "", 1, {t_44317}, 2)), Value(0.0), Value(0.7)}; invoke(t86601, NM(458), SITE(55172), t86602, uint32_t(5)); }); });
return undefined;
}
// function 168141
Value w5936(const Call& c) { (void)c;     Value p2_44435 = c[0]; 
return f5917(p2_44435, undefined);
}
// at 168353
Value w5986(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44570 = c.fn->held_()[0]; const bool v_44571 = truthy(c.fn->held_()[1]); const Value X_44574 = c.fn->held_()[2]; const Value P15_44569 = c.fn->held_()[3]; const double dead2_44573 = num(c.fn->held_()[4]); const Value d_44568 = c.fn->held_()[5];  Value t_44580 = c[0]; 
double dx_44581 = f5983(t_44580); Value m3_44582 = ({ Value t87183 = listed({listed({Value(0.0), get(G17_44570, NM(160), SITE(55481)), TX(70), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44570, NM(160), SITE(55482))) - 0.1)), TX(70), made(SHAPE(502), {Value(1.0)})}), listed({Value((v_44571 ? 5.7 : 4.9)), add(X_44574, Value(0.2)), (v_44571 ? TX(1441) : TX(1320)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.4), add(X_44574, Value(0.2)), TX(1086), made(SHAPE(231), {Value((-1.0))})})}); f5679(t_44580, TX(2952), t87183, Value(object())); }); Value helper2_44583 = (v_44571 ? null : ({ Value t87184 = listed({listed({Value(0.0), add(get(P15_44569, NM(327), SITE(55483)), Value(0.5)), TX(70)}), listed({Value(4.0), add(get(P15_44569, NM(327), SITE(55484)), Value(0.5)), TX(70)}), listed({Value(7.0), add(get(G17_44570, NM(716), SITE(55485)), Value(0.8)), TX(800)})}); f5679(t_44580, TX(4406), t87184, made(SHAPE(231), {Value((-1.0))})); }));
return made(SHAPE(948), {made(SHAPE(949), {Value(dx_44581), Value(less(t_44580, Value(4.5), 0)), Value((dx_44581 / num(get(get(G17_44570, NM(387), SITE(55486)), NM(158), SITE(55487))))), Value((dx_44581 / num(get(get(G17_44570, NM(387), SITE(55488)), NM(158), SITE(55489))))), Value(0.0), (v_44571 ? ({ const Value t87185[] = {t_44580, Value(5.9), Value(6.6)}; call(G.S19_5543, undefined, t87185, uint32_t(3)); }) : Value(0.0)), Value(!v_44571), Value(true), (v_44571 ? Value(0.0) : f5984(t_44580, dead2_44573)), Value(((!v_44571 || less(t_44580, Value(dead2_44573), 0)) ? (0.012 * std::sin((num(t_44580) * 40.0))) : 0.0))}), ({ const Value t87186 = listed({(truthy(get(m3_44582, NM(1070), SITE(55490))) ? null : m3_44582), helper2_44583}); ({ const Value t87187[] = {global(NM(531), SITE(55491))}; invoke(t87186, NM(53), SITE(55492), t87187, uint32_t(1)); }); }), listed({({ const Value t87188[] = {d_44568, G17_44570, (v_44571 ? Value(0.0) : f5984(t_44580, dead2_44573)), Value(dx_44581)}; call(G.ghost_5568, undefined, t87188, uint32_t(4)); }), Value(function(w5987, "", 1, {Value(v_44571), t_44580, Value(dead2_44573), G17_44570, Value(dx_44581)}, 2))}), Value(function(w5988, "fx", 2, {t_44580, Value(v_44571), G17_44570, d_44568, Value(dx_44581), Value(dead2_44573)}, 2)), listed({Value(function(w5989, "", 1, {Value(v_44571), t_44580, G17_44570}, 2))})});
}
// function 168411
Value w6003(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44617 = c.fn->held_()[0]; const Value X_44609 = c.fn->held_()[1];  Value p_44631 = c[0]; 
if (less(t_44617, Value(12.0), 1)) {
(void)({ const Value t87259[] = {p_44631, Value(((num(X_44609) - 0.3) - 0.27)), Value((less(t_44617, Value(14.4), 1) ? 1.12 : 1.32)), t_44617}; call(G.baked_5577, undefined, t87259, uint32_t(4)); });
}
return undefined;
}
// leaves4 168431
Value f6011(Value c2_44652, Value d_44653) { 
const Value t87282 = c2_44652; needObject(t87282); Value P15_44654 = get(t87282, NM(794), SITE(55560)); Value G17_44655 = get(t87282, NM(452), SITE(55561)); Value X_44656 = add(get(G17_44655, NM(716), SITE(55562)), Value(0.42)); double t0_44657 = 5.0; double t1_44658 = 5.55; double len2_44659 = 15.0; double x02_44660 = (num(get(G17_44655, NM(665), SITE(55563))) - 0.3); double mid5_44661 = (num(add(add(Value((num(get(G17_44655, NM(665), SITE(55564))) - 1.2)), X_44656), Value(1.1))) / 2.0);
return made(SHAPE(938), {Value(len2_44659), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_44659 - 0.1)), Value(function(w6012, "view", 1, {Value(mid5_44661), G17_44655}, 2)), listed({listed({Value(1.4), TX(2848), TX(4468)}), listed({Value(9.4), TX(2848), TX(4469)})}), listed({listed({Value(0.8), TX(4470), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4470), Value(0.0), Value(0.3)}), listed({Value((t0_44657 - 0.5)), TX(4471), Value(4.0), Value(0.4), Value((t0_44657 - 0.2))}), listed({Value(t0_44657), TX(344), Value(5.0), Value(0.3)}), listed({Value(t1_44658), TX(4472), Value(4.0), Value(0.7)}), listed({Value((t1_44658 + 0.02)), TX(4007), Value(2.0), Value(0.7)})}), Value(function(w6013, "at", 1, {Value(t0_44657), Value(t1_44658), X_44656, d_44653, G17_44655, Value(x02_44660)}, 0))});
}
Value w6011(const Call& c) { (void)c;  return Value(f6011(c[0], c[1])); }
// at 168773
Value w6108(const Call& c) { Globals& G = *now_; (void)c;   const double B13_44969 = num(c.fn->held_()[0]); const Value way3_44970 = c.fn->held_()[1]; const Value base10_44972 = c.fn->held_()[2]; const double A3_44968 = num(c.fn->held_()[3]); const Value from3_44964 = c.fn->held_()[4]; const Value scene3_44977 = c.fn->held_()[5]; const Value host4_44976 = c.fn->held_()[6]; const Value G17_44966 = c.fn->held_()[7]; const Value col_44967 = c.fn->held_()[8]; const Value lx2_44975 = c.fn->held_()[9];  Value t_44986 = c[0]; 
if (less(t_44986, Value(B13_44969), 0)) {
{
Value q2_44993 = ({ Obj* t87852 = object(2); copyInto(t87852, ({ const Value t87853 = way3_44970; ({ const Value t87854[] = {t_44986}; invoke(t87853, NM(54), SITE(55981), t87854, uint32_t(1)); }); })); t87852->put(NM(153), t_44986); Value{t87852}; }); Value m4_44994 = f6095(TX(1408), q2_44993, t_44986, 0.0, base10_44972); Value go4_44995 = ({ const Value t87857 = ({ const Value t87855[] = {t_44986, Value(0.14), Value((A3_44968 - 0.02))}; call(G.on7_5589, undefined, t87855, uint32_t(3)); }); truthy(t87857) ? t87857 : ({ const Value t87856[] = {t_44986, Value((A3_44968 + 0.06)), Value((B13_44969 - 0.06))}; call(G.on7_5589, undefined, t87856, uint32_t(3)); }); });
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44964, get(q2_44993, NM(986), SITE(55982)), made(SHAPE(1003), {Value(2.0)})})}), scene3_44977, listed({host4_44976, m4_44994}), listed({({ const Value t87858[] = {m4_44994, Value((num(get(G17_44966, NM(665), SITE(55983))) - 2.4)), Value(1.1), TX(4045)}; call(G.hose_5596, undefined, t87858, uint32_t(4)); })}), (truthy(go4_44995) ? ({ const Value t87859[] = {q2_44993, col_44967, Value(true)}; call(G.mist4_5595, undefined, t87859, uint32_t(3)); }) : null)});
}
}
double u_44987 = (num(t_44986) - B13_44969); Value r_44988 = ({ const Value t87860[] = {Value(u_44987), Value(0.1), Value(0.85)}; call(G.S20_5588, undefined, t87860, uint32_t(3)); }); Value hot3_44989 = ({ const Value t87861[] = {Value(u_44987), Value(0.95), Value(1.35)}; call(G.S20_5588, undefined, t87861, uint32_t(3)); }); Value X_44990 = ({ const Value t87862[] = {add(lx2_44975, Value(0.5)), lx2_44975, r_44988}; call(G.mix26_5585, undefined, t87862, uint32_t(3)); }); double py2_44991 = (truthy(get(G17_44966, NM(93), SITE(55986))) ? ((num(get(G17_44966, NM(455), SITE(55984))) * 0.95) + 0.42) : Jmax(num(add(get(G17_44966, NM(2257), SITE(55985)), Value(0.55))), 1.35)); Value m3_44992 = ({ Value t87864 = listed({listed({Value(0.0), add(lx2_44975, Value(1.06)), TX(1260)}), listed({Value(0.9), add(lx2_44975, Value(0.56)), TX(1260)}), listed({Value(1.05), add(lx2_44975, Value(0.56)), TX(1086)})}); f5679(Value(u_44987), TX(1408), t87864, ({ Obj* t87863 = object(3); copyInto(t87863, base10_44972); t87863->put(NM(145), Value((-1.0))); t87863->put(NM(58), null); Value{t87863}; })); });
if ((u_44987 < 1.0)) {
{
(void)({ const double t87865 = (-1.0); set(m3_44992, NM(145), Value(t87865), SITE(55987)); t87865; });
(void)({ Value t87866 = add(X_44990, Value(0.06)); f5680(m3_44992, t87866, Value(1.05), made(SHAPE(899), {Value(1.0)})); });
(void)({ const Value t87867 = ((u_44987 < 0.85) ? Value((num(get(m3_44992, NM(7), SITE(55988))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_44992, NM(142), t87867, SITE(55989)); t87867; });
if (({ Value t87868 = get(m3_44992, NM(142), SITE(55990)); !equal(t87868, ({ 0.0; undefined; })); })) {
(void)({ const double t87869 = 1.0; set(m3_44992, NM(673), Value(t87869), SITE(55991)); t87869; });
}
}
}
return made(SHAPE(1002), {made(SHAPE(989), {made(SHAPE(990), {from3_44964, null, made(SHAPE(1003), {Value(2.0)})})}), scene3_44977, listed({host4_44976, m3_44992}), listed({Value(function(w6109, "", 1, {X_44990, Value(py2_44991), hot3_44989, G17_44966}, 2))}), (less(hot3_44989, Value(0.02), 1) ? Value(function(w6110, "", 3, {X_44990, Value(py2_44991), hot3_44989}, 2)) : null)});
}
// function 171551
Value w6242(const Call& c) { (void)c;     Value m4_45558 = c[0]; 
return listed({Value((num(element(m4_45558, 1.0)) / 100.0)), Value((num(element(m4_45558, 2.0)) / 100.0))});
}
// function 171964
Value w6318(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_45841 = c.fn->held_()[0]; const Value t_45844 = c.fn->held_()[1]; const double B13_45840 = num(c.fn->held_()[2]); const Value d_45833 = c.fn->held_()[3]; const Value pour_45845 = c.fn->held_()[4]; const bool late3_45846 = truthy(c.fn->held_()[5]);  Value p_45861 = c[0]; 
(void)({ const Value t89384 = p_45861; ({ const Value t89385[] = {table10_45841, Value(0.0), Value(function(w6319, "", 1, {t_45844, Value(B13_45840), d_45833}, 2))}; invoke(t89384, NM(458), SITE(56975), t89385, uint32_t(3)); }); });
Value q2_45862 = (truthy(pour_45845) ? listed({add(table10_45841, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_45846 ? null : listed({add(table10_45841, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_45862)) {
(void)({ const Value t89386 = p_45861; ({ const Value t89387[] = {element(q2_45862, 0.0), element(q2_45862, 1.0), Value(function(w6322, "", 1, {}, 2)), element(q2_45862, 2.0)}; invoke(t89386, NM(458), SITE(56976), t89387, uint32_t(4)); }); });
}
if (truthy(({ const Value t89388[] = {t_45844, Value((B13_45840 + 0.9)), Value((B13_45840 + 3.0))}; call(G.on11_5714, undefined, t89388, uint32_t(3)); }))) {
(void)({ const Value t89389 = p_45861; ({ const Value t89390[] = {listed({listed({add(table10_45841, Value(0.06)), Value(1.33)}), listed({add(table10_45841, Value(0.03)), Value(1.12)}), listed({add(table10_45841, Value(0.02)), Value(0.95)})}), TX(4678), Value(0.012)}; invoke(t89389, NM(204), SITE(56977), t89390, uint32_t(3)); }); });
}
return undefined;
}
// F 149
Value w6501(const Call& c) { (void)c;     Value px3_46458 = c[0]; Value t92012 = c[1]; if (t92012.undef()) t92012 = Value(500.0); Value w_46459 = t92012; 
return glue({w_46459, TX(231), px3_46458, TX(5111)});
}
// thirsty 719
Value w6568(const Call& c) { (void)c;     Value t_46664 = c[0]; Value car3_46665 = c[1]; 
return Value(!!truthy(({ const Value t92646 = get(t_46664, NM(2542), SITE(60370)); !t92646.none() ? t92646 : Value(({ Value t92645 = get(t_46664, NM(2447), SITE(60371)); less(t92645, Value(Jmax(0.4, (num(({ const Value t92644 = ({ Value t92642; t92642 = ({ const Value t92643 = get(car3_46665, NM(548), SITE(60372)); if (t92643.none()) goto L92641; get(t92643, NM(251), SITE(60373)); }); L92641: t92642; }); truthy(t92644) ? t92644 : Value(60.0); })) * 0.04))), 0); })); })));
}
// lines 1109
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46968 = c[0]; Value t_46969 = c[1]; 
Value B13_46970 = get(self, NM(690), SITE(60901)); double up6_46971 = (truthy(({ const Value t93245 = ({ const bool t93244 = !truthy(B13_46970); !t93244 ? Value(t93244) : get(G.EYE_105, NM(1847), SITE(60902)); }); !truthy(t93245) ? t93245 : get(G.low_63, NM(2429), SITE(60903)); })) ? 37.0 : 0.0); Value w_46972 = get(get(self, NM(78), SITE(60904)), NM(4), SITE(60905)); double h4_46973 = (num(get(get(self, NM(78), SITE(60906)), NM(203), SITE(60907))) - up6_46971); Value one9_46974 = ({ const Value t93247 = ({ const bool t93246 = !!truthy(B13_46970); !t93246 ? Value(t93246) : get(G.low_63, NM(2429), SITE(60908)); }); !truthy(t93247) ? t93247 : Value(less(w_46972, Value(300.0), 1)); }); double cols3_46975 = (truthy(one9_46974) ? 6.0 : (truthy(B13_46970) ? 3.0 : 4.0)); Value desk_46976 = ({ const Value t93248 = B13_46970; truthy(t93248) ? t93248 : Value(!truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))); }); Value two8_46977 = (truthy(B13_46970) ? Value(0.0) : call(G.eights_100, undefined, nullptr, uint32_t(0))); Value tall2_46978 = ({ const bool t93249 = (!truthy(desk_46976) && !truthy(get(G.EYE_105, NM(1847), SITE(60909)))); !t93249 ? Value(t93249) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); const Value t93251 = listOf((truthy(desk_46976) ? listed({Value(((num(w_46972) - ((truthy(one9_46974) ? 11.0 : 14.0) * (cols3_46975 - 1.0))) / cols3_46975)), Value(1.0)}) : (truthy(two8_46977) ? listed({Value(G.COL_99), Value(G.COL_99)}) : ({ const Value t93250[] = {w_46972}; call(G.flanks_102, undefined, t93250, uint32_t(1)); })))); Value fw_46979 = element(t93251, 0.0); Value second4_46980 = element(t93251, 1.0); Value cw_46981 = fw_46979;
if (truthy(({ const double t93252 = up6_46971; !truthy(t93252) ? Value(t93252) : Value(!truthy(get(G.HUD_66, NM(2307), SITE(60910)))); }))) {
{
double l_46997 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (num(w_46972) - Jmax(262.0, ({ double t93253 = (num(global(NM(9), SITE(60911))) * 0.335); (t93253 - ((num(global(NM(9), SITE(60912))) - num(w_46972)) / 2.0)); }))) : 0.0); double q2_46998 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_46999 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? (((up6_46971 + h4_46973) - 116.5) - num(call(G.keys_71, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t93254 = x_46968; invoke(t93254, NM(35), SITE(60913), nullptr, uint32_t(0)); });
(void)({ const Value t93255 = TX(1951); set(x_46968, NM(37), t93255, SITE(60914)); t93255; });
(void)({ const double t93256 = (4.0 * num(get(get(self, NM(78), SITE(60915)), NM(248), SITE(60916)))); set(x_46968, NM(25), Value(t93256), SITE(60917)); t93256; });
if (less(get(t_46969, NM(1917), SITE(60918)), Value(99.5), 0)) {
(void)({ const Value t93257 = self; ({ const Value t93258[] = {x_46968, TX(5189), Value(l_46997), Value(y_46999), Value(q2_46998), get(t_46969, NM(1917), SITE(60919))}; invoke(t93257, NM(156), SITE(60920), t93258, uint32_t(6)); }); });
}
if (less(get(t_46969, NM(1924), SITE(60921)), Value(99.5), 0)) {
(void)({ const Value t93259 = self; ({ const Value t93260[] = {x_46968, TX(5190), Value(((l_46997 + q2_46998) + 8.0)), Value(y_46999), Value(q2_46998), get(t_46969, NM(1924), SITE(60922))}; invoke(t93259, NM(156), SITE(60923), t93260, uint32_t(6)); }); });
}
(void)({ const Value t93261 = x_46968; invoke(t93261, NM(40), SITE(60924), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_46981)) {
return undefined;
}
Value front6_46982 = ({ const Value t93262 = get(get(global(NM(5), SITE(60925)), NM(6), SITE(60926)), NM(18), SITE(60927)); ({ const Value t93263[] = {TX(4932)}; invoke(t93262, NM(2414), SITE(60928), t93263, uint32_t(1)); }); }); double B_2_46983 = (truthy(front6_46982) ? 33.0 : 31.0);
if (truthy(({ const Value t93264 = two8_46977; !truthy(t93264) ? t93264 : front6_46982; }))) {
{
double q2_47000 = ((num(cw_46981) - 8.0) / 2.0); double y_47001 = (((h4_46973 - 17.0) - (B_2_46983 * 4.0)) - 6.0);
(void)({ const Value t93265 = x_46968; invoke(t93265, NM(35), SITE(60929), nullptr, uint32_t(0)); });
(void)({ const Value t93266 = TX(1951); set(x_46968, NM(37), t93266, SITE(60930)); t93266; });
(void)({ const double t93267 = (4.0 * num(get(get(self, NM(78), SITE(60931)), NM(248), SITE(60932)))); set(x_46968, NM(25), Value(t93267), SITE(60933)); t93267; });
if (less(get(t_46969, NM(1917), SITE(60934)), Value(99.5), 0)) {
(void)({ const Value t93268 = self; ({ const Value t93269[] = {x_46968, TX(5189), Value(0.0), Value(y_47001), Value(q2_47000), get(t_46969, NM(1917), SITE(60935))}; invoke(t93268, NM(156), SITE(60936), t93269, uint32_t(6)); }); });
}
if (less(get(t_46969, NM(1924), SITE(60937)), Value(99.5), 0)) {
(void)({ const Value t93270 = self; ({ const Value t93271[] = {x_46968, TX(5190), Value((q2_47000 + 8.0)), Value(y_47001), Value(q2_47000), get(t_46969, NM(1924), SITE(60938))}; invoke(t93270, NM(156), SITE(60939), t93271, uint32_t(6)); }); });
}
(void)({ const Value t93272 = x_46968; invoke(t93272, NM(40), SITE(60940), nullptr, uint32_t(0)); });
}
}
double rows4_46984 = (truthy(one9_46974) ? 1.0 : (truthy(desk_46976) ? 2.0 : (truthy(({ const Value t93273 = two8_46977; truthy(t93273) ? t93273 : tall2_46978; })) ? 4.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_46973 / 36.0))))))); double n0_46985 = (truthy(desk_46976) ? (cols3_46975 * rows4_46984) : (truthy(({ const Value t93274 = two8_46977; truthy(t93274) ? t93274 : second4_46980; })) ? (rows4_46984 * 2.0) : rows4_46984)); Value all6_46986 = ({ const Value t93275 = self; ({ const Value t93276[] = {Value(n0_46985), Value(!!truthy(B13_46970))}; invoke(t93275, NM(709), SITE(60941), t93276, uint32_t(2)); }); }); double n3_46987 = Jmin(n0_46985, num(lengthOf(all6_46986, SITE(60942)))); double L3_46988 = (truthy(second4_46980) ? std::ceil((n3_46987 / 2.0)) : n3_46987); double side7_46989 = (num(({ const Value t93277 = two8_46977; truthy(t93277) ? t93277 : w_46972; })) - num(cw_46981)); Value squat_46990 = ({ const bool t93279 = ((!truthy(B13_46970) && !truthy(desk_46976)) && !truthy(get(G.EYE_105, NM(1847), SITE(60943)))); !t93279 ? Value(t93279) : ({ const bool t93278 = (rows4_46984 < 4.0); t93278 ? Value(t93278) : tall2_46978; }); }); double ch2_46991 = (truthy(two8_46977) ? B_2_46983 : (truthy(squat_46990) ? (truthy(tall2_46978) ? Jmin((truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 32.0 : 34.5), (h4_46973 / 4.0)) : ((h4_46973 + 16.0) / 4.0)) : ({ double t93282 = (truthy(B13_46970) ? (truthy(({ const Value t93280 = one9_46974; truthy(t93280) ? t93280 : Value(!truthy(get(G.low_63, NM(2429), SITE(60944)))); })) ? 54.0 : 46.0) : (truthy(desk_46976) ? 47.0 : (truthy(({ const double t93281 = up6_46971; !truthy(t93281) ? Value(t93281) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_69, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t93282, ((h4_46973 - (truthy(one9_46974) ? 52.0 : (truthy(B13_46970) ? (truthy(get(G.low_63, NM(2429), SITE(60945))) ? 42.0 : 26.0) : 2.0))) / rows4_46984)); }))); Value fz_46992 = (truthy(one9_46974) ? Value(15.5) : (truthy(desk_46976) ? ({ const Value t93283[] = {Value((num(cw_46981) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t93283, uint32_t(3)); }) : Value(15.5))); double far7_46993 = (truthy(({ const Value t93286 = ({ const bool t93285 = !truthy(desk_46976); !t93285 ? Value(t93285) : get(G.EYE_105, NM(1847), SITE(60948)); }); !truthy(t93286) ? t93286 : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (num(w_46972) - Jmax(262.0, ({ double t93284 = (num(global(NM(9), SITE(60946))) * 0.335); (t93284 - ((num(global(NM(9), SITE(60947))) - num(w_46972)) / 2.0)); }))) : 0.0); double y02_46994 = (truthy(two8_46977) ? ((h4_46973 - 17.0) - (ch2_46991 * 4.0)) : (truthy(B13_46970) ? (truthy(get(G.HUD_66, NM(249), SITE(60950))) ? (h4_46973 - 2.0) : ((h4_46973 - (ch2_46991 * rows4_46984)) - (truthy(one9_46974) ? 38.0 : (truthy(get(G.low_63, NM(2429), SITE(60949))) ? 22.0 : 0.0)))) : (up6_46971 + (truthy(squat_46990) ? (h4_46973 - (ch2_46991 * (truthy(tall2_46978) ? Jmax(3.0, L3_46988) : 3.0))) : (truthy(({ const double t93287 = up6_46971; !truthy(t93287) ? Value(t93287) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); })) ? (h4_46973 - (ch2_46991 * L3_46988)) : ((h4_46973 - (ch2_46991 * (truthy(desk_46976) ? 2.0 : L3_46988))) / 2.0)))))); Value at15_46995 = (truthy(desk_46976) ? Value(function(w6637, "", 1, {Value(cols3_46975), cw_46981, one9_46974, Value(y02_46994), Value(ch2_46991)}, 2)) : Value(function(w6638, "", 1, {Value(far7_46993), Value(L3_46988), w_46972, cw_46981, Value(n3_46987), Value(up6_46971), Value(h4_46973), Value(side7_46989), Value(y02_46994), Value(ch2_46991)}, 2)));
Value grey2_46996 = (truthy(({ const Value t93288 = B13_46970; truthy(t93288) ? t93288 : desk_46976; })) ? TX(5182) : call(G.pastel_106, undefined, nullptr, uint32_t(0)));
(void)({ const Value t93289 = TX(1951); set(x_46968, NM(37), t93289, SITE(60951)); t93289; });
(void)({ const double t93292 = (truthy(({ const Value t93291 = B13_46970; !truthy(t93291) ? t93291 : Value(!truthy(({ const Value t93290 = get(G.EYE_105, NM(1847), SITE(60954)); !truthy(t93290) ? t93290 : get(G.low_63, NM(2429), SITE(60955)); }))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(60952)), NM(248), SITE(60953))))); set(x_46968, NM(25), Value(t93292), SITE(60956)); t93292; });
if (truthy(({ Value t93294; t93294 = ({ const Value t93295 = B13_46970; if (t93295.none()) goto L93293; get(t93295, NM(1072), SITE(60957)); }); L93293: t93294; }))) {
{
double top3_47004 = (truthy(({ const Value t93296 = get(G.low_63, NM(2429), SITE(60958)); !truthy(t93296) ? t93296 : Value(!truthy(get(G.HUD_66, NM(249), SITE(60959)))); })) ? (h4_46973 - 22.0) : (y02_46994 - 21.0));
(void)({ const bool t93297 = false; set(B13_46970, NM(2549), Value(t93297), SITE(60960)); t93297; });
bool full_47005 = ((less(get(G.EYE_105, NM(132), SITE(60961)), Value(0.5), 0) && !truthy(get(G.low_63, NM(2429), SITE(60962)))) && !truthy(get(G.HUD_66, NM(249), SITE(60963)))); Value apart4_47006 = ({ const Value t93298 = get(G.HUD_66, NM(995), SITE(60964)); !truthy(t93298) ? t93298 : Value(!truthy(get(G.low_63, NM(2429), SITE(60965)))); });
bool worn4_47007 = ((full_47005 || less(get(t_46969, NM(1917), SITE(60966)), Value(99.5), 0)) || less(get(t_46969, NM(1924), SITE(60967)), Value(99.5), 0)); const Value t93300 = listOf((truthy(get(G.low_63, NM(2429), SITE(60969))) ? ({ const Value t93299[] = {get(x_46968, NM(1535), SITE(60968)), Value((top3_47004 + (worn4_47007 ? 17.0 : 22.0)))}; call(G.nook_68, undefined, t93299, uint32_t(2)); }) : listed({Value(0.0), Value(0.0)}))); Value nl_47008 = element(t93300, 0.0); Value nr_47009 = element(t93300, 1.0);
if ((!truthy(apart4_47006) && (full_47005 || less(get(t_46969, NM(1917), SITE(60970)), Value(99.5), 0)))) {
(void)({ const Value t93301 = B13_46970; ({ const Value t93302[] = {x_46968, nl_47008, Value(top3_47004), TX(5189), ({ const Value t93303 = get(t_46969, NM(1917), SITE(60971)); !t93303.none() ? t93303 : Value(100.0); }), Value(0.0)}; invoke(t93301, NM(2550), SITE(60972), t93302, uint32_t(6)); }); });
}
if ((!truthy(apart4_47006) && (full_47005 || less(get(t_46969, NM(1924), SITE(60973)), Value(99.5), 0)))) {
(void)({ const Value t93304 = B13_46970; ({ const Value t93305[] = {x_46968, Value((num(w_46972) - num(nr_47009))), Value(top3_47004), TX(5190), ({ const Value t93306 = get(t_46969, NM(1924), SITE(60974)); !t93306.none() ? t93306 : Value(100.0); }), Value(1.0)}; invoke(t93304, NM(2550), SITE(60975), t93305, uint32_t(6)); }); });
}
Value L5_47010 = made(SHAPE(1135), {Value(((num(add(w_46972, nl_47008)) - num(nr_47009)) / 2.0)), Value((worn4_47007 ? ((((num(w_46972) - num(nl_47008)) - num(nr_47009)) / 2.0) - 54.0) : (((num(w_46972) - num(nl_47008)) - num(nr_47009)) / 2.0))), Value((top3_47004 + (worn4_47007 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_47006)) {
(void)({ const Value t93307 = B13_46970; ({ const Value t93308[] = {x_46968, t_46969, L5_47010, Value(less(get(B13_46970, NM(773), SITE(60976)), Value(0.0), 1))}; invoke(t93307, NM(288), SITE(60977), t93308, uint32_t(4)); }); });
}
if (truthy(get(G.low_63, NM(2429), SITE(60978)))) {
{
if (truthy(get(G.HUD_66, NM(249), SITE(60979)))) {
{
(void)({ const double t93309 = 0.0; set(B13_46970, NM(1341), Value(t93309), SITE(60980)); t93309; });
(void)({ const Value t93310 = w_46972; set(B13_46970, NM(2551), t93310, SITE(60981)); t93310; });
}
}
(void)({ const Value t93311 = B13_46970; ({ const Value t93312[] = {x_46968, t_46969, ({ Obj* t93313 = object(2); copyInto(t93313, L5_47010); t93313->put(NM(1949), Value((top3_47004 + (truthy(get(G.HUD_66, NM(249), SITE(60982))) ? (worn4_47007 ? (-2.0) : 8.0) : 22.0)))); Value{t93313}; })}; invoke(t93311, NM(550), SITE(60983), t93312, uint32_t(3)); }); });
}
} else {
if (truthy(get(G.HUD_66, NM(249), SITE(60984)))) {
{
if (!truthy(apart4_47006)) {
(void)({ const Value t93314 = B13_46970; ({ const Value t93315[] = {x_46968, t_46969, L5_47010}; invoke(t93314, NM(550), SITE(60985), t93315, uint32_t(3)); }); });
}
}
} else {
{
double v_47011 = std::fabs(Jround(num(({ const Value t93316 = get(self, NM(915), SITE(60986)); ({ const Value t93317[] = {TX(1692), Value(({ Value t93319 = ({ const Value t93318 = get(t_46969, NM(1907), SITE(60987)); truthy(t93318) ? t93318 : Value(0.0); }); (num(t93319) * num(get(G.U_21, NM(164), SITE(60988)))); })), Value(300.0), Value(0.0)}; invoke(t93316, NM(54), SITE(60989), t93317, uint32_t(4)); }); })))); double y_47012 = (top3_47004 + 15.0);
if ((less(get(t_46969, NM(1434), SITE(60990)), Value(0.0), 1) && !truthy(({ const Value t93322 = get(G.HUD_66, NM(995), SITE(60991)); !truthy(t93322) ? t93322 : ({ const Value t93320 = get(get(global(NM(5), SITE(60992)), NM(6), SITE(60993)), NM(18), SITE(60994)); ({ const Value t93321[] = {TX(2810)}; invoke(t93320, NM(2414), SITE(60995), t93321, uint32_t(1)); }); }); })))) {
{
(void)({ const Value t93324 = ({ const Value t93323[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t93323, uint32_t(2)); }); set(x_46968, NM(26), t93324, SITE(60996)); t93324; });
Value u_47013 = get(({ const Value t93325 = x_46968; ({ const Value t93326[] = {get(G.U_21, NM(146), SITE(60997))}; invoke(t93325, NM(28), SITE(60998), t93326, uint32_t(1)); }); }), NM(29), SITE(60999));
(void)({ const Value t93328 = ({ const Value t93327[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93327, uint32_t(2)); }); set(x_46968, NM(26), t93328, SITE(61000)); t93328; });
Value n4_47014 = get(({ const Value t93329 = x_46968; ({ const Value t93330[] = {TX(5177)}; invoke(t93329, NM(28), SITE(61001), t93330, uint32_t(1)); }); }), NM(29), SITE(61002)); double l_47015 = ({ double t93331 = (num(w_46972) / 2.0); (t93331 - (num(add(add(n4_47014, u_47013), Value(36.0))) / 2.0)); });
(void)({ Value t93333 = (equal(get(t_46969, NM(38), SITE(61005)), Value((-1.0))) ? TX(17) : (!truthy(get(t_46969, NM(38), SITE(61004))) ? TX(18) : get(t_46969, NM(38), SITE(61003)))); Value t93334 = ({ const Value t93332[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t93332, uint32_t(2)); }); f4(x_46968, t93333, Value((l_47015 + 8.0)), Value(y_47012), t93334, get(G.C_30, NM(572), SITE(61006)), TX(11)); });
(void)({ Value t93336 = add(Value((l_47015 + 32.0)), n4_47014); Value t93337 = ({ const Value t93335[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t93335, uint32_t(2)); }); f4(x_46968, Value(v_47011), t93336, Value(y_47012), t93337, get(G.C_30, NM(39), SITE(61007)), undefined); });
(void)({ const Value t93338[] = {x_46968, get(G.U_21, NM(146), SITE(61008)), add(Value((l_47015 + 36.0)), n4_47014), Value(y_47012), Value(12.5), get(G.C_30, NM(572), SITE(61009))}; call(G.label_55, undefined, t93338, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_66, NM(995), SITE(61010)))) {
{
(void)({ const Value t93339 = TX(113); set(x_46968, NM(37), t93339, SITE(61011)); t93339; });
(void)({ const double t93340 = 0.0; set(x_46968, NM(25), Value(t93340), SITE(61012)); t93340; });
return undefined;
}
}
(void)({ const double t93341 = ((num(w_46972) / 2.0) - 90.0); set(B13_46970, NM(1341), Value(t93341), SITE(61013)); t93341; });
(void)({ const double t93342 = ((num(w_46972) / 2.0) + 90.0); set(B13_46970, NM(2551), Value(t93342), SITE(61014)); t93342; });
(void)({ const Value t93343 = B13_46970; ({ const Value t93344[] = {x_46968, t_46969, ({ Obj* t93345 = object(2); copyInto(t93345, L5_47010); t93345->put(NM(1949), Value((top3_47004 - 8.0))); Value{t93345}; })}; invoke(t93343, NM(550), SITE(61015), t93344, uint32_t(3)); }); });
}
}
}
}
}
if ((!truthy(get(G.HUD_66, NM(249), SITE(61016))) && !truthy(({ const double t93346 = up6_46971; !truthy(t93346) ? Value(t93346) : Value(less(get(G.HUD_66, NM(208), SITE(61017)), Value(0.0), 1)); })))) {
(void)({ Value t93352 = G.HUD_66; ({ const Value t93351 = ({ const Value t93349 = ({ const Value t93347 = all6_46986; ({ const Value t93348[] = {Value(0.0), Value(n3_46987)}; invoke(t93347, NM(232), SITE(61018), t93348, uint32_t(2)); }); }); ({ const Value t93350[] = {Value(function(w6639, "", 1, {}, 2))}; invoke(t93349, NM(16), SITE(61019), t93350, uint32_t(1)); }); }); set(t93352, NM(2409), t93351, SITE(61020)); t93351; }); });
}
if (truthy(lengthOf(get(G.HUD_66, NM(2409), SITE(61021)), SITE(61022)))) {
(void)({ const Value t93355 = ({ const Value t93353 = all6_46986; ({ const Value t93354[] = {Value(0.0), Value(n3_46987)}; invoke(t93353, NM(232), SITE(61023), t93354, uint32_t(2)); }); }); ({ const Value t93356[] = {Value(function(w6640, "", 2, {at15_46995, Value(ch2_46991), t_46969, cw_46981, x_46968, B13_46970, fz_46992, desk_46976, grey2_46996, self}, 2))}; invoke(t93355, NM(21), SITE(61024), t93356, uint32_t(1)); }); });
}
(void)({ const double t93357 = 1.0; set(x_46968, NM(30), Value(t93357), SITE(61025)); t93357; });
(void)({ const Value t93358 = TX(113); set(x_46968, NM(37), t93358, SITE(61026)); t93358; });
(void)({ const double t93359 = 0.0; set(x_46968, NM(25), Value(t93359), SITE(61027)); t93359; });
return undefined;
}
// max 1664
Value w6705(const Call& c) { (void)c;     Value r_47374 = c[0]; 
return Value(((std::ceil(((num(r_47374) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// function 1678
Value w6707(const Call& c) { (void)c;   const Value p_47375 = c.fn->held_()[0]; const Value names6_47377 = c.fn->held_()[1];  const Value t94093 = listOf(c[0]); Value x_47378 = element(t94093, 0.0); Value y_47379 = element(t94093, 1.0); Value i_47380 = c[1]; 
(void)({ const Value t94094 = p_47375; ({ const Value t94095[] = {x_47378, y_47379, Value(22.5), TX(5287)}; invoke(t94094, NM(262), SITE(61559), t94095, uint32_t(4)); }); });
(void)({ const Value t94096 = p_47375; ({ const Value t94097[] = {x_47378, y_47379, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1175), {Value(4.0), element(names6_47377, i_47380), TX(5347), Value(1.3), TX(5335), Value(6.8), Value(0.56)})}; invoke(t94096, NM(93), SITE(61560), t94097, uint32_t(6)); }); });
return undefined;
}
// back 2002
Value w6730(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_47206 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47522 = c[0]; Value S37_47523 = c[1]; Value D10_47524 = c[2]; 
Value I2_47525 = get(self, NM(2581), SITE(61822)); Value dim15_47526 = TX(5474);
(void)({ const Value t94554 = p_47522; ({ const Value t94555[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5279), TX(5475), Value(1.4)}; invoke(t94554, NM(307), SITE(61823), t94555, uint32_t(5)); }); });
for (Walk t94556(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t94556.next();) { const Value t94557 = listOf(t94556.now()); Value x_47527 = element(t94557, 0.0); Value y_47528 = element(t94557, 1.0); Value r_47529 = element(t94557, 2.0);
{
(void)({ const Value t94558 = p_47522; ({ const Value t94559[] = {x_47527, y_47528, r_47529, ({ const Value t94560 = p_47522; ({ const Value t94561[] = {x_47527, Value((num(y_47528) - num(r_47529))), x_47527, add(y_47528, r_47529), TX(5476), TX(5477), TX(5478)}; invoke(t94560, NM(618), SITE(61824), t94561, uint32_t(7)); }); })}; invoke(t94558, NM(262), SITE(61825), t94559, uint32_t(4)); }); });
(void)({ const Value t94562 = p_47522; ({ const Value t94563[] = {x_47527, y_47528, Value((num(r_47529) - 3.0)), TX(5435)}; invoke(t94562, NM(262), SITE(61826), t94563, uint32_t(4)); }); });
(void)({ const Value t94564 = p_47522; ({ const Value t94565[] = {x_47527, y_47528, Value((num(r_47529) - 4.0)), TX(5479), TX(5480)}; invoke(t94564, NM(838), SITE(61827), t94565, uint32_t(5)); }); });
}
}
(void)({ const Value t94566 = p_47522; ({ const Value t94567[] = {S37_47523, Value(57.0), made(SHAPE(1162), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_47525, I2_47525, I2_47525}), TX(5481)})}; invoke(t94566, NM(2583), SITE(61828), t94567, uint32_t(3)); }); });
(void)({ const Value t94568 = p_47522; ({ const Value t94569[] = {S37_47523, get(S37_47523, NM(24), SITE(61829)), get(S37_47523, NM(251), SITE(61830)), Value(54.5), Value(5.6), TX(5319)}; invoke(t94568, NM(1047), SITE(61831), t94569, uint32_t(6)); }); });
(void)({ const Value t94570 = p_47522; ({ const Value t94571[] = {S37_47523, Value(39.0), Value(13.0), I2_47525, made(SHAPE(1163), {SANS3_47206, TX(5482)})}; invoke(t94570, NM(2584), SITE(61832), t94571, uint32_t(5)); }); });
(void)({ const Value t94572 = p_47522; ({ const Value t94573[] = {add(add(TX(5270), get(S37_47523, NM(2585), SITE(61833))), TX(2747)), Value(0.0), Value((-52.0)), Value(6.8), dim15_47526, made(SHAPE(1166), {Value(34.0)})}; invoke(t94572, NM(109), SITE(61834), t94573, uint32_t(6)); }); });
(void)({ Value t94574 = f6681(D10_47524, TOP13_47214, bodyOf3_47204); f6692(p_47522, 105.0, (-36.0), 42.0, t94574, made(SHAPE(1185), {I2_47525, Value((-128.0)), Value(128.0)}), figured_47222, LEAN0_47212, U2_47203); });
(void)({ const Value t94575 = p_47522; ({ const Value t94576[] = {get(U2_47203, NM(146), SITE(61835)), Value(105.0), Value((-21.0)), Value(7.0), dim15_47526, made(SHAPE(144), {Value(5.6)})}; invoke(t94575, NM(109), SITE(61836), t94576, uint32_t(6)); }); });
for (Walk t94577(listed({Value((-1.0)), Value(1.0)})); t94577.next();) { Value m3_47530 = t94577.now();
{ double i_47531 = 0.0;
for (; (i_47531 <= 4.0); (i_47531 = (i_47531 + 1.0))) {
{
Value a2_47532 = ({ const Value t94579[] = {Value((less(m3_47530, Value(0.0), 1) ? (40.0 + (i_47531 * 25.0)) : (320.0 - (i_47531 * 25.0))))}; call(clk2_47192, undefined, t94579, uint32_t(1)); }); double c2_47533 = std::cos(num(a2_47532)); double s2_47534 = std::sin(num(a2_47532));
(void)({ const Value t94580 = p_47522; ({ const Value t94581[] = {((less(m3_47530, Value(0.0), 1) ? (i_47531 == 0.0) : (i_47531 == 4.0)) ? TX(5481) : I2_47525), Value((truthy(Jmod(i_47531, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_47533 * 39.0))), Value(((-36.0) + (s2_47534 * 39.0))), Value(((-105.0) + (c2_47533 * 32.0))), Value(((-36.0) + (s2_47534 * 32.0)))}; invoke(t94580, NM(49), SITE(61837), t94581, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94582 = p_47522; ({ const Value t94583[] = {TX(5226), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_47526, made(SHAPE(1176), {Value(5.4), Value(22.0)})}; invoke(t94582, NM(109), SITE(61838), t94583, uint32_t(6)); }); });
(void)({ const Value t94584 = p_47522; ({ const Value t94585[] = {TX(5229), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_47526, made(SHAPE(144), {Value(5.4)})}; invoke(t94584, NM(109), SITE(61839), t94585, uint32_t(6)); }); });
(void)({ const Value t94586 = p_47522; ({ const Value t94587[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5381), TX(5483), Value(1.2)}; invoke(t94586, NM(307), SITE(61840), t94587, uint32_t(5)); }); });
for (Walk t94588(listed({listed({Value((-70.0)), TX(3907)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5224)})})); t94588.next();) { const Value t94589 = listOf(t94588.now()); Value x_47535 = element(t94589, 0.0); Value n3_47536 = element(t94589, 1.0);
{
(void)({ const Value t94590 = p_47522; ({ const Value t94591[] = {x_47535, Value(67.0), Value(28.5), TX(5280)}; invoke(t94590, NM(262), SITE(61841), t94591, uint32_t(4)); }); });
(void)({ const Value t94592 = p_47522; ({ const Value t94593[] = {x_47535, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1186), {Value((truthy(n3_47536) ? 4.0 : 0.0)), TX(2), TX(5374), Value(1.7), listed({TX(5479), TX(5480)}), (truthy(n3_47536) ? I2_47525 : TX(382))})}; invoke(t94592, NM(93), SITE(61842), t94593, uint32_t(6)); }); });
if (truthy(n3_47536)) {
(void)({ const Value t94594 = p_47522; ({ const Value t94595[] = {n3_47536, x_47535, Value(80.0), Value(6.8), dim15_47526, made(SHAPE(144), {Value(5.4)})}; invoke(t94594, NM(109), SITE(61843), t94595, uint32_t(6)); }); });
}
}
}
(void)({ const Value t94596 = p_47522; ({ const Value t94597[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5484), TX(5485), Value(0.8)}; invoke(t94596, NM(113), SITE(61844), t94597, uint32_t(8)); }); });
return undefined;
}
// max 2291
Value w6749(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 5616
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value p_49340 = c[0]; Value S37_49341 = c[1]; 
double q2_49342 = 97.0; double c2_49343 = 44.0; Value O2_49344 = listed({Value((-c2_49343)), Value((-q2_49342)), Value(c2_49343), Value((-q2_49342)), Value(q2_49342), Value((-c2_49343)), Value(q2_49342), Value(c2_49343), Value(c2_49343), Value(q2_49342), Value((-c2_49343)), Value(q2_49342), Value((-q2_49342)), Value(c2_49343), Value((-q2_49342)), Value((-c2_49343))});
(void)({ const Value t99036 = p_49340; ({ const Value t99037[] = {O2_49344, Value(7.0), TX(5560), TX(5766), Value(1.4)}; invoke(t99036, NM(307), SITE(64569), t99037, uint32_t(5)); }); });
(void)({ const Value t99038 = p_49340; ({ const Value t99039[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6120)}; invoke(t99038, NM(2592), SITE(64570), t99039, uint32_t(5)); }); });
for (Walk t99040(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99040.next();) { const Value t99041 = listOf(t99040.now()); Value a2_49345 = element(t99041, 0.0); Value b_49346 = element(t99041, 1.0);
{
(void)({ const Value t99042 = p_49340; ({ const Value t99043[] = {Value((num(a2_49345) * 68.0)), Value((num(b_49346) * 68.0)), Value(8.6), TX(6055)}; invoke(t99042, NM(262), SITE(64571), t99043, uint32_t(4)); }); });
(void)({ const Value t99044 = p_49340; ({ const Value t99045[] = {Value((num(a2_49345) * 68.0)), Value((num(b_49346) * 68.0)), Value(6.4), Value(((num(a2_49345) * num(b_49346)) * 0.8))}; invoke(t99044, NM(2594), SITE(64572), t99045, uint32_t(4)); }); });
}
}
(void)({ const Value t99046 = p_49340; ({ const Value t99047[] = {Value(0.0), Value(0.0), Value(87.0), TX(5252)}; invoke(t99046, NM(262), SITE(64573), t99047, uint32_t(4)); }); });
(void)({ const Value t99048 = p_49340; ({ const Value t99049[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5507)}; invoke(t99048, NM(48), SITE(64574), t99049, uint32_t(5)); }); });
(void)({ const Value t99050 = p_49340; ({ const Value t99051[] = {Value(0.0), Value(0.0), Value(83.0), TX(6121), TX(6122)}; invoke(t99050, NM(838), SITE(64575), t99051, uint32_t(5)); }); });
(void)({ const Value t99052 = p_49340; ({ const Value t99053[] = {S37_49341, Value(77.0), made(SHAPE(1220), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6123), Value(0.0), TX(6124)})})}; invoke(t99052, NM(2583), SITE(64576), t99053, uint32_t(3)); }); });
(void)({ const Value t99054 = p_49340; ({ const Value t99055[] = {S37_49341, Value(50.0), Value(18.0), TX(6123), made(SHAPE(1178), {G.AIR2_163})}; invoke(t99054, NM(2584), SITE(64577), t99055, uint32_t(5)); }); });
(void)({ const Value t99056 = p_49340; ({ const Value t99057[] = {TX(6125), Value((-4.0)), Value(27.0), Value(10.5), TX(6123), made(SHAPE(1208), {TX(5716), Value(700.0), Value(44.0)})}; invoke(t99056, NM(39), SITE(64578), t99057, uint32_t(6)); }); });
(void)({ const Value t99058 = p_49340; ({ const Value t99059[] = {(equal(get(S37_49341, NM(2585), SITE(64579)), Value(100.0)) ? TX(6126) : TX(6127)), Value((-5.0)), Value(38.5), Value(6.4), TX(6124), made(SHAPE(1227), {TX(5716), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t99058, NM(109), SITE(64580), t99059, uint32_t(6)); }); });
(void)({ const Value t99060 = p_49340; ({ const Value t99061[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4619), TX(6128)}; invoke(t99060, NM(113), SITE(64581), t99061, uint32_t(7)); }); });
return undefined;
}
// ink 7076
Value w7162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50054 = c[0]; Value D10_50055 = c[1]; Value S37_50056 = c[2]; Value L3_50057 = c[3]; Value n3_50058 = c[4]; Value f3_50059 = c[5]; Value face5_50060 = c[6]; 
Value s2_50061 = get(self, NM(78), SITE(66160)); Value b_50062 = ({ const Value t101120 = self; Value t101119 = get(t101120, NM(225), SITE(66161)); if (!truthy(t101119)) { t101119 = ({ const Value t101121 = global(NM(5), SITE(66163)); ({ const Value t101122[] = {TX(19)}; invoke(t101121, NM(41), SITE(66164), t101122, uint32_t(1)); }); }); set(t101120, NM(225), t101119, SITE(66162)); } t101119; });
if (!truthy(get(self, NM(2618), SITE(66165)))) {
{
(void)({ const bool t101123 = true; set(self, NM(2618), Value(t101123), SITE(66166)); t101123; });
(void)({ const Value t101124 = get(get(s2_50061, NM(350), SITE(66167)), NM(29), SITE(66168)); set(b_50062, NM(29), t101124, SITE(66169)); t101124; });
(void)({ const Value t101125 = get(get(s2_50061, NM(350), SITE(66170)), NM(42), SITE(66171)); set(b_50062, NM(42), t101125, SITE(66172)); t101125; });
Value c2_50063 = ({ const Value t101126 = b_50062; ({ const Value t101127[] = {TX(20)}; invoke(t101126, NM(43), SITE(66173), t101127, uint32_t(1)); }); });
(void)({ const Value t101128 = c2_50063; invoke(t101128, NM(35), SITE(66174), nullptr, uint32_t(0)); });
(void)({ const Value t101129 = c2_50063; ({ const Value t101130[] = {get(s2_50061, NM(248), SITE(66175)), Value(0.0), Value(0.0), get(s2_50061, NM(248), SITE(66176)), Value(0.0), Value(0.0)}; invoke(t101129, NM(568), SITE(66177), t101130, uint32_t(6)); }); });
(void)({ const Value t101131 = c2_50063; ({ const Value t101132[] = {Value(0.0), Value(0.0), get(s2_50061, NM(4), SITE(66178)), get(s2_50061, NM(203), SITE(66179))}; invoke(t101131, NM(1835), SITE(66180), t101132, uint32_t(4)); }); });
(void)({ const Value t101133 = self; ({ const Value t101134[] = {c2_50063, L3_50057, Value(function(w7163, "", 1, {n3_50058, c2_50063, s2_50061, face5_50060, D10_50055, S37_50056, self}, 2))}; invoke(t101133, NM(1105), SITE(66181), t101134, uint32_t(3)); }); });
(void)({ const Value t101135 = c2_50063; invoke(t101135, NM(40), SITE(66182), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101136 = f3_50059; set(x_50054, NM(30), t101136, SITE(66183)); t101136; });
(void)({ const Value t101137 = x_50054; ({ const Value t101138[] = {b_50062, Value(0.0), Value(0.0), get(s2_50061, NM(4), SITE(66184)), get(s2_50061, NM(203), SITE(66185))}; invoke(t101137, NM(47), SITE(66186), t101138, uint32_t(5)); }); });
(void)({ const double t101139 = 1.0; set(x_50054, NM(30), Value(t101139), SITE(66187)); t101139; });
return undefined;
}
// X 7561
double f7222(double i_50339, double n3_50333) { 
return ((-13.2) + ((i_50339 / n3_50333) * 26.4));
}
// function 7893
Value w7264(const Call& c) { (void)c;     Value c3_50486 = c[0]; 
return Value((equal(get(c3_50486, NM(164), SITE(66924)), TX(5199)) && less(get(c3_50486, NM(158), SITE(66925)), Value(7.4), 3)));
}
// function 8511
Value w7339(const Call& c) { (void)c;      
return undefined;
}
// noon 9598
Value w7450(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_319;
}
// kitOf2 9822
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value w_51553 = c[0]; Value t_51554 = c[1]; 
Value id_51555 = get(get(w_51553, NM(79), SITE(69019)), NM(50), SITE(69020)); bool big3_51556 = less(get(({ const Value t104338 = w_51553; ({ const Value t104339[] = {get(t_51554, NM(78), SITE(69021))}; invoke(t104338, NM(147), SITE(69022), t104339, uint32_t(1)); }); }), NM(535), SITE(69023)), Value(0.5), 1); Value k_51557 = (equal(id_51555, TX(146)) ? get(G.KITS2_361, NM(1348), SITE(69024)) : ((equal(id_51555, TX(35)) || equal(id_51555, TX(34))) ? get(G.KITS2_361, NM(2509), SITE(69025)) : (equal(id_51555, TX(79)) ? get(G.KITS2_361, NM(1349), SITE(69026)) : (equal(id_51555, TX(62)) ? get(G.KITS2_361, NM(305), SITE(69027)) : ((!big3_51556 && less(({ const Value t104340[] = {get(w_51553, NM(137), SITE(69031)), Value(1240.0), Value(double(i32(num(get(t_51554, NM(78), SITE(69032)))) | i32(0.0)))}; call(G.hash_260, undefined, t104340, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_361, NM(305), SITE(69028)) : (equal(id_51555, TX(43)) ? get(G.KITS2_361, NM(1704), SITE(69029)) : get(G.KITS2_361, NM(2719), SITE(69030))))))));
return ({ Obj* t104341 = object(5); copyInto(t104341, k_51557); t104341->put(NM(242), (truthy(({ const Value t104342[] = {t_51554}; call(G.warm_323, undefined, t104342, uint32_t(1)); })) ? G.WARMLIGHT_359 : G.COOLLIGHT_360)); t104341->put(NM(1492), Value(((({ Value t104343 = get(t_51554, NM(76), SITE(69033)); (num(t104343) - num(get(t_51554, NM(78), SITE(69034)))); }) > 300.0) ? 120.0 : 0.0))); t104341->put(NM(111), Value((less(({ const Value t104344[] = {get(w_51553, NM(137), SITE(69035)), Value(1241.0), Value(double(i32(num(get(t_51554, NM(78), SITE(69036)))) | i32(0.0)))}; call(G.hash_260, undefined, t104344, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t104341->put(NM(34), Value(big3_51556)); Value{t104341}; });
}
// transform 11742
Value w7571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51864 = c[0]; Value b_51865 = c[1]; Value d_51866 = c[2]; Value e_51867 = c[3]; Value x_51868 = c[4]; Value y_51869 = c[5]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)(G.kx_482 = Value((num(G.kx_482) * Jhypot(num(a2_51864), num(b_51865)))));
(void)(G.ky_483 = Value((num(G.ky_483) * Jhypot(num(d_51866), num(e_51867)))));
(void)({ const Value t104771 = get(G.P2_472, NM(1536), SITE(69337)); ({ const Value t104772[] = {self, a2_51864, b_51865, d_51866, e_51867, x_51868, y_51869}; invoke(t104771, NM(237), SITE(69338), t104772, uint32_t(7)); }); });
return undefined;
}
// species 13892
Value w7747(const Call& c) { (void)c;     Value r_52912 = c[0]; 
return (less(r_52912, Value(0.8), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// near 14007
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value x_52946 = c[0]; 
return ({ const Value t107445[] = {Value(5.4), Value(7.0), Value((num(add(x_52946, Value(19.0))) / 35.0))}; call(G.mix3_257, undefined, t107445, uint32_t(3)); });
}
// far 14008
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value x_52947 = c[0]; 
return (less(x_52947, Value((-10.4)), 0) ? ({ const Value t107446[] = {Value(5.7), Value(19.4), Value((num(add(x_52947, Value(19.0))) / 8.6))}; call(G.mix3_257, undefined, t107446, uint32_t(3)); }) : Value(19.4));
}
// alpchurch 14799
Value w7873(const Call& c) { (void)c;     Value K_53376 = c[0]; Value i_53377 = c[1]; Value T5_53378 = c[2]; 
(void)({ Value t108553 = get(T5_53378, NM(114), SITE(71808)); Value t108554 = add(get(T5_53378, NM(8), SITE(71809)), Value(1.0)); Value t108555 = get(T5_53378, NM(265), SITE(71810)); f256(K_53376, t108553, t108554, t108555, made(SHAPE(1306), {get(i_53377, NM(137), SITE(71811)), get(T5_53378, NM(270), SITE(71812)), get(T5_53378, NM(49), SITE(71813))})); });
if (truthy(get(i_53377, NM(305), SITE(71814)))) {
return undefined;
}
Value P15_53379 = f139(K_53376, T5_53378, undefined); Value kind3_53380 = (less(({ const Value t108556 = T5_53378; ({ const Value t108557[] = {Value(3.0)}; invoke(t108556, NM(158), SITE(71815), t108557, uint32_t(1)); }); }), Value(0.5), 0) ? TX(91) : TX(119));
(void)({ const Value t108558 = P15_53379; ({ const Value t108559[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_53380, Value(Jmod(num(get(i_53377, NM(137), SITE(71816))), 5.0))}; invoke(t108558, NM(291), SITE(71817), t108559, uint32_t(5)); }); });
if (less(({ const Value t108560 = T5_53378; ({ const Value t108561[] = {Value(4.0)}; invoke(t108560, NM(158), SITE(71818), t108561, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108562 = P15_53379; ({ const Value t108563[] = {Value(23.0), Value(0.0), Value(11.0), kind3_53380, Value((Jmod(num(get(i_53377, NM(137), SITE(71819))), 5.0) + 1.0))}; invoke(t108562, NM(291), SITE(71820), t108563, uint32_t(5)); }); });
}
return undefined;
}
// viewtower 17531
Value w8047(const Call& c) { (void)c;     Value K_54737 = c[0]; Value i_54738 = c[1]; Value T5_54739 = c[2]; 
Value P15_54740 = f139(K_54737, T5_54739, made(SHAPE(1296), {Value(0.2)})); double h4_54741 = (30.0 + (12.0 * num(({ const Value t112780 = T5_54739; ({ const Value t112781[] = {Value(1.0)}; invoke(t112780, NM(158), SITE(74695), t112781, uint32_t(1)); }); })))); Value q2_54742 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t112782 = P15_54740; ({ const Value t112783[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54741)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54741)})}), Value(8.0), q2_54742, Value(Jmax(1.0, (0.3 * num(get(T5_54739, NM(265), SITE(74696))))))}; invoke(t112782, NM(286), SITE(74697), t112783, uint32_t(5)); }); });
(void)({ const Value t112784 = P15_54740; ({ const Value t112785[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54741)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54741)})})}), q2_54742, Value(Jmax(1.2, (0.5 * num(get(T5_54739, NM(265), SITE(74698))))))}; invoke(t112784, NM(276), SITE(74699), t112785, uint32_t(3)); }); });
Value l_54743 = Value(array());
{ double e_54744 = 0.0;
for (; (e_54744 < 9.0); (e_54744 = (e_54744 + 1.0))) {
(void)({ const Value t112787 = l_54743; ({ const Value t112788[] = {listed({listed({Value(((-3.0) + (double(i32(e_54744) & i32(1.0)) * 6.0))), Value(((h4_54741 * e_54744) / 9.0))}), listed({Value((3.0 - (double(i32(e_54744) & i32(1.0)) * 6.0))), Value(((h4_54741 * (e_54744 + 1.0)) / 9.0))})})}; invoke(t112787, NM(2), SITE(74700), t112788, uint32_t(1)); }); });
} }
(void)({ const Value t112789 = P15_54740; ({ const Value t112790[] = {l_54743, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t112789, NM(276), SITE(74701), t112790, uint32_t(3)); }); });
(void)({ const Value t112791 = P15_54740; ({ const Value t112792[] = {Value((-3.6)), Value(h4_54741), Value(7.2), Value(1.2), q2_54742}; invoke(t112791, NM(113), SITE(74702), t112792, uint32_t(5)); }); });
(void)({ const Value t112793 = P15_54740; ({ const Value t112794[] = {listed({listed({Value((-4.4)), Value((h4_54741 + 3.8))}), listed({Value(0.0), Value((h4_54741 + 6.4))}), listed({Value(4.4), Value((h4_54741 + 3.8))})}), ({ const Value t112795 = P15_54740; ({ const Value t112796[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t112795, NM(279), SITE(74703), t112796, uint32_t(1)); }); })}; invoke(t112793, NM(275), SITE(74704), t112794, uint32_t(2)); }); });
(void)({ const Value t112797 = P15_54740; ({ const Value t112798[] = {listed({listed({listed({Value((-3.2)), Value((h4_54741 + 1.0))}), listed({Value((-3.2)), Value((h4_54741 + 3.8))})}), listed({listed({Value(3.2), Value((h4_54741 + 1.0))}), listed({Value(3.2), Value((h4_54741 + 3.8))})})}), q2_54742, Value(1.0)}; invoke(t112797, NM(276), SITE(74705), t112798, uint32_t(3)); }); });
if (less(get(get(K_54737, NM(192), SITE(74706)), NM(378), SITE(74707)), Value((-2.0)), 1)) {
for (Walk t112799(listed({Value((-1.6)), Value(0.8)})); t112799.next();) { Value a2_54745 = t112799.now();
(void)({ const Value t112800 = P15_54740; ({ const Value t112801[] = {a2_54745, Value((h4_54741 + 0.6)), Value(0.6), Value(1.5), ({ Value t112802 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t112802, (less(a2_54745, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t112800, NM(113), SITE(74708), t112801, uint32_t(6)); }); });
}
}
return undefined;
}
// r 18571
Value w8138(const Call& c) { (void)c;   const Value h4_55286 = c.fn->held_()[0];   
return h4_55286;
}
// function 19687
Value w8231(const Call& c) { Globals& G = *now_; (void)c;   const double R5_55722 = num(c.fn->held_()[0]);  Value __55724 = c[0]; Value e_55725 = c[1]; 
double u_55726 = ((num(e_55725) * G.TAU7_458) / 10.0);
return listed({listed({Value(((-std::cos(u_55726)) * R5_55722)), Value(((R5_55722 + 0.7) - (std::sin(u_55726) * R5_55722)))}), listed({Value((std::cos(u_55726) * R5_55722)), Value(((R5_55722 + 0.7) + (std::sin(u_55726) * R5_55722)))})});
}
// dockAt 21035
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value i_55935 = c[0]; Value n3_55936 = c[1]; 
return ({ Value t115667 = get(i_55935, NM(78), SITE(76471)); add(t115667, Value(({ double t115666 = (num(n3_55936) - ((num(get(G.STOP_813, NM(1022), SITE(76472))) - 1.0) / 2.0)); (t115666 * num(get(G.STOP_813, NM(330), SITE(76473)))); }))); });
}
// from 21565
Value w8332(const Call& c) { (void)c;     Value dx_56123 = c[0]; Value dy_56124 = c[1]; Value k_56125 = c[2]; Value c2_56126 = c[3]; 
double l_56127 = ({ const double t115962 = Jhypot(num(dx_56123), num(dy_56124)); truthy(t115962) ? t115962 : 1.0; });
return made(SHAPE(433), {Value((num(dx_56123) / l_56127)), Value((num(dy_56124) / l_56127)), k_56125, c2_56126});
}
// rgba 28526
Value w8500(const Call& c) { (void)c;     Value c2_56720 = c[0]; Value a2_56721 = c[1]; 
return glue({TX(94), element(c2_56720, 0.0), TX(1), element(c2_56720, 1.0), TX(1), element(c2_56720, 2.0), TX(1), ({ const Value t117125 = Value(Jmax(0.0, Jmin(1.0, num(a2_56721)))); ({ const Value t117126[] = {Value(3.0)}; invoke(t117125, NM(195), SITE(77155), t117126, uint32_t(1)); }); }), TX(22)});
}
// do 28912
Value w8524(const Call& c) { (void)c;   const double n3_56800 = num(c.fn->held_()[0]); const Value T5_56796 = c.fn->held_()[1];  Value q2_56804 = c[0]; 
(void)({ const double t117392 = n3_56800; set(q2_56804, NM(2770), Value(t117392), SITE(77432)); t117392; });
(void)({ const double t117393 = 0.0; set(q2_56804, NM(2771), Value(t117393), SITE(77433)); t117393; });
if (truthy(({ const Value t117397 = ({ const Value t117394 = get(T5_56796, NM(629), SITE(77434)); !truthy(t117394) ? t117394 : Value(equal(get(q2_56804, NM(549), SITE(77435)), Value(0.0))); }); !truthy(t117397) ? t117397 : Value(!truthy(get(({ const Value t117395 = get(T5_56796, NM(111), SITE(77436)); ({ const Value t117396[] = {get(q2_56804, NM(78), SITE(77437))}; invoke(t117395, NM(54), SITE(77438), t117396, uint32_t(1)); }); }), NM(482), SITE(77439)))); }))) {
(void)({ const double t117398 = n3_56800; set(q2_56804, NM(2307), Value(t117398), SITE(77440)); t117398; });
}
return undefined;
}
// function 29419
Value w8560(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_56905 = c.fn->held_()[0]; const Value e_56904 = c.fn->held_()[1]; const Value S37_56903 = c.fn->held_()[2]; const Value name_56907 = c.fn->held_()[3]; Box* over23_56911 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_56912 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_56906 = num(c.fn->held_()[6]); const double wild3_56913 = num(c.fn->held_()[7]); const Value moto2_56910 = c.fn->held_()[8]; const bool law_56908 = truthy(c.fn->held_()[9]);  Value o2_56920 = c[0]; 
(void)({ const Value t117667 = self; ({ const Value t117668[] = {o2_56920, k0_56905, e_56904, S37_56903}; invoke(t117667, NM(1481), SITE(77716), t117668, uint32_t(4)); }); });
(void)({ const Value t117669 = name_56907; set(o2_56920, NM(765), t117669, SITE(77717)); t117669; });
(void)({ const Value t117670 = over23_56911->v; set(o2_56920, NM(511), t117670, SITE(77718)); t117670; });
(void)({ const Value t117671 = free4_56912->v; set(o2_56920, NM(499), t117671, SITE(77719)); t117671; });
(void)({ const double t117672 = cap4_56906; set(o2_56920, NM(109), Value(t117672), SITE(77720)); t117672; });
(void)({ const double t117673 = wild3_56913; set(o2_56920, NM(595), Value(t117673), SITE(77721)); t117673; });
(void)({ const bool t117674 = (!truthy(moto2_56910) && !law_56908); set(o2_56920, NM(2794), Value(t117674), SITE(77722)); t117674; });
return undefined;
}
// function 29626
Value w8579(const Call& c) { (void)c;   const Value q2_57023 = c.fn->held_()[0]; Box* x_57027 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at15_57026 = num(c.fn->held_()[2]); const Value T5_57022 = c.fn->held_()[3];  Value o_57028 = c[0]; Value i_57029 = c[1]; 
if (truthy(i_57029)) {
(void)(x_57027->v = Value(({ Value t117990 = x_57027->v; (num(t117990) - ({ double t117989 = (num(({ Value t117988 = get(o_57028, NM(59), SITE(78070)); add(t117988, get(({ Value t117987 = get(q2_57023, NM(1431), SITE(78071)); element(t117987, (num(i_57029) - 1.0)); }), NM(59), SITE(78072))); })) / 2.0); (t117989 + (equal(i_57029, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t117991 = global(NM(51), SITE(78073)); ({ const Value t117992[] = {o_57028, made(SHAPE(1399), {x_57027->v, Value(at15_57026), Value(at15_57026), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_57028, NM(743), SITE(78074)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_57029, Value(0.0)) && less(lengthOf(get(q2_57023, NM(1431), SITE(78078)), SITE(78079)), Value(1.0), 1)) ? get(get(get(T5_57022, NM(562), SITE(78075)), NM(2773), SITE(78076)), NM(122), SITE(78077)) : null), Value(equal(i_57029, Value(0.0)))})}; invoke(t117991, NM(454), SITE(78080), t117992, uint32_t(2)); }); });
if (!truthy(({ const Value t117993 = get(T5_57022, NM(204), SITE(78081)); ({ const Value t117994[] = {o_57028}; invoke(t117993, NM(306), SITE(78082), t117994, uint32_t(1)); }); }))) {
(void)({ const Value t117995 = get(T5_57022, NM(204), SITE(78083)); ({ const Value t117996[] = {o_57028}; invoke(t117995, NM(2), SITE(78084), t117996, uint32_t(1)); }); });
}
(void)({ const Value t117997 = get(q2_57023, NM(204), SITE(78085)); ({ const Value t117998[] = {o_57028}; invoke(t117997, NM(2), SITE(78086), t117998, uint32_t(1)); }); });
return undefined;
}
// gate 29750
Value w8602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57098 = c[0]; Value v_57099 = c[1]; Value hit3_57100 = c[2]; Value t_57101 = c[3]; 
Value T5_57102 = get(self, NM(562), SITE(78259));
if (truthy(({ const bool t118180 = !truthy(hit3_57100); t118180 ? Value(t118180) : get(self, NM(1183), SITE(78260)); }))) {
return Value(true);
}
double half6_57103 = (num(({ Value t118181 = get(hit3_57100, NM(59), SITE(78261)); add(t118181, get(T5_57102, NM(59), SITE(78262))); })) / 2.0);
if (truthy(({ const bool t118183 = ({ Value t118182 = get(T5_57102, NM(1161), SITE(78263)); less(t118182, get(T5_57102, NM(188), SITE(78264)), 1); }); !t118183 ? Value(t118183) : get(get(T5_57102, NM(4), SITE(78265)), NM(54), SITE(78266)); }))) {
{
Value c2_57105 = ({ const Value t118184 = get(T5_57102, NM(111), SITE(78267)); ({ const Value t118185[] = {add(s2_57098, Value(70.0))}; invoke(t118184, NM(54), SITE(78268), t118185, uint32_t(1)); }); });
if (truthy(({ const Value t118187 = ({ const Value t118186 = get(c2_57105, NM(430), SITE(78269)); truthy(t118186) ? t118186 : get(c2_57105, NM(482), SITE(78270)); }); truthy(t118187) ? t118187 : Value(less(get(c2_57105, NM(513), SITE(78271)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_57104 = add(({ const Value t118188 = self; ({ const Value t118189[] = {Value(((num(get(hit3_57100, NM(78), SITE(78272))) - num(s2_57098)) - half6_57103)), Value(half6_57103), Value((num(v_57099) - num(get(hit3_57100, NM(188), SITE(78273)))))}; invoke(t118188, NM(665), SITE(78274), t118189, uint32_t(3)); }); }), Value(1.0));
for (Walk t118190(get(T5_57102, NM(204), SITE(78275))); t118190.next();) { Value o_57106 = t118190.now();
if (((less(get(o_57106, NM(145), SITE(78276)), Value(0.0), 0) && !truthy(get(o_57106, NM(553), SITE(78277)))) && less(get(o_57106, NM(188), SITE(78278)), Value(3.0), 1))) {
{
double d_57107 = (num(get(o_57106, NM(78), SITE(78279))) - num(s2_57098));
if (((d_57107 < 0.0) || less(Value(d_57107), add(Value(G.FAR_1114), v_57099), 1))) {
continue;
}
double tm_57108 = ({ double t118192 = (d_57107 - (num(({ Value t118191 = get(o_57106, NM(59), SITE(78280)); add(t118191, get(T5_57102, NM(59), SITE(78281))); })) / 2.0)); (t118192 / num(add(v_57099, get(o_57106, NM(188), SITE(78282))))); });
if ((less(Value(tm_57108), need3_57104, 0) && (tm_57108 > (-0.2)))) {
{
if ((({ Value t118194 = get(T5_57102, NM(154), SITE(78283)); (num(t118194) - num(({ const Value t118193 = get(self, NM(1482), SITE(78284)); truthy(t118193) ? t118193 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t118195 = get(self, NM(1888), SITE(78285)); const Value t118197 = get(t118195, NM(1001), SITE(78286)); const double t118198 = (num(t118197) + 1.0); set(t118195, NM(1001), Value(t118198), SITE(78287)); t118198; });
}
(void)({ const Value t118199 = get(T5_57102, NM(154), SITE(78288)); set(self, NM(1482), t118199, SITE(78289)); t118199; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// function 29873
Value w8609(const Call& c) { (void)c;   const Value s2_57166 = c.fn->held_()[0];  Value o_57167 = c[0]; 
return ({ const Value t118351 = ({ const Value t118349 = ({ const bool t118347 = (less(get(o_57167, NM(145), SITE(78476)), Value(0.0), 1) && !truthy(get(o_57167, NM(553), SITE(78477)))); !t118347 ? Value(t118347) : ({ const Value t118346 = get(o_57167, NM(549), SITE(78478)); truthy(t118346) ? t118346 : Value(less(get(o_57167, NM(54), SITE(78479)), Value(0.3), 1)); }); }); !truthy(t118349) ? t118349 : Value(({ Value t118348 = get(o_57167, NM(78), SITE(78480)); less(t118348, Value((num(s2_57166) - 220.0)), 1); })); }); !truthy(t118351) ? t118351 : Value(({ Value t118350 = get(o_57167, NM(78), SITE(78481)); less(t118350, add(s2_57166, Value(300.0)), 0); })); });
}
// lean 30327
Value w8648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_57358 = c[0]; 
Value T5_57359 = get(self, NM(562), SITE(79010)); Value me_57360 = ({ const Value t118849[] = {T5_57359}; call(G.mine2_1126, undefined, t118849, uint32_t(1)); }); Value v_57361 = get(T5_57359, NM(188), SITE(79011));
Box* need3_57362 = box(Value(0.0)); Box* when2_57363 = box(Value(9.0)); Box* who3_57364 = box(null);
if (less(v_57361, Value(3.0), 1)) {
for (Walk t118850(get(T5_57359, NM(204), SITE(79012))); t118850.next();) { Value o_57369 = t118850.now();
{
if (truthy(get(o_57369, NM(553), SITE(79013)))) {
continue;
}
double u_57370 = (num(v_57361) - ({ Value t118851 = get(o_57369, NM(188), SITE(79014)); (num(t118851) * num(get(o_57369, NM(145), SITE(79015)))); })); double d_57371 = ({ Value t118852 = get(o_57369, NM(78), SITE(79016)); (num(t118852) - num(get(T5_57359, NM(78), SITE(79017)))); }); double far7_57372 = (less(get(o_57369, NM(145), SITE(79018)), Value(0.0), 1) ? G.SOON2_1130 : 1.7);
if ((((u_57370 < 0.5) || (d_57371 < ({ double t118853 = ((-num(get(o_57369, NM(59), SITE(79019)))) / 2.0); (t118853 - num(get(me_57360, NM(203), SITE(79020)))); }))) || (({ double t118854 = (d_57371 - (num(get(o_57369, NM(59), SITE(79021))) / 2.0)); (t118854 - num(get(me_57360, NM(203), SITE(79022)))); }) > (u_57370 * far7_57372)))) {
continue;
}
(void)({ const Value t118855 = f743(T5_57359, o_57369, G.B_1131); ({ const Value t118856[] = {Value(function(w8649, "", 2, {me_57360, Value(u_57370), Value(far7_57372), o_57369, want_57358, T5_57359, Value(reinterpret_cast<uint64_t>(when2_57363), 0), Value(reinterpret_cast<uint64_t>(need3_57362), 0), Value(reinterpret_cast<uint64_t>(who3_57364), 0), self}, 2))}; invoke(t118855, NM(21), SITE(79023), t118856, uint32_t(1)); }); });
}
}
}
if (!truthy(who3_57364->v)) {
{
if ((({ const Value t118857 = self; const Value t118859 = get(t118857, NM(1013), SITE(79024)); const double t118860 = (num(t118859) - num(get(T5_57359, NM(2826), SITE(79025)))); set(t118857, NM(1013), Value(t118860), SITE(79026)); t118860; }) < 0.0)) {
(void)({ const double t118861 = 0.0; set(self, NM(2770), Value(t118861), SITE(79027)); t118861; });
}
}
} else {
{
(void)({ const Value t118862 = who3_57364->v; set(self, NM(696), t118862, SITE(79028)); t118862; });
if (!truthy(get(self, NM(2770), SITE(79029)))) {
({ const Value t118863 = self; const Value t118865 = get(t118863, NM(2824), SITE(79030)); const double t118866 = (num(t118865) + 1.0); set(t118863, NM(2824), Value(t118866), SITE(79031)); t118866; });
}
(void)({ const Value t118867 = need3_57362->v; set(self, NM(2770), t118867, SITE(79032)); t118867; });
(void)({ const double t118868 = 0.25; set(self, NM(1013), Value(t118868), SITE(79033)); t118868; });
(void)({ const bool t118869 = true; set(T5_57359, NM(1090), Value(t118869), SITE(79034)); t118869; });
}
}
if (!truthy(get(self, NM(2770), SITE(79035)))) {
return want_57358;
}
const Value t118872 = listOf(({ const Value t118870 = self; ({ const Value t118871[] = {(less(when2_57363->v, Value(9.0), 0) ? add(when2_57363->v, Value(0.1)) : Value(0.3))}; invoke(t118870, NM(446), SITE(79036), t118871, uint32_t(1)); }); })); Value lo_57365 = element(t118872, 0.0); Value hi_57366 = element(t118872, 1.0); Value y_57367 = ({ const Value t118873[] = {({ Value t118877 = (less(when2_57363->v, Value(9.0), 0) ? ({ const Value t118874 = self; ({ const Value t118875[] = {when2_57363->v}; invoke(t118874, NM(136), SITE(79037), t118875, uint32_t(1)); }); }) : Value((-num(({ const Value t118876[] = {get(T5_57359, NM(496), SITE(79038)), want_57358}; call(G.oursAt_273, undefined, t118876, uint32_t(2)); }))))); add(t118877, get(self, NM(2770), SITE(79039))); }), lo_57365, hi_57366}; call(G.clamp4_256, undefined, t118873, uint32_t(3)); }); double a2_57368 = ({ double t118878 = (-num(y_57367)); (t118878 / G.LANE3_1128); });
return ((a2_57368 < 0.0) ? Value(((-num(y_57367)) / 2.4)) : ({ const Value t118879 = get(T5_57359, NM(681), SITE(79040)); ({ const Value t118880[] = {Value(a2_57368)}; invoke(t118879, NM(581), SITE(79041), t118880, uint32_t(1)); }); }));
}
// things3 32700
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value more8_58518 = c[0]; 
for (Keys t122498(more8_58518); t122498.next();) { Value k_58519 = t122498.now();
if (!truthy(element(G.LIFE_1180, k_58519))) {
(void)({ Value t122502 = G.LIFE_1180; ({ const Value t122501 = (G.DOM2_1178 ? made(SHAPE(1438), {(truthy(get(element(more8_58518, k_58519), NM(127), SITE(83046))) ? ({ const Value t122499[] = {get(element(more8_58518, k_58519), NM(127), SITE(83045))}; call(G.P4_1177, undefined, t122499, uint32_t(1)); }) : null), (truthy(get(element(more8_58518, k_58519), NM(204), SITE(83048))) ? ({ const Value t122500[] = {get(element(more8_58518, k_58519), NM(204), SITE(83047))}; call(G.P4_1177, undefined, t122500, uint32_t(1)); }) : null)}) : element(more8_58518, k_58519)); put(t122502, k_58519, t122501); t122501; }); });
}
}
return undefined;
}
// ease3 33048
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value x_58555 = c[0]; Value a2_58556 = c[1]; Value b_58557 = c[2]; 
Value u_58558 = ({ const Value t122545[] = {Value(({ double t122546 = (num(x_58555) - num(a2_58556)); (t122546 / (num(b_58557) - num(a2_58556))); }))}; call(G.lim_1200, undefined, t122545, uint32_t(1)); });
return Value(({ double t122547 = (num(u_58558) * num(u_58558)); (t122547 * (3.0 - (2.0 * num(u_58558)))); }));
}
// smoke 33083
Value w8850(const Call& c) { Globals& G = *now_; (void)c;     Value t_58585 = c[0]; 
Value u_58586 = ({ const Value t122596[] = {t_58585, Value(6.5), Value(0.9)}; call(G.tog_1203, undefined, t122596, uint32_t(3)); });
return made(SHAPE(646), {({ const Value t122597[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_58586}; call(G.mid2_1204, undefined, t122597, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// ohno 33182
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value t_58648 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t122713[] = {Value((num(t_58648) * 2.5))}; call(G.sin2_1192, undefined, t122713, uint32_t(1)); }))))), Value((-0.1))});
}
// weld 33268
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value t_58710 = c[0]; 
return made(SHAPE(1451), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t122808[] = {Value((num(t_58710) * 21.0))}; call(G.sin2_1192, undefined, t122808, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// width 37580
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value o_59230 = c[0]; 
return ({ const Value t123753 = o_59230; Value t123752 = get(t123753, NM(2898), SITE(83661)); if (t123752.none()) { t123752 = ({ const Value t123755 = ({ Value t123754 = G.WIDTH_1358; element(t123754, get(o_59230, NM(164), SITE(83663))); }); truthy(t123755) ? t123755 : Value((less(get(o_59230, NM(59), SITE(83666)), Value(2.7), 0) ? 0.8 : (less(get(o_59230, NM(59), SITE(83665)), Value(5.4), 0) ? 1.8 : (less(get(o_59230, NM(59), SITE(83664)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t123753, NM(2898), t123752, SITE(83662)); } t123752; });
}
// function 37858
Value w9120(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59341 = c.fn->held_()[0];  Value a2_59342 = c[0]; 
return ({ const Value t123985 = ({ const Value t123982 = ({ const Value t123979 = get(a2_59342, NM(458), SITE(83881)); !truthy(t123979) ? t123979 : Value(!truthy(get(a2_59342, NM(1070), SITE(83882)))); }); !truthy(t123982) ? t123982 : Value(less(({ const Value t123980[] = {Value(({ Value t123981 = get(a2_59342, NM(7), SITE(83883)); (num(t123981) - num(get(q2_59341, NM(7), SITE(83884)))); }))}; call(G.abs5_1390, undefined, t123980, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t123985) ? t123985 : Value(less(({ const Value t123983[] = {Value(({ Value t123984 = get(a2_59342, NM(139), SITE(83885)); (num(t123984) - num(get(q2_59341, NM(139), SITE(83886)))); }))}; call(G.abs5_1390, undefined, t123983, uint32_t(1)); }), Value(0.5), 0)); });
}
// flat2 39120
Value w9187(const Call& c) { (void)c;     Value h4_59703 = c[0]; Value th2_59704 = c[1]; Value t125198 = c[2]; if (t125198.undef()) t125198 = Value(17.0); Value w_59705 = t125198; Value t125199 = c[3]; if (t125199.undef()) t125199 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_59706 = t125199; 
return Value(function(w9188, "", 5, {w_59705, th2_59704, q2_59706}, 2));
}
// function 39734
Value w9253(const Call& c) { Globals& G = *now_; (void)c;   const Value b_59974 = c.fn->held_()[0]; const Value u_59975 = c.fn->held_()[1];  Value v_59976 = c[0]; Value q2_59977 = c[1]; 
return add(v_59976, Value(({ double t126218 = (num(element(b_59974, q2_59977)) - num(v_59976)); (t126218 * num(({ const Value t126217[] = {u_59975}; call(G.clamp4_256, undefined, t126217, uint32_t(1)); }))); })));
}
// when 44933
Value w9393(const Call& c) { (void)c;     Value N8_60389 = c[0]; 
return Value(less(get(N8_60389, NM(358), SITE(87249)), Value(0.25), 1));
}
// cap 46640
Value w9523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_60809 = get(self, NM(2120), SITE(88675));
return (!truthy(M7_60809) ? Value(1.0) : (truthy(get(M7_60809, NM(915), SITE(88677))) ? Value(1.0) : get(M7_60809, NM(3), SITE(88676))));
}
// bin 47149
Value w9630(const Call& c) { Globals& G = *now_; (void)c;     Value K_61320 = c[0]; Value a2_61321 = c[1]; Value x_61322 = c[2]; Value y_61323 = c[3]; Value m3_61324 = c[4]; Value t_61325 = c[5]; Value line9_61326 = c[6]; 
Value P15_61327 = ({ const Value t131157[] = {K_61320, a2_61321, x_61322, y_61323, m3_61324, line9_61326}; call(G.pen2_1554, undefined, t131157, uint32_t(6)); });
if (truthy(get(a2_61321, NM(1086), SITE(89316)))) {
(void)({ const Value t131158 = P15_61327; ({ const Value t131159[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t131160[] = {TX(7049)}; call(t_61325, undefined, t131160, uint32_t(1)); })}; invoke(t131158, NM(113), SITE(89317), t131159, uint32_t(5)); }); });
} else {
{
(void)({ const Value t131161 = P15_61327; ({ const Value t131162[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t131163[] = {TX(7049)}; call(t_61325, undefined, t131163, uint32_t(1)); })}; invoke(t131161, NM(113), SITE(89318), t131162, uint32_t(5)); }); });
(void)({ const Value t131164 = P15_61327; ({ const Value t131165[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t131166[] = {TX(7050)}; call(t_61325, undefined, t131166, uint32_t(1)); })}; invoke(t131164, NM(113), SITE(89319), t131165, uint32_t(5)); }); });
}
}
return undefined;
}
// step 48616
Value w9704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t132339 = c[0]; needObject(t132339); Value s2_61794 = get(t132339, NM(78), SITE(90151)); Value v_61795 = get(t132339, NM(188), SITE(90152)); Value time_61796 = get(t132339, NM(154), SITE(90153)); Value t132340 = get(t132339, NM(59), SITE(90154)); if (t132340.undef()) t132340 = Value(4.6); Value len2_61797 = t132340; Value t132341 = get(t132339, NM(224), SITE(90155)); if (t132341.undef()) t132341 = Value(0.0); Value dark5_61798 = t132341; Value here3_61799 = get(t132339, NM(151), SITE(90156)); Value doy_61800 = get(t132339, NM(359), SITE(90157)); Value t132342 = get(t132339, NM(1431), SITE(90158)); if (t132342.undef()) t132342 = Value(array()); Value cars6_61801 = t132342; Value t132343 = get(t132339, NM(1371), SITE(90159)); if (t132343.undef()) t132343 = Value((-99.0)); Value alarm_61802 = t132343; Value t132344 = get(t132339, NM(511), SITE(90160)); if (t132344.undef()) t132344 = Value(false); Value over23_61803 = t132344; 
(void)({ const Value t132345 = over23_61803; set(self, NM(511), t132345, SITE(90161)); t132345; });
Value dt_61804 = (looseEqual(get(self, NM(153), SITE(90163)), null) ? Value(0.0) : ({ const Value t132346[] = {Value((num(time_61796) - num(get(self, NM(153), SITE(90162))))), Value(0.0), Value(0.25)}; call(G.clamp4_256, undefined, t132346, uint32_t(3)); })); bool jump_61805 = (looseEqual(get(self, NM(153), SITE(90164)), null) || (std::fabs((num(s2_61794) - num(get(self, NM(78), SITE(90165))))) > 400.0));
(void)({ const Value t132347 = time_61796; set(self, NM(153), t132347, SITE(90166)); t132347; });
(void)({ const Value t132348 = s2_61794; set(self, NM(78), t132348, SITE(90167)); t132348; });
(void)({ const Value t132349 = v_61795; set(self, NM(188), t132349, SITE(90168)); t132349; });
(void)({ const Value t132350 = dark5_61798; set(self, NM(224), t132350, SITE(90169)); t132350; });
(void)({ const Value t132351 = here3_61799; set(self, NM(151), t132351, SITE(90170)); t132351; });
(void)({ const Value t132352 = doy_61800; set(self, NM(359), t132352, SITE(90171)); t132352; });
if (!truthy(get(get(get(self, NM(4), SITE(90172)), NM(79), SITE(90173)), NM(2803), SITE(90174)))) {
return undefined;
}
Value R5_61806 = get(self, NM(219), SITE(90175)); double a2_61807 = std::floor(({ double t132353 = (num(s2_61794) - 900.0); (t132353 / G.CELL6_1579); })); double b_61808 = std::floor(({ Value t132354 = add(s2_61794, R5_61806); (num(t132354) / G.CELL6_1579); }));
{ double n3_61809 = a2_61807;
for (; (n3_61809 <= b_61808); (n3_61809 = (n3_61809 + 1.0))) {
{
Value p_61810 = ({ const Value t132356 = self; ({ const Value t132357[] = {Value(n3_61809)}; invoke(t132356, NM(975), SITE(90176), t132357, uint32_t(1)); }); });
if (truthy(({ const Value t132363 = ({ const bool t132360 = !truthy(p_61810); t132360 ? Value(t132360) : ({ const Value t132358 = get(self, NM(942), SITE(90177)); ({ const Value t132359[] = {Value(n3_61809)}; invoke(t132358, NM(58), SITE(90178), t132359, uint32_t(1)); }); }); }); truthy(t132363) ? t132363 : ({ const Value t132361 = get(self, NM(1004), SITE(90179)); ({ const Value t132362[] = {Value(n3_61809)}; invoke(t132361, NM(58), SITE(90180), t132362, uint32_t(1)); }); }); }))) {
continue;
}
double d_61811 = (num(get(p_61810, NM(78), SITE(90181))) - num(s2_61794));
if ((less(Value(d_61811), R5_61806, 1) || ((d_61811 < (-60.0)) && !jump_61805))) {
continue;
}
if ((d_61811 < Jmin(400.0, (num(R5_61806) * 0.6)))) {
{
(void)({ const Value t132364 = get(self, NM(1004), SITE(90182)); ({ const Value t132365[] = {Value(n3_61809), Value(1.0)}; invoke(t132364, NM(200), SITE(90183), t132365, uint32_t(2)); }); });
continue;
}
}
Value g_61812 = ({ const Value t132366 = self; ({ const Value t132367[] = {p_61810}; invoke(t132366, NM(1224), SITE(90184), t132367, uint32_t(1)); }); });
if (truthy(g_61812)) {
(void)({ const Value t132368 = get(self, NM(942), SITE(90185)); ({ const Value t132369[] = {Value(n3_61809), g_61812}; invoke(t132368, NM(200), SITE(90186), t132369, uint32_t(2)); }); });
} else {
(void)({ const Value t132370 = get(self, NM(1004), SITE(90187)); ({ const Value t132371[] = {Value(n3_61809), Value(1.0)}; invoke(t132370, NM(200), SITE(90188), t132371, uint32_t(2)); }); });
}
}
} }
for (Walk t132372(({ const Value t132373 = get(self, NM(1004), SITE(90189)); invoke(t132373, NM(469), SITE(90190), nullptr, uint32_t(0)); })); t132372.next();) { Value n3_61813 = t132372.now();
if (({ double t132375 = std::fabs((({ Value t132374 = add(n3_61813, Value(0.5)); (num(t132374) * G.CELL6_1579); }) - num(s2_61794))); (t132375 > (G.CELL6_1579 * 1.5)); })) {
(void)({ const Value t132376 = get(self, NM(1004), SITE(90191)); ({ const Value t132377[] = {n3_61813}; invoke(t132376, NM(528), SITE(90192), t132377, uint32_t(1)); }); });
}
}
for (Walk t132378(get(self, NM(942), SITE(90193))); t132378.next();) { const Value t132379 = listOf(t132378.now()); Value n3_61814 = element(t132379, 0.0); Value g_61815 = element(t132379, 1.0);
{
if (({ double t132380 = std::fabs((num(get(g_61815, NM(78), SITE(90194))) - num(s2_61794))); less(Value(t132380), add(R5_61806, Value(900.0)), 1); })) {
{
(void)({ const Value t132381 = get(self, NM(942), SITE(90195)); ({ const Value t132382[] = {n3_61814}; invoke(t132381, NM(528), SITE(90196), t132382, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t132383 = self; ({ const Value t132384[] = {g_61815, dt_61804, s2_61794, v_61795, len2_61797, cars6_61801, Value(((num(time_61796) - num(alarm_61802)) < 4.0))}; invoke(t132383, NM(1485), SITE(90197), t132384, uint32_t(7)); }); });
}
}
return undefined;
}
// plant 49013
Value w9779(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1817;
}
// work 50965
Value w10000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_63078 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1691, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_63147 = get(_Heaven_63078->v, NM(1090), SITE(91197));
double left_63148 = (truthy(rush2_63147) ? 300000.0 : (({ Value t134620 = get(self, NM(146), SITE(91199)); less(t134620, ({ const Value t134619 = get(self, NM(2675), SITE(91200)); truthy(t134619) ? t134619 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1688) : (({ Value t134618 = get(self, NM(146), SITE(91198)); less(t134618, Value(G.WARM9_1689), 0); }) ? G.START2_1688 : G.STEADY_1687))); double guard2_63149 = 0.0;
while ((less(get(self, NM(2951), SITE(91201)), Value(0.0), 1) && (left_63148 > 0.0))) {
{
(void)call(G.tileRow_1630, undefined, nullptr, uint32_t(0));
({ const Value t134621 = self; const Value t134623 = get(t134621, NM(2951), SITE(91202)); const double t134624 = (num(t134623) - 1.0); set(t134621, NM(2951), Value(t134624), SITE(91203)); t134624; });
(void)(left_63148 = (left_63148 - 420.0));
}
}
if (truthy(get(self, NM(2951), SITE(91204)))) {
{
(void)({ const bool t134625 = true; set(self, NM(1067), Value(t134625), SITE(91205)); t134625; });
return undefined;
}
}
if ((!truthy(get(self, NM(1995), SITE(91206))) && !truthy(get(self, NM(2950), SITE(91207))))) {
{
for (Walk t134626(({ const Value t134627 = get(self, NM(467), SITE(91208)); invoke(t134627, NM(1333), SITE(91209), nullptr, uint32_t(0)); })); t134626.next();) { Value q2_63150 = t134626.now();
if (truthy(({ const Value t134635 = ({ const Value t134633 = ({ const Value t134631 = ({ const Value t134629 = ({ const Value t134628 = get(q2_63150, NM(126), SITE(91210)); !truthy(t134628) ? t134628 : Value(!truthy(get(q2_63150, NM(127), SITE(91211)))); }); !truthy(t134629) ? t134629 : get(q2_63150, NM(831), SITE(91212)); }); !truthy(t134631) ? t134631 : Value(({ Value t134630 = get(q2_63150, NM(2956), SITE(91213)); less(t134630, Value((num(get(self, NM(146), SITE(91214))) - 1.0)), 3); })); }); !truthy(t134633) ? t134633 : Value((({ Value t134632 = get(self, NM(154), SITE(91215)); (num(t134632) - num(get(q2_63150, NM(1239), SITE(91216)))); }) > 1.5)); }); !truthy(t134635) ? t134635 : Value(({ Value t134634 = get(self, NM(1482), SITE(91217)); less(t134634, Value((G.MOST7_1690 * 0.8)), 0); })); }))) {
{
(void)({ const Value t134637 = made(SHAPE(1604), {q2_63150, Value(true), ({ const Value t134636[] = {get(q2_63150, NM(57), SITE(91218)), get(q2_63150, NM(783), SITE(91219)), get(q2_63150, NM(1190), SITE(91220)), get(q2_63150, NM(137), SITE(91221)), add(get(q2_63150, NM(2713), SITE(91222)), Value(1.0)), get(q2_63150, NM(254), SITE(91223))}; call(G.shape4_6669, undefined, t134636, uint32_t(6)); })}); set(self, NM(1995), t134637, SITE(91224)); t134637; });
break;
}
}
}
}
}
if (truthy(({ const bool t134638 = !truthy(get(self, NM(1995), SITE(91225))); !t134638 ? Value(t134638) : get(self, NM(2950), SITE(91226)); }))) {
{
Value q2_63151 = get(self, NM(2950), SITE(91227));
(void)({ const Value t134640 = made(SHAPE(1605), {q2_63151, ({ const Value t134639[] = {get(q2_63151, NM(57), SITE(91228)), get(q2_63151, NM(783), SITE(91229)), get(q2_63151, NM(1190), SITE(91230)), get(q2_63151, NM(137), SITE(91231)), get(q2_63151, NM(2713), SITE(91232)), get(q2_63151, NM(254), SITE(91233))}; call(G.shape4_6669, undefined, t134639, uint32_t(6)); })}); set(self, NM(1995), t134640, SITE(91234)); t134640; });
}
}
if (truthy(({ const bool t134641 = !truthy(get(self, NM(2949), SITE(91235))); !t134641 ? Value(t134641) : get(self, NM(87), SITE(91236)); }))) {
(void)({ const Value t134642 = made(SHAPE(1602), {get(self, NM(87), SITE(91237)), Value(0.0)}); set(self, NM(2949), t134642, SITE(91238)); t134642; });
}
if (truthy(get(self, NM(2949), SITE(91239)))) {
{
Value d_63152 = get(self, NM(2949), SITE(91240)); Value q2_63153 = get(d_63152, NM(726), SITE(91241)); double all6_63154 = ({ Value t134643 = get(q2_63153, NM(783), SITE(91242)); (num(t134643) * num(get(q2_63153, NM(1190), SITE(91243)))); });
if (!truthy(get(d_63152, NM(1186), SITE(91244)))) {
{
(void)({ const Value t134644 = self; ({ const Value t134645[] = {q2_63153}; invoke(t134644, NM(269), SITE(91245), t134645, uint32_t(1)); }); });
(void)({ const Value t134646 = get(self, NM(2952), SITE(91246)); set(d_63152, NM(2952), t134646, SITE(91247)); t134646; });
(void)({ const Value t134649 = ({ const Value t134647 = self; ({ const Value t134648[] = {q2_63153}; invoke(t134647, NM(855), SITE(91248), t134648, uint32_t(1)); }); }); set(d_63152, NM(1186), t134649, SITE(91249)); t134649; });
(void)({ const Value t134653 = (truthy(get(q2_63153, NM(127), SITE(91254))) ? ({ const Value t134650[] = {Value(({ double t134652 = ({ Value t134651 = get(self, NM(154), SITE(91250)); (num(t134651) - num(get(q2_63153, NM(131), SITE(91251)))); }); (t134652 / num(get(get(q2_63153, NM(989), SITE(91252)), NM(331), SITE(91253)))); }))}; call(G.clamp4_256, undefined, t134650, uint32_t(1)); }) : Value(0.0)); set(d_63152, NM(569), t134653, SITE(91255)); t134653; });
}
}
double to2_63155 = Jmin(all6_63154, num(({ Value t134659 = get(d_63152, NM(141), SITE(91256)); add(t134659, Value(({ double t134658 = (truthy(({ const Value t134656 = rush2_63147; truthy(t134656) ? t134656 : Value(({ Value t134655 = get(self, NM(146), SITE(91257)); less(t134655, ({ const Value t134654 = get(self, NM(2675), SITE(91258)); truthy(t134654) ? t134654 : Value(0.0); }), 0); })); })) ? all6_63154 : 0.0); Jmax(t134658, (({ Value t134657 = get(self, NM(146), SITE(91259)); less(t134657, Value(G.WARM9_1689), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_63152, NM(1186), SITE(91260)))) {
(void)({ const Value t134660[] = {get(q2_63153, NM(126), SITE(91261)), get(q2_63153, NM(127), SITE(91262)), get(d_63152, NM(569), SITE(91263)), get(get(d_63152, NM(1186), SITE(91264)), NM(587), SITE(91265)), get(self, NM(2952), SITE(91266)), get(self, NM(1777), SITE(91267)), get(d_63152, NM(141), SITE(91268)), Value(to2_63155)}; call(G.tint3_6670, undefined, t134660, uint32_t(8)); });
}
(void)(left_63148 = ({ double t134661 = left_63148; (t134661 - ((to2_63155 - num(get(d_63152, NM(141), SITE(91269)))) * 0.012)); }));
(void)({ const double t134662 = to2_63155; set(d_63152, NM(141), Value(t134662), SITE(91270)); t134662; });
if ((to2_63155 >= all6_63154)) {
{
(void)({ const Value t134663 = self; ({ const Value t134664[] = {q2_63153, d_63152}; invoke(t134663, NM(585), SITE(91271), t134664, uint32_t(2)); }); });
(void)({ const Value t134665 = null; set(self, NM(2949), t134665, SITE(91272)); t134665; });
}
}
}
}
while (truthy(({ const Value t134668 = ({ const Value t134666 = get(self, NM(1995), SITE(91273)); !truthy(t134666) ? t134666 : Value((left_63148 > 0.0)); }); !truthy(t134668) ? t134668 : Value((({ const double t134667 = guard2_63149; guard2_63149 = (t134667 + 1.0); t134667; }) < 4000.0)); }))) {
{
Value j_63156 = get(self, NM(1995), SITE(91274)); Value r_63157 = ({ const Value t134669 = get(j_63156, NM(266), SITE(91275)); invoke(t134669, NM(526), SITE(91276), nullptr, uint32_t(0)); });
if (!truthy(get(r_63157, NM(1004), SITE(91277)))) {
{
(void)(left_63148 = ({ double t134671 = left_63148; (t134671 - ({ Value t134670 = get(r_63157, NM(527), SITE(91278)); (num(t134670) * num(get(get(get(j_63156, NM(726), SITE(91279)), NM(989), SITE(91280)), NM(555), SITE(91281)))); })); }));
continue;
}
}
Value q2_63158 = get(j_63156, NM(726), SITE(91282));
(void)({ const Value t134672 = self; const Value t134674 = get(t134672, NM(1482), SITE(91283)); const Value t134675 = add(t134674, Value(({ Value t134676 = get(q2_63158, NM(783), SITE(91284)); (num(t134676) * num(get(q2_63158, NM(1190), SITE(91285)))); }))); set(t134672, NM(1482), t134675, SITE(91286)); t134675; });
if (truthy(get(j_63156, NM(526), SITE(91287)))) {
{
(void)({ const Value t134677 = get(r_63157, NM(527), SITE(91288)); set(q2_63158, NM(127), t134677, SITE(91289)); t134677; });
(void)({ const Value t134678 = get(self, NM(154), SITE(91290)); set(q2_63158, NM(131), t134678, SITE(91291)); t134678; });
}
} else {
{
(void)({ const Value t134679 = get(r_63157, NM(527), SITE(91292)); set(q2_63158, NM(126), t134679, SITE(91293)); t134679; });
(void)({ const Value t134680 = get(self, NM(146), SITE(91294)); set(q2_63158, NM(54), t134680, SITE(91295)); t134680; });
}
}
(void)({ const Value t134681 = null; set(self, NM(1995), t134681, SITE(91296)); t134681; });
}
}
(void)({ const bool t134686 = !!truthy(({ const Value t134685 = ({ const Value t134683 = ({ const Value t134682 = get(self, NM(2950), SITE(91297)); truthy(t134682) ? t134682 : get(self, NM(2949), SITE(91298)); }); truthy(t134683) ? t134683 : get(self, NM(87), SITE(91299)); }); truthy(t134685) ? t134685 : ({ const Value t134684 = get(self, NM(1995), SITE(91300)); !truthy(t134684) ? t134684 : Value(!truthy(get(get(self, NM(1995), SITE(91301)), NM(526), SITE(91302)))); }); })); set(self, NM(1067), Value(t134686), SITE(91303)); t134686; });
(void)({ const Value t134687 = null; set(self, NM(2950), t134687, SITE(91304)); t134687; });
(void)({ const double t134688 = 0.0; set(self, NM(2384), Value(t134688), SITE(91305)); t134688; });
(void)({ const Value t134689 = null; set(self, NM(87), t134689, SITE(91306)); t134689; });
(void)({ const double t134690 = 0.0; set(self, NM(1173), Value(t134690), SITE(91307)); t134690; });
if (((Jmod(num(get(self, NM(146), SITE(91308))), 40.0) == 0.0) || ({ Value t134691 = get(self, NM(1482), SITE(91309)); less(t134691, Value(G.MOST7_1690), 1); }))) {
{
for (Walk t134692(get(self, NM(467), SITE(91310))); t134692.next();) { const Value t134693 = listOf(t134692.now()); Value k_63159 = element(t134693, 0.0); Value q2_63160 = element(t134693, 1.0);
if (({ Value t134696 = get(q2_63160, NM(2956), SITE(91311)); less(t134696, Value(({ Value t134695 = get(self, NM(146), SITE(91312)); (num(t134695) - (({ Value t134694 = get(self, NM(1482), SITE(91313)); less(t134694, Value(G.MOST7_1690), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t134697 = self; ({ const Value t134698[] = {k_63159, q2_63160}; invoke(t134697, NM(1057), SITE(91314), t134698, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// twisters 51912
Value w10039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63365 = c[0]; Value o_63366 = c[1]; 
Value q2_63367 = get(self, NM(2971), SITE(92081));
bool on13_63368 = less(get(o_63366, NM(1382), SITE(92082)), Value(0.4), 1); Value r_63369 = get(self, NM(1305), SITE(92083));
if (!truthy(q2_63367)) {
{
if (truthy(({ const Value t135519 = ({ const bool t135514 = !on13_63368; t135514 ? Value(t135514) : get(o_63366, NM(482), SITE(92084)); }); truthy(t135519) ? t135519 : Value((({ const Value t135515 = self; const Value t135517 = get(t135515, NM(2972), SITE(92085)); const double t135518 = (num(t135517) - num(dt_63365)); set(t135515, NM(2972), Value(t135518), SITE(92086)); t135518; }) > 0.0)); }))) {
return undefined;
}
bool near13_63373 = less(call(r_63369, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_63374 = (near13_63373 ? ({ double t135520 = (210.0 + (160.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))); (t135520 + (3.0 * num(get(self, NM(188), SITE(92087))))); }) : ({ double t135521 = (480.0 + (700.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))); (t135521 + (5.0 * num(get(self, NM(188), SITE(92088))))); }));
(void)(q2_63367 = ({ const Value t135524 = made(SHAPE(1611), {Value(0.0), Value(z_63374), ({ Value t135523 = ({ Value t135522 = get(self, NM(78), SITE(92089)); add(t135522, Value(((0.14 + (0.16 * num(call(r_63369, undefined, nullptr, uint32_t(0))))) * z_63374))); }); add(t135523, Value((num(get(self, NM(188), SITE(92090))) * 1.5))); }), Value((near13_63373 ? (9.0 + (9.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_63369, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_63369, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_63369, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_63369, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_63369, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2971), t135524, SITE(92091)); t135524; }));
}
}
(void)({ const Value t135525 = q2_63367; const Value t135527 = get(t135525, NM(153), SITE(92092)); const Value t135528 = add(t135527, dt_63365); set(t135525, NM(153), t135528, SITE(92093)); t135528; });
double back5_63370 = ({ Value t135529 = get(self, NM(78), SITE(92094)); (num(t135529) - num(get(q2_63367, NM(114), SITE(92095)))); });
if ((((!on13_63368 || (back5_63370 > (num(get(q2_63367, NM(139), SITE(92096))) * 0.75))) || (back5_63370 < ((-num(get(q2_63367, NM(139), SITE(92097)))) * 1.6))) && (({ Value t135530 = get(q2_63367, NM(1015), SITE(92098)); (num(t135530) - num(get(q2_63367, NM(153), SITE(92099)))); }) > 9.0))) {
(void)({ Value t135532 = q2_63367; ({ const Value t135531 = add(get(q2_63367, NM(153), SITE(92100)), Value(9.0)); set(t135532, NM(1015), t135531, SITE(92101)); t135531; }); });
}
Value n3_63371 = ({ const Value t135533[] = {get(self, NM(137), SITE(92102)), Value(121.0), ({ double t135534 = (num(get(q2_63367, NM(153), SITE(92103))) / 14.0); add(Value(t135534), get(q2_63367, NM(137), SITE(92104))); })}; call(G.noise_261, undefined, t135533, uint32_t(3)); }); Value n22_63372 = ({ const Value t135535[] = {get(self, NM(137), SITE(92105)), Value(122.0), ({ double t135536 = (num(get(q2_63367, NM(153), SITE(92106))) / 9.0); add(Value(t135536), get(q2_63367, NM(137), SITE(92107))); })}; call(G.noise_261, undefined, t135535, uint32_t(3)); });
(void)({ const Value t135537 = q2_63367; const Value t135539 = get(t135537, NM(114), SITE(92108)); const Value t135540 = add(t135539, Value((num(({ double t135548 = ({ double t135542 = ({ double t135541 = (num(get(self, NM(188), SITE(92109))) * 0.85); (t135541 + (4.0 * num(get(q2_63367, NM(145), SITE(92110))))); }); (t135542 + (9.0 * num(n3_63371))); }); add(Value(t135548), ({ const Value t135543[] = {Value((({ double t135547 = ({ Value t135546 = ({ Value t135545 = get(self, NM(78), SITE(92111)); add(t135545, Value(({ Value t135544 = get(q2_63367, NM(139), SITE(92112)); (num(t135544) * (0.1 + (0.2 * num(n22_63372)))); }))); }); (num(t135546) - num(get(q2_63367, NM(114), SITE(92113)))); }); (t135547 / num(get(q2_63367, NM(139), SITE(92114)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(188), SITE(92115)))))), Value((7.0 + (0.3 * num(get(self, NM(188), SITE(92116))))))}; call(G.clamp4_256, undefined, t135543, uint32_t(3)); })); })) * num(dt_63365)))); set(t135537, NM(114), t135540, SITE(92117)); t135540; });
(void)({ Value t135552 = q2_63367; ({ const Value t135551 = ({ const Value t135549[] = {({ Value t135550 = get(q2_63367, NM(139), SITE(92118)); add(t135550, Value(((7.0 * num(n22_63372)) * num(dt_63365)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_256, undefined, t135549, uint32_t(3)); }); set(t135552, NM(139), t135551, SITE(92119)); t135551; }); });
(void)({ Value t135557 = q2_63367; ({ const double t135556 = ({ Value t135555 = ({ const Value t135553[] = {get(q2_63367, NM(153), SITE(92120)), Value(1.0), Value(11.0)}; call(G.ease_259, undefined, t135553, uint32_t(3)); }); (num(t135555) * (1.0 - num(({ const Value t135554[] = {get(q2_63367, NM(153), SITE(92121)), Value((num(get(q2_63367, NM(1015), SITE(92122))) - 9.0)), get(q2_63367, NM(1015), SITE(92123))}; call(G.ease_259, undefined, t135554, uint32_t(3)); })))); }); set(t135557, NM(569), Value(t135556), SITE(92124)); t135556; }); });
(void)({ Value t135560 = q2_63367; ({ const Value t135559 = ({ const Value t135558[] = {get(q2_63367, NM(153), SITE(92125)), Value((num(get(q2_63367, NM(1015), SITE(92126))) - 26.0)), Value((num(get(q2_63367, NM(1015), SITE(92127))) - 4.0))}; call(G.ease_259, undefined, t135558, uint32_t(3)); }); set(t135560, NM(370), t135559, SITE(92128)); t135559; }); });
(void)({ Value t135569 = q2_63367; ({ const Value t135568 = ({ Value t135567 = ({ const Value t135561 = get(q2_63367, NM(1863), SITE(92129)); truthy(t135561) ? t135561 : Value(0.0); }); add(t135567, Value(({ double t135566 = ({ double t135565 = ({ double t135563 = (num(n3_63371) * 0.9); (t135563 + ({ double t135562 = (0.5 * num(get(q2_63367, NM(145), SITE(92130)))); (t135562 * num(get(q2_63367, NM(617), SITE(92131)))); })); }); (t135565 - num(({ const Value t135564 = get(q2_63367, NM(1863), SITE(92132)); truthy(t135564) ? t135564 : Value(0.0); }))); }); (t135566 * (1.0 - std::exp(((-num(dt_63365)) / 3.0)))); }))); }); set(t135569, NM(1863), t135568, SITE(92133)); t135568; }); });
if (({ Value t135570 = get(q2_63367, NM(153), SITE(92134)); less(t135570, get(q2_63367, NM(1015), SITE(92135)), 1); })) {
{
(void)({ const Value t135571 = null; set(self, NM(2971), t135571, SITE(92136)); t135571; });
(void)({ const double t135572 = (9.0 + (26.0 * num(call(r_63369, undefined, nullptr, uint32_t(0))))); set(self, NM(2972), Value(t135572), SITE(92137)); t135572; });
}
}
return undefined;
}
// when 52229
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63490 = c[0]; 
return ({ const Value t135880[] = {get(q2_63490, NM(152), SITE(92375)), Value(0.4), Value(0.8)}; call(G.ease_259, undefined, t135880, uint32_t(3)); });
}
// h 52614
Value w10097(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63653 = c.fn->held_()[0]; const Value i_63650 = c.fn->held_()[1];  Value n3_63659 = c[0]; 
return ({ const Value t136468[] = {S37_63653, add(Value(1310.0), n3_63659), i_63650}; call(G.hash_260, undefined, t136468, uint32_t(3)); });
}
// function 53547
Value w10179(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64173 = c[0]; 
return element(get(R5_64118, NM(1426), SITE(94008)), i_64173);
}
// field 54185
Value w10215(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// boxstand 54377
Value w10243(const Call& c) { (void)c;     Value p_64965 = c[0]; Value h4_64966 = c[1]; 
(void)({ const Value t139092 = p_64965; ({ const Value t139093[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_64966}), listed({Value((-0.17)), h4_64966})}), TX(7130)}; invoke(t139092, NM(254), SITE(94998), t139093, uint32_t(2)); }); });
(void)({ const Value t139094 = p_64965; ({ const Value t139095[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_64966) - 0.07))}), listed({Value((-0.1)), Value((num(h4_64966) - 0.07))})}), TX(7131), Value(0.0)}; invoke(t139094, NM(254), SITE(94999), t139095, uint32_t(3)); }); });
(void)({ const Value t139096 = p_64965; ({ const Value t139097[] = {Value((-0.19)), Value((num(h4_64966) - 0.025)), Value(0.38), Value(0.025), TX(535), Value(1.0), Value(0.008)}; invoke(t139096, NM(158), SITE(95000), t139097, uint32_t(7)); }); });
return undefined;
}
// function 54640
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65038 = c[0]; 
{ double n3_65039 = 0.0;
for (; (n3_65039 < 4.0); (n3_65039 = (n3_65039 + 1.0))) {
(void)({ const Value t139372 = p3_65038; ({ const Value t139373[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t139374 = n3_65039; (t139374 * G.TAU29_1756); }) / 4.0)) * 0.11)), Value((std::sin((({ double t139375 = n3_65039; (t139375 * G.TAU29_1756); }) / 4.0)) * 0.11))})}), TX(1715), Value(0.02)}; invoke(t139372, NM(204), SITE(95149), t139373, uint32_t(3)); }); });
} }
return undefined;
}
// function 55004
Value w10325(const Call& c) { (void)c;   const Value p_65207 = c.fn->held_()[0]; const Value r_65209 = c.fn->held_()[1];  const Value t139951 = listOf(c[0]); Value x_65210 = element(t139951, 0.0); Value y_65211 = element(t139951, 1.0); Value n3_65212 = c[1]; 
return ({ const Value t139952 = p_65207; ({ const Value t139953[] = {x_65210, y_65211, Value(function(w10326, "", 1, {n3_65212, r_65209}, 2))}; invoke(t139952, NM(458), SITE(95466), t139953, uint32_t(3)); }); });
}
// function 55161
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65226 = c[0]; 
return ({ const Value t139991[] = {p2_65226}; call(G.gearbox_1785, undefined, t139991, uint32_t(1)); });
}
// function 55401
Value w10374(const Call& c) { (void)c;     Value n3_65368 = c[0]; 
return made(SHAPE(93), {Value((2.44 + (num(n3_65368) * 0.228))), Value(1.02)});
}
// stubs 55403
Value w10376(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65370 = c[0]; 
return Value(!!truthy(({ const Value t140295 = element(G.OUT2_1851, place9_65370); !truthy(t140295) ? t140295 : ({ Value t140294 = G.STUBS_1856; element(t140294, element(element(G.OUT2_1851, place9_65370), 0.0)); }); })));
}
// curve2 56750
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value X_65681 = c[0]; Value Y_65682 = c[1]; Value x_65683 = c[2]; 
Value i_65684 = ({ const Value t140805[] = {X_65681, x_65683, G.W4_1911}; call(G.near4_1910, undefined, t140805, uint32_t(3)); }); Value n3_65685 = lengthOf(element(Y_65682, 0.0), SITE(96022)); Value out10_65686 = ({ const Value t140807 = ({ const Value t140806[] = {n3_65685}; construct(global(NM(175), SITE(96023)), t140806, uint32_t(1)); }); ({ const Value t140808[] = {Value(0.0)}; invoke(t140807, NM(182), SITE(96024), t140808, uint32_t(1)); }); });
{ double k_65687 = 0.0;
for (; (k_65687 < 4.0); (k_65687 = (k_65687 + 1.0))) {
{
Value w_65688 = ({ Value t140810 = G.W4_1911; element(t140810, k_65687); }); double j_65689 = ({ double t140811 = (num(i_65684) - 1.0); (t140811 + k_65687); });
if (truthy(w_65688)) {
{ double e_65690 = 0.0;
for (; less(Value(e_65690), n3_65685, 0); (e_65690 = (e_65690 + 1.0))) {
(void)({ const Value t140813 = out10_65686; const Value t140814 = Value(e_65690); const Value t140815 = element(t140813, t140814); const Value t140816 = add(t140815, Value((num(w_65688) * num(({ Value t140817 = element(Y_65682, j_65689); element(t140817, e_65690); }))))); put(t140813, t140814, t140816); t140816; });
} }
}
}
} }
return out10_65686;
}
// L3 57693
double f10474(double q2_65890, double T03_65884) { 
return ((T03_65884 + 1.0) + Jmin(5.0, Jmax(0.0, q2_65890)));
}
// dyke 57771
Value w10482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65951 = c[0]; 
return ({ const Value t141405[] = {({ const Value t141406[] = {get(get(self, NM(4), SITE(96374)), NM(137), SITE(96375)), Value(625.0), Value((num(X_65951) / 2100.0))}; call(G.noise_261, undefined, t141406, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_259, undefined, t141405, uint32_t(3)); });
}
// between 57879
Value w10492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66026 = c[0]; Value f3_66027 = c[1]; Value u_66028 = c[2]; 
double i_66029 = std::floor(num(u_66028)); Value r_66030 = element(get(self, NM(775), SITE(96524)), n3_66026); Value a2_66031 = ({ Value t141620 = get(r_66030, NM(203), SITE(96525)); element(t141620, ({ const Value t141618 = self; ({ const Value t141619[] = {n3_66026, f3_66027, Value(i_66029)}; invoke(t141618, NM(1417), SITE(96526), t141619, uint32_t(3)); }); })); }); Value b_66032 = ({ Value t141623 = get(r_66030, NM(203), SITE(96527)); element(t141623, ({ const Value t141621 = self; ({ const Value t141622[] = {n3_66026, f3_66027, Value((i_66029 + 1.0))}; invoke(t141621, NM(1417), SITE(96528), t141622, uint32_t(3)); }); })); });
return add(a2_66031, Value(({ double t141624 = (num(b_66032) - num(a2_66031)); (t141624 * (num(u_66028) - i_66029)); })));
}
// tan 57909
Value w10495(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_66033 = c.fn->held_()[0]; const Value H6_66048 = c.fn->held_()[1];  Value q2_66052 = c[0]; 
return Value(((num(({ const Value t141669 = self; ({ const Value t141670[] = {get(i_66033, NM(78), SITE(96580)), q2_66052}; invoke(t141669, NM(54), SITE(96581), t141670, uint32_t(2)); }); })) - num(H6_66048)) / num(q2_66052)));
}
// villa 63041
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_66442 = c[0]; Value i_66443 = c[1]; Value T5_66444 = c[2]; 
Value A3_66445 = ({ const Value t142362[] = {K_66442, i_66443, T5_66444, Value(20.0)}; call(G.across_2039, undefined, t142362, uint32_t(4)); });
if (!truthy(A3_66445)) {
return undefined;
}
Value P15_66446 = ({ const Value t142363[] = {K_66442, ({ Obj* t142364 = object(2); copyInto(t142364, get(A3_66445, NM(562), SITE(96935))); t142364->put(NM(265), Value((num(get(get(A3_66445, NM(562), SITE(96936)), NM(265), SITE(96937))) * 1.15))); Value{t142364}; }), made(SHAPE(231), {Value((less(({ const Value t142365 = T5_66444; ({ const Value t142366[] = {Value(1.0)}; invoke(t142365, NM(158), SITE(96938), t142366, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142363, uint32_t(3)); }); Value q2_66447 = ({ Value t142369 = G.SKIN4_2034; element(t142369, double(i32((num(({ const Value t142367 = T5_66444; ({ const Value t142368[] = {Value(2.0)}; invoke(t142367, NM(158), SITE(96939), t142368, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_66448 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t142370 = P15_66446; ({ const Value t142371[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_2036}; invoke(t142370, NM(113), SITE(96940), t142371, uint32_t(5)); }); });
(void)({ const Value t142372 = P15_66446; ({ const Value t142373[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t142372, NM(113), SITE(96941), t142373, uint32_t(5)); }); });
(void)({ const Value t142374 = P15_66446; ({ const Value t142375[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_66448, Value(Jmax(1.0, (0.8 * num(get(P15_66446, NM(265), SITE(96942))))))}; invoke(t142374, NM(276), SITE(96943), t142375, uint32_t(3)); }); });
(void)({ const Value t142376 = P15_66446; ({ const Value t142377[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_66447}; invoke(t142376, NM(113), SITE(96944), t142377, uint32_t(5)); }); });
(void)({ const Value t142378 = P15_66446; ({ const Value t142379[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_66443, NM(137), SITE(96945))}; invoke(t142378, NM(284), SITE(96946), t142379, uint32_t(9)); }); });
(void)({ const Value t142380 = P15_66446; ({ const Value t142381[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66443, NM(137), SITE(96947)), Value(3.0))}; invoke(t142380, NM(284), SITE(96948), t142381, uint32_t(9)); }); });
(void)({ const Value t142382 = P15_66446; ({ const Value t142383[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_66443, NM(137), SITE(96949)), Value(4.0))}; invoke(t142382, NM(284), SITE(96950), t142383, uint32_t(9)); }); });
(void)({ const Value t142384 = P15_66446; ({ const Value t142385[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t142386 = P15_66446; ({ const Value t142387[] = {G.TERRA_2035}; invoke(t142386, NM(279), SITE(96951), t142387, uint32_t(1)); }); })}; invoke(t142384, NM(275), SITE(96952), t142385, uint32_t(2)); }); });
(void)({ const Value t142388 = P15_66446; ({ const Value t142389[] = {Value((-6.0)), Value(23.0), Value(12.0), Value(5.0), q2_66447}; invoke(t142388, NM(113), SITE(96953), t142389, uint32_t(5)); }); });
(void)({ const Value t142390 = P15_66446; ({ const Value t142391[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t142392 = P15_66446; ({ const Value t142393[] = {G.TERRA_2035}; invoke(t142392, NM(279), SITE(96954), t142393, uint32_t(1)); }); })}; invoke(t142390, NM(275), SITE(96955), t142391, uint32_t(2)); }); });
{ double e_66449 = 0.0;
for (; (e_66449 < 5.0); (e_66449 = (e_66449 + 1.0))) {
(void)({ const Value t142395 = P15_66446; ({ const Value t142396[] = {listed({listed({Value(((-7.0) + (e_66449 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_66449 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_66449 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_66449 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_66449 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t142395, NM(275), SITE(96956), t142396, uint32_t(3)); }); });
} }
(void)({ const Value t142397 = P15_66446; ({ const Value t142398[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_66448, Value(1.0)}; invoke(t142397, NM(276), SITE(96957), t142398, uint32_t(3)); }); });
for (Walk t142399(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t142399.next();) { const Value t142400 = listOf(t142399.now()); Value a2_66450 = element(t142400, 0.0); Value h4_66451 = element(t142400, 1.0);
(void)({ const Value t142401[] = {P15_66446, a2_66450, Value(7.0), h4_66451, Value(double(i32(num(a2_66450)) & i32(3.0)))}; call(G.cypress_2042, undefined, t142401, uint32_t(5)); });
}
for (Walk t142402(listed({Value((-25.0)), Value(24.0)})); t142402.next();) { Value a2_66452 = t142402.now();
(void)({ const Value t142403[] = {P15_66446, a2_66452, Value(8.0), Value(9.0), Value(double(i32(num(a2_66452)) & i32(7.0)))}; call(G.palm2_2043, undefined, t142403, uint32_t(5)); });
}
(void)({ const Value t142404 = P15_66446; ({ const Value t142405[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(91), Value(1.0)}; invoke(t142404, NM(291), SITE(96958), t142405, uint32_t(5)); }); });
(void)({ const Value t142406 = P15_66446; ({ const Value t142407[] = {Value(56.0), Value(0.0), Value(23.0), TX(91), Value(3.0)}; invoke(t142406, NM(291), SITE(96959), t142407, uint32_t(5)); }); });
(void)({ const Value t142408 = P15_66446; ({ const Value t142409[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t142408, NM(282), SITE(96960), t142409, uint32_t(3)); }); });
{ double e_66453 = 0.0;
for (; (e_66453 < 8.0); (e_66453 = (e_66453 + 1.0))) {
(void)({ const Value t142411 = P15_66446; ({ const Value t142412[] = {Value(((-42.0) + (e_66453 * 12.0))), Value(6.0), Value(1.5), G.WARM4_460, Value(0.9)}; invoke(t142411, NM(287), SITE(96961), t142412, uint32_t(5)); }); });
} }
(void)({ const Value t142413[] = {K_66442, P15_66446, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_471, undefined, t142413, uint32_t(6)); });
return undefined;
}
// function 63689
Value w10604(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66831 = c.fn->held_()[0]; const Value K_66830 = c.fn->held_()[1];  Value q2_66840 = c[0]; 
return Value(Jmax(4.0, ({ Value t143624 = element(q2_66840, 1.0); (num(t143624) - ({ double t143623 = ({ double t143622 = (14.0 + (56.0 * num(({ const Value t143621[] = {get(i_66831, NM(137), SITE(97714)), Value(Jround(num(element(q2_66840, 0.0)))), Value(9.0)}; call(G.hash_260, undefined, t143621, uint32_t(3)); })))); (t143622 * num(get(K_66830, NM(358), SITE(97715)))); }); (t143623 * ((std::fabs(num(element(q2_66840, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// function 63722
Value w10606(const Call& c) { (void)c;   const double a2_66859 = num(c.fn->held_()[0]); const double W9_66860 = num(c.fn->held_()[1]); Box* e_66858 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_66861 = c[0]; 
return listed({listed({Value((a2_66859 + ((W9_66860 * num(add(q2_66861, Value(0.5)))) / 4.0))), Value(((num(e_66858->v) * 13.0) - 3.0))}), listed({Value((a2_66859 + ((W9_66860 * num(add(q2_66861, Value(0.5)))) / 4.0))), Value(((num(e_66858->v) * 13.0) + 9.0))})});
}
// w 63867
Value w10638(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66990 = c.fn->held_()[0];  Value z_66992 = c[0]; 
return Value(({ double t143929 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_66992) / 90.0)), sd_66990))))); (t143929 - (10.0 * num(({ const Value t143928[] = {Value(((num(z_66992) - 90.0) / 160.0))}; call(G.clamp4_256, undefined, t143928, uint32_t(1)); })))); }));
}
// function 64051
Value w10654(const Call& c) { (void)c;   const Value c2_67035 = c.fn->held_()[0]; const Value x_67057 = c.fn->held_()[1]; const double d_67036 = num(c.fn->held_()[2]); const double m3_67059 = num(c.fn->held_()[3]); const Value y_67058 = c.fn->held_()[4];  const Value t144218 = listOf(c[0]); Value a2_67063 = element(t144218, 0.0); Value b_67064 = element(t144218, 1.0); Value e_67065 = c[1]; 
return ({ const Value t144219 = c2_67035; const Value t144220 = element(t144219, (truthy(e_67065) ? TX(116) : TX(117))); ({ const Value t144221[] = {add(x_67057, Value(((d_67036 * num(a2_67063)) * m3_67059))), Value((num(y_67058) - (num(b_67064) * m3_67059)))}; call(t144220, t144219, t144221, uint32_t(2)); }); });
}
// r 64417
Value f10707(Value n3_67321, Value o_67310) { Globals& G = *now_; 
return ({ const Value t144717[] = {get(o_67310, NM(137), SITE(98385)), n3_67321}; call(G.hash_260, undefined, t144717, uint32_t(2)); });
}
Value w10707(const Call& c) { (void)c; const Value o_67310 = c.fn->held_()[0]; return Value(f10707(c[0], o_67310)); }
// function 64427
Value w10710(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67313 = c.fn->held_()[0]; const double H6_67314 = num(c.fn->held_()[1]); const double rise_67317 = num(c.fn->held_()[2]);  Value e_67328 = c[0]; 
return listed({listed({Value(({ double t144718 = (num(w_67313) / 2.0); (t144718 - (0.75 * std::cos(((num(e_67328) * G.TAU7_458) / 6.0)))); })), Value(((H6_67314 + (rise_67317 * 0.3)) - (0.75 * std::sin(((num(e_67328) * G.TAU7_458) / 6.0)))))}), listed({Value(({ double t144719 = (num(w_67313) / 2.0); (t144719 + (0.75 * std::cos(((num(e_67328) * G.TAU7_458) / 6.0)))); })), Value(((H6_67314 + (rise_67317 * 0.3)) + (0.75 * std::sin(((num(e_67328) * G.TAU7_458) / 6.0)))))})});
}
// function 66419
Value w10891(const Call& c) { (void)c;   const Value r_68050 = c.fn->held_()[0];  Value q2_68062 = c[0]; Value e_68063 = c[1]; 
return Value(less(({ const Value t146199[] = {add(Value(30.0), e_68063)}; call(r_68050, undefined, t146199, uint32_t(1)); }), Value(0.75), 0));
}
// function 66715
Value w10907(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68204 = c.fn->held_()[0]; const Value i_68205 = c.fn->held_()[1];   
return ({ const Value t146861[] = {K_68204, i_68205, Value((-7.8)), Value((num(get(i_68205, NM(139), SITE(99648))) - 1.0)), Value((31.0 + Jmod(num(get(i_68205, NM(137), SITE(99649))), 60.0))), made(SHAPE(1348), {TX(1197), TX(2055)})}; call(G.people2_2199, undefined, t146861, uint32_t(6)); });
}
// function 67301
Value w10982(const Call& c) { (void)c;   const Value k_68659 = c.fn->held_()[0];  Value q2_68665 = c[0]; 
return Value(equal(q2_68665, k_68659));
}
// set5 67590
Value w11016(const Call& c) { (void)c;     Value n3_68812 = c[0]; Value f3_68813 = c[1]; 
return ({ const Value t148470 = global(NM(175), SITE(100726)); ({ const Value t148471[] = {made(SHAPE(12), {n3_68812}), Value(function(w11017, "", 2, {f3_68813}, 2))}; invoke(t148470, NM(131), SITE(100727), t148471, uint32_t(2)); }); });
}
// warm8 68427
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value e_69022 = c[0]; 
return ({ const Value t148805 = ({ const Value t148804[] = {e_69022}; call(G.dry_2278, undefined, t148804, uint32_t(1)); }); !truthy(t148805) ? t148805 : Value(less(get(get(e_69022, NM(151), SITE(100921)), NM(135), SITE(100922)), Value(14.0), 1)); });
}
// block3 69433
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value K_69192 = c[0]; Value P15_69193 = c[1]; Value a2_69194 = c[2]; Value b_69195 = c[3]; Value w_69196 = c[4]; Value h4_69197 = c[5]; Value s2_69198 = c[6]; Value t149024 = c[7]; if (t149024.undef()) t149024 = G.GRANITE2_2320; Value q2_69199 = t149024; 
double n3_69200 = 26.0; Value l_69201 = Value(array()); double sun_69202 = ({ Value t149026 = ({ const Value t149025[] = {K_69192}; call(G.sunSide_2191, undefined, t149025, uint32_t(1)); }); (num(t149026) * num(get(P15_69193, NM(145), SITE(101053)))); });
{ double e_69203 = 0.0;
for (; (e_69203 < n3_69200); (e_69203 = (e_69203 + 1.0))) {
{
double t_69204 = ({ double t149028 = (e_69203 / n3_69200); (t149028 * G.TAU7_458); }); double u_69205 = std::cos(t_69204); double v_69206 = std::sin(t_69204); double k_69207 = (({ double t149030 = ({ double t149029 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_69204)), s2_69198))))); (t149029 + (0.04 * std::sin(((3.0 * t_69204) + (num(s2_69198) * 1.7))))); }); (t149030 + (0.02 * std::sin(((5.0 * t_69204) + (num(s2_69198) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_69205), 1.35) + Jpow(std::fabs(v_69206), 1.35)), 0.01), 0.5));
(void)({ const Value t149031 = l_69201; ({ const Value t149032[] = {listed({add(a2_69194, Value((((u_69205 * num(w_69196)) / 2.0) * k_69207))), Value(({ Value t149034 = add(b_69195, Value((num(h4_69197) * 0.05))); Jmax(num(t149034), num(({ Value t149033 = add(b_69195, Value((num(h4_69197) / 2.0))); add(t149033, Value((((v_69206 * num(h4_69197)) / 2.0) * k_69207))); }))); }))})}; invoke(t149031, NM(2), SITE(101054), t149032, uint32_t(1)); }); });
}
} }
(void)({ const Value t149035 = P15_69193; ({ const Value t149036[] = {l_69201, ({ const Value t149037 = K_69192; ({ const Value t149038[] = {q2_69199, Value(0.25)}; invoke(t149037, NM(310), SITE(101055), t149038, uint32_t(2)); }); })}; invoke(t149035, NM(275), SITE(101056), t149036, uint32_t(2)); }); });
(void)({ const Value t149039[] = {K_69192, P15_69193, l_69201, listed({listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.06))), add(b_69195, Value((num(h4_69197) * 1.04)))}), listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.7))), add(b_69195, Value((num(h4_69197) * 1.04)))}), listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.7))), b_69195}), listed({add(a2_69194, Value(((sun_69202 * num(w_69196)) * 0.3))), b_69195}), listed({Value((num(a2_69194) - ((sun_69202 * num(w_69196)) * 0.1))), add(b_69195, Value((num(h4_69197) * 0.3)))})}), Value(0.2)}; call(G.shade3_2330, undefined, t149039, uint32_t(5)); });
if (((num(get(P15_69193, NM(265), SITE(101057))) * num(w_69196)) > 26.0)) {
(void)({ const Value t149040 = P15_69193; ({ const Value t149041[] = {listed({listed({listed({add(a2_69194, Value((num(w_69196) * ((0.3 * num(({ const Value t149042[] = {s2_69198, Value(30.0)}; call(G.hash_260, undefined, t149042, uint32_t(2)); }))) - 0.2)))), add(b_69195, Value((num(h4_69197) * 0.95)))}), listed({add(a2_69194, Value((num(w_69196) * ((0.2 * num(({ const Value t149043[] = {s2_69198, Value(31.0)}; call(G.hash_260, undefined, t149043, uint32_t(2)); }))) - 0.1)))), add(b_69195, Value((num(h4_69197) * 0.55)))}), listed({add(a2_69194, Value((num(w_69196) * ((0.3 * num(({ const Value t149044[] = {s2_69198, Value(32.0)}; call(G.hash_260, undefined, t149044, uint32_t(2)); }))) - 0.1)))), add(b_69195, Value((num(h4_69197) * 0.2)))})})}), ({ const Value t149045 = K_69192; ({ const Value t149046[] = {get(get(K_69192, NM(192), SITE(101058)), NM(79), SITE(101059)), Value(0.4)}; invoke(t149045, NM(263), SITE(101060), t149046, uint32_t(2)); }); }), Value(0.8)}; invoke(t149040, NM(276), SITE(101061), t149041, uint32_t(3)); }); });
}
return undefined;
}
// y 69920
double f11183(double a2_69552) { 
return ((22.0 + (13.0 * std::sin((a2_69552 * 0.09)))) + (6.0 * std::sin((a2_69552 * 0.21))));
}
// function 70358
Value w11219(const Call& c) { Globals& G = *now_; (void)c;   const double w_69767 = num(c.fn->held_()[0]);  Value __69775 = c[0]; Value e_69776 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_69767 + ((num(e_69776) * G.TAU7_458) / 12.0))))))})});
}
// canyonwalk 71196
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_70344 = c[0]; Value q2_70345 = c[1]; Value T5_70346 = c[2]; 
(void)({ const Value t152128[] = {K_70344, q2_70345, Value(2.0), Value(7.0), made(SHAPE(1726), {TX(81), Value(2.0), TX(7657)})}; call(G.walkers_2357, undefined, t152128, uint32_t(5)); });
return undefined;
}
// lakeanglers 71503
Value w11349(const Call& c) { Globals& G = *now_; (void)c;     Value K_70523 = c[0]; Value q2_70524 = c[1]; Value T5_70525 = c[2]; 
if (!truthy(({ const Value t152582[] = {K_70523, q2_70524}; call(G.byWater_2338, undefined, t152582, uint32_t(2)); }))) {
return undefined;
}
Value P15_70526 = f139(K_70523, T5_70525, undefined); double n3_70527 = (2.0 + double(i32((num(({ const Value t152583 = T5_70525; ({ const Value t152584[] = {Value(1.0)}; invoke(t152583, NM(158), SITE(103219), t152584, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_70528 = 0.0;
for (; (e_70528 < n3_70527); (e_70528 = (e_70528 + 1.0))) {
{
double a2_70529 = (((e_70528 - (n3_70527 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_70528) & i32(1.0)))) {
(void)({ const Value t152586[] = {K_70523, add(get(q2_70524, NM(78), SITE(103220)), Value(a2_70529)), get(q2_70524, NM(139), SITE(103221)), Value(1.0), ({ Value t152587 = get(q2_70524, NM(141), SITE(103222)); add(t152587, Value(e_70528)); })}; call(G.chair_2337, undefined, t152586, uint32_t(5)); });
}
double y12_70530 = (truthy(double(i32(e_70528) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t152588[] = {K_70523, q2_70524, Value(a2_70529), ({ Obj* t152589 = object(5); t152589->put(NM(144), (truthy(double(i32(e_70528) & i32(1.0))) ? TX(2273) : TX(70))); t152589->put(NM(145), Value(1.0)); t152589->put(NM(104), Value(2.0)); t152589->put(NM(105), TX(7513)); copyInto(t152589, (truthy(double(i32(e_70528) & i32(1.0))) ? Value(object()) : made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t152589}; }), Value(e_70528)}; call(G.doer_2345, undefined, t152588, uint32_t(5)); });
Value at15_70531 = ({ const Value t152590[] = {K_70523, add(add(get(q2_70524, NM(78), SITE(103223)), Value(a2_70529)), Value(2.6)), T5_70525, P15_70526}; call(G.shore3_2339, undefined, t152590, uint32_t(4)); });
if (!truthy(at15_70531)) {
continue;
}
(void)({ const Value t152591 = P15_70526; ({ const Value t152592[] = {listed({listed({listed({Value((a2_70529 + 0.3)), Value(y12_70530)}), listed({Value((a2_70529 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152593 = get(K_70523, NM(154), SITE(103224)); add(t152593, Value(e_70528)); }))))))})}), listed({listed({Value((a2_70529 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152594 = get(K_70523, NM(154), SITE(103225)); add(t152594, Value(e_70528)); }))))))}), at15_70531})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t152591, NM(276), SITE(103226), t152592, uint32_t(3)); }); });
}
} }
(void)({ const Value t152595 = P15_70526; ({ const Value t152596[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t152595, NM(113), SITE(103227), t152596, uint32_t(5)); }); });
return undefined;
}
// digteam 71882
Value w11393(const Call& c) { Globals& G = *now_; (void)c;     Value K_70756 = c[0]; Value q2_70757 = c[1]; Value T5_70758 = c[2]; 
Value P15_70759 = f139(K_70756, T5_70758, undefined);
(void)({ const Value t153149 = P15_70759; ({ const Value t153150[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t153149, NM(275), SITE(103562), t153150, uint32_t(2)); }); });
(void)({ const Value t153151 = P15_70759; ({ const Value t153152[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T5_70758, NM(265), SITE(103563))))))}; invoke(t153151, NM(276), SITE(103564), t153152, uint32_t(3)); }); });
(void)({ const Value t153153 = P15_70759; ({ const Value t153154[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t153153, NM(278), SITE(103565), t153154, uint32_t(5)); }); });
(void)({ const Value t153155[] = {P15_70759, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_2350, undefined, t153155, uint32_t(5)); });
(void)({ const Value t153156[] = {K_70756, q2_70757, Value((-2.4)), made(SHAPE(1349), {TX(951), Value(1.0), Value(2.0), TX(6744)})}; call(G.one4_2343, undefined, t153156, uint32_t(4)); });
(void)({ const Value t153157[] = {K_70756, q2_70757, Value(2.8), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(6744)}), Value(1.0)}; call(G.one4_2343, undefined, t153157, uint32_t(5)); });
(void)({ const Value t153158[] = {K_70756, q2_70757, Value(5.4), made(SHAPE(235), {Value((-1.0)), TX(949)}), Value(2.0)}; call(G.one4_2343, undefined, t153158, uint32_t(5)); });
return undefined;
}
// behind3 72918
Value w11484(const Call& c) { (void)c;     Value K_71361 = c[0]; 
(void)f2701(K_71361);
(void)f2721(K_71361);
return undefined;
}
// h4 73557
Value f11527(double n4_71551, Value s2_71545) { Globals& G = *now_; 
return ({ const Value t155012[] = {s2_71545, Value(n4_71551)}; call(G.hash_260, undefined, t155012, uint32_t(2)); });
}
// plantain 73659
Value w11558(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155130[] = {Value(5.0), G.banana_2407}; call(G.set6_2392, undefined, t155130, uint32_t(2)); });
}
// hens 74267
Value w11656(const Call& c) { (void)c;     Value K_72048 = c[0]; Value q2_72049 = c[1]; Value T5_72050 = c[2]; 
{ double j_72051 = 0.0;
for (; (j_72051 < 5.0); (j_72051 = (j_72051 + 1.0))) {
{
double t_72052 = ({ double t155909 = (num(get(K_72048, NM(154), SITE(105128))) * 0.35); (t155909 + (j_72051 * 1.7)); });
(void)({ const Value t155910 = K_72048; ({ const Value t155911[] = {TX(1360), add(({ Value t155912 = get(q2_72049, NM(78), SITE(105129)); add(t155912, Value((j_72051 * 0.9))); }), Value((std::sin(t_72052) * 0.7))), Value((num(({ Value t155913 = get(q2_72049, NM(139), SITE(105130)); add(t155913, Value((0.5 * Jmod(j_72051, 3.0)))); })) - 0.5)), made(SHAPE(1805), {Value(((std::cos(t_72052) > 0.0) ? 1.0 : (-1.0))), Value((t_72052 * 7.0)), Value(((std::sin(({ double t155914 = (num(get(K_72048, NM(154), SITE(105131))) * 2.0); (t155914 + (j_72051 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t155915 = listed({TX(8113), TX(8114), TX(8115)}); element(t155915, Jmod(j_72051, 3.0)); })})}; invoke(t155910, NM(1087), SITE(105132), t155911, uint32_t(4)); }); });
}
} }
return undefined;
}
// devil 74490
Value w11682(const Call& c) { Globals& G = *now_; (void)c;     Value K_72204 = c[0]; Value q2_72205 = c[1]; Value T5_72206 = c[2]; 
const Value t156453 = K_72204; needObject(t156453); Value c2_72207 = get(t156453, NM(160), SITE(105457)); double u_72208 = Jmod(num(({ double t156456 = (num(get(K_72204, NM(154), SITE(105458))) * 0.012); add(Value(t156456), ({ const Value t156454 = T5_72206; ({ const Value t156455[] = {Value(1.0)}; invoke(t156454, NM(158), SITE(105459), t156455, uint32_t(1)); }); })); })), 1.0); Value X_72209 = add(get(q2_72205, NM(78), SITE(105460)), Value(((u_72208 - 0.5) * 420.0))); double a2_72210 = (std::sin((u_72208 * M_PI)) * 0.5); Value x_72211 = ({ const Value t156457 = K_72204; ({ const Value t156458[] = {X_72209, get(q2_72205, NM(139), SITE(105461))}; invoke(t156457, NM(323), SITE(105462), t156458, uint32_t(2)); }); }); Value y_72212 = ({ const Value t156459 = K_72204; ({ const Value t156460[] = {({ const Value t156461 = get(K_72204, NM(79), SITE(105463)); ({ const Value t156462[] = {X_72209, get(q2_72205, NM(139), SITE(105464))}; invoke(t156461, NM(54), SITE(105465), t156462, uint32_t(2)); }); }), get(q2_72205, NM(139), SITE(105466))}; invoke(t156459, NM(324), SITE(105467), t156460, uint32_t(2)); }); }); double H6_72213 = (60.0 + (50.0 * num(({ const Value t156463 = T5_72206; ({ const Value t156464[] = {Value(2.0)}; invoke(t156463, NM(158), SITE(105468), t156464, uint32_t(1)); }); }))));
{ double j_72214 = 0.0;
for (; (j_72214 < 22.0); (j_72214 = (j_72214 + 1.0))) {
{
double h4_72215 = (j_72214 / 22.0); double w_72216 = ((1.6 + ((h4_72215 * h4_72215) * 9.0)) * num(get(T5_72206, NM(265), SITE(105469)))); double s2_72217 = ((std::sin(({ double t156466 = (num(get(K_72204, NM(154), SITE(105470))) * 5.0); (t156466 - (j_72214 * 0.9)); })) * w_72216) * 0.5);
(void)({ const Value t156475 = ({ const Value t156467 = K_72204; ({ const Value t156468[] = {({ const Value t156469 = K_72204; ({ const Value t156470[] = {({ const Value t156471 = K_72204; ({ const Value t156472[] = {get(q2_72205, NM(139), SITE(105471))}; invoke(t156471, NM(313), SITE(105472), t156472, uint32_t(1)); }); }), ({ const Value t156473 = K_72204; ({ const Value t156474[] = {get(get(K_72204, NM(192), SITE(105473)), NM(303), SITE(105474)), G.WARM12_2425, Value(0.2)}; invoke(t156473, NM(264), SITE(105475), t156474, uint32_t(3)); }); }), Value(0.5)}; invoke(t156469, NM(264), SITE(105476), t156470, uint32_t(3)); }); }), Value(((a2_72210 * 0.28) * (1.0 - (h4_72215 * 0.8))))}; invoke(t156467, NM(263), SITE(105477), t156468, uint32_t(2)); }); }); set(c2_72207, NM(27), t156475, SITE(105478)); t156475; });
(void)({ const Value t156476 = c2_72207; invoke(t156476, NM(180), SITE(105479), nullptr, uint32_t(0)); });
(void)({ const Value t156477 = c2_72207; ({ const Value t156478[] = {({ Value t156479 = add(x_72211, Value(s2_72217)); add(t156479, Value(((((h4_72215 * h4_72215) * 14.0) * num(get(T5_72206, NM(265), SITE(105480)))) * 0.8))); }), Value((num(y_72212) - ((h4_72215 * H6_72213) * num(get(T5_72206, NM(265), SITE(105481)))))), Value(w_72216), Value(((H6_72213 * num(get(T5_72206, NM(265), SITE(105482)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156477, NM(181), SITE(105483), t156478, uint32_t(7)); }); });
(void)({ const Value t156480 = c2_72207; invoke(t156480, NM(182), SITE(105484), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 74883
Value w11730(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_72449 = c.fn->held_()[0]; const double x_72453 = num(c.fn->held_()[1]); const double R5_72454 = num(c.fn->held_()[2]); const Value K_72446 = c.fn->held_()[3];   
return ({ const Value t157209 = P15_72449; ({ const Value t157210[] = {listed({listed({Value((x_72453 - (R5_72454 * 0.1))), Value((R5_72454 * 0.8))}), listed({Value((x_72453 - (R5_72454 * 0.05))), Value((R5_72454 * 1.69))}), listed({Value((x_72453 + (R5_72454 * 0.15))), Value((R5_72454 * 1.68))}), listed({Value((x_72453 + (R5_72454 * 0.1))), Value((R5_72454 * 0.8))})}), ({ const Value t157211 = K_72446; ({ const Value t157212[] = {G.BLACK9_2426, Value(0.9)}; invoke(t157211, NM(263), SITE(105985), t157212, uint32_t(2)); }); }), Value(false)}; invoke(t157209, NM(275), SITE(105986), t157210, uint32_t(3)); }); });
}
// function 74894
Value w11732(const Call& c) { (void)c;     Value __72466 = c[0]; Value e_72467 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_72467) * 1.07))), Value((truthy(double(i32(num(e_72467)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_72467) * 1.07))), Value((truthy(double(i32(num(e_72467)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// church 74900
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_72468 = c[0]; Value i_72469 = c[1]; Value T5_72470 = c[2]; 
if (!truthy(({ const Value t157241[] = {K_72468, i_72469, Value((-18.0)), Value(18.0)}; call(G.wide2_2457, undefined, t157241, uint32_t(4)); }))) {
return undefined;
}
Value w_72471 = ({ const Value t157242 = T5_72470; ({ const Value t157243[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t157242, NM(270), SITE(106011), t157243, uint32_t(1)); }); }); Value roof5_72472 = ({ const Value t157244 = T5_72470; ({ const Value t157245[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t157244, NM(270), SITE(106012), t157245, uint32_t(1)); }); }); Value P15_72473 = ({ const Value t157246[] = {K_72468, i_72469, T5_72470}; call(G.at6_2456, undefined, t157246, uint32_t(3)); }); Value lit7_72474 = ({ const Value t157247[] = {K_72468, get(i_72469, NM(137), SITE(106013))}; call(G.inside5_2455, undefined, t157247, uint32_t(2)); });
(void)({ const Value t157248 = P15_72473; ({ const Value t157249[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_72471}; invoke(t157248, NM(113), SITE(106014), t157249, uint32_t(5)); }); });
(void)({ const Value t157250 = P15_72473; ({ const Value t157251[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof5_72472}; invoke(t157250, NM(275), SITE(106015), t157251, uint32_t(2)); }); });
for (Walk t157252(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t157252.next();) { Value x_72475 = t157252.now();
(void)({ const Value t157253 = P15_72473; ({ const Value t157254[] = {listed({listed({x_72475, Value(1.3)}), listed({x_72475, Value(3.0)}), listed({add(x_72475, Value(0.5)), Value(3.7)}), listed({add(x_72475, Value(1.0)), Value(3.0)}), listed({add(x_72475, Value(1.0)), Value(1.3)})}), ({ const Value t157255 = T5_72470; ({ const Value t157256[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t157255, NM(270), SITE(106016), t157256, uint32_t(1)); }); })}; invoke(t157253, NM(275), SITE(106017), t157254, uint32_t(2)); }); });
if (less(lit7_72474, Value(0.02), 1)) { (void)({ const Value t157257 = P15_72473; ({ const Value t157258[] = {listed({listed({x_72475, Value(1.3)}), listed({x_72475, Value(3.0)}), listed({add(x_72475, Value(0.5)), Value(3.7)}), listed({add(x_72475, Value(1.0)), Value(3.0)}), listed({add(x_72475, Value(1.0)), Value(1.3)})}), ({ const Value t157259 = K_72468; ({ const Value t157260[] = {G.WARM12_2425, Value((0.8 * num(lit7_72474)))}; invoke(t157259, NM(263), SITE(106018), t157260, uint32_t(2)); }); }), Value(false)}; invoke(t157257, NM(275), SITE(106019), t157258, uint32_t(3)); }); });
 }
}
(void)({ const Value t157261 = P15_72473; ({ const Value t157262[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_72471}; invoke(t157261, NM(113), SITE(106020), t157262, uint32_t(5)); }); });
(void)({ const Value t157263 = P15_72473; ({ const Value t157264[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof5_72472}; invoke(t157263, NM(275), SITE(106021), t157264, uint32_t(2)); }); });
(void)({ const Value t157265 = P15_72473; ({ const Value t157266[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T5_72470, NM(49), SITE(106022)), Value(1.0)}; invoke(t157265, NM(276), SITE(106023), t157266, uint32_t(3)); }); });
(void)({ const Value t157267 = P15_72473; ({ const Value t157268[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t157269 = T5_72470; ({ const Value t157270[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t157269, NM(270), SITE(106024), t157270, uint32_t(1)); }); })}; invoke(t157267, NM(113), SITE(106025), t157268, uint32_t(5)); }); });
(void)({ const Value t157271 = P15_72473; ({ const Value t157272[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t157273 = T5_72470; ({ const Value t157274[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t157273, NM(270), SITE(106026), t157274, uint32_t(1)); }); })}; invoke(t157271, NM(275), SITE(106027), t157272, uint32_t(2)); }); });
(void)({ double t157275 = (num(get(i_72469, NM(78), SITE(106028))) - 12.0); Value t157276 = add(get(i_72469, NM(139), SITE(106029)), Value(2.0)); Value t157277 = get(i_72469, NM(137), SITE(106030)); f2757(K_72468, TX(8142), Value(t157275), t157276, Value(14.0), t157277, get(T5_72470, NM(270), SITE(106031)), undefined, undefined); });
(void)({ const Value t157278[] = {K_72468, ({ const Value t157279[] = {K_72468, get(i_72469, NM(137), SITE(106032)), Value(0.8)}; call(G.day10_2419, undefined, t157279, uint32_t(3)); }), Value(function(w11734, "", 0, {K_72468, i_72469}, 2))}; call(G.show_2421, undefined, t157278, uint32_t(3)); });
return undefined;
}
// function 75845
Value w11796(const Call& c) { (void)c;   const Value K_72843 = c.fn->held_()[0]; const Value c2_72849 = c.fn->held_()[1]; const Value i_72844 = c.fn->held_()[2];  Value X_72862 = c[0]; Value z_72863 = c[1]; Value o_72864 = c[2]; 
return f11795(X_72862, z_72863, Value(function(w11797, "", 0, {K_72843, X_72862, z_72863, o_72864}, 2)), c2_72849, K_72843, i_72844);
}
// function 76034
Value w11825(const Call& c) { (void)c;   const Value P15_72934 = c.fn->held_()[0]; const Value S37_72933 = c.fn->held_()[1]; const Value mat5_72935 = c.fn->held_()[2];   

{ double e_72942 = 0.0;
for (; (e_72942 < 4.0); (e_72942 = (e_72942 + 1.0))) {
(void)({ double t158694 = ((-1.2) + (e_72942 * 0.8)); f11826(t158694, 1.2, 0.95, ((e_72942 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_72934, S37_72933, mat5_72935); });
} }
{ double e_72943 = 0.0;
for (; (e_72943 < 5.0); (e_72943 = (e_72943 + 1.0))) {
(void)({ double t158696 = ((-1.7) + (e_72943 * 0.82)); f11826(t158696, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_72943) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_72934, S37_72933, mat5_72935); });
} }
return undefined;
}
// function 76304
Value w11865(const Call& c) { (void)c;   const Value S37_73061 = c.fn->held_()[0];   
{ double e_73065 = 0.0;
for (; (e_73065 < 3.0); (e_73065 = (e_73065 + 1.0))) {
(void)({ double t159127 = ((-1.1) + (e_73065 * 1.0)); Value t159128 = ((e_73065 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2822(S37_73061, t159127, 0.94, 0.98, 0.46, t159128, 5.0, (e_73065 * 11.0)); });
} }
(void)({ const Value t159129 = S37_73061; ({ const Value t159130[] = {Value(2.6), made(SHAPE(1830), {Value(0.0), Value((-1.0))})}; invoke(t159129, NM(157), SITE(107229), t159130, uint32_t(2)); }); });
return undefined;
}
// banj 76847
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73412 = c[0]; 
Value m3_73413 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_73415 = 0.0;
for (; (i_73415 < 9.0); (i_73415 = (i_73415 + 1.0))) {
{
double u_73416 = ((i_73415 < 5.0) ? (((i_73415 / 4.0) * 2.0) - 1.0) : ((((i_73415 - 5.0) / 3.0) * 1.3) - 0.65)); double y_73417 = ((i_73415 < 5.0) ? (0.3 + (0.09 * num(({ const Value t159805[] = {s2_73412, Value(i_73415)}; call(G.hash_260, undefined, t159805, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t159806[] = {s2_73412, Value(i_73415)}; call(G.hash_260, undefined, t159806, uint32_t(2)); })))) - ((0.1 * u_73416) * u_73416)));
(void)({ const Value t159807 = m3_73413; ({ const Value t159808[] = {({ const Value t159809[] = {Value(({ double t159810 = (num(s2_73412) * 5.0); (t159810 + i_73415); })), Value((u_73416 * 0.33)), Value(y_73417), Value((0.17 + (0.04 * num(({ const Value t159811[] = {s2_73412, Value(i_73415), Value(2.0)}; call(G.hash_260, undefined, t159811, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_2527, undefined, t159809, uint32_t(7)); })}; invoke(t159807, NM(2), SITE(107562), t159808, uint32_t(1)); }); });
}
} }
(void)({ const Value t159812 = m3_73413; ({ const Value t159813[] = {({ const Value t159814[] = {s2_73412, Value((0.1 * (num(({ const Value t159815[] = {s2_73412, Value(9.0)}; call(G.hash_260, undefined, t159815, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_2527, undefined, t159814, uint32_t(7)); })}; invoke(t159812, NM(2), SITE(107563), t159813, uint32_t(1)); }); });
Value g_73414 = ({ const Value t159816[] = {m3_73413}; call(G.many3_2523, undefined, t159816, uint32_t(1)); });
(void)({ const double t159817 = 13.0; set(g_73414, NM(1459), Value(t159817), SITE(107564)); t159817; });
(void)({ const Value t159818 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_73414, NM(363), t159818, SITE(107565)); t159818; });
return g_73414;
}
// graves 77698
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_73643 = c[0]; Value i_73644 = c[1]; Value T5_73645 = c[2]; 
const Value t160379 = T5_73645; needObject(t160379); Value r_73646 = get(t160379, NM(158), SITE(107935)); Value P15_73647 = ({ const Value t160380[] = {K_73643, get(T5_73645, NM(114), SITE(107936)), add(get(T5_73645, NM(8), SITE(107937)), Value(1.0)), get(T5_73645, NM(265), SITE(107938)), get(T5_73645, NM(49), SITE(107939))}; call(G.pen5_2513, undefined, t160380, uint32_t(5)); });
(void)({ const double t160381 = 0.9; set(get(K_73643, NM(160), SITE(107940)), NM(183), Value(t160381), SITE(107941)); t160381; });
{ double j_73648 = 0.0;
for (; (j_73648 < 9.0); (j_73648 = (j_73648 + 1.0))) {
{
Value a2_73649 = ({ double t160384 = ((j_73648 - 4.5) * 3.0); add(Value(t160384), ({ const Value t160383[] = {Value(j_73648)}; call(r_73646, undefined, t160383, uint32_t(1)); })); }); double h4_73650 = (1.0 + (0.9 * num(({ const Value t160385[] = {Value((10.0 + j_73648))}; call(r_73646, undefined, t160385, uint32_t(1)); })))); Value q2_73651 = ({ const Value t160386 = T5_73645; ({ const Value t160387[] = {({ Value t160389 = G.WASH_2557; element(t160389, double(i32((num(({ const Value t160388[] = {Value((20.0 + j_73648))}; call(r_73646, undefined, t160388, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t160386, NM(270), SITE(107942), t160387, uint32_t(1)); }); });
(void)({ const Value t160390 = P15_73647; ({ const Value t160391[] = {a2_73649, Value(0.0), Value(1.8), Value(0.5), ({ const Value t160392 = T5_73645; ({ const Value t160393[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t160392, NM(270), SITE(107943), t160393, uint32_t(1)); }); })}; invoke(t160390, NM(113), SITE(107944), t160391, uint32_t(5)); }); });
(void)({ const Value t160394 = P15_73647; ({ const Value t160395[] = {add(a2_73649, Value(0.3)), Value(0.5), Value(1.1), Value(h4_73650), q2_73651}; invoke(t160394, NM(113), SITE(107945), t160395, uint32_t(5)); }); });
(void)({ const Value t160396 = P15_73647; ({ const Value t160397[] = {listed({listed({a2_73649, Value((0.5 + h4_73650))}), listed({add(a2_73649, Value(0.3)), Value((0.6 + h4_73650)), add(a2_73649, Value(0.8)), Value((1.1 + h4_73650))}), listed({add(a2_73649, Value(1.4)), Value((0.6 + h4_73650)), add(a2_73649, Value(1.8)), Value((0.5 + h4_73650))})}), ({ const Value t160398 = T5_73645; ({ const Value t160399[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t160398, NM(270), SITE(107946), t160399, uint32_t(1)); }); })}; invoke(t160396, NM(513), SITE(107947), t160397, uint32_t(2)); }); });
}
} }
return undefined;
}
// kilns 77709
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73652 = c[0]; Value i_73653 = c[1]; Value T5_73654 = c[2]; 
const Value t160400 = T5_73654; needObject(t160400); Value r_73655 = get(t160400, NM(158), SITE(107948)); Value P15_73656 = ({ const Value t160401[] = {K_73652, get(T5_73654, NM(114), SITE(107949)), add(get(T5_73654, NM(8), SITE(107950)), Value(1.0)), get(T5_73654, NM(265), SITE(107951)), get(T5_73654, NM(49), SITE(107952))}; call(G.pen5_2513, undefined, t160401, uint32_t(5)); }); const Value t160402 = K_73652; needObject(t160402); Value c2_73657 = get(t160402, NM(160), SITE(107953)); Value time_73658 = get(t160402, NM(154), SITE(107954)); double n3_73659 = (3.0 + double(i32((num(({ const Value t160403[] = {Value(1.0)}; call(r_73655, undefined, t160403, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t160404 = 0.9; set(c2_73657, NM(183), Value(t160404), SITE(107955)); t160404; });
(void)({ const Value t160405 = P15_73656; ({ const Value t160406[] = {Value((((-n3_73659) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t160407 = T5_73654; ({ const Value t160408[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t160407, NM(270), SITE(107956), t160408, uint32_t(1)); }); })}; invoke(t160405, NM(113), SITE(107957), t160406, uint32_t(5)); }); });
(void)({ const Value t160409 = P15_73656; ({ const Value t160410[] = {listed({listed({Value((((-n3_73659) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_73659) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_73659) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t160411 = T5_73654; ({ const Value t160412[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t160411, NM(270), SITE(107958), t160412, uint32_t(1)); }); })}; invoke(t160409, NM(275), SITE(107959), t160410, uint32_t(2)); }); });
{ double j_73660 = 0.0;
for (; (j_73660 < n3_73659); (j_73660 = (j_73660 + 1.0))) {
{
double a2_73661 = (((j_73660 - (n3_73659 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t160414 = P15_73656; ({ const Value t160415[] = {listed({listed({Value((a2_73661 - 4.0)), Value(0.0)}), listed({Value((a2_73661 - 4.6)), Value(6.0), Value((a2_73661 - 1.0)), Value(10.6)}), listed({Value((a2_73661 - 0.9)), Value(12.0)}), listed({Value((a2_73661 + 0.9)), Value(12.0)}), listed({Value((a2_73661 + 1.0)), Value(10.6)}), listed({Value((a2_73661 + 4.6)), Value(6.0), Value((a2_73661 + 4.0)), Value(0.0)})}), ({ const Value t160416 = T5_73654; ({ const Value t160417[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t160416, NM(270), SITE(107960), t160417, uint32_t(1)); }); })}; invoke(t160414, NM(513), SITE(107961), t160415, uint32_t(2)); }); });
(void)({ const Value t160418 = P15_73656; ({ const Value t160419[] = {listed({listed({Value((a2_73661 - 1.0)), Value(0.0)}), listed({Value((a2_73661 - 1.0)), Value(2.2), Value(a2_73661), Value(2.3)}), listed({Value((a2_73661 + 1.0)), Value(2.2), Value((a2_73661 + 1.0)), Value(0.0)})}), ({ const Value t160420 = K_73652; ({ const Value t160421[] = {({ const Value t160422 = K_73652; ({ const Value t160423[] = {({ const Value t160424 = get(K_73652, NM(192), SITE(107962)); ({ const Value t160425[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t160424, NM(297), SITE(107963), t160425, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_73660, 2.0)) ? (0.9 * num(get(get(K_73652, NM(192), SITE(107964)), NM(224), SITE(107965)))) : 0.0))}; invoke(t160422, NM(264), SITE(107966), t160423, uint32_t(3)); }); })}; invoke(t160420, NM(263), SITE(107967), t160421, uint32_t(1)); }); })}; invoke(t160418, NM(513), SITE(107968), t160419, uint32_t(2)); }); });
if (less(get(T5_73654, NM(265), SITE(107969)), Value(1.6), 1)) {
(void)({ const Value t160426 = P15_73656; ({ const Value t160427[] = {({ const Value t160428 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t160429[] = {Value(function(w11982, "", 1, {Value(a2_73661)}, 2))}; invoke(t160428, NM(16), SITE(107970), t160429, uint32_t(1)); }); }), ({ const Value t160430 = K_73652; ({ const Value t160431[] = {G.BLACK11_2505, Value(0.22)}; invoke(t160430, NM(263), SITE(107971), t160431, uint32_t(2)); }); }), Value(0.7)}; invoke(t160426, NM(276), SITE(107972), t160427, uint32_t(3)); }); });
}
if ((Jmod(j_73660, 2.0) == 0.0)) {
{ double e_73663 = 0.0;
for (; (e_73663 < 6.0); (e_73663 = (e_73663 + 1.0))) {
{
Value u_73664 = ({ double t160433 = e_73663; f61(time_73658, 0.06, t160433, Value(6.0), Value((j_73660 * 0.2))); });
(void)({ Value t160441 = ({ const Value t160434 = P15_73656; ({ const Value t160435[] = {Value((a2_73661 + (num(u_73664) * 14.0)))}; invoke(t160434, NM(114), SITE(107973), t160435, uint32_t(1)); }); }); Value t160442 = ({ const Value t160436 = P15_73656; ({ const Value t160437[] = {Value((12.5 + (num(u_73664) * 13.0)))}; invoke(t160436, NM(271), SITE(107974), t160437, uint32_t(1)); }); }); double t160443 = ({ double t160438 = (0.7 + (num(u_73664) * 3.0)); (t160438 * num(get(T5_73654, NM(265), SITE(107975)))); }); Value t160444 = ({ const Value t160439 = K_73652; ({ const Value t160440[] = {get(get(K_73652, NM(192), SITE(107976)), NM(303), SITE(107977)), get(get(K_73652, NM(192), SITE(107978)), NM(49), SITE(107979)), Value(0.25)}; invoke(t160439, NM(264), SITE(107980), t160440, uint32_t(3)); }); }); double t160445 = (0.4 * (1.0 - num(u_73664))); f69(c2_73657, t160441, t160442, t160443, t160444, Value(t160445), Value(e_73663)); });
}
} }
}
if (truthy(({ const bool t160446 = less(get(get(K_73652, NM(192), SITE(107981)), NM(224), SITE(107982)), Value(0.01), 1); !t160446 ? Value(t160446) : Value(Jmod(j_73660, 2.0)); }))) {
(void)({ const Value t160447[] = {K_73652, ({ const Value t160448 = P15_73656; ({ const Value t160449[] = {Value(a2_73661)}; invoke(t160448, NM(114), SITE(107983), t160449, uint32_t(1)); }); }), ({ const Value t160450 = P15_73656; ({ const Value t160451[] = {Value(1.0)}; invoke(t160450, NM(271), SITE(107984), t160451, uint32_t(1)); }); }), Value((5.0 * num(get(T5_73654, NM(265), SITE(107985))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_73652, NM(192), SITE(107986)), NM(224), SITE(107987)))))}; call(G.glow3_2514, undefined, t160447, uint32_t(6)); });
}
}
} }
return undefined;
}
// walkers 78719
Value w12056(const Call& c) { Globals& G = *now_; (void)c;     Value K_74404 = c[0]; Value q2_74405 = c[1]; Value T5_74406 = c[2]; 
const Value t162694 = T5_74406; needObject(t162694); Value r_74407 = get(t162694, NM(158), SITE(109523)); double dir_74408 = (less(({ const Value t162695[] = {Value(1.0)}; call(r_74407, undefined, t162695, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74409 = (Jmod(({ double t162697 = (num(get(K_74404, NM(154), SITE(109524))) * 1.1); (t162697 + (num(({ const Value t162696[] = {Value(2.0)}; call(r_74407, undefined, t162696, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_74410 = add(get(q2_74405, NM(78), SITE(109525)), Value((dir_74408 * u_74409))); const Value t162699 = listOf(({ const Value t162698[] = {K_74404, X_74410, get(q2_74405, NM(139), SITE(109526))}; call(G.foot4_2560, undefined, t162698, uint32_t(3)); })); Value x_74411 = element(t162699, 0.0); Value y_74412 = element(t162699, 1.0); Value m3_74413 = element(t162699, 2.0); Value P15_74414 = ({ const Value t162700[] = {K_74404, x_74411, y_74412, m3_74413, get(T5_74406, NM(269), SITE(109527)), Value(dir_74408)}; call(G.pen5_2513, undefined, t162700, uint32_t(6)); }); Value f3_74415 = get(T5_74406, NM(182), SITE(109528)); double k_74416 = double(i32((num(({ const Value t162701[] = {Value(6.0)}; call(r_74407, undefined, t162701, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t162702[] = {Value(3.0)}; call(r_74407, undefined, t162702, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t162703[] = {K_74404, X_74410, get(q2_74405, NM(139), SITE(109529)), get(q2_74405, NM(141), SITE(109530)), made(SHAPE(1315), {Value((u_74409 * 4.2)), Value(dir_74408)})}; call(G.farmer_2562, undefined, t162703, uint32_t(5)); });
if (less(m3_74413, Value(3.0), 1)) {
{
double b_74417 = (0.05 * std::sin((u_74409 * 8.4)));
(void)({ const Value t162704 = P15_74414; ({ const Value t162705[] = {listed({listed({Value((-1.1)), Value((1.34 + b_74417))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_74417))})}), null, ({ const Value t162706[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_74415, undefined, t162706, uint32_t(1)); })}; invoke(t162704, NM(513), SITE(109531), t162705, uint32_t(3)); }); });
for (Walk t162707(listed({Value((-1.1)), Value(1.1)})); t162707.next();) { Value a2_74418 = t162707.now();
{
(void)({ const Value t162708 = P15_74414; ({ const Value t162709[] = {listed({listed({listed({a2_74418, Value((1.34 + b_74417))}), listed({Value((num(a2_74418) - 0.26)), Value((0.5 + b_74417))})}), listed({listed({a2_74418, Value((1.34 + b_74417))}), listed({add(a2_74418, Value(0.26)), Value((0.5 + b_74417))})})}), get(T5_74406, NM(269), SITE(109532)), Value(0.7)}; invoke(t162708, NM(276), SITE(109533), t162709, uint32_t(3)); }); });
(void)({ const Value t162710 = P15_74414; ({ const Value t162711[] = {listed({listed({Value((num(a2_74418) - 0.34)), Value((0.5 + b_74417))}), listed({a2_74418, Value((0.2 + b_74417)), add(a2_74418, Value(0.34)), Value((0.5 + b_74417))})}), ({ const Value t162712[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_74415, undefined, t162712, uint32_t(1)); })}; invoke(t162710, NM(513), SITE(109534), t162711, uint32_t(2)); }); });
(void)({ const Value t162713 = P15_74414; ({ const Value t162714[] = {({ const Value t162715[] = {Value(k_74416), a2_74418, Value((0.56 + b_74417)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2527, undefined, t162715, uint32_t(7)); }), ({ const Value t162716[] = {({ Value t162717 = G.FRUIT3_2571; element(t162717, Jmod((k_74416 + (less(a2_74418, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_74415, undefined, t162716, uint32_t(1)); })}; invoke(t162713, NM(275), SITE(109535), t162714, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t162718 = K_74404; ({ const Value t162719[] = {X_74410, get(q2_74405, NM(139), SITE(109536)), ({ Obj* t162720 = object(4); copyInto(t162720, ({ const Value t162721 = K_74404; ({ const Value t162722[] = {get(q2_74405, NM(141), SITE(109537))}; invoke(t162721, NM(379), SITE(109538), t162722, uint32_t(1)); }); })); t162720->put(NM(142), Value((u_74409 * 4.2))); t162720->put(NM(145), Value(dir_74408)); t162720->put(NM(58), (less(({ const Value t162723[] = {Value(4.0)}; call(r_74407, undefined, t162723, uint32_t(1)); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t162720}; })}; invoke(t162718, NM(157), SITE(109539), t162719, uint32_t(3)); }); });
if (less(({ const Value t162724[] = {Value(5.0)}; call(r_74407, undefined, t162724, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162725 = K_74404; ({ const Value t162726[] = {Value((num(X_74410) - (dir_74408 * 0.7))), get(q2_74405, NM(139), SITE(109540)), ({ Obj* t162727 = object(4); copyInto(t162727, ({ const Value t162728 = K_74404; ({ const Value t162729[] = {add(get(q2_74405, NM(141), SITE(109541)), Value(3.0))}; invoke(t162728, NM(379), SITE(109542), t162729, uint32_t(1)); }); })); t162727->put(NM(142), Value((u_74409 * 6.0))); t162727->put(NM(145), Value(dir_74408)); t162727->put(NM(164), Value(0.62)); Value{t162727}; })}; invoke(t162725, NM(157), SITE(109543), t162726, uint32_t(3)); }); });
}
if (less(get(get(K_74404, NM(151), SITE(109544)), NM(134), SITE(109545)), Value(0.15), 1)) {
{
(void)({ const Value t162730 = P15_74414; ({ const Value t162731[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t162732[] = {element(G.FRUIT3_2571, k_74416)}; call(f3_74415, undefined, t162732, uint32_t(1)); })}; invoke(t162730, NM(513), SITE(109546), t162731, uint32_t(2)); }); });
(void)({ const Value t162733 = P15_74414; ({ const Value t162734[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t162733, NM(276), SITE(109547), t162734, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// cyclos 80533
Value w12163(const Call& c) { Globals& G = *now_; (void)c;     Value K_75153 = c[0]; Value q2_75154 = c[1]; Value T5_75155 = c[2]; 
Value f3_75156 = get(T5_75155, NM(182), SITE(110821)); bool ride6_75157 = less(({ const Value t164910 = T5_75155; ({ const Value t164911[] = {Value(1.0)}; invoke(t164910, NM(158), SITE(110822), t164911, uint32_t(1)); }); }), Value(0.5), 0); double n3_75158 = (ride6_75157 ? 2.0 : 3.0);
{ double j_75159 = 0.0;
for (; (j_75159 < n3_75158); (j_75159 = (j_75159 + 1.0))) {
{
double dir_75160 = (less(({ const Value t164913 = T5_75155; ({ const Value t164914[] = {Value(2.0)}; invoke(t164913, NM(158), SITE(110823), t164914, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75161 = (ride6_75157 ? (Jmod((Jmod(({ double t164918 = ({ double t164915 = (num(get(K_75153, NM(154), SITE(110824))) * 1.9); (t164915 + (j_75159 * 5.0)); }); (t164918 + (num(({ const Value t164916 = T5_75155; ({ const Value t164917[] = {Value(3.0)}; invoke(t164916, NM(158), SITE(110825), t164917, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_75159 * 2.7) - 3.0)); Value X_75162 = add(get(q2_75154, NM(78), SITE(110826)), Value((dir_75160 * u_75161))); const Value t164920 = listOf(({ const Value t164919[] = {K_75153, X_75162, get(q2_75154, NM(139), SITE(110827))}; call(G.foot4_2560, undefined, t164919, uint32_t(3)); })); Value x_75163 = element(t164920, 0.0); Value y_75164 = element(t164920, 1.0); Value m3_75165 = element(t164920, 2.0); Value P15_75166 = ({ const Value t164921[] = {K_75153, x_75163, y_75164, m3_75165, get(T5_75155, NM(269), SITE(110828)), Value(dir_75160)}; call(G.pen5_2513, undefined, t164921, uint32_t(6)); }); Value a2_75167 = get(get(K_75153, NM(160), SITE(110829)), NM(30), SITE(110830));
if (ride6_75157) {
(void)({ Value t164924 = get(K_75153, NM(160), SITE(110831)); ({ const double t164923 = (num(a2_75167) * num(({ const Value t164922[] = {Value(std::fabs(u_75161)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t164922, uint32_t(3)); }))); set(t164924, NM(30), Value(t164923), SITE(110832)); t164923; }); });
}
(void)({ const double t164925 = 0.9; set(get(K_75153, NM(160), SITE(110833)), NM(183), Value(t164925), SITE(110834)); t164925; });
for (Walk t164926(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t164926.next();) { const Value t164927 = listOf(t164926.now()); Value b_75169 = element(t164927, 0.0); Value R5_75170 = element(t164927, 1.0);
{
(void)({ const Value t164928 = P15_75166; ({ const Value t164929[] = {b_75169, R5_75170, R5_75170, null, Value(true)}; invoke(t164928, NM(262), SITE(110835), t164929, uint32_t(5)); }); });
if (less(m3_75165, Value(7.0), 1)) {
{ double e_75171 = 0.0;
for (; (e_75171 < 3.0); (e_75171 = (e_75171 + 1.0))) {
{
double g_75172 = ({ double t164932 = (({ double t164931 = e_75171; (t164931 * G.TAU41_2584); }) / 6.0); (t164932 + (ride6_75157 ? (u_75161 / num(R5_75170)) : 0.0)); });
(void)({ const Value t164933 = P15_75166; ({ const Value t164934[] = {listed({listed({listed({Value((num(b_75169) - (std::cos(g_75172) * num(R5_75170)))), Value((num(R5_75170) - (std::sin(g_75172) * num(R5_75170))))}), listed({add(b_75169, Value((std::cos(g_75172) * num(R5_75170)))), add(R5_75170, Value((std::sin(g_75172) * num(R5_75170))))})})}), ({ const Value t164935 = K_75153; ({ const Value t164936[] = {get(K_75153, NM(49), SITE(110836)), Value(0.4)}; invoke(t164935, NM(263), SITE(110837), t164936, uint32_t(2)); }); }), Value(0.5)}; invoke(t164933, NM(276), SITE(110838), t164934, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t164937 = P15_75166; ({ const Value t164938[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t164939[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_75156, undefined, t164939, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_75165))))}; invoke(t164937, NM(276), SITE(110839), t164938, uint32_t(3)); }); });
(void)({ const Value t164940 = P15_75166; ({ const Value t164941[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t164942[] = {({ Value t164944 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t164944, Jmod(double(i32(num(({ Value t164943 = get(q2_75154, NM(141), SITE(110840)); add(t164943, Value(j_75159)); }))) & i32(255.0)), 3.0)); })}; call(f3_75156, undefined, t164942, uint32_t(1)); })}; invoke(t164940, NM(513), SITE(110841), t164941, uint32_t(2)); }); });
(void)({ const Value t164945 = P15_75166; ({ const Value t164946[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t164947[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_75156, undefined, t164947, uint32_t(1)); })}; invoke(t164945, NM(513), SITE(110842), t164946, uint32_t(2)); }); });
if ((ride6_75157 || (j_75159 == 0.0))) {
{
(void)({ const Value t164948 = P15_75166; ({ const Value t164949[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t164950[] = {({ Value t164951 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t164951, double(i32(num(get(q2_75154, NM(141), SITE(110843)))) & i32(1.0))); })}; call(f3_75156, undefined, t164950, uint32_t(1)); })}; invoke(t164948, NM(275), SITE(110844), t164949, uint32_t(2)); }); });
(void)({ const Value t164952 = P15_75166; ({ const Value t164953[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t164954[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_75156, undefined, t164954, uint32_t(1)); })}; invoke(t164952, NM(262), SITE(110845), t164953, uint32_t(4)); }); });
}
}
double s2_75168 = (ride6_75157 ? (std::sin((u_75161 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t164955 = P15_75166; ({ const Value t164956[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_75168))}), listed({Value((-0.62)), Value((0.26 + s2_75168))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_75168))}), listed({Value((-0.54)), Value((0.26 - s2_75168))})})}), ({ const Value t164957[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_75156, undefined, t164957, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_75165))))}; invoke(t164955, NM(276), SITE(110846), t164956, uint32_t(3)); }); });
(void)({ const Value t164958 = P15_75166; ({ const Value t164959[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t164960[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_75156, undefined, t164960, uint32_t(1)); })}; invoke(t164958, NM(275), SITE(110847), t164959, uint32_t(2)); }); });
(void)({ const Value t164961 = P15_75166; ({ const Value t164962[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t164963[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_75156, undefined, t164963, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_75165))))}; invoke(t164961, NM(276), SITE(110848), t164962, uint32_t(3)); }); });
if (less(m3_75165, Value(3.0), 1)) {
(void)({ const Value t164964[] = {K_75153, ({ const Value t164965 = P15_75166; ({ const Value t164966[] = {Value((-0.6))}; invoke(t164965, NM(114), SITE(110849), t164966, uint32_t(1)); }); }), y_75164, m3_75165, Value(1.84), Value(0.24)}; call(G.cone4_2558, undefined, t164964, uint32_t(6)); });
}
(void)({ const Value t164967 = P15_75166; ({ const Value t164968[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t164969[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75156, undefined, t164969, uint32_t(1)); }), Value(false)}; invoke(t164967, NM(262), SITE(110850), t164968, uint32_t(5)); }); });
(void)({ const Value t164970 = a2_75167; set(get(K_75153, NM(160), SITE(110851)), NM(30), t164970, SITE(110852)); t164970; });
}
} }
return undefined;
}
// bunch 80771
Value f12178(double a2_75317, double b_75318, double e_75319, Value q2_75312, Value P15_75314, Value f3_75315, Value T5_75313) { Globals& G = *now_; 
Value l_75320 = Value(array());
{ double k_75321 = 0.0;
for (; (k_75321 < 11.0); (k_75321 = (k_75321 + 1.0))) {
{
double g_75322 = ({ double t165417 = (k_75321 / 11.0); (t165417 * G.TAU41_2584); }); double R5_75323 = ({ double t165419 = (truthy(double(i32(k_75321) & i32(1.0))) ? 0.25 : 0.2); (t165419 * (1.0 + (0.2 * num(({ const Value t165418[] = {get(q2_75312, NM(141), SITE(111159)), Value(e_75319), Value(k_75321)}; call(G.hash_260, undefined, t165418, uint32_t(3)); }))))); });
(void)({ const Value t165420 = l_75320; ({ const Value t165421[] = {listed({Value((a2_75317 + ((std::cos(g_75322) * R5_75323) * 1.1))), Value((b_75318 + (std::sin(g_75322) * R5_75323)))})}; invoke(t165420, NM(2), SITE(111160), t165421, uint32_t(1)); }); });
}
} }
(void)({ const Value t165422 = P15_75314; ({ const Value t165423[] = {l_75320, ({ const Value t165424[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_75319, 3.0))}; call(f3_75315, undefined, t165424, uint32_t(1)); }), Value(less(get(T5_75313, NM(265), SITE(111161)), Value(6.0), 1))}; invoke(t165422, NM(275), SITE(111162), t165423, uint32_t(3)); }); });
return undefined;
}
// wins 81241
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value K_75516 = c[0]; Value P15_75517 = c[1]; Value a2_75518 = c[2]; Value w_75519 = c[3]; Value y_75520 = c[4]; Value n3_75521 = c[5]; Value h4_75522 = c[6]; Value r_75523 = c[7]; Value k0_75524 = c[8]; Value sh3_75525 = c[9]; Value arch4_75526 = c[10]; 
{ double e_75527 = 0.0;
for (; less(Value(e_75527), n3_75521, 0); (e_75527 = (e_75527 + 1.0))) {
{
Value x_75528 = add(a2_75518, Value(((num(w_75519) * (e_75527 + 0.5)) / num(n3_75521)))); Value q2_75529 = ({ const Value t165788[] = {add(k0_75524, Value(e_75527))}; call(r_75523, undefined, t165788, uint32_t(1)); });
if (truthy(arch4_75526)) {
(void)({ const Value t165789 = P15_75517; ({ const Value t165790[] = {listed({listed({Value((num(x_75528) - 0.42)), y_75520}), listed({Value((num(x_75528) - 0.42)), add(y_75520, Value((num(h4_75522) * 0.6)))}), listed({Value((num(x_75528) - 0.5)), add(y_75520, Value((num(h4_75522) * 0.95))), x_75528, add(y_75520, h4_75522)}), listed({add(x_75528, Value(0.5)), add(y_75520, Value((num(h4_75522) * 0.95))), add(x_75528, Value(0.42)), add(y_75520, Value((num(h4_75522) * 0.6)))}), listed({add(x_75528, Value(0.42)), y_75520})}), (less(q2_75529, Value(0.7), 0) ? ({ const Value t165791[] = {K_75516, q2_75529}; call(G.pane3_2512, undefined, t165791, uint32_t(2)); }) : sh3_75525)}; invoke(t165789, NM(513), SITE(111359), t165790, uint32_t(2)); }); });
} else {
(void)({ const Value t165792 = P15_75517; ({ const Value t165793[] = {Value((num(x_75528) - 0.42)), y_75520, Value(0.84), h4_75522, (less(q2_75529, Value(0.7), 0) ? ({ const Value t165794[] = {K_75516, q2_75529}; call(G.pane3_2512, undefined, t165794, uint32_t(2)); }) : sh3_75525)}; invoke(t165792, NM(113), SITE(111360), t165793, uint32_t(5)); }); });
}
if (truthy(({ const Value t165796 = ({ const bool t165795 = less(get(P15_75517, NM(265), SITE(111361)), Value(4.0), 1); !t165795 ? Value(t165795) : sh3_75525; }); !truthy(t165796) ? t165796 : Value(!truthy(arch4_75526)); }))) {
{
(void)({ const Value t165797 = P15_75517; ({ const Value t165798[] = {Value((num(x_75528) - 0.84)), y_75520, Value(0.4), h4_75522, sh3_75525}; invoke(t165797, NM(113), SITE(111362), t165798, uint32_t(5)); }); });
(void)({ const Value t165799 = P15_75517; ({ const Value t165800[] = {add(x_75528, Value(0.44)), y_75520, Value(0.4), h4_75522, sh3_75525}; invoke(t165799, NM(113), SITE(111363), t165800, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// strawhat 82132
Value w12283(const Call& c) { (void)c;     Value K_76036 = c[0]; Value P15_76037 = c[1]; Value x_76038 = c[2]; Value y_76039 = c[3]; 

(void)({ const Value t167492 = P15_76037; ({ const Value t167493[] = {listed({listed({Value((num(x_76038) - 0.3)), y_76039}), listed({Value((num(x_76038) - 0.06)), add(y_76039, Value(0.26))}), listed({x_76038, add(y_76039, Value(0.4))}), listed({add(x_76038, Value(0.06)), add(y_76039, Value(0.26))}), listed({add(x_76038, Value(0.3)), y_76039})}), f12284(listed({Value(206.0), Value(176.0), Value(114.0)}), K_76036)}; invoke(t167492, NM(275), SITE(112347), t167493, uint32_t(2)); }); });
(void)({ const Value t167494 = P15_76037; ({ const Value t167495[] = {x_76038, add(y_76039, Value(0.42)), Value(0.05), f12284(listed({Value(150.0), Value(116.0), Value(72.0)}), K_76036), Value(false)}; invoke(t167494, NM(262), SITE(112348), t167495, uint32_t(5)); }); });
return undefined;
}
// snowline 83585
Value w12377(const Call& c) { Globals& G = *now_; (void)c;     Value d_76405 = c[0]; 
return Value(((less(d_76405, Value(150.0), 1) && less(d_76405, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t168156[] = {Value(std::fabs((num(d_76405) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_259, undefined, t168156, uint32_t(3)); })))) : 9000.0));
}
// isTown 83939
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value K_76523 = c[0]; Value X_76524 = c[1]; Value t168566 = c[2]; if (t168566.undef()) t168566 = Value(45.0); Value e_76525 = t168566; 
return ({ const Value t168567[] = {K_76523, Value((num(X_76524) - Jmax(0.0, (num(e_76525) - 61.0)))), add(X_76524, Value(Jmax(0.0, (num(e_76525) - 86.0))))}; call(G.homeAt_374, undefined, t168567, uint32_t(3)); });
}
// function 84251
Value w12472(const Call& c) { Globals& G = *now_; (void)c;     Value e_76754 = c[0]; 
return ({ const Value t169036 = ({ const Value t169035[] = {e_76754}; call(G.day12_2720, undefined, t169035, uint32_t(1)); }); !truthy(t169036) ? t169036 : Value(less(get(get(e_76754, NM(151), SITE(113207)), NM(520), SITE(113208)), Value(0.1), 0)); });
}
// turtlelog 86889
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value K_77882 = c[0]; Value q2_77883 = c[1]; Value T5_77884 = c[2]; 
Value lev_77885 = ({ const Value t172297[] = {K_77882, get(q2_77883, NM(78), SITE(115188))}; call(G.lev__2798, undefined, t172297, uint32_t(2)); }); Value P15_77886 = ({ const Value t172298[] = {K_77882, get(T5_77884, NM(7), SITE(115189)), ({ const Value t172299 = K_77882; ({ const Value t172300[] = {lev_77885, get(q2_77883, NM(139), SITE(115190))}; invoke(t172299, NM(324), SITE(115191), t172300, uint32_t(2)); }); }), get(T5_77884, NM(265), SITE(115192)), get(T5_77884, NM(269), SITE(115193))}; call(G.pen5_2513, undefined, t172298, uint32_t(5)); });
(void)({ const Value t172301 = P15_77886; ({ const Value t172302[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t172303 = T5_77884; ({ const Value t172304[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t172303, NM(182), SITE(115194), t172304, uint32_t(1)); }); })}; invoke(t172301, NM(275), SITE(115195), t172302, uint32_t(2)); }); });
double n3_77887 = (3.0 + double(i32((num(({ const Value t172305 = T5_77884; ({ const Value t172306[] = {Value(1.0)}; invoke(t172305, NM(158), SITE(115196), t172306, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77888 = 0.0;
for (; (j_77888 < n3_77887); (j_77888 = (j_77888 + 1.0))) {
(void)({ const Value t172308 = K_77882; ({ const Value t172309[] = {TX(1351), Value(({ double t172310 = (num(get(q2_77883, NM(78), SITE(115197))) - 1.8); (t172310 + (j_77888 * 0.85)); })), get(q2_77883, NM(139), SITE(115198)), made(SHAPE(1882), {({ const Value t172311 = P15_77886; ({ const Value t172312[] = {Value((0.24 + (j_77888 * 0.05)))}; invoke(t172311, NM(271), SITE(115199), t172312, uint32_t(1)); }); }), Value(1.0), TX(8492), Value(1.3)})}; invoke(t172308, NM(1087), SITE(115200), t172309, uint32_t(4)); }); });
} }
return undefined;
}
// function 88255
Value w12744(const Call& c) { (void)c;   const double W9_78372 = num(c.fn->held_()[0]);  Value __78377 = c[0]; Value e_78378 = c[1]; 
double x_78379 = (((-W9_78372) + 8.0) + ((num(e_78378) * ((W9_78372 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_78379), Value(2.0)}), listed({Value((x_78379 * 1.02)), Value((26.0 - (Jpow((x_78379 / W9_78372), 2.0) * 7.0)))})});
}
// function 88307
Value w12751(const Call& c) { Globals& G = *now_; (void)c;     Value __78416 = c[0]; Value e_78417 = c[1]; 
double a2_78418 = ({ double t173728 = (num(e_78417) / 10.0); (t173728 * G.TAU44_2813); });
return listed({listed({Value(((-14.0) + (std::cos(a2_78418) * 1.3))), Value((2.0 + (std::sin(a2_78418) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_78418) * 1.65))), Value((2.0 + (std::sin(a2_78418) * 1.65)))})});
}
// function 88761
Value w12787(const Call& c) { (void)c;     Value __78716 = c[0]; Value k_78717 = c[1]; 
return listed({Value(((-7.6) + (num(k_78717) * 0.66))), Value((truthy(double(i32(num(k_78717)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 88829
Value w12803(const Call& c) { (void)c;   const double x02_78760 = num(c.fn->held_()[0]);  Value __78782 = c[0]; Value e_78783 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78760 / 45.0))), e_78783)) * 45.0));
}
// function 89302
Value w12849(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79106 = c.fn->held_()[0]; const double dir_79111 = num(c.fn->held_()[1]); const Value u_79109 = c.fn->held_()[2]; const Value K_79105 = c.fn->held_()[3]; const Value T5_79107 = c.fn->held_()[4]; const Value f3_79108 = c.fn->held_()[5];   
{ double e_79112 = 0.0;
for (; (e_79112 < 2.0); (e_79112 = (e_79112 + 1.0))) {
{
Value X_79113 = ({ Value t176031 = get(q2_79106, NM(78), SITE(117282)); add(t176031, Value((dir_79111 * (num(u_79109) - (e_79112 * 7.0))))); }); Value P15_79114 = ({ const Value t176032[] = {K_79105, T5_79107, X_79113, Value(({ Value t176033 = add(get(q2_79106, NM(139), SITE(117283)), Value(2.0)); (num(t176033) - (e_79112 * 2.0)); })), Value(dir_79111)}; call(G.afloat3_2867, undefined, t176032, uint32_t(5)); }); double s2_79115 = std::sin(({ double t176034 = (num(get(K_79105, NM(154), SITE(117284))) * 2.0); (t176034 + e_79112); }));
(void)({ const Value t176035 = P15_79114; ({ const Value t176036[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t176037[] = {(truthy(e_79112) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_79108, undefined, t176037, uint32_t(1)); })}; invoke(t176035, NM(513), SITE(117285), t176036, uint32_t(2)); }); });
for (Walk t176038(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t176038.next();) { const Value t176039 = listOf(t176038.now()); Value x_79116 = element(t176039, 0.0); Value k_79117 = element(t176039, 1.0);
{
(void)({ const Value t176040[] = {K_79105, P15_79114, x_79116, Value(0.2), ({ const Value t176041[] = {({ Value t176043 = G.SHADE_2754; element(t176043, Jmod(double(i32(num(add(({ Value t176042 = get(q2_79106, NM(141), SITE(117286)); add(t176042, Value((e_79112 * 2.0))); }), k_79117))) & i32(1023.0)), 6.0)); })}; call(f3_79108, undefined, t176041, uint32_t(1)); }), ({ const Value t176044[] = {(truthy(k_79117) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_79108, undefined, t176044, uint32_t(1)); })}; call(G.body_2832, undefined, t176040, uint32_t(6)); });
(void)({ const Value t176045 = P15_79114; ({ const Value t176046[] = {listed({listed({listed({add(add(x_79116, Value(0.5)), Value((0.2 * s2_79115))), Value(1.3)}), listed({Value((num(add(x_79116, Value(0.2))) - (0.2 * s2_79115))), Value((-0.1))})})}), ({ const Value t176047[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_79108, undefined, t176047, uint32_t(1)); }), Value(1.3)}; invoke(t176045, NM(276), SITE(117287), t176046, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// ghostwalk 89506
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K_79262 = c[0]; Value q2_79263 = c[1]; Value T5_79264 = c[2]; 
double dir_79265 = (less(({ const Value t176484 = T5_79264; ({ const Value t176485[] = {Value(1.0)}; invoke(t176484, NM(158), SITE(117538), t176485, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176487 = listOf(({ const Value t176486[] = {K_79262, T5_79264, Value(0.7), Value(34.0)}; call(G.pace3_2865, undefined, t176486, uint32_t(4)); })); Value u_79266 = element(t176487, 0.0); Value a2_79267 = element(t176487, 1.0);
(void)({ const Value t176488[] = {K_79262, a2_79267, Value(function(w12871, "", 0, {K_79262, q2_79263, Value(dir_79265), u_79266, T5_79264}, 2))}; call(G.faded2_2866, undefined, t176488, uint32_t(3)); });
return undefined;
}
// function 90099
Value w12934(const Call& c) { (void)c;     Value e_79517 = c[0]; 
return Value(less(get(get(e_79517, NM(151), SITE(117859)), NM(134), SITE(117860)), Value(0.3), 0));
}
// species 90298
Value w12945(const Call& c) { (void)c;     Value r_79528 = c[0]; 
return (less(r_79528, Value(0.6), 0) ? listed({TX(8581), Value(13.0), Value(23.0)}) : (less(r_79528, Value(0.8), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : (less(r_79528, Value(0.92), 0) ? listed({TX(2125), Value(8.0), Value(13.0)}) : listed({TX(8547), Value(9.0), Value(16.0)}))));
}
// function 90912
Value w12985(const Call& c) { (void)c;   const Value x_79587 = c.fn->held_()[0]; const Value d_79589 = c.fn->held_()[1];  Value __79590 = c[0]; Value i_79591 = c[1]; 
return add(x_79587, Value((num(i_79591) * num(d_79589))));
}
// green 91429
Value w13039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79818 = c[0]; Value y_79819 = c[1]; Value w_79820 = c[2]; Value h4_79821 = c[3]; Value sd_79822 = c[4]; Value t177495 = c[5]; if (t177495.undef()) t177495 = Value(1.0); Value dense_79823 = t177495; 
const Value t177496 = self; needObject(t177496); Value c2_79824 = get(t177496, NM(160), SITE(118222)); double n3_79825 = Jmax(2.0, Jround((((num(w_79820) / Jmax(num(h4_79821), 0.8)) * 1.5) * num(dense_79823))));
{ double e_79826 = 0.0;
for (; (e_79826 < 2.0); (e_79826 = (e_79826 + 1.0))) {
{
(void)({ const Value t177498 = c2_79824; invoke(t177498, NM(180), SITE(118223), nullptr, uint32_t(0)); });
{ double i_79827 = 0.0;
for (; (i_79827 < n3_79825); (i_79827 = (i_79827 + 1.0))) {
{
double r_79828 = (num(h4_79821) * (0.42 + (0.3 * num(({ const Value t177500[] = {sd_79822, Value(i_79827), Value(e_79826)}; call(G.hash_260, undefined, t177500, uint32_t(3)); }))))); Value X_79829 = add(x_79818, Value(((({ double t177502 = (i_79827 + 0.2); (t177502 + (0.6 * num(({ const Value t177501[] = {sd_79822, Value(i_79827), Value((e_79826 + 3.0))}; call(G.hash_260, undefined, t177501, uint32_t(3)); })))); }) * num(w_79820)) / n3_79825))); Value Y_79830 = ({ Value t177506 = add(y_79819, Value((r_79828 * 0.6))); add(t177506, Value(({ double t177505 = ({ double t177504 = (num(h4_79821) * 0.3); (t177504 * num(({ const Value t177503[] = {sd_79822, Value(i_79827), Value((e_79826 + 5.0))}; call(G.hash_260, undefined, t177503, uint32_t(3)); }))); }); (t177505 * (truthy(e_79826) ? 1.0 : 0.4)); }))); });
(void)({ const Value t177507 = c2_79824; ({ const Value t177508[] = {add(X_79829, Value(r_79828)), Y_79830}; invoke(t177507, NM(187), SITE(118224), t177508, uint32_t(2)); }); });
(void)({ const Value t177509 = c2_79824; ({ const Value t177510[] = {X_79829, Y_79830, Value(r_79828), Value(0.0), Value(G.TAU46_2958)}; invoke(t177509, NM(196), SITE(118225), t177510, uint32_t(5)); }); });
}
} }
(void)({ const Value t177514 = ({ const Value t177511 = self; ({ const Value t177512[] = {({ Value t177513 = G.LEAFS_2968; element(t177513, double(i32(num(add(sd_79822, Value(e_79826)))) & i32(3.0))); })}; invoke(t177511, NM(726), SITE(118226), t177512, uint32_t(1)); }); }); set(c2_79824, NM(27), t177514, SITE(118227)); t177514; });
(void)({ const Value t177515 = c2_79824; invoke(t177515, NM(182), SITE(118228), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// step2 91462
Value w13043(const Call& c) { (void)c;     Value q2_79839 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_79839)) / std::log(1.22)) - 0.02))));
}
// pipes 91721
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79988 = c[0]; Value w_79989 = c[1]; Value h4_79990 = c[2]; Value sd_79991 = c[3]; 
{ double i_79992 = 0.0;
for (; (i_79992 < 5.0); (i_79992 = (i_79992 + 1.0))) {
{
double y_79993 = (num(h4_79990) * (0.15 + (0.16 * i_79992))); Value q2_79994 = ({ Value t177817 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t177817, Jmod(num(add(sd_79991, Value(i_79992))), 3.0)); });
(void)({ const Value t177818 = B13_79988; ({ const Value t177819[] = {listed({listed({Value(((-num(w_79989)) / 2.0)), Value(y_79993)}), listed({Value((num(w_79989) / 2.0)), Value(y_79993)})}), q2_79994, Value((num(h4_79990) * 0.07))}; invoke(t177818, NM(49), SITE(118359), t177819, uint32_t(3)); }); });
(void)({ const Value t177820 = B13_79988; ({ const Value t177821[] = {listed({listed({Value(((-num(w_79989)) / 2.0)), Value((y_79993 + (num(h4_79990) * 0.02)))}), listed({Value((num(w_79989) / 2.0)), Value((y_79993 + (num(h4_79990) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_79990) * 0.012)), Value(0.6)}; invoke(t177820, NM(49), SITE(118360), t177821, uint32_t(4)); }); });
}
} }
{ double x_79995 = (((-num(w_79989)) / 2.0) + 3.0);
for (; ({ double t177824 = x_79995; (t177824 < (num(w_79989) / 2.0)); }); (void)(x_79995 = ({ double t177822 = x_79995; (t177822 + (num(w_79989) / 5.0)); }))) {
{
(void)({ const Value t177825 = B13_79988; ({ const Value t177826[] = {listed({listed({Value(x_79995), Value(0.0)}), listed({Value(x_79995), h4_79990})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t177825, NM(49), SITE(118361), t177826, uint32_t(3)); }); });
(void)({ const Value t177827 = B13_79988; ({ const Value t177828[] = {listed({listed({Value(x_79995), Value((num(h4_79990) * 0.9))}), listed({Value(({ double t177829 = x_79995; (t177829 + (num(w_79989) / 5.0)); })), Value((num(h4_79990) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t177827, NM(49), SITE(118362), t177828, uint32_t(3)); }); });
}
} }
(void)({ const Value t177830 = B13_79988; ({ const Value t177831[] = {Value(((-num(w_79989)) * 0.14)), Value((num(h4_79990) * 0.9)), Value((num(w_79989) * 0.3)), Value((num(h4_79990) * 0.16)), element(G.STONE3_2969, 3.0)}; invoke(t177830, NM(113), SITE(118363), t177831, uint32_t(5)); }); });
(void)({ const Value t177832 = B13_79988; ({ const Value t177833[] = {Value(((-num(w_79989)) * 0.12)), Value((num(h4_79990) * 0.93)), Value((num(w_79989) * 0.26)), Value((num(h4_79990) * 0.08)), ({ const Value t177834 = B13_79988; ({ const Value t177835[] = {G.WARM20_2962, Value(0.9), Value(0.3)}; invoke(t177834, NM(132), SITE(118364), t177835, uint32_t(3)); }); }), Value(0.0)}; invoke(t177832, NM(113), SITE(118365), t177833, uint32_t(6)); }); });
return undefined;
}
// crates 92161
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80276 = c[0]; Value w_80277 = c[1]; Value h4_80278 = c[2]; Value sd_80279 = c[3]; 
{ double i_80280 = 0.0;
for (; (i_80280 < 5.0); (i_80280 = (i_80280 + 1.0))) {
{
double x_80281 = ({ double t178480 = ((-1.4) + (Jmod(i_80280, 3.0) * 0.95)); (t178480 + ((i_80280 > 2.0) ? 0.45 : 0.0)); }); double y_80282 = ((i_80280 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t178481 = B13_80276; ({ const Value t178482[] = {Value(x_80281), Value(y_80282), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t178481, NM(113), SITE(118617), t178482, uint32_t(5)); }); });
{ double k_80283 = 0.0;
for (; (k_80283 < 4.0); (k_80283 = (k_80283 + 1.0))) {
(void)({ const Value t178484 = B13_80276; ({ const Value t178485[] = {Value(((x_80281 + 0.14) + (k_80283 * 0.2))), Value((y_80282 + 0.52)), Value(0.12), ({ const Value t178486[] = {B13_80276, ({ Value t178487 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t178487, double(i32(num(add(Value(i_80280), sd_80279))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2988, undefined, t178486, uint32_t(3)); })}; invoke(t178484, NM(262), SITE(118618), t178485, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// ball3 92214
Value w13132(const Call& c) { (void)c;     Value E2_80323 = c[0]; Value x_80324 = c[1]; Value y_80325 = c[2]; Value t178555 = c[3]; if (t178555.undef()) t178555 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_80326 = t178555; Value t178556 = c[4]; if (t178556.undef()) t178556 = Value(0.11); Value R5_80327 = t178556; 
return ({ const Value t178557 = get(E2_80323, NM(794), SITE(118657)); ({ const Value t178558[] = {x_80324, y_80325, R5_80327, ({ const Value t178559 = E2_80323; ({ const Value t178560[] = {q2_80326}; invoke(t178559, NM(194), SITE(118658), t178560, uint32_t(1)); }); }), Value(true)}; invoke(t178557, NM(262), SITE(118659), t178558, uint32_t(5)); }); });
}
// mixc4 92630
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80478 = c[0]; Value b_80479 = c[1]; Value t_80480 = c[2]; 
return listed({({ const Value t178984[] = {element(a2_80478, 0.0), element(b_80479, 0.0), t_80480}; call(G.mix3_257, undefined, t178984, uint32_t(3)); }), ({ const Value t178985[] = {element(a2_80478, 1.0), element(b_80479, 1.0), t_80480}; call(G.mix3_257, undefined, t178985, uint32_t(3)); }), ({ const Value t178986[] = {element(a2_80478, 2.0), element(b_80479, 2.0), t_80480}; call(G.mix3_257, undefined, t178986, uint32_t(3)); })});
}
// start 94569
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value w_80673 = c[0]; Value kind3_80674 = c[1]; Value n3_80675 = c[2]; Value view10_80676 = c[3]; 
Value m3_80677 = ({ const Value t179290 = G.kept6_3081; ({ const Value t179291[] = {w_80673}; invoke(t179290, NM(197), SITE(119216), t179291, uint32_t(1)); }); });
if (!truthy(m3_80677)) {
(void)({ const Value t179292 = G.kept6_3081; ({ const Value t179293[] = {w_80673, (m3_80677 = Value(object()))}; invoke(t179292, NM(200), SITE(119217), t179293, uint32_t(2)); }); });
}
Value q2_80678 = element(m3_80677, kind3_80674);
if ((!truthy(q2_80678) || !equal(get(q2_80678, NM(146), SITE(119218)), n3_80675))) {
(void)({ Value t179295 = m3_80677; ({ const Value t179294 = made(SHAPE(408), {n3_80675, view10_80676}); put(t179295, kind3_80674, t179294); t179294; }); });
}
return get(element(m3_80677, kind3_80674), NM(348), SITE(119219));
}
// surveyor 95800
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K_81070 = c[0]; Value q2_81071 = c[1]; Value T5_81072 = c[2]; 
Value P15_81073 = ({ const Value t180345[] = {K_81070, T5_81072}; call(G.small8_3177, undefined, t180345, uint32_t(2)); });
(void)({ const Value t180346 = P15_81073; ({ const Value t180347[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t180346, NM(276), SITE(119804), t180347, uint32_t(3)); }); });
(void)({ const Value t180348 = P15_81073; ({ const Value t180349[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t180350 = T5_81072; ({ const Value t180351[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t180350, NM(182), SITE(119805), t180351, uint32_t(1)); }); })}; invoke(t180348, NM(113), SITE(119806), t180349, uint32_t(5)); }); });
(void)({ const Value t180352[] = {K_81070, Value((num(get(q2_81071, NM(78), SITE(119807))) - 0.9)), get(q2_81071, NM(139), SITE(119808)), made(SHAPE(1940), {Value(1.0), TX(951), ({ Value t180353 = G.HUE2_3185; element(t180353, double(i32(num(get(q2_81071, NM(141), SITE(119809)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t180352, uint32_t(4)); });
(void)({ const Value t180354[] = {K_81070, add(get(q2_81071, NM(78), SITE(119810)), Value(13.0)), get(q2_81071, NM(139), SITE(119811)), made(SHAPE(1941), {Value((-1.0)), ({ Value t180355 = G.HUE2_3185; element(t180355, double(i32(num(add(get(q2_81071, NM(141), SITE(119812)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3186, undefined, t180354, uint32_t(4)); });
(void)({ const Value t180356 = P15_81073; ({ const Value t180357[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t180358 = T5_81072; ({ const Value t180359[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t180358, NM(182), SITE(119813), t180359, uint32_t(1)); }); }), Value(1.6)}; invoke(t180356, NM(276), SITE(119814), t180357, uint32_t(3)); }); });
return undefined;
}
// massdriver 96844
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K_81440 = c[0]; Value i_81441 = c[1]; Value T5_81442 = c[2]; 
Value P15_81443 = ({ const Value t181413[] = {K_81440, i_81441, T5_81442}; call(G.begin2_3176, undefined, t181413, uint32_t(3)); }); Value mat5_81444 = ({ const Value t181414[] = {K_81440, T5_81442}; call(G.matOf_3193, undefined, t181414, uint32_t(2)); }); const Value t181415 = K_81440; needObject(t181415); Value L3_81445 = get(t181415, NM(192), SITE(120424)); Value c2_81446 = get(t181415, NM(160), SITE(120425)); double W9_81447 = 360.0; Value l_81449 = ({ const Value t181416 = global(NM(175), SITE(120426)); ({ const Value t181417[] = {made(SHAPE(12), {Value(31.0)}), Value(function(w13398, "", 2, {Value(W9_81447)}, 2))}; invoke(t181416, NM(131), SITE(120427), t181417, uint32_t(2)); }); });
(void)({ const Value t181418 = P15_81443; ({ const Value t181419[] = {({ const Value t181422 = ({ const Value t181420 = l_81449; ({ const Value t181421[] = {Value(function(w13399, "", 2, {}, 2))}; invoke(t181420, NM(53), SITE(120428), t181421, uint32_t(1)); }); }); ({ const Value t181423[] = {Value(function(w13400, "", 1, {}, 2))}; invoke(t181422, NM(501), SITE(120429), t181423, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t181418, NM(276), SITE(120430), t181419, uint32_t(3)); }); });
(void)({ const Value t181424 = P15_81443; ({ const Value t181425[] = {listed({l_81449}), ({ const Value t181426 = T5_81442; ({ const Value t181427[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t181426, NM(270), SITE(120431), t181427, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_81443, NM(265), SITE(120432))))))}; invoke(t181424, NM(276), SITE(120433), t181425, uint32_t(3)); }); });
(void)({ const Value t181428 = P15_81443; ({ const Value t181429[] = {listed({l_81449}), null, Value(0.8)}; invoke(t181428, NM(276), SITE(120434), t181429, uint32_t(3)); }); });
for (Walk t181430(l_81449); t181430.next();) { const Value t181431 = listOf(t181430.now()); Value x_81459 = element(t181431, 0.0); Value y_81460 = element(t181431, 1.0);
{
(void)({ const Value t181432 = P15_81443; ({ const Value t181433[] = {Value((num(x_81459) - 1.4)), Value((num(y_81460) - 4.6)), Value(2.8), Value(9.2), ({ const Value t181434[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_81444, undefined, t181434, uint32_t(1)); })}; invoke(t181432, NM(113), SITE(120435), t181433, uint32_t(5)); }); });
}
}
double u_81450 = (truthy(get(K_81440, NM(553), SITE(120438))) ? 9.0 : (Jmod(num(({ Value t181435 = get(K_81440, NM(154), SITE(120436)); add(t181435, Value(Jmod(num(get(i_81441, NM(137), SITE(120437))), 17.0))); })), 17.0) / 2.4));
if ((u_81450 < 1.0)) {
{
double x_81461 = ((-W9_81447) + (((2.0 * W9_81447) * u_81450) * u_81450)); double y_81462 = f13397(x_81461, W9_81447);
(void)({ const Value t181438 = ({ const Value t181436 = K_81440; ({ const Value t181437[] = {G.CYAN2_3168, Value(0.95)}; invoke(t181436, NM(263), SITE(120439), t181437, uint32_t(2)); }); }); set(c2_81446, NM(27), t181438, SITE(120440)); t181438; });
(void)({ const Value t181439 = c2_81446; ({ const Value t181440[] = {Value((num(({ const Value t181441 = P15_81443; ({ const Value t181442[] = {Value(x_81461)}; invoke(t181441, NM(114), SITE(120441), t181442, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t181443 = P15_81443; ({ const Value t181444[] = {Value(y_81462)}; invoke(t181443, NM(271), SITE(120442), t181444, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t181439, NM(46), SITE(120443), t181440, uint32_t(4)); }); });
(void)({ const Value t181445[] = {K_81440, ({ const Value t181446 = P15_81443; ({ const Value t181447[] = {Value(x_81461)}; invoke(t181446, NM(114), SITE(120444), t181447, uint32_t(1)); }); }), ({ const Value t181448 = P15_81443; ({ const Value t181449[] = {Value(y_81462)}; invoke(t181448, NM(271), SITE(120445), t181449, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3168, Value(0.7)}; call(G.glow3_2514, undefined, t181445, uint32_t(6)); });
}
} else {
if ((u_81450 < 1.9)) {
{
double q2_81463 = (u_81450 - 1.0); double x_81464 = (W9_81447 + (q2_81463 * 900.0)); double y_81465 = (f13397(W9_81447, W9_81447) + (q2_81463 * 420.0));
(void)({ const Value t181452 = ({ const Value t181450 = K_81440; ({ const Value t181451[] = {G.WHITE23_3166, Value((1.0 - q2_81463))}; invoke(t181450, NM(263), SITE(120446), t181451, uint32_t(2)); }); }); set(c2_81446, NM(27), t181452, SITE(120447)); t181452; });
(void)({ const Value t181453 = c2_81446; ({ const Value t181454[] = {Value((num(({ const Value t181455 = P15_81443; ({ const Value t181456[] = {Value(x_81464)}; invoke(t181455, NM(114), SITE(120448), t181456, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t181457 = P15_81443; ({ const Value t181458[] = {Value(y_81465)}; invoke(t181457, NM(271), SITE(120449), t181458, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t181453, NM(46), SITE(120450), t181454, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181459 = P15_81443; ({ const Value t181460[] = {Value(((-W9_81447) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t181461[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_81444, undefined, t181461, uint32_t(1)); })}; invoke(t181459, NM(113), SITE(120451), t181460, uint32_t(5)); }); });
(void)({ L3_81445; undefined; });
return undefined;
}
// function 96845
Value w13398(const Call& c) { (void)c;   const double W9_81447 = num(c.fn->held_()[0]);  Value __81452 = c[0]; Value e_81453 = c[1]; 
double x_81454 = ((-W9_81447) + (((2.0 * W9_81447) * num(e_81453)) / 30.0));
return listed({Value(x_81454), Value(f13397(x_81454, W9_81447))});
}
// mikan 101161
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K_83010 = c[0]; Value i_83011 = c[1]; Value T5_83012 = c[2]; 
Value P15_83013 = ({ const Value t184678[] = {K_83010, T5_83012}; call(G.at7_3349, undefined, t184678, uint32_t(2)); }); Value f3_83014 = ({ const Value t184679[] = {K_83010}; call(G.near6_2510, undefined, t184679, uint32_t(1)); }); Value s2_83015 = get(i_83011, NM(137), SITE(122098)); Value d_83016 = ({ const Value t184680[] = {K_83010}; call(G.dayOf2_3230, undefined, t184680, uint32_t(1)); }); double ripe_83017 = ({ double t184684 = ({ Value t184683 = ({ const Value t184681[] = {d_83016, Value(285.0), Value(320.0)}; call(G.ease_259, undefined, t184681, uint32_t(3)); }); (num(t184683) * (1.0 - num(({ const Value t184682[] = {d_83016, Value(350.0), Value(364.0)}; call(G.ease_259, undefined, t184682, uint32_t(3)); })))); }); (t184684 + (less(d_83016, Value(25.0), 0) ? (1.0 - (num(d_83016) / 25.0)) : 0.0)); });
{ double y2_83023 = 2.0;
for (; (y2_83023 >= 0.0); (y2_83023 = (y2_83023 - 1.0))) {
{
(void)({ const Value t184686 = P15_83013; ({ const Value t184687[] = {Value(((-22.0) + (y2_83023 * 2.0))), Value(((y2_83023 * 3.0) - 0.9)), Value((44.0 - (y2_83023 * 4.0))), Value(1.1), ({ const Value t184688[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_83014, undefined, t184688, uint32_t(1)); })}; invoke(t184686, NM(113), SITE(122099), t184687, uint32_t(5)); }); });
{ double e_83024 = 0.0;
for (; ({ double t184690 = e_83024; (t184690 < (10.0 - y2_83023)); }); (e_83024 = (e_83024 + 1.0))) {
{
Value a3_83025 = ({ double t184693 = ({ double t184691 = ((-20.0) + (y2_83023 * 2.0)); (t184691 + (e_83024 * 4.4)); }); add(Value(t184693), ({ const Value t184692[] = {s2_83015, Value(e_83024), Value(y2_83023)}; call(G.hash_260, undefined, t184692, uint32_t(3)); })); });
(void)({ const Value t184694 = P15_83013; ({ const Value t184695[] = {({ const Value t184696[] = {({ Value t184697 = add(s2_83015, Value((e_83024 * 3.0))); add(t184697, Value(y2_83023)); }), a3_83025, Value(((y2_83023 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob2_2527, undefined, t184696, uint32_t(7)); }), ({ const Value t184698[] = {listed({Value(74.0), Value(91.0), Value(55.0)})}; call(f3_83014, undefined, t184698, uint32_t(1)); })}; invoke(t184694, NM(275), SITE(122100), t184695, uint32_t(2)); }); });
if ((ripe_83017 > 0.05)) {
{
{ double k_83026 = 0.0;
for (; (k_83026 < 9.0); (k_83026 = (k_83026 + 1.0))) {
if (less(({ const Value t184700[] = {s2_83015, Value(({ double t184701 = (e_83024 * 9.0); (t184701 + k_83026); })), Value(y2_83023)}; call(G.hash_260, undefined, t184700, uint32_t(3)); }), Value(ripe_83017), 0)) {
(void)({ const Value t184702 = P15_83013; ({ const Value t184703[] = {add(a3_83025, Value((2.6 * (num(({ const Value t184704[] = {s2_83015, Value(k_83026), Value(e_83024)}; call(G.hash_260, undefined, t184704, uint32_t(3)); })) - 0.5)))), Value(({ double t184706 = ((y2_83023 * 3.0) + 0.9); (t184706 + (1.7 * num(({ const Value t184705[] = {s2_83015, Value((k_83026 + 9.0)), Value(e_83024)}; call(G.hash_260, undefined, t184705, uint32_t(3)); })))); })), Value(0.17), ({ const Value t184707[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_83014, undefined, t184707, uint32_t(1)); }), Value(false)}; invoke(t184702, NM(262), SITE(122101), t184703, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t184708 = P15_83013; ({ const Value t184709[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t184710[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_83014, undefined, t184710, uint32_t(1)); }), Value(1.4)}; invoke(t184708, NM(276), SITE(122102), t184709, uint32_t(3)); }); });
double u_83018 = Jmod(num(({ double t184713 = (num(get(K_83010, NM(154), SITE(122103))) * 0.02); add(Value(t184713), ({ const Value t184711 = T5_83012; ({ const Value t184712[] = {Value(2.0)}; invoke(t184711, NM(158), SITE(122104), t184712, uint32_t(1)); }); })); })), 1.0); double a2_83019 = Jmin(Jmin(1.0, (u_83018 * 9.0)), ((1.0 - u_83018) * 9.0)); Value g_83020 = get(get(K_83010, NM(160), SITE(122105)), NM(30), SITE(122106));
(void)({ Value t184715 = get(K_83010, NM(160), SITE(122107)); ({ const double t184714 = (num(g_83020) * a2_83019); set(t184715, NM(30), Value(t184714), SITE(122108)); t184714; }); });
double x_83021 = ((-23.0) + (46.0 * u_83018)); double y_83022 = (0.4 + ((8.2 * (x_83021 + 24.0)) / 48.0));
(void)({ const Value t184716 = P15_83013; ({ const Value t184717[] = {Value((x_83021 - 1.0)), Value((y_83022 + 0.15)), Value(2.0), Value(0.8), ({ const Value t184718[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_83014, undefined, t184718, uint32_t(1)); })}; invoke(t184716, NM(113), SITE(122109), t184717, uint32_t(5)); }); });
(void)({ const Value t184719 = P15_83013; ({ const Value t184720[] = {Value((x_83021 - 3.4)), Value((y_83022 - 0.25)), Value(2.0), Value(0.7), ({ const Value t184721[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_83014, undefined, t184721, uint32_t(1)); })}; invoke(t184719, NM(113), SITE(122110), t184720, uint32_t(5)); }); });
(void)({ const Value t184722 = g_83020; set(get(K_83010, NM(160), SITE(122111)), NM(30), t184722, SITE(122112)); t184722; });
return undefined;
}
// oysterrafts 101293
Value w13676(const Call& c) { Globals& G = *now_; (void)c;     Value K_83111 = c[0]; Value i_83112 = c[1]; Value T5_83113 = c[2]; 
{ double e_83116 = 0.0;
for (; (e_83116 < 5.0); (e_83116 = (e_83116 + 1.0))) {
for (Walk t185008(listed({Value(0.0), Value(1.0)})); t185008.next();) { Value k_83117 = t185008.now();
{
Value z2_83118 = ({ Value t185009 = get(i_83112, NM(139), SITE(122273)); add(t185009, Value((16.0 * num(k_83117)))); }); Value P16_83119 = ({ const Value t185010[] = {K_83111, ({ const Value t185011 = K_83111; ({ const Value t185012[] = {Value(({ double t185014 = ({ double t185013 = (num(get(i_83112, NM(78), SITE(122274))) - 60.0); (t185013 + (e_83116 * 27.0)); }); (t185014 + (num(k_83117) * 12.0)); })), z2_83118}; invoke(t185011, NM(323), SITE(122275), t185012, uint32_t(2)); }); }), Value((num(({ const Value t185015 = K_83111; ({ const Value t185016[] = {Value(0.0), z2_83118}; invoke(t185015, NM(324), SITE(122276), t185016, uint32_t(2)); }); })) - 0.1)), Value(({ Value t185017 = get(K_83111, NM(202), SITE(122277)); (num(t185017) / num(add(z2_83118, get(K_83111, NM(314), SITE(122278))))); })), get(T5_83113, NM(49), SITE(122279))}; call(G.pen6_3233, undefined, t185010, uint32_t(5)); });
(void)({ const Value t185018 = P16_83119; ({ const Value t185019[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t185020 = T5_83113; ({ const Value t185021[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t185020, NM(270), SITE(122280), t185021, uint32_t(1)); }); })}; invoke(t185018, NM(113), SITE(122281), t185019, uint32_t(5)); }); });
(void)({ const Value t185022 = P16_83119; ({ const Value t185023[] = {({ const Value t185024 = global(NM(175), SITE(122282)); ({ const Value t185025[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13677, "", 2, {}, 2))}; invoke(t185024, NM(131), SITE(122283), t185025, uint32_t(2)); }); }), ({ const Value t185026 = T5_83113; ({ const Value t185027[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t185026, NM(270), SITE(122284), t185027, uint32_t(1)); }); }), Value(1.0)}; invoke(t185022, NM(276), SITE(122285), t185023, uint32_t(3)); }); });
}
}
} }
double z_83114 = (num(get(i_83112, NM(139), SITE(122286))) - 6.0); Value P15_83115 = ({ const Value t185028[] = {K_83111, ({ const Value t185029 = K_83111; ({ const Value t185030[] = {add(get(i_83112, NM(78), SITE(122287)), Value(8.0)), Value(z_83114)}; invoke(t185029, NM(323), SITE(122288), t185030, uint32_t(2)); }); }), ({ const Value t185031 = K_83111; ({ const Value t185032[] = {Value(0.0), Value(z_83114)}; invoke(t185031, NM(324), SITE(122289), t185032, uint32_t(2)); }); }), Value(({ Value t185033 = get(K_83111, NM(202), SITE(122290)); (num(t185033) / num(add(Value(z_83114), get(K_83111, NM(314), SITE(122291))))); })), get(T5_83113, NM(49), SITE(122292))}; call(G.pen6_3233, undefined, t185028, uint32_t(5)); });
(void)({ const Value t185034[] = {K_83111, P15_83115, get(i_83112, NM(137), SITE(122293)), get(T5_83113, NM(270), SITE(122294))}; call(G.boat3_3369, undefined, t185034, uint32_t(4)); });
if (less(get(get(K_83111, NM(192), SITE(122295)), NM(293), SITE(122296)), Value(0.3), 1)) {
(void)get(K_83111, NM(157), SITE(122297));
}
return undefined;
}
// sh3 106693
Value f14132(Value q2_85516, double k_85517) { 
return ({ const Value t190433 = q2_85516; ({ const Value t190434[] = {Value(function(w14133, "", 1, {Value(k_85517)}, 2))}; invoke(t190433, NM(16), SITE(125434), t190434, uint32_t(1)); }); });
}
// function 108114
Value w14220(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_86088 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_86089 = restArgs(c, 0); 
return ({ Arr* t191155 = array(3); t191155->push(i_86088->v); t191155->push(Value((670.0 + (less(get(self, NM(78), SITE(125865)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t191155, q2_86089); const Value t191155r = call(G.hash_260, undefined, t191155->a, uint32_t(t191155->n)); keep(t191155); t191155r; });
}
// r 110173
Value w14354(const Call& c) { Globals& G = *now_; (void)c;   const Value w_86934 = c.fn->held_()[0]; const Value v_86941 = c.fn->held_()[1];  Value n4_86945 = c[0]; 
return ({ const Value t193526[] = {get(w_86934, NM(137), SITE(127037)), add(Value(964.0), n4_86945), get(v_86941, NM(141), SITE(127038))}; call(G.hash_260, undefined, t193526, uint32_t(3)); });
}
// ground5 110903
Value f14410(Value p_87151, Value side7_87152, Value d_87153, Value sc_87129) { 
return (less(d_87153, Value(0.5), 0) ? Value((num(get(p_87151, NM(221), SITE(127350))) - 0.02)) : ({ const Value t193972 = sc_87129; ({ const Value t193973[] = {p_87151, side7_87152, add((less(side7_87152, Value(0.0), 0) ? get(p_87151, NM(1698), SITE(127351)) : get(p_87151, NM(1699), SITE(127352))), d_87153), get(p_87151, NM(78), SITE(127353))}; invoke(t193972, NM(1203), SITE(127354), t193973, uint32_t(4)); }); }));
}
// function 111248
Value w14479(const Call& c) { (void)c;     Value f3_87492 = c[0]; 
return add(get(f3_87492, NM(1714), SITE(127712)), Value(0.8));
}
// function 111325
Value w14496(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_87553 = c.fn->held_()[0]; const Value F7_87558 = c.fn->held_()[1]; const Value s2_87582 = c.fn->held_()[2]; const Value side7_87579 = c.fn->held_()[3];  Value v_87583 = c[0]; 
return ({ const Value t194705 = self; ({ const Value t194706[] = {h4_87553, ({ const Value t194707[] = {s2_87582}; call(F7_87558, undefined, t194707, uint32_t(1)); }), Value((num(side7_87579) * num(({ const Value t194708 = v_87583; truthy(t194708) ? t194708 : Value(0.01); }))))}; invoke(t194705, NM(279), SITE(127808), t194706, uint32_t(3)); }); });
}
// one9 111534
Value f14541(Value p_87885) { 
double l_87886 = num(({ const Value t195038 = ({ const Value t195036 = global(NM(14), SITE(127966)); ({ Arr* t195037 = array(1); spread(t195037, p_87885); const Value t195037r = invoke(t195036, NM(1789), SITE(127967), t195037->a, uint32_t(t195037->n)); keep(t195037); t195037r; }); }); truthy(t195038) ? t195038 : Value(1.0); }));
return ({ const Value t195039 = p_87885; ({ const Value t195040[] = {Value(function(w14542, "", 1, {Value(l_87886)}, 2))}; invoke(t195039, NM(16), SITE(127968), t195040, uint32_t(1)); }); });
}
// function 112048
Value w14663(const Call& c) { (void)c;     Value e_88455 = c[0]; 
return Value((({ Value t195783 = element(e_88455, 1.0); (num(t195783) - num(element(e_88455, 0.0))); }) > 1.8));
}
// green3 112253
Value w14703(const Call& c) { (void)c;     Value c2_88673 = c[0]; 
return ({ const Value t196067 = ({ const Value t196065 = c2_88673; !truthy(t196065) ? t196065 : Value(({ Value t196064 = element(c2_88673, 1.0); less(t196064, Value((num(element(c2_88673, 0.0)) * 1.06)), 1); })); }); !truthy(t196067) ? t196067 : Value(({ Value t196066 = element(c2_88673, 1.0); less(t196066, Value((num(element(c2_88673, 2.0)) * 1.12)), 1); })); });
}
// convex 112651
Value w14713(const Call& c) { (void)c;     Value p_88707 = c[0]; 
{ double i_88708 = 0.0;
for (; ({ double t196135 = i_88708; less(Value(t196135), lengthOf(p_88707, SITE(128923)), 0); }); (i_88708 = (i_88708 + 1.0))) {
{
Value a2_88709 = element(p_88707, i_88708); Value b_88710 = element(p_88707, ({ double t196136 = (i_88708 + 1.0); Jmod(t196136, num(lengthOf(p_88707, SITE(128924)))); })); Value c2_88711 = element(p_88707, ({ double t196137 = (i_88708 + 2.0); Jmod(t196137, num(lengthOf(p_88707, SITE(128925)))); }));
if ((({ double t196144 = ({ double t196140 = ({ Value t196138 = element(b_88710, 0.0); (num(t196138) - num(element(a2_88709, 0.0))); }); (t196140 * ({ Value t196139 = element(c2_88711, 1.0); (num(t196139) - num(element(b_88710, 1.0))); })); }); (t196144 - ({ double t196143 = ({ Value t196141 = element(b_88710, 1.0); (num(t196141) - num(element(a2_88709, 1.0))); }); (t196143 * ({ Value t196142 = element(c2_88711, 0.0); (num(t196142) - num(element(b_88710, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// between3 113919
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88859 = c[0]; Value b_88860 = c[1]; 
return add(a2_88859, Value(({ double t196401 = (num(b_88860) - num(a2_88859)); (t196401 * num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)))); })));
}
// move 114114
Value w14797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88937 = c[0]; 
Value S37_88938 = get(self, NM(766), SITE(129204)); Value K_88939 = get(self, NM(1130), SITE(129205)); Value B13_88940 = get(self, NM(644), SITE(129206)); Value Z6_88941 = get(self, NM(787), SITE(129207)); Value wind_88942 = get(self, NM(302), SITE(129208));
{ double i_88943 = 0.0;
for (; ({ double t196523 = i_88943; less(Value(t196523), lengthOf(S37_88938, SITE(129209)), 0); }); (void)(i_88943 = (i_88943 + 9.0))) {
if (less(element(S37_88938, (i_88943 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t196528 = ({ const Value t196524 = S37_88938; const Value t196525 = Value((i_88943 + 5.0)); const Value t196526 = element(t196524, t196525); const Value t196527 = add(t196526, dt_88937); put(t196524, t196525, t196527); t196527; }); less(t196528, element(S37_88938, (i_88943 + 4.0)), 3); })) {
{
(void)({ const double t196529 = 0.0; put(S37_88938, Value((i_88943 + 4.0)), Value(t196529)); t196529; });
continue;
}
}
Value m3_88944 = ({ Value t196530 = G.SM_3857; element(t196530, element(S37_88938, (i_88943 + 6.0))); }); double d_88945 = std::exp(((-num(element(m3_88944, 5.0))) * num(dt_88937)));
(void)({ double t196532 = (i_88943 + 2.0); ({ const Value t196531 = add(wind_88942, Value(((num(element(S37_88938, (i_88943 + 2.0))) - num(wind_88942)) * d_88945))); put(S37_88938, Value(t196532), t196531); t196531; }); });
(void)({ double t196535 = (i_88943 + 3.0); ({ const double t196534 = ({ double t196533 = (num(element(S37_88938, (i_88943 + 3.0))) * d_88945); (t196533 + (num(element(m3_88944, 4.0)) * num(dt_88937))); }); put(S37_88938, Value(t196535), Value(t196534)); t196534; }); });
(void)({ const Value t196536 = S37_88938; const Value t196537 = Value(i_88943); const Value t196538 = element(t196536, t196537); const Value t196539 = add(t196538, Value((num(element(S37_88938, (i_88943 + 2.0))) * num(dt_88937)))); put(t196536, t196537, t196539); t196539; });
(void)({ double t196542 = (i_88943 + 1.0); ({ const double t196541 = Jmax(0.03, num(({ Value t196540 = element(S37_88938, (i_88943 + 1.0)); add(t196540, Value((num(element(S37_88938, (i_88943 + 3.0))) * num(dt_88937)))); }))); put(S37_88938, Value(t196542), Value(t196541)); t196541; }); });
}
}
} }
{ double i_88946 = 0.0;
for (; ({ double t196544 = i_88946; less(Value(t196544), lengthOf(K_88939, SITE(129210)), 0); }); (void)(i_88946 = (i_88946 + 6.0))) {
if (less(element(K_88939, (i_88946 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t196545 = K_88939; const Value t196546 = Value((i_88946 + 4.0)); const Value t196547 = element(t196545, t196546); const double t196548 = (num(t196547) - num(dt_88937)); put(t196545, t196546, Value(t196548)); t196548; });
{
double q2_88947 = std::exp(((-1.6) * num(dt_88937)));
(void)({ const Value t196549 = K_88939; const Value t196550 = Value((i_88946 + 2.0)); const Value t196551 = element(t196549, t196550); const double t196552 = (num(t196551) * q2_88947); put(t196549, t196550, Value(t196552)); t196552; });
(void)({ double t196555 = (i_88946 + 3.0); ({ const double t196554 = ({ double t196553 = (num(element(K_88939, (i_88946 + 3.0))) * q2_88947); (t196553 - (G.G12_3850 * num(dt_88937))); }); put(K_88939, Value(t196555), Value(t196554)); t196554; }); });
}
(void)({ const Value t196556 = K_88939; const Value t196557 = Value(i_88946); const Value t196558 = element(t196556, t196557); const Value t196559 = add(t196558, Value((num(element(K_88939, (i_88946 + 2.0))) * num(dt_88937)))); put(t196556, t196557, t196559); t196559; });
(void)({ const Value t196560 = K_88939; const Value t196561 = Value((i_88946 + 1.0)); const Value t196562 = element(t196560, t196561); const Value t196563 = add(t196562, Value((num(element(K_88939, (i_88946 + 3.0))) * num(dt_88937)))); put(t196560, t196561, t196563); t196563; });
if (less(element(K_88939, (i_88946 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t196564 = 0.0; put(K_88939, Value((i_88946 + 1.0)), Value(t196564)); t196564; });
(void)({ const Value t196565 = K_88939; const Value t196566 = Value((i_88946 + 3.0)); const Value t196567 = element(t196565, t196566); const double t196568 = (num(t196567) * (-0.35)); put(t196565, t196566, Value(t196568)); t196568; });
(void)({ const Value t196569 = K_88939; const Value t196570 = Value((i_88946 + 2.0)); const Value t196571 = element(t196569, t196570); const double t196572 = (num(t196571) * 0.7); put(t196569, t196570, Value(t196572)); t196572; });
}
}
}
}
} }
{ double i_88948 = 0.0;
for (; ({ double t196574 = i_88948; less(Value(t196574), lengthOf(B13_88940, SITE(129211)), 0); }); (void)(i_88948 = (i_88948 + 11.0))) {
if ((less(element(B13_88940, (i_88948 + 9.0)), Value(0.0), 1) && less(element(B13_88940, (i_88948 + 9.0)), Value(3.0), 0))) {
{
{
double j_88958 = ((i_88948 / 11.0) * 3.0);
(void)({ const Value t196575 = Z6_88941; const Value t196576 = Value(j_88958); const Value t196577 = element(t196575, t196576); const Value t196578 = add(t196577, Value((num(element(Z6_88941, (j_88958 + 1.0))) * num(dt_88937)))); put(t196575, t196576, t196578); t196578; });
if (equal(element(B13_88940, (i_88948 + 3.0)), Value(0.0))) {
(void)({ const Value t196579 = Z6_88941; const Value t196580 = Value((j_88958 + 1.0)); const Value t196581 = element(t196579, t196580); const double t196582 = (num(t196581) * std::exp(((-num(dt_88937)) * 4.0))); put(t196579, t196580, Value(t196582)); t196582; });
}
}
Value ty_88949 = element(B13_88940, (i_88948 + 8.0)); bool cap4_88950 = ((equal(ty_88949, get(G.BIT_3862, NM(109), SITE(129212))) || equal(ty_88949, get(G.BIT_3862, NM(38), SITE(129213)))) || equal(ty_88949, get(G.BIT_3862, NM(719), SITE(129214)))); bool round14_88951 = (cap4_88950 || equal(ty_88949, get(G.BIT_3862, NM(905), SITE(129215))));
if (equal(element(B13_88940, (i_88948 + 9.0)), Value(2.0))) {
{
(void)({ const Value t196583 = B13_88940; const Value t196584 = Value((i_88948 + 10.0)); const Value t196585 = element(t196583, t196584); const Value t196586 = add(t196585, dt_88937); put(t196583, t196584, t196586); t196586; });
double left_88959 = (2.3 - num(element(B13_88940, (i_88948 + 10.0))));
(void)({ const Value t196587 = B13_88940; const Value t196588 = Value(i_88948); const Value t196589 = element(t196587, t196588); const Value t196590 = add(t196589, Value((num(element(B13_88940, (i_88948 + 2.0))) * num(dt_88937)))); put(t196587, t196588, t196590); t196590; });
(void)({ const Value t196591 = B13_88940; const Value t196592 = Value((i_88948 + 2.0)); const Value t196593 = element(t196591, t196592); const double t196594 = (num(t196593) * std::exp(((-num(dt_88937)) * 2.2))); put(t196591, t196592, Value(t196594)); t196594; });
if ((left_88959 < 0.02)) {
{
(void)({ const double t196595 = 3.0; put(B13_88940, Value((i_88948 + 9.0)), Value(t196595)); t196595; });
(void)({ const double t196596 = 0.03; put(B13_88940, Value((i_88948 + 1.0)), Value(t196596)); t196596; });
}
} else {
(void)({ const Value t196597 = B13_88940; const Value t196598 = Value((i_88948 + 4.0)); const Value t196599 = element(t196597, t196598); const Value t196600 = add(t196599, Value((((5.2 * Jpow((left_88959 / 2.3), (-0.42))) * G.TAU56_3849) * num(dt_88937)))); put(t196597, t196598, t196600); t196600; });
}
continue;
}
}
double air_88952 = (((equal(ty_88949, get(G.BIT_3862, NM(1205), SITE(129216))) || equal(ty_88949, get(G.BIT_3862, NM(3234), SITE(129217)))) || equal(ty_88949, get(G.BIT_3862, NM(662), SITE(129218)))) ? 0.5 : 0.08); double V5_88953 = ({ Value t196601 = element(B13_88940, (i_88948 + 2.0)); Jhypot(num(t196601), num(element(B13_88940, (i_88948 + 3.0)))); }); double dr_88954 = std::exp(((((-air_88952) * V5_88953) * num(dt_88937)) * 0.12));
(void)({ const Value t196602 = B13_88940; const Value t196603 = Value((i_88948 + 2.0)); const Value t196604 = element(t196602, t196603); const double t196605 = (num(t196604) * dr_88954); put(t196602, t196603, Value(t196605)); t196605; });
(void)({ double t196608 = (i_88948 + 3.0); ({ const double t196607 = ({ double t196606 = (num(element(B13_88940, (i_88948 + 3.0))) * dr_88954); (t196606 - (G.G12_3850 * num(dt_88937))); }); put(B13_88940, Value(t196608), Value(t196607)); t196607; }); });
(void)({ const Value t196609 = B13_88940; const Value t196610 = Value(i_88948); const Value t196611 = element(t196609, t196610); const Value t196612 = add(t196611, Value((num(element(B13_88940, (i_88948 + 2.0))) * num(dt_88937)))); put(t196609, t196610, t196612); t196612; });
if (truthy(({ const Value t196616 = ({ const Value t196615 = get(self, NM(1014), SITE(129219)); !truthy(t196615) ? t196615 : Value(({ Value t196614 = element(B13_88940, i_88948); less(t196614, Value((num(({ const Value t196613 = get(self, NM(3235), SITE(129220)); !t196613.none() ? t196613 : Value((num(get(get(self, NM(3236), SITE(129221)), NM(665), SITE(129222))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t196616) ? t196616 : Value(less(element(B13_88940, (i_88948 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t196617 = B13_88940; const Value t196618 = Value((i_88948 + 2.0)); const Value t196619 = element(t196617, t196618); const double t196620 = (num(t196619) * (-0.25)); put(t196617, t196618, Value(t196620)); t196620; });
}
(void)({ const Value t196621 = B13_88940; const Value t196622 = Value((i_88948 + 1.0)); const Value t196623 = element(t196621, t196622); const Value t196624 = add(t196623, Value((num(element(B13_88940, (i_88948 + 3.0))) * num(dt_88937)))); put(t196621, t196622, t196624); t196624; });
(void)({ const Value t196625 = B13_88940; const Value t196626 = Value((i_88948 + 4.0)); const Value t196627 = element(t196625, t196626); const Value t196628 = add(t196627, Value((num(element(B13_88940, (i_88948 + 5.0))) * num(dt_88937)))); put(t196625, t196626, t196628); t196628; });
Value low9_88955 = (round14_88951 ? element(B13_88940, (i_88948 + 6.0)) : Value(Jmax(0.015, ({ double t196630 = (({ double t196629 = std::fabs(std::sin(num(element(B13_88940, (i_88948 + 4.0))))); (t196629 * num(element(B13_88940, (i_88948 + 6.0)))); }) * 0.5); (t196630 + (num(element(B13_88940, (i_88948 + 7.0))) * 0.5)); }))));
if (less(element(B13_88940, (i_88948 + 1.0)), low9_88955, 3)) {
continue;
}
(void)({ const Value t196631 = low9_88955; put(B13_88940, Value((i_88948 + 1.0)), t196631); t196631; });
Value vy_88956 = element(B13_88940, (i_88948 + 3.0));
if (less(vy_88956, Value((-0.35)), 0)) {
{
(void)({ double t196634 = (i_88948 + 3.0); ({ const double t196633 = ({ double t196632 = (-num(vy_88956)); (t196632 * num(element(G.BOUNCE_3863, ty_88949))); }); put(B13_88940, Value(t196634), Value(t196633)); t196633; }); });
(void)({ const Value t196635 = B13_88940; const Value t196636 = Value((i_88948 + 2.0)); const Value t196637 = element(t196635, t196636); const double t196638 = (num(t196637) * (1.0 - (num(element(G.GRIP_3864, ty_88949)) * 0.4))); put(t196635, t196636, Value(t196638)); t196638; });
(void)({ double t196642 = (i_88948 + 5.0); ({ const double t196641 = (round14_88951 ? ({ double t196639 = (-num(element(B13_88940, (i_88948 + 2.0)))); (t196639 / num(element(B13_88940, (i_88948 + 6.0)))); }) : ({ double t196640 = (num(element(B13_88940, (i_88948 + 5.0))) * 0.6); (t196640 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B13_88940, Value(t196642), Value(t196641)); t196641; }); });
continue;
}
}
(void)({ const double t196643 = 0.0; put(B13_88940, Value((i_88948 + 3.0)), Value(t196643)); t196643; });
double f3_88957 = (({ double t196645 = ({ Value t196644 = element(G.GRIP_3864, ty_88949); (num(t196644) * G.G12_3850); }); (t196645 * (cap4_88950 ? 0.35 : (equal(ty_88949, get(G.BIT_3862, NM(905), SITE(129223))) ? 0.4 : 1.0))); }) * num(dt_88937));
(void)({ double t196648 = (i_88948 + 2.0); ({ const double t196647 = ((std::fabs(num(element(B13_88940, (i_88948 + 2.0)))) <= f3_88957) ? 0.0 : ({ Value t196646 = element(B13_88940, (i_88948 + 2.0)); (num(t196646) - (Jsign(num(element(B13_88940, (i_88948 + 2.0)))) * f3_88957)); })); put(B13_88940, Value(t196648), Value(t196647)); t196647; }); });
if (round14_88951) {
(void)({ double t196651 = (i_88948 + 5.0); ({ const double t196650 = ({ double t196649 = (-num(element(B13_88940, (i_88948 + 2.0)))); (t196649 / num(element(B13_88940, (i_88948 + 6.0)))); }); put(B13_88940, Value(t196651), Value(t196650)); t196650; }); });
} else {
{
double flat11_88960 = (Jround((num(element(B13_88940, (i_88948 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t196652 = B13_88940; const Value t196653 = Value((i_88948 + 4.0)); const Value t196654 = element(t196652, t196653); const Value t196655 = add(t196654, Value(({ double t196656 = (flat11_88960 - num(element(B13_88940, (i_88948 + 4.0)))); (t196656 * Jmin(1.0, (num(dt_88937) * 14.0))); }))); put(t196652, t196653, t196655); t196655; });
(void)({ const Value t196657 = B13_88940; const Value t196658 = Value((i_88948 + 5.0)); const Value t196659 = element(t196657, t196658); const double t196660 = (num(t196659) * std::exp(((-num(dt_88937)) * 12.0))); put(t196657, t196658, Value(t196660)); t196660; });
}
}
if (cap4_88950) {
{
if (((!truthy(get(self, NM(2060), SITE(129224))) || less(get(get(self, NM(2060), SITE(129225)), NM(153), SITE(129226)), Value(0.9), 1)) && (std::fabs(num(element(B13_88940, (i_88948 + 2.0)))) < 0.45))) {
{
(void)({ const double t196661 = 2.0; put(B13_88940, Value((i_88948 + 9.0)), Value(t196661)); t196661; });
(void)({ const double t196662 = 0.0; put(B13_88940, Value((i_88948 + 10.0)), Value(t196662)); t196662; });
(void)({ const double t196663 = 0.0; put(B13_88940, Value((i_88948 + 4.0)), Value(t196663)); t196663; });
}
}
}
} else {
if ((equal(element(B13_88940, (i_88948 + 2.0)), Value(0.0)) && (std::fabs(num(element(B13_88940, (i_88948 + 5.0)))) < 0.2))) {
{
(void)({ const double t196664 = 3.0; put(B13_88940, Value((i_88948 + 9.0)), Value(t196664)); t196664; });
if (!round14_88951) {
{
(void)({ double t196666 = (i_88948 + 4.0); ({ const double t196665 = (Jround((num(element(B13_88940, (i_88948 + 4.0))) / M_PI)) * M_PI); put(B13_88940, Value(t196666), Value(t196665)); t196665; }); });
(void)({ double t196668 = (i_88948 + 1.0); ({ const double t196667 = (num(element(B13_88940, (i_88948 + 7.0))) * 0.5); put(B13_88940, Value(t196668), Value(t196667)); t196667; }); });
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
// florida 115462
Value w14826(const Call& c) { (void)c;     Value R5_89073 = c[0]; 
return (truthy(get(R5_89073, NM(1607), SITE(129501))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// rises 115960
Value w14884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89267 = c[0]; Value side7_89268 = c[1]; Value o_89269 = c[2]; 
Value v_89270 = ({ const Value t197484 = self; ({ const Value t197485[] = {i_89267, side7_89268, o_89269}; invoke(t197484, NM(2145), SITE(129899), t197485, uint32_t(3)); }); });
if (equal(element(v_89270, 4.0), null)) {
{
Value a2_89271 = ({ const Value t197486 = self; ({ const Value t197487[] = {Value((num(i_89267) - 1.0)), side7_89268, o_89269}; invoke(t197486, NM(2145), SITE(129900), t197487, uint32_t(3)); }); }); Value b_89272 = ({ const Value t197488 = self; ({ const Value t197489[] = {add(i_89267, Value(1.0)), side7_89268, o_89269}; invoke(t197488, NM(2145), SITE(129901), t197489, uint32_t(3)); }); });
(void)({ const double t197499 = ({ double t197498 = std::fabs(({ Value t197494 = ({ const Value t197490 = self; ({ const Value t197491[] = {add(i_89267, Value(1.0)), side7_89268, o_89269}; invoke(t197490, NM(62), SITE(129902), t197491, uint32_t(3)); }); }); (num(t197494) - num(({ const Value t197492 = self; ({ const Value t197493[] = {Value((num(i_89267) - 1.0)), side7_89268, o_89269}; invoke(t197492, NM(62), SITE(129903), t197493, uint32_t(3)); }); }))); })); (t197498 / Jmax(20.0, ({ double t197497 = ({ Value t197495 = element(b_89272, 1.0); (num(t197495) - num(element(a2_89271, 1.0))); }); Jhypot(t197497, ({ Value t197496 = element(b_89272, 2.0); (num(t197496) - num(element(a2_89271, 2.0))); })); }))); }); put(v_89270, Value(4.0), Value(t197499)); t197499; });
}
}
return element(v_89270, 4.0);
}
// hill 115992
Value w14888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89286 = c[0]; Value side7_89287 = c[1]; Value o_89288 = c[2]; Value z_89289 = c[3]; 
double d_89290 = (num(o_89288) - num((less(side7_89287, Value(0.0), 0) ? get(p_89286, NM(1698), SITE(129922)) : get(p_89286, NM(1699), SITE(129923))))); Value h4_89291 = ({ Value t197525 = get(p_89286, NM(78), SITE(129924)); f4209(self, t197525, o_89288, ({ const Value t197519 = self; ({ const Value t197520[] = {p_89286, side7_89287, ({ const Value t197521 = self; ({ const Value t197522[] = {p_89286, side7_89287, o_89288, ({ const Value t197523 = self; ({ const Value t197524[] = {p_89286, side7_89287, o_89288, z_89289}; invoke(t197523, NM(3262), SITE(129925), t197524, uint32_t(4)); }); })}; invoke(t197521, NM(2886), SITE(129926), t197522, uint32_t(4)); }); }), Value(d_89290)}; invoke(t197519, NM(493), SITE(129927), t197520, uint32_t(4)); }); })); });
if ((less(side7_89287, Value(0.0), 1) || !((d_89290 > 1.8) && (d_89290 < 70.0)))) {
return h4_89291;
}
Value t_89292 = ({ const Value t197526 = self; ({ const Value t197527[] = {get(p_89286, NM(78), SITE(129928))}; invoke(t197526, NM(367), SITE(129929), t197527, uint32_t(1)); }); });
return (less(t_89292, Value(0.2), 1) ? Value(Jmax(num(h4_89291), ({ Value t197533 = ({ const Value t197528[] = {add(({ const Value t197529 = get(self, NM(4), SITE(129930)); ({ const Value t197530[] = {get(p_89286, NM(78), SITE(129931))}; invoke(t197529, NM(42), SITE(129932), t197530, uint32_t(1)); }); }), t_89292), h4_89291, ({ const Value t197531[] = {Value(d_89290), Value(12.0), Value(70.0)}; call(G.ease_259, undefined, t197531, uint32_t(3)); })}; call(G.mix3_257, undefined, t197528, uint32_t(3)); }); (num(t197533) - (num(t_89292) * (1.0 - num(({ const Value t197532[] = {Value(d_89290), Value(1.8), Value(3.4)}; call(G.ease_259, undefined, t197532, uint32_t(3)); }))))); }))) : h4_89291);
}
// line9 116198
Value w14912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double n3_89459 = num(c.fn->held_()[0]); const Value j_89455 = c.fn->held_()[1]; const Value v_89456 = c.fn->held_()[2]; const Value side7_89448 = c.fn->held_()[3];  Value q2_89464 = c[0]; Value w0_89465 = c[1]; Value w1_89466 = c[2]; 
Value y02_89467 = element(element(get(q2_89464, NM(203), SITE(130195)), n3_89459), j_89455); Value y12_89468 = ({ Value t197858 = element(get(q2_89464, NM(203), SITE(130196)), n3_89459); element(t197858, add(j_89455, Value(1.0))); });
if ((equal(w0_89465, null) && equal(w1_89466, null))) {
return ({ const Value t197859[] = {y02_89467, y12_89468, v_89456}; call(G.mix3_257, undefined, t197859, uint32_t(3)); });
}
if ((!equal(w0_89465, null) && !equal(w1_89466, null))) {
return null;
}
Value wet7_89469 = ({ const Value t197860 = w0_89465; !t197860.none() ? t197860 : w1_89466; }); Value dry6_89470 = (equal(w0_89465, null) ? y02_89467 : y12_89468); Value p2_89471 = get(q2_89464, NM(254), SITE(130197)); Value e_89472 = (less(side7_89448, Value(0.0), 0) ? get(p2_89471, NM(1698), SITE(130198)) : get(p2_89471, NM(1699), SITE(130199))); Value z_89473 = ({ Value t197866 = ({ const Value t197861 = self; ({ const Value t197862[] = {p2_89471, Value((num(side7_89448) * num(add(e_89472, element(get(q2_89464, NM(1006), SITE(130200)), j_89455)))))}; invoke(t197861, NM(1707), SITE(130201), t197862, uint32_t(2)); }); }); add(t197866, ({ const Value t197863 = self; ({ const Value t197864[] = {p2_89471, Value((num(side7_89448) * num(add(e_89472, ({ Value t197865 = get(q2_89464, NM(1006), SITE(130202)); element(t197865, add(j_89455, Value(1.0))); })))))}; invoke(t197863, NM(1707), SITE(130203), t197864, uint32_t(2)); }); })); }); Value at15_89474 = ({ const Value t197867[] = {get(get(self, NM(4), SITE(130204)), NM(137), SITE(130205)), Value((2.0 * num(get(q2_89464, NM(78), SITE(130206))))), z_89473, Value((num(dry6_89470) - num(wet7_89469)))}; call(G.edgeOf3_3561, undefined, t197867, uint32_t(4)); }); Value t_89475 = (equal(w0_89465, null) ? Value((1.0 - num(v_89456))) : v_89456);
return (less(t_89475, at15_89474, 2) ? null : ({ const Value t197868[] = {wet7_89469, dry6_89470, Value(({ double t197869 = (num(t_89475) - num(at15_89474)); (t197869 / (1.0 - num(at15_89474))); }))}; call(G.mix3_257, undefined, t197868, uint32_t(3)); }));
}
// W9 117076
Value f15078(Value X_90325, double k_90326, Value side7_90224) { Globals& G = *now_; 
return listed({({ const Value t199544[] = {X_90325}; call(G.toFro3_3986, undefined, t199544, uint32_t(1)); }), Value((num(side7_90224) * (3.0 + (3.4 * k_90326))))});
}
// at15 117634
Value w15146(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_90787 = c.fn->held_()[0]; const Value c2_90785 = c.fn->held_()[1]; const Value i_90782 = c.fn->held_()[2]; const Value out10_90783 = c.fn->held_()[3]; const Value q2_90786 = c.fn->held_()[4]; const Value ground5_90784 = c.fn->held_()[5];  Value e_90791 = c[0]; 
double u_90792 = (num(e_90791) / num(n3_90787)); Value x_90793 = ({ const Value t200652[] = {get(c2_90785, NM(255), SITE(132957)), get(c2_90785, NM(256), SITE(132958)), Value(u_90792)}; call(G.mix3_257, undefined, t200652, uint32_t(3)); }); double X_90794 = ({ Value t200653 = get(i_90782, NM(114), SITE(132959)); (num(t200653) - (num(get(i_90782, NM(115), SITE(132960))) * num(x_90793))); }); Value p_90795 = ({ const Value t200654 = self; ({ const Value t200655[] = {Value(X_90794), out10_90783}; invoke(t200654, NM(194), SITE(132961), t200655, uint32_t(2)); }); }); double lat2_90796 = ({ Value t200657 = get(i_90782, NM(115), SITE(132962)); (num(t200657) * ({ double t200656 = std::fabs(num(get(i_90782, NM(421), SITE(132963)))); Jmax(t200656, num(add((less(get(i_90782, NM(115), SITE(132966)), Value(0.0), 0) ? get(p_90795, NM(1698), SITE(132964)) : get(p_90795, NM(1699), SITE(132965))), Value(12.0)))); })); }); Value o_90797 = ({ const Value t200658[] = {p_90795, Value(lat2_90796)}; call(G.bow2_3475, undefined, t200658, uint32_t(2)); }); Value s2_90798 = add(get(q2_90786, NM(78), SITE(132967)), x_90793);
return listed({({ Value t200659 = get(p_90795, NM(7), SITE(132968)); add(t200659, Value((num(get(p_90795, NM(160), SITE(132969))) * num(o_90797)))); }), add(Value(({ double t200667 = ({ Value t200662 = ({ const Value t200660 = self; ({ const Value t200661[] = {p_90795, get(i_90782, NM(115), SITE(132970)), Value(std::fabs(lat2_90796)), Value(X_90794)}; invoke(t200660, NM(1203), SITE(132971), t200661, uint32_t(4)); }); }); (num(t200662) - num(get(out10_90783, NM(8), SITE(132972)))); }); (t200667 - num((truthy(get(i_90782, NM(573), SITE(132980))) ? add(ground5_90784, Value((equal(get(i_90782, NM(57), SITE(132973)), TX(4259)) ? 0.25 : 0.15))) : (less(get(q2_90786, NM(139), SITE(132979)), Value(53.0), 0) ? ({ const Value t200663 = get(self, NM(4), SITE(132974)); ({ const Value t200664[] = {s2_90798}; invoke(t200663, NM(42), SITE(132975), t200664, uint32_t(1)); }); }) : ({ const Value t200665 = get(self, NM(3175), SITE(132976)); ({ const Value t200666[] = {s2_90798, get(q2_90786, NM(139), SITE(132977))}; invoke(t200665, NM(54), SITE(132978), t200666, uint32_t(2)); }); }))))); })), ground5_90784), ({ Value t200668 = get(p_90795, NM(139), SITE(132981)); add(t200668, Value((num(get(p_90795, NM(146), SITE(132982))) * num(o_90797)))); }), Value(u_90792)});
}
// ring7 117861
Value w15183(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_91137 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_91135 = c.fn->held_()[1];  Value map_91143 = c[0]; Value a3_91144 = c[1]; Value b_91145 = c[2]; Value make6_91146 = c[3]; Value first3_91147 = c[4]; 
if (!truthy(first3_91147)) {
{
for (Walk t201146(map_91143); t201146.next();) { const Value t201147 = listOf(t201146.now()); Value k_91148 = element(t201147, 0.0); Value q2_91149 = element(t201147, 1.0);
if ((less(k_91148, Value((num(a3_91144) - 1.0)), 0) || less(k_91148, add(b_91145, Value(1.0)), 1))) {
{
(void)({ const Value t201148 = self; ({ const Value t201149[] = {q2_91149}; invoke(t201148, NM(499), SITE(133424), t201149, uint32_t(1)); }); });
(void)({ const Value t201150 = map_91143; ({ const Value t201151[] = {k_91148}; invoke(t201150, NM(528), SITE(133425), t201151, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_91150 = a3_91144;
for (; (less(k_91150, b_91145, 2) && less(n3_91137->v, most2_91135, 0)); (k_91150 = Value((num(k_91150) + 1.0)))) {
{
Value q2_91151 = ({ const Value t201153 = map_91143; ({ const Value t201154[] = {k_91150}; invoke(t201153, NM(197), SITE(133426), t201154, uint32_t(1)); }); });
if ((!truthy(q2_91151) || ((std::fabs(({ Value t201155 = get(q2_91151, NM(358), SITE(133427)); (num(t201155) - num(get(self, NM(358), SITE(133428)))); })) > 0.2) && less(n3_91137->v, Value(1.0), 0)))) {
{
Value e2_91152 = ({ const Value t201156[] = {k_91150}; call(make6_91146, undefined, t201156, uint32_t(1)); });
if (!truthy(e2_91152)) {
{
(n3_91137->v = Value((num(n3_91137->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t201157 = get(self, NM(358), SITE(133429)); set(e2_91152, NM(358), t201157, SITE(133430)); t201157; });
(void)({ const Value t201158 = k_91150; set(e2_91152, NM(164), t201158, SITE(133431)); t201158; });
if (truthy(q2_91151)) {
(void)({ const Value t201159 = self; ({ const Value t201160[] = {q2_91151}; invoke(t201159, NM(499), SITE(133432), t201160, uint32_t(1)); }); });
}
(void)({ const Value t201161 = map_91143; ({ const Value t201162[] = {k_91150, e2_91152}; invoke(t201161, NM(200), SITE(133433), t201162, uint32_t(2)); }); });
(n3_91137->v = Value((num(n3_91137->v) + 1.0)));
}
}
}
} }
return undefined;
}
// paint 118000
Value w15197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91195 = c[0]; 
Value m3_91196 = ({ const Value t201357 = self; ({ const Value t201358[] = {q2_91195}; invoke(t201357, NM(3306), SITE(133639), t201358, uint32_t(1)); }); });
Value r_91197 = undefined;
do {
(void)(r_91197 = ({ const Value t201359 = m3_91196; invoke(t201359, NM(526), SITE(133640), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_91197, NM(1004), SITE(133641))));
return get(r_91197, NM(527), SITE(133642));
}
// back 121191
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91861 = c[0]; 
(void)({ const Value t203686[] = {P15_91861, TX(9100)}; call(G.line5_4048, undefined, t203686, uint32_t(2)); });
(void)({ const Value t203687[] = {P15_91861, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(9101), Value(true), Value(1.6)}; call(G.lam_7252, undefined, t203687, uint32_t(5)); });
(void)({ const Value t203688 = P15_91861; ({ const Value t203689[] = {({ const Value t203690[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx2_4025, undefined, t203690, uint32_t(5)); }), TX(2581)}; invoke(t203688, NM(202), SITE(134898), t203689, uint32_t(2)); }); });
(void)({ const Value t203691 = P15_91861; ({ const Value t203692[] = {TX(362), ({ const Value t203693[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx2_4025, undefined, t203693, uint32_t(5)); })}; invoke(t203691, NM(287), SITE(134899), t203692, uint32_t(2)); }); });
return undefined;
}
// nose 121952
Value w15448(const Call& c) { (void)c;   const Value q2_91986 = c.fn->held_()[0];  Value P15_91987 = c[0]; 
(void)({ Value t204526 = get(q2_91986, NM(78), SITE(135130)); f4934(P15_91987, t204526, get(q2_91986, NM(2590), SITE(135131))); });
return undefined;
}
// lid2 123390
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92274 = c[0]; Value y_92275 = c[1]; Value col_92276 = c[2]; Value front6_92277 = c[3]; Value t205983 = c[4]; if (t205983.undef()) t205983 = TX(2581); Value stripe_92278 = t205983; Value t205984 = c[5]; if (t205984.undef()) t205984 = Value(12.6); Value r_92279 = t205984; 
if (truthy(({ const Value t205985 = P15_92274; invoke(t205985, NM(161), SITE(135593), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205986 = P15_92274; ({ const Value t205987[] = {({ const Value t205988[] = {Value((-7.0)), Value((num(y_92275) - 18.0)), Value(7.0), Value((num(y_92275) - 6.0)), Value(3.0)}; call(G.bx2_4025, undefined, t205988, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t205986, NM(202), SITE(135594), t205987, uint32_t(2)); }); });
Value d_92280 = ({ const Value t205989[] = {listed({Value(((-num(r_92279)) * 0.78)), Value((num(y_92275) - (num(r_92279) * 1.12))), Value(5.0)}), listed({Value((num(r_92279) * 0.78)), Value((num(y_92275) - (num(r_92279) * 1.12))), Value(5.0)}), listed({r_92279, Value((num(y_92275) - 1.0)), Value(9.0)}), listed({Value((num(r_92279) * 0.86)), add(y_92275, Value((num(r_92279) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_92275, Value((num(r_92279) * 1.36))), Value(14.0)}), listed({Value(((-num(r_92279)) * 0.86)), add(y_92275, Value((num(r_92279) * 0.9))), Value(10.0)}), listed({Value((-num(r_92279))), Value((num(y_92275) - 1.0)), Value(9.0)})}; call(G.pp_4024, undefined, t205989, uint32_t(7)); });
(void)({ const Value t205990 = P15_92274; ({ const Value t205991[] = {d_92280, col_92276}; invoke(t205990, NM(202), SITE(135595), t205991, uint32_t(2)); }); });
if (!truthy(front6_92277)) {
{
(void)({ const Value t205992 = P15_92274; ({ const Value t205993[] = {({ const Value t205994[] = {Value((-1.8)), Value((num(y_92275) - num(r_92279))), Value(1.8), add(y_92275, Value((num(r_92279) * 1.1))), Value(1.0)}; call(G.bx2_4025, undefined, t205994, uint32_t(5)); }), stripe_92278, Value(0.8)}; invoke(t205992, NM(202), SITE(135596), t205993, uint32_t(3)); }); });
(void)({ const Value t205995 = P15_92274; ({ const Value t205996[] = {({ const Value t205997[] = {Value(((-num(r_92279)) * 0.7)), Value((num(y_92275) - (num(r_92279) * 1.05))), Value((num(r_92279) * 0.7)), Value((num(y_92275) - (num(r_92279) * 0.72))), Value(2.0)}; call(G.bx2_4025, undefined, t205997, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t205995, NM(202), SITE(135597), t205996, uint32_t(3)); }); });
}
}
(void)({ const Value t205998 = P15_92274; ({ const Value t205999[] = {d_92280, Value((num(y_92275) - (num(r_92279) * 1.2))), add(y_92275, Value((num(r_92279) * 1.2))), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t205998, NM(266), SITE(135598), t205999, uint32_t(4)); }); });
if (truthy(front6_92277)) {
{
Value v_92281 = ({ const Value t206000[] = {Value((num(y_92275) - 4.6)), Value((num(r_92279) * 0.82)), add(y_92275, Value(5.0)), Value((num(r_92279) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_4027, undefined, t206000, uint32_t(7)); });
(void)({ const Value t206001 = P15_92274; ({ const Value t206002[] = {v_92281, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t206001, NM(202), SITE(135599), t206002, uint32_t(2)); }); });
(void)({ const Value t206003 = P15_92274; ({ const Value t206004[] = {v_92281, Value((num(y_92275) - 5.0)), add(y_92275, Value(6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), G.SKY3_4035, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t206003, NM(266), SITE(135600), t206004, uint32_t(4)); }); });
(void)({ const Value t206005 = P15_92274; ({ const Value t206006[] = {v_92281, Value(0.6), TX(242), Value(0.8)}; invoke(t206005, NM(204), SITE(135601), t206006, uint32_t(4)); }); });
for (Walk t206007(listed({Value(0.0)})); t206007.next();) { Value x_92282 = t206007.now();
(void)({ const Value t206008 = P15_92274; ({ const Value t206009[] = {({ const Value t206010[] = {Value((-4.0)), Value((num(y_92275) - (num(r_92279) * 0.92))), Value(4.0), Value((num(y_92275) - (num(r_92279) * 0.78))), Value(0.6)}; call(G.bx2_4025, undefined, t206010, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t206008, NM(202), SITE(135602), t206009, uint32_t(3)); }); });
}
}
}
(void)({ const Value t206011 = P15_92274; ({ const Value t206012[] = {d_92280, Value(0.5), TX(242), Value(0.6)}; invoke(t206011, NM(204), SITE(135603), t206012, uint32_t(4)); }); });
return undefined;
}
// function 128164
Value w15808(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93448 = c.fn->held_()[0];   
Value b_93449 = ({ const Value t214634[] = {G.U60r_4224}; call(G.half2_4181, undefined, t214634, uint32_t(1)); });
(void)({ const Value t214635[] = {P15_93448, b_93449, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint2_4188, undefined, t214635, uint32_t(6)); });
(void)({ const Value t214636[] = {P15_93448, ({ const Value t214637[] = {TX(10714)}; call(G.half2_4181, undefined, t214637, uint32_t(1)); }), ({ const Value t214638[] = {TX(10715)}; call(G.half2_4181, undefined, t214638, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane6_4190, undefined, t214636, uint32_t(5)); });
for (Walk t214639(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t214639.next();) { Value y_93450 = t214639.now();
(void)({ const Value t214640 = P15_93448; ({ const Value t214641[] = {({ const Value t214642[] = {glue({TX(9606), add(y_93450, Value(0.4)), TX(231), Value((66.0 - ((num(y_93450) - 93.0) * 0.6))), TX(1), y_93450})}; call(G.arch2_4182, undefined, t214642, uint32_t(1)); }), Value(0.2), TX(2603), Value(0.3)}; invoke(t214640, NM(204), SITE(138566), t214641, uint32_t(4)); }); });
}
(void)({ const Value t214643 = P15_93448; ({ const Value t214644[] = {({ const Value t214645[] = {TX(10716)}; call(G.half2_4181, undefined, t214645, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.28)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t214643, NM(266), SITE(138567), t214644, uint32_t(4)); }); });
(void)({ const Value t214646 = P15_93448; ({ const Value t214647[] = {({ const Value t214648[] = {TX(10717)}; call(G.arch2_4182, undefined, t214648, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t214646, NM(204), SITE(138568), t214647, uint32_t(4)); }); });
(void)({ const Value t214649 = P15_93448; ({ const Value t214650[] = {({ const Value t214651[] = {TX(10718)}; call(G.run4_4184, undefined, t214651, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t214649, NM(570), SITE(138569), t214650, uint32_t(4)); }); });
(void)({ const Value t214652 = P15_93448; ({ const Value t214653[] = {({ const Value t214654[] = {TX(10719)}; call(G.half2_4181, undefined, t214654, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(0.8), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t214652, NM(266), SITE(138570), t214653, uint32_t(4)); }); });
(void)({ const Value t214655 = P15_93448; ({ const Value t214656[] = {({ const Value t214657[] = {TX(10720)}; call(G.shut_4183, undefined, t214657, uint32_t(1)); }), TX(242)}; invoke(t214655, NM(127), SITE(138571), t214656, uint32_t(2)); }); });
(void)({ const Value t214658 = P15_93448; ({ const Value t214659[] = {({ const Value t214660[] = {TX(10721)}; call(G.shut_4183, undefined, t214660, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t214658, NM(127), SITE(138572), t214659, uint32_t(2)); }); });
(void)({ const Value t214661 = P15_93448; ({ const Value t214662[] = {TX(47), ({ const Value t214663[] = {TX(10722)}; call(G.shut_4183, undefined, t214663, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t214661, NM(287), SITE(138573), t214662, uint32_t(3)); }); });
(void)({ const Value t214664 = P15_93448; ({ const Value t214665[] = {TX(1937), ({ const Value t214666[] = {TX(10723)}; call(G.shut_4183, undefined, t214666, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t214664, NM(287), SITE(138574), t214665, uint32_t(3)); }); });
(void)({ const Value t214667 = P15_93448; ({ const Value t214668[] = {TX(2595), ({ const Value t214669[] = {TX(10724)}; call(G.shut_4183, undefined, t214669, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t214667, NM(287), SITE(138575), t214668, uint32_t(3)); }); });
for (Walk t214670(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t214670.next();) { Value y_93451 = t214670.now();
(void)({ const Value t214671 = P15_93448; ({ const Value t214672[] = {glue({TX(10725), y_93451, TX(10726)}), Value(0.22), TX(242), Value(0.45)}; invoke(t214671, NM(570), SITE(138576), t214672, uint32_t(4)); }); });
}
(void)({ const Value t214673 = P15_93448; ({ const Value t214674[] = {({ const Value t214675[] = {TX(10727)}; call(G.shut_4183, undefined, t214675, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t214673, NM(1869), SITE(138577), t214674, uint32_t(4)); }); });
(void)({ const Value t214676 = P15_93448; ({ const Value t214677[] = {({ const Value t214678[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov3_4185, undefined, t214678, uint32_t(3)); }), TX(242), Value(0.6)}; invoke(t214676, NM(202), SITE(138578), t214677, uint32_t(3)); }); });
(void)({ const Value t214679 = P15_93448; ({ const Value t214680[] = {({ const Value t214681[] = {TX(10728)}; call(G.arch2_4182, undefined, t214681, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t214679, NM(204), SITE(138579), t214680, uint32_t(4)); }); });
(void)({ const Value t214682 = P15_93448; ({ const Value t214683[] = {({ const Value t214684[] = {TX(10729)}; call(G.half2_4181, undefined, t214684, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.5), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t214682, NM(266), SITE(138580), t214683, uint32_t(4)); }); });
(void)({ const Value t214685 = P15_93448; ({ const Value t214686[] = {({ const Value t214687[] = {TX(10730)}; call(G.arch2_4182, undefined, t214687, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.85)}; invoke(t214685, NM(204), SITE(138581), t214686, uint32_t(4)); }); });
(void)({ const Value t214688 = P15_93448; ({ const Value t214689[] = {({ const Value t214690[] = {TX(10731)}; call(G.arch2_4182, undefined, t214690, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.45)}; invoke(t214688, NM(204), SITE(138582), t214689, uint32_t(4)); }); });
return undefined;
}
// bonnet 129228
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93631 = c[0]; 
Value f3_93632 = ({ const Value t216718[] = {TX(11087)}; call(G.half2_4181, undefined, t216718, uint32_t(1)); });
(void)({ const Value t216719 = P15_93631; ({ const Value t216720[] = {f3_93632, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216719, NM(202), SITE(139255), t216720, uint32_t(2)); }); });
(void)({ const Value t216721 = P15_93631; ({ const Value t216722[] = {f3_93632, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t216721, NM(266), SITE(139256), t216722, uint32_t(4)); }); });
(void)({ const Value t216723 = P15_93631; ({ const Value t216724[] = {({ const Value t216725[] = {TX(11088)}; call(G.arch2_4182, undefined, t216725, uint32_t(1)); }), Value(1.0), TX(387), Value(1.0)}; invoke(t216723, NM(204), SITE(139257), t216724, uint32_t(4)); }); });
(void)({ const Value t216726 = P15_93631; ({ const Value t216727[] = {({ const Value t216728[] = {TX(11089)}; call(G.arch2_4182, undefined, t216728, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t216726, NM(204), SITE(139258), t216727, uint32_t(4)); }); });
return undefined;
}
// front 130238
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93885 = c[0]; 
Value D10_93886 = ({ const Value t218341[] = {G.F35_4253}; call(G.sym_4232, undefined, t218341, uint32_t(1)); });
(void)({ const Value t218342 = P15_93885; ({ const Value t218343[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t218342, NM(719), SITE(139905), t218343, uint32_t(3)); }); });
(void)({ const Value t218344 = P15_93885; ({ const Value t218345[] = {D10_93886}; invoke(t218344, NM(202), SITE(139906), t218345, uint32_t(1)); }); });
(void)({ const Value t218346[] = {P15_93885, D10_93886, Value(84.7), Value(19.0), Value(137.5)}; call(G.round12_4236, undefined, t218346, uint32_t(5)); });
(void)({ const Value t218347[] = {P15_93885, D10_93886, Value(21.0), Value(25.0), Value(30.0), TX(289), Value(0.2)}; call(G.band6_4237, undefined, t218347, uint32_t(7)); });
Value W9_93887 = TX(11440);
(void)({ const Value t218348[] = {P15_93885, W9_93887, TX(11441), Value(92.0), Value(129.0)}; call(G.pane7_4239, undefined, t218348, uint32_t(5)); });
(void)({ const Value t218349 = P15_93885; ({ const Value t218350[] = {TX(11442), Value(0.9), TX(242), Value(1.0)}; invoke(t218349, NM(204), SITE(139907), t218350, uint32_t(4)); }); });
(void)({ const Value t218351 = P15_93885; ({ const Value t218352[] = {TX(11443), Value(0.9), TX(242), Value(1.0)}; invoke(t218351, NM(204), SITE(139908), t218352, uint32_t(4)); }); });
Value N8_93888 = TX(11444);
(void)({ const Value t218353 = P15_93885; ({ const Value t218354[] = {N8_93888, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(289), Value(0.65)}), listed({Value(0.45), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.18)})})}; invoke(t218353, NM(266), SITE(139909), t218354, uint32_t(4)); }); });
(void)({ const Value t218355 = P15_93885; ({ const Value t218356[] = {TX(11445), Value(0.5), TX(2576), Value(0.8)}; invoke(t218355, NM(570), SITE(139910), t218356, uint32_t(4)); }); });
(void)({ const Value t218357 = P15_93885; ({ const Value t218358[] = {TX(11446), Value(1.5), TX(356), Value(0.28)}; invoke(t218357, NM(570), SITE(139911), t218358, uint32_t(4)); }); });
(void)({ const Value t218359 = P15_93885; ({ const Value t218360[] = {({ const Value t218361[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_4234, undefined, t218361, uint32_t(4)); }), TX(242), Value(0.8)}; invoke(t218359, NM(127), SITE(139912), t218360, uint32_t(3)); }); });
Value G17_93889 = TX(11447);
(void)({ const Value t218362 = P15_93885; ({ const Value t218363[] = {G17_93889, TX(2619)}; invoke(t218362, NM(202), SITE(139913), t218363, uint32_t(2)); }); });
(void)({ const Value t218364 = P15_93885; ({ const Value t218365[] = {G17_93889, Value(0.4), TX(2576), Value(0.8)}; invoke(t218364, NM(204), SITE(139914), t218365, uint32_t(4)); }); });
(void)({ const Value t218366 = P15_93885; ({ const Value t218367[] = {TX(11448), TX(242)}; invoke(t218366, NM(202), SITE(139915), t218367, uint32_t(2)); }); });
for (Walk t218368(listed({Value(67.2), Value(70.8)})); t218368.next();) { Value y_93893 = t218368.now();
(void)({ const Value t218369 = P15_93885; ({ const Value t218370[] = {glue({TX(11449), y_93893, TX(11450), add(y_93893, Value(0.5)), TX(11451), add(y_93893, Value(0.5)), TX(11452), y_93893}), Value(1.1), TX(2603), Value(0.8)}; invoke(t218369, NM(204), SITE(139916), t218370, uint32_t(4)); }); });
}
Value L3_93890 = TX(11453);
(void)({ const Value t218371 = P15_93885; ({ const Value t218372[] = {L3_93890, TX(242)}; invoke(t218371, NM(127), SITE(139917), t218372, uint32_t(2)); }); });
(void)({ const Value t218373 = P15_93885; ({ const Value t218374[] = {TX(11454), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t218373, NM(127), SITE(139918), t218374, uint32_t(2)); }); });
(void)({ const Value t218375 = P15_93885; ({ const Value t218376[] = {({ const Value t218377[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_4234, undefined, t218377, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t218375, NM(127), SITE(139919), t218376, uint32_t(2)); }); });
(void)({ const Value t218378 = P15_93885; ({ const Value t218379[] = {TX(212), ({ const Value t218380[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_4234, undefined, t218380, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t218378, NM(287), SITE(139920), t218379, uint32_t(3)); }); });
(void)({ const Value t218381 = P15_93885; ({ const Value t218382[] = {TX(11455), Value(0.35), TX(2603), Value(0.7)}; invoke(t218381, NM(570), SITE(139921), t218382, uint32_t(4)); }); });
(void)({ const Value t218383 = P15_93885; ({ const Value t218384[] = {TX(1937), TX(11456), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t218383, NM(287), SITE(139922), t218384, uint32_t(3)); }); });
{ double x_93894 = 66.0;
for (; (x_93894 < 79.0); (void)(x_93894 = (x_93894 + 1.7))) {
(void)({ const Value t218386 = P15_93885; ({ const Value t218387[] = {glue({TX(260), Value(x_93894), TX(11457), Value(x_93894), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_93894 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2603), Value(0.55)}; invoke(t218386, NM(570), SITE(139923), t218387, uint32_t(4)); }); });
} }
(void)({ const Value t218388 = P15_93885; ({ const Value t218389[] = {L3_93890, Value(0.45), TX(2576), Value(0.8)}; invoke(t218388, NM(570), SITE(139924), t218389, uint32_t(4)); }); });
(void)({ const Value t218390 = P15_93885; ({ const Value t218391[] = {TX(11458), Value(0.4), TX(2576), Value(0.6)}; invoke(t218390, NM(570), SITE(139925), t218391, uint32_t(4)); }); });
(void)({ const Value t218392 = P15_93885; ({ const Value t218393[] = {TX(11459), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t218392, NM(266), SITE(139926), t218393, uint32_t(4)); }); });
Value K_93891 = TX(11460);
(void)({ const Value t218394 = P15_93885; ({ const Value t218395[] = {K_93891, TX(2581)}; invoke(t218394, NM(127), SITE(139927), t218395, uint32_t(2)); }); });
(void)({ const Value t218396 = P15_93885; ({ const Value t218397[] = {K_93891, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218396, NM(1869), SITE(139928), t218397, uint32_t(4)); }); });
(void)({ const Value t218398 = P15_93885; ({ const Value t218399[] = {K_93891, Value(0.4), TX(2576), Value(0.7)}; invoke(t218398, NM(570), SITE(139929), t218399, uint32_t(4)); }); });
Value M7_93892 = TX(11461);
(void)({ const Value t218400 = P15_93885; ({ const Value t218401[] = {M7_93892, TX(242)}; invoke(t218400, NM(202), SITE(139930), t218401, uint32_t(2)); }); });
for (Walk t218402(listed({Value(31.6), Value(35.0)})); t218402.next();) { Value y_93895 = t218402.now();
(void)({ const Value t218403 = P15_93885; ({ const Value t218404[] = {glue({TX(11462), y_93895, TX(11463), y_93895}), Value(0.7), TX(2603), Value(0.5)}; invoke(t218403, NM(204), SITE(139931), t218404, uint32_t(4)); }); });
}
(void)({ const Value t218405 = P15_93885; ({ const Value t218406[] = {M7_93892, Value(0.45), TX(2576), Value(0.7)}; invoke(t218405, NM(204), SITE(139932), t218406, uint32_t(4)); }); });
(void)({ const Value t218407 = P15_93885; ({ const Value t218408[] = {({ const Value t218409[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4235, undefined, t218409, uint32_t(5)); }), TX(242)}; invoke(t218407, NM(202), SITE(139933), t218408, uint32_t(2)); }); });
(void)({ const Value t218410 = P15_93885; ({ const Value t218411[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t218410, NM(631), SITE(139934), t218411, uint32_t(4)); }); });
return undefined;
}
// rear 131396
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94210 = c[0]; 
(void)({ const Value t220355 = P15_94210; ({ const Value t220356[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t220355, NM(719), SITE(140703), t220356, uint32_t(3)); }); });
(void)({ const Value t220357 = P15_94210; ({ const Value t220358[] = {TX(11864), TX(242)}; invoke(t220357, NM(202), SITE(140704), t220358, uint32_t(2)); }); });
(void)({ const Value t220359[] = {P15_94210, ({ const Value t220360[] = {G.S27_4285}; call(G.hull5_4264, undefined, t220360, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2147), {Value(0.45), Value(0.4)})}; call(G.shell3_4268, undefined, t220359, uint32_t(5)); });
(void)({ const Value t220361[] = {P15_94210, ({ const Value t220362[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4264, undefined, t220362, uint32_t(1)); }), ({ const Value t220363[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_4264, undefined, t220363, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane8_4269, undefined, t220361, uint32_t(5)); });
(void)({ const Value t220364 = P15_94210; ({ const Value t220365[] = {({ const Value t220366[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4264, undefined, t220366, uint32_t(1)); }), Value(0.8), TX(363), Value(0.85)}; invoke(t220364, NM(204), SITE(140705), t220365, uint32_t(4)); }); });
(void)({ const Value t220367 = P15_94210; ({ const Value t220368[] = {({ const Value t220369[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_4264, undefined, t220369, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t220367, NM(266), SITE(140706), t220368, uint32_t(4)); }); });
(void)({ const Value t220370 = P15_94210; ({ const Value t220371[] = {({ const Value t220372[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_4264, undefined, t220372, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t220370, NM(204), SITE(140707), t220371, uint32_t(4)); }); });
(void)({ const Value t220373 = P15_94210; ({ const Value t220374[] = {TX(11865), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t220373, NM(1869), SITE(140708), t220374, uint32_t(4)); }); });
(void)({ const Value t220375 = P15_94210; ({ const Value t220376[] = {({ const Value t220377[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_4267, undefined, t220377, uint32_t(4)); }), TX(242)}; invoke(t220375, NM(202), SITE(140709), t220376, uint32_t(2)); }); });
(void)({ const Value t220378 = P15_94210; ({ const Value t220379[] = {({ const Value t220380[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4267, undefined, t220380, uint32_t(4)); }), TX(363)}; invoke(t220378, NM(202), SITE(140710), t220379, uint32_t(2)); }); });
(void)({ const Value t220381 = P15_94210; ({ const Value t220382[] = {({ const Value t220383[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4267, undefined, t220383, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2602)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t220381, NM(266), SITE(140711), t220382, uint32_t(4)); }); });
(void)({ const Value t220384 = P15_94210; ({ const Value t220385[] = {({ const Value t220386[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t220386, uint32_t(5)); }), TX(363)}; invoke(t220384, NM(202), SITE(140712), t220385, uint32_t(2)); }); });
(void)({ const Value t220387[] = {P15_94210, TX(11866), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(0.45), TX(1850), Value(0.45)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; call(G.side4_4272, undefined, t220387, uint32_t(5)); });
Value T5_94211 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_94212 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t220388 = P15_94210; ({ const Value t220389[] = {({ const Value t220390[] = {T5_94211}; call(G.hull5_4264, undefined, t220390, uint32_t(1)); }), TX(387)}; invoke(t220388, NM(202), SITE(140713), t220389, uint32_t(2)); }); });
(void)({ const Value t220391 = P15_94210; ({ const Value t220392[] = {({ const Value t220393[] = {T5_94211}; call(G.hull5_4264, undefined, t220393, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.25), TX(387), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t220391, NM(266), SITE(140714), t220392, uint32_t(4)); }); });
(void)({ const Value t220394 = P15_94210; ({ const Value t220395[] = {({ const Value t220396[] = {T5_94211}; call(G.hull5_4264, undefined, t220396, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.45)}; invoke(t220394, NM(204), SITE(140715), t220395, uint32_t(4)); }); });
(void)({ const Value t220397 = P15_94210; ({ const Value t220398[] = {({ const Value t220399[] = {I2_94212}; call(G.hull5_4264, undefined, t220399, uint32_t(1)); }), TX(356)}; invoke(t220397, NM(202), SITE(140716), t220398, uint32_t(2)); }); });
(void)({ const Value t220400 = P15_94210; ({ const Value t220401[] = {({ const Value t220402[] = {I2_94212}; call(G.hull5_4264, undefined, t220402, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(387), Value(0.9)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(0.86), TX(1850), Value(0.55)}), listed({Value(1.0), TX(1850), Value(0.95)})})}; invoke(t220400, NM(266), SITE(140717), t220401, uint32_t(4)); }); });
(void)({ const Value t220403 = P15_94210; ({ const Value t220404[] = {({ const Value t220405[] = {I2_94212}; call(G.hull5_4264, undefined, t220405, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.65)}; invoke(t220403, NM(204), SITE(140718), t220404, uint32_t(4)); }); });
for (Walk t220406(listed({Value(51.6)})); t220406.next();) { Value x_94213 = t220406.now();
{
(void)({ const Value t220407 = P15_94210; ({ const Value t220408[] = {({ const Value t220409[] = {x_94213, Value(65.6), Value(4.3)}; call(G.el_4267, undefined, t220409, uint32_t(3)); }), TX(242)}; invoke(t220407, NM(127), SITE(140719), t220408, uint32_t(2)); }); });
(void)({ const Value t220410 = P15_94210; ({ const Value t220411[] = {({ const Value t220412[] = {x_94213, Value(65.6), Value(4.0)}; call(G.el_4267, undefined, t220412, uint32_t(3)); }), TX(363)}; invoke(t220410, NM(127), SITE(140720), t220411, uint32_t(2)); }); });
(void)({ const Value t220413 = P15_94210; ({ const Value t220414[] = {TX(1937), ({ const Value t220415[] = {x_94213, Value(65.6), Value(3.2)}; call(G.el_4267, undefined, t220415, uint32_t(3)); })}; invoke(t220413, NM(287), SITE(140721), t220414, uint32_t(2)); }); });
(void)({ const Value t220416 = P15_94210; ({ const Value t220417[] = {({ const Value t220418[] = {x_94213, Value(57.0), Value(4.3)}; call(G.el_4267, undefined, t220418, uint32_t(3)); }), TX(242)}; invoke(t220416, NM(127), SITE(140722), t220417, uint32_t(2)); }); });
(void)({ const Value t220419 = P15_94210; ({ const Value t220420[] = {({ const Value t220421[] = {x_94213, Value(57.0), Value(4.0)}; call(G.el_4267, undefined, t220421, uint32_t(3)); }), TX(363)}; invoke(t220419, NM(127), SITE(140723), t220420, uint32_t(2)); }); });
(void)({ const Value t220422 = P15_94210; ({ const Value t220423[] = {TX(47), ({ const Value t220424[] = {x_94213, Value(57.0), Value(3.4)}; call(G.el_4267, undefined, t220424, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t220422, NM(287), SITE(140724), t220423, uint32_t(3)); }); });
for (Walk t220425(listed({Value(57.0), Value(65.6)})); t220425.next();) { Value y_94214 = t220425.now();
{
(void)({ const Value t220426 = P15_94210; ({ const Value t220427[] = {({ const Value t220428[] = {x_94213, y_94214, Value(1.9)}; call(G.el_4267, undefined, t220428, uint32_t(3)); }), Value(0.3), TX(242), Value(0.4)}; invoke(t220426, NM(570), SITE(140725), t220427, uint32_t(4)); }); });
(void)({ const Value t220429 = P15_94210; ({ const Value t220430[] = {glue({TX(260), Value((num(x_94213) - 2.0)), TX(1), add(y_94214, Value(1.0)), TX(261), Value((num(x_94213) - 1.0)), TX(1), add(y_94214, Value(2.6)), TX(231), add(x_94213, Value(1.0)), TX(1), add(y_94214, Value(2.4)), TX(261), Value((num(x_94213) - 0.6)), TX(1), add(y_94214, Value(1.6)), TX(231), Value((num(x_94213) - 2.0)), TX(1), add(y_94214, Value(1.0)), TX(262)}), TX(263), Value(0.5)}; invoke(t220429, NM(127), SITE(140726), t220430, uint32_t(3)); }); });
}
}
(void)({ const Value t220431 = P15_94210; ({ const Value t220432[] = {({ const Value t220433[] = {Value((num(x_94213) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_4266, undefined, t220433, uint32_t(5)); }), TX(363)}; invoke(t220431, NM(127), SITE(140727), t220432, uint32_t(2)); }); });
(void)({ const Value t220434 = P15_94210; ({ const Value t220435[] = {({ const Value t220436[] = {Value((num(x_94213) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_4266, undefined, t220436, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t220434, NM(127), SITE(140728), t220435, uint32_t(2)); }); });
}
}
(void)({ const Value t220437 = P15_94210; ({ const Value t220438[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t220437, NM(631), SITE(140729), t220438, uint32_t(4)); }); });
(void)({ const Value t220439 = P15_94210; ({ const Value t220440[] = {({ const Value t220441[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_4267, undefined, t220441, uint32_t(3)); }), TX(2602)}; invoke(t220439, NM(127), SITE(140730), t220440, uint32_t(2)); }); });
(void)({ const Value t220442 = P15_94210; ({ const Value t220443[] = {({ const Value t220444[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_4267, undefined, t220444, uint32_t(3)); }), TX(263), Value(0.8)}; invoke(t220442, NM(127), SITE(140731), t220443, uint32_t(3)); }); });
(void)({ const Value t220445 = P15_94210; ({ const Value t220446[] = {TX(11867), TX(242)}; invoke(t220445, NM(202), SITE(140732), t220446, uint32_t(2)); }); });
for (Walk t220447(listed({Value(41.0), Value(48.6)})); t220447.next();) { Value x_94215 = t220447.now();
{
(void)({ const Value t220448 = P15_94210; ({ const Value t220449[] = {x_94215, Value(27.4), Value(4.1)}; invoke(t220448, NM(898), SITE(140733), t220449, uint32_t(3)); }); });
}
}
(void)({ const Value t220450 = P15_94210; ({ const Value t220451[] = {({ const Value t220452[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_4267, undefined, t220452, uint32_t(3)); }), Value(0.9), TX(2602), Value(1.0)}; invoke(t220450, NM(204), SITE(140734), t220451, uint32_t(4)); }); });
return undefined;
}
// dash 131825
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94308 = c[0]; 
(void)({ const Value t221130[] = {P15_94308, TX(12005), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_4278, undefined, t221130, uint32_t(6)); });
Value p_94309 = TX(12006);
(void)({ const Value t221131 = P15_94308; ({ const Value t221132[] = {p_94309, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t221131, NM(202), SITE(140995), t221132, uint32_t(2)); }); });
(void)({ const Value t221133 = P15_94308; ({ const Value t221134[] = {p_94309, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t221133, NM(266), SITE(140996), t221134, uint32_t(4)); }); });
(void)({ const Value t221135 = P15_94308; ({ const Value t221136[] = {p_94309, Value(0.7), TX(242), Value(0.9)}; invoke(t221135, NM(204), SITE(140997), t221136, uint32_t(4)); }); });
(void)({ const Value t221137 = P15_94308; ({ const Value t221138[] = {({ const Value t221139[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_4267, undefined, t221139, uint32_t(3)); }), TX(242)}; invoke(t221137, NM(202), SITE(140998), t221138, uint32_t(2)); }); });
{ double i_94310 = 0.0;
for (; (i_94310 < 4.0); (i_94310 = (i_94310 + 1.0))) {
{
(void)({ const Value t221141 = P15_94308; ({ const Value t221142[] = {({ const Value t221143[] = {Value((18.6 + (i_94310 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_4266, undefined, t221143, uint32_t(5)); }), TX(242)}; invoke(t221141, NM(202), SITE(140999), t221142, uint32_t(2)); }); });
(void)({ const Value t221144 = P15_94308; ({ const Value t221145[] = {({ const Value t221146[] = {Value((19.2 + (i_94310 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_4266, undefined, t221146, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t221144, NM(202), SITE(141000), t221145, uint32_t(2)); }); });
}
} }
(void)({ const Value t221147 = P15_94308; ({ const Value t221148[] = {TX(12007), Value(0.5), TX(242), Value(0.8)}; invoke(t221147, NM(204), SITE(141001), t221148, uint32_t(4)); }); });
(void)({ const Value t221149 = P15_94308; ({ const Value t221150[] = {TX(12008), Value(0.5), TX(242), Value(0.8)}; invoke(t221149, NM(204), SITE(141002), t221150, uint32_t(4)); }); });
(void)({ const Value t221151 = P15_94308; ({ const Value t221152[] = {TX(12009), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t221151, NM(266), SITE(141003), t221152, uint32_t(4)); }); });
(void)({ const Value t221153[] = {P15_94308, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_4279, undefined, t221153, uint32_t(5)); });
return undefined;
}
// pump 132609
Value w15999(const Call& c) { (void)c;     Value t_94489 = c[0]; 
return Value(!!truthy(get(t_94489, NM(2542), SITE(141517))));
}
// rear 133364
Value w16034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94739 = c[0]; 
Value D10_94740 = ({ const Value t223705[] = {G.B39_4306}; call(G.sym_4232, undefined, t223705, uint32_t(1)); });
(void)({ const Value t223706 = P15_94739; ({ const Value t223707[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t223706, NM(719), SITE(142006), t223707, uint32_t(3)); }); });
(void)({ const Value t223708[] = {P15_94739, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4238, undefined, t223708, uint32_t(4)); });
(void)({ const Value t223709 = P15_94739; ({ const Value t223710[] = {D10_94740}; invoke(t223709, NM(202), SITE(142007), t223710, uint32_t(1)); }); });
(void)({ const Value t223711[] = {P15_94739, D10_94740, Value(88.5), Value(25.0), Value(141.5)}; call(G.round12_4236, undefined, t223711, uint32_t(5)); });
(void)({ const Value t223712[] = {P15_94739, D10_94740, Value(52.0), Value(60.0), Value(66.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t223712, uint32_t(7)); });
(void)({ const Value t223713[] = {P15_94739, D10_94740, Value(32.0), Value(38.0), Value(43.0), TX(289), Value(0.22)}; call(G.band6_4237, undefined, t223713, uint32_t(7)); });
Value W9_94741 = TX(12515);
(void)({ const Value t223714[] = {P15_94739, W9_94741, TX(12516), Value(106.0), Value(134.0)}; call(G.pane7_4239, undefined, t223714, uint32_t(5)); });
{ double y_94746 = 109.0;
for (; (y_94746 < 133.0); (void)(y_94746 = (y_94746 + 2.0))) {
(void)({ const Value t223716 = P15_94739; ({ const Value t223717[] = {glue({TX(260), Value((-(56.4 - ((y_94746 - 109.0) * 0.37)))), TX(1), Value(y_94746), TX(2600), Value((y_94746 - 1.4)), TX(231), Value((56.4 - ((y_94746 - 109.0) * 0.37))), TX(1), Value(y_94746)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t223716, NM(204), SITE(142008), t223717, uint32_t(4)); }); });
} }
(void)({ const Value t223718 = P15_94739; ({ const Value t223719[] = {TX(12517), Value(0.4), TX(2576), Value(0.35)}; invoke(t223718, NM(570), SITE(142009), t223719, uint32_t(4)); }); });
(void)({ const Value t223720 = P15_94739; ({ const Value t223721[] = {TX(12518), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t223720, NM(266), SITE(142010), t223721, uint32_t(4)); }); });
Value K_94742 = TX(12519);
(void)({ const Value t223722 = P15_94739; ({ const Value t223723[] = {TX(12520), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.06)})})}; invoke(t223722, NM(266), SITE(142011), t223723, uint32_t(4)); }); });
(void)({ const Value t223724 = P15_94739; ({ const Value t223725[] = {TX(12521), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(0.7), TX(356), Value(0.16)}), listed({Value(1.0), TX(1850), Value(0.34)})})}; invoke(t223724, NM(266), SITE(142012), t223725, uint32_t(4)); }); });
(void)({ const Value t223726 = P15_94739; ({ const Value t223727[] = {K_94742, Value(0.55), TX(2576), Value(0.85)}; invoke(t223726, NM(570), SITE(142013), t223727, uint32_t(4)); }); });
(void)({ const Value t223728 = P15_94739; ({ const Value t223729[] = {TX(12522), Value(0.35), TX(2576), Value(0.4)}; invoke(t223728, NM(204), SITE(142014), t223729, uint32_t(4)); }); });
(void)({ const Value t223730 = P15_94739; ({ const Value t223731[] = {({ const Value t223732[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_4234, undefined, t223732, uint32_t(3)); }), TX(356)}; invoke(t223730, NM(202), SITE(142015), t223731, uint32_t(2)); }); });
(void)({ const Value t223733 = P15_94739; ({ const Value t223734[] = {({ const Value t223735[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_4234, undefined, t223735, uint32_t(3)); }), TX(2619)}; invoke(t223733, NM(202), SITE(142016), t223734, uint32_t(2)); }); });
(void)({ const Value t223736 = P15_94739; ({ const Value t223737[] = {({ const Value t223738[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_4235, undefined, t223738, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t223736, NM(202), SITE(142017), t223737, uint32_t(3)); }); });
Value L3_94743 = TX(12523);
(void)({ const Value t223739 = P15_94739; ({ const Value t223740[] = {L3_94743, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t223739, NM(127), SITE(142018), t223740, uint32_t(2)); }); });
(void)({ const Value t223741 = P15_94739; ({ const Value t223742[] = {TX(47), TX(12524), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t223741, NM(287), SITE(142019), t223742, uint32_t(3)); }); });
(void)({ const Value t223743 = P15_94739; ({ const Value t223744[] = {TX(1937), TX(12525), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t223743, NM(287), SITE(142020), t223744, uint32_t(3)); }); });
(void)({ const Value t223745 = P15_94739; ({ const Value t223746[] = {TX(2595), TX(12526), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t223745, NM(287), SITE(142021), t223746, uint32_t(3)); }); });
{ double y_94747 = 75.0;
for (; (y_94747 < 84.0); (void)(y_94747 = (y_94747 + 1.4))) {
(void)({ const Value t223748 = P15_94739; ({ const Value t223749[] = {glue({TX(260), Value((47.0 + ((y_94747 - 73.0) * 0.4))), TX(1), Value(y_94747), TX(12527), Value((y_94747 + 1.0))}), Value(0.2), TX(242), Value(0.35)}; invoke(t223748, NM(570), SITE(142022), t223749, uint32_t(4)); }); });
} }
(void)({ const Value t223750 = P15_94739; ({ const Value t223751[] = {L3_94743, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t223750, NM(1869), SITE(142023), t223751, uint32_t(4)); }); });
(void)({ const Value t223752 = P15_94739; ({ const Value t223753[] = {L3_94743, Value(0.5), TX(2576), Value(0.85)}; invoke(t223752, NM(570), SITE(142024), t223753, uint32_t(4)); }); });
(void)({ const Value t223754 = P15_94739; ({ const Value t223755[] = {TX(12528), Value(0.5), TX(2576), Value(0.7)}; invoke(t223754, NM(570), SITE(142025), t223755, uint32_t(4)); }); });
(void)({ const Value t223756 = P15_94739; ({ const Value t223757[] = {TX(12529), Value(0.4), TX(2576), Value(0.5)}; invoke(t223756, NM(570), SITE(142026), t223757, uint32_t(4)); }); });
(void)({ const Value t223758 = P15_94739; ({ const Value t223759[] = {TX(12530), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t223758, NM(1869), SITE(142027), t223759, uint32_t(4)); }); });
Value N8_94744 = TX(12531);
(void)({ const Value t223760 = P15_94739; ({ const Value t223761[] = {N8_94744, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(289), Value(0.24)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t223760, NM(266), SITE(142028), t223761, uint32_t(4)); }); });
(void)({ const Value t223762 = P15_94739; ({ const Value t223763[] = {TX(12532), Value(0.4), TX(2576), Value(0.6)}; invoke(t223762, NM(204), SITE(142029), t223763, uint32_t(4)); }); });
(void)({ const Value t223764 = P15_94739; ({ const Value t223765[] = {({ const Value t223766[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_4235, undefined, t223766, uint32_t(5)); }), TX(242)}; invoke(t223764, NM(202), SITE(142030), t223765, uint32_t(2)); }); });
for (Walk t223767(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t223767.next();) { Value x_94748 = t223767.now();
(void)({ const Value t223768 = P15_94739; ({ const Value t223769[] = {({ const Value t223770[] = {x_94748, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_4235, undefined, t223770, uint32_t(4)); }), TX(356)}; invoke(t223768, NM(202), SITE(142031), t223769, uint32_t(2)); }); });
}
(void)({ const Value t223771 = P15_94739; ({ const Value t223772[] = {TX(12533), Value(0.35), TX(2576), Value(0.45)}; invoke(t223771, NM(204), SITE(142032), t223772, uint32_t(4)); }); });
(void)({ const Value t223773 = P15_94739; ({ const Value t223774[] = {TX(12534), Value(0.4), TX(2576), Value(0.45)}; invoke(t223773, NM(570), SITE(142033), t223774, uint32_t(4)); }); });
(void)({ const Value t223775 = P15_94739; ({ const Value t223776[] = {TX(12535), Value(0.5), TX(1850), Value(0.8)}; invoke(t223775, NM(204), SITE(142034), t223776, uint32_t(4)); }); });
(void)({ const Value t223777 = P15_94739; ({ const Value t223778[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t223777, NM(631), SITE(142035), t223778, uint32_t(4)); }); });
(void)({ const Value t223779 = P15_94739; ({ const Value t223780[] = {TX(12536), TX(242)}; invoke(t223779, NM(202), SITE(142036), t223780, uint32_t(2)); }); });
(void)({ const Value t223781 = P15_94739; ({ const Value t223782[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t223781, NM(898), SITE(142037), t223782, uint32_t(5)); }); });
Value G17_94745 = TX(12537);
(void)({ const Value t223783 = P15_94739; ({ const Value t223784[] = {({ const Value t223785[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_4235, undefined, t223785, uint32_t(4)); }), TX(356)}; invoke(t223783, NM(202), SITE(142038), t223784, uint32_t(2)); }); });
(void)({ const Value t223786 = P15_94739; ({ const Value t223787[] = {G17_94745}; invoke(t223786, NM(202), SITE(142039), t223787, uint32_t(1)); }); });
(void)({ const Value t223788 = P15_94739; ({ const Value t223789[] = {G17_94745, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t223788, NM(266), SITE(142040), t223789, uint32_t(4)); }); });
(void)({ const Value t223790 = P15_94739; ({ const Value t223791[] = {G17_94745, Value(0.4), TX(2576), Value(0.65)}; invoke(t223790, NM(204), SITE(142041), t223791, uint32_t(4)); }); });
(void)({ const Value t223792 = P15_94739; ({ const Value t223793[] = {TX(362), TX(12538)}; invoke(t223792, NM(287), SITE(142042), t223793, uint32_t(2)); }); });
if (!truthy(get(get(P15_94739, NM(143), SITE(142043)), NM(1120), SITE(142044)))) {
{
Value U2_94749 = TX(12539); Value T5_94750 = TX(12540);
(void)({ const Value t223794 = P15_94739; ({ const Value t223795[] = {T5_94750}; invoke(t223794, NM(202), SITE(142045), t223795, uint32_t(1)); }); });
(void)({ const Value t223796 = P15_94739; ({ const Value t223797[] = {T5_94750, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t223796, NM(266), SITE(142046), t223797, uint32_t(4)); }); });
(void)({ const Value t223798 = P15_94739; ({ const Value t223799[] = {T5_94750, Value(0.35), TX(2576), Value(0.6)}; invoke(t223798, NM(204), SITE(142047), t223799, uint32_t(4)); }); });
(void)({ const Value t223800 = P15_94739; ({ const Value t223801[] = {U2_94749}; invoke(t223800, NM(127), SITE(142048), t223801, uint32_t(1)); }); });
(void)({ const Value t223802 = P15_94739; ({ const Value t223803[] = {U2_94749, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.35)})})}; invoke(t223802, NM(1869), SITE(142049), t223803, uint32_t(4)); }); });
(void)({ const Value t223804 = P15_94739; ({ const Value t223805[] = {TX(12541), Value(0.3), TX(2576), Value(0.35)}; invoke(t223804, NM(570), SITE(142050), t223805, uint32_t(4)); }); });
(void)({ const Value t223806 = P15_94739; ({ const Value t223807[] = {U2_94749, Value(0.4), TX(2576), Value(0.65)}; invoke(t223806, NM(570), SITE(142051), t223807, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 135466
Value w16102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95225 = c[0]; 
(void)({ const Value t227654 = P15_95225; ({ const Value t227655[] = {({ const Value t227656[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4186, undefined, t227656, uint32_t(5)); }), TX(242)}; invoke(t227654, NM(202), SITE(143429), t227655, uint32_t(2)); }); });
(void)({ const Value t227657 = P15_95225; ({ const Value t227658[] = {({ const Value t227659[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4186, undefined, t227659, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227657, NM(266), SITE(143430), t227658, uint32_t(4)); }); });
(void)({ const Value t227660 = P15_95225; ({ const Value t227661[] = {({ const Value t227662[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_4186, undefined, t227662, uint32_t(4)); }), TX(242)}; invoke(t227660, NM(202), SITE(143431), t227661, uint32_t(2)); }); });
Value d_95226 = ({ const Value t227663[] = {TX(13264)}; call(G.shut_4183, undefined, t227663, uint32_t(1)); });
(void)({ const Value t227664 = P15_95225; ({ const Value t227665[] = {d_95226, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t227664, NM(202), SITE(143432), t227665, uint32_t(2)); }); });
(void)({ const Value t227666 = P15_95225; ({ const Value t227667[] = {d_95226, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t227666, NM(266), SITE(143433), t227667, uint32_t(4)); }); });
(void)({ const Value t227668 = P15_95225; ({ const Value t227669[] = {({ const Value t227670[] = {TX(13265)}; call(G.shut_4183, undefined, t227670, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t227668, NM(266), SITE(143434), t227669, uint32_t(4)); }); });
(void)({ const Value t227671 = P15_95225; ({ const Value t227672[] = {({ const Value t227673[] = {TX(13266)}; call(G.run4_4184, undefined, t227673, uint32_t(1)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t227671, NM(204), SITE(143435), t227672, uint32_t(4)); }); });
(void)({ const Value t227674 = P15_95225; ({ const Value t227675[] = {({ const Value t227676[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_4186, undefined, t227676, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227674, NM(202), SITE(143436), t227675, uint32_t(3)); }); });
(void)({ const Value t227677 = P15_95225; ({ const Value t227678[] = {({ const Value t227679[] = {TX(13267)}; call(G.shut_4183, undefined, t227679, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227677, NM(202), SITE(143437), t227678, uint32_t(2)); }); });
(void)({ const Value t227680 = P15_95225; ({ const Value t227681[] = {({ const Value t227682[] = {TX(13268)}; call(G.shut_4183, undefined, t227682, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t227680, NM(266), SITE(143438), t227681, uint32_t(4)); }); });
(void)({ const Value t227683 = P15_95225; ({ const Value t227684[] = {({ const Value t227685[] = {TX(13269)}; call(G.run4_4184, undefined, t227685, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t227683, NM(204), SITE(143439), t227684, uint32_t(4)); }); });
for (Walk t227686(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t227686.next();) { const Value t227687 = listOf(t227686.now()); Value x_95228 = element(t227687, 0.0); Value k_95229 = element(t227687, 1.0);
{
(void)({ const Value t227688 = P15_95225; ({ const Value t227689[] = {({ const Value t227690[] = {Value((num(x_95228) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_4186, undefined, t227690, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t227688, NM(266), SITE(143440), t227689, uint32_t(4)); }); });
for (Walk t227691(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t227691.next();) { Value y_95230 = t227691.now();
(void)({ const Value t227692 = P15_95225; ({ const Value t227693[] = {({ const Value t227694[] = {Value((num(x_95228) - 3.2)), Value((num(y_95230) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_4186, undefined, t227694, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t227692, NM(202), SITE(143441), t227693, uint32_t(3)); }); });
}
(void)({ k_95229; undefined; });
}
}
Value c2_95227 = ({ const Value t227695[] = {TX(13270)}; call(G.shut_4183, undefined, t227695, uint32_t(1)); });
(void)({ const Value t227696 = P15_95225; ({ const Value t227697[] = {c2_95227, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227696, NM(202), SITE(143442), t227697, uint32_t(2)); }); });
(void)({ const Value t227698 = P15_95225; ({ const Value t227699[] = {c2_95227, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t227698, NM(266), SITE(143443), t227699, uint32_t(4)); }); });
if (truthy(get(P15_95225, NM(570), SITE(143444)))) { (void)({ const Value t227700 = P15_95225; ({ const Value t227701[] = {({ const Value t227702[] = {TX(13271)}; call(G.run4_4184, undefined, t227702, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227700, NM(204), SITE(143445), t227701, uint32_t(4)); }); });
 }
(void)({ const Value t227703[] = {P15_95225, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t227703, uint32_t(7)); });
(void)({ const Value t227704[] = {P15_95225, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4194, undefined, t227704, uint32_t(7)); });
(void)({ const Value t227705 = P15_95225; ({ const Value t227706[] = {({ const Value t227707[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_4186, undefined, t227707, uint32_t(5)); }), TX(242)}; invoke(t227705, NM(202), SITE(143446), t227706, uint32_t(2)); }); });
(void)({ const Value t227708 = P15_95225; ({ const Value t227709[] = {({ const Value t227710[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_4186, undefined, t227710, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t227708, NM(202), SITE(143447), t227709, uint32_t(3)); }); });
(void)({ const Value t227711 = P15_95225; ({ const Value t227712[] = {({ const Value t227713[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_4186, undefined, t227713, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227711, NM(202), SITE(143448), t227712, uint32_t(2)); }); });
{ double k_95231 = 0.0;
for (; (k_95231 < 6.0); (k_95231 = (k_95231 + 1.0))) {
(void)({ const Value t227715 = P15_95225; ({ const Value t227716[] = {({ const Value t227717[] = {Value((45.4 + (k_95231 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_4186, undefined, t227717, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t227715, NM(202), SITE(143449), t227716, uint32_t(2)); }); });
} }
(void)({ const Value t227718 = P15_95225; ({ const Value t227719[] = {({ const Value t227720[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_4186, undefined, t227720, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t227718, NM(202), SITE(143450), t227719, uint32_t(3)); }); });
(void)({ const Value t227721 = P15_95225; ({ const Value t227722[] = {({ const Value t227723[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov3_4185, undefined, t227723, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227721, NM(202), SITE(143451), t227722, uint32_t(2)); }); });
(void)({ const Value t227724 = P15_95225; ({ const Value t227725[] = {({ const Value t227726[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_4186, undefined, t227726, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227724, NM(202), SITE(143452), t227725, uint32_t(2)); }); });
(void)({ const Value t227727 = P15_95225; ({ const Value t227728[] = {({ const Value t227729[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_4186, undefined, t227729, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t227727, NM(202), SITE(143453), t227728, uint32_t(3)); }); });
for (Walk t227730(listed({Value(46.8), Value(65.8)})); t227730.next();) { Value x_95232 = t227730.now();
{
(void)({ const Value t227731 = P15_95225; ({ const Value t227732[] = {({ const Value t227733[] = {x_95232, Value((-52.2)), Value(1.7)}; call(G.ov3_4185, undefined, t227733, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t227731, NM(202), SITE(143454), t227732, uint32_t(2)); }); });
(void)({ const Value t227734 = P15_95225; ({ const Value t227735[] = {({ const Value t227736[] = {x_95232, Value((-52.2)), Value(0.8)}; call(G.ov3_4185, undefined, t227736, uint32_t(3)); }), TX(242)}; invoke(t227734, NM(202), SITE(143455), t227735, uint32_t(2)); }); });
}
}
(void)({ const Value t227737 = P15_95225; ({ const Value t227738[] = {({ const Value t227739[] = {TX(13272)}; call(G.shut_4183, undefined, t227739, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t227737, NM(266), SITE(143456), t227738, uint32_t(4)); }); });
(void)({ const Value t227740 = P15_95225; ({ const Value t227741[] = {TX(13273), Value(1.4), TX(2602), Value(1.0)}; invoke(t227740, NM(204), SITE(143457), t227741, uint32_t(4)); }); });
(void)({ const Value t227742 = P15_95225; ({ const Value t227743[] = {({ const Value t227744[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov3_4185, undefined, t227744, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t227742, NM(266), SITE(143458), t227743, uint32_t(4)); }); });
return undefined;
}
// rear 135559
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95264 = c[0]; 
Value T5_95265 = ({ const Value t227811[] = {P15_95264}; call(G.top2_4338, undefined, t227811, uint32_t(1)); });
(void)({ const Value t227812 = P15_95264; ({ const Value t227813[] = {({ const Value t227814[] = {TX(13277)}; call(G.half2_4181, undefined, t227814, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227812, NM(202), SITE(143493), t227813, uint32_t(2)); }); });
(void)({ const Value t227815 = P15_95264; ({ const Value t227816[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t227815, NM(719), SITE(143494), t227816, uint32_t(3)); }); });
for (Walk t227817(listed({Value(1.0), Value((-1.0))})); t227817.next();) { Value s2_95269 = t227817.now();
{
Value d_95270 = ({ const Value t227818[] = {glue({Value((num(s2_95269) * 15.0)), TX(13278), Value((num(s2_95269) * 20.0)), TX(13279), Value((num(s2_95269) * 58.0)), TX(9366), Value((num(s2_95269) * 60.0)), TX(13280)})}; call(G.shut_4183, undefined, t227818, uint32_t(1)); });
(void)({ const Value t227819 = P15_95264; ({ const Value t227820[] = {d_95270, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t227819, NM(266), SITE(143495), t227820, uint32_t(4)); }); });
}
}
(void)({ const Value t227821 = P15_95264; ({ const Value t227822[] = {TX(13281), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t227821, NM(570), SITE(143496), t227822, uint32_t(4)); }); });
(void)({ const Value t227823 = P15_95264; ({ const Value t227824[] = {TX(13282), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t227823, NM(570), SITE(143497), t227824, uint32_t(4)); }); });
Value G17_95266 = ({ const Value t227825[] = {TX(13283)}; call(G.half2_4181, undefined, t227825, uint32_t(1)); });
(void)({ const Value t227826 = P15_95264; ({ const Value t227827[] = {G17_95266, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227826, NM(202), SITE(143498), t227827, uint32_t(2)); }); });
(void)({ const Value t227828 = P15_95264; ({ const Value t227829[] = {G17_95266, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t227828, NM(266), SITE(143499), t227829, uint32_t(4)); }); });
(void)({ const Value t227830 = P15_95264; ({ const Value t227831[] = {G17_95266, Value(0.5), TX(242), Value(0.8)}; invoke(t227830, NM(204), SITE(143500), t227831, uint32_t(4)); }); });
(void)({ const Value t227832 = P15_95264; ({ const Value t227833[] = {({ const Value t227834[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4185, undefined, t227834, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t227832, NM(202), SITE(143501), t227833, uint32_t(2)); }); });
(void)({ const Value t227835 = P15_95264; ({ const Value t227836[] = {({ const Value t227837[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov3_4185, undefined, t227837, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t227835, NM(204), SITE(143502), t227836, uint32_t(4)); }); });
(void)({ const Value t227838 = P15_95264; ({ const Value t227839[] = {TX(13284), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t227838, NM(570), SITE(143503), t227839, uint32_t(4)); }); });
(void)({ const Value t227840 = P15_95264; ({ const Value t227841[] = {TX(13285), Value(0.5), TX(263), Value(0.3)}; invoke(t227840, NM(570), SITE(143504), t227841, uint32_t(4)); }); });
(void)({ const Value t227842 = P15_95264; ({ const Value t227843[] = {TX(13286), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t227842, NM(570), SITE(143505), t227843, uint32_t(4)); }); });
(void)({ const Value t227844 = P15_95264; ({ const Value t227845[] = {({ const Value t227846[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box6_4186, undefined, t227846, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t227844, NM(202), SITE(143506), t227845, uint32_t(2)); }); });
(void)({ const Value t227847 = P15_95264; ({ const Value t227848[] = {TX(13287), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t227847, NM(127), SITE(143507), t227848, uint32_t(2)); }); });
(void)({ const Value t227849 = P15_95264; ({ const Value t227850[] = {({ const Value t227851[] = {TX(13288)}; call(G.shut_4183, undefined, t227851, uint32_t(1)); }), TX(387)}; invoke(t227849, NM(127), SITE(143508), t227850, uint32_t(2)); }); });
(void)({ const Value t227852 = P15_95264; ({ const Value t227853[] = {({ const Value t227854[] = {TX(13288)}; call(G.shut_4183, undefined, t227854, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t227852, NM(1869), SITE(143509), t227853, uint32_t(4)); }); });
(void)({ const Value t227855 = P15_95264; ({ const Value t227856[] = {({ const Value t227857[] = {TX(13289)}; call(G.run4_4184, undefined, t227857, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t227855, NM(570), SITE(143510), t227856, uint32_t(4)); }); });
(void)({ const Value t227858 = P15_95264; ({ const Value t227859[] = {({ const Value t227860[] = {TX(13290)}; call(G.shut_4183, undefined, t227860, uint32_t(1)); }), TX(387), Value(0.42)}; invoke(t227858, NM(127), SITE(143511), t227859, uint32_t(3)); }); });
Value D10_95267 = ({ const Value t227861[] = {TX(13291)}; call(G.half2_4181, undefined, t227861, uint32_t(1)); });
(void)({ const Value t227862 = P15_95264; ({ const Value t227863[] = {D10_95267, T5_95265}; invoke(t227862, NM(202), SITE(143512), t227863, uint32_t(2)); }); });
(void)({ const Value t227864 = P15_95264; ({ const Value t227865[] = {D10_95267, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.18), TX(242), Value(0.08)}), listed({Value(0.5), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.32)})})}; invoke(t227864, NM(266), SITE(143513), t227865, uint32_t(4)); }); });
(void)({ const Value t227866 = P15_95264; ({ const Value t227867[] = {D10_95267, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.16), TX(242), Value(0.04)}), listed({Value(0.3), TX(242), Value(0.14)}), listed({Value(0.42), TX(263), Value(0.04)}), listed({Value(0.5), TX(263), Value(0.1)}), listed({Value(0.58), TX(263), Value(0.04)}), listed({Value(0.7), TX(242), Value(0.14)}), listed({Value(0.84), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t227866, NM(1868), SITE(143514), t227867, uint32_t(4)); }); });
(void)({ const Value t227868 = P15_95264; ({ const Value t227869[] = {({ const Value t227870[] = {TX(13292)}; call(G.run4_4184, undefined, t227870, uint32_t(1)); }), Value(0.4), TX(242), Value(0.45)}; invoke(t227868, NM(204), SITE(143515), t227869, uint32_t(4)); }); });
(void)({ const Value t227871 = P15_95264; ({ const Value t227872[] = {({ const Value t227873[] = {TX(13293)}; call(G.run4_4184, undefined, t227873, uint32_t(1)); }), Value(0.4), TX(242), Value(0.45)}; invoke(t227871, NM(204), SITE(143516), t227872, uint32_t(4)); }); });
(void)({ const Value t227874 = P15_95264; ({ const Value t227875[] = {({ const Value t227876[] = {TX(13294)}; call(G.shut_4183, undefined, t227876, uint32_t(1)); }), TX(242), Value(0.5)}; invoke(t227874, NM(127), SITE(143517), t227875, uint32_t(3)); }); });
Value L3_95268 = ({ const Value t227877[] = {TX(13295)}; call(G.half2_4181, undefined, t227877, uint32_t(1)); });
(void)({ const Value t227878 = P15_95264; ({ const Value t227879[] = {L3_95268, T5_95265}; invoke(t227878, NM(202), SITE(143518), t227879, uint32_t(2)); }); });
(void)({ const Value t227880 = P15_95264; ({ const Value t227881[] = {L3_95268, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t227880, NM(266), SITE(143519), t227881, uint32_t(4)); }); });
(void)({ const Value t227882 = P15_95264; ({ const Value t227883[] = {({ const Value t227884[] = {TX(13296)}; call(G.half2_4181, undefined, t227884, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t227882, NM(202), SITE(143520), t227883, uint32_t(2)); }); });
(void)({ const Value t227885 = P15_95264; ({ const Value t227886[] = {({ const Value t227887[] = {TX(13296)}; call(G.half2_4181, undefined, t227887, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t227885, NM(266), SITE(143521), t227886, uint32_t(4)); }); });
{ double x_95271 = 5.0;
for (; (x_95271 < 86.0); (void)(x_95271 = (x_95271 + 10.0))) {
(void)({ const Value t227889 = P15_95264; ({ const Value t227890[] = {({ const Value t227891[] = {Value(x_95271), Value(63.0), Value(0.5)}; call(G.ov3_4185, undefined, t227891, uint32_t(3)); }), TX(242), Value(0.7)}; invoke(t227889, NM(127), SITE(143522), t227890, uint32_t(3)); }); });
} }
(void)({ const Value t227892 = P15_95264; ({ const Value t227893[] = {({ const Value t227894[] = {TX(13296)}; call(G.half2_4181, undefined, t227894, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t227892, NM(204), SITE(143523), t227893, uint32_t(4)); }); });
(void)({ const Value t227895 = P15_95264; ({ const Value t227896[] = {({ const Value t227897[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box6_4186, undefined, t227897, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t227895, NM(127), SITE(143524), t227896, uint32_t(2)); }); });
(void)({ const Value t227898 = P15_95264; ({ const Value t227899[] = {TX(1937), ({ const Value t227900[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4186, undefined, t227900, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t227898, NM(287), SITE(143525), t227899, uint32_t(3)); }); });
(void)({ const Value t227901 = P15_95264; ({ const Value t227902[] = {TX(47), ({ const Value t227903[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box6_4186, undefined, t227903, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t227901, NM(287), SITE(143526), t227902, uint32_t(3)); }); });
(void)({ const Value t227904 = P15_95264; ({ const Value t227905[] = {({ const Value t227906[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box6_4186, undefined, t227906, uint32_t(5)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t227904, NM(570), SITE(143527), t227905, uint32_t(4)); }); });
(void)({ const Value t227907 = P15_95264; ({ const Value t227908[] = {({ const Value t227909[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov3_4185, undefined, t227909, uint32_t(3)); }), TX(242)}; invoke(t227907, NM(202), SITE(143528), t227908, uint32_t(2)); }); });
(void)({ const Value t227910 = P15_95264; ({ const Value t227911[] = {TX(1678), ({ const Value t227912[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov3_4185, undefined, t227912, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227910, NM(287), SITE(143529), t227911, uint32_t(3)); }); });
if (!truthy(get(get(P15_95264, NM(143), SITE(143530)), NM(1120), SITE(143531)))) {
{
(void)({ const Value t227913 = P15_95264; ({ const Value t227914[] = {TX(13297), T5_95265}; invoke(t227913, NM(127), SITE(143532), t227914, uint32_t(2)); }); });
(void)({ const Value t227915 = P15_95264; ({ const Value t227916[] = {TX(13297), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227915, NM(1869), SITE(143533), t227916, uint32_t(4)); }); });
(void)({ const Value t227917 = P15_95264; ({ const Value t227918[] = {TX(13298), TX(387)}; invoke(t227917, NM(127), SITE(143534), t227918, uint32_t(2)); }); });
(void)({ const Value t227919 = P15_95264; ({ const Value t227920[] = {TX(13299), Value(2.4), TX(242)}; invoke(t227919, NM(570), SITE(143535), t227920, uint32_t(3)); }); });
(void)({ const Value t227921 = P15_95264; ({ const Value t227922[] = {TX(13300), Value(1.1), TX(242)}; invoke(t227921, NM(570), SITE(143536), t227922, uint32_t(3)); }); });
Value W9_95272 = TX(13301);
(void)({ const Value t227923 = P15_95264; ({ const Value t227924[] = {W9_95272, TX(387)}; invoke(t227923, NM(202), SITE(143537), t227924, uint32_t(2)); }); });
(void)({ const Value t227925 = P15_95264; ({ const Value t227926[] = {W9_95272, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.6), TX(356), Value(0.5)}), listed({Value(0.86), TX(356), Value(0.1)}), listed({Value(0.94), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t227925, NM(266), SITE(143538), t227926, uint32_t(4)); }); });
(void)({ const Value t227927 = P15_95264; ({ const Value t227928[] = {W9_95272, Value(0.4), TX(2576), Value(0.7)}; invoke(t227927, NM(204), SITE(143539), t227928, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 136373
Value w16167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95618 = c[0]; Value L3_95619 = c[1]; Value X_95620 = c[2]; 
const Value t229302 = listOf(({ const Value t229301[] = {P15_95618, L3_95619, X_95620, made(SHAPE(2154), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229301, uint32_t(4)); })); Value x_95621 = element(t229302, 0.0); Value y_95622 = element(t229302, 1.0);
for (Walk t229303(listed({Value(0.24)})); t229303.next();) { Value s2_95623 = t229303.now();
{
(void)({ const Value t229304[] = {P15_95618, Value((num(x_95621) * num(add(s2_95623, Value(0.32))))), Value((num(x_95621) * num(add(s2_95623, Value(0.26))))), Value((num(y_95622) * 0.22)), Value((num(y_95622) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1573), {Value(8.0)})}; call(G.swell_4352, undefined, t229304, uint32_t(8)); });
(void)({ const Value t229305[] = {P15_95618, Value((num(x_95621) * num(s2_95623))), Value((num(x_95621) * num(add(s2_95623, Value(0.02))))), Value((num(y_95622) * 0.22)), Value((num(y_95622) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1573), {Value(8.0)})}; call(G.swell_4352, undefined, t229305, uint32_t(8)); });
if (!truthy(get(get(P15_95618, NM(143), SITE(143983)), NM(409), SITE(143984)))) {
(void)({ const Value t229306 = P15_95618; ({ const Value t229307[] = {glue({TX(260), ({ const Value t229308[] = {Value((num(x_95621) * num(s2_95623)))}; call(G.N5_4351, undefined, t229308, uint32_t(1)); }), TX(1), ({ const Value t229309[] = {Value((num(y_95622) * 0.22))}; call(G.N5_4351, undefined, t229309, uint32_t(1)); }), TX(241), ({ const Value t229310[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.32)))))}; call(G.N5_4351, undefined, t229310, uint32_t(1)); }), TX(1), ({ const Value t229311[] = {Value((num(y_95622) * 0.22))}; call(G.N5_4351, undefined, t229311, uint32_t(1)); }), TX(241), ({ const Value t229312[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.26)))))}; call(G.N5_4351, undefined, t229312, uint32_t(1)); }), TX(1), ({ const Value t229313[] = {Value((num(y_95622) - 10.0))}; call(G.N5_4351, undefined, t229313, uint32_t(1)); }), TX(241), ({ const Value t229314[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.02)))))}; call(G.N5_4351, undefined, t229314, uint32_t(1)); }), TX(1), ({ const Value t229315[] = {Value((num(y_95622) - 10.0))}; call(G.N5_4351, undefined, t229315, uint32_t(1)); }), TX(262)}), TX(242), Value(0.16)}; invoke(t229306, NM(127), SITE(143985), t229307, uint32_t(3)); }); });
}
(void)({ const Value t229316[] = {P15_95618, glue({TX(260), ({ const Value t229317[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.32)))))}; call(G.N5_4351, undefined, t229317, uint32_t(1)); }), TX(1), ({ const Value t229318[] = {Value((num(y_95622) * 0.22))}; call(G.N5_4351, undefined, t229318, uint32_t(1)); }), TX(241), ({ const Value t229319[] = {Value((num(x_95621) * num(add(s2_95623, Value(0.26)))))}; call(G.N5_4351, undefined, t229319, uint32_t(1)); }), TX(1), ({ const Value t229320[] = {Value((num(y_95622) - 10.0))}; call(G.N5_4351, undefined, t229320, uint32_t(1)); })}), Value(0.3)}; call(G.fold_4357, undefined, t229316, uint32_t(3)); });
}
}
(void)({ const Value t229321[] = {P15_95618, Value(0.0), Value(0.0), Value(0.0), add(L3_95619, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_4353, undefined, t229321, uint32_t(7)); });
if (!truthy(get(get(P15_95618, NM(143), SITE(143986)), NM(409), SITE(143987)))) {
(void)({ const Value t229322 = P15_95618; ({ const Value t229323[] = {glue({TX(13486), ({ const Value t229324[] = {add(y_95622, Value(4.0))}; call(G.N5_4351, undefined, t229324, uint32_t(1)); })}), Value(1.6), TX(263), Value(0.28)}; invoke(t229322, NM(204), SITE(143988), t229323, uint32_t(4)); }); });
}
return undefined;
}
// function 136822
Value w16235(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95919 = c.fn->held_()[0];  Value a2_95922 = c[0]; Value p_95923 = c[1]; 
return ({ const Value t229982[] = {a2_95922, p_95923, Value((1.0 / num(m3_95919)))}; call(G.add9_4374, undefined, t229982, uint32_t(3)); });
}
// rod 136840
Value w16241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95946 = c[0]; Value r_95947 = c[1]; Value col_95948 = c[2]; Value t229985 = c[3]; if (t229985.undef()) t229985 = Value(object()); const Value t229986 = t229985; needObject(t229986); Value t229987 = get(t229986, NM(146), SITE(144128)); if (t229987.undef()) t229987 = Value(8.0); Value n3_95949 = t229987; Value t229988 = get(t229986, NM(533), SITE(144129)); if (t229988.undef()) t229988 = Value(true); Value ends4_95950 = t229988; Value t229989 = get(t229986, NM(3347), SITE(144130)); if (t229989.undef()) t229989 = Value(false); Value fins_95951 = t229989; Value cap4_95952 = get(t229986, NM(109), SITE(144131)); 
Box* u_95953 = box(null);
Value R5_95954 = ({ const Value t229990 = l_95946; ({ const Value t229991[] = {Value(function(w16242, "", 2, {l_95946, Value(reinterpret_cast<uint64_t>(u_95953), 0), r_95947, n3_95949}, 2))}; invoke(t229990, NM(16), SITE(144132), t229991, uint32_t(1)); }); });
{ double i_95965 = 0.0;
for (; ({ double t229993 = i_95965; (t229993 < (num(lengthOf(R5_95954, SITE(144133))) - 1.0)); }); (i_95965 = (i_95965 + 1.0))) {
{ double j_95966 = 0.0;
for (; less(Value(j_95966), n3_95949, 0); (j_95966 = (j_95966 + 1.0))) {
{
double k_95967 = Jmod((j_95966 + 1.0), num(n3_95949)); Value a2_95968 = element(R5_95954, i_95965); Value b_95969 = element(R5_95954, (i_95965 + 1.0)); Value uv_95970 = ({ const Value t229995 = fins_95951; !truthy(t229995) ? t229995 : listed({listed({element(get(self, NM(1665), SITE(144134)), 0.0), element(get(self, NM(1665), SITE(144135)), 2.0)}), listed({element(get(self, NM(1665), SITE(144136)), 0.0), element(get(self, NM(1665), SITE(144137)), 2.0)}), listed({element(get(self, NM(1665), SITE(144138)), 1.0), element(get(self, NM(1665), SITE(144139)), 2.0)}), listed({element(get(self, NM(1665), SITE(144140)), 1.0), element(get(self, NM(1665), SITE(144141)), 2.0)})}); });
(void)({ const Value t229996 = self; ({ const Value t229997[] = {listed({({ const Value t229998[] = {get(a2_95968, NM(254), SITE(144142)), ({ Value t229999 = get(a2_95968, NM(204), SITE(144143)); element(t229999, j_95966); }), get(a2_95968, NM(726), SITE(144144))}; call(G.add9_4374, undefined, t229998, uint32_t(3)); }), ({ const Value t230000[] = {get(a2_95968, NM(254), SITE(144145)), element(get(a2_95968, NM(204), SITE(144146)), k_95967), get(a2_95968, NM(726), SITE(144147))}; call(G.add9_4374, undefined, t230000, uint32_t(3)); }), ({ const Value t230001[] = {get(b_95969, NM(254), SITE(144148)), element(get(b_95969, NM(204), SITE(144149)), k_95967), get(b_95969, NM(726), SITE(144150))}; call(G.add9_4374, undefined, t230001, uint32_t(3)); }), ({ const Value t230002[] = {get(b_95969, NM(254), SITE(144151)), ({ Value t230003 = get(b_95969, NM(204), SITE(144152)); element(t230003, j_95966); }), get(b_95969, NM(726), SITE(144153))}; call(G.add9_4374, undefined, t230002, uint32_t(3)); })}), listed({({ Value t230004 = get(a2_95968, NM(204), SITE(144154)); element(t230004, j_95966); }), element(get(a2_95968, NM(204), SITE(144155)), k_95967), element(get(b_95969, NM(204), SITE(144156)), k_95967), ({ Value t230005 = get(b_95969, NM(204), SITE(144157)); element(t230005, j_95966); })}), col_95948, ({ const Value t230006 = uv_95970; truthy(t230006) ? t230006 : ({ 0.0; undefined; }); })}; invoke(t229996, NM(1663), SITE(144158), t229997, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_95950)) {
for (Walk t230007(listed({listed({element(R5_95954, 0.0), Value((-1.0))}), listed({({ const Value t230009 = R5_95954; ({ const Value t230010[] = {Value((-1.0))}; invoke(t230009, NM(54), SITE(144159), t230010, uint32_t(1)); }); }), Value(1.0)})})); t230007.next();) { const Value t230008 = listOf(t230007.now()); Value e_95971 = element(t230008, 0.0); Value s2_95972 = element(t230008, 1.0);
{
Value f3_95973 = ({ const Value t230011 = get(e_95971, NM(248), SITE(144160)); ({ const Value t230012[] = {Value(function(w16246, "", 1, {s2_95972}, 2))}; invoke(t230011, NM(16), SITE(144161), t230012, uint32_t(1)); }); });
{ double j_95975 = 1.0;
for (; ({ double t230014 = j_95975; (t230014 < (num(n3_95949) - 1.0)); }); (j_95975 = (j_95975 + 1.0))) {
(void)({ const Value t230015 = self; ({ const Value t230016[] = {({ const Value t230017 = listed({Value(0.0), Value(j_95975), Value((j_95975 + 1.0))}); ({ const Value t230018[] = {Value(function(w16247, "", 1, {e_95971}, 2))}; invoke(t230017, NM(16), SITE(144162), t230018, uint32_t(1)); }); }), listed({f3_95973, f3_95973, f3_95973}), (truthy(({ const Value t230019 = cap4_95952; !truthy(t230019) ? t230019 : Value(less(s2_95972, Value(0.0), 1)); })) ? cap4_95952 : col_95948)}; invoke(t230015, NM(3345), SITE(144163), t230016, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t230020 = self; invoke(t230020, NM(819), SITE(144164), nullptr, uint32_t(0)); });
return undefined;
}
// function 136876
Value w16258(const Call& c) { (void)c;   const double k_96015 = num(c.fn->held_()[0]); const Value z_96014 = c.fn->held_()[1]; const Value d_96004 = c.fn->held_()[2]; const double C6_96005 = num(c.fn->held_()[3]); const double S37_96006 = num(c.fn->held_()[4]);  const Value t230100 = listOf(c[0]); Value a3_96016 = element(t230100, 0.0); Value b2_96017 = element(t230100, 1.0); 
return ({ double t230101 = (num(a3_96016) * k_96015); f16256(t230101, (less(b2_96017, Value(0.0), 0) ? b2_96017 : Value((num(b2_96017) * k_96015))), z_96014, d_96004, C6_96005, S37_96006); });
}
// constructor 139598
Value w16494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97293 = c[0]; 
(void)({ const Value t233378 = gl_97293; set(self, NM(339), t233378, SITE(147151)); t233378; });
Value f3_97294 = ({ const Value t233379[] = {Value(((G.MOST17_4518 * 6.0) * 5.0))}; construct(global(NM(540), SITE(147152)), t233379, uint32_t(1)); });
{ Box* i_97295 = box(Value(0.0));
for (bool t233380 = false;; t233380 = true) { if (t233380) { i_97295 = box(i_97295->v); (i_97295->v = Value((num(i_97295->v) + 1.0)));
 } if (!({ Value t233381 = i_97295->v; less(t233381, Value(G.MOST17_4518), 0); })) break;
{
Value p_97296 = listed({call(G.rnd3_4516, undefined, nullptr, uint32_t(0)), call(G.rnd3_4516, undefined, nullptr, uint32_t(0)), call(G.rnd3_4516, undefined, nullptr, uint32_t(0))});
(void)({ const Value t233382 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t233383[] = {Value(function(w16495, "", 2, {f3_97294, p_97296, Value(reinterpret_cast<uint64_t>(i_97295), 0)}, 2))}; invoke(t233382, NM(21), SITE(147153), t233383, uint32_t(1)); }); });
}
} }
(void)({ const Value t233386 = ({ const Value t233384 = gl_97293; ({ const Value t233385[] = {TX(13513), f3_97294}; invoke(t233384, NM(1797), SITE(147154), t233385, uint32_t(2)); }); }); set(self, NM(1797), t233386, SITE(147155)); t233386; });
(void)({ const Value t233387 = Value(object()); set(self, NM(111), t233387, SITE(147156)); t233387; });
(void)({ const double t233388 = 1.0; set(self, NM(1041), Value(t233388), SITE(147157)); t233388; });
return self;
}
// trail 139714
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97370 = c[0]; Value p_97371 = c[1]; Value v_97372 = c[2]; const Value t233559 = c[3]; needObject(t233559); Value len2_97373 = get(t233559, NM(59), SITE(147288)); Value w_97374 = get(t233559, NM(4), SITE(147289)); Value much2_97375 = get(t233559, NM(249), SITE(147290)); Value col_97376 = get(t233559, NM(194), SITE(147291)); Value time_97377 = get(t233559, NM(154), SITE(147292)); Value wind_97378 = get(t233559, NM(302), SITE(147293)); Value t233560 = get(t233559, NM(455), SITE(147294)); if (t233560.undef()) t233560 = Value(1.0); Value high4_97379 = t233560; Value t233561 = get(t233559, NM(137), SITE(147295)); if (t233561.undef()) t233561 = Value(0.0); Value seed2_97380 = t233561; 
double speed_97381 = ({ Value t233562 = element(v_97372, 0.0); Jhypot(num(t233562), num(element(v_97372, 2.0))); });
if ((less(much2_97375, Value(0.02), 0) || (speed_97381 < 5.0))) {
return undefined;
}
double N8_97382 = 11.0; double life_97383 = (0.95 + (0.35 * num(high4_97379))); double dx_97384 = (num(element(v_97372, 0.0)) / speed_97381); double dz_97385 = (num(element(v_97372, 2.0)) / speed_97381);
{ Box* i_97386 = box(Value(0.0));
for (bool t233563 = false;; t233563 = true) { if (t233563) { i_97386 = box(i_97386->v); (i_97386->v = Value((num(i_97386->v) + 1.0)));
 } if (!less(i_97386->v, Value(N8_97382), 0)) break;
{
double u_97388 = ({ double t233565 = ({ double t233564 = (num(time_97377) / life_97383); (t233564 * (0.85 + (0.3 * f16504(1.0, i_97386, seed2_97380)))); }); (t233565 + f16504(2.0, i_97386, seed2_97380)); }); double k_97389 = std::floor(u_97388); double q2_97390 = (u_97388 - k_97389); Value h22_97391 = ({ const Value t233566 = Value(function(w16505, "", 1, {}, 2)); ({ const Value t233567[] = {Value((std::sin(num(add(Value(((k_97389 * 7.13) + (num(i_97386->v) * 3.1))), seed2_97380))) * 9137.3))}; call(t233566, undefined, t233567, uint32_t(1)); }); }); double age2_97392 = (q2_97390 * life_97383); double back5_97393 = (({ double t233568 = (num(len2_97373) * 0.5); (t233568 * (truthy(Jmod(num(i_97386->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_97381 * age2_97392) * (1.0 - (0.32 * std::exp(((-age2_97392) * 3.0)))))); double side7_97394 = ({ double t233570 = ({ double t233569 = ((truthy(double(i32(num(i_97386->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_97374)); (t233569 * (0.32 + (0.25 * num(h22_97391)))); }); (t233570 + (((num(h22_97391) - 0.5) * age2_97392) * 2.2)); }); double up6_97395 = (0.12 + ((num(high4_97379) * (0.35 + (0.75 * num(h22_97391)))) * (1.0 - std::exp(((-age2_97392) * 3.2))))); double r_97396 = ((0.3 + (1.5 * Jpow(age2_97392, 0.75))) * (0.65 + (0.35 * num(high4_97379))));
(void)({ const Value t233571 = self; ({ const Value t233572[] = {Value(({ double t233573 = ((num(element(p_97371, 0.0)) - (dx_97384 * back5_97393)) - (dz_97385 * side7_97394)); (t233573 + ((num(element(wind_97378, 0.0)) * age2_97392) * 0.55)); })), add(element(p_97371, 1.0), Value(Jmax(up6_97395, (r_97396 * 0.85)))), Value(({ double t233574 = ((num(element(p_97371, 2.0)) - (dz_97385 * back5_97393)) + (dx_97384 * side7_97394)); (t233574 + ((num(element(wind_97378, 2.0)) * age2_97392) * 0.55)); })), Value(r_97396), col_97376, Value((((num(much2_97375) * 0.3) * Jpow((1.0 - q2_97390), 1.4)) * Jmin(1.0, (q2_97390 * 9.0))))}; invoke(t233571, NM(864), SITE(147296), t233572, uint32_t(6)); }); });
}
} }
(void)({ id_97370; undefined; });
return undefined;
}
// put5 140129
Value w16521(const Call& c) { (void)c;     Value o_97502 = c[0]; Value k_97503 = c[1]; 
double g_97504 = (num(({ Value t233794 = ({ Value t233793 = element(o_97502, 0.0); add(t233793, element(o_97502, 1.0)); }); add(t233794, element(o_97502, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_97502, 0.0)) * 0.9) + (g_97504 * 0.1)) * num(k_97503)) * 0.99) + 5.0)), Value(((((num(element(o_97502, 1.0)) * 0.9) + (g_97504 * 0.1)) * num(k_97503)) + 6.0)), Value((((((num(element(o_97502, 2.0)) * 0.9) + (g_97504 * 0.1)) * num(k_97503)) * 0.97) + 6.0))});
}
// function 140662
Value w16590(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_97648 = c.fn->held_()[0]; const Value lit7_97692 = c.fn->held_()[1];   
return f4034(self, st4_97648, lit7_97692);
}
// speaker4 142657
Value w16765(const Call& c) { (void)c;     Value D10_98686 = c[0]; Value b_98687 = c[1]; Value h4_98688 = c[2]; Value r_98689 = c[3]; Value t237835 = c[4]; if (t237835.undef()) t237835 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98690 = t237835; 
(void)({ const Value t237836 = D10_98686; ({ const Value t237837[] = {({ const Value t237838 = D10_98686; ({ const Value t237839[] = {b_98687, h4_98688, r_98689}; invoke(t237838, NM(15), SITE(150236), t237839, uint32_t(3)); }); }), col_98690}; invoke(t237836, NM(202), SITE(150237), t237837, uint32_t(2)); }); });
(void)({ const Value t237840 = D10_98686; ({ const Value t237841[] = {({ const Value t237842 = D10_98686; ({ const Value t237843[] = {b_98687, h4_98688, r_98689}; invoke(t237842, NM(15), SITE(150238), t237843, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t237840, NM(48), SITE(150239), t237841, uint32_t(4)); }); });
(void)({ const Value t237844 = D10_98686; ({ const Value t237845[] = {({ const Value t237846 = D10_98686; ({ const Value t237847[] = {b_98687, h4_98688, Value((num(r_98689) * 0.72))}; invoke(t237846, NM(15), SITE(150240), t237847, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t237844, NM(48), SITE(150241), t237845, uint32_t(4)); }); });
return undefined;
}
// mix13 143877
Value w16867(const Call& c) { (void)c;     Value a2_99169 = c[0]; Value b_99170 = c[1]; Value f3_99171 = c[2]; 
return add(a2_99169, Value(((num(b_99170) - num(a2_99169)) * num(f3_99171))));
}
// function 147829
Value w17167(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_101011 = c.fn->held_()[0]; const Value x_100973 = c.fn->held_()[1]; const Value plain11_101051 = c.fn->held_()[2]; const Value X_101007 = c.fn->held_()[3]; const Value w_100974 = c.fn->held_()[4]; const Value end_100978 = c.fn->held_()[5]; const double k_101005 = num(c.fn->held_()[6]); const double m0_101050 = num(c.fn->held_()[7]); const double eye4_101006 = num(c.fn->held_()[8]); const double thin2_101048 = num(c.fn->held_()[9]); const Value smear_101047 = c.fn->held_()[10]; const Value FIN_100977 = c.fn->held_()[11];  Value y_101056 = c[0]; Value l_101057 = c[1]; 
(void)({ const Value t244960 = (truthy(ve_101011) ? ({ const Value t244959[] = {get(get(ve_101011, NM(1130), SITE(156437)), NM(36), SITE(156438)), Value((truthy(l_101057) ? 0.45 : 0.7))}; call(G.css2_1896, undefined, t244959, uint32_t(2)); }) : (truthy(l_101057) ? TX(666) : TX(5172))); set(x_100973, NM(27), t244960, SITE(156439)); t244960; });
if (!truthy(plain11_101051)) {
(void)({ const Value t244961 = x_100973; ({ const Value t244962[] = {Value(Jmax(0.0, f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005))), y_101056, Value(({ double t244963 = Jmin(num(w_100974), f17165(end_100978, eye4_101006, k_101005)); (t244963 - Jmax(0.0, f17165(Value((-G.BACK4_4747)), eye4_101006, k_101005))); })), Value(1.0)}; invoke(t244961, NM(46), SITE(156440), t244962, uint32_t(4)); }); });
}
if ((((f17165(Value((-7.0)), eye4_101006, k_101005) > 0.0) && !truthy(({ const Value t244970 = ({ Value t244965; t244965 = get(({ const Value t244966 = ve_101011; if (t244966.none()) goto L244964; get(t244966, NM(392), SITE(156441)); }), NM(1936), SITE(156442)); L244964: t244965; }); truthy(t244970) ? t244970 : Value(equal(({ Value t244968; t244968 = get(({ const Value t244969 = ve_101011; if (t244969.none()) goto L244967; get(t244969, NM(392), SITE(156443)); }), NM(1937), SITE(156444)); L244967: t244968; }), Value(0.0))); }))) && !less(({ Value t244972; t244972 = ({ const Value t244974 = ({ const Value t244973 = ve_101011; if (t244973.none()) goto L244971; get(t244973, NM(151), SITE(156445)); }); if (t244974.none()) goto L244971; get(t244974, NM(1307), SITE(156446)); }); L244971: t244972; }), Value(0.15), 1))) {
{
(void)({ const Value t244975 = TX(13925); set(x_100973, NM(27), t244975, SITE(156447)); t244975; });
(void)({ const Value t244976 = x_100973; ({ const Value t244977[] = {Value(f17165(Value((-13.0)), eye4_101006, k_101005)), add(y_101056, Value(1.0)), Value((6.0 * k_101005)), Value(3.0)}; invoke(t244976, NM(46), SITE(156448), t244977, uint32_t(4)); }); });
{ double q2_101058 = 0.0;
for (; (q2_101058 < 4.0); (q2_101058 = (q2_101058 + 1.0))) {
{
(void)({ const Value t244979 = TX(13926); set(x_100973, NM(27), t244979, SITE(156449)); t244979; });
(void)({ const Value t244980 = x_100973; ({ const Value t244981[] = {Value(f17165(Value(((-12.6) + (q2_101058 * 1.5))), eye4_101006, k_101005)), add(y_101056, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_101058) & i32(1.0)))) * k_101005)), Value(1.0)}; invoke(t244980, NM(46), SITE(156450), t244981, uint32_t(4)); }); });
}
} }
}
}
{ double m3_101059 = m0_101050;
for (; ({ double t244983 = m3_101059; (t244983 < ((eye4_101006 + (num(w_100974) / k_101005)) + 5.0)); }); (void)(m3_101059 = (m3_101059 + 5.0))) {
if ((({ double t244984 = m3_101059; (t244984 >= (-G.BACK4_4747)); }) && less(Value(m3_101059), end_100978, 2))) {
{
bool big3_101060 = (Jmod(m3_101059, 20.0) == 0.0);
(void)({ const Value t244986 = (truthy(ve_101011) ? ({ const Value t244985[] = {get(get(ve_101011, NM(1130), SITE(156451)), NM(36), SITE(156452)), Value((big3_101060 ? 0.9 : 0.4))}; call(G.css2_1896, undefined, t244985, uint32_t(2)); }) : (big3_101060 ? TX(2692) : TX(666))); set(x_100973, NM(27), t244986, SITE(156453)); t244986; });
(void)({ const double t244987 = thin2_101048; set(x_100973, NM(30), Value(t244987), SITE(156454)); t244987; });
if (!truthy(plain11_101051)) {
(void)({ const Value t244988 = x_100973; ({ const Value t244989[] = {Value(({ double t244990 = f17165(Value(m3_101059), eye4_101006, k_101005); (t244990 - (num(smear_101047) / 2.0)); })), add(y_101056, Value(1.0)), add(Value(1.0), smear_101047), Value((big3_101060 ? 7.0 : 4.0))}; invoke(t244988, NM(46), SITE(156455), t244989, uint32_t(4)); }); });
}
(void)({ const double t244991 = 1.0; set(x_100973, NM(30), Value(t244991), SITE(156456)); t244991; });
if (truthy(({ const bool t244993 = (((big3_101060 && (Jmod(m3_101059, 100.0) == 0.0)) && (m3_101059 > 0.0)) && ({ double t244992 = m3_101059; (t244992 < (num(FIN_100977) - 4.0)); })); !t244993 ? Value(t244993) : l_101057; }))) {
{
(void)({ const Value t244995 = ({ const Value t244994[] = {Value(11.0)}; call(G.F_31, undefined, t244994, uint32_t(1)); }); set(x_100973, NM(26), t244995, SITE(156457)); t244995; });
if (truthy(ve_101011)) {
(void)({ const Value t244996 = ve_101011; ({ const Value t244997[] = {x_100973, add(Value(m3_101059), TX(1843)), Value((f17165(Value(m3_101059), eye4_101006, k_101005) + 4.0)), Value((num(y_101056) - 4.0)), get(G.C_30, NM(572), SITE(156458))}; invoke(t244996, NM(39), SITE(156459), t244997, uint32_t(5)); }); });
} else {
{
(void)({ const Value t244998 = get(G.C_30, NM(280), SITE(156460)); set(x_100973, NM(27), t244998, SITE(156461)); t244998; });
(void)({ const Value t244999 = x_100973; ({ const Value t245000[] = {add(Value(m3_101059), TX(1843)), Value((f17165(Value(m3_101059), eye4_101006, k_101005) + 4.0)), Value((num(y_101056) - 4.0))}; invoke(t244999, NM(33), SITE(156462), t245000, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// gate3 147856
Value f17168(Value m3_101061, Value c2_101062, Value name_101063, Value dash_101064, Value X_101007, Value w_100974, Value x_100973, Value sky2_100995, Value ve_101011, double foot8_101049, Value wide4_100981, Value h4_100975, Value lane3_101009, Value f3_100980, Value t_100970, double eye4_101006, double k_101005) { Globals& G = *now_; 
double p_101065 = f17165(m3_101061, eye4_101006, k_101005);
if (((p_101065 < (-60.0)) || less(Value(p_101065), add(w_100974, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t245001 = c2_101062; set(x_100973, NM(179), t245001, SITE(156463)); t245001; });
(void)({ const double t245002 = 1.5; set(x_100973, NM(183), Value(t245002), SITE(156464)); t245002; });
(void)({ const Value t245003 = x_100973; ({ const Value t245004[] = {({ const Value t245005 = dash_101064; truthy(t245005) ? t245005 : Value(array()); })}; invoke(t245003, NM(708), SITE(156465), t245004, uint32_t(1)); }); });
(void)({ const Value t245006 = x_100973; invoke(t245006, NM(180), SITE(156466), nullptr, uint32_t(0)); });
(void)({ const Value t245007 = x_100973; ({ const Value t245008[] = {Value(p_101065), sky2_100995}; invoke(t245007, NM(187), SITE(156467), t245008, uint32_t(2)); }); });
(void)({ const Value t245009 = x_100973; ({ const Value t245010[] = {Value(p_101065), (truthy(ve_101011) ? Value(foot8_101049) : (truthy(wide4_100981) ? Value(Jmin(num(h4_100975), num(add(element(lane3_101009, 1.0), Value(24.0))))) : h4_100975))}; invoke(t245009, NM(186), SITE(156468), t245010, uint32_t(2)); }); });
(void)({ const Value t245011 = x_100973; invoke(t245011, NM(184), SITE(156469), nullptr, uint32_t(0)); });
(void)({ const Value t245012 = x_100973; ({ const Value t245013[] = {Value(array())}; invoke(t245012, NM(708), SITE(156470), t245013, uint32_t(1)); }); });
if (truthy(({ const Value t245016 = ({ const Value t245014 = wide4_100981; !truthy(t245014) ? t245014 : Value((((p_101065 + 5.0) < (num(get(f3_100980, NM(3639), SITE(156471))) - 8.0)) || ((p_101065 + 40.0) > ((num(w_100974) - num(get(f3_100980, NM(3640), SITE(156472)))) + 8.0)))); }); truthy(t245016) ? t245016 : Value(((!truthy(m3_101061) && equal(get(t_100970, NM(1820), SITE(156473)), Value(0.0))) && ({ Value t245015 = get(t_100970, NM(2464), SITE(156474)); !equal(t245015, ({ 0.0; undefined; })); }))); }))) {
return undefined;
}
(void)({ const Value t245018 = ({ const Value t245017[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t245017, uint32_t(2)); }); set(x_100973, NM(26), t245018, SITE(156475)); t245018; });
if (truthy(ve_101011)) {
(void)({ const Value t245019 = ve_101011; ({ const Value t245020[] = {x_100973, name_101063, Value((p_101065 + 5.0)), add(sky2_100995, Value(10.0)), get(G.C_30, NM(39), SITE(156476))}; invoke(t245019, NM(39), SITE(156477), t245020, uint32_t(5)); }); });
} else {
{
(void)({ const Value t245021 = get(G.C_30, NM(572), SITE(156478)); set(x_100973, NM(27), t245021, SITE(156479)); t245021; });
(void)({ const Value t245022 = x_100973; ({ const Value t245023[] = {name_101063, Value((p_101065 + 5.0)), add(sky2_100995, Value(10.0))}; invoke(t245022, NM(33), SITE(156480), t245023, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148346
Value w17196(const Call& c) { (void)c;     Value c2_101227 = c[0]; 
return Value(equal(get(get(c2_101227, NM(1205), SITE(156792)), NM(3647), SITE(156793)), Value(6.0)));
}
// function 148849
Value w17281(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245977 = self; ({ const Value t245978[] = {get(self, NM(141), SITE(157446)), get(self, NM(153), SITE(157447))}; invoke(t245977, NM(2003), SITE(157448), t245978, uint32_t(2)); }); });
}
// wetShare 148909
Value w17290(const Call& c) { Globals& G = *now_; (void)c;     Value v_101433 = c[0]; Value h4_101434 = c[1]; 
double mm_101435 = Jmin(60.0, num(h4_101434)); double vf_101436 = (22.2 * Jpow((Jmax(mm_101435, 0.3) / 7.0), (-0.259))); double swim2_101437 = ({ Value t246038 = ({ const Value t246036[] = {Value(mm_101435), Value(0.6), Value(1.8)}; call(G.ease_259, undefined, t246036, uint32_t(3)); }); (num(t246038) * num(({ const Value t246037[] = {v_101433, Value((0.66 * vf_101436)), Value((1.21 * vf_101436))}; call(G.ease_259, undefined, t246037, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_101435)) * Jmin(num(v_101433), 36.0)) / 36.0)) * (1.0 - ({ double t246040 = (0.09 * num(({ const Value t246039[] = {Value(mm_101435), Value(1.0), Value(2.5)}; call(G.ease_259, undefined, t246039, uint32_t(3)); }))); (t246040 * Jmin(1.0, (num(v_101433) / 14.0))); }))) * (1.0 - (0.9 * swim2_101437))));
}
// m3 148976
double f17296(double p_101456, double q2_101457) { 
return (((p_101456 > 0.0) && (q2_101457 > 0.0)) ? Jmin(Jmin(((p_101456 + q2_101457) / 2.0), (3.0 * p_101456)), (3.0 * q2_101457)) : 0.0);
}
// function 149748
Value w17348(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_101603 = c.fn->held_()[0];  Value e_101615 = c[0]; 
return Value((((({ Value t246940 = get(e_101615, NM(595), SITE(158317)); less(t246940, Value((0.36 + (0.7 * num(get(self, NM(595), SITE(158318)))))), 2); }) && less(get(e_101615, NM(198), SITE(158319)), Value(0.0), 1)) && ({ Value t246941 = get(e_101615, NM(198), SITE(158320)); less(t246941, add(S37_101603, Value(1.0)), 2); })) && ({ double t246945 = ({ Value t246944 = get(self, NM(362), SITE(158321)); (num(t246944) - num(({ const Value t246943 = ({ Value t246942 = get(self, NM(2956), SITE(158322)); element(t246942, get(e_101615, NM(50), SITE(158323))); }); !t246943.none() ? t246943 : Value((-99.0)); }))); }); (t246945 > (G.AGAIN_4821 / 2.0)); })));
}
// quiet 149853
Value w17372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_101683 = c[0]; Value s2_101684 = c[1]; Value t247158 = c[2]; if (t247158.undef()) t247158 = Value(0.0); Value older_101685 = t247158; 
for (Walk t247159(({ Arr* t247160 = array(1); spread(t247160, get(self, NM(1396), SITE(158561))); Value{t247160}; })); t247159.next();) { Value v_101686 = t247159.now();
if (((less(get(v_101686, NM(3719), SITE(158562)), below5_101683, 2) && less(Value(({ Value t247161 = get(self, NM(153), SITE(158563)); (num(t247161) - num(get(v_101686, NM(131), SITE(158564)))); })), older_101685, 3)) && (!equal(get(v_101686, NM(2171), SITE(158565)), TX(14115)) || less(below5_101683, Value(2.0), 1)))) {
(void)({ const Value t247162 = self; ({ const Value t247163[] = {v_101686, s2_101684}; invoke(t247162, NM(1057), SITE(158566), t247163, uint32_t(2)); }); });
}
}
(void)({ const Value t247166 = ({ const Value t247164 = get(self, NM(474), SITE(158567)); ({ const Value t247165[] = {Value(function(w17373, "", 1, {below5_101683}, 2))}; invoke(t247164, NM(53), SITE(158568), t247165, uint32_t(1)); }); }); set(self, NM(474), t247166, SITE(158569)); t247166; });
return undefined;
}
// function 149985
Value w17391(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101737 = c[0]; 
return ({ const Value t247355 = b_101737; !truthy(t247355) ? t247355 : ({ const Value t247354[] = {Value(function(w17392, "", 2, {b_101737, self}, 2))}; construct(global(NM(3029), SITE(158757)), t247354, uint32_t(1)); }); });
}
// function 150180
Value w17430(const Call& c) { Globals& G = *now_; (void)c;     Value e_101828 = c[0]; 
return Value(({ double t247768 = ({ double t247766 = ({ Value t247763 = ({ Value t247760 = ({ const Value t247757[] = {e_101828, TX(2097)}; call(G.at13_4830, undefined, t247757, uint32_t(2)); }); add(t247760, Value(({ double t247759 = (0.6 * num(({ const Value t247758[] = {e_101828, TX(14142), TX(198)}; call(G.at13_4830, undefined, t247758, uint32_t(3)); }))); (t247759 * num(get(e_101828, NM(1657), SITE(159091)))); }))); }); (num(t247763) * num(({ Value t247762 = ({ double t247761 = (num(get(e_101828, NM(3774), SITE(159092))) * 1.2); add(Value(t247761), get(e_101828, NM(352), SITE(159093))); }); add(t247762, Value((0.25 * num(get(e_101828, NM(293), SITE(159094)))))); }))); }); (t247766 * num(({ const Value t247764 = e_101828; ({ const Value t247765[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t247764, NM(422), SITE(159095), t247765, uint32_t(3)); }); }))); }); (t247768 * num(({ const Value t247767[] = {get(e_101828, NM(135), SITE(159096)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t247767, uint32_t(3)); }))); }));
}
// function 150188
Value w17438(const Call& c) { (void)c;     Value e_101836 = c[0]; 
return Value(({ double t247843 = ({ double t247842 = ({ Value t247839 = ({ const Value t247835 = e_101836; ({ const Value t247836[] = {TX(1934)}; invoke(t247835, NM(54), SITE(159128), t247836, uint32_t(1)); }); }); (num(t247839) * num(({ const Value t247837 = e_101836; ({ const Value t247838[] = {Value(0.0), Value(5.0)}; invoke(t247837, NM(405), SITE(159129), t247838, uint32_t(2)); }); }))); }); (t247842 * (0.35 + (0.4 * num(({ const Value t247840 = e_101836; ({ const Value t247841[] = {Value(255.0), Value(310.0)}; invoke(t247840, NM(422), SITE(159130), t247841, uint32_t(2)); }); }))))); }); (t247843 * double(less(get(e_101836, NM(203), SITE(159131)), Value(1700.0), 0))); }));
}
// function 150262
Value w17506(const Call& c) { (void)c;     Value e_101904 = c[0]; 
return Value(({ Value t248304 = ({ Value t248300 = ({ const Value t248296 = e_101904; ({ const Value t248297[] = {TX(3405), TX(66)}; invoke(t248296, NM(54), SITE(159353), t248297, uint32_t(2)); }); }); add(t248300, Value((0.4 * num(({ const Value t248298 = e_101904; ({ const Value t248299[] = {TX(214)}; invoke(t248298, NM(54), SITE(159354), t248299, uint32_t(1)); }); }))))); }); (num(t248304) * num(({ Value t248303 = ({ Value t248302 = ({ Value t248301 = get(e_101904, NM(3773), SITE(159355)); add(t248301, get(e_101904, NM(3774), SITE(159356))); }); add(t248302, Value((0.35 * num(get(e_101904, NM(352), SITE(159357)))))); }); add(t248303, Value((0.15 * num(get(e_101904, NM(293), SITE(159358)))))); }))); }));
}
// function 150342
Value w17581(const Call& c) { Globals& G = *now_; (void)c;     Value e_101979 = c[0]; 
return Value(({ double t248909 = ({ Value t248907 = ({ Value t248905 = ({ Value t248903 = ({ const Value t248900[] = {e_101979, TX(1989)}; call(G.at13_4830, undefined, t248900, uint32_t(2)); }); add(t248903, ({ const Value t248901 = e_101979; ({ const Value t248902[] = {TX(7812), Value(5000.0)}; invoke(t248901, NM(2268), SITE(159623), t248902, uint32_t(2)); }); })); }); add(t248905, Value((equal(get(e_101979, NM(79), SITE(159624)), TX(36)) ? (0.4 * num(({ const Value t248904[] = {e_101979, TX(6627), TX(8133)}; call(G.at13_4830, undefined, t248904, uint32_t(3)); }))) : 0.0))); }); (num(t248907) * num(({ const Value t248906[] = {e_101979}; call(G.week_4832, undefined, t248906, uint32_t(1)); }))); }); (t248909 * num(({ const Value t248908[] = {e_101979, Value(11.0), Value(15.5)}; call(G.hours_4831, undefined, t248908, uint32_t(3)); }))); }));
}
// function 150391
Value w17620(const Call& c) { (void)c;     Value e_102021 = c[0]; 
return Value(1.0);
}
// function 150459
Value w17639(const Call& c) { (void)c;     Value e_102045 = c[0]; 
return Value((({ double t249106 = ({ Value t249103 = ({ const Value t249099 = e_102045; ({ const Value t249100[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249099, NM(54), SITE(159717), t249100, uint32_t(4)); }); }); (num(t249103) * num(({ const Value t249101 = e_102045; ({ const Value t249102[] = {Value((-3.0)), Value(2.0)}; invoke(t249101, NM(405), SITE(159718), t249102, uint32_t(2)); }); }))); }); (t249106 * num(({ const Value t249104 = e_102045; ({ const Value t249105[] = {Value(55.0), Value(250.0)}; invoke(t249104, NM(422), SITE(159719), t249105, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150485
Value w17665(const Call& c) { (void)c;     Value e_102071 = c[0]; 
return Value(({ double t249315 = ({ double t249314 = ({ Value t249311 = ({ const Value t249307 = e_102071; ({ const Value t249308[] = {TX(14144), TX(1882)}; invoke(t249307, NM(54), SITE(159823), t249308, uint32_t(2)); }); }); (num(t249311) * num(({ const Value t249309 = e_102071; ({ const Value t249310[] = {Value(1.0), Value(8.0)}; invoke(t249309, NM(405), SITE(159824), t249310, uint32_t(2)); }); }))); }); (t249314 * num(({ const Value t249312 = e_102071; ({ const Value t249313[] = {Value(150.0), Value(270.0)}; invoke(t249312, NM(422), SITE(159825), t249313, uint32_t(2)); }); }))); }); (t249315 * (truthy(get(e_102071, NM(1794), SITE(159826))) ? 0.02 : 0.09)); }));
}
// function 150548
Value w17723(const Call& c) { (void)c;     Value e_102129 = c[0]; 
return Value((({ Value t249681 = ({ const Value t249678 = e_102129; ({ const Value t249679[] = {TX(61), TX(214)}; invoke(t249678, NM(54), SITE(160037), t249679, uint32_t(2)); }); }); (num(t249681) * num(({ Value t249680 = get(e_102129, NM(293), SITE(160038)); add(t249680, get(e_102129, NM(3774), SITE(160039))); }))); }) * 0.4));
}
// function 150561
Value w17735(const Call& c) { (void)c;     Value e_102141 = c[0]; 
return Value(({ double t249779 = ({ double t249777 = (0.15 + (0.8 * num(({ const Value t249773 = e_102141; ({ const Value t249774[] = {Value(1500.0)}; invoke(t249773, NM(218), SITE(160087), t249774, uint32_t(1)); }); })))); (t249777 * num(({ const Value t249775 = e_102141; ({ const Value t249776[] = {TX(214), TX(61), TX(3405)}; invoke(t249775, NM(54), SITE(160088), t249776, uint32_t(3)); }); }))); }); (t249779 * ({ double t249778 = (0.5 + (0.6 * num(get(e_102141, NM(3774), SITE(160089))))); (t249778 + (0.3 * num(get(e_102141, NM(352), SITE(160090))))); })); }));
}
// function 150571
Value w17744(const Call& c) { (void)c;     Value e_102150 = c[0]; 
return Value((({ Value t249838 = ({ const Value t249834 = e_102150; ({ const Value t249835[] = {TX(233), TX(14151), TX(61)}; invoke(t249834, NM(54), SITE(160120), t249835, uint32_t(3)); }); }); (num(t249838) * num(({ const Value t249836 = e_102150; ({ const Value t249837[] = {Value(0.0), Value(5.0)}; invoke(t249836, NM(405), SITE(160121), t249837, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150582
Value w17756(const Call& c) { (void)c;     Value e_102162 = c[0]; 
return Value((truthy(({ const Value t249932 = e_102162; ({ const Value t249933[] = {TX(187)}; invoke(t249932, NM(54), SITE(160173), t249933, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 150586
Value w17769(const Call& c) { (void)c;     Value e_102175 = c[0]; 
return ({ const Value t250026 = e_102175; ({ const Value t250027[] = {TX(233)}; invoke(t250026, NM(54), SITE(160224), t250027, uint32_t(1)); }); });
}
// constructor 151294
Value w17861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102513 = c[0]; Value t251311 = c[1]; if (t251311.undef()) t251311 = Value(object()); const Value t251312 = t251311; needObject(t251312); Value t251313 = get(t251312, NM(1306), SITE(161419)); if (t251313.undef()) t251313 = get(global(NM(14), SITE(161420)), NM(1306), SITE(161421)); Value random_102514 = t251313; Value t251314 = get(t251312, NM(1993), SITE(161422)); if (t251314.undef()) t251314 = null; Value log_102515 = t251314; 
(void)({ const Value t251315 = host4_102513; set(self, NM(203), t251315, SITE(161423)); t251315; });
(void)({ const Value t251316 = random_102514; set(self, NM(1305), t251316, SITE(161424)); t251316; });
(void)({ const Value t251317 = log_102515; set(self, NM(1993), t251317, SITE(161425)); t251317; });
(void)({ const Value t251318 = Value(object()); set(self, NM(3687), t251318, SITE(161426)); t251318; });
(void)({ const Value t251319 = Value(object()); set(self, NM(3816), t251319, SITE(161427)); t251319; });
(void)({ const Value t251320 = construct(global(NM(423), SITE(161428)), nullptr, uint32_t(0)); set(self, NM(3035), t251320, SITE(161429)); t251320; });
(void)({ const Value t251321 = null; set(self, NM(79), t251321, SITE(161430)); t251321; });
(void)({ const double t251322 = 0.8; set(self, NM(2400), Value(t251322), SITE(161431)); t251322; });
(void)({ const double t251323 = 0.8; set(self, NM(150), Value(t251323), SITE(161432)); t251323; });
(void)({ const double t251324 = 1.0; set(self, NM(2398), Value(t251324), SITE(161433)); t251324; });
(void)({ const double t251325 = 0.0; set(self, NM(881), Value(t251325), SITE(161434)); t251325; });
(void)({ const double t251326 = 0.0; set(self, NM(153), Value(t251326), SITE(161435)); t251326; });
(void)({ const Value t251327 = null; set(self, NM(1311), t251327, SITE(161436)); t251327; });
(void)({ const Value t251328 = Value(array()); set(self, NM(1396), t251328, SITE(161437)); t251328; });
(void)({ const Value t251329 = Value(array()); set(self, NM(474), t251329, SITE(161438)); t251329; });
(void)({ const Value t251330 = Value(object()); set(self, NM(316), t251330, SITE(161439)); t251330; });
(void)({ const Value t251331 = Value(object()); set(self, NM(487), t251331, SITE(161440)); t251331; });
(void)({ const double t251332 = 0.0; set(self, NM(218), Value(t251332), SITE(161441)); t251332; });
(void)({ const double t251333 = 0.0; set(self, NM(1907), Value(t251333), SITE(161442)); t251333; });
(void)({ const double t251334 = 0.0; set(self, NM(134), Value(t251334), SITE(161443)); t251334; });
(void)({ const double t251335 = (-9.0); set(self, NM(3016), Value(t251335), SITE(161444)); t251335; });
(void)({ const Value t251336 = Value(array()); set(self, NM(3817), t251336, SITE(161445)); t251336; });
(void)({ const Value t251337 = construct(global(NM(423), SITE(161446)), nullptr, uint32_t(0)); set(self, NM(1431), t251337, SITE(161447)); t251337; });
(void)({ const Value t251338 = null; set(self, NM(3818), t251338, SITE(161448)); t251338; });
(void)({ const Value t251339 = null; set(self, NM(577), t251339, SITE(161449)); t251339; });
(void)({ const Value t251340 = construct(global(NM(423), SITE(161450)), nullptr, uint32_t(0)); set(self, NM(3819), t251340, SITE(161451)); t251340; });
(void)({ const Value t251343 = ({ const Value t251341[] = {made(SHAPE(2389), {Value(function(w17862, "takes", 1, {self}, 2)), Value(function(w17863, "long", 1, {self}, 2)), Value(function(w17864, "sounding", 0, {self}, 2)), Value(function(w17867, "play", 1, {self}, 2)), Value(function(w17868, "stop", 2, {self}, 2)), Value(function(w17869, "warm", 1, {self}, 2)), Value(function(w17870, "cue", 3, {self}, 2))}), made(SHAPE(2390), {random_102514, ({ const Value t251342 = log_102515; !truthy(t251342) ? t251342 : Value(function(w17871, "", 1, {log_102515}, 2)); })})}; construct(G.Surround_4861, t251341, uint32_t(2)); }); set(self, NM(3820), t251343, SITE(161452)); t251343; });
return self;
}
// function 151497
Value w17888(const Call& c) { (void)c;   const Value name_102610 = c.fn->held_()[0];  Value k_102612 = c[0]; 
return ({ const bool t251739 = equal(k_102612, name_102610); t251739 ? Value(t251739) : ({ const Value t251738 = ({ const Value t251732 = k_102612; ({ const Value t251733[] = {name_102610}; invoke(t251732, NM(380), SITE(161791), t251733, uint32_t(1)); }); }); !truthy(t251738) ? t251738 : ({ const Value t251734 = regex(TX(14231), ""); ({ const Value t251735[] = {({ const Value t251736 = k_102612; ({ const Value t251737[] = {lengthOf(name_102610, SITE(161792))}; invoke(t251736, NM(232), SITE(161793), t251737, uint32_t(1)); }); })}; invoke(t251734, NM(231), SITE(161794), t251735, uint32_t(1)); }); }); }); });
}
// function 151688
Value w17907(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value a2_102685 = c[0]; Value b_102686 = c[1]; 
return Value(({ Value t252012 = element(element(H6_102668, b_102686), 1.0); (num(t252012) - num(element(element(H6_102668, a2_102685), 1.0))); }));
}
// cue 151743
Value w17915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102701 = c[0]; Value wait_102702 = c[1]; Value dB_102703 = c[2]; Value t252069 = c[3]; if (t252069.undef()) t252069 = Value(object()); const Value t252070 = t252069; needObject(t252070); Value t252071 = get(t252070, NM(896), SITE(162115)); if (t252071.undef()) t252071 = Value(0.0); Value pan3_102704 = t252071; Value t252072 = get(t252070, NM(363), SITE(162116)); if (t252072.undef()) t252072 = Value(0.0); Value far7_102705 = t252072; Value t252073 = get(t252070, NM(1627), SITE(162117)); if (t252073.undef()) t252073 = null; Value rate_102706 = t252073; Value t252074 = get(t252070, NM(2171), SITE(162118)); if (t252074.undef()) t252074 = TX(2); Value group8_102707 = t252074; Value t252075 = get(t252070, NM(3719), SITE(162119)); if (t252075.undef()) t252075 = Value(1.0); Value pri_102708 = t252075; Value t252076 = get(t252070, NM(248), SITE(162120)); if (t252076.undef()) t252076 = Value(0.0); Value d_102709 = t252076; Value t252077 = get(t252070, NM(465), SITE(162121)); if (t252077.undef()) t252077 = Value(0.0); Value bend3_102710 = t252077; Value t252078 = get(t252070, NM(2401), SITE(162122)); if (t252078.undef()) t252078 = Value(false); Value radio3_102711 = t252078; 
if ((!truthy(element(get(self, NM(3687), SITE(162123)), k_102701)) || less(get(self, NM(150), SITE(162124)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t252079 = get(self, NM(474), SITE(162125)); ({ const Value t252080[] = {made(SHAPE(2410), {k_102701, add(get(self, NM(153), SITE(162126)), wait_102702), dB_102703, ({ const Value t252081[] = {pan3_102704, Value((-1.0)), Value(1.0)}; call(G.lim5_4862, undefined, t252081, uint32_t(3)); }), far7_102705, ({ const Value t252083 = rate_102706; !t252083.none() ? t252083 : Value((0.985 + (0.03 * num(({ const Value t252082 = self; invoke(t252082, NM(1305), SITE(162127), nullptr, uint32_t(0)); }))))); }), group8_102707, pri_102708, d_102709, bend3_102710, radio3_102711})}; invoke(t252079, NM(2), SITE(162128), t252080, uint32_t(1)); }); });
if (truthy(({ const Value t252085 = ({ const Value t252084 = self; invoke(t252084, NM(3739), SITE(162129), nullptr, uint32_t(0)); }); !truthy(t252085) ? t252085 : Value(equal(get(get(get(self, NM(203), SITE(162130)), NM(2070), SITE(162131)), NM(550), SITE(162132)), TX(14137))); }))) {
(void)({ const Value t252086 = self; ({ const Value t252087[] = {k_102701}; invoke(t252086, NM(1244), SITE(162133), t252087, uint32_t(1)); }); });
}
return undefined;
}
// function 151831
Value w17926(const Call& c) { (void)c;     Value r_102739 = c[0]; 
return (truthy(get(r_102739, NM(1251), SITE(162264))) ? ({ const Value t252213 = r_102739; invoke(t252213, NM(3740), SITE(162263), nullptr, uint32_t(0)); }) : null);
}
// gain2 152271
Value f17967(Value c2_102922) { 
Value g2_102956 = ({ const Value t252897 = c2_102922; invoke(t252897, NM(3753), SITE(162919), nullptr, uint32_t(0)); });
(void)({ const double t252898 = 0.0; set(get(g2_102956, NM(790), SITE(162920)), NM(527), Value(t252898), SITE(162921)); t252898; });
return g2_102956;
}
// side7 152545
Value f17997(Value n4_103063, Value p_103064, Value c2_103048) { 
if (!truthy(get(c2_103048, NM(3763), SITE(163299)))) {
return n4_103063;
}
Value s2_103065 = ({ const Value t253268 = c2_103048; invoke(t253268, NM(3763), SITE(163300), nullptr, uint32_t(0)); });
(void)({ const Value t253269 = p_103064; set(get(s2_103065, NM(896), SITE(163301)), NM(527), t253269, SITE(163302)); t253269; });
(void)({ const Value t253270 = n4_103063; ({ const Value t253271[] = {s2_103065}; invoke(t253270, NM(3745), SITE(163303), t253271, uint32_t(1)); }); });
return s2_103065;
}
// second 152658
Value w18010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253369 = ({ const Value t253367 = global(NM(51), SITE(163394)); ({ const Value t253368[] = {get(self, NM(577), SITE(163395))}; invoke(t253367, NM(469), SITE(163396), t253368, uint32_t(1)); }); }); ({ const Value t253370[] = {Value(function(w18011, "", 1, {}, 2))}; invoke(t253369, NM(381), SITE(163397), t253370, uint32_t(1)); }); });
}
// box10 153353
Value f18143(Value a2_103521, Value b_103522, Value c2_103523, Value d_103524, Value f3_103525, Value s3_103526, Value lw_103527, Value r_103528, Value x_103499) { Globals& G = *now_; if (missing(s3_103526)) s3_103526 = G.INK8_4908; if (missing(lw_103527)) lw_103527 = Value(1.0); if (missing(r_103528)) r_103528 = Value(1.5); 
(void)({ const Value t254837 = x_103499; invoke(t254837, NM(180), SITE(164586), nullptr, uint32_t(0)); });
if (truthy(get(x_103499, NM(1544), SITE(164587)))) { (void)({ const Value t254838 = x_103499; ({ const Value t254839[] = {a2_103521, b_103522, c2_103523, d_103524, r_103528}; invoke(t254838, NM(1544), SITE(164588), t254839, uint32_t(5)); }); });
 } else { (void)({ const Value t254840 = x_103499; ({ const Value t254841[] = {a2_103521, b_103522, c2_103523, d_103524}; invoke(t254840, NM(245), SITE(164589), t254841, uint32_t(4)); }); });
 }
if (truthy(f3_103525)) {
{
(void)({ const Value t254842 = f3_103525; set(x_103499, NM(27), t254842, SITE(164590)); t254842; });
(void)({ const Value t254843 = x_103499; invoke(t254843, NM(182), SITE(164591), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_103526)) {
{
(void)({ const Value t254844 = s3_103526; set(x_103499, NM(179), t254844, SITE(164592)); t254844; });
(void)({ const Value t254845 = lw_103527; set(x_103499, NM(183), t254845, SITE(164593)); t254845; });
(void)({ const Value t254846 = x_103499; invoke(t254846, NM(184), SITE(164594), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w18143(const Call& c) { (void)c; const Value x_103499 = c.fn->held_()[0]; return Value(f18143(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_103499)); }
// PX 154448
Value f18223(Value X_103981, Value z_103982, Value b_103941, Value at15_103946, Value own9_103958, double f3_103955, double dz_103956) { 
return ({ Value t256166 = ({ Value t256164 = get(b_103941, NM(7), SITE(165722)); add(t256164, Value((num(get(b_103941, NM(4), SITE(165723))) * num(at15_103946)))); }); add(t256166, Value(({ double t256165 = ((num(X_103981) - num(own9_103958)) * f3_103955); (t256165 / num(add(z_103982, Value(dz_103956)))); }))); });
}
Value w18223(const Call& c) { (void)c; const Value b_103941 = c.fn->held_()[0]; const Value at15_103946 = c.fn->held_()[1]; const Value own9_103958 = c.fn->held_()[2]; const double f3_103955 = num(c.fn->held_()[3]); const double dz_103956 = num(c.fn->held_()[4]); return Value(f18223(c[0], c[1], b_103941, at15_103946, own9_103958, f3_103955, dz_103956)); }
// function 154624
Value w18244(const Call& c) { (void)c;   const Value c2_104054 = c.fn->held_()[0]; const Value X_104063 = c.fn->held_()[1]; const Value y_104051 = c.fn->held_()[2]; const double m3_104062 = num(c.fn->held_()[3]); const Value box10_104055 = c.fn->held_()[4]; const Value s2_104059 = c.fn->held_()[5];  const Value t256479 = listOf(c[0]); Value a2_104140 = element(t256479, 0.0); Value h4_104141 = element(t256479, 1.0); Value i_104142 = c[1]; 
return (truthy(i_104142) ? ({ const Value t256480 = c2_104054; ({ const Value t256481[] = {f18234(a2_104140, box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(h4_104141) * m3_104062)))}; invoke(t256480, NM(186), SITE(165959), t256481, uint32_t(2)); }); }) : ({ const Value t256482 = c2_104054; ({ const Value t256483[] = {f18234(a2_104140, box10_104055, s2_104059, m3_104062), Value((num(y_104051) - (num(h4_104141) * m3_104062)))}; invoke(t256482, NM(187), SITE(165960), t256483, uint32_t(2)); }); }));
}
// stop2 155597
Value w18342(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value again4_104714 = c.fn->held_()[0]; const Value foot8_104709 = c.fn->held_()[1];   
(void)({ const Value t257876 = self; invoke(t257876, NM(199), SITE(167247), nullptr, uint32_t(0)); });
return ((less(again4_104714, Value(0.0), 1) && less(foot8_104709, Value(0.05), 0)) ? made(SHAPE(2475), {Value(0.0), Value(0.0), Value(false), listed({TX(4804)}), again4_104714}) : null);
}
// floor 156569
Value w18436(const Call& c) { (void)c;   const Value f3_105044 = c.fn->held_()[0];   
return Value((truthy(get(f3_105044, NM(2050), SITE(169651))) ? 0.797 : 0.715));
}
// function 156993
Value w18489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_105313 = c[0]; 
if ((equal(get(e_105313, NM(3950), SITE(169781)), null) || equal(get(e_105313, NM(3951), SITE(169782)), null))) {
return undefined;
}
(void)({ const Value t259969 = TX(2490); set(self, NM(550), t259969, SITE(169783)); t259969; });
(void)({ const Value t259970 = self; ({ const Value t259971[] = {Value(({ Value t259977 = get(e_105313, NM(3950), SITE(169784)); Value t259978 = get(e_105313, NM(3951), SITE(169785)); f5156(t259977, t259978, ({ const Value t259976 = ({ const Value t259975 = ({ Value t259973; t259973 = ({ const Value t259974 = get(global(NM(2033), SITE(169786)), NM(3952), SITE(169787)); if (t259974.none()) goto L259972; get(t259974, NM(2491), SITE(169788)); }); L259972: t259973; }); !t259975.none() ? t259975 : Value(Jmod(num(add(get(global(NM(2259), SITE(169789)), NM(3952), SITE(169790)), Value(360.0))), 360.0)); }); !t259976.none() ? t259976 : Value(0.0); })); })), ({ const Value t259979 = global(NM(576), SITE(169791)); invoke(t259979, NM(577), SITE(169792), nullptr, uint32_t(0)); })}; invoke(t259970, NM(424), SITE(169793), t259971, uint32_t(2)); }); });
return undefined;
}
// pic2 157303
Value w18510(const Call& c) { (void)c;     Value n3_105461 = c[0]; Value name_105462 = c[1]; Value t260265 = c[2]; if (t260265.undef()) t260265 = TX(2); Value more8_105463 = t260265; 
return glue({TX(14442), n3_105461, TX(14443), (truthy(name_105462) ? glue({TX(14444), name_105462, TX(14445)}) : TX(2)), more8_105463, TX(14446)});
}
// constructor 157307
Value w18514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_105467 = c[0]; Value o_105468 = c[1]; 
Box* loop2_105475 = box();
(void)({ const Value t260270 = el2_105467; set(self, NM(350), t260270, SITE(170021)); t260270; });
(void)({ const Value t260271 = o_105468; set(self, NM(143), t260271, SITE(170022)); t260271; });
(void)({ const double t260272 = 0.0; set(self, NM(153), Value(t260272), SITE(170023)); t260272; });
(void)({ const double t260274 = ({ const double t260273 = 0.0; set(self, NM(54), Value(t260273), SITE(170024)); t260273; }); set(self, NM(1985), Value(t260274), SITE(170025)); t260274; });
(void)({ const double t260276 = ({ const double t260275 = 1.0; set(self, NM(7), Value(t260275), SITE(170026)); t260275; }); set(self, NM(549), Value(t260276), SITE(170027)); t260276; });
(void)({ const double t260277 = 0.0; set(self, NM(2716), Value(t260277), SITE(170028)); t260277; });
(void)({ const double t260278 = 0.0; set(self, NM(111), Value(t260278), SITE(170029)); t260278; });
(void)({ const Value t260279 = TX(3243); set(self, NM(1158), t260279, SITE(170030)); t260279; });
(void)({ const Value t260280 = Value(object()); set(self, NM(709), t260280, SITE(170031)); t260280; });
(void)({ const Value t260281 = Value(object()); set(self, NM(3959), t260281, SITE(170032)); t260281; });
(void)({ const Value t260282 = Value(array()); set(self, NM(3164), t260282, SITE(170033)); t260282; });
(void)({ const Value t260283 = construct(G.Beat_242, nullptr, uint32_t(0)); set(self, NM(969), t260283, SITE(170034)); t260283; });
(void)({ const double t260284 = (-99.0); set(self, NM(1234), Value(t260284), SITE(170035)); t260284; });
(void)({ const double t260285 = 0.0; set(self, NM(164), Value(t260285), SITE(170036)); t260285; });
(void)({ const double t260286 = 0.0; set(self, NM(1905), Value(t260286), SITE(170037)); t260286; });
(void)({ const double t260287 = 0.0; set(self, NM(2627), Value(t260287), SITE(170038)); t260287; });
(void)({ const double t260288 = 0.0; set(self, NM(2619), Value(t260288), SITE(170039)); t260288; });
(void)({ const Value t260289 = null; set(self, NM(3960), t260289, SITE(170040)); t260289; });
Value last4_105469 = (truthy(get(o_105468, NM(1313), SITE(170042))) ? glue({TX(14455)}) : glue({TX(14456), (truthy(get(o_105468, NM(1670), SITE(170041))) ? TX(2946) : TX(14457)), TX(4908)}));
(void)({ const Value t260315 = glue({TX(14458), get(G.SAY5_4999, NM(585), SITE(170043)), TX(14459), ({ const Value t260290[] = {Value((-1.0))}; call(G.arrow_5002, undefined, t260290, uint32_t(1)); }), TX(14460), ({ const Value t260291[] = {Value(1.0)}; call(G.arrow_5002, undefined, t260291, uint32_t(1)); }), TX(14461), ({ const Value t260294 = ({ const Value t260292 = G.LANDS7_4994; ({ const Value t260293[] = {Value(function(w18515, "", 1, {o_105468}, 2))}; invoke(t260292, NM(16), SITE(170044), t260293, uint32_t(1)); }); }); ({ const Value t260295[] = {TX(2)}; invoke(t260294, NM(17), SITE(170045), t260295, uint32_t(1)); }); }), TX(14462), ({ const Value t260298 = ({ const Value t260296 = G.VIEWS2_4996; ({ const Value t260297[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t260296, NM(16), SITE(170046), t260297, uint32_t(1)); }); }); ({ const Value t260299[] = {TX(2)}; invoke(t260298, NM(17), SITE(170047), t260299, uint32_t(1)); }); }), TX(14463), ({ const Value t260302 = ({ const Value t260300 = G.DO2_4997; ({ const Value t260301[] = {Value(function(w18517, "", 1, {}, 2))}; invoke(t260300, NM(16), SITE(170048), t260301, uint32_t(1)); }); }); ({ const Value t260303[] = {TX(2)}; invoke(t260302, NM(17), SITE(170049), t260303, uint32_t(1)); }); }), TX(14464), (truthy(get(o_105468, NM(1313), SITE(170050))) ? TX(14465) : TX(14466)), TX(14467), ({ const Value t260306 = ({ const Value t260304 = G.REAL_4998; ({ const Value t260305[] = {Value(function(w18518, "", 2, {}, 2))}; invoke(t260304, NM(16), SITE(170051), t260305, uint32_t(1)); }); }); ({ const Value t260307[] = {TX(2)}; invoke(t260306, NM(17), SITE(170052), t260307, uint32_t(1)); }); }), TX(14468), ({ const Value t260308 = get(o_105468, NM(2490), SITE(170053)); truthy(t260308) ? t260308 : TX(2); }), TX(14469), last4_105469, (truthy(get(o_105468, NM(1313), SITE(170054))) ? TX(14470) : TX(2)), TX(14471), ({ const Value t260313 = ({ const Value t260311 = ({ const Value t260309 = G.LANDS7_4994; ({ const Value t260310[] = {Value(0.0), Value(G.PAGES_4992)}; invoke(t260309, NM(232), SITE(170055), t260310, uint32_t(2)); }); }); ({ const Value t260312[] = {Value(function(w18519, "", 0, {}, 2))}; invoke(t260311, NM(16), SITE(170056), t260312, uint32_t(1)); }); }); ({ const Value t260314[] = {TX(2)}; invoke(t260313, NM(17), SITE(170057), t260314, uint32_t(1)); }); }), TX(14472)}); set(el2_105467, NM(83), t260315, SITE(170058)); t260315; });

(void)({ const Value t260319 = ({ Arr* t260316 = array(1); spread(t260316, ({ const Value t260317 = el2_105467; ({ const Value t260318[] = {TX(14473)}; invoke(t260317, NM(2441), SITE(170059), t260318, uint32_t(1)); }); })); Value{t260316}; }); set(self, NM(3961), t260319, SITE(170060)); t260319; });
(void)({ const Value t260323 = ({ Arr* t260320 = array(1); spread(t260320, ({ const Value t260321 = el2_105467; ({ const Value t260322[] = {TX(14474)}; invoke(t260321, NM(2441), SITE(170061), t260322, uint32_t(1)); }); })); Value{t260320}; }); set(self, NM(972), t260323, SITE(170062)); t260323; });
(void)({ const Value t260324 = f18520(TX(14475), el2_105467); set(self, NM(160), t260324, SITE(170063)); t260324; });
(void)({ const Value t260327 = ({ const Value t260325 = get(self, NM(160), SITE(170064)); ({ const Value t260326[] = {TX(20), made(SHAPE(2516), {Value(true)})}; invoke(t260325, NM(43), SITE(170065), t260326, uint32_t(2)); }); }); set(self, NM(1316), t260327, SITE(170066)); t260327; });
(void)({ const Value t260328 = f18520(TX(14476), el2_105467); set(self, NM(1108), t260328, SITE(170067)); t260328; });
(void)({ const bool t260329 = false; set(el2_105467, NM(1093), Value(t260329), SITE(170068)); t260329; });
(void)({ Value t260331 = f18520(TX(14477), el2_105467); ({ const Value t260330 = Value(function(w18521, "", 0, {self}, 2)); set(t260331, NM(3656), t260330, SITE(170069)); t260330; }); });
(void)({ Value t260333 = f18520(TX(14478), el2_105467); ({ const Value t260332 = Value(function(w18522, "", 0, {self}, 2)); set(t260333, NM(3656), t260332, SITE(170070)); t260332; }); });
(void)({ Value t260335 = f18520(TX(14479), el2_105467); ({ const Value t260334 = Value(function(w18523, "", 0, {self}, 2)); set(t260335, NM(3656), t260334, SITE(170071)); t260334; }); });
for (Walk t260336(({ const Value t260337 = el2_105467; ({ const Value t260338[] = {TX(14480)}; invoke(t260337, NM(2441), SITE(170072), t260338, uint32_t(1)); }); })); t260336.next();) { Value b_105486 = t260336.now();
(void)({ const Value t260339 = Value(function(w18524, "", 0, {b_105486, self}, 2)); set(b_105486, NM(3656), t260339, SITE(170073)); t260339; });
}
for (Walk t260340(({ const Value t260341 = el2_105467; ({ const Value t260342[] = {TX(14481)}; invoke(t260341, NM(2441), SITE(170074), t260342, uint32_t(1)); }); })); t260340.next();) { Value b_105487 = t260340.now();
(void)({ const Value t260343 = Value(function(w18525, "", 0, {b_105487, self}, 2)); set(b_105487, NM(3656), t260343, SITE(170075)); t260343; });
}
Box* f3_105471 = box(null);
Value down5_105472 = Value(function(w18526, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_105471), 0), self}, 2)); Value move3_105473 = Value(function(w18527, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_105471), 0), el2_105467, self}, 2));
Value up6_105474 = Value(function(w18528, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_105471), 0), self}, 2));
(void)({ const Value t260344 = listed({listed({TX(4876), down5_105472}), listed({TX(4877), move3_105473}), listed({TX(4878), up6_105474}), listed({TX(4879), up6_105474})}); set(self, NM(1144), t260344, SITE(170076)); t260344; });
for (Walk t260345(get(self, NM(1144), SITE(170077))); t260345.next();) { const Value t260346 = listOf(t260345.now()); Value k_105500 = element(t260346, 0.0); Value g_105501 = element(t260346, 1.0);
(void)({ const Value t260347 = el2_105467; ({ const Value t260348[] = {k_105500, g_105501}; invoke(t260347, NM(2422), SITE(170078), t260348, uint32_t(2)); }); });
}
(void)({ const Value t260349 = Value(function(w18530, "", 1, {self}, 2)); set(self, NM(1085), t260349, SITE(170079)); t260349; });
(void)({ const Value t260350 = el2_105467; ({ const Value t260351[] = {TX(4475), get(self, NM(1085), SITE(170080)), Value(true)}; invoke(t260350, NM(2422), SITE(170081), t260351, uint32_t(3)); }); });
for (Walk t260352(({ Arr* t260353 = array(4); t260353->push(TX(2596)); spread(t260353, G.LANDS7_4994); spread(t260353, ({ const Value t260354 = G.VIEWS2_4996; ({ const Value t260355[] = {Value(function(w18531, "", 1, {}, 2))}; invoke(t260354, NM(16), SITE(170082), t260355, uint32_t(1)); }); })); spread(t260353, ({ const Value t260356 = G.DO2_4997; ({ const Value t260357[] = {Value(function(w18532, "", 1, {}, 2))}; invoke(t260356, NM(16), SITE(170083), t260357, uint32_t(1)); }); })); Value{t260353}; })); t260352.next();) { Value n3_105505 = t260352.now();
(void)({ const Value t260358 = self; ({ const Value t260359[] = {n3_105505}; invoke(t260358, NM(1244), SITE(170084), t260359, uint32_t(1)); }); });
}
(void)({ const Value t260360 = self; invoke(t260360, NM(912), SITE(170085), nullptr, uint32_t(0)); });
loop2_105475->v = Value(function(w18533, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_105475), 0), self}, 2));
(void)({ const Value t260361[] = {loop2_105475->v}; call(global(NM(2480), SITE(170086)), undefined, t260361, uint32_t(1)); });
return self;
}
// function 157344
Value w18525(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105487 = c.fn->held_()[0];   
return ({ const Value t260380 = self; ({ const Value t260381[] = {(equal(get(get(b_105487, NM(80), SITE(170098)), NM(204), SITE(170099)), TX(2)) ? null : Value(num(get(get(b_105487, NM(80), SITE(170096)), NM(204), SITE(170097)))))}; invoke(t260380, NM(981), SITE(170100), t260381, uint32_t(1)); }); });
}
// turn 157409
Value w18535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105508 = c[0]; 
if (less(add(get(self, NM(1985), SITE(170168)), d_105508), Value(0.0), 0)) {
return undefined;
}
if (({ Value t260430 = add(get(self, NM(1985), SITE(170169)), d_105508); less(t260430, Value(G.PAGES_4992), 3); })) {
return undefined;
}
(void)({ const Value t260431 = self; ({ const Value t260432[] = {add(get(self, NM(1985), SITE(170170)), d_105508)}; invoke(t260431, NM(1062), SITE(170171), t260432, uint32_t(1)); }); });
return undefined;
}
// function 159716
Value w18885(const Call& c) { (void)c;     Value x_106096 = c[0]; 
return get(get(x_106096, NM(202), SITE(171369)), NM(2083), SITE(171370));
}
// odoCurve 160279
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value i_106239 = c[0]; Value km_106240 = c[1]; 
Value c2_106241 = element(G.CARS4_5070, i_106239); double f3_106242 = (less(get(c2_106241, NM(422), SITE(171515)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_106242 + ((1.0 - f3_106242) * std::exp(({ double t261774 = (-num(km_106240)); (t261774 / num(({ const Value t261773 = ({ Value t261772 = made(SHAPE(2542), {Value(900000.0), Value(40000.0)}); element(t261772, get(c2_106241, NM(57), SITE(171516))); }); truthy(t261773) ? t261773 : Value(100000.0); }))); })))));
}
// function 160367
Value w19007(const Call& c) { (void)c;   const Value id_106320 = c.fn->held_()[0];  Value c2_106321 = c[0]; 
return Value(({ Value t261922 = get(c2_106321, NM(50), SITE(171624)); equal(t261922, Value(num(id_106320))); }));
}
// nameOf 160411
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106331 = c[0]; Value id_106332 = c[1]; 
return ({ const Value t261945 = ({ Value t261943; t261943 = ({ const Value t261944 = element(G.RIVALS_5123, id_106332); if (t261944.none()) goto L261942; get(t261944, NM(146), SITE(171639)); }); L261942: t261943; }); truthy(t261945) ? t261945 : id_106332; });
}
// function 161072
Value w19183(const Call& c) { (void)c;   const Value id_106532 = c.fn->held_()[0];  Value x_106534 = c[0]; 
return Value(({ Value t262342 = get(x_106534, NM(50), SITE(171942)); equal(t262342, Value(num(id_106532))); }));
}
// skyText 161899
Value w19292(const Call& c) { (void)c;     Value e_106837 = c[0]; 
return (equal(({ Value t263542; t263542 = ({ const Value t263543 = get(e_106837, NM(347), SITE(172860)); if (t263543.none()) goto L263541; get(t263543, NM(134), SITE(172861)); }); L263541: t263542; }), TX(3302)) ? TX(15881) : (equal(({ Value t263539; t263539 = ({ const Value t263540 = get(e_106837, NM(347), SITE(172858)); if (t263540.none()) goto L263538; get(t263540, NM(134), SITE(172859)); }); L263538: t263539; }), TX(3303)) ? TX(15882) : TX(2)));
}
// carOf 161904
Value w19295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106843 = c[0]; 
Value e_106844 = get(s2_106843, NM(2113), SITE(172873));
return (equal(get(e_106844, NM(2176), SITE(172877)), TX(3361)) ? get(s2_106843, NM(2105), SITE(172874)) : ({ const Value t263563 = get(e_106844, NM(1054), SITE(172875)); truthy(t263563) ? t263563 : ({ const Value t263562[] = {s2_106843, get(e_106844, NM(2176), SITE(172876))}; call(G.own8_5174, undefined, t263562, uint32_t(2)); }); }));
}
// function 163099
Value w19423(const Call& c) { (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value k_107102 = c.fn->held_()[1];  Value j_107118 = c[0]; 
return Value((((((((!(equal(j_107118, TX(3273)) && (less(get(c2_107101, NM(1917), SITE(174072)), Value(75.0), 1) || less(get(c2_107101, NM(1917), SITE(174073)), Value(0.0), 2))) && !(equal(j_107118, TX(3264)) && less(get(c2_107101, NM(1917), SITE(174074)), Value(90.0), 1))) && !truthy(({ const bool t264775 = equal(j_107118, TX(3263)); !t264775 ? Value(t264775) : ({ const bool t264774 = (less(get(c2_107101, NM(1917), SITE(174075)), Value(45.0), 1) || less(get(k_107102, NM(2094), SITE(174076)), Value(100000.0), 1)); t264774 ? Value(t264774) : get(c2_107101, NM(87), SITE(174077)); }); }))) && !truthy(({ const Value t264778 = get(c2_107101, NM(2039), SITE(174078)); !truthy(t264778) ? t264778 : ({ const Value t264776 = listed({TX(3273), TX(3264)}); ({ const Value t264777[] = {j_107118}; invoke(t264776, NM(306), SITE(174079), t264777, uint32_t(1)); }); }); }))) && !truthy(({ const Value t264781 = get(c2_107101, NM(430), SITE(174080)); !truthy(t264781) ? t264781 : ({ const Value t264779 = listed({TX(3273), TX(3264)}); ({ const Value t264780[] = {j_107118}; invoke(t264779, NM(306), SITE(174081), t264780, uint32_t(1)); }); }); }))) && !(equal(j_107118, TX(60)) && less(get(c2_107101, NM(1924), SITE(174082)), Value(80.0), 1))) && !(equal(j_107118, TX(2801)) && less(get(c2_107101, NM(1999), SITE(174083)), Value(75.0), 1))) && !(equal(j_107118, TX(2799)) && less(get(c2_107101, NM(2001), SITE(174084)), Value(75.0), 1))));
}
// lampOf2 164106
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value t_107440 = c[0]; Value s2_107441 = c[1]; 
return listed({({ const Value t265740 = get(s2_107441, NM(4039), SITE(175263)); !t265740.none() ? t265740 : ({ const Value t265739[] = {t_107440}; call(G.dying_5353, undefined, t265739, uint32_t(1)); }); }), ({ const Value t265741 = get(s2_107441, NM(4040), SITE(175264)); !t265741.none() ? t265741 : Value(1.0); })});
}
// function 164108
Value w19583(const Call& c) { (void)c;     Value p2_107444 = c[0]; 
(void)({ const Value t265748 = p2_107444; ({ const Value t265749[] = {Value((-0.37)), Value((-0.28)), Value(function(w19584, "", 1, {}, 2))}; invoke(t265748, NM(458), SITE(175270), t265749, uint32_t(3)); }); });
(void)({ const Value t265750 = p2_107444; ({ const Value t265751[] = {Value(0.0), Value(0.0), Value(0.012), TX(1771)}; invoke(t265750, NM(143), SITE(175271), t265751, uint32_t(4)); }); });
return undefined;
}
// function 164145
Value w19591(const Call& c) { (void)c;     Value c2_107468 = c[0]; 
return ({ const Value t265809 = c2_107468; ({ const Value t265810[] = {TX(3861), Value(function(w19592, "", 1, {c2_107468}, 2))}; invoke(t265809, NM(2286), SITE(175331), t265810, uint32_t(2)); }); });
}
// star2 165101
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value p_107821 = c[0]; Value t266679 = c[1]; if (t266679.undef()) t266679 = Value(0.0); Value a2_107822 = t266679; 
double R5_107823 = 0.55;
(void)({ const Value t266680 = p_107821; ({ const Value t266681[] = {Value(0.0), Value(0.0), Value(0.3), TX(541)}; invoke(t266680, NM(143), SITE(176126), t266681, uint32_t(4)); }); });
{ double n3_107824 = 0.0;
for (; (n3_107824 < 9.0); (n3_107824 = (n3_107824 + 1.0))) {
(void)({ const Value t266683 = p_107821; ({ const Value t266684[] = {Value(0.0), Value(0.0), Value(function(w19754, "", 1, {Value(R5_107823)}, 2)), add(Value((({ double t266685 = n3_107824; (t266685 * num(G.TAU71_5400)); }) / 9.0)), a2_107822)}; invoke(t266683, NM(458), SITE(176127), t266684, uint32_t(4)); }); });
} }
(void)({ const Value t266686 = p_107821; ({ const Value t266687[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t266688 = p_107821; ({ const Value t266689[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(7136)}), listed({Value(0.5), TX(6186)}), listed({Value(1.0), TX(1729)})}; invoke(t266688, NM(266), SITE(176128), t266689, uint32_t(7)); }); })}; invoke(t266686, NM(143), SITE(176129), t266687, uint32_t(4)); }); });
{ double n3_107828 = 0.0;
for (; (n3_107828 < 9.0); (n3_107828 = (n3_107828 + 1.0))) {
(void)({ const Value t266691 = p_107821; ({ const Value t266692[] = {Value((std::cos((({ double t266693 = n3_107828; (t266693 * num(G.TAU71_5400)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t266694 = n3_107828; (t266694 * num(G.TAU71_5400)); }) / 9.0)) * 0.16)), Value(0.011), TX(7141), Value(0.0)}; invoke(t266691, NM(143), SITE(176130), t266692, uint32_t(5)); }); });
} }
(void)({ const Value t266695 = p_107821; ({ const Value t266696[] = {Value(0.0), Value(0.0), Value(0.09), TX(1713)}; invoke(t266695, NM(143), SITE(176131), t266696, uint32_t(4)); }); });
(void)({ const Value t266697 = p_107821; ({ const Value t266698[] = {Value(0.0), Value(0.0), Value(0.035), TX(7132)}; invoke(t266697, NM(143), SITE(176132), t266698, uint32_t(4)); }); });
return undefined;
}
// haul3 165817
Value w19838(const Call& c) { (void)c;     Value m3_108086 = c[0]; Value x_108087 = c[1]; Value t_108088 = c[2]; 
return ({ double t267308 = (1.42 + (0.24 * std::sin((num(t_108088) * 7.0)))); f5680(m3_108086, x_108087, Value(t267308), made(SHAPE(987), {Value(1.0), Value((-0.26))})); });
}
// function 165925
Value w19862(const Call& c) { Globals& G = *now_; (void)c;   const double u_108133 = num(c.fn->held_()[0]);  Value p2_108135 = c[0]; 
(void)({ const Value t267449 = p2_108135; ({ const Value t267450[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_108133))}), listed({Value(0.02), Value((0.42 * u_108133))})}), TX(16570), Value(0.0)}; invoke(t267449, NM(254), SITE(176681), t267450, uint32_t(3)); }); });
(void)({ const Value t267451 = p2_108135; ({ const Value t267452[] = {Value(0.1), Value((0.12 * u_108133)), Value(function(w19863, "", 1, {Value(u_108133)}, 2))}; invoke(t267451, NM(458), SITE(176682), t267452, uint32_t(3)); }); });
(void)({ const Value t267453 = p2_108135; ({ const Value t267454[] = {glue({TX(16589), Value((0.3 * u_108133)), TX(16590), Value((0.44 * u_108133)), TX(3761), Value((0.42 * u_108133)), TX(16591), Value((0.2 * u_108133)), TX(16592)}), G.SHEET3_5419}; invoke(t267453, NM(248), SITE(176683), t267454, uint32_t(2)); }); });
return undefined;
}
// answer2 167297
Value w20058(const Call& c) { (void)c;     Value shop2_108515 = c[0]; Value id_108516 = c[1]; Value n3_108517 = c[2]; Value S37_108518 = c[3]; 
if (equal(id_108516, TX(4253))) {
{
(void)({ const Value t268578[] = {TX(1316), Value((-6.0))}; call(S37_108518, undefined, t268578, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108516, TX(249))) {
{
(void)({ const Value t268579[] = {TX(1263)}; call(S37_108518, undefined, t268579, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108516, TX(1662))) {
{
(void)({ const Value t268580[] = {TX(623)}; call(S37_108518, undefined, t268580, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108516, TX(3852))) {
{
(void)({ const Value t268581[] = {TX(1398)}; call(S37_108518, undefined, t268581, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_108516, TX(1613))) {
{
(void)({ const Value t268582[] = {TX(4007), Value((-8.0))}; call(S37_108518, undefined, t268582, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_108516, TX(4255))) {
{
(void)({ const Value t268583[] = {TX(1463), Value((-6.0))}; call(S37_108518, undefined, t268583, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// talk 167391
Value w20060(const Call& c) { (void)c;     Value a2_108519 = c[0]; 
return ({ Obj* t268584 = object(3); copyInto(t268584, a2_108519); t268584->put(NM(276), ({ const Value t268587 = ({ const Value t268585 = get(a2_108519, NM(276), SITE(177551)); ({ const Value t268586[] = {Value(function(w20061, "", 1, {}, 2))}; invoke(t268585, NM(53), SITE(177552), t268586, uint32_t(1)); }); }); ({ const Value t268588[] = {Value(function(w20062, "", 1, {}, 2))}; invoke(t268587, NM(16), SITE(177553), t268588, uint32_t(1)); }); })); t268584->put(NM(54), Value(function(w20063, "at", 1, {a2_108519}, 2))); Value{t268584}; });
}
// function 167510
Value w20097(const Call& c) { (void)c;   const Value P15_108607 = c.fn->held_()[0];  Value p_108613 = c[0]; 
return ({ const Value t268870 = p_108613; ({ const Value t268871[] = {get(P15_108607, NM(287), SITE(177741)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t268870, NM(240), SITE(177742), t268871, uint32_t(5)); }); });
}
// lift 167562
Value w20122(const Call& c) { (void)c;      
return undefined;
}
// view 169600
Value w20289(const Call& c) { (void)c;   const Value P15_109118 = c.fn->held_()[0]; const double hole5_109120 = num(c.fn->held_()[1]); const Value a2_109119 = c.fn->held_()[2];  Value t_109124 = c[0]; 
return (less(t_109124, Value(1.5), 0) ? listed({Value((num(({ Value t270014 = get(P15_109118, NM(12), SITE(178417)); add(t270014, get(P15_109118, NM(327), SITE(178418))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_109124, Value(8.6), 0) ? listed({Value((num(f20288(t_109124, hole5_109120, a2_109119)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t270015 = get(P15_109118, NM(12), SITE(178419)); add(t270015, get(P15_109118, NM(327), SITE(178420))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 169740
Value w20338(const Call& c) { (void)c;   const Value t_109249 = c.fn->held_()[0]; const Value t0_109247 = c.fn->held_()[1]; const double x_109245 = num(c.fn->held_()[2]);  Value p_109250 = c[0]; 
double u_109251 = std::fabs(std::sin(((num(t_109249) - num(t0_109247)) * 3.4)));
(void)({ const Value t270319 = p_109250; ({ const Value t270320[] = {listed({listed({Value((x_109245 + 0.14)), Value(1.9)}), listed({Value((x_109245 + 0.22)), Value((2.55 + (0.12 * u_109251)))})}), TX(2701), Value(0.028)}; invoke(t270319, NM(285), SITE(178671), t270320, uint32_t(3)); }); });
(void)({ const Value t270321 = p_109250; ({ const Value t270322[] = {listed({listed({Value((x_109245 + 0.14)), Value((2.55 + (0.12 * u_109251)))}), listed({Value((x_109245 + 0.32)), Value((2.55 + (0.12 * u_109251)))}), listed({Value((x_109245 + 0.3)), Value((2.72 + (0.12 * u_109251)))}), listed({Value((x_109245 + 0.16)), Value((2.72 + (0.12 * u_109251)))})}), TX(16904)}; invoke(t270321, NM(254), SITE(178672), t270322, uint32_t(2)); }); });
return undefined;
}
// function 169748
Value w20339(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109252 = c[0]; 
const Value t270323 = c2_109252; needObject(t270323); Value P15_109253 = get(t270323, NM(794), SITE(178673)); Value G17_109254 = get(t270323, NM(452), SITE(178674)); Value x_109255 = add(get(P15_109253, NM(160), SITE(178675)), Value(0.7)); Value w_109256 = ({ const Value t270324[] = {TX(2958), get(P15_109253, NM(476), SITE(178676))}; construct(G.Way2_5384, t270324, uint32_t(2)); });
(void)({ const Value t270327 = ({ const Value t270325 = w_109256; ({ const Value t270326[] = {x_109255}; invoke(t270325, NM(1062), SITE(178677), t270326, uint32_t(1)); }); }); ({ const Value t270328[] = {Value((-1.0))}; invoke(t270327, NM(801), SITE(178678), t270328, uint32_t(1)); }); });
Value t0_109257 = get(w_109256, NM(153), SITE(178679));
(void)({ const Value t270335 = ({ const Value t270333 = ({ const Value t270331 = ({ const Value t270329 = w_109256; ({ const Value t270330[] = {TX(1015), Value(3.4), made(SHAPE(143), {TX(1104), TX(668)})}; invoke(t270329, NM(1066), SITE(178680), t270330, uint32_t(3)); }); }); ({ const Value t270332[] = {TX(1086), Value(1.8)}; invoke(t270331, NM(1066), SITE(178681), t270332, uint32_t(2)); }); }); ({ const Value t270334[] = {get(P15_109253, NM(476), SITE(178682))}; invoke(t270333, NM(1062), SITE(178683), t270334, uint32_t(1)); }); }); invoke(t270335, NM(76), SITE(178684), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109256, NM(153), SITE(178685)), listed({listed({add(t0_109257, Value(3.5)), TX(2958), TX(16905)})}), Value(array()), Value(function(w20340, "at", 1, {w_109256, x_109255, G17_109254, t0_109257}, 2))});
}
// wetOf 169971
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_109434 = c[0]; Value w_109435 = c[1]; 
double r_109436 = Jmod(std::fabs((std::sin(((num(stamp3_109434) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_109437 = ({ const Value t270781[] = {w_109435}; call(G.season4_5636, undefined, t270781, uint32_t(1)); });
return Value((equal(z_109437, TX(4132)) ? ((r_109436 < 0.3) ? 2.0 : ((r_109436 < 0.45) ? 1.0 : ((r_109436 < 0.55) ? 3.0 : 0.0))) : (equal(z_109437, TX(4134)) ? ((r_109436 < 0.14) ? 1.0 : 0.0) : ((r_109436 < 0.34) ? 1.0 : ((r_109436 < 0.44) ? 3.0 : 0.0)))));
}
// function 170453
Value w20465(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109546 = c.fn->held_()[0];  Value k_109573 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t271238[] = {I2_109546, k_109573}; call(G.takes_5664, undefined, t271238, uint32_t(2)); }), SITE(179445))));
}
// function 170699
Value w20492(const Call& c) { (void)c;   const Value x_109663 = c.fn->held_()[0];   
(void)eraseName(x_109663, NM(33));
return undefined;
}
// function 171284
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109981 = c[0]; 
return ({ const Value t272765[] = {p3_109981, TX(16968)}; call(G.brick_1825, undefined, t272765, uint32_t(2)); });
}
// function 171351
Value w20607(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_110000 = c.fn->held_()[0];  Value id_110008 = c[0]; 
Value l_110009 = element(G.BY_5622, id_110008);
if (truthy(l_110009)) {
(void)({ Value t272847 = get(self, NM(2166), SITE(181050)); ({ const Value t272846 = element(l_110009, 3.0); set(t272847, NM(84), t272846, SITE(181051)); t272846; }); });
}
(void)({ Value t272849; t272849 = ({ const Value t272850 = app_110000; const Value t272851 = get(t272850, NM(2357), SITE(181052)); if (t272851.none()) goto L272848; ({ const Value t272852[] = {get(self, NM(388), SITE(181053)), id_110008}; call(t272851, t272850, t272852, uint32_t(2)); }); }); L272848: t272849; });
return undefined;
}
// shows 171367
Value w20610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110012 = c[0]; 
return ({ const Value t272873 = ({ const bool t272872 = equal(({ Value t272867; t272867 = ({ const Value t272868 = v_110012; if (t272868.none()) goto L272866; get(t272868, NM(2033), SITE(181069)); }); L272866: t272867; }), TX(223)); t272872 ? Value(t272872) : ({ Value t272870; t272870 = ({ const Value t272871 = v_110012; if (t272871.none()) goto L272869; get(t272871, NM(446), SITE(181070)); }); L272869: t272870; }); }); !truthy(t272873) ? t272873 : Value(!looseEqual(get(v_110012, NM(141), SITE(181071)), null)); });
}
// X 172571
Value w20801(const Call& c) { (void)c;   const double K_110592 = num(c.fn->held_()[0]);  Value m3_110593 = c[0]; 
return Value((num(m3_110593) * K_110592));
}
// end 172655
Value w20813(const Call& c) { (void)c;     Value l_110654 = c[0]; 
return ({ Value t274345 = get(({ const Value t274341 = l_110654; ({ const Value t274342[] = {Value((-1.0))}; invoke(t274341, NM(54), SITE(182124), t274342, uint32_t(1)); }); }), NM(265), SITE(182125)); add(t274345, Value((num(lengthOf(get(({ const Value t274343 = l_110654; ({ const Value t274344[] = {Value((-1.0))}; invoke(t274343, NM(54), SITE(182126), t274344, uint32_t(1)); }); }), NM(1425), SITE(182127)), SITE(182128))) / 2.0))); });
}
// lamps 172926
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110807 = c[0]; 
Value G17_110808 = ({ const Value t274825 = G.bank6_5789; ({ const Value t274826[] = {c2_110807}; invoke(t274825, NM(300), SITE(182432), t274826, uint32_t(1)); }); }); Value w_110809 = (({ Value t274829 = get(c2_110807, NM(153), SITE(182434)); less(t274829, Value(G.COME_5782), 1); }) ? ({ const Value t274827 = G.bank6_5789; ({ const Value t274828[] = {c2_110807}; invoke(t274827, NM(111), SITE(182433), t274828, uint32_t(1)); }); }) : null); Value l_110810 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5748, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM26_5748, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5748, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_5748, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G17_110808)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G17_110808)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G17_110808)))})});
if (truthy(({ Value t274831; t274831 = ({ const Value t274832 = w_110809; if (t274832.none()) goto L274830; get(t274832, NM(709), SITE(182435)); }); L274830: t274831; }))) {
(void)({ const Value t274833 = l_110810; ({ const Value t274834[] = {listed({add(get(w_110809, NM(114), SITE(182436)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5749, Value(0.7)}), listed({add(get(w_110809, NM(114), SITE(182437)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5749, Value(0.35)}), listed({Value((num(get(w_110809, NM(114), SITE(182438))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t274833, NM(2), SITE(182439), t274834, uint32_t(3)); }); });
}
return l_110810;
}
// function 173091
Value w20876(const Call& c) { (void)c;      
return Value(0.0);
}
// frame 174053
Value w20995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111407 = c[0]; 
if (truthy(({ const Value t276386 = ({ const Value t276385 = ({ const bool t276380 = !truthy(get(get(self, NM(113), SITE(183761)), NM(1933), SITE(183762))); t276380 ? Value(t276380) : get(global(NM(5), SITE(183763)), NM(1093), SITE(183764)); }); truthy(t276385) ? t276385 : ({ Value t276382; t276382 = ({ const Value t276383 = get(self, NM(3636), SITE(183765)); const Value t276384 = get(t276383, NM(2937), SITE(183766)); if (t276384.none()) goto L276381; call(t276384, t276383, nullptr, uint32_t(0)); }); L276381: t276382; }); }); truthy(t276386) ? t276386 : Value(!truthy(get(self, NM(248), SITE(183767)))); }))) {
return undefined;
}
Value w_111408 = get(get(self, NM(160), SITE(183768)), NM(3625), SITE(183769));
if (!truthy(w_111408)) {
return undefined;
}
if ((!equal(w_111408, get(self, NM(4), SITE(183770))) || ({ Value t276387 = get(self, NM(2661), SITE(183771)); !equal(t276387, global(NM(694), SITE(183772))); }))) {
{
(void)({ const Value t276388 = w_111408; set(self, NM(4), t276388, SITE(183773)); t276388; });
(void)({ const Value t276389 = global(NM(694), SITE(183774)); set(self, NM(2661), t276389, SITE(183775)); t276389; });
(void)({ const Value t276390 = null; set(self, NM(119), t276390, SITE(183776)); t276390; });
(void)({ const bool t276391 = true; set(self, NM(1313), Value(t276391), SITE(183777)); t276391; });
}
}
if (truthy(({ const Value t276392 = get(self, NM(1067), SITE(183778)); !truthy(t276392) ? t276392 : get(self, NM(553), SITE(183779)); }))) {
(void)({ const Value t276393 = self; invoke(t276393, NM(1671), SITE(183780), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1067), SITE(183781)))) {
{
if (truthy(get(self, NM(1313), SITE(183782)))) {
{
(void)({ const bool t276394 = false; set(self, NM(1313), Value(t276394), SITE(183783)); t276394; });
(void)({ const Value t276395 = self; invoke(t276395, NM(334), SITE(183784), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(183785)), Value(0.0), 1)) {
{
(void)({ const Value t276396 = self; const Value t276398 = get(t276396, NM(48), SITE(183786)); const double t276399 = (num(t276398) - num(dt_111407)); set(t276396, NM(48), Value(t276399), SITE(183787)); t276399; });
(void)({ Value t276401; t276401 = ({ const Value t276402 = get(get(self, NM(3636), SITE(183788)), NM(1048), SITE(183789)); if (t276402.none()) goto L276400; ({ const Value t276403[] = {Value(array())}; invoke(t276402, NM(2478), SITE(183790), t276403, uint32_t(1)); }); }); L276400: t276401; });
}
}
return undefined;
}
}
Value wait_111409 = ({ const Value t276405 = add(({ const Value t276404 = get(self, NM(1001), SITE(183791)); truthy(t276404) ? t276404 : Value(0.0); }), dt_111407); set(self, NM(1001), t276405, SITE(183792)); t276405; });
if (less(wait_111409, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t276406 = 0.0; set(self, NM(1001), Value(t276406), SITE(183793)); t276406; });
Value snd_111410 = get(get(self, NM(3636), SITE(183794)), NM(1048), SITE(183795));
(void)({ Value t276408; t276408 = ({ const Value t276409 = snd_111410; if (t276409.none()) goto L276407; ({ const Value t276410[] = {TX(4156), get(self, NM(1976), SITE(183796))}; invoke(t276409, NM(399), SITE(183797), t276410, uint32_t(2)); }); }); L276407: t276408; });
(void)({ const Value t276411 = self; const Value t276413 = get(t276411, NM(153), SITE(183798)); const Value t276414 = add(t276413, Value(Jmin(num(wait_111409), 0.1))); set(t276411, NM(153), t276414, SITE(183799)); t276414; });
(void)({ const bool t276415 = true; set(self, NM(1313), Value(t276415), SITE(183800)); t276415; });
(void)({ const double t276416 = 2.0; set(self, NM(48), Value(t276416), SITE(183801)); t276416; });
while ((({ Value t276417 = get(self, NM(3732), SITE(183802)); less(t276417, lengthOf(get(get(self, NM(794), SITE(183803)), NM(2194), SITE(183804)), SITE(183805)), 0); }) && ({ Value t276420 = element(({ Value t276418 = get(get(self, NM(794), SITE(183806)), NM(2194), SITE(183807)); element(t276418, get(self, NM(3732), SITE(183808))); }), 0.0); less(t276420, ({ Value t276419 = get(self, NM(153), SITE(183809)); add(t276419, Value(G.AHEAD2_5656)); }), 2); }))) {
{
const Value t276426 = listOf(({ Value t276425 = get(get(self, NM(794), SITE(183810)), NM(2194), SITE(183811)); element(t276425, ({ const Value t276421 = self; const double t276423 = num(get(t276421, NM(3732), SITE(183812))); const double t276424 = (t276423 + 1.0); set(t276421, NM(3732), Value(t276424), SITE(183813)); t276423; })); })); Value at15_111411 = element(t276426, 0.0); Value k_111412 = element(t276426, 1.0); Value dB_111413 = element(t276426, 2.0); Value side7_111414 = element(t276426, 3.0); Value t276427 = element(t276426, 4.0); if (t276427.undef()) t276427 = Value(0.0); Value behind6_111415 = t276427; Value till2_111416 = element(t276426, 5.0);
if (truthy(snd_111410)) {
{
(void)({ const Value t276428 = (truthy(behind6_111415) ? TX(2920) : TX(4156)); set(snd_111410, NM(446), t276428, SITE(183814)); t276428; });
(void)({ const Value t276429 = snd_111410; ({ const Value t276430[] = {k_111412, dB_111413, side7_111414, Value(function(w20996, "", 0, {at15_111411, self}, 2)), (truthy(till2_111416) ? Value(function(w20997, "", 0, {till2_111416, self}, 2)) : null), made(SHAPE(2790), {behind6_111415})}; invoke(t276429, NM(1037), SITE(183815), t276430, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t276432; t276432 = ({ const Value t276433 = snd_111410; if (t276433.none()) goto L276431; ({ const Value t276434[] = {Value(array())}; invoke(t276433, NM(2478), SITE(183816), t276434, uint32_t(1)); }); }); L276431: t276432; });
(void)({ const Value t276435 = self; invoke(t276435, NM(1888), SITE(183817), nullptr, uint32_t(0)); });
(void)({ const Value t276436 = self; invoke(t276436, NM(334), SITE(183818), nullptr, uint32_t(0)); });
return undefined;
}
// live 175156
Value w21137(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112030 = c.fn->held_()[0];  Value p_112031 = c[0]; Value t_112032 = c[1]; 
double x_112033 = 5.8; double tail3_112034 = (x_112033 - (num(({ const Value t277987[] = {get(q2_112030, NM(994), SITE(184721))}; call(G.long3_5880, undefined, t277987, uint32_t(1)); })) / 2.0));
(void)({ const Value t277988[] = {p_112031, get(q2_112030, NM(994), SITE(184722)), Value(x_112033), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5882, undefined, t277988, uint32_t(5)); });
if ((!truthy(get(({ Value t277989 = G.ART_971; element(t277989, get(get(q2_112030, NM(994), SITE(184723)), NM(141), SITE(184724))); }), NM(399), SITE(184725))) || !equal(get(get(q2_112030, NM(994), SITE(184726)), NM(141), SITE(184727)), Value(35.0)))) {
(void)({ const Value t277990[] = {p_112031, t_112032, Value((tail3_112034 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5885, undefined, t277990, uint32_t(11)); });
}
double a2_112035 = Jmax(0.7, (tail3_112034 - 1.05));
(void)({ const Value t277991[] = {p_112031, t_112032, get(q2_112030, NM(50), SITE(184728)), listed({listed({Value(0.0), Value((a2_112035 - 1.4))}), listed({Value(1.3), Value(a2_112035)}), listed({Value(9.0), Value(a2_112035)})}), made(SHAPE(578), {(less(t_112032, Value(5.4), 0) ? TX(4431) : TX(800))})}; call(G.walk4_5879, undefined, t277991, uint32_t(5)); });
return undefined;
}
// function 175563
Value w21210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112206 = c.fn->held_()[0];  Value p3_112213 = c[0]; 
return ({ const Value t278431[] = {p3_112213, made(SHAPE(2832), {t_112206, TX(1197), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1814, undefined, t278431, uint32_t(2)); });
}
// function 175677
Value w21229(const Call& c) { (void)c;   const Value t_112262 = c.fn->held_()[0];  Value a2_112265 = c[0]; 
return Value(((less(t_112262, Value((num(a2_112265) - 0.25)), 1) && less(t_112262, add(a2_112265, Value(0.5)), 0)) ? (1.0 - ({ double t278596 = std::fabs((num(t_112262) - num(a2_112265))); (t278596 * (less(t_112262, a2_112265, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// LOOK7 176455
Value w21323(const Call& c) { Globals& G = *now_; (void)c;     Value who3_112528 = c[0]; 
return ({ const Value t279313 = ({ const Value t279312 = ({ const Value t279311 = ({ const Value t279310 = element(G.OWN10_5929, who3_112528); truthy(t279310) ? t279310 : element(made(SHAPE(2848), {get(G.LOOKS5_5630, NM(4138), SITE(185337)), get(G.LOOKS5_5630, NM(86), SITE(185338)), get(G.LOOKS5_5630, NM(2163), SITE(185339))}), who3_112528); }); truthy(t279311) ? t279311 : element(G.WHO2_5877, who3_112528); }); truthy(t279312) ? t279312 : element(G.LOOKS5_5630, who3_112528); }); truthy(t279313) ? t279313 : get(G.LOOKS5_5630, NM(1054), SITE(185340)); });
}
// KITCHEN 176624
Value w21355(const Call& c) { (void)c;     Value t279617 = c[0]; if (t279617.undef()) t279617 = Value(object()); const Value t279618 = t279617; needObject(t279618); Value stop2_112704 = get(t279618, NM(1085), SITE(185470)); Value morning_112705 = get(t279618, NM(4139), SITE(185471)); 
return made(SHAPE(2849), {(truthy(morning_112705) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_112705) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_112705) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_112704) ? listed({listed({Value(1.4), TX(4466), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4475), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4475), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4475), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4475), Value((-18.0)), Value(0.7)})})), Value(function(w21356, "back", 3, {morning_112705, stop2_112704}, 2)), Value(function(w21359, "live", 3, {stop2_112704, morning_112705}, 2)), (truthy(morning_112705) ? null : Value(function(w21362, "", 1, {}, 2)))});
}
// live 177023
Value w21423(const Call& c) { Globals& G = *now_; (void)c;     Value p_112872 = c[0]; Value t_112873 = c[1]; Value q3_112874 = c[2]; 
(void)({ const Value t280189 = p_112872; ({ const Value t280190[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w21424, "", 1, {q3_112874, t_112873}, 2))}; invoke(t280189, NM(317), SITE(185746), t280190, uint32_t(5)); }); });
(void)({ const Value t280191 = p_112872; ({ const Value t280192[] = {Value(1.85), Value(0.0), Value(function(w21425, "", 1, {q3_112874}, 2)), Value(0.022)}; invoke(t280191, NM(458), SITE(185747), t280192, uint32_t(4)); }); });
(void)({ const Value t280193 = q3_112874; ({ const Value t280194[] = {p_112872, t_112873, TX(14604), Value(4.75), made(SHAPE(1346), {Value((-1.0)), TX(1273)})}; invoke(t280193, NM(2055), SITE(185748), t280194, uint32_t(5)); }); });
(void)({ const Value t280195 = q3_112874; ({ const Value t280196[] = {p_112872, t_112873, TX(2958), Value(1.1), made(SHAPE(1683), {TX(1258), TX(1016)})}; invoke(t280195, NM(2055), SITE(185749), t280196, uint32_t(5)); }); });
(void)({ const Value t280197[] = {p_112872, t_112873, Value(3.7), Value(1.2)}; call(G.steam3_5886, undefined, t280197, uint32_t(4)); });
return undefined;
}
// function 177891
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value p_113275 = c[0]; Value w_113276 = c[1]; Value h4_113277 = c[2]; 
(void)({ const Value t281332 = p_113275; ({ const Value t281333[] = {Value((-0.1)), Value((-0.1)), add(w_113276, Value(0.2)), add(h4_113277, Value(0.2)), TX(17896), Value(0.0)}; invoke(t281332, NM(158), SITE(186246), t281333, uint32_t(6)); }); });
for (Walk t281334(listed({Value(0.12), Value(0.56)})); t281334.next();) { Value a2_113278 = t281334.now();
(void)({ const Value t281335 = p_113275; ({ const Value t281336[] = {a2_113278, Value((num(h4_113277) * 0.42)), Value(0.34), h4_113277, TX(18105), G.INK22_5923, Value(0.01), Value(0.003)}; invoke(t281335, NM(158), SITE(186247), t281336, uint32_t(8)); }); });
}
(void)({ const Value t281337 = p_113275; ({ const Value t281338[] = {Value((-0.1)), Value((-0.1)), add(w_113276, Value(0.2)), Value((num(h4_113277) * 0.4)), ({ const Value t281339 = p_113275; ({ const Value t281340[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113277) * 0.3)), listed({Value(0.0), TX(17995)}), listed({Value(1.0), TX(18106)})}; invoke(t281339, NM(266), SITE(186248), t281340, uint32_t(6)); }); }), G.INK22_5923}; invoke(t281337, NM(158), SITE(186249), t281338, uint32_t(6)); }); });
(void)({ const Value t281341 = p_113275; ({ const Value t281342[] = {listed({listed({Value((-0.1)), Value((num(h4_113277) * 0.1))}), listed({add(w_113276, Value(0.1)), Value((num(h4_113277) * 0.1))}), listed({add(w_113276, Value(0.1)), Value((num(h4_113277) * 0.17))}), listed({Value((-0.1)), Value((num(h4_113277) * 0.17))})}), TX(18107), Value(0.0)}; invoke(t281341, NM(254), SITE(186250), t281342, uint32_t(3)); }); });
return undefined;
}
// live 178043
Value w21606(const Call& c) { Globals& G = *now_; (void)c;     Value p_113371 = c[0]; Value t_113372 = c[1]; Value q3_113373 = c[2]; 
(void)({ const Value t281619[] = {p_113371, Value(1.22), Value(((num(get(q3_113373, NM(221), SITE(186377))) * 0.14) + 0.03)), TX(17486), Value(1.5)}; call(G.MUG_5983, undefined, t281619, uint32_t(5)); });
(void)({ const Value t281620[] = {p_113371, t_113372, Value(1.22), Value(((num(get(q3_113373, NM(221), SITE(186378))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5886, undefined, t281620, uint32_t(5)); });
(void)({ double t281624 = (num(({ const Value t281621[] = {q3_113373, Value(1.25)}; call(G.pit2_5970, undefined, t281621, uint32_t(2)); })) - 0.04); f6342(p_113371, TX(14769), 0.56, Value(t281624), 1.25, made(SHAPE(2918), {t_113372, TX(1252), listed({Value(0.26), Value((-0.3))}), TX(4747), Value(function(w21607, "what", 2, {}, 2)), ({ const Value t281622 = q3_113373; ({ const Value t281623[] = {TX(14769), t_113372}; invoke(t281622, NM(2357), SITE(186379), t281623, uint32_t(2)); }); }), (equal(get(q3_113373, NM(1063), SITE(186380)), TX(8130)) ? TX(2) : ((Jmod(num(t_113372), 8.0) > 4.0) ? TX(2797) : TX(2))), TX(4719)})); });
return undefined;
}
// function 179232
Value w21826(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t283451; t283451 = ({ const Value t283452 = get(G.Runs_5336, NM(577), SITE(187821)); if (t283452.none()) goto L283450; ({ const Value t283453[] = {Value(0.0)}; invoke(t283452, NM(2753), SITE(187822), t283453, uint32_t(1)); }); }); L283450: t283451; });
}
// shifting 179593
Value w21922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_114154 = ({ const Value t284208 = ({ Value t284205; t284205 = get(({ const Value t284206 = get(self, NM(3636), SITE(188638)); const Value t284207 = get(t284206, NM(4127), SITE(188639)); if (t284207.none()) goto L284204; call(t284207, t284206, nullptr, uint32_t(0)); }), NM(113), SITE(188640)); L284204: t284205; }); truthy(t284208) ? t284208 : Value(1.0); });
return glue({TX(18472), ({ const Value t284211 = ({ const Value t284209 = listed({listed({Value(1.0), TX(4917)}), listed({Value(2.0), TX(18473)})}); ({ const Value t284210[] = {Value(function(w21923, "", 1, {b_114154}, 2))}; invoke(t284209, NM(16), SITE(188641), t284210, uint32_t(1)); }); }); ({ const Value t284212[] = {TX(2)}; invoke(t284211, NM(17), SITE(188642), t284212, uint32_t(1)); }); }), TX(2767)});
}
// showEar 181279
Value w22178(const Call& c) { Globals& G = *now_; (void)c;     Value t285785 = c[0]; if (t285785.undef()) t285785 = ({ Value t285786 = call(G.ears3_6209, undefined, nullptr, uint32_t(0)); element(t285786, get(G.S36_6039, NM(881), SITE(190162))); }); Value s2_114515 = t285785; Value t285787 = c[1]; if (t285787.undef()) t285787 = TX(18705); Value what_114516 = t285787; 
Value e_114517 = ({ const Value t285788[] = {TX(18706)}; call(G.__6012, undefined, t285788, uint32_t(1)); });
(void)({ const Value t285789[] = {Value(function(w22179, "", 0, {e_114517}, 2))}; call(global(NM(2480), SITE(190163)), undefined, t285789, uint32_t(1)); });
for (Walk t285790(listed({Value(90.0), Value(260.0), Value(520.0)})); t285790.next();) { Value ms_114518 = t285790.now();
(void)({ const Value t285791[] = {Value(function(w22180, "", 0, {e_114517, s2_114515}, 2)), ms_114518}; call(global(NM(579), SITE(190164)), undefined, t285791, uint32_t(2)); });
}
(void)({ const Value t285792 = s2_114515; set(e_114517, NM(84), t285792, SITE(190165)); t285792; });
(void)({ const Value t285793 = e_114517; ({ const Value t285794[] = {TX(51), glue({what_114516, TX(2837), s2_114515})}; invoke(t285793, NM(81), SITE(190166), t285794, uint32_t(2)); }); });
(void)({ const Value t285795 = get(e_114517, NM(18), SITE(190167)); ({ const Value t285796[] = {TX(3243)}; invoke(t285795, NM(241), SITE(190168), t285796, uint32_t(1)); }); });
(void)({ const Value t285797[] = {G.earT_6210}; call(global(NM(1250), SITE(190169)), undefined, t285797, uint32_t(1)); });
(void)(G.earT_6210 = ({ const Value t285798[] = {Value(function(w22181, "", 0, {e_114517}, 2)), Value(1300.0)}; call(global(NM(579), SITE(190170)), undefined, t285798, uint32_t(2)); }));
return undefined;
}
// function 181661
Value w22251(const Call& c) { (void)c;     Value c2_114631 = c[0]; 
return glue({TX(13963), ({ const Value t286115 = c2_114631; ({ const Value t286116[] = {Value(0.0)}; invoke(t286115, NM(172), SITE(190459), t286116, uint32_t(1)); }); }), TX(322)});
}
// function 181672
Value w22259(const Call& c) { Globals& G = *now_; (void)c;     const Value t286176 = listOf(c[0]); Value k_114646 = element(t286176, 0.0); Value n3_114647 = element(t286176, 1.0); 
return glue({TX(18821), (equal(G.openK_6248, k_114646) ? TX(18720) : TX(2)), TX(18822), k_114646, TX(14062), n3_114647, TX(2837), f22257(k_114646), TX(18787), n3_114647, TX(18823), f22257(k_114646), TX(18455)});
}
// function 181870
Value w22344(const Call& c) { Globals& G = *now_; (void)c;     Value k_114758 = c[0]; 
return Value(({ Value t286689 = element(get(G.S36_6039, NM(2427), SITE(190939)), k_114758); equal(t286689, element(G.CONTROLS_6037, k_114758)); }));
}
// function 182180
Value w22379(const Call& c) { (void)c;     Value e_114802 = c[0]; 
if (equal(get(get(e_114802, NM(3658), SITE(191220)), NM(50), SITE(191221)), TX(19175))) {
(void)({ const Value t287034 = TX(2); set(get(e_114802, NM(3658), SITE(191222)), NM(4193), t287034, SITE(191223)); t287034; });
}
return undefined;
}
// function 183641
Value w22546(const Call& c) { (void)c;     Value r_114953 = c[0]; 
return ({ const Value t287656[] = {r_114953, Value(0.0)}; call(global(NM(579), SITE(191821)), undefined, t287656, uint32_t(2)); });
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f88, "leafwork.js:16 make2"},
{(const void*)w117, "mould.js:31 plant"},
{(const void*)f140, "germanykit.js:7 X"}, {(const void*)w140, "germanykit.js:7 X"},
{(const void*)w232, "germanydom.js:16 function"},
{(const void*)w317, "germanyland.js:154 function"},
{(const void*)w356, "road.js:135 name"},
{(const void*)f428, "road.js:50 moved2"},
{(const void*)w581, "carart.js:1222 function"},
{(const void*)w608, "carart.js:1297 function"},
{(const void*)w671, "carart.js:1437 function"},
{(const void*)f704, "roadcars.js:72 kindOf3"},
{(const void*)w705, "roadcars.js:72 function"},
{(const void*)w733, "roaddrivers.js:69 function"},
{(const void*)w808, "figure.js:207 cone"},
{(const void*)w819, "figure.js:208 bag"},
{(const void*)f892, "fauna.js:101 limb3"},
{(const void*)w908, "fauna.js:182 function"},
{(const void*)f912, "fauna.js:188 mane"},
{(const void*)w929, "fauna.js:221 function"},
{(const void*)f982, "nature.js:8 natural"},
{(const void*)f1135, "restplace.js:57 restCard"},
{(const void*)g1225, "stationlocal.js:93 function"}, {(const void*)w1225, "stationlocal.js:93 function"},
{(const void*)w1319, "stationlocal.js:149 function"},
{(const void*)g1328, "stationlocal.js:157 function"}, {(const void*)w1328, "stationlocal.js:157 function"},
{(const void*)w1566, "stationrest.js:71 function"},
{(const void*)w1640, "stationplays.js:39 function"},
{(const void*)w1726, "stationway.js:22 function"},
{(const void*)f1732, "stationway.js:30 side7"},
{(const void*)f1759, "africabeasts.js:94 shift"},
{(const void*)w1849, "weather.js:255 startAt"},
{(const void*)w1908, "roadcut.js:39 function"},
{(const void*)f1928, "groundwork.js:24 tuft3"},
{(const void*)w1948, "roadpaint.js:30 function"},
{(const void*)w2020, "roadpaint.js:87 function"},
{(const void*)w2107, "roadview.js:365 function"},
{(const void*)f2249, "roadview.js:593 dim15"}, {(const void*)w2249, "roadview.js:593 dim15"},
{(const void*)f2387, "roadview.js:211 kit5"},
{(const void*)w2455, "roadview.js:638 function"},
{(const void*)f2518, "alpsvillage.js:42 h4"},
{(const void*)f2526, "alpsland.js:51 gab"},
{(const void*)w2580, "nevadaview.js:131 function"},
{(const void*)f2686, "nevadaland.js:181 suburbWall"},
{(const void*)f2763, "africalittles.js:20 bicycle"},
{(const void*)f2784, "africaview.js:95 fronts6"}, {(const void*)w2784, "africaview.js:95 fronts6"},
{(const void*)w2881, "asiaview.js:135 function"},
{(const void*)f2910, "asiaview.js:174 tar"}, {(const void*)w2910, "asiaview.js:174 tar"},
{(const void*)f3271, "mooncity.js:116 t"},
{(const void*)f3274, "mooncity.js:118 robots"},
{(const void*)w3277, "mooncity.js:125 function"},
{(const void*)f3312, "mooncity.js:175 water4"},
{(const void*)f3313, "mooncity.js:175 r"},
{(const void*)w3377, "mooncity.js:247 span"},
{(const void*)w3385, "moonsky.js:11 before"},
{(const void*)f3402, "moonsky.js:54 nebula"},
{(const void*)f3407, "moonsky.js:68 h4"},
{(const void*)f3514, "dreamview.js:174 own9"},
{(const void*)f3535, "japankit.js:144 at15"},
{(const void*)f3661, "japantokyo.js:204 plazaCell"}, {(const void*)w3661, "japantokyo.js:204 plazaCell"},
{(const void*)f3735, "japansights.js:58 zojo"}, {(const void*)w3735, "japansights.js:58 zojo"},
{(const void*)f3828, "coarse.js:68 e"}, {(const void*)w3828, "coarse.js:68 e"},
{(const void*)f3829, "coarse.js:79 farms"},
{(const void*)w4052, "gallery.js:21 function"},
{(const void*)f4056, "portal.js:29 mouths"},
{(const void*)w4104, "borewall.js:52 function"},
{(const void*)f4119, "fans.js:32 poly2"},
{(const void*)w4173, "sites.js:348 function"},
{(const void*)f4206, "alive.js:8 under7"},
{(const void*)f4246, "stop.js:61 frost"},
{(const void*)w4295, "form3.js:102 function"},
{(const void*)w4332, "form3.js:158 function"},
{(const void*)w4403, "form3.js:202 function"},
{(const void*)w4404, "form3.js:203 function"},
{(const void*)w4408, "form3.js:206 function"},
{(const void*)f4529, "meet.js:61 p"},
{(const void*)f4597, "tokyo.js:15 state4"},
{(const void*)f4648, "wetland.js:13 lev"},
{(const void*)w4655, "wetland.js:17 function"},
{(const void*)w4692, "skin.js:26 function"},
{(const void*)w4702, "skin.js:35 function"},
{(const void*)f5063, "scene.js:194 bone"}, {(const void*)w5063, "scene.js:194 bone"},
{(const void*)w5165, "builder.js:23 function"},
{(const void*)w5191, "builder.js:104 function"},
{(const void*)f5291, "story.js:545 begin4"}, {(const void*)w5291, "story.js:545 begin4"},
{(const void*)f5443, "career.js:694 mayEnter"},
{(const void*)w5449, "career.js:716 function"},
{(const void*)w5533, "career.js:905 function"},
{(const void*)w5652, "shoprudy.js:53 function"},
{(const void*)f5796, "shopdrive.js:28 still9"}, {(const void*)w5796, "shopdrive.js:28 still9"},
{(const void*)w5826, "shopdrive.js:48 function"},
{(const void*)w5829, "shopdrive.js:48 function"},
{(const void*)w5849, "shophome.js:52 function"},
{(const void*)f5898, "shophome.js:107 extras3"}, {(const void*)w5898, "shophome.js:107 extras3"},
{(const void*)w5908, "shophome.js:116 function"},
{(const void*)w5936, "shopshed.js:130 function"},
{(const void*)w5986, "shopshed.js:199 at"},
{(const void*)w6003, "shopshed.js:219 function"},
{(const void*)f6011, "shopshed.js:229 leaves4"}, {(const void*)w6011, "shopshed.js:229 leaves4"},
{(const void*)w6108, "shoppaint.js:44 at"},
{(const void*)w6242, "shopdeal.js:26 function"},
{(const void*)w6318, "shopbig.js:54 function"},
{(const void*)w6501, "draw.js:6 F"},
{(const void*)w6568, "draw.js:193 thirsty"},
{(const void*)w6636, "draw.js:293 lines"},
{(const void*)w6705, "dials2.js:52 max"},
{(const void*)w6707, "dials2.js:56 function"},
{(const void*)w6730, "dials2.js:116 back"},
{(const void*)w6749, "dials2.js:175 max"},
{(const void*)w7017, "dials.js:300 back"},
{(const void*)w7162, "dials.js:561 ink"},
{(const void*)f7222, "clocks.js:95 X"},
{(const void*)w7264, "clocks.js:223 function"},
{(const void*)w7339, "report.js:20 function"},
{(const void*)w7450, "shelter.js:17 noon"},
{(const void*)w7483, "tunnelwall.js:15 kitOf2"},
{(const void*)w7571, "form.js:44 transform"},
{(const void*)w7747, "germanydom.js:105 species"},
{(const void*)w7769, "pumproofs.js:28 near"},
{(const void*)w7770, "pumproofs.js:28 far"},
{(const void*)w7873, "alpsview.js:38 alpchurch"},
{(const void*)w8047, "germanysights.js:135 viewtower"},
{(const void*)w8138, "germanyland.js:162 r"},
{(const void*)w8231, "germanylittles.js:96 function"},
{(const void*)w8282, "road.js:258 dockAt"},
{(const void*)w8332, "edgelight.js:7 from"},
{(const void*)w8500, "roadcars.js:137 rgba"},
{(const void*)w8524, "roadhorn.js:58 do"},
{(const void*)w8560, "roadfast.js:31 function"},
{(const void*)w8579, "roadfast.js:71 function"},
{(const void*)w8602, "roadclose.js:18 gate"},
{(const void*)w8609, "roadclose.js:46 function"},
{(const void*)w8648, "roadsolid.js:50 lean"},
{(const void*)w8824, "roadlife.js:21 things3"},
{(const void*)w8831, "figure.js:5 ease3"},
{(const void*)w8850, "figure.js:27 smoke"},
{(const void*)w8894, "figure.js:72 ohno"},
{(const void*)w8952, "figure.js:131 weld"},
{(const void*)w9078, "roadyard.js:21 width"},
{(const void*)w9120, "stationroom.js:26 function"},
{(const void*)w9187, "roadstop.js:74 flat2"},
{(const void*)w9253, "restplace.js:33 function"},
{(const void*)w9393, "stationplays.js:118 when"},
{(const void*)w9523, "stationlife.js:165 cap"},
{(const void*)w9630, "stationlife.js:263 bin"},
{(const void*)w9704, "roadherd.js:29 step"},
{(const void*)w9779, "shopthings.js:1 plant"},
{(const void*)w10000, "clouds.js:146 work"},
{(const void*)w10039, "weather.js:162 twisters"},
{(const void*)w10063, "wild.js:14 when"},
{(const void*)w10097, "wild.js:77 h"},
{(const void*)w10179, "weatherview.js:89 function"},
{(const void*)w10215, "shopthings.js:18 field"},
{(const void*)w10243, "shopthings.js:49 boxstand"},
{(const void*)w10264, "shopthings.js:95 function"},
{(const void*)w10325, "shopwrecks.js:8 function"},
{(const void*)w10330, "shopwrecks.js:62 function"},
{(const void*)w10374, "outside.js:10 function"},
{(const void*)w10376, "outside.js:12 stubs"},
{(const void*)w10428, "light.js:27 curve2"},
{(const void*)f10474, "roadview.js:55 L3"},
{(const void*)w10482, "roadview.js:79 dyke"},
{(const void*)w10492, "roadview.js:112 between"},
{(const void*)w10495, "roadview.js:116 tan"},
{(const void*)w10559, "alpssights.js:29 villa"},
{(const void*)w10604, "alpssights.js:100 function"},
{(const void*)w10606, "alpssights.js:102 function"},
{(const void*)w10638, "alpsvillage.js:30 w"},
{(const void*)w10654, "alpsvillage.js:69 function"},
{(const void*)f10707, "alpsland.js:70 r"}, {(const void*)w10707, "alpsland.js:70 r"},
{(const void*)w10710, "alpsland.js:70 function"},
{(const void*)w10891, "nevadaview.js:167 function"},
{(const void*)w10907, "nevadaview.js:213 function"},
{(const void*)w10982, "nevadaview.js:312 function"},
{(const void*)w11016, "nevadaland.js:26 set5"},
{(const void*)w11073, "nevadaregions.js:6 warm8"},
{(const void*)w11131, "nevadasights.js:15 block3"},
{(const void*)f11183, "nevadasights.js:68 y"},
{(const void*)w11219, "nevadasights.js:112 function"},
{(const void*)w11319, "nevadalittles.js:64 canyonwalk"},
{(const void*)w11349, "nevadalittles.js:104 lakeanglers"},
{(const void*)w11393, "nevadalittles.js:154 digteam"},
{(const void*)w11484, "nevadacity.js:145 behind3"},
{(const void*)f11527, "africaplants.js:20 h4"},
{(const void*)w11558, "africaplants.js:32 plantain"},
{(const void*)w11656, "africalittles.js:69 hens"},
{(const void*)w11682, "africalittles.js:97 devil"},
{(const void*)w11730, "africaview.js:45 function"},
{(const void*)w11732, "africaview.js:46 function"},
{(const void*)w11733, "africaview.js:48 church"},
{(const void*)w11796, "stalls.js:18 function"},
{(const void*)w11825, "africamarket.js:12 function"},
{(const void*)w11865, "africamarket.js:41 function"},
{(const void*)w11932, "asiaview.js:59 banj"},
{(const void*)w11980, "asiaview.js:236 graves"},
{(const void*)w11981, "asiaview.js:238 kilns"},
{(const void*)w12056, "asiaview.js:370 walkers"},
{(const void*)w12163, "asiaplaces.js:221 cyclos"},
{(const void*)f12178, "asiaplaces.js:243 bunch"},
{(const void*)w12211, "africaplaces.js:82 wins"},
{(const void*)w12283, "africaplaces.js:198 strawhat"},
{(const void*)w12377, "africa.js:169 snowline"},
{(const void*)w12419, "asiabazaar.js:40 isTown"},
{(const void*)w12472, "asia.js:25 function"},
{(const void*)w12660, "floridaview.js:266 turtlelog"},
{(const void*)w12744, "floridaplaces.js:156 function"},
{(const void*)w12751, "floridaplaces.js:161 function"},
{(const void*)w12787, "floridaplaces.js:202 function"},
{(const void*)w12803, "floridaplaces.js:209 function"},
{(const void*)w12849, "floridaplaces.js:256 function"},
{(const void*)w12870, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12934, "florida.js:36 function"},
{(const void*)w12945, "florida.js:58 species"},
{(const void*)w12985, "moonlock.js:12 function"},
{(const void*)w13039, "moonstamp.js:29 green"},
{(const void*)w13043, "moonstamp.js:35 step2"},
{(const void*)w13070, "moonstamp.js:75 pipes"},
{(const void*)w13123, "moontown.js:65 crates"},
{(const void*)w13132, "moontown.js:75 ball3"},
{(const void*)w13173, "mooncity.js:5 mixc4"},
{(const void*)w13252, "moonsky.js:61 start"},
{(const void*)w13326, "moonsights.js:50 surveyor"},
{(const void*)w13396, "dreamview.js:111 massdriver"},
{(const void*)w13398, "dreamview.js:111 function"},
{(const void*)w13665, "japanplaces.js:50 mikan"},
{(const void*)w13676, "japanplaces.js:63 oysterrafts"},
{(const void*)f14132, "rails.js:28 sh3"},
{(const void*)w14220, "sites.js:69 function"},
{(const void*)w14354, "alive.js:13 r"},
{(const void*)f14410, "close.js:24 ground5"},
{(const void*)w14479, "moon.js:74 function"},
{(const void*)w14496, "moon.js:91 function"},
{(const void*)f14541, "moon.js:130 one9"},
{(const void*)w14663, "moon.js:211 function"},
{(const void*)w14703, "form3.js:11 green3"},
{(const void*)w14713, "form3.js:88 convex"},
{(const void*)w14783, "loose.js:5 between3"},
{(const void*)w14797, "loose.js:50 move"},
{(const void*)w14826, "skyline.js:5 florida"},
{(const void*)w14884, "scene.js:80 rises"},
{(const void*)w14888, "scene.js:84 hill"},
{(const void*)w14912, "scene.js:133 line9"},
{(const void*)f15078, "scene.js:293 W9"},
{(const void*)w15146, "scene.js:387 at15"},
{(const void*)w15183, "scene.js:447 ring7"},
{(const void*)w15197, "sky.js:11 paint"},
{(const void*)w15388, "traffic.js:248 back"},
{(const void*)w15448, "traffic.js:344 nose"},
{(const void*)w15557, "traffic.js:538 lid2"},
{(const void*)w15808, "young.js:440 function"},
{(const void*)w15845, "young.js:753 bonnet"},
{(const void*)w15894, "street.js:340 front"},
{(const void*)w15955, "icons.js:251 rear"},
{(const void*)w15971, "icons.js:432 dash"},
{(const void*)w15999, "tells.js:5 pump"},
{(const void*)w16034, "cars3.js:223 rear"},
{(const void*)w16102, "cars2.js:428 dash"},
{(const void*)w16116, "groupc.js:18 rear"},
{(const void*)w16167, "hoods.js:59 draw"},
{(const void*)w16235, "out.js:21 function"},
{(const void*)w16241, "out.js:28 rod"},
{(const void*)w16258, "out.js:45 function"},
{(const void*)w16494, "fall.js:8 constructor"},
{(const void*)w16503, "fall.js:36 trail"},
{(const void*)w16521, "hall.js:3 put5"},
{(const void*)w16590, "view.js:78 function"},
{(const void*)w16765, "cars2.js:2 speaker4"},
{(const void*)w16867, "scene.js:15 mix13"},
{(const void*)w17167, "strip.js:54 function"},
{(const void*)f17168, "strip.js:59 gate3"},
{(const void*)w17196, "order.js:4 function"},
{(const void*)w17281, "garage.js:81 function"},
{(const void*)w17290, "ground.js:22 wetShare"},
{(const void*)f17296, "rival.js:6 m3"},
{(const void*)w17348, "crowd.js:217 function"},
{(const void*)w17372, "crowd.js:250 quiet"},
{(const void*)w17391, "crowd.js:278 function"},
{(const void*)w17430, "surroundlife.js:28 function"},
{(const void*)w17438, "surroundlife.js:36 function"},
{(const void*)w17506, "surroundlife.js:108 function"},
{(const void*)w17581, "surroundlife.js:187 function"},
{(const void*)w17620, "surroundlife.js:210 function"},
{(const void*)w17639, "surround.js:38 function"},
{(const void*)w17665, "surround.js:64 function"},
{(const void*)w17723, "surround.js:125 function"},
{(const void*)w17735, "surround.js:138 function"},
{(const void*)w17744, "surround.js:148 function"},
{(const void*)w17756, "surround.js:160 function"},
{(const void*)w17769, "surround.js:164 function"},
{(const void*)w17861, "station.js:35 constructor"},
{(const void*)w17888, "station.js:85 function"},
{(const void*)w17907, "station.js:127 function"},
{(const void*)w17915, "station.js:138 cue"},
{(const void*)w17926, "station.js:153 function"},
{(const void*)f17967, "station.js:226 gain2"},
{(const void*)f17997, "radio.js:53 side7"},
{(const void*)w18010, "announcer.js:31 second"},
{(const void*)f18143, "stage.js:83 box10"}, {(const void*)w18143, "stage.js:83 box10"},
{(const void*)f18223, "venue.js:76 PX"}, {(const void*)w18223, "venue.js:76 PX"},
{(const void*)w18244, "venue.js:108 function"},
{(const void*)w18342, "roadaid.js:65 stop2"},
{(const void*)w18436, "tour.js:192 floor"},
{(const void*)w18489, "tilt.js:10 function"},
{(const void*)w18510, "hello.js:19 pic2"},
{(const void*)w18514, "hello.js:21 constructor"},
{(const void*)w18525, "hello.js:31 function"},
{(const void*)w18535, "hello.js:40 turn"},
{(const void*)w18885, "story.js:486 function"},
{(const void*)w18971, "career.js:206 odoCurve"},
{(const void*)w19007, "career.js:249 function"},
{(const void*)w19013, "career.js:274 nameOf"},
{(const void*)w19183, "career.js:553 function"},
{(const void*)w19292, "career.js:666 skyText"},
{(const void*)w19295, "career.js:670 carOf"},
{(const void*)w19423, "career.js:1011 function"},
{(const void*)w19580, "shoprudy.js:59 lampOf2"},
{(const void*)w19583, "shoprudy.js:61 function"},
{(const void*)w19591, "shoprudy.js:65 function"},
{(const void*)w19753, "shopollie.js:33 star2"},
{(const void*)w19838, "shopollie.js:149 haul3"},
{(const void*)w19862, "shopollie.js:181 function"},
{(const void*)w20058, "shophome.js:105 answer2"},
{(const void*)w20060, "shophome.js:122 talk"},
{(const void*)w20097, "shophome.js:138 function"},
{(const void*)w20122, "shopshed.js:5 lift"},
{(const void*)w20289, "shoplife.js:20 view"},
{(const void*)w20338, "shoplife.js:32 function"},
{(const void*)w20339, "shoplife.js:34 function"},
{(const void*)w20414, "shoplife.js:68 wetOf"},
{(const void*)w20465, "shopsound.js:33 function"},
{(const void*)w20492, "shop.js:14 function"},
{(const void*)w20588, "shop.js:112 function"},
{(const void*)w20607, "shopview.js:18 function"},
{(const void*)w20610, "shopview.js:21 shows"},
{(const void*)w20801, "firstplaces.js:80 X"},
{(const void*)w20813, "firstplaces.js:103 end"},
{(const void*)w20850, "firstplaces.js:160 lamps"},
{(const void*)w20876, "firstevening.js:45 function"},
{(const void*)w20995, "tin.js:47 frame"},
{(const void*)w21137, "weekcard.js:91 live"},
{(const void*)w21210, "weekcard.js:138 function"},
{(const void*)w21229, "weekcard.js:150 function"},
{(const void*)w21323, "storyart.js:18 LOOK7"},
{(const void*)w21355, "storyart.js:51 KITCHEN"},
{(const void*)w21423, "storyart.js:99 live"},
{(const void*)w21579, "storyart.js:181 function"},
{(const void*)w21606, "storyart.js:190 live"},
{(const void*)w21826, "careerview.js:104 function"},
{(const void*)w21922, "careerview.js:213 shifting"},
{(const void*)w22178, "main.js:306 showEar"},
{(const void*)w22251, "main.js:387 function"},
{(const void*)w22259, "main.js:395 function"},
{(const void*)w22344, "main.js:452 function"},
{(const void*)w22379, "main.js:492 function"},
{(const void*)w22546, "dyno.worker.js:8 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
