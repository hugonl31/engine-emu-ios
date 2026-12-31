#include "game.hpp"
// make2 10632
Value f88(Value name_8136, Value sh3_8137, double s2_8138) { Globals& G = *now_; 
Value kind3_8139 = element(G.KIND2_434, name_8136); Value out10_8140 = made(SHAPE(18), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8139)) {
return null;
}
Value all6_8141 = ({ const Value t867 = get(sh3_8137, NM(228), SITE(688)); truthy(t867) ? t867 : listed({sh3_8137}); }); Value low9_8142 = (truthy(get(sh3_8137, NM(229), SITE(690))) ? element(({ const Value t868[] = {listed({get(sh3_8137, NM(229), SITE(689))})}; call(G.box_438, undefined, t868, uint32_t(1)); }), 3.0) : Value(((equal(name_8136, TX(97)) || equal(kind3_8139, TX(98))) ? 0.0 : 0.1))); Value leafy_8144 = (equal(lengthOf(all6_8141, SITE(692)), Value(1.0)) ? all6_8141 : ({ const Value t869 = all6_8141; ({ const Value t870[] = {Value(function(w90, "", 1, {kind3_8139, sh3_8137, all6_8141, name_8136}, 2))}; invoke(t869, NM(53), SITE(691), t870, uint32_t(1)); }); })); Value wood4_8145 = (less(lengthOf(all6_8141, SITE(694)), Value(1.0), 1) ? ({ const Value t871 = all6_8141; ({ const Value t872[] = {Value(function(w91, "", 1, {sh3_8137, all6_8141, name_8136, kind3_8139}, 2))}; invoke(t871, NM(53), SITE(693), t872, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8144, SITE(695)))) {
return null;
}
const Value t874 = listOf(({ const Value t873[] = {leafy_8144}; call(G.box_438, undefined, t873, uint32_t(1)); })); Value x02_8146 = element(t874, 0.0); Value x12_8147 = element(t874, 1.0); Box* y02_8148 = box(element(t874, 2.0)); Value y12_8149 = element(t874, 3.0);
if (!truthy(get(sh3_8137, NM(228), SITE(696)))) {
(void)(y02_8148->v = Value(Jmax(num(y02_8148->v), num(low9_8142))));
}
double W9_8150 = (num(x12_8147) - num(x02_8146)); double H6_8151 = (num(y12_8149) - num(y02_8148->v));
if (equal(kind3_8139, TX(99))) {
{
double r_8171 = (Jmin(W9_8150, (H6_8151 * 1.3)) * ((equal(name_8136, TX(97)) || equal(name_8136, TX(100))) ? 0.17 : 0.135)); double G17_8172 = (r_8171 * 1.55);
double i_8173 = 0.0;
{ Value gy_8174 = add(y02_8148->v, Value((r_8171 * 0.5)));
for (; less(gy_8174, y12_8149, 0); (void)(gy_8174 = add(gy_8174, Value((G17_8172 * 0.8))))) {
{ Value gx_8175 = ({ Value t877 = add(x02_8146, Value((r_8171 * 0.4))); add(t877, Value(((double(i32(i_8173) & i32(1.0)) * G17_8172) * 0.5))); });
for (; less(gx_8175, x12_8147, 0); (void)(gx_8175 = add(gx_8175, Value(G17_8172)))) {
{
(i_8173 = (i_8173 + 1.0));
Value cx_8176 = ({ Value t878 = gx_8175; add(t878, Value((((num(f94(Value(i_8173), 1.0, s2_8138)) - 0.5) * G17_8172) * 1.15))); }); Value cy_8177 = ({ Value t879 = gy_8174; add(t879, Value((((num(f94(Value(i_8173), 2.0, s2_8138)) - 0.5) * G17_8172) * 1.2))); });
if ((!truthy(f92(cx_8176, cy_8177, y02_8148, leafy_8144)) || less(f94(Value(i_8173), 3.0, s2_8138), Value(0.2), 0))) {
continue;
}
double R4_8178 = (r_8171 * (0.55 + (0.85 * num(f94(Value(i_8173), 4.0, s2_8138))))); double up6_8179 = ((num(cy_8177) - num(y02_8148->v)) / H6_8151);
if (truthy(({ const Value t880 = f92(cx_8176, Value((num(cy_8177) - (R4_8178 * 0.5))), y02_8148, leafy_8144); !truthy(t880) ? t880 : Value(less(f94(Value(i_8173), 5.0, s2_8138), Value((1.05 - (0.5 * up6_8179))), 0)); }))) {
{
Value l_8180 = Value(array()); double tilt2_8181 = ((num(f94(Value(i_8173), 8.0, s2_8138)) - 0.5) * 0.5); double A3_8182 = (1.08 + (0.16 * num(f94(Value(i_8173), 7.0, s2_8138)))); double B13_8183 = (0.84 - (0.22 * num(f94(Value(i_8173), 9.0, s2_8138))));
{ double e_8184 = 0.0;
for (; (e_8184 <= 5.0); (e_8184 = (e_8184 + 1.0))) {
{
double a2_8185 = (M_PI * (A3_8182 + ((B13_8183 * e_8184) / 5.0)));
(void)({ const Value t882 = l_8180; ({ const Value t883[] = {listed({add(cx_8176, Value((std::cos(a2_8185) * R4_8178))), add(add(cy_8177, Value(((std::sin(a2_8185) * R4_8178) * 0.74))), Value(((std::cos(a2_8185) * R4_8178) * tilt2_8181)))})}; invoke(t882, NM(2), SITE(697), t883, uint32_t(1)); }); });
}
} }
{ double e_8186 = 4.0;
for (; (e_8186 > 0.0); (e_8186 = (e_8186 - 1.0))) {
{
double a2_8187 = (M_PI * (A3_8182 + ((B13_8183 * e_8186) / 5.0))); Value v_8188 = ({ Value t886 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t886, double(i32(({ double t885 = e_8186; (t885 + i_8173); })) & i32(3.0))); });
(void)({ const Value t887 = l_8180; ({ const Value t888[] = {listed({add(cx_8176, Value(((std::cos(a2_8187) * R4_8178) * 0.9))), add(add(cy_8177, Value(((std::sin(a2_8187) * R4_8178) * num(v_8188)))), Value(((std::cos(a2_8187) * R4_8178) * tilt2_8181)))})}; invoke(t887, NM(2), SITE(698), t888, uint32_t(1)); }); });
}
} }
(void)({ const Value t889 = get(out10_8140, NM(223), SITE(699)); ({ const Value t890[] = {f95(cx_8176, cy_8177, l_8180, y02_8148, leafy_8144)}; invoke(t889, NM(2), SITE(700), t890, uint32_t(1)); }); });
}
}
for (Walk t891(listed({Value(0.0), Value(1.0)})); t891.next();) { Value o_8189 = t891.now();
{
double d_8190 = (truthy(o_8189) ? 1.0 : (-1.0)); Value side7_8191 = ({ const Value t892[] = {Value((0.5 + ((d_8190 * (num(cx_8176) - (num(add(x02_8146, x12_8147)) / 2.0))) / W9_8150)))}; call(G.clamp4_255, undefined, t892, uint32_t(1)); });
if (({ Value t893 = f94(Value(i_8173), 6.0, s2_8138); less(t893, Value(((0.16 + (0.5 * up6_8179)) + (0.42 * num(side7_8191)))), 1); })) {
continue;
}
Value l_8192 = Value(array()); double m3_8193 = (M_PI * (0.5 - (d_8190 * 0.13)));
{ double e_8194 = 0.0;
for (; (e_8194 <= 5.0); (e_8194 = (e_8194 + 1.0))) {
{
double a2_8195 = (m3_8193 + (((e_8194 / 5.0) - 0.5) * 2.1));
(void)({ const Value t895 = l_8192; ({ const Value t896[] = {listed({add(cx_8176, Value(((std::cos(a2_8195) * R4_8178) * (truthy(double(i32(e_8194) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8177, Value(((std::sin(a2_8195) * R4_8178) * (truthy(double(i32(e_8194) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t895, NM(2), SITE(701), t896, uint32_t(1)); }); });
}
} }
{ double e_8196 = 4.0;
for (; (e_8196 > 0.0); (e_8196 = (e_8196 - 1.0))) {
{
double a2_8197 = (m3_8193 + (((e_8196 / 5.0) - 0.5) * 2.1));
(void)({ const Value t898 = l_8192; ({ const Value t899[] = {listed({add(cx_8176, Value(((std::cos(a2_8197) * R4_8178) * 0.6))), add(cy_8177, Value(((std::sin(a2_8197) * R4_8178) * (truthy(double(i32(e_8196) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t898, NM(2), SITE(702), t899, uint32_t(1)); }); });
}
} }
(void)({ const Value t900 = element(get(out10_8140, NM(224), SITE(703)), o_8189); ({ const Value t901[] = {f95(cx_8176, cy_8177, l_8192, y02_8148, leafy_8144)}; invoke(t900, NM(2), SITE(704), t901, uint32_t(1)); }); });
}
}
{ double e_8198 = 0.0;
for (; (e_8198 < 2.0); (e_8198 = (e_8198 + 1.0))) {
{
double a2_8199 = ({ Value t904 = ({ double t903 = i_8173; f94(Value(t903), (10.0 + e_8198), s2_8138); }); (num(t904) * G.TAU6_433); }); Value x_8200 = add(cx_8176, Value(((std::cos(a2_8199) * R4_8178) * 1.05))); Value y_8201 = add(cy_8177, Value(((std::sin(a2_8199) * R4_8178) * 0.8))); double q2_8202 = (r_8171 * (0.15 + (0.08 * num(({ double t905 = i_8173; f94(Value(t905), (14.0 + e_8198), s2_8138); }))))); double t_8203 = (num(({ double t906 = i_8173; f94(Value(t906), (17.0 + e_8198), s2_8138); })) * 3.0);
if (!truthy(f92(x_8200, y_8201, y02_8148, leafy_8144))) {
continue;
}
Value l_8204 = listed({listed({Value((num(x_8200) - (std::cos(t_8203) * q2_8202))), Value((num(y_8201) - (std::sin(t_8203) * q2_8202)))}), listed({add(x_8200, Value(((std::sin(t_8203) * q2_8202) * 0.5))), Value((num(y_8201) - ((std::cos(t_8203) * q2_8202) * 0.5)))}), listed({add(x_8200, Value((std::cos(t_8203) * q2_8202))), add(y_8201, Value(((std::sin(t_8203) * q2_8202) * 1.3)))})});
if (({ double t908 = ((num(y_8201) - num(y02_8148->v)) / H6_8151); (t908 > (0.3 + (0.4 * num(({ double t907 = i_8173; f94(Value(t907), (20.0 + e_8198), s2_8138); }))))); })) {
for (Walk t909(listed({Value(0.0), Value(1.0)})); t909.next();) { Value o_8205 = t909.now();
{
if (less(({ const Value t910[] = {Value((0.5 + (({ double t911 = (truthy(o_8205) ? 1.0 : (-1.0)); (t911 * (num(x_8200) - (num(add(x02_8146, x12_8147)) / 2.0))); }) / W9_8150)))}; call(G.clamp4_255, undefined, t910, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t912 = element(get(out10_8140, NM(225), SITE(705)), o_8205); ({ const Value t913[] = {l_8204}; invoke(t912, NM(2), SITE(706), t913, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t914 = get(out10_8140, NM(223), SITE(707)); ({ const Value t915[] = {l_8204}; invoke(t914, NM(2), SITE(708), t915, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t916 = leafy_8144; ({ const Value t917[] = {Value(function(w97, "", 2, {Value(r_8171), Value(reinterpret_cast<uint64_t>(y02_8148), 0), Value(H6_8151), wood4_8145, out10_8140, Value(s2_8138), leafy_8144}, 2))}; invoke(t916, NM(21), SITE(709), t917, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8139, TX(101))) {
{
double n3_8229 = ((H6_8151 > 0.7) ? 9.0 : 6.0);
{ double i_8230 = 0.0;
for (; (i_8230 < n3_8229); (i_8230 = (i_8230 + 1.0))) {
{
Value y_8231 = ({ Value t920 = y02_8148->v; add(t920, Value((H6_8151 * (0.04 + ((0.88 * ({ double t919 = i_8230; (t919 + (0.35 * num(f94(Value(i_8230), 1.0, s2_8138)))); })) / n3_8229))))); }); Value g_8232 = ({ const Value t921[] = {leafy_8144, y_8231, Value(1.0)}; call(G.span2_439, undefined, t921, uint32_t(3)); });
if (!truthy(g_8232)) {
continue;
}
const Value t922 = listOf(g_8232); Value a2_8233 = element(t922, 0.0); Value b_8234 = element(t922, 1.0); double w_8235 = (num(b_8234) - num(a2_8233)); double mid5_8236 = (num(add(a2_8233, b_8234)) / 2.0); double d_8237 = ((H6_8151 / n3_8229) * 0.5);
if ((w_8235 < 0.03)) {
continue;
}
double k_8238 = double(i32(Jmax(4.0, Jround((w_8235 / 0.035)))) | i32(1.0)); Value l_8239 = Value(array());
{ double e_8240 = 0.0;
for (; (e_8240 <= k_8238); (e_8240 = (e_8240 + 1.0))) {
{
double u_8241 = (e_8240 / k_8238);
(void)({ const Value t924 = l_8239; ({ const Value t925[] = {listed({({ const Value t926[] = {a2_8233, b_8234, Value((0.05 + (0.9 * u_8241)))}; call(G.mix3_256, undefined, t926, uint32_t(3)); }), add(add(y_8231, Value(((d_8237 * 0.5) * std::sin((M_PI * u_8241))))), Value((d_8237 * 0.1)))})}; invoke(t924, NM(2), SITE(710), t925, uint32_t(1)); }); });
}
} }
{ double e_8242 = k_8238;
for (; (e_8242 >= 0.0); (e_8242 = (e_8242 - 1.0))) {
{
double u_8243 = (e_8242 / k_8238);
(void)({ const Value t928 = l_8239; ({ const Value t929[] = {listed({({ const Value t930[] = {a2_8233, b_8234, Value((0.05 + (0.9 * u_8243)))}; call(G.mix3_256, undefined, t930, uint32_t(3)); }), Value(({ Value t933 = add(y_8231, Value(((d_8237 * 0.5) * std::sin((M_PI * u_8243))))); (num(t933) - ({ double t932 = (d_8237 * (truthy(double(i32(e_8242) & i32(1.0))) ? 0.95 : 0.3)); (t932 * (0.7 + (0.5 * num(f94(Value(({ double t931 = (i_8230 * 20.0); (t931 + e_8242); })), 2.0, s2_8138))))); })); }))})}; invoke(t928, NM(2), SITE(711), t929, uint32_t(1)); }); });
}
} }
(void)({ const Value t934 = get(out10_8140, NM(223), SITE(712)); ({ const Value t935[] = {({ const Value t936 = l_8239; ({ const Value t937[] = {Value(function(w100, "", 1, {Value(mid5_8236), Value(reinterpret_cast<uint64_t>(y02_8148), 0), leafy_8144}, 2))}; invoke(t936, NM(16), SITE(713), t937, uint32_t(1)); }); })}; invoke(t934, NM(2), SITE(714), t935, uint32_t(1)); }); });
for (Walk t938(listed({Value(0.0), Value(1.0)})); t938.next();) { Value o_8245 = t938.now();
{
double D10_8246 = (truthy(o_8245) ? 1.0 : (-1.0)); Value E2_8247 = (truthy(o_8245) ? b_8234 : a2_8233);
{ double e_8248 = 0.0;
for (; (e_8248 < 3.0); (e_8248 = (e_8248 + 1.0))) {
{
double u_8249 = ({ double t941 = (0.1 + (0.3 * e_8248)); (t941 + (0.12 * num(f94(Value(({ double t940 = (i_8230 * 9.0); (t940 + e_8248); })), 3.0, s2_8138)))); }); Value x_8250 = ({ const Value t942[] = {E2_8247, Value(mid5_8236), Value(u_8249)}; call(G.mix3_256, undefined, t942, uint32_t(3)); }); double z_8251 = (w_8235 * 0.15); Value v_8252 = add(y_8231, Value((d_8237 * (0.95 + (0.5 * u_8249)))));
if (truthy(f92(x_8250, v_8252, y02_8148, leafy_8144))) {
(void)({ const Value t943 = element(get(out10_8140, NM(224), SITE(715)), o_8245); ({ const Value t944[] = {f95(x_8250, v_8252, listed({listed({Value((num(x_8250) - (D10_8246 * z_8251))), add(v_8252, Value((d_8237 * 0.34)))}), listed({add(x_8250, Value(((D10_8246 * z_8251) * 0.2))), add(v_8252, Value((d_8237 * 0.12)))}), listed({add(x_8250, Value(((D10_8246 * z_8251) * 0.9))), Value((num(v_8252) - (d_8237 * 0.34)))}), listed({add(x_8250, Value(((D10_8246 * z_8251) * 0.1))), Value((num(v_8252) - (d_8237 * 0.16)))}), listed({Value((num(x_8250) - ((D10_8246 * z_8251) * 0.5))), add(v_8252, Value((d_8237 * 0.06)))})}), y02_8148, leafy_8144)}; invoke(t943, NM(2), SITE(716), t944, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8139, TX(102))) {
{
(void)({ const Value t945 = leafy_8144; ({ const Value t946[] = {Value(function(w101, "", 2, {low9_8142, sh3_8137, out10_8140, Value(s2_8138)}, 2))}; invoke(t945, NM(21), SITE(717), t946, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8139, TX(103))) {
{
{ double i_8282 = 0.0;
for (; (i_8282 < 34.0); (i_8282 = (i_8282 + 1.0))) {
{
Value y_8283 = ({ const Value t948[] = {add(y02_8148->v, Value(0.03)), Value((num(y12_8149) - 0.1)), Value((i_8282 / 34.0))}; call(G.mix3_256, undefined, t948, uint32_t(3)); }); Value g_8284 = ({ const Value t949[] = {leafy_8144, y_8283, Value(1.0)}; call(G.span2_439, undefined, t949, uint32_t(3)); });
if (!truthy(g_8284)) {
continue;
}
double u_8285 = (0.1 + (0.8 * num(f94(Value(i_8282), 1.0, s2_8138)))); Value x_8286 = ({ const Value t950[] = {element(g_8284, 0.0), element(g_8284, 1.0), Value(u_8285)}; call(G.mix3_256, undefined, t950, uint32_t(3)); }); double w_8287 = (({ Value t951 = element(g_8284, 1.0); (num(t951) - num(element(g_8284, 0.0))); }) * 0.09); double z_8288 = (0.05 + (0.05 * num(f94(Value(i_8282), 2.0, s2_8138)))); Value l_8289 = f95(x_8286, y_8283, listed({listed({Value((num(x_8286) - (w_8287 * 0.4))), Value((num(y_8283) - (z_8288 * 0.5)))}), listed({Value((num(x_8286) - w_8287)), add(y_8283, Value((z_8288 * 0.2)))}), listed({add(x_8286, Value((w_8287 * 0.2))), add(y_8283, Value(z_8288))}), listed({add(x_8286, Value(w_8287)), add(y_8283, Value((z_8288 * 0.1)))})}), y02_8148, leafy_8144);
if ((Jmod(i_8282, 3.0) == 0.0)) {
(void)({ const Value t952 = get(out10_8140, NM(223), SITE(718)); ({ const Value t953[] = {l_8289}; invoke(t952, NM(2), SITE(719), t953, uint32_t(1)); }); });
} else {
for (Walk t954(listed({Value(0.0), Value(1.0)})); t954.next();) { Value o_8290 = t954.now();
if (((truthy(o_8290) ? u_8285 : (1.0 - u_8285)) > 0.45)) {
(void)({ const Value t955 = element(get(out10_8140, NM(224), SITE(720)), o_8290); ({ const Value t956[] = {l_8289}; invoke(t955, NM(2), SITE(721), t956, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8139, TX(104))) {
{
for (Walk t957((truthy(lengthOf(leafy_8144, SITE(722))) ? leafy_8144 : all6_8141)); t957.next();) { Value l_8291 = t957.now();
{
const Value t959 = listOf(({ const Value t958[] = {listed({l_8291})}; call(G.box_438, undefined, t958, uint32_t(1)); })); Value a2_8292 = element(t959, 0.0); Value b_8293 = element(t959, 1.0); Value d_8294 = element(t959, 2.0); Value e_8295 = element(t959, 3.0);
if (({ double t960 = (num(e_8295) - num(d_8294)); (t960 < ((num(b_8293) - num(a2_8292)) * 0.8)); })) {
continue;
}
double N8_8296 = 3.0;
{ double i_8297 = 1.0;
for (; (i_8297 <= N8_8296); (i_8297 = (i_8297 + 1.0))) {
{
Value x_8298 = ({ const Value t962[] = {a2_8292, b_8293, Value((i_8297 / (N8_8296 + 1.0)))}; call(G.mix3_256, undefined, t962, uint32_t(3)); }); Value g_8299 = ({ const Value t963[] = {listed({l_8291}), x_8298, Value(0.0)}; call(G.span2_439, undefined, t963, uint32_t(3)); });
if ((!truthy(g_8299) || (({ Value t964 = element(g_8299, 1.0); (num(t964) - num(element(g_8299, 0.0))); }) < 0.06))) {
continue;
}
double w_8300 = ((num(b_8293) - num(a2_8292)) * 0.035); Value v_8301 = listed({listed({Value((num(x_8298) - w_8300)), add(element(g_8299, 0.0), Value(0.005))}), listed({Value((num(x_8298) - w_8300)), Value((num(element(g_8299, 1.0)) - 0.02))}), listed({add(x_8298, Value(w_8300)), Value((num(element(g_8299, 1.0)) - 0.02))}), listed({add(x_8298, Value(w_8300)), add(element(g_8299, 0.0), Value(0.005))})});
(void)({ const Value t965 = get(out10_8140, NM(223), SITE(723)); ({ const Value t966[] = {v_8301}; invoke(t965, NM(2), SITE(724), t966, uint32_t(1)); }); });
for (Walk t967(listed({Value(0.0), Value(1.0)})); t967.next();) { Value o_8302 = t967.now();
if (({ double t968 = i_8297; (t968 == (truthy(o_8302) ? N8_8296 : 1.0)); })) {
(void)({ const Value t969 = element(get(out10_8140, NM(224), SITE(725)), o_8302); ({ const Value t970[] = {({ const Value t971 = v_8301; ({ const Value t972[] = {Value(function(w104, "", 1, {o_8302, Value(w_8300)}, 2))}; invoke(t971, NM(16), SITE(726), t972, uint32_t(1)); }); })}; invoke(t969, NM(2), SITE(727), t970, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8139, TX(98))) {
{
{ double i_8304 = 0.0;
for (; (i_8304 < 4.0); (i_8304 = (i_8304 + 1.0))) {
{
Value x_8305 = ({ const Value t974[] = {x02_8146, x12_8147, Value(({ double t975 = (0.18 + (0.2 * i_8304)); (t975 + (0.1 * num(f94(Value(i_8304), 1.0, s2_8138)))); }))}; call(G.mix3_256, undefined, t974, uint32_t(3)); }); Value y_8306 = ({ const Value t976[] = {y02_8148->v, y12_8149, Value((0.35 + (0.4 * num(f94(Value(i_8304), 2.0, s2_8138)))))}; call(G.mix3_256, undefined, t976, uint32_t(3)); }); double z_8307 = (H6_8151 * (0.16 + (0.16 * num(f94(Value(i_8304), 3.0, s2_8138))))); double t_8308 = (((num(f94(Value(i_8304), 4.0, s2_8138)) - 0.5) * W9_8150) * 0.22);
if (truthy(f92(x_8305, y_8306, y02_8148, leafy_8144))) {
(void)({ const Value t977 = get(out10_8140, NM(223), SITE(728)); ({ const Value t978[] = {f95(x_8305, y_8306, listed({listed({x_8305, add(y_8306, Value(z_8307))}), listed({add(add(x_8305, Value((t_8308 * 0.6))), Value((W9_8150 * 0.018))), add(y_8306, Value((z_8307 * 0.2)))}), listed({add(x_8305, Value(t_8308)), Value((num(y_8306) - z_8307))}), listed({Value((num(add(x_8305, Value((t_8308 * 0.4)))) - (W9_8150 * 0.012))), add(y_8306, Value((z_8307 * 0.1)))})}), y02_8148, leafy_8144)}; invoke(t977, NM(2), SITE(729), t978, uint32_t(1)); }); });
}
}
} }
for (Walk t979(listed({Value(0.0), Value(1.0)})); t979.next();) { Value o_8309 = t979.now();
{
double D10_8310 = (truthy(o_8309) ? 1.0 : (-1.0)); Value x_8311 = ({ const Value t980[] = {x02_8146, x12_8147, Value((0.5 + (D10_8310 * 0.2)))}; call(G.mix3_256, undefined, t980, uint32_t(3)); }); Value y_8312 = add(y02_8148->v, Value((H6_8151 * 0.68)));
(void)({ const Value t981 = element(get(out10_8140, NM(224), SITE(730)), o_8309); ({ const Value t982[] = {f95(x_8311, y_8312, listed({listed({Value((num(x_8311) - ((D10_8310 * W9_8150) * 0.16))), add(y_8312, Value((H6_8151 * 0.2)))}), listed({add(x_8311, Value(((D10_8310 * W9_8150) * 0.08))), add(y_8312, Value((H6_8151 * 0.13)))}), listed({add(x_8311, Value(((D10_8310 * W9_8150) * 0.2))), Value((num(y_8312) - (H6_8151 * 0.1)))}), listed({add(x_8311, Value(((D10_8310 * W9_8150) * 0.02))), Value((num(y_8312) - (H6_8151 * 0.02)))})}), y02_8148, leafy_8144)}; invoke(t981, NM(2), SITE(731), t982, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_8137, NM(229), SITE(732)))) {
{
const Value t984 = listOf(({ const Value t983[] = {listed({get(sh3_8137, NM(229), SITE(733))})}; call(G.box_438, undefined, t983, uint32_t(1)); })); Value a2_8313 = element(t984, 0.0); Value b_8314 = element(t984, 1.0); Value d_8315 = element(t984, 2.0); Value e_8316 = element(t984, 3.0); Value foot8_8317 = ({ const Value t985 = Value(function(w105, "", 1, {}, 2)); ({ const Value t986[] = {({ const Value t987[] = {listed({get(sh3_8137, NM(229), SITE(734))}), add(d_8315, Value(((num(e_8316) - num(d_8315)) * 0.15))), Value(1.0)}; call(G.span2_439, undefined, t987, uint32_t(3)); })}; call(t985, undefined, t986, uint32_t(1)); }); });
{ double i_8319 = 0.0;
for (; (i_8319 < 6.0); (i_8319 = (i_8319 + 1.0))) {
{
Value y_8320 = ({ const Value t989[] = {d_8315, e_8316, Value((({ double t990 = i_8319; (t990 + (0.5 * num(f94(Value(i_8319), 40.0, s2_8138)))); }) / 6.0))}; call(G.mix3_256, undefined, t989, uint32_t(3)); }); Value g_8321 = ({ const Value t991[] = {listed({get(sh3_8137, NM(229), SITE(735))}), y_8320, Value(1.0)}; call(G.span2_439, undefined, t991, uint32_t(3)); }); Value g2_8322 = ({ const Value t992[] = {listed({get(sh3_8137, NM(229), SITE(736))}), Value(({ double t993 = (num(e_8316) - 0.001); Jmin(t993, num(add(y_8320, Value(((num(e_8316) - num(d_8315)) * 0.14))))); })), Value(1.0)}; call(G.span2_439, undefined, t992, uint32_t(3)); });
if ((!truthy(g_8321) || !truthy(g2_8322))) {
continue;
}
if ((({ double t995 = ({ Value t994 = element(g_8321, 1.0); (num(t994) - num(element(g_8321, 0.0))); }); (t995 > (1.5 * num(foot8_8317))); }) || ({ double t997 = ({ Value t996 = element(g2_8322, 1.0); (num(t996) - num(element(g2_8322, 0.0))); }); (t997 > (1.5 * num(foot8_8317))); }))) {
continue;
}
double u_8323 = (0.2 + (0.6 * num(f94(Value(i_8319), 41.0, s2_8138)))); double w_8324 = (({ Value t998 = element(g_8321, 1.0); (num(t998) - num(element(g_8321, 0.0))); }) * 0.1);
(void)({ const Value t999 = get(out10_8140, NM(227), SITE(737)); ({ const Value t1000[] = {listed({listed({Value((num(({ const Value t1001[] = {element(g_8321, 0.0), element(g_8321, 1.0), Value(u_8323)}; call(G.mix3_256, undefined, t1001, uint32_t(3)); })) - w_8324)), y_8320}), listed({({ const Value t1002[] = {element(g2_8322, 0.0), element(g2_8322, 1.0), Value(u_8323)}; call(G.mix3_256, undefined, t1002, uint32_t(3)); }), add(y_8320, Value(((num(e_8316) - num(d_8315)) * 0.14)))}), listed({add(({ const Value t1003[] = {element(g_8321, 0.0), element(g_8321, 1.0), Value(u_8323)}; call(G.mix3_256, undefined, t1003, uint32_t(3)); }), Value(w_8324)), y_8320})})}; invoke(t999, NM(2), SITE(738), t1000, uint32_t(1)); }); });
}
} }
(void)({ a2_8313; undefined; });
(void)({ b_8314; undefined; });
}
}
return out10_8140;
}
// function 10635
Value w91(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_8137 = c.fn->held_()[0]; const Value all6_8141 = c.fn->held_()[1]; const Value name_8136 = c.fn->held_()[2]; const Value kind3_8139 = c.fn->held_()[3];  Value l_8157 = c[0]; 
return Value((f89(l_8157, sh3_8137, all6_8141, name_8136, kind3_8139) || less(({ const Value t1009[] = {l_8157}; call(G.round_436, undefined, t1009, uint32_t(1)); }), Value(0.034), 0)));
}
// function 11784
Value w181(const Call& c) { (void)c;     Value v_8837 = c[0]; 
return Value(double(i32(num(v_8837)) | i32(0.0)));
}
// function 14471
Value w248(const Call& c) { (void)c;     Value x_9423 = c[0]; 
double y_9424 = (less(x_9423, Value((-1.2)), 0) ? (num(add(x_9423, Value(4.5))) * 0.636) : (less(x_9423, Value(1.2), 1) ? ((4.5 - num(x_9423)) * 0.636) : 2.1));
return listed({listed({x_9423, Value(y_9424)}), listed({x_9423, Value((y_9424 + 0.95))})});
}
// function 20306
Value w319(const Call& c) { (void)c;     Value i_10022 = c[0]; 
return Value(less(get(i_10022, NM(78), SITE(2893)), Value(4000.0), 1));
}
// road 20312
Value f322(Value seed2_10028_p, Value opt_10029) { Globals& G = *now_; if (missing(seed2_10028_p)) seed2_10028_p = Value(1.0); Box* seed2_10028 = box(seed2_10028_p); if (missing(opt_10029)) opt_10029 = Value(object()); 
Box* land2_10030 = box();
Box* REG_10031 = box();
Box* JOURNEYS_10032 = box();
Box* NAMES14_10033 = box();
Box* day0_10036 = box();
Box* journeys9_10038 = box();
Box* levels_10039 = box();
Box* chapters_10040 = box();
Box* N8_10046 = box();
Box* wished_10052 = box();
Box* owners_10055 = box();
Box* here3_10068 = box();
Box* find2_10069 = box();
Box* EDGE6_10072 = box();
Box* blend4_10073 = box();
Box* of3_10083 = box();
Box* sky2_10084 = box();
Box* windAt_10087 = box();
Box* self2_10095 = box();
Box* build9_10064 = box();
build9_10064->v = Value(function(w323, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(NAMES14_10033), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(levels_10039), 0), Value(reinterpret_cast<uint64_t>(wished_10052), 0), Value(reinterpret_cast<uint64_t>(owners_10055), 0)}, 0));
Value at15_10089 = Value(function(w392, "at15", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(sky2_10084), 0), Value(reinterpret_cast<uint64_t>(windAt_10087), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(self2_10095), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(of3_10083), 0), Value(reinterpret_cast<uint64_t>(day0_10036), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0), Value(reinterpret_cast<uint64_t>(blend4_10073), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10072), 0)}, 0));
(void)(seed2_10028->v = Value(double(i32(std::floor(num(seed2_10028->v))) | i32(0.0))));
land2_10030->v = ({ const Value t4540 = get(opt_10029, NM(79), SITE(2900)); truthy(t4540) ? t4540 : G.europe_794; }); REG_10031->v = get(land2_10030->v, NM(418), SITE(2901)); JOURNEYS_10032->v = get(land2_10030->v, NM(419), SITE(2902)); NAMES14_10033->v = get(land2_10030->v, NM(413), SITE(2903));
(void)({ const Value t4541[] = {land2_10030->v}; call(G.known_280, undefined, t4541, uint32_t(1)); });
double lat2_10035 = ({ Value t4544 = ({ const Value t4543 = ({ const Value t4542 = get(opt_10029, NM(420), SITE(2904)); !t4542.none() ? t4542 : get(land2_10030->v, NM(420), SITE(2905)); }); !t4543.none() ? t4543 : Value(47.0); }); (num(t4544) * G.RAD2_797); }); day0_10036->v = ({ const Value t4545 = get(opt_10029, NM(292), SITE(2906)); !t4545.none() ? t4545 : Value(285.0); }); Value year_10037 = ({ const Value t4546 = get(opt_10029, NM(421), SITE(2907)); !t4546.none() ? t4546 : Value(2026.0); });
journeys9_10038->v = construct(global(NM(422), SITE(2908)), nullptr, uint32_t(0)); levels_10039->v = construct(global(NM(422), SITE(2909)), nullptr, uint32_t(0)); chapters_10040->v = construct(global(NM(422), SITE(2910)), nullptr, uint32_t(0));




N8_10046->v = Value(16.0);


wished_10052->v = Value(function(w409, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0)}, 2));


owners_10055->v = construct(global(NM(422), SITE(2911)), nullptr, uint32_t(0));






here3_10068->v = null;
find2_10069->v = Value(function(w436, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));

Value height_10071 = Value(function(w438, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
EDGE6_10072->v = Value(2500.0);
blend4_10073->v = Value(function(w439, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10072), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));

Value across3_10076 = Value(function(w442, "across3", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2));
Value tops2_10077 = Value(function(w443, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
Value laneEnds_10078 = Value(function(w444, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2));
Value regionOf_10079 = Value(function(w447, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
Value made4_10080 = Value(function(w448, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
Value lanes2_10081 = Value(function(w449, "lanes2", 1, {across3_10076, Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2));
Value blind_10082 = Value(function(w450, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
of3_10083->v = Value(function(w451, "of3", 2, {Value(reinterpret_cast<uint64_t>(blend4_10073), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10072), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
sky2_10084->v = Value(function(w452, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(of3_10083), 0), Value(reinterpret_cast<uint64_t>(day0_10036), 0), Value(reinterpret_cast<uint64_t>(blend4_10073), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10072), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));


windAt_10087->v = Value(function(w461, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of3_10083), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(blend4_10073), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10072), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));

Value step4_10090 = Value(function(w464, "step4", 1, {at15_10089, Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(sky2_10084), 0), Value(reinterpret_cast<uint64_t>(windAt_10087), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(self2_10095), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(of3_10083), 0), Value(reinterpret_cast<uint64_t>(day0_10036), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0), Value(reinterpret_cast<uint64_t>(blend4_10073), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0), Value(reinterpret_cast<uint64_t>(EDGE6_10072), 0)}, 2));

Value list5_10092 = Value(function(w466, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
Value ahead3_10093 = Value(function(w469, "ahead3", 2, {list5_10092, Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
Value profile2_10094 = Value(function(w471, "profile2", 3, {height_10071, Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2));
self2_10095->v = made(SHAPE(49), {seed2_10028->v, land2_10030->v, Value(lat2_10035), day0_10036->v, year_10037, at15_10089, step4_10090, height_10071, list5_10092, ahead3_10093, profile2_10094, blend4_10073->v, lanes2_10081, of3_10083->v, find2_10069->v, Value(function(w472, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0)}, 2)), across3_10076, blind_10082, tops2_10077, made4_10080, laneEnds_10078, regionOf_10079, Value(function(w473, "z", 2, {across3_10076, Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2)), Value(function(w474, "lanesEach", 1, {across3_10076, Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0), Value(reinterpret_cast<uint64_t>(land2_10030), 0), Value(reinterpret_cast<uint64_t>(REG_10031), 0)}, 2)), Value(function(w475, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2)), windAt_10087->v, sky2_10084->v, Value(function(w477, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_10069), 0), Value(reinterpret_cast<uint64_t>(here3_10068), 0), Value(reinterpret_cast<uint64_t>(journeys9_10038), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10032), 0), Value(reinterpret_cast<uint64_t>(seed2_10028), 0), Value(reinterpret_cast<uint64_t>(N8_10046), 0), Value(reinterpret_cast<uint64_t>(chapters_10040), 0), Value(reinterpret_cast<uint64_t>(build9_10064), 0)}, 2)), Value(function(w478, "sky", 1, {year_10037, Value(reinterpret_cast<uint64_t>(day0_10036), 0), Value(lat2_10035)}, 2))});
return self2_10095->v;
}
// function 20630
Value w361(const Call& c) { (void)c;   const Value what_10329 = c.fn->held_()[0]; const Value x2_10330 = c.fn->held_()[1];  Value q2_10331 = c[0]; 
return Value((equal(element(q2_10331, 0.0), what_10329) && (std::fabs((num(element(q2_10331, 1.0)) - num(x2_10330))) < 8000.0)));
}
// function 20370
Value w419(const Call& c) { (void)c;   Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_10516 = c[0]; 
return f393(c2_10516, TX(207), REG_10031);
}
// code 20376
Value f421(Value t_10520) { 
return ({ const Value t5421 = ({ Arr* t5420 = array(1); spread(t5420, t_10520); Value{t5420}; }); ({ const Value t5422[] = {Value(function(w422, "", 2, {}, 2)), Value(7.0)}; invoke(t5421, NM(469), SITE(3477), t5422, uint32_t(2)); }); });
}
// glasses 21675
Value f515(Value c2_11067, Value q2_11068, Value T5_11069, Value o_11070) { Globals& G = *now_; 
if (!truthy(({ const Value t6162[] = {q2_11068}; call(G.glazed_892, undefined, t6162, uint32_t(1)); }))) {
return undefined;
}
const Value t6164 = listOf(({ const Value t6163 = get(q2_11068, NM(286), SITE(3972)); truthy(t6163) ? t6163 : listed({Value(0.0), Value(0.0)}); })); Value x_11071 = element(t6164, 0.0); Value y_11072 = element(t6164, 1.0); const Value t6166 = listOf(({ const Value t6165 = get(q2_11068, NM(577), SITE(3973)); truthy(t6165) ? t6165 : listed({Value(0.0), Value(0.0)}); })); Value a2_11073 = element(t6166, 0.0); Value b_11074 = element(t6166, 1.0); bool old3_11075 = less(get(q2_11068, NM(454), SITE(3974)), Value(2.2), 1); Value e_11076 = ({ const Value t6167[] = {Value(0.3), Value(((num(get(q2_11068, NM(575), SITE(3975))) - num(x_11071)) + 0.01))}; call(G.min_875, undefined, t6167, uint32_t(2)); });
(void)({ const Value t6168 = c2_11067; invoke(t6168, NM(35), SITE(3976), nullptr, uint32_t(0)); });
(void)({ const Value t6169 = c2_11067; ({ const Value t6170[] = {get(q2_11068, NM(126), SITE(3977))}; invoke(t6169, NM(316), SITE(3978), t6170, uint32_t(1)); }); });
if (truthy(get(q2_11068, NM(286), SITE(3979)))) {
{
(void)({ const Value t6172 = ({ const Value t6171[] = {TX(303)}; call(T5_11069, undefined, t6171, uint32_t(1)); }); set(c2_11067, NM(27), t6172, SITE(3980)); t6172; });
(void)({ const Value t6173 = c2_11067; invoke(t6173, NM(179), SITE(3981), nullptr, uint32_t(0)); });
(void)({ const Value t6174 = c2_11067; ({ const Value t6175[] = {add(x_11071, e_11076), add(y_11072, Value(0.1))}; invoke(t6174, NM(186), SITE(3982), t6175, uint32_t(2)); }); });
(void)({ const Value t6176 = c2_11067; ({ const Value t6177[] = {Value((num(x_11071) - (old3_11075 ? 0.1 : 0.27))), add(y_11072, Value(0.085))}; invoke(t6176, NM(185), SITE(3983), t6177, uint32_t(2)); }); });
(void)({ const Value t6178 = c2_11067; ({ const Value t6179[] = {Value((num(x_11071) - (old3_11075 ? 0.1 : 0.16))), Value((num(y_11072) - 0.09))}; invoke(t6178, NM(185), SITE(3984), t6179, uint32_t(2)); }); });
(void)({ const Value t6180 = c2_11067; ({ const Value t6181[] = {add(x_11071, e_11076), Value((num(y_11072) - 0.1))}; invoke(t6180, NM(185), SITE(3985), t6181, uint32_t(2)); }); });
(void)({ const Value t6182 = c2_11067; invoke(t6182, NM(181), SITE(3986), nullptr, uint32_t(0)); });
(void)({ const Value t6184 = (truthy(get(o_11070, NM(276), SITE(3987))) ? TX(304) : ({ const Value t6183[] = {TX(305)}; call(T5_11069, undefined, t6183, uint32_t(1)); })); set(c2_11067, NM(27), t6184, SITE(3988)); t6184; });
(void)({ const Value t6185 = c2_11067; invoke(t6185, NM(179), SITE(3989), nullptr, uint32_t(0)); });
(void)({ const Value t6186 = c2_11067; ({ const Value t6187[] = {add(x_11071, e_11076), add(y_11072, Value(0.075))}; invoke(t6186, NM(186), SITE(3990), t6187, uint32_t(2)); }); });
(void)({ const Value t6188 = c2_11067; ({ const Value t6189[] = {Value((num(x_11071) - (old3_11075 ? 0.07 : 0.2))), add(y_11072, Value(0.06))}; invoke(t6188, NM(185), SITE(3991), t6189, uint32_t(2)); }); });
(void)({ const Value t6190 = c2_11067; ({ const Value t6191[] = {Value((num(x_11071) - (old3_11075 ? 0.07 : 0.13))), Value((num(y_11072) - 0.062))}; invoke(t6190, NM(185), SITE(3992), t6191, uint32_t(2)); }); });
(void)({ const Value t6192 = c2_11067; ({ const Value t6193[] = {add(x_11071, e_11076), Value((num(y_11072) - 0.075))}; invoke(t6192, NM(185), SITE(3993), t6193, uint32_t(2)); }); });
(void)({ const Value t6194 = c2_11067; invoke(t6194, NM(181), SITE(3994), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11068, NM(577), SITE(3995)))) {
{
(void)({ const Value t6196 = ({ const Value t6195[] = {(truthy(get(o_11070, NM(578), SITE(3996))) ? TX(306) : TX(307))}; call(T5_11069, undefined, t6195, uint32_t(1)); }); set(c2_11067, NM(27), t6196, SITE(3997)); t6196; });
(void)({ const Value t6197 = c2_11067; ({ const Value t6198[] = {Value((num(a2_11073) - 0.1)), Value((num(b_11074) - 0.14)), Value((0.1 + (old3_11075 ? 0.07 : 0.15))), Value(0.28)}; invoke(t6197, NM(46), SITE(3998), t6198, uint32_t(4)); }); });
(void)({ const Value t6200 = ({ const Value t6199[] = {TX(308)}; call(T5_11069, undefined, t6199, uint32_t(1)); }); set(c2_11067, NM(27), t6200, SITE(3999)); t6200; });
(void)({ const Value t6201 = c2_11067; ({ const Value t6202[] = {Value((num(a2_11073) - 0.1)), add(b_11074, Value(0.06)), Value((0.1 + (old3_11075 ? 0.07 : 0.15))), Value(0.06)}; invoke(t6201, NM(46), SITE(4000), t6202, uint32_t(4)); }); });
}
}
(void)({ const Value t6203 = c2_11067; invoke(t6203, NM(40), SITE(4001), nullptr, uint32_t(0)); });
return undefined;
}
// r 22428
double f546(double q2_11318, double t_11316) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_11316 + q2_11318) * G.TAU13_902))), 2.0);
}
// manners 23015
Value f554(Value land2_11405) { Globals& G = *now_; 
Value T5_11406 = get(land2_11405, NM(627), SITE(4769)); Value D10_11407 = ({ const Value t7113 = ({ Value t7112 = G.PLACES2_954; element(t7112, get(T5_11406, NM(628), SITE(4770))); }); truthy(t7113) ? t7113 : get(G.PLACES2_954, NM(579), SITE(4771)); }); Value out10_11408 = ({ Obj* t7114 = object(2); copyInto(t7114, D10_11407); copyInto(t7114, T5_11406); Value{t7114}; });
for (Walk t7115(listed({TX(396), TX(397), TX(398), TX(399), TX(400), TX(401)})); t7115.next();) { Value k_11409 = t7115.now();
if (truthy(({ const Value t7116 = element(D10_11407, k_11409); !truthy(t7116) ? t7116 : Value(!equal(element(T5_11406, k_11409), null)); }))) {
(void)({ const Value t7118 = ({ Obj* t7117 = object(2); copyInto(t7117, element(D10_11407, k_11409)); copyInto(t7117, element(T5_11406, k_11409)); Value{t7117}; }); put(out10_11408, k_11409, t7118); t7118; });
}
}
if (truthy(({ const Value t7119 = get(out10_11408, NM(629), SITE(4772)); !truthy(t7119) ? t7119 : get(out10_11408, NM(630), SITE(4773)); }))) {
{
Value C6_11410 = get(out10_11408, NM(630), SITE(4774)); Value mix40_11411 = Value(object());
for (Keys t7120(get(out10_11408, NM(629), SITE(4775))); t7120.next();) { Value k_11412 = t7120.now();
{
Value l_11413 = ({ const Value t7121 = element(get(out10_11408, NM(629), SITE(4776)), k_11412); ({ const Value t7122[] = {Value(function(w555, "", 1, {}, 2))}; invoke(t7121, NM(53), SITE(4777), t7122, uint32_t(1)); }); }); Value all6_11414 = ({ const Value t7123 = l_11413; ({ const Value t7124[] = {Value(function(w556, "", 2, {}, 2)), Value(0.0)}; invoke(t7123, NM(469), SITE(4778), t7124, uint32_t(2)); }); }); Value q2_11415 = (equal(k_11412, TX(207)) ? get(C6_11410, NM(443), SITE(4779)) : (equal(k_11412, TX(61)) ? Value((num(get(C6_11410, NM(61), SITE(4780))) * 0.5)) : get(C6_11410, NM(61), SITE(4781))));
(void)({ const Value t7127 = ({ Arr* t7125 = array(2); spread(t7125, l_11413); t7125->push(listed({TX(402), Value(({ double t7126 = (num(all6_11414) * num(q2_11415)); (t7126 / (1.0 - num(q2_11415))); })), Value((equal(k_11412, TX(207)) ? 0.82 : 0.93))})); Value{t7125}; }); put(mix40_11411, k_11412, t7127); t7127; });
}
}
(void)({ const Value t7128 = mix40_11411; set(out10_11408, NM(629), t7128, SITE(4782)); t7128; });
}
}
if (!truthy(get(land2_11405, NM(498), SITE(4783)))) {
{
(void)({ const Value t7130 = ({ const Value t7129 = get(T5_11406, NM(631), SITE(4784)); truthy(t7129) ? t7129 : null; }); set(out10_11408, NM(631), t7130, SITE(4785)); t7130; });
(void)({ const Value t7131 = null; set(out10_11408, NM(632), t7131, SITE(4786)); t7131; });
}
}
return out10_11408;
}
// bowl 27760
Value w636(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3];   
return ({ const Value t8571[] = {listed({listed({Value((num(x_11923) - 0.08)), add(y_11924, Value(0.03))}), listed({add(x_11923, Value(0.1)), add(y_11924, Value(0.03))}), listed({add(x_11923, Value(0.06)), Value((num(y_11924) - 0.05))}), listed({Value((num(x_11923) - 0.04)), Value((num(y_11924) - 0.05))})}), ({ const Value t8572[] = {TX(453)}; call(tint4_11915, undefined, t8572, uint32_t(1)); })}; call(area5_11918, undefined, t8571, uint32_t(2)); });
}
// jerry 28049
Value w713(const Call& c) { (void)c;   const Value S37_11920 = c.fn->held_()[0]; const Value tint4_11915 = c.fn->held_()[1]; const Value area5_11918 = c.fn->held_()[2];   
(void)({ double t8923 = (num(element(S37_11920, 0.0)) - 0.16); Value t8924 = add(element(S37_11920, 1.0), Value(0.33)); f618(Value(t8923), t8924, 0.36, 0.36, ({ const Value t8922[] = {TX(534)}; call(tint4_11915, undefined, t8922, uint32_t(1)); }), undefined, area5_11918); });
return undefined;
}
// function 32091
Value w853(const Call& c) { (void)c;   const Value x_13225 = c.fn->held_()[0]; const double w_13227 = num(c.fn->held_()[1]);  Value y_13228 = c[0]; 
return listed({listed({x_13225, y_13228}), listed({add(x_13225, Value(w_13227)), y_13228})});
}
// pumps 32932
Value f914(Value K_13565, Value i_13566, Value B13_13567, Value T5_13568, Value look7_13569, Value me_13570) { Globals& G = *now_; 
const Value t13944 = K_13565; needObject(t13944); Value c2_13571 = get(t13944, NM(159), SITE(9006)); Value css12_13572 = get(t13944, NM(262), SITE(9007)); Value L3_13573 = get(t13944, NM(191), SITE(9008)); const Value t13946 = listOf(({ const Value t13945 = get(look7_13569, NM(922), SITE(9009)); truthy(t13945) ? t13945 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T5_13568, NM(905), SITE(9010))}); })); Value body3_13574 = element(t13946, 0.0); Value cap4_13575 = element(t13946, 1.0); Value stripe_13576 = ({ const Value t13948 = ({ const Value t13947[] = {get(K_13565, NM(149), SITE(9011)), i_13566}; call(G.capColour_651, undefined, t13947, uint32_t(2)); }); truthy(t13948) ? t13948 : cap4_13575; }); Value m3_13577 = get(B13_13567, NM(264), SITE(9012));
(void)({ const Value t13949 = B13_13567; ({ const Value t13950[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t13951 = T5_13568; ({ const Value t13952[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t13951, NM(677), SITE(9013), t13952, uint32_t(1)); }); }), Value(true)}; invoke(t13949, NM(244), SITE(9014), t13950, uint32_t(6)); }); });
Value rk_13578 = ({ const Value t13953[] = {get(get(get(K_13565, NM(149), SITE(9015)), NM(79), SITE(9016)), NM(50), SITE(9017)), i_13566}; call(G.kindOf_640, undefined, t13953, uint32_t(2)); }); Value S37_13579 = element(G.SLABS_605, rk_13578);
if (truthy(S37_13579)) {
(void)f874(B13_13567, T5_13568, S37_13579);
}
Value own9_13580 = (truthy(S37_13579) ? Value(array()) : element(made(SHAPE(115), {listed({get(G.FLYING_625, NM(587), SITE(9018))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_13578));
if (truthy(own9_13580)) {
{
for (Walk t13954(own9_13580); t13954.next();) { Value x_13581 = t13954.now();
{
if (equal(rk_13578, TX(149))) {
(void)({ const Value t13955 = B13_13567; ({ const Value t13956[] = {({ const Value t13961 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t13957 = G.FLYING_625; ({ const Value t13958[] = {Value(12.0)}; invoke(t13957, NM(202), SITE(9019), t13958, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t13959 = G.FLYING_625; ({ const Value t13960[] = {Value(12.0)}; invoke(t13959, NM(202), SITE(9020), t13960, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t13962[] = {Value(function(w915, "", 1, {x_13581}, 2))}; invoke(t13961, NM(16), SITE(9021), t13962, uint32_t(1)); }); }), ({ const Value t13963 = T5_13568; ({ const Value t13964[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t13963, NM(677), SITE(9022), t13964, uint32_t(1)); }); })}; invoke(t13955, NM(306), SITE(9023), t13956, uint32_t(2)); }); });
} else {
(void)({ const Value t13965 = B13_13567; ({ const Value t13966[] = {Value((num(x_13581) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_13578, TX(139)) ? 4.42 : (num(({ const Value t13967 = G.FAMILY_627; ({ const Value t13968[] = {Value(11.8)}; invoke(t13967, NM(202), SITE(9024), t13968, uint32_t(1)); }); })) - 0.14))), ({ const Value t13969 = T5_13568; ({ const Value t13970[] = {(equal(rk_13578, TX(139)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t13969, NM(677), SITE(9025), t13970, uint32_t(1)); }); })}; invoke(t13965, NM(244), SITE(9026), t13966, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_13578, TX(144))) {
for (Walk t13971(listed({Value((-num(get(G.PLANE_642, NM(926), SITE(9027))))), get(G.PLANE_642, NM(926), SITE(9028))})); t13971.next();) { Value x_13584 = t13971.now();
(void)({ const Value t13972 = B13_13567; ({ const Value t13973[] = {Value((num(x_13584) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_642, NM(913), SITE(9029))) - 0.14)), ({ const Value t13974 = T5_13568; ({ const Value t13975[] = {G.PLASTER_660}; invoke(t13974, NM(677), SITE(9030), t13975, uint32_t(1)); }); })}; invoke(t13972, NM(244), SITE(9031), t13973, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_13580) && !truthy(get(look7_13569, NM(304), SITE(9032)))) && !equal(rk_13578, TX(144)))) {
for (Walk t13976(({ const Value t13977 = get(look7_13569, NM(916), SITE(9033)); truthy(t13977) ? t13977 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t13976.next();) { Value x_13585 = t13976.now();
{
double X_13586 = ({ double t13978 = (num(x_13585) * 0.99); (t13978 + (3.3 * (equal(x_13585, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_13578, TX(145)) && less(x_13585, Value(0.0), 0))) {
continue;
}
double w_13587 = (equal(rk_13578, TX(746)) ? 0.34 : 0.26);
(void)({ const Value t13979 = B13_13567; ({ const Value t13980[] = {Value((X_13586 - (w_13587 / 2.0))), Value(0.14), Value(w_13587), Value((equal(rk_13578, TX(145)) ? (num(({ const Value t13981 = G.SWEPT_641; ({ const Value t13982[] = {Value(X_13586), Value(14.0)}; invoke(t13981, NM(202), SITE(9034), t13982, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t13983 = T5_13568; ({ const Value t13984[] = {(equal(rk_13578, TX(746)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t13985 = get(look7_13569, NM(926), SITE(9035)); truthy(t13985) ? t13985 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t13983, NM(677), SITE(9036), t13984, uint32_t(1)); }); })}; invoke(t13979, NM(244), SITE(9037), t13980, uint32_t(5)); }); });
}
}
}
{ double q2_13588 = 0.0;
for (; ({ double t13987 = q2_13588; less(Value(t13987), get(G.STOP_811, NM(917), SITE(9038)), 0); }); (q2_13588 = (q2_13588 + 1.0))) {
{
double x_13589 = ({ double t13989 = ({ double t13988 = q2_13588; (t13988 - ((num(get(G.STOP_811, NM(917), SITE(9039))) - 1.0) / 2.0)); }); (t13989 * num(get(G.STOP_811, NM(329), SITE(9040)))); }); Value on13_13590 = ({ const Value t13992 = ({ const Value t13991 = me_13570; !truthy(t13991) ? t13991 : Value(({ Value t13990 = get(me_13570, NM(927), SITE(9041)); equal(t13990, Value(q2_13588)); })); }); !truthy(t13992) ? t13992 : Value((((equal(get(me_13570, NM(549), SITE(9042)), TX(27)) || equal(get(me_13570, NM(549), SITE(9043)), TX(747))) || equal(get(me_13570, NM(549), SITE(9044)), TX(107))) || equal(get(me_13570, NM(549), SITE(9045)), TX(748)))); }); Value at15_13591 = ({ const Value t13993 = on13_13590; !truthy(t13993) ? t13993 : Value(!equal(get(me_13570, NM(549), SITE(9046)), TX(27))); });
if (equal(rk_13578, TX(749))) {
(void)f876(K_13565, B13_13567, T5_13568, x_13589, q2_13588, at15_13591);
} else {
if (truthy(element(G.OLDPUMP_606, rk_13578))) {
(void)({ const Value t13994[] = {K_13565, B13_13567, T5_13568, Value(x_13589), element(G.OLDPUMP_606, rk_13578), Value(q2_13588)}; call(G.oldPump_6497, undefined, t13994, uint32_t(6)); });
} else {
if (truthy(({ const Value t13995 = get(look7_13569, NM(928), SITE(9047)); !truthy(t13995) ? t13995 : Value(!truthy(S37_13579)); }))) {
{
(void)({ const Value t13996 = look7_13569; ({ const Value t13997[] = {K_13565, i_13566, B13_13567, T5_13568, Value(x_13589), on13_13590, at15_13591}; invoke(t13996, NM(928), SITE(9048), t13997, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t13998 = B13_13567; ({ const Value t13999[] = {Value((x_13589 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t14000 = T5_13568; ({ const Value t14001[] = {body3_13574}; invoke(t14000, NM(677), SITE(9049), t14001, uint32_t(1)); }); })}; invoke(t13998, NM(244), SITE(9050), t13999, uint32_t(5)); }); });
(void)({ const Value t14002 = B13_13567; ({ const Value t14003[] = {Value((x_13589 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t14004[] = {({ const Value t14005 = T5_13568; ({ const Value t14006[] = {stripe_13576}; invoke(t14005, NM(677), SITE(9051), t14006, uint32_t(1)); }); })}; call(css12_13572, undefined, t14004, uint32_t(1)); }), Value(false)}; invoke(t14002, NM(244), SITE(9052), t14003, uint32_t(6)); }); });
(void)({ const Value t14007 = B13_13567; ({ const Value t14008[] = {Value((x_13589 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t14009[] = {({ const Value t14010 = K_13565; ({ const Value t14011[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t14012 = L3_13573; ({ const Value t14013[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t14012, NM(131), SITE(9053), t14013, uint32_t(4)); }); })}; invoke(t14010, NM(263), SITE(9054), t14011, uint32_t(3)); }); }), Value(0.9)}; call(css12_13572, undefined, t14009, uint32_t(2)); }), Value(false)}; invoke(t14007, NM(244), SITE(9055), t14008, uint32_t(6)); }); });
(void)({ const Value t14014 = B13_13567; ({ const Value t14015[] = {Value((x_13589 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t14016[] = {({ const Value t14017 = T5_13568; ({ const Value t14018[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t14017, NM(677), SITE(9056), t14018, uint32_t(1)); }); })}; call(css12_13572, undefined, t14016, uint32_t(1)); }), Value(false)}; invoke(t14014, NM(244), SITE(9057), t14015, uint32_t(6)); }); });
(void)({ const Value t14019 = B13_13567; ({ const Value t14020[] = {Value((x_13589 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t14021[] = {({ const Value t14022 = T5_13568; ({ const Value t14023[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t14022, NM(677), SITE(9058), t14023, uint32_t(1)); }); })}; call(css12_13572, undefined, t14021, uint32_t(1)); }), Value(false)}; invoke(t14019, NM(244), SITE(9059), t14020, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t14029 = ({ const Value t14025 = ({ const bool t14024 = !truthy(get(look7_13569, NM(928), SITE(9060))); t14024 ? Value(t14024) : S37_13579; }); !truthy(t14025) ? t14025 : Value(!equal(rk_13578, TX(749))); }); !truthy(t14029) ? t14029 : ({ const Value t14028 = ({ const Value t14027 = ({ const Value t14026 = me_13570; !truthy(t14026) ? t14026 : Value(!equal(get(me_13570, NM(549), SITE(9061)), TX(107))); }); !truthy(t14027) ? t14027 : Value(!equal(get(me_13570, NM(549), SITE(9062)), TX(748))); }); truthy(t14028) ? t14028 : Value(!truthy(on13_13590)); }); }))) {
(void)({ const Value t14030 = B13_13567; ({ const Value t14031[] = {listed({listed({listed({Value((x_13589 + 0.42)), Value(1.35)}), listed({Value((x_13589 + 0.62)), Value(0.5)}), listed({Value((x_13589 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t14030, NM(275), SITE(9063), t14031, uint32_t(3)); }); });
}
double shown3_13592 = (1.0 - num(({ const Value t14032[] = {({ const Value t14033 = get(get(K_13565, NM(151), SITE(9064)), NM(217), SITE(9065)); truthy(t14033) ? t14033 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_258, undefined, t14032, uint32_t(3)); })));
if ((shown3_13592 < 0.02)) {
continue;
}
(void)({ const Value t14034 = c2_13571; invoke(t14034, NM(35), SITE(9066), nullptr, uint32_t(0)); });
(void)({ const Value t14035 = c2_13571; const Value t14037 = get(t14035, NM(30), SITE(9067)); const double t14038 = (num(t14037) * shown3_13592); set(t14035, NM(30), Value(t14038), SITE(9068)); t14038; });
(void)({ const Value t14039 = c2_13571; invoke(t14039, NM(179), SITE(9069), nullptr, uint32_t(0)); });
(void)({ const Value t14040 = c2_13571; ({ const Value t14041[] = {({ const Value t14042 = B13_13567; ({ const Value t14043[] = {Value(x_13589)}; invoke(t14042, NM(113), SITE(9070), t14043, uint32_t(1)); }); }), ({ const Value t14044 = B13_13567; ({ const Value t14045[] = {Value(2.32), Value(x_13589)}; invoke(t14044, NM(270), SITE(9071), t14045, uint32_t(2)); }); }), Value((0.33 * num(m3_13577))), Value(0.0), Value(7.0)}; invoke(t14040, NM(195), SITE(9072), t14041, uint32_t(5)); }); });
(void)({ const Value t14051 = (truthy(at15_13591) ? ({ const Value t14046[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_13572, undefined, t14046, uint32_t(1)); }) : (truthy(on13_13590) ? ({ const Value t14047[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_13572, undefined, t14047, uint32_t(1)); }) : ({ const Value t14048[] = {({ const Value t14049 = K_13565; ({ const Value t14050[] = {get(L3_13573, NM(79), SITE(9073)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t14049, NM(263), SITE(9074), t14050, uint32_t(3)); }); })}; call(css12_13572, undefined, t14048, uint32_t(1)); }))); set(c2_13571, NM(27), t14051, SITE(9075)); t14051; });
(void)({ const Value t14052 = c2_13571; invoke(t14052, NM(181), SITE(9076), nullptr, uint32_t(0)); });
(void)({ const Value t14053 = get(T5_13568, NM(268), SITE(9077)); set(c2_13571, NM(178), t14053, SITE(9078)); t14053; });
(void)({ const double t14054 = 0.9; set(c2_13571, NM(182), Value(t14054), SITE(9079)); t14054; });
(void)({ const Value t14055 = c2_13571; invoke(t14055, NM(183), SITE(9080), nullptr, uint32_t(0)); });
(void)({ const Value t14056 = B13_13567; ({ const Value t14057[] = {Value(toStr(Value((q2_13588 + 1.0)))), Value(x_13589), Value((2.32 - 0.15)), Value(0.5), ({ const Value t14058[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_13572, undefined, t14058, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t14056, NM(39), SITE(9081), t14057, uint32_t(7)); }); });
(void)({ const Value t14059 = c2_13571; invoke(t14059, NM(40), SITE(9082), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shade2 33821
Value f971(Value B13_13863, Value look7_13864, Value P15_13865, Value x_13866, double front6_13867) { Globals& G = *now_; 
for (Walk t14640((truthy(front6_13867) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t14640.next();) { Value q2_13868 = t14640.now();
(void)({ const Value t14641 = B13_13863; ({ const Value t14642[] = {Value((num(add(x_13866, q2_13868)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t14643[] = {({ const Value t14644 = get(look7_13864, NM(665), SITE(9480)); ({ const Value t14645[] = {Value(function(w972, "", 1, {}, 2))}; invoke(t14644, NM(16), SITE(9481), t14645, uint32_t(1)); }); })}; call(P15_13865, undefined, t14643, uint32_t(1)); })}; invoke(t14641, NM(244), SITE(9482), t14642, uint32_t(5)); }); });
}
if (!truthy(front6_13867)) {
return undefined;
}
(void)({ const Value t14646[] = {B13_13863, ({ Obj* t14647 = object(2); copyInto(t14647, look7_13864); t14647->put(NM(57), get(look7_13864, NM(340), SITE(9483))); Value{t14647}; }), P15_13865, Value((num(x_13866) - 1.8)), add(x_13866, Value(1.8)), Value(2.4), Value((equal(get(look7_13864, NM(340), SITE(9484)), TX(759)) ? 1.05 : 0.7))}; call(G.lid_1338, undefined, t14646, uint32_t(7)); });
return undefined;
}
// function 34318
static Sleeper g1014(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13996 = c[0]; 
Value o_13997 = ({ const Value t15412 = S37_13996; ({ const Value t15413[] = {TX(766), ({ const Value t15414 = S37_13996; ({ const Value t15415[] = {TX(13), TX(9)}; invoke(t15414, NM(959), SITE(9868), t15415, uint32_t(2)); }); })}; invoke(t15412, NM(960), SITE(9869), t15413, uint32_t(2)); }); }); Value d_13998 = ({ const Value t15416 = S37_13996; ({ const Value t15417[] = {TX(1060), o_13997, made(SHAPE(221), {TX(779), TX(1061), Value(1.45)})}; invoke(t15416, NM(961), SITE(9870), t15417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15418 = o_13997; ({ const Value t15419[] = {get(S37_13996, NM(7), SITE(9871)), get(S37_13996, NM(138), SITE(9872))}; invoke(t15418, NM(958), SITE(9873), t15419, uint32_t(2)); }); })});
(void)({ const Value t15420[] = {S37_13996, d_13998, Value((-14.0))}; call(G.bark_1370, undefined, t15420, uint32_t(3)); });
(void)({ const bool t15421 = true; set(d_13998, NM(963), Value(t15421), SITE(9874)); t15421; });
(void)({ const bool t15422 = true; set(d_13998, NM(807), Value(t15422), SITE(9875)); t15422; });
Value k_13999 = ({ const Value t15423[] = {S37_13996, listed({TX(1048), TX(815)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1348, undefined, t15423, uint32_t(5)); });
(void)(co_await Each{({ const Value t15424 = S37_13996; ({ Arr* t15425 = array(1); spread(t15425, ({ const Value t15426 = k_13999; ({ const Value t15427[] = {Value(function(w1015, "", 2, {d_13998, S37_13996}, 2))}; invoke(t15426, NM(16), SITE(9876), t15427, uint32_t(1)); }); })); const Value t15425r = invoke(t15424, NM(299), SITE(9877), t15425->a, uint32_t(t15425->n)); keep(t15425); t15425r; }); })});
(void)({ const Value t15428 = k_13999; ({ const Value t15429[] = {Value(function(w1016, "", 1, {}, 2))}; invoke(t15428, NM(21), SITE(9878), t15429, uint32_t(1)); }); });
(void)({ const Value t15430 = S37_13996; ({ const Value t15431[] = {TX(1062), Value((-18.0)), element(k_13999, 0.0)}; invoke(t15430, NM(943), SITE(9879), t15431, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15432 = S37_13996; ({ Arr* t15433 = array(1); spread(t15433, ({ const Value t15434 = k_13999; ({ const Value t15435[] = {Value(function(w1017, "", 1, {S37_13996}, 2))}; invoke(t15434, NM(16), SITE(9880), t15435, uint32_t(1)); }); })); const Value t15433r = invoke(t15432, NM(299), SITE(9881), t15433->a, uint32_t(t15433->n)); keep(t15433); t15433r; }); })});
(void)({ const bool t15436 = false; set(d_13998, NM(807), Value(t15436), SITE(9882)); t15436; });
(void)({ const bool t15437 = false; set(d_13998, NM(963), Value(t15437), SITE(9883)); t15437; });
(void)(co_await Each{({ const Value t15438 = S37_13996; ({ Arr* t15439 = array(1); spread(t15439, ({ const Value t15440 = k_13999; ({ const Value t15441[] = {Value(function(w1018, "", 1, {}, 2))}; invoke(t15440, NM(16), SITE(9884), t15441, uint32_t(1)); }); })); const Value t15439r = invoke(t15438, NM(299), SITE(9885), t15439->a, uint32_t(t15439->n)); keep(t15439); t15439r; }); })});
(void)({ const Value t15442 = S37_13996; ({ const Value t15443[] = {({ const Value t15444 = element(k_13999, 0.0); ({ const Value t15445[] = {Value(1.0)}; invoke(t15444, NM(964), SITE(9886), t15445, uint32_t(1)); }); })}; invoke(t15442, NM(342), SITE(9887), t15443, uint32_t(1)); }); });
(void)({ const Value t15446 = S37_13996; ({ const Value t15447[] = {({ const Value t15448 = element(k_13999, 1.0); ({ const Value t15449[] = {Value(1.0)}; invoke(t15448, NM(964), SITE(9888), t15449, uint32_t(1)); }); })}; invoke(t15446, NM(342), SITE(9889), t15447, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15450 = o_13997; ({ const Value t15451[] = {Value((-1.0))}; invoke(t15450, NM(964), SITE(9890), t15451, uint32_t(1)); }); })});
co_return undefined;
}
Value w1014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34326
Value w1016(const Call& c) { (void)c;     Value a2_14002 = c[0]; 
return Value(({ const double t15455 = (-1.0); set(a2_14002, NM(144), Value(t15455), SITE(9894)); t15455; }));
}
// function 34753
Value w1088(const Call& c) { (void)c;   const Value cloth4_14143 = c.fn->held_()[0];  Value S38_14146 = c[0]; 
return ({ Obj* t16354 = object(12); copyInto(t16354, ({ const Value t16355 = S38_14146; ({ const Value t16356[] = {TX(766)}; invoke(t16355, NM(949), SITE(10520), t16356, uint32_t(1)); }); })); t16354->put(NM(91), cloth4_14143); t16354->put(NM(97), cloth4_14143); t16354->put(NM(94), Value(1.0)); t16354->put(NM(710), Value(1.0)); t16354->put(NM(103), Value(0.0)); t16354->put(NM(164), Value(0.0)); t16354->put(NM(165), Value(0.0)); t16354->put(NM(100), Value(0.0)); t16354->put(NM(93), Value(0.0)); t16354->put(NM(711), Value(0.0)); t16354->put(NM(162), TX(1131)); Value{t16354}; });
}
// function 36120
static Sleeper g1270(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_14552 = c.fn->held_()[0]; const Value s2_14550 = c.fn->held_()[1]; const Value S37_14549 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19366 = h4_14552; ({ const Value t19367[] = {(less(s2_14550, Value(0.0), 1) ? Value((num(element(get(S37_14549, NM(347), SITE(12546)), 0.0)) - 4.0)) : add(element(get(S37_14549, NM(347), SITE(12547)), 1.0), Value(4.0))), get(S37_14549, NM(138), SITE(12548)), made(SHAPE(208), {Value(4.4)})}; invoke(t19366, NM(958), SITE(12549), t19367, uint32_t(3)); }); })});
(void)({ const bool t19368 = true; set(h4_14552, NM(968), Value(t19368), SITE(12550)); t19368; });
co_return undefined;
}
Value w1270(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1270(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36469
Value w1320(const Call& c) { (void)c;   const Value S37_14646 = c.fn->held_()[0];  Value a2_14650 = c[0]; Value i_14651 = c[1]; 
return ({ const Value t20098 = a2_14650; ({ const Value t20099[] = {Value(({ double t20100 = (num(get(S37_14646, NM(7), SITE(13078))) - 1.2); (t20100 + (num(i_14651) * 1.2)); })), get(S37_14646, NM(138), SITE(13079)), made(SHAPE(208), {Value(0.8)})}; invoke(t20098, NM(958), SITE(13080), t20099, uint32_t(3)); }); });
}
// back5 36504
Value f1325(Value S37_14655) { 
return get(S37_14655, NM(576), SITE(13145));
}
Value w1325(const Call& c) { (void)c; const Value S37_14655 = c.fn->held_()[0]; return Value(f1325(S37_14655)); }
// function 36844
Value w1366(const Call& c) { (void)c;     Value a2_14774 = c[0]; 
return ({ const Value t20796 = a2_14774; ({ const Value t20797[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t20796, NM(964), SITE(13486), t20797, uint32_t(2)); }); });
}
// function 36995
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14824 = c[0]; 
Value a2_14825 = ({ const Value t21113 = S37_14824; ({ const Value t21114[] = {({ const Value t21115 = S37_14824; ({ const Value t21116[] = {TX(40), TX(765), TX(991)}; invoke(t21115, NM(959), SITE(13700), t21116, uint32_t(3)); }); }), ({ const Value t21117 = S37_14824; ({ const Value t21118[] = {TX(13), TX(9)}; invoke(t21117, NM(959), SITE(13701), t21118, uint32_t(2)); }); })}; invoke(t21113, NM(960), SITE(13702), t21114, uint32_t(2)); }); });
(void)({ const Value t21119 = ({ 0.0; undefined; }); set(a2_14825, NM(58), t21119, SITE(13703)); t21119; });
(void)({ const Value t21120 = TX(1329); set(a2_14825, NM(698), t21120, SITE(13704)); t21120; });
(void)(co_await Each{({ const Value t21121 = a2_14825; ({ const Value t21122[] = {get(S37_14824, NM(7), SITE(13705)), get(S37_14824, NM(138), SITE(13706))}; invoke(t21121, NM(958), SITE(13707), t21122, uint32_t(2)); }); })});
Value e_14826 = ({ const Value t21123 = S37_14824; ({ const Value t21124[] = {TX(1330), add(get(S37_14824, NM(7), SITE(13708)), Value(0.75)), Value((num(get(S37_14824, NM(138), SITE(13709))) - 0.04)), made(SHAPE(284), {TX(2)})}; invoke(t21123, NM(967), SITE(13710), t21124, uint32_t(4)); }); }); Value s2_14827 = ({ const Value t21125 = S37_14824; ({ const Value t21126[] = {TX(1147), get(S37_14824, NM(7), SITE(13711)), add(get(S37_14824, NM(138), SITE(13712)), Value(0.03))}; invoke(t21125, NM(967), SITE(13713), t21126, uint32_t(3)); }); });
(void)({ const double t21127 = 1.0; set(a2_14825, NM(144), Value(t21127), SITE(13714)); t21127; });
(void)({ const Value t21128 = TX(969); set(a2_14825, NM(486), t21128, SITE(13715)); t21128; });
Value o_14828 = (truthy(({ const Value t21131 = S37_14824; ({ const Value t21132[] = {Value(0.6)}; invoke(t21131, NM(253), SITE(13717), t21132, uint32_t(1)); }); })) ? ({ const Value t21129 = S37_14824; ({ const Value t21130[] = {TX(778), TX(13)}; invoke(t21129, NM(960), SITE(13716), t21130, uint32_t(2)); }); }) : null);
if (truthy(o_14828)) {
(void)({ const Value t21133 = S37_14824; ({ const Value t21134[] = {({ const Value t21135 = Value(function(w1384, "", 0, {S37_14824, o_14828}, 0)); call(t21135, undefined, nullptr, uint32_t(0)); })}; invoke(t21133, NM(342), SITE(13718), t21134, uint32_t(1)); }); });
}
{ double i_14829 = 0.0;
for (; (i_14829 < 6.0); (i_14829 = (i_14829 + 1.0))) {
{
(void)(co_await Each{({ const Value t21137 = a2_14825; ({ const Value t21138[] = {TX(1114), ({ const Value t21139 = S37_14824; ({ const Value t21140[] = {Value(5.0), Value(8.0)}; invoke(t21139, NM(145), SITE(13719), t21140, uint32_t(2)); }); }), made(SHAPE(119), {TX(1038)})}; invoke(t21137, NM(962), SITE(13720), t21138, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21141 = a2_14825; ({ const Value t21142[] = {TX(969), ({ const Value t21143 = S37_14824; ({ const Value t21144[] = {Value(2.0), Value(4.0)}; invoke(t21143, NM(145), SITE(13721), t21144, uint32_t(2)); }); })}; invoke(t21141, NM(962), SITE(13722), t21142, uint32_t(2)); }); })});
}
} }
(void)({ const double t21145 = 0.0; set(a2_14825, NM(486), Value(t21145), SITE(13723)); t21145; });
(void)(co_await Each{({ const Value t21146 = a2_14825; ({ const Value t21147[] = {TX(856), Value(3.0)}; invoke(t21146, NM(962), SITE(13724), t21147, uint32_t(2)); }); })});
(void)({ const bool t21149 = ({ const bool t21148 = true; set(s2_14827, NM(968), Value(t21148), SITE(13725)); t21148; }); set(e_14826, NM(968), Value(t21149), SITE(13726)); t21149; });
(void)(co_await Each{({ const Value t21150 = a2_14825; invoke(t21150, NM(964), SITE(13727), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37835
Value w1465(const Call& c) { (void)c;   const Value more7_15095 = c.fn->held_()[0];   
return ({ const Value t22827 = more7_15095; ({ const Value t22828[] = {Value(function(w1466, "", 1, {}, 2))}; invoke(t22827, NM(330), SITE(14823), t22828, uint32_t(1)); }); });
}
// function 39235
static Sleeper g1509(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15231 = c.fn->held_()[0]; const Value i_15239 = c.fn->held_()[1]; const Value a2_15238 = c.fn->held_()[2]; const Value p_15237 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t23695 = S37_15231; ({ const Value t23696[] = {Value((num(i_15239) * 0.3))}; invoke(t23695, NM(894), SITE(15378), t23696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23697 = a2_15238; ({ const Value t23698[] = {p_15237, Value((4.2 - (num(i_15239) * 0.3))), made(SHAPE(210), {Value(1.0)})}; invoke(t23697, NM(962), SITE(15379), t23698, uint32_t(3)); }); })});
co_return undefined;
}
Value w1509(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1509(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit2 39582
Value f1561(Value X_15415, Value Z6_15416, Value L3_15403, Value a2_15404, Value sit2_15407, Value w_15408, Value d_15409) { Globals& G = *now_; 
Value h4_15417 = ({ const Value t24312[] = {L3_15403, a2_15404, X_15415, Z6_15416, made(SHAPE(305), {Value(true)})}; call(G.touch_6550, undefined, t24312, uint32_t(5)); });
return (truthy(h4_15417) ? (truthy(({ const Value t24313 = sit2_15407; !truthy(t24313) ? t24313 : Value((equal(get(h4_15417, NM(65), SITE(15807)), TX(1433)) || equal(get(h4_15417, NM(65), SITE(15808)), TX(754)))); })) ? null : h4_15417) : (truthy(({ const Value t24314[] = {L3_15403, X_15415, Z6_15416, Value((num(w_15408) * 0.8)), Value((num(d_15409) * 0.5))}; call(G.deepIn_1399, undefined, t24314, uint32_t(5)); })) ? made(SHAPE(54), {TX(1439)}) : null));
}
// function 42246
Value w1597(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15570 = c.fn->held_()[0]; const Value C6_15573 = c.fn->held_()[1]; const Value c2_15564 = c.fn->held_()[2]; const Value o_15569 = c.fn->held_()[3]; const bool big3_15575 = truthy(c.fn->held_()[4]); const Value name_15565 = c.fn->held_()[5];   
if (truthy(get(q2_15570, NM(1039), SITE(16417)))) {
{
(void)({ const Value t24965 = get(C6_15573, NM(201), SITE(16418)); set(c2_15564, NM(27), t24965, SITE(16419)); t24965; });
(void)({ const Value t24966 = c2_15564; ({ const Value t24967[] = {get(q2_15570, NM(126), SITE(16420))}; invoke(t24966, NM(181), SITE(16421), t24967, uint32_t(1)); }); });
}
}
(void)f1594(TX(246), q2_15570, big3_15575, name_15565, c2_15564, C6_15573);
if (truthy(get(o_15569, NM(705), SITE(16422)))) {
{
(void)({ const Value t24968 = c2_15564; invoke(t24968, NM(35), SITE(16423), nullptr, uint32_t(0)); });
(void)({ const Value t24969 = c2_15564; ({ const Value t24970[] = {get(q2_15570, NM(126), SITE(16424))}; invoke(t24969, NM(316), SITE(16425), t24970, uint32_t(1)); }); });
(void)({ const Value t24971 = get(C6_15573, NM(203), SITE(16426)); set(c2_15564, NM(27), t24971, SITE(16427)); t24971; });
(void)({ const Value t24972 = c2_15564; ({ const Value t24973[] = {({ Value t24975 = G.PATCH2_1448; element(t24975, ({ Value t24974 = get(o_15569, NM(705), SITE(16428)); Jmod(num(t24974), num(lengthOf(G.PATCH2_1448, SITE(16429)))); })); })}; invoke(t24972, NM(181), SITE(16430), t24973, uint32_t(1)); }); });
(void)({ const Value t24976 = c2_15564; invoke(t24976, NM(40), SITE(16431), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t24977 = get(q2_15570, NM(1054), SITE(16432)); !truthy(t24977) ? t24977 : Value(big3_15575); }))) {
{
(void)({ const Value t24978 = get(C6_15573, NM(247), SITE(16433)); set(c2_15564, NM(178), t24978, SITE(16434)); t24978; });
(void)({ const double t24979 = 0.06; set(c2_15564, NM(182), Value(t24979), SITE(16435)); t24979; });
(void)({ const Value t24980 = c2_15564; ({ const Value t24981[] = {get(q2_15570, NM(1054), SITE(16436))}; invoke(t24980, NM(183), SITE(16437), t24981, uint32_t(1)); }); });
}
}
return undefined;
}
// make6 43766
Value f1628(Value at15_15976, Value d_15967, Value p_15968, Value foot8_15969, double s2_15970, Value gloss_15972, Value key7_15973) { Globals& G = *now_; 
Value q2_15977 = null;
{ try {
(void)(q2_15977 = f1631(d_15967, p_15968, foot8_15969, s2_15970, gloss_15972));
}
 catch (Thrown& t25611) { (void)t25611; 
(void)(q2_15977 = null);
} }
if (truthy(q2_15977)) {
{
(void)({ Value t25614 = q2_15977; ({ const Value t25613 = (truthy(at15_15976) ? ({ const Value t25612 = global(NM(1071), SITE(16952)); invoke(t25612, NM(979), SITE(16953), nullptr, uint32_t(0)); }) : Value(0.0)); set(t25614, NM(54), t25613, SITE(16954)); t25613; }); });
(void)({ Value t25616 = q2_15977; ({ const double t25615 = (truthy(at15_15976) ? 0.0 : 1.0); set(t25616, NM(131), Value(t25615), SITE(16955)); t25615; }); });
}
}
(void)({ const Value t25617 = G.kept3_1484; ({ const Value t25618[] = {key7_15973, q2_15977}; invoke(t25617, NM(199), SITE(16956), t25618, uint32_t(2)); }); });
(void)call(G.room_1487, undefined, nullptr, uint32_t(0));
return q2_15977;
}
Value w1628(const Call& c) { (void)c; const Value d_15967 = c.fn->held_()[0]; const Value p_15968 = c.fn->held_()[1]; const Value foot8_15969 = c.fn->held_()[2]; const double s2_15970 = num(c.fn->held_()[3]); const Value gloss_15972 = c.fn->held_()[4]; const Value key7_15973 = c.fn->held_()[5]; return Value(f1628(c[0], d_15967, p_15968, foot8_15969, s2_15970, gloss_15972, key7_15973)); }
// hatOf 47680
Value f1735(Value P15_16730, Value tone3_16731, Value d_16720) { Globals& G = *now_; 
return (truthy(P15_16730) ? ({ const Value t27387[] = {({ const Value t27388 = get(d_16720, NM(103), SITE(18109)); truthy(t27388) ? t27388 : G.HELM2_1552; })}; call(tone3_16731, undefined, t27387, uint32_t(1)); }) : ({ const Value t27389 = get(d_16720, NM(103), SITE(18110)); truthy(t27389) ? t27389 : TX(1567); }));
}
// function 55240
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   const Value t_18346 = c.fn->held_()[0]; const Value sd_18314 = c.fn->held_()[1]; Box* e_18344 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value X_18348 = c[0]; 
return Value(({ double t31110 = (0.5 + (0.5 * num(t_18346))); (t31110 + (0.18 * num(({ const Value t31109[] = {sd_18314, Value((1014.0 + double(i32(num(e_18344->v)) & i32(7.0)))), Value((num(X_18348) / 6.0))}; call(G.noise_260, undefined, t31109, uint32_t(3)); })))); }));
}
// put7 55856
Value f1934(Value x_18711, Value o_18712, Value PY_18685, Value H6_18693) { Globals& G = *now_; 
return ({ const Value t31601[] = {({ const Value t31602[] = {x_18711}; call(H6_18693, undefined, t31602, uint32_t(1)); }), add(Value(G.OURS_264), o_18712)}; call(PY_18685, undefined, t31601, uint32_t(2)); });
}
// kAt 55865
Value f1937(Value X_18727, Value parts4_18704) { 
return get(({ const Value t31607 = ({ const Value t31605 = parts4_18704; ({ const Value t31606[] = {Value(function(w1938, "", 1, {X_18727}, 2))}; invoke(t31605, NM(380), SITE(20635), t31606, uint32_t(1)); }); }); truthy(t31607) ? t31607 : element(parts4_18704, 0.0); }), NM(163), SITE(20636));
}
// glareLow 59147
Value f2120(double q2_20414, Box* inTunnel_19872, Box* L3_19812, Box* w_19760, Box* yh_19788, Box* here3_19783, Box* sunX_19797, Value box10_19756, Box* c2_19755, Box* bot_19789) { Globals& G = *now_; 
if (truthy(({ const Value t35471 = inTunnel_19872->v; truthy(t35471) ? t35471 : Value(less(get(L3_19812->v, NM(1359), SITE(22891)), Value(0.02), 0)); }))) {
return undefined;
}
double R4_20415 = (num(w_19760->v) * 0.74); double Y02_20416 = (num(yh_19788->v) - 6.0); double A4_20417 = ({ double t35475 = ({ double t35472 = ((0.3 * q2_20414) * num(get(L3_19812->v, NM(1359), SITE(22892)))); (t35472 * (1.0 - (0.5 * num(get(here3_19783->v, NM(206), SITE(22893)))))); }); (t35475 * (1.0 - num(({ const Value t35473[] = {Value(std::fabs(({ double t35474 = (num(sunX_19797->v) - num(get(box10_19756, NM(7), SITE(22894)))); (t35474 - (num(w_19760->v) / 2.0)); }))), Value((num(w_19760->v) * 0.5)), Value((num(w_19760->v) * 1.1))}; call(G.ease_258, undefined, t35473, uint32_t(3)); })))); });
if ((A4_20417 < 0.006)) {
return undefined;
}
Value g_20418 = ({ const Value t35476 = c2_19755->v; ({ const Value t35477[] = {sunX_19797->v, Value(Y02_20416), Value(0.0), sunX_19797->v, Value(Y02_20416), Value(R4_20415)}; invoke(t35476, NM(44), SITE(22895), t35477, uint32_t(6)); }); });
for (Walk t35478(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t35478.next();) { const Value t35479 = listOf(t35478.now()); Value u_20420 = element(t35479, 0.0); Value e_20421 = element(t35479, 1.0);
(void)({ const Value t35480 = g_20418; ({ const Value t35481[] = {u_20420, ({ const Value t35482[] = {get(L3_19812->v, NM(261), SITE(22896)), Value((A4_20417 * num(e_20421)))}; call(G.css2_1875, undefined, t35482, uint32_t(2)); })}; invoke(t35480, NM(45), SITE(22897), t35481, uint32_t(2)); }); });
}
(void)({ const Value t35483 = g_20418; set(c2_19755->v, NM(27), t35483, SITE(22898)); t35483; });
double y02_20419 = Jmax(num(get(box10_19756, NM(8), SITE(22899))), (Y02_20416 - R4_20415));
(void)({ const Value t35484 = c2_19755->v; ({ const Value t35485[] = {get(box10_19756, NM(7), SITE(22900)), Value(y02_20419), w_19760->v, Value((Jmin(num(bot_19789->v), (Y02_20416 + R4_20415)) - y02_20419))}; invoke(t35484, NM(46), SITE(22901), t35485, uint32_t(4)); }); });
return undefined;
}
// function 62047
Value w2345(const Call& c) { (void)c;     Value v2_22019 = c[0]; 
return Value((num(v2_22019) * 0.97));
}
// fan3 58045
Value f2361(Value x_22189, Value y_22190, Value ux_22191, Value uy_22192, Value most_22193, Box* facing_19799, Box* sunX_19797, Box* yh_19788) { Globals& G = *now_; 
return ((less(facing_19799->v, Value(0.0), 1) && less(uy_22192, Value(0.0), 1)) ? ({ const Value t40217[] = {ux_22191, ({ const Value t40218[] = {Value(({ double t40219 = (num(uy_22192) * (num(x_22189) - num(sunX_19797->v))); (t40219 / Jmax(6.0, (num(y_22190) - num(yh_19788->v)))); })), Value((-num(most_22193))), most_22193}; call(G.clamp4_255, undefined, t40218, uint32_t(3)); }), facing_19799->v}; call(G.mix3_256, undefined, t40217, uint32_t(3)); }) : ux_22191);
}
// function 58094
Value w2390(const Call& c) { (void)c;     Value l_22245 = c[0]; 
return ({ const Value t40297 = ({ const Value t40295 = ({ const Value t40294 = l_22245; invoke(t40294, NM(1097), SITE(25679), nullptr, uint32_t(0)); }); ({ const Value t40296[] = {TX(1498)}; invoke(t40295, NM(20), SITE(25680), t40296, uint32_t(1)); }); }); invoke(t40297, NM(222), SITE(25681), nullptr, uint32_t(0)); });
}
// buttes 65802
Value f2549(Value K_23090, Value n3_23091, Value z_23092, Value i0_23093, Value N8_23094, Value x02_23095, Value dx_23096, Value SP_23097, Value Y_23098) { Globals& G = *now_; 
const Value t41739 = listOf(element(G.ROW3_2172, z_23092)); Value G17_23099 = element(t41739, 0.0); Value p_23100 = element(t41739, 1.0); Value lo_23101 = element(t41739, 2.0); Value hi_23102 = element(t41739, 3.0); Value wide4_23103 = element(t41739, 4.0); Value sd_23104 = get(get(K_23090, NM(149), SITE(26722)), NM(136), SITE(26723)); double m3_23105 = ({ Value t41740 = get(K_23090, NM(201), SITE(26724)); (num(t41740) / num(add(z_23092, get(K_23090, NM(313), SITE(26725))))); }); double a2_23106 = (std::floor(((num(i0_23093) * num(dx_23096)) / num(G17_23099))) - 1.0); double b_23107 = (std::ceil(((num(add(i0_23093, N8_23094)) * num(dx_23096)) / num(G17_23099))) + 1.0); Value sun_23108 = ({ const Value t41741[] = {K_23090}; call(G.sunSide_2170, undefined, t41741, uint32_t(1)); }); Value g_23109 = ({ const Value t41742[] = {K_23090}; call(G.dusk2_2171, undefined, t41742, uint32_t(1)); }); bool snow2_23110 = ({ Value t41743 = get(K_23090, NM(272), SITE(26726)); less(t41743, get(get(K_23090, NM(150), SITE(26727)), NM(42), SITE(26728)), 0); });
{ Box* i_23111 = box(Value(a2_23106));
for (bool t41744 = false;; t41744 = true) { if (t41744) { i_23111 = box(i_23111->v); (i_23111->v = Value((num(i_23111->v) + 1.0)));
 } if (!less(i_23111->v, Value(b_23107), 2)) break;
{
double X_23113 = (num(({ Value t41745 = add(i_23111->v, Value(0.15)); add(t41745, Value((0.7 * num(f2550(1.0, sd_23104, n3_23091, i_23111))))); })) * num(G17_23099)); Value on13_23114 = ({ const Value t41746 = get(K_23090, NM(149), SITE(26729)); ({ const Value t41747[] = {Value(X_23113), Value(function(w2551, "", 1, {}, 2))}; invoke(t41746, NM(328), SITE(26730), t41747, uint32_t(2)); }); });
if ((less(on13_23114, Value(0.5), 0) || less(f2550(0.0, sd_23104, n3_23091, i_23111), p_23100, 1))) {
continue;
}
Value kind3_23115 = (less(f2550(2.0, sd_23104, n3_23091, i_23111), Value(0.34), 0) ? TX(1878) : (less(f2550(2.0, sd_23104, n3_23091, i_23111), Value(0.6), 0) ? TX(1971) : (less(f2550(2.0, sd_23104, n3_23091, i_23111), Value(0.82), 0) ? TX(1972) : TX(1973)))); double h4_23116 = ({ double t41749 = (num(({ const Value t41748[] = {lo_23101, hi_23102, f2550(3.0, sd_23104, n3_23091, i_23111)}; call(G.mix3_256, undefined, t41748, uint32_t(3)); })) * m3_23105); (t41749 * (equal(kind3_23115, TX(1971)) ? 0.82 : 1.0)); }); double w_23117 = ({ double t41751 = ((num(wide4_23103) * num(({ const Value t41750[] = {Value(0.7), Value(1.25), f2550(4.0, sd_23104, n3_23091, i_23111)}; call(G.mix3_256, undefined, t41750, uint32_t(3)); }))) * m3_23105); (t41751 * (equal(kind3_23115, TX(1971)) ? 2.1 : (equal(kind3_23115, TX(1973)) ? 0.9 : 0.8))); }); Value px3_23118 = ({ const Value t41752 = K_23090; ({ const Value t41753[] = {Value(X_23113), z_23092}; invoke(t41752, NM(322), SITE(26731), t41753, uint32_t(2)); }); }); double j_23119 = Jround(((num(px3_23118) - num(x02_23095)) / num(SP_23097)));
if ((less(px3_23118, Value((num(get(get(K_23090, NM(112), SITE(26732)), NM(7), SITE(26733))) - w_23117)), 0) || less(px3_23118, add(get(K_23090, NM(326), SITE(26734)), Value(w_23117)), 1))) {
continue;
}
Value y_23120 = add(element(Y_23098, ({ const Value t41754[] = {Value(j_23119), Value(0.0), Value((num(N8_23094) - 1.0))}; call(G.clamp4_255, undefined, t41754, uint32_t(3)); })), Value(2.5));
(void)f2541(K_23090, px3_23118, y_23120, w_23117, h4_23116, made(SHAPE(449), {add(Value((num(i_23111->v) * 31.0)), n3_23091), kind3_23115, z_23092, sun_23108, g_23109, Value(snow2_23110), ({ Value t41755 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t41755, double(i32((num(f2550(5.0, sd_23104, n3_23091, i_23111)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 72708
Value w2722(const Call& c) { Globals& G = *now_; (void)c;   Box* g_24305 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_24310 = num(c.fn->held_()[1]); const double W9_24308 = num(c.fn->held_()[2]);  Value K3_24327 = c[0]; Value P16_24328 = c[1]; 
return f2721(K3_24327, P16_24328, ({ const Value t44343[] = {K3_24327, Value(double(i32(num(g_24305->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2230, undefined, t44343, uint32_t(3)); }), H6_24310, W9_24308);
}
// function 72730
Value w2732(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24344 = num(c.fn->held_()[0]); const double b_24345 = num(c.fn->held_()[1]);  Value u_24361 = c[0]; 
return ({ const Value t44430[] = {Value(a2_24344), Value(b_24345), u_24361}; call(G.mix3_256, undefined, t44430, uint32_t(3)); });
}
// tint4 73697
Value f2757(Value q2_24567, Value K_24557) { 
return ({ const Value t44834 = K_24557; ({ const Value t44835[] = {({ const Value t44836 = K_24557; ({ const Value t44837[] = {({ const Value t44838 = get(K_24557, NM(191), SITE(28583)); ({ const Value t44839[] = {({ const Value t44840 = K_24557; ({ const Value t44841[] = {q2_24567}; invoke(t44840, NM(1508), SITE(28584), t44841, uint32_t(1)); }); })}; invoke(t44838, NM(296), SITE(28585), t44839, uint32_t(1)); }); }), get(get(K_24557, NM(191), SITE(28586)), NM(79), SITE(28587)), Value(0.15)}; invoke(t44836, NM(263), SITE(28588), t44837, uint32_t(3)); }); })}; invoke(t44834, NM(262), SITE(28589), t44835, uint32_t(1)); }); });
}
Value w2757(const Call& c) { (void)c; const Value K_24557 = c.fn->held_()[0]; return Value(f2757(c[0], K_24557)); }
// jag 75242
double f2792(double q2_24791, Value K_24734, Value n3_24735, Value i0_24737) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t45435[] = {get(get(K_24734, NM(149), SITE(28927)), NM(136), SITE(28928)), add(Value(1810.0), n3_24735), add(i0_24737, Value(q2_24791))}; call(G.hash_259, undefined, t45435, uint32_t(3)); }))));
}
// function 81009
Value w3002(const Call& c) { (void)c;   const Value r_26596 = c.fn->held_()[0]; Box* e_26599 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_26590 = c.fn->held_()[2]; const Value n3_26591 = c.fn->held_()[3];  Value a2_26601 = c[0]; 
return f3001(add(a2_26601, Value((num(e_26599->v) * 9.0))), i_26590, n3_26591);
}
// robed 81898
Value f3026(Value K_26774, Value X_26775, Value z_26776, Value i_26777, Value dir_26778, Value walk6_26779) { Globals& G = *now_; if (missing(dir_26778)) dir_26778 = Value(1.0); 
double s2_26780 = (equal(walk6_26779, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26779)) * 0.07)); Value q2_26781 = ({ Value t49558 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t49558, Jmod(double(i32(num(i_26777)) & i32(255.0)), 6.0)); });
(void)({ const Value t49559 = K_26774; ({ const Value t49560[] = {X_26775, z_26776, ({ Obj* t49561 = object(4); copyInto(t49561, ({ const Value t49562 = K_26774; ({ const Value t49563[] = {i_26777}; invoke(t49562, NM(378), SITE(31267), t49563, uint32_t(1)); }); })); t49561->put(NM(144), dir_26778); t49561->put(NM(141), walk6_26779); t49561->put(NM(97), TX(2125)); Value{t49561}; })}; invoke(t49559, NM(156), SITE(31268), t49560, uint32_t(3)); }); });
Value P15_26782 = ({ const Value t49564[] = {K_26774, X_26775, z_26776, dir_26778, listed({listed({Value(((-0.27) - s2_26780)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_26780)), Value(0.1)})}), q2_26781}; call(G.cloth_2631, undefined, t49564, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_26777)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_26782, NM(264), SITE(31269)), Value(3.0), 1))) {
(void)({ const Value t49565 = P15_26782; ({ const Value t49566[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t49567 = K_26774; ({ const Value t49568[] = {({ const Value t49569 = K_26774; ({ const Value t49570[] = {({ const Value t49571 = get(K_26774, NM(191), SITE(31270)); ({ const Value t49572[] = {(truthy(Jmod(double(i32(num(i_26777)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_26781)}; invoke(t49571, NM(296), SITE(31271), t49572, uint32_t(1)); }); }), get(get(K_26774, NM(191), SITE(31272)), NM(79), SITE(31273)), Value((0.3 * num(get(get(K_26774, NM(191), SITE(31274)), NM(223), SITE(31275)))))}; invoke(t49569, NM(263), SITE(31276), t49570, uint32_t(3)); }); })}; invoke(t49567, NM(262), SITE(31277), t49568, uint32_t(1)); }); })}; invoke(t49565, NM(274), SITE(31278), t49566, uint32_t(2)); }); });
}
return undefined;
}
// sloughs 87367
Value f3089(Value K_27376, Value water5_27377, Value weed_27378) { Globals& G = *now_; 
const Value t50752 = K_27376; needObject(t50752); Value c2_27379 = get(t50752, NM(159), SITE(31999)); Value css12_27380 = get(t50752, NM(262), SITE(32000)); Value mixc17_27381 = get(t50752, NM(263), SITE(32001)); Value L3_27382 = get(t50752, NM(191), SITE(32002)); Value world_27383 = get(t50752, NM(149), SITE(32003)); Value PX_27384 = get(t50752, NM(322), SITE(32004)); Value PY_27385 = get(t50752, NM(323), SITE(32005)); Value box10_27386 = get(t50752, NM(112), SITE(32006)); Value right_27387 = get(t50752, NM(326), SITE(32007)); Value f3_27388 = get(t50752, NM(201), SITE(32008)); Value dz_27389 = get(t50752, NM(313), SITE(32009)); double m3_27390 = (num(f3_27388) / num(add(Value(68.0), dz_27389))); double a2_27391 = (std::floor(({ double t50756 = ({ Value t50755 = get(K_27376, NM(78), SITE(32010)); (num(t50755) - (({ Value t50754 = ({ const Value t50753[] = {get(K_27376, NM(78), SITE(32011)), Value(68.0)}; call(PX_27384, undefined, t50753, uint32_t(2)); }); (num(t50754) - num(get(box10_27386, NM(7), SITE(32012)))); }) / m3_27390)); }); (t50756 / G.POOL2_2824); })) - 1.0); double b_27392 = (std::ceil(({ Value t50759 = ({ Value t50758 = get(K_27376, NM(78), SITE(32013)); add(t50758, Value(((num(right_27387) - num(({ const Value t50757[] = {get(K_27376, NM(78), SITE(32014)), Value(68.0)}; call(PX_27384, undefined, t50757, uint32_t(2)); }))) / m3_27390))); }); (num(t50759) / G.POOL2_2824); })) + 1.0);
{ Box* i_27393 = box(Value(a2_27391));
for (bool t50760 = false;; t50760 = true) { if (t50760) { i_27393 = box(i_27393->v); (i_27393->v = Value((num(i_27393->v) + 1.0)));
 } if (!less(i_27393->v, Value(b_27392), 2)) break;
{
Value q2_27394 = ({ const Value t50761[] = {get(world_27383, NM(136), SITE(32015)), i_27393->v}; call(G.pool3_2825, undefined, t50761, uint32_t(2)); });
if ((!truthy(q2_27394) || less(({ const Value t50762[] = {K_27376, element(q2_27394, 0.0), TX(2143)}; call(G.share5_2831, undefined, t50762, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_27395 = ({ const Value t50763[] = {K_27376, element(q2_27394, 0.0)}; call(G.levOf_2830, undefined, t50763, uint32_t(2)); });
(void)({ const Value t50765 = ({ const Value t50764[] = {weed_27378}; call(css12_27380, undefined, t50764, uint32_t(1)); }); set(c2_27379, NM(27), t50765, SITE(32016)); t50765; });
(void)f3090(1.06, c2_27379, i_27393, PX_27384, q2_27394, PY_27385, H6_27395);
(void)({ const Value t50766 = c2_27379; invoke(t50766, NM(181), SITE(32017), nullptr, uint32_t(0)); });
(void)({ const Value t50768 = ({ const Value t50767[] = {water5_27377}; call(css12_27380, undefined, t50767, uint32_t(1)); }); set(c2_27379, NM(27), t50768, SITE(32018)); t50768; });
(void)f3090(1.0, c2_27379, i_27393, PX_27384, q2_27394, PY_27385, H6_27395);
(void)({ const Value t50769 = c2_27379; invoke(t50769, NM(181), SITE(32019), nullptr, uint32_t(0)); });
if (less(get(L3_27382, NM(292), SITE(32020)), Value(0.05), 1)) {
{
(void)({ const Value t50772 = ({ const Value t50770[] = {({ const Value t50771[] = {get(L3_27382, NM(302), SITE(32021)), G.WHITE17_2793, Value(0.3)}; call(mixc17_27381, undefined, t50771, uint32_t(3)); }), Value((0.26 * num(get(L3_27382, NM(292), SITE(32022)))))}; call(css12_27380, undefined, t50770, uint32_t(2)); }); set(c2_27379, NM(27), t50772, SITE(32023)); t50772; });
(void)({ const Value t50773 = c2_27379; invoke(t50773, NM(179), SITE(32024), nullptr, uint32_t(0)); });
{ double e_27402 = 0.0;
for (; (e_27402 < 5.0); (e_27402 = (e_27402 + 1.0))) {
{
double z_27403 = (60.0 + (6.0 * num(({ const Value t50775[] = {i_27393->v, Value(e_27402), Value(7.0)}; call(G.hash_259, undefined, t50775, uint32_t(3)); }))));
(void)({ const Value t50776 = c2_27379; ({ const Value t50777[] = {({ const Value t50778[] = {({ Value t50781 = element(q2_27394, 0.0); add(t50781, Value(({ double t50780 = (num(element(q2_27394, 1.0)) * 1.3); (t50780 * (num(({ const Value t50779[] = {i_27393->v, Value(e_27402), Value(8.0)}; call(G.hash_259, undefined, t50779, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27403)}; call(PX_27384, undefined, t50778, uint32_t(2)); }), ({ const Value t50782[] = {H6_27395, Value(z_27403)}; call(PY_27385, undefined, t50782, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t50783[] = {i_27393->v, Value(e_27402), Value(9.0)}; call(G.hash_259, undefined, t50783, uint32_t(3)); })))) * m3_27390)), Value(0.9)}; invoke(t50776, NM(244), SITE(32025), t50777, uint32_t(4)); }); });
}
} }
(void)({ const Value t50784 = c2_27379; invoke(t50784, NM(181), SITE(32026), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50789 = ({ const Value t50785[] = {({ const Value t50786[] = {weed_27378, ({ const Value t50787 = L3_27382; ({ const Value t50788[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t50787, NM(296), SITE(32027), t50788, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_27381, undefined, t50786, uint32_t(3)); })}; call(css12_27380, undefined, t50785, uint32_t(1)); }); set(c2_27379, NM(27), t50789, SITE(32028)); t50789; });
(void)({ const Value t50790 = c2_27379; invoke(t50790, NM(179), SITE(32029), nullptr, uint32_t(0)); });
{ double e_27404 = 0.0;
for (; (e_27404 < 9.0); (e_27404 = (e_27404 + 1.0))) {
{
double z_27405 = (59.5 + (7.0 * num(({ const Value t50792[] = {i_27393->v, Value(e_27404), Value(10.0)}; call(G.hash_259, undefined, t50792, uint32_t(3)); })))); Value x_27406 = ({ const Value t50793[] = {({ Value t50796 = element(q2_27394, 0.0); add(t50796, Value(({ double t50795 = (num(element(q2_27394, 1.0)) * 1.5); (t50795 * (num(({ const Value t50794[] = {i_27393->v, Value(e_27404), Value(11.0)}; call(G.hash_259, undefined, t50794, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27405)}; call(PX_27384, undefined, t50793, uint32_t(2)); }); double w_27407 = ((0.3 + (0.4 * num(({ const Value t50797[] = {i_27393->v, Value(e_27404), Value(12.0)}; call(G.hash_259, undefined, t50797, uint32_t(3)); })))) * m3_27390);
(void)({ const Value t50798 = c2_27379; ({ const Value t50799[] = {add(x_27406, Value(w_27407)), ({ const Value t50800[] = {H6_27395, Value(z_27405)}; call(PY_27385, undefined, t50800, uint32_t(2)); })}; invoke(t50798, NM(186), SITE(32030), t50799, uint32_t(2)); }); });
(void)({ const Value t50801 = c2_27379; ({ const Value t50802[] = {x_27406, ({ const Value t50803[] = {H6_27395, Value(z_27405)}; call(PY_27385, undefined, t50803, uint32_t(2)); }), Value(w_27407), Value(Jmax(0.6, (w_27407 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU44_2792)}; invoke(t50801, NM(180), SITE(32031), t50802, uint32_t(7)); }); });
}
} }
(void)({ const Value t50804 = c2_27379; invoke(t50804, NM(181), SITE(32032), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 87412
Value f3092(double e_27438, Value world_27418, Value n3_27409, Box* i_27432) { Globals& G = *now_; 
return ({ const Value t50879[] = {get(world_27418, NM(136), SITE(32074)), Value(((1750.0 + e_27438) + (num(n3_27409) * 7.0))), i_27432->v}; call(G.hash_259, undefined, t50879, uint32_t(3)); });
}
// id 92308
double f3171(Value k_28158, Value Q5_28145, Value i_28151) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t52658[] = {get(Q5_28145, NM(136), SITE(33090)), add(Value(7950.0), k_28158), i_28151}; call(G.hash_259, undefined, t52658, uint32_t(3)); }))));
}
// r 93522
Value f3309(double n3_29001, Value Q5_28985, Value z_28986, Box* i_28992) { Globals& G = *now_; 
return ({ const Value t54684[] = {get(Q5_28985, NM(136), SITE(34303)), Value((7620.0 + n3_29001)), Value(double(i32(num(z_28986)) | i32(0.0))), i_28992->v}; call(G.hash_259, undefined, t54684, uint32_t(4)); });
}
// function 93767
Value w3332(const Call& c) { (void)c;   const Value c2_29152 = c.fn->held_()[0];  Value q2_29177 = c[0]; Value i_29178 = c[1]; 
return ({ const Value t55157 = c2_29152; const Value t55158 = element(t55157, (truthy(i_29178) ? TX(116) : TX(117))); ({ const Value t55159[] = {element(q2_29177, 0.0), element(q2_29177, 1.0)}; call(t55158, t55157, t55159, uint32_t(2)); }); });
}
// function 94133
Value w3383(const Call& c) { (void)c;   const Value cl_29438 = c.fn->held_()[0];  Value x_29448 = c[0]; Value e_29449 = c[1]; Value y_29450 = c[2]; 
return ({ const Value t55727 = ({ const Value t55726[] = {x_29448, e_29449, y_29450}; call(cl_29438, undefined, t55726, uint32_t(3)); }); ({ const Value t55728[] = {Value(function(w3384, "", 0, {e_29449}, 2))}; invoke(t55727, NM(16), SITE(35014), t55728, uint32_t(1)); }); });
}
// function 96431
Value w3487(const Call& c) { (void)c;   const Value X_30351 = c.fn->held_()[0];  Value b_30367 = c[0]; 
return Value(((equal(get(b_30367, NM(57), SITE(36205)), TX(65)) && less(X_30351, Value((num(get(b_30367, NM(78), SITE(36206))) - 3.0)), 1)) && less(X_30351, add(get(b_30367, NM(76), SITE(36207)), Value(3.0)), 0)));
}
// r 98523
Value f3569(Value e_31006, Value sd_30954, Value z_30973, Box* i_30977) { Globals& G = *now_; 
return ({ const Value t58928[] = {sd_30954, add(add(Value(4300.0), z_30973), e_31006), i_30977->v}; call(G.hash_259, undefined, t58928, uint32_t(3)); });
}
Value w3569(const Call& c) { (void)c; const Value sd_30954 = c.fn->held_()[0]; const Value z_30973 = c.fn->held_()[1]; Box* i_30977 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3569(c[0], sd_30954, z_30973, i_30977)); }
// function 98914
Value w3609(const Call& c) { (void)c;   const Value a2_31295 = c.fn->held_()[0]; const Value w_31296 = c.fn->held_()[1]; const double n3_31308 = num(c.fn->held_()[2]); const double g_31305 = num(c.fn->held_()[3]); const double top3_31306 = num(c.fn->held_()[4]);  Value __31317 = c[0]; Value k_31318 = c[1]; 
return listed({listed({({ Value t59775 = add(a2_31295, Value(0.1)); add(t59775, Value(((num(k_31318) * (num(w_31296) - 0.2)) / n3_31308))); }), Value(g_31305)}), listed({({ Value t59776 = add(a2_31295, Value(0.1)); add(t59776, Value(((num(k_31318) * (num(w_31296) - 0.2)) / n3_31308))); }), Value(top3_31306)})});
}
// function 99253
Value w3654(const Call& c) { (void)c;   const double G17_31554 = num(c.fn->held_()[0]);  Value e_31574 = c[0]; 
return listed({listed({Value(0.0), e_31574}), listed({Value(G17_31554), e_31574})});
}
// ryokan 99776
Value f3704(Value K_31908, Value P15_31909, double a2_31910, double w_31911, double s2_31912, Value X_31913) { Globals& G = *now_; 
Value f3_31914 = ({ const Value t61289[] = {K_31908}; call(G.near6_2489, undefined, t61289, uint32_t(1)); }); double fl_31916 = (3.0 + (less(f3705(1.0, s2_31912), Value(0.5), 0) ? 1.0 : 0.0)); double h4_31917 = 3.0; Value wood4_31918 = ({ const Value t61290[] = {({ Value t61291 = G.WOOD4_3320; element(t61291, double(i32((num(f3705(2.0, s2_31912)) * 3.0)) | i32(0.0))); })}; call(f3_31914, undefined, t61290, uint32_t(1)); }); Value tile_31919 = ({ const Value t61292[] = {({ Value t61293 = G.TILE5_3319; element(t61293, double(i32((num(f3705(3.0, s2_31912)) * 3.0)) | i32(0.0))); })}; call(f3_31914, undefined, t61292, uint32_t(1)); }); Value wall5_31920 = ({ const Value t61294[] = {({ Value t61295 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t61295, double(i32((num(f3705(4.0, s2_31912)) * 3.0)) | i32(0.0))); })}; call(f3_31914, undefined, t61294, uint32_t(1)); });
(void)({ const Value t61296[] = {K_31908, P15_31909, X_31913, Value((a2_31910 + 0.3)), Value((w_31911 - 0.6)), Value((fl_31916 * h4_31917)), Value(G.FZ_3277), Value(9.0), ({ const Value t61297[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_31914, undefined, t61297, uint32_t(1)); })}; call(G.flank2_3285, undefined, t61296, uint32_t(9)); });
(void)({ const Value t61298 = P15_31909; ({ const Value t61299[] = {Value((a2_31910 + 0.3)), Value(0.0), Value((w_31911 - 0.6)), Value((fl_31916 * h4_31917)), wall5_31920}; invoke(t61298, NM(112), SITE(38130), t61299, uint32_t(5)); }); });
{ double e_31922 = 1.0;
for (; (e_31922 < fl_31916); (e_31922 = (e_31922 + 1.0))) {
{
double y_31923 = (e_31922 * h4_31917); double n3_31924 = Jround((w_31911 / 2.4));
{ double k_31927 = 0.0;
for (; (k_31927 < n3_31924); (k_31927 = (k_31927 + 1.0))) {
(void)({ const Value t61302[] = {K_31908, P15_31909, Value(((a2_31910 + 0.7) + ((k_31927 * (w_31911 - 1.4)) / n3_31924))), Value((y_31923 + 0.5)), Value((((w_31911 - 1.4) / n3_31924) - 0.22)), Value(1.7), Value(3.0), Value(({ double t61303 = ((s2_31912 * 9.0) + (e_31922 * 5.0)); (t61303 + k_31927); })), wood4_31918}; call(G.shoji_3323, undefined, t61302, uint32_t(9)); });
} }
(void)({ const Value t61304 = P15_31909; ({ const Value t61305[] = {Value((a2_31910 - 0.1)), Value((y_31923 + 0.1)), Value((w_31911 + 0.2)), Value(0.16), wood4_31918, Value(false)}; invoke(t61304, NM(112), SITE(38131), t61305, uint32_t(6)); }); });
Value l_31925 = listed({listed({listed({Value((a2_31910 - 0.1)), Value((y_31923 + 0.95))}), listed({Value(((a2_31910 + w_31911) + 0.1)), Value((y_31923 + 0.95))})})});
double q2_31926 = Jround((w_31911 / 0.5));
{ double k_31928 = 0.0;
for (; (k_31928 <= q2_31926); (k_31928 = (k_31928 + 1.0))) {
(void)({ const Value t61307 = l_31925; ({ const Value t61308[] = {listed({listed({Value(((a2_31910 - 0.1) + ((k_31928 * (w_31911 + 0.2)) / q2_31926))), Value((y_31923 + 0.1))}), listed({Value(((a2_31910 - 0.1) + ((k_31928 * (w_31911 + 0.2)) / q2_31926))), Value((y_31923 + 0.95))})})}; invoke(t61307, NM(2), SITE(38132), t61308, uint32_t(1)); }); });
} }
if (less(get(P15_31909, NM(264), SITE(38133)), Value(4.0), 1)) {
(void)({ const Value t61309 = P15_31909; ({ const Value t61310[] = {l_31925, wood4_31918, Value(0.9)}; invoke(t61309, NM(275), SITE(38134), t61310, uint32_t(3)); }); });
}
if ((e_31922 > 1.0)) {
(void)({ const Value t61311 = P15_31909; ({ const Value t61312[] = {listed({listed({Value((a2_31910 - 0.4)), Value((y_31923 - 0.1))}), listed({Value(a2_31910), Value((y_31923 + 0.3))}), listed({Value((a2_31910 + w_31911)), Value((y_31923 + 0.3))}), listed({Value(((a2_31910 + w_31911) + 0.4)), Value((y_31923 - 0.1))})}), tile_31919}; invoke(t61311, NM(274), SITE(38135), t61312, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t61313 = P15_31909; ({ const Value t61314[] = {listed({listed({Value((a2_31910 - 0.6)), Value((h4_31917 - 0.2))}), listed({Value(a2_31910), Value((h4_31917 + 0.4))}), listed({Value((a2_31910 + w_31911)), Value((h4_31917 + 0.4))}), listed({Value(((a2_31910 + w_31911) + 0.6)), Value((h4_31917 - 0.2))})}), tile_31919}; invoke(t61313, NM(274), SITE(38136), t61314, uint32_t(2)); }); });
(void)({ const Value t61315[] = {K_31908, P15_31909, Value((a2_31910 + 0.7)), Value(0.5), Value((w_31911 * 0.32)), Value(1.8), Value(4.0), Value(s2_31912), wood4_31918}; call(G.shoji_3323, undefined, t61315, uint32_t(9)); });
(void)({ const Value t61316[] = {K_31908, P15_31909, Value((a2_31910 + (w_31911 * 0.64))), Value(0.5), Value((w_31911 * 0.3)), Value(1.8), Value(4.0), Value((s2_31912 + 1.0)), wood4_31918}; call(G.shoji_3323, undefined, t61316, uint32_t(9)); });
(void)({ const Value t61317 = P15_31909; ({ const Value t61318[] = {Value((a2_31910 + (w_31911 * 0.4))), Value(0.0), Value((w_31911 * 0.2)), Value(2.4), ({ const Value t61319 = K_31908; ({ const Value t61320[] = {({ const Value t61321 = K_31908; ({ const Value t61322[] = {({ const Value t61323 = get(K_31908, NM(191), SITE(38137)); ({ const Value t61324[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t61323, NM(296), SITE(38138), t61324, uint32_t(1)); }); }), G.WARM24_3205, Value(((0.9 * num(({ const Value t61325[] = {K_31908}; call(G.eve3_3224, undefined, t61325, uint32_t(1)); }))) + 0.05))}; invoke(t61321, NM(263), SITE(38139), t61322, uint32_t(3)); }); })}; invoke(t61319, NM(262), SITE(38140), t61320, uint32_t(1)); }); })}; invoke(t61317, NM(112), SITE(38141), t61318, uint32_t(5)); }); });
(void)({ const Value t61326[] = {K_31908, P15_31909, Value((a2_31910 + (w_31911 * 0.38))), Value(2.5), Value((w_31911 * 0.24)), Value(0.8), ({ Value t61327 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t61327, double(i32((num(f3705(5.0, s2_31912)) * 3.0)) | i32(0.0))); }), TX(2365)}; call(G.noren_3238, undefined, t61326, uint32_t(8)); });
for (Walk t61328(listed({Value(0.36), Value(0.64)})); t61328.next();) { Value d_31929 = t61328.now();
(void)({ const Value t61329[] = {K_31908, P15_31909, Value((a2_31910 + (w_31911 * num(d_31929)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t61330[] = {listed({TX(2366), TX(2358), TX(2367)}), f3705(6.0, s2_31912)}; call(G.pickOf3_3279, undefined, t61330, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3237, undefined, t61329, uint32_t(9)); });
}
(void)({ const Value t61331[] = {K_31908, P15_31909, Value((a2_31910 + (w_31911 * 0.3))), Value((h4_31917 + 0.5)), Value((w_31911 * 0.4)), Value(0.62), ({ const Value t61332[] = {listed({TX(2368), TX(2369), TX(2370), TX(2371), TX(2372), TX(2373)}), Value(s2_31912)}; call(G.turnOf_3276, undefined, t61332, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(556), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate4_3230, undefined, t61331, uint32_t(9)); });
(void)({ const Value t61333[] = {K_31908, P15_31909, Value((a2_31910 + (w_31911 / 2.0))), Value((w_31911 - 0.6)), Value((fl_31916 * h4_31917)), Value(2.6), tile_31919, made(SHAPE(577), {Value(1.0), (less(f3705(8.0, s2_31912), Value(0.5), 0) ? TX(2374) : TX(190)), Value(0.7)})}; call(G.roof2_3233, undefined, t61333, uint32_t(8)); });
if (less(({ const Value t61334[] = {K_31908}; call(G.eve3_3224, undefined, t61334, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61335[] = {K_31908, P15_31909, Value(a2_31910), Value(0.0), Value(w_31911), Value((fl_31916 * h4_31917)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3229, undefined, t61335, uint32_t(8)); });
}
if (less(f3705(9.0, s2_31912), Value(0.6), 0)) {
(void)({ const Value t61336[] = {K_31908, P15_31909, Value((a2_31910 + (w_31911 * 0.84))), Value(((fl_31916 * h4_31917) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_31912)}; call(G.steam_3273, undefined, t61336, uint32_t(8)); });
}
return undefined;
}
// wordCard 106129
Value f4023(Value K_34291, Value i_34292) { Globals& G = *now_; 
Value q2_34293 = ({ const Value t66075[] = {get(K_34291, NM(149), SITE(40966)), i_34292}; call(G.wordFor_3565, undefined, t66075, uint32_t(2)); }); Value H6_34294 = ({ const Value t66076 = get(K_34291, NM(149), SITE(40967)); ({ const Value t66077[] = {get(i_34292, NM(78), SITE(40968))}; invoke(t66076, NM(42), SITE(40969), t66077, uint32_t(1)); }); });
if (truthy(q2_34293)) {
(void)f244(K_34291, ({ const Value t66080 = f889(K_34291, i_34292, ({ const Value t66078 = K_34291; ({ const Value t66079[] = {get(K_34291, NM(49), SITE(40970)), Value(0.0)}; invoke(t66078, NM(262), SITE(40971), t66079, uint32_t(2)); }); }), H6_34294); ({ const Value t66081[] = {Value(25.0)}; call(t66080, undefined, t66081, uint32_t(1)); }); }), q2_34293);
}
return undefined;
}
// Y 107243
double f4105(Value v_34986, double h4_34956, double high4_34957, double k_34962) { 
return ((h4_34956 + (high4_34957 * 0.2)) + (num(v_34986) * k_34962));
}
// H6 110295
Value f4233(double u_36010, Value g_35995) { 
return add(add(g_35995, Value(2.36)), Value((0.34 * (1.0 - (u_36010 * u_36010)))));
}
// function 112896
Value w4383(const Call& c) { (void)c;   const Value p_36832 = c.fn->held_()[0];  Value e_36834 = c[0]; 
return Value(equal(element(e_36834, 0.0), p_36832));
}
// function 113182
Value w4409(const Call& c) { (void)c;   Box* phi_37024 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back5_37049 = truthy(c.fn->held_()[1]);  Value s2_37051 = c[0]; 
return Value(({ double t70677 = ({ double t70674 = ({ double t70673 = std::fabs(num(get(s2_37051, NM(254), SITE(43954)))); Jmax(t70673, std::fabs(num(get(s2_37051, NM(255), SITE(43955))))); }); (t70674 * std::sin(num(phi_37024->v))); }); (t70677 + ({ Value t70676 = (back5_37049 ? ({ Value t70675 = get(s2_37051, NM(126), SITE(43956)); add(t70675, get(s2_37051, NM(900), SITE(43957))); }) : Value((-num(get(s2_37051, NM(126), SITE(43958)))))); (num(t70676) * std::cos(num(phi_37024->v))); })); }));
}
// people6 114025
Value f4471(Value w_37444, Value week2_37445) { Globals& G = *now_; 
Value has10_37446 = ({ const Value t71271[] = {({ const Value t71273 = ({ const Value t71272 = week2_37445; truthy(t71272) ? t71272 : TX(2); }); ({ const Value t71274[] = {TX(231)}; invoke(t71273, NM(20), SITE(44443), t71274, uint32_t(1)); }); })}; construct(global(NM(482), SITE(44444)), t71271, uint32_t(1)); }); Value F6_37447 = get(w_37444, NM(1763), SITE(44445)); Value l_37448 = Value(array());
if (truthy(({ const Value t71275 = has10_37446; ({ const Value t71276[] = {TX(2538)}; invoke(t71275, NM(58), SITE(44446), t71276, uint32_t(1)); }); }))) {
(void)({ const Value t71277 = l_37448; ({ const Value t71278[] = {made(SHAPE(647), {Value((-4.5)), Value(2.3), G.kiosk_7138})}; invoke(t71277, NM(2), SITE(44447), t71278, uint32_t(1)); }); });
}
if (truthy(({ const Value t71279 = has10_37446; ({ const Value t71280[] = {TX(2539)}; invoke(t71279, NM(58), SITE(44448), t71280, uint32_t(1)); }); }))) {
(void)({ const Value t71281 = l_37448; ({ const Value t71282[] = {made(SHAPE(647), {Value((-0.4)), Value(11.2), G.small9_7139})}; invoke(t71281, NM(2), SITE(44449), t71282, uint32_t(1)); }); });
}
if (truthy(({ const Value t71283 = has10_37446; ({ const Value t71284[] = {TX(2540)}; invoke(t71283, NM(58), SITE(44450), t71284, uint32_t(1)); }); }))) {
{
double n3_37449 = std::ceil(({ double t71285 = ((num(F6_37447) - 1.5) - 1.0); (t71285 / G.G11_3647); }));
(void)({ const Value t71286 = l_37448; ({ const Value t71287[] = {made(SHAPE(648), {Value(({ double t71288 = (((n3_37449 * G.G11_3647) + 1.5) - 1.4); Jmin(t71288, num(add(F6_37447, Value(6.0)))); })), Value(0.75), G.carla_7137, Value(1.0)})}; invoke(t71286, NM(2), SITE(44451), t71287, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t71289 = has10_37446; ({ const Value t71290[] = {TX(2541)}; invoke(t71289, NM(58), SITE(44452), t71290, uint32_t(1)); }); }))) {
(void)({ const Value t71291 = l_37448; ({ const Value t71292[] = {made(SHAPE(648), {Value(3.1), Value(0.75), G.carla_7137, Value(1.0)})}; invoke(t71291, NM(2), SITE(44453), t71292, uint32_t(1)); }); });
}
return l_37448;
}
// heading 114450
Value w4499(const Call& c) { (void)c;   const Value a0_37602 = c.fn->held_()[0];   
return a0_37602;
}
// fr 114486
Value f4532(Value q2_37747, Value sc_37618) { 
return ({ const Value t72112 = sc_37618; ({ const Value t72113[] = {q2_37747, Value(0.8)}; invoke(t72112, NM(309), SITE(44896), t72113, uint32_t(2)); }); });
}
// function 114643
Value w4538(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_37620 = c.fn->held_()[0]; const Value cache2_37625 = c.fn->held_()[1]; const Value sc_37618 = c.fn->held_()[2]; const Value S03_37622 = c.fn->held_()[3];  Value v_37811 = c[0]; 
return ({ Value t72124 = element(v_37811, 0.0); double t72125 = ({ double t72123 = (G.EL2_3870 - 0.15); (t72123 - num(element(v_37811, 2.0))); }); f4529(t72124, Value(t72125), element(v_37811, 1.0), out10_37620, cache2_37625, sc_37618, S03_37622); });
}
// draw 115182
Value w4596(const Call& c) { (void)c;     Value K_38239 = c[0]; 
return f3651(K_38239, Value(true));
}
// wetland 115358
Value f4631(Value sc_38435, Value L3_38436, Value P15_38437, Value at15_38438, Value out10_38439, Value fine_38440, Value free4_38441) { Globals& G = *now_; 
Value w_38442 = get(sc_38435, NM(4), SITE(45574)); Value sd_38443 = get(w_38442, NM(136), SITE(45575)); Value S03_38444 = get(out10_38439, NM(78), SITE(45576)); Value S110_38445 = add(S03_38444, get(out10_38439, NM(59), SITE(45577)));

for (Keys t73065(G.STRIP3_3923); t73065.next();) { Value k_38492 = t73065.now();
if (f4639(k_38492, S03_38444, S110_38445, w_38442)) {
{
const Value t73066 = listOf(element(G.STRIP3_3923, k_38492)); Value z0_38493 = element(t73066, 0.0); Value z1_38494 = element(t73066, 1.0); Value near13_38495 = element(t73066, 2.0); Value far7_38496 = element(t73066, 3.0);
{ double i_38502 = 0.0;
for (; ({ double t73068 = (i_38502 + 1.0); less(Value(t73068), lengthOf(P15_38437, SITE(45578)), 0); }); (i_38502 = (i_38502 + 1.0))) {
{
Value a2_38503 = element(P15_38437, i_38502); Value b_38504 = element(P15_38437, (i_38502 + 1.0));
if (truthy(({ const Value t73070 = ({ const bool t73069 = (less(f4637(get(a2_38503, NM(78), SITE(45579)), k_38492, w_38442), Value(0.6), 0) || less(f4637(get(b_38504, NM(78), SITE(45580)), k_38492, w_38442), Value(0.6), 0)); t73069 ? Value(t73069) : get(a2_38503, NM(1710), SITE(45581)); }); truthy(t73070) ? t73070 : get(b_38504, NM(1710), SITE(45582)); }))) {
continue;
}
Value m3_38505 = ({ const Value t73071[] = {z0_38493, z1_38494, Value(0.55)}; call(G.mix3_256, undefined, t73071, uint32_t(3)); }); Value mid5_38507 = ({ const Value t73072 = near13_38495; ({ const Value t73073[] = {Value(function(w4645, "", 2, {far7_38496}, 2))}; invoke(t73072, NM(16), SITE(45583), t73073, uint32_t(1)); }); });
(void)({ const Value t73074 = L3_38436; ({ const Value t73075[] = {f4644(a2_38503, z0_38493, at15_38438, sc_38435), f4644(b_38504, z0_38493, at15_38438, sc_38435), f4644(b_38504, m3_38505, at15_38438, sc_38435), f4644(a2_38503, m3_38505, at15_38438, sc_38435), near13_38495, Value(1.0), f4643(a2_38503, z0_38493, S03_38444), f4643(b_38504, z0_38493, S03_38444), f4643(b_38504, m3_38505, S03_38444), f4643(a2_38503, m3_38505, S03_38444), mid5_38507}; invoke(t73074, NM(1660), SITE(45584), t73075, uint32_t(11)); }); });
(void)({ const Value t73076 = L3_38436; ({ const Value t73077[] = {f4644(a2_38503, m3_38505, at15_38438, sc_38435), f4644(b_38504, m3_38505, at15_38438, sc_38435), f4644(b_38504, z1_38494, at15_38438, sc_38435), f4644(a2_38503, z1_38494, at15_38438, sc_38435), mid5_38507, Value(1.0), f4643(a2_38503, m3_38505, S03_38444), f4643(b_38504, m3_38505, S03_38444), f4643(b_38504, z1_38494, S03_38444), f4643(a2_38503, z1_38494, S03_38444), far7_38496}; invoke(t73076, NM(1660), SITE(45585), t73077, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_38450 = ({ const Value t73078 = sc_38435; ({ const Value t73079[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t73078, NM(309), SITE(45586), t73079, uint32_t(1)); }); });
if (truthy(fine_38440)) {
{
for (Keys t73080(G.POOLS2_3924); t73080.next();) { Value k_38541 = t73080.now();
if (f4639(k_38541, S03_38444, S110_38445, w_38442)) {
for (Walk t73081(listed({Value((-1.0)), Value(1.0)})); t73081.next();) { Value side7_38542 = t73081.now();
for (Keys t73082(element(G.POOLS2_3924, k_38541)); t73082.next();) { Value key7_38543 = t73082.now();
{
double z_38544 = num(key7_38543); Value G17_38545 = element(element(G.POOLS2_3924, k_38541), z_38544); Value n3_38546 = ({ const Value t73083[] = {Value(z_38544)}; call(G.rowOf2_3471, undefined, t73083, uint32_t(1)); }); bool swamp2_38547 = equal(k_38541, TX(2143));
{ double i_38548 = (std::floor((num(S03_38444) / num(G17_38545))) - 1.0);
for (; less(Value((i_38548 * num(G17_38545))), S110_38445, 0); (i_38548 = (i_38548 + 1.0))) {
{
double j_38549 = ({ double t73085 = i_38548; (t73085 + (less(side7_38542, Value(0.0), 1) ? G.OTHER3_3926 : 0.0)); });
if (less(f4650(0.0, sd_38443, swamp2_38547, n3_38546, j_38549), Value((swamp2_38547 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_38551 = (num(({ double t73086 = i_38548; add(Value(t73086), f4650(1.0, sd_38443, swamp2_38547, n3_38546, j_38549)); })) * num(G17_38545));
if ((((less(Value(X_38551), S03_38444, 0) || less(Value(X_38551), S110_38445, 3)) || less(f4637(Value(X_38551), k_38541, w_38442), Value((swamp2_38547 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t73087[] = {Value(X_38551), Value(30.0)}; call(free4_38441, undefined, t73087, uint32_t(2)); })))) {
continue;
}
double wide4_38552 = (num(G17_38545) * (swamp2_38547 ? (0.4 + (0.4 * num(f4650(2.0, sd_38443, swamp2_38547, n3_38546, j_38549)))) : (0.22 + (0.3 * num(f4650(2.0, sd_38443, swamp2_38547, n3_38546, j_38549)))))); double v_38553 = (z_38544 * (swamp2_38547 ? (0.97 - (0.14 * num(f4650(3.0, sd_38443, swamp2_38547, n3_38546, j_38549)))) : (0.9 - (0.1 * num(f4650(3.0, sd_38443, swamp2_38547, n3_38546, j_38549)))))); Value s2_38554 = f4640(X_38551, Value(v_38553), side7_38542, sc_38435, out10_38439);
if ((({ double t73089 = std::fabs(num(({ const Value t73088[] = {get(s2_38554, NM(253), SITE(45587)), Value((num(side7_38542) * num(get(s2_38554, NM(142), SITE(45588)))))}; call(G.bow2_3457, undefined, t73088, uint32_t(2)); }))); (t73089 < (num(get(s2_38554, NM(142), SITE(45589))) * 0.7)); }) || less(get(s2_38554, NM(202), SITE(45590)), Value(1.5), 0))) {
continue;
}
(void)f4646(X_38551, v_38553, side7_38542, wide4_38552, Jmin((z_38544 * 0.085), (wide4_38552 * 0.7)), (swamp2_38547 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_38450, L3_38436, sc_38435, out10_38439);
}
} }
}
}
}
}
}
}
}
if (f4639(TX(2129), S03_38444, S110_38445, w_38442)) {
for (Walk t73090(listed({Value((-1.0)), Value(1.0)})); t73090.next();) { Value side7_38556 = t73090.now();
for (Keys t73091(G.DOME2_3925); t73091.next();) { Value key7_38557 = t73091.now();
{
double z_38558 = num(key7_38557); Value G17_38559 = element(G.DOME2_3925, z_38558); Value n3_38560 = ({ const Value t73092[] = {Value(z_38558)}; call(G.rowOf2_3471, undefined, t73092, uint32_t(1)); });
{ double i_38561 = (std::floor((num(S03_38444) / num(G17_38559))) - 1.0);
for (; less(Value((i_38561 * num(G17_38559))), S110_38445, 0); (i_38561 = (i_38561 + 1.0))) {
{
double j_38562 = ({ double t73094 = i_38561; (t73094 + (less(side7_38556, Value(0.0), 1) ? G.OTHER3_3926 : 0.0)); });
if (less(f4651(0.0, sd_38443, n3_38560, j_38562), Value(0.52), 1)) {
continue;
}
double X_38564 = (num(({ double t73095 = i_38561; add(Value(t73095), f4651(1.0, sd_38443, n3_38560, j_38562)); })) * num(G17_38559));
if (((less(Value(X_38564), S03_38444, 0) || less(Value(X_38564), S110_38445, 3)) || less(f4637(Value(X_38564), TX(2129), w_38442), Value(0.5), 0))) {
continue;
}
Value s2_38565 = f4640(X_38564, Value(z_38558), side7_38556, sc_38435, out10_38439);
if (({ double t73097 = std::fabs(num(({ const Value t73096[] = {get(s2_38565, NM(253), SITE(45591)), Value((num(side7_38556) * num(get(s2_38565, NM(142), SITE(45592)))))}; call(G.bow2_3457, undefined, t73096, uint32_t(2)); }))); (t73097 < (num(get(s2_38565, NM(142), SITE(45593))) * 0.7)); })) {
continue;
}
(void)({ double t73098 = (num(G17_38559) * (0.16 + (0.26 * num(f4651(2.0, sd_38443, n3_38560, j_38562))))); double t73099 = ((z_38558 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4651(3.0, sd_38443, n3_38560, j_38562))))); f4632(X_38564, z_38558, side7_38556, t73098, t73099, add(Value((j_38562 * 7.0)), n3_38560), sc_38435, L3_38436, out10_38439); });
}
} }
}
}
}
}
if (truthy(({ const Value t73100 = fine_38440; !truthy(t73100) ? t73100 : Value(f4639(TX(2146), S03_38444, S110_38445, w_38442)); }))) {
for (Walk t73101(listed({Value((-1.0)), Value(1.0)})); t73101.next();) { Value side7_38567 = t73101.now();
for (Walk t73102(listed({Value(68.0), Value(150.0)})); t73102.next();) { Value z_38568 = t73102.now();
{
Value n3_38569 = ({ const Value t73103[] = {z_38568}; call(G.rowOf2_3471, undefined, t73103, uint32_t(1)); }); double D10_38570 = 5.0;
{ double X_38574 = (std::ceil((num(S03_38444) / D10_38570)) * D10_38570);
for (; less(Value(X_38574), S110_38445, 0); (void)(X_38574 = (X_38574 + D10_38570))) {
{
double q2_38575 = f4652(X_38574, side7_38567, sd_38443, n3_38569, free4_38441, sc_38435, z_38568, w_38442);
if (!truthy(q2_38575)) {
continue;
}
Value col_38576 = ({ const Value t73105 = sc_38435; ({ const Value t73106[] = {((q2_38575 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t73105, NM(309), SITE(45594), t73106, uint32_t(2)); }); }); Value a2_38577 = f4640(X_38574, z_38568, side7_38567, sc_38435, out10_38439); Value post2_38578 = ({ Obj* t73107 = object(2); copyInto(t73107, get(a2_38577, NM(253), SITE(45595))); t73107->put(NM(220), get(a2_38577, NM(202), SITE(45596))); Value{t73107}; });
(void)({ const Value t73108 = sc_38435; ({ const Value t73109[] = {L3_38436, post2_38578, at15_38438, Value((num(side7_38567) * num(get(a2_38577, NM(142), SITE(45597))))), Value(0.16), Value(1.5), Value(0.16), col_38576}; invoke(t73108, NM(926), SITE(45598), t73109, uint32_t(8)); }); });
if (!(f4652((X_38574 + D10_38570), side7_38567, sd_38443, n3_38569, free4_38441, sc_38435, z_38568, w_38442) == q2_38575)) {
continue;
}
Value b_38579 = f4640((X_38574 + D10_38570), z_38568, side7_38567, sc_38435, out10_38439);
for (Walk t73110((less(z_38568, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t73110.next();) { Value h4_38580 = t73110.now();
(void)({ const Value t73111 = L3_38436; ({ const Value t73112[] = {({ const Value t73113 = a2_38577; ({ const Value t73114[] = {Value((num(add(get(a2_38577, NM(202), SITE(45599)), h4_38580)) - 0.08))}; invoke(t73113, NM(246), SITE(45600), t73114, uint32_t(1)); }); }), ({ const Value t73115 = b_38579; ({ const Value t73116[] = {Value((num(add(get(b_38579, NM(202), SITE(45601)), h4_38580)) - 0.08))}; invoke(t73115, NM(246), SITE(45602), t73116, uint32_t(1)); }); }), ({ const Value t73117 = b_38579; ({ const Value t73118[] = {add(add(get(b_38579, NM(202), SITE(45603)), h4_38580), Value(0.08))}; invoke(t73117, NM(246), SITE(45604), t73118, uint32_t(1)); }); }), ({ const Value t73119 = a2_38577; ({ const Value t73120[] = {add(add(get(a2_38577, NM(202), SITE(45605)), h4_38580), Value(0.08))}; invoke(t73119, NM(246), SITE(45606), t73120, uint32_t(1)); }); }), ({ const Value t73121 = col_38576; ({ const Value t73122[] = {Value(function(w4653, "", 1, {}, 2))}; invoke(t73121, NM(16), SITE(45607), t73122, uint32_t(1)); }); }), Value(3.0)}; invoke(t73111, NM(1660), SITE(45608), t73112, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// sideOf 118576
Value f4701(Value o_38869) { Globals& G = *now_; 
if (({ Value t73554 = get(o_38869, NM(1429), SITE(45810)); !equal(t73554, ({ 0.0; undefined; })); })) {
{
Value A3_38877 = ({ Value t73555 = G.ART_1559; element(t73555, get(o_38869, NM(1429), SITE(45811))); });
return made(SHAPE(672), {Value(true), Value((({ Value t73556 = get(A3_38877, NM(575), SITE(45812)); (num(t73556) - num(get(A3_38877, NM(577), SITE(45813)))); }) * 100.0)), ({ const Value t73557 = get(A3_38877, NM(624), SITE(45814)); ({ const Value t73558[] = {Value(function(w4702, "", 1, {A3_38877}, 2))}; invoke(t73557, NM(16), SITE(45815), t73558, uint32_t(1)); }); }), get(A3_38877, NM(398), SITE(45816)), (truthy(({ const Value t73564 = ({ const Value t73563 = get(A3_38877, NM(591), SITE(45833)); !truthy(t73563) ? t73563 : Value(!truthy(get(A3_38877, NM(1848), SITE(45834)))); }); !truthy(t73564) ? t73564 : Value(!truthy(get(o_38869, NM(583), SITE(45835)))); })) ? made(SHAPE(673), {Value((({ Value t73559 = element(get(A3_38877, NM(591), SITE(45817)), 0.0); (num(t73559) - num(get(A3_38877, NM(577), SITE(45818)))); }) * 100.0)), Value((num(element(get(A3_38877, NM(591), SITE(45819)), 1.0)) * 100.0)), get(A3_38877, NM(446), SITE(45820))}) : (truthy(({ const Value t73562 = get(A3_38877, NM(1132), SITE(45831)); !truthy(t73562) ? t73562 : Value(!truthy(get(o_38869, NM(583), SITE(45832)))); })) ? made(SHAPE(674), {Value(({ double t73560 = (num(element(get(A3_38877, NM(1692), SITE(45821)), 0.0)) * 100.0); (t73560 - (num(get(A3_38877, NM(577), SITE(45822))) * 100.0)); })), (truthy(get(o_38869, NM(1847), SITE(45828))) ? get(({ const Value t73561[] = {get(o_38869, NM(1429), SITE(45823)), get(get(o_38869, NM(296), SITE(45824)), NM(159), SITE(45825))}; call(G.racer_1580, undefined, t73561, uint32_t(2)); }), NM(181), SITE(45826)) : get(G.DRIVES_1581, NM(181), SITE(45827))), Value((num(element(get(A3_38877, NM(1692), SITE(45829)), 1.0)) * 100.0)), Value(!truthy(get(o_38869, NM(1847), SITE(45830)))), Value(true)}) : null)), Value(function(w4703, "wing", 1, {A3_38877}, 2)), Value(function(w4704, "draw", 3, {o_38869, A3_38877}, 2))});
}
}
if (({ Value t73565 = get(o_38869, NM(1849), SITE(45836)); !equal(t73565, ({ 0.0; undefined; })); })) {
{
Value K2_38884 = ({ Value t73566 = get(o_38869, NM(57), SITE(45837)); f527(t73566, get(o_38869, NM(596), SITE(45838))); }); Value p2_38885 = ({ Value t73567 = get(K2_38884, NM(574), SITE(45839)); element(t73567, get(o_38869, NM(1849), SITE(45840))); }); double tail3_38886 = (truthy(get(o_38869, NM(1849), SITE(45844))) ? 0.0 : ({ Value t73569 = get(p2_38885, NM(576), SITE(45841)); (num(t73569) - ({ Value t73568 = get(K2_38884, NM(594), SITE(45842)); (num(t73568) - (num(get(K2_38884, NM(59), SITE(45843))) / 2.0)); })); })); Value all6_38887 = f4701(({ Obj* t73570 = object(3); copyInto(t73570, o_38869); t73570->put(NM(1849), ({ 0.0; undefined; })); t73570->put(NM(142), ({ Obj* t73571 = object(2); copyInto(t73571, get(o_38869, NM(142), SITE(45845))); t73571->put(NM(321), get(o_38869, NM(1849), SITE(45846))); Value{t73571}; })); Value{t73570}; }));
return made(SHAPE(675), {Value((({ Value t73572 = get(p2_38885, NM(575), SITE(45847)); (num(t73572) - num(get(p2_38885, NM(576), SITE(45848)))); }) * 100.0)), Value((num(get(p2_38885, NM(454), SITE(45849))) * 100.0)), Value(true), ({ const Value t73573 = get(p2_38885, NM(4), SITE(45850)); ({ const Value t73574[] = {Value(function(w4706, "", 1, {p2_38885}, 2))}; invoke(t73573, NM(16), SITE(45851), t73574, uint32_t(1)); }); }), Value(function(w4707, "draw", 2, {Value(tail3_38886), all6_38887}, 2))});
}
}
Value K_38870 = ({ Value t73575 = get(o_38869, NM(57), SITE(45852)); f527(t73575, get(o_38869, NM(596), SITE(45853))); }); double len2_38871 = (num(get(K_38870, NM(59), SITE(45854))) * 100.0); double back5_38872 = ((num(get(K_38870, NM(594), SITE(45855))) * 100.0) - (len2_38871 / 2.0)); Value axles_38873 = ({ const Value t73576 = get(K_38870, NM(574), SITE(45856)); ({ const Value t73577[] = {Value(function(w4708, "", 2, {K_38870, Value(back5_38872)}, 2))}; invoke(t73576, NM(500), SITE(45857), t73577, uint32_t(1)); }); });
Value p_38875 = ({ const Value t73578 = get(o_38869, NM(1126), SITE(45858)); truthy(t73578) ? t73578 : TX(1937); });
Value wear5_38876 = ({ const Value t73584 = ({ Value t73580; t73580 = ({ const Value t73581 = get(o_38869, NM(142), SITE(45859)); if (t73581.none()) goto L73579; get(t73581, NM(155), SITE(45860)); }); L73579: t73580; }); truthy(t73584) ? t73584 : ({ Value t73583 = made(SHAPE(676), {made(SHAPE(677), {p_38875, TX(2579), TX(2580)}), made(SHAPE(678), {TX(2581), TX(2581), p_38875}), made(SHAPE(678), {TX(2581), TX(2581), TX(2582)}), made(SHAPE(679), {({ const Value t73582 = get(o_38869, NM(1853), SITE(45861)); truthy(t73582) ? t73582 : p_38875; }), TX(2583), TX(2584), TX(2585)})}); element(t73583, get(o_38869, NM(57), SITE(45862))); }); });
return made(SHAPE(680), {Value(len2_38871), axles_38873, Value((num(get(K_38870, NM(454), SITE(45863))) * 100.0)), get(element(get(K_38870, NM(574), SITE(45864)), 0.0), NM(369), SITE(45865)), Value(function(w4712, "draw", 2, {o_38869, wear5_38876, p_38875, K_38870}, 2))});
}
// function 119214
Value w4840(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39551 = c.fn->held_()[0]; const double X_39548 = num(c.fn->held_()[1]); const Value w0_39549 = c.fn->held_()[2]; const Value p_39546 = c.fn->held_()[3]; const Value w1_39550 = c.fn->held_()[4];  const Value t75077 = listOf(c[0]); Value z_39570 = element(t75077, 0.0); Value t_39571 = element(t75077, 1.0); Value i_39572 = c[1]; 
Value u_39573 = element(l_39551, Jmax(0.0, (num(i_39572) - 1.0))); Value v_39574 = element(l_39551, ({ double t75078 = (num(lengthOf(l_39551, SITE(46664))) - 1.0); Jmin(t75078, num(add(i_39572, Value(1.0)))); })); double k_39575 = ({ double t75081 = ({ Value t75079 = element(v_39574, 1.0); (num(t75079) - num(element(u_39573, 1.0))); }); (t75081 / Jmax(0.1, ({ Value t75080 = element(v_39574, 0.0); (num(t75080) - num(element(u_39573, 0.0))); }))); }); Value o_39576 = listed({listed({listed({add(Value(X_39548), w0_39549), get(p_39546, NM(8), SITE(46665)), z_39570}), ({ const Value t75082[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3997, undefined, t75082, uint32_t(1)); })})});
{ double e_39577 = 0.0;
for (; (e_39577 <= 6.0); (e_39577 = (e_39577 + 1.0))) {
{
double A3_39578 = (((e_39577 / 6.0) * M_PI) / 2.0);
(void)({ const Value t75084 = o_39576; ({ const Value t75085[] = {listed({listed({Value(({ double t75087 = ({ Value t75086 = add(Value(X_39548), w1_39550); (num(t75086) - num(get(p_39546, NM(157), SITE(46666)))); }); (t75087 + (num(get(p_39546, NM(157), SITE(46667))) * std::cos(A3_39578))); })), Value(({ double t75089 = ({ double t75088 = (num(t_39571) - 1.0); (t75088 - num(get(p_39546, NM(157), SITE(46668)))); }); (t75089 + (num(get(p_39546, NM(157), SITE(46669))) * std::sin(A3_39578))); })), z_39570}), ({ const Value t75090[] = {listed({Value(std::cos(A3_39578)), Value(std::sin(A3_39578)), Value(((-k_39575) * std::sin(A3_39578)))})}; call(G.norm2_3997, undefined, t75090, uint32_t(1)); })})}; invoke(t75084, NM(2), SITE(46670), t75085, uint32_t(1)); }); });
}
} }
(void)({ const Value t75091 = o_39576; ({ const Value t75092[] = {listed({listed({Value((X_39548 + ((num(w1_39550) - num(get(p_39546, NM(157), SITE(46671)))) * 0.5))), Value((num(t_39571) - 0.25)), z_39570}), ({ const Value t75093[] = {listed({Value(0.05), Value(1.0), Value((-k_39575))})}; call(G.norm2_3997, undefined, t75093, uint32_t(1)); })}), listed({listed({Value(X_39548), t_39571, z_39570}), ({ const Value t75094[] = {listed({Value(0.0), Value(1.0), Value((-k_39575))})}; call(G.norm2_3997, undefined, t75094, uint32_t(1)); })})}; invoke(t75091, NM(2), SITE(46672), t75092, uint32_t(2)); }); });
{ double e_39579 = (num(lengthOf(o_39576, SITE(46673))) - 2.0);
for (; (e_39579 >= 0.0); (e_39579 = (e_39579 - 1.0))) {
(void)({ const Value t75096 = o_39576; ({ const Value t75097[] = {listed({listed({Value(((2.0 * X_39548) - num(element(element(element(o_39576, e_39579), 0.0), 0.0)))), element(element(element(o_39576, e_39579), 0.0), 1.0), z_39570}), listed({Value((-num(element(element(element(o_39576, e_39579), 1.0), 0.0)))), element(element(element(o_39576, e_39579), 1.0), 1.0), element(element(element(o_39576, e_39579), 1.0), 2.0)})})}; invoke(t75096, NM(2), SITE(46674), t75097, uint32_t(1)); }); });
} }
return o_39576;
}
// function 119482
Value w4886(const Call& c) { (void)c;     Value q2_39925 = c[0]; 
return Value((equal(get(q2_39925, NM(57), SITE(46722)), TX(47)) || equal(get(q2_39925, NM(57), SITE(46723)), TX(192))));
}
// lam 119590
Value w4897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_39955 = c[0]; const Value t75255 = listOf(c[1]); Value a2_39956 = element(t75255, 0.0); Value b_39957 = element(t75255, 1.0); Value c2_39958 = element(t75255, 2.0); Value d_39959 = element(t75255, 3.0); Value parts4_39960 = c[2]; Value t75256 = c[3]; if (t75256.undef()) t75256 = Value(false); Value up6_39961 = t75256; Value t75257 = c[4]; if (t75257.undef()) t75257 = Value(1.2); Value r_39962 = t75257; Value t75258 = c[5]; if (t75258.undef()) t75258 = TX(242); Value house7_39963 = t75258; 
(void)({ const Value t75259 = P15_39955; ({ const Value t75260[] = {({ Arr* t75261 = array(1); spread(t75261, ({ const Value t75262 = listed({a2_39956, b_39957, c2_39958, d_39959}); ({ const Value t75263[] = {Value(function(w4898, "", 1, {r_39962}, 2))}; invoke(t75262, NM(16), SITE(46744), t75263, uint32_t(1)); }); })); const Value t75261r = call(G.pp_4002, undefined, t75261->a, uint32_t(t75261->n)); keep(t75261); t75261r; }), house7_39963}; invoke(t75259, NM(126), SITE(46745), t75260, uint32_t(2)); }); });
(void)({ const Value t75264 = P15_39955; ({ const Value t75265[] = {({ Arr* t75266 = array(1); spread(t75266, ({ const Value t75267 = listed({a2_39956, b_39957, c2_39958, d_39959}); ({ const Value t75268[] = {Value(function(w4899, "", 1, {r_39962}, 2))}; invoke(t75267, NM(16), SITE(46746), t75268, uint32_t(1)); }); })); const Value t75266r = call(G.pp_4002, undefined, t75266->a, uint32_t(t75266->n)); keep(t75266); t75266r; }), Value(1.7), house7_39963, Value(1.0)}; invoke(t75264, NM(569), SITE(46747), t75265, uint32_t(4)); }); });
Value l_39964 = ({ const Value t75271 = ({ const Value t75269 = parts4_39960; ({ const Value t75270[] = {TX(231)}; invoke(t75269, NM(20), SITE(46748), t75270, uint32_t(1)); }); }); ({ const Value t75272[] = {Value(function(w4900, "", 1, {}, 2))}; invoke(t75271, NM(16), SITE(46749), t75272, uint32_t(1)); }); }); Value all6_39965 = ({ const Value t75273 = l_39964; ({ const Value t75274[] = {Value(function(w4901, "", 2, {}, 2)), Value(0.0)}; invoke(t75273, NM(469), SITE(46750), t75274, uint32_t(2)); }); });
double t_39967 = 0.0;
for (Walk t75275(l_39964); t75275.next();) { const Value t75276 = listOf(t75275.now()); Value k_39975 = element(t75276, 0.0); Value n3_39976 = element(t75276, 1.0);
{
double t0_39977 = ({ double t75277 = t_39967; (t75277 + (truthy(t_39967) ? 0.012 : 0.0)); }); double t1_39978 = (t_39967 = ({ double t75278 = t_39967; (t75278 + (num(n3_39976) / num(all6_39965))); })); Value q2_39979 = (truthy(up6_39961) ? listed({f4902(0.0, t0_39977, a2_39956, b_39957, d_39959, c2_39958), f4902(1.0, t0_39977, a2_39956, b_39957, d_39959, c2_39958), f4902(1.0, t1_39978, a2_39956, b_39957, d_39959, c2_39958), f4902(0.0, t1_39978, a2_39956, b_39957, d_39959, c2_39958)}) : listed({f4902(t0_39977, 0.0, a2_39956, b_39957, d_39959, c2_39958), f4902(t1_39978, 0.0, a2_39956, b_39957, d_39959, c2_39958), f4902(t1_39978, 1.0, a2_39956, b_39957, d_39959, c2_39958), f4902(t0_39977, 1.0, a2_39956, b_39957, d_39959, c2_39958)})); Value e_39980 = ({ Arr* t75279 = array(1); spread(t75279, ({ const Value t75280 = q2_39979; ({ const Value t75281[] = {Value(function(w4903, "", 1, {r_39962}, 2))}; invoke(t75280, NM(16), SITE(46751), t75281, uint32_t(1)); }); })); const Value t75279r = call(G.pp_4002, undefined, t75279->a, uint32_t(t75279->n)); keep(t75279); t75279r; });
if (equal(k_39975, TX(1473))) {
continue;
}
(void)({ const Value t75282 = P15_39955; ({ const Value t75283[] = {k_39975, e_39980}; invoke(t75282, NM(286), SITE(46752), t75283, uint32_t(2)); }); });
if (truthy(({ const Value t75284[] = {P15_39955}; call(G.dim12_4012, undefined, t75284, uint32_t(1)); }))) {
{
double y02_39982 = num(({ const Value t75285 = global(NM(14), SITE(46753)); ({ Arr* t75286 = array(1); spread(t75286, ({ const Value t75287 = q2_39979; ({ const Value t75288[] = {Value(function(w4904, "", 1, {}, 2))}; invoke(t75287, NM(16), SITE(46754), t75288, uint32_t(1)); }); })); const Value t75286r = invoke(t75285, NM(251), SITE(46755), t75286->a, uint32_t(t75286->n)); keep(t75286); t75286r; }); })); double y12_39983 = num(({ const Value t75289 = global(NM(14), SITE(46756)); ({ Arr* t75290 = array(1); spread(t75290, ({ const Value t75291 = q2_39979; ({ const Value t75292[] = {Value(function(w4905, "", 1, {}, 2))}; invoke(t75291, NM(16), SITE(46757), t75292, uint32_t(1)); }); })); const Value t75290r = invoke(t75289, NM(250), SITE(46758), t75290->a, uint32_t(t75290->n)); keep(t75290); t75290r; }); }));
(void)({ const Value t75293 = P15_39955; ({ const Value t75294[] = {e_39980, Value(y02_39982), Value(y12_39983), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t75293, NM(1869), SITE(46759), t75294, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// piece2 139037
Value f5010(Value a2_40593, Value b_40594, Value mid5_40595, Value half5_40596, Value ya_40597, Value yb_40598, Value c0_40599, Value c1_40600, Value c2_40601, Value da_40602, Value db5_40603, Value lat2_40604, Value q2_40605, Value T5_40576, Value E2_40577, Box* n3_40578) { Globals& G = *now_; 
(void)({ const Value t76928 = T5_40576; ({ const Value t76929[] = {a2_40593, G.Q3_4456}; invoke(t76928, NM(54), SITE(47553), t76929, uint32_t(2)); }); });
(void)({ const Value t76930 = T5_40576; ({ const Value t76931[] = {b_40594, G.R2_4457}; invoke(t76930, NM(54), SITE(47554), t76931, uint32_t(2)); }); });
for (Walk t76932(G.CORNER3_4465); t76932.next();) { const Value t76933 = listOf(t76932.now()); Value e_40606 = element(t76933, 0.0); Value k_40607 = element(t76933, 1.0);
(void)({ Value t76934 = (truthy(e_40606) ? G.R2_4457 : G.Q3_4456); Value t76935 = add(mid5_40595, Value((num(k_40607) * num(half5_40596)))); Value t76936 = (truthy(e_40606) ? yb_40598 : ya_40597); double t76937 = (num(k_40607) * num(half5_40596)); double t76938 = (num((truthy(e_40606) ? b_40594 : a2_40593)) - num(lat2_40604)); f5009(t76934, t76935, t76936, t76937, t76938, c0_40599, c1_40600, c2_40601, (truthy(e_40606) ? db5_40603 : da_40602), q2_40605, E2_40577, n3_40578); });
}
return undefined;
}
// bag 147039
Value w5082(const Call& c) { Globals& G = *now_; (void)c;     Value x_41255 = c[0]; Value w_41256 = c[1]; const Value t78262 = c[2]; needObject(t78262); Value k_41257 = get(t78262, NM(163), SITE(48448)); Value X_41258 = get(t78262, NM(113), SITE(48449)); Value Y_41259 = get(t78262, NM(270), SITE(48450)); Value light5_41260 = get(t78262, NM(241), SITE(48451)); 
if ((((!less(get(get(w_41256, NM(159), SITE(48452)), NM(421), SITE(48453)), Value(1993.0), 3) || !equal(get(get(w_41256, NM(159), SITE(48454)), NM(57), SITE(48455)), TX(2609))) || !equal(get(w_41256, NM(57), SITE(48456)), TX(2717))) || less(({ Value t78264; t78264 = ({ const Value t78265 = get(w_41256, NM(1120), SITE(48457)); if (t78265.none()) goto L78263; get(t78265, NM(1904), SITE(48458)); }); L78263: t78264; }), Value(25.0), 0))) {
return undefined;
}
double u_41261 = (num(get(w_41256, NM(152), SITE(48459))) - 0.015);
if ((u_41261 < 0.0)) {
return undefined;
}
Value f3_41262 = ((u_41261 < 0.035) ? ({ const Value t78266[] = {Value((u_41261 / 0.035))}; call(G.ease10_4691, undefined, t78266, uint32_t(1)); }) : ({ const Value t78267[] = {Value(1.0), Value(0.42), ({ const Value t78268[] = {Value(((u_41261 - 0.1) / 1.1))}; call(G.ease10_4691, undefined, t78268, uint32_t(1)); })}; call(G.mix14_4690, undefined, t78267, uint32_t(3)); })); double R4_41263 = ((33.0 * num(k_41257)) * std::sqrt(num(f3_41262))); Value sag_41264 = ({ const Value t78269[] = {Value(((u_41261 - 0.12) / 1.2))}; call(G.ease10_4691, undefined, t78269, uint32_t(1)); }); Value c2_41265 = ({ const Value t78270 = light5_41260; ({ const Value t78271[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t78270, NM(296), SITE(48460), t78271, uint32_t(1)); }); }); Value d_41266 = ({ const Value t78272 = light5_41260; ({ const Value t78273[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t78272, NM(296), SITE(48461), t78273, uint32_t(1)); }); }); double rx_41267 = (R4_41263 * (1.0 + (0.06 * num(sag_41264)))); double ry_41268 = (R4_41263 * (1.0 - (0.38 * num(sag_41264)))); Value cy_41269 = add(Y_41259, Value(((13.0 * num(k_41257)) * num(sag_41264))));
if ((R4_41263 < 2.0)) {
return undefined;
}
(void)({ const Value t78274 = x_41255; invoke(t78274, NM(35), SITE(48462), nullptr, uint32_t(0)); });
(void)({ const Value t78275 = x_41255; invoke(t78275, NM(179), SITE(48463), nullptr, uint32_t(0)); });
double N8_41270 = 26.0;
{ double i_41272 = 0.0;
for (; (i_41272 <= N8_41270); (i_41272 = (i_41272 + 1.0))) {
{
double a2_41273 = ({ double t78277 = (i_41272 / N8_41270); (t78277 * G.TAU64_4692); }); double q2_41274 = (1.0 + (num(sag_41264) * ((0.05 * std::sin(((a2_41273 * 5.0) + (num(element(get(w_41256, NM(136), SITE(48464)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_41273 * 9.0) + 2.0))))));
(void)({ const Value t78278 = x_41255; const Value t78279 = element(t78278, (truthy(i_41272) ? TX(116) : TX(117))); ({ const Value t78280[] = {add(X_41258, Value(((std::cos(a2_41273) * rx_41267) * q2_41274))), add(cy_41269, Value(((std::sin(a2_41273) * ry_41268) * q2_41274)))}; call(t78279, t78278, t78280, uint32_t(2)); }); });
}
} }
(void)({ const Value t78281 = x_41255; invoke(t78281, NM(184), SITE(48465), nullptr, uint32_t(0)); });
Value g_41271 = ({ const Value t78282 = x_41255; ({ const Value t78283[] = {Value((num(X_41258) - (R4_41263 * 0.25))), Value((num(cy_41269) - (ry_41268 * 0.3))), Value((R4_41263 * 0.1)), X_41258, cy_41269, Value((R4_41263 * 1.12))}; invoke(t78282, NM(44), SITE(48466), t78283, uint32_t(6)); }); });
(void)({ const Value t78284 = g_41271; ({ const Value t78285[] = {Value(0.0), ({ const Value t78286[] = {({ const Value t78287 = c2_41265; ({ const Value t78288[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t78287, NM(16), SITE(48467), t78288, uint32_t(1)); }); })}; call(G.css8_4700, undefined, t78286, uint32_t(1)); })}; invoke(t78284, NM(45), SITE(48468), t78285, uint32_t(2)); }); });
(void)({ const Value t78289 = g_41271; ({ const Value t78290[] = {Value(0.6), ({ const Value t78291[] = {({ const Value t78292 = c2_41265; ({ const Value t78293[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t78292, NM(16), SITE(48469), t78293, uint32_t(1)); }); })}; call(G.css8_4700, undefined, t78291, uint32_t(1)); })}; invoke(t78289, NM(45), SITE(48470), t78290, uint32_t(2)); }); });
(void)({ const Value t78294 = g_41271; ({ const Value t78295[] = {Value(1.0), ({ const Value t78296[] = {({ const Value t78297 = d_41266; ({ const Value t78298[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t78297, NM(16), SITE(48471), t78298, uint32_t(1)); }); })}; call(G.css8_4700, undefined, t78296, uint32_t(1)); })}; invoke(t78294, NM(45), SITE(48472), t78295, uint32_t(2)); }); });
(void)({ const Value t78299 = g_41271; set(x_41255, NM(27), t78299, SITE(48473)); t78299; });
(void)({ const Value t78300 = x_41255; invoke(t78300, NM(181), SITE(48474), nullptr, uint32_t(0)); });
(void)({ const Value t78301 = TX(2721); set(x_41255, NM(178), t78301, SITE(48475)); t78301; });
(void)({ const double t78302 = Jmax(1.0, (0.2 * num(k_41257))); set(x_41255, NM(182), Value(t78302), SITE(48476)); t78302; });
(void)({ const Value t78303 = x_41255; invoke(t78303, NM(183), SITE(48477), nullptr, uint32_t(0)); });
(void)({ const Value t78304 = x_41255; invoke(t78304, NM(316), SITE(48478), nullptr, uint32_t(0)); });
(void)({ const Value t78308 = ({ const Value t78305[] = {({ const Value t78306 = d_41266; ({ const Value t78307[] = {Value(function(w5086, "", 1, {}, 2))}; invoke(t78306, NM(16), SITE(48479), t78307, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4700, undefined, t78305, uint32_t(2)); }); set(x_41255, NM(178), t78308, SITE(48480)); t78308; });
(void)({ const double t78309 = Jmax(0.7, (0.16 * num(k_41257))); set(x_41255, NM(182), Value(t78309), SITE(48481)); t78309; });
(void)({ const Value t78310 = x_41255; invoke(t78310, NM(179), SITE(48482), nullptr, uint32_t(0)); });
(void)({ const Value t78311 = x_41255; ({ const Value t78312[] = {X_41258, cy_41269, Value((rx_41267 * 0.78)), Value((ry_41268 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_4692)}; invoke(t78311, NM(180), SITE(48483), t78312, uint32_t(7)); }); });
{ double i_41279 = 0.0;
for (; (i_41279 < 8.0); (i_41279 = (i_41279 + 1.0))) {
{
double a2_41280 = (({ double t78314 = (i_41279 / 8.0); (t78314 * G.TAU64_4692); }) + 0.3); double r_41281 = (0.3 + (0.25 * num(({ const Value t78315[] = {Value((i_41279 + 4.0))}; call(G.rand_4695, undefined, t78315, uint32_t(1)); }))));
(void)({ const Value t78316 = x_41255; ({ const Value t78317[] = {add(X_41258, Value(((std::cos(a2_41280) * rx_41267) * 0.96))), add(cy_41269, Value(((std::sin(a2_41280) * ry_41268) * 0.96)))}; invoke(t78316, NM(186), SITE(48484), t78317, uint32_t(2)); }); });
(void)({ const Value t78318 = x_41255; ({ const Value t78319[] = {add(X_41258, Value(((std::cos((a2_41280 + 0.12)) * rx_41267) * 0.7))), add(cy_41269, Value(((std::sin((a2_41280 + 0.12)) * ry_41268) * 0.7))), add(X_41258, Value(((std::cos(a2_41280) * rx_41267) * num(({ const Value t78320[] = {Value(0.86), Value(r_41281), sag_41264}; call(G.mix14_4690, undefined, t78320, uint32_t(3)); }))))), add(cy_41269, Value(((std::sin(a2_41280) * ry_41268) * num(({ const Value t78321[] = {Value(0.86), Value(r_41281), sag_41264}; call(G.mix14_4690, undefined, t78321, uint32_t(3)); })))))}; invoke(t78318, NM(242), SITE(48485), t78319, uint32_t(4)); }); });
}
} }
(void)({ const Value t78322 = x_41255; invoke(t78322, NM(183), SITE(48486), nullptr, uint32_t(0)); });
(void)({ const Value t78323 = x_41255; invoke(t78323, NM(40), SITE(48487), nullptr, uint32_t(0)); });
return undefined;
}
// function 147055
Value w5084(const Call& c) { (void)c;     Value v_41276 = c[0]; 
return Value((num(v_41276) * 0.92));
}
// withShort 148718
Value f5118(Value c2_41409) { 
if (truthy(({ const Value t78625 = ({ const bool t78624 = !truthy(get(c2_41409, NM(1370), SITE(48738))); t78624 ? Value(t78624) : element(get(c2_41409, NM(1370), SITE(48739)), 5.0); }); truthy(t78625) ? t78625 : Value(!truthy(get(c2_41409, NM(1023), SITE(48740)))); }))) {
return c2_41409;
}
Value g_41410 = get(c2_41409, NM(1023), SITE(48741)); double M7_41411 = 100.584; double et_41413 = ({ double t78626 = f5119(M7_41411, g_41410); (t78626 - f5119(0.305, g_41410)); });
if (!(et_41413 > 0.0)) {
return c2_41409;
}
(void)({ Value t78635 = get(c2_41409, NM(1370), SITE(48747)); ({ const Value t78634 = made(SHAPE(723), {Value(num(({ const Value t78627 = Value(et_41413); ({ const Value t78628[] = {Value(3.0)}; invoke(t78627, NM(194), SITE(48742), t78628, uint32_t(1)); }); }))), Value(num(({ const Value t78630 = Value(((((M7_41411 + 6.0) - (M7_41411 - 14.0)) / ({ double t78629 = f5119((M7_41411 + 6.0), g_41410); (t78629 - f5119((M7_41411 - 14.0), g_41410)); })) * 3.6)); ({ const Value t78631[] = {Value(1.0)}; invoke(t78630, NM(194), SITE(48743), t78631, uint32_t(1)); }); }))), Value(num(({ const Value t78632 = Value((num(get(element(get(c2_41409, NM(1370), SITE(48744)), 0.0), NM(1351), SITE(48745))) * 0.55)); ({ const Value t78633[] = {Value(2.0)}; invoke(t78632, NM(194), SITE(48746), t78633, uint32_t(1)); }); }))), Value(200.0)}); put(t78635, Value(5.0), t78634); t78634; }); });
return c2_41409;
}
Value w5118(const Call& c) { (void)c;  return Value(f5118(c[0])); }
// worthOf 158095
Value f5225(Value e_41915, Box* round53_41668) { Globals& G = *now_; 
return ({ const Value t79586[] = {Value((({ double t79590 = ({ double t79589 = ({ double t79588 = G.SHARE4_4994; (t79588 * num(get(get(get(({ Value t79587 = G.KITS_121; element(t79587, get(e_41915, NM(163), SITE(49640))); }), NM(130), SITE(49641)), NM(1451), SITE(49642)), NM(507), SITE(49643)))); }); (t79589 * (truthy(get(e_41915, NM(1799), SITE(49644))) ? 0.6 : 1.0)); }); (t79590 * num(get(e_41915, NM(1994), SITE(49645)))); }) / 100.0))}; call(round53_41668->v, undefined, t79586, uint32_t(1)); });
}
// q2 159974
Value f5336(Value wear5_42246, Value s2_42244) { Globals& G = *now_; 
return ({ const Value t80465[] = {Value(({ double t80467 = (100.0 - (num(wear5_42246) * num(({ const Value t80466[] = {s2_42244, Value(35.0), Value(85.0)}; call(G.between5_5034, undefined, t80466, uint32_t(3)); })))); (t80467 - (5.0 * f5321(s2_42244))); })), Value(12.0), Value(97.0)}; call(G.clamp31_5024, undefined, t80465, uint32_t(3)); });
}
// function 160434
Value w5384(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42427 = c.fn->held_()[0]; const Value i_42428 = c.fn->held_()[1];  Value m3_42436 = c[0]; Value x_42437 = c[1]; 
return add(m3_42436, Value((truthy(({ const bool t81093 = less(get(({ Value t81091 = G.FAULTS_5061; element(t81091, get(x_42437, NM(201), SITE(50955))); }), NM(554), SITE(50956)), Value(0.05), 1); !t81093 ? Value(t81093) : ({ const Value t81092[] = {s2_42427, Value(0.6)}; call(G.hit_5035, undefined, t81092, uint32_t(2)); }); })) ? (({ Value t81090 = get(({ Value t81085 = G.FAULTS_5061; element(t81085, get(x_42437, NM(201), SITE(50951))); }), NM(554), SITE(50952)); (num(t81090) * num(({ const Value t81089 = ({ Value t81088 = ({ const Value t81086[] = {i_42428}; call(G.baseOf2_5112, undefined, t81086, uint32_t(1)); }); element(t81088, get(({ Value t81087 = G.FAULTS_5061; element(t81087, get(x_42437, NM(201), SITE(50953))); }), NM(1849), SITE(50954))); }); truthy(t81089) ? t81089 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 161775
Value w5444(const Call& c) { (void)c;     Value x_42645 = c[0]; 
return get(x_42645, NM(145), SITE(51706));
}
// callBefore 161890
Value f5470(Value s2_42718) { Globals& G = *now_; 
Value e_42719 = get(s2_42718, NM(2111), SITE(51915));
if ((!truthy(e_42719) || !equal(get(e_42719, NM(1820), SITE(51916)), TX(607)))) {
return null;
}
Value race_42720 = ({ const bool t82090 = equal(get(e_42719, NM(1060), SITE(51917)), TX(3108)); !t82090 ? Value(t82090) : get(e_42719, NM(2176), SITE(51918)); });
if (!truthy(get(get(s2_42718, NM(1990), SITE(51919)), NM(1485), SITE(51920)))) {
return TX(3407);
}
if (!truthy(race_42720)) {
return null;
}
if ((less(get(e_42719, NM(1002), SITE(51921)), Value(1.0), 1) && ({ Value t82091 = get(e_42719, NM(15), SITE(51922)); equal(t82091, get(e_42719, NM(1002), SITE(51923))); }))) {
return TX(3408);
}
Value m3_42721 = ({ Value t82092 = get(s2_42718, NM(2027), SITE(51924)); element(t82092, get(e_42719, NM(2176), SITE(51925))); });
if (truthy(({ const bool t82095 = equal(get(e_42719, NM(57), SITE(51926)), TX(3311)); t82095 ? Value(t82095) : ({ const Value t82094 = m3_42721; !truthy(t82094) ? t82094 : Value(less(({ Value t82093 = get(m3_42721, NM(4), SITE(51927)); add(t82093, get(m3_42721, NM(203), SITE(51928))); }), Value(1.0), 1)); }); }))) {
return TX(3409);
}
if (((equal(get(e_42719, NM(57), SITE(51929)), TX(623)) && equal(get(e_42719, NM(15), SITE(51930)), Value(1.0))) && !truthy(get(e_42719, NM(2196), SITE(51931))))) {
{
Value l_42722 = ({ const Value t82096 = global(NM(51), SITE(51932)); ({ const Value t82097[] = {G.CLASSES_5075}; invoke(t82096, NM(468), SITE(51933), t82097, uint32_t(1)); }); }); Value k_42723 = ({ const Value t82098 = l_42722; ({ const Value t82099[] = {get(e_42719, NM(2134), SITE(51934))}; invoke(t82098, NM(382), SITE(51935), t82099, uint32_t(1)); }); }); Value was_42724 = ({ const Value t82100 = l_42722; ({ const Value t82101[] = {({ const Value t82102 = get(get(s2_42718, NM(2003), SITE(51936)), NM(2197), SITE(51937)); !t82102.none() ? t82102 : get(e_42719, NM(2134), SITE(51938)); })}; invoke(t82100, NM(382), SITE(51939), t82101, uint32_t(1)); }); });
if (less(k_42723, ({ const Value t82103 = get(get(s2_42718, NM(2003), SITE(51940)), NM(2198), SITE(51941)); !t82103.none() ? t82103 : k_42723; }), 1)) {
return TX(717);
}
if (less(k_42723, was_42724, 0)) {
return TX(3410);
}
}
}
return null;
}
// still7 164261
Value f5660(Value x_43402, Value V4_43403, Value P15_43404, Value s2_43405, Value stage2_43406) { Globals& G = *now_; 
(void)({ const Value t84390 = stage2_43406; ({ const Value t84391[] = {x_43402, get(V4_43403, NM(4), SITE(53964)), get(V4_43403, NM(202), SITE(53965))}; invoke(t84390, NM(445), SITE(53966), t84391, uint32_t(3)); }); });
const Value t84392 = V4_43403; needObject(t84392); Value k_43407 = get(t84392, NM(163), SITE(53967)); Value X_43408 = get(t84392, NM(113), SITE(53968)); Value B13_43409 = get(V4_43403, NM(118), SITE(53969)); Value p_43410 = ({ const Value t84393[] = {x_43402, k_43407}; construct(G.Pen2_1744, t84393, uint32_t(2)); });
(void)({ const Value t84394 = p_43410; ({ const Value t84395[] = {({ const Value t84396[] = {get(P15_43404, NM(159), SITE(53970))}; call(X_43408, undefined, t84396, uint32_t(1)); }), get(V4_43403, NM(8), SITE(53971)), Value(function(w5662, "", 1, {V4_43403, k_43407}, 2))}; invoke(t84394, NM(54), SITE(53972), t84395, uint32_t(3)); }); });
(void)f5661(TX(3867), Value(function(w5663, "", 1, {P15_43404}, 2)), P15_43404, p_43410, X_43408, B13_43409, k_43407);
(void)f5661(TX(3983), Value(function(w5664, "", 1, {P15_43404}, 2)), P15_43404, p_43410, X_43408, B13_43409, k_43407);
(void)f5661(TX(3984), Value(function(w5665, "", 1, {s2_43405}, 2)), P15_43404, p_43410, X_43408, B13_43409, k_43407);
(void)f5661(TX(3985), Value(function(w5666, "", 1, {s2_43405}, 2)), P15_43404, p_43410, X_43408, B13_43409, k_43407);
(void)f5661(TX(70), Value(function(w5668, "", 1, {s2_43405}, 2)), P15_43404, p_43410, X_43408, B13_43409, k_43407);
(void)f5661(TX(3986), Value(function(w5669, "", 1, {}, 2)), P15_43404, p_43410, X_43408, B13_43409, k_43407);
if (less(get(s2_43405, NM(1912), SITE(53973)), Value(0.99), 1)) {
(void)f5661(TX(70), Value(function(w5670, "", 1, {}, 2)), P15_43404, p_43410, X_43408, B13_43409, k_43407);
}
return undefined;
}
Value w5660(const Call& c) { (void)c;  return Value(f5660(c[0], c[1], c[2], c[3], c[4])); }
// hang2 164263
Value f5661(Value id_43412, Value f3_43413, Value P15_43404, Value p_43410, Value X_43408, Value B13_43409, Value k_43407) { 
Value q2_43414 = element(get(P15_43404, NM(54), SITE(53974)), id_43412);
if (truthy(q2_43414)) {
(void)({ const Value t84397 = p_43410; ({ const Value t84398[] = {({ const Value t84399[] = {get(q2_43414, NM(7), SITE(53975))}; call(X_43408, undefined, t84399, uint32_t(1)); }), Value((num(B13_43409) - (num(get(q2_43414, NM(8), SITE(53976))) * num(k_43407)))), f3_43413}; invoke(t84397, NM(54), SITE(53977), t84398, uint32_t(3)); }); });
}
return undefined;
}
// function 164622
Value w5687(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43494 = c.fn->held_()[0];  Value p2_43503 = c[0]; 
return ({ const Value t84579[] = {p2_43503, made(SHAPE(893), {get(G17_43494, NM(146), SITE(54093)), Value(1.0)})}; call(G.gearbox_1765, undefined, t84579, uint32_t(2)); });
}
// function 164656
Value w5701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43544 = c[0]; 
return ({ const Value t84650[] = {p2_43544, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1768, undefined, t84650, uint32_t(2)); });
}
// function 165867
Value w5796(const Call& c) { (void)c;   const Value R4_43886 = c.fn->held_()[0];  Value q2_43917 = c[0]; 
return Value((num(q2_43917) * (0.68 + (0.4 * num(call(R4_43886, undefined, nullptr, uint32_t(0)))))));
}
// function 166829
Value w5887(const Call& c) { (void)c;     Value p3_44151 = c[0]; 
(void)({ const Value t86494 = p3_44151; ({ const Value t86495[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t86494, NM(340), SITE(55084), t86495, uint32_t(3)); }); });
for (Walk t86496(listed({Value(0.03), Value(0.37)})); t86496.next();) { Value a2_44152 = t86496.now();
(void)({ const Value t86497 = p3_44151; ({ const Value t86498[] = {listed({listed({a2_44152, Value(0.0)}), listed({a2_44152, Value(2.28)})}), TX(4385), Value(0.03)}; invoke(t86497, NM(284), SITE(55085), t86498, uint32_t(3)); }); });
}
{ double n3_44153 = 0.0;
for (; (n3_44153 < 8.0); (n3_44153 = (n3_44153 + 1.0))) {
(void)({ const Value t86500 = p3_44151; ({ const Value t86501[] = {Value(0.04), Value((0.2 + (n3_44153 * 0.27))), Value(0.32), Value(0.025), TX(1790)}; invoke(t86500, NM(157), SITE(55086), t86501, uint32_t(5)); }); });
} }
(void)({ const Value t86502 = p3_44151; ({ const Value t86503[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4341), Value(0.0)}; invoke(t86502, NM(157), SITE(55087), t86503, uint32_t(6)); }); });
(void)({ const Value t86504 = p3_44151; ({ const Value t86505[] = {TX(4386), Value(0.2), Value(1.045), Value(0.055), TX(4323)}; invoke(t86504, NM(152), SITE(55088), t86505, uint32_t(5)); }); });
return undefined;
}
// function 167350
Value w5915(const Call& c) { Globals& G = *now_; (void)c;     Value i_44244 = c[0]; 
return listed({Value((std::cos(((num(i_44244) * num(G.TAU75_5510)) / 6.0)) * 0.024)), Value((std::sin(((num(i_44244) * num(G.TAU75_5510)) / 6.0)) * 0.024))});
}
// cooks 168115
Value f5989(Value c2_44462, Value d_44463) { Globals& G = *now_; 
const Value t87232 = c2_44462; needObject(t87232); Value P15_44464 = get(t87232, NM(677), SITE(55516)); Value G17_44465 = get(t87232, NM(451), SITE(55517)); Value X_44466 = add(get(G17_44465, NM(575), SITE(55518)), Value(0.95)); double dies_44467 = 6.6; double len2_44468 = 15.6; double mid5_44469 = ((num(add(add(get(G17_44465, NM(577), SITE(55519)), X_44466), Value(1.0))) / 2.0) + 0.15); Value pitch_44471 = get(({ const Value t87233[] = {d_44463}; call(G.low7_5534, undefined, t87233, uint32_t(1)); }), NM(189), SITE(55520));
return made(SHAPE(938), {Value(len2_44468), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_44467), Value(function(w5991, "view", 1, {G17_44465, Value(mid5_44469)}, 2)), listed({listed({Value(1.5), TX(2878), TX(4475)}), listed({Value(7.4), TX(2878), TX(4476)})}), listed({listed({Value(dies_44467), TX(1507), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4486), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4486), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4477), Value(0.0), Value(0.5), Value(len2_44468)})}), Value(function(w5992, "at", 1, {Value(dies_44467), X_44466, G17_44465, d_44463, pitch_44471, Value(len2_44468)}, 0))});
}
Value w5989(const Call& c) { (void)c;  return Value(f5989(c[0], c[1])); }
// function 171535
Value w6275(const Call& c) { (void)c;   const Value n3_45561 = c.fn->held_()[0];  Value c2_45574 = c[0]; 
return Value(!truthy(({ const Value t89252 = get(n3_45561, NM(1427), SITE(56868)); ({ const Value t89253[] = {Value(function(w6276, "", 1, {c2_45574}, 2))}; invoke(t89252, NM(56), SITE(56869), t89253, uint32_t(1)); }); })));
}
// crease 176100
Value f6348(double x_45896, Value y_45897, Value p_45879) { 
return ({ const Value t89858 = p_45879; ({ const Value t89859[] = {listed({listed({Value(x_45896), Value((num(y_45897) - 0.006))}), listed({Value((x_45896 + 0.004)), add(y_45897, Value(0.006))})}), TX(4789), Value(0.0022)}; invoke(t89858, NM(203), SITE(57365), t89859, uint32_t(3)); }); });
}
// ring6 182650
Value f6441() { Globals& G = *now_; 
Value e_46230 = (truthy(({ const bool t91589 = (equal(get(G.S36_6008, NM(347), SITE(59277)), TX(39)) && equal(get(G.S36_6008, NM(1060), SITE(59278)), TX(39))); !t91589 ? Value(t91589) : get(G.venue_6260, NM(150), SITE(59279)); })) ? get(G.venue_6260, NM(219), SITE(59276)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_46231 = ({ const Value t91590 = e_46230; invoke(t91590, NM(17), SITE(59280), nullptr, uint32_t(0)); });
if (truthy(({ const bool t91592 = equal(k_46231, G.rung_6311); !t91592 ? Value(t91592) : ({ const bool t91591 = !truthy(element(e_46230, 0.0)); t91591 ? Value(t91591) : Value(Jmod((G.rings3_6312 = (G.rings3_6312 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t91593 = !equal(k_46231, G.rung_6311); t91593 ? Value(t91593) : element(e_46230, 0.0); }))) {
{
if ((equal(get(G.S36_6008, NM(1060), SITE(59281)), TX(2870)) && !truthy(element(e_46230, 0.0)))) {
(void)({ const Value t91594 = null; set(G.tour_6259, NM(219), t91594, SITE(59282)); t91594; });
}
(void)({ const Value t91595 = G.host3_5989; ({ const Value t91596[] = {TX(5095), made(SHAPE(1114), {element(e_46230, 0.0), element(e_46230, 1.0), element(e_46230, 2.0), element(e_46230, 3.0)})}; invoke(t91595, NM(2386), SITE(59283), t91596, uint32_t(2)); }); });
}
}
(void)(G.rung_6311 = k_46231);
return undefined;
}
// saying 28
Value w6477(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_214;
}
// live 1676
Value w6699(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47039 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value fuel2_47041 = c.fn->held_()[2]; const Value oilP2_47038 = c.fn->held_()[3]; const Value volt2_47043 = c.fn->held_()[4]; const Value ITAL_47052 = c.fn->held_()[5];  Value p_47219 = c[0]; Value S37_47220 = c[1]; Value D10_47221 = c[2]; Value v_47222 = c[3]; 
Value t_47223 = get(v_47222, NM(152), SITE(61500));
(void)({ const Value t94036 = listed({({ const Value t94031[] = {t_47223}; call(oilT2_47039, undefined, t94031, uint32_t(1)); }), ({ const Value t94032[] = {t_47223}; call(water5_47040, undefined, t94032, uint32_t(1)); }), ({ const Value t94033[] = {t_47223, D10_47221}; call(fuel2_47041, undefined, t94033, uint32_t(2)); }), ({ const Value t94034[] = {t_47223}; call(oilP2_47038, undefined, t94034, uint32_t(1)); }), ({ const Value t94035[] = {t_47223}; call(volt2_47043, undefined, t94035, uint32_t(1)); })}); ({ const Value t94037[] = {Value(function(w6700, "", 2, {p_47219, self}, 2))}; invoke(t94036, NM(21), SITE(61501), t94037, uint32_t(1)); }); });
(void)({ const Value t94038 = p_47219; ({ const Value t94039[] = {get(v_47222, NM(38), SITE(61502)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t94040 = v_47222; ({ const Value t94041[] = {TX(5341), TX(5354)}; invoke(t94040, NM(268), SITE(61503), t94041, uint32_t(2)); }); }), ({ Obj* t94042 = object(2); copyInto(t94042, ITAL_47052); t94042->put(NM(2432), Value(17.0)); Value{t94042}; })}; invoke(t94038, NM(2580), SITE(61504), t94039, uint32_t(6)); }); });
(void)({ const Value t94043 = p_47219; ({ const Value t94044[] = {get(v_47222, NM(940), SITE(61505)), Value((-28.0)), Value(54.0), Value(14.5), TX(5341), ({ Obj* t94045 = object(2); copyInto(t94045, ITAL_47052); t94045->put(NM(2432), Value(36.0)); Value{t94045}; })}; invoke(t94043, NM(2580), SITE(61506), t94044, uint32_t(6)); }); });
(void)({ const Value t94046 = p_47219; ({ const Value t94047[] = {get(v_47222, NM(2588), SITE(61507)), Value((-28.0)), Value(66.6), Value(6.8), TX(5342), made(SHAPE(1167), {Value(1.0), Value(36.0)})}; invoke(t94046, NM(39), SITE(61508), t94047, uint32_t(6)); }); });
(void)({ const Value t94048 = p_47219; ({ const Value t94049[] = {Value((-40.0)), Value(0.0), ({ const Value t94050 = p_47219; ({ const Value t94051[] = {S37_47220, get(v_47222, NM(0), SITE(61509))}; invoke(t94050, NM(1421), SITE(61510), t94051, uint32_t(2)); }); }), TX(5355), Value(82.0), Value(5.4), TX(5341), Value(18.0)}; invoke(t94048, NM(593), SITE(61511), t94049, uint32_t(8)); }); });
(void)({ const Value t94052 = p_47219; ({ const Value t94053[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5356)}; invoke(t94052, NM(261), SITE(61512), t94053, uint32_t(4)); }); });
(void)({ const Value t94054 = p_47219; ({ const Value t94055[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5357)}; invoke(t94054, NM(48), SITE(61513), t94055, uint32_t(5)); }); });
return undefined;
}
// function 1715
Value w6704(const Call& c) { (void)c;   const Value clamp54_47037 = c.fn->held_()[0]; const Value p_47234 = c.fn->held_()[1];  Value f3_47239 = c[0]; Value i_47240 = c[1]; 
double x_47241 = ({ double t94113 = ((-119.0) + (num(i_47240) * 66.0)); (t94113 + (40.0 * num(({ const Value t94112[] = {f3_47239}; call(clamp54_47037, undefined, t94112, uint32_t(1)); })))); });
(void)({ const Value t94114 = p_47234; ({ const Value t94115[] = {TX(5378), Value(2.4), Value(x_47241), Value(71.0), Value(x_47241), Value(83.0)}; invoke(t94114, NM(49), SITE(61545), t94115, uint32_t(6)); }); });
return undefined;
}
// function 2312
Value w6743(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47524 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_47529 = c.fn->held_()[3]; const Value hub2_47530 = c.fn->held_()[4];  Value f3_47531 = c[0]; Value i_47532 = c[1]; 
const Value t94960 = listOf(element(get(self, NM(1192), SITE(62041)), i_47532)); Value X_47533 = element(t94960, 0.0); Value y_47534 = element(t94960, 1.0);
(void)({ const Value t94961 = p_47524; ({ const Value t94962[] = {X_47533, add(y_47534, Value(4.0)), ({ const Value t94963[] = {Value(((-60.0) + (120.0 * num(({ const Value t94964[] = {f3_47531, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t94964, uint32_t(3)); })))))}; call(clk2_47035, undefined, t94963, uint32_t(1)); }), TX(5280), Value(23.0), Value(2.6), N8_47529, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t94961, NM(593), SITE(62042), t94962, uint32_t(9)); }); });
(void)({ const Value t94965 = p_47524; ({ const Value t94966[] = {X_47533, add(y_47534, Value(4.0)), Value(5.4), hub2_47530}; invoke(t94965, NM(261), SITE(62043), t94966, uint32_t(4)); }); });
return undefined;
}
// function 4157
Value w6861(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48347 = c.fn->held_()[0];  Value k_48348 = c[0]; 
return Value(equal(get(element(G.DOOMED_122, k_48348), NM(969), SITE(63161)), place9_48347));
}
// clk 4163
Value w6863(const Call& c) { Globals& G = *now_; (void)c;     Value d_48352 = c[0]; 
return Value((({ double t96904 = (num(d_48352) - 90.0); (t96904 * G.PI_125); }) / 180.0));
}
// lamp 4718
Value w6919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48759 = c[0]; Value py2_48760 = c[1]; Value r_48761 = c[2]; Value c2_48762 = c[3]; Value on13_48763 = c[4]; Value t97583 = c[5]; if (t97583.undef()) t97583 = TX(5879); Box* rim4_48764 = box(t97583); 
Value off3_48765 = (truthy(get(self, NM(351), SITE(63627))) ? TX(5880) : TX(5387));
if (truthy(get(self, NM(351), SITE(63628)))) {
(void)(rim4_48764->v = TX(5262));
}
if (truthy(({ const Value t97584 = on13_48763; !truthy(t97584) ? t97584 : get(self, NM(124), SITE(63629)); }))) {
(void)({ const Value t97585 = get(self, NM(124), SITE(63630)); ({ const Value t97586[] = {Value(function(w6920, "", 0, {px3_48759, py2_48760, r_48761, c2_48762, on13_48763, Value(reinterpret_cast<uint64_t>(rim4_48764), 0), self}, 2))}; invoke(t97585, NM(2), SITE(63631), t97586, uint32_t(1)); }); });
}
if (truthy(on13_48763)) {
{
(void)({ const double t97587 = 0.22; set(get(self, NM(7), SITE(63632)), NM(30), Value(t97587), SITE(63633)); t97587; });
(void)({ const Value t97588 = self; ({ const Value t97589[] = {px3_48759, py2_48760, Value((num(r_48761) * 2.0)), c2_48762}; invoke(t97588, NM(261), SITE(63634), t97589, uint32_t(4)); }); });
(void)({ const double t97590 = 1.0; set(get(self, NM(7), SITE(63635)), NM(30), Value(t97590), SITE(63636)); t97590; });
}
}
(void)({ const Value t97591 = self; ({ const Value t97592[] = {px3_48759, py2_48760, Value((num(r_48761) * 1.18)), rim4_48764->v}; invoke(t97591, NM(261), SITE(63637), t97592, uint32_t(4)); }); });
(void)({ const Value t97593 = self; ({ const Value t97594[] = {px3_48759, py2_48760, r_48761, (truthy(on13_48763) ? c2_48762 : off3_48765)}; invoke(t97593, NM(261), SITE(63638), t97594, uint32_t(4)); }); });
if (truthy(on13_48763)) {
(void)({ const Value t97595 = self; ({ const Value t97596[] = {Value((num(px3_48759) - (num(r_48761) * 0.25))), Value((num(py2_48760) - (num(r_48761) * 0.3))), Value((num(r_48761) * 0.3)), TX(4581)}; invoke(t97595, NM(261), SITE(63639), t97596, uint32_t(4)); }); });
}
return undefined;
}
// live 5117
Value w6979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48993 = c[0]; Value S37_48994 = c[1]; Value D10_48995 = c[2]; Value v_48996 = c[3]; 
{ double i_48997 = 0.0;
for (; (i_48997 < 9.0); (i_48997 = (i_48997 + 1.0))) {
{
Value c2_48998 = ((i_48997 < 3.0) ? TX(5976) : ((i_48997 < 6.0) ? TX(5977) : TX(5978))); Value on13_48999 = ({ const bool t98195 = ({ Value t98194 = get(v_48996, NM(181), SITE(64017)); less(t98194, Value(((i_48997 + 0.5) / 9.0)), 1); }); t98195 ? Value(t98195) : get(v_48996, NM(271), SITE(64018)); });
(void)({ const Value t98196 = p_48993; ({ const Value t98197[] = {Value(((-72.0) + (i_48997 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_48999) ? c2_48998 : TX(5979))}; invoke(t98196, NM(261), SITE(64019), t98197, uint32_t(4)); }); });
if (truthy(on13_48999)) {
(void)({ const Value t98198 = p_48993; ({ const Value t98199[] = {Value(((-73.4) + (i_48997 * 18.0))), Value((-83.6)), Value(2.0), TX(421)}; invoke(t98198, NM(261), SITE(64020), t98199, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98200 = TX(5980); set(get(p_48993, NM(7), SITE(64021)), NM(27), t98200, SITE(64022)); t98200; });
{ double i_49000 = 0.0;
for (; (i_49000 < 44.0); (i_49000 = (i_49000 + 1.0))) {
if (truthy(({ const Value t98202 = v_48996; ({ const Value t98203[] = {Value(({ double t98204 = ((i_49000 + 0.5) / 44.0); (t98204 * num(get(S37_48994, NM(250), SITE(64023)))); }))}; invoke(t98202, NM(224), SITE(64024), t98203, uint32_t(1)); }); }))) {
(void)({ const Value t98205 = get(p_48993, NM(7), SITE(64025)); ({ const Value t98206[] = {({ const Value t98207 = self; ({ const Value t98208[] = {Value((i_49000 / 44.0))}; invoke(t98207, NM(113), SITE(64026), t98208, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t98205, NM(46), SITE(64027), t98206, uint32_t(4)); }); });
}
} }
if (({ Value t98209 = get(p_48993, NM(163), SITE(64028)); less(t98209, Value(G.SMALL_175), 0); })) {
{
(void)({ const Value t98210 = p_48993; ({ const Value t98211[] = {get(v_48996, NM(38), SITE(64029)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t98212 = v_48996; ({ const Value t98213[] = {TX(5980), TX(5981)}; invoke(t98212, NM(268), SITE(64030), t98213, uint32_t(2)); }); }), TX(5710), made(SHAPE(1165), {Value(44.0)})}; invoke(t98210, NM(2587), SITE(64031), t98211, uint32_t(7)); }); });
if (truthy(get(p_48993, NM(2179), SITE(64032)))) {
(void)({ const Value t98214 = p_48993; ({ const Value t98215[] = {get(v_48996, NM(2608), SITE(64033)), Value((truthy(get(p_48993, NM(1798), SITE(64034))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(5980), TX(5710), made(SHAPE(1166), {Value(5.0), Value((truthy(get(p_48993, NM(1798), SITE(64035))) ? 130.0 : 84.0))})}; invoke(t98214, NM(2587), SITE(64036), t98215, uint32_t(7)); }); });
} else {
(void)({ const Value t98216 = p_48993; ({ const Value t98217[] = {get(v_48996, NM(940), SITE(64037)), Value((-36.0)), Value(3.0), Value(36.0), TX(5980), TX(5710), made(SHAPE(1166), {Value(3.0), Value(78.0)})}; invoke(t98216, NM(2587), SITE(64038), t98217, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t98218 = p_48993; ({ const Value t98219[] = {get(v_48996, NM(38), SITE(64039)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t98220 = v_48996; ({ const Value t98221[] = {TX(5980), TX(5981)}; invoke(t98220, NM(268), SITE(64040), t98221, uint32_t(2)); }); }), TX(5710), made(SHAPE(1165), {Value(44.0)})}; invoke(t98218, NM(2587), SITE(64041), t98219, uint32_t(7)); }); });
(void)({ const Value t98222 = p_48993; ({ const Value t98223[] = {get(v_48996, NM(940), SITE(64042)), Value((-54.0)), Value(6.0), Value(30.0), TX(5980), TX(5710), made(SHAPE(1166), {Value(3.0), Value(54.0)})}; invoke(t98222, NM(2587), SITE(64043), t98223, uint32_t(7)); }); });
(void)({ const Value t98224 = p_48993; ({ const Value t98225[] = {get(v_48996, NM(2608), SITE(64044)), Value(54.0), Value(7.0), Value(21.0), TX(5980), TX(5710), made(SHAPE(1166), {Value(5.0), Value(54.0)})}; invoke(t98224, NM(2587), SITE(64045), t98225, uint32_t(7)); }); });
return undefined;
}
// back 5565
Value w7006(const Call& c) { (void)c;     Value p_49166 = c[0]; Value S37_49167 = c[1]; 
(void)({ const Value t98899 = p_49166; ({ const Value t98900[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6112), TX(6113)}; invoke(t98899, NM(665), SITE(64463), t98900, uint32_t(7)); }); });
(void)({ const Value t98901 = p_49166; ({ const Value t98902[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6114), Value(1.2)}; invoke(t98901, NM(112), SITE(64464), t98902, uint32_t(8)); }); });
for (Walk t98903(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98903.next();) { const Value t98904 = listOf(t98903.now()); Value a2_49169 = element(t98904, 0.0); Value b_49170 = element(t98904, 1.0);
(void)({ const Value t98905 = p_49166; ({ const Value t98906[] = {a2_49169, b_49170, Value(4.4), add(a2_49169, b_49170)}; invoke(t98905, NM(2592), SITE(64465), t98906, uint32_t(4)); }); });
}
(void)({ const Value t98907 = p_49166; ({ const Value t98908[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t98909 = p_49166; ({ const Value t98910[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t98909, NM(1088), SITE(64466), t98910, uint32_t(3)); }); })}; invoke(t98907, NM(261), SITE(64467), t98908, uint32_t(4)); }); });
(void)({ const Value t98911 = p_49166; ({ const Value t98912[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5287)}; invoke(t98911, NM(261), SITE(64468), t98912, uint32_t(4)); }); });
(void)({ const Value t98913 = p_49166; ({ const Value t98914[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6115), TX(6116)}; invoke(t98913, NM(726), SITE(64469), t98914, uint32_t(5)); }); });
Value S210_49168 = get(S37_49167, NM(24), SITE(64470));
(void)({ const Value t98915 = p_49166; ({ const Value t98916[] = {S37_49167, Value((num(S210_49168) * 0.47)), Value((num(S210_49168) * 0.72)), Value(77.5), Value(7.0), TX(6117)}; invoke(t98915, NM(942), SITE(64471), t98916, uint32_t(6)); }); });
(void)({ const Value t98917 = p_49166; ({ const Value t98918[] = {S37_49167, Value((num(S210_49168) * 0.72)), Value((num(S210_49168) * 0.93)), Value(77.5), Value(7.0), TX(6118)}; invoke(t98917, NM(942), SITE(64472), t98918, uint32_t(6)); }); });
(void)({ const Value t98919 = p_49166; ({ const Value t98920[] = {S37_49167, Value((num(S210_49168) * 0.93)), get(S37_49167, NM(250), SITE(64473)), Value(77.5), Value(7.0), TX(6119)}; invoke(t98919, NM(942), SITE(64474), t98920, uint32_t(6)); }); });
(void)({ const Value t98921 = p_49166; ({ const Value t98922[] = {S37_49167, Value(73.0), made(SHAPE(1217), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5758), Value(0.0), TX(6120)})})}; invoke(t98921, NM(2581), SITE(64475), t98922, uint32_t(3)); }); });
(void)({ const Value t98923 = p_49166; ({ const Value t98924[] = {S37_49167, Value(49.0), Value(14.0), TX(5758), made(SHAPE(1175), {made(SHAPE(1135), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t98923, NM(2582), SITE(64476), t98924, uint32_t(5)); }); });
(void)({ const Value t98925 = p_49166; ({ const Value t98926[] = {add(TX(5523), get(S37_49167, NM(2583), SITE(64477))), Value((-36.0)), Value(20.5), Value(7.8), TX(6121), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t98925, NM(108), SITE(64478), t98926, uint32_t(6)); }); });
(void)({ const Value t98927 = p_49166; ({ const Value t98928[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5294), TX(6074)}; invoke(t98927, NM(298), SITE(64479), t98928, uint32_t(7)); }); });
(void)({ const Value t98929 = p_49166; ({ const Value t98930[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5294), TX(6074)}; invoke(t98929, NM(298), SITE(64480), t98930, uint32_t(7)); }); });
for (Walk t98931(listed({listed({Value((-60.0)), TX(3918)}), listed({Value(0.0), TX(5237)}), listed({Value(60.0), TX(5233)})})); t98931.next();) { const Value t98932 = listOf(t98931.now()); Value y_49171 = element(t98932, 0.0); Value n3_49172 = element(t98932, 1.0);
{
(void)({ const Value t98933 = p_49166; ({ const Value t98934[] = {Value(94.0), y_49171, Value(28.5), ({ const Value t98935 = p_49166; ({ const Value t98936[] = {Value(94.0), y_49171, Value(28.5)}; invoke(t98935, NM(1088), SITE(64481), t98936, uint32_t(3)); }); })}; invoke(t98933, NM(261), SITE(64482), t98934, uint32_t(4)); }); });
(void)({ const Value t98937 = p_49166; ({ const Value t98938[] = {Value(94.0), y_49171, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1223), {Value(4.0), n3_49172, TX(5287), (equal(y_49171, Value(0.0)) ? TX(6119) : null), Value(8.0)})}; invoke(t98937, NM(92), SITE(64483), t98938, uint32_t(6)); }); });
}
}
return undefined;
}
// squat 6823
Value w7135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t100672 = less(get(get(self, NM(78), SITE(65631)), NM(202), SITE(65632)), Value(140.0), 0); t100672 ? Value(t100672) : ({ const Value t100671 = ({ const bool t100670 = !truthy(get(self, NM(34), SITE(65633))); !t100670 ? Value(t100670) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); }); !truthy(t100671) ? t100671 : Value(!truthy(get(G.EYE_104, NM(1847), SITE(65634)))); }); });
}
// on 7587
Value w7216(const Call& c) { Globals& G = *now_; (void)c;     Value p_50186 = c[0]; Value v_50187 = c[1]; Value t_50188 = c[2]; 
double f3_50189 = ({ Value t101584 = get(v_50187, NM(0), SITE(66611)); (num(t101584) / num(get(v_50187, NM(250), SITE(66612)))); }); double R4_50190 = ({ Value t101585 = get(v_50187, NM(24), SITE(66613)); (num(t101585) / num(get(v_50187, NM(250), SITE(66614)))); });
for (Walk t101586(listed({Value((-1.0)), Value(1.0)})); t101586.next();) { Value m3_50191 = t101586.now();
{ double i_50192 = 0.0;
for (; (i_50192 < 16.0); (i_50192 = (i_50192 + 1.0))) {
{
double g_50193 = ((i_50192 + 0.5) / 16.0); double y_50194 = (7.6 - (i_50192 * 0.92)); double x02_50195 = (num(m3_50191) * (6.6 + (std::sin((g_50193 * 2.6)) * 3.4))); double w_50196 = 2.1;
(void)({ const Value t101588 = p_50186; ({ const Value t101589[] = {Value((less(m3_50191, Value(0.0), 1) ? x02_50195 : (x02_50195 - w_50196))), Value(y_50194), Value(w_50196), Value(0.68), ((g_50193 < f3_50189) ? ((g_50193 >= R4_50190) ? TX(5604) : TX(6468)) : ((g_50193 >= R4_50190) ? TX(6469) : TX(6470)))}; invoke(t101588, NM(244), SITE(66615), t101589, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t101590 = p_50186; ({ const Value t101591[] = {get(v_50187, NM(38), SITE(66616)), Value(0.0), Value((-4.0)), Value(5.0), TX(6471), made(SHAPE(1135), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t101590, NM(2506), SITE(66617), t101591, uint32_t(6)); }); });
(void)({ const Value t101592 = p_50186; ({ const Value t101593[] = {get(v_50187, NM(940), SITE(66618)), Value(0.0), Value(2.9), Value(4.0), TX(342), G.DIN2_190}; invoke(t101592, NM(2506), SITE(66619), t101593, uint32_t(6)); }); });
(void)({ const Value t101594 = p_50186; ({ const Value t101595[] = {get(G.U_21, NM(145), SITE(66620)), Value(0.0), Value(6.4), Value(1.15), TX(6461)}; invoke(t101594, NM(2624), SITE(66621), t101595, uint32_t(5)); }); });
return undefined;
}
// a2 7704
Value f7226(double f3_50235) { Globals& G = *now_; 
return ({ const Value t101668[] = {({ const Value t101669[] = {Value((-140.0)), Value(140.0), ({ const Value t101670[] = {Value(f3_50235)}; call(G.clamp3_179, undefined, t101670, uint32_t(1)); })}; call(G.mix2_180, undefined, t101669, uint32_t(3)); })}; call(G.rad_181, undefined, t101668, uint32_t(1)); });
}
// function 7985
Value w7270(const Call& c) { (void)c;   const Value n3_50380 = c.fn->held_()[0]; const Value glow4_50369 = c.fn->held_()[1];  Value a2_50381 = c[0]; Value i_50382 = c[1]; 
return Value(Jmax(num(a2_50381), ((num(element(n3_50380, i_50382)) * num(glow4_50369)) * 0.92)));
}
// depth 8117
Value w7285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50441 = c[0]; Value c2_50442 = c[1]; 
Value g_50443 = ({ const Value t102167 = x_50441; ({ const Value t102168[] = {Value(0.0), Value(({ Value t102169 = get(c2_50442, NM(270), SITE(67165)); (num(t102169) - num(get(c2_50442, NM(157), SITE(67166)))); })), Value(0.0), Value(({ Value t102170 = get(c2_50442, NM(270), SITE(67167)); (num(t102170) - (num(get(c2_50442, NM(157), SITE(67168))) * 0.35)); }))}; invoke(t102167, NM(294), SITE(67169), t102168, uint32_t(4)); }); });
(void)({ const Value t102171 = g_50443; ({ const Value t102172[] = {Value(0.0), TX(6499)}; invoke(t102171, NM(45), SITE(67170), t102172, uint32_t(2)); }); });
(void)({ const Value t102173 = g_50443; ({ const Value t102174[] = {Value(1.0), TX(1541)}; invoke(t102173, NM(45), SITE(67171), t102174, uint32_t(2)); }); });
(void)({ const Value t102175 = g_50443; set(x_50441, NM(27), t102175, SITE(67172)); t102175; });
(void)({ const Value t102176 = x_50441; invoke(t102176, NM(179), SITE(67173), nullptr, uint32_t(0)); });
(void)({ const Value t102177 = x_50441; ({ const Value t102178[] = {get(c2_50442, NM(7), SITE(67174)), get(c2_50442, NM(270), SITE(67175)), get(c2_50442, NM(157), SITE(67176)), Value(0.0), Value(G.TAU3_178)}; invoke(t102177, NM(195), SITE(67177), t102178, uint32_t(5)); }); });
(void)({ const Value t102179 = x_50441; invoke(t102179, NM(181), SITE(67178), nullptr, uint32_t(0)); });
return undefined;
}
// colourOf 10830
Value w7527(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51588 = c[0]; 
if (!equal(Value(kindOf(f3_51588)), TX(112))) {
return ({ const Value t104536[] = {f3_51588}; call(G.parse_449, undefined, t104536, uint32_t(1)); });
}
Value q2_51589 = ({ const Value t104537 = G.KNOWN_447; ({ const Value t104538[] = {f3_51588}; invoke(t104537, NM(196), SITE(69158), t104538, uint32_t(1)); }); });
if (!truthy(q2_51589)) {
{
if (less(get(G.KNOWN_447, NM(197), SITE(69159)), Value(4000.0), 1)) {
(void)({ const Value t104539 = G.KNOWN_447; invoke(t104539, NM(198), SITE(69160), nullptr, uint32_t(0)); });
}
(void)({ const Value t104540 = G.KNOWN_447; ({ const Value t104541[] = {f3_51588, (q2_51589 = ({ const Value t104542[] = {f3_51588}; call(G.parse_449, undefined, t104542, uint32_t(1)); }))}; invoke(t104540, NM(199), SITE(69161), t104541, uint32_t(2)); }); });
}
}
return q2_51589;
}
// still2 10857
Value w7531(const Call& c) { Globals& G = *now_; (void)c;     Value v_51595 = c[0]; 
Value was_51596 = G.quiet2_450;
(void)(G.quiet2_450 = v_51595);
return was_51596;
}
// function 12961
Value w7662(const Call& c) { (void)c;   const Value u_52286 = c.fn->held_()[0]; const Value w_52284 = c.fn->held_()[1]; const Value b_52283 = c.fn->held_()[2]; const double k_52288 = num(c.fn->held_()[3]);  const Value t105995 = listOf(c[0]); Value x_52291 = element(t105995, 0.0); Value y_52292 = element(t105995, 1.0); 
return listed({add(u_52286, Value((num(x_52291) * num(w_52284)))), add(b_52283, Value(((num(y_52292) * k_52288) * 1.5)))});
}
// draw 12998
Value w7666(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52307 = c[0]; Value r_52308 = c[1]; Value s2_52309 = c[2]; 
for (Walk t106078(listed({Value(9.0), Value(37.0)})); t106078.next();) { Value a2_52310 = t106078.now();
{
(void)({ const Value t106079 = P15_52307; ({ const Value t106080[] = {a2_52310, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_545}; invoke(t106079, NM(284), SITE(70269), t106080, uint32_t(5)); }); });
(void)({ const Value t106081[] = {P15_52307, a2_52310, Value(39.0), Value(6.4), Value(9.0), G.LEAD_550}; call(G.tri_555, undefined, t106081, uint32_t(6)); });
(void)({ const Value t106082[] = {P15_52307, add(a2_52310, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_52309, a2_52310), Value(0.2)}; call(G.win_556, undefined, t106082, uint32_t(9)); });
}
}
(void)({ const Value t106083 = P15_52307; ({ const Value t106084[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_545}; invoke(t106083, NM(112), SITE(70270), t106084, uint32_t(5)); }); });
(void)({ const Value t106085 = P15_52307; ({ const Value t106086[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_545}; invoke(t106085, NM(112), SITE(70271), t106086, uint32_t(5)); }); });
(void)({ const Value t106087[] = {P15_52307, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_52309}; call(G.win_556, undefined, t106087, uint32_t(8)); });
(void)({ const Value t106088 = P15_52307; ({ const Value t106089[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t106090 = P15_52307; ({ const Value t106091[] = {G.LEAD_550}; invoke(t106090, NM(278), SITE(70272), t106091, uint32_t(1)); }); })}; invoke(t106088, NM(274), SITE(70273), t106089, uint32_t(2)); }); });
(void)({ const Value t106092[] = {P15_52307, Value(26.0), Value(44.5)}; call(G.cross_557, undefined, t106092, uint32_t(3)); });
(void)({ const Value t106093[] = {P15_52307, Value(0.0), Value(17.0), Value(16.0), G.TUFF_545, G.LEAD_550, add(s2_52309, Value(1.0))}; call(G.apse_559, undefined, t106093, uint32_t(7)); });
(void)({ const Value t106094[] = {P15_52307, Value(35.0), Value(17.0), Value(16.0), G.TUFF_545, G.LEAD_550, add(s2_52309, Value(2.0))}; call(G.apse_559, undefined, t106094, uint32_t(7)); });
(void)({ const Value t106095 = P15_52307; ({ const Value t106096[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_545}; invoke(t106095, NM(284), SITE(70274), t106096, uint32_t(5)); }); });
(void)({ const Value t106097 = P15_52307; ({ const Value t106098[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t106099 = P15_52307; ({ const Value t106100[] = {G.LEAD_550}; invoke(t106099, NM(278), SITE(70275), t106100, uint32_t(1)); }); })}; invoke(t106097, NM(274), SITE(70276), t106098, uint32_t(2)); }); });
(void)({ const Value t106101[] = {P15_52307, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_52309, Value(3.0))}; call(G.win_556, undefined, t106101, uint32_t(8)); });
(void)({ const Value t106102 = P15_52307; ({ const Value t106103[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_52307, NM(264), SITE(70277))))))}; invoke(t106102, NM(275), SITE(70278), t106103, uint32_t(3)); }); });
return undefined;
}
// lit3 13325
Value w7692(const Call& c) { (void)c;     Value K_52435 = c[0]; Value T5_52436 = c[1]; 
const Value t106511 = K_52435; needObject(t106511); Value c2_52437 = get(t106511, NM(159), SITE(70476)); Value L3_52438 = get(t106511, NM(191), SITE(70477)); Value css12_52439 = get(t106511, NM(262), SITE(70478)); Value mixc17_52440 = get(t106511, NM(263), SITE(70479)); Value v_52441 = ({ const Value t106512 = L3_52438; ({ const Value t106513[] = {Value(0.18)}; invoke(t106512, NM(293), SITE(70480), t106513, uint32_t(1)); }); }); Value base10_52442 = get(T5_52436, NM(269), SITE(70481));
if (less(v_52441, Value(0.02), 0)) {
return T5_52436;
}
Value made4_52443 = construct(global(NM(422), SITE(70482)), nullptr, uint32_t(0)); Value mat5_52444 = Value(function(w7693, "mat5", 2, {base10_52442, made4_52443, mixc17_52440, K_52435, T5_52436, L3_52438, css12_52439, v_52441, c2_52437}, 2));
(void)({ const Value t106514 = get(base10_52442, NM(291), SITE(70483)); set(mat5_52444, NM(291), t106514, SITE(70484)); t106514; });
return ({ Obj* t106515 = object(2); copyInto(t106515, T5_52436); t106515->put(NM(269), mat5_52444); Value{t106515}; });
}
// face5 14302
Value f7824(Value a2_53038, Value b_53039, Value fill_53040, Value c2_53036, Value N8_53032, Value W9_53030, Value F6_53033) { 
(void)({ const Value t108078 = c2_53036; invoke(t108078, NM(179), SITE(71501), nullptr, uint32_t(0)); });
(void)({ const Value t108079 = c2_53036; ({ const Value t108080[] = {({ const Value t108081 = N8_53032; ({ const Value t108082[] = {get(W9_53030, NM(125), SITE(71502))}; invoke(t108081, NM(113), SITE(71503), t108082, uint32_t(1)); }); }), ({ const Value t108083 = N8_53032; ({ const Value t108084[] = {a2_53038}; invoke(t108083, NM(270), SITE(71504), t108084, uint32_t(1)); }); })}; invoke(t108079, NM(186), SITE(71505), t108080, uint32_t(2)); }); });
(void)({ const Value t108085 = c2_53036; ({ const Value t108086[] = {({ const Value t108087 = N8_53032; ({ const Value t108088[] = {get(W9_53030, NM(126), SITE(71506))}; invoke(t108087, NM(113), SITE(71507), t108088, uint32_t(1)); }); }), ({ const Value t108089 = N8_53032; ({ const Value t108090[] = {a2_53038}; invoke(t108089, NM(270), SITE(71508), t108090, uint32_t(1)); }); })}; invoke(t108085, NM(185), SITE(71509), t108086, uint32_t(2)); }); });
(void)({ const Value t108091 = c2_53036; ({ const Value t108092[] = {({ const Value t108093 = F6_53033; ({ const Value t108094[] = {get(W9_53030, NM(126), SITE(71510))}; invoke(t108093, NM(113), SITE(71511), t108094, uint32_t(1)); }); }), ({ const Value t108095 = F6_53033; ({ const Value t108096[] = {b_53039}; invoke(t108095, NM(270), SITE(71512), t108096, uint32_t(1)); }); })}; invoke(t108091, NM(185), SITE(71513), t108092, uint32_t(2)); }); });
(void)({ const Value t108097 = c2_53036; ({ const Value t108098[] = {({ const Value t108099 = F6_53033; ({ const Value t108100[] = {get(W9_53030, NM(125), SITE(71514))}; invoke(t108099, NM(113), SITE(71515), t108100, uint32_t(1)); }); }), ({ const Value t108101 = F6_53033; ({ const Value t108102[] = {b_53039}; invoke(t108101, NM(270), SITE(71516), t108102, uint32_t(1)); }); })}; invoke(t108097, NM(185), SITE(71517), t108098, uint32_t(2)); }); });
(void)({ const Value t108103 = c2_53036; invoke(t108103, NM(184), SITE(71518), nullptr, uint32_t(0)); });
(void)({ const Value t108104 = fill_53040; set(c2_53036, NM(27), t108104, SITE(71519)); t108104; });
(void)({ const Value t108105 = c2_53036; invoke(t108105, NM(181), SITE(71520), nullptr, uint32_t(0)); });
return undefined;
}
// function 16355
Value w7967(const Call& c) { (void)c;   const Value name_53948 = c.fn->held_()[0];  Value q2_53950 = c[0]; 
return ({ const Value t110876 = element(q2_53950, 0.0); ({ const Value t110877[] = {({ const Value t110878 = name_53948; truthy(t110878) ? t110878 : TX(2); })}; invoke(t110876, NM(230), SITE(73542), t110877, uint32_t(1)); }); });
}
// slew 18031
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54932 = c[0]; Value r_54933 = c[1]; Value s2_54934 = c[2]; 
for (Walk t113675(listed({Value((-30.0)), Value(6.0)})); t113675.next();) { Value a2_54935 = t113675.now();
{
double d_54936 = (less(({ const Value t113676[] = {s2_54934, a2_54935}; call(G.hash_259, undefined, t113676, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_54937 = ({ Value t113678 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t113678, double(i32((num(({ const Value t113677[] = {Value(2.0)}; call(r_54933, undefined, t113677, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_54938 = (0.9 + (0.25 * num(({ const Value t113679[] = {s2_54934, a2_54935, Value(1.0)}; call(G.hash_259, undefined, t113679, uint32_t(3)); }))));
(void)({ const Value t113680 = P15_54932; ({ const Value t113681[] = {listed({listed({listed({Value((num(a2_54935) - 4.0)), Value(0.0)}), listed({Value((num(a2_54935) - 2.0)), Value(14.0)})}), listed({listed({add(a2_54935, Value(4.0)), Value(0.0)}), listed({add(a2_54935, Value(2.0)), Value(14.0)})})}), q2_54937, Value(Jmax(1.2, (1.2 * num(get(P15_54932, NM(264), SITE(75189))))))}; invoke(t113680, NM(275), SITE(75190), t113681, uint32_t(3)); }); });
(void)({ const Value t113682 = P15_54932; ({ const Value t113683[] = {Value((num(a2_54935) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_54937}; invoke(t113682, NM(112), SITE(75191), t113683, uint32_t(5)); }); });
(void)({ const Value t113684 = P15_54932; ({ const Value t113685[] = {listed({listed({add(a2_54935, Value((d_54936 * 3.0))), Value(19.0)}), listed({add(a2_54935, Value((d_54936 * (3.0 + (30.0 * std::cos(u_54938)))))), Value((19.0 + (34.0 * std::sin(u_54938))))})}), listed({listed({add(a2_54935, Value((d_54936 * 5.0))), Value(17.0)}), listed({add(a2_54935, Value((d_54936 * (3.6 + (30.0 * std::cos(u_54938)))))), Value((18.0 + (34.0 * std::sin(u_54938))))})}), Value(7.0), q2_54937, Value(0.8)}; invoke(t113684, NM(285), SITE(75192), t113685, uint32_t(5)); }); });
(void)({ const Value t113686 = P15_54932; ({ const Value t113687[] = {listed({listed({listed({add(a2_54935, Value((d_54936 * (3.0 + (30.0 * std::cos(u_54938)))))), Value((19.0 + (34.0 * std::sin(u_54938))))}), listed({add(a2_54935, Value((d_54936 * (3.0 + (30.0 * std::cos(u_54938)))))), Value(11.0)})})}), get(P15_54932, NM(268), SITE(75193)), Value(0.8)}; invoke(t113686, NM(275), SITE(75194), t113687, uint32_t(3)); }); });
}
}
(void)({ const Value t113688 = P15_54932; ({ const Value t113689[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t113688, NM(95), SITE(75195), t113689, uint32_t(8)); }); });
(void)({ const Value t113690 = P15_54932; ({ const Value t113691[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_54934, made(SHAPE(459), {Value(0.5)})}; invoke(t113690, NM(283), SITE(75196), t113691, uint32_t(10)); }); });
return undefined;
}
// over3 18111
Value w8099(const Call& c) { (void)c;     Value first3_54997 = c[0]; 
return Value(function(w8100, "", 9, {first3_54997}, 2));
}
// autumn 18642
Value w8149(const Call& c) { (void)c;     Value e_55184 = c[0]; 
return Value((less(get(e_55184, NM(358), SITE(75530)), Value(244.0), 1) && less(get(e_55184, NM(358), SITE(75531)), Value(330.0), 0)));
}
// quayanglers 19213
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value K_55292 = c[0]; Value q2_55293 = c[1]; Value T5_55294 = c[2]; 
Value P15_55295 = f139(K_55292, T5_55294, undefined); Value R4_55296 = ({ const Value t114347 = get(({ Value t114345 = get(K_55292, NM(399), SITE(75642)); element(t114345, get(K_55292, NM(400), SITE(75643))); }), NM(447), SITE(75644)); truthy(t114347) ? t114347 : get(({ Value t114346 = get(K_55292, NM(399), SITE(75645)); element(t114346, get(K_55292, NM(402), SITE(75646))); }), NM(447), SITE(75647)); });
if (((!truthy(({ const Value t114348[] = {K_55292}; call(G.out_779, undefined, t114348, uint32_t(1)); })) || !truthy(R4_55296)) || ({ Value t114351 = ({ const Value t114349 = get(K_55292, NM(79), SITE(75648)); ({ const Value t114350[] = {get(q2_55293, NM(78), SITE(75649)), Value(100.0)}; invoke(t114349, NM(54), SITE(75650), t114350, uint32_t(2)); }); }); less(t114351, add(get(R4_55296, NM(448), SITE(75651)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_55298 = 0.0;
for (; (e_55298 < 3.0); (e_55298 = (e_55298 + 1.0))) {
{
double a2_55299 = ((e_55298 - 1.0) * 4.4);
(void)({ const Value t114353[] = {K_55292, q2_55293, Value(a2_55299), made(SHAPE(1347), {(truthy(double(i32(e_55298) & i32(1.0))) ? TX(107) : TX(969)), TX(60), Value((-1.0)), Value((1.0 + double(i32(e_55298) & i32(1.0)))), ({ Value t114354 = listed({TX(478), TX(6719), TX(1161)}); element(t114354, e_55298); })}), Value(e_55298)}; call(G.one2_781, undefined, t114353, uint32_t(5)); });
(void)({ const Value t114355 = P15_55295; ({ const Value t114356[] = {listed({listed({listed({Value((a2_55299 - 0.4)), Value(0.9)}), listed({Value((a2_55299 - 2.4)), Value(3.1)}), listed({Value((a2_55299 - 3.6)), Value(3.4)})})}), get(P15_55295, NM(268), SITE(75652)), Value(0.9)}; invoke(t114355, NM(275), SITE(75653), t114356, uint32_t(3)); }); });
(void)({ const Value t114357 = P15_55295; ({ const Value t114358[] = {Value((a2_55299 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t114357, NM(112), SITE(75654), t114358, uint32_t(5)); }); });
}
} }
const Value t114359 = K_55292; needObject(t114359); Value c2_55297 = get(t114359, NM(159), SITE(75655));
(void)({ const Value t114360 = c2_55297; invoke(t114360, NM(179), SITE(75656), nullptr, uint32_t(0)); });
{ double e_55300 = 0.0;
for (; (e_55300 < 4.0); (e_55300 = (e_55300 + 1.0))) {
(void)({ const Value t114362 = K_55292; ({ const Value t114363[] = {c2_55297, ({ const Value t114364 = P15_55295; ({ const Value t114365[] = {Value((std::sin(({ double t114366 = (num(get(K_55292, NM(153), SITE(75657))) * 0.5); (t114366 + (e_55300 * 2.0)); })) * 6.0))}; invoke(t114364, NM(113), SITE(75658), t114365, uint32_t(1)); }); }), ({ const Value t114367 = P15_55295; ({ const Value t114368[] = {Value((6.0 + (1.5 * std::sin(({ double t114369 = (num(get(K_55292, NM(153), SITE(75659))) * 0.8); (t114369 + e_55300); })))))}; invoke(t114367, NM(270), SITE(75660), t114368, uint32_t(1)); }); }), Value((0.55 * num(get(P15_55295, NM(264), SITE(75661))))), Value(({ double t114370 = (num(get(K_55292, NM(153), SITE(75662))) * 19.0); (t114370 + e_55300); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t114362, NM(1518), SITE(75663), t114363, uint32_t(8)); }); });
} }
(void)({ const Value t114371 = get(T5_55294, NM(268), SITE(75664)); set(c2_55297, NM(178), t114371, SITE(75665)); t114371; });
(void)({ const double t114372 = 1.1; set(c2_55297, NM(182), Value(t114372), SITE(75666)); t114372; });
(void)({ const Value t114373 = c2_55297; invoke(t114373, NM(183), SITE(75667), nullptr, uint32_t(0)); });
return undefined;
}
// disc 19491
Value w8205(const Call& c) { (void)c;   const Value P15_55449 = c.fn->held_()[0];  Value a2_55452 = c[0]; Value b_55453 = c[1]; Value r_55454 = c[2]; Value k_55455 = c[3]; Value s2_55456 = c[4]; 
return ({ const Value t114787 = P15_55449; ({ const Value t114788[] = {a2_55452, Value(((num(b_55453) * 0.25) + 0.5)), r_55454, k_55455, s2_55456}; invoke(t114787, NM(261), SITE(75908), t114788, uint32_t(5)); }); });
}
// lushOf 21033
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value id_55768 = c[0]; Value doy_55769 = c[1]; Value el2_55770 = c[2]; Value here3_55771 = c[3]; Value t115601 = c[4]; if (t115601.undef()) t115601 = Value(0.0); Value up6_55772 = t115601; 
if ((!truthy(element(G.LANDS_819, id_55768)) || less(el2_55770, Value(0.08), 0))) {
return G.NONE_823;
}
Value d_55773 = (less(doy_55769, Value(170.0), 0) ? Value((num(doy_55769) - (28.0 * num(({ const Value t115602[] = {up6_55772, Value(800.0), Value(1900.0)}; call(G.ease_258, undefined, t115602, uint32_t(3)); }))))) : doy_55769);
double i_55774 = 0.0;
while ((({ double t115603 = i_55774; (t115603 < (num(lengthOf(G.YEAR_820, SITE(76413))) - 1.0)); }) && less(d_55773, element(({ Value t115604 = G.YEAR_820; element(t115604, (i_55774 + 1.0)); }), 0.0), 3))) {
(i_55774 = (i_55774 + 1.0));
}
Value a2_55775 = ({ Value t115605 = G.YEAR_820; element(t115605, i_55774); }); Value b_55776 = ({ Value t115607 = G.YEAR_820; element(t115607, ({ double t115606 = (i_55774 + 1.0); Jmin(t115606, (num(lengthOf(G.YEAR_820, SITE(76414))) - 1.0)); })); }); double t_55777 = ((less(d_55773, element(a2_55775, 0.0), 0) || equal(a2_55775, b_55776)) ? 0.0 : ({ double t115609 = (num(d_55773) - num(element(a2_55775, 0.0))); (t115609 / ({ Value t115608 = element(b_55776, 0.0); (num(t115608) - num(element(a2_55775, 0.0))); })); }));
Value wet7_55778 = ({ const Value t115610[] = {({ const Value t115611 = get(here3_55771, NM(133), SITE(76415)); truthy(t115611) ? t115611 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_258, undefined, t115610, uint32_t(3)); }); double sun_55779 = ({ double t115616 = ({ Value t115615 = ({ const Value t115612[] = {el2_55770, Value(0.15), Value(0.7)}; call(G.ease_258, undefined, t115612, uint32_t(3)); }); (num(t115615) * (1.0 - num(({ const Value t115613[] = {({ const Value t115614 = get(here3_55771, NM(206), SITE(76416)); truthy(t115614) ? t115614 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_258, undefined, t115613, uint32_t(3)); })))); }); (t115616 * (1.0 - num(wet7_55778))); }); double grey2_55780 = ({ double t115621 = ({ double t115619 = ((1.0 - sun_55779) * num(({ const Value t115617[] = {el2_55770, Value(0.1), Value(0.45)}; call(G.ease_258, undefined, t115617, uint32_t(3)); }))); (t115619 * num(({ const Value t115618[] = {d_55773, Value(80.0), Value(120.0)}; call(G.ease_258, undefined, t115618, uint32_t(3)); }))); }); (t115621 * (1.0 - num(({ const Value t115620[] = {d_55773, Value(230.0), Value(310.0)}; call(G.ease_258, undefined, t115620, uint32_t(3)); })))); });
return ({ const Value t115622 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115623[] = {Value(function(w8273, "", 1, {Value(sun_55779), a2_55775, b_55776, Value(t_55777), Value(grey2_55780), wet7_55778}, 2))}; invoke(t115622, NM(16), SITE(76417), t115623, uint32_t(1)); }); });
}
// function 23778
Value w8463(const Call& c) { (void)c;   const Value s2_56501 = c.fn->held_()[0];  Value o_56502 = c[0]; 
return ({ const Value t117322 = ({ const Value t117320 = ({ const bool t117318 = (less(get(o_56502, NM(144), SITE(77924)), Value(0.0), 1) && !truthy(get(o_56502, NM(552), SITE(77925)))); !t117318 ? Value(t117318) : ({ const Value t117317 = get(o_56502, NM(548), SITE(77926)); truthy(t117317) ? t117317 : Value(less(get(o_56502, NM(54), SITE(77927)), Value(0.3), 1)); }); }); !truthy(t117320) ? t117320 : Value(({ Value t117319 = get(o_56502, NM(78), SITE(77928)); less(t117319, Value((num(s2_56501) - 220.0)), 1); })); }); !truthy(t117322) ? t117322 : Value(({ Value t117321 = get(o_56502, NM(78), SITE(77929)); less(t117321, add(s2_56501, Value(300.0)), 0); })); });
}
// ok2 24807
bool f8564(Value c3_57046, double top3_57036, Value no_57035, Value me_57018) { 
if ((less(c3_57046, Value((-0.1)), 0) || less(c3_57046, Value(top3_57036), 1))) {
return false;
}
{ double i_57047 = 0.0;
for (; ({ double t118675 = i_57047; less(Value(t118675), lengthOf(no_57035, SITE(79264)), 0); }); (void)(i_57047 = (i_57047 + 3.0))) {
{
if ((less(c3_57046, add(element(no_57035, i_57047), Value(0.000001)), 1) && less(c3_57046, Value((num(element(no_57035, (i_57047 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_57018, add(element(no_57035, i_57047), Value(0.05)), 2) && less(c3_57046, Value((num(element(no_57035, (i_57047 + 1.0))) - 0.000001)), 3)) && ({ Value t118676 = element(no_57035, (i_57047 + 2.0)); less(t118676, Value((((num(element(no_57035, (i_57047 + 1.0))) - num(me_57018)) / 1.6) + 0.15)), 0); })) || ((less(me_57018, Value((num(element(no_57035, (i_57047 + 1.0))) - 0.05)), 3) && less(c3_57046, add(element(no_57035, i_57047), Value(0.000001)), 2)) && ({ Value t118677 = element(no_57035, (i_57047 + 2.0)); less(t118677, Value((((num(me_57018) - num(element(no_57035, i_57047))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// pace 25469
Value w8610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_57347 = c[0]; 
return (truthy(get(p_57347, NM(129), SITE(80273))) ? get(get(get(self, NM(561), SITE(80261)), NM(940), SITE(80262)), NM(129), SITE(80263)) : ({ const Value t119600 = ({ const Value t119599 = ({ const bool t119597 = !equal(get(p_57347, NM(438), SITE(80264)), TX(206)); !t119597 ? Value(t119597) : get(({ Value t119596 = get(get(get(self, NM(4), SITE(80265)), NM(79), SITE(80266)), NM(418), SITE(80267)); element(t119596, get(p_57347, NM(403), SITE(80268))); }), NM(511), SITE(80269)); }); truthy(t119599) ? t119599 : ({ Value t119598 = get(get(self, NM(561), SITE(80270)), NM(940), SITE(80271)); element(t119598, get(p_57347, NM(438), SITE(80272))); }); }); truthy(t119600) ? t119600 : Value(25.0); }));
}
// function 25721
Value w8646(const Call& c) { (void)c;   const Value near13_57498 = c.fn->held_()[0]; const Value to_57496 = c.fn->held_()[1]; const Value o_57487 = c.fn->held_()[2];  Value x_57506 = c[0]; 
return ({ const Value t120043 = ({ const bool t120039 = less(get(x_57506, NM(144), SITE(80704)), Value(0.0), 1); !t120039 ? Value(t120039) : ({ const Value t120038[] = {x_57506, to_57496, Value(0.62)}; call(near13_57498, undefined, t120038, uint32_t(3)); }); }); !truthy(t120043) ? t120043 : Value(({ double t120042 = f8644(x_57506, o_57487); (t120042 < (({ Value t120041 = get(x_57506, NM(78), SITE(80707)); less(t120041, get(o_57487, NM(78), SITE(80708)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t120040 = get(x_57506, NM(187), SITE(80705)); (num(t120040) - num(get(o_57487, NM(187), SITE(80706)))); })))))); })); });
}
// guitar 27030
Value w8730(const Call& c) { Globals& G = *now_; (void)c;     Value t_57945 = c[0]; 
return made(SHAPE(1440), {listed({Value((0.1 + (0.02 * num(({ const Value t121587[] = {Value((num(t_57945) * 9.0))}; call(G.sin2_1065, undefined, t121587, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t121588[] = {Value((num(t_57945) * 9.0))}; call(G.sin2_1065, undefined, t121588, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t121589[] = {Value((num(t_57945) * 2.0))}; call(G.sin2_1065, undefined, t121589, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t121590[] = {Value((num(t_57945) * 4.5))}; call(G.sin2_1065, undefined, t121590, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// tracks 31336
Value w8903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_58465 = c[0]; 
Value R4_58466 = get(({ const Value t122493 = get(self, NM(4), SITE(82973)); ({ const Value t122494[] = {X_58465}; invoke(t122493, NM(117), SITE(82974), t122494, uint32_t(1)); }); }), NM(120), SITE(82975));
return Value(!!truthy(({ Value t122496; t122496 = ({ const Value t122497 = get(R4_58466, NM(92), SITE(82976)); if (t122497.none()) goto L122495; ({ const Value t122498[] = {Value(function(w8904, "", 1, {self}, 2))}; invoke(t122497, NM(56), SITE(82977), t122498, uint32_t(1)); }); }); L122495: t122496; })));
}
// bodyOf2 31558
Value w8934(const Call& c) { Globals& G = *now_; (void)c;     Value o_58568 = c[0]; Value mid5_58569 = c[1]; 
return ({ const Value t122704[] = {get(o_58568, NM(78), SITE(83095)), ({ const Value t122705[] = {Value((num(get(o_58568, NM(78), SITE(83096))) - num(mid5_58569))), ({ const Value t122706 = get(o_58568, NM(892), SITE(83097)); !t122706.none() ? t122706 : get(o_58568, NM(568), SITE(83098)); })}; call(G.lat_1226, undefined, t122705, uint32_t(2)); }), get(o_58568, NM(59), SITE(83099)), ({ const Value t122707[] = {o_58568}; call(G.width_1232, undefined, t122707, uint32_t(1)); }), ({ Value t122711 = ({ const Value t122708 = get(o_58568, NM(646), SITE(83100)); truthy(t122708) ? t122708 : Value(0.0); }); add(t122711, ({ const Value t122709[] = {Value((num(get(o_58568, NM(78), SITE(83101))) - num(mid5_58569))), ({ const Value t122710 = get(o_58568, NM(892), SITE(83102)); !t122710.none() ? t122710 : get(o_58568, NM(568), SITE(83103)); })}; call(G.slope_1230, undefined, t122709, uint32_t(2)); })); })}; call(G.box3_1233, undefined, t122704, uint32_t(5)); });
}
// q 31611
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value l_58603 = c[0]; Value a2_58604 = restArgs(c, 1); 
return element(l_58603, std::floor(({ Value t122780 = ({ Arr* t122779 = array(1); spread(t122779, a2_58604); const Value t122779r = call(G.hash_259, undefined, t122779->a, uint32_t(t122779->n)); keep(t122779); t122779r; }); (num(t122780) * num(lengthOf(l_58603, SITE(83176)))); })));
}
// hash2 31652
Value w8952(const Call& c) { (void)c;     Value l_58619 = restArgs(c, 0); 
double h4_58620 = 2166136261.0;
for (Walk t122819(l_58619); t122819.next();) { Value v_58621 = t122819.now();
{
(void)(h4_58620 = ({ double t122820 = h4_58620; double(i32(t122820) ^ i32((double(i32((num(v_58621) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_58620 = Jimul(({ double t122821 = h4_58620; double(i32(t122821) ^ i32(double(u32(h4_58620) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_58620 = ({ double t122822 = h4_58620; double(i32(t122822) ^ i32(double(u32(h4_58620) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_58620) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 31827
Value w8978(const Call& c) { (void)c;   const Value k_58683 = c.fn->held_()[0];  Value a2_58688 = c[0]; 
return Value((!equal(a2_58688, k_58683) && !truthy(get(a2_58688, NM(968), SITE(83453)))));
}
// function 33164
Value w9053(const Call& c) { (void)c;     Value g_59096 = c[0]; 
return Value(!truthy(get(g_59096, NM(2901), SITE(84209))));
}
// function 34063
Value w9137(const Call& c) { (void)c;     Value q2_59412 = c[0]; 
return Value(({ const bool t125717 = true; set(q2_59412, NM(968), Value(t125717), SITE(85359)); t125717; }));
}
// function 36591
Value w9156(const Call& c) { (void)c;     Value a2_59460 = c[0]; 
(void)({ const double t125896 = 0.0; set(a2_59460, NM(486), Value(t125896), SITE(85485)); t125896; });
(void)({ const Value t125897 = TX(70); set(a2_59460, NM(143), t125897, SITE(85486)); t125897; });
return undefined;
}
// function 38300
static Sleeper g9193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_59568 = c.fn->held_()[0]; const Value c2_59569 = c.fn->held_()[1];  
while (!truthy(get(a2_59568, NM(968), SITE(85956)))) {
{
(void)({ const Value t126524 = ({ Value t126523 = get(a2_59568, NM(7), SITE(85957)); add(t126523, Value((num(get(a2_59568, NM(144), SITE(85958))) * 0.72))); }); set(c2_59569, NM(7), t126524, SITE(85959)); t126524; });
(void)({ const Value t126525 = get(a2_59568, NM(144), SITE(85960)); set(c2_59569, NM(144), t126525, SITE(85961)); t126525; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t126526 = true; set(c2_59569, NM(968), Value(t126526), SITE(85962)); t126526; });
co_return undefined;
}
Value w9193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38364
static Sleeper g9197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59582 = c[0]; 
Value a2_59583 = ({ const Value t126612 = S37_59582; ({ const Value t126613[] = {({ const Value t126614 = S37_59582; ({ const Value t126615[] = {TX(812), TX(766), TX(991)}; invoke(t126614, NM(959), SITE(86027), t126615, uint32_t(3)); }); }), ({ const Value t126616 = S37_59582; ({ const Value t126617[] = {TX(13), TX(9)}; invoke(t126616, NM(959), SITE(86028), t126617, uint32_t(2)); }); })}; invoke(t126612, NM(960), SITE(86029), t126613, uint32_t(2)); }); }); Value b_59584 = ({ const Value t126618 = S37_59582; ({ const Value t126619[] = {TX(1327), add(get(S37_59582, NM(7), SITE(86030)), Value(0.6)), add(get(S37_59582, NM(138), SITE(86031)), Value(0.05))}; invoke(t126618, NM(967), SITE(86032), t126619, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126620 = a2_59583; ({ const Value t126621[] = {get(S37_59582, NM(7), SITE(86033)), get(S37_59582, NM(138), SITE(86034))}; invoke(t126620, NM(958), SITE(86035), t126621, uint32_t(2)); }); })});
(void)({ const Value t126622 = S37_59582; ({ const Value t126623[] = {TX(2184), Value((-20.0)), a2_59583}; invoke(t126622, NM(943), SITE(86036), t126623, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126624 = a2_59583; ({ const Value t126625[] = {TX(1218), Value(6.0), made(SHAPE(210), {Value(1.0)})}; invoke(t126624, NM(962), SITE(86037), t126625, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126626 = a2_59583; ({ const Value t126627[] = {TX(856), Value(2.0)}; invoke(t126626, NM(962), SITE(86038), t126627, uint32_t(2)); }); })});
(void)({ const Value t126628 = S37_59582; ({ const Value t126629[] = {TX(2184), Value((-20.0)), a2_59583}; invoke(t126628, NM(943), SITE(86039), t126629, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126630 = a2_59583; ({ const Value t126631[] = {TX(1218), Value(5.0), made(SHAPE(210), {Value(1.0)})}; invoke(t126630, NM(962), SITE(86040), t126631, uint32_t(3)); }); })});
if (truthy(({ const Value t126632 = S37_59582; ({ const Value t126633[] = {Value(0.12)}; invoke(t126632, NM(253), SITE(86041), t126633, uint32_t(1)); }); }))) {
{
(void)({ const Value t126634 = S37_59582; ({ const Value t126635[] = {TX(6897), Value((-8.0)), a2_59583}; invoke(t126634, NM(943), SITE(86042), t126635, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126636 = a2_59583; ({ const Value t126637[] = {TX(1031), Value(3.0)}; invoke(t126636, NM(962), SITE(86043), t126637, uint32_t(2)); }); })});
}
}
(void)({ const Value t126638 = S37_59582; ({ const Value t126639[] = {({ const Value t126640 = Value(function(w9198, "", 0, {a2_59583, b_59584}, 0)); call(t126640, undefined, nullptr, uint32_t(0)); })}; invoke(t126638, NM(342), SITE(86044), t126639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126641 = a2_59583; invoke(t126641, NM(964), SITE(86045), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 40168
Value w9328(const Call& c) { (void)c; Value self = c.self;  const Value g_59981 = c.fn->held_()[0];   
return ({ Value t128649 = get(self, NM(7), SITE(87538)); add(t128649, Value(({ double t128648 = (num(get(g_59981, NM(59), SITE(87539))) / 2.0); (t128648 * num(({ const Value t128647 = get(g_59981, NM(144), SITE(87540)); truthy(t128647) ? t128647 : Value(1.0); }))); }))); });
}
// end 40431
Value w9358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60090 = c[0]; 
if (equal(S37_60090, get(self, NM(1799), SITE(87979)))) {
(void)({ const Value t129089 = null; set(self, NM(1799), t129089, SITE(87980)); t129089; });
}
for (Walk t129090(({ const Value t129091 = get(self, NM(1580), SITE(87981)); truthy(t129091) ? t129091 : Value(array()); })); t129090.next();) { Value t_60092 = t129090.now();
if (equal(get(t_60092, NM(1540), SITE(87982)), S37_60090)) {
(void)({ const Value t129092 = null; set(t_60092, NM(1540), t129092, SITE(87983)); t129092; });
}
}
Value i_60091 = ({ const Value t129093 = get(self, NM(2926), SITE(87984)); ({ const Value t129094[] = {S37_60090}; invoke(t129093, NM(382), SITE(87985), t129094, uint32_t(1)); }); });
if (less(i_60091, Value(0.0), 3)) {
(void)({ const Value t129095 = get(self, NM(2926), SITE(87986)); ({ const Value t129096[] = {i_60091, Value(1.0)}; invoke(t129095, NM(343), SITE(87987), t129096, uint32_t(2)); }); });
}
for (Walk t129097(get(S37_60090, NM(1427), SITE(87988))); t129097.next();) { Value g_60093 = t129097.now();
if (truthy(get(g_60093, NM(529), SITE(87989)))) {
{
(void)({ const bool t129098 = false; set(g_60093, NM(529), Value(t129098), SITE(87990)); t129098; });
(void)({ const Value t129101 = ({ const Value t129099[] = {({ const Value t129100 = get(g_60093, NM(76), SITE(87991)); !t129100.none() ? t129100 : Value(0.0); }), get(g_60093, NM(152), SITE(87992))}; call(G.min8_1403, undefined, t129099, uint32_t(2)); }); set(g_60093, NM(76), t129101, SITE(87993)); t129101; });
}
}
}
for (Walk t129102(({ Arr* t129103 = array(1); spread(t129103, get(self, NM(2923), SITE(87994))); Value{t129103}; })); t129102.next();) { Value q2_60094 = t129102.now();
if (equal(get(q2_60094, NM(2065), SITE(87995)), S37_60090)) {
(void)({ const Value t129104 = get(self, NM(2923), SITE(87996)); ({ const Value t129105[] = {q2_60094}; invoke(t129104, NM(527), SITE(87997), t129105, uint32_t(1)); }); });
}
}
(void)({ Value t129107; t129107 = ({ const Value t129108 = self; const Value t129109 = get(t129108, NM(1990), SITE(87998)); if (t129109.none()) goto L129106; ({ const Value t129110[] = {made(SHAPE(1522), {get(self, NM(152), SITE(87999)), get(get(S37_60090, NM(932), SITE(88000)), NM(50), SITE(88001)), get(S37_60090, NM(152), SITE(88002))})}; call(t129109, t129108, t129110, uint32_t(1)); }); }); L129106: t129107; });
return undefined;
}
// constructor 41284
Value w9513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60906 = c[0]; 
(void)({ const Value t130504 = w_60906; set(self, NM(4), t130504, SITE(88958)); t130504; });
(void)({ const Value t130505 = Value(array()); set(self, NM(203), t130505, SITE(88959)); t130505; });
(void)({ const double t130506 = 0.0; set(self, NM(145), Value(t130506), SITE(88960)); t130506; });
(void)({ const Value t130507 = Value(array()); set(self, NM(1307), t130507, SITE(88961)); t130507; });
(void)({ const double t130508 = 2.0; set(self, NM(894), Value(t130508), SITE(88962)); t130508; });
(void)({ const Value t130509 = Value(array()); set(self, NM(1369), t130509, SITE(88963)); t130509; });
return self;
}
// without 44426
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value t_61475 = c[0]; Value S37_61476 = c[1]; 
return (truthy(S37_61476) ? ({ const Value t131970 = ({ const Value t131969[] = {t_61475}; call(G.split_1521, undefined, t131969, uint32_t(1)); }); ({ const Value t131971[] = {Value(function(w9627, "", 2, {S37_61476}, 2))}; invoke(t131970, NM(53), SITE(90049), t131971, uint32_t(1)); }); }) : t_61475);
}
// function 49196
Value w9825(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_61837 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(90488)), NM(122), SITE(90489)))) {
return Value(array());
}
Value l_61838 = ({ const Value t132704 = self; ({ const Value t132705[] = {j_61837}; invoke(t132704, NM(1072), SITE(90490), t132705, uint32_t(1)); }); });
for (Walk t132706(l_61838); t132706.next();) { Value m3_61839 = t132706.now();
for (Walk t132707(get(m3_61839, NM(253), SITE(90491))); t132707.next();) { Value p_61840 = t132707.now();
{
Value q2_61841 = ({ const Value t132708 = get(self, NM(4), SITE(90492)); ({ const Value t132709[] = {element(p_61840, 0.0)}; invoke(t132708, NM(146), SITE(90493), t132709, uint32_t(1)); }); });
(void)({ const Value t132715 = ({ const Value t132710[] = {element(p_61840, 1.0), Value((({ Value t132712 = ({ const Value t132711[] = {q2_61841}; call(G.nearOf_273, undefined, t132711, uint32_t(1)); }); (num(t132712) - G.OURS_264); }) - 0.05)), Value((({ Value t132714 = ({ const Value t132713[] = {q2_61841}; call(G.farOf_274, undefined, t132713, uint32_t(1)); }); (num(t132714) - G.OURS_264); }) + 0.05))}; call(G.clamp4_255, undefined, t132710, uint32_t(3)); }); put(p_61840, Value(1.0), t132715); t132715; });
}
}
}
return l_61838;
}
// function 50653
Value w9961(const Call& c) { (void)c;     Value r_62816 = c[0]; Value i_62817 = c[1]; 
(void)({ const Value t134157 = i_62817; set(r_62816, NM(1223), t134157, SITE(90777)); t134157; });
return undefined;
}
// pass 53018
Value w10118(const Call& c) { (void)c;     Value a2_63667 = c[0]; Value G17_63668 = c[1]; Value run9_63669 = c[2]; 
double p_63670 = (num(a2_63667) - (num(run9_63669) / num(G17_63668))); double j_63671 = std::floor(p_63670);
return listed({Value(((p_63670 - j_63671) * num(G17_63668))), Value(j_63671)});
}
// fronts 53241
Value w10138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63785 = c[0]; 
const Value t137365 = K_63785; needObject(t137365); Value c2_63786 = get(t137365, NM(159), SITE(93600)); Value box10_63787 = get(t137365, NM(112), SITE(93601)); Value right_63788 = get(t137365, NM(326), SITE(93602)); Value f3_63789 = get(t137365, NM(201), SITE(93603)); Value s2_63790 = get(t137365, NM(78), SITE(93604)); Value st4_63791 = get(t137365, NM(151), SITE(93605)); Value css12_63792 = get(t137365, NM(262), SITE(93606)); Value mixc17_63793 = get(t137365, NM(263), SITE(93607)); Value L3_63794 = get(t137365, NM(191), SITE(93608)); Value yh_63795 = get(t137365, NM(656), SITE(93609)); Value here3_63796 = get(t137365, NM(150), SITE(93610)); double z_63797 = 9000.0; double clear2_63798 = std::exp(((-6000.0) / num(get(here3_63796, NM(204), SITE(93611)))));
if ((clear2_63798 < 0.04)) {
return undefined;
}
double dX_63799 = 300.0; double W9_63800 = ((dX_63799 * num(f3_63789)) / z_63797); Value dark5_63801 = ({ const Value t137366[] = {({ const Value t137367[] = {get(L3_63794, NM(13), SITE(93612)), get(L3_63794, NM(79), SITE(93613)), Value(0.55)}; call(mixc17_63793, undefined, t137367, uint32_t(3)); }), get(L3_63794, NM(302), SITE(93614)), Value(0.1)}; call(mixc17_63793, undefined, t137366, uint32_t(3)); }); Value low9_63802 = ({ const Value t137368[] = {get(L3_63794, NM(302), SITE(93615)), get(L3_63794, NM(79), SITE(93616)), Value(0.4)}; call(mixc17_63793, undefined, t137368, uint32_t(3)); }); Value own9_63803 = get(here3_63796, NM(133), SITE(93617)); double top3_63804 = ({ Value t137369 = get(box10_63787, NM(8), SITE(93618)); Jmax(num(t137369), (num(yh_63795) - 210.0)); });
bool any2_63805 = false;
Value l_63806 = Value(array()); Value c0_63807 = ({ const Value t137370 = K_63785; ({ const Value t137371[] = {s2_63790, Value(1000000000.0)}; invoke(t137370, NM(322), SITE(93619), t137371, uint32_t(2)); }); }); double i0_63808 = std::floor((num(add(s2_63790, Value(((((num(get(box10_63787, NM(7), SITE(93620))) - 60.0) - num(c0_63807)) * z_63797) / num(f3_63789))))) / dX_63799)); double many4_63809 = (std::ceil((((num(right_63788) - num(get(box10_63787, NM(7), SITE(93621)))) + 120.0) / W9_63800)) + 1.0);
{ double j_63817 = 0.0;
for (; (j_63817 < many4_63809); (j_63817 = (j_63817 + 1.0))) {
{
double X_63818 = ((i0_63808 + j_63817) * dX_63799); Value x_63819 = add(c0_63807, Value((((X_63818 - num(s2_63790)) * num(f3_63789)) / z_63797))); double u_63820 = (X_63818 / 400.0); double i_63821 = std::floor(u_63820); Value a2_63822 = ({ const Value t137373 = self; ({ const Value t137374[] = {Value((i_63821 * 400.0)), get(st4_63791, NM(152), SITE(93622))}; invoke(t137373, NM(3011), SITE(93623), t137374, uint32_t(2)); }); }); Value b_63823 = ({ const Value t137375 = self; ({ const Value t137376[] = {Value(((i_63821 * 400.0) + 400.0)), get(st4_63791, NM(152), SITE(93624))}; invoke(t137375, NM(3011), SITE(93625), t137376, uint32_t(2)); }); }); double q3_63824 = (u_63820 - i_63821); Value r_63825 = ({ const Value t137377[] = {element(a2_63822, 0.0), element(b_63823, 0.0), Value(q3_63824)}; call(G.mix3_256, undefined, t137377, uint32_t(3)); }); double v_63826 = ({ double t137379 = (num(({ const Value t137378[] = {r_63825, Value(0.06), Value(0.75)}; call(G.ease_258, undefined, t137378, uint32_t(3)); })) * clear2_63798); (t137379 * (1.0 - (0.6 * num(own9_63803)))); });
if ((v_63826 > 0.02)) {
(void)(any2_63805 = true);
}
(void)({ const Value t137380 = l_63806; ({ const Value t137381[] = {x_63819, Value((v_63826 * (0.72 + (0.28 * num(({ const Value t137382[] = {Value(7.0), Value(3.0), Value((X_63818 / 800.0))}; call(G.noise_260, undefined, t137382, uint32_t(3)); }))))))}; invoke(t137380, NM(2), SITE(93626), t137381, uint32_t(2)); }); });
}
} }
if (!any2_63805) {
return undefined;
}
if (!G.DOM9_1729) {
return undefined;
}
double n3_63810 = (num(lengthOf(l_63806, SITE(93627))) / 2.0); double H6_63811 = 48.0; Value q2_63812 = ({ const Value t137384 = self; Value t137383 = get(t137384, NM(3012), SITE(93628)); if (!truthy(t137383)) { t137383 = ({ const Value t137385 = global(NM(5), SITE(93630)); ({ const Value t137386[] = {TX(19)}; invoke(t137385, NM(41), SITE(93631), t137386, uint32_t(1)); }); }); set(t137384, NM(3012), t137383, SITE(93629)); } t137383; });
if ((!equal(get(q2_63812, NM(29), SITE(93632)), Value(n3_63810)) || !equal(get(q2_63812, NM(42), SITE(93633)), Value(H6_63811)))) {
{
(void)({ const double t137387 = n3_63810; set(q2_63812, NM(29), Value(t137387), SITE(93634)); t137387; });
(void)({ const double t137388 = H6_63811; set(q2_63812, NM(42), Value(t137388), SITE(93635)); t137388; });
}
}
Value d_63813 = ({ const Value t137389 = q2_63812; ({ const Value t137390[] = {TX(20)}; invoke(t137389, NM(43), SITE(93636), t137390, uint32_t(1)); }); }); Value e_63814 = ({ const Value t137391 = d_63813; ({ const Value t137392[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_63811)}; invoke(t137391, NM(294), SITE(93637), t137392, uint32_t(4)); }); });
(void)({ const Value t137393 = d_63813; ({ const Value t137394[] = {Value(0.0), Value(0.0), Value(n3_63810), Value(H6_63811)}; invoke(t137393, NM(1835), SITE(93638), t137394, uint32_t(4)); }); });
Value hang2_63815 = ({ const Value t137395[] = {Value(({ double t137396 = ((top3_63804 + 20.0) - num(get(box10_63787, NM(8), SITE(93639)))); (t137396 / (num(yh_63795) - num(get(box10_63787, NM(8), SITE(93640))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_255, undefined, t137395, uint32_t(3)); });
(void)({ const Value t137397 = e_63814; ({ const Value t137398[] = {Value(0.0), ({ const Value t137399[] = {dark5_63801, Value(0.0)}; call(css12_63792, undefined, t137399, uint32_t(2)); })}; invoke(t137397, NM(45), SITE(93641), t137398, uint32_t(2)); }); });
(void)({ const Value t137400 = e_63814; ({ const Value t137401[] = {hang2_63815, ({ const Value t137402[] = {dark5_63801, Value(0.0)}; call(css12_63792, undefined, t137402, uint32_t(2)); })}; invoke(t137400, NM(45), SITE(93642), t137401, uint32_t(2)); }); });
(void)({ const Value t137403 = e_63814; ({ const Value t137404[] = {add(hang2_63815, Value(0.3)), ({ const Value t137405[] = {dark5_63801, Value(0.5)}; call(css12_63792, undefined, t137405, uint32_t(2)); })}; invoke(t137403, NM(45), SITE(93643), t137404, uint32_t(2)); }); });
(void)({ const Value t137406 = e_63814; ({ const Value t137407[] = {Value(0.84), ({ const Value t137408[] = {dark5_63801, Value(0.62)}; call(css12_63792, undefined, t137408, uint32_t(2)); })}; invoke(t137406, NM(45), SITE(93644), t137407, uint32_t(2)); }); });
(void)({ const Value t137409 = e_63814; ({ const Value t137410[] = {Value(1.0), ({ const Value t137411[] = {low9_63802, Value(0.5)}; call(css12_63792, undefined, t137411, uint32_t(2)); })}; invoke(t137409, NM(45), SITE(93645), t137410, uint32_t(2)); }); });
(void)({ const Value t137412 = e_63814; set(d_63813, NM(27), t137412, SITE(93646)); t137412; });
{ double i_63827 = 0.0;
for (; (i_63827 < n3_63810); (i_63827 = (i_63827 + 1.0))) {
if (less(element(l_63806, ((i_63827 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t137414 = Jmin(1.0, num(element(l_63806, ((i_63827 * 2.0) + 1.0)))); set(d_63813, NM(30), Value(t137414), SITE(93647)); t137414; });
(void)({ const Value t137415 = d_63813; ({ const Value t137416[] = {Value(i_63827), Value(0.0), Value(1.0), Value(H6_63811)}; invoke(t137415, NM(46), SITE(93648), t137416, uint32_t(4)); }); });
}
}
} }
(void)({ const double t137417 = 1.0; set(d_63813, NM(30), Value(t137417), SITE(93649)); t137417; });
(void)({ const Value t137418 = c2_63786; invoke(t137418, NM(35), SITE(93650), nullptr, uint32_t(0)); });
Value lean5_63816 = ({ const Value t137419[] = {Value(((-num(get(here3_63796, NM(301), SITE(93651)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_255, undefined, t137419, uint32_t(3)); });
(void)({ const Value t137420 = c2_63786; ({ const Value t137421[] = {Value(1.0), Value(0.0), Value((-num(lean5_63816))), Value(1.0), Value((num(lean5_63816) * num(yh_63795))), Value(0.0)}; invoke(t137420, NM(1533), SITE(93652), t137421, uint32_t(6)); }); });
(void)({ const Value t137422 = c2_63786; ({ const Value t137423[] = {q2_63812, element(l_63806, 0.0), get(box10_63787, NM(8), SITE(93653)), Value((n3_63810 * W9_63800)), Value((num(yh_63795) - num(get(box10_63787, NM(8), SITE(93654)))))}; invoke(t137422, NM(47), SITE(93655), t137423, uint32_t(5)); }); });
(void)({ const Value t137424 = c2_63786; invoke(t137424, NM(40), SITE(93656), nullptr, uint32_t(0)); });
return undefined;
}
// P22 53953
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value d_64527 = c[0]; 
Value q2_64528 = ({ const Value t138595 = G.paths_1742; ({ const Value t138596[] = {d_64527}; invoke(t138595, NM(196), SITE(94628), t138596, uint32_t(1)); }); });
if (!truthy(q2_64528)) {
(void)({ const Value t138597 = G.paths_1742; ({ const Value t138598[] = {d_64527, (q2_64528 = ({ const Value t138599[] = {d_64527}; construct(global(NM(396), SITE(94629)), t138599, uint32_t(1)); }))}; invoke(t138597, NM(199), SITE(94630), t138598, uint32_t(2)); }); });
}
return q2_64528;
}
// compressor 54400
Value w10232(const Call& c) { (void)c;     Value p_64735 = c[0]; Value t139040 = c[1]; if (t139040.undef()) t139040 = Value(object()); Value s2_64736 = t139040; 
double j_64737 = (truthy(get(s2_64736, NM(131), SITE(94903))) ? (std::sin((num(get(s2_64736, NM(152), SITE(94902))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t139041 = p_64735; ({ const Value t139042[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t139041, NM(340), SITE(94904), t139042, uint32_t(3)); }); });
(void)({ const Value t139043 = p_64735; ({ const Value t139044[] = {Value(0.86), Value(0.09), Value(0.085), TX(287)}; invoke(t139043, NM(142), SITE(94905), t139044, uint32_t(4)); }); });
(void)({ const Value t139045 = p_64735; ({ const Value t139046[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5674)}; invoke(t139045, NM(157), SITE(94906), t139046, uint32_t(5)); }); });
(void)({ const Value t139047 = p_64735; ({ const Value t139048[] = {Value(0.0), Value(j_64737), Value(function(w10233, "", 1, {s2_64736}, 2))}; invoke(t139047, NM(457), SITE(94907), t139048, uint32_t(3)); }); });
return undefined;
}
// spanner 54453
Value w10238(const Call& c) { (void)c;     Value p_64752 = c[0]; Value L3_64753 = c[1]; Value t139137 = c[2]; if (t139137.undef()) t139137 = TX(4125); Value c2_64754 = t139137; 
(void)({ const Value t139138 = p_64752; ({ const Value t139139[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L3_64753) - 0.02))})}), c2_64754, Value(0.016)}; invoke(t139138, NM(203), SITE(94950), t139139, uint32_t(3)); }); });
(void)({ const Value t139140 = p_64752; ({ const Value t139141[] = {Value(0.0), Value((num(L3_64753) - 0.012)), Value(0.02), Value(0.0), c2_64754, Value(0.012)}; invoke(t139140, NM(142), SITE(94951), t139141, uint32_t(6)); }); });
(void)({ const Value t139142 = p_64752; ({ const Value t139143[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_64754, Value(0.013)}; invoke(t139142, NM(195), SITE(94952), t139143, uint32_t(7)); }); });
return undefined;
}
// function 54769
Value w10287(const Call& c) { (void)c;   Box* s2_64904 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_64904->v = Value(Jmod((num(s2_64904->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// s8 56437
Value w10392(const Call& c) { Globals& G = *now_; (void)c;     Value v_65339 = c[0]; 
if (less(v_65339, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_65339, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_65339, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_65339)));
}
double q2_65340 = (num(v_65339) * 4096.0); double i_65341 = double(i32(q2_65340) | i32(0.0));
return ({ Value t140447 = element(G.TO8_1884, i_65341); add(t140447, Value((({ Value t140446 = element(G.TO8_1884, (i_65341 + 1.0)); (num(t140446) - num(element(G.TO8_1884, i_65341))); }) * (q2_65340 - i_65341)))); });
}
// function 56494
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value __65392 = c[0]; Value i_65393 = c[1]; 
double e_65394 = ((-18.0) + (num(i_65393) * 0.5));
double q2_65395 = 0.0;
Value at15_65396 = ({ const Value t140528[] = {G.SE_1867, Value(e_65394), G.W4_1890}; call(G.near4_1889, undefined, t140528, uint32_t(3)); });
{ double k_65398 = 0.0;
for (; (k_65398 < 4.0); (k_65398 = (k_65398 + 1.0))) {
if (truthy(({ Value t140530 = G.W4_1890; element(t140530, k_65398); }))) {
{
double j_65399 = ({ double t140531 = (num(at15_65396) - 1.0); (t140531 + k_65398); });
(void)(q2_65395 = ({ double t140536 = q2_65395; (t140536 + ({ Value t140535 = ({ Value t140532 = G.W4_1890; element(t140532, k_65398); }); (num(t140535) * ({ double t140534 = (0.55 * num(element(G.LUX_1873, (j_65399 * 3.0)))); (t140534 + (0.45 * num(({ Value t140533 = G.LUX_1873; element(t140533, (num(add(G.NS_1879, Value(j_65399))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_65397 = 0.0;
{ double k_65400 = 0.0;
for (; (k_65400 < 4.0); (k_65400 = (k_65400 + 1.0))) {
if (truthy(({ Value t140538 = G.W4_1890; element(t140538, k_65400); }))) {
(void)(s2_65397 = ({ double t140547 = s2_65397; (t140547 + ({ Value t140546 = ({ Value t140539 = G.W4_1890; element(t140539, k_65400); }); (num(t140546) * ({ double t140545 = (0.55 * num(({ Value t140541 = G.SUN_1872; element(t140541, (({ double t140540 = (num(at15_65396) - 1.0); (t140540 + k_65400); }) * 12.0)); }))); (t140545 + (0.45 * num(({ Value t140544 = G.SUN_1872; element(t140544, (({ double t140543 = (num(G.NS_1879) * 4.0); (t140543 + (({ double t140542 = (num(at15_65396) - 1.0); (t140542 + k_65400); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t140549 = Jpow(10.0, q2_65395); (t140549 + ({ double t140548 = Jpow(10.0, s2_65397); (t140548 * Jmax(0.0, std::sin((e_65394 * G.RAD6_1878)))); })); })));
}
// function 57384
Value w10440(const Call& c) { (void)c;      
return made(SHAPE(1634), {({ const Value t140877 = ({ const Value t140876[] = {Value(1024.0)}; construct(global(NM(1321), SITE(96038)), t140876, uint32_t(1)); }); ({ const Value t140878[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t140877, NM(181), SITE(96039), t140878, uint32_t(1)); }); }), ({ const Value t140879[] = {Value(1024.0)}; construct(global(NM(539), SITE(96040)), t140879, uint32_t(1)); }), ({ const Value t140880[] = {Value(1024.0)}; construct(global(NM(1175), SITE(96041)), t140880, uint32_t(1)); })});
}
// function 63723
Value w10614(const Call& c) { (void)c;   const Value a2_66720 = c.fn->held_()[0];  Value __66721 = c[0]; Value e_66722 = c[1]; 
return listed({listed({({ Value t143824 = add(a2_66720, Value(0.3)); add(t143824, Value((num(e_66722) * 0.27))); }), Value(0.0)}), listed({({ Value t143825 = add(a2_66720, Value(0.2)); add(t143825, Value((num(e_66722) * 0.28))); }), Value(1.72)})});
}
// behind2 63828
Value w10627(const Call& c) { Globals& G = *now_; (void)c;     Value K_66785 = c[0]; 
for (Walk t143984(get(K_66785, NM(217), SITE(97905))); t143984.next();) { Value i_66786 = t143984.now();
if (equal(get(i_66786, NM(57), SITE(97906)), TX(204))) {
{
if (equal(get(i_66786, NM(115), SITE(97907)), TX(7397))) {
(void)({ const Value t143985[] = {K_66785, i_66786, Value(7.0), Value(100.0)}; call(G.lift_2048, undefined, t143985, uint32_t(4)); });
}
}
}
}
return undefined;
}
// day2 64265
Value w10687(const Call& c) { (void)c;     Value e_67058 = c[0]; 
return Value(less(get(e_67058, NM(223), SITE(98202)), Value(0.6), 0));
}
// stick 65548
Value w10823(const Call& c) { (void)c;     Value x02_67584 = c[0]; Value y02_67585 = c[1]; Value x12_67586 = c[2]; Value y12_67587 = c[3]; Value w0_67588 = c[4]; Value t145559 = c[5]; if (t145559.undef()) t145559 = w0_67588; Value w1_67589 = t145559; 
double d_67590 = ({ const double t145561 = ({ double t145560 = (num(x12_67586) - num(x02_67584)); Jhypot(t145560, (num(y12_67587) - num(y02_67585))); }); truthy(t145561) ? t145561 : 1.0; }); double a2_67591 = ((-(num(y12_67587) - num(y02_67585))) / d_67590); double b_67592 = ((num(x12_67586) - num(x02_67584)) / d_67590);
return listed({listed({add(x02_67584, Value((a2_67591 * num(w0_67588)))), add(y02_67585, Value((b_67592 * num(w0_67588))))}), listed({add(x12_67586, Value((a2_67591 * num(w1_67589)))), add(y12_67587, Value((b_67592 * num(w1_67589))))}), listed({Value((num(x12_67586) - (a2_67591 * num(w1_67589)))), Value((num(y12_67587) - (b_67592 * num(w1_67589))))}), listed({Value((num(x02_67584) - (a2_67591 * num(w0_67588)))), Value((num(y02_67585) - (b_67592 * num(w0_67588))))})});
}
// function 66143
Value w10861(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67746 = c.fn->held_()[0]; const Value i_67747 = c.fn->held_()[1];   
return ({ const Value t145905[] = {K_67746, i_67747, Value(3.4), Value((num(get(i_67747, NM(138), SITE(99045))) - 4.5)), Value(Jmod(num(get(i_67747, NM(136), SITE(99046))), 89.0)), made(SHAPE(1678), {TX(70), TX(717)})}; call(G.people2_2178, undefined, t145905, uint32_t(6)); });
}
// locals 66804
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_68200 = c[0]; Value q2_68201 = c[1]; Value T5_68202 = c[2]; 
bool talk3_68203 = less(({ const Value t147431 = T5_68202; ({ const Value t147432[] = {Value(1.0)}; invoke(t147431, NM(157), SITE(100055), t147432, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_68203) {
{
{ double j_68204 = 0.0;
for (; ({ double t147436 = j_68204; (t147436 < (2.0 + double(i32((num(({ const Value t147434 = T5_68202; ({ const Value t147435[] = {Value(2.0)}; invoke(t147434, NM(157), SITE(100056), t147435, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68204 = (j_68204 + 1.0))) {
(void)({ const Value t147437 = K_68200; ({ const Value t147438[] = {({ Value t147439 = get(q2_68201, NM(78), SITE(100057)); add(t147439, Value((j_68204 * 1.3))); }), get(q2_68201, NM(138), SITE(100058)), ({ Obj* t147440 = object(6); copyInto(t147440, ({ const Value t147441 = K_68200; ({ const Value t147442[] = {({ Value t147443 = get(q2_68201, NM(140), SITE(100059)); add(t147443, Value((j_68204 * 5.0))); })}; invoke(t147441, NM(378), SITE(100060), t147442, uint32_t(1)); }); })); t147440->put(NM(103), Value((less(({ const Value t147444 = T5_68202; ({ const Value t147445[] = {Value((10.0 + j_68204))}; invoke(t147444, NM(157), SITE(100061), t147445, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t147440->put(NM(104), ({ Value t147447 = G.HATS2_2182; element(t147447, Jmod(num(({ Value t147446 = get(q2_68201, NM(140), SITE(100062)); add(t147446, Value(j_68204)); })), 4.0)); })); t147440->put(NM(143), (((j_68204 == 1.0) && (std::sin((num(get(K_68200, NM(153), SITE(100063))) * 0.7)) > 0.7)) ? TX(1063) : TX(70))); t147440->put(NM(58), ((j_68204 == 0.0) ? TX(717) : ({ 0.0; undefined; }))); t147440->put(NM(144), Value((truthy(j_68204) ? (-1.0) : 1.0))); Value{t147440}; })}; invoke(t147437, NM(156), SITE(100064), t147438, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t147448 = K_68200; ({ const Value t147449[] = {q2_68201, Value(26.0), Value(1.1), ({ const Value t147450[] = {K_68200, Value(Jmod(num(get(q2_68201, NM(140), SITE(100065))), 73.0))}; call(G.cowboy_2183, undefined, t147450, uint32_t(2)); }), (less(({ const Value t147451 = T5_68202; ({ const Value t147452[] = {Value(3.0)}; invoke(t147451, NM(157), SITE(100066), t147452, uint32_t(1)); }); }), Value(0.5), 0) ? TX(608) : null), (less(({ const Value t147456 = T5_68202; ({ const Value t147457[] = {Value(4.0)}; invoke(t147456, NM(157), SITE(100069), t147457, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t147453 = object(1); copyInto(t147453, ({ const Value t147454 = K_68200; ({ const Value t147455[] = {add(get(q2_68201, NM(140), SITE(100067)), Value(3.0))}; invoke(t147454, NM(378), SITE(100068), t147455, uint32_t(1)); }); })); Value{t147453}; }) : null)}; invoke(t147448, NM(1512), SITE(100070), t147449, uint32_t(6)); }); });
}
return undefined;
}
// stem 67322
Value w10988(const Call& c) { (void)c;     Value x02_68526 = c[0]; Value y02_68527 = c[1]; Value x12_68528 = c[2]; Value y12_68529 = c[3]; Value w0_68530 = c[4]; Value w1_68531 = c[5]; 
return listed({listed({Value((num(x02_68526) - num(w0_68530))), y02_68527}), listed({Value((num(x12_68528) - num(w1_68531))), y12_68529}), listed({add(x12_68528, w1_68531), y12_68529}), listed({add(x02_68526, w0_68530), y02_68527})});
}
// signName 67955
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value n3_68703 = c[0]; 
(void)(n3_68703 = Value(Jmod((Jmod(num(n3_68703), 144.0) + 144.0), 144.0)));
return ({ Value t148476 = add(({ Value t148473 = G.FIRST2_2244; element(t148473, Jmod(num(n3_68703), 12.0)); }), TX(231)); add(t148476, ({ Value t148475 = G.SECOND_2245; element(t148475, Jmod(({ double t148474 = (num(n3_68703) * 5.0); (t148474 + double(i32((num(n3_68703) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// function 68467
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value e_68749 = c[0]; 
return ({ const Value t148545 = ({ const Value t148544[] = {e_68749}; call(G.warm8_2258, undefined, t148544, uint32_t(1)); }); !truthy(t148545) ? t148545 : Value(less(get(get(e_68749, NM(150), SITE(100734)), NM(134), SITE(100735)), Value(19.0), 1)); });
}
// sternwheeler 70064
Value w11186(const Call& c) { Globals& G = *now_; (void)c;     Value K_69460 = c[0]; Value i_69461 = c[1]; Value T5_69462 = c[2]; 
Value o_69463 = ({ const Value t150353[] = {K_69460, i_69461, T5_69462, Value(2.6), Value(900.0)}; call(G.afloat2_2019, undefined, t150353, uint32_t(5)); });
if (!truthy(o_69463)) {
return undefined;
}
Value P15_69464 = ({ const Value t150354[] = {K_69460, get(o_69463, NM(561), SITE(101800)), made(SHAPE(1641), {get(o_69463, NM(144), SITE(101801)), Value(Jmax(1.0, (1.5 / num(get(o_69463, NM(264), SITE(101802))))))})}; call(G.kit3_2296, undefined, t150354, uint32_t(3)); }); Value W9_69465 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t150355 = P15_69464; ({ const Value t150356[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_69465}; invoke(t150355, NM(274), SITE(101803), t150356, uint32_t(2)); }); });
(void)({ const Value t150357 = P15_69464; ({ const Value t150358[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_69465}; invoke(t150357, NM(112), SITE(101804), t150358, uint32_t(5)); }); });
(void)({ const Value t150359 = P15_69464; ({ const Value t150360[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_69465}; invoke(t150359, NM(112), SITE(101805), t150360, uint32_t(5)); }); });
(void)({ const Value t150361 = P15_69464; ({ const Value t150362[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_69465}; invoke(t150361, NM(112), SITE(101806), t150362, uint32_t(5)); }); });
for (Walk t150363(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t150363.next();) { const Value t150364 = listOf(t150363.now()); Value a2_69467 = element(t150364, 0.0); Value b_69468 = element(t150364, 1.0); Value n3_69469 = element(t150364, 2.0);
(void)({ const Value t150365 = P15_69464; ({ const Value t150366[] = {a2_69467, b_69468, n3_69469, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_69461, NM(136), SITE(101807)), n3_69469), made(SHAPE(459), {Value(0.95)})}; invoke(t150365, NM(283), SITE(101808), t150366, uint32_t(10)); }); });
}
for (Walk t150367(listed({Value(4.1), Value(6.5)})); t150367.next();) { Value b_69470 = t150367.now();
(void)({ const Value t150368 = P15_69464; ({ const Value t150369[] = {({ Arr* t150370 = array(3); t150370->push(listed({listed({Value((-16.0)), b_69470}), listed({Value(14.0), b_69470})})); t150370->push(listed({listed({Value((-16.0)), add(b_69470, Value(0.9))}), listed({Value(14.0), add(b_69470, Value(0.9))})})); spread(t150370, ({ const Value t150371 = global(NM(174), SITE(101809)); ({ const Value t150372[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11187, "", 2, {b_69470}, 2))}; invoke(t150371, NM(130), SITE(101810), t150372, uint32_t(2)); }); })); Value{t150370}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t150368, NM(275), SITE(101811), t150369, uint32_t(3)); }); });
}
for (Walk t150373(listed({Value(1.0), Value(5.0)})); t150373.next();) { Value a2_69473 = t150373.now();
{
(void)({ const Value t150374 = P15_69464; ({ const Value t150375[] = {a2_69473, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150374, NM(284), SITE(101812), t150375, uint32_t(5)); }); });
(void)({ const Value t150376 = P15_69464; ({ const Value t150377[] = {listed({listed({Value((num(a2_69473) - 0.4)), Value(14.1)}), listed({Value((num(a2_69473) - 0.1)), Value(14.8)}), listed({add(a2_69473, Value(1.2)), Value(14.8)}), listed({add(a2_69473, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150376, NM(274), SITE(101813), t150377, uint32_t(2)); }); });
}
}
if (less(get(get(K_69460, NM(150), SITE(101814)), NM(133), SITE(101815)), Value(0.5), 0)) {
(void)({ const Value t150378 = P15_69464; ({ const Value t150379[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t150378, NM(289), SITE(101816), t150379, uint32_t(7)); }); });
}
double w_69466 = (num(get(K_69460, NM(153), SITE(101817))) * 1.3);
(void)({ const Value t150380 = P15_69464; ({ const Value t150381[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t150380, NM(261), SITE(101818), t150381, uint32_t(4)); }); });
(void)({ const Value t150382 = P15_69464; ({ const Value t150383[] = {({ const Value t150384 = global(NM(174), SITE(101819)); ({ const Value t150385[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11188, "", 2, {Value(w_69466)}, 2))}; invoke(t150384, NM(130), SITE(101820), t150385, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t150382, NM(275), SITE(101821), t150383, uint32_t(3)); }); });
{ double e_69476 = 0.0;
for (; (e_69476 < 9.0); (e_69476 = (e_69476 + 1.0))) {
(void)({ const Value t150387 = P15_69464; ({ const Value t150388[] = {Value(((-14.0) + (e_69476 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t150387, NM(286), SITE(101822), t150388, uint32_t(4)); }); });
} }
(void)({ const Value t150389[] = {K_69460, P15_69464, Value((-22.0)), Value(26.0)}; call(G.wake3_2020, undefined, t150389, uint32_t(4)); });
(void)({ const Value t150390[] = {K_69460, P15_69464, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_470, undefined, t150390, uint32_t(5)); });
(void)({ const double t150391 = 1.0; set(get(K_69460, NM(159), SITE(101823)), NM(30), Value(t150391), SITE(101824)); t150391; });
return undefined;
}
// stonepier 70088
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K_69477 = c[0]; Value i_69478 = c[1]; Value T5_69479 = c[2]; 
Value o_69480 = ({ const Value t150392[] = {K_69477, i_69478, T5_69479, Value(0.0), Value(1.0)}; call(G.afloat2_2019, undefined, t150392, uint32_t(5)); });
if (!truthy(o_69480)) {
return undefined;
}
Value P15_69481 = ({ const Value t150393[] = {K_69477, get(o_69480, NM(561), SITE(101825))}; call(G.kit3_2296, undefined, t150393, uint32_t(2)); });
(void)({ const Value t150394 = P15_69481; ({ const Value t150395[] = {({ const Value t150396 = global(NM(174), SITE(101826)); ({ const Value t150397[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11190, "", 2, {}, 2))}; invoke(t150396, NM(130), SITE(101827), t150397, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t150394, NM(275), SITE(101828), t150395, uint32_t(3)); }); });
(void)({ const Value t150398 = P15_69481; ({ const Value t150399[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t150398, NM(112), SITE(101829), t150399, uint32_t(5)); }); });
(void)({ const Value t150400 = P15_69481; ({ const Value t150401[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t150400, NM(112), SITE(101830), t150401, uint32_t(5)); }); });
(void)({ const Value t150402 = P15_69481; ({ const Value t150403[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t150404 = P15_69481; ({ const Value t150405[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t150404, NM(278), SITE(101831), t150405, uint32_t(1)); }); })}; invoke(t150402, NM(274), SITE(101832), t150403, uint32_t(2)); }); });
for (Walk t150406(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t150406.next();) { const Value t150407 = listOf(t150406.now()); Value a2_69484 = element(t150407, 0.0); Value q2_69485 = element(t150407, 1.0);
{
double b_69486 = (0.08 * std::sin(num(add(get(K_69477, NM(153), SITE(101833)), a2_69484))));
(void)({ const Value t150408 = P15_69481; ({ const Value t150409[] = {listed({listed({Value((num(a2_69484) - 2.6)), Value(b_69486)}), listed({Value((num(a2_69484) - 2.8)), Value((0.9 + b_69486))}), listed({add(a2_69484, Value(2.0)), Value((0.9 + b_69486))}), listed({add(a2_69484, Value(3.2)), Value((1.0 + b_69486))}), listed({add(a2_69484, Value(2.4)), Value(b_69486)})}), q2_69485}; invoke(t150408, NM(274), SITE(101834), t150409, uint32_t(2)); }); });
(void)({ const Value t150410 = P15_69481; ({ const Value t150411[] = {listed({listed({Value((num(a2_69484) - 0.2)), Value((0.9 + b_69486))}), listed({a2_69484, Value((1.6 + b_69486))}), listed({add(a2_69484, Value(0.8)), Value((0.9 + b_69486))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t150410, NM(274), SITE(101835), t150411, uint32_t(2)); }); });
(void)({ const Value t150412[] = {K_69477, P15_69481, Value((num(a2_69484) - 2.6)), add(a2_69484, Value(2.6)), Value(0.6)}; call(G.mirror_470, undefined, t150412, uint32_t(5)); });
}
}
if (truthy(({ const Value t150413[] = {K_69477}; call(G.day6_2297, undefined, t150413, uint32_t(1)); }))) {
{
(void)({ const Value t150414 = P15_69481; ({ const Value t150415[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t150414, NM(112), SITE(101836), t150415, uint32_t(5)); }); });
(void)({ const Value t150416[] = {K_69477, get(i_69478, NM(138), SITE(101837)), ({ const Value t150417 = P15_69481; ({ const Value t150418[] = {Value((-7.0))}; invoke(t150417, NM(113), SITE(101838), t150418, uint32_t(1)); }); }), ({ const Value t150419 = P15_69481; ({ const Value t150420[] = {Value(1.4)}; invoke(t150419, NM(270), SITE(101839), t150420, uint32_t(1)); }); }), get(i_69478, NM(136), SITE(101840)), made(SHAPE(4), {TX(969), Value((-1.0))})}; call(G.manAt_2323, undefined, t150416, uint32_t(6)); });
}
}
(void)({ const double t150421 = 1.0; set(get(K_69477, NM(159), SITE(101841)), NM(30), Value(t150421), SITE(101842)); t150421; });
return undefined;
}
// walkers 70719
Value w11264(const Call& c) { Globals& G = *now_; (void)c;     Value K_69926 = c[0]; Value q2_69927 = c[1]; Value n3_69928 = c[2]; Value wide4_69929 = c[3]; Value t151533 = c[4]; if (t151533.undef()) t151533 = Value(object()); Value o_69930 = t151533; 
{ Box* e_69931 = box(Value(0.0));
for (bool t151534 = false;; t151534 = true) { if (t151534) { e_69931 = box(e_69931->v); (e_69931->v = Value((num(e_69931->v) + 1.0)));
 } if (!less(e_69931->v, n3_69928, 0)) break;
(void)({ const Value t151535 = K_69926; ({ const Value t151536[] = {({ Obj* t151537 = object(3); copyInto(t151537, q2_69927); t151537->put(NM(78), ({ Value t151539 = get(q2_69927, NM(78), SITE(102517)); add(t151539, Value((({ Value t151538 = e_69931->v; (num(t151538) - ((num(n3_69928) - 1.0) / 2.0)); }) * num(wide4_69929)))); })); t151537->put(NM(157), Value(function(w11265, "r", 1, {q2_69927, Value(reinterpret_cast<uint64_t>(e_69931), 0)}, 2))); Value{t151537}; }), Value((6.0 + (9.0 * num(({ const Value t151540[] = {get(q2_69927, NM(140), SITE(102518)), e_69931->v, Value(3.0)}; call(G.hash_259, undefined, t151540, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t151541[] = {get(q2_69927, NM(140), SITE(102519)), e_69931->v, Value(4.0)}; call(G.hash_259, undefined, t151541, uint32_t(3)); }))))), ({ Obj* t151542 = object(2); copyInto(t151542, ({ const Value t151543 = K_69926; ({ const Value t151544[] = {({ double t151545 = (num(get(q2_69927, NM(140), SITE(102520))) * 5.0); add(Value(t151545), e_69931->v); })}; invoke(t151543, NM(378), SITE(102521), t151544, uint32_t(1)); }); })); copyInto(t151542, o_69930); Value{t151542}; }), (truthy(({ const bool t151546 = equal(e_69931->v, Value(0.0)); !t151546 ? Value(t151546) : get(o_69930, NM(2153), SITE(102522)); })) ? TX(608) : Value(0.0)), (less(({ const Value t151550[] = {get(q2_69927, NM(140), SITE(102525)), e_69931->v, Value(5.0)}; call(G.hash_259, undefined, t151550, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t151547 = K_69926; ({ const Value t151548[] = {add(({ double t151549 = (num(get(q2_69927, NM(140), SITE(102523))) * 5.0); add(Value(t151549), e_69931->v); }), Value(30.0))}; invoke(t151547, NM(378), SITE(102524), t151548, uint32_t(1)); }); }) : Value(0.0))}; invoke(t151535, NM(1512), SITE(102526), t151536, uint32_t(6)); }); });
} }
return undefined;
}
// sailcart 70725
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_69933 = c[0]; Value q2_69934 = c[1]; Value T5_69935 = c[2]; 
Value g_69936 = ({ const Value t151552[] = {K_69933, Value(240.0), Value((9.0 + (num(({ const Value t151553 = get(get(K_69933, NM(150), SITE(102528)), NM(344), SITE(102529)); truthy(t151553) ? t151553 : Value(3.0); })) * 0.6))), Value((num(({ const Value t151554 = T5_69935; ({ const Value t151555[] = {Value(1.0)}; invoke(t151554, NM(157), SITE(102530), t151555, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t151552, uint32_t(4)); }); const Value t151559 = listOf(({ const Value t151556 = T5_69935; ({ const Value t151557[] = {({ Value t151558 = get(q2_69934, NM(78), SITE(102531)); add(t151558, get(g_69936, NM(7), SITE(102532))); })}; invoke(t151556, NM(54), SITE(102533), t151557, uint32_t(1)); }); })); Value x_69937 = element(t151559, 0.0); Value y_69938 = element(t151559, 1.0); Value P15_69939 = ({ Value t151562 = ({ Obj* t151560 = object(3); copyInto(t151560, T5_69935); t151560->put(NM(7), x_69937); t151560->put(NM(8), y_69938); Value{t151560}; }); f139(K_69933, t151562, made(SHAPE(210), {({ const Value t151561 = get(g_69936, NM(144), SITE(102534)); truthy(t151561) ? t151561 : Value(1.0); })})); });
(void)({ const Value t151563 = T5_69935; ({ const Value t151564[] = {x_69937, y_69938, Value(1.8)}; invoke(t151563, NM(340), SITE(102535), t151564, uint32_t(3)); }); });
(void)({ const Value t151565 = P15_69939; ({ const Value t151566[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_69939, NM(268), SITE(102536)), Value(1.3)}; invoke(t151565, NM(275), SITE(102537), t151566, uint32_t(3)); }); });
(void)({ const Value t151567 = P15_69939; ({ const Value t151568[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t151569 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t151569, Jmod(std::fabs(num(get(q2_69934, NM(140), SITE(102538)))), 3.0)); })}; invoke(t151567, NM(274), SITE(102539), t151568, uint32_t(2)); }); });
(void)({ const Value t151570 = P15_69939; ({ const Value t151571[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151570, NM(261), SITE(102540), t151571, uint32_t(4)); }); });
(void)({ const Value t151572 = P15_69939; ({ const Value t151573[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151572, NM(261), SITE(102541), t151573, uint32_t(4)); }); });
(void)({ const Value t151574 = K_69933; ({ const Value t151575[] = {({ Value t151576 = get(q2_69934, NM(78), SITE(102542)); add(t151576, get(g_69936, NM(7), SITE(102543))); }), get(q2_69934, NM(138), SITE(102544)), ({ Obj* t151577 = object(5); copyInto(t151577, ({ const Value t151578 = K_69933; ({ const Value t151579[] = {get(q2_69934, NM(140), SITE(102545))}; invoke(t151578, NM(378), SITE(102546), t151579, uint32_t(1)); }); })); t151577->put(NM(143), TX(969)); t151577->put(NM(144), ({ const Value t151580 = get(g_69936, NM(144), SITE(102547)); truthy(t151580) ? t151580 : Value(1.0); })); t151577->put(NM(103), Value(4.0)); t151577->put(NM(104), TX(6665)); Value{t151577}; })}; invoke(t151574, NM(156), SITE(102548), t151575, uint32_t(3)); }); });
return undefined;
}
// function 71391
Value w11338(const Call& c) { (void)c;     Value a2_70329 = c[0]; 
return listed({listed({a2_70329, Value(0.0)}), listed({a2_70329, Value(0.96)})});
}
// species 73050
Value w11470(const Call& c) { (void)c;     Value r_71100 = c[0]; 
return (less(r_71100, Value(0.4), 0) ? listed({TX(7870), Value(7.0), Value(12.0)}) : (less(r_71100, Value(0.7), 0) ? listed({TX(7691), Value(1.0), Value(2.0)}) : listed({TX(7692), Value(1.0), Value(2.0)})));
}
// reed 73325
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71294 = c[0]; 
Value L3_71295 = Value(array());
{ double i_71296 = 0.0;
for (; (i_71296 < 13.0); (i_71296 = (i_71296 + 1.0))) {
{
double x_71297 = ({ double t154764 = ((i_71296 - 6.0) * 0.1); (t154764 + (0.05 * num(({ const Value t154763[] = {s2_71294, Value(i_71296)}; call(G.hash_259, undefined, t154763, uint32_t(2)); })))); }); double t_71298 = (0.7 + (0.3 * num(({ const Value t154765[] = {s2_71294, Value(i_71296), Value(2.0)}; call(G.hash_259, undefined, t154765, uint32_t(3)); })))); double d_71299 = (0.16 * (num(({ const Value t154766[] = {s2_71294, Value(i_71296), Value(3.0)}; call(G.hash_259, undefined, t154766, uint32_t(3)); })) - 0.4));
(void)({ const Value t154767 = L3_71295; ({ const Value t154768[] = {({ const Value t154769[] = {Value(x_71297), Value(0.0), Value((x_71297 + d_71299)), Value(t_71298), Value(0.013), Value(0.005)}; call(G.stick2_2373, undefined, t154769, uint32_t(6)); })}; invoke(t154767, NM(2), SITE(104431), t154768, uint32_t(1)); }); });
if ((Jmod(i_71296, 3.0) == 0.0)) {
(void)({ const Value t154770 = L3_71295; ({ const Value t154771[] = {listed({listed({Value(((x_71297 + d_71299) - 0.02)), Value((t_71298 - 0.14))}), listed({Value(((x_71297 + d_71299) - 0.035)), Value(t_71298)}), listed({Value((x_71297 + d_71299)), Value((t_71298 + 0.06))}), listed({Value(((x_71297 + d_71299) + 0.035)), Value(t_71298)}), listed({Value(((x_71297 + d_71299) + 0.02)), Value((t_71298 - 0.14))})})}; invoke(t154770, NM(2), SITE(104432), t154771, uint32_t(1)); }); });
}
}
} }
return ({ const Value t154772[] = {({ const Value t154773[] = {L3_71295}; call(G.many2_2372, undefined, t154773, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2376, undefined, t154772, uint32_t(2)); });
}
// add2 73570
Value w11545(const Call& c) { Globals& G = *now_; (void)c;     Value name_71392 = c[0]; Value q2_71393 = c[1]; 
for (Walk t154903(listed({TX(246), TX(6788), TX(1457), TX(2462), TX(2295), TX(6789), TX(6790)})); t154903.next();) { Value k_71394 = t154903.now();
if (equal(Value(kindOf(element(q2_71393, k_71394))), TX(112))) {
(void)({ const Value t154905 = ({ const Value t154904[] = {element(q2_71393, k_71394)}; call(G.P25_2412, undefined, t154904, uint32_t(1)); }); put(q2_71393, k_71394, t154905); t154905; });
}
}
(void)({ const Value t154907 = G.CARS_915; const Value t154908 = name_71392; Value t154906 = element(t154907, t154908); if (!truthy(t154906)) { t154906 = q2_71393; put(t154907, t154908, t154906); } t154906; });
return undefined;
}
// nguni 73984
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value K_71742 = c[0]; Value q2_71743 = c[1]; Value T5_71744 = c[2]; 
(void)({ Value t155598 = ({ const Value t155597[] = {T5_71744, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2416, undefined, t155597, uint32_t(4)); }); f2751(K_71742, q2_71743, T5_71744, TX(1260), t155598, 22.0, made(SHAPE(1771), {Value(function(w11623, "each", 2, {}, 2))})); });
if (less(({ const Value t155599 = T5_71744; ({ const Value t155600[] = {Value(5.0)}; invoke(t155599, NM(157), SITE(104895), t155600, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155601[] = {K_71742, ({ const Value t155602[] = {K_71742, get(q2_71743, NM(140), SITE(104896)), Value((-0.6))}; call(G.day10_2398, undefined, t155602, uint32_t(3)); }), Value(function(w11624, "", 0, {K_71742, q2_71743}, 2))}; call(G.show_2400, undefined, t155601, uint32_t(3)); });
}
return undefined;
}
// function 74520
Value w11691(const Call& c) { (void)c;   const Value K_72102 = c.fn->held_()[0]; const Value i_72103 = c.fn->held_()[1];   
{ double j_72106 = 0.0;
for (; (j_72106 < 3.0); (j_72106 = (j_72106 + 1.0))) {
(void)({ const Value t156720 = K_72102; ({ const Value t156721[] = {TX(8103), Value(({ double t156722 = (num(get(i_72103, NM(78), SITE(105624))) - 3.0); (t156722 + (j_72106 * 2.8)); })), Value((num(get(i_72103, NM(138), SITE(105625))) - 1.0)), made(SHAPE(1788), {Value((truthy(double(i32(j_72106) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t156723 = get(K_72102, NM(153), SITE(105626)); add(t156723, Value(j_72106)); })})}; invoke(t156720, NM(986), SITE(105627), t156721, uint32_t(4)); }); });
} }
return undefined;
}
// function 74635
Value w11703(const Call& c) { (void)c;   const Value K_72167 = c.fn->held_()[0]; const Value i_72168 = c.fn->held_()[1];   
{ double j_72175 = 0.0;
for (; (j_72175 < 5.0); (j_72175 = (j_72175 + 1.0))) {
(void)({ const Value t156986 = K_72167; ({ const Value t156987[] = {({ Value t156988 = add(get(i_72168, NM(78), SITE(105808)), Value(10.0)); add(t156988, Value((j_72175 * 1.3))); }), Value((num(get(i_72168, NM(138), SITE(105809))) - 1.0)), ({ Obj* t156989 = object(4); copyInto(t156989, ({ const Value t156990 = K_72167; ({ const Value t156991[] = {Value(Jmod(num(({ Value t156992 = get(i_72168, NM(136), SITE(105810)); add(t156992, Value(j_72175)); })), 67.0))}; invoke(t156990, NM(378), SITE(105811), t156991, uint32_t(1)); }); })); t156989->put(NM(91), ({ Value t156993 = listed({TX(7991), TX(8148), TX(7991), TX(8149), TX(807)}); element(t156993, j_72175); })); t156989->put(NM(163), Value(((j_72175 == 2.0) ? 0.7 : 1.0))); t156989->put(NM(144), Value((truthy(double(i32(j_72175) & i32(1.0))) ? (-1.0) : 1.0))); Value{t156989}; })}; invoke(t156986, NM(156), SITE(105812), t156987, uint32_t(3)); }); });
} }
return undefined;
}
// function 75588
Value w11779(const Call& c) { (void)c;   const Value K_72571 = c.fn->held_()[0];  Value key7_72589 = c[0]; Value x_72590 = c[1]; Value y_72591 = c[2]; Value m3_72592 = c[3]; Value box10_72593 = c[4]; Value paint4_72594 = c[5]; Value mk_72595 = c[6]; 
return ({ const Value t158270 = K_72571; ({ const Value t158271[] = {key7_72589, x_72590, y_72591, m3_72592, box10_72593, Value(function(w11780, "", 2, {paint4_72594}, 2)), mk_72595}; invoke(t158270, NM(682), SITE(106692), t158271, uint32_t(7)); }); });
}
// board5 75649
Value w11783(const Call& c) { (void)c;     Value S37_72605 = c[0]; Value x_72606 = c[1]; Value w_72607 = c[2]; Value t158320 = c[3]; if (t158320.undef()) t158320 = Value(0.68); Value h4_72608 = t158320; Value col_72609 = c[4]; 
const Value t158321 = S37_72605; needObject(t158321); Value P15_72610 = get(t158321, NM(677), SITE(106709));
(void)({ const Value t158322 = P15_72610; ({ const Value t158323[] = {Value((num(x_72606) - (num(w_72607) / 2.0))), Value((num(h4_72608) - 0.09)), w_72607, Value(0.11), (truthy(col_72609) ? ({ const Value t158324 = S37_72605; ({ const Value t158325[] = {col_72609}; invoke(t158324, NM(269), SITE(106710), t158325, uint32_t(1)); }); }) : get(S37_72605, NM(665), SITE(106711)))}; invoke(t158322, NM(112), SITE(106712), t158323, uint32_t(5)); }); });
(void)({ const Value t158326 = P15_72610; ({ const Value t158327[] = {listed({listed({listed({Value(((num(x_72606) - (num(w_72607) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_72606) - (num(w_72607) / 2.0)) + 0.12)), Value((num(h4_72608) - 0.08))})}), listed({listed({Value((num(add(x_72606, Value((num(w_72607) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_72606, Value((num(w_72607) / 2.0)))) - 0.12)), Value((num(h4_72608) - 0.08))})})}), get(S37_72605, NM(665), SITE(106713)), get(S37_72605, NM(587), SITE(106714))}; invoke(t158326, NM(275), SITE(106715), t158327, uint32_t(3)); }); });
return undefined;
}
// tusam 76589
Value w11914(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159545[] = {Value(6.0), ({ const Value t159546[] = {Value(function(w11915, "", 1, {}, 2))}; call(G.mid3_2521, undefined, t159546, uint32_t(1)); })}; call(G.set7_2500, undefined, t159545, uint32_t(2)); });
}
// function 79776
Value w12080(const Call& c) { (void)c;   const double a2_74447 = num(c.fn->held_()[0]);  Value q2_74448 = c[0]; 
return listed({listed({add(Value(a2_74447), q2_74448), Value(3.9)}), listed({add(Value(a2_74447), q2_74448), Value(5.6)})});
}
// brickshrines 80037
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value K_74645 = c[0]; Value i_74646 = c[1]; Value T5_74647 = c[2]; 
const Value t164019 = T5_74647; needObject(t164019); Value r_74648 = get(t164019, NM(157), SITE(110238)); Value P15_74649 = ({ const Value t164020[] = {K_74645, T5_74647, Value((less(({ const Value t164021[] = {Value(1.0)}; call(r_74648, undefined, t164021, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2568, undefined, t164020, uint32_t(4)); }); double n3_74650 = (3.0 + double(i32((num(({ const Value t164022[] = {Value(2.0)}; call(r_74648, undefined, t164022, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_74651 = (n3_74650 - 1.0);
for (; (e_74651 >= 0.0); (e_74651 = (e_74651 - 1.0))) {
(void)({ double t164031 = ({ double t164025 = ((e_74651 - ((n3_74650 - 1.0) / 2.0)) * 10.5); (t164025 + (2.0 * num(({ const Value t164024[] = {Value((3.0 + e_74651))}; call(r_74648, undefined, t164024, uint32_t(1)); })))); }); double t164032 = ((e_74651 == 1.0) ? (13.0 + (4.0 * num(({ const Value t164026[] = {Value(10.0)}; call(r_74648, undefined, t164026, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t164027[] = {Value((11.0 + e_74651))}; call(r_74648, undefined, t164027, uint32_t(1)); }))))); Value t164033 = ((e_74651 == 1.0) ? Value((less(({ const Value t164028[] = {Value(12.0)}; call(r_74648, undefined, t164028, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t164030 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t164030, Jmod(num(({ double t164029 = e_74651; add(Value(t164029), get(i_74646, NM(136), SITE(110239))); })), 5.0)); })); Value t164034 = get(T5_74647, NM(269), SITE(110240)); f2927(K_74645, P15_74649, t164031, Value(t164032), t164033, t164034, r_74648, (20.0 + (e_74651 * 3.0)), true); });
} }
if (((less(get(T5_74647, NM(264), SITE(110241)), Value(3.0), 1) && less(get(get(K_74645, NM(191), SITE(110242)), NM(223), SITE(110243)), Value(0.7), 0)) && less(({ const Value t164035[] = {Value(5.0)}; call(r_74648, undefined, t164035, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_74652 = ({ Value t164036 = get(i_74646, NM(78), SITE(110244)); add(t164036, Value((num(get(P15_74649, NM(144), SITE(110245))) * 16.0))); });
(void)({ const Value t164037 = K_74645; ({ const Value t164038[] = {X_74652, Value((num(get(i_74646, NM(138), SITE(110246))) - 1.5)), ({ Obj* t164039 = object(3); copyInto(t164039, ({ const Value t164040 = K_74645; ({ const Value t164041[] = {get(i_74646, NM(136), SITE(110247))}; invoke(t164040, NM(378), SITE(110248), t164041, uint32_t(1)); }); })); t164039->put(NM(144), Value((-num(get(P15_74649, NM(144), SITE(110249)))))); t164039->put(NM(58), TX(718)); Value{t164039}; })}; invoke(t164037, NM(156), SITE(110250), t164038, uint32_t(3)); }); });
(void)({ const Value t164042[] = {K_74645, add(X_74652, Value(3.0)), Value((num(get(i_74646, NM(138), SITE(110251))) - 1.5)), Value(double(i32(num(get(i_74646, NM(136), SITE(110252)))) & i32(7.0)))}; call(G.scoot_2555, undefined, t164042, uint32_t(4)); });
}
}
return undefined;
}
// function 81631
Value w12225(const Call& c) { (void)c;   const Value K_75541 = c.fn->held_()[0]; const Value i_75542 = c.fn->held_()[1];   
{ double e_75559 = 0.0;
for (; (e_75559 < 4.0); (e_75559 = (e_75559 + 1.0))) {
(void)({ double t166544 = ({ double t166542 = (num(get(i_75542, NM(78), SITE(111712))) - 20.0); (t166542 + (e_75559 * 13.0)); }); double t166545 = (num(get(i_75542, NM(138), SITE(111713))) - 2.0); Value t166546 = ({ Value t166543 = get(i_75542, NM(136), SITE(111714)); add(t166543, Value(e_75559)); }); f3026(K_75541, Value(t166544), Value(t166545), t166546, Value((truthy(double(i32(e_75559) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// by 82171
Value w12286(const Call& c) { (void)c;     Value dry6_75952 = c[0]; Value wet7_75953 = c[1]; Value t167726 = c[2]; if (t167726.undef()) t167726 = Value(1.0); Value most_75954 = t167726; 
return Value(function(w12287, "", 1, {dry6_75952, wet7_75953, most_75954}, 2));
}
// stream2 82201
Value w12299(const Call& c) { Globals& G = *now_; (void)c;     Value X_76003 = c[0]; Value z_76004 = c[1]; Value base10_76005 = c[2]; Value k_76006 = c[3]; Value sd_76007 = c[4]; Value w_76008 = c[5]; Value land2_76009 = c[6]; 
if (less(z_76004, Value(45.0), 0)) {
return base10_76005;
}
double T5_76010 = 0.0;
if (less(z_76004, Value(200.0), 0)) {
{
(void)({ const Value t167779 = land2_76009; ({ const Value t167780[] = {X_76003, Value(1000000000.0), Value(0.0)}; invoke(t167779, NM(367), SITE(112510), t167780, uint32_t(3)); }); });
for (Walk t167781(get(land2_76009, NM(198), SITE(112511))); t167781.next();) { Value i_76016 = t167781.now();
if (truthy(({ const Value t167782 = G.DRY3_2654; ({ const Value t167783[] = {get(i_76016, NM(115), SITE(112512))}; invoke(t167782, NM(58), SITE(112513), t167783, uint32_t(1)); }); }))) {
(void)(T5_76010 = ({ double t167785 = T5_76010; Jmax(t167785, (1.0 - num(({ const Value t167784[] = {Value(std::fabs((num(X_76003) - num(get(i_76016, NM(78), SITE(112514)))))), Value(70.0), Value(170.0)}; call(G.ease_258, undefined, t167784, uint32_t(3)); })))); }));
}
}
}
}
double bend3_76011 = (34.0 * num(({ const Value t167786[] = {sd_76007, Value(615.0), Value((num(X_76003) / 1500.0))}; call(G.noise_260, undefined, t167786, uint32_t(3)); }))); Value n3_76012 = ({ const Value t167787[] = {sd_76007, k_76006, X_76003, z_76004}; call(G.roll2_2649, undefined, t167787, uint32_t(4)); }); double a2_76013 = (84.0 + (bend3_76011 * 0.4)); double b_76014 = (330.0 + (bend3_76011 * 2.4)); Value bank7_76015 = ({ const Value t167788[] = {({ const Value t167789[] = {base10_76005, Value((G.RIVER3_2653 - 3.0)), Value(Jpow(num(({ const Value t167790[] = {z_76004, Value(45.0), Value(a2_76013)}; call(G.ease_258, undefined, t167790, uint32_t(3)); })), 0.55))}; call(G.mix3_256, undefined, t167789, uint32_t(3)); }), ({ const Value t167791[] = {Value((num(base10_76005) - (1.2 * num(({ const Value t167792[] = {z_76004, Value(45.0), Value(60.0)}; call(G.ease_258, undefined, t167792, uint32_t(3)); }))))), Value((G.RIVER3_2653 - 3.0)), ({ const Value t167793[] = {z_76004, Value(86.0), Value(126.0)}; call(G.ease_258, undefined, t167793, uint32_t(3)); })}; call(G.mix3_256, undefined, t167791, uint32_t(3)); }), Value(T5_76010)}; call(G.mix3_256, undefined, t167788, uint32_t(3)); });
if (less(z_76004, Value(b_76014), 0)) {
return bank7_76015;
}
return Value(({ double t167801 = (G.RIVER3_2653 + 1.2); Jmax(t167801, ({ double t167800 = ({ double t167797 = ({ double t167794 = (G.RIVER3_2653 + 2.6); (t167794 + (1.4 * num(n3_76012))); }); (t167797 + ({ Value t167796 = ({ const Value t167795[] = {z_76004, Value(420.0), Value(2600.0)}; call(G.ease_258, undefined, t167795, uint32_t(3)); }); (num(t167796) * (24.0 + (40.0 * num(n3_76012)))); })); }); (t167800 + ({ Value t167799 = ({ const Value t167798[] = {z_76004, Value(3000.0), Value(16000.0)}; call(G.ease_258, undefined, t167798, uint32_t(3)); }); (num(t167799) * (150.0 + (260.0 * num(n3_76012)))); })); })); }));
}
// species 82547
Value w12321(const Call& c) { (void)c;     Value r_76077 = c[0]; 
return (less(r_76077, Value(0.22), 0) ? listed({TX(8278), Value(2.4), Value(4.4)}) : (less(r_76077, Value(0.4), 0) ? listed({TX(2069), Value(5.0), Value(9.0)}) : (less(r_76077, Value(0.56), 0) ? listed({TX(8146), Value(9.0), Value(17.0)}) : (less(r_76077, Value(0.7), 0) ? listed({TX(8114), Value(1.4), Value(2.3)}) : (less(r_76077, Value(0.8), 0) ? listed({TX(82), Value(4.0), Value(7.0)}) : (less(r_76077, Value(0.88), 0) ? listed({TX(8136), Value(1.4), Value(3.0)}) : listed({TX(8273), Value(1.8), Value(3.6)})))))));
}
// delta 84012
Value w12439(const Call& c) { Globals& G = *now_; (void)c;     Value X_76443 = c[0]; Value z_76444 = c[1]; Value base10_76445 = c[2]; Value k_76446 = c[3]; Value sd_76447 = c[4]; Value w_76448 = c[5]; 
Value q2_76449 = ({ const Value t168731[] = {sd_76447, add(Value(1440.0), k_76446), Value((num(X_76443) / ((num(z_76444) * 0.22) + 90.0)))}; call(G.noise_260, undefined, t168731, uint32_t(3)); }); double up6_76450 = Jmax(0.0, (num(base10_76445) - 9.5)); double W9_76451 = (G.WATER2_2704 + up6_76450);
if (((up6_76450 > 1.0) && less(z_76444, Value(60.0), 1))) {
return Value(({ double t168732 = (num(base10_76445) - 2.0); (t168732 + (0.4 * num(q2_76449))); }));
}
if (less(z_76444, Value(60.0), 0)) {
return Value(({ double t168733 = Jmax((W9_76451 + 1.9), (num(base10_76445) - 1.6)); (t168733 + (0.3 * num(q2_76449))); }));
}
if (less(z_76444, Value(80.0), 0)) {
return Value(((W9_76451 + 1.7) + (0.4 * num(q2_76449))));
}
if (less(z_76444, Value(120.0), 0)) {
return Value((W9_76451 + (less(({ const Value t168734[] = {sd_76447, Value(1450.0), Value((num(X_76443) / 500.0))}; call(G.noise_260, undefined, t168734, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_76449))) : (-3.0))));
}
if (less(z_76444, Value(200.0), 0)) {
return Value((W9_76451 - 4.0));
}
if (less(z_76444, Value(300.0), 0)) {
return Value((less(({ const Value t168735[] = {w_76448, X_76443}; call(G.far2_542, undefined, t168735, uint32_t(2)); }), Value(262.0), 0) ? ((W9_76451 + 1.4) + (0.6 * num(q2_76449))) : (W9_76451 - 4.0)));
}
return Value(({ double t168737 = ((W9_76451 + 2.0) + (num(q2_76449) * 0.8)); (t168737 + ({ double t168736 = (Jmax(0.0, (num(z_76444) - 6000.0)) * 0.0014); (t168736 * num(add(Value(1.0), q2_76449))); })); }));
}
// without2 84036
Value w12448(const Call& c) { (void)c;     Value l_76456 = c[0]; Value k_76457 = restArgs(c, 1); 
return ({ const Value t168742 = l_76456; ({ const Value t168743[] = {Value(function(w12449, "", 1, {k_76457}, 2))}; invoke(t168742, NM(53), SITE(112984), t168743, uint32_t(1)); }); });
}
// species 84660
Value w12467(const Call& c) { (void)c;     Value r_76476 = c[0]; 
return (less(r_76476, Value(0.46), 0) ? listed({TX(8389), Value(14.0), Value(22.0)}) : (less(r_76476, Value(0.72), 0) ? listed({TX(8381), Value(5.0), Value(9.0)}) : (less(r_76476, Value(0.9), 0) ? listed({TX(97), Value(1.6), Value(3.2)}) : listed({TX(8382), Value(9.0), Value(13.0)}))));
}
// either 85065
Value w12513(const Call& c) { (void)c;     Value K_76650 = c[0]; Value k_76651 = c[1]; 
return ({ const Value t169047 = element(({ Value t169045 = get(K_76650, NM(399), SITE(113155)); element(t169045, get(K_76650, NM(400), SITE(113156))); }), k_76651); truthy(t169047) ? t169047 : element(({ Value t169046 = get(K_76650, NM(399), SITE(113157)); element(t169046, get(K_76650, NM(402), SITE(113158))); }), k_76651); });
}
// function 86831
Value w12654(const Call& c) { (void)c;   const double k_77741 = num(c.fn->held_()[0]);  Value v_77746 = c[0]; 
return Value((num(v_77746) * k_77741));
}
// B5 87134
Value w12669(const Call& c) { (void)c;     Value w_77805 = c[0]; Value d_77806 = c[1]; Value h4_77807 = c[2]; Value m3_77808 = restArgs(c, 3); 
return made(SHAPE(1844), {listed({w_77805, d_77806, h4_77807}), m3_77808});
}
// person2 87604
Value w12700(const Call& c) { (void)c;     Value K_77958 = c[0]; Value X_77959 = c[1]; Value seed2_77960 = c[2]; Value t172931 = c[3]; if (t172931.undef()) t172931 = Value(object()); Value o_77961 = t172931; 
return ({ const Value t172932 = K_77958; ({ const Value t172933[] = {X_77959, Value(59.4), ({ Obj* t172934 = object(2); copyInto(t172934, ({ const Value t172935 = K_77958; ({ const Value t172936[] = {seed2_77960}; invoke(t172935, NM(378), SITE(115567), t172936, uint32_t(1)); }); })); copyInto(t172934, o_77961); Value{t172934}; })}; invoke(t172932, NM(156), SITE(115568), t172933, uint32_t(3)); }); });
}
// function 89229
Value w12835(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78928 = c.fn->held_()[0]; const double dir_78930 = num(c.fn->held_()[1]); const Value u_78931 = c.fn->held_()[2]; const Value K_78927 = c.fn->held_()[3]; const Value T5_78929 = c.fn->held_()[4]; const Value f3_78933 = c.fn->held_()[5];   
Value X_78934 = ({ Value t176090 = get(q2_78928, NM(78), SITE(117265)); add(t176090, Value((dir_78930 * num(u_78931)))); }); const Value t176092 = listOf(({ const Value t176091[] = {K_78927, X_78934, get(q2_78928, NM(138), SITE(117266))}; call(G.foot4_2539, undefined, t176091, uint32_t(3)); })); Value x_78935 = element(t176092, 0.0); Value y_78936 = element(t176092, 1.0); Value m3_78937 = element(t176092, 2.0); Value P15_78938 = ({ const Value t176093[] = {K_78927, x_78935, y_78936, m3_78937, get(T5_78929, NM(268), SITE(117267)), Value(dir_78930)}; call(G.pen5_2492, undefined, t176093, uint32_t(6)); }); Value w_78939 = ({ const Value t176094[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_78933, undefined, t176094, uint32_t(1)); }); Value red_78940 = ({ const Value t176095[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_78933, undefined, t176095, uint32_t(1)); });
(void)({ const Value t176096 = K_78927; ({ const Value t176097[] = {TX(1081), add(X_78934, Value((dir_78930 * 3.4))), get(q2_78928, NM(138), SITE(117268)), made(SHAPE(1883), {Value(dir_78930), Value((num(u_78931) * 1.6)), get(K_78927, NM(153), SITE(117269)), ({ Value t176098 = listed({TX(6687), TX(7572), TX(7573)}); element(t176098, Jmod(double(i32(num(get(q2_78928, NM(140), SITE(117270)))) & i32(1023.0)), 3.0)); }), TX(728)})}; invoke(t176096, NM(986), SITE(117271), t176097, uint32_t(4)); }); });
(void)({ const Value t176099 = P15_78938; ({ const Value t176100[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t176101[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_78933, undefined, t176101, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_78937))))}; invoke(t176099, NM(275), SITE(117272), t176100, uint32_t(3)); }); });
(void)({ const Value t176102 = P15_78938; ({ const Value t176103[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_78939}; invoke(t176102, NM(512), SITE(117273), t176103, uint32_t(2)); }); });
(void)({ const Value t176104 = P15_78938; ({ const Value t176105[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_78940, Value(false)}; invoke(t176104, NM(112), SITE(117274), t176105, uint32_t(6)); }); });
(void)({ const Value t176106 = P15_78938; ({ const Value t176107[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t176108[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_78933, undefined, t176108, uint32_t(1)); }), Value(1.2)}; invoke(t176106, NM(275), SITE(117275), t176107, uint32_t(3)); }); });
(void)({ const Value t176109 = P15_78938; ({ const Value t176110[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_78940}; invoke(t176109, NM(274), SITE(117276), t176110, uint32_t(2)); }); });
if (less(m3_78937, Value(4.0), 1)) {
(void)({ const Value t176111 = P15_78938; ({ const Value t176112[] = {listed({({ const Value t176113 = global(NM(174), SITE(117277)); ({ const Value t176114[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12836, "", 2, {}, 2))}; invoke(t176113, NM(130), SITE(117278), t176114, uint32_t(2)); }); })}), w_78939, Value(1.0)}; invoke(t176111, NM(275), SITE(117279), t176112, uint32_t(3)); }); });
}
for (Walk t176115(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t176115.next();) { const Value t176116 = listOf(t176115.now()); Value a__78943 = element(t176116, 0.0); Value r_78944 = element(t176116, 1.0);
{
const Value t176117 = K_78927; needObject(t176117); Value c2_78945 = get(t176117, NM(159), SITE(117280));
(void)({ const Value t176118 = c2_78945; invoke(t176118, NM(179), SITE(117281), nullptr, uint32_t(0)); });
(void)({ const Value t176119 = c2_78945; ({ const Value t176120[] = {({ const Value t176121 = P15_78938; ({ const Value t176122[] = {a__78943}; invoke(t176121, NM(113), SITE(117282), t176122, uint32_t(1)); }); }), ({ const Value t176123 = P15_78938; ({ const Value t176124[] = {r_78944}; invoke(t176123, NM(270), SITE(117283), t176124, uint32_t(1)); }); }), Value((num(r_78944) * num(m3_78937))), Value(0.0), Value(G.TAU44_2792)}; invoke(t176119, NM(195), SITE(117284), t176120, uint32_t(5)); }); });
(void)({ const Value t176126 = ({ const Value t176125[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_78933, undefined, t176125, uint32_t(1)); }); set(c2_78945, NM(178), t176126, SITE(117285)); t176126; });
(void)({ const double t176127 = Jmax(1.2, (0.09 * num(m3_78937))); set(c2_78945, NM(182), Value(t176127), SITE(117286)); t176127; });
(void)({ const Value t176128 = c2_78945; invoke(t176128, NM(183), SITE(117287), nullptr, uint32_t(0)); });
(void)({ const double t176129 = 0.8; set(c2_78945, NM(182), Value(t176129), SITE(117288)); t176129; });
(void)({ const Value t176130 = c2_78945; invoke(t176130, NM(179), SITE(117289), nullptr, uint32_t(0)); });
{ double e_78946 = 0.0;
for (; (e_78946 < 4.0); (e_78946 = (e_78946 + 1.0))) {
{
double g_78947 = ({ double t176132 = (num(u_78931) / num(r_78944)); (t176132 + ((e_78946 * M_PI) / 4.0)); });
(void)({ const Value t176133 = c2_78945; ({ const Value t176134[] = {({ const Value t176135 = P15_78938; ({ const Value t176136[] = {Value((num(a__78943) - (std::cos(g_78947) * num(r_78944))))}; invoke(t176135, NM(113), SITE(117290), t176136, uint32_t(1)); }); }), ({ const Value t176137 = P15_78938; ({ const Value t176138[] = {Value((num(r_78944) - (std::sin(g_78947) * num(r_78944))))}; invoke(t176137, NM(270), SITE(117291), t176138, uint32_t(1)); }); })}; invoke(t176133, NM(186), SITE(117292), t176134, uint32_t(2)); }); });
(void)({ const Value t176139 = c2_78945; ({ const Value t176140[] = {({ const Value t176141 = P15_78938; ({ const Value t176142[] = {add(a__78943, Value((std::cos(g_78947) * num(r_78944))))}; invoke(t176141, NM(113), SITE(117293), t176142, uint32_t(1)); }); }), ({ const Value t176143 = P15_78938; ({ const Value t176144[] = {add(r_78944, Value((std::sin(g_78947) * num(r_78944))))}; invoke(t176143, NM(270), SITE(117294), t176144, uint32_t(1)); }); })}; invoke(t176139, NM(185), SITE(117295), t176140, uint32_t(2)); }); });
}
} }
(void)({ const Value t176145 = c2_78945; invoke(t176145, NM(183), SITE(117296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176146[] = {K_78927, P15_78938, Value(0.7), Value(1.24), ({ const Value t176147[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_78933, undefined, t176147, uint32_t(1)); }), ({ const Value t176148[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_78933, undefined, t176148, uint32_t(1)); })}; call(G.body_2811, undefined, t176146, uint32_t(6)); });
(void)({ const Value t176149 = P15_78938; ({ const Value t176150[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t176151[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_78933, undefined, t176151, uint32_t(1)); }), Value(false)}; invoke(t176149, NM(112), SITE(117297), t176150, uint32_t(6)); }); });
(void)({ const Value t176152[] = {K_78927, P15_78938, Value((-1.5)), Value(1.26), ({ const Value t176153[] = {({ Value t176154 = G.SHADE_2733; element(t176154, Jmod(double(i32(num(get(q2_78928, NM(140), SITE(117298)))) & i32(1023.0)), 6.0)); })}; call(f3_78933, undefined, t176153, uint32_t(1)); }), ({ const Value t176155[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_78933, undefined, t176155, uint32_t(1)); })}; call(G.body_2811, undefined, t176152, uint32_t(6)); });
(void)({ const Value t176156[] = {K_78927, P15_78938, Value((-0.9)), Value(1.2), ({ const Value t176157[] = {({ Value t176158 = G.SHADE_2733; element(t176158, Jmod((double(i32(num(get(q2_78928, NM(140), SITE(117299)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_78933, undefined, t176157, uint32_t(1)); }), ({ const Value t176159[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_78933, undefined, t176159, uint32_t(1)); })}; call(G.body_2811, undefined, t176156, uint32_t(6)); });
(void)({ const Value t176160[] = {K_78927, P15_78938, listed({listed({Value(1.2), Value(1.7)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t176160, uint32_t(6)); });
return undefined;
}
// night6 89744
Value w12888(const Call& c) { (void)c;     Value e_79166 = c[0]; 
return Value(less(get(e_79166, NM(223), SITE(117621)), Value(0.7), 1));
}
// species 90116
Value w12916(const Call& c) { (void)c;     Value r_79229 = c[0]; 
return (less(r_79229, Value(0.5), 0) ? listed({TX(2132), Value(11.0), Value(17.0)}) : (less(r_79229, Value(0.82), 0) ? listed({TX(2131), Value(7.0), Value(12.0)}) : listed({TX(2178), Value(1.6), Value(3.0)})));
}
// function 91599
Value w13057(const Call& c) { (void)c;     Value p_79793 = c[0]; 
return element(p_79793, 1.0);
}
// statue 91920
Value w13090(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79973 = c[0]; 
(void)({ const Value t178166 = B13_79973; ({ const Value t178167[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2948, 2.0)}; invoke(t178166, NM(112), SITE(118383), t178167, uint32_t(5)); }); });
(void)({ const Value t178168 = B13_79973; ({ const Value t178169[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2948, 1.0)}; invoke(t178168, NM(112), SITE(118384), t178169, uint32_t(5)); }); });
(void)({ const Value t178170 = B13_79973; ({ const Value t178171[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t178170, NM(274), SITE(118385), t178171, uint32_t(2)); }); });
(void)({ const Value t178172 = B13_79973; ({ const Value t178173[] = {TX(8663), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t178172, NM(39), SITE(118386), t178173, uint32_t(5)); }); });
return undefined;
}
// frisbee 92102
Value w13117(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80079 = c[0]; 
if ((!truthy(get(E2_80079, NM(292), SITE(118562))) || less(get(E2_80079, NM(963), SITE(118563)), Value(0.3), 0))) {
return undefined;
}
double T5_80080 = 3.4; Value b_80081 = ({ const Value t178440[] = {({ Value t178443 = get(E2_80079, NM(152), SITE(118564)); add(t178443, Value((4.0 * num(({ const Value t178441 = E2_80079; ({ const Value t178442[] = {Value(5.0)}; invoke(t178441, NM(157), SITE(118565), t178442, uint32_t(1)); }); }))))); }), Value(T5_80080)}; call(G.flight2_2983, undefined, t178440, uint32_t(2)); }); double l_80082 = double(i32(num(get(b_80081, NM(145), SITE(118566)))) & i32(1.0)); Value u_80083 = (truthy(l_80082) ? Value((1.0 - num(get(b_80081, NM(568), SITE(118567))))) : get(b_80081, NM(568), SITE(118568)));
(void)({ const Value t178444 = E2_80079; ({ const Value t178445[] = {Value(1.0), Value((-4.0)), made(SHAPE(1898), {(truthy(l_80082) ? TX(884) : TX(1039)), Value(1.0), Value(0.0)})}; invoke(t178444, NM(949), SITE(118569), t178445, uint32_t(3)); }); });
(void)({ const Value t178446 = E2_80079; ({ const Value t178447[] = {Value(2.0), Value(4.0), made(SHAPE(1898), {(truthy(l_80082) ? TX(1039) : TX(884)), Value((-1.0)), Value(0.0)})}; invoke(t178446, NM(949), SITE(118570), t178447, uint32_t(3)); }); });
Value x_80084 = ({ const Value t178448 = get(E2_80079, NM(677), SITE(118571)); ({ const Value t178449[] = {({ const Value t178450[] = {Value((-3.6)), Value(3.6), u_80083}; call(G.mix3_256, undefined, t178450, uint32_t(3)); })}; invoke(t178448, NM(113), SITE(118572), t178449, uint32_t(1)); }); }); Value y_80085 = ({ const Value t178451 = get(E2_80079, NM(677), SITE(118573)); ({ const Value t178452[] = {Value((1.3 + (num(get(b_80081, NM(202), SITE(118574))) * 0.34)))}; invoke(t178451, NM(270), SITE(118575), t178452, uint32_t(1)); }); }); Value c2_80086 = get(get(E2_80079, NM(1029), SITE(118576)), NM(159), SITE(118577));
(void)({ const Value t178453 = c2_80086; invoke(t178453, NM(179), SITE(118578), nullptr, uint32_t(0)); });
(void)({ const Value t178454 = c2_80086; ({ const Value t178455[] = {x_80084, y_80085, Value((0.2 * num(get(E2_80079, NM(264), SITE(118579))))), Value((0.06 * num(get(E2_80079, NM(264), SITE(118580))))), Value(0.12), Value(0.0), Value(G.TAU47_2959)}; invoke(t178454, NM(180), SITE(118581), t178455, uint32_t(7)); }); });
(void)({ const Value t178458 = ({ const Value t178456 = E2_80079; ({ const Value t178457[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t178456, NM(193), SITE(118582), t178457, uint32_t(1)); }); }); set(c2_80086, NM(27), t178458, SITE(118583)); t178458; });
(void)({ const Value t178459 = c2_80086; invoke(t178459, NM(181), SITE(118584), nullptr, uint32_t(0)); });
return undefined;
}
// function 92406
Value w13144(const Call& c) { (void)c;   const Value s2_80180 = c.fn->held_()[0];  Value i_80181 = c[0]; 
return ({ const Value t178694[] = {({ const Value t178695 = s2_80180; ({ const Value t178696[] = {i_80181, add(i_80181, Value(2.0))}; invoke(t178695, NM(231), SITE(118749), t178696, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(118748)), undefined, t178694, uint32_t(2)); });
}
// more 93122
Value w13183(const Call& c) { (void)c;     Value K_80296 = c[0]; Value Q5_80297 = c[1]; Value U2_80298 = c[2]; 
return f3270(K_80296, Q5_80297, 52.0, U2_80298);
}
// paint 95203
Value w13265(const Call& c) { (void)c;     Value q2_80565 = c[0]; 
return q2_80565;
}
// function 96026
Value w13328(const Call& c) { (void)c;   const Value T5_80984 = c.fn->held_()[0];  Value q2_80989 = c[0]; 
return ({ const Value t180798 = T5_80984; ({ const Value t180799[] = {q2_80989}; invoke(t180798, NM(677), SITE(119977), t180799, uint32_t(1)); }); });
}
// function 96233
Value w13344(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81052 = c.fn->held_()[0];  Value v_81053 = c[0]; 
return ({ const Value t180886 = K_81052; ({ const Value t180887[] = {({ const Value t180888 = K_81052; ({ const Value t180889[] = {({ const Value t180890 = get(K_81052, NM(191), SITE(120049)); ({ const Value t180891[] = {({ const Value t180892[] = {v_81053}; call(G.hx6_3165, undefined, t180892, uint32_t(1)); })}; invoke(t180890, NM(296), SITE(120050), t180891, uint32_t(1)); }); }), get(get(K_81052, NM(191), SITE(120051)), NM(79), SITE(120052)), Value((0.22 * num(get(get(K_81052, NM(191), SITE(120053)), NM(223), SITE(120054)))))}; invoke(t180888, NM(263), SITE(120055), t180889, uint32_t(3)); }); })}; invoke(t180886, NM(262), SITE(120056), t180887, uint32_t(1)); }); });
}
// bigdig 96745
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K_81196 = c[0]; Value i_81197 = c[1]; Value T5_81198 = c[2]; 
Value P15_81199 = ({ const Value t181309[] = {K_81196, i_81197, T5_81198}; call(G.begin2_3158, undefined, t181309, uint32_t(3)); }); Value mat5_81200 = ({ const Value t181310[] = {K_81196, T5_81198}; call(G.matOf_3175, undefined, t181310, uint32_t(2)); }); const Value t181311 = K_81196; needObject(t181311); Value c2_81201 = get(t181311, NM(159), SITE(120308)); Value time_81202 = get(t181311, NM(153), SITE(120309)); Value body3_81203 = ({ const Value t181312[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_81200, undefined, t181312, uint32_t(1)); });
(void)({ const Value t181313 = P15_81199; ({ const Value t181314[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t181315[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_81200, undefined, t181315, uint32_t(1)); })}; invoke(t181313, NM(512), SITE(120310), t181314, uint32_t(2)); }); });
(void)({ const Value t181316 = P15_81199; ({ const Value t181317[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t181316, NM(275), SITE(120311), t181317, uint32_t(3)); }); });
(void)({ const Value t181318 = P15_81199; ({ const Value t181319[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t181318, NM(275), SITE(120312), t181319, uint32_t(3)); }); });
(void)({ const Value t181320 = P15_81199; ({ const Value t181321[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_81203}; invoke(t181320, NM(274), SITE(120313), t181321, uint32_t(2)); }); });
(void)({ const Value t181322 = P15_81199; ({ const Value t181323[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t181324[] = {K_81196, Value(0.4)}; call(G.pane3_2491, undefined, t181324, uint32_t(2)); })}; invoke(t181322, NM(112), SITE(120314), t181323, uint32_t(5)); }); });
(void)({ const Value t181325 = P15_81199; ({ const Value t181326[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t181327[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_81200, undefined, t181327, uint32_t(1)); })}; invoke(t181325, NM(112), SITE(120315), t181326, uint32_t(5)); }); });
{ double e_81208 = 0.0;
for (; (e_81208 < 6.0); (e_81208 = (e_81208 + 1.0))) {
(void)({ const Value t181329 = P15_81199; ({ const Value t181330[] = {Value((1.0 + (e_81208 * 5.2))), Value(2.4), Value(1.8), ({ const Value t181331[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_81200, undefined, t181331, uint32_t(1)); }), Value(true)}; invoke(t181329, NM(261), SITE(120316), t181330, uint32_t(5)); }); });
} }
(void)({ const Value t181332 = P15_81199; ({ const Value t181333[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_81203}; invoke(t181332, NM(274), SITE(120317), t181333, uint32_t(2)); }); });
double cx_81204 = 48.0; double cy_81205 = 14.0; double R4_81206 = 10.0;
(void)({ const Value t181334 = P15_81199; ({ const Value t181335[] = {Value(cx_81204), Value(cy_81205), Value(R4_81206), null, Value(true)}; invoke(t181334, NM(261), SITE(120318), t181335, uint32_t(5)); }); });
(void)({ const Value t181336 = P15_81199; ({ const Value t181337[] = {Value(cx_81204), Value(cy_81205), Value((R4_81206 * 0.72)), null, Value(true)}; invoke(t181336, NM(261), SITE(120319), t181337, uint32_t(5)); }); });
double a0_81207 = (num(time_81202) * 0.22);
(void)({ const Value t181338 = P15_81199; ({ const Value t181339[] = {({ const Value t181340 = global(NM(174), SITE(120320)); ({ const Value t181341[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13373, "", 2, {Value(a0_81207), Value(cx_81204), Value(cy_81205), Value(R4_81206)}, 2))}; invoke(t181340, NM(130), SITE(120321), t181341, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t181338, NM(275), SITE(120322), t181339, uint32_t(3)); }); });
(void)({ const Value t181342 = body3_81203; set(c2_81201, NM(27), t181342, SITE(120323)); t181342; });
{ double e_81212 = 0.0;
for (; (e_81212 < 12.0); (e_81212 = (e_81212 + 1.0))) {
{
double a2_81213 = (a0_81207 + (({ double t181344 = e_81212; (t181344 * G.TAU53_3146); }) / 12.0)); Value x_81214 = ({ const Value t181345 = P15_81199; ({ const Value t181346[] = {Value((cx_81204 + ((std::cos(a2_81213) * R4_81206) * 1.06)))}; invoke(t181345, NM(113), SITE(120324), t181346, uint32_t(1)); }); }); Value y_81215 = ({ const Value t181347 = P15_81199; ({ const Value t181348[] = {Value((cy_81205 + ((std::sin(a2_81213) * R4_81206) * 1.06)))}; invoke(t181347, NM(270), SITE(120325), t181348, uint32_t(1)); }); });
(void)({ const Value t181349 = c2_81201; ({ const Value t181350[] = {Value((num(x_81214) - (1.1 * num(get(P15_81199, NM(264), SITE(120326)))))), Value((num(y_81215) - (1.1 * num(get(P15_81199, NM(264), SITE(120327)))))), Value((2.2 * num(get(P15_81199, NM(264), SITE(120328))))), Value((2.2 * num(get(P15_81199, NM(264), SITE(120329)))))}; invoke(t181349, NM(46), SITE(120330), t181350, uint32_t(4)); }); });
}
} }
(void)({ const Value t181351[] = {K_81196, P15_81199, Value(16.0), Value(35.0)}; call(G.blinker_3176, undefined, t181351, uint32_t(4)); });
(void)({ const Value t181352 = P15_81199; ({ const Value t181353[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t181354[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_81200, undefined, t181354, uint32_t(1)); })}; invoke(t181352, NM(512), SITE(120331), t181353, uint32_t(2)); }); });
return undefined;
}
// flat7 97226
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value X_81492 = c[0]; Value z_81493 = c[1]; Value base10_81494 = c[2]; Value k_81495 = c[3]; Value sd_81496 = c[4]; 
Value n3_81497 = ({ const Value t182012[] = {sd_81496, k_81495, X_81492, Value(((num(z_81493) * 0.42) + 230.0)), Value(((num(z_81493) * 0.15) + 70.0)), Value(((num(z_81493) * 0.05) + 22.0))}; call(G.N33_3187, undefined, t182012, uint32_t(6)); });
return Value(({ double t182019 = ({ double t182015 = ({ double t182014 = (num(base10_81494) - 0.3); (t182014 - (2.5 * num(({ const Value t182013[] = {z_81493, Value(70.0), Value(200.0)}; call(G.ease_258, undefined, t182013, uint32_t(3)); })))); }); (t182015 + ((Jmin(num(z_81493), 1600.0) * 0.006) * num(n3_81497))); }); (t182019 + (less(z_81493, Value(3000.0), 1) ? ({ double t182018 = (num(z_81493) * 0.05); (t182018 * num(({ const Value t182016[] = {({ const Value t182017[] = {n3_81497, Value((-0.3)), Value(0.7)}; call(G.ease_258, undefined, t182017, uint32_t(3)); })}; call(G.S12_3188, undefined, t182016, uint32_t(1)); }))); }) : 0.0)); }));
}
// function 97843
Value w13497(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81889 = c.fn->held_()[0]; const Value f3_81888 = c.fn->held_()[1];  Value set__81890 = c[0]; Value h4_81891 = c[1]; Value all6_81892 = c[2]; 
(void)(G.POOL3_3258 = all6_81892);
return ({ const Value t182643[] = {n3_81889, f3_81888}; call(set__81890, undefined, t182643, uint32_t(2)); });
}
// face2 99954
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value K_82380 = c[0]; Value P15_82381 = c[1]; Value a2_82382 = c[2]; Value b_82383 = c[3]; Value w_82384 = c[4]; Value h4_82385 = c[5]; Value k_82386 = c[6]; Value seed2_82387 = c[7]; 
const Value t183425 = K_82380; needObject(t183425); Value c2_82388 = get(t183425, NM(159), SITE(121373)); Value L3_82389 = get(t183425, NM(191), SITE(121374)); Value t_82390 = add(Value((num(get(K_82380, NM(153), SITE(121375))) * 0.35)), seed2_82387); double n3_82391 = std::floor(num(t_82390)); double u_82392 = (num(t_82390) - n3_82391); double on13_82393 = (0.4 + (0.6 * num(({ const Value t183426[] = {K_82380}; call(G.eve3_3224, undefined, t183426, uint32_t(1)); }))));
(void)({ const Value t183427 = P15_82381; ({ const Value t183428[] = {a2_82382, b_82383, w_82384, h4_82385, ({ const Value t183429 = K_82380; ({ const Value t183430[] = {({ const Value t183431 = K_82380; ({ const Value t183432[] = {({ const Value t183433 = L3_82389; ({ const Value t183434[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t183433, NM(296), SITE(121376), t183434, uint32_t(1)); }); }), f13595(n3_82391, seed2_82387), Value(((0.55 * on13_82393) + 0.1))}; invoke(t183431, NM(263), SITE(121377), t183432, uint32_t(3)); }); })}; invoke(t183429, NM(262), SITE(121378), t183430, uint32_t(1)); }); })}; invoke(t183427, NM(112), SITE(121379), t183428, uint32_t(5)); }); });
(void)({ const Value t183435 = c2_82388; invoke(t183435, NM(35), SITE(121380), nullptr, uint32_t(0)); });
(void)({ const Value t183436 = c2_82388; invoke(t183436, NM(179), SITE(121381), nullptr, uint32_t(0)); });
(void)({ const Value t183437 = c2_82388; ({ const Value t183438[] = {({ const Value t183439 = P15_82381; ({ const Value t183440[] = {a2_82382}; invoke(t183439, NM(113), SITE(121382), t183440, uint32_t(1)); }); }), ({ const Value t183441 = P15_82381; ({ const Value t183442[] = {add(b_82383, h4_82385)}; invoke(t183441, NM(270), SITE(121383), t183442, uint32_t(1)); }); }), Value((num(w_82384) * num(get(P15_82381, NM(264), SITE(121384))))), Value((num(h4_82385) * num(get(P15_82381, NM(264), SITE(121385)))))}; invoke(t183437, NM(244), SITE(121386), t183438, uint32_t(4)); }); });
(void)({ const Value t183443 = c2_82388; invoke(t183443, NM(316), SITE(121387), nullptr, uint32_t(0)); });
Value A3_82395 = ({ const Value t183444[] = {add(add(Value(n3_82391), seed2_82387), k_82386), Value(4.0)}; call(G.mod2_3278, undefined, t183444, uint32_t(2)); }); Value B13_82396 = f13595((n3_82391 + 3.0), seed2_82387); Value col_82397 = ({ const Value t183445 = K_82380; ({ const Value t183446[] = {B13_82396, Value(0.9)}; invoke(t183445, NM(262), SITE(121388), t183446, uint32_t(2)); }); }); double up6_82398 = ({ Value t183449 = ({ const Value t183447[] = {Value(u_82392), Value(0.0), Value(0.16)}; call(G.ease_258, undefined, t183447, uint32_t(3)); }); (num(t183449) * (1.0 - num(({ const Value t183448[] = {Value(u_82392), Value(0.9), Value(1.0)}; call(G.ease_258, undefined, t183448, uint32_t(3)); })))); });
if (equal(A3_82395, Value(0.0))) {
{
(void)({ const Value t183450 = P15_82381; ({ const Value t183451[] = {add(a2_82382, Value((num(w_82384) * (0.3 + (0.4 * u_82392))))), add(b_82383, Value((num(h4_82385) * 0.5))), Value((num(h4_82385) * 0.34)), col_82397, Value(false)}; invoke(t183450, NM(261), SITE(121389), t183451, uint32_t(5)); }); });
(void)({ const Value t183452 = P15_82381; ({ const Value t183453[] = {({ Value t183455 = listed({TX(2332), TX(8751), TX(8752), TX(8753)}); element(t183455, ({ const Value t183454[] = {Value(n3_82391), Value(4.0)}; call(G.mod2_3278, undefined, t183454, uint32_t(2)); })); }), add(a2_82382, Value((num(w_82384) / 2.0))), add(b_82383, Value((num(h4_82385) * 0.38))), Value((num(h4_82385) * 0.26)), ({ const Value t183456 = K_82380; ({ const Value t183457[] = {G.WHITE24_3204, Value((0.96 * up6_82398))}; invoke(t183456, NM(262), SITE(121390), t183457, uint32_t(2)); }); })}; invoke(t183452, NM(39), SITE(121391), t183453, uint32_t(5)); }); });
}
} else {
if (equal(A3_82395, Value(1.0))) {
{
{ double e_82400 = 0.0;
for (; (e_82400 < 5.0); (e_82400 = (e_82400 + 1.0))) {
{
double x_82401 = ({ Value t183459 = add(a2_82382, Value(((Jmod(((e_82400 / 5.0) + (u_82392 * 0.3)), 1.0) * num(w_82384)) * 1.3))); (num(t183459) - (num(w_82384) * 0.15)); });
(void)({ const Value t183460 = P15_82381; ({ const Value t183461[] = {listed({listed({Value(x_82401), b_82383}), listed({Value((x_82401 + (num(w_82384) * 0.12))), b_82383}), listed({Value((x_82401 + (num(w_82384) * 0.26))), add(b_82383, h4_82385)}), listed({Value((x_82401 + (num(w_82384) * 0.14))), add(b_82383, h4_82385)})}), ({ const Value t183462 = K_82380; ({ const Value t183463[] = {f13595((n3_82391 + e_82400), seed2_82387), Value(0.6)}; invoke(t183462, NM(262), SITE(121392), t183463, uint32_t(2)); }); }), Value(false)}; invoke(t183460, NM(274), SITE(121393), t183461, uint32_t(3)); }); });
}
} }
(void)({ const Value t183464 = P15_82381; ({ const Value t183465[] = {({ Value t183467 = listed({TX(8754), TX(8755), TX(8756), TX(2316)}); element(t183467, ({ const Value t183466[] = {Value(n3_82391), Value(4.0)}; call(G.mod2_3278, undefined, t183466, uint32_t(2)); })); }), add(a2_82382, Value((num(w_82384) / 2.0))), add(b_82383, Value((num(h4_82385) * 0.34))), Value((num(h4_82385) * 0.36)), ({ const Value t183468 = K_82380; ({ const Value t183469[] = {G.WHITE24_3204, Value((0.96 * up6_82398))}; invoke(t183468, NM(262), SITE(121394), t183469, uint32_t(2)); }); })}; invoke(t183464, NM(39), SITE(121395), t183465, uint32_t(5)); }); });
}
} else {
if (equal(A3_82395, Value(2.0))) {
{
(void)({ const Value t183470 = P15_82381; ({ const Value t183471[] = {listed({listed({a2_82382, b_82383}), listed({add(a2_82382, Value((num(w_82384) * 0.3))), add(b_82383, Value((num(h4_82385) * 0.62)))}), listed({add(a2_82382, Value((num(w_82384) * 0.46))), add(b_82383, Value((num(h4_82385) * 0.4)))}), listed({add(a2_82382, Value((num(w_82384) * 0.7))), add(b_82383, Value((num(h4_82385) * 0.8)))}), listed({add(a2_82382, w_82384), add(b_82383, Value((num(h4_82385) * 0.3)))}), listed({add(a2_82382, w_82384), b_82383})}), col_82397, Value(false)}; invoke(t183470, NM(274), SITE(121396), t183471, uint32_t(3)); }); });
(void)({ const Value t183472 = P15_82381; ({ const Value t183473[] = {add(a2_82382, Value((num(w_82384) * 0.8))), add(b_82383, Value((num(h4_82385) * 0.74))), Value((num(h4_82385) * 0.1)), ({ const Value t183474 = K_82380; ({ const Value t183475[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t183474, NM(262), SITE(121397), t183475, uint32_t(2)); }); }), Value(false)}; invoke(t183472, NM(261), SITE(121398), t183473, uint32_t(5)); }); });
(void)({ const Value t183476 = P15_82381; ({ const Value t183477[] = {TX(8757), add(a2_82382, Value((num(w_82384) * 0.4))), add(b_82383, Value((num(h4_82385) * 0.12))), Value((num(h4_82385) * 0.2)), ({ const Value t183478 = K_82380; ({ const Value t183479[] = {G.WHITE24_3204, Value((0.96 * up6_82398))}; invoke(t183478, NM(262), SITE(121399), t183479, uint32_t(2)); }); })}; invoke(t183476, NM(39), SITE(121400), t183477, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t183480 = P15_82381; ({ const Value t183481[] = {add(a2_82382, Value((num(w_82384) * 0.3))), add(b_82383, Value((num(h4_82385) * 0.46))), Value((num(h4_82385) * 0.22)), ({ const Value t183482 = K_82380; ({ const Value t183483[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t183482, NM(262), SITE(121401), t183483, uint32_t(2)); }); }), Value(false)}; invoke(t183480, NM(261), SITE(121402), t183481, uint32_t(5)); }); });
(void)({ const Value t183484 = P15_82381; ({ const Value t183485[] = {listed({listed({add(a2_82382, Value((num(w_82384) * 0.16))), b_82383}), listed({add(a2_82382, Value((num(w_82384) * 0.18))), add(b_82383, Value((num(h4_82385) * 0.3))), add(a2_82382, Value((num(w_82384) * 0.3))), add(b_82383, Value((num(h4_82385) * 0.3)))}), listed({add(a2_82382, Value((num(w_82384) * 0.44))), add(b_82383, Value((num(h4_82385) * 0.3))), add(a2_82382, Value((num(w_82384) * 0.46))), b_82383})}), col_82397, Value(false)}; invoke(t183484, NM(512), SITE(121403), t183485, uint32_t(3)); }); });
{
Value x_82402 = add(a2_82382, Value((num(w_82384) * 0.3))); Value y_82403 = add(b_82383, Value((num(h4_82385) * 0.46))); double R4_82404 = (num(h4_82385) * 0.22); Value hair_82405 = ({ const Value t183486 = K_82380; ({ const Value t183487[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t183486, NM(262), SITE(121404), t183487, uint32_t(2)); }); });
(void)({ const Value t183488 = P15_82381; ({ const Value t183489[] = {listed({listed({Value((num(x_82402) - (R4_82404 * 1.08))), Value((num(y_82403) - (R4_82404 * 0.5)))}), listed({Value((num(x_82402) - (R4_82404 * 1.3))), add(y_82403, Value((R4_82404 * 1.2))), x_82402, add(y_82403, Value((R4_82404 * 1.2)))}), listed({add(x_82402, Value((R4_82404 * 1.3))), add(y_82403, Value((R4_82404 * 1.2))), add(x_82402, Value((R4_82404 * 1.08))), Value((num(y_82403) - (R4_82404 * 0.5)))}), listed({add(x_82402, Value((R4_82404 * 0.9))), add(y_82403, Value((R4_82404 * 0.5))), Value((num(x_82402) - (R4_82404 * 0.1))), add(y_82403, Value((R4_82404 * 0.42)))}), listed({Value((num(x_82402) - (R4_82404 * 0.8))), add(y_82403, Value((R4_82404 * 0.46))), Value((num(x_82402) - (R4_82404 * 1.08))), Value((num(y_82403) - (R4_82404 * 0.5)))})}), hair_82405, Value(false)}; invoke(t183488, NM(512), SITE(121405), t183489, uint32_t(3)); }); });
for (Walk t183490(listed({Value((-1.0)), Value(1.0)})); t183490.next();) { Value d_82406 = t183490.now();
(void)({ const Value t183491 = P15_82381; ({ const Value t183492[] = {add(x_82402, Value(((num(d_82406) * R4_82404) * 0.42))), Value((num(y_82403) - (R4_82404 * 0.02))), Value((R4_82404 * 0.09)), hair_82405, Value(false)}; invoke(t183491, NM(261), SITE(121406), t183492, uint32_t(5)); }); });
}
(void)({ const Value t183493 = P15_82381; ({ const Value t183494[] = {listed({listed({listed({Value((num(x_82402) - (R4_82404 * 0.2))), Value((num(y_82403) - (R4_82404 * 0.5)))}), listed({x_82402, Value((num(y_82403) - (R4_82404 * 0.56)))}), listed({add(x_82402, Value((R4_82404 * 0.2))), Value((num(y_82403) - (R4_82404 * 0.5)))})})}), ({ const Value t183495 = K_82380; ({ const Value t183496[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t183495, NM(262), SITE(121407), t183496, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R4_82404) * num(get(P15_82381, NM(264), SITE(121408))))))}; invoke(t183493, NM(275), SITE(121409), t183494, uint32_t(3)); }); });
}
(void)({ const Value t183497[] = {K_82380, P15_82381, ({ Value t183499 = listed({TX(8758), TX(8759), TX(8760)}); element(t183499, ({ const Value t183498[] = {Value(n3_82391), Value(3.0)}; call(G.mod2_3278, undefined, t183498, uint32_t(2)); })); }), add(a2_82382, Value((num(w_82384) * 0.74))), add(b_82383, Value((num(h4_82385) * 0.94))), Value((num(h4_82385) * 0.26)), ({ const Value t183500 = K_82380; ({ const Value t183501[] = {G.WHITE24_3204, Value((0.96 * up6_82398))}; invoke(t183500, NM(262), SITE(121410), t183501, uint32_t(2)); }); })}; call(G.down2_3223, undefined, t183497, uint32_t(7)); });
}
}
}
}
(void)({ const Value t183502 = c2_82388; invoke(t183502, NM(40), SITE(121411), nullptr, uint32_t(0)); });
(void)({ const Value t183503[] = {K_82380, P15_82381, a2_82382, b_82383, w_82384, h4_82385, f13595(n3_82391, seed2_82387), Value(0.7)}; call(G.halo4_3229, undefined, t183503, uint32_t(8)); });
(void)({ const Value t183504 = P15_82381; ({ const Value t183505[] = {a2_82382, b_82383, w_82384, h4_82385, null}; invoke(t183504, NM(112), SITE(121412), t183505, uint32_t(5)); }); });
return undefined;
}
// bamboogrove 100937
Value w13632(const Call& c) { Globals& G = *now_; (void)c;     Value K_82684 = c[0]; Value i_82685 = c[1]; Value T5_82686 = c[2]; 
Value P15_82687 = ({ const Value t184292[] = {K_82684, T5_82686}; call(G.at7_3331, undefined, t184292, uint32_t(2)); }); Value f3_82688 = ({ const Value t184293[] = {K_82684}; call(G.near6_2489, undefined, t184293, uint32_t(1)); }); Value s2_82689 = get(i_82685, NM(136), SITE(121830)); Value dim15_82690 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_82692 = 0.0;
for (; (e_82692 <= 28.0); (e_82692 = (e_82692 + 1.0))) {
{
double u_82693 = (((e_82692 / 28.0) * 2.0) - 1.0);
(void)({ const Value t184295 = dim15_82690; ({ const Value t184296[] = {listed({Value(((u_82693 * 21.4) + ((std::fabs(u_82693) > 0.9) ? (0.5 * num(({ const Value t184297[] = {s2_82689, Value(3.0), Value(e_82692)}; call(G.noise_260, undefined, t184297, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_82693), 7.0))) + (1.1 * num(({ const Value t184298[] = {s2_82689, Value(5.0), Value((e_82692 * 0.8))}; call(G.noise_260, undefined, t184298, uint32_t(3)); })))))})}; invoke(t184295, NM(2), SITE(121831), t184296, uint32_t(1)); }); });
}
} }
(void)({ const Value t184299 = dim15_82690; ({ const Value t184300[] = {listed({Value(21.6), Value(0.0)})}; invoke(t184299, NM(2), SITE(121832), t184300, uint32_t(1)); }); });
(void)({ const Value t184301 = P15_82687; ({ const Value t184302[] = {dim15_82690, ({ const Value t184303 = K_82684; ({ const Value t184304[] = {({ const Value t184305 = K_82684; ({ const Value t184306[] = {({ const Value t184307 = get(K_82684, NM(191), SITE(121833)); ({ const Value t184308[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t184307, NM(296), SITE(121834), t184308, uint32_t(1)); }); }), G.BLACK20_3207, Value(0.3)}; invoke(t184305, NM(263), SITE(121835), t184306, uint32_t(3)); }); })}; invoke(t184303, NM(262), SITE(121836), t184304, uint32_t(1)); }); }), Value(false)}; invoke(t184301, NM(274), SITE(121837), t184302, uint32_t(3)); }); });
{ double q2_82694 = 0.0;
for (; (q2_82694 < 3.0); (q2_82694 = (q2_82694 + 1.0))) {
{
Value l_82695 = Value(array()); Value n3_82696 = ({ Value t184310 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t184310, q2_82694); });
{ double e_82697 = 0.0;
for (; less(Value(e_82697), n3_82696, 0); (e_82697 = (e_82697 + 1.0))) {
{
double x_82698 = ((-21.0) + ((42.0 * ({ double t184313 = e_82697; (t184313 + (0.8 * num(({ const Value t184312[] = {s2_82689, Value(e_82697), Value(q2_82694)}; call(G.hash_259, undefined, t184312, uint32_t(3)); })))); })) / num(n3_82696))); double sw_82699 = ({ double t184318 = (({ double t184316 = (0.5 + (0.5 * q2_82694)); (t184316 * std::sin(({ double t184315 = ({ double t184314 = (num(get(K_82684, NM(153), SITE(121838))) * 0.5); (t184314 + (e_82697 * 0.7)); }); (t184315 + q2_82694); }))); }) * 0.22); (t184318 * (1.0 + (num(({ const Value t184317 = get(get(K_82684, NM(150), SITE(121839)), NM(301), SITE(121840)); truthy(t184317) ? t184317 : Value(0.0); })) * 0.1))); }); double h4_82700 = (15.0 + (4.0 * num(({ const Value t184319[] = {s2_82689, Value(e_82697), Value((q2_82694 + 5.0))}; call(G.hash_259, undefined, t184319, uint32_t(3)); }))));
(void)({ const Value t184320 = l_82695; ({ const Value t184321[] = {listed({listed({Value(x_82698), Value(0.0)}), listed({Value((x_82698 + (sw_82699 * 0.3))), Value((h4_82700 * 0.5))}), listed({Value(((x_82698 + sw_82699) + (0.6 * (num(({ const Value t184322[] = {s2_82689, Value(e_82697), Value(9.0)}; call(G.hash_259, undefined, t184322, uint32_t(3)); })) - 0.5)))), Value(h4_82700)})})}; invoke(t184320, NM(2), SITE(121841), t184321, uint32_t(1)); }); });
}
} }
(void)({ const Value t184323 = P15_82687; ({ const Value t184324[] = {l_82695, ({ const Value t184325 = K_82684; ({ const Value t184326[] = {({ const Value t184327 = K_82684; ({ const Value t184328[] = {({ const Value t184329 = get(K_82684, NM(191), SITE(121842)); ({ const Value t184330[] = {({ Value t184331 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t184331, q2_82694); })}; invoke(t184329, NM(296), SITE(121843), t184330, uint32_t(1)); }); }), get(get(K_82684, NM(191), SITE(121844)), NM(79), SITE(121845)), Value(0.14)}; invoke(t184327, NM(263), SITE(121846), t184328, uint32_t(3)); }); })}; invoke(t184325, NM(262), SITE(121847), t184326, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t184332 = (0.09 + (0.045 * q2_82694)); (t184332 * num(get(P15_82687, NM(264), SITE(121848)))); })))}; invoke(t184323, NM(275), SITE(121849), t184324, uint32_t(3)); }); });
}
} }
{ double e_82701 = 0.0;
for (; (e_82701 < 18.0); (e_82701 = (e_82701 + 1.0))) {
(void)({ const Value t184334 = P15_82687; ({ const Value t184335[] = {({ const Value t184336[] = {add(s2_82689, Value(e_82701)), Value(((-21.0) + ((42.0 * (e_82701 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t184337[] = {s2_82689, Value(e_82701), Value(3.0)}; call(G.hash_259, undefined, t184337, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2506, undefined, t184336, uint32_t(7)); }), ({ const Value t184338[] = {({ Value t184339 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t184339, Jmod(e_82701, 3.0)); })}; call(f3_82688, undefined, t184338, uint32_t(1)); }), Value(false)}; invoke(t184334, NM(274), SITE(121850), t184335, uint32_t(3)); }); });
} }
if (!truthy(get(K_82684, NM(552), SITE(121851)))) {
(void)({ const Value t184340 = P15_82687; ({ const Value t184341[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t184342[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_82688, undefined, t184342, uint32_t(1)); }), Value(false)}; invoke(t184340, NM(274), SITE(121852), t184341, uint32_t(3)); }); });
}
Value fe_82691 = Value(array());
{ double e_82702 = 0.0;
for (; (e_82702 < 42.0); (e_82702 = (e_82702 + 1.0))) {
if ((std::fabs(((-21.0) + e_82702)) > 3.0)) {
(void)({ const Value t184344 = fe_82691; ({ const Value t184345[] = {listed({listed({Value(((-21.0) + e_82702)), Value(0.0)}), listed({Value(((-20.8) + e_82702)), Value(1.5)})})}; invoke(t184344, NM(2), SITE(121853), t184345, uint32_t(1)); }); });
}
} }
(void)({ const Value t184346 = P15_82687; ({ const Value t184347[] = {fe_82691, ({ const Value t184348[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_82688, undefined, t184348, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_82687, NM(264), SITE(121854))))))}; invoke(t184346, NM(275), SITE(121855), t184347, uint32_t(3)); }); });
(void)({ const Value t184349 = P15_82687; ({ const Value t184350[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t184351[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_82688, undefined, t184351, uint32_t(1)); }), Value(1.2)}; invoke(t184349, NM(275), SITE(121856), t184350, uint32_t(3)); }); });
if (less(get(get(K_82684, NM(191), SITE(121857)), NM(292), SITE(121858)), Value(0.3), 1)) {
{
(void)({ const Value t184352[] = {K_82684, get(i_82685, NM(78), SITE(121859)), get(i_82685, NM(138), SITE(121860)), Value(1.0), s2_82689, Value(1.0)}; call(G.crowd_3333, undefined, t184352, uint32_t(6)); });
(void)({ const Value t184353[] = {K_82684, get(i_82685, NM(78), SITE(121861)), Value((num(get(i_82685, NM(138), SITE(121862))) - 0.8)), s2_82689, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3335, undefined, t184353, uint32_t(7)); });
}
}
return undefined;
}
// solid2 101501
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K_83094 = c[0]; Value X_83095 = c[1]; 
Value w_83096 = get(K_83094, NM(149), SITE(122477)); Value R4_83097 = get(({ const Value t185568 = w_83096; ({ const Value t185569[] = {X_83095}; invoke(t185568, NM(54), SITE(122478), t185569, uint32_t(1)); }); }), NM(403), SITE(122479)); Value r_83098 = element(get(get(w_83096, NM(79), SITE(122480)), NM(418), SITE(122481)), R4_83097);
if (truthy(({ const Value t185571 = ({ const bool t185570 = !truthy(r_83098); t185570 ? Value(t185570) : get(r_83098, NM(440), SITE(122482)); }); truthy(t185571) ? t185571 : Value(less(get(r_83098, NM(427), SITE(122483)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_83099 = (truthy(get(r_83098, NM(3154), SITE(122487))) ? Value(1.0) : ({ const Value t185572 = get(r_83098, NM(3153), SITE(122484)); !t185572.none() ? t185572 : Value((truthy(get(r_83098, NM(129), SITE(122486))) ? 0.22 : (truthy(get(r_83098, NM(939), SITE(122485))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t185573[] = {get(w_83096, NM(136), SITE(122488)), Value(4801.0), Value(std::floor(((num(X_83095) / G.G10_3360) / 7.0)))}; call(G.hash_259, undefined, t185573, uint32_t(3)); }), p_83099, 0));
}
// function 101917
Value w13728(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83316 = c.fn->held_()[0]; const Value q2_83317 = c.fn->held_()[1]; const Value T5_83318 = c.fn->held_()[2];  Value X_83319 = c[0]; Value d_83320 = c[1]; Value u_83321 = c[2]; 
(void)({ const Value t186110 = K_83316; ({ const Value t186111[] = {X_83319, get(q2_83317, NM(138), SITE(122789)), ({ Obj* t186112 = object(9); copyInto(t186112, ({ const Value t186113 = K_83316; ({ const Value t186114[] = {get(q2_83317, NM(140), SITE(122790))}; invoke(t186113, NM(378), SITE(122791), t186114, uint32_t(1)); }); })); t186112->put(NM(163), Value(0.84)); t186112->put(NM(143), TX(71)); t186112->put(NM(141), ({ const Value t186115[] = {u_83321}; call(G.step3_3375, undefined, t186115, uint32_t(1)); })); t186112->put(NM(144), d_83320); t186112->put(NM(161), TX(8817)); t186112->put(NM(103), Value(2.0)); t186112->put(NM(104), TX(8818)); t186112->put(NM(91), ({ Value t186116 = listed({TX(8819), TX(8820), TX(8821)}); element(t186116, double(i32(Jmod(num(get(q2_83317, NM(140), SITE(122792))), 3.0)) | i32(0.0))); })); Value{t186112}; })}; invoke(t186110, NM(156), SITE(122793), t186111, uint32_t(3)); }); });
Value P15_83322 = ({ const Value t186117[] = {K_83316, ({ const Value t186118 = K_83316; ({ const Value t186119[] = {X_83319, get(q2_83317, NM(138), SITE(122794))}; invoke(t186118, NM(322), SITE(122795), t186119, uint32_t(2)); }); }), ({ const Value t186120 = K_83316; ({ const Value t186121[] = {({ const Value t186122 = get(K_83316, NM(149), SITE(122796)); ({ const Value t186123[] = {X_83319}; invoke(t186122, NM(42), SITE(122797), t186123, uint32_t(1)); }); }), get(q2_83317, NM(138), SITE(122798))}; invoke(t186120, NM(323), SITE(122799), t186121, uint32_t(2)); }); }), get(T5_83318, NM(264), SITE(122800)), get(T5_83318, NM(268), SITE(122801)), d_83320}; call(G.pen6_3215, undefined, t186117, uint32_t(6)); }); Value f3_83323 = ({ const Value t186124[] = {K_83316}; call(G.near6_2489, undefined, t186124, uint32_t(1)); });
(void)({ const Value t186125 = P15_83322; ({ const Value t186126[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t186127[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_83323, undefined, t186127, uint32_t(1)); })}; invoke(t186125, NM(112), SITE(122802), t186126, uint32_t(5)); }); });
(void)({ const Value t186128 = P15_83322; ({ const Value t186129[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t186130[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_83323, undefined, t186130, uint32_t(1)); }), Value(1.0)}; invoke(t186128, NM(275), SITE(122803), t186129, uint32_t(3)); }); });
(void)({ const Value t186131 = P15_83322; ({ const Value t186132[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t186133[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83323, undefined, t186133, uint32_t(1)); }), Value(false)}; invoke(t186131, NM(261), SITE(122804), t186132, uint32_t(5)); }); });
(void)({ const Value t186134 = P15_83322; ({ const Value t186135[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t186136[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_83323, undefined, t186136, uint32_t(1)); }), Value(false)}; invoke(t186134, NM(261), SITE(122805), t186135, uint32_t(5)); }); });
return undefined;
}
// routesign 101927
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K_83324 = c[0]; Value q2_83325 = c[1]; Value T5_83326 = c[2]; 
Value P15_83327 = ({ const Value t186137[] = {K_83324, T5_83326}; call(G.at8_3370, undefined, t186137, uint32_t(2)); }); Value f3_83328 = ({ const Value t186138[] = {K_83324}; call(G.near6_2489, undefined, t186138, uint32_t(1)); }); const Value t186141 = listOf(({ Value t186140 = G.ROUTES_3384; element(t186140, ({ const Value t186139[] = {get(q2_83325, NM(140), SITE(122806)), Value(8.0)}; call(G.mod2_3278, undefined, t186139, uint32_t(2)); })); })); Value near1_83329 = element(t186141, 0.0); Value far1_83330 = element(t186141, 1.0); Value gap3_83331 = element(t186141, 2.0); Value no_83332 = element(t186141, 3.0); Value n3_83333 = ({ Value t186143; t186143 = ({ const Value t186147 = ({ Value t186146 = get(get(get(K_83324, NM(149), SITE(122807)), NM(79), SITE(122808)), NM(418), SITE(122809)); element(t186146, get(({ const Value t186144 = get(K_83324, NM(149), SITE(122810)); ({ const Value t186145[] = {get(q2_83325, NM(78), SITE(122811))}; invoke(t186144, NM(54), SITE(122812), t186145, uint32_t(1)); }); }), NM(403), SITE(122813))); }); if (t186147.none()) goto L186142; get(t186147, NM(440), SITE(122814)); }); L186142: t186143; });
double w_83334 = 3.4; Value col_83335 = (truthy(n3_83333) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_83336 = ({ const Value t186148[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83328, undefined, t186148, uint32_t(1)); });
(void)({ const Value t186149 = P15_83327; ({ const Value t186150[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t186151[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83328, undefined, t186151, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_83327, NM(264), SITE(122815))))))}; invoke(t186149, NM(275), SITE(122816), t186150, uint32_t(3)); }); });
(void)({ const Value t186152[] = {K_83324, P15_83327, Value(((-w_83334) / 2.0)), Value(2.3), Value(w_83334), Value(1.7), col_83335}; call(G.blue_3381, undefined, t186152, uint32_t(7)); });
{ double e_83337 = 0.0;
for (; (e_83337 < 2.0); (e_83337 = (e_83337 + 1.0))) {
{
const Value t186155 = listOf(({ Value t186154 = G.PLACES4_3383; element(t186154, (truthy(e_83337) ? far1_83330 : near1_83329)); })); Value jp_83338 = element(t186155, 0.0); Value en_83339 = element(t186155, 1.0); double y_83340 = (3.32 - (e_83337 * 0.74)); double km_83341 = ({ double t186157 = (3.0 + double(i32((num(({ const Value t186156[] = {get(q2_83325, NM(140), SITE(122817)), Value(8.0)}; call(G.hash_259, undefined, t186156, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t186157 + (e_83337 * num(gap3_83331))); });
(void)({ const Value t186158 = P15_83327; ({ const Value t186159[] = {jp_83338, Value((-1.5)), Value(y_83340), Value(0.42), W9_83336, TX(13)}; invoke(t186158, NM(39), SITE(122818), t186159, uint32_t(6)); }); });
(void)({ const Value t186160 = P15_83327; ({ const Value t186161[] = {en_83339, Value((-0.42)), Value((y_83340 + 0.04)), Value(0.22), W9_83336, TX(13)}; invoke(t186160, NM(39), SITE(122819), t186161, uint32_t(6)); }); });
(void)({ const Value t186162 = P15_83327; ({ const Value t186163[] = {add(Value(km_83341), TX(2)), Value(1.52), Value(y_83340), Value(0.36), W9_83336, TX(9)}; invoke(t186162, NM(39), SITE(122820), t186163, uint32_t(6)); }); });
}
} }
(void)({ const Value t186164 = P15_83327; ({ const Value t186165[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t186166[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_83328, undefined, t186166, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_83327, NM(264), SITE(122821))))))}; invoke(t186164, NM(275), SITE(122822), t186165, uint32_t(3)); }); });
(void)({ const Value t186167 = P15_83327; ({ const Value t186168[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t186169[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_83328, undefined, t186169, uint32_t(1)); })}; invoke(t186167, NM(274), SITE(122823), t186168, uint32_t(2)); }); });
(void)({ const Value t186170 = P15_83327; ({ const Value t186171[] = {Value(toStr(no_83332)), Value(0.0), Value(1.78), Value(0.27), W9_83336}; invoke(t186170, NM(39), SITE(122824), t186171, uint32_t(5)); }); });
return undefined;
}
// nobori 102277
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K_83582 = c[0]; Value q2_83583 = c[1]; Value T5_83584 = c[2]; 
Value P15_83585 = ({ const Value t186960[] = {K_83582, T5_83584}; call(G.at8_3370, undefined, t186960, uint32_t(2)); }); double n3_83586 = (3.0 + double(i32((num(({ const Value t186961 = T5_83584; ({ const Value t186962[] = {Value(1.0)}; invoke(t186961, NM(157), SITE(123279), t186962, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_83587 = ({ Value t186966 = listed({listed({TX(8847), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t186963[] = {K_83582}; call(G.dayOf2_3212, undefined, t186963, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t186964[] = {K_83582}; call(G.dayOf2_3212, undefined, t186964, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8848), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8849), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8850), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8851), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8852), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2300), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t186966, ({ const Value t186965[] = {get(q2_83583, NM(140), SITE(123280)), Value(6.0)}; call(G.mod2_3278, undefined, t186965, uint32_t(2)); })); });
{ double e_83588 = 0.0;
for (; (e_83588 < n3_83586); (e_83588 = (e_83588 + 1.0))) {
(void)({ double t186968 = ((e_83588 - (n3_83586 / 2.0)) * 1.5); Value t186969 = element(l_83587, 1.0); Value t186970 = element(l_83587, 0.0); f3738(K_83582, P15_83585, t186968, 2.7, t186969, t186970, get(q2_83583, NM(140), SITE(123281))); });
} }
return undefined;
}
// steamvent 102660
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value K_83876 = c[0]; Value q2_83877 = c[1]; Value T5_83878 = c[2]; 
Value P15_83879 = ({ const Value t187784[] = {K_83876, T5_83878}; call(G.at8_3370, undefined, t187784, uint32_t(2)); }); Value f3_83880 = ({ const Value t187785[] = {K_83876}; call(G.near6_2489, undefined, t187785, uint32_t(1)); });
(void)({ const Value t187786 = T5_83878; ({ const Value t187787[] = {get(T5_83878, NM(7), SITE(123750)), get(T5_83878, NM(8), SITE(123751)), Value(0.8)}; invoke(t187786, NM(340), SITE(123752), t187787, uint32_t(3)); }); });
(void)({ const Value t187788 = P15_83879; ({ const Value t187789[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t187790[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_83880, undefined, t187790, uint32_t(1)); })}; invoke(t187788, NM(112), SITE(123753), t187789, uint32_t(5)); }); });
(void)({ const Value t187791 = P15_83879; ({ const Value t187792[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t187793[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_83880, undefined, t187793, uint32_t(1)); }), Value(2.2)}; invoke(t187791, NM(275), SITE(123754), t187792, uint32_t(3)); }); });
{ double e_83881 = 0.0;
for (; (e_83881 < 3.0); (e_83881 = (e_83881 + 1.0))) {
(void)({ const Value t187795 = P15_83879; ({ const Value t187796[] = {Value(((-0.6) + (e_83881 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t187797[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_83880, undefined, t187797, uint32_t(1)); }), Value(false)}; invoke(t187795, NM(112), SITE(123755), t187796, uint32_t(6)); }); });
} }
(void)({ const Value t187798[] = {K_83876, P15_83879, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_83877, NM(140), SITE(123756))}; call(G.steam_3273, undefined, t187798, uint32_t(8)); });
return undefined;
}
// road5 102985
Value w13839(const Call& c) { Globals& G = *now_; (void)c;     Value K_84048 = c[0]; Value o_84049 = c[1]; 
(void)({ const Value t188256[] = {K_84048, o_84049}; call(G.centre_7016, undefined, t188256, uint32_t(2)); });
(void)f3664(K_84048, o_84049);
(void)f3673(K_84048);
return undefined;
}
// go4 104232
Value w13936(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_84361 = c.fn->held_()[0]; const Value at15_84332 = c.fn->held_()[1]; Box* text2_84365 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_84346 = c.fn->held_()[3]; const double w_84348 = num(c.fn->held_()[4]); const Value j_84364 = c.fn->held_()[5]; const double h4_84349 = num(c.fn->held_()[6]); Box* m3_84337 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_84362 = num(c.fn->held_()[8]); const double oy_84363 = num(c.fn->held_()[9]); const double kx2_84358 = num(c.fn->held_()[10]); const double ky2_84359 = num(c.fn->held_()[11]);  Value time_84418 = c[0]; 
(void)({ const Value t188805 = null; set(self, NM(864), t188805, SITE(124365)); t188805; });
Value t2_84419 = get(self, NM(153), SITE(124366));
if (!equal(time_84418, ({ 0.0; undefined; }))) {
(void)({ const Value t188806 = time_84418; set(self, NM(153), t188806, SITE(124367)); t188806; });
}
(void)({ const Value t188807 = self; ({ const Value t188808[] = {Value(true)}; invoke(t188807, NM(316), SITE(124368), t188808, uint32_t(1)); }); });
Value own9_84420 = ({ const Value t188809 = global(NM(51), SITE(124369)); ({ const Value t188810[] = {out10_84361}; invoke(t188809, NM(232), SITE(124370), t188810, uint32_t(1)); }); }); bool left_84421 = ({ Value t188812 = ({ const Value t188811[] = {get(self, NM(4), SITE(124371))}; call(G.leftHand_3463, undefined, t188811, uint32_t(1)); }); !equal(t188812, Value(!!truthy(get(at15_84332, NM(390), SITE(124372))))); });
(void)({ const Value t188813 = f13937(TX(8896), text2_84365, left_84421, own9_84420, out10_84361); set(out10_84361, NM(33), t188813, SITE(124373)); t188813; });
(void)({ const Value t188814 = f13937(TX(8897), text2_84365, left_84421, own9_84420, out10_84361); set(out10_84361, NM(1804), t188814, SITE(124374)); t188814; });
{ Finally fin_188815([&] {
(void)eraseName(out10_84361, NM(33));
(void)eraseName(out10_84361, NM(1804));
(void)({ const Value t188816 = self; ({ const Value t188817[] = {Value(false)}; invoke(t188816, NM(316), SITE(124375), t188817, uint32_t(1)); }); });
(void)({ const Value t188818 = t2_84419; set(self, NM(153), t188818, SITE(124376)); t188818; });
});
{
(void)({ const Value t188819[] = {out10_84361, Value((w_84348 * num(j_84364))), Value((h4_84349 * num(j_84364))), Value((num(m3_84337->v) * num(j_84364))), Value((ox_84362 * num(j_84364))), Value((oy_84363 * num(j_84364))), Value((kx2_84358 / num(j_84364))), Value((ky2_84359 / num(j_84364))), get(at15_84332, NM(3162), SITE(124377))}; call(run9_84346, undefined, t188819, uint32_t(9)); });
}
}
return undefined;
}
// COVER 104610
Value w13974(const Call& c) { (void)c;     Value R4_84558 = c[0]; 
return Value((truthy(get(R4_84558, NM(129), SITE(124603))) ? 0.1 : (({ Value t189060 = get(R4_84558, NM(939), SITE(124602)); !equal(t189060, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R4_84558, NM(939), SITE(124596))))) : (less(get(R4_84558, NM(935), SITE(124601)), Value(0.5), 1) ? 1.0 : (truthy(get(R4_84558, NM(1447), SITE(124600))) ? 0.85 : (truthy(get(R4_84558, NM(1588), SITE(124599))) ? 0.8 : (truthy(({ const Value t189059 = get(R4_84558, NM(1589), SITE(124597)); truthy(t189059) ? t189059 : get(R4_84558, NM(1585), SITE(124598)); })) ? 0.5 : 0.65)))))));
}
// at15 105852
Value f14034(Value x_84898, Value o2_84899, Value d_84900, Value a2_84880, Value m3_84882, Value S37_84883) { if (missing(d_84900)) d_84900 = Value(0.0); 
return ({ const Value t189615[] = {add(m3_84882, x_84898), o2_84899, add(({ const Value t189616 = S37_84883; ({ const Value t189617[] = {x_84898, o2_84899}; invoke(t189616, NM(202), SITE(124911), t189617, uint32_t(2)); }); }), d_84900)}; call(a2_84880, undefined, t189615, uint32_t(3)); });
}
// on13 105869
Value f14036(Value p_84917, Value q2_84918, double u_84919) { 
return ({ const Value t189629 = p_84917; ({ const Value t189630[] = {Value(function(w14037, "", 2, {q2_84918, Value(u_84919)}, 2))}; invoke(t189629, NM(16), SITE(124916), t189630, uint32_t(1)); }); });
}
// near 106423
Value w14075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_85110 = c[0]; Value b_85111 = c[1]; 
Value out10_85112 = Value(array());
for (Walk t189901(({ const Value t189902 = get(get(self, NM(159), SITE(125029)), NM(4), SITE(125030)); ({ const Value t189903[] = {Value((num(a2_85110) - G.REACH6_3595)), add(b_85111, Value(G.REACH6_3595)), TX(204)}; invoke(t189902, NM(75), SITE(125031), t189903, uint32_t(3)); }); })); t189901.next();) { Value i_85113 = t189901.now();
{
if (!truthy(({ const Value t189904[] = {i_85113}; call(G.isTrain_400, undefined, t189904, uint32_t(1)); }))) {
continue;
}
Value g_85114 = ({ const Value t189905 = get(get(self, NM(159), SITE(125032)), NM(3170), SITE(125033)); ({ const Value t189906[] = {i_85113, Value(4.6)}; invoke(t189905, NM(1527), SITE(125034), t189906, uint32_t(2)); }); });
if (((!truthy(({ const Value t189907[] = {g_85114}; call(G.isTrain_400, undefined, t189907, uint32_t(1)); })) || less(a2_85110, add(({ Value t189909 = get(g_85114, NM(78), SITE(125035)); add(t189909, get(({ Value t189908 = G.LINES_3593; element(t189908, get(g_85114, NM(115), SITE(125036))); }), NM(370), SITE(125037))); }), Value(80.0)), 1)) || less(b_85111, Value((({ Value t189911 = get(g_85114, NM(78), SITE(125038)); (num(t189911) - num(get(({ Value t189910 = G.LINES_3593; element(t189910, get(g_85114, NM(115), SITE(125039))); }), NM(370), SITE(125040)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t189912 = out10_85112; ({ const Value t189913[] = {({ const Value t189914 = self; ({ const Value t189915[] = {g_85114}; invoke(t189914, NM(49), SITE(125041), t189915, uint32_t(1)); }); })}; invoke(t189912, NM(2), SITE(125042), t189913, uint32_t(1)); }); });
}
}
return out10_85112;
}
// bar 107673
Value w14151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85552 = c[0]; Value y02_85553 = c[1]; Value d0_85554 = c[2]; Value X12_85555 = c[3]; Value y12_85556 = c[4]; Value d1_85557 = c[5]; Value w_85558 = c[6]; Value c2_85559 = c[7]; Value k_85560 = c[8]; 
(void)({ const Value t190460 = self; ({ const Value t190461[] = {listed({listed({X02_85552, y02_85553, d0_85554}), listed({X12_85555, y12_85556, d1_85557}), listed({X12_85555, add(y12_85556, w_85558), d1_85557}), listed({X02_85552, add(y02_85553, w_85558), d0_85554})}), c2_85559, k_85560}; invoke(t190460, NM(688), SITE(125413), t190461, uint32_t(3)); }); });
return undefined;
}
// hoop 111072
Value f14446(double s2_87192, double wide4_87193, double d_87194, Value q2_87195, Value side7_87196, double kind3_87197, Value F6_87124, double N8_87137, Value L3_87123, Value pt_87125, Value A3_87135) { if (missing(kind3_87197)) kind3_87197 = 18.0; 
Value f3_87198 = ({ const Value t194170[] = {Value(s2_87192)}; call(F6_87124, undefined, t194170, uint32_t(1)); }); Value g_87199 = ({ const Value t194171[] = {Value((s2_87192 + wide4_87193))}; call(F6_87124, undefined, t194171, uint32_t(1)); }); Value h4_87200 = add(get(f3_87198, NM(1714), SITE(127487)), Value(1.4));
{ double j_87201 = 0.0;
for (; (j_87201 < N8_87137); (j_87201 = (j_87201 + 1.0))) {
{
double u_87202 = (j_87201 / N8_87137); double v_87203 = ((j_87201 + 1.0) / N8_87137);
(void)({ const Value t194173 = L3_87123; ({ const Value t194174[] = {f14427(f3_87198, Value(u_87202), Value(d_87194), pt_87125, A3_87135), f14427(g_87199, Value(u_87202), Value(d_87194), pt_87125, A3_87135), f14427(g_87199, Value(v_87203), Value(d_87194), pt_87125, A3_87135), f14427(f3_87198, Value(v_87203), Value(d_87194), pt_87125, A3_87135), q2_87195, Value(kind3_87197)}; invoke(t194173, NM(1660), SITE(127488), t194174, uint32_t(6)); }); });
if (truthy(side7_87196)) {
(void)({ const Value t194175 = L3_87123; ({ const Value t194176[] = {f14427(f3_87198, Value(u_87202), Value(0.0), pt_87125, A3_87135), f14427(f3_87198, Value(u_87202), Value(d_87194), pt_87125, A3_87135), f14427(f3_87198, Value(v_87203), Value(d_87194), pt_87125, A3_87135), f14427(f3_87198, Value(v_87203), Value(0.0), pt_87125, A3_87135), side7_87196, Value(kind3_87197)}; invoke(t194175, NM(1660), SITE(127489), t194176, uint32_t(6)); }); });
}
}
} }
for (Walk t194177(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_87200, Value((-1.0))})})); t194177.next();) { const Value t194178 = listOf(t194177.now()); Value o_87204 = element(t194178, 0.0); Value i_87205 = element(t194178, 1.0);
{
(void)({ const Value t194179 = L3_87123; ({ const Value t194180[] = {({ const Value t194181[] = {f3_87198, add(o_87204, Value((num(i_87205) * d_87194))), Value(0.2)}; call(pt_87125, undefined, t194181, uint32_t(3)); }), ({ const Value t194182[] = {g_87199, add(o_87204, Value((num(i_87205) * d_87194))), Value(0.2)}; call(pt_87125, undefined, t194182, uint32_t(3)); }), ({ const Value t194183[] = {g_87199, add(o_87204, Value((num(i_87205) * d_87194))), Value(3.2)}; call(pt_87125, undefined, t194183, uint32_t(3)); }), ({ const Value t194184[] = {f3_87198, add(o_87204, Value((num(i_87205) * d_87194))), Value(3.2)}; call(pt_87125, undefined, t194184, uint32_t(3)); }), q2_87195, Value(kind3_87197)}; invoke(t194179, NM(1660), SITE(127490), t194180, uint32_t(6)); }); });
if (truthy(side7_87196)) {
(void)({ const Value t194185 = L3_87123; ({ const Value t194186[] = {({ const Value t194187[] = {f3_87198, o_87204, Value(0.2)}; call(pt_87125, undefined, t194187, uint32_t(3)); }), ({ const Value t194188[] = {f3_87198, add(o_87204, Value((num(i_87205) * d_87194))), Value(0.2)}; call(pt_87125, undefined, t194188, uint32_t(3)); }), ({ const Value t194189[] = {f3_87198, add(o_87204, Value((num(i_87205) * d_87194))), Value(3.2)}; call(pt_87125, undefined, t194189, uint32_t(3)); }), ({ const Value t194190[] = {f3_87198, o_87204, Value(3.2)}; call(pt_87125, undefined, t194190, uint32_t(3)); }), side7_87196, Value(kind3_87197)}; invoke(t194185, NM(1660), SITE(127491), t194186, uint32_t(6)); }); });
}
}
}
return undefined;
}
// place5 115064
Value w14778(const Call& c) { Globals& G = *now_; (void)c;     Value sc_88729 = c[0]; Value out10_88730 = c[1]; Value X_88731 = c[2]; Value o_88732 = c[3]; Value h4_88733 = c[4]; 
Value p_88734 = ({ const Value t196687 = sc_88729; ({ const Value t196688[] = {X_88731, out10_88730}; invoke(t196687, NM(193), SITE(129251), t196688, uint32_t(2)); }); }); Value l_88735 = ({ const Value t196689[] = {p_88734, o_88732}; call(G.bow2_3457, undefined, t196689, uint32_t(2)); });
return listed({({ Value t196690 = get(p_88734, NM(7), SITE(129252)); add(t196690, Value((num(get(p_88734, NM(159), SITE(129253))) * num(l_88735)))); }), Value((num(h4_88733) - num(get(out10_88730, NM(8), SITE(129254))))), ({ Value t196691 = get(p_88734, NM(138), SITE(129255)); add(t196691, Value((num(get(p_88734, NM(145), SITE(129256))) * num(l_88735)))); })});
}
// function 115855
Value w14851(const Call& c) { (void)c;     Value t_89032 = c[0]; 
return listed({Value((num(get(t_89032, NM(78), SITE(129762))) - 56.0)), Value((num(get(t_89032, NM(78), SITE(129763))) - 40.0)), Value((num(get(t_89032, NM(78), SITE(129764))) - 26.0)), Value((num(get(t_89032, NM(78), SITE(129765))) - 16.0)), Value((num(get(t_89032, NM(78), SITE(129766))) - 9.0)), Value((num(get(t_89032, NM(78), SITE(129767))) - 4.0)), Value((num(get(t_89032, NM(78), SITE(129768))) - 0.01)), add(get(t_89032, NM(78), SITE(129769)), Value(0.01)), Value((num(get(t_89032, NM(76), SITE(129770))) - 0.01)), add(get(t_89032, NM(76), SITE(129771)), Value(0.01)), add(get(t_89032, NM(76), SITE(129772)), Value(4.0)), add(get(t_89032, NM(76), SITE(129773)), Value(9.0)), add(get(t_89032, NM(76), SITE(129774)), Value(16.0)), add(get(t_89032, NM(76), SITE(129775)), Value(26.0)), add(get(t_89032, NM(76), SITE(129776)), Value(40.0)), add(get(t_89032, NM(76), SITE(129777)), Value(56.0))});
}
// dale 115862
Value w14852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89035 = c[0]; 
Value M7_89036 = ({ const Value t197354 = self; Value t197353 = get(t197354, NM(3259), SITE(129778)); if (t197353.none()) { t197353 = construct(global(NM(422), SITE(129780)), nullptr, uint32_t(0)); set(t197354, NM(3259), t197353, SITE(129779)); } t197353; });
Value v_89037 = ({ const Value t197355 = M7_89036; ({ const Value t197356[] = {k_89035}; invoke(t197355, NM(196), SITE(129781), t197356, uint32_t(1)); }); });
if (({ Value t197357 = v_89037; equal(t197357, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89036, NM(197), SITE(129782)), Value(900.0), 1)) {
(void)({ const Value t197358 = M7_89036; invoke(t197358, NM(198), SITE(129783), nullptr, uint32_t(0)); });
}
double a2_89038 = (num(k_89035) * G.PIECE_3929);
(void)({ const Value t197359 = M7_89036; ({ const Value t197360[] = {k_89035, (v_89037 = ({ const bool t197365 = !truthy(get(get(self, NM(4), SITE(129784)), NM(122), SITE(129785))); !t197365 ? Value(t197365) : ({ const Value t197363 = ({ const Value t197361 = get(self, NM(4), SITE(129786)); ({ const Value t197362[] = {Value((a2_89038 - 700.0)), Value(((a2_89038 + G.PIECE_3929) + 700.0)), TX(65)}; invoke(t197361, NM(75), SITE(129787), t197362, uint32_t(3)); }); }); ({ const Value t197364[] = {Value(function(w14853, "", 1, {Value(a2_89038)}, 2))}; invoke(t197363, NM(56), SITE(129788), t197364, uint32_t(1)); }); }); }))}; invoke(t197359, NM(199), SITE(129789), t197360, uint32_t(2)); }); });
}
}
return v_89037;
}
// function 116304
Value w14925(const Call& c) { (void)c;   const double NG_89359 = num(c.fn->held_()[0]); const Value col_89400 = c.fn->held_()[1]; const Value K_89471 = c.fn->held_()[2]; const Value fine_89332 = c.fn->held_()[3]; const Value D10_89331 = c.fn->held_()[4]; const Value side7_89398 = c.fn->held_()[5];  Value p_89483 = c[0]; Value i_89484 = c[1]; 
if ((less(i_89484, Value(3.0), 0) || less(i_89484, Value((NG_89359 - 3.0)), 1))) {
(void)f14921(p_89483, element(col_89400, i_89484), K_89471, fine_89332, D10_89331, side7_89398);
}
return undefined;
}
// function 117094
Value w15069(const Call& c) { (void)c;     Value i_90273 = c[0]; 
return Value((equal(get(i_90273, NM(57), SITE(131924)), TX(61)) && !truthy(get(i_90273, NM(124), SITE(131925)))));
}
// function 117366
Value w15096(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_90286 = c.fn->held_()[0]; const Value out10_90287 = c.fn->held_()[1]; const bool flip4_90406 = truthy(c.fn->held_()[2]); const Value c3_90405 = c.fn->held_()[3]; const Value p_90317 = c.fn->held_()[4]; const Value l0_90407 = c.fn->held_()[5];  Value x_90408 = c[0]; Value y_90409 = c[1]; 
if (truthy(get(i_90286, NM(95), SITE(132560)))) {
{
Value r_90410 = ({ const Value t200241 = self; ({ const Value t200242[] = {Value(({ Value t200244 = get(i_90286, NM(113), SITE(132561)); (num(t200244) - ({ Value t200243 = get(i_90286, NM(114), SITE(132562)); (num(t200243) * num(x_90408)); })); })), out10_90287}; invoke(t200241, NM(193), SITE(132563), t200242, uint32_t(2)); }); }); Value l_90411 = ({ const Value t200245[] = {r_90410, Value(({ Value t200247 = get(i_90286, NM(114), SITE(132564)); (num(t200247) * ({ double t200246 = std::fabs(num(get(i_90286, NM(420), SITE(132565)))); Jmax(t200246, num(add((less(get(i_90286, NM(114), SITE(132568)), Value(0.0), 0) ? get(r_90410, NM(1698), SITE(132566)) : get(r_90410, NM(1699), SITE(132567))), Value(12.0)))); })); }))}; call(G.bow2_3457, undefined, t200245, uint32_t(2)); });
return listed({({ Value t200248 = get(r_90410, NM(7), SITE(132569)); add(t200248, Value((num(get(r_90410, NM(159), SITE(132570))) * num(l_90411)))); }), add(Value(({ Value t200249 = get(i_90286, NM(208), SITE(132571)); (num(t200249) - num(get(out10_90287, NM(8), SITE(132572)))); })), y_90409), ({ Value t200250 = get(r_90410, NM(138), SITE(132573)); add(t200250, Value((num(get(r_90410, NM(145), SITE(132574))) * num(l_90411)))); })});
}
}
if (flip4_90406) {
(void)(x_90408 = Value(({ Value t200252 = ({ Value t200251 = get(c3_90405, NM(254), SITE(132575)); add(t200251, get(c3_90405, NM(255), SITE(132576))); }); (num(t200252) - num(x_90408)); })));
}
return listed({({ Value t200254 = get(p_90317, NM(7), SITE(132577)); add(t200254, Value(({ Value t200253 = get(p_90317, NM(159), SITE(132578)); (num(t200253) * num(add(l0_90407, x_90408))); }))); }), add(Value(({ Value t200255 = get(i_90286, NM(208), SITE(132579)); (num(t200255) - num(get(out10_90287, NM(8), SITE(132580)))); })), y_90409), ({ Value t200257 = get(p_90317, NM(138), SITE(132581)); add(t200257, Value(({ Value t200256 = get(p_90317, NM(145), SITE(132582)); (num(t200256) * num(add(l0_90407, x_90408))); }))); })});
}
// bolt 118133
Value w15176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_90999 = c[0]; Value time_91000 = c[1]; Value dark5_91001 = c[2]; 
double on13_91002 = Jmax(0.0, Jmin(1.0, ((num(dark5_91001) - 0.25) / 0.55)));
if ((on13_91002 < 0.05)) {
return Value(0.0);
}
double P15_91003 = 5.5; double n3_91005 = std::floor(({ double t201568 = (num(time_91000) / P15_91003); (t201568 + f15177(1.0, e_90999)); })); double u_91006 = ({ double t201570 = ((({ double t201569 = (num(time_91000) / P15_91003); (t201569 + f15177(1.0, e_90999)); }) - n3_91005) * P15_91003); (t201570 - (4.0 * f15177((n3_91005 + 2.0), e_90999))); });
if ((((f15177((n3_91005 + 9.0), e_90999) > 0.62) || (u_91006 < 0.0)) || (u_91006 > 0.7))) {
return Value(0.0);
}
return Value((on13_91002 * ((Jmin(1.0, (u_91006 / 0.05)) * std::exp(((-u_91006) * 6.0))) + ((u_91006 > 0.32) ? (0.5 * std::exp(((-(u_91006 - 0.32)) * 9.0))) : 0.0))));
}
// nums2 118162
Value w15179(const Call& c) { (void)c;     Value d_91014 = c[0]; 
return ({ const Value t201585 = ({ const Value t201584 = ({ const Value t201582 = d_91014; ({ const Value t201583[] = {regex(TX(6843), "g")}; invoke(t201582, NM(1086), SITE(133998), t201583, uint32_t(1)); }); }); truthy(t201584) ? t201584 : Value(array()); }); ({ const Value t201586[] = {global(NM(1085), SITE(133999))}; invoke(t201585, NM(16), SITE(134000), t201586, uint32_t(1)); }); });
}
// nose 121189
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91557 = c[0]; 
Value s2_91558 = ({ const Value t203567[] = {P15_91557, made(SHAPE(701), {TX(9)})}; call(G.drv_4015, undefined, t203567, uint32_t(2)); });
(void)({ const Value t203568 = P15_91557; ({ const Value t203569[] = {({ const Value t203570[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4005, undefined, t203570, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t203568, NM(265), SITE(134673), t203569, uint32_t(4)); }); });
(void)({ const Value t203571 = P15_91557; ({ const Value t203572[] = {({ const Value t203573[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4005, undefined, t203573, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.7)}; invoke(t203571, NM(203), SITE(134674), t203572, uint32_t(4)); }); });
(void)({ const Value t203574[] = {P15_91557, ({ const Value t203575[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx2_4003, undefined, t203575, uint32_t(4)); }), Value(function(w15360, "", 0, {P15_91557, s2_91558}, 2))}; call(G.inside10_4010, undefined, t203574, uint32_t(3)); });
(void)({ const Value t203576 = P15_91557; ({ const Value t203577[] = {({ const Value t203578[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4005, undefined, t203578, uint32_t(5)); }), Value(2.4), TX(2594), Value(1.0)}; invoke(t203576, NM(203), SITE(134675), t203577, uint32_t(4)); }); });
(void)({ const Value t203579 = P15_91557; ({ const Value t203580[] = {({ const Value t203581[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4005, undefined, t203581, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t203579, NM(201), SITE(134676), t203580, uint32_t(3)); }); });
Value g_91559 = ({ const Value t203582[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx2_4003, undefined, t203582, uint32_t(5)); });
(void)({ const Value t203583[] = {P15_91557, g_91559, Value(78.0), Value(112.0)}; call(G.hole2_4028, undefined, t203583, uint32_t(4)); });
(void)({ const Value t203584[] = {P15_91557, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2616), Value(0.8), Value(1.6)}; call(G.slats_4027, undefined, t203584, uint32_t(9)); });
(void)f4906(P15_91557, TX(212), Value(54.0), 96.0, 9.4, TX(2594), undefined);
(void)({ const Value t203585[] = {P15_91557, Value(77.0), Value(4.0), listed({listed({TX(1946), Value(102.0)})})}; call(G.discs_4065, undefined, t203585, uint32_t(4)); });
(void)({ const Value t203586 = P15_91557; ({ const Value t203587[] = {({ const Value t203588[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4003, undefined, t203588, uint32_t(5)); }), TX(2594)}; invoke(t203586, NM(201), SITE(134677), t203587, uint32_t(2)); }); });
(void)({ const Value t203589 = P15_91557; ({ const Value t203590[] = {({ const Value t203591[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx2_4003, undefined, t203591, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t203589, NM(265), SITE(134678), t203590, uint32_t(4)); }); });
(void)({ const Value t203592 = P15_91557; ({ const Value t203593[] = {TX(9124), Value(3.4), TX(2594), Value(1.0)}; invoke(t203592, NM(203), SITE(134679), t203593, uint32_t(4)); }); });
(void)({ const Value t203594 = P15_91557; ({ const Value t203595[] = {({ const Value t203596[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov2_4004, undefined, t203596, uint32_t(3)); }), TX(2594)}; invoke(t203594, NM(126), SITE(134680), t203595, uint32_t(2)); }); });
(void)({ const Value t203597 = P15_91557; ({ const Value t203598[] = {({ const Value t203599[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov2_4004, undefined, t203599, uint32_t(3)); }), TX(1692), Value(0.8)}; invoke(t203597, NM(126), SITE(134681), t203598, uint32_t(3)); }); });
(void)({ const Value t203600[] = {P15_91557, Value(58.0), TX(2611)}; call(G.plate5_7180, undefined, t203600, uint32_t(3)); });
(void)({ const Value t203601[] = {P15_91557, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2594)}; call(G.ears2_4019, undefined, t203601, uint32_t(6)); });
return undefined;
}
// first 121947
Value w15424(const Call& c) { (void)c;     Value P15_91683 = c[0]; Value back5_91684 = c[1]; 
if (!truthy(back5_91684)) {
return undefined;
}
Value a2_91685 = TX(9157);
(void)({ const Value t204397 = P15_91683; ({ const Value t204398[] = {a2_91685, TX(1544)}; invoke(t204397, NM(201), SITE(134899), t204398, uint32_t(2)); }); });
(void)({ const Value t204399 = P15_91683; ({ const Value t204400[] = {a2_91685, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t204399, NM(265), SITE(134900), t204400, uint32_t(4)); }); });
(void)({ const Value t204401 = P15_91683; ({ const Value t204402[] = {a2_91685, Value(0.6), TX(2589), Value(0.6)}; invoke(t204401, NM(203), SITE(134901), t204402, uint32_t(4)); }); });
(void)({ const Value t204403 = P15_91683; ({ const Value t204404[] = {TX(9158), Value(4.0), TX(2615), Value(1.0)}; invoke(t204403, NM(203), SITE(134902), t204404, uint32_t(4)); }); });
return undefined;
}
// nose 122632
Value w15465(const Call& c) { (void)c; Value self = c.self;    Value P15_91808 = c[0]; 
(void)({ Value t204986 = get(self, NM(78), SITE(135089)); f4932(P15_91808, t204986, get(self, NM(2588), SITE(135090))); });
return undefined;
}
// first 122677
Value w15471(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91817 = c[0]; 
(void)({ const Value t205021 = P15_91817; ({ const Value t205022[] = {TX(9199), Value(2.6), TX(2632), Value(1.0)}; invoke(t205021, NM(203), SITE(135099), t205022, uint32_t(4)); }); });
(void)({ const Value t205023 = P15_91817; ({ const Value t205024[] = {({ const Value t205025[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx2_4003, undefined, t205025, uint32_t(4)); }), TX(2594)}; invoke(t205023, NM(126), SITE(135100), t205024, uint32_t(2)); }); });
return undefined;
}
// back 122757
Value w15483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91837 = c[0]; 
(void)({ const Value t205115 = P15_91837; ({ const Value t205116[] = {({ const Value t205117[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4003, undefined, t205117, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.12), TX(263), Value(0.1)}), listed({Value(0.5), TX(242), Value(0.12)}), listed({Value(0.9), TX(242), Value(0.04)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t205115, NM(1868), SITE(135127), t205116, uint32_t(4)); }); });
(void)f4930(P15_91837, 121.0, 132.0, 395.0, made(SHAPE(2121), {listed({Value(30.0), Value(74.0)})}));
{ double y_91838 = 150.0;
for (; (y_91838 < 390.0); (void)(y_91838 = (y_91838 + 22.0))) {
(void)({ const Value t205119 = P15_91837; ({ const Value t205120[] = {glue({TX(9148), Value(y_91838), TX(9149), Value((y_91838 - 3.0))}), Value(1.6), TX(2594), Value(0.8)}; invoke(t205119, NM(569), SITE(135128), t205120, uint32_t(4)); }); });
} }
(void)f4931(P15_91837, 128.0, undefined);
(void)({ const Value t205121[] = {P15_91837, Value(138.0)}; call(G.sheets_4080, undefined, t205121, uint32_t(2)); });
(void)({ const Value t205122[] = {P15_91837, Value(118.0), Value(398.6)}; call(G.tops_4082, undefined, t205122, uint32_t(3)); });
return undefined;
}
// over 122818
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91853 = c[0]; Value back5_91854 = c[1]; 
if (!truthy(back5_91854)) {
return undefined;
}
for (Walk t205209(listed({Value(34.0)})); t205209.next();) { Value x_91855 = t205209.now();
{
(void)({ const Value t205210 = P15_91853; ({ const Value t205211[] = {glue({TX(260), x_91855, TX(9207), x_91855, TX(9208)}), Value(3.0), TX(2632), Value(1.0)}; invoke(t205210, NM(569), SITE(135155), t205211, uint32_t(4)); }); });
(void)({ const Value t205212 = P15_91853; ({ const Value t205213[] = {glue({TX(260), add(x_91855, Value(1.0)), TX(9207), add(x_91855, Value(1.0)), TX(9208)}), Value(0.8), TX(242), Value(0.4)}; invoke(t205212, NM(569), SITE(135156), t205213, uint32_t(4)); }); });
}
}
(void)({ const Value t205214 = P15_91853; ({ const Value t205215[] = {({ const Value t205216[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx2_4003, undefined, t205216, uint32_t(5)); }), TX(2632)}; invoke(t205214, NM(201), SITE(135157), t205215, uint32_t(2)); }); });
(void)({ const Value t205217 = P15_91853; ({ const Value t205218[] = {({ const Value t205219[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx2_4003, undefined, t205219, uint32_t(5)); }), TX(2616)}; invoke(t205217, NM(201), SITE(135158), t205218, uint32_t(2)); }); });
for (Walk t205220(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t205220.next();) { const Value t205221 = listOf(t205220.now()); Value dx_91856 = element(t205221, 0.0); Value y_91857 = element(t205221, 1.0); Value c2_91858 = element(t205221, 2.0);
{
for (Walk t205222(listed({add(Value((-52.0)), dx_91856), add(Value(52.0), dx_91856)})); t205222.next();) { Value x_91860 = t205222.now();
{
(void)({ const Value t205223 = P15_91853; ({ const Value t205224[] = {({ const Value t205225[] = {x_91860, add(y_91857, Value(33.0)), Value(32.0)}; call(G.ov2_4004, undefined, t205225, uint32_t(3)); }), Value(2.4), TX(2634), Value(1.0)}; invoke(t205223, NM(203), SITE(135159), t205224, uint32_t(4)); }); });
(void)({ const Value t205226 = P15_91853; ({ const Value t205227[] = {({ const Value t205228[] = {x_91860, add(y_91857, Value(33.0)), Value(29.6)}; call(G.ov2_4004, undefined, t205228, uint32_t(3)); }), Value(0.8), TX(2632), Value(0.7)}; invoke(t205226, NM(203), SITE(135160), t205227, uint32_t(4)); }); });
(void)({ const Value t205229 = P15_91853; ({ const Value t205230[] = {({ const Value t205231[] = {x_91860, add(y_91857, Value(33.0)), Value(2.6)}; call(G.ov2_4004, undefined, t205231, uint32_t(3)); }), TX(2615)}; invoke(t205229, NM(201), SITE(135161), t205230, uint32_t(2)); }); });
{ double i_91861 = 0.0;
for (; (i_91861 < 9.0); (i_91861 = (i_91861 + 1.0))) {
(void)({ const Value t205233 = P15_91853; ({ const Value t205234[] = {glue({TX(260), x_91860, TX(1), add(y_91857, Value(33.0)), TX(241), ({ const Value t205235[] = {add(x_91860, Value((29.0 * std::cos((i_91861 * 0.698)))))}; call(G.N4_4000, undefined, t205235, uint32_t(1)); }), TX(1), ({ const Value t205236[] = {({ Value t205237 = add(y_91857, Value(33.0)); add(t205237, Value((29.0 * std::sin((i_91861 * 0.698))))); })}; call(G.N4_4000, undefined, t205236, uint32_t(1)); })}), Value(0.25), TX(2632), Value(0.5)}; invoke(t205233, NM(203), SITE(135162), t205234, uint32_t(4)); }); });
} }
}
}
Value L3_91859 = Value(function(w15491, "L3", 0, {P15_91853, dx_91856, y_91857, c2_91858}, 2));
(void)({ const Value t205238[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_91859, undefined, t205238, uint32_t(4)); });
(void)({ const Value t205239[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_91859, undefined, t205239, uint32_t(3)); });
(void)({ const Value t205240[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_91859, undefined, t205240, uint32_t(3)); });
(void)({ const Value t205241 = P15_91853; ({ const Value t205242[] = {glue({TX(260), add(Value(33.0), dx_91856), TX(1), add(y_91857, Value(86.0)), TX(241), add(Value(42.0), dx_91856), TX(1), add(y_91857, Value(90.0))}), Value(2.4), TX(2594), Value(1.0)}; invoke(t205241, NM(203), SITE(135163), t205242, uint32_t(4)); }); });
(void)({ const Value t205243 = P15_91853; ({ const Value t205244[] = {({ const Value t205245[] = {add(Value((-31.0)), dx_91856), add(y_91857, Value(78.0)), add(Value((-12.0)), dx_91856), add(y_91857, Value(82.0)), Value(1.6)}; call(G.bx2_4003, undefined, t205245, uint32_t(5)); }), TX(2594)}; invoke(t205243, NM(201), SITE(135164), t205244, uint32_t(2)); }); });
(void)({ const Value t205246 = P15_91853; ({ const Value t205247[] = {glue({TX(260), add(Value((-20.0)), dx_91856), TX(1), add(y_91857, Value(74.0)), TX(241), add(Value((-21.0)), dx_91856), TX(1), add(y_91857, Value(79.0))}), Value(2.2), TX(2632), Value(1.0)}; invoke(t205246, NM(203), SITE(135165), t205247, uint32_t(4)); }); });
(void)({ const Value t205248 = P15_91853; ({ const Value t205249[] = {({ const Value t205250[] = {add(Value((-10.0)), dx_91856), add(y_91857, Value(30.0)), Value(8.0)}; call(G.ov2_4004, undefined, t205250, uint32_t(3)); }), Value(2.0), TX(2615), Value(1.0)}; invoke(t205248, NM(203), SITE(135166), t205249, uint32_t(4)); }); });
}
}
(void)f4949(P15_91853);
return undefined;
}
// first 123072
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91893 = c[0]; Value back5_91894 = c[1]; 
(void)({ const Value t205514 = P15_91893; ({ const Value t205515[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t205514, NM(582), SITE(135249), t205515, uint32_t(3)); }); });
(void)({ const Value t205516 = P15_91893; ({ const Value t205517[] = {({ const Value t205518[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx2_4003, undefined, t205518, uint32_t(5)); }), TX(2632)}; invoke(t205516, NM(126), SITE(135250), t205517, uint32_t(2)); }); });
(void)({ const Value t205519 = P15_91893; ({ const Value t205520[] = {({ const Value t205521[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx2_4003, undefined, t205521, uint32_t(5)); }), TX(2632)}; invoke(t205519, NM(126), SITE(135251), t205520, uint32_t(2)); }); });
(void)({ const Value t205522 = P15_91893; ({ const Value t205523[] = {({ const Value t205524[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4003, undefined, t205524, uint32_t(5)); }), TX(2632)}; invoke(t205522, NM(201), SITE(135252), t205523, uint32_t(2)); }); });
(void)({ const Value t205525 = P15_91893; ({ const Value t205526[] = {({ const Value t205527[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx2_4003, undefined, t205527, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t205525, NM(265), SITE(135253), t205526, uint32_t(4)); }); });
(void)({ const Value t205528 = P15_91893; ({ const Value t205529[] = {({ const Value t205530[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_4002, undefined, t205530, uint32_t(4)); }), TX(2616)}; invoke(t205528, NM(126), SITE(135254), t205529, uint32_t(2)); }); });
(void)({ const Value t205531 = P15_91893; ({ const Value t205532[] = {({ const Value t205533[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx2_4003, undefined, t205533, uint32_t(4)); }), TX(2632)}; invoke(t205531, NM(126), SITE(135255), t205532, uint32_t(2)); }); });
(void)({ const Value t205534 = P15_91893; ({ const Value t205535[] = {TX(9227), Value(0.9), TX(242), Value(0.4)}; invoke(t205534, NM(569), SITE(135256), t205535, uint32_t(4)); }); });
Value t_91895 = ({ const Value t205536[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_4005, undefined, t205536, uint32_t(7)); });
(void)({ const Value t205537 = P15_91893; ({ const Value t205538[] = {t_91895, TX(1456)}; invoke(t205537, NM(201), SITE(135257), t205538, uint32_t(2)); }); });
(void)({ const Value t205539 = P15_91893; ({ const Value t205540[] = {t_91895, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t205539, NM(265), SITE(135258), t205540, uint32_t(4)); }); });
(void)({ const Value t205541 = P15_91893; ({ const Value t205542[] = {t_91895, Value(0.5), TX(2589), Value(0.6)}; invoke(t205541, NM(203), SITE(135259), t205542, uint32_t(4)); }); });
Value c2_91896 = ({ const Value t205543[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_4002, undefined, t205543, uint32_t(4)); });
(void)({ const Value t205544 = P15_91893; ({ const Value t205545[] = {c2_91896, TX(1456)}; invoke(t205544, NM(201), SITE(135260), t205545, uint32_t(2)); }); });
(void)({ const Value t205546 = P15_91893; ({ const Value t205547[] = {c2_91896, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t205546, NM(265), SITE(135261), t205547, uint32_t(4)); }); });
(void)({ const Value t205548 = P15_91893; ({ const Value t205549[] = {c2_91896, Value(0.5), TX(2589), Value(0.6)}; invoke(t205548, NM(203), SITE(135262), t205549, uint32_t(4)); }); });
(void)({ const Value t205550 = P15_91893; ({ const Value t205551[] = {({ const Value t205552[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4005, undefined, t205552, uint32_t(5)); }), G.SKY3_4013, Value(0.85)}; invoke(t205550, NM(201), SITE(135263), t205551, uint32_t(3)); }); });
(void)({ const Value t205553 = P15_91893; ({ const Value t205554[] = {({ const Value t205555[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_4005, undefined, t205555, uint32_t(5)); }), Value(1.2), TX(2594), Value(0.9)}; invoke(t205553, NM(203), SITE(135264), t205554, uint32_t(4)); }); });
if (truthy(back5_91894)) {
{
(void)({ const Value t205556 = P15_91893; ({ const Value t205557[] = {({ const Value t205558[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4003, undefined, t205558, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205556, NM(201), SITE(135265), t205557, uint32_t(2)); }); });
(void)({ const Value t205559 = P15_91893; ({ const Value t205560[] = {({ const Value t205561[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx2_4003, undefined, t205561, uint32_t(5)); }), Value(0.5), TX(242), Value(0.5)}; invoke(t205559, NM(203), SITE(135266), t205560, uint32_t(4)); }); });
}
}
for (Walk t205562(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t205562.next();) { Value x_91897 = t205562.now();
(void)({ const Value t205563 = P15_91893; ({ const Value t205564[] = {glue({TX(260), x_91897, TX(9228), Value((num(x_91897) * 1.3)), TX(9229)}), Value(2.0), TX(2594), Value(1.0)}; invoke(t205563, NM(203), SITE(135267), t205564, uint32_t(4)); }); });
}
return undefined;
}
// rear 123448
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91983 = c[0]; 
(void)({ const Value t206064[] = {P15_91983, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4115, undefined, t206064, uint32_t(4)); });
(void)({ const Value t206065[] = {P15_91983, Value(31.4), Value(113.0)}; call(G.mirrorglass_4116, undefined, t206065, uint32_t(3)); });
(void)({ const Value t206066[] = {P15_91983, Value(22.0), Value(12.0)}; call(G.tyre_4104, undefined, t206066, uint32_t(3)); });
const Value t206068 = ({ const Value t206067[] = {P15_91983}; call(G.clad2_4112, undefined, t206067, uint32_t(1)); }); needObject(t206068); Value sk_91984 = get(t206068, NM(3332), SITE(135454)); Value jac_91985 = get(t206068, NM(586), SITE(135455)); Value legs_91986 = get(t206068, NM(587), SITE(135456)); Value helm_91987 = get(t206068, NM(591), SITE(135457));
(void)({ const Value t206069[] = {P15_91983, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_91984, Value(7.4), sk_91984}; call(G.arm_4108, undefined, t206069, uint32_t(7)); });
(void)({ const Value t206070[] = {P15_91983, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_91986, Value(13.0)}; call(G.leg_4107, undefined, t206070, uint32_t(6)); });
(void)({ const Value t206071[] = {P15_91983, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_91985}; call(G.trunk2_4109, undefined, t206071, uint32_t(6)); });
(void)({ const Value t206072 = P15_91983; ({ const Value t206073[] = {TX(9270), Value(10.4), jac_91985, Value(1.0)}; invoke(t206072, NM(569), SITE(135458), t206073, uint32_t(4)); }); });
(void)({ const Value t206074 = P15_91983; ({ const Value t206075[] = {({ const Value t206076[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov2_4004, undefined, t206076, uint32_t(3)); }), TX(2615)}; invoke(t206074, NM(201), SITE(135459), t206075, uint32_t(2)); }); });
(void)({ const Value t206077 = P15_91983; ({ const Value t206078[] = {({ const Value t206079[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov2_4004, undefined, t206079, uint32_t(3)); }), TX(242)}; invoke(t206077, NM(201), SITE(135460), t206078, uint32_t(2)); }); });
Value b_91988 = ({ const Value t206080[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_4002, undefined, t206080, uint32_t(6)); });
(void)({ const Value t206081 = P15_91983; ({ const Value t206082[] = {b_91988, TX(1544)}; invoke(t206081, NM(201), SITE(135461), t206082, uint32_t(2)); }); });
(void)({ const Value t206083 = P15_91983; ({ const Value t206084[] = {b_91988, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_4011, Value(0.45)}), listed({Value(0.5), G.SH_4011, Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206083, NM(265), SITE(135462), t206084, uint32_t(4)); }); });
(void)({ const Value t206085 = P15_91983; ({ const Value t206086[] = {b_91988, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_4011, Value(0.3)}), listed({Value(0.25), G.SH_4011, Value(0.0)}), listed({Value(0.75), G.SH_4011, Value(0.0)}), listed({Value(1.0), G.SH_4011, Value(0.3)})})}; invoke(t206085, NM(1868), SITE(135463), t206086, uint32_t(4)); }); });
(void)({ const Value t206087 = P15_91983; ({ const Value t206088[] = {b_91988, Value(0.6), TX(2589), Value(0.7)}; invoke(t206087, NM(203), SITE(135464), t206088, uint32_t(4)); }); });
(void)({ const Value t206089 = P15_91983; ({ const Value t206090[] = {({ const Value t206091[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_4002, undefined, t206091, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t206089, NM(201), SITE(135465), t206090, uint32_t(2)); }); });
(void)({ const Value t206092 = P15_91983; ({ const Value t206093[] = {TX(9271), Value(1.8), TX(1523), Value(1.0)}; invoke(t206092, NM(569), SITE(135466), t206093, uint32_t(4)); }); });
(void)({ const Value t206094 = P15_91983; ({ const Value t206095[] = {TX(47), ({ const Value t206096[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_4002, undefined, t206096, uint32_t(4)); })}; invoke(t206094, NM(286), SITE(135467), t206095, uint32_t(2)); }); });
(void)({ const Value t206097 = P15_91983; ({ const Value t206098[] = {TX(1946), ({ const Value t206099[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov2_4004, undefined, t206099, uint32_t(4)); })}; invoke(t206097, NM(286), SITE(135468), t206098, uint32_t(2)); }); });
(void)({ const Value t206100 = P15_91983; ({ const Value t206101[] = {({ const Value t206102[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_4002, undefined, t206102, uint32_t(4)); }), TX(2594)}; invoke(t206100, NM(201), SITE(135469), t206101, uint32_t(2)); }); });
(void)({ const Value t206103 = P15_91983; ({ const Value t206104[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t206103, NM(614), SITE(135470), t206104, uint32_t(4)); }); });
(void)({ const Value t206105[] = {P15_91983, Value(145.0), Value(0.0), sk_91984, helm_91987}; call(G.head4_4113, undefined, t206105, uint32_t(5)); });
(void)f505(P15_91983, get(get(P15_91983, NM(142), SITE(135471)), NM(1855), SITE(135472)), TX(275));
return undefined;
}
// face 123864
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92061 = c[0]; 
(void)({ const Value t206596 = P15_92061; ({ const Value t206597[] = {({ const Value t206598[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4003, undefined, t206598, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206596, NM(201), SITE(135647), t206597, uint32_t(3)); }); });
return undefined;
}
// moontail 124018
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92083 = c[0]; Value w_92084 = c[1]; Value y_92085 = c[2]; 
Value d_92086 = ({ const Value t206718[] = {Value((-num(w_92084))), y_92085, w_92084, add(y_92085, Value(18.0)), Value(3.0)}; call(G.bx2_4003, undefined, t206718, uint32_t(5)); });
(void)({ const Value t206719 = P15_92083; ({ const Value t206720[] = {d_92086, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t206719, NM(201), SITE(135677), t206720, uint32_t(2)); }); });
(void)({ const Value t206721 = P15_92083; ({ const Value t206722[] = {d_92086, y_92085, add(y_92085, Value(18.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t206721, NM(265), SITE(135678), t206722, uint32_t(4)); }); });
(void)({ const Value t206723[] = {P15_92083, TX(47), ({ const Value t206724[] = {Value((num(w_92084) - 42.0)), add(y_92085, Value(5.0)), Value((num(w_92084) - 6.0)), add(y_92085, Value(13.0)), Value(3.0)}; call(G.bx2_4003, undefined, t206724, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206723, uint32_t(3)); });
(void)({ const Value t206725[] = {P15_92083, TX(1946), ({ const Value t206726[] = {Value((num(w_92084) - 54.0)), add(y_92085, Value(5.0)), Value((num(w_92084) - 47.0)), add(y_92085, Value(13.0)), Value(2.0)}; call(G.bx2_4003, undefined, t206726, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206725, uint32_t(3)); });
(void)({ const Value t206727 = P15_92083; ({ const Value t206728[] = {TX(2608), ({ const Value t206729[] = {Value((num(w_92084) - 72.0)), add(y_92085, Value(6.0)), Value((num(w_92084) - 60.0)), add(y_92085, Value(12.0)), Value(2.0)}; call(G.bx2_4003, undefined, t206729, uint32_t(5)); })}; invoke(t206727, NM(286), SITE(135679), t206728, uint32_t(2)); }); });
return undefined;
}
// memo 124545
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value k_92188 = c[0]; Value f3_92189 = c[1]; 
Value v_92190 = ({ const Value t207269 = G.kept11_4130; ({ const Value t207270[] = {k_92188}; invoke(t207269, NM(196), SITE(135834), t207270, uint32_t(1)); }); });
if (!truthy(v_92190)) {
(void)({ const Value t207271 = G.kept11_4130; ({ const Value t207272[] = {k_92188, (v_92190 = call(f3_92189, undefined, nullptr, uint32_t(0)))}; invoke(t207271, NM(199), SITE(135835), t207272, uint32_t(2)); }); });
}
return v_92190;
}
// draw 127683
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93065 = c[0]; 
Value c2_93066 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t213725[] = {P15_93065, Value(5.0)}; call(G.stalks_4173, undefined, t213725, uint32_t(2)); });
for (Walk t213726(listed({Value((-1.0)), Value(1.0)})); t213726.next();) { Value k_93068 = t213726.now();
{
(void)({ const Value t213727[] = {P15_93065, listed({listed({Value((num(k_93068) * 6.0)), Value(1.0)}), listed({Value((num(k_93068) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_93066}; call(G.spoke2_4171, undefined, t213727, uint32_t(5)); });
(void)({ const Value t213728[] = {P15_93065, listed({listed({Value((num(k_93068) * 3.4)), Value((-4.0))}), listed({Value((num(k_93068) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_93066}; call(G.spoke2_4171, undefined, t213728, uint32_t(5)); });
}
}
(void)({ const Value t213729[] = {P15_93065, Value(18.6), Value(3.2), c2_93066}; call(G.rim2_4170, undefined, t213729, uint32_t(4)); });
Value h4_93067 = ({ const Value t213730[] = {TX(10588)}; call(G.half2_4159, undefined, t213730, uint32_t(1)); });
(void)({ const Value t213731 = P15_93065; ({ const Value t213732[] = {h4_93067, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213731, NM(265), SITE(138053), t213732, uint32_t(4)); }); });
(void)({ const Value t213733 = P15_93065; ({ const Value t213734[] = {h4_93067, Value(0.4), TX(242), Value(0.8)}; invoke(t213733, NM(203), SITE(138054), t213734, uint32_t(4)); }); });
(void)({ const Value t213735 = P15_93065; ({ const Value t213736[] = {({ const Value t213737[] = {TX(10589)}; call(G.run4_4162, undefined, t213737, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t213735, NM(569), SITE(138055), t213736, uint32_t(4)); }); });
(void)({ const Value t213738 = P15_93065; ({ const Value t213739[] = {({ const Value t213740[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4163, undefined, t213740, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t213738, NM(203), SITE(138056), t213739, uint32_t(4)); }); });
return undefined;
}
// front 127743
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93072 = c[0]; 
(void)({ const Value t213842 = P15_93072; ({ const Value t213843[] = {({ const Value t213844[] = {TX(10618)}; call(G.half2_4159, undefined, t213844, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2594)})})}; invoke(t213842, NM(265), SITE(138090), t213843, uint32_t(4)); }); });
(void)({ const Value t213845 = P15_93072; ({ const Value t213846[] = {({ const Value t213847[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_4164, undefined, t213847, uint32_t(4)); }), TX(242)}; invoke(t213845, NM(201), SITE(138091), t213846, uint32_t(2)); }); });
(void)({ const Value t213848 = P15_93072; ({ const Value t213849[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t213848, NM(582), SITE(138092), t213849, uint32_t(3)); }); });
(void)({ const Value t213850[] = {P15_93072, ({ const Value t213851[] = {G.E58f_4197}; call(G.half2_4159, undefined, t213851, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_4166, undefined, t213850, uint32_t(6)); });
(void)({ const Value t213852[] = {P15_93072, ({ const Value t213853[] = {TX(10619)}; call(G.half2_4159, undefined, t213853, uint32_t(1)); }), ({ const Value t213854[] = {TX(10620)}; call(G.half2_4159, undefined, t213854, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_4168, undefined, t213852, uint32_t(5)); });
(void)({ const Value t213855 = P15_93072; ({ const Value t213856[] = {({ const Value t213857[] = {TX(10621)}; call(G.shut_4161, undefined, t213857, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t213855, NM(126), SITE(138093), t213856, uint32_t(3)); }); });
(void)({ const Value t213858 = P15_93072; ({ const Value t213859[] = {({ const Value t213860[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_4164, undefined, t213860, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t213858, NM(201), SITE(138094), t213859, uint32_t(3)); }); });
(void)({ const Value t213861 = P15_93072; ({ const Value t213862[] = {({ const Value t213863[] = {TX(10622)}; call(G.run4_4162, undefined, t213863, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213861, NM(203), SITE(138095), t213862, uint32_t(4)); }); });
(void)({ const Value t213864 = P15_93072; ({ const Value t213865[] = {({ const Value t213866[] = {TX(10623)}; call(G.run4_4162, undefined, t213866, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t213864, NM(203), SITE(138096), t213865, uint32_t(4)); }); });
(void)({ const Value t213867 = P15_93072; ({ const Value t213868[] = {({ const Value t213869[] = {TX(10624)}; call(G.half2_4159, undefined, t213869, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1456), Value(0.3)}), listed({Value(0.6), TX(1456), Value(0.16)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t213867, NM(265), SITE(138097), t213868, uint32_t(4)); }); });
(void)({ const Value t213870 = P15_93072; ({ const Value t213871[] = {({ const Value t213872[] = {TX(10625)}; call(G.run4_4162, undefined, t213872, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t213870, NM(569), SITE(138098), t213871, uint32_t(4)); }); });
(void)({ const Value t213873 = P15_93072; ({ const Value t213874[] = {({ const Value t213875[] = {TX(10626)}; call(G.shut_4161, undefined, t213875, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1456), Value(0.02)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t213873, NM(1869), SITE(138099), t213874, uint32_t(4)); }); });
(void)({ const Value t213876 = P15_93072; ({ const Value t213877[] = {({ const Value t213878[] = {TX(10627)}; call(G.arch2_4160, undefined, t213878, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.7)}; invoke(t213876, NM(203), SITE(138100), t213877, uint32_t(4)); }); });
(void)({ const Value t213879 = P15_93072; ({ const Value t213880[] = {({ const Value t213881[] = {TX(10628)}; call(G.half2_4159, undefined, t213881, uint32_t(1)); }), TX(242)}; invoke(t213879, NM(201), SITE(138101), t213880, uint32_t(2)); }); });
for (Walk t213882(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t213882.next();) { Value y_93073 = t213882.now();
(void)({ const Value t213883 = P15_93072; ({ const Value t213884[] = {({ const Value t213885[] = {glue({TX(9609), y_93073, TX(9388), Value((36.0 + ((num(y_93073) - 56.0) * 0.2))), TX(1), y_93073, TX(9388), Value((36.2 + ((num(y_93073) - 56.0) * 0.2))), TX(1), add(y_93073, Value(1.7)), TX(9610), add(y_93073, Value(1.7)), TX(1497)})}; call(G.half2_4159, undefined, t213885, uint32_t(1)); }), y_93073, add(y_93073, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t213883, NM(265), SITE(138102), t213884, uint32_t(4)); }); });
}
(void)({ const Value t213886 = P15_93072; ({ const Value t213887[] = {({ const Value t213888[] = {TX(10629)}; call(G.shut_4161, undefined, t213888, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t213886, NM(126), SITE(138103), t213887, uint32_t(3)); }); });
(void)({ const Value t213889 = P15_93072; ({ const Value t213890[] = {TX(212), ({ const Value t213891[] = {TX(10630)}; call(G.shut_4161, undefined, t213891, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t213889, NM(286), SITE(138104), t213890, uint32_t(3)); }); });
(void)({ const Value t213892 = P15_93072; ({ const Value t213893[] = {({ const Value t213894[] = {TX(10630)}; call(G.shut_4161, undefined, t213894, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t213892, NM(1869), SITE(138105), t213893, uint32_t(4)); }); });
for (Walk t213895(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t213895.next();) { Value x_93074 = t213895.now();
(void)({ const Value t213896 = P15_93072; ({ const Value t213897[] = {glue({TX(260), x_93074, TX(10631)}), Value(0.25), TX(2594), Value(0.45)}; invoke(t213896, NM(569), SITE(138106), t213897, uint32_t(4)); }); });
}
(void)({ const Value t213898 = P15_93072; ({ const Value t213899[] = {({ const Value t213900[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov3_4163, undefined, t213900, uint32_t(3)); }), Value(0.35), TX(2594), Value(0.4)}; invoke(t213898, NM(569), SITE(138107), t213899, uint32_t(4)); }); });
(void)({ const Value t213901 = P15_93072; ({ const Value t213902[] = {TX(1946), ({ const Value t213903[] = {TX(10632)}; call(G.shut_4161, undefined, t213903, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t213901, NM(286), SITE(138108), t213902, uint32_t(3)); }); });
(void)({ const Value t213904 = P15_93072; ({ const Value t213905[] = {({ const Value t213906[] = {TX(10633)}; call(G.shut_4161, undefined, t213906, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t213904, NM(126), SITE(138109), t213905, uint32_t(2)); }); });
(void)({ const Value t213907 = P15_93072; ({ const Value t213908[] = {({ const Value t213909[] = {TX(10634)}; call(G.half2_4159, undefined, t213909, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t213907, NM(265), SITE(138110), t213908, uint32_t(4)); }); });
(void)({ const Value t213910 = P15_93072; ({ const Value t213911[] = {({ const Value t213912[] = {TX(10635)}; call(G.arch2_4160, undefined, t213912, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t213910, NM(203), SITE(138111), t213911, uint32_t(4)); }); });
(void)({ const Value t213913 = P15_93072; ({ const Value t213914[] = {({ const Value t213915[] = {TX(10636)}; call(G.arch2_4160, undefined, t213915, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t213913, NM(203), SITE(138112), t213914, uint32_t(4)); }); });
(void)({ const Value t213916 = P15_93072; ({ const Value t213917[] = {({ const Value t213918[] = {TX(10637)}; call(G.half2_4159, undefined, t213918, uint32_t(1)); }), TX(242)}; invoke(t213916, NM(201), SITE(138113), t213917, uint32_t(2)); }); });
for (Walk t213919(listed({Value(37.0), Value(39.6)})); t213919.next();) { Value y_93075 = t213919.now();
(void)({ const Value t213920 = P15_93072; ({ const Value t213921[] = {glue({TX(10638), y_93075, TX(10639)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t213920, NM(203), SITE(138114), t213921, uint32_t(4)); }); });
}
(void)({ const Value t213922 = P15_93072; ({ const Value t213923[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t213922, NM(614), SITE(138115), t213923, uint32_t(4)); }); });
(void)({ const Value t213924 = P15_93072; ({ const Value t213925[] = {({ const Value t213926[] = {TX(10640)}; call(G.half2_4159, undefined, t213926, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1456), Value(0.16)}), listed({Value(0.5), TX(1857), Value(0.1)}), listed({Value(1.0), TX(1857), Value(0.5)})})}; invoke(t213924, NM(265), SITE(138116), t213925, uint32_t(4)); }); });
(void)({ const Value t213927 = P15_93072; ({ const Value t213928[] = {({ const Value t213929[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_4164, undefined, t213929, uint32_t(5)); }), TX(242)}; invoke(t213927, NM(126), SITE(138117), t213928, uint32_t(2)); }); });
(void)({ const Value t213930 = P15_93072; ({ const Value t213931[] = {({ const Value t213932[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4164, undefined, t213932, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t213930, NM(126), SITE(138118), t213931, uint32_t(2)); }); });
(void)({ const Value t213933 = P15_93072; ({ const Value t213934[] = {({ const Value t213935[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4164, undefined, t213935, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t213933, NM(1869), SITE(138119), t213934, uint32_t(4)); }); });
for (Walk t213936(listed({Value(52.0), Value(56.0), Value(60.0)})); t213936.next();) { Value x_93076 = t213936.now();
(void)({ const Value t213937 = P15_93072; ({ const Value t213938[] = {glue({TX(260), x_93076, TX(10641)}), Value(0.25), TX(2594), Value(0.5)}; invoke(t213937, NM(569), SITE(138120), t213938, uint32_t(4)); }); });
}
(void)({ const Value t213939 = P15_93072; ({ const Value t213940[] = {({ const Value t213941[] = {TX(10642)}; call(G.run4_4162, undefined, t213941, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t213939, NM(569), SITE(138121), t213940, uint32_t(4)); }); });
return undefined;
}
// function 128039
Value w15774(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93115 = c.fn->held_()[0];   
(void)({ const Value t214510[] = {P15_93115, ({ const Value t214511[] = {G.U60f_4204}; call(G.half2_4159, undefined, t214511, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_4166, undefined, t214510, uint32_t(6)); });
(void)({ const Value t214512[] = {P15_93115, ({ const Value t214513[] = {TX(10760)}; call(G.half2_4159, undefined, t214513, uint32_t(1)); }), ({ const Value t214514[] = {TX(10761)}; call(G.half2_4159, undefined, t214514, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_4168, undefined, t214512, uint32_t(5)); });
(void)({ const Value t214515 = P15_93115; ({ const Value t214516[] = {({ const Value t214517[] = {TX(10762)}; call(G.shut_4161, undefined, t214517, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t214515, NM(126), SITE(138308), t214516, uint32_t(3)); }); });
(void)({ const Value t214518 = P15_93115; ({ const Value t214519[] = {({ const Value t214520[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_4164, undefined, t214520, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t214518, NM(201), SITE(138309), t214519, uint32_t(3)); }); });
(void)({ const Value t214521 = P15_93115; ({ const Value t214522[] = {({ const Value t214523[] = {TX(10763)}; call(G.run4_4162, undefined, t214523, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214521, NM(203), SITE(138310), t214522, uint32_t(4)); }); });
(void)({ const Value t214524 = P15_93115; ({ const Value t214525[] = {({ const Value t214526[] = {TX(10764)}; call(G.run4_4162, undefined, t214526, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214524, NM(203), SITE(138311), t214525, uint32_t(4)); }); });
(void)({ const Value t214527 = P15_93115; ({ const Value t214528[] = {({ const Value t214529[] = {TX(10765)}; call(G.half2_4159, undefined, t214529, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1456), Value(0.46)}), listed({Value(0.5), TX(1456), Value(0.24)}), listed({Value(1.0), TX(1517), Value(0.08)})})}; invoke(t214527, NM(265), SITE(138312), t214528, uint32_t(4)); }); });
(void)({ const Value t214530 = P15_93115; ({ const Value t214531[] = {({ const Value t214532[] = {TX(10766)}; call(G.run4_4162, undefined, t214532, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.75)}; invoke(t214530, NM(569), SITE(138313), t214531, uint32_t(4)); }); });
(void)({ const Value t214533 = P15_93115; ({ const Value t214534[] = {({ const Value t214535[] = {TX(10767)}; call(G.run4_4162, undefined, t214535, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.42)}; invoke(t214533, NM(569), SITE(138314), t214534, uint32_t(4)); }); });
(void)({ const Value t214536 = P15_93115; ({ const Value t214537[] = {({ const Value t214538[] = {TX(10768)}; call(G.shut_4161, undefined, t214538, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.34)})})}; invoke(t214536, NM(1869), SITE(138315), t214537, uint32_t(4)); }); });
(void)({ const Value t214539 = P15_93115; ({ const Value t214540[] = {({ const Value t214541[] = {TX(10769)}; call(G.shut_4161, undefined, t214541, uint32_t(1)); }), TX(242)}; invoke(t214539, NM(126), SITE(138316), t214540, uint32_t(2)); }); });
(void)({ const Value t214542 = P15_93115; ({ const Value t214543[] = {({ const Value t214544[] = {TX(10770)}; call(G.half2_4159, undefined, t214544, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214542, NM(201), SITE(138317), t214543, uint32_t(2)); }); });
for (Walk t214545(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t214545.next();) { Value y_93116 = t214545.now();
(void)({ const Value t214546 = P15_93115; ({ const Value t214547[] = {glue({TX(10771), y_93116, TX(10772)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t214546, NM(203), SITE(138318), t214547, uint32_t(4)); }); });
}
(void)({ const Value t214548 = P15_93115; ({ const Value t214549[] = {TX(212), ({ const Value t214550[] = {TX(10773)}; call(G.shut_4161, undefined, t214550, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t214548, NM(286), SITE(138319), t214549, uint32_t(3)); }); });
(void)({ const Value t214551 = P15_93115; ({ const Value t214552[] = {TX(1946), ({ const Value t214553[] = {TX(10774)}; call(G.shut_4161, undefined, t214553, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214551, NM(286), SITE(138320), t214552, uint32_t(3)); }); });
for (Walk t214554(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t214554.next();) { const Value t214555 = listOf(t214554.now()); Value x_93117 = element(t214555, 0.0); Value r_93118 = element(t214555, 1.0);
{
(void)({ const Value t214556 = P15_93115; ({ const Value t214557[] = {({ const Value t214558[] = {x_93117, Value(61.0), r_93118}; call(G.ov3_4163, undefined, t214558, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t214556, NM(126), SITE(138321), t214557, uint32_t(2)); }); });
(void)({ const Value t214559 = P15_93115; ({ const Value t214560[] = {({ const Value t214561[] = {x_93117, Value(61.0), Value((num(r_93118) * 0.6))}; call(G.ov3_4163, undefined, t214561, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t214559, NM(126), SITE(138322), t214560, uint32_t(3)); }); });
(void)({ const Value t214562 = P15_93115; ({ const Value t214563[] = {({ const Value t214564[] = {x_93117, Value(61.0), r_93118}; call(G.ov3_4163, undefined, t214564, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t214562, NM(569), SITE(138323), t214563, uint32_t(4)); }); });
}
}
(void)({ const Value t214565 = P15_93115; ({ const Value t214566[] = {({ const Value t214567[] = {TX(10775)}; call(G.shut_4161, undefined, t214567, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t214565, NM(1869), SITE(138324), t214566, uint32_t(4)); }); });
(void)({ const Value t214568 = P15_93115; ({ const Value t214569[] = {({ const Value t214570[] = {TX(10776)}; call(G.half2_4159, undefined, t214570, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t214568, NM(265), SITE(138325), t214569, uint32_t(4)); }); });
(void)({ const Value t214571 = P15_93115; ({ const Value t214572[] = {({ const Value t214573[] = {TX(10777)}; call(G.arch2_4160, undefined, t214573, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t214571, NM(203), SITE(138326), t214572, uint32_t(4)); }); });
(void)({ const Value t214574 = P15_93115; ({ const Value t214575[] = {({ const Value t214576[] = {TX(10778)}; call(G.arch2_4160, undefined, t214576, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.45)}; invoke(t214574, NM(203), SITE(138327), t214575, uint32_t(4)); }); });
return undefined;
}
// pane7 130721
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93748 = c[0]; Value frame5_93749 = c[1]; Value glass3_93750 = c[2]; Value y02_93751 = c[3]; Value y12_93752 = c[4]; Value seats2_93753 = c[5]; 
(void)({ const Value t219242 = P15_93748; ({ const Value t219243[] = {frame5_93749, TX(242)}; invoke(t219242, NM(201), SITE(140064), t219243, uint32_t(2)); }); });
(void)({ const Value t219244 = P15_93748; ({ const Value t219245[] = {glass3_93750, y02_93751, y12_93752, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t219244, NM(265), SITE(140065), t219245, uint32_t(4)); }); });
for (Walk t219246(({ const Value t219248 = seats2_93753; truthy(t219248) ? t219248 : Value(array()); })); t219246.next();) { const Value t219247 = listOf(t219246.now()); Value x_93754 = element(t219247, 0.0); Value y_93755 = element(t219247, 1.0); Value w_93756 = element(t219247, 2.0); Value h4_93757 = element(t219247, 3.0);
(void)({ const Value t219249 = P15_93748; ({ const Value t219250[] = {({ const Value t219251[] = {x_93754, y_93755, w_93756, h4_93757, Value(3.0)}; call(G.rr_4244, undefined, t219251, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t219249, NM(126), SITE(140066), t219250, uint32_t(3)); }); });
}
return undefined;
}
// rear 131254
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93883 = c[0]; 
(void)({ const Value t220190 = P15_93883; ({ const Value t220191[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t220190, NM(582), SITE(140429), t220191, uint32_t(3)); }); });
(void)({ const Value t220192 = P15_93883; ({ const Value t220193[] = {TX(11890), TX(242)}; invoke(t220192, NM(201), SITE(140430), t220193, uint32_t(2)); }); });
(void)({ const Value t220194[] = {P15_93883, ({ const Value t220195[] = {G.S27_4263}; call(G.hull5_4242, undefined, t220195, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(2145), {Value(0.45), Value(0.4)})}; call(G.shell3_4246, undefined, t220194, uint32_t(5)); });
(void)({ const Value t220196[] = {P15_93883, ({ const Value t220197[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4242, undefined, t220197, uint32_t(1)); }), ({ const Value t220198[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_4242, undefined, t220198, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_4247, undefined, t220196, uint32_t(6)); });
(void)({ const Value t220199 = P15_93883; ({ const Value t220200[] = {({ const Value t220201[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_4242, undefined, t220201, uint32_t(1)); }), Value(0.8), TX(1523), Value(0.85)}; invoke(t220199, NM(203), SITE(140431), t220200, uint32_t(4)); }); });
(void)({ const Value t220202 = P15_93883; ({ const Value t220203[] = {({ const Value t220204[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_4242, undefined, t220204, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.45)})})}; invoke(t220202, NM(265), SITE(140432), t220203, uint32_t(4)); }); });
(void)({ const Value t220205 = P15_93883; ({ const Value t220206[] = {({ const Value t220207[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_4242, undefined, t220207, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.7)}; invoke(t220205, NM(203), SITE(140433), t220206, uint32_t(4)); }); });
(void)({ const Value t220208 = P15_93883; ({ const Value t220209[] = {TX(11891), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t220208, NM(1869), SITE(140434), t220209, uint32_t(4)); }); });
(void)({ const Value t220210 = P15_93883; ({ const Value t220211[] = {({ const Value t220212[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_4245, undefined, t220212, uint32_t(4)); }), TX(242)}; invoke(t220210, NM(201), SITE(140435), t220211, uint32_t(2)); }); });
(void)({ const Value t220213 = P15_93883; ({ const Value t220214[] = {({ const Value t220215[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4245, undefined, t220215, uint32_t(4)); }), TX(1523)}; invoke(t220213, NM(201), SITE(140436), t220214, uint32_t(2)); }); });
(void)({ const Value t220216 = P15_93883; ({ const Value t220217[] = {({ const Value t220218[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_4245, undefined, t220218, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2615)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t220216, NM(265), SITE(140437), t220217, uint32_t(4)); }); });
(void)({ const Value t220219 = P15_93883; ({ const Value t220220[] = {({ const Value t220221[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_4244, undefined, t220221, uint32_t(5)); }), TX(1523)}; invoke(t220219, NM(201), SITE(140438), t220220, uint32_t(2)); }); });
(void)({ const Value t220222[] = {P15_93883, TX(11892), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1857), Value(0.0)}), listed({Value(0.45), TX(1857), Value(0.45)}), listed({Value(1.0), TX(1857), Value(0.75)})})}; call(G.side4_4250, undefined, t220222, uint32_t(5)); });
Value T5_93884 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_93885 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t220223 = P15_93883; ({ const Value t220224[] = {({ const Value t220225[] = {T5_93884}; call(G.hull5_4242, undefined, t220225, uint32_t(1)); }), TX(1544)}; invoke(t220223, NM(201), SITE(140439), t220224, uint32_t(2)); }); });
(void)({ const Value t220226 = P15_93883; ({ const Value t220227[] = {({ const Value t220228[] = {T5_93884}; call(G.hull5_4242, undefined, t220228, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1517), Value(0.6)}), listed({Value(0.25), TX(1544), Value(0.0)}), listed({Value(0.8), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.75)})})}; invoke(t220226, NM(265), SITE(140440), t220227, uint32_t(4)); }); });
(void)({ const Value t220229 = P15_93883; ({ const Value t220230[] = {({ const Value t220231[] = {T5_93884}; call(G.hull5_4242, undefined, t220231, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.45)}; invoke(t220229, NM(203), SITE(140441), t220230, uint32_t(4)); }); });
(void)({ const Value t220232 = P15_93883; ({ const Value t220233[] = {({ const Value t220234[] = {I2_93885}; call(G.hull5_4242, undefined, t220234, uint32_t(1)); }), TX(1517)}; invoke(t220232, NM(201), SITE(140442), t220233, uint32_t(2)); }); });
(void)({ const Value t220235 = P15_93883; ({ const Value t220236[] = {({ const Value t220237[] = {I2_93885}; call(G.hull5_4242, undefined, t220237, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1544), Value(0.9)}), listed({Value(0.6), TX(1517), Value(0.3)}), listed({Value(0.86), TX(1857), Value(0.55)}), listed({Value(1.0), TX(1857), Value(0.95)})})}; invoke(t220235, NM(265), SITE(140443), t220236, uint32_t(4)); }); });
(void)({ const Value t220238 = P15_93883; ({ const Value t220239[] = {({ const Value t220240[] = {I2_93885}; call(G.hull5_4242, undefined, t220240, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.65)}; invoke(t220238, NM(203), SITE(140444), t220239, uint32_t(4)); }); });
for (Walk t220241(listed({Value(51.6)})); t220241.next();) { Value x_93886 = t220241.now();
{
(void)({ const Value t220242 = P15_93883; ({ const Value t220243[] = {({ const Value t220244[] = {x_93886, Value(65.6), Value(4.3)}; call(G.el_4245, undefined, t220244, uint32_t(3)); }), TX(242)}; invoke(t220242, NM(126), SITE(140445), t220243, uint32_t(2)); }); });
(void)({ const Value t220245 = P15_93883; ({ const Value t220246[] = {({ const Value t220247[] = {x_93886, Value(65.6), Value(4.0)}; call(G.el_4245, undefined, t220247, uint32_t(3)); }), TX(1523)}; invoke(t220245, NM(126), SITE(140446), t220246, uint32_t(2)); }); });
(void)({ const Value t220248 = P15_93883; ({ const Value t220249[] = {TX(1946), ({ const Value t220250[] = {x_93886, Value(65.6), Value(3.2)}; call(G.el_4245, undefined, t220250, uint32_t(3)); })}; invoke(t220248, NM(286), SITE(140447), t220249, uint32_t(2)); }); });
(void)({ const Value t220251 = P15_93883; ({ const Value t220252[] = {({ const Value t220253[] = {x_93886, Value(57.0), Value(4.3)}; call(G.el_4245, undefined, t220253, uint32_t(3)); }), TX(242)}; invoke(t220251, NM(126), SITE(140448), t220252, uint32_t(2)); }); });
(void)({ const Value t220254 = P15_93883; ({ const Value t220255[] = {({ const Value t220256[] = {x_93886, Value(57.0), Value(4.0)}; call(G.el_4245, undefined, t220256, uint32_t(3)); }), TX(1523)}; invoke(t220254, NM(126), SITE(140449), t220255, uint32_t(2)); }); });
(void)({ const Value t220257 = P15_93883; ({ const Value t220258[] = {TX(47), ({ const Value t220259[] = {x_93886, Value(57.0), Value(3.4)}; call(G.el_4245, undefined, t220259, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t220257, NM(286), SITE(140450), t220258, uint32_t(3)); }); });
for (Walk t220260(listed({Value(57.0), Value(65.6)})); t220260.next();) { Value y_93887 = t220260.now();
{
(void)({ const Value t220261 = P15_93883; ({ const Value t220262[] = {({ const Value t220263[] = {x_93886, y_93887, Value(1.9)}; call(G.el_4245, undefined, t220263, uint32_t(3)); }), Value(0.3), TX(242), Value(0.4)}; invoke(t220261, NM(569), SITE(140451), t220262, uint32_t(4)); }); });
(void)({ const Value t220264 = P15_93883; ({ const Value t220265[] = {glue({TX(260), Value((num(x_93886) - 2.0)), TX(1), add(y_93887, Value(1.0)), TX(261), Value((num(x_93886) - 1.0)), TX(1), add(y_93887, Value(2.6)), TX(231), add(x_93886, Value(1.0)), TX(1), add(y_93887, Value(2.4)), TX(261), Value((num(x_93886) - 0.6)), TX(1), add(y_93887, Value(1.6)), TX(231), Value((num(x_93886) - 2.0)), TX(1), add(y_93887, Value(1.0)), TX(262)}), TX(263), Value(0.5)}; invoke(t220264, NM(126), SITE(140452), t220265, uint32_t(3)); }); });
}
}
(void)({ const Value t220266 = P15_93883; ({ const Value t220267[] = {({ const Value t220268[] = {Value((num(x_93886) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_4244, undefined, t220268, uint32_t(5)); }), TX(1523)}; invoke(t220266, NM(126), SITE(140453), t220267, uint32_t(2)); }); });
(void)({ const Value t220269 = P15_93883; ({ const Value t220270[] = {({ const Value t220271[] = {Value((num(x_93886) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_4244, undefined, t220271, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t220269, NM(126), SITE(140454), t220270, uint32_t(2)); }); });
}
}
(void)({ const Value t220272 = P15_93883; ({ const Value t220273[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t220272, NM(614), SITE(140455), t220273, uint32_t(4)); }); });
(void)({ const Value t220274 = P15_93883; ({ const Value t220275[] = {({ const Value t220276[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_4245, undefined, t220276, uint32_t(3)); }), TX(2615)}; invoke(t220274, NM(126), SITE(140456), t220275, uint32_t(2)); }); });
(void)({ const Value t220277 = P15_93883; ({ const Value t220278[] = {({ const Value t220279[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_4245, undefined, t220279, uint32_t(3)); }), TX(263), Value(0.8)}; invoke(t220277, NM(126), SITE(140457), t220278, uint32_t(3)); }); });
(void)({ const Value t220280 = P15_93883; ({ const Value t220281[] = {TX(11893), TX(242)}; invoke(t220280, NM(201), SITE(140458), t220281, uint32_t(2)); }); });
for (Walk t220282(listed({Value(41.0), Value(48.6)})); t220282.next();) { Value x_93888 = t220282.now();
{
(void)({ const Value t220283 = P15_93883; ({ const Value t220284[] = {x_93888, Value(27.4), Value(4.1)}; invoke(t220283, NM(786), SITE(140459), t220284, uint32_t(3)); }); });
}
}
(void)({ const Value t220285 = P15_93883; ({ const Value t220286[] = {({ const Value t220287[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_4245, undefined, t220287, uint32_t(3)); }), Value(0.9), TX(2615), Value(1.0)}; invoke(t220285, NM(203), SITE(140460), t220286, uint32_t(4)); }); });
return undefined;
}
// rear 133009
Value w15992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94350 = c[0]; 
Value D10_94351 = ({ const Value t223149[] = {G.B38_4289}; call(G.sym_4210, undefined, t223149, uint32_t(1)); });
(void)({ const Value t223150 = P15_94350; ({ const Value t223151[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t223150, NM(582), SITE(141578), t223151, uint32_t(3)); }); });
(void)({ const Value t223152[] = {P15_94350, Value(106.0), Value(14.0), Value(40.0)}; call(G.under9_4216, undefined, t223152, uint32_t(4)); });
for (Walk t223153(listed({Value((-11.0)), Value(11.0)})); t223153.next();) { Value x_94358 = t223153.now();
{
(void)({ const Value t223154 = P15_94350; ({ const Value t223155[] = {({ const Value t223156[] = {x_94358, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_4213, undefined, t223156, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t223154, NM(265), SITE(141579), t223155, uint32_t(4)); }); });
}
}
(void)({ const Value t223157 = P15_94350; ({ const Value t223158[] = {D10_94351}; invoke(t223157, NM(201), SITE(141580), t223158, uint32_t(1)); }); });
(void)({ const Value t223159[] = {P15_94350, D10_94351, Value(82.8), Value(30.0), Value(122.2)}; call(G.round12_4214, undefined, t223159, uint32_t(5)); });
(void)({ const Value t223160[] = {P15_94350, D10_94351, Value(62.0), Value(74.0), Value(84.0), TX(1456), Value(0.34)}; call(G.band6_4215, undefined, t223160, uint32_t(7)); });
(void)({ const Value t223161 = P15_94350; ({ const Value t223162[] = {TX(12469), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.6), TX(1517), Value(0.34)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t223161, NM(1869), SITE(141581), t223162, uint32_t(4)); }); });
(void)({ const Value t223163 = P15_94350; ({ const Value t223164[] = {TX(12470), Value(0.5), TX(1517), Value(0.5)}; invoke(t223163, NM(569), SITE(141582), t223164, uint32_t(4)); }); });
(void)({ const Value t223165 = P15_94350; ({ const Value t223166[] = {TX(12471), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t223165, NM(126), SITE(141583), t223166, uint32_t(2)); }); });
(void)({ const Value t223167 = P15_94350; ({ const Value t223168[] = {TX(12472), Value(0.7), TX(1523), Value(0.95)}; invoke(t223167, NM(569), SITE(141584), t223168, uint32_t(4)); }); });
Value K_94352 = TX(12473);
(void)({ const Value t223169 = P15_94350; ({ const Value t223170[] = {({ const Value t223171[] = {K_94352}; call(G.sym_4210, undefined, t223171, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1456), Value(0.34)}), listed({Value(0.4), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t223169, NM(265), SITE(141585), t223170, uint32_t(4)); }); });
(void)({ const Value t223172 = P15_94350; ({ const Value t223173[] = {({ const Value t223174[] = {K_94352}; call(G.sym_4210, undefined, t223174, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t223172, NM(203), SITE(141586), t223173, uint32_t(4)); }); });
Value W9_94353 = ({ const Value t223175[] = {TX(12474)}; call(G.sym_4210, undefined, t223175, uint32_t(1)); }); Value V4_94354 = ({ const Value t223176[] = {TX(12475)}; call(G.sym_4210, undefined, t223176, uint32_t(1)); });
(void)({ const Value t223177[] = {P15_94350, W9_94353, V4_94354, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_4217, undefined, t223177, uint32_t(6)); });
(void)({ const Value t223178 = P15_94350; ({ const Value t223179[] = {W9_94353, Value(0.9), TX(1523), Value(0.95)}; invoke(t223178, NM(203), SITE(141587), t223179, uint32_t(4)); }); });
(void)({ const Value t223180 = P15_94350; ({ const Value t223181[] = {W9_94353, Value(0.25), TX(2589), Value(0.5)}; invoke(t223180, NM(203), SITE(141588), t223181, uint32_t(4)); }); });
for (Walk t223182(listed({Value((-10.0)), Value(10.0)})); t223182.next();) { Value x_94359 = t223182.now();
(void)({ const Value t223183 = P15_94350; ({ const Value t223184[] = {({ const Value t223185[] = {x_94359, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_4213, undefined, t223185, uint32_t(5)); }), TX(1523), Value((less(x_94359, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t223183, NM(201), SITE(141589), t223184, uint32_t(3)); }); });
}
Value R4_94355 = TX(12476);
(void)({ const Value t223186 = P15_94350; ({ const Value t223187[] = {R4_94355, TX(242)}; invoke(t223186, NM(201), SITE(141590), t223187, uint32_t(2)); }); });
(void)({ const Value t223188 = P15_94350; ({ const Value t223189[] = {R4_94355, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1544), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t223188, NM(265), SITE(141591), t223189, uint32_t(4)); }); });
(void)({ const Value t223190 = P15_94350; ({ const Value t223191[] = {R4_94355, Value(0.4), TX(2589), Value(0.7)}; invoke(t223190, NM(203), SITE(141592), t223191, uint32_t(4)); }); });
(void)({ const Value t223192 = P15_94350; ({ const Value t223193[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t223192, NM(614), SITE(141593), t223193, uint32_t(4)); }); });
(void)({ const Value t223194 = P15_94350; ({ const Value t223195[] = {({ const Value t223196[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_4213, undefined, t223196, uint32_t(5)); }), TX(1523)}; invoke(t223194, NM(201), SITE(141594), t223195, uint32_t(2)); }); });
(void)({ const Value t223197 = P15_94350; ({ const Value t223198[] = {TX(2608), ({ const Value t223199[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_4213, undefined, t223199, uint32_t(5)); })}; invoke(t223197, NM(286), SITE(141595), t223198, uint32_t(2)); }); });
Value L3_94356 = TX(12477);
(void)({ const Value t223200 = P15_94350; ({ const Value t223201[] = {L3_94356, TX(1523)}; invoke(t223200, NM(126), SITE(141596), t223201, uint32_t(2)); }); });
(void)({ const Value t223202 = P15_94350; ({ const Value t223203[] = {L3_94356, Value(0.4), TX(2589), Value(0.75)}; invoke(t223202, NM(569), SITE(141597), t223203, uint32_t(4)); }); });
(void)({ const Value t223204 = P15_94350; ({ const Value t223205[] = {TX(47), TX(12478), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t223204, NM(286), SITE(141598), t223205, uint32_t(3)); }); });
(void)({ const Value t223206 = P15_94350; ({ const Value t223207[] = {TX(1946), TX(12479), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t223206, NM(286), SITE(141599), t223207, uint32_t(3)); }); });
(void)({ const Value t223208 = P15_94350; ({ const Value t223209[] = {({ const Value t223210[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4212, undefined, t223210, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t223208, NM(126), SITE(141600), t223209, uint32_t(2)); }); });
(void)({ const Value t223211 = P15_94350; ({ const Value t223212[] = {({ const Value t223213[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_4212, undefined, t223213, uint32_t(3)); }), Value(0.3), TX(2616), Value(0.8)}; invoke(t223211, NM(569), SITE(141601), t223212, uint32_t(4)); }); });
(void)({ const Value t223214 = P15_94350; ({ const Value t223215[] = {({ const Value t223216[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_4212, undefined, t223216, uint32_t(4)); }), TX(263), Value(0.4)}; invoke(t223214, NM(126), SITE(141602), t223215, uint32_t(3)); }); });
{ double x_94360 = 44.0;
for (; (x_94360 < 63.0); (void)(x_94360 = (x_94360 + 1.5))) {
(void)({ const Value t223218 = P15_94350; ({ const Value t223219[] = {glue({TX(260), Value(x_94360), TX(12480), Value(x_94360), TX(12242)}), Value(0.18), TX(242), Value(0.3)}; invoke(t223218, NM(569), SITE(141603), t223219, uint32_t(4)); }); });
} }
Value U2_94357 = TX(12481);
(void)({ const Value t223220 = P15_94350; ({ const Value t223221[] = {U2_94357, TX(1523)}; invoke(t223220, NM(126), SITE(141604), t223221, uint32_t(2)); }); });
(void)({ const Value t223222 = P15_94350; ({ const Value t223223[] = {U2_94357, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2589), Value(0.7)}), listed({Value(0.3), TX(2616), Value(0.5)}), listed({Value(0.6), TX(263), Value(0.8)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t223222, NM(1869), SITE(141605), t223223, uint32_t(4)); }); });
(void)({ const Value t223224 = P15_94350; ({ const Value t223225[] = {U2_94357, Value(0.4), TX(2589), Value(0.7)}; invoke(t223224, NM(569), SITE(141606), t223225, uint32_t(4)); }); });
(void)({ const Value t223226[] = {P15_94350, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_4291, undefined, t223226, uint32_t(4)); });
(void)({ const Value t223227 = P15_94350; ({ const Value t223228[] = {TX(12482), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1857), Value(0.4)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t223227, NM(1869), SITE(141607), t223228, uint32_t(4)); }); });
for (Walk t223229(listed({Value((-11.0)), Value(11.0)})); t223229.next();) { Value x_94361 = t223229.now();
(void)({ const Value t223230 = P15_94350; ({ const Value t223231[] = {x_94361, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t223230, NM(786), SITE(141608), t223231, uint32_t(5)); }); });
}
return undefined;
}
// draw 136264
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95297 = c[0]; Value L3_95298 = c[1]; Value X_95299 = c[2]; 
const Value t229242 = listOf(({ const Value t229241[] = {P15_95297, L3_95298, X_95299, made(SHAPE(2152), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_4333, undefined, t229241, uint32_t(4)); })); Value x_95300 = element(t229242, 0.0); Value y_95301 = element(t229242, 1.0);
for (Walk t229243(listed({Value(0.24)})); t229243.next();) { Value s2_95302 = t229243.now();
{
(void)({ const Value t229244[] = {P15_95297, Value((num(x_95300) * num(add(s2_95302, Value(0.32))))), Value((num(x_95300) * num(add(s2_95302, Value(0.26))))), Value((num(y_95301) * 0.22)), Value((num(y_95301) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2163), {Value(8.0)})}; call(G.swell_4330, undefined, t229244, uint32_t(8)); });
(void)({ const Value t229245[] = {P15_95297, Value((num(x_95300) * num(s2_95302))), Value((num(x_95300) * num(add(s2_95302, Value(0.02))))), Value((num(y_95301) * 0.22)), Value((num(y_95301) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2163), {Value(8.0)})}; call(G.swell_4330, undefined, t229245, uint32_t(8)); });
if (!truthy(get(get(P15_95297, NM(142), SITE(143742)), NM(408), SITE(143743)))) {
(void)({ const Value t229246 = P15_95297; ({ const Value t229247[] = {glue({TX(260), ({ const Value t229248[] = {Value((num(x_95300) * num(s2_95302)))}; call(G.N5_4329, undefined, t229248, uint32_t(1)); }), TX(1), ({ const Value t229249[] = {Value((num(y_95301) * 0.22))}; call(G.N5_4329, undefined, t229249, uint32_t(1)); }), TX(241), ({ const Value t229250[] = {Value((num(x_95300) * num(add(s2_95302, Value(0.32)))))}; call(G.N5_4329, undefined, t229250, uint32_t(1)); }), TX(1), ({ const Value t229251[] = {Value((num(y_95301) * 0.22))}; call(G.N5_4329, undefined, t229251, uint32_t(1)); }), TX(241), ({ const Value t229252[] = {Value((num(x_95300) * num(add(s2_95302, Value(0.26)))))}; call(G.N5_4329, undefined, t229252, uint32_t(1)); }), TX(1), ({ const Value t229253[] = {Value((num(y_95301) - 10.0))}; call(G.N5_4329, undefined, t229253, uint32_t(1)); }), TX(241), ({ const Value t229254[] = {Value((num(x_95300) * num(add(s2_95302, Value(0.02)))))}; call(G.N5_4329, undefined, t229254, uint32_t(1)); }), TX(1), ({ const Value t229255[] = {Value((num(y_95301) - 10.0))}; call(G.N5_4329, undefined, t229255, uint32_t(1)); }), TX(262)}), TX(242), Value(0.16)}; invoke(t229246, NM(126), SITE(143744), t229247, uint32_t(3)); }); });
}
(void)({ const Value t229256[] = {P15_95297, glue({TX(260), ({ const Value t229257[] = {Value((num(x_95300) * num(add(s2_95302, Value(0.32)))))}; call(G.N5_4329, undefined, t229257, uint32_t(1)); }), TX(1), ({ const Value t229258[] = {Value((num(y_95301) * 0.22))}; call(G.N5_4329, undefined, t229258, uint32_t(1)); }), TX(241), ({ const Value t229259[] = {Value((num(x_95300) * num(add(s2_95302, Value(0.26)))))}; call(G.N5_4329, undefined, t229259, uint32_t(1)); }), TX(1), ({ const Value t229260[] = {Value((num(y_95301) - 10.0))}; call(G.N5_4329, undefined, t229260, uint32_t(1)); })}), Value(0.3)}; call(G.fold_4335, undefined, t229256, uint32_t(3)); });
}
}
(void)({ const Value t229261[] = {P15_95297, Value(0.0), Value(0.0), Value(0.0), add(L3_95298, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_4331, undefined, t229261, uint32_t(7)); });
if (!truthy(get(get(P15_95297, NM(142), SITE(143745)), NM(408), SITE(143746)))) {
(void)({ const Value t229262 = P15_95297; ({ const Value t229263[] = {glue({TX(13542), ({ const Value t229264[] = {add(y_95301, Value(4.0))}; call(G.N5_4329, undefined, t229264, uint32_t(1)); })}), Value(1.6), TX(263), Value(0.28)}; invoke(t229262, NM(203), SITE(143747), t229263, uint32_t(4)); }); });
}
return undefined;
}
// add9 136655
Value w16178(const Call& c) { (void)c;     Value a2_95538 = c[0]; Value b_95539 = c[1]; Value t229786 = c[2]; if (t229786.undef()) t229786 = Value(1.0); Value k_95540 = t229786; 
return ({ const Value t229787 = a2_95538; ({ const Value t229788[] = {Value(function(w16179, "", 2, {b_95539, k_95540}, 2))}; invoke(t229787, NM(16), SITE(143818), t229788, uint32_t(1)); }); });
}
// unit2 139968
Value w16496(const Call& c) { (void)c;     Value c2_97191 = c[0]; 
return listed({Value((num(element(c2_97191, 0.0)) / 255.0)), Value((num(element(c2_97191, 1.0)) / 255.0)), Value((num(element(c2_97191, 2.0)) / 255.0))});
}
// function 140433
Value w16546(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_97366 = c.fn->held_()[0];  Value v2_97459 = c[0]; Value k_97460 = c[1]; 
return Value((num(({ const Value t234873[] = {Value((num(element(lit7_97366, k_97460)) / Jmax(0.04, num(v2_97459)))), Value(0.4), Value(2.5)}; call(G.clamp4_255, undefined, t234873, uint32_t(3)); })) * 0.74));
}
// front6 140839
Value f16585(Value q2_97732) { 
Value l_97733 = ({ const Value t235514 = ({ Value t235511; t235511 = ({ const Value t235512 = get(get(q2_97732, NM(253), SITE(148784)), NM(386), SITE(148785)); if (t235512.none()) goto L235510; ({ const Value t235513[] = {Value(function(w16586, "", 1, {}, 2))}; invoke(t235512, NM(53), SITE(148786), t235513, uint32_t(1)); }); }); L235510: t235511; }); truthy(t235514) ? t235514 : Value(array()); }); Value low9_97734 = ({ const Value t235517 = ({ const Value t235515 = l_97733; ({ const Value t235516[] = {Value(function(w16587, "", 1, {}, 2))}; invoke(t235515, NM(380), SITE(148787), t235516, uint32_t(1)); }); }); truthy(t235517) ? t235517 : element(l_97733, 0.0); });
return (truthy(low9_97734) ? made(SHAPE(2221), {Value(((std::fabs(num(get(low9_97734, NM(7), SITE(148789)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_97734, NM(7), SITE(148788)))))), get(low9_97734, NM(8), SITE(148790)), Value((num(get(get(q2_97732, NM(253), SITE(148791)), NM(59), SITE(148792))) / 2.0))}) : made(SHAPE(2221), {Value((num(get(get(q2_97732, NM(253), SITE(148793)), NM(4), SITE(148794))) * 0.36)), Value(0.66), Value((num(get(get(q2_97732, NM(253), SITE(148795)), NM(59), SITE(148796))) / 2.0))}));
}
// function 141034
Value w16613(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_97891 = c.fn->held_()[0];  const Value t235793 = listOf(c[0]); Value b_97892 = element(t235793, 0.0); Value h4_97893 = element(t235793, 1.0); Value c2_97894 = element(t235793, 2.0); 
return ({ Arr* t235794 = array(2); spread(t235794, ({ const Value t235795 = self; ({ const Value t235796[] = {b_97892, h4_97893, o_97891}; invoke(t235795, NM(54), SITE(148947), t235796, uint32_t(3)); }); })); t235794->push(c2_97894); Value{t235794}; });
}
// ring 141046
Value w16618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97909 = c[0]; Value t235821 = c[1]; if (t235821.undef()) t235821 = Value(0.4); Value w_97910 = t235821; Value t235822 = c[2]; if (t235822.undef()) t235822 = TX(242); Value col_97911 = t235822; Value t235823 = c[3]; if (t235823.undef()) t235823 = Value(0.8); Value a2_97912 = t235823; Value t235824 = c[4]; if (t235824.undef()) t235824 = Value(0.0); Value o_97913 = t235824; 
(void)({ const Value t235825 = get(self, NM(677), SITE(148960)); ({ const Value t235826[] = {({ const Value t235827 = self; ({ const Value t235828[] = {t_97909, Value(true), o_97913}; invoke(t235827, NM(247), SITE(148961), t235828, uint32_t(3)); }); }), w_97910, col_97911, a2_97912}; invoke(t235825, NM(203), SITE(148962), t235826, uint32_t(4)); }); });
return undefined;
}
// door 141427
Value w16663(const Call& c) { (void)c;     Value D10_98134 = c[0]; 
(void)({ const Value t236418 = D10_98134; ({ const Value t236419[] = {TX(13677), Value(0.5), TX(242), Value(0.7)}; invoke(t236418, NM(203), SITE(149287), t236419, uint32_t(4)); }); });
(void)({ const Value t236420 = D10_98134; ({ const Value t236421[] = {TX(13678), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t236420, NM(201), SITE(149288), t236421, uint32_t(2)); }); });
(void)({ const Value t236422 = D10_98134; ({ const Value t236423[] = {TX(13678), listed({listed({Value(0.0), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.35)})})}; invoke(t236422, NM(265), SITE(149289), t236423, uint32_t(2)); }); });
(void)({ const Value t236424 = D10_98134; ({ const Value t236425[] = {TX(13678), Value(0.4), TX(242), Value(0.7)}; invoke(t236424, NM(48), SITE(149290), t236425, uint32_t(4)); }); });
(void)({ const Value t236426 = D10_98134; ({ const Value t236427[] = {({ const Value t236428 = D10_98134; ({ const Value t236429[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t236428, NM(112), SITE(149291), t236429, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236426, NM(201), SITE(149292), t236427, uint32_t(2)); }); });
(void)({ const Value t236430 = D10_98134; ({ const Value t236431[] = {({ const Value t236432 = D10_98134; ({ const Value t236433[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t236432, NM(112), SITE(149293), t236433, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t236430, NM(201), SITE(149294), t236431, uint32_t(4)); }); });
(void)({ const Value t236434 = D10_98134; ({ const Value t236435[] = {TX(13679), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t236434, NM(201), SITE(149295), t236435, uint32_t(4)); }); });
(void)({ const Value t236436 = D10_98134; ({ const Value t236437[] = {TX(13680), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t236436, NM(203), SITE(149296), t236437, uint32_t(5)); }); });
(void)({ const Value t236438 = D10_98134; ({ const Value t236439[] = {({ const Value t236440 = D10_98134; ({ const Value t236441[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236440, NM(15), SITE(149297), t236441, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t236438, NM(201), SITE(149298), t236439, uint32_t(2)); }); });
(void)({ const Value t236442 = D10_98134; ({ const Value t236443[] = {({ const Value t236444 = D10_98134; ({ const Value t236445[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236444, NM(15), SITE(149299), t236445, uint32_t(3)); }); }), Value(0.4), TX(2616), Value(0.35)}; invoke(t236442, NM(48), SITE(149300), t236443, uint32_t(4)); }); });
(void)({ const Value t236446 = D10_98134; ({ const Value t236447[] = {TX(13681), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236446, NM(201), SITE(149301), t236447, uint32_t(2)); }); });
(void)({ const Value t236448 = D10_98134; ({ const Value t236449[] = {TX(13681), Value(0.35), TX(242), Value(0.7)}; invoke(t236448, NM(48), SITE(149302), t236449, uint32_t(4)); }); });
return undefined;
}
// step 143529
Value w16819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98712 = c[0]; Value dt_98713 = c[1]; Value wind_98714 = c[2]; 
bool on13_98715 = less(get(t_98712, NM(2390), SITE(150840)), Value(0.0), 1); double want_98716 = (on13_98715 ? ({ double t238848 = (0.75 * num(({ const Value t238846[] = {Value(((num(get(t_98712, NM(3499), SITE(150841))) - 430.0) / 420.0))}; call(G.clamp18_4599, undefined, t238846, uint32_t(1)); }))); (t238848 + (0.25 * num(({ const Value t238847[] = {Value(((num(get(t_98712, NM(2538), SITE(150842))) - 70.0) / 40.0))}; call(G.clamp18_4599, undefined, t238847, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t238849 = self; const Value t238851 = get(t238849, NM(87), SITE(150843)); const Value t238852 = add(t238851, Value(({ double t238853 = (want_98716 - num(get(self, NM(87), SITE(150844)))); (t238853 * Jmin(1.0, (num(dt_98713) / (less(Value(want_98716), get(self, NM(87), SITE(150845)), 1) ? 5.0 : 22.0)))); }))); set(t238849, NM(87), t238852, SITE(150846)); t238852; });
(void)({ const Value t238854 = self; const Value t238856 = get(t238854, NM(301), SITE(150847)); const Value t238857 = add(t238856, Value(({ double t238858 = (num(wind_98714) - num(get(self, NM(301), SITE(150848)))); (t238858 * Jmin(1.0, (num(dt_98713) * 2.0))); }))); set(t238854, NM(301), t238857, SITE(150849)); t238857; });
(void)({ const Value t238859 = self; const Value t238861 = get(t238859, NM(153), SITE(150850)); const Value t238862 = add(t238861, dt_98713); set(t238859, NM(153), t238862, SITE(150851)); t238862; });
for (Walk t238863(get(self, NM(203), SITE(150852))); t238863.next();) { Value q2_98717 = t238863.now();
(void)({ const Value t238864 = q2_98717; const Value t238866 = get(t238864, NM(1174), SITE(150853)); const Value t238867 = add(t238866, Value((num(dt_98713) * (1.0 + (num(get(self, NM(301), SITE(150854))) * 0.12))))); set(t238864, NM(1174), t238867, SITE(150855)); t238867; });
}
if (truthy(({ const Value t238868 = get(self, NM(203), SITE(150856)); ({ const Value t238869[] = {Value(function(w16820, "", 1, {}, 2))}; invoke(t238868, NM(56), SITE(150857), t238869, uint32_t(1)); }); }))) {
(void)({ const Value t238872 = ({ const Value t238870 = get(self, NM(203), SITE(150858)); ({ const Value t238871[] = {Value(function(w16821, "", 1, {}, 2))}; invoke(t238870, NM(53), SITE(150859), t238871, uint32_t(1)); }); }); set(self, NM(203), t238872, SITE(150860)); t238872; });
}
if (((({ const Value t238873 = self; const Value t238875 = get(t238873, NM(894), SITE(150861)); const double t238876 = (num(t238875) - num(dt_98713)); set(t238873, NM(894), Value(t238876), SITE(150862)); t238876; }) <= 0.0) && less(get(self, NM(87), SITE(150863)), Value(0.12), 1))) {
{
Value R4_98720 = get(global(NM(14), SITE(150864)), NM(1306), SITE(150865)); Value h4_98721 = get(self, NM(87), SITE(150866));
if (less(lengthOf(get(self, NM(203), SITE(150867)), SITE(150868)), Value(5.0), 0)) {
(void)({ const Value t238877 = get(self, NM(203), SITE(150869)); ({ const Value t238878[] = {made(SHAPE(2251), {Value(((num(call(R4_98720, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t238880 = (0.13 + ({ double t238879 = (0.22 * num(call(R4_98720, undefined, nullptr, uint32_t(0)))); (t238879 * num(call(R4_98720, undefined, nullptr, uint32_t(0)))); })); (t238880 + (0.06 * num(h4_98721))); })), Value(({ double t238881 = (0.28 + (0.42 * num(call(R4_98720, undefined, nullptr, uint32_t(0))))); (t238881 * (0.6 + (0.5 * num(h4_98721)))); })), Value((0.45 + (0.6 * num(call(R4_98720, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R4_98720, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R4_98720, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t238882 = double(i32(num(add(get(self, NM(145), SITE(150870)), Value(7717.0)))) | i32(0.0)); set(self, NM(145), Value(t238882), SITE(150871)); t238882; }))})}; invoke(t238877, NM(2), SITE(150872), t238878, uint32_t(1)); }); });
}
(void)({ const double t238885 = ({ double t238884 = (0.15 + ({ double t238883 = (0.8 * num(call(R4_98720, undefined, nullptr, uint32_t(0)))); (t238883 * num(call(R4_98720, undefined, nullptr, uint32_t(0)))); })); (t238884 / num(add(Value(0.4), h4_98721))); }); set(self, NM(894), Value(t238885), SITE(150873)); t238885; });
}
}
return undefined;
}
// leafOf 143701
Value w16828(const Call& c) { Globals& G = *now_; (void)c;     Value i_98818 = c[0]; 
if (({ Value t238991 = element(G.LEAF6_4618, i_98818); !equal(t238991, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4618, i_98818);
}
Value d_98819 = element(G.DOORS_4597, i_98818);
if (!truthy(d_98819)) {
return ({ const Value t238992 = null; put(G.LEAF6_4618, i_98818, t238992); t238992; });
}
Value l_98821 = f16829(get(d_98819, NM(203), SITE(150976))); Value r_98822 = f16829(get(d_98819, NM(157), SITE(150977))); double belt2_98823 = (num(get(d_98819, NM(699), SITE(150978))) / 100.0); Value low9_98824 = ({ const Value t238993 = r_98822; ({ const Value t238994[] = {Value(function(w16832, "", 1, {Value(belt2_98823)}, 2))}; invoke(t238993, NM(53), SITE(150979), t238994, uint32_t(1)); }); });
return ({ Value t239013 = G.LEAF6_4618; ({ const Value t239012 = made(SHAPE(2253), {l_98821, r_98822, Value(belt2_98823), get(d_98819, NM(679), SITE(150980)), get(d_98819, NM(575), SITE(150981)), get(d_98819, NM(577), SITE(150982)), f16829(get(d_98819, NM(1314), SITE(150983))), f16829(get(d_98819, NM(818), SITE(150984))), Value(({ Value t238995 = element(element(l_98821, 0.0), 1.0); Jmin(num(t238995), num(element(element(r_98822, 0.0), 1.0))); })), Value(({ Value t239000 = element(({ const Value t238996 = l_98821; ({ const Value t238997[] = {Value((-1.0))}; invoke(t238996, NM(54), SITE(150985), t238997, uint32_t(1)); }); }), 1.0); Jmax(num(t239000), num(element(({ const Value t238998 = r_98822; ({ const Value t238999[] = {Value((-1.0))}; invoke(t238998, NM(54), SITE(150986), t238999, uint32_t(1)); }); }), 1.0))); })), ({ const Value t239001 = global(NM(14), SITE(150987)); ({ Arr* t239002 = array(1); spread(t239002, ({ const Value t239003 = l_98821; ({ const Value t239004[] = {Value(function(w16833, "", 1, {}, 2))}; invoke(t239003, NM(16), SITE(150988), t239004, uint32_t(1)); }); })); const Value t239002r = invoke(t239001, NM(251), SITE(150989), t239002->a, uint32_t(t239002->n)); keep(t239002); t239002r; }); }), ({ const Value t239005 = global(NM(14), SITE(150990)); ({ Arr* t239006 = array(1); spread(t239006, ({ const Value t239007 = r_98822; ({ const Value t239008[] = {Value(function(w16834, "", 1, {}, 2))}; invoke(t239007, NM(16), SITE(150991), t239008, uint32_t(1)); }); })); const Value t239006r = invoke(t239005, NM(250), SITE(150992), t239006->a, uint32_t(t239006->n)); keep(t239006); t239006r; }); }), Value(({ Value t239011 = ({ const Value t239009 = low9_98824; ({ const Value t239010[] = {Value(function(w16835, "", 2, {}, 2)), Value(0.0)}; invoke(t239009, NM(469), SITE(150993), t239010, uint32_t(2)); }); }); (num(t239011) / num(lengthOf(low9_98824, SITE(150994)))); }))}); put(t239013, i_98818, t239012); t239012; }); });
}
// act 144457
Value w16890(const Call& c) { (void)c;     Value n3_99018 = c[0]; Value d_99019 = c[1]; 
return made(SHAPE(2259), {TX(13907), n3_99018, d_99019});
}
// bits 146778
Value w17046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100215 = c[0]; Value q2_100216 = c[1]; 
Value f3_100217 = get(self, NM(538), SITE(154461)); Value B13_100218 = ({ Value t243245; t243245 = ({ const Value t243246 = f3_100217; if (t243246.none()) goto L243244; get(t243246, NM(840), SITE(154462)); }); L243244: t243245; });
if (!truthy(B13_100218)) {
return undefined;
}
Value H6_100219 = ({ const Value t243248 = self; Value t243247 = get(t243248, NM(1702), SITE(154463)); if (!truthy(t243247)) { t243247 = ({ const Value t243249[] = {Value(1500.0)}; construct(G.Heap_3962, t243249, uint32_t(1)); }); set(t243248, NM(1702), t243247, SITE(154464)); } t243247; }); Value e_100220 = get(A3_100215, NM(846), SITE(154465));
(void)({ const double t243250 = 0.0; set(H6_100219, NM(145), Value(t243250), SITE(154466)); t243250; });
Value body3_100221 = get(self, NM(296), SITE(154467)); Value COL2_100222 = made(SHAPE(2289), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_100223 = 0.0;
for (; ({ double t243252 = i_100223; less(Value(t243252), lengthOf(B13_100218, SITE(154468)), 0); }); (void)(i_100223 = (i_100223 + 11.0))) {
if (less(element(B13_100218, (i_100223 + 9.0)), Value(0.0), 1)) {
{
double j_100224 = ((i_100223 / 11.0) * 3.0); Value ty_100225 = element(B13_100218, (i_100223 + 8.0)); Value o_100226 = ({ const Value t243253 = self; ({ const Value t243254[] = {A3_100215, q2_100216, element(B13_100218, i_100223), element(get(f3_100217, NM(667), SITE(154469)), j_100224), element(B13_100218, (i_100223 + 1.0))}; invoke(t243253, NM(54), SITE(154470), t243254, uint32_t(5)); }); }); double dx_100227 = ({ Value t243255 = element(o_100226, 0.0); (num(t243255) - num(element(e_100220, 0.0))); }); double dy_100228 = ({ Value t243256 = element(o_100226, 1.0); (num(t243256) - num(element(e_100220, 1.0))); }); double dz_100229 = ({ Value t243257 = element(o_100226, 2.0); (num(t243257) - num(element(e_100220, 2.0))); }); double d_100230 = ((dx_100227 * dx_100227) + (dz_100229 * dz_100229));
if (((d_100230 > 14400.0) || (d_100230 < 1.4))) {
continue;
}
Value a2_100231 = element(B13_100218, (i_100223 + 6.0)); Value b_100232 = element(B13_100218, (i_100223 + 7.0)); Value c2_100233 = ({ const Value t243258 = element(COL2_100222, ty_100225); truthy(t243258) ? t243258 : body3_100221; }); Value h4_100234 = get(({ const Value t243259 = get(A3_100215, NM(1468), SITE(154471)); ({ const Value t243260[] = {({ Value t243261 = get(q2_100216, NM(54), SITE(154472)); add(t243261, element(B13_100218, i_100223)); }), Value(object())}; invoke(t243259, NM(54), SITE(154473), t243260, uint32_t(2)); }); }), NM(125), SITE(154474)); Value y_100235 = add(h4_100234, ((equal(ty_100225, get(G.BIT_3841, NM(582), SITE(154479))) || equal(ty_100225, get(G.BIT_3841, NM(793), SITE(154480)))) ? Value(({ double t243263 = (0.25 * std::sin(num(element(get(f3_100217, NM(667), SITE(154475)), (j_100224 + 2.0))))); (t243263 + (equal(ty_100225, get(G.BIT_3841, NM(793), SITE(154477))) ? (0.6 * std::sin(num(({ double t243262 = (num(element(B13_100218, (i_100223 + 4.0))) * 0.35); add(Value(t243262), element(get(f3_100217, NM(667), SITE(154476)), (j_100224 + 2.0))); })))) : 0.0)); })) : element(get(f3_100217, NM(667), SITE(154478)), (j_100224 + 2.0)))); Value F6_100236 = listed({Value(std::sin(num(y_100235))), Value(0.0), Value((-std::cos(num(y_100235))))}); Value R4_100237 = listed({Value(std::cos(num(y_100235))), Value(0.0), Value(std::sin(num(y_100235)))});
Value st4_100238 = element(B13_100218, (i_100223 + 9.0)); bool lying5_100239 = less(st4_100238, Value(1.0), 1); bool disc_100240 = (((equal(ty_100225, get(G.BIT_3841, NM(582), SITE(154481))) || equal(ty_100225, get(G.BIT_3841, NM(793), SITE(154482)))) || equal(ty_100225, get(G.BIT_3841, NM(108), SITE(154483)))) || equal(ty_100225, get(G.BIT_3841, NM(38), SITE(154484))));

if (disc_100240) {
{
double wide4_100261 = ((equal(ty_100225, get(G.BIT_3841, NM(108), SITE(154486))) || equal(ty_100225, get(G.BIT_3841, NM(38), SITE(154487)))) ? 0.015 : (equal(ty_100225, get(G.BIT_3841, NM(582), SITE(154485))) ? 0.1 : 0.08)); double N8_100262 = 10.0; Value E12_100263 = F6_100236; Value E2_100264 = (lying5_100239 ? R4_100237 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_100265 = (lying5_100239 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R4_100237); Value rim4_100266 = (equal(ty_100225, get(G.BIT_3841, NM(582), SITE(154489))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_100225, get(G.BIT_3841, NM(793), SITE(154488))) ? null : c2_100233));
{ double n3_100267 = 0.0;
for (; (n3_100267 < N8_100262); (n3_100267 = (n3_100267 + 1.0))) {
{
double t0_100268 = ({ double t243266 = (-num(element(B13_100218, (i_100223 + 4.0)))); (t243266 + (({ double t243265 = n3_100267; (t243265 * G.TAU64_4692); }) / N8_100262)); }); double t1_100269 = (t0_100268 + (G.TAU64_4692 / N8_100262)); double c0_100270 = (std::cos(t0_100268) * num(a2_100231)); double s0_100271 = (std::sin(t0_100268) * num(a2_100231)); double c1_100272 = (std::cos(t1_100269) * num(a2_100231)); double s1_100273 = (std::sin(t1_100269) * num(a2_100231));
(void)({ const Value t243267 = H6_100219; ({ const Value t243268[] = {f17047(c0_100270, s0_100271, (-wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047(c1_100272, s1_100273, (-wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047(c1_100272, s1_100273, wide4_100261, E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047(c0_100270, s0_100271, wide4_100261, E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17048(c2_100233, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_100268))))))}; invoke(t243267, NM(1660), SITE(154490), t243268, uint32_t(5)); }); });
double m3_100274 = (equal(ty_100225, get(G.BIT_3841, NM(793), SITE(154492))) ? 0.58 : (equal(ty_100225, get(G.BIT_3841, NM(582), SITE(154491))) ? 0.66 : 0.02));
for (Walk t243269(listed({Value((-1.0)), Value(1.0)})); t243269.next();) { Value s2_100275 = t243269.now();
{
(void)({ const Value t243270 = H6_100219; ({ const Value t243271[] = {f17047(c0_100270, s0_100271, (num(s2_100275) * wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047(c1_100272, s1_100273, (num(s2_100275) * wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047((c1_100272 * m3_100274), (s1_100273 * m3_100274), (num(s2_100275) * wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047((c0_100270 * m3_100274), (s0_100271 * m3_100274), (num(s2_100275) * wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17048(c2_100233, Value(((equal(ty_100225, get(G.BIT_3841, NM(108), SITE(154493))) || equal(ty_100225, get(G.BIT_3841, NM(38), SITE(154494)))) ? (truthy(double(i32(n3_100267) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t243270, NM(1660), SITE(154495), t243271, uint32_t(5)); }); });
if (truthy(({ const Value t243272 = rim4_100266; !truthy(t243272) ? t243272 : Value(equal(ty_100225, get(G.BIT_3841, NM(582), SITE(154496)))); }))) {
(void)({ const Value t243273 = H6_100219; ({ const Value t243274[] = {f17047((c0_100270 * m3_100274), (s0_100271 * m3_100274), (num(s2_100275) * wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047((c1_100272 * m3_100274), (s1_100273 * m3_100274), (num(s2_100275) * wide4_100261), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047((c1_100272 * 0.05), (s1_100273 * 0.05), ((num(s2_100275) * wide4_100261) * 0.7), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17047((c0_100270 * 0.05), (s0_100271 * 0.05), ((num(s2_100275) * wide4_100261) * 0.7), E12_100263, E2_100264, E32_100265, dx_100227, dy_100228, dz_100229), f17048(rim4_100266, Value((truthy(double(i32(n3_100267) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t243273, NM(1660), SITE(154497), t243274, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_100243 = std::sin(num(element(B13_100218, (i_100223 + 4.0)))); double K_100244 = std::cos(num(element(B13_100218, (i_100223 + 4.0)))); Value E1_100245 = listed({Value((num(element(F6_100236, 0.0)) * K_100244)), Value(S37_100243), Value((num(element(F6_100236, 2.0)) * K_100244))}); Value E3_100246 = listed({Value(((-num(element(F6_100236, 0.0))) * S37_100243)), Value(K_100244), Value(((-num(element(F6_100236, 2.0))) * S37_100243))}); double across3_100247 = (equal(ty_100225, get(G.BIT_3841, NM(3234), SITE(154506))) ? (num(get(get(self, NM(159), SITE(154498)), NM(4), SITE(154499))) * 0.46) : (equal(ty_100225, get(G.BIT_3841, NM(622), SITE(154505))) ? 0.8 : ((((equal(ty_100225, get(G.BIT_3841, NM(758), SITE(154501))) || equal(ty_100225, get(G.BIT_3841, NM(3233), SITE(154502)))) || equal(ty_100225, get(G.BIT_3841, NM(3544), SITE(154503)))) || equal(ty_100225, get(G.BIT_3841, NM(1443), SITE(154504)))) ? (num(b_100232) * 0.7) : (equal(ty_100225, get(G.BIT_3841, NM(1206), SITE(154500))) ? 0.07 : (num(a2_100231) * 0.42))))); double L1_100248 = (equal(ty_100225, get(G.BIT_3841, NM(3234), SITE(154507))) ? 0.1 : (num(a2_100231) * 0.5)); double t_100249 = (equal(ty_100225, get(G.BIT_3841, NM(295), SITE(154509))) ? 0.003 : (equal(ty_100225, get(G.BIT_3841, NM(3229), SITE(154508))) ? 0.008 : Jmin(0.05, (num(b_100232) * 0.5)))); Value tone3_100250 = ({ const Value t243275[] = {Value((0.86 + (0.2 * num(element(E3_100246, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_4689, undefined, t243275, uint32_t(3)); });
double skew_100251 = ((equal(ty_100225, get(G.BIT_3841, NM(3229), SITE(154510))) || equal(ty_100225, get(G.BIT_3841, NM(295), SITE(154511)))) ? 0.45 : 0.0);
(void)({ const Value t243276 = H6_100219; ({ const Value t243277[] = {f17047((-L1_100248), (-across3_100247), t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047(L1_100248, ((-across3_100247) * (1.0 - skew_100251)), t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047((L1_100248 * (1.0 - skew_100251)), across3_100247, t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047(((-L1_100248) * 0.8), (across3_100247 * 0.8), t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17048(c2_100233, tone3_100250)}; invoke(t243276, NM(1660), SITE(154512), t243277, uint32_t(5)); }); });
if (!equal(ty_100225, get(G.BIT_3841, NM(295), SITE(154513)))) {
{
(void)({ const Value t243278 = H6_100219; ({ const Value t243279[] = {f17047((-L1_100248), (-across3_100247), (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047(L1_100248, ((-across3_100247) * (1.0 - skew_100251)), (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047((L1_100248 * (1.0 - skew_100251)), across3_100247, (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047(((-L1_100248) * 0.8), (across3_100247 * 0.8), (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), ({ Value t243280 = (equal(ty_100225, get(G.BIT_3841, NM(3229), SITE(154514))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_100233); f17048(t243280, Value((num(tone3_100250) * 0.7))); })}; invoke(t243278, NM(1660), SITE(154515), t243279, uint32_t(5)); }); });
if ((t_100249 > 0.01)) {
{
(void)({ const Value t243281 = H6_100219; ({ const Value t243282[] = {f17047((-L1_100248), (-across3_100247), (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047((-L1_100248), (-across3_100247), t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047(((-L1_100248) * 0.8), (across3_100247 * 0.8), t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047(((-L1_100248) * 0.8), (across3_100247 * 0.8), (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17048(c2_100233, Value(0.8))}; invoke(t243281, NM(1660), SITE(154516), t243282, uint32_t(5)); }); });
(void)({ const Value t243283 = H6_100219; ({ const Value t243284[] = {f17047(L1_100248, ((-across3_100247) * (1.0 - skew_100251)), (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047(L1_100248, ((-across3_100247) * (1.0 - skew_100251)), t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047((L1_100248 * (1.0 - skew_100251)), across3_100247, t_100249, E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17047((L1_100248 * (1.0 - skew_100251)), across3_100247, (-t_100249), E1_100245, R4_100237, E3_100246, dx_100227, dy_100228, dz_100229), f17048(c2_100233, Value(0.7))}; invoke(t243283, NM(1660), SITE(154517), t243284, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_100219, NM(145), SITE(154518)))) {
return undefined;
}
(void)({ const Value t243285 = get(A3_100215, NM(338), SITE(154519)); ({ const Value t243286[] = {TX(1854)}; invoke(t243285, NM(639), SITE(154520), t243286, uint32_t(1)); }); });
(void)({ const Value t243287 = get(A3_100215, NM(338), SITE(154521)); ({ const Value t243288[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243287, NM(199), SITE(154522), t243288, uint32_t(2)); }); });
(void)({ const Value t243289 = get(A3_100215, NM(338), SITE(154523)); ({ const Value t243290[] = {TX(2577), Value(1.0)}; invoke(t243289, NM(199), SITE(154524), t243290, uint32_t(2)); }); });
(void)({ const Value t243291 = get(A3_100215, NM(338), SITE(154525)); ({ const Value t243292[] = {TX(1854), get(H6_100219, NM(201), SITE(154526)), Value((num(get(H6_100219, NM(145), SITE(154527))) * 7.0))}; invoke(t243291, NM(832), SITE(154528), t243292, uint32_t(3)); }); });
return undefined;
}
// tree 147966
Value w17149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100853 = c[0]; Value l_100854 = c[1]; Value r_100855 = c[2]; Value y_100856 = c[3]; Value H6_100857 = c[4]; Value t_100858 = c[5]; Value rival_100859 = c[6]; Value pos_100860 = c[7]; Value w_100861 = c[8]; Value h4_100862 = c[9]; 
if (truthy(({ const Value t245151 = get(self, NM(1509), SITE(156388)); !truthy(t245151) ? t245151 : ({ const Value t245149 = get(get(global(NM(5), SITE(156389)), NM(6), SITE(156390)), NM(18), SITE(156391)); ({ const Value t245150[] = {TX(4896)}; invoke(t245149, NM(2413), SITE(156392), t245150, uint32_t(1)); }); }); }))) {
(void)(H6_100857 = Value(({ Value t245156 = H6_100857; Value t245157 = (truthy(({ const bool t245153 = less(w_100861, h4_100862, 1); t245153 ? Value(t245153) : get(({ const Value t245152 = self; invoke(t245152, NM(297), SITE(156393), nullptr, uint32_t(0)); }), NM(2048), SITE(156394)); })) ? H6_100857 : Value(136.0)); Jmin(Jmin(num(t245156), num(t245157)), Jmax(88.0, ((num(({ const Value t245154 = get(self, NM(1509), SITE(156395)); ({ const Value t245155[] = {Value((num(r_100855) - (num(H6_100857) * 0.37))), r_100855}; invoke(t245154, NM(2357), SITE(156396), t245155, uint32_t(2)); }); })) - num(y_100856)) - 5.0))); })));
}
{
Value o_100867 = get(({ const Value t245158 = self; invoke(t245158, NM(297), SITE(156397), nullptr, uint32_t(0)); }), NM(510), SITE(156398));
if (less(o_100867, Value(0.0), 1)) {
(void)(H6_100857 = Value(({ Value t245159 = H6_100857; Jmin(num(t245159), Jmax(88.0, ((num(o_100867) - num(y_100856)) - 8.0))); })));
}
}
(void)({ const Value t245160 = listed({Value((num(r_100855) - (num(H6_100857) * 0.37))), y_100856, r_100855, add(y_100856, H6_100857)}); set(self, NM(2369), t245160, SITE(156399)); t245160; });
double W9_100863 = Jround((num(H6_100857) * 0.37)); bool up6_100864 = (equal(get(t_100858, NM(1820), SITE(156400)), Value(0.0)) && ({ Value t245161 = get(t_100858, NM(2462), SITE(156401)); !equal(t245161, ({ 0.0; undefined; })); })); double L3_100865 = ({ double t245169 = (num(r_100855) - W9_100863); Value t245170 = H6_100857; f4456(x_100853, t245169, y_100856, t245170, made(SHAPE(2324), {({ const Value t245162[] = {pos_100860, get(t_100858, NM(1820), SITE(156402)), get(t_100858, NM(1818), SITE(156403))}; call(G.beams2_3818, undefined, t245162, uint32_t(3)); }), (truthy(rival_100859) ? ({ const Value t245163[] = {get(rival_100859, NM(1819), SITE(156404)), get(t_100858, NM(1820), SITE(156405))}; call(G.beams2_3818, undefined, t245163, uint32_t(2)); }) : null), ({ const Value t245164 = get(t_100858, NM(290), SITE(156406)); truthy(t245164) ? t245164 : Value(0.0); }), get(self, NM(1802), SITE(156407)), Value((up6_100864 && !truthy(({ const bool t245168 = (equal(get(self, NM(1487), SITE(156408)), Value(2.0)) && !truthy(get(({ const Value t245165 = self; invoke(t245165, NM(297), SITE(156409), nullptr, uint32_t(0)); }), NM(325), SITE(156410)))); !t245168 ? Value(t245168) : ({ const Value t245166 = get(get(global(NM(5), SITE(156411)), NM(6), SITE(156412)), NM(18), SITE(156413)); ({ const Value t245167[] = {TX(4896)}; invoke(t245166, NM(2413), SITE(156414), t245167, uint32_t(1)); }); }); }))))})); });
(void)({ L3_100865; undefined; });
double slim4_100866 = (truthy(({ const bool t245172 = !truthy(get(({ const Value t245171 = self; invoke(t245171, NM(297), SITE(156415), nullptr, uint32_t(0)); }), NM(325), SITE(156416))); !t245172 ? Value(t245172) : get(self, NM(1760), SITE(156417)); })) ? 22.0 : 0.0);
if ((up6_100864 && equal(get(self, NM(1487), SITE(156418)), Value(2.0)))) {
(void)({ double t245178 = (num(add(l_100854, Value(142.0))) - slim4_100866); f4460(x_100853, t245178, ({ Value t245177 = add(y_100856, Value(24.0)); add(t245177, Value((truthy(({ const Value t245176 = get(({ const Value t245173 = self; invoke(t245173, NM(297), SITE(156419), nullptr, uint32_t(0)); }), NM(2048), SITE(156420)); !truthy(t245176) ? t245176 : ({ const Value t245175 = get(self, NM(1760), SITE(156421)); truthy(t245175) ? t245175 : Value(!truthy(get(({ const Value t245174 = self; invoke(t245174, NM(297), SITE(156422), nullptr, uint32_t(0)); }), NM(510), SITE(156423)))); }); })) ? 58.0 : (less(w_100861, h4_100862, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_100866), pos_100860); });
}
return undefined;
}
// love 148980
Value w17274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246030 = ({ Value t246029 = G.LOVE_4781; element(t246029, ({ const Value t246028[] = {get(self, NM(970), SITE(157287))}; call(G.bodyOf_118, undefined, t246028, uint32_t(1)); })); }); !t246030.none() ? t246030 : Value(0.5); });
}
// on 148995
Value w17278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_101143 = c[0]; Value t246037 = c[1]; if (t246037.undef()) t246037 = Value(object()); Value d_101144 = t246037; 
Value k_101145 = ({ const Value t246038 = element(G.NAMES10_4789, e_101143); truthy(t246038) ? t246038 : e_101143; });
if (!truthy(({ const Value t246039 = self; invoke(t246039, NM(3691), SITE(157297), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t246040 = self; invoke(t246040, NM(150), SITE(157298), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101146 = get(self, NM(979), SITE(157299)); Value p_101147 = get(self, NM(2828), SITE(157300)); Value W9_101148 = get(self, NM(1083), SITE(157301)); bool first3_101149 = !truthy(element(get(n3_101146, NM(2408), SITE(157302)), k_101145));
(void)({ const double t246041 = 1.0; put(get(n3_101146, NM(2408), SITE(157303)), k_101145, Value(t246041)); t246041; });
(void)({ const Value t246042 = get(self, NM(152), SITE(157304)); set(self, NM(3694), t246042, SITE(157305)); t246042; });
{ const Value t246043 = k_101145; int t246044 = -1; if (t246044 < 0 && equal(t246043, TX(4827))) t246044 = 0; if (t246044 < 0 && equal(t246043, TX(2833))) t246044 = 1; if (t246044 < 0 && equal(t246043, TX(5094))) t246044 = 2; if (t246044 < 0 && equal(t246043, TX(14157))) t246044 = 3; if (t246044 < 0 && equal(t246043, TX(1525))) t246044 = 4; if (t246044 < 0 && equal(t246043, TX(44))) t246044 = 5; if (t246044 < 0 && equal(t246043, TX(3260))) t246044 = 6; if (t246044 < 0 && equal(t246043, TX(14158))) t246044 = 7; if (t246044 < 0 && equal(t246043, TX(4602))) t246044 = 8; if (t246044 < 0 && equal(t246043, TX(14159))) t246044 = 9; if (t246044 < 0 && equal(t246043, TX(14160))) t246044 = 10; if (t246044 < 0 && equal(t246043, TX(14161))) t246044 = 11; if (t246044 < 0 && equal(t246043, TX(3118))) t246044 = 12; if (t246044 < 0 && equal(t246043, TX(14162))) t246044 = 13; if (t246044 < 0 && equal(t246043, TX(2810))) t246044 = 14; if (t246044 < 0 && equal(t246043, TX(4472))) t246044 = 15; if (t246044 < 0 && equal(t246043, TX(2811))) t246044 = 16; if (t246044 < 0 && equal(t246043, TX(14163))) t246044 = 17; if (t246044 < 0 && equal(t246043, TX(13954))) t246044 = 18; if (t246044 < 0 && equal(t246043, TX(5092))) t246044 = 19; if (t246044 < 0 && equal(t246043, TX(7725))) t246044 = 20; if (t246044 < 0 && equal(t246043, TX(14164))) t246044 = 21; if (t246044 < 0 && equal(t246043, TX(71))) t246044 = 22; if (t246044 < 0 && equal(t246043, TX(5222))) t246044 = 23; if (t246044 < 0 && equal(t246043, TX(4839))) t246044 = 24; if (t246044 < 0 && equal(t246043, TX(8635))) t246044 = 25; if (t246044 < 0 && equal(t246043, TX(2826))) t246044 = 26; if (t246044 < 0 && equal(t246043, TX(14165))) t246044 = 27; switch (t246044) {
case 0: {
{
Value stay_101150 = ({ const Value t246045[] = {({ Arr* t246046 = array(2); spread(t246046, ({ const Value t246047 = get(self, NM(1392), SITE(157306)); ({ const Value t246048[] = {Value(function(w17279, "", 1, {}, 2))}; invoke(t246047, NM(16), SITE(157307), t246048, uint32_t(1)); }); })); spread(t246046, ({ const Value t246049 = get(self, NM(473), SITE(157308)); ({ const Value t246050[] = {Value(function(w17280, "", 1, {}, 2))}; invoke(t246049, NM(16), SITE(157309), t246050, uint32_t(1)); }); })); Value{t246046}; })}; construct(global(NM(482), SITE(157310)), t246045, uint32_t(1)); });
(void)({ const Value t246058 = ({ const Value t246051 = global(NM(51), SITE(157311)); ({ const Value t246052[] = {({ const Value t246056 = ({ const Value t246053 = global(NM(51), SITE(157312)); ({ const Value t246054[] = {({ const Value t246055 = get(self, NM(581), SITE(157313)); truthy(t246055) ? t246055 : Value(object()); })}; invoke(t246053, NM(52), SITE(157314), t246054, uint32_t(1)); }); }); ({ const Value t246057[] = {Value(function(w17281, "", 1, {stay_101150}, 2))}; invoke(t246056, NM(53), SITE(157315), t246057, uint32_t(1)); }); })}; invoke(t246051, NM(1122), SITE(157316), t246052, uint32_t(1)); }); }); set(self, NM(581), t246058, SITE(157317)); t246058; });
}
(void)({ const Value t246059 = self; invoke(t246059, NM(1670), SITE(157318), nullptr, uint32_t(0)); });
(void)({ const Value t246060 = self; invoke(t246060, NM(592), SITE(157319), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_101149 && ({ Value t246061 = get(self, NM(2711), SITE(157320)); equal(t246061, Value(G.READY2_4775)); })) && less(get(self, NM(3693), SITE(157321)), Value(0.75), 1))) {
{
(void)({ const Value t246062 = self; ({ const Value t246063[] = {Value(0.12)}; invoke(t246062, NM(3440), SITE(157322), t246063, uint32_t(1)); }); });
(void)({ const Value t246064 = self; ({ const Value t246065[] = {Value(0.3), Value(0.0), listed({TX(1322), TX(14166), TX(1078)}), made(SHAPE(2337), {Value(0.2)})}; invoke(t246064, NM(3695), SITE(157323), t246065, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_101149 && ({ Value t246066 = get(self, NM(2711), SITE(157324)); equal(t246066, Value(G.RUN5_4777)); }))) {
{
(void)({ const Value t246067 = self; ({ const Value t246068[] = {Value(0.25)}; invoke(t246067, NM(3440), SITE(157325), t246068, uint32_t(1)); }); });
(void)({ const Value t246069 = self; ({ const Value t246070[] = {Value(1.0), listed({TX(14167), TX(885)}), made(SHAPE(2338), {Value(0.5), Value(true)})}; invoke(t246069, NM(2838), SITE(157326), t246070, uint32_t(3)); }); });
(void)({ const Value t246071 = self; ({ const Value t246072[] = {Value(0.7), Value(1.0), TX(14168), made(SHAPE(2339), {Value(0.9)})}; invoke(t246071, NM(3695), SITE(157327), t246072, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t246073 = 1.0; set(self, NM(3682), Value(t246073), SITE(157328)); t246073; });
(void)({ const Value t246074 = self; ({ const Value t246075[] = {Value(3.0), Value(0.9)}; invoke(t246074, NM(2179), SITE(157329), t246075, uint32_t(2)); }); });
if (first3_101149) {
(void)({ const Value t246076 = self; ({ const Value t246077[] = {Value(0.45), Value(0.0), TX(14169), made(SHAPE(2340), {Value(0.5), Value(true)})}; invoke(t246076, NM(3695), SITE(157330), t246077, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t246078 = 1.0; set(self, NM(3682), Value(t246078), SITE(157331)); t246078; });
(void)({ const Value t246079 = self; ({ const Value t246080[] = {Value(1.0), Value(0.5)}; invoke(t246079, NM(2179), SITE(157332), t246080, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t246081 = self; invoke(t246081, NM(1888), SITE(157333), nullptr, uint32_t(0)); });
(void)({ const double t246082 = 0.0; set(self, NM(3682), Value(t246082), SITE(157334)); t246082; });
(void)({ const Value t246083 = self; ({ const Value t246084[] = {Value(0.3)}; invoke(t246083, NM(3440), SITE(157335), t246084, uint32_t(1)); }); });
(void)({ const Value t246085 = get(self, NM(152), SITE(157336)); set(n3_101146, NM(3697), t246085, SITE(157337)); t246085; });
(void)({ const Value t246086 = self; ({ const Value t246087[] = {Value(0.3), Value(1.0), TX(14170), made(SHAPE(2339), {Value(0.25)})}; invoke(t246086, NM(3695), SITE(157338), t246087, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t246088 = self; invoke(t246088, NM(1888), SITE(157339), nullptr, uint32_t(0)); });
(void)({ const double t246089 = 0.0; set(self, NM(3682), Value(t246089), SITE(157340)); t246089; });
({ const Value t246090 = p_101147; const Value t246092 = get(t246090, NM(3684), SITE(157341)); const double t246093 = (num(t246092) + 1.0); set(t246090, NM(3684), Value(t246093), SITE(157342)); t246093; });
(void)({ const Value t246094 = self; ({ const Value t246095[] = {Value(0.2)}; invoke(t246094, NM(3440), SITE(157343), t246095, uint32_t(1)); }); });
(void)({ const Value t246096 = self; ({ const Value t246097[] = {Value(1.0), (less(get(p_101147, NM(3684), SITE(157344)), Value(2.0), 1) ? listed({TX(826), TX(14171)}) : listed({TX(14171), TX(14167), TX(14172)})), made(SHAPE(2337), {Value(0.5)})}; invoke(t246096, NM(2838), SITE(157345), t246097, uint32_t(3)); }); });
(void)({ const Value t246098 = self; ({ const Value t246099[] = {Value(0.55), Value(1.0), TX(46), made(SHAPE(2339), {add(Value(1.1), ({ const Value t246100 = self; invoke(t246100, NM(1305), SITE(157346), nullptr, uint32_t(0)); }))})}; invoke(t246098, NM(3695), SITE(157347), t246099, uint32_t(4)); }); });
if (less(get(p_101147, NM(3684), SITE(157348)), Value(1.0), 1)) {
(void)({ const Value t246101 = self; ({ const Value t246102[] = {Value((0.4 + (num(W9_101148) * 0.5))), Value(1.0), (less(W9_101148, Value(0.6), 1) ? listed({TX(14173), TX(826)}) : TX(826)), made(SHAPE(2341), {Value(1.6), Value(0.4)})}; invoke(t246101, NM(3695), SITE(157349), t246102, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_101149) {
{
(void)({ const Value t246103 = self; ({ const Value t246104[] = {Value(0.1)}; invoke(t246103, NM(3440), SITE(157350), t246104, uint32_t(1)); }); });
(void)({ const Value t246105 = self; ({ const Value t246106[] = {Value(0.75), Value(1.0), listed({TX(14167), TX(14171)}), made(SHAPE(2337), {Value(0.35)})}; invoke(t246105, NM(3695), SITE(157351), t246106, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_101149) {
(void)({ const Value t246107 = self; ({ const Value t246108[] = {Value(0.3), Value(1.0), listed({TX(14171), TX(14167), TX(826)}), made(SHAPE(2337), {Value(0.2)})}; invoke(t246107, NM(3695), SITE(157352), t246108, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_101149) {
(void)({ const Value t246109 = self; ({ const Value t246110[] = {Value(0.3), Value(1.0), TX(14167), made(SHAPE(2337), {Value(0.3)})}; invoke(t246109, NM(3695), SITE(157353), t246110, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_101149 && ({ Value t246111 = get(self, NM(2711), SITE(157354)); equal(t246111, Value(G.RUN5_4777)); }))) {
(void)({ const Value t246112 = self; ({ const Value t246113[] = {Value(0.3), Value(1.0), listed({TX(14167), TX(885)}), made(SHAPE(2337), {Value(0.4)})}; invoke(t246112, NM(3695), SITE(157355), t246113, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_101149) {
(void)({ const Value t246114 = self; ({ const Value t246115[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3698), SITE(157356))) ? TX(826) : listed({TX(14167), TX(826), TX(885)})), made(SHAPE(2337), {Value(0.3)})}; invoke(t246114, NM(3695), SITE(157357), t246115, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_101149) {
(void)({ const Value t246116 = self; ({ const Value t246117[] = {Value(0.25), Value(1.0), listed({TX(1078), TX(1322)}), made(SHAPE(2337), {Value(0.3)})}; invoke(t246116, NM(3695), SITE(157358), t246117, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t246118 = self; ({ const Value t246119[] = {Value(2.0), TX(1090), made(SHAPE(2337), {Value(0.8)})}; invoke(t246118, NM(2838), SITE(157359), t246119, uint32_t(3)); }); });
(void)({ const Value t246120 = self; ({ const Value t246121[] = {Value(0.5), Value(2.0), TX(14174), made(SHAPE(2339), {Value(0.9)})}; invoke(t246120, NM(3695), SITE(157360), t246121, uint32_t(4)); }); });
(void)({ const Value t246122 = self; ({ const Value t246123[] = {Value(0.3)}; invoke(t246122, NM(3440), SITE(157361), t246123, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t246124 = self; ({ const Value t246125[] = {Value(0.6), Value(1.0), listed({TX(14171), TX(14172)}), made(SHAPE(2337), {Value(0.4)})}; invoke(t246124, NM(3695), SITE(157362), t246125, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t246126 = self; ({ const Value t246127[] = {Value(2.0), Value(0.3)}; invoke(t246126, NM(2179), SITE(157363), t246127, uint32_t(2)); }); });
(void)({ const Value t246128 = self; ({ const Value t246129[] = {Value(3.0), listed({TX(1090), TX(14167)}), made(SHAPE(2338), {Value(0.9), Value(true)})}; invoke(t246128, NM(2838), SITE(157364), t246129, uint32_t(3)); }); });
(void)({ const Value t246130 = self; ({ const Value t246131[] = {Value(0.7), Value(2.0), listed({TX(14171), TX(14172)}), made(SHAPE(2341), {Value(2.2), Value(0.7)})}; invoke(t246130, NM(3695), SITE(157365), t246131, uint32_t(4)); }); });
(void)({ const Value t246132 = self; ({ const Value t246133[] = {Value(0.5), Value(2.0), TX(14175), made(SHAPE(2339), {Value(3.0)})}; invoke(t246132, NM(3695), SITE(157366), t246133, uint32_t(4)); }); });
(void)({ const double t246134 = 0.75; set(self, NM(3681), Value(t246134), SITE(157367)); t246134; });
(void)({ const bool t246135 = true; set(n3_101146, NM(2007), Value(t246135), SITE(157368)); t246135; });
break;
}
case 16: {
(void)({ const Value t246136 = self; ({ const Value t246137[] = {Value(1.0), Value(0.4)}; invoke(t246136, NM(2179), SITE(157369), t246137, uint32_t(2)); }); });
(void)({ const Value t246138 = self; ({ const Value t246139[] = {Value(2.0), listed({TX(14171), TX(14167), TX(14172)}), made(SHAPE(2337), {Value(0.6)})}; invoke(t246138, NM(2838), SITE(157370), t246139, uint32_t(3)); }); });
(void)({ const Value t246140 = self; ({ const Value t246141[] = {Value(0.3), Value(2.0), TX(14175), made(SHAPE(2339), {Value(1.4)})}; invoke(t246140, NM(3695), SITE(157371), t246141, uint32_t(4)); }); });
(void)({ const bool t246142 = true; set(n3_101146, NM(2007), Value(t246142), SITE(157372)); t246142; });
break;
}
case 17: {
(void)({ const Value t246143 = self; ({ const Value t246144[] = {Value(2.0), Value(0.3)}; invoke(t246143, NM(2179), SITE(157373), t246144, uint32_t(2)); }); });
(void)({ const Value t246145 = self; ({ const Value t246146[] = {Value(3.0), TX(1090), made(SHAPE(2338), {Value(1.0), Value(true)})}; invoke(t246145, NM(2838), SITE(157374), t246146, uint32_t(3)); }); });
(void)({ const Value t246147 = self; ({ const Value t246148[] = {Value(0.5), Value(2.0), TX(14167), made(SHAPE(2341), {Value(1.3), Value(0.7)})}; invoke(t246147, NM(3695), SITE(157375), t246148, uint32_t(4)); }); });
(void)({ const Value t246149 = self; ({ const Value t246150[] = {Value(0.5), Value(2.0), TX(14174), made(SHAPE(2339), {Value(0.8)})}; invoke(t246149, NM(3695), SITE(157376), t246150, uint32_t(4)); }); });
(void)({ const double t246151 = 0.8; set(self, NM(3681), Value(t246151), SITE(157377)); t246151; });
(void)({ const bool t246152 = true; set(n3_101146, NM(994), Value(t246152), SITE(157378)); t246152; });
break;
}
case 18: {
(void)({ const bool t246153 = true; set(n3_101146, NM(1242), Value(t246153), SITE(157379)); t246153; });
(void)({ const bool t246155 = ({ const bool t246154 = false; set(n3_101146, NM(3699), Value(t246154), SITE(157380)); t246154; }); set(n3_101146, NM(2468), Value(t246155), SITE(157381)); t246155; });
if (truthy(get(get(n3_101146, NM(2408), SITE(157382)), NM(2058), SITE(157383)))) {
{
(void)({ const Value t246156 = self; invoke(t246156, NM(1367), SITE(157384), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t246157 = self; ({ const Value t246158[] = {Value(2.0), Value(0.4)}; invoke(t246157, NM(2179), SITE(157385), t246158, uint32_t(2)); }); });
(void)({ const Value t246159 = self; ({ const Value t246160[] = {Value(3.0), TX(1090), made(SHAPE(2337), {Value(0.8)})}; invoke(t246159, NM(2838), SITE(157386), t246160, uint32_t(3)); }); });
(void)({ const Value t246161 = self; ({ const Value t246162[] = {Value(0.8), Value(3.0), TX(14174), made(SHAPE(2339), {Value((1.3 + (0.8 * num(({ const Value t246163 = self; invoke(t246163, NM(1305), SITE(157387), nullptr, uint32_t(0)); })))))})}; invoke(t246161, NM(3695), SITE(157388), t246162, uint32_t(4)); }); });
(void)({ const Value t246164 = self; ({ const Value t246165[] = {Value(0.7), Value(3.0), TX(14176), made(SHAPE(2339), {Value((4.0 + (2.0 * num(({ const Value t246166 = self; invoke(t246166, NM(1305), SITE(157389), nullptr, uint32_t(0)); })))))})}; invoke(t246164, NM(3695), SITE(157390), t246165, uint32_t(4)); }); });
(void)({ const double t246167 = 0.5; set(self, NM(3681), Value(t246167), SITE(157391)); t246167; });
(void)({ const bool t246168 = true; set(n3_101146, NM(994), Value(t246168), SITE(157392)); t246168; });
(void)({ const Value t246169 = self; invoke(t246169, NM(3700), SITE(157393), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t246170 = self; invoke(t246170, NM(2468), SITE(157394), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t246171 = self; invoke(t246171, NM(3701), SITE(157395), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t246172 = p_101147; const Value t246174 = get(t246172, NM(3686), SITE(157396)); const double t246175 = (num(t246174) + 1.0); set(t246172, NM(3686), Value(t246175), SITE(157397)); t246175; });
(void)({ const Value t246176 = self; ({ const Value t246177[] = {Value(1.0), (less(get(p_101147, NM(3686), SITE(157398)), Value(1.0), 1) ? TX(826) : listed({TX(14172), TX(14171), TX(826)})), made(SHAPE(2337), {Value(0.4)})}; invoke(t246176, NM(2838), SITE(157399), t246177, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t246178 = self; invoke(t246178, NM(3702), SITE(157400), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t246179 = get(self, NM(152), SITE(157401)); set(n3_101146, NM(510), t246179, SITE(157402)); t246179; });
(void)({ const Value t246180 = get(d_101144, NM(125), SITE(157403)); set(n3_101146, NM(2128), t246180, SITE(157404)); t246180; });
(void)({ const Value t246181 = get(d_101144, NM(126), SITE(157405)); set(n3_101146, NM(1936), t246181, SITE(157406)); t246181; });
break;
}
case 24: {
(void)({ const Value t246182 = self; ({ const Value t246183[] = {d_101144}; invoke(t246182, NM(3703), SITE(157407), t246183, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t246184 = self; ({ const Value t246185[] = {({ const Value t246187 = ({ const Value t246186 = get(d_101144, NM(125), SITE(157408)); !t246186.none() ? t246186 : get(d_101144, NM(1904), SITE(157409)); }); !t246187.none() ? t246187 : Value(100.0); })}; invoke(t246184, NM(3704), SITE(157410), t246185, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t246188 = self; ({ const Value t246189[] = {d_101144}; invoke(t246188, NM(3705), SITE(157411), t246189, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t246190 = self; ({ const Value t246191[] = {({ const Value t246192 = get(d_101144, NM(126), SITE(157412)); !t246192.none() ? t246192 : Value(99.0); })}; invoke(t246190, NM(3706), SITE(157413), t246191, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// young2 149590
Value w17329(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_101312 = truthy(c.fn->held_()[0]);  Value v2_101317 = c[0]; 
return Value((!shock_101312 && (({ Value t246990 = get(self, NM(152), SITE(158177)); (num(t246990) - num(get(v2_101317, NM(130), SITE(158178)))); }) < 1.6)));
}
// function 149673
Value w17344(const Call& c) { (void)c;     Value r_101358 = c[0]; 
return (truthy(get(r_101358, NM(1251), SITE(158278))) ? ({ const Value t247093 = r_101358; invoke(t247093, NM(3729), SITE(158277), nullptr, uint32_t(0)); }) : null);
}
// function 149778
Value w17360(const Call& c) { (void)c;     Value o_101407 = c[0]; 
return get(o_101407, NM(228), SITE(158477));
}
// loop 149827
static Sleeper g17363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_101413 = c[0]; 
Value L3_101414 = ({ const Value t247299 = get(get(self, NM(1540), SITE(158491)), NM(612), SITE(158492)); ({ const Value t247300[] = {Value(function(w17364, "", 1, {kind3_101413, self}, 2))}; invoke(t247299, NM(53), SITE(158493), t247300, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101414, SITE(158494)))) {
co_return null;
}
Value m3_101415 = element(L3_101414, double(i32(({ Value t247302 = ({ const Value t247301 = self; invoke(t247301, NM(1305), SITE(158495), nullptr, uint32_t(0)); }); (num(t247302) * num(lengthOf(L3_101414, SITE(158496)))); })) | i32(0.0))); Value b_101416 = made(SHAPE(2356), {kind3_101413, get(m3_101415, NM(50), SITE(158497)), Value(true)});
if (!truthy(element(G.LAYER_4793, kind3_101413))) {
(void)({ const Value t247303 = get(m3_101415, NM(50), SITE(158498)); set(self, NM(3755), t247303, SITE(158499)); t247303; });
}
(void)({ const Value t247306 = ({ const Value t247304 = self; ({ const Value t247305[] = {get(m3_101415, NM(50), SITE(158500))}; invoke(t247304, NM(3746), SITE(158501), t247305, uint32_t(1)); }); }); ({ const Value t247307[] = {Value(function(w17365, "", 1, {b_101416, m3_101415, self}, 2))}; invoke(t247306, NM(1255), SITE(158502), t247307, uint32_t(1)); }); });
co_return b_101416;
}
Value w17363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// airy 149942
Value w17378(const Call& c) { Globals& G = *now_; (void)c;     Value e_101461 = c[0]; Value a2_101462 = c[1]; Value b_101463 = c[2]; 
return Value(({ Value t247482 = ({ const Value t247480[] = {get(e_101461, NM(301), SITE(158665)), a2_101462, b_101463}; call(G.up3_4797, undefined, t247480, uint32_t(3)); }); (num(t247482) * (1.0 - num(({ const Value t247481[] = {get(e_101461, NM(301), SITE(158666)), Value(9.0), Value(12.0)}; call(G.up3_4797, undefined, t247481, uint32_t(3)); })))); }));
}
// function 149949
Value w17382(const Call& c) { (void)c;     Value e_101467 = c[0]; 
return Value(({ double t247518 = (({ double t247517 = ({ Value t247514 = ({ const Value t247510 = e_101467; ({ const Value t247511[] = {TX(1943), TX(1890), TX(14193), TX(61)}; invoke(t247510, NM(54), SITE(158683), t247511, uint32_t(4)); }); }); (num(t247514) * num(({ const Value t247512 = e_101467; ({ const Value t247513[] = {Value((-3.0)), Value(3.0)}; invoke(t247512, NM(404), SITE(158684), t247513, uint32_t(2)); }); }))); }); (t247517 * num(({ const Value t247515 = e_101467; ({ const Value t247516[] = {Value(94.0), Value(202.0)}; invoke(t247515, NM(421), SITE(158685), t247516, uint32_t(2)); }); }))); }) * 0.8); (t247518 * double(less(get(e_101467, NM(202), SITE(158686)), Value(1500.0), 0))); }));
}
// function 150071
Value w17496(const Call& c) { Globals& G = *now_; (void)c;     Value e_101581 = c[0]; 
return Value((({ double t248340 = ({ double t248337 = ({ Value t248334 = ({ const Value t248331 = e_101581; ({ const Value t248332[] = {TX(1943), TX(3416)}; invoke(t248331, NM(54), SITE(159086), t248332, uint32_t(2)); }); }); (num(t248334) * (truthy(({ const Value t248333[] = {e_101581, TX(2438), TX(14221), TX(2105)}; call(G.at13_4799, undefined, t248333, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248337 * num(({ const Value t248335 = e_101581; ({ const Value t248336[] = {Value((-2.0)), Value(3.0)}; invoke(t248335, NM(404), SITE(159087), t248336, uint32_t(2)); }); }))); }); (t248340 * num(add(Value(0.15), ({ const Value t248338 = e_101581; ({ const Value t248339[] = {Value(62.0), Value(205.0)}; invoke(t248338, NM(421), SITE(159088), t248339, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150080
Value w17504(const Call& c) { Globals& G = *now_; (void)c;     Value e_101589 = c[0]; 
return Value(({ double t248408 = (({ double t248407 = (truthy(({ const Value t248405 = ({ const Value t248402 = e_101589; ({ const Value t248403[] = {TX(1943)}; invoke(t248402, NM(54), SITE(159115), t248403, uint32_t(1)); }); }); truthy(t248405) ? t248405 : ({ const Value t248404[] = {e_101589, TX(1995), TX(1996)}; call(G.at13_4799, undefined, t248404, uint32_t(3)); }); })) ? 1.0 : 0.0); (t248407 * num(({ const Value t248406[] = {e_101589, Value(3.0), Value(6.0)}; call(G.airy_4804, undefined, t248406, uint32_t(3)); }))); }) * 0.6); (t248408 * double(less(get(e_101589, NM(202), SITE(159116)), Value(2000.0), 0))); }));
}
// function 150121
Value w17543(const Call& c) { Globals& G = *now_; (void)c;     Value e_101628 = c[0]; 
return Value(({ double t248740 = ({ double t248737 = ({ double t248736 = ({ Value t248734 = (equal(get(e_101628, NM(79), SITE(159251)), TX(43)) ? Value(1.0) : ({ const Value t248731[] = {e_101628, TX(6629), TX(14244), TX(207), TX(6697)}; call(G.at13_4799, undefined, t248731, uint32_t(5)); })); (num(t248734) * num(({ const Value t248732 = e_101628; ({ const Value t248733[] = {Value(2000.0)}; invoke(t248732, NM(217), SITE(159252), t248733, uint32_t(1)); }); }))); }); (t248736 * num(({ const Value t248735[] = {e_101628, Value(19.4), Value(21.6)}; call(G.hours_4800, undefined, t248735, uint32_t(3)); }))); }); (t248737 * (((equal(get(e_101628, NM(1978), SITE(159253)), Value(2.0)) || equal(get(e_101628, NM(1978), SITE(159254)), Value(5.0))) || equal(get(e_101628, NM(1978), SITE(159255)), Value(6.0))) ? 1.0 : 0.0)); }); (t248740 * num(({ const Value t248738 = e_101628; ({ const Value t248739[] = {Value(60.0), Value(330.0)}; invoke(t248738, NM(421), SITE(159256), t248739, uint32_t(2)); }); }))); }));
}
// function 150175
Value w17587(const Call& c) { (void)c;     Value e_101675 = c[0]; 
return Value(1.0);
}
// i_ 150377
Value w17745(const Call& c) { (void)c;     Value z_101839 = c[0]; 
return (truthy(({ const Value t249959 = global(NM(1085), SITE(159915)); ({ const Value t249960[] = {z_101839}; invoke(t249959, NM(1258), SITE(159916), t249960, uint32_t(1)); }); })) ? z_101839 : Value(600.0));
}
// old3 150676
Value w17783(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101958 = c.fn->held_()[0];  Value k2_101974 = c[0]; 
return Value((num(t_101958) - num(({ const Value t250592 = ({ const Value t250590 = get(self, NM(2953), SITE(160504)); ({ const Value t250591[] = {k2_101974}; invoke(t250590, NM(196), SITE(160505), t250591, uint32_t(1)); }); }); !t250592.none() ? t250592 : Value((-1000000000.0)); }))));
}
// vacuum 150881
Value w17811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102092 = c[0]; 
Value t_102093 = get(self, NM(152), SITE(160784));
if (truthy(({ const Value t250906 = ({ const bool t250905 = less(get(self, NM(552), SITE(160785)), Value(40.0), 0); t250905 ? Value(t250905) : get(o_102092, NM(2390), SITE(160786)); }); truthy(t250906) ? t250906 : Value(less(get(o_102092, NM(217), SITE(160787)), Value(0.0), 1)); }))) {
{
(void)({ const double t250908 = ({ Value t250907 = get(self, NM(414), SITE(160788)); Jmax(num(t250907), num(add(t_102093, Value(30.0)))); }); set(self, NM(414), Value(t250908), SITE(160789)); t250908; });
return undefined;
}
}
if (less(t_102093, get(self, NM(414), SITE(160790)), 0)) {
return undefined;
}
Value k_102094 = (less(({ const Value t250910 = self; invoke(t250910, NM(1305), SITE(160792), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14257) : (less(({ const Value t250909 = self; invoke(t250909, NM(1305), SITE(160791), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14258) : TX(14259))); Value L3_102095 = ({ const Value t250911 = self; ({ const Value t250912[] = {k_102094}; invoke(t250911, NM(3790), SITE(160793), t250912, uint32_t(1)); }); });
(void)({ const Value t250915 = ({ Value t250914 = add(t_102093, Value(75.0)); add(t250914, Value((150.0 * num(({ const Value t250913 = self; invoke(t250913, NM(1305), SITE(160794), nullptr, uint32_t(0)); }))))); }); set(self, NM(414), t250915, SITE(160795)); t250915; });
if (!truthy(lengthOf(L3_102095, SITE(160796)))) {
return undefined;
}
Value c2_102096 = element(L3_102095, double(i32(({ Value t250917 = ({ const Value t250916 = self; invoke(t250916, NM(1305), SITE(160797), nullptr, uint32_t(0)); }); (num(t250917) * num(lengthOf(L3_102095, SITE(160798)))); })) | i32(0.0)));
(void)({ Value t250919; t250919 = ({ const Value t250920 = get(self, NM(142), SITE(160799)); const Value t250921 = get(t250920, NM(3721), SITE(160800)); if (t250921.none()) goto L250918; ({ const Value t250922[] = {c2_102096, element(made(SHAPE(2376), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_102094), Value(!equal(k_102094, TX(14257)))}; call(t250921, t250920, t250922, uint32_t(3)); }); }); L250918: t250919; });
(void)({ Value t250924; t250924 = ({ const Value t250925 = self; const Value t250926 = get(t250925, NM(1990), SITE(160801)); if (t250926.none()) goto L250923; ({ const Value t250927[] = {made(SHAPE(2377), {t_102093, c2_102096})}; call(t250926, t250925, t250927, uint32_t(1)); }); }); L250923: t250924; });
return undefined;
}
// function 150989
Value w17822(const Call& c) { (void)c;   const Value i_102140 = c.fn->held_()[0]; const Value T5_102141 = c.fn->held_()[1];  Value q3_102155 = c[0]; 
return Value(((equal(get(q3_102155, NM(115), SITE(161061)), TX(14277)) && ({ double t251169 = std::fabs(({ Value t251168 = get(q3_102155, NM(78), SITE(161062)); (num(t251168) - num(get(i_102140, NM(78), SITE(161063)))); })); (t251169 < (num(get(T5_102141, NM(188), SITE(161064))) / 2.0)); })) && ({ Value t251170 = get(q3_102155, NM(138), SITE(161065)); less(t251170, Value((num(get(i_102140, NM(138), SITE(161066))) - 60.0)), 1); })));
}
// lim5 151009
Value w17823(const Call& c) { (void)c;     Value x_102160 = c[0]; Value t251171 = c[1]; if (t251171.undef()) t251171 = Value(0.0); Value a2_102161 = t251171; Value t251172 = c[2]; if (t251172.undef()) t251172 = Value(1.0); Value b_102162 = t251172; 
return (less(x_102160, a2_102161, 0) ? a2_102161 : (less(x_102160, b_102162, 1) ? b_102162 : x_102160));
}
// function 151470
Value w17870(const Call& c) { (void)c;   const Value H6_102320 = c.fn->held_()[0];  Value k2_102335 = c[0]; 
return element(element(H6_102320, k2_102335), 0.0);
}
// hall 151872
Value w17913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_102501 = ({ const Value t252469 = ({ Value t252467; t252467 = ({ const Value t252468 = get(get(self, NM(3809), SITE(162314)), NM(246), SITE(162315)); if (t252468.none()) goto L252466; get(t252468, NM(3776), SITE(162316)); }); L252466: t252467; }); truthy(t252469) ? t252469 : TX(239); }); Value H6_102502 = ({ const Value t252471 = self; Value t252470 = get(t252471, NM(77), SITE(162317)); if (!truthy(t252470)) { t252470 = Value(object()); set(t252471, NM(77), t252470, SITE(162318)); } t252470; });
if ((({ Value t252472 = get(H6_102502, NM(328), SITE(162319)); equal(t252472, get(self, NM(2068), SITE(162320))); }) && equal(get(H6_102502, NM(57), SITE(162321)), kind3_102501))) {
return get(H6_102502, NM(457), SITE(162322));
}
Value c2_102503 = get(self, NM(2068), SITE(162323));
if (truthy(({ const bool t252474 = ({ Value t252473 = get(H6_102502, NM(328), SITE(162324)); equal(t252473, get(self, NM(2068), SITE(162325))); }); !t252474 ? Value(t252474) : get(H6_102502, NM(964), SITE(162326)); }))) {
{
Value old3_102508 = get(H6_102502, NM(964), SITE(162327)); Value o2_102509 = get(H6_102502, NM(457), SITE(162328));
(void)({ const Value t252475 = get(old3_102508, NM(671), SITE(162329)); ({ const Value t252476[] = {Value(0.0), get(c2_102503, NM(3724), SITE(162330)), Value(0.8)}; invoke(t252475, NM(3726), SITE(162331), t252476, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(202), SITE(162332)), NM(3824), SITE(162333)))) {
(void)({ const Value t252477[] = {Value(function(w17914, "", 0, {old3_102508, o2_102509}, 2)), Value(5000.0)}; call(global(NM(1073), SITE(162334)), undefined, t252477, uint32_t(2)); });
}
}
}
Value b_102504 = ({ const Value t252479 = ({ const Value t252482 = H6_102502; Value t252481 = get(t252482, NM(67), SITE(162335)); if (!truthy(t252481)) { t252481 = Value(object()); set(t252482, NM(67), t252481, SITE(162336)); } t252481; }); const Value t252480 = add(kind3_102501, get(c2_102503, NM(3843), SITE(162337))); Value t252478 = element(t252479, t252480); if (!truthy(t252478)) { t252478 = ({ const Value t252483 = self; ({ const Value t252484[] = {c2_102503, element(G.ECHO_4823, kind3_102501)}; invoke(t252483, NM(48), SITE(162338), t252484, uint32_t(2)); }); }); put(t252479, t252480, t252478); } t252478; });
Value v_102505 = ({ const Value t252485 = c2_102503; invoke(t252485, NM(3846), SITE(162339), nullptr, uint32_t(0)); }); Value low9_102506 = ({ const Value t252486 = c2_102503; invoke(t252486, NM(3743), SITE(162340), nullptr, uint32_t(0)); }); Value out10_102507 = ({ const Value t252487 = c2_102503; invoke(t252487, NM(3742), SITE(162341), nullptr, uint32_t(0)); });
(void)({ const bool t252488 = false; set(v_102505, NM(3847), Value(t252488), SITE(162342)); t252488; });
(void)({ const Value t252489 = b_102504; set(v_102505, NM(1695), t252489, SITE(162343)); t252489; });
(void)({ const Value t252490 = TX(14190); set(low9_102506, NM(119), t252490, SITE(162344)); t252490; });
(void)({ const double t252491 = 180.0; set(get(low9_102506, NM(3744), SITE(162345)), NM(526), Value(t252491), SITE(162346)); t252491; });
(void)({ const Value t252492 = low9_102506; ({ const Value t252493[] = {v_102505}; invoke(t252492, NM(3734), SITE(162347), t252493, uint32_t(1)); }); });
(void)({ const Value t252494 = v_102505; ({ const Value t252495[] = {out10_102507}; invoke(t252494, NM(3734), SITE(162348), t252495, uint32_t(1)); }); });
(void)({ const Value t252496 = out10_102507; ({ const Value t252497[] = {get(self, NM(2228), SITE(162349))}; invoke(t252496, NM(3734), SITE(162350), t252497, uint32_t(1)); }); });
(void)({ const Value t252498 = c2_102503; set(H6_102502, NM(328), t252498, SITE(162351)); t252498; });
(void)({ const Value t252499 = kind3_102501; set(H6_102502, NM(57), t252499, SITE(162352)); t252499; });
(void)({ const Value t252500 = low9_102506; set(H6_102502, NM(457), t252500, SITE(162353)); t252500; });
(void)({ const Value t252501 = out10_102507; set(H6_102502, NM(964), t252501, SITE(162354)); t252501; });
return low9_102506;
}
// function 152236
Value w17948(const Call& c) { (void)c;   const Value m3_102665 = c.fn->held_()[0];  const Value t252991 = listOf(c[0]); Value style_102669 = element(t252991, 0.0); Value l_102670 = element(t252991, 1.0); 
return ({ const Value t252996 = ({ const Value t252994 = ({ const Value t252992 = global(NM(51), SITE(162801)); ({ const Value t252993[] = {l_102670}; invoke(t252992, NM(468), SITE(162802), t252993, uint32_t(1)); }); }); ({ const Value t252995[] = {Value(function(w17949, "", 1, {m3_102665}, 2))}; invoke(t252994, NM(53), SITE(162803), t252995, uint32_t(1)); }); }); ({ const Value t252997[] = {Value(function(w17950, "", 1, {style_102669, m3_102665}, 2))}; invoke(t252996, NM(16), SITE(162804), t252997, uint32_t(1)); }); });
}
// names 152430
Value w17973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(199), SITE(163029)), NM(949), SITE(163030)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1020), SITE(163031)), SITE(163032))))) {
return listed({TX(1857)});
}
if (!truthy(get(self, NM(3857), SITE(163033)))) {
{
double n3_102750 = ({ Value t253226 = ({ const Value t253223 = self; invoke(t253223, NM(1305), SITE(163034), nullptr, uint32_t(0)); }); (num(t253226) * num(({ const Value t253224 = get(self, NM(1020), SITE(163035)); ({ const Value t253225[] = {Value(function(w17974, "", 2, {}, 2)), Value(0.0)}; invoke(t253224, NM(469), SITE(163036), t253225, uint32_t(2)); }); }))); }); double k_102751 = 0.0;
while ((({ double t253227 = k_102751; (t253227 < (num(lengthOf(get(self, NM(1020), SITE(163037)), SITE(163038))) - 1.0)); }) && ((n3_102750 = ({ double t253229 = n3_102750; (t253229 - num(element(({ Value t253228 = get(self, NM(1020), SITE(163039)); element(t253228, k_102751); }), 1.0))); })) > 0.0))) {
(k_102751 = (k_102751 + 1.0));
}
(void)({ const Value t253231 = element(({ Value t253230 = get(self, NM(1020), SITE(163040)); element(t253230, k_102751); }), 0.0); set(self, NM(3857), t253231, SITE(163041)); t253231; });
}
}
return listed({TX(1857), get(self, NM(3857), SITE(163042))});
}
// function 152707
Value w18052(const Call& c) { (void)c;     Value c2_102959 = c[0]; 
return (equal(Value(kindOf(c2_102959)), TX(1846)) ? c2_102959 : get(c2_102959, NM(50), SITE(163474)));
}
// say6 152972
Value f18089(Value s3_103075) { 
return made(SHAPE(2445), {s3_103075});
}
// function 154593
Value w18235(const Call& c) { (void)c;     Value v_103957 = c[0]; 
return Value((num(v_103957) * 255.0));
}
// step 155376
Value w18306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257677 = c[0]; needObject(t257677); Value v_104357 = get(t257677, NM(187), SITE(166827)); Value dt_104358 = get(t257677, NM(2479), SITE(166828)); Value lead_104359 = get(t257677, NM(966), SITE(166829)); Value t257678 = get(t257677, NM(1940), SITE(166830)); if (t257678.undef()) t257678 = Value(0.0); Value gas_104360 = t257678; Value t257679 = get(t257677, NM(208), SITE(166831)); if (t257679.undef()) t257679 = Value(0.0); Value foot8_104361 = t257679; Value t257680 = get(t257677, NM(2448), SITE(166832)); if (t257680.undef()) t257680 = Value(0.0); Value cruise_104362 = t257680; Value pedal2_104363 = get(t257677, NM(588), SITE(166833)); Value t257681 = get(t257677, NM(2465), SITE(166834)); if (t257681.undef()) t257681 = Value(Jmax(num(foot8_104361), num(get(self, NM(126), SITE(166835))))); Value brakes2_104364 = t257681; Value t257682 = get(t257677, NM(1678), SITE(166836)); if (t257682.undef()) t257682 = Value(0.05); Value late3_104365 = t257682; 
if (!less(dt_104358, Value(0.0), 1)) {
return (truthy(get(self, NM(131), SITE(166838))) ? get(self, NM(964), SITE(166837)) : null);
}
(void)({ const Value t257683 = self; ({ const Value t257684[] = {v_104357, dt_104358, ({ const Value t257685 = pedal2_104363; !t257685.none() ? t257685 : get(self, NM(265), SITE(166839)); }), brakes2_104364}; invoke(t257683, NM(2049), SITE(166840), t257684, uint32_t(4)); }); });
Value again4_104366 = get(self, NM(1413), SITE(166841)); Value stop2_104367 = Value(function(w18307, "stop2", 0, {again4_104366, foot8_104361, self}, 2));
Value waits_104368 = ({ const Value t257687 = ({ const Value t257686 = get(self, NM(131), SITE(166842)); !truthy(t257686) ? t257686 : Value(less(get(self, NM(1413), SITE(166843)), Value(0.0), 1)); }); !truthy(t257687) ? t257687 : lead_104359; });
if (((((less(foot8_104361, Value(0.05), 1) || less(gas_104360, Value(0.5), 3)) || (less(v_104357, Value(0.5), 0) && !truthy(waits_104368))) || (less(v_104357, Value((truthy(get(self, NM(131), SITE(166844))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t257689; t257689 = ({ const Value t257690 = lead_104359; if (t257690.none()) goto L257688; get(t257690, NM(366), SITE(166845)); }); L257688: t257689; })))) || !truthy(lead_104359))) {
return (truthy(get(self, NM(131), SITE(166848))) ? (less(foot8_104361, Value(0.05), 1) ? ({ ({ const double t257691 = 0.0; set(self, NM(1413), Value(t257691), SITE(166846)); t257691; }); ({ const Value t257692 = self; invoke(t257692, NM(198), SITE(166847), nullptr, uint32_t(0)); }); (null); }) : call(stop2_104367, undefined, nullptr, uint32_t(0))) : null);
}
double rel_104369 = (num(v_104357) - num(get(lead_104359, NM(187), SITE(166849)))); double air_104370 = Jmax(4.0, (2.5 + (num(v_104357) * 1.5))); Value d_104371 = get(lead_104359, NM(247), SITE(166850)); double from3_104372 = ((air_104370 + (Jmax(0.0, rel_104369) * 3.2)) + ((rel_104369 * rel_104369) / 5.0));
if (!truthy(get(self, NM(131), SITE(166851)))) {
{
if (((!(less(gas_104360, Value(0.05), 1) || less(cruise_104362, Value(0.0), 1)) || ((rel_104369 < 0.3) && less(d_104371, Value(((num(v_104357) * 0.8) + 2.0)), 1))) || less(d_104371, Value(from3_104372), 1))) {
return null;
}
(void)({ const bool t257693 = true; set(self, NM(131), Value(t257693), SITE(166852)); t257693; });
(void)({ const Value t257694 = cruise_104362; set(self, NM(1413), t257694, SITE(166853)); t257694; });
(void)({ const double t257695 = Jmax(num(v_104357), (num(cruise_104362) / 3.6)); set(self, NM(1432), Value(t257695), SITE(166854)); t257695; });
(void)({ const Value t257697 = (less(gas_104360, Value(0.05), 1) ? gas_104360 : Value(Jmin(0.3, num(({ const Value t257696 = pedal2_104363; !t257696.none() ? t257696 : Value(0.15); }))))); set(self, NM(265), t257697, SITE(166855)); t257697; });
(void)({ const Value t257701 = ({ Value t257700 = get(self, NM(265), SITE(166856)); add(t257700, ({ const Value t257698[] = {Value(({ double t257699 = (num(get(self, NM(3891), SITE(166857))) * 0.8); (t257699 / num(get(self, NM(2940), SITE(166858)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp25_4920, undefined, t257698, uint32_t(3)); })); }); set(self, NM(140), t257701, SITE(166859)); t257701; });
(void)({ const double t257702 = 0.0; set(self, NM(126), Value(t257702), SITE(166860)); t257702; });
if (less(cruise_104362, Value(0.0), 1)) {
{
(void)({ const Value t257703 = listed({TX(4974)}); set(self, NM(2053), t257703, SITE(166861)); t257703; });
}
}
}
} else {
if ((less(d_104371, Value(Jmax(((air_104370 * 1.7) + 6.0), (from3_104372 + 12.0))), 1) || (!truthy(get(self, NM(1413), SITE(166862))) && less(gas_104360, Value(0.05), 0)))) {
return call(stop2_104367, undefined, nullptr, uint32_t(0));
}
}
double need3_104373 = ((rel_104369 > 0.0) ? ((rel_104369 * rel_104369) / (2.0 * Jmax(0.5, (num(d_104371) - 2.5)))) : 0.0); double soon2_104374 = (rel_104369 + (num(get(self, NM(125), SITE(166863))) * num(late3_104365))); double P15_104375 = Jmin(0.3, (1.3 / num(get(self, NM(2940), SITE(166864))))); Value hold4_104376 = ({ const Value t257704[] = {Value(({ double t257705 = ((-num(get(self, NM(3891), SITE(166865)))) * 0.8); (t257705 / num(get(self, NM(2940), SITE(166866)))); })), Value(0.0), Value(0.35)}; call(G.clamp25_4920, undefined, t257704, uint32_t(3)); }); Value a2_104377 = ({ const Value t257706[] = {Value((((num(d_104371) - air_104370) * 0.16) - (soon2_104374 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp25_4920, undefined, t257706, uint32_t(3)); }); Value want_104378 = ((need3_104373 > 1.4) ? Value((-Jmin(7.0, (need3_104373 * 1.15)))) : a2_104377); double slow5_104379 = (num(get(self, NM(3891), SITE(166867))) - num(want_104378));
if ((less(want_104378, Value((-0.5)), 0) || (((slow5_104379 > 0.1) && less(get(self, NM(265), SITE(166868)), Value(0.005), 0)) && less(want_104378, Value(0.0), 0)))) {
{
(void)({ const Value t257707 = self; const Value t257709 = get(t257707, NM(126), SITE(166869)); const Value t257710 = add(t257709, ({ const Value t257711[] = {Value(({ Value t257713 = ({ const Value t257712[] = {Value(Jmax((((-num(want_104378)) - 0.4) * 0.1), (slow5_104379 * 0.1)))}; call(G.clamp25_4920, undefined, t257712, uint32_t(1)); }); (num(t257713) - num(get(self, NM(126), SITE(166870)))); })), Value(((-num(dt_104358)) * 1.6)), Value((num(dt_104358) * ((need3_104373 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp25_4920, undefined, t257711, uint32_t(3)); })); set(t257707, NM(126), t257710, SITE(166871)); t257710; });
(void)({ const double t257715 = Jmax(0.0, ({ Value t257714 = get(self, NM(265), SITE(166872)); (num(t257714) - (num(dt_104358) * 2.5)); })); set(self, NM(265), Value(t257715), SITE(166873)); t257715; });
(void)({ const double t257717 = Jmax(0.0, ({ Value t257716 = get(self, NM(140), SITE(166874)); (num(t257716) - (num(dt_104358) * 0.25)); })); set(self, NM(140), Value(t257717), SITE(166875)); t257717; });
}
} else {
{
(void)({ const double t257719 = Jmax(0.0, ({ Value t257718 = get(self, NM(126), SITE(166876)); (num(t257718) - (num(dt_104358) * 1.6)); })); set(self, NM(126), Value(t257719), SITE(166877)); t257719; });
(void)({ const Value t257722 = ({ const Value t257720[] = {({ Value t257721 = get(self, NM(140), SITE(166878)); add(t257721, Value((((num(want_104378) * num(dt_104358)) * P15_104375) * 0.3))); }), Value((-num(hold4_104376))), Value(0.5)}; call(G.clamp25_4920, undefined, t257720, uint32_t(3)); }); set(self, NM(140), t257722, SITE(166879)); t257722; });
Value g_104381 = ({ const Value t257723[] = {({ Value t257724 = add(hold4_104376, get(self, NM(140), SITE(166880))); add(t257724, Value((num(want_104378) * P15_104375))); }), Value(0.0), Value((truthy(get(self, NM(1413), SITE(166881))) ? 0.6 : Jmax(num(gas_104360), 0.05)))}; call(G.clamp25_4920, undefined, t257723, uint32_t(3)); });
(void)({ const Value t257725 = self; const Value t257727 = get(t257725, NM(265), SITE(166882)); const Value t257728 = add(t257727, ({ const Value t257729[] = {Value((num(g_104381) - num(get(self, NM(265), SITE(166883))))), Value(((-num(dt_104358)) * 1.8)), Value((num(dt_104358) * Jmax(0.15, (P15_104375 * 4.1))))}; call(G.clamp25_4920, undefined, t257729, uint32_t(3)); })); set(t257725, NM(265), t257728, SITE(166884)); t257728; });
}
}
if (truthy(({ const Value t257731 = ({ const Value t257730 = waits_104368; !truthy(t257730) ? t257730 : Value(less(get(lead_104359, NM(187), SITE(166885)), Value(1.0), 0)); }); !truthy(t257731) ? t257731 : Value(((less(v_104357, Value(4.0), 0) && less(d_104371, Value(7.0), 0)) || (less(v_104357, Value(0.3), 0) && less(d_104371, Value(14.0), 0)))); }))) {
{
Value p_104382 = (less(v_104357, Value(0.3), 0) ? Value(0.35) : ({ const Value t257732[] = {Value((0.12 + ((6.5 - num(d_104371)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp25_4920, undefined, t257732, uint32_t(3)); }));
(void)({ const double t257735 = ({ Value t257734 = get(self, NM(126), SITE(166886)); Jmax(num(t257734), Jmin(num(p_104382), num(({ Value t257733 = get(self, NM(126), SITE(166887)); add(t257733, Value((num(dt_104358) * 2.0))); })))); }); set(self, NM(126), Value(t257735), SITE(166888)); t257735; });
(void)({ const double t257737 = ({ const double t257736 = 0.0; set(self, NM(140), Value(t257736), SITE(166889)); t257736; }); set(self, NM(265), Value(t257737), SITE(166890)); t257737; });
}
}
Value act5_104380 = ({ const Value t257738 = get(self, NM(2053), SITE(166891)); truthy(t257738) ? t257738 : Value(array()); });
(void)({ const Value t257739 = null; set(self, NM(2053), t257739, SITE(166892)); t257739; });
return ({ const Value t257740 = made(SHAPE(2474), {get(self, NM(126), SITE(166893)), get(self, NM(265), SITE(166894)), Value(true), act5_104380}); set(self, NM(964), t257740, SITE(166895)); t257740; });
}
// goTo 155574
Value w18322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_104435 = c[0]; 
Value g_104436 = ({ Value t257900; t257900 = ({ const Value t257902 = ({ Value t257901 = G.GO3_4936; element(t257901, get(get(self, NM(199), SITE(167045)), NM(79), SITE(167046))); }); if (t257902.none()) goto L257899; ({ const Value t257903[] = {Value(function(w18323, "", 1, {type_104435}, 2))}; invoke(t257902, NM(380), SITE(167047), t257903, uint32_t(1)); }); }); L257899: t257900; });
if (!truthy(g_104436)) {
return Value(false);
}
if (!truthy(get(self, NM(149), SITE(167048)))) {
(void)({ const Value t257904 = self; invoke(t257904, NM(398), SITE(167049), nullptr, uint32_t(0)); });
}
Value w_104437 = get(self, NM(149), SITE(167050)); Value s0_104438 = ({ const Value t257905 = w_104437; ({ const Value t257906[] = {type_104435, add(get(self, NM(1819), SITE(167051)), Value(400.0))}; invoke(t257905, NM(428), SITE(167052), t257906, uint32_t(2)); }); });
if (looseEqual(s0_104438, null)) {
return Value(false);
}
Value l_104439 = ({ const Value t257907 = w_104437; ({ const Value t257908[] = {Value((num(s0_104438) - 500.0)), add(s0_104438, Value(4000.0))}; invoke(t257907, NM(75), SITE(167053), t257908, uint32_t(2)); }); }); Value door4_104440 = element(({ const Value t257911 = ({ const Value t257909 = l_104439; ({ const Value t257910[] = {Value(function(w18324, "", 1, {s0_104438, type_104435}, 2))}; invoke(t257909, NM(53), SITE(167054), t257910, uint32_t(1)); }); }); ({ const Value t257912[] = {Value(function(w18325, "", 2, {}, 2))}; invoke(t257911, NM(68), SITE(167055), t257912, uint32_t(1)); }); }), 0.0); Value edge5_104441 = (truthy(door4_104440) ? Value(({ Value t257913 = get(door4_104440, NM(78), SITE(167056)); (num(t257913) - (equal(get(door4_104440, NM(57), SITE(167057)), TX(61)) ? 90.0 : 130.0)); })) : add(s0_104438, Value(400.0)));
Value p_104442 = edge5_104441; Value best2_104443 = Value(1000000000.0);
{ double n3_104448 = 0.0;
for (; (n3_104448 < 24.0); (n3_104448 = (n3_104448 + 1.0))) {
{
Value q2_104449 = add(edge5_104441, Value((truthy(door4_104440) ? ((-n3_104448) * 25.0) : (n3_104448 * 50.0)))); Value bad_104450 = ({ Value t257920 = ({ Value t257919 = ({ const Value t257915 = l_104439; ({ const Value t257916[] = {Value(function(w18326, "", 2, {door4_104440, q2_104449}, 2)), Value(0.0)}; invoke(t257915, NM(469), SITE(167058), t257916, uint32_t(2)); }); }); add(t257919, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t257917 = w_104437; ({ const Value t257918[] = {q2_104449, Value(12.0)}; invoke(t257917, NM(54), SITE(167059), t257918, uint32_t(2)); }); }), NM(417), SITE(167060)))) - 0.06)) * 10.0))); }); add(t257920, Value((n3_104448 / 40.0))); });
if (less(bad_104450, best2_104443, 0)) {
{
(void)(best2_104443 = bad_104450);
(void)(p_104442 = q2_104449);
}
}
}
} }
(void)({ const double t257921 = Jmax(1200.0, num(p_104442)); set(self, NM(1819), Value(t257921), SITE(167061)); t257921; });
(void)({ const Value t257922 = listed({get(self, NM(1819), SITE(167062)), element(g_104436, 1.0), get(get(self, NM(199), SITE(167063)), NM(79), SITE(167064))}); set(self, NM(3895), t257922, SITE(167065)); t257922; });
(void)({ const Value t257923 = self; ({ const Value t257924[] = {Value(true)}; invoke(t257923, NM(35), SITE(167066), t257924, uint32_t(1)); }); });
(void)({ const Value t257925 = null; set(self, NM(149), t257925, SITE(167067)); t257925; });
return element(g_104436, 1.0);
}
// open 155675
Value w18334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(149), SITE(167248)))) {
{
(void)({ const Value t258041 = ({ const Value t258040 = get(get(self, NM(682), SITE(167249)), NM(136), SITE(167250)); !t258040.none() ? t258040 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(136), t258041, SITE(167251)); t258041; });
(void)({ const Value t258054 = ({ const Value t258053 = ({ Value t258043; t258043 = ({ const Value t258044 = get(self, NM(950), SITE(167252)); if (t258044.none()) goto L258042; get(t258044, NM(292), SITE(167253)); }); L258042: t258043; }); !t258053.none() ? t258053 : (equal(get(get(self, NM(199), SITE(167260)), NM(1380), SITE(167261)), Value(5.0)) ? ({ const Value t258046 = self; Value t258045 = get(t258046, NM(945), SITE(167254)); if (t258045.none()) { t258045 = ({ const Value t258050 = ({ Value t258048; t258048 = ({ const Value t258049 = get(self, NM(576), SITE(167256)); if (t258049.none()) goto L258047; get(t258049, NM(292), SITE(167257)); }); L258047: t258048; }); truthy(t258050) ? t258050 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t258046, NM(945), t258045, SITE(167255)); } t258045; }) : ({ const Value t258052 = ({ Value t258051 = G.DAY2_4943; element(t258051, get(get(self, NM(199), SITE(167258)), NM(1380), SITE(167259))); }); truthy(t258052) ? t258052 : call(G.today_4945, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(292), t258054, SITE(167262)); t258054; });
(void)({ const Value t258057 = ({ Value t258056 = get(self, NM(136), SITE(167263)); f322(t258056, made(SHAPE(2484), {get(self, NM(292), SITE(167264)), ({ Value t258055 = G.LANDS2_3447; element(t258055, get(get(self, NM(199), SITE(167265)), NM(79), SITE(167266))); })})); }); set(self, NM(149), t258057, SITE(167267)); t258057; });
Value map_104465 = ({ const Value t258059 = get(({ Value t258058 = G.LANDS2_3447; element(t258058, get(get(self, NM(199), SITE(167268)), NM(79), SITE(167269))); }), NM(16), SITE(167270)); truthy(t258059) ? t258059 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(682), SITE(167271)), NM(78), SITE(167272)), null) && !equal(({ const Value t258060 = get(get(self, NM(682), SITE(167273)), NM(16), SITE(167274)); truthy(t258060) ? t258060 : Value(1.0); }), map_104465))) {
(void)({ const double t258062 = ({ Value t258061 = get(self, NM(149), SITE(167275)); f318(t258061, get(self, NM(1819), SITE(167276))); }); set(self, NM(1819), Value(t258062), SITE(167277)); t258062; });
}
(void)({ const Value t258064 = ({ const Value t258063[] = {get(self, NM(149), SITE(167278))}; construct(G.Dock_4907, t258063, uint32_t(1)); }); set(self, NM(927), t258064, SITE(167279)); t258064; });
(void)({ const Value t258065 = self; ({ const Value t258066[] = {Value(true)}; invoke(t258065, NM(35), SITE(167280), t258066, uint32_t(1)); }); });
}
}
if (({ Value t258070 = ({ Value t258068; t258068 = ({ const Value t258069 = get(self, NM(2314), SITE(167281)); if (t258069.none()) goto L258067; get(t258069, NM(149), SITE(167282)); }); L258067: t258068; }); !equal(t258070, get(self, NM(149), SITE(167283))); })) {
{
(void)({ const Value t258073 = ({ const Value t258071[] = {({ Obj* t258072 = object(4); t258072->put(NM(149), get(self, NM(149), SITE(167284))); t258072->put(NM(2959), get(get(self, NM(199), SITE(167285)), NM(436), SITE(167286))); t258072->put(NM(124), get(self, NM(199), SITE(167287))); copyInto(t258072, (truthy(get(self, NM(950), SITE(167290))) ? made(SHAPE(2485), {get(get(self, NM(950), SITE(167288)), NM(1305), SITE(167289))}) : Value(object()))); Value{t258072}; })}; construct(G.Weather_1711, t258071, uint32_t(1)); }); set(self, NM(2314), t258073, SITE(167291)); t258073; });
if (truthy(({ const Value t258078 = ({ Value t258075; t258075 = ({ const Value t258076 = get(self, NM(576), SITE(167292)); if (t258076.none()) goto L258074; get(t258076, NM(979), SITE(167293)); }); L258074: t258075; }); !truthy(t258078) ? t258078 : Value(({ Value t258077 = get(get(self, NM(576), SITE(167294)), NM(436), SITE(167295)); equal(t258077, get(get(self, NM(199), SITE(167296)), NM(436), SITE(167297))); })); }))) {
(void)({ const Value t258079 = get(self, NM(2314), SITE(167298)); ({ const Value t258080[] = {get(get(self, NM(576), SITE(167299)), NM(979), SITE(167300)), Value(0.0)}; invoke(t258079, NM(390), SITE(167301), t258080, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(199), SITE(167302)), NM(436), SITE(167303)), Value(2.0))) {
{
(void)({ Value t258084 = get(self, NM(2314), SITE(167308)); ({ const Value t258083 = get(({ const Value t258081 = get(self, NM(149), SITE(167304)); ({ const Value t258082[] = {get(self, NM(1819), SITE(167305)), Value(12.0)}; invoke(t258081, NM(54), SITE(167306), t258082, uint32_t(2)); }); }), NM(134), SITE(167307)); set(t258084, NM(2510), t258083, SITE(167309)); t258083; }); });
(void)({ const Value t258085 = get(self, NM(2314), SITE(167310)); ({ const Value t258086[] = {Value(2.0), Value(true)}; invoke(t258085, NM(476), SITE(167311), t258086, uint32_t(2)); }); });
}
}
}
(void)({ const Value t258087 = self; invoke(t258087, NM(1254), SITE(167312), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t258088 = get(self, NM(2314), SITE(167313)); ({ const Value t258089[] = {get(self, NM(199), SITE(167314))}; invoke(t258088, NM(1799), SITE(167315), t258089, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(132), SITE(167316)), null) && !looseEqual(({ Value t258091; t258091 = ({ const Value t258092 = get(self, NM(576), SITE(167317)); if (t258092.none()) goto L258090; get(t258092, NM(132), SITE(167318)); }); L258090: t258091; }), null))) {
(void)({ const Value t258093 = get(get(self, NM(576), SITE(167319)), NM(132), SITE(167320)); set(self, NM(132), t258093, SITE(167321)); t258093; });
}
(void)({ const Value t258094 = null; set(self, NM(576), t258094, SITE(167322)); t258094; });
if (looseEqual(get(self, NM(132), SITE(167323)), null)) {
(void)({ const Value t258097 = ({ const Value t258095[] = {get(self, NM(149), SITE(167324)), get(get(self, NM(199), SITE(167325)), NM(132), SITE(167326)), made(SHAPE(2486), {(({ Value t258096 = get(get(self, NM(199), SITE(167330)), NM(436), SITE(167331)); equal(t258096, Value(G.LIVE2_1687)); }) ? f1843(get(get(get(self, NM(2314), SITE(167327)), NM(969), SITE(167328)), NM(2962), SITE(167329)), undefined) : null)})}; call(G.startAt_6614, undefined, t258095, uint32_t(3)); }); set(self, NM(132), t258097, SITE(167332)); t258097; });
}
return undefined;
}
// slope 155707
Value w18337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_104468 = c[0]; 
Value q2_104469 = get(self, NM(803), SITE(167339)); double dt_104470 = (truthy(q2_104469) ? ({ Value t258103 = get(self, NM(153), SITE(167340)); (num(t258103) - num(get(q2_104469, NM(152), SITE(167341)))); }) : 9.0);
if ((((!truthy(q2_104469) || (dt_104470 < 0.0)) || (dt_104470 > 2.0)) || (std::fabs((num(g_104468) - num(get(q2_104469, NM(265), SITE(167342))))) > 6.0))) {
return get(({ const Value t258104 = made(SHAPE(2487), {g_104468, get(self, NM(153), SITE(167343)), g_104468, get(self, NM(153), SITE(167344))}); set(self, NM(803), t258104, SITE(167345)); t258104; }), NM(354), SITE(167346));
}
(void)({ const Value t258105 = q2_104469; const Value t258107 = get(t258105, NM(265), SITE(167347)); const Value t258108 = add(t258107, Value(((num(g_104468) - num(get(q2_104469, NM(265), SITE(167348)))) * (1.0 - std::exp(((-dt_104470) / 0.5)))))); set(t258105, NM(265), t258108, SITE(167349)); t258108; });
(void)({ const Value t258109 = get(self, NM(153), SITE(167350)); set(q2_104469, NM(152), t258109, SITE(167351)); t258109; });
if ((({ Value t258110 = get(self, NM(153), SITE(167352)); (num(t258110) - num(get(q2_104469, NM(54), SITE(167353)))); }) > 0.5)) {
{
(void)({ const Value t258111 = get(self, NM(153), SITE(167354)); set(q2_104469, NM(54), t258111, SITE(167355)); t258111; });
if ((std::fabs(({ Value t258112 = get(q2_104469, NM(265), SITE(167356)); (num(t258112) - num(get(q2_104469, NM(354), SITE(167357)))); })) > 0.07)) {
(void)({ const Value t258113 = get(q2_104469, NM(265), SITE(167358)); set(q2_104469, NM(354), t258113, SITE(167359)); t258113; });
}
}
}
return get(q2_104469, NM(354), SITE(167360));
}
// read 157246
Value w18510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105171 = c[0]; 
Value l_105172 = get(self, NM(3159), SITE(169871));
if (!truthy(lengthOf(l_105172, SITE(169872)))) {
return undefined;
}
Value i_105173 = ({ const Value t260348 = l_105172; ({ const Value t260349[] = {Value(function(w18511, "", 1, {}, 2))}; invoke(t260348, NM(470), SITE(169873), t260349, uint32_t(1)); }); });
if (less(i_105173, Value(0.0), 0)) {
(void)(i_105173 = ({ const Value t260350 = l_105172; ({ const Value t260351[] = {Value(function(w18512, "", 1, {self}, 2))}; invoke(t260350, NM(470), SITE(169874), t260351, uint32_t(1)); }); }));
}
if (less(i_105173, Value(0.0), 0)) {
(void)(i_105173 = Value(0.0));
}
const Value t260352 = listOf(element(l_105172, i_105173)); Value n3_105174 = element(t260352, 0.0); Value j_105175 = element(t260352, 1.0);
if (!truthy(({ const Value t260353 = j_105175; ({ const Value t260354[] = {ms_105171}; invoke(t260353, NM(423), SITE(169875), t260354, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t260355 = l_105172; ({ const Value t260356[] = {i_105173, Value(1.0)}; invoke(t260355, NM(343), SITE(169876), t260356, uint32_t(2)); }); });
if (equal(n3_105174, TX(2609))) {
(void)({ const Value t260357 = f5154(j_105175); set(self, NM(970), t260357, SITE(169877)); t260357; });
} else {
(void)({ const Value t260358 = j_105175; put(get(self, NM(3944), SITE(169878)), n3_105174, t260358); t260358; });
}
(void)({ const Value t260359 = self; ({ const Value t260360[] = {n3_105174, j_105175}; invoke(t260359, NM(476), SITE(169879), t260360, uint32_t(2)); }); });
return undefined;
}
// lines 158573
Value w18594(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14626)}), listed({TX(2539), TX(14627), TX(14628)}), listed({TX(2539), TX(14629), TX(14628)}), listed({TX(2), TX(14630)}), listed({TX(2539), TX(14631), TX(14632)}), listed({TX(2539), TX(14633), TX(1456)}), listed({TX(2), TX(14634)}), listed({TX(14635), TX(14636), TX(13921)}), listed({TX(2539), TX(14637), TX(14638)}), listed({TX(2539), TX(14639), TX(212)}), listed({TX(14635), TX(14640), TX(13921)}), listed({TX(2539), TX(14641), TX(4031)})});
}
// lines 158603
Value w18601(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14657)}), listed({TX(14658), TX(14659), TX(14660)}), listed({TX(2538), TX(14661), TX(14662)}), listed({TX(2969), TX(14663), TX(14664)}), listed({TX(14658), TX(14665), TX(14666)}), listed({TX(2969), TX(14667), TX(14668)}), listed({TX(2538), TX(14669), TX(3259)}), listed({TX(2), TX(14670)}), listed({TX(14658), TX(14671), TX(14672)}), listed({TX(2), TX(14673)})});
}
// then 158683
Value w18623(const Call& c) { (void)c;     Value x_105518 = c[0]; Value k_105519 = c[1]; 
return (equal(k_105519, TX(3312)) ? listed({listed({TX(3251), TX(14763), TX(14666)})}) : listed({listed({TX(3251), TX(14764), TX(14765)})}));
}
// none 158765
Value w18650(const Call& c) { (void)c;      
return TX(14852);
}
// lines 158847
Value w18674(const Call& c) { Globals& G = *now_; (void)c;     Value x_105564 = c[0]; 
return listed({listed({TX(2), TX(14954)}), listed({TX(3043), TX(14955), TX(194)}), listed({TX(1493), TX(14956)}), listed({TX(3043), TX(14957), TX(194)}), listed({TX(3043), (truthy(({ const Value t261230[] = {x_105564}; call(G.signed_5004, undefined, t261230, uint32_t(1)); })) ? TX(14958) : TX(14959)), TX(14960)}), listed({TX(3043), TX(14961), TX(14962)}), listed({TX(3043), TX(14963), TX(3098)})});
}
// tease 158985
Value w18718(const Call& c) { (void)c;      
return TX(15126);
}
// function 159437
Value w18849(const Call& c) { (void)c;     Value x_105732 = c[0]; 
return Value(equal(get(get(get(x_105732, NM(78), SITE(170940)), NM(2060), SITE(170941)), NM(76), SITE(170942)), TX(3048)));
}
// The 159800
Value w18893(const Call& c) { Globals& G = *now_; (void)c;     Value i_105810 = c[0]; Value lent2_105811 = c[1]; 
return ({ const Value t261443 = ({ const bool t261441 = !truthy(lent2_105811); !t261441 ? Value(t261441) : ({ const Value t261440[] = {i_105810}; call(G.given_5046, undefined, t261440, uint32_t(1)); }); }); truthy(t261443) ? t261443 : add(TX(3018), ({ const Value t261442[] = {i_105810}; call(G.carName_5045, undefined, t261442, uint32_t(1)); })); });
}
// faultOf 159854
Value w18909(const Call& c) { Globals& G = *now_; (void)c;     Value f3_105834 = c[0]; Value i_105835 = c[1]; 
return ({ const Value t261501[] = {element(G.FAULTS_5061, f3_105834), i_105835}; call(G.worded_5070, undefined, t261501, uint32_t(2)); });
}
// own8 160085
Value w18967(const Call& c) { (void)c;     Value s2_105952 = c[0]; Value id_105953 = c[1]; 
return ({ const Value t261700 = get(s2_105952, NM(1427), SITE(171182)); ({ const Value t261701[] = {Value(function(w18968, "", 1, {id_105953}, 2))}; invoke(t261700, NM(380), SITE(171183), t261701, uint32_t(1)); }); });
}
// function 160452
Value w19018(const Call& c) { (void)c;     Value q2_106038 = c[0]; 
return Value(!equal(get(q2_106038, NM(163), SITE(171300)), TX(1387)));
}
// fit2 160621
Value w19052(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106091 = c[0]; Value c2_106092 = c[1]; 
return ({ const Value t261971 = ({ const Value t261970 = ({ const Value t261969[] = {s2_106091, c2_106092}; call(G.ready6_5140, undefined, t261969, uint32_t(2)); }); !truthy(t261970) ? t261970 : Value(!truthy(get(c2_106092, NM(2006), SITE(171375)))); }); !truthy(t261971) ? t261971 : Value(!truthy(get(c2_106092, NM(2163), SITE(171376)))); });
}
// function 160634
Value w19082(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106109 = c.fn->held_()[0];  Value c2_106110 = c[0]; 
return ({ const Value t262001 = ({ const Value t262000 = ({ const Value t261999 = ({ const Value t261997[] = {s2_106109, c2_106110}; call(G.fit2_5207, undefined, t261997, uint32_t(2)); }); !truthy(t261999) ? t261999 : Value(!equal(get(({ Value t261998 = G.CARS4_5039; element(t261998, get(c2_106110, NM(140), SITE(171400))); }), NM(57), SITE(171401)), TX(1263))); }); !truthy(t262000) ? t262000 : Value(less(get(get(c2_106110, NM(1755), SITE(171402)), NM(12), SITE(171403)), Value(35.0), 1)); }); !truthy(t262001) ? t262001 : Value(less(get(c2_106110, NM(1996), SITE(171404)), Value(30.0), 1)); });
}
// function 160638
Value w19097(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106118 = c.fn->held_()[0];  Value c2_106119 = c[0]; 
return ({ const Value t262017 = ({ const Value t262016[] = {s2_106118, c2_106119}; call(G.fit2_5207, undefined, t262016, uint32_t(2)); }); !truthy(t262017) ? t262017 : Value(!truthy(get(c2_106119, NM(1997), SITE(171414)))); });
}
// spanner 160937
Value w19169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106237 = c[0]; Value id_106238 = c[1]; 
(void)({ const Value t262372[] = {s2_106237}; call(G.free2_5216, undefined, t262372, uint32_t(1)); });
Value c2_106239 = ({ const Value t262373[] = {s2_106237, id_106238}; call(G.own8_5143, undefined, t262373, uint32_t(2)); });
(void)({ const Value t262374[] = {({ const Value t262378 = ({ Value t262376; t262376 = ({ const Value t262377 = c2_106239; if (t262377.none()) goto L262375; get(t262377, NM(1992), SITE(171694)); }); L262375: t262376; }); !truthy(t262378) ? t262378 : Value(less(get(get(c2_106239, NM(1992), SITE(171695)), NM(12), SITE(171696)), Value(0.0), 1)); }), TX(15750)}; call(G.need2_5215, undefined, t262374, uint32_t(2)); });
(void)({ const Value t262379[] = {s2_106237}; call(G.evening_5217, undefined, t262379, uint32_t(1)); });
(void)({ const Value t262382 = ({ const Value t262380[] = {({ Value t262381 = get(s2_106237, NM(2048), SITE(171697)); add(t262381, Value(((100.0 - num(get(s2_106237, NM(2048), SITE(171698)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5024, undefined, t262380, uint32_t(3)); }); set(s2_106237, NM(2048), t262382, SITE(171699)); t262382; });
(void)({ const Value t262383[] = {c2_106239, Value(0.05)}; call(G.learn_5161, undefined, t262383, uint32_t(2)); });
if (equal(get(get(c2_106239, NM(1992), SITE(171700)), NM(115), SITE(171701)), TX(2825))) {
{
Value x_106240 = ({ const Value t262384 = G.W8_5294; ({ const Value t262385[] = {c2_106239}; invoke(t262384, NM(1984), SITE(171702), t262385, uint32_t(1)); }); }); Value i_106241 = get(c2_106239, NM(140), SITE(171703));
if ((({ const Value t262386 = get(c2_106239, NM(1992), SITE(171704)); const Value t262388 = get(t262386, NM(12), SITE(171705)); const double t262389 = (num(t262388) - 1.0); set(t262386, NM(12), Value(t262389), SITE(171706)); t262389; }) <= 0.0)) {
{
Value bad_106242 = ({ const Value t262390[] = {s2_106237, get(get(c2_106239, NM(1992), SITE(171707)), NM(956), SITE(171708))}; call(G.hit_5035, undefined, t262390, uint32_t(2)); }); Value t_106243 = ({ const Value t262391 = G.W8_5294; ({ const Value t262392[] = {s2_106237, c2_106239, get(get(c2_106239, NM(1992), SITE(171709)), NM(423), SITE(171710)), bad_106242, TX(2963)}; invoke(t262391, NM(1980), SITE(171711), t262392, uint32_t(5)); }); });
(void)({ const Value t262393[] = {s2_106237, t_106243}; call(G.note_5105, undefined, t262393, uint32_t(2)); });
(void)({ const Value t262394[] = {s2_106237, TX(2963), i_106241, ({ const Value t262398 = ({ Value t262396; t262396 = ({ const Value t262397 = x_106240; if (t262397.none()) goto L262395; get(t262397, NM(65), SITE(171712)); }); L262395: t262396; }); truthy(t262398) ? t262398 : TX(2945); }), ({ const Value t262402 = ({ Value t262400; t262400 = ({ const Value t262401 = x_106240; if (t262401.none()) goto L262399; get(t262401, NM(574), SITE(171713)); }); L262399: t262400; }); truthy(t262402) ? t262402 : listed({TX(1213)}); }), Value((3.0 * num(({ const Value t262406 = ({ Value t262404; t262404 = ({ const Value t262405 = x_106240; if (t262405.none()) goto L262403; get(t262405, NM(2034), SITE(171714)); }); L262403: t262404; }); truthy(t262406) ? t262406 : Value(3.0); })))), bad_106242}; call(G.show3_5212, undefined, t262394, uint32_t(7)); });
}
} else {
(void)({ const Value t262407[] = {s2_106237, TX(2963), i_106241, ({ const Value t262411 = ({ Value t262409; t262409 = ({ const Value t262410 = x_106240; if (t262410.none()) goto L262408; get(t262410, NM(65), SITE(171715)); }); L262408: t262409; }); truthy(t262411) ? t262411 : TX(2945); }), ({ const Value t262415 = ({ Value t262413; t262413 = ({ const Value t262414 = x_106240; if (t262414.none()) goto L262412; get(t262414, NM(574), SITE(171716)); }); L262412: t262413; }); truthy(t262415) ? t262415 : listed({TX(1213)}); }), Value(3.0)}; call(G.show3_5212, undefined, t262407, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t262416[] = {s2_106237, TX(2963), get(c2_106239, NM(140), SITE(171717)), get(({ const Value t262417[] = {get(get(c2_106239, NM(1992), SITE(171718)), NM(115), SITE(171719)), get(c2_106239, NM(140), SITE(171720))}; call(G.jobOf_5072, undefined, t262417, uint32_t(2)); }), NM(65), SITE(171721)), ({ const Value t262419 = ({ Value t262418 = G.BENCH2_5211; element(t262418, get(get(c2_106239, NM(1992), SITE(171722)), NM(115), SITE(171723))); }); truthy(t262419) ? t262419 : listed({TX(3301)}); }), Value(3.0)}; call(G.show3_5212, undefined, t262416, uint32_t(6)); });
if ((({ const Value t262420 = get(c2_106239, NM(1992), SITE(171724)); const Value t262422 = get(t262420, NM(12), SITE(171725)); const double t262423 = (num(t262422) - 1.0); set(t262420, NM(12), Value(t262423), SITE(171726)); t262423; }) <= 0.0)) {
{
Value j_106244 = get(c2_106239, NM(1992), SITE(171727));
(void)({ const Value t262424 = null; set(c2_106239, NM(1992), t262424, SITE(171728)); t262424; });
(void)({ const Value t262425[] = {s2_106237, ({ Value t262428 = ({ const Value t262426[] = {s2_106237, TX(15751), listed({TX(15752), TX(15753), TX(15754), TX(2)})}; call(G.say3_5037, undefined, t262426, uint32_t(3)); }); add(t262428, ({ Value t262427 = get(j_106244, NM(115), SITE(171729)); f5420(s2_106237, c2_106239, t262427, get(j_106244, NM(956), SITE(171730)), TX(2963)); })); })}; call(G.note_5105, undefined, t262425, uint32_t(2)); });
}
}
return undefined;
}
// slip 162797
Value w19360(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106705 = c[0]; 
Value p_106706 = get(s2_106705, NM(2070), SITE(173287));
if (truthy(get(p_106706, NM(438), SITE(173288)))) {
return made(SHAPE(2597), {TX(2831), get(p_106706, NM(65), SITE(173289)), ({ const Value t264174 = ({ const Value t264172 = ({ Arr* t264168 = array(2); t264168->push(({ Value t264170; t264170 = ({ const Value t264171 = get(p_106706, NM(2155), SITE(173290)); if (t264171.none()) goto L264169; get(t264171, NM(152), SITE(173291)); }); L264169: t264170; })); spread(t264168, get(p_106706, NM(275), SITE(173292))); Value{t264168}; }); ({ const Value t264173[] = {global(NM(530), SITE(173293))}; invoke(t264172, NM(53), SITE(173294), t264173, uint32_t(1)); }); }); ({ const Value t264175[] = {TX(231)}; invoke(t264174, NM(17), SITE(173295), t264175, uint32_t(1)); }); }), (looseEqual(get(p_106706, NM(2049), SITE(173298)), null) ? null : made(SHAPE(2598), {get(p_106706, NM(2049), SITE(173296)), get(p_106706, NM(2154), SITE(173297))})), ({ Arr* t264176 = array(4); t264176->push(listed({TX(16189), ({ const Value t264177[] = {get(p_106706, NM(362), SITE(173299))}; call(G.kms_5283, undefined, t264177, uint32_t(1)); })})); spread(t264176, (truthy(get(p_106706, NM(328), SITE(173304))) ? listed({listed({TX(16190), ({ const Value t264178[] = {get(p_106706, NM(328), SITE(173300))}; call(G.kms_5283, undefined, t264178, uint32_t(1)); })})}) : (({ Value t264180 = get(p_106706, NM(110), SITE(173302)); less(t264180, add(get(p_106706, NM(362), SITE(173303)), Value(0.5)), 1); }) ? listed({listed({TX(16191), ({ const Value t264179[] = {get(p_106706, NM(110), SITE(173301))}; call(G.kms_5283, undefined, t264179, uint32_t(1)); })})}) : Value(array())))); spread(t264176, ({ const Value t264182 = ({ const Value t264181 = get(p_106706, NM(2123), SITE(173305)); truthy(t264181) ? t264181 : Value(array()); }); ({ const Value t264183[] = {Value(function(w19361, "", 1, {}, 2))}; invoke(t264182, NM(16), SITE(173306), t264183, uint32_t(1)); }); })); spread(t264176, (truthy(({ const Value t264186 = get(p_106706, NM(2009), SITE(173310)); !truthy(t264186) ? t264186 : Value(!looseEqual(get(p_106706, NM(2049), SITE(173311)), null)); })) ? listed({listed({TX(16184), ({ const Value t264184[] = {get(p_106706, NM(2009), SITE(173307))}; call(G.kms_5283, undefined, t264184, uint32_t(1)); })}), listed({TX(16192), (truthy(get(p_106706, NM(1161), SITE(173309))) ? add(TX(4874), ({ const Value t264185[] = {get(p_106706, NM(1161), SITE(173308))}; call(G.money_5028, undefined, t264185, uint32_t(1)); })) : TX(16193))})}) : Value(array()))); Value{t264176}; }), get(p_106706, NM(1254), SITE(173312)), ({ const Value t264187 = G.ROADDO_5169; ({ const Value t264188[] = {Value(function(w19362, "", 1, {p_106706}, 2))}; invoke(t264187, NM(16), SITE(173313), t264188, uint32_t(1)); }); }), listed({made(SHAPE(751), {TX(2), TX(2), listed({({ const Value t264189[] = {(truthy(get(p_106706, NM(2074), SITE(173314))) ? TX(16194) : TX(16195)), listed({TX(2502)}), made(SHAPE(2589), {Value(true)})}; call(G.ch_5285, undefined, t264189, uint32_t(3)); })})})})});
}
return made(SHAPE(2599), {TX(2831), (truthy(get(p_106706, NM(2199), SITE(173316))) ? TX(16196) : get(p_106706, NM(65), SITE(173315))), ({ const Value t264193 = ({ const Value t264191 = ({ Arr* t264190 = array(2); t264190->push(get(p_106706, NM(2209), SITE(173317))); spread(t264190, get(p_106706, NM(1791), SITE(173318))); Value{t264190}; }); ({ const Value t264192[] = {global(NM(530), SITE(173319))}; invoke(t264191, NM(53), SITE(173320), t264192, uint32_t(1)); }); }); ({ const Value t264194[] = {TX(231)}; invoke(t264193, NM(17), SITE(173321), t264194, uint32_t(1)); }); }), ({ Arr* t264195 = array(2); spread(t264195, ({ const Value t264197 = ({ const Value t264196 = get(p_106706, NM(2123), SITE(173322)); truthy(t264196) ? t264196 : Value(array()); }); ({ const Value t264198[] = {Value(function(w19363, "", 1, {}, 2))}; invoke(t264197, NM(16), SITE(173323), t264198, uint32_t(1)); }); })); spread(t264195, (less(({ Value t264204; t264204 = ({ const Value t264205 = get(p_106706, NM(2123), SITE(173326)); if (t264205.none()) goto L264203; lengthOf(t264205, SITE(173327)); }); L264203: t264204; }), Value(1.0), 1) ? listed({listed({TX(16197), ({ const Value t264199[] = {({ const Value t264200[] = {({ const Value t264201 = get(p_106706, NM(2123), SITE(173324)); ({ const Value t264202[] = {Value(function(w19364, "", 1, {}, 2))}; invoke(t264201, NM(16), SITE(173325), t264202, uint32_t(1)); }); })}; call(G.sum3_5027, undefined, t264200, uint32_t(1)); })}; call(G.plus_5107, undefined, t264199, uint32_t(1)); })})}) : Value(array()))); Value{t264195}; }), get(p_106706, NM(1990), SITE(173328)), listed({made(SHAPE(751), {TX(2), ({ const Value t264211 = ({ Value t264207; t264207 = ({ const Value t264210 = ({ const Value t264208 = get(s2_106705, NM(2112), SITE(173329)); ({ const Value t264209[] = {Value((-1.0))}; invoke(t264208, NM(54), SITE(173330), t264209, uint32_t(1)); }); }); if (t264210.none()) goto L264206; get(t264210, NM(152), SITE(173331)); }); L264206: t264207; }); truthy(t264211) ? t264211 : TX(2); }), listed({({ const Value t264212[] = {TX(16195), listed({TX(2502)}), made(SHAPE(2589), {Value(true)})}; call(G.ch_5285, undefined, t264212, uint32_t(3)); })})})})});
}
// garage 162806
Value w19376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106731 = c[0]; Value id_106732 = c[1]; 
Value g_106733 = Value(array());
if ((looseEqual(id_106732, null) || !truthy(({ const Value t264267[] = {s2_106731, id_106732}; call(G.own8_5143, undefined, t264267, uint32_t(2)); })))) {
{
for (Walk t264268(get(s2_106731, NM(1427), SITE(173365))); t264268.next();) { Value c3_106743 = t264268.now();
(void)({ const Value t264269 = g_106733; ({ const Value t264270[] = {made(SHAPE(2602), {TX(2609), get(c3_106743, NM(140), SITE(173366)), ({ const Value t264271[] = {s2_106731, c3_106743}; call(G.asLeft_5291, undefined, t264271, uint32_t(2)); }), ({ const Value t264272[] = {get(c3_106743, NM(140), SITE(173367))}; call(G.ours2_5048, undefined, t264272, uint32_t(1)); }), ({ const Value t264273[] = {c3_106743}; call(G.coatOf_5118, undefined, t264273, uint32_t(1)); }), (({ Value t264278 = get(c3_106743, NM(964), SITE(173380)); less(t264278, ({ const Value t264277[] = {s2_106731}; call(G.stamp2_5142, undefined, t264277, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t264275 = ({ const Value t264274 = get(c3_106743, NM(1912), SITE(173368)); !truthy(t264274) ? t264274 : Value(!truthy(get(c3_106743, NM(1485), SITE(173369)))); }); !truthy(t264275) ? t264275 : Value(!truthy(get(c3_106743, NM(1535), SITE(173370)))); })) ? TX(16214) : TX(3719)) : (truthy(get(c3_106743, NM(1992), SITE(173379))) ? TX(3720) : (truthy(get(c3_106743, NM(2006), SITE(173378))) ? ((less(get(c3_106743, NM(1914), SITE(173371)), Value(0.0), 1) && less(get(c3_106743, NM(1921), SITE(173372)), Value(0.0), 1)) ? TX(16215) : TX(16216)) : glue({get(({ Value t264276 = G.CARS4_5039; element(t264276, get(c3_106743, NM(140), SITE(173373))); }), NM(421), SITE(173374)), TX(2845), (truthy(get(c3_106743, NM(1485), SITE(173377))) ? glue({get(c3_106743, NM(1485), SITE(173375)), TX(3541), (less(get(c3_106743, NM(1485), SITE(173376)), Value(1.0), 1) ? TX(589) : TX(2))}) : TX(16217)), TX(16218)})))), listed({({ const Value t264279[] = {TX(16219), (equal(({ Value t264281; t264281 = ({ const Value t264282 = get(c3_106743, NM(1992), SITE(173383)); if (t264282.none()) goto L264280; get(t264282, NM(115), SITE(173384)); }); L264280: t264281; }), TX(2825)) ? listed({TX(1213), Value(toStr(get(c3_106743, NM(50), SITE(173381))))}) : listed({TX(223), get(c3_106743, NM(50), SITE(173382))}))}; call(G.go_5286, undefined, t264279, uint32_t(2)); })})})}; invoke(t264269, NM(2), SITE(173385), t264270, uint32_t(1)); }); });
}
(void)({ const Value t264283 = g_106733; ({ const Value t264284[] = {made(SHAPE(2603), {Value(1.0), TX(16220), ({ const Value t264293 = ({ const Value t264291 = ({ const Value t264289 = ({ const Value t264287 = ({ const Value t264285 = global(NM(51), SITE(173386)); ({ const Value t264286[] = {G.GEAR_5144}; invoke(t264285, NM(468), SITE(173387), t264286, uint32_t(1)); }); }); ({ const Value t264288[] = {Value(function(w19377, "", 1, {s2_106731}, 2))}; invoke(t264287, NM(53), SITE(173388), t264288, uint32_t(1)); }); }); ({ const Value t264290[] = {Value(function(w19378, "", 1, {}, 2))}; invoke(t264289, NM(16), SITE(173389), t264290, uint32_t(1)); }); }); ({ const Value t264292[] = {TX(2764)}; invoke(t264291, NM(17), SITE(173390), t264292, uint32_t(1)); }); }); truthy(t264293) ? t264293 : TX(16221); }), ({ const Value t264298 = ({ const Value t264296 = ({ const Value t264294 = global(NM(51), SITE(173391)); ({ const Value t264295[] = {G.GEAR_5144}; invoke(t264294, NM(468), SITE(173392), t264295, uint32_t(1)); }); }); ({ const Value t264297[] = {Value(function(w19379, "", 1, {s2_106731}, 2))}; invoke(t264296, NM(53), SITE(173393), t264297, uint32_t(1)); }); }); ({ const Value t264299[] = {Value(function(w19380, "", 1, {}, 2))}; invoke(t264298, NM(16), SITE(173394), t264299, uint32_t(1)); }); })})}; invoke(t264283, NM(2), SITE(173395), t264284, uint32_t(1)); }); });
(void)({ const Value t264300 = g_106733; ({ Arr* t264301 = array(1); spread(t264301, ({ const Value t264302 = G.W8_5294; ({ const Value t264303[] = {s2_106731}; invoke(t264302, NM(906), SITE(173396), t264303, uint32_t(1)); }); })); const Value t264301r = invoke(t264300, NM(2), SITE(173397), t264301->a, uint32_t(t264301->n)); keep(t264301); t264301r; }); });
if (!truthy(lengthOf(get(s2_106731, NM(1427), SITE(173398)), SITE(173399)))) {
(void)({ const Value t264304 = g_106733; ({ const Value t264305[] = {made(SHAPE(751), {TX(16222), TX(16223), listed({({ const Value t264306[] = {TX(16064), listed({TX(3715)})}; call(G.go_5286, undefined, t264306, uint32_t(2)); })})})}; invoke(t264304, NM(1015), SITE(173400), t264305, uint32_t(1)); }); });
}
return made(SHAPE(2604), {TX(223), TX(16224), g_106733, G.SCREENS_5288});
}
}
if (truthy(get(({ const Value t264307[] = {s2_106731, id_106732}; call(G.own8_5143, undefined, t264307, uint32_t(2)); }), NM(2006), SITE(173401)))) {
return ({ const Value t264308 = G.W8_5294; ({ const Value t264309[] = {s2_106731, ({ const Value t264310[] = {s2_106731, id_106732}; call(G.own8_5143, undefined, t264310, uint32_t(2)); })}; invoke(t264308, NM(1983), SITE(173402), t264309, uint32_t(2)); }); });
}
if (equal(({ Value t264312; t264312 = ({ const Value t264314 = get(({ const Value t264313[] = {s2_106731, id_106732}; call(G.own8_5143, undefined, t264313, uint32_t(2)); }), NM(1992), SITE(173403)); if (t264314.none()) goto L264311; get(t264314, NM(115), SITE(173404)); }); L264311: t264312; }), TX(2825))) {
return ({ const Value t264315 = G.W8_5294; ({ const Value t264316[] = {s2_106731, Value(toStr(id_106732))}; invoke(t264315, NM(1982), SITE(173405), t264316, uint32_t(2)); }); });
}
Value c2_106734 = ({ const Value t264317[] = {s2_106731, id_106732}; call(G.own8_5143, undefined, t264317, uint32_t(2)); }); Value k_106735 = ({ Value t264318 = G.CARS4_5039; element(t264318, get(c2_106734, NM(140), SITE(173406))); }); Value heard_106736 = ({ const Value t264319 = get(c2_106734, NM(1989), SITE(173407)); ({ const Value t264320[] = {Value(function(w19381, "", 1, {}, 2))}; invoke(t264319, NM(53), SITE(173408), t264320, uint32_t(1)); }); }); bool away3_106737 = ({ Value t264322 = get(c2_106734, NM(964), SITE(173409)); less(t264322, ({ const Value t264321[] = {s2_106731}; call(G.stamp2_5142, undefined, t264321, uint32_t(1)); }), 1); }); Value gone2_106738 = (away3_106737 ? ({ const Value t264323[] = {s2_106731, c2_106734}; call(G.whoHas_5292, undefined, t264323, uint32_t(2)); }) : (truthy(get(c2_106734, NM(1992), SITE(173410))) ? TX(3377) : TX(2))); Value jobs_106739 = ({ const Value t264329 = ({ Arr* t264324 = array(8); spread(t264324, ({ const Value t264327 = ({ const Value t264325 = heard_106736; ({ const Value t264326[] = {Value(function(w19382, "", 1, {}, 2))}; invoke(t264325, NM(53), SITE(173411), t264326, uint32_t(1)); }); }); ({ const Value t264328[] = {Value(function(w19383, "", 1, {}, 2))}; invoke(t264327, NM(16), SITE(173412), t264328, uint32_t(1)); }); })); t264324->push(TX(3284)); t264324->push(TX(3275)); t264324->push(TX(3274)); t264324->push(TX(60)); t264324->push(TX(2812)); spread(t264324, (truthy(get(k_106735, NM(1995), SITE(173413))) ? listed({TX(2810)}) : Value(array()))); spread(t264324, (less(get(c2_106734, NM(6), SITE(173414)), Value(80.0), 0) ? listed({TX(1544)}) : Value(array()))); Value{t264324}; }); ({ const Value t264330[] = {Value(function(w19384, "", 1, {c2_106734, k_106735}, 2))}; invoke(t264329, NM(53), SITE(173415), t264330, uint32_t(1)); }); });
(void)({ const Value t264331 = g_106733; ({ const Value t264332[] = {made(SHAPE(751), {TX(16167), (truthy(lengthOf(heard_106736, SITE(173419))) ? ({ const Value t264335 = ({ const Value t264333 = heard_106736; ({ const Value t264334[] = {Value(function(w19385, "", 1, {s2_106731, c2_106734}, 2))}; invoke(t264333, NM(16), SITE(173416), t264334, uint32_t(1)); }); }); ({ const Value t264336[] = {TX(231)}; invoke(t264335, NM(17), SITE(173417), t264336, uint32_t(1)); }); }) : (truthy(get(c2_106734, NM(2001), SITE(173418))) ? TX(16225) : TX(16226))), listed({({ const Value t264337[] = {TX(16227), listed({TX(210), get(c2_106734, NM(50), SITE(173420))}), made(SHAPE(757), {Value(1.0), (less(({ const Value t264338 = get(c2_106734, NM(2049), SITE(173421)); truthy(t264338) ? t264338 : Value(0.0); }), Value(70.0), 3) ? TX(16228) : TX(16229)), gone2_106738})}; call(G.ch_5285, undefined, t264337, uint32_t(3)); }), ({ const Value t264339[] = {TX(16230), listed({TX(2470), get(c2_106734, NM(50), SITE(173422)), TX(2967)}), made(SHAPE(756), {Value(50.0), TX(16231), gone2_106738})}; call(G.ch_5285, undefined, t264339, uint32_t(3)); }), ({ const Value t264340[] = {TX(16232), listed({TX(2470), get(c2_106734, NM(50), SITE(173423)), TX(2969)}), made(SHAPE(756), {Value(140.0), TX(16233), gone2_106738})}; call(G.ch_5285, undefined, t264340, uint32_t(3)); }), ({ const Value t264341[] = {TX(2985), listed({TX(2816), get(c2_106734, NM(50), SITE(173424))}), made(SHAPE(759), {Value(200.0), Value(1.0), glue({TX(16234), (truthy(get(k_106735, NM(1995), SITE(173425))) ? TX(16235) : TX(16236)), TX(16237)}), (truthy(({ const Value t264342[] = {s2_106731, c2_106734}; call(G.ready6_5140, undefined, t264342, uint32_t(2)); })) ? TX(2) : (away3_106737 ? gone2_106738 : TX(3175)))})}; call(G.ch_5285, undefined, t264341, uint32_t(3)); })})})}; invoke(t264331, NM(2), SITE(173426), t264332, uint32_t(1)); }); });
if (truthy(({ const Value t264345 = ({ const Value t264343[] = {s2_106731, c2_106734}; call(G.ready6_5140, undefined, t264343, uint32_t(2)); }); !truthy(t264345) ? t264345 : ({ const Value t264344[] = {get(c2_106734, NM(140), SITE(173427))}; call(G.roadable_5115, undefined, t264344, uint32_t(1)); }); }))) {
(void)({ const Value t264346 = g_106733; ({ const Value t264347[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(2605), {TX(2983), listed({TX(2870), get(c2_106734, NM(50), SITE(173428))}), (less(get(c2_106734, NM(1535), SITE(173430)), Value(800.0), 0) ? glue({TX(16238), ({ const Value t264348[] = {get(c2_106734, NM(140), SITE(173429)), TX(3290), TX(3291)}; call(G.by2_5056, undefined, t264348, uint32_t(3)); }), TX(16239)}) : TX(16240))})})})}; invoke(t264346, NM(2), SITE(173431), t264347, uint32_t(1)); }); });
}
if (truthy(get(c2_106734, NM(1992), SITE(173432)))) {
(void)({ const Value t264349 = g_106733; ({ const Value t264350[] = {made(SHAPE(751), {TX(2956), glue({get(({ const Value t264351[] = {get(get(c2_106734, NM(1992), SITE(173433)), NM(115), SITE(173434)), get(c2_106734, NM(140), SITE(173435))}; call(G.jobOf_5072, undefined, t264351, uint32_t(2)); }), NM(65), SITE(173436)), TX(2845), get(get(c2_106734, NM(1992), SITE(173437)), NM(12), SITE(173438)), TX(3031), (less(get(get(c2_106734, NM(1992), SITE(173439)), NM(12), SITE(173440)), Value(1.0), 1) ? TX(589) : TX(2)), TX(2946)}), listed({({ const Value t264352[] = {TX(2947), listed({TX(2948), get(c2_106734, NM(50), SITE(173441))}), made(SHAPE(2606), {Value(1.0)})}; call(G.ch_5285, undefined, t264352, uint32_t(3)); })})})}; invoke(t264349, NM(2), SITE(173442), t264350, uint32_t(1)); }); });
}
(void)({ const Value t264353 = g_106733; ({ Arr* t264354 = array(1); spread(t264354, ({ const Value t264355 = G.W8_5294; ({ const Value t264356[] = {s2_106731, c2_106734}; invoke(t264355, NM(899), SITE(173443), t264356, uint32_t(2)); }); })); const Value t264354r = invoke(t264353, NM(2), SITE(173444), t264354->a, uint32_t(t264354->n)); keep(t264354); t264354r; }); });
for (Walk t264357(jobs_106739); t264357.next();) { Value j_106753 = t264357.now();
{
Value w_106754 = ({ const Value t264362 = ({ const Value t264360 = ({ const Value t264358 = global(NM(51), SITE(173445)); ({ const Value t264359[] = {G.HANDS_5073}; invoke(t264358, NM(468), SITE(173446), t264359, uint32_t(1)); }); }); ({ const Value t264361[] = {Value(function(w19386, "", 1, {s2_106731, c2_106734, j_106753}, 2))}; invoke(t264360, NM(16), SITE(173447), t264361, uint32_t(1)); }); }); ({ const Value t264363[] = {Value(function(w19387, "", 1, {}, 2))}; invoke(t264362, NM(53), SITE(173448), t264363, uint32_t(1)); }); });
(void)({ const Value t264364 = g_106733; ({ const Value t264365[] = {made(SHAPE(2607), {Value(1.0), glue({TX(16241), ({ const Value t264366[] = {({ const Value t264367 = global(NM(14), SITE(173449)); ({ Arr* t264368 = array(1); spread(t264368, ({ const Value t264369 = w_106754; ({ const Value t264370[] = {Value(function(w19388, "", 1, {}, 2))}; invoke(t264369, NM(16), SITE(173450), t264370, uint32_t(1)); }); })); const Value t264368r = invoke(t264367, NM(251), SITE(173451), t264368->a, uint32_t(t264368->n)); keep(t264368); t264368r; }); })}; call(G.money_5028, undefined, t264366, uint32_t(1)); })}), get(({ const Value t264371[] = {j_106753, get(c2_106734, NM(140), SITE(173452))}; call(G.jobOf_5072, undefined, t264371, uint32_t(2)); }), NM(65), SITE(173453)), glue({(truthy(element(G.JOBS_5209, j_106753)) ? get(({ const Value t264372[] = {j_106753, get(c2_106734, NM(140), SITE(173454))}; call(G.jobOf_5072, undefined, t264372, uint32_t(2)); }), NM(1744), SITE(173455)) : ({ const Value t264377 = ({ const Value t264375 = listed({get(({ const Value t264373[] = {j_106753, get(c2_106734, NM(140), SITE(173456))}; call(G.faultOf_5071, undefined, t264373, uint32_t(2)); }), NM(159), SITE(173457)), get(({ const Value t264374[] = {j_106753, get(c2_106734, NM(140), SITE(173458))}; call(G.faultOf_5071, undefined, t264374, uint32_t(2)); }), NM(1744), SITE(173459))}); ({ const Value t264376[] = {global(NM(530), SITE(173460))}; invoke(t264375, NM(53), SITE(173461), t264376, uint32_t(1)); }); }); ({ const Value t264378[] = {TX(231)}; invoke(t264377, NM(17), SITE(173462), t264378, uint32_t(1)); }); })), (({ Value t264383 = ({ const Value t264379 = global(NM(14), SITE(173463)); ({ Arr* t264380 = array(1); spread(t264380, ({ const Value t264381 = w_106754; ({ const Value t264382[] = {Value(function(w19389, "", 1, {}, 2))}; invoke(t264381, NM(16), SITE(173464), t264382, uint32_t(1)); }); })); const Value t264380r = invoke(t264379, NM(251), SITE(173465), t264380->a, uint32_t(t264380->n)); keep(t264380); t264380r; }); }); less(t264383, Value(f5337(c2_106734)), 1); }) ? TX(16242) : TX(2))}), ({ const Value t264384 = w_106754; ({ const Value t264385[] = {Value(function(w19390, "", 1, {c2_106734, j_106753}, 2))}; invoke(t264384, NM(16), SITE(173466), t264385, uint32_t(1)); }); })})}; invoke(t264364, NM(2), SITE(173467), t264365, uint32_t(1)); }); });
}
}
(void)({ const Value t264386 = g_106733; ({ const Value t264387[] = {made(SHAPE(2607), {Value(1.0), glue({Value(Jround(num(get(get(c2_106734, NM(1755), SITE(173468)), NM(12), SITE(173469))))), TX(16243)}), TX(2776), glue({({ const Value t264388[] = {get(c2_106734, NM(140), SITE(173470)), get(get(c2_106734, NM(1755), SITE(173471)), NM(57), SITE(173472))}; call(G.tyreName_5059, undefined, t264388, uint32_t(2)); }), TX(2884)}), ({ Arr* t264389 = array(2); spread(t264389, ({ const Value t264390 = get(c2_106734, NM(906), SITE(173473)); ({ const Value t264391[] = {Value(function(w19391, "", 2, {c2_106734}, 2))}; invoke(t264390, NM(16), SITE(173474), t264391, uint32_t(1)); }); })); spread(t264389, ({ const Value t264393 = ({ const Value t264392[] = {get(c2_106734, NM(140), SITE(173475))}; call(G.kindsFor_5060, undefined, t264392, uint32_t(1)); }); ({ const Value t264394[] = {Value(function(w19392, "", 1, {c2_106734}, 2))}; invoke(t264393, NM(16), SITE(173476), t264394, uint32_t(1)); }); })); Value{t264389}; })})}; invoke(t264386, NM(2), SITE(173477), t264387, uint32_t(1)); }); });
{
Value l_106764 = ({ const Value t264395[] = {get(c2_106734, NM(140), SITE(173478))}; call(G.hornsFor_5157, undefined, t264395, uint32_t(1)); }); Value now5_106765 = ({ const Value t264396[] = {({ const Value t264397[] = {c2_106734}; call(G.hornOf_5156, undefined, t264397, uint32_t(1)); })}; call(G.hornAt_5155, undefined, t264396, uint32_t(1)); }); Value off3_106766 = gone2_106738;
if (truthy(lengthOf(l_106764, SITE(173479)))) {
(void)({ const Value t264398 = g_106733; ({ const Value t264399[] = {made(SHAPE(2607), {Value(1.0), (truthy(now5_106765) ? get(now5_106765, NM(65), SITE(173480)) : get(({ const Value t264400[] = {get(c2_106734, NM(140), SITE(173481))}; call(G.builtHorn_5158, undefined, t264400, uint32_t(1)); }), NM(65), SITE(173482))), TX(16244), (truthy(now5_106765) ? get(now5_106765, NM(506), SITE(173483)) : get(({ const Value t264401[] = {get(c2_106734, NM(140), SITE(173484))}; call(G.builtHorn_5158, undefined, t264401, uint32_t(1)); }), NM(39), SITE(173485))), ({ Arr* t264402 = array(2); spread(t264402, (truthy(now5_106765) ? listed({({ const Value t264403[] = {glue({TX(16245), ({ const Value t264404[] = {get(now5_106765, NM(65), SITE(173486))}; call(G.low6_5103, undefined, t264404, uint32_t(1)); })}), listed({TX(16246), get(c2_106734, NM(50), SITE(173487))}), made(SHAPE(2608), {get(now5_106765, NM(145), SITE(173488)), TX(16247), off3_106766})}; call(G.ch_5285, undefined, t264403, uint32_t(3)); })}) : Value(array()))); spread(t264402, ({ const Value t264409 = ({ const Value t264407 = ({ const Value t264405 = l_106764; ({ const Value t264406[] = {Value(function(w19393, "", 1, {now5_106765}, 2))}; invoke(t264405, NM(53), SITE(173489), t264406, uint32_t(1)); }); }); ({ const Value t264408[] = {Value(function(w19394, "", 2, {s2_106731}, 2))}; invoke(t264407, NM(68), SITE(173490), t264408, uint32_t(1)); }); }); ({ const Value t264410[] = {Value(function(w19395, "", 1, {s2_106731, c2_106734, off3_106766}, 2))}; invoke(t264409, NM(16), SITE(173491), t264410, uint32_t(1)); }); })); Value{t264402}; })})}; invoke(t264398, NM(2), SITE(173492), t264399, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_106734, NM(2028), SITE(173493)))) {
(void)({ const Value t264411 = g_106733; ({ const Value t264412[] = {made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(16248), listed({TX(143), get(c2_106734, NM(50), SITE(173494))}), glue({TX(16249), get(({ const Value t264413[] = {get(c2_106734, NM(140), SITE(173495)), ({ const Value t264414[] = {c2_106734}; call(G.coatOf_5118, undefined, t264414, uint32_t(1)); })}; call(G.paintOf2_1507, undefined, t264413, uint32_t(2)); }), NM(145), SITE(173496)), TX(16250), ({ const Value t264415[] = {({ const Value t264416[] = {get(c2_106734, NM(140), SITE(173497)), TX(1442)}; call(G.sprayPrice_5119, undefined, t264416, uint32_t(2)); })}; call(G.money_5028, undefined, t264415, uint32_t(1)); }), TX(2884)}), gone2_106738})})})}; invoke(t264411, NM(2), SITE(173498), t264412, uint32_t(1)); }); });
}
(void)({ const Value t264417 = g_106733; ({ const Value t264418[] = {made(SHAPE(2603), {Value(1.0), TX(16251), glue({(equal(get(c2_106734, NM(1999), SITE(173508)), Value(1.0)) ? ({ const Value t264419[] = {({ const Value t264429 = ({ Arr* t264420 = array(2); t264420->push(({ const Value t264421[] = {get(c2_106734, NM(140), SITE(173499)), (equal(({ const Value t264422[] = {get(c2_106734, NM(140), SITE(173500))}; call(G.bodyOf_118, undefined, t264422, uint32_t(1)); }), Value(12.0)) ? TX(16252) : TX(16253)), TX(16254)}; call(G.by2_5056, undefined, t264421, uint32_t(3)); })); spread(t264420, ({ const Value t264427 = ({ const Value t264425 = ({ const Value t264423 = global(NM(51), SITE(173501)); ({ const Value t264424[] = {G.PARTS2_5220}; invoke(t264423, NM(468), SITE(173502), t264424, uint32_t(1)); }); }); ({ const Value t264426[] = {Value(function(w19396, "", 1, {c2_106734}, 2))}; invoke(t264425, NM(53), SITE(173503), t264426, uint32_t(1)); }); }); ({ const Value t264428[] = {Value(function(w19397, "", 1, {}, 2))}; invoke(t264427, NM(16), SITE(173504), t264428, uint32_t(1)); }); })); Value{t264420}; }); ({ const Value t264430[] = {TX(2764)}; invoke(t264429, NM(17), SITE(173505), t264430, uint32_t(1)); }); })}; call(G.cap3_5102, undefined, t264419, uint32_t(1)); }) : glue({TX(16249), ({ const Value t264431[] = {({ const Value t264432[] = {get(c2_106734, NM(140), SITE(173506)), get(c2_106734, NM(1999), SITE(173507))}; call(G.finalName_5224, undefined, t264432, uint32_t(2)); })}; call(G.low6_5103, undefined, t264431, uint32_t(1)); })})), TX(2884), (truthy(get(c2_106734, NM(2000), SITE(173509))) ? TX(2) : TX(16255))}), ({ Arr* t264433 = array(3); spread(t264433, (!equal(get(k_106735, NM(57), SITE(173512)), TX(1263)) ? ({ const Value t264436 = ({ const Value t264434 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t264435[] = {Value(function(w19398, "", 1, {c2_106734}, 2))}; invoke(t264434, NM(53), SITE(173510), t264435, uint32_t(1)); }); }); ({ const Value t264437[] = {Value(function(w19399, "", 1, {c2_106734, gone2_106738}, 2))}; invoke(t264436, NM(500), SITE(173511), t264437, uint32_t(1)); }); }) : Value(array()))); spread(t264433, ({ const Value t264442 = ({ const Value t264440 = ({ const Value t264438 = global(NM(51), SITE(173513)); ({ const Value t264439[] = {G.PARTS2_5220}; invoke(t264438, NM(468), SITE(173514), t264439, uint32_t(1)); }); }); ({ const Value t264441[] = {Value(function(w19401, "", 1, {c2_106734}, 2))}; invoke(t264440, NM(53), SITE(173515), t264441, uint32_t(1)); }); }); ({ const Value t264443[] = {Value(function(w19402, "", 1, {c2_106734}, 2))}; invoke(t264442, NM(16), SITE(173516), t264443, uint32_t(1)); }); })); spread(t264433, (truthy(get(get(c2_106734, NM(574), SITE(173520)), NM(2127), SITE(173521))) ? listed({({ const Value t264444[] = {TX(16256), listed({TX(908), get(c2_106734, NM(50), SITE(173517))}), made(SHAPE(756), {Value(90.0), glue({Value(Jround(((num(({ const Value t264445 = get(c2_106734, NM(720), SITE(173518)); truthy(t264445) ? t264445 : Value(0.0); })) / 5.0) * 100.0))), TX(16257)}), (less(get(c2_106734, NM(720), SITE(173519)), Value(5.0), 3) ? TX(15782) : TX(2))})}; call(G.ch_5285, undefined, t264444, uint32_t(3)); })}) : Value(array()))); Value{t264433}; })})}; invoke(t264417, NM(2), SITE(173522), t264418, uint32_t(1)); }); });
(void)({ const Value t264446 = g_106733; ({ const Value t264447[] = {made(SHAPE(2603), {Value(1.0), TX(16258), (!truthy(get(c2_106734, NM(629), SITE(173536))) ? TX(16259) : (truthy(({ const Value t264451 = get(get(c2_106734, NM(629), SITE(173529)), NM(2408), SITE(173530)); truthy(t264451) ? t264451 : Value(((!truthy(get(get(c2_106734, NM(629), SITE(173531)), NM(2408), SITE(173532))) && !truthy(get(get(c2_106734, NM(629), SITE(173533)), NM(1251), SITE(173534)))) && ({ Value t264450 = get(c2_106734, NM(2001), SITE(173535)); equal(t264450, ({ const Value t264449[] = {s2_106731}; call(G.stamp2_5142, undefined, t264449, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_106734, NM(629), SITE(173525)), NM(1251), SITE(173526))) ? (equal(get(get(c2_106734, NM(629), SITE(173523)), NM(163), SITE(173524)), TX(14847)) ? TX(16260) : TX(16261)) : TX(16262)) : glue({({ const Value t264448[] = {get(get(c2_106734, NM(629), SITE(173527)), NM(163), SITE(173528))}; call(G.cap3_5102, undefined, t264448, uint32_t(1)); }), TX(16263)}))), (equal(get(k_106735, NM(57), SITE(173538)), TX(1263)) ? Value(array()) : ({ const Value t264452 = listed({TX(14847), TX(14181)}); ({ const Value t264453[] = {Value(function(w19403, "", 1, {s2_106731, c2_106734}, 2))}; invoke(t264452, NM(500), SITE(173537), t264453, uint32_t(1)); }); }))})}; invoke(t264446, NM(2), SITE(173539), t264447, uint32_t(1)); }); });
if (truthy(({ const Value t264454 = get(get(c2_106734, NM(574), SITE(173540)), NM(2127), SITE(173541)); truthy(t264454) ? t264454 : get(get(c2_106734, NM(574), SITE(173542)), NM(1991), SITE(173543)); }))) {
(void)({ const Value t264455 = g_106733; ({ const Value t264456[] = {made(SHAPE(2588), {TX(16090), TX(16264), ({ const Value t264457[] = {c2_106734}; call(G.tuneLimits_5254, undefined, t264457, uint32_t(1)); }), ({ const Value t264458[] = {s2_106731, c2_106734}; call(G.dials_5268, undefined, t264458, uint32_t(2)); })})}; invoke(t264455, NM(2), SITE(173544), t264456, uint32_t(1)); }); });
}
Value et_106740 = ({ const Value t264459[] = {c2_106734}; call(G.expected_5136, undefined, t264459, uint32_t(1)); }); Value miss_106741 = ({ const Value t264460 = listed({TX(3115), TX(3114), TX(3117), TX(3116), TX(3118)}); ({ const Value t264461[] = {Value(function(w19405, "", 1, {c2_106734}, 2))}; invoke(t264460, NM(53), SITE(173545), t264461, uint32_t(1)); }); });
if (truthy(({ const Value t264462 = listed({TX(2609)}); ({ const Value t264463[] = {get(k_106735, NM(57), SITE(173546))}; invoke(t264462, NM(305), SITE(173547), t264463, uint32_t(1)); }); }))) {
(void)({ const Value t264464 = g_106733; ({ const Value t264465[] = {made(SHAPE(2603), {Value(1.0), TX(16265), glue({TX(16266), ({ const Value t264466[] = {et_106740}; call(G.sec5_5030, undefined, t264466, uint32_t(1)); }), TX(3561), ({ const Value t264473 = ({ const Value t264471 = ({ const Value t264469 = ({ const Value t264467 = global(NM(51), SITE(173548)); ({ const Value t264468[] = {get(c2_106734, NM(2124), SITE(173549))}; invoke(t264467, NM(468), SITE(173550), t264468, uint32_t(1)); }); }); ({ const Value t264470[] = {Value(function(w19406, "", 1, {}, 2))}; invoke(t264469, NM(16), SITE(173551), t264470, uint32_t(1)); }); }); ({ const Value t264472[] = {TX(2764)}; invoke(t264471, NM(17), SITE(173552), t264472, uint32_t(1)); }); }); truthy(t264473) ? t264473 : TX(16267); })}), ({ const Value t264474 = miss_106741; ({ const Value t264475[] = {Value(function(w19407, "", 1, {c2_106734}, 2))}; invoke(t264474, NM(16), SITE(173553), t264475, uint32_t(1)); }); })})}; invoke(t264464, NM(2), SITE(173554), t264465, uint32_t(1)); }); });
}
Value now4_106742 = ({ const Value t264476[] = {s2_106731, c2_106734}; call(G.asLeft_5291, undefined, t264476, uint32_t(2)); });
if (truthy(get(c2_106734, NM(2163), SITE(173555)))) {
(void)({ const Value t264477 = g_106733; ({ const Value t264478[] = {made(SHAPE(751), {TX(2989), ({ const Value t264479[] = {c2_106734}; call(G.NOTYOURS_5264, undefined, t264479, uint32_t(1)); }), Value(array())})}; invoke(t264477, NM(2), SITE(173556), t264478, uint32_t(1)); }); });
} else {
(void)({ const Value t264480 = g_106733; ({ const Value t264481[] = {made(SHAPE(2607), {Value(1.0), ({ const Value t264482[] = {({ const Value t264483[] = {now4_106742, ({ const Value t264484[] = {c2_106734}; call(G.dealer_5166, undefined, t264484, uint32_t(1)); })}; call(G.ofWorth_5168, undefined, t264483, uint32_t(2)); })}; call(G.money_5028, undefined, t264482, uint32_t(1)); }), TX(2989), ({ const Value t264494 = ({ const Value t264492 = listed({(less(({ const Value t264490[] = {c2_106734}; call(G.told3_5165, undefined, t264490, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16268), ({ const Value t264485[] = {Value(({ Value t264489 = ({ const Value t264486[] = {now4_106742, ({ const Value t264487[] = {c2_106734}; call(G.dealer_5166, undefined, t264487, uint32_t(1)); })}; call(G.ofWorth_5168, undefined, t264486, uint32_t(2)); }); (num(t264489) - num(({ const Value t264488[] = {now4_106742, Value(0.76)}; call(G.ofWorth_5168, undefined, t264488, uint32_t(2)); }))); }))}; call(G.money_5028, undefined, t264485, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(({ const Value t264491[] = {c2_106734}; call(G.hornOf_5156, undefined, t264491, uint32_t(1)); })) ? TX(16269) : TX(2))}); ({ const Value t264493[] = {global(NM(530), SITE(173557))}; invoke(t264492, NM(53), SITE(173558), t264493, uint32_t(1)); }); }); ({ const Value t264495[] = {TX(231)}; invoke(t264494, NM(17), SITE(173559), t264495, uint32_t(1)); }); }), listed({({ const Value t264496[] = {TX(16270), listed({TX(4666), get(c2_106734, NM(50), SITE(173560))}), made(SHAPE(2570), {({ const Value t264497[] = {now4_106742, ({ const Value t264498[] = {c2_106734}; call(G.dealer_5166, undefined, t264498, uint32_t(1)); })}; call(G.ofWorth_5168, undefined, t264497, uint32_t(2)); }), TX(16271), (away3_106737 ? gone2_106738 : (truthy(get(c2_106734, NM(1992), SITE(173561))) ? TX(15739) : TX(2)))})}; call(G.ch_5285, undefined, t264496, uint32_t(3)); }), ({ const Value t264499[] = {TX(16272), listed({TX(16273), get(c2_106734, NM(50), SITE(173562))}), made(SHAPE(756), {Value(40.0), glue({TX(16274), ({ const Value t264503 = ({ const Value t264501 = ({ const Value t264500[] = {c2_106734}; call(G.advert_5167, undefined, t264500, uint32_t(1)); }); ({ const Value t264502[] = {Value(function(w19408, "", 1, {now4_106742}, 2))}; invoke(t264501, NM(16), SITE(173563), t264502, uint32_t(1)); }); }); ({ const Value t264504[] = {TX(3586)}; invoke(t264503, NM(17), SITE(173564), t264504, uint32_t(1)); }); }), TX(16275)}), (truthy(get(c2_106734, NM(2035), SITE(173566))) ? TX(2907) : (away3_106737 ? gone2_106738 : (truthy(get(c2_106734, NM(1992), SITE(173565))) ? TX(15739) : TX(2))))})}; call(G.ch_5285, undefined, t264499, uint32_t(3)); })})})}; invoke(t264480, NM(2), SITE(173567), t264481, uint32_t(1)); }); });
}
return made(SHAPE(2609), {TX(223), (equal(get(c2_106734, NM(57), SITE(173569)), TX(1263)) ? null : made(SHAPE(67), {({ const Value t264505 = get(c2_106734, NM(2049), SITE(173568)); truthy(t264505) ? t264505 : Value(0.0); })})), ({ const Value t264506[] = {get(c2_106734, NM(140), SITE(173570))}; call(G.ours2_5048, undefined, t264506, uint32_t(1)); }), glue({((away3_106737 && ({ Value t264521 = ({ Value t264519; t264519 = ({ const Value t264520 = get(c2_106734, NM(54), SITE(173577)); if (t264520.none()) goto L264518; element(t264520, 1.0); }); L264518: t264519; }); equal(t264521, get(c2_106734, NM(964), SITE(173578))); })) ? glue({TX(3033), element(({ const Value t264508 = get(({ Value t264507 = G.HANDS_5073; element(t264507, element(get(c2_106734, NM(54), SITE(173571)), 0.0)); }), NM(65), SITE(173572)); ({ const Value t264509[] = {TX(231)}; invoke(t264508, NM(20), SITE(173573), t264509, uint32_t(1)); }); }), 0.0), TX(16276), ((({ Value t264517 = get(c2_106734, NM(964), SITE(173576)); (num(t264517) - num(({ const Value t264516[] = {s2_106731}; call(G.stamp2_5142, undefined, t264516, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16277), ({ const Value t264515 = ({ Value t264512 = G.WORD2_5257; element(t264512, ({ Value t264511 = get(c2_106734, NM(964), SITE(173574)); (num(t264511) - num(({ const Value t264510[] = {s2_106731}; call(G.stamp2_5142, undefined, t264510, uint32_t(1)); }))); })); }); truthy(t264515) ? t264515 : Value(({ Value t264514 = get(c2_106734, NM(964), SITE(173575)); (num(t264514) - num(({ const Value t264513[] = {s2_106731}; call(G.stamp2_5142, undefined, t264513, uint32_t(1)); }))); })); }), TX(16278)}) : TX(16279)), TX(2845)}) : TX(2)), get(k_106735, NM(421), SITE(173579)), (truthy(get(c2_106734, NM(2009), SITE(173581))) ? glue({TX(2764), ({ const Value t264522[] = {get(c2_106734, NM(2009), SITE(173580))}; call(G.kms_5283, undefined, t264522, uint32_t(1)); })}) : TX(2)), TX(2845), (truthy(get(c2_106734, NM(1485), SITE(173584))) ? glue({get(c2_106734, NM(1485), SITE(173582)), TX(3541), (less(get(c2_106734, NM(1485), SITE(173583)), Value(1.0), 1) ? TX(589) : TX(2)), TX(16218)}) : TX(16280)), (truthy(({ const Value t264526 = ({ const Value t264525[] = {get(c2_106734, NM(140), SITE(173586))}; call(G.roadable_5115, undefined, t264525, uint32_t(1)); }); !truthy(t264526) ? t264526 : Value(!truthy(get(c2_106734, NM(2028), SITE(173587)))); })) ? glue({TX(231), get(({ Value t264524 = G.FEEL_5159; element(t264524, ({ const Value t264523[] = {c2_106734}; call(G.feelAt_5160, undefined, t264523, uint32_t(1)); })); }), NM(65), SITE(173585)), TX(2884)}) : TX(2)), TX(231), ((less(get(c2_106734, NM(1535), SITE(173589)), Value(800.0), 0) && !({ Value t264528 = get(c2_106734, NM(964), SITE(173590)); less(t264528, ({ const Value t264527[] = {s2_106731}; call(G.stamp2_5142, undefined, t264527, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_106734, NM(1535), SITE(173588)))))), TX(3180)}) : TX(2))}), get(c2_106734, NM(140), SITE(173591)), ({ const Value t264529[] = {c2_106734}; call(G.coatOf_5118, undefined, t264529, uint32_t(1)); }), f5466(s2_106731, c2_106734), (truthy(({ const Value t264530[] = {s2_106731, c2_106734}; call(G.ready6_5140, undefined, t264530, uint32_t(2)); })) ? get(c2_106734, NM(50), SITE(173592)) : null), TX(16281), ({ Arr* t264531 = array(7); t264531->push(listed({TX(2743), (truthy(get(c2_106734, NM(2037), SITE(173595))) ? TX(237) : (truthy(get(c2_106734, NM(429), SITE(173594))) ? TX(16282) : ({ const Value t264532[] = {get(now4_106742, NM(1914), SITE(173593))}; call(G.cond_5284, undefined, t264532, uint32_t(1)); })))})); t264531->push(listed({TX(2761), ({ const Value t264533[] = {get(now4_106742, NM(1921), SITE(173596))}; call(G.cond_5284, undefined, t264533, uint32_t(1)); })})); t264531->push(listed({TX(4926), ({ const Value t264534[] = {get(now4_106742, NM(1996), SITE(173597))}; call(G.cond_5284, undefined, t264534, uint32_t(1)); })})); spread(t264531, (truthy(get(k_106735, NM(1995), SITE(173599))) ? listed({listed({TX(16283), ({ const Value t264535[] = {get(now4_106742, NM(1998), SITE(173598))}; call(G.cond_5284, undefined, t264535, uint32_t(1)); })})}) : Value(array()))); t264531->push(listed({TX(16284), (truthy(({ Value t264543 = get(get(s2_106731, NM(1990), SITE(173609)), NM(2083), SITE(173610)); element(t264543, get(c2_106734, NM(140), SITE(173611))); })) ? ({ const Value t264536[] = {({ Value t264537 = get(get(s2_106731, NM(1990), SITE(173600)), NM(2083), SITE(173601)); element(t264537, get(c2_106734, NM(140), SITE(173602))); }), Value(3.0)}; call(G.sec5_5030, undefined, t264536, uint32_t(2)); }) : (truthy(({ Value t264541; t264541 = ({ const Value t264542 = get(get(s2_106731, NM(1990), SITE(173606)), NM(1108), SITE(173607)); if (t264542.none()) goto L264540; element(t264542, get(c2_106734, NM(140), SITE(173608))); }); L264540: t264541; })) ? add(({ const Value t264538[] = {({ Value t264539 = get(get(s2_106731, NM(1990), SITE(173603)), NM(1108), SITE(173604)); element(t264539, get(c2_106734, NM(140), SITE(173605))); }), Value(3.0)}; call(G.sec5_5030, undefined, t264538, uint32_t(2)); }), TX(5198)) : TX(16285)))})); spread(t264531, (truthy(({ Value t264547; t264547 = ({ const Value t264548 = get(get(s2_106731, NM(1990), SITE(173615)), NM(362), SITE(173616)); if (t264548.none()) goto L264546; element(t264548, get(c2_106734, NM(140), SITE(173617))); }); L264546: t264547; })) ? listed({listed({TX(16286), ({ const Value t264544[] = {({ Value t264545 = get(get(s2_106731, NM(1990), SITE(173612)), NM(362), SITE(173613)); element(t264545, get(c2_106734, NM(140), SITE(173614))); }), Value(3.0)}; call(G.sec5_5030, undefined, t264544, uint32_t(2)); })})}) : Value(array()))); t264531->push(listed({TX(3734), ({ const Value t264549[] = {get(s2_106731, NM(1963), SITE(173618))}; call(G.money_5028, undefined, t264549, uint32_t(1)); })})); Value{t264531}; }), g_106733, listed({TX(2975)})});
}
// function 162835
Value w19397(const Call& c) { (void)c;     Value p_106773 = c[0]; 
return element(made(SHAPE(2613), {TX(14160), TX(4982), TX(16295)}), p_106773);
}
// function 162845
Value w19408(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_106742 = c.fn->held_()[0];  Value k2_106785 = c[0]; 
return ({ const Value t264619[] = {({ const Value t264620[] = {now4_106742, k2_106785}; call(G.ofWorth_5168, undefined, t264620, uint32_t(2)); })}; call(G.money_5028, undefined, t264619, uint32_t(1)); });
}
// known 162939
Value w19460(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106882 = c[0]; 
return ({ const Value t264939 = G.TALE_5295; ({ const Value t264940[] = {s2_106882}; invoke(t264939, NM(1953), SITE(174071), t264940, uint32_t(1)); }); });
}
// function 163832
Value w19548(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107081 = c[0]; 
Value on13_107082 = ({ const Value t265536[] = {get(c2_107081, NM(152), SITE(174835)), get(c2_107081, NM(78), SITE(174836))}; call(G.lampOf2_5323, undefined, t265536, uint32_t(2)); }); Value B13_107083 = get(get(c2_107081, NM(560), SITE(174837)), NM(118), SITE(174838));
(void)({ const Value t265537 = get(get(c2_107081, NM(677), SITE(174839)), NM(287), SITE(174840)); ({ const Value t265538[] = {Value(function(w19549, "", 2, {c2_107081, B13_107083, on13_107082}, 2))}; invoke(t265537, NM(21), SITE(174841), t265538, uint32_t(1)); }); });
return undefined;
}
// block5 165391
Value w19779(const Call& c) { Globals& G = *now_; (void)c;     Value p_107635 = c[0]; Value c2_107636 = c[1]; Value x_107637 = c[2]; Value hook_107638 = c[3]; Value t266948 = c[4]; if (t266948.undef()) t266948 = Value(0.0); Value a2_107639 = t266948; Value t266949 = c[5]; if (t266949.undef()) t266949 = Value(0.0); Value t_107640 = t266949; Value t266950 = c[6]; if (t266950.undef()) t266950 = Value(0.0); Value pull2_107641 = t266950; Value t266951 = c[7]; if (t266951.undef()) t266951 = Value(1.0); Value side7_107642 = t266951; 
return ({ const Value t266952 = p_107635; ({ const Value t266953[] = {({ const Value t266954 = c2_107636; ({ const Value t266955[] = {x_107637}; invoke(t266954, NM(113), SITE(176033), t266955, uint32_t(1)); }); }), Value(({ Value t266957 = get(get(c2_107636, NM(560), SITE(176034)), NM(8), SITE(176035)); (num(t266957) - ({ double t266956 = G.BEAM2_5383; (t266956 * num(get(get(c2_107636, NM(560), SITE(176036)), NM(163), SITE(176037)))); })); })), Value(function(w19780, "", 1, {hook_107638, a2_107639, t_107640, pull2_107641, side7_107642}, 2))}; invoke(t266952, NM(54), SITE(176038), t266953, uint32_t(3)); }); });
}
// at 165721
Value w19847(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107824 = c.fn->held_()[0]; const Value t0_107825 = c.fn->held_()[1];  Value t_107826 = c[0]; 
return made(SHAPE(2670), {({ const Value t267436 = w_107824; ({ const Value t267437[] = {t_107826}; invoke(t267436, NM(54), SITE(176381), t267437, uint32_t(1)); }); }), made(SHAPE(2671), {TX(4031), ({ const Value t267438[] = {t_107826, add(t0_107825, Value(0.6)), add(t0_107825, Value(5.0))}; call(G.on4_5376, undefined, t267438, uint32_t(3)); })})});
}
// extras 165752
Value w19869(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_7380;
}
// function 166362
Value w19950(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107963 = c.fn->held_()[0]; const Value s2_107964 = c.fn->held_()[1];  Value p2_107966 = c[0]; 
(void)({ const Value t267753 = p2_107966; ({ const Value t267754[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t267755 = p2_107966; ({ const Value t267756[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3785)}), listed({Value(0.3), TX(16690)}), listed({Value(1.0), TX(5551)})}; invoke(t267755, NM(265), SITE(176683), t267756, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t267753, NM(157), SITE(176684), t267754, uint32_t(7)); }); });
(void)({ const Value t267757 = p2_107966; ({ const Value t267758[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16691), TX(16692), Value(0.01)}; invoke(t267757, NM(157), SITE(176685), t267758, uint32_t(7)); }); });
(void)({ const Value t267759 = p2_107966; ({ const Value t267760[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16693), TX(4233), Value(0.008)}; invoke(t267759, NM(157), SITE(176686), t267760, uint32_t(7)); }); });
(void)({ const Value t267761 = p2_107966; ({ const Value t267762[] = {Value(0.49), Value(0.765), Value(0.033), TX(16693)}; invoke(t267761, NM(142), SITE(176687), t267762, uint32_t(4)); }); });
(void)({ const Value t267763 = p2_107966; ({ const Value t267764[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_107963) * (truthy(get(s2_107964, NM(1626), SITE(176688))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_107963) * (truthy(get(s2_107964, NM(1626), SITE(176689))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_5462, Value(0.008)}; invoke(t267763, NM(203), SITE(176690), t267764, uint32_t(3)); }); });
(void)({ const Value t267765 = p2_107966; ({ const Value t267766[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_107964, NM(1626), SITE(176691))) ? TX(7287) : TX(16694)), Value(0.0)}; invoke(t267765, NM(142), SITE(176692), t267766, uint32_t(5)); }); });
(void)({ const Value t267767 = p2_107966; ({ const Value t267768[] = {Value(0.3), Value(0.38), Value(0.22), TX(1754)}; invoke(t267767, NM(142), SITE(176693), t267768, uint32_t(4)); }); });
(void)({ const Value t267769 = p2_107966; ({ const Value t267770[] = {Value(0.3), Value(0.38), Value(0.175), TX(16695)}; invoke(t267769, NM(142), SITE(176694), t267770, uint32_t(4)); }); });
(void)({ const Value t267771 = get(p2_107966, NM(7), SITE(176695)); invoke(t267771, NM(35), SITE(176696), nullptr, uint32_t(0)); });
(void)({ const Value t267772 = get(p2_107966, NM(7), SITE(176697)); invoke(t267772, NM(179), SITE(176698), nullptr, uint32_t(0)); });
(void)({ const Value t267773 = get(p2_107966, NM(7), SITE(176699)); ({ const Value t267774[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU74_5458}; invoke(t267773, NM(195), SITE(176700), t267774, uint32_t(5)); }); });
(void)({ const Value t267775 = get(p2_107966, NM(7), SITE(176701)); invoke(t267775, NM(316), SITE(176702), nullptr, uint32_t(0)); });
if (truthy(get(s2_107964, NM(1626), SITE(176703)))) {
(void)({ const Value t267776 = p2_107966; ({ const Value t267777[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_107963) * 5.0))))), TX(16696), Value(0.0)}; invoke(t267776, NM(157), SITE(176704), t267777, uint32_t(6)); }); });
}
double a2_107967 = (truthy(get(s2_107964, NM(1626), SITE(176705))) ? (num(t_107963) * 5.4) : 0.6);
for (Walk t267778(listed({listed({Value(0.0), TX(3914)}), listed({Value(1.0), TX(4299)}), listed({Value(2.0), TX(4351)}), listed({Value(3.0), TX(4297)})})); t267778.next();) { const Value t267779 = listOf(t267778.now()); Value n3_107968 = element(t267779, 0.0); Value c2_107969 = element(t267779, 1.0);
(void)({ const Value t267780 = p2_107966; ({ const Value t267781[] = {Value((0.3 + (0.1 * std::cos((a2_107967 + (num(n3_107968) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_107967 + (num(n3_107968) * 1.6)))))), Value(0.07), Value(0.045), c2_107969, Value(0.0)}; invoke(t267780, NM(246), SITE(176706), t267781, uint32_t(6)); }); });
}
if (truthy(get(s2_107964, NM(2247), SITE(176707)))) {
(void)({ const Value t267782 = p2_107966; ({ const Value t267783[] = {Value((0.3 + (0.1 * std::cos((a2_107967 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_107967 + 3.0))))), Value(function(w19951, "", 1, {}, 2)), Value(a2_107967)}; invoke(t267782, NM(457), SITE(176708), t267783, uint32_t(4)); }); });
}
(void)({ const Value t267784 = get(p2_107966, NM(7), SITE(176709)); invoke(t267784, NM(40), SITE(176710), nullptr, uint32_t(0)); });
(void)({ const Value t267785 = p2_107966; ({ const Value t267786[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1800), Value(0.016)}; invoke(t267785, NM(195), SITE(176711), t267786, uint32_t(7)); }); });
(void)({ const Value t267787 = p2_107966; ({ const Value t267788[] = {TX(16697), Value(0.3), Value(0.06), Value(0.035), TX(4203)}; invoke(t267787, NM(152), SITE(176712), t267788, uint32_t(5)); }); });
return undefined;
}
// cup 166461
Value w19963(const Call& c) { Globals& G = *now_; (void)c;     Value p_108006 = c[0]; Value n3_108007 = c[1]; 
(void)({ const Value t267924 = p_108006; ({ const Value t267925[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4340)}; invoke(t267924, NM(157), SITE(176774), t267925, uint32_t(5)); }); });
(void)({ const Value t267926 = p_108006; ({ const Value t267927[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3933), Value(0.0)}; invoke(t267926, NM(157), SITE(176775), t267927, uint32_t(6)); }); });
(void)({ const Value t267928 = p_108006; ({ const Value t267929[] = {TX(16734), ({ const Value t267930 = p_108006; ({ const Value t267931[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16735)}), listed({Value(0.4), TX(16736)}), listed({Value(1.0), TX(16737)})}; invoke(t267930, NM(265), SITE(176776), t267931, uint32_t(7)); }); })}; invoke(t267928, NM(247), SITE(176777), t267929, uint32_t(2)); }); });
for (Walk t267932(listed({Value((-1.0)), Value(1.0)})); t267932.next();) { Value d_108008 = t267932.now();
(void)({ const Value t267933 = p_108006; ({ const Value t267934[] = {Value((num(d_108008) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU74_5458, TX(3933), Value(0.009)}; invoke(t267933, NM(195), SITE(176778), t267934, uint32_t(7)); }); });
}
(void)({ const Value t267935 = p_108006; ({ const Value t267936[] = {Value(toStr(add(n3_108007, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16738)}; invoke(t267935, NM(152), SITE(176779), t267936, uint32_t(5)); }); });
return undefined;
}
// state 167601
Value w20120(const Call& c) { (void)c;      
return made(SHAPE(1627), {Value(0.0)});
}
// function 167641
Value w20123(const Call& c) { (void)c;     Value c2_108403 = c[0]; 
const Value t269158 = c2_108403; needObject(t269158); Value V4_108404 = get(t269158, NM(560), SITE(177602)); Value P15_108405 = get(t269158, NM(677), SITE(177603));
{ Box* n3_108406 = box(Value(0.0));
for (bool t269159 = false;; t269159 = true) { if (t269159) { n3_108406 = box(n3_108406->v); (n3_108406->v = Value((num(n3_108406->v) + 1.0)));
 } if (!less(n3_108406->v, Value(7.0), 0)) break;
{
Value a2_108407 = ({ Value t269161 = ({ Value t269160 = add(get(P15_108405, NM(12), SITE(177604)), Value(0.5)); add(t269160, Value((num(n3_108406->v) * 1.05))); }); add(t269161, Value((0.2 * std::sin((num(n3_108406->v) * 7.0))))); }); double j_108408 = (truthy(({ const Value t269162 = get(get(c2_108403, NM(78), SITE(177605)), NM(121), SITE(177606)); !truthy(t269162) ? t269162 : Value(Jmod(num(n3_108406->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t269163 = get(c2_108403, NM(253), SITE(177607)); ({ const Value t269164[] = {({ const Value t269165 = c2_108403; ({ const Value t269166[] = {a2_108407}; invoke(t269165, NM(113), SITE(177608), t269166, uint32_t(1)); }); }), Value(({ Value t269169 = get(V4_108404, NM(118), SITE(177609)); (num(t269169) - ({ double t269168 = (0.62 + (0.05 * std::sin(num(({ double t269167 = (num(get(c2_108403, NM(152), SITE(177610))) * 2.0); add(Value(t269167), n3_108406->v); }))))); (t269168 * num(get(V4_108404, NM(163), SITE(177611)))); })); })), Value(function(w20124, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108406), 0)}, 2))}; invoke(t269163, NM(54), SITE(177612), t269164, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 167911
Value w20182(const Call& c) { (void)c;   const Value G17_108557 = c.fn->held_()[0]; const Value j_108560 = c.fn->held_()[1];  Value p2_108564 = c[0]; 
return ({ const Value t269526 = p2_108564; ({ const Value t269527[] = {Value((num(get(G17_108557, NM(575), SITE(177811))) - 0.74)), add(Value((0.5 - num(get(get(G17_108557, NM(576), SITE(177812)), NM(157), SITE(177813))))), j_108560), Value(function(w20183, "", 1, {}, 2))}; invoke(t269526, NM(457), SITE(177814), t269527, uint32_t(3)); }); });
}
// hose 168440
Value w20213(const Call& c) { (void)c;     Value m3_108661 = c[0]; Value to_108662 = c[1]; Value y_108663 = c[2]; Value col_108664 = c[3]; 
return Value(function(w20214, "", 1, {m3_108661, col_108664, to_108662, y_108663}, 2));
}
// function 169474
Value w20302(const Call& c) { (void)c;   const Value t_108891 = c.fn->held_()[0]; const Value t0_108890 = c.fn->held_()[1]; const Value x_108888 = c.fn->held_()[2]; const Value G17_108887 = c.fn->held_()[3];  Value p_108893 = c[0]; 
double u_108894 = (((num(t_108891) - num(t0_108890)) - 3.2) / 0.8); double z_108895 = (0.09 * std::sin((u_108894 * M_PI)));
(void)({ const Value t270121 = p_108893; ({ const Value t270122[] = {listed({listed({Value(((num(x_108888) - 0.42) - z_108895)), Value((num(get(G17_108887, NM(454), SITE(178249))) * 0.72))}), listed({Value(((num(x_108888) - 0.42) + z_108895)), Value((num(get(G17_108887, NM(454), SITE(178250))) * 0.72))})}), TX(342), Value(0.012)}; invoke(t270121, NM(203), SITE(178251), t270122, uint32_t(3)); }); });
(void)({ const Value t270123 = p_108893; ({ const Value t270124[] = {listed({listed({Value((num(x_108888) - 0.42)), Value(((num(get(G17_108887, NM(454), SITE(178252))) * 0.72) - z_108895))}), listed({Value((num(x_108888) - 0.42)), Value(((num(get(G17_108887, NM(454), SITE(178253))) * 0.72) + z_108895))})}), TX(342), Value(0.012)}; invoke(t270123, NM(203), SITE(178254), t270124, uint32_t(3)); }); });
return undefined;
}
// at 169591
Value w20334(const Call& c) { Globals& G = *now_; (void)c;   const Value k_108995 = c.fn->held_()[0]; const Value t0_108996 = c.fn->held_()[1]; const Value t1_108997 = c.fn->held_()[2]; const double a2_108993 = num(c.fn->held_()[3]);  Value t_108998 = c[0]; 
Value m3_108999 = ({ const Value t270434 = k_108995; ({ const Value t270435[] = {t_108998}; invoke(t270434, NM(54), SITE(178495), t270435, uint32_t(1)); }); });
return made(SHAPE(900), {listed({m3_108999}), (truthy(({ const Value t270437 = ({ const Value t270436[] = {t_108998, Value((num(t0_108996) - 0.5)), add(t1_108997, Value(2.6))}; call(G.on9_5598, undefined, t270436, uint32_t(3)); }); !truthy(t270437) ? t270437 : m3_108999; })) ? listed({Value(function(w20335, "", 1, {m3_108999, Value(a2_108993)}, 2))}) : Value(array()))});
}
// function 169662
Value w20357(const Call& c) { (void)c;      
return Value(1.0);
}
// constructor 170093
Value w20409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_109167 = c[0]; Value t270886 = c[1]; if (t270886.undef()) t270886 = TX(16987); Value folder_109168 = t270886; 
(void)({ const Value t270887 = station5_109167; set(self, NM(151), t270887, SITE(178885)); t270887; });
(void)({ const Value t270888 = folder_109168; set(self, NM(4073), t270888, SITE(178886)); t270888; });
(void)({ const Value t270889 = null; set(self, NM(4074), t270889, SITE(178887)); t270889; });
(void)({ const Value t270890 = construct(global(NM(422), SITE(178888)), nullptr, uint32_t(0)); set(self, NM(4075), t270890, SITE(178889)); t270890; });
(void)({ const Value t270891 = construct(global(NM(482), SITE(178890)), nullptr, uint32_t(0)); set(self, NM(1392), t270891, SITE(178891)); t270891; });
(void)({ const Value t270892 = Value(object()); set(self, NM(1479), t270892, SITE(178892)); t270892; });
(void)({ const Value t270893 = TX(2967); set(self, NM(445), t270893, SITE(178893)); t270893; });
(void)({ const Value t270894 = Value(object()); set(self, NM(1307), t270894, SITE(178894)); t270894; });
(void)({ const Value t270895 = construct(global(NM(482), SITE(178895)), nullptr, uint32_t(0)); set(self, NM(553), t270895, SITE(178896)); t270895; });
(void)({ const Value t270896 = Value(array()); set(self, NM(2100), t270896, SITE(178897)); t270896; });
(void)({ const double t270897 = 0.0; set(self, NM(966), Value(t270897), SITE(178898)); t270897; });
(void)({ const double t270898 = 0.0; set(self, NM(1592), Value(t270898), SITE(178899)); t270898; });
(void)({ const Value t270899 = get(global(NM(14), SITE(178900)), NM(1306), SITE(178901)); set(self, NM(1305), t270899, SITE(178902)); t270899; });
(void)({ Value t270901; t270901 = ({ const Value t270902 = get(global(NM(1150), SITE(178903)), NM(5), SITE(178904)); if (t270902.none()) goto L270900; const Value t270903 = get(t270902, NM(2421), SITE(178905)); if (t270903.none()) goto L270900; ({ const Value t270904[] = {TX(6531), Value(function(w20410, "", 0, {self}, 2))}; call(t270903, t270902, t270904, uint32_t(2)); }); }); L270900: t270901; });
return self;
}
// about 170195
Value w20432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109226 = c[0]; 
Value q2_109227 = ({ Value t271045; t271045 = ({ const Value t271046 = get(self, NM(4074), SITE(179021)); if (t271046.none()) goto L271044; element(t271046, n3_109226); }); L271044: t271045; }); Value s2_109228 = ({ Value t271048; t271048 = ({ const Value t271049 = get(get(self, NM(151), SITE(179022)), NM(3676), SITE(179023)); if (t271049.none()) goto L271047; element(t271049, n3_109226); }); L271047: t271048; });
Value o_109229 = ({ const Value t271059 = q2_109227; truthy(t271059) ? t271059 : ({ const Value t271058 = s2_109228; !truthy(t271058) ? t271058 : made(SHAPE(2730), {get(s2_109228, NM(78), SITE(179024)), ({ const Value t271053 = ({ Value t271051; t271051 = ({ const Value t271052 = element(G.KNOWN3_5631, n3_109226); if (t271052.none()) goto L271050; element(t271052, 0.0); }); L271050: t271051; }); !t271053.none() ? t271053 : Value((-20.0)); }), ({ const Value t271057 = ({ Value t271055; t271055 = ({ const Value t271056 = element(G.KNOWN3_5631, n3_109226); if (t271056.none()) goto L271054; element(t271056, 1.0); }); L271054: t271055; }); !t271057.none() ? t271057 : Value(0.0); })}); }); });
return (truthy(({ const Value t271066 = o_109229; !truthy(t271066) ? t271066 : get(self, NM(966), SITE(179029)); })) ? ({ Obj* t271060 = object(3); copyInto(t271060, o_109229); t271060->put(NM(202), ({ Value t271061 = get(o_109229, NM(202), SITE(179025)); add(t271061, get(self, NM(966), SITE(179026))); })); t271060->put(NM(977), ({ Value t271063; t271063 = ({ const Value t271064 = get(o_109229, NM(977), SITE(179027)); if (t271064.none()) goto L271062; ({ const Value t271065[] = {Value(function(w20433, "", 1, {self}, 2))}; invoke(t271064, NM(16), SITE(179028), t271065, uint32_t(1)); }); }); L271062: t271063; })); Value{t271060}; }) : o_109229);
}
// line 170622
Value w20480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_109368 = c[0]; Value id_109369 = c[1]; 
Value w_109370 = who4_109368; Value got_109371 = (truthy(element(G.BY_5591, id_109369)) ? id_109369 : ({ Value t271734 = ({ const Value t271733 = get(self, NM(2692), SITE(179715)); Value t271732 = get(t271733, NM(2115), SITE(179713)); if (!truthy(t271732)) { t271732 = Value(object()); set(t271733, NM(2115), t271732, SITE(179714)); } t271732; }); f6214(t271734, who4_109368, id_109369, get(get(self, NM(187), SITE(179716)), NM(145), SITE(179717)), undefined); }));
if (truthy(got_109371)) {
(void)({ const Value t271735 = self; ({ const Value t271736[] = {w_109370, got_109371}; invoke(t271735, NM(4049), SITE(179718), t271736, uint32_t(2)); }); });
}
return undefined;
}
// function 170991
Value w20546(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109603 = c.fn->held_()[0];  Value p2_109610 = c[0]; 
(void)({ const Value t272534[] = {p2_109610, TX(14342)}; call(G.brick_1805, undefined, t272534, uint32_t(2)); });
(void)({ const Value t272535 = p2_109610; ({ const Value t272536[] = {Value(0.04), Value(0.065), Value(function(w20547, "", 1, {}, 2))}; invoke(t272535, NM(457), SITE(180553), t272536, uint32_t(3)); }); });
double f3_109611 = Jmod(num(t_109603), 6.0);
if ((f3_109611 < 0.5)) {
{
(void)({ const Value t272537 = p2_109610; ({ const Value t272538[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17021), Value(0.008)}; invoke(t272537, NM(203), SITE(180554), t272538, uint32_t(3)); }); });
(void)({ const Value t272539 = p2_109610; ({ const Value t272540[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17021), Value(0.008)}; invoke(t272539, NM(203), SITE(180555), t272540, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171002
Value w20549(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109614 = c[0]; 
return ({ const Value t272545[] = {p3_109614, TX(17022)}; call(G.brick_1805, undefined, t272545, uint32_t(2)); });
}
// function 171007
Value w20550(const Call& c) { (void)c;   const Value t_109603 = c.fn->held_()[0];  Value p2_109618 = c[0]; 
(void)({ const Value t272546 = p2_109618; ({ const Value t272547[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(17023), Value(0.0)}; invoke(t272546, NM(246), SITE(180557), t272547, uint32_t(6)); }); });
(void)({ const Value t272548 = p2_109618; ({ const Value t272549[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t272548, NM(239), SITE(180558), t272549, uint32_t(5)); }); });
(void)({ const Value t272550 = p2_109618; ({ const Value t272551[] = {TX(17024), TX(17025)}; invoke(t272550, NM(247), SITE(180559), t272551, uint32_t(2)); }); });
(void)({ const Value t272552 = p2_109618; ({ const Value t272553[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(17026), Value(0.0)}; invoke(t272552, NM(246), SITE(180560), t272553, uint32_t(6)); }); });
(void)({ const Value t272554 = p2_109618; ({ const Value t272555[] = {Value(0.055), Value(0.055), Value(0.018), TX(3855)}; invoke(t272554, NM(142), SITE(180561), t272555, uint32_t(4)); }); });
double f3_109619 = (std::sin((num(t_109603) * 13.0)) * 0.02);
(void)({ const Value t272556 = p2_109618; ({ const Value t272557[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_109619))})}), TX(17026), Value(0.02)}; invoke(t272556, NM(203), SITE(180562), t272557, uint32_t(3)); }); });
return undefined;
}
// sound 171065
Value w20564(const Call& c) { (void)c;   const Value snd_109635 = c.fn->held_()[0];  Value q2_109638 = restArgs(c, 0); 
return ({ const Value t272618 = snd_109635; ({ Arr* t272619 = array(1); spread(t272619, q2_109638); const Value t272619r = invoke(t272618, NM(932), SITE(180605), t272619->a, uint32_t(t272619->n)); keep(t272619); t272619r; }); });
}
// engine 171138
Value w20588(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_109665 = c.fn->held_()[0]; const Value c2_109671 = c.fn->held_()[1];  Value on13_109681 = c[0]; 
return ({ Value t272777; t272777 = ({ const Value t272778 = get(self, NM(3625), SITE(180769)); const Value t272779 = get(t272778, NM(2045), SITE(180770)); if (t272779.none()) goto L272776; ({ const Value t272780[] = {(truthy(on13_109681) ? f5466(next3_109665, c2_109671) : null)}; call(t272779, t272778, t272780, uint32_t(1)); }); }); L272776: t272777; });
}
// cam 172379
Value w20776(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110293 = c[0]; 
Value l_110294 = ({ const Value t274137 = G.lot3_5749; ({ const Value t274138[] = {c2_110293}; invoke(t274137, NM(842), SITE(181694), t274138, uint32_t(1)); }); }); Value e_110295 = ({ const Value t274139 = G.lot3_5749; ({ const Value t274140[] = {l_110294}; invoke(t274139, NM(76), SITE(181695), t274140, uint32_t(1)); }); }); double f3_110296 = Jmin(1.0, ({ Value t274141 = get(c2_110293, NM(187), SITE(181696)); (num(t274141) / num(add(e_110295, Value(2.4)))); }));
if (truthy(get(c2_110293, NM(478), SITE(181697)))) {
return made(SHAPE(225), {Value((num(e_110295) / 2.0)), Value(f3_110296)});
}
Value at15_110297 = ({ const Value t274142 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t274143[] = {Value(function(w20777, "", 2, {l_110294, c2_110293}, 2)), Value(0.0)}; invoke(t274142, NM(469), SITE(181698), t274143, uint32_t(2)); }); }); Value u_110298 = ({ const Value t274144[] = {get(c2_110293, NM(152), SITE(181699)), Value((G.SIGN3_5747 + 0.1)), Value((G.SIGN3_5747 + 1.9))}; call(G.st_5712, undefined, t274144, uint32_t(3)); }); double z_110299 = Jmax(0.6, f3_110296);
return made(SHAPE(225), {({ const Value t274145[] = {at15_110297, ({ const Value t274146[] = {Value((num(get(element(l_110294, 3.0), NM(264), SITE(181700))) - 0.6)), Value(0.0), e_110295}; call(G.clamp48_5709, undefined, t274146, uint32_t(3)); }), u_110298}; call(G.mix34_5710, undefined, t274145, uint32_t(3)); }), ({ const Value t274147[] = {Value(1.0), Value(z_110299), u_110298}; call(G.mix34_5710, undefined, t274147, uint32_t(3)); })});
}
// draw 173207
Value w20870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275365 = self; needObject(t275365); Value x_110666 = get(t275365, NM(7), SITE(182714)); Value w_110667 = get(t275365, NM(4), SITE(182715)); Value h4_110668 = get(t275365, NM(202), SITE(182716)); Value L3_110669 = get(t275365, NM(191), SITE(182717)); Value pd_110670 = get(t275365, NM(3890), SITE(182718)); Value C6_110671 = get(self, NM(1376), SITE(182719)); Value P15_110672 = get(L3_110669, NM(2746), SITE(182720)); Value V4_110673 = made(SHAPE(1985), {({ double t275367 = ({ Value t275366 = get(P15_110672, NM(7), SITE(182721)); (num(t275366) * num(get(C6_110671, NM(78), SITE(182722)))); }); add(Value(t275367), get(C6_110671, NM(7), SITE(182723))); }), ({ double t275369 = ({ Value t275368 = get(P15_110672, NM(8), SITE(182724)); (num(t275368) * num(get(C6_110671, NM(78), SITE(182725)))); }); add(Value(t275369), get(C6_110671, NM(8), SITE(182726))); }), Value(({ Value t275370 = get(P15_110672, NM(4), SITE(182727)); (num(t275370) * num(get(C6_110671, NM(78), SITE(182728)))); })), Value(({ Value t275371 = get(P15_110672, NM(202), SITE(182729)); (num(t275371) * num(get(C6_110671, NM(78), SITE(182730)))); }))});
(void)({ const Value t275372 = x_110666; ({ const Value t275373[] = {pd_110670, Value(0.0), Value(0.0), pd_110670, Value(0.0), Value(0.0)}; invoke(t275372, NM(567), SITE(182731), t275373, uint32_t(6)); }); });
(void)({ const double t275374 = 1.0; set(x_110666, NM(30), Value(t275374), SITE(182732)); t275374; });
(void)({ const Value t275375 = TX(110); set(x_110666, NM(237), t275375, SITE(182733)); t275375; });
(void)({ const Value t275376 = TX(17342); set(x_110666, NM(27), t275376, SITE(182734)); t275376; });
(void)({ const Value t275377 = x_110666; ({ const Value t275378[] = {Value(0.0), Value(0.0), w_110667, h4_110668}; invoke(t275377, NM(46), SITE(182735), t275378, uint32_t(4)); }); });
(void)({ const Value t275379 = V4_110673; set(self, NM(560), t275379, SITE(182736)); t275379; });
(void)({ const Value t275380 = x_110666; invoke(t275380, NM(35), SITE(182737), nullptr, uint32_t(0)); });
(void)({ const Value t275381 = x_110666; invoke(t275381, NM(179), SITE(182738), nullptr, uint32_t(0)); });
(void)({ const Value t275382 = x_110666; ({ const Value t275383[] = {Value(0.0), Value(0.0), w_110667, get(L3_110669, NM(561), SITE(182739))}; invoke(t275382, NM(244), SITE(182740), t275383, uint32_t(4)); }); });
(void)({ const Value t275384 = x_110666; invoke(t275384, NM(316), SITE(182741), nullptr, uint32_t(0)); });
(void)({ const Value t275385 = x_110666; invoke(t275385, NM(179), SITE(182742), nullptr, uint32_t(0)); });
(void)({ const Value t275386 = x_110666; ({ const Value t275387[] = {get(V4_110673, NM(7), SITE(182743)), get(V4_110673, NM(8), SITE(182744)), get(V4_110673, NM(4), SITE(182745)), get(V4_110673, NM(202), SITE(182746))}; invoke(t275386, NM(244), SITE(182747), t275387, uint32_t(4)); }); });
(void)({ const Value t275388 = x_110666; invoke(t275388, NM(316), SITE(182748), nullptr, uint32_t(0)); });
Value s2_110674 = get(self, NM(1164), SITE(182749));
if (truthy(({ const bool t275389 = less(get(s2_110674, NM(629), SITE(182750)), Value(0.5), 0); !t275389 ? Value(t275389) : get(s2_110674, NM(86), SITE(182751)); }))) {
(void)({ const Value t275390 = self; ({ const Value t275391[] = {get(s2_110674, NM(86), SITE(182752)), V4_110673, ({ const Value t275392 = get(s2_110674, NM(4111), SITE(182753)); !t275392.none() ? t275392 : Value(0.0); })}; invoke(t275390, NM(1313), SITE(182754), t275391, uint32_t(3)); }); });
} else {
(void)({ const Value t275393 = self; ({ const Value t275394[] = {get(s2_110674, NM(969), SITE(182755)), V4_110673, (({ Value t275395 = get(s2_110674, NM(969), SITE(182757)); equal(t275395, get(self, NM(131), SITE(182758))); }) ? get(self, NM(152), SITE(182756)) : Value(0.0))}; invoke(t275393, NM(1313), SITE(182759), t275394, uint32_t(3)); }); });
}
if (less(get(s2_110674, NM(629), SITE(182760)), Value(1.0), 0)) {
(void)({ const Value t275396 = self; ({ const Value t275397[] = {get(s2_110674, NM(629), SITE(182761)), V4_110673}; invoke(t275396, NM(876), SITE(182762), t275397, uint32_t(2)); }); });
}
(void)({ const Value t275398 = self; ({ const Value t275399[] = {V4_110673}; invoke(t275398, NM(295), SITE(182763), t275399, uint32_t(1)); }); });
(void)({ const Value t275400 = x_110666; invoke(t275400, NM(40), SITE(182764), nullptr, uint32_t(0)); });
(void)({ const Value t275401 = x_110666; invoke(t275401, NM(35), SITE(182765), nullptr, uint32_t(0)); });
(void)({ const Value t275402 = x_110666; invoke(t275402, NM(179), SITE(182766), nullptr, uint32_t(0)); });
(void)({ const Value t275403 = x_110666; ({ const Value t275404[] = {Value(0.0), Value(0.0), w_110667, get(L3_110669, NM(561), SITE(182767))}; invoke(t275403, NM(244), SITE(182768), t275404, uint32_t(4)); }); });
(void)({ const Value t275405 = x_110666; invoke(t275405, NM(316), SITE(182769), nullptr, uint32_t(0)); });
(void)({ const Value t275406 = x_110666; ({ const Value t275407[] = {get(C6_110671, NM(7), SITE(182770)), get(C6_110671, NM(8), SITE(182771))}; invoke(t275406, NM(200), SITE(182772), t275407, uint32_t(2)); }); });
(void)({ const Value t275408 = x_110666; ({ const Value t275409[] = {get(C6_110671, NM(78), SITE(182773)), get(C6_110671, NM(78), SITE(182774))}; invoke(t275408, NM(175), SITE(182775), t275409, uint32_t(2)); }); });
(void)({ const Value t275410 = x_110666; ({ const Value t275411[] = {get(({ const Value t275412 = self; ({ const Value t275413[] = {TX(1181)}; invoke(t275412, NM(4116), SITE(182776), t275413, uint32_t(1)); }); }), NM(159), SITE(182777)), Value(0.0), Value(0.0), w_110667, get(L3_110669, NM(561), SITE(182778))}; invoke(t275410, NM(47), SITE(182779), t275411, uint32_t(5)); }); });
(void)({ const Value t275414 = self; invoke(t275414, NM(3202), SITE(182780), nullptr, uint32_t(0)); });
(void)({ const Value t275415 = self; invoke(t275415, NM(2075), SITE(182781), nullptr, uint32_t(0)); });
(void)({ const Value t275416 = self; invoke(t275416, NM(4117), SITE(182782), nullptr, uint32_t(0)); });
(void)({ const Value t275417 = x_110666; invoke(t275417, NM(40), SITE(182783), nullptr, uint32_t(0)); });
(void)({ const Value t275418 = x_110666; ({ const Value t275419[] = {get(({ const Value t275420 = self; ({ const Value t275421[] = {TX(754)}; invoke(t275420, NM(4116), SITE(182784), t275421, uint32_t(1)); }); }), NM(159), SITE(182785)), Value(0.0), Value((num(get(L3_110669, NM(561), SITE(182786))) - 2.0)), w_110667, Value(((num(h4_110668) - num(get(L3_110669, NM(561), SITE(182787)))) + 2.0))}; invoke(t275418, NM(47), SITE(182788), t275419, uint32_t(5)); }); });
(void)({ const Value t275422 = self; invoke(t275422, NM(2246), SITE(182789), nullptr, uint32_t(0)); });
(void)({ const Value t275423 = self; invoke(t275423, NM(1395), SITE(182790), nullptr, uint32_t(0)); });
(void)({ const Value t275424 = self; invoke(t275424, NM(286), SITE(182791), nullptr, uint32_t(0)); });
return undefined;
}
// live 174724
Value w21080(const Call& c) { Globals& G = *now_; (void)c;   const double T5_111608 = num(c.fn->held_()[0]); const double C6_111610 = num(c.fn->held_()[1]); const Value q2_111606 = c.fn->held_()[2]; const bool big3_111607 = truthy(c.fn->held_()[3]); const double V4_111609 = num(c.fn->held_()[4]);  Value p_111617 = c[0]; Value t_111618 = c[1]; 
for (Walk t277589(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t277589.next();) { const Value t277590 = listOf(t277589.now()); Value a2_111620 = element(t277590, 0.0); Value b_111621 = element(t277590, 1.0); Value i_111622 = element(t277590, 2.0); Value y_111623 = element(t277590, 3.0);
{
double u_111624 = ((num(t_111618) - num(a2_111620)) / 1.5);
if (((u_111624 > 0.0) && (u_111624 < 1.0))) {
(void)({ const Value t277591 = p_111617; ({ const Value t277592[] = {i_111622, (less(b_111621, Value(0.0), 1) ? ({ const Value t277593[] = {Value((-3.0)), Value(14.0), Value(u_111624)}; call(G.mix38_5839, undefined, t277593, uint32_t(3)); }) : ({ const Value t277594[] = {Value(14.0), Value((-3.0)), Value(u_111624)}; call(G.mix38_5839, undefined, t277594, uint32_t(3)); })), y_111623, Value(0.9), made(SHAPE(2800), {Value(1.0), b_111621, Value(1.0), Value((num(t_111618) * 40.0)), Value(1.0)})}; invoke(t277591, NM(970), SITE(184218), t277592, uint32_t(5)); }); });
}
}
}
(void)({ const Value t277595 = p_111617; ({ const Value t277596[] = {Value(T5_111608), Value(2.4), Value(0.5), Value(0.07)}; invoke(t277595, NM(340), SITE(184219), t277596, uint32_t(4)); }); });
double lean5_111619 = 0.03;
(void)({ const Value t277597 = p_111617; ({ const Value t277598[] = {Value((T5_111608 + 0.3)), Value(0.3), Value(function(w21081, "", 1, {Value(C6_111610), q2_111606}, 2)), Value((-lean5_111619))}; invoke(t277597, NM(457), SITE(184220), t277598, uint32_t(4)); }); });
(void)({ const Value t277599 = p_111617; ({ const Value t277600[] = {Value((T5_111608 + 0.1)), Value(0.0), Value(function(w21082, "", 1, {}, 2))}; invoke(t277599, NM(457), SITE(184221), t277600, uint32_t(3)); }); });
if (big3_111607) {
(void)({ const Value t277601[] = {p_111617, get(q2_111606, NM(2769), SITE(184222)), Value((V4_111609 + (num(({ const Value t277602[] = {get(q2_111606, NM(2769), SITE(184223))}; call(G.long3_5849, undefined, t277602, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_5851, undefined, t277601, uint32_t(4)); });
} else {
{
(void)({ const Value t277603 = p_111617; ({ const Value t277604[] = {Value((V4_111609 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t277603, NM(340), SITE(184224), t277604, uint32_t(4)); }); });
(void)({ const Value t277605 = p_111617; ({ const Value t277606[] = {glue({TX(260), Value(V4_111609), TX(17594), Value((V4_111609 + 5.0)), TX(17595), Value((V4_111609 + 0.12)), TX(1623), Value(V4_111609), TX(17596), Value(V4_111609), TX(17597)}), ({ const Value t277607 = p_111617; ({ const Value t277608[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17598)}), listed({Value(0.6), TX(16849)}), listed({Value(1.0), TX(17558)})}; invoke(t277607, NM(265), SITE(184225), t277608, uint32_t(7)); }); })}; invoke(t277605, NM(247), SITE(184226), t277606, uint32_t(2)); }); });
(void)({ const Value t277609 = p_111617; ({ const Value t277610[] = {Value(V4_111609), Value(0.34), Value(5.0), Value(0.14), TX(5674)}; invoke(t277609, NM(157), SITE(184227), t277610, uint32_t(5)); }); });
(void)({ const Value t277611 = p_111617; ({ const Value t277612[] = {Value((V4_111609 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17599), G.INK21_5837, Value(0.04)}; invoke(t277611, NM(157), SITE(184228), t277612, uint32_t(7)); }); });
(void)({ const Value t277613 = p_111617; ({ const Value t277614[] = {listed({listed({Value((V4_111609 + 1.7)), Value(0.5)}), listed({Value((V4_111609 + 1.7)), Value(2.1)})}), TX(4192), Value(0.015)}; invoke(t277613, NM(203), SITE(184229), t277614, uint32_t(3)); }); });
(void)({ const Value t277615 = p_111617; ({ const Value t277616[] = {Value((V4_111609 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(3904)}; invoke(t277615, NM(157), SITE(184230), t277616, uint32_t(5)); }); });
(void)({ const Value t277617 = p_111617; ({ const Value t277618[] = {Value((V4_111609 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(17600)}; invoke(t277617, NM(157), SITE(184231), t277618, uint32_t(5)); }); });
(void)({ const Value t277619 = p_111617; ({ const Value t277620[] = {Value((V4_111609 + 1.25)), Value(0.33), Value(0.33), TX(5262)}; invoke(t277619, NM(142), SITE(184232), t277620, uint32_t(4)); }); });
(void)({ const Value t277621 = p_111617; ({ const Value t277622[] = {Value((V4_111609 + 1.25)), Value(0.33), Value(0.18), TX(1790)}; invoke(t277621, NM(142), SITE(184233), t277622, uint32_t(4)); }); });
}
}
(void)({ const Value t277623[] = {p_111617, Value((big3_111607 ? 2.75 : 6.35)), get(q2_111606, NM(50), SITE(184234)), ({ Obj* t277624 = object(5); t277624->put(NM(152), t_111618); t277624->put(NM(143), ((less(t_111618, Value(4.1), 1) && less(t_111618, Value(6.2), 0)) ? TX(802) : TX(830))); t277624->put(NM(58), TX(68)); t277624->put(NM(144), Value((-1.0))); copyInto(t277624, ((less(t_111618, Value(4.1), 1) && less(t_111618, Value(6.2), 0)) ? made(SHAPE(2801), {TX(830), made(SHAPE(2802), {Value(({ double t277627 = (0.3 * num(({ const Value t277625[] = {t_111618, Value(4.1), Value(4.6)}; call(G.st3_5794, undefined, t277625, uint32_t(3)); }))); (t277627 * (1.0 - num(({ const Value t277626[] = {t_111618, Value(5.7), Value(6.2)}; call(G.st3_5794, undefined, t277626, uint32_t(3)); })))); })), Value(({ double t277630 = (0.12 * num(({ const Value t277628[] = {t_111618, Value(4.1), Value(4.6)}; call(G.st3_5794, undefined, t277628, uint32_t(3)); }))); (t277630 * (1.0 - num(({ const Value t277629[] = {t_111618, Value(5.7), Value(6.2)}; call(G.st3_5794, undefined, t277629, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t277624}; })}; call(G.man2_5847, undefined, t277623, uint32_t(4)); });
(void)({ const Value t277631[] = {p_111617, t_111618, Value(11.0), Value(26.0)}; call(G.splash_5853, undefined, t277631, uint32_t(4)); });
(void)({ const Value t277632[] = {p_111617, t_111618, Value(11.0), Value(2.8), Value(90.0), get(q2_111606, NM(136), SITE(184235))}; call(G.rain_5852, undefined, t277632, uint32_t(6)); });
return undefined;
}
// function 174829
Value w21092(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_111650 = truthy(c.fn->held_()[0]); const Value on13_111651 = c.fn->held_()[1];  Value p4_111656 = c[0]; 
(void)({ const Value t277734 = p4_111656; ({ const Value t277735[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t277736 = p4_111656; ({ const Value t277737[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17617)}), listed({Value(1.0), TX(17618)})}; invoke(t277736, NM(265), SITE(184270), t277737, uint32_t(6)); }); }), G.INK21_5837, Value(0.03)}; invoke(t277734, NM(157), SITE(184271), t277735, uint32_t(7)); }); });
(void)({ const Value t277738 = p4_111656; ({ const Value t277739[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_111650 ? TX(17619) : TX(17620)), G.INK21_5837, Value(0.03)}; invoke(t277738, NM(157), SITE(184272), t277739, uint32_t(7)); }); });
if (!dead2_111650) {
{
(void)({ const Value t277740 = p4_111656; ({ const Value t277741[] = {TX(17621), Value(0.28), Value(0.3), Value(0.11), TX(17622), TX(11), Value(600.0)}; invoke(t277740, NM(152), SITE(184273), t277741, uint32_t(7)); }); });
(void)({ const Value t277742 = p4_111656; ({ const Value t277743[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17623), Value(0.0)}; invoke(t277742, NM(157), SITE(184274), t277743, uint32_t(6)); }); });
}
} else {
if (less(on13_111651, Value(0.0), 1)) {
(void)({ const Value t277744 = p4_111656; ({ const Value t277745[] = {Value((0.28 - (0.18 * num(on13_111651)))), Value(0.33), Value((0.36 * num(on13_111651))), Value(0.008), TX(17624), Value(0.0)}; invoke(t277744, NM(157), SITE(184275), t277745, uint32_t(6)); }); });
}
}
(void)({ const Value t277746 = p4_111656; ({ const Value t277747[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5506), Value(0.02)}; invoke(t277746, NM(203), SITE(184276), t277747, uint32_t(3)); }); });
return undefined;
}
// pjob 175070
Value w21137(const Call& c) { (void)c;     Value q2_111762 = c[0]; 
return made(SHAPE(2825), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17642), listed({listed({Value(1.2), TX(786), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4486), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4486), Value((-5.0)), Value(0.6)})}), Value(function(w21138, "back", 1, {}, 2)), Value(function(w21141, "live", 2, {q2_111762}, 2))});
}
// function 175400
Value w21190(const Call& c) { (void)c;   const Value t_111895 = c.fn->held_()[0];  Value a2_111898 = c[0]; 
return Value(((less(t_111895, Value((num(a2_111898) - 0.25)), 1) && less(t_111895, add(a2_111898, Value(0.5)), 0)) ? (1.0 - ({ double t278382 = std::fabs((num(t_111895) - num(a2_111898))); (t278382 * (less(t_111895, a2_111898, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 175416
Value w21194(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111902 = c[0]; 
(void)({ const Value t278399 = p2_111902; ({ const Value t278400[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t278399, NM(340), SITE(184542), t278400, uint32_t(3)); }); });
(void)({ const Value t278401 = p2_111902; ({ const Value t278402[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1772), Value(0.035)}; invoke(t278401, NM(203), SITE(184543), t278402, uint32_t(3)); }); });
(void)({ const Value t278403 = p2_111902; ({ const Value t278404[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1772)}; invoke(t278403, NM(157), SITE(184544), t278404, uint32_t(5)); }); });
(void)({ const Value t278405 = p2_111902; ({ const Value t278406[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16812), G.INK21_5837, Value(0.02)}; invoke(t278405, NM(157), SITE(184545), t278406, uint32_t(7)); }); });
return undefined;
}
// function 175684
Value w21236(const Call& c) { (void)c;   const Value draw4_112000 = c.fn->held_()[0];  Value p3_112023 = c[0]; 
return ({ const Value t278794[] = {p3_112023}; call(draw4_112000, undefined, t278794, uint32_t(1)); });
}
// function 176628
Value w21367(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_112461 = c.fn->held_()[0]; const Value q2_112460 = c.fn->held_()[1]; const Value d_112463 = c.fn->held_()[2];  Value p2_112464 = c[0]; 
(void)({ const Value t279798 = p2_112464; ({ const Value t279799[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17859), G.INK22_5892, Value(0.002), Value(0.0015)}; invoke(t279798, NM(157), SITE(185243), t279799, uint32_t(8)); }); });
(void)({ const Value t279800[] = {p2_112464, TX(17922), Value(0.03), Value(0.31), Value(0.03), TX(5674)}; call(G.hand5_5936, undefined, t279800, uint32_t(6)); });
(void)({ const Value t279801[] = {p2_112464, TX(770), Value(0.03), Value(0.265), Value(0.03), TX(5674)}; call(G.hand5_5936, undefined, t279801, uint32_t(6)); });
(void)({ const Value t279802[] = {p2_112464, TX(17923), Value(0.03), Value(0.22), Value(0.03), TX(5674)}; call(G.hand5_5936, undefined, t279802, uint32_t(6)); });
(void)({ const Value t279803[] = {p2_112464, TX(17924), Value(0.03), Value(0.175), Value(0.03), TX(5674)}; call(G.hand5_5936, undefined, t279803, uint32_t(6)); });
if (truthy(post2_112461)) {
(void)({ const Value t279804 = p2_112464; ({ const Value t279805[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5674), Value(0.002)}; invoke(t279804, NM(203), SITE(185244), t279805, uint32_t(3)); }); });
}
if (equal(get(q2_112460, NM(959), SITE(185245)), TX(3048))) {
(void)({ const Value t279806 = p2_112464; ({ const Value t279807[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3904), Value(0.0025)}; invoke(t279806, NM(203), SITE(185246), t279807, uint32_t(3)); }); });
}
Value n3_112465 = ({ Value t279809 = made(SHAPE(2524), {TX(15050), TX(15052), TX(17925)}); element(t279809, ({ const Value t279808 = get(q2_112460, NM(959), SITE(185247)); truthy(t279808) ? t279808 : get(d_112463, NM(3977), SITE(185248)); })); });
if (truthy(n3_112465)) {
(void)({ const Value t279810[] = {p2_112464, n3_112465, Value(0.03), Value(0.115), Value(0.036), TX(3904)}; call(G.hand5_5936, undefined, t279810, uint32_t(6)); });
}
(void)({ const Value t279811[] = {p2_112464, Value(0.13), Value(0.345), TX(434)}; call(G.magnet_5937, undefined, t279811, uint32_t(4)); });
return undefined;
}
// function 176758
Value w21388(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112511 = c[0]; 
(void)({ const Value t280005 = p3_112511; ({ const Value t280006[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4153), G.INK22_5892, Value(0.01)}; invoke(t280005, NM(157), SITE(185327), t280006, uint32_t(7)); }); });
(void)({ const Value t280007 = p3_112511; ({ const Value t280008[] = {TX(17905), Value(0.17), Value(0.05), Value(0.09), TX(17906)}; invoke(t280007, NM(152), SITE(185328), t280008, uint32_t(5)); }); });
return undefined;
}
// function 176831
Value w21404(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112538 = c[0]; 
(void)({ const Value t280092 = p2_112538; ({ const Value t280093[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1730), G.INK22_5892, Value(0.03)}; invoke(t280092, NM(157), SITE(185361), t280093, uint32_t(7)); }); });
(void)({ const Value t280094 = p2_112538; ({ const Value t280095[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4558), G.INK22_5892, Value(0.03)}; invoke(t280094, NM(157), SITE(185362), t280095, uint32_t(7)); }); });
(void)({ const Value t280096 = p2_112538; ({ const Value t280097[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17902), G.INK22_5892, Value(0.01)}; invoke(t280096, NM(157), SITE(185363), t280097, uint32_t(7)); }); });
(void)({ const Value t280098 = p2_112538; ({ const Value t280099[] = {TX(17983), Value(0.06), Value(1.13), Value(0.16), TX(17622), TX(11), Value(600.0)}; invoke(t280098, NM(152), SITE(185364), t280099, uint32_t(7)); }); });
{ double i_112539 = 0.0;
for (; (i_112539 < 4.0); (i_112539 = (i_112539 + 1.0))) {
(void)({ const Value t280101 = p2_112538; ({ const Value t280102[] = {Value(((-0.18) + (i_112539 * 0.14))), Value(0.82), Value(0.035), ({ Value t280103 = listed({TX(17124), TX(4314), TX(17838), TX(1754)}); element(t280103, i_112539); }), G.INK22_5892, Value(0.006)}; invoke(t280101, NM(142), SITE(185365), t280102, uint32_t(6)); }); });
} }
return undefined;
}
// function 177614
Value w21540(const Call& c) { Globals& G = *now_; (void)c;     Value p_112908 = c[0]; Value w_112909 = c[1]; Value h4_112910 = c[2]; 
(void)({ const Value t281118 = p_112908; ({ const Value t281119[] = {Value((-0.1)), Value((-0.1)), add(w_112909, Value(0.2)), add(h4_112910, Value(0.2)), TX(17951), Value(0.0)}; invoke(t281118, NM(157), SITE(185810), t281119, uint32_t(6)); }); });
for (Walk t281120(listed({Value(0.12), Value(0.56)})); t281120.next();) { Value a2_112911 = t281120.now();
(void)({ const Value t281121 = p_112908; ({ const Value t281122[] = {a2_112911, Value((num(h4_112910) * 0.42)), Value(0.34), h4_112910, TX(18160), G.INK22_5892, Value(0.01), Value(0.003)}; invoke(t281121, NM(157), SITE(185811), t281122, uint32_t(8)); }); });
}
(void)({ const Value t281123 = p_112908; ({ const Value t281124[] = {Value((-0.1)), Value((-0.1)), add(w_112909, Value(0.2)), Value((num(h4_112910) * 0.4)), ({ const Value t281125 = p_112908; ({ const Value t281126[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_112910) * 0.3)), listed({Value(0.0), TX(18050)}), listed({Value(1.0), TX(18161)})}; invoke(t281125, NM(265), SITE(185812), t281126, uint32_t(6)); }); }), G.INK22_5892}; invoke(t281123, NM(157), SITE(185813), t281124, uint32_t(6)); }); });
(void)({ const Value t281127 = p_112908; ({ const Value t281128[] = {listed({listed({Value((-0.1)), Value((num(h4_112910) * 0.1))}), listed({add(w_112909, Value(0.1)), Value((num(h4_112910) * 0.1))}), listed({add(w_112909, Value(0.1)), Value((num(h4_112910) * 0.17))}), listed({Value((-0.1)), Value((num(h4_112910) * 0.17))})}), TX(18162), Value(0.0)}; invoke(t281127, NM(253), SITE(185814), t281128, uint32_t(3)); }); });
return undefined;
}
// paper 177630
Value w21542(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112916 = c[0]; 
return ({ const Value t281143[] = {Value(0.5), Value(0.0), Value(function(w21543, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_112916, NM(959), SITE(185823)), TX(1330)) ? listed({listed({Value(0.3), TX(786), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(786), Value((-10.0)), Value(0.5)})})), Value(function(w21545, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281143, uint32_t(4)); });
}
// live 178264
Value w21678(const Call& c) { Globals& G = *now_; (void)c;     Value p_113346 = c[0]; Value t_113347 = c[1]; Value q3_113348 = c[2]; 
double y_113349 = (num(get(q3_113348, NM(220), SITE(186307))) / 2.0);
(void)({ const Value t282173 = p_113346; ({ const Value t282174[] = {Value(0.28), Value(y_113349), Value(function(w21679, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t282175[] = {Value((num(t_113347) * 0.8))}; call(G.sin11_5895, undefined, t282175, uint32_t(1)); })))))}; invoke(t282173, NM(457), SITE(186308), t282174, uint32_t(4)); }); });
(void)f6345(p_113346, TX(4790), Value(0.06), Value((y_113349 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5944, NM(2078), SITE(186309)));
(void)f6345(p_113346, TX(4790), Value(0.5), Value((y_113349 - 0.08)), Value(0.3), 0.85, ({ Obj* t282176 = object(2); copyInto(t282176, get(G.CUFF_5944, NM(2078), SITE(186310))); t282176->put(NM(144), Value((-1.0))); Value{t282176}; }));
return undefined;
}
// heard 178571
Value w21720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113478 = c[0]; 
Value h4_113479 = get(self, NM(202), SITE(186706));
(void)({ Value t282605; t282605 = ({ const Value t282606 = get(get(self, NM(3625), SITE(186707)), NM(2233), SITE(186708)); if (t282606.none()) goto L282604; ({ const Value t282607[] = {q2_113478}; invoke(t282606, NM(510), SITE(186709), t282607, uint32_t(1)); }); }); L282604: t282605; });
return glue({TX(18345), ({ const Value t282608[] = {get(q2_113478, NM(2087), SITE(186710))}; call(h4_113479, undefined, t282608, uint32_t(1)); }), TX(18346), ({ const Value t282611 = ({ const Value t282609 = get(q2_113478, NM(275), SITE(186711)); ({ const Value t282610[] = {Value(function(w21721, "", 1, {h4_113479}, 2))}; invoke(t282609, NM(16), SITE(186712), t282610, uint32_t(1)); }); }); ({ const Value t282612[] = {TX(2)}; invoke(t282611, NM(17), SITE(186713), t282612, uint32_t(1)); }); }), TX(2778)});
}
// function 178962
Value w21788(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t283241; t283241 = ({ const Value t283242 = get(self, NM(3625), SITE(187387)); const Value t283243 = get(t283242, NM(4138), SITE(187388)); if (t283243.none()) goto L283240; ({ const Value t283244[] = {Value(false)}; call(t283243, t283242, t283244, uint32_t(1)); }); }); L283240: t283241; });
}
// function 179232
Value w21842(const Call& c) { (void)c;   const Value i_113694 = c.fn->held_()[0];  Value c2_113695 = c[0]; 
return Value(equal(get(c2_113695, NM(140), SITE(187841)), i_113694));
}
// function 179267
Value w21861(const Call& c) { (void)c;     Value c2_113738 = c[0]; 
return Value((equal(({ Value t283833; t283833 = ({ const Value t283834 = get(c2_113738, NM(962), SITE(188045)); if (t283834.none()) goto L283832; element(t283834, 0.0); }); L283832: t283833; }), TX(2714)) && !truthy(get(c2_113738, NM(892), SITE(188046)))));
}
// function 179366
Value w21907(const Call& c) { (void)c;     Value p_113852 = c[0]; Value k_113853 = c[1]; 
return (truthy(p_113852) ? listed({Value(((2.0 * num(k_113853)) + 2.0))}) : Value(array()));
}
// function 179424
Value w21941(const Call& c) { (void)c;   const Value main_113904 = c.fn->held_()[0];  Value c2_113914 = c[0]; 
return Value((!equal(c2_113914, main_113904) && !equal(({ Value t284425; t284425 = ({ const Value t284426 = get(c2_113914, NM(962), SITE(188645)); if (t284426.none()) goto L284424; element(t284426, 0.0); }); L284424: t284425; }), TX(16345))));
}
// function 179453
Value w21946(const Call& c) { (void)c;      
return null;
}
// stop 179499
Value w21958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t284508 = self; const Value t284510 = get(t284508, NM(390), SITE(188704)); const double t284511 = (num(t284510) + 1.0); set(t284508, NM(390), Value(t284511), SITE(188705)); t284511; });
(void)({ const Value t284512[] = {get(self, NM(525), SITE(188707))}; call(global(NM(1250), SITE(188706)), undefined, t284512, uint32_t(1)); });
(void)({ const Value t284513 = get(self, NM(187), SITE(188708)); invoke(t284513, NM(984), SITE(188709), nullptr, uint32_t(0)); });
return undefined;
}
// helped 180305
Value w22022(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114044 = c[0]; 
if ((!truthy(a2_114044) && !truthy(G.aided_6053))) {
return undefined;
}
Value was_114045 = G.aided_6053;
(void)(G.aided_6053 = (truthy(({ Value t285028; t285028 = ({ const Value t285029 = a2_114044; if (t285029.none()) goto L285027; get(t285029, NM(127), SITE(189193)); }); L285027: t285028; })) ? a2_114044 : null));
if (truthy(({ const Value t285030 = G.aided_6053; truthy(t285030) ? t285030 : was_114045; }))) {
(void)call(G.pedals_6056, undefined, nullptr, uint32_t(0));
}
for (Walk t285031(({ const Value t285035 = ({ Value t285033; t285033 = ({ const Value t285034 = a2_114044; if (t285034.none()) goto L285032; get(t285034, NM(2053), SITE(189194)); }); L285032: t285033; }); truthy(t285035) ? t285035 : Value(array()); })); t285031.next();) { Value k_114046 = t285031.now();
if (equal(k_114046, TX(8561))) { if (!truthy(G.handOn_6098)) { (void)(G.handSelf_6101 = true);
(void)({ const Value t285036[] = {Value(true)}; call(G.hand6_6102, undefined, t285036, uint32_t(1)); });
 }
 } else { if (((equal(k_114046, TX(2951)) || equal(k_114046, TX(4974))) || equal(k_114046, TX(4815)))) { (void)({ const Value t285037 = G.host3_5989; ({ const Value t285038[] = {TX(4974), made(SHAPE(67), {(equal(k_114046, TX(2951)) ? Value(Jmax(50.0, num(get(get(G.host3_5989, NM(979), SITE(189195)), NM(1904), SITE(189196))))) : ({ const Value t285039 = get(a2_114044, NM(1904), SITE(189197)); truthy(t285039) ? t285039 : Value(0.0); }))})}; invoke(t285037, NM(2386), SITE(189198), t285038, uint32_t(2)); }); });
 } else { (void)({ const Value t285040 = G.host3_5989; ({ const Value t285041[] = {TX(4969), made(SHAPE(67), {Value((equal(k_114046, TX(2808)) ? (-1.0) : 0.0))})}; invoke(t285040, NM(2386), SITE(189199), t285041, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 180458
Value w22040(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114075 = G.maybe_6074;
(void)call(G.stays_6081, undefined, nullptr, uint32_t(0));
(void)(G.late2_6075 = m3_114075);
return undefined;
}
// onScreen 181356
Value w22219(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286015[] = {TX(19034), TX(19035), G.MUCH_6183, get(get(G.S36_6008, NM(1077), SITE(190205)), NM(4168), SITE(190206)), ({ Value t286016 = G.MUCHLINE_6235; element(t286016, get(get(G.S36_6008, NM(1077), SITE(190207)), NM(4168), SITE(190208))); })}; call(G.ask_6222, undefined, t286015, uint32_t(5)); }), ({ const Value t286017[] = {TX(19036), TX(19037), G.MUCH_6183, get(get(G.S36_6008, NM(1077), SITE(190209)), NM(4169), SITE(190210)), add(({ Value t286018 = G.MUCHLINE_6235; element(t286018, get(get(G.S36_6008, NM(1077), SITE(190211)), NM(4169), SITE(190212))); }), TX(19038))}; call(G.ask_6222, undefined, t286017, uint32_t(5)); }), TX(19039), (truthy(get(G.pad2_6284, NM(131), SITE(190217))) ? glue({TX(19040), ({ const Value t286023 = ({ const Value t286022 = ({ const Value t286019 = G.pad2_6284; ({ const Value t286020[] = {element(({ const Value t286021[] = {get(get(G.pad2_6284, NM(16), SITE(190213)), NM(248), SITE(190214))}; call(G.codes_4975, undefined, t286021, uint32_t(1)); }), 0.0)}; invoke(t286019, NM(65), SITE(190215), t286020, uint32_t(1)); }); }); invoke(t286022, NM(2056), SITE(190216), nullptr, uint32_t(0)); }); truthy(t286023) ? t286023 : TX(19041); }), TX(2884)}) : TX(2)), TX(18346), ({ const Value t286024[] = {TX(19042), TX(19043), listed({listed({Value(0.0), TX(19044)}), listed({Value(1.0), TX(19045)}), listed({Value(3.0), TX(19046)}), listed({Value(2.0), TX(19047)})}), get(get(G.S36_6008, NM(2426), SITE(190218)), NM(918), SITE(190219)), ({ Value t286025 = listed({TX(2), TX(19048), TX(19049), TX(19050)}); element(t286025, get(get(G.S36_6008, NM(2426), SITE(190220)), NM(918), SITE(190221))); })}; call(G.ask_6222, undefined, t286024, uint32_t(5)); }), (equal(get(get(G.S36_6008, NM(2426), SITE(190224)), NM(918), SITE(190225)), Value(2.0)) ? ({ const Value t286026[] = {TX(19051), TX(19052), listed({TX(19053), TX(19054)}), get(get(G.S36_6008, NM(2426), SITE(190222)), NM(2427), SITE(190223)), TX(19055)}; call(G.ask_6222, undefined, t286026, uint32_t(5)); }) : TX(2)), ({ const Value t286027[] = {TX(19056), TX(19057), listed({TX(19058), TX(18826), TX(19059)}), get(get(G.S36_6008, NM(2426), SITE(190226)), NM(197), SITE(190227))}; call(G.ask_6222, undefined, t286027, uint32_t(4)); }), ({ const Value t286028[] = {TX(19060), TX(19061), listed({TX(19062), TX(18826), TX(19063)}), get(get(G.S36_6008, NM(2426), SITE(190228)), NM(325), SITE(190229)), TX(19064)}; call(G.ask_6222, undefined, t286028, uint32_t(5)); })});
}
// function 181367
Value w22229(const Call& c) { Globals& G = *now_; (void)c;     const Value t286106 = listOf(c[0]); Value k_114270 = element(t286106, 0.0); Value n3_114271 = element(t286106, 1.0); 
return glue({TX(19139), k_114270, TX(4919), (equal(G.asking_6228, k_114270) ? TX(2502) : TX(2)), TX(14041), n3_114271, TX(17312), (equal(G.asking_6228, k_114270) ? TX(19140) : ({ const Value t286109 = ({ const Value t286107 = G.pad2_6284; ({ const Value t286108[] = {element(get(G.pad2_6284, NM(16), SITE(190276)), k_114270)}; invoke(t286107, NM(65), SITE(190277), t286108, uint32_t(1)); }); }); truthy(t286109) ? t286109 : TX(18981); })), TX(18510)});
}
// put6 181385
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value o_114282 = c[0]; 
for (Walk t286137(({ const Value t286139 = global(NM(51), SITE(190295)); ({ const Value t286140[] = {o_114282}; invoke(t286139, NM(52), SITE(190296), t286140, uint32_t(1)); }); })); t286137.next();) { const Value t286138 = listOf(t286137.now()); Value k_114283 = element(t286138, 0.0); Value v_114284 = element(t286138, 1.0);
{
(void)({ const Value t286141 = v_114284; put(G.S36_6008, k_114283, t286141); t286141; });
(void)({ const Value t286142 = G.store4_4747; ({ const Value t286143[] = {k_114283, v_114284}; invoke(t286142, NM(199), SITE(190297), t286143, uint32_t(2)); }); });
}
}
return undefined;
}
// function 181441
Value w22249(const Call& c) { Globals& G = *now_; (void)c;     Value k_114292 = c[0]; 
return Value(({ Value t286197 = element(get(G.tour_6259, NM(199), SITE(190327)), k_114292); equal(t286197, element(G.TOUR_4932, k_114292)); }));
}
// function 181444
Value w22254(const Call& c) { Globals& G = *now_; (void)c;     Value k_114295 = c[0]; 
return Value(({ Value t286218 = element(get(G.S36_6008, NM(2426), SITE(190352)), k_114295); equal(t286218, element(G.CONTROLS_6006, k_114295)); }));
}
// turn 181920
Value w22327(const Call& c) { Globals& G = *now_; (void)c;     Value v_114361 = c[0]; 
return ({ const Value t286591 = G.host3_5989; ({ const Value t286592[] = {TX(1247), made(SHAPE(67), {v_114361})}; invoke(t286591, NM(2386), SITE(190702), t286592, uint32_t(2)); }); });
}
// function 182065
Value w22374(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6133, undefined, nullptr, uint32_t(0));
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)f88, "leafwork.js:16 make2"},
{(const void*)w91, "leafwork.js:17 function"},
{(const void*)w181, "form.js:50 function"},
{(const void*)w248, "germanystation.js:122 function"},
{(const void*)w319, "road.js:10 function"},
{(const void*)f322, "road.js:18 road"},
{(const void*)w361, "road.js:142 function"},
{(const void*)w419, "road.js:43 function"},
{(const void*)f421, "road.js:48 code"},
{(const void*)f515, "roadfine.js:28 glasses"},
{(const void*)f546, "roadcars.js:136 r"},
{(const void*)f554, "roaddrivers.js:69 manners"},
{(const void*)w636, "figure.js:207 bowl"},
{(const void*)w713, "figure.js:215 jerry"},
{(const void*)w853, "stationroom.js:97 function"},
{(const void*)f914, "roadstop.js:63 pumps"},
{(const void*)f971, "restplace.js:83 shade2"},
{(const void*)g1014, "stationlocal.js:70 function"}, {(const void*)w1014, "stationlocal.js:70 function"},
{(const void*)w1016, "stationlocal.js:70 function"},
{(const void*)w1088, "stationlocal.js:123 function"},
{(const void*)g1270, "stationwild.js:54 function"}, {(const void*)w1270, "stationwild.js:54 function"},
{(const void*)w1320, "stationwild.js:65 function"},
{(const void*)f1325, "stationrest.js:14 back5"}, {(const void*)w1325, "stationrest.js:14 back5"},
{(const void*)w1366, "stationrest.js:59 function"},
{(const void*)g1383, "stationrest.js:66 function"}, {(const void*)w1383, "stationrest.js:66 function"},
{(const void*)w1465, "stationplays.js:42 function"},
{(const void*)g1509, "stationmoon.js:25 function"}, {(const void*)w1509, "stationmoon.js:25 function"},
{(const void*)f1561, "stationway.js:44 hit2"},
{(const void*)w1597, "africabeasts.js:107 function"},
{(const void*)f1628, "bodylight.js:18 make6"}, {(const void*)w1628, "bodylight.js:18 make6"},
{(const void*)f1735, "carart.js:1361 hatOf"},
{(const void*)w1890, "roadcut.js:19 function"},
{(const void*)f1934, "roadpaint.js:17 put7"},
{(const void*)f1937, "roadpaint.js:22 kAt"},
{(const void*)f2120, "roadview.js:389 glareLow"},
{(const void*)w2345, "roadview.js:810 function"},
{(const void*)f2361, "roadview.js:194 fan3"},
{(const void*)w2390, "roadview.js:215 function"},
{(const void*)f2549, "nevadaview.js:93 buttes"},
{(const void*)w2722, "nevadacity.js:155 function"},
{(const void*)w2732, "nevadacity.js:161 function"},
{(const void*)f2757, "africalittles.js:20 tint4"}, {(const void*)w2757, "africalittles.js:20 tint4"},
{(const void*)f2792, "africaview.js:126 jag"},
{(const void*)w3002, "africaplaces.js:77 function"},
{(const void*)f3026, "africaplaces.js:197 robed"},
{(const void*)f3089, "floridaplaces.js:48 sloughs"},
{(const void*)f3092, "floridaplaces.js:56 r"},
{(const void*)f3171, "moontown.js:139 id"},
{(const void*)f3309, "mooncity.js:177 r"},
{(const void*)w3332, "mooncity.js:193 function"},
{(const void*)w3383, "moonsky.js:16 function"},
{(const void*)w3487, "dreamview.js:57 function"},
{(const void*)f3569, "japantokyo.js:51 r"}, {(const void*)w3569, "japantokyo.js:51 r"},
{(const void*)w3609, "japantokyo.js:135 function"},
{(const void*)w3654, "japantokyo.js:193 function"},
{(const void*)f3704, "japantowns.js:34 ryokan"},
{(const void*)f4023, "roofs.js:139 wordCard"},
{(const void*)f4105, "borewall.js:57 Y"},
{(const void*)f4233, "stop.js:41 H6"},
{(const void*)w4383, "form3.js:178 function"},
{(const void*)w4409, "houses.js:16 function"},
{(const void*)f4471, "storypeople.js:8 people6"},
{(const void*)w4499, "meet.js:10 heading"},
{(const void*)f4532, "meet.js:17 fr"},
{(const void*)w4538, "meet.js:56 function"},
{(const void*)w4596, "tokyo.js:26 draw"},
{(const void*)f4631, "wetland.js:9 wetland"},
{(const void*)f4701, "solid.js:7 sideOf"},
{(const void*)w4840, "solid.js:98 function"},
{(const void*)w4886, "solid.js:150 function"},
{(const void*)w4897, "traffic.js:27 lam"},
{(const void*)f5010, "pools.js:10 piece2"},
{(const void*)w5082, "crash.js:141 bag"},
{(const void*)w5084, "crash.js:143 function"},
{(const void*)f5118, "ground.js:33 withShort"}, {(const void*)w5118, "ground.js:33 withShort"},
{(const void*)f5225, "builder.js:18 worthOf"},
{(const void*)f5336, "career.js:196 q2"},
{(const void*)w5384, "career.js:397 function"},
{(const void*)w5444, "career.js:716 function"},
{(const void*)f5470, "career.js:750 callBefore"},
{(const void*)f5660, "shopmarta.js:15 still7"}, {(const void*)w5660, "shopmarta.js:15 still7"},
{(const void*)f5661, "shopmarta.js:16 hang2"},
{(const void*)w5687, "shopunder.js:28 function"},
{(const void*)w5701, "shopunder.js:39 function"},
{(const void*)w5796, "shopdrive.js:33 function"},
{(const void*)w5887, "shophome.js:69 function"},
{(const void*)w5915, "shopshed.js:26 function"},
{(const void*)f5989, "shopshed.js:214 cooks"}, {(const void*)w5989, "shopshed.js:214 cooks"},
{(const void*)w6275, "shopdeal.js:115 function"},
{(const void*)f6348, "storynear.js:89 crease"},
{(const void*)f6441, "main.js:625 ring6"},
{(const void*)w6477, "clocks.js:1 saying"},
{(const void*)w6699, "dials2.js:57 live"},
{(const void*)w6704, "dials2.js:64 function"},
{(const void*)w6743, "dials2.js:182 function"},
{(const void*)w6861, "swaps.js:420 function"},
{(const void*)w6863, "dials.js:6 clk"},
{(const void*)w6919, "dials.js:122 lamp"},
{(const void*)w6979, "dials.js:212 live"},
{(const void*)w7006, "dials.js:292 back"},
{(const void*)w7135, "dials.js:500 squat"},
{(const void*)w7216, "clocks.js:106 on"},
{(const void*)f7226, "clocks.js:155 a2"},
{(const void*)w7270, "clocks.js:244 function"},
{(const void*)w7285, "clocks.js:274 depth"},
{(const void*)w7527, "mould.js:7 colourOf"},
{(const void*)w7531, "mould.js:13 still2"},
{(const void*)w7662, "germanchurches.js:11 function"},
{(const void*)w7666, "germanchurches.js:20 draw"},
{(const void*)w7692, "germanydom.js:20 lit3"},
{(const void*)f7824, "germanystation.js:65 face5"},
{(const void*)w7967, "window.js:6 function"},
{(const void*)w8085, "germanyland.js:47 slew"},
{(const void*)w8099, "germanyland.js:63 over3"},
{(const void*)w8149, "germanyregions.js:7 autumn"},
{(const void*)w8181, "germanylittles.js:28 quayanglers"},
{(const void*)w8205, "germanylittles.js:71 disc"},
{(const void*)w8272, "meadow.js:8 lushOf"},
{(const void*)w8463, "roadclose.js:46 function"},
{(const void*)f8564, "roadhand.js:52 ok2"},
{(const void*)w8610, "traffic.js:23 pace"},
{(const void*)w8646, "traffic.js:93 function"},
{(const void*)w8730, "figure.js:59 guitar"},
{(const void*)w8903, "roadside.js:78 tracks"},
{(const void*)w8934, "roadyard.js:54 bodyOf2"},
{(const void*)w8943, "moonsuit.js:6 q"},
{(const void*)w8952, "stationroom.js:7 hash2"},
{(const void*)w8978, "stationroom.js:47 function"},
{(const void*)w9053, "roadstop.js:116 function"},
{(const void*)w9137, "stationlocal.js:38 function"},
{(const void*)w9156, "stationrest.js:32 function"},
{(const void*)g9193, "stationplays.js:90 function"}, {(const void*)w9193, "stationplays.js:90 function"},
{(const void*)g9197, "stationplays.js:93 function"}, {(const void*)w9197, "stationplays.js:93 function"},
{(const void*)w9328, "stationlife.js:106 front"},
{(const void*)w9358, "stationlife.js:146 end"},
{(const void*)w9513, "roadsky.js:31 constructor"},
{(const void*)w9626, "carvents.js:42 without"},
{(const void*)w9825, "roadage.js:85 function"},
{(const void*)w9961, "clouds.js:95 function"},
{(const void*)w10118, "weatherview.js:5 pass"},
{(const void*)w10138, "weatherview.js:67 fronts"},
{(const void*)w10184, "shopthings.js:16 P22"},
{(const void*)w10232, "shopthings.js:95 compressor"},
{(const void*)w10238, "shopthings.js:102 spanner"},
{(const void*)w10287, "shopwrecks.js:4 function"},
{(const void*)w10392, "light.js:16 s8"},
{(const void*)w10400, "light.js:31 function"},
{(const void*)w10440, "roadview.js:41 function"},
{(const void*)w10614, "alpsvillage.js:57 function"},
{(const void*)w10627, "alpsvillage.js:79 behind2"},
{(const void*)w10687, "alpsregions.js:5 day2"},
{(const void*)w10823, "nevadaview.js:28 stick"},
{(const void*)w10861, "nevadaview.js:167 function"},
{(const void*)w10928, "nevadaview.js:278 locals"},
{(const void*)w10988, "nevadaland.js:26 stem"},
{(const void*)w11032, "nevadaland.js:151 signName"},
{(const void*)w11059, "nevadaregions.js:47 function"},
{(const void*)w11186, "nevadasights.js:112 sternwheeler"},
{(const void*)w11189, "nevadasights.js:114 stonepier"},
{(const void*)w11264, "nevadalittles.js:27 walkers"},
{(const void*)w11266, "nevadalittles.js:32 sailcart"},
{(const void*)w11338, "nevadalittles.js:127 function"},
{(const void*)w11470, "nevada.js:52 species"},
{(const void*)w11502, "africaplants.js:25 reed"},
{(const void*)w11545, "africahouses.js:39 add2"},
{(const void*)w11622, "africalittles.js:68 nguni"},
{(const void*)w11691, "africaview.js:36 function"},
{(const void*)w11703, "africaview.js:48 function"},
{(const void*)w11779, "stalls.js:23 function"},
{(const void*)w11783, "stalls.js:38 board5"},
{(const void*)w11914, "asiaview.js:61 tusam"},
{(const void*)w12080, "asiaplaces.js:168 function"},
{(const void*)w12105, "asiaplaces.js:195 brickshrines"},
{(const void*)w12225, "africaplaces.js:164 function"},
{(const void*)w12286, "africa.js:8 by"},
{(const void*)w12299, "africa.js:20 stream2"},
{(const void*)w12321, "africa.js:75 species"},
{(const void*)w12439, "asia.js:22 delta"},
{(const void*)w12448, "asia.js:36 without2"},
{(const void*)w12467, "asia.js:104 species"},
{(const void*)w12513, "floridaview.js:63 either"},
{(const void*)w12654, "floridaview.js:293 function"},
{(const void*)w12669, "floridaview.js:359 B5"},
{(const void*)w12700, "floridaplaces.js:89 person2"},
{(const void*)w12835, "floridaplaces.js:278 function"},
{(const void*)w12888, "florida.js:5 night6"},
{(const void*)w12916, "florida.js:64 species"},
{(const void*)w13057, "moontown.js:16 function"},
{(const void*)w13090, "moontown.js:63 statue"},
{(const void*)w13117, "moontown.js:96 frisbee"},
{(const void*)w13144, "mooncity.js:5 function"},
{(const void*)w13183, "mooncity.js:123 more"},
{(const void*)w13265, "moonlockview.js:118 paint"},
{(const void*)w13328, "moonstation.js:72 function"},
{(const void*)w13344, "dreamview.js:15 function"},
{(const void*)w13372, "dreamview.js:118 bigdig"},
{(const void*)w13418, "dream.js:15 flat7"},
{(const void*)w13497, "japankit.js:104 function"},
{(const void*)w13594, "japansights.js:26 face2"},
{(const void*)w13632, "japanplaces.js:47 bamboogrove"},
{(const void*)w13683, "japanroad.js:6 solid2"},
{(const void*)w13728, "japanlittles.js:62 function"},
{(const void*)w13729, "japanlittles.js:64 routesign"},
{(const void*)w13763, "japanlittles.js:96 nobori"},
{(const void*)w13808, "japanlittles.js:143 steamvent"},
{(const void*)w13839, "japanview.js:18 road5"},
{(const void*)w13936, "stamps.js:30 go4"},
{(const void*)w13974, "coarse.js:33 COVER"},
{(const void*)f14034, "roofs.js:55 at15"},
{(const void*)f14036, "roofs.js:58 on13"},
{(const void*)w14075, "rails.js:11 near"},
{(const void*)w14151, "sites.js:31 bar"},
{(const void*)f14446, "moon.js:81 hoop"},
{(const void*)w14778, "lines.js:18 place5"},
{(const void*)w14851, "scene.js:100 function"},
{(const void*)w14852, "scene.js:103 dale"},
{(const void*)w14925, "scene.js:194 function"},
{(const void*)w15069, "scene.js:341 function"},
{(const void*)w15096, "scene.js:367 function"},
{(const void*)w15176, "sky.js:73 bolt"},
{(const void*)w15179, "pen.js:14 nums2"},
{(const void*)w15359, "traffic.js:270 nose"},
{(const void*)w15424, "traffic.js:371 first"},
{(const void*)w15465, "traffic.js:461 nose"},
{(const void*)w15471, "traffic.js:468 first"},
{(const void*)w15483, "traffic.js:476 back"},
{(const void*)w15490, "traffic.js:493 over"},
{(const void*)w15508, "traffic.js:515 first"},
{(const void*)w15532, "traffic.js:563 rear"},
{(const void*)w15556, "traffic.js:612 face"},
{(const void*)w15570, "traffic.js:632 moontail"},
{(const void*)w15621, "eight.js:3 memo"},
{(const void*)w15760, "young.js:323 draw"},
{(const void*)w15762, "young.js:347 front"},
{(const void*)w15774, "young.js:459 function"},
{(const void*)w15891, "icons.js:11 pane7"},
{(const void*)w15919, "icons.js:251 rear"},
{(const void*)w15992, "cars3.js:168 rear"},
{(const void*)w16131, "hoods.js:59 draw"},
{(const void*)w16178, "out.js:6 add9"},
{(const void*)w16496, "view.js:5 unit2"},
{(const void*)w16546, "view.js:74 function"},
{(const void*)f16585, "view.js:154 front6"},
{(const void*)w16613, "room.js:26 function"},
{(const void*)w16618, "room.js:28 ring"},
{(const void*)w16663, "young.js:53 door"},
{(const void*)w16819, "heat.js:10 step"},
{(const void*)w16828, "scene.js:87 leafOf"},
{(const void*)w16890, "scene.js:252 act"},
{(const void*)w17046, "crash.js:92 bits"},
{(const void*)w17149, "strip.js:115 tree"},
{(const void*)w17274, "crowd.js:55 love"},
{(const void*)w17278, "crowd.js:63 on"},
{(const void*)w17329, "crowd.js:241 young2"},
{(const void*)w17344, "crowd.js:260 function"},
{(const void*)w17360, "crowd.js:282 function"},
{(const void*)g17363, "crowd.js:288 loop"}, {(const void*)w17363, "crowd.js:288 loop"},
{(const void*)w17378, "surroundlife.js:9 airy"},
{(const void*)w17382, "surroundlife.js:15 function"},
{(const void*)w17496, "surroundlife.js:134 function"},
{(const void*)w17504, "surroundlife.js:143 function"},
{(const void*)w17543, "surroundlife.js:184 function"},
{(const void*)w17587, "surroundlife.js:210 function"},
{(const void*)w17745, "surround.js:173 i_"},
{(const void*)w17783, "surround.js:231 old3"},
{(const void*)w17811, "surround.js:273 vacuum"},
{(const void*)w17822, "surround.js:293 function"},
{(const void*)w17823, "station.js:9 lim5"},
{(const void*)w17870, "station.js:127 function"},
{(const void*)w17913, "station.js:199 hall"},
{(const void*)w17948, "radio.js:34 function"},
{(const void*)w17973, "announcer.js:29 names"},
{(const void*)w18052, "announcer.js:104 function"},
{(const void*)f18089, "stage.js:45 say6"},
{(const void*)w18235, "venue.js:140 function"},
{(const void*)w18306, "roadaid.js:64 step"},
{(const void*)w18322, "tour.js:24 goTo"},
{(const void*)w18334, "tour.js:42 open"},
{(const void*)w18337, "tour.js:49 slope"},
{(const void*)w18510, "hello.js:54 read"},
{(const void*)w18594, "story.js:30 lines"},
{(const void*)w18601, "story.js:46 lines"},
{(const void*)w18623, "story.js:93 then"},
{(const void*)w18650, "story.js:136 none"},
{(const void*)w18674, "story.js:185 lines"},
{(const void*)w18718, "story.js:264 tease"},
{(const void*)w18849, "story.js:489 function"},
{(const void*)w18893, "career.js:79 The"},
{(const void*)w18909, "career.js:119 faultOf"},
{(const void*)w18967, "career.js:249 own8"},
{(const void*)w19018, "career.js:406 function"},
{(const void*)w19052, "career.js:483 fit2"},
{(const void*)w19082, "career.js:493 function"},
{(const void*)w19097, "career.js:497 function"},
{(const void*)w19169, "career.js:568 spanner"},
{(const void*)w19360, "career.js:1006 slip"},
{(const void*)w19376, "career.js:1008 garage"},
{(const void*)w19397, "career.js:1020 function"},
{(const void*)w19408, "career.js:1024 function"},
{(const void*)w19460, "career.js:1065 known"},
{(const void*)w19548, "shoprudy.js:63 function"},
{(const void*)w19779, "shopollie.js:115 block5"},
{(const void*)w19847, "shopollie.js:188 at"},
{(const void*)w19869, "shophome.js:1 extras"},
{(const void*)w19950, "shophome.js:25 function"},
{(const void*)w19963, "shophome.js:32 cup"},
{(const void*)w20120, "shopshed.js:66 state"},
{(const void*)w20123, "shopshed.js:72 function"},
{(const void*)w20182, "shopshed.js:156 function"},
{(const void*)w20213, "shoppaint.js:23 hose"},
{(const void*)w20302, "shoplife.js:34 function"},
{(const void*)w20334, "shoplife.js:44 at"},
{(const void*)w20357, "shoplife.js:55 function"},
{(const void*)w20409, "shopsound.js:20 constructor"},
{(const void*)w20432, "shopsound.js:37 about"},
{(const void*)w20480, "shop.js:50 line"},
{(const void*)w20546, "shop.js:112 function"},
{(const void*)w20549, "shop.js:112 function"},
{(const void*)w20550, "shop.js:113 function"},
{(const void*)w20564, "shopview.js:18 sound"},
{(const void*)w20588, "shopview.js:38 engine"},
{(const void*)w20776, "firstplaces.js:106 cam"},
{(const void*)w20870, "firstevening.js:119 draw"},
{(const void*)w21080, "weekcard.js:66 live"},
{(const void*)w21092, "weekcard.js:84 function"},
{(const void*)w21137, "weekcard.js:118 pjob"},
{(const void*)w21190, "weekcard.js:150 function"},
{(const void*)w21194, "weekcard.js:151 function"},
{(const void*)w21236, "weekcard.js:182 function"},
{(const void*)w21367, "storyart.js:91 function"},
{(const void*)w21388, "storyart.js:99 function"},
{(const void*)w21404, "storyart.js:108 function"},
{(const void*)w21540, "storyart.js:181 function"},
{(const void*)w21542, "storyart.js:183 paper"},
{(const void*)w21678, "storyart.js:229 live"},
{(const void*)w21720, "storyview.js:40 heard"},
{(const void*)w21788, "careerview.js:105 function"},
{(const void*)w21842, "careerview.js:171 function"},
{(const void*)w21861, "careerview.js:193 function"},
{(const void*)w21907, "careerview.js:247 function"},
{(const void*)w21941, "careerview.js:269 function"},
{(const void*)w21946, "storyvoice.js:15 function"},
{(const void*)w21958, "storyvoice.js:29 stop"},
{(const void*)w22022, "main.js:203 helped"},
{(const void*)w22040, "main.js:230 function"},
{(const void*)w22219, "main.js:391 onScreen"},
{(const void*)w22229, "main.js:399 function"},
{(const void*)w22235, "main.js:405 put6"},
{(const void*)w22249, "main.js:416 function"},
{(const void*)w22254, "main.js:416 function"},
{(const void*)w22327, "main.js:483 turn"},
{(const void*)w22374, "main.js:505 function"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
