#include "game.hpp"
// at15 8620
Value f20(double x_7572, Value out10_7547) { 
Value q2_7573 = element(out10_7547, 0.0);
for (Walk t220(out10_7547); t220.next();) { Value o_7574 = t220.now();
if (less(get(o_7574, NM(7), SITE(141)), Value(x_7572), 2)) {
(void)(q2_7573 = o_7574);
}
}
return q2_7573;
}
// make2 10194
Value f87(Value name_8027, Value sh3_8028, double s2_8029) { Globals& G = *now_; 
Value kind3_8030 = element(G.KIND2_399, name_8027); Value out10_8031 = made(SHAPE(18), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_8030)) {
return null;
}
Value all6_8032 = ({ const Value t852 = get(sh3_8028, NM(223), SITE(674)); truthy(t852) ? t852 : listed({sh3_8028}); }); Value low9_8033 = (truthy(get(sh3_8028, NM(224), SITE(676))) ? element(({ const Value t853[] = {listed({get(sh3_8028, NM(224), SITE(675))})}; call(G.box_403, undefined, t853, uint32_t(1)); }), 3.0) : Value(((equal(name_8027, TX(92)) || equal(kind3_8030, TX(93))) ? 0.0 : 0.1))); Value leafy_8035 = (equal(lengthOf(all6_8032, SITE(678)), Value(1.0)) ? all6_8032 : ({ const Value t854 = all6_8032; ({ const Value t855[] = {Value(function(w89, "", 1, {kind3_8030, sh3_8028, all6_8032, name_8027}, 2))}; invoke(t854, NM(52), SITE(677), t855, uint32_t(1)); }); })); Value wood4_8036 = (less(lengthOf(all6_8032, SITE(680)), Value(1.0), 1) ? ({ const Value t856 = all6_8032; ({ const Value t857[] = {Value(function(w90, "", 1, {sh3_8028, all6_8032, name_8027, kind3_8030}, 2))}; invoke(t856, NM(52), SITE(679), t857, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_8035, SITE(681)))) {
return null;
}
const Value t859 = listOf(({ const Value t858[] = {leafy_8035}; call(G.box_403, undefined, t858, uint32_t(1)); })); Value x02_8037 = element(t859, 0.0); Value x12_8038 = element(t859, 1.0); Box* y02_8039 = box(element(t859, 2.0)); Value y12_8040 = element(t859, 3.0);
if (!truthy(get(sh3_8028, NM(223), SITE(682)))) {
(void)(y02_8039->v = Value(Jmax(num(y02_8039->v), num(low9_8033))));
}
double W9_8041 = (num(x12_8038) - num(x02_8037)); double H6_8042 = (num(y12_8040) - num(y02_8039->v));
if (equal(kind3_8030, TX(94))) {
{
double r_8062 = (Jmin(W9_8041, (H6_8042 * 1.3)) * ((equal(name_8027, TX(92)) || equal(name_8027, TX(95))) ? 0.17 : 0.135)); double G17_8063 = (r_8062 * 1.55);
double i_8064 = 0.0;
{ Value gy_8065 = add(y02_8039->v, Value((r_8062 * 0.5)));
for (; less(gy_8065, y12_8040, 0); (void)(gy_8065 = add(gy_8065, Value((G17_8063 * 0.8))))) {
{ Value gx_8066 = ({ Value t862 = add(x02_8037, Value((r_8062 * 0.4))); add(t862, Value(((double(i32(i_8064) & i32(1.0)) * G17_8063) * 0.5))); });
for (; less(gx_8066, x12_8038, 0); (void)(gx_8066 = add(gx_8066, Value(G17_8063)))) {
{
(i_8064 = (i_8064 + 1.0));
Value cx_8067 = ({ Value t863 = gx_8066; add(t863, Value((((num(f93(Value(i_8064), 1.0, s2_8029)) - 0.5) * G17_8063) * 1.15))); }); Value cy_8068 = ({ Value t864 = gy_8065; add(t864, Value((((num(f93(Value(i_8064), 2.0, s2_8029)) - 0.5) * G17_8063) * 1.2))); });
if ((!truthy(f91(cx_8067, cy_8068, y02_8039, leafy_8035)) || less(f93(Value(i_8064), 3.0, s2_8029), Value(0.2), 0))) {
continue;
}
double R4_8069 = (r_8062 * (0.55 + (0.85 * num(f93(Value(i_8064), 4.0, s2_8029))))); double up6_8070 = ((num(cy_8068) - num(y02_8039->v)) / H6_8042);
if (truthy(({ const Value t865 = f91(cx_8067, Value((num(cy_8068) - (R4_8069 * 0.5))), y02_8039, leafy_8035); !truthy(t865) ? t865 : Value(less(f93(Value(i_8064), 5.0, s2_8029), Value((1.05 - (0.5 * up6_8070))), 0)); }))) {
{
Value l_8071 = Value(array()); double tilt2_8072 = ((num(f93(Value(i_8064), 8.0, s2_8029)) - 0.5) * 0.5); double A3_8073 = (1.08 + (0.16 * num(f93(Value(i_8064), 7.0, s2_8029)))); double B13_8074 = (0.84 - (0.22 * num(f93(Value(i_8064), 9.0, s2_8029))));
{ double e_8075 = 0.0;
for (; (e_8075 <= 5.0); (e_8075 = (e_8075 + 1.0))) {
{
double a2_8076 = (M_PI * (A3_8073 + ((B13_8074 * e_8075) / 5.0)));
(void)({ const Value t867 = l_8071; ({ const Value t868[] = {listed({add(cx_8067, Value((std::cos(a2_8076) * R4_8069))), add(add(cy_8068, Value(((std::sin(a2_8076) * R4_8069) * 0.74))), Value(((std::cos(a2_8076) * R4_8069) * tilt2_8072)))})}; invoke(t867, NM(2), SITE(683), t868, uint32_t(1)); }); });
}
} }
{ double e_8077 = 4.0;
for (; (e_8077 > 0.0); (e_8077 = (e_8077 - 1.0))) {
{
double a2_8078 = (M_PI * (A3_8073 + ((B13_8074 * e_8077) / 5.0))); Value v_8079 = ({ Value t871 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t871, double(i32(({ double t870 = e_8077; (t870 + i_8064); })) & i32(3.0))); });
(void)({ const Value t872 = l_8071; ({ const Value t873[] = {listed({add(cx_8067, Value(((std::cos(a2_8078) * R4_8069) * 0.9))), add(add(cy_8068, Value(((std::sin(a2_8078) * R4_8069) * num(v_8079)))), Value(((std::cos(a2_8078) * R4_8069) * tilt2_8072)))})}; invoke(t872, NM(2), SITE(684), t873, uint32_t(1)); }); });
}
} }
(void)({ const Value t874 = get(out10_8031, NM(218), SITE(685)); ({ const Value t875[] = {f94(cx_8067, cy_8068, l_8071, y02_8039, leafy_8035)}; invoke(t874, NM(2), SITE(686), t875, uint32_t(1)); }); });
}
}
for (Walk t876(listed({Value(0.0), Value(1.0)})); t876.next();) { Value o_8080 = t876.now();
{
double d_8081 = (truthy(o_8080) ? 1.0 : (-1.0)); Value side7_8082 = ({ const Value t877[] = {Value((0.5 + ((d_8081 * (num(cx_8067) - (num(add(x02_8037, x12_8038)) / 2.0))) / W9_8041)))}; call(G.clamp4_224, undefined, t877, uint32_t(1)); });
if (({ Value t878 = f93(Value(i_8064), 6.0, s2_8029); less(t878, Value(((0.16 + (0.5 * up6_8070)) + (0.42 * num(side7_8082)))), 1); })) {
continue;
}
Value l_8083 = Value(array()); double m3_8084 = (M_PI * (0.5 - (d_8081 * 0.13)));
{ double e_8085 = 0.0;
for (; (e_8085 <= 5.0); (e_8085 = (e_8085 + 1.0))) {
{
double a2_8086 = (m3_8084 + (((e_8085 / 5.0) - 0.5) * 2.1));
(void)({ const Value t880 = l_8083; ({ const Value t881[] = {listed({add(cx_8067, Value(((std::cos(a2_8086) * R4_8069) * (truthy(double(i32(e_8085) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_8068, Value(((std::sin(a2_8086) * R4_8069) * (truthy(double(i32(e_8085) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t880, NM(2), SITE(687), t881, uint32_t(1)); }); });
}
} }
{ double e_8087 = 4.0;
for (; (e_8087 > 0.0); (e_8087 = (e_8087 - 1.0))) {
{
double a2_8088 = (m3_8084 + (((e_8087 / 5.0) - 0.5) * 2.1));
(void)({ const Value t883 = l_8083; ({ const Value t884[] = {listed({add(cx_8067, Value(((std::cos(a2_8088) * R4_8069) * 0.6))), add(cy_8068, Value(((std::sin(a2_8088) * R4_8069) * (truthy(double(i32(e_8087) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t883, NM(2), SITE(688), t884, uint32_t(1)); }); });
}
} }
(void)({ const Value t885 = element(get(out10_8031, NM(219), SITE(689)), o_8080); ({ const Value t886[] = {f94(cx_8067, cy_8068, l_8083, y02_8039, leafy_8035)}; invoke(t885, NM(2), SITE(690), t886, uint32_t(1)); }); });
}
}
{ double e_8089 = 0.0;
for (; (e_8089 < 2.0); (e_8089 = (e_8089 + 1.0))) {
{
double a2_8090 = ({ Value t889 = ({ double t888 = i_8064; f93(Value(t888), (10.0 + e_8089), s2_8029); }); (num(t889) * G.TAU6_398); }); Value x_8091 = add(cx_8067, Value(((std::cos(a2_8090) * R4_8069) * 1.05))); Value y_8092 = add(cy_8068, Value(((std::sin(a2_8090) * R4_8069) * 0.8))); double q2_8093 = (r_8062 * (0.15 + (0.08 * num(({ double t890 = i_8064; f93(Value(t890), (14.0 + e_8089), s2_8029); }))))); double t_8094 = (num(({ double t891 = i_8064; f93(Value(t891), (17.0 + e_8089), s2_8029); })) * 3.0);
if (!truthy(f91(x_8091, y_8092, y02_8039, leafy_8035))) {
continue;
}
Value l_8095 = listed({listed({Value((num(x_8091) - (std::cos(t_8094) * q2_8093))), Value((num(y_8092) - (std::sin(t_8094) * q2_8093)))}), listed({add(x_8091, Value(((std::sin(t_8094) * q2_8093) * 0.5))), Value((num(y_8092) - ((std::cos(t_8094) * q2_8093) * 0.5)))}), listed({add(x_8091, Value((std::cos(t_8094) * q2_8093))), add(y_8092, Value(((std::sin(t_8094) * q2_8093) * 1.3)))})});
if (({ double t893 = ((num(y_8092) - num(y02_8039->v)) / H6_8042); (t893 > (0.3 + (0.4 * num(({ double t892 = i_8064; f93(Value(t892), (20.0 + e_8089), s2_8029); }))))); })) {
for (Walk t894(listed({Value(0.0), Value(1.0)})); t894.next();) { Value o_8096 = t894.now();
{
if (less(({ const Value t895[] = {Value((0.5 + (({ double t896 = (truthy(o_8096) ? 1.0 : (-1.0)); (t896 * (num(x_8091) - (num(add(x02_8037, x12_8038)) / 2.0))); }) / W9_8041)))}; call(G.clamp4_224, undefined, t895, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t897 = element(get(out10_8031, NM(220), SITE(691)), o_8096); ({ const Value t898[] = {l_8095}; invoke(t897, NM(2), SITE(692), t898, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t899 = get(out10_8031, NM(218), SITE(693)); ({ const Value t900[] = {l_8095}; invoke(t899, NM(2), SITE(694), t900, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t901 = leafy_8035; ({ const Value t902[] = {Value(function(w96, "", 2, {Value(r_8062), Value(reinterpret_cast<uint64_t>(y02_8039), 0), Value(H6_8042), wood4_8036, out10_8031, Value(s2_8029), leafy_8035}, 2))}; invoke(t901, NM(21), SITE(695), t902, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8030, TX(96))) {
{
double n3_8120 = ((H6_8042 > 0.7) ? 9.0 : 6.0);
{ double i_8121 = 0.0;
for (; (i_8121 < n3_8120); (i_8121 = (i_8121 + 1.0))) {
{
Value y_8122 = ({ Value t905 = y02_8039->v; add(t905, Value((H6_8042 * (0.04 + ((0.88 * ({ double t904 = i_8121; (t904 + (0.35 * num(f93(Value(i_8121), 1.0, s2_8029)))); })) / n3_8120))))); }); Value g_8123 = ({ const Value t906[] = {leafy_8035, y_8122, Value(1.0)}; call(G.span2_404, undefined, t906, uint32_t(3)); });
if (!truthy(g_8123)) {
continue;
}
const Value t907 = listOf(g_8123); Value a2_8124 = element(t907, 0.0); Value b_8125 = element(t907, 1.0); double w_8126 = (num(b_8125) - num(a2_8124)); double mid5_8127 = (num(add(a2_8124, b_8125)) / 2.0); double d_8128 = ((H6_8042 / n3_8120) * 0.5);
if ((w_8126 < 0.03)) {
continue;
}
double k_8129 = double(i32(Jmax(4.0, Jround((w_8126 / 0.035)))) | i32(1.0)); Value l_8130 = Value(array());
{ double e_8131 = 0.0;
for (; (e_8131 <= k_8129); (e_8131 = (e_8131 + 1.0))) {
{
double u_8132 = (e_8131 / k_8129);
(void)({ const Value t909 = l_8130; ({ const Value t910[] = {listed({({ const Value t911[] = {a2_8124, b_8125, Value((0.05 + (0.9 * u_8132)))}; call(G.mix3_225, undefined, t911, uint32_t(3)); }), add(add(y_8122, Value(((d_8128 * 0.5) * std::sin((M_PI * u_8132))))), Value((d_8128 * 0.1)))})}; invoke(t909, NM(2), SITE(696), t910, uint32_t(1)); }); });
}
} }
{ double e_8133 = k_8129;
for (; (e_8133 >= 0.0); (e_8133 = (e_8133 - 1.0))) {
{
double u_8134 = (e_8133 / k_8129);
(void)({ const Value t913 = l_8130; ({ const Value t914[] = {listed({({ const Value t915[] = {a2_8124, b_8125, Value((0.05 + (0.9 * u_8134)))}; call(G.mix3_225, undefined, t915, uint32_t(3)); }), Value(({ Value t918 = add(y_8122, Value(((d_8128 * 0.5) * std::sin((M_PI * u_8134))))); (num(t918) - ({ double t917 = (d_8128 * (truthy(double(i32(e_8133) & i32(1.0))) ? 0.95 : 0.3)); (t917 * (0.7 + (0.5 * num(f93(Value(({ double t916 = (i_8121 * 20.0); (t916 + e_8133); })), 2.0, s2_8029))))); })); }))})}; invoke(t913, NM(2), SITE(697), t914, uint32_t(1)); }); });
}
} }
(void)({ const Value t919 = get(out10_8031, NM(218), SITE(698)); ({ const Value t920[] = {({ const Value t921 = l_8130; ({ const Value t922[] = {Value(function(w99, "", 1, {Value(mid5_8127), Value(reinterpret_cast<uint64_t>(y02_8039), 0), leafy_8035}, 2))}; invoke(t921, NM(16), SITE(699), t922, uint32_t(1)); }); })}; invoke(t919, NM(2), SITE(700), t920, uint32_t(1)); }); });
for (Walk t923(listed({Value(0.0), Value(1.0)})); t923.next();) { Value o_8136 = t923.now();
{
double D10_8137 = (truthy(o_8136) ? 1.0 : (-1.0)); Value E2_8138 = (truthy(o_8136) ? b_8125 : a2_8124);
{ double e_8139 = 0.0;
for (; (e_8139 < 3.0); (e_8139 = (e_8139 + 1.0))) {
{
double u_8140 = ({ double t926 = (0.1 + (0.3 * e_8139)); (t926 + (0.12 * num(f93(Value(({ double t925 = (i_8121 * 9.0); (t925 + e_8139); })), 3.0, s2_8029)))); }); Value x_8141 = ({ const Value t927[] = {E2_8138, Value(mid5_8127), Value(u_8140)}; call(G.mix3_225, undefined, t927, uint32_t(3)); }); double z_8142 = (w_8126 * 0.15); Value v_8143 = add(y_8122, Value((d_8128 * (0.95 + (0.5 * u_8140)))));
if (truthy(f91(x_8141, v_8143, y02_8039, leafy_8035))) {
(void)({ const Value t928 = element(get(out10_8031, NM(219), SITE(701)), o_8136); ({ const Value t929[] = {f94(x_8141, v_8143, listed({listed({Value((num(x_8141) - (D10_8137 * z_8142))), add(v_8143, Value((d_8128 * 0.34)))}), listed({add(x_8141, Value(((D10_8137 * z_8142) * 0.2))), add(v_8143, Value((d_8128 * 0.12)))}), listed({add(x_8141, Value(((D10_8137 * z_8142) * 0.9))), Value((num(v_8143) - (d_8128 * 0.34)))}), listed({add(x_8141, Value(((D10_8137 * z_8142) * 0.1))), Value((num(v_8143) - (d_8128 * 0.16)))}), listed({Value((num(x_8141) - ((D10_8137 * z_8142) * 0.5))), add(v_8143, Value((d_8128 * 0.06)))})}), y02_8039, leafy_8035)}; invoke(t928, NM(2), SITE(702), t929, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_8030, TX(97))) {
{
(void)({ const Value t930 = leafy_8035; ({ const Value t931[] = {Value(function(w100, "", 2, {low9_8033, sh3_8028, out10_8031, Value(s2_8029)}, 2))}; invoke(t930, NM(21), SITE(703), t931, uint32_t(1)); }); });
}
} else {
if (equal(kind3_8030, TX(98))) {
{
{ double i_8173 = 0.0;
for (; (i_8173 < 34.0); (i_8173 = (i_8173 + 1.0))) {
{
Value y_8174 = ({ const Value t933[] = {add(y02_8039->v, Value(0.03)), Value((num(y12_8040) - 0.1)), Value((i_8173 / 34.0))}; call(G.mix3_225, undefined, t933, uint32_t(3)); }); Value g_8175 = ({ const Value t934[] = {leafy_8035, y_8174, Value(1.0)}; call(G.span2_404, undefined, t934, uint32_t(3)); });
if (!truthy(g_8175)) {
continue;
}
double u_8176 = (0.1 + (0.8 * num(f93(Value(i_8173), 1.0, s2_8029)))); Value x_8177 = ({ const Value t935[] = {element(g_8175, 0.0), element(g_8175, 1.0), Value(u_8176)}; call(G.mix3_225, undefined, t935, uint32_t(3)); }); double w_8178 = (({ Value t936 = element(g_8175, 1.0); (num(t936) - num(element(g_8175, 0.0))); }) * 0.09); double z_8179 = (0.05 + (0.05 * num(f93(Value(i_8173), 2.0, s2_8029)))); Value l_8180 = f94(x_8177, y_8174, listed({listed({Value((num(x_8177) - (w_8178 * 0.4))), Value((num(y_8174) - (z_8179 * 0.5)))}), listed({Value((num(x_8177) - w_8178)), add(y_8174, Value((z_8179 * 0.2)))}), listed({add(x_8177, Value((w_8178 * 0.2))), add(y_8174, Value(z_8179))}), listed({add(x_8177, Value(w_8178)), add(y_8174, Value((z_8179 * 0.1)))})}), y02_8039, leafy_8035);
if ((Jmod(i_8173, 3.0) == 0.0)) {
(void)({ const Value t937 = get(out10_8031, NM(218), SITE(704)); ({ const Value t938[] = {l_8180}; invoke(t937, NM(2), SITE(705), t938, uint32_t(1)); }); });
} else {
for (Walk t939(listed({Value(0.0), Value(1.0)})); t939.next();) { Value o_8181 = t939.now();
if (((truthy(o_8181) ? u_8176 : (1.0 - u_8176)) > 0.45)) {
(void)({ const Value t940 = element(get(out10_8031, NM(219), SITE(706)), o_8181); ({ const Value t941[] = {l_8180}; invoke(t940, NM(2), SITE(707), t941, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_8030, TX(99))) {
{
for (Walk t942((truthy(lengthOf(leafy_8035, SITE(708))) ? leafy_8035 : all6_8032)); t942.next();) { Value l_8182 = t942.now();
{
const Value t944 = listOf(({ const Value t943[] = {listed({l_8182})}; call(G.box_403, undefined, t943, uint32_t(1)); })); Value a2_8183 = element(t944, 0.0); Value b_8184 = element(t944, 1.0); Value d_8185 = element(t944, 2.0); Value e_8186 = element(t944, 3.0);
if (({ double t945 = (num(e_8186) - num(d_8185)); (t945 < ((num(b_8184) - num(a2_8183)) * 0.8)); })) {
continue;
}
double N8_8187 = 3.0;
{ double i_8188 = 1.0;
for (; (i_8188 <= N8_8187); (i_8188 = (i_8188 + 1.0))) {
{
Value x_8189 = ({ const Value t947[] = {a2_8183, b_8184, Value((i_8188 / (N8_8187 + 1.0)))}; call(G.mix3_225, undefined, t947, uint32_t(3)); }); Value g_8190 = ({ const Value t948[] = {listed({l_8182}), x_8189, Value(0.0)}; call(G.span2_404, undefined, t948, uint32_t(3)); });
if ((!truthy(g_8190) || (({ Value t949 = element(g_8190, 1.0); (num(t949) - num(element(g_8190, 0.0))); }) < 0.06))) {
continue;
}
double w_8191 = ((num(b_8184) - num(a2_8183)) * 0.035); Value v_8192 = listed({listed({Value((num(x_8189) - w_8191)), add(element(g_8190, 0.0), Value(0.005))}), listed({Value((num(x_8189) - w_8191)), Value((num(element(g_8190, 1.0)) - 0.02))}), listed({add(x_8189, Value(w_8191)), Value((num(element(g_8190, 1.0)) - 0.02))}), listed({add(x_8189, Value(w_8191)), add(element(g_8190, 0.0), Value(0.005))})});
(void)({ const Value t950 = get(out10_8031, NM(218), SITE(709)); ({ const Value t951[] = {v_8192}; invoke(t950, NM(2), SITE(710), t951, uint32_t(1)); }); });
for (Walk t952(listed({Value(0.0), Value(1.0)})); t952.next();) { Value o_8193 = t952.now();
if (({ double t953 = i_8188; (t953 == (truthy(o_8193) ? N8_8187 : 1.0)); })) {
(void)({ const Value t954 = element(get(out10_8031, NM(219), SITE(711)), o_8193); ({ const Value t955[] = {({ const Value t956 = v_8192; ({ const Value t957[] = {Value(function(w103, "", 1, {o_8193, Value(w_8191)}, 2))}; invoke(t956, NM(16), SITE(712), t957, uint32_t(1)); }); })}; invoke(t954, NM(2), SITE(713), t955, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_8030, TX(93))) {
{
{ double i_8195 = 0.0;
for (; (i_8195 < 4.0); (i_8195 = (i_8195 + 1.0))) {
{
Value x_8196 = ({ const Value t959[] = {x02_8037, x12_8038, Value(({ double t960 = (0.18 + (0.2 * i_8195)); (t960 + (0.1 * num(f93(Value(i_8195), 1.0, s2_8029)))); }))}; call(G.mix3_225, undefined, t959, uint32_t(3)); }); Value y_8197 = ({ const Value t961[] = {y02_8039->v, y12_8040, Value((0.35 + (0.4 * num(f93(Value(i_8195), 2.0, s2_8029)))))}; call(G.mix3_225, undefined, t961, uint32_t(3)); }); double z_8198 = (H6_8042 * (0.16 + (0.16 * num(f93(Value(i_8195), 3.0, s2_8029))))); double t_8199 = (((num(f93(Value(i_8195), 4.0, s2_8029)) - 0.5) * W9_8041) * 0.22);
if (truthy(f91(x_8196, y_8197, y02_8039, leafy_8035))) {
(void)({ const Value t962 = get(out10_8031, NM(218), SITE(714)); ({ const Value t963[] = {f94(x_8196, y_8197, listed({listed({x_8196, add(y_8197, Value(z_8198))}), listed({add(add(x_8196, Value((t_8199 * 0.6))), Value((W9_8041 * 0.018))), add(y_8197, Value((z_8198 * 0.2)))}), listed({add(x_8196, Value(t_8199)), Value((num(y_8197) - z_8198))}), listed({Value((num(add(x_8196, Value((t_8199 * 0.4)))) - (W9_8041 * 0.012))), add(y_8197, Value((z_8198 * 0.1)))})}), y02_8039, leafy_8035)}; invoke(t962, NM(2), SITE(715), t963, uint32_t(1)); }); });
}
}
} }
for (Walk t964(listed({Value(0.0), Value(1.0)})); t964.next();) { Value o_8200 = t964.now();
{
double D10_8201 = (truthy(o_8200) ? 1.0 : (-1.0)); Value x_8202 = ({ const Value t965[] = {x02_8037, x12_8038, Value((0.5 + (D10_8201 * 0.2)))}; call(G.mix3_225, undefined, t965, uint32_t(3)); }); Value y_8203 = add(y02_8039->v, Value((H6_8042 * 0.68)));
(void)({ const Value t966 = element(get(out10_8031, NM(219), SITE(716)), o_8200); ({ const Value t967[] = {f94(x_8202, y_8203, listed({listed({Value((num(x_8202) - ((D10_8201 * W9_8041) * 0.16))), add(y_8203, Value((H6_8042 * 0.2)))}), listed({add(x_8202, Value(((D10_8201 * W9_8041) * 0.08))), add(y_8203, Value((H6_8042 * 0.13)))}), listed({add(x_8202, Value(((D10_8201 * W9_8041) * 0.2))), Value((num(y_8203) - (H6_8042 * 0.1)))}), listed({add(x_8202, Value(((D10_8201 * W9_8041) * 0.02))), Value((num(y_8203) - (H6_8042 * 0.02)))})}), y02_8039, leafy_8035)}; invoke(t966, NM(2), SITE(717), t967, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_8028, NM(224), SITE(718)))) {
{
const Value t969 = listOf(({ const Value t968[] = {listed({get(sh3_8028, NM(224), SITE(719))})}; call(G.box_403, undefined, t968, uint32_t(1)); })); Value a2_8204 = element(t969, 0.0); Value b_8205 = element(t969, 1.0); Value d_8206 = element(t969, 2.0); Value e_8207 = element(t969, 3.0); Value foot8_8208 = ({ const Value t970 = Value(function(w104, "", 1, {}, 2)); ({ const Value t971[] = {({ const Value t972[] = {listed({get(sh3_8028, NM(224), SITE(720))}), add(d_8206, Value(((num(e_8207) - num(d_8206)) * 0.15))), Value(1.0)}; call(G.span2_404, undefined, t972, uint32_t(3)); })}; call(t970, undefined, t971, uint32_t(1)); }); });
{ double i_8210 = 0.0;
for (; (i_8210 < 6.0); (i_8210 = (i_8210 + 1.0))) {
{
Value y_8211 = ({ const Value t974[] = {d_8206, e_8207, Value((({ double t975 = i_8210; (t975 + (0.5 * num(f93(Value(i_8210), 40.0, s2_8029)))); }) / 6.0))}; call(G.mix3_225, undefined, t974, uint32_t(3)); }); Value g_8212 = ({ const Value t976[] = {listed({get(sh3_8028, NM(224), SITE(721))}), y_8211, Value(1.0)}; call(G.span2_404, undefined, t976, uint32_t(3)); }); Value g2_8213 = ({ const Value t977[] = {listed({get(sh3_8028, NM(224), SITE(722))}), Value(({ double t978 = (num(e_8207) - 0.001); Jmin(t978, num(add(y_8211, Value(((num(e_8207) - num(d_8206)) * 0.14))))); })), Value(1.0)}; call(G.span2_404, undefined, t977, uint32_t(3)); });
if ((!truthy(g_8212) || !truthy(g2_8213))) {
continue;
}
if ((({ double t980 = ({ Value t979 = element(g_8212, 1.0); (num(t979) - num(element(g_8212, 0.0))); }); (t980 > (1.5 * num(foot8_8208))); }) || ({ double t982 = ({ Value t981 = element(g2_8213, 1.0); (num(t981) - num(element(g2_8213, 0.0))); }); (t982 > (1.5 * num(foot8_8208))); }))) {
continue;
}
double u_8214 = (0.2 + (0.6 * num(f93(Value(i_8210), 41.0, s2_8029)))); double w_8215 = (({ Value t983 = element(g_8212, 1.0); (num(t983) - num(element(g_8212, 0.0))); }) * 0.1);
(void)({ const Value t984 = get(out10_8031, NM(222), SITE(723)); ({ const Value t985[] = {listed({listed({Value((num(({ const Value t986[] = {element(g_8212, 0.0), element(g_8212, 1.0), Value(u_8214)}; call(G.mix3_225, undefined, t986, uint32_t(3)); })) - w_8215)), y_8211}), listed({({ const Value t987[] = {element(g2_8213, 0.0), element(g2_8213, 1.0), Value(u_8214)}; call(G.mix3_225, undefined, t987, uint32_t(3)); }), add(y_8211, Value(((num(e_8207) - num(d_8206)) * 0.14)))}), listed({add(({ const Value t988[] = {element(g_8212, 0.0), element(g_8212, 1.0), Value(u_8214)}; call(G.mix3_225, undefined, t988, uint32_t(3)); }), Value(w_8215)), y_8211})})}; invoke(t984, NM(2), SITE(724), t985, uint32_t(1)); }); });
}
} }
(void)({ a2_8204; undefined; });
(void)({ b_8205; undefined; });
}
}
return out10_8031;
}
// y 12346
double f210(double a2_9100, Value T5_9079, Value X_9085, Value d_9095, Value m3_9084) { 
return ({ Value t2708 = element(({ const Value t2706 = T5_9079; ({ const Value t2707[] = {add(X_9085, Value(a2_9100))}; invoke(t2706, NM(53), SITE(1776), t2707, uint32_t(1)); }); }), 1.0); (num(t2708) - ((num(d_9095) * 0.3) * num(m3_9084))); });
}
// function 12686
Value w214(const Call& c) { Globals& G = *now_; (void)c;   const Value type_9128 = c.fn->held_()[0];  Value k_9147 = c[0]; 
return Value(!truthy(({ Value t2741; t2741 = ({ const Value t2742 = element(G.KEPT2_530, type_9128); if (t2742.none()) goto L2740; ({ const Value t2743[] = {k_9147}; invoke(t2742, NM(292), SITE(1797), t2743, uint32_t(1)); }); }); L2740: t2741; })));
}
// function 15950
Value w274(const Call& c) { (void)c;   const double up6_9636 = num(c.fn->held_()[0]);  Value v_9639 = c[0]; 
return Value((num(v_9639) * up6_9636));
}
// function 20136
Value w352(const Call& c) { (void)c;   const Value seen2_10003 = c.fn->held_()[0]; Box* x2_10186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__10006 = c.fn->held_()[2];  Value q2_10195 = c[0]; 
return Value((!truthy(({ const Value t5137 = seen2_10003; ({ const Value t5138[] = {element(q2_10195, 0.0)}; invoke(t5137, NM(57), SITE(3246), t5138, uint32_t(1)); }); })) && !truthy(({ Value t5139 = element(q2_10195, 0.0); f349(t5139, x2_10186->v, put__10006); }))));
}
// sky2 20363
Value f433(Value s2_10448, Value t_10449, Box* seed2_9883, Box* of3_9937, Box* day0_9891, Box* blend4_9927, Box* REG_9886, Box* find2_9923, Box* EDGE6_9926, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
Value q2_10450 = ({ double t5472 = ({ double t5471 = (num(({ const Value t5467[] = {seed2_9883->v, Value(71.0), Value((({ double t5468 = (num(s2_10448) / 52000.0); (t5468 + (num(t_10449) * 0.21)); }) + 500.0))}; call(G.noise_229, undefined, t5467, uint32_t(3)); })) * 0.72); (t5471 + (num(({ const Value t5469[] = {seed2_9883->v, Value(72.0), Value((({ double t5470 = (num(s2_10448) / 17000.0); (t5470 - (num(t_10449) * 0.33)); }) + 900.0))}; call(G.noise_229, undefined, t5469, uint32_t(3)); })) * 0.28)); }); add(Value(t5472), f432(s2_10448, Value(function(w434, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9891), 0), t_10449}, 2)), blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); });
return made(SHAPE(73), {({ const Value t5473[] = {q2_10450, Value((-0.35)), Value(0.45)}; call(G.ease_227, undefined, t5473, uint32_t(3)); }), ({ const Value t5474[] = {q2_10450, Value(0.42), Value(0.72)}; call(G.ease_227, undefined, t5474, uint32_t(3)); }), ({ const Value t5475[] = {q2_10450, Value(0.36), Value(0.5)}; call(G.ease_227, undefined, t5475, uint32_t(3)); }), ({ double t5481 = ({ Value t5480 = ({ const Value t5476[] = {Value(({ Value t5479 = ({ const Value t5477[] = {seed2_9883->v, Value(73.0), Value(({ double t5478 = (num(s2_10448) / 38000.0); (t5478 + (num(t_10449) * 0.11)); }))}; call(G.noise_229, undefined, t5477, uint32_t(3)); }); (num(t5479) - (0.25 * num(q2_10450))); })), Value(0.25), Value(0.85)}; call(G.ease_227, undefined, t5476, uint32_t(3)); }); (num(t5480) * (1.0 - num(f432(s2_10448, Value(function(w435, "", 1, {}, 2)), blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)))); }); add(Value(t5481), f432(s2_10448, Value(function(w436, "", 1, {}, 2)), blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); })});
}
Value w433(const Call& c) { (void)c; Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9937 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9927 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9926 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f433(c[0], c[1], seed2_9883, of3_9937, day0_9891, blend4_9927, REG_9886, find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, N8_9901, chapters_9895, build9_9919)); }
// function 20368
Value w440(const Call& c) { (void)c;     Value R4_10468 = c[0]; 
return Value((truthy(get(R4_10468, NM(477), SITE(3559))) ? 1.0 : 0.0));
}
// massif 25851
Value f535(Value K_11204, double n3_11205, Value z_11206, Value row7_11207, double i0_11208, double N8_11209, Value x02_11210, double SP_11211, Value Y_11212, Value bot_11213) { Globals& G = *now_; 
const Value t7122 = K_11204; needObject(t7122); Value c2_11214 = get(t7122, NM(154), SITE(4902)); Value css12_11215 = get(t7122, NM(248), SITE(4903)); Value mixc17_11216 = get(t7122, NM(249), SITE(4904)); Value L3_11217 = get(t7122, NM(186), SITE(4905)); Value world_11218 = get(t7122, NM(144), SITE(4906)); Value M7_11219 = get(get(world_11218, NM(78), SITE(4907)), NM(640), SITE(4908)); Value R4_11220 = get(row7_11207, NM(115), SITE(4909)); double g_11221 = ({ double t7124 = ({ Value t7123 = get(R4_11220, NM(251), SITE(4910)); (num(t7123) * num(get(K_11204, NM(196), SITE(4911)))); }); (t7124 / num(add(z_11206, get(K_11204, NM(300), SITE(4912))))); }); Value sd_11222 = get(world_11218, NM(131), SITE(4913)); Value air_11225 = ({ const Value t7125[] = {Value(({ double t7133 = (num(({ const Value t7126 = K_11204; ({ const Value t7127[] = {Value(({ double t7130 = (num(z_11206) * num(({ const Value t7128 = get(M7_11219, NM(193), SITE(4914)); truthy(t7128) ? t7128 : Value(0.5); }))); (t7130 * (1.0 - (0.55 * num(({ const Value t7129[] = {get(get(K_11204, NM(145), SITE(4915)), NM(40), SITE(4916)), Value(1100.0), Value(2100.0)}; call(G.ease_227, undefined, t7129, uint32_t(3)); }))))); }))}; invoke(t7126, NM(307), SITE(4917), t7127, uint32_t(1)); }); })) * 0.9); (t7133 + ({ double t7132 = (0.08 + (0.1 * num(get(L3_11217, NM(278), SITE(4918))))); (t7132 * num(({ const Value t7131[] = {z_11206, Value(1000.0), Value(20000.0)}; call(G.ease_227, undefined, t7131, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t7125, uint32_t(1)); });
Value snow2_11228 = get(K_11204, NM(258), SITE(4919)); double cap4_11229 = Jmin(num(snow2_11228), num(({ const Value t7134 = get(get(world_11218, NM(78), SITE(4920)), NM(644), SITE(4921)); truthy(t7134) ? t7134 : Value(9000000000.0); }))); Value rockc_11230 = (truthy(get(M7_11219, NM(354), SITE(4924))) ? ({ const Value t7135 = M7_11219; ({ const Value t7136[] = {({ const Value t7137[] = {sd_11222, Value(1300.0), Value(std::floor((num(get(K_11204, NM(77), SITE(4922))) / 30000.0)))}; call(G.hash_228, undefined, t7137, uint32_t(3)); })}; invoke(t7135, NM(354), SITE(4923), t7136, uint32_t(1)); }); }) : listed({Value(128.0), Value(126.0), Value(124.0)})); Value white2_11231 = ({ const Value t7138[] = {({ const Value t7139[] = {get(L3_11217, NM(78), SITE(4925)), listed({Value(222.0), Value(230.0), Value(238.0)}), Value(({ double t7140 = (0.22 + (0.16 * num(get(L3_11217, NM(340), SITE(4926))))); (t7140 + (0.62 * num(get(L3_11217, NM(278), SITE(4927))))); }))}; call(mixc17_11216, undefined, t7139, uint32_t(3)); }), get(L3_11217, NM(352), SITE(4928)), Value((num(air_11225) * 0.8))}; call(mixc17_11216, undefined, t7138, uint32_t(3)); }); double low9_11232 = (num(get(get(get(K_11204, NM(336), SITE(4929)), NM(277), SITE(4930)), NM(339), SITE(4931))) / 0.01745); double glow4_11233 = ({ Value t7150 = get(L3_11217, NM(645), SITE(4932)); (num(t7150) * num(({ const Value t7141[] = {Value(0.64), Value(1.0), ({ const Value t7142[] = {Value(std::fabs(({ double t7149 = std::sin((({ Value t7145 = get(get(get(K_11204, NM(336), SITE(4933)), NM(277), SITE(4934)), NM(342), SITE(4935)); (num(t7145) - num(({ const Value t7143 = world_11218; ({ const Value t7144[] = {get(K_11204, NM(77), SITE(4936))}; invoke(t7143, NM(427), SITE(4937), t7144, uint32_t(1)); }); }))); }) + (M_PI / 2.0))); std::atan2(t7149, std::cos((({ Value t7148 = get(get(get(K_11204, NM(336), SITE(4938)), NM(277), SITE(4939)), NM(342), SITE(4940)); (num(t7148) - num(({ const Value t7146 = world_11218; ({ const Value t7147[] = {get(K_11204, NM(77), SITE(4941))}; invoke(t7146, NM(427), SITE(4942), t7147, uint32_t(1)); }); }))); }) + (M_PI / 2.0)))); }))), Value(0.15), Value(1.25)}; call(G.ease_227, undefined, t7142, uint32_t(3)); })}; call(G.mix3_225, undefined, t7141, uint32_t(3)); }))); }); double rimG_11234 = (num(get(L3_11217, NM(645), SITE(4943))) - glow4_11233); Value fire4_11235 = get(L3_11217, NM(646), SITE(4944)); Value line8_11236 = ({ const Value t7151[] = {Value((num(get(M7_11219, NM(276), SITE(4945))) - 900.0)), add(get(R4_11220, NM(444), SITE(4946)), Value(250.0)), ({ const Value t7152[] = {Value((-low9_11232)), Value((-4.5)), Value(4.4)}; call(G.ease_227, undefined, t7152, uint32_t(3)); })}; call(G.mix3_225, undefined, t7151, uint32_t(3)); });
(void)f539(c2_11214, Y_11212, N8_11209, bot_11213, x02_11210, SP_11211);
(void)({ const Value t7154 = ({ const Value t7153[] = {f538(rockc_11230, mixc17_11216, L3_11217, air_11225)}; call(css12_11215, undefined, t7153, uint32_t(1)); }); set(c2_11214, NM(25), t7154, SITE(4947)); t7154; });
(void)({ const Value t7155 = c2_11214; invoke(t7155, NM(176), SITE(4948), nullptr, uint32_t(0)); });

if (less(snow2_11228, Value(900.0), 1)) {
{
if (!equal(get(M7_11219, NM(647), SITE(4949)), Value(false))) {
(void)({ Value t7156 = add(get(M7_11219, NM(276), SITE(4950)), Value(420.0)); f541(t7156, 190.0, 1320.0, f538(listed({Value(112.0), Value(118.0), Value(92.0)}), mixc17_11216, L3_11217, air_11225), MISSING, bot_11213, K_11204, c2_11214, N8_11209, i0_11208, sd_11222, n3_11205, Y_11212, SP_11211, css12_11215, g_11221, x02_11210); });
}
(void)({ Value t7158 = add(get(M7_11219, NM(276), SITE(4951)), Value(190.0)); f541(t7158, 170.0, 1350.0, f538(({ const Value t7157 = get(M7_11219, NM(648), SITE(4952)); truthy(t7157) ? t7157 : listed({Value(92.0), Value(112.0), Value(66.0)}); }), mixc17_11216, L3_11217, air_11225), MISSING, bot_11213, K_11204, c2_11214, N8_11209, i0_11208, sd_11222, n3_11205, Y_11212, SP_11211, css12_11215, g_11221, x02_11210); });
}
}
if (less(get(R4_11220, NM(444), SITE(4953)), Value((cap4_11229 - 200.0)), 1)) {
{
(void)({ const Value t7159 = c2_11214; invoke(t7159, NM(174), SITE(4954), nullptr, uint32_t(0)); });
(void)({ const Value t7160 = c2_11214; ({ const Value t7161[] = {f537(0.0, x02_11210, SP_11211), element(Y_11212, 0.0)}; invoke(t7160, NM(181), SITE(4955), t7161, uint32_t(2)); }); });
{ double i_11274 = 1.0;
for (; (i_11274 < N8_11209); (i_11274 = (i_11274 + 1.0))) {
(void)({ const Value t7163 = c2_11214; ({ const Value t7164[] = {f537(i_11274, x02_11210, SP_11211), element(Y_11212, i_11274)}; invoke(t7163, NM(180), SITE(4956), t7164, uint32_t(2)); }); });
} }
bool deep4_11273 = less(snow2_11228, Value(1700.0), 0);
{ double i_11275 = (N8_11209 - 1.0);
for (; (i_11275 >= 0.0); (i_11275 = (i_11275 - 1.0))) {
{
double j_11276 = (i0_11208 + i_11275); double l_11277 = f536(Value(({ double t7168 = (cap4_11229 + (170.0 * num(({ const Value t7166[] = {sd_11222, Value((1380.0 + n3_11205)), Value((j_11276 / 5.1))}; call(G.noise_229, undefined, t7166, uint32_t(3)); })))); (t7168 + ((num(({ const Value t7167[] = {sd_11222, Value((1400.0 + n3_11205)), Value(j_11276)}; call(G.hash_228, undefined, t7167, uint32_t(3)); })) - 0.55) * (deep4_11273 ? 160.0 : 420.0))); })), K_11204, g_11221);
(void)({ const Value t7169 = c2_11214; ({ const Value t7170[] = {f537(i_11275, x02_11210, SP_11211), Value(({ Value t7171 = element(Y_11212, i_11275); Jmax(num(t7171), (deep4_11273 ? l_11277 : Jmin(l_11277, num(add(element(Y_11212, i_11275), Value(30.0)))))); }))}; invoke(t7169, NM(180), SITE(4957), t7170, uint32_t(2)); }); });
}
} }
(void)({ const Value t7172 = c2_11214; invoke(t7172, NM(179), SITE(4958), nullptr, uint32_t(0)); });
(void)({ const Value t7179 = ({ const Value t7173[] = {({ const Value t7174[] = {({ const Value t7175[] = {white2_11231, ({ const Value t7176[] = {({ const Value t7177 = L3_11217; ({ const Value t7178[] = {listed({Value(170.0), Value(184.0), Value(204.0)})}; invoke(t7177, NM(330), SITE(4959), t7178, uint32_t(1)); }); }), get(L3_11217, NM(352), SITE(4960)), air_11225}; call(mixc17_11216, undefined, t7176, uint32_t(3)); }), Value((0.5 * num(get(L3_11217, NM(649), SITE(4961)))))}; call(mixc17_11216, undefined, t7175, uint32_t(3)); }), get(L3_11217, NM(289), SITE(4962)), Value((0.2 * num(get(L3_11217, NM(649), SITE(4963)))))}; call(mixc17_11216, undefined, t7174, uint32_t(3)); }), Value(0.96)}; call(css12_11215, undefined, t7173, uint32_t(2)); }); set(c2_11214, NM(25), t7179, SITE(4964)); t7179; });
(void)({ const Value t7180 = c2_11214; invoke(t7180, NM(176), SITE(4965), nullptr, uint32_t(0)); });
if ((glow4_11233 > 0.002)) {
{
(void)({ const Value t7181 = f540(((0.8 * glow4_11233) * (1.0 - (0.45 * num(air_11225)))), undefined, fire4_11235, line8_11236, c2_11214, css12_11215, K_11204, g_11221); set(c2_11214, NM(25), t7181, SITE(4966)); t7181; });
(void)({ const Value t7182 = c2_11214; invoke(t7182, NM(176), SITE(4967), nullptr, uint32_t(0)); });
}
}
if ((rimG_11234 > 0.01)) {
{
Value q2_11278 = ({ const Value t7183 = c2_11214; ({ const Value t7184[] = {get(get(K_11204, NM(107), SITE(4968)), NM(7), SITE(4969)), Value(0.0), get(K_11204, NM(315), SITE(4970)), Value(0.0)}; invoke(t7183, NM(280), SITE(4971), t7184, uint32_t(4)); }); }); Value col_11279 = ({ const Value t7185[] = {({ const Value t7186 = L3_11217; ({ const Value t7187[] = {listed({Value(150.0), Value(164.0), Value(188.0)})}; invoke(t7186, NM(330), SITE(4972), t7187, uint32_t(1)); }); }), get(L3_11217, NM(352), SITE(4973)), Value((0.25 + (0.5 * num(air_11225))))}; call(mixc17_11216, undefined, t7185, uint32_t(3)); });
{ double i_11280 = 0.0;
for (; (i_11280 <= 8.0); (i_11280 = (i_11280 + 1.0))) {
{
double d2_11281 = (({ double t7192 = ({ Value t7190 = ({ const Value t7189[] = {get(get(K_11204, NM(107), SITE(4974)), NM(7), SITE(4975)), get(K_11204, NM(315), SITE(4976)), Value((i_11280 / 8.0))}; call(G.mix3_225, undefined, t7189, uint32_t(3)); }); (num(t7190) - num(get(K_11204, NM(650), SITE(4977)))); }); (t7192 / ({ Value t7191 = get(K_11204, NM(315), SITE(4978)); (num(t7191) - num(get(get(K_11204, NM(107), SITE(4979)), NM(7), SITE(4980)))); })); }) / 0.26);
(void)({ const Value t7193 = q2_11278; ({ const Value t7194[] = {Value((i_11280 / 8.0)), ({ const Value t7195[] = {col_11279, Value((Jmin(0.62, (1.9 * rimG_11234)) * std::exp(((-d2_11281) * d2_11281))))}; call(css12_11215, undefined, t7195, uint32_t(2)); })}; invoke(t7193, NM(43), SITE(4981), t7194, uint32_t(2)); }); });
}
} }
(void)({ const Value t7196 = q2_11278; set(c2_11214, NM(25), t7196, SITE(4982)); t7196; });
(void)({ const Value t7197 = c2_11214; invoke(t7197, NM(176), SITE(4983), nullptr, uint32_t(0)); });
}
}
}
}
if ((glow4_11233 > 0.002)) {
{
(void)f539(c2_11214, Y_11212, N8_11209, bot_11213, x02_11210, SP_11211);
(void)({ const Value t7198 = f540(((glow4_11233 * 0.27) * (1.0 - (0.5 * num(air_11225)))), undefined, fire4_11235, line8_11236, c2_11214, css12_11215, K_11204, g_11221); set(c2_11214, NM(25), t7198, SITE(4984)); t7198; });
(void)({ const Value t7199 = c2_11214; invoke(t7199, NM(176), SITE(4985), nullptr, uint32_t(0)); });
}
}
double d_11239 = ({ Value t7202 = get(get(get(K_11204, NM(336), SITE(4986)), NM(277), SITE(4987)), NM(342), SITE(4988)); (num(t7202) - (num(({ const Value t7200 = world_11218; ({ const Value t7201[] = {get(K_11204, NM(77), SITE(4989))}; invoke(t7200, NM(427), SITE(4990), t7201, uint32_t(1)); }); })) - (M_PI / 2.0))); });
double side7_11240 = ((std::sin(d_11239) >= 0.0) ? (-1.0) : 1.0); double hard_11241 = ({ double t7204 = ({ double t7203 = (0.22 + ((0.78 * num(get(L3_11217, NM(277), SITE(4991)))) * Jmin(1.0, (0.35 + std::fabs(std::sin(d_11239)))))); (t7203 * (0.25 + (0.75 * num(get(L3_11217, NM(278), SITE(4992)))))); }); Jmax(t7204, (0.95 * num(get(L3_11217, NM(645), SITE(4993))))); }); Value dark5_11242 = ({ const Value t7205[] = {({ const Value t7206[] = {get(L3_11217, NM(78), SITE(4994)), get(L3_11217, NM(13), SITE(4995)), Value(0.35)}; call(mixc17_11216, undefined, t7206, uint32_t(3)); }), get(L3_11217, NM(352), SITE(4996)), air_11225}; call(mixc17_11216, undefined, t7205, uint32_t(3)); }); Value S110_11243 = Value(array()); Value G17_11244 = get(R4_11220, NM(318), SITE(4997)); double a2_11245 = (std::floor(((i0_11208 * num(get(row7_11207, NM(252), SITE(4998)))) / num(G17_11244))) - 1.0); double b_11246 = (std::ceil((((i0_11208 + N8_11209) * num(get(row7_11207, NM(252), SITE(4999)))) / num(G17_11244))) + 1.0);
(void)({ const Value t7207 = c2_11214; invoke(t7207, NM(174), SITE(5000), nullptr, uint32_t(0)); });
{ double e_11282 = a2_11245;
for (; (e_11282 <= b_11246); (e_11282 = (e_11282 + 1.0))) {
{
Value p_11283 = ({ const Value t7209 = row7_11207; ({ const Value t7210[] = {Value(e_11282)}; invoke(t7209, NM(436), SITE(5001), t7210, uint32_t(1)); }); }); double j_11284 = (Jround(({ Value t7211 = get(p_11283, NM(108), SITE(5002)); (num(t7211) / num(get(row7_11207, NM(252), SITE(5003)))); })) - i0_11208);
if (((j_11284 < 1.0) || (j_11284 > (N8_11209 - 2.0)))) {
{
if (((j_11284 < (-14.0)) || (j_11284 > (N8_11209 + 14.0)))) {
continue;
}
}
}
Value px3_11285 = f537(j_11284, x02_11210, SP_11211); double py2_11286 = ({ Value t7215 = get(K_11204, NM(642), SITE(5004)); (num(t7215) - (({ Value t7214 = ({ const Value t7212 = row7_11207; ({ const Value t7213[] = {Value((i0_11208 + j_11284))}; invoke(t7212, NM(53), SITE(5005), t7213, uint32_t(1)); }); }); (num(t7214) - num(get(K_11204, NM(643), SITE(5006)))); }) * g_11221)); }); double len2_11287 = Jmax(9.0, ({ double t7217 = ((({ Value t7216 = get(p_11283, NM(197), SITE(5007)); (num(t7216) - num(get(R4_11220, NM(203), SITE(5008)))); }) * g_11221) * 0.8); Jmin(t7217, (num(bot_11213) - py2_11286)); })); double w_11288 = (({ Value t7218 = ((side7_11240 < 0.0) ? get(p_11283, NM(198), SITE(5009)) : get(p_11283, NM(152), SITE(5010))); (num(t7218) / num(get(row7_11207, NM(252), SITE(5011)))); }) * SP_11211);
double end_11289 = 1.0;
double reach7_11290 = Jmax(2.0, Jround(((w_11288 * 0.62) / SP_11211)));
(void)({ const Value t7219 = c2_11214; ({ const Value t7220[] = {px3_11285, Value(py2_11286)}; invoke(t7219, NM(181), SITE(5012), t7220, uint32_t(2)); }); });
while (((end_11289 < reach7_11290) && ({ double t7221 = f542((end_11289 + 1.0), K_11204, row7_11207, i0_11208, j_11284, side7_11240, g_11221); (t7221 >= (f542(end_11289, K_11204, row7_11207, i0_11208, j_11284, side7_11240, g_11221) - 1.2)); }))) {
{
(void)({ const Value t7222 = c2_11214; ({ const Value t7223[] = {add(px3_11285, Value(((side7_11240 * end_11289) * SP_11211))), Value(f542(end_11289, K_11204, row7_11207, i0_11208, j_11284, side7_11240, g_11221))}; invoke(t7222, NM(180), SITE(5013), t7223, uint32_t(2)); }); });
(end_11289 = (end_11289 + 1.0));
}
}
(void)({ const Value t7224 = c2_11214; ({ const Value t7225[] = {add(px3_11285, Value(((side7_11240 * end_11289) * SP_11211))), Value(f542(end_11289, K_11204, row7_11207, i0_11208, j_11284, side7_11240, g_11221))}; invoke(t7224, NM(180), SITE(5014), t7225, uint32_t(2)); }); });
(void)({ const Value t7226 = c2_11214; ({ const Value t7227[] = {add(px3_11285, Value((((side7_11240 * end_11289) * SP_11211) * 0.86))), Value((f542(end_11289, K_11204, row7_11207, i0_11208, j_11284, side7_11240, g_11221) + (len2_11287 * 0.34)))}; invoke(t7226, NM(180), SITE(5015), t7227, uint32_t(2)); }); });
double lean5_11292 = (((num(({ const Value t7228[] = {sd_11222, Value((1420.0 + n3_11205)), Value(e_11282)}; call(G.hash_228, undefined, t7228, uint32_t(3)); })) - 0.5) * w_11288) * 0.34);
{ double q2_11294 = 5.0;
for (; (q2_11294 >= 1.0); (q2_11294 = (q2_11294 - 1.0))) {
{
double u_11295 = (q2_11294 / 5.0);
(void)({ const Value t7230 = c2_11214; ({ const Value t7231[] = {add(({ Value t7232 = add(px3_11285, Value((lean5_11292 * u_11295))); add(t7232, Value((((side7_11240 * (truthy(double(i32(q2_11294) & i32(1.0))) ? 0.05 : (-0.03))) * w_11288) * (1.2 - u_11295)))); }), Value((((side7_11240 * w_11288) * 0.1) * u_11295))), Value((py2_11286 + ((len2_11287 * u_11295) * (0.93 + (0.1 * num(({ const Value t7233[] = {sd_11222, Value((1430.0 + q2_11294)), Value(e_11282)}; call(G.hash_228, undefined, t7233, uint32_t(3)); })))))))}; invoke(t7230, NM(180), SITE(5016), t7231, uint32_t(2)); }); });
}
} }
(void)({ const Value t7234 = c2_11214; invoke(t7234, NM(179), SITE(5017), nullptr, uint32_t(0)); });
(void)({ const Value t7235 = S110_11243; ({ const Value t7236[] = {px3_11285, Value(py2_11286), Value(len2_11287), Value(w_11288), Value(lean5_11292), Value(e_11282), Value(f542(2.0, K_11204, row7_11207, i0_11208, j_11284, side7_11240, g_11221))}; invoke(t7235, NM(2), SITE(5018), t7236, uint32_t(7)); }); });
}
} }
(void)({ const Value t7238 = ({ const Value t7237[] = {dark5_11242, Value((0.62 * hard_11241))}; call(css12_11215, undefined, t7237, uint32_t(2)); }); set(c2_11214, NM(25), t7238, SITE(5019)); t7238; });
(void)({ const Value t7239 = c2_11214; invoke(t7239, NM(176), SITE(5020), nullptr, uint32_t(0)); });
if (less(z_11206, Value(20000.0), 0)) {
{
(void)({ const Value t7240 = c2_11214; invoke(t7240, NM(174), SITE(5021), nullptr, uint32_t(0)); });
{ double i_11296 = 0.0;
for (; ({ double t7242 = i_11296; less(Value(t7242), lengthOf(S110_11243, SITE(5022)), 0); }); (void)(i_11296 = (i_11296 + 7.0))) {
{
const Value t7245 = listOf(({ const Value t7243 = S110_11243; ({ const Value t7244[] = {Value(i_11296), Value((i_11296 + 7.0))}; invoke(t7243, NM(226), SITE(5023), t7244, uint32_t(2)); }); })); Value px3_11297 = element(t7245, 0.0); Value py2_11298 = element(t7245, 1.0); Value len2_11299 = element(t7245, 2.0); Value w_11300 = element(t7245, 3.0); Value lean5_11301 = element(t7245, 4.0); Value e_11302 = element(t7245, 5.0);
{ double q2_11303 = 0.0;
for (; (q2_11303 < 5.0); (q2_11303 = (q2_11303 + 1.0))) {
{
Value r_11304 = ({ const Value t7247[] = {sd_11222, Value((1440.0 + q2_11303)), e_11302, Value(n3_11205)}; call(G.hash_228, undefined, t7247, uint32_t(4)); }); double o_11305 = ({ double t7248 = (((q2_11303 - 2.0) * num(w_11300)) * 0.17); (t7248 + (((num(r_11304) - 0.5) * num(w_11300)) * 0.08)); }); double k_11306 = Jround(((num(add(px3_11297, Value(o_11305))) - num(x02_11210)) / SP_11211));
if ((((k_11306 < 1.0) || (k_11306 > (N8_11209 - 2.0))) || !truthy(q2_11303))) {
continue;
}
double Y02_11307 = ({ double t7249 = (Jmax(num(element(Y_11212, k_11306)), num(py2_11298)) + 1.0); (t7249 + (3.0 * num(r_11304))); }); double l_11308 = (num(len2_11299) * (0.22 + (0.3 * num(r_11304)))); double s1_11309 = ((Jsign((o_11305 + 0.01)) * 0.16) * l_11308);
(void)({ const Value t7250 = c2_11214; ({ const Value t7251[] = {add(px3_11297, Value(o_11305)), Value(Y02_11307)}; invoke(t7250, NM(181), SITE(5024), t7251, uint32_t(2)); }); });
(void)({ const Value t7252 = c2_11214; ({ const Value t7253[] = {add(add(add(px3_11297, Value(o_11305)), Value(s1_11309)), Value(((l_11308 * 0.1) * side7_11240))), Value((Y02_11307 + (l_11308 * 0.55)))}; invoke(t7252, NM(180), SITE(5025), t7253, uint32_t(2)); }); });
(void)({ const Value t7254 = c2_11214; ({ const Value t7255[] = {add(add(px3_11297, Value(o_11305)), Value((s1_11309 * 1.6))), Value((Y02_11307 + l_11308))}; invoke(t7254, NM(180), SITE(5026), t7255, uint32_t(2)); }); });
(void)({ const Value t7256 = c2_11214; ({ const Value t7257[] = {add(add(add(px3_11297, Value(o_11305)), Value((s1_11309 * 1.1))), Value(((side7_11240 * l_11308) * 0.3))), Value((Y02_11307 + (l_11308 * 0.62)))}; invoke(t7256, NM(180), SITE(5027), t7257, uint32_t(2)); }); });
(void)({ const Value t7258 = c2_11214; invoke(t7258, NM(179), SITE(5028), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7260 = ({ const Value t7259[] = {dark5_11242, Value((0.42 * hard_11241))}; call(css12_11215, undefined, t7259, uint32_t(2)); }); set(c2_11214, NM(25), t7260, SITE(5029)); t7260; });
(void)({ const Value t7261 = c2_11214; invoke(t7261, NM(176), SITE(5030), nullptr, uint32_t(0)); });
}
}
if ((less(snow2_11228, Value(2400.0), 0) && less(z_11206, Value(20000.0), 0))) {
{
(void)({ const Value t7262 = c2_11214; invoke(t7262, NM(174), SITE(5031), nullptr, uint32_t(0)); });
{ double i_11310 = 0.0;
for (; ({ double t7264 = i_11310; less(Value(t7264), lengthOf(S110_11243, SITE(5032)), 0); }); (void)(i_11310 = (i_11310 + 7.0))) {
{
const Value t7267 = listOf(({ const Value t7265 = S110_11243; ({ const Value t7266[] = {Value(i_11310), Value((i_11310 + 7.0))}; invoke(t7265, NM(226), SITE(5033), t7266, uint32_t(2)); }); })); Value px3_11311 = element(t7267, 0.0); Value py2_11312 = element(t7267, 1.0); Value len2_11313 = element(t7267, 2.0); Value w_11314 = element(t7267, 3.0); Value e_11315 = element(t7267, 5.0);
{ double q2_11316 = 0.0;
for (; (q2_11316 < 7.0); (q2_11316 = (q2_11316 + 1.0))) {
{
Value r_11317 = ({ const Value t7269[] = {sd_11222, Value((1460.0 + q2_11316)), e_11315, Value(n3_11205)}; call(G.hash_228, undefined, t7269, uint32_t(4)); }); double o_11318 = ({ double t7270 = ((((num(r_11317) - 0.42) * num(w_11314)) * 0.5) * side7_11240); (t7270 + (((q2_11316 - 3.0) * num(w_11314)) * 0.1)); }); double k_11319 = Jround(((num(add(px3_11311, Value(o_11318))) - num(x02_11210)) / SP_11211));
if (((k_11319 < 1.0) || (k_11319 > (N8_11209 - 2.0)))) {
continue;
}
Value h22_11320 = ({ const Value t7271[] = {sd_11222, Value((1470.0 + q2_11316)), e_11315, Value(n3_11205)}; call(G.hash_228, undefined, t7271, uint32_t(4)); }); double Y02_11321 = ({ double t7272 = Jmax(num(element(Y_11212, k_11319)), num(py2_11312)); (t7272 + (num(len2_11313) * (0.05 + (0.3 * num(h22_11320))))); }); double l_11322 = (num(len2_11313) * (0.16 + (0.26 * num(r_11317)))); double a3_11323 = (Jsign((o_11318 + 0.01)) * (0.25 + (0.5 * num(h22_11320)))); double b2_11324 = (0.8 + (1.5 * num(({ const Value t7273[] = {sd_11222, Value((1475.0 + q2_11316)), e_11315, Value(n3_11205)}; call(G.hash_228, undefined, t7273, uint32_t(4)); })))); Value x_11325 = add(px3_11311, Value(o_11318));
(void)({ const Value t7274 = c2_11214; ({ const Value t7275[] = {x_11325, Value(Y02_11321)}; invoke(t7274, NM(181), SITE(5034), t7275, uint32_t(2)); }); });
(void)({ const Value t7276 = c2_11214; ({ const Value t7277[] = {add(add(x_11325, Value(((a3_11323 * l_11322) * 0.45))), Value(b2_11324)), Value((Y02_11321 + (l_11322 * 0.4)))}; invoke(t7276, NM(180), SITE(5035), t7277, uint32_t(2)); }); });
(void)({ const Value t7278 = c2_11214; ({ const Value t7279[] = {add(add(x_11325, Value(((a3_11323 * l_11322) * 0.5))), Value((b2_11324 * 0.3))), Value((Y02_11321 + (l_11322 * 0.62)))}; invoke(t7278, NM(180), SITE(5036), t7279, uint32_t(2)); }); });
(void)({ const Value t7280 = c2_11214; ({ const Value t7281[] = {add(add(x_11325, Value(((a3_11323 * l_11322) * 0.95))), Value((b2_11324 * 0.6))), Value((Y02_11321 + l_11322))}; invoke(t7280, NM(180), SITE(5037), t7281, uint32_t(2)); }); });
(void)({ const Value t7282 = c2_11214; ({ const Value t7283[] = {Value((num(add(x_11325, Value(((a3_11323 * l_11322) * 0.42)))) - (b2_11324 * 0.5))), Value((Y02_11321 + (l_11322 * 0.72)))}; invoke(t7282, NM(180), SITE(5038), t7283, uint32_t(2)); }); });
(void)({ const Value t7284 = c2_11214; ({ const Value t7285[] = {Value((num(add(x_11325, Value(((a3_11323 * l_11322) * 0.2)))) - (b2_11324 * 0.4))), Value((Y02_11321 + (l_11322 * 0.35)))}; invoke(t7284, NM(180), SITE(5039), t7285, uint32_t(2)); }); });
(void)({ const Value t7286 = c2_11214; invoke(t7286, NM(179), SITE(5040), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t7288 = ({ const Value t7287[] = {f538(rockc_11230, mixc17_11216, L3_11217, air_11225), Value(0.8)}; call(css12_11215, undefined, t7287, uint32_t(2)); }); set(c2_11214, NM(25), t7288, SITE(5041)); t7288; });
(void)({ const Value t7289 = c2_11214; invoke(t7289, NM(176), SITE(5042), nullptr, uint32_t(0)); });
}
}
if (less(z_11206, Value(12000.0), 0)) {
{
Value w_11326 = ({ const Value t7290 = get(M7_11219, NM(651), SITE(5043)); truthy(t7290) ? t7290 : listed({Value(44.0), Value(66.0), Value(50.0)}); });
(void)({ Value t7292 = get(M7_11219, NM(276), SITE(5044)); f541(t7292, 150.0, 1500.0, f538((less(snow2_11228, Value(1500.0), 0) ? ({ const Value t7291[] = {w_11326, listed({Value(176.0), Value(188.0), Value(196.0)}), Value(0.2)}; call(mixc17_11216, undefined, t7291, uint32_t(3)); }) : w_11326), mixc17_11216, L3_11217, air_11225), 0.42, bot_11213, K_11204, c2_11214, N8_11209, i0_11208, sd_11222, n3_11205, Y_11212, SP_11211, css12_11215, g_11221, x02_11210); });
}
}
(void)({ const Value t7293 = c2_11214; invoke(t7293, NM(174), SITE(5045), nullptr, uint32_t(0)); });
(void)({ const Value t7294 = c2_11214; ({ const Value t7295[] = {f537(0.0, x02_11210, SP_11211), element(Y_11212, 0.0)}; invoke(t7294, NM(181), SITE(5046), t7295, uint32_t(2)); }); });
{ double i_11327 = 1.0;
for (; (i_11327 < N8_11209); (i_11327 = (i_11327 + 1.0))) {
(void)({ const Value t7297 = c2_11214; ({ const Value t7298[] = {f537(i_11327, x02_11210, SP_11211), element(Y_11212, i_11327)}; invoke(t7297, NM(180), SITE(5047), t7298, uint32_t(2)); }); });
} }
(void)({ const Value t7301 = ({ const Value t7299[] = {({ const Value t7300[] = {get(K_11204, NM(48), SITE(5048)), get(L3_11217, NM(352), SITE(5049)), Value(Jmin(0.9, num(add(air_11225, Value(0.08)))))}; call(mixc17_11216, undefined, t7300, uint32_t(3)); }), Value((0.5 + (0.2 * num(get(L3_11217, NM(218), SITE(5050))))))}; call(css12_11215, undefined, t7299, uint32_t(2)); }); set(c2_11214, NM(173), t7301, SITE(5051)); t7301; });
(void)({ const double t7302 = 0.8; set(c2_11214, NM(177), Value(t7302), SITE(5052)); t7302; });
(void)({ const Value t7303 = c2_11214; invoke(t7303, NM(178), SITE(5053), nullptr, uint32_t(0)); });
if (((rimG_11234 > 0.01) && less(get(R4_11220, NM(444), SITE(5054)), Value((cap4_11229 - 200.0)), 1))) {
{
Value q2_11328 = ({ const Value t7304 = c2_11214; ({ const Value t7305[] = {get(get(K_11204, NM(107), SITE(5055)), NM(7), SITE(5056)), Value(0.0), get(K_11204, NM(315), SITE(5057)), Value(0.0)}; invoke(t7304, NM(280), SITE(5058), t7305, uint32_t(4)); }); });
{ double i_11329 = 0.0;
for (; (i_11329 <= 6.0); (i_11329 = (i_11329 + 1.0))) {
{
double d2_11330 = (({ double t7310 = ({ Value t7308 = ({ const Value t7307[] = {get(get(K_11204, NM(107), SITE(5059)), NM(7), SITE(5060)), get(K_11204, NM(315), SITE(5061)), Value((i_11329 / 6.0))}; call(G.mix3_225, undefined, t7307, uint32_t(3)); }); (num(t7308) - num(get(K_11204, NM(650), SITE(5062)))); }); (t7310 / ({ Value t7309 = get(K_11204, NM(315), SITE(5063)); (num(t7309) - num(get(get(K_11204, NM(107), SITE(5064)), NM(7), SITE(5065)))); })); }) / 0.38);
(void)({ const Value t7311 = q2_11328; ({ const Value t7312[] = {Value((i_11329 / 6.0)), ({ const Value t7313[] = {({ const Value t7314[] = {fire4_11235, get(L3_11217, NM(246), SITE(5066)), Value(0.6)}; call(mixc17_11216, undefined, t7314, uint32_t(3)); }), Value((((2.0 * rimG_11234) * (1.0 - (0.4 * num(air_11225)))) * (0.12 + (0.88 * std::exp(((-d2_11330) * d2_11330))))))}; call(css12_11215, undefined, t7313, uint32_t(2)); })}; invoke(t7311, NM(43), SITE(5067), t7312, uint32_t(2)); }); });
}
} }
(void)({ const Value t7315 = q2_11328; set(c2_11214, NM(173), t7315, SITE(5068)); t7315; });
(void)({ const double t7316 = 1.2; set(c2_11214, NM(177), Value(t7316), SITE(5069)); t7316; });
(void)({ const Value t7317 = c2_11214; invoke(t7317, NM(178), SITE(5070), nullptr, uint32_t(0)); });
}
}
{
double y02_11331 = Jmin(num(bot_11213), ({ double t7318 = f536(Value((num(get(M7_11219, NM(276), SITE(5071))) - 300.0)), K_11204, g_11221); Jmax(t7318, (num(get(K_11204, NM(642), SITE(5072))) - 14.0)); })); double y12_11332 = Jmax((y02_11331 + 10.0), num(add(get(K_11204, NM(642), SITE(5073)), Value(6.0)))); Value q2_11333 = ({ const Value t7319 = c2_11214; ({ const Value t7320[] = {Value(0.0), Value(y02_11331), Value(0.0), Value(y12_11332)}; invoke(t7319, NM(280), SITE(5074), t7320, uint32_t(4)); }); }); double a3_11334 = ({ Value t7323 = ({ const Value t7321[] = {Value(({ double t7322 = (0.1 + (0.5 * num(air_11225))); (t7322 + (0.4 * num(get(get(K_11204, NM(145), SITE(5075)), NM(382), SITE(5076))))); }))}; call(G.clamp4_224, undefined, t7321, uint32_t(1)); }); (num(t7323) * (less(z_11206, Value(3000.0), 1) ? 1.0 : 0.6)); });
(void)({ const Value t7324 = q2_11333; ({ const Value t7325[] = {Value(0.0), ({ const Value t7326[] = {get(L3_11217, NM(352), SITE(5077)), Value(0.0)}; call(css12_11215, undefined, t7326, uint32_t(2)); })}; invoke(t7324, NM(43), SITE(5078), t7325, uint32_t(2)); }); });
(void)({ const Value t7327 = q2_11333; ({ const Value t7328[] = {Value(1.0), ({ const Value t7329[] = {get(L3_11217, NM(352), SITE(5079)), Value(a3_11334)}; call(css12_11215, undefined, t7329, uint32_t(2)); })}; invoke(t7327, NM(43), SITE(5080), t7328, uint32_t(2)); }); });
(void)f539(c2_11214, Y_11212, N8_11209, bot_11213, x02_11210, SP_11211);
(void)({ const Value t7330 = q2_11333; set(c2_11214, NM(25), t7330, SITE(5081)); t7330; });
(void)({ const Value t7331 = c2_11214; invoke(t7331, NM(176), SITE(5082), nullptr, uint32_t(0)); });
}
double day17_11247 = std::floor(num(({ Value t7332 = get(world_11218, NM(366), SITE(5083)); add(t7332, Value((num(get(get(K_11204, NM(146), SITE(5084)), NM(147), SITE(5085))) / 24.0))); }))); bool calm2_11248 = (({ Value t7334 = ({ const Value t7333[] = {sd_11222, Value(1520.0), Value(day17_11247)}; call(G.hash_228, undefined, t7333, uint32_t(3)); }); less(t7334, Value((less(snow2_11228, Value(1500.0), 0) ? 0.5 : 0.28)), 0); }) && less(get(get(K_11204, NM(145), SITE(5086)), NM(201), SITE(5087)), Value(0.55), 0));
if (((calm2_11248 && less(get(get(K_11204, NM(145), SITE(5088)), NM(40), SITE(5089)), Value(1500.0), 1)) && less(z_11206, Value(20000.0), 0))) {
{
double l_11335 = f536(Value(1180.0), K_11204, g_11221); Value f3_11336 = ({ const Value t7335[] = {get(get(K_11204, NM(145), SITE(5090)), NM(40), SITE(5091)), Value(1500.0), Value(1720.0)}; call(G.ease_227, undefined, t7335, uint32_t(3)); });
if (less(Value(l_11335), bot_11213, 0)) {
{
(void)({ const Value t7336 = c2_11214; invoke(t7336, NM(174), SITE(5092), nullptr, uint32_t(0)); });
(void)({ const Value t7337 = c2_11214; ({ const Value t7338[] = {f537(0.0, x02_11210, SP_11211), bot_11213}; invoke(t7337, NM(181), SITE(5093), t7338, uint32_t(2)); }); });
{ double i_11337 = 0.0;
for (; (i_11337 < N8_11209); (i_11337 = (i_11337 + 1.0))) {
{
double j_11338 = (i0_11208 + i_11337);
(void)({ const Value t7340 = c2_11214; ({ const Value t7341[] = {f537(i_11337, x02_11210, SP_11211), Value(({ double t7344 = (l_11335 - (1.6 * num(({ const Value t7342[] = {sd_11222, Value((1530.0 + n3_11205)), Value((j_11338 / 3.7))}; call(G.noise_229, undefined, t7342, uint32_t(3)); })))); (t7344 - (2.4 * num(({ const Value t7343[] = {sd_11222, Value((1534.0 + n3_11205)), Value((j_11338 / 13.0))}; call(G.noise_229, undefined, t7343, uint32_t(3)); })))); }))}; invoke(t7340, NM(180), SITE(5094), t7341, uint32_t(2)); }); });
}
} }
(void)({ const Value t7345 = c2_11214; ({ const Value t7346[] = {f537((N8_11209 - 1.0), x02_11210, SP_11211), bot_11213}; invoke(t7345, NM(180), SITE(5095), t7346, uint32_t(2)); }); });
(void)({ const Value t7347 = c2_11214; invoke(t7347, NM(179), SITE(5096), nullptr, uint32_t(0)); });
(void)({ const Value t7351 = ({ const Value t7348[] = {({ const Value t7349[] = {get(L3_11217, NM(352), SITE(5097)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value(({ double t7350 = (0.18 + (0.5 * num(get(L3_11217, NM(278), SITE(5098))))); (t7350 + (0.1 * num(get(L3_11217, NM(340), SITE(5099))))); }))}; call(mixc17_11216, undefined, t7349, uint32_t(3)); }), Value((0.8 * num(f3_11336)))}; call(css12_11215, undefined, t7348, uint32_t(2)); }); set(c2_11214, NM(25), t7351, SITE(5100)); t7351; });
(void)({ const Value t7352 = c2_11214; invoke(t7352, NM(176), SITE(5101), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(get(L3_11217, NM(367), SITE(5102)), Value(1.0), 0) && less(z_11206, Value(12000.0), 0))) {
{
{ double e_11339 = a2_11245;
for (; (e_11339 <= b_11246); (e_11339 = (e_11339 + 1.0))) {
if (less(({ const Value t7354[] = {sd_11222, Value((1540.0 + n3_11205)), Value(e_11339)}; call(G.hash_228, undefined, t7354, uint32_t(3)); }), Value(0.5), 0)) {
{
double j_11340 = (std::floor(({ double t7358 = ({ double t7356 = (num(({ const Value t7355[] = {sd_11222, Value((1541.0 + n3_11205)), Value(e_11339)}; call(G.hash_228, undefined, t7355, uint32_t(3)); })) * num(G17_11244)); (t7356 / num(get(row7_11207, NM(252), SITE(5103)))); }); (t7358 + ({ double t7357 = (e_11339 * num(G17_11244)); (t7357 / num(get(row7_11207, NM(252), SITE(5104)))); })); })) - i0_11208);
if (((j_11340 < 1.0) || (j_11340 > (N8_11209 - 2.0)))) {
continue;
}
Value q2_11341 = ({ Value t7360 = add(element(Y_11212, j_11340), Value(4.0)); add(t7360, Value((9.0 * num(({ const Value t7359[] = {sd_11222, Value((1542.0 + n3_11205)), Value(e_11339)}; call(G.hash_228, undefined, t7359, uint32_t(3)); }))))); });
if (less(q2_11341, add(get(K_11204, NM(642), SITE(5105)), Value(20.0)), 1)) {
continue;
}
(void)({ const Value t7365 = ({ const Value t7361[] = {get(K_11204, NM(652), SITE(5106)), Value((0.8 * num(({ const Value t7362 = L3_11217; ({ const Value t7363[] = {({ const Value t7364[] = {sd_11222, Value((1545.0 + n3_11205)), Value(e_11339)}; call(G.hash_228, undefined, t7364, uint32_t(3)); }), Value(0.0), Value((-5.0)), Value(1.0)}; invoke(t7362, NM(126), SITE(5107), t7363, uint32_t(4)); }); }))))}; call(css12_11215, undefined, t7361, uint32_t(2)); }); set(c2_11214, NM(25), t7365, SITE(5108)); t7365; });
(void)({ const Value t7366 = c2_11214; ({ const Value t7367[] = {f537(j_11340, x02_11210, SP_11211), q2_11341, Value(1.3), Value(1.3)}; invoke(t7366, NM(44), SITE(5109), t7367, uint32_t(4)); }); });
if ((less(snow2_11228, Value(1500.0), 0) && less(({ const Value t7368[] = {sd_11222, Value(1543.0), Value(e_11339), Value(n3_11205)}; call(G.hash_228, undefined, t7368, uint32_t(4)); }), Value(0.5), 0))) {
{
double u_11342 = Jmod(num(({ double t7370 = (num(get(K_11204, NM(148), SITE(5110))) * 0.012); add(Value(t7370), ({ const Value t7369[] = {sd_11222, Value(1544.0), Value(e_11339)}; call(G.hash_228, undefined, t7369, uint32_t(3)); })); })), 1.0); double v_11343 = ((u_11342 < 0.5) ? (u_11342 * 2.0) : (2.0 - (u_11342 * 2.0)));
(void)({ const Value t7372 = ({ const Value t7371[] = {listed({Value(226.0), Value(236.0), Value(250.0)}), Value((0.9 * num(get(L3_11217, NM(341), SITE(5111)))))}; call(css12_11215, undefined, t7371, uint32_t(2)); }); set(c2_11214, NM(25), t7372, SITE(5112)); t7372; });
(void)({ const Value t7373 = c2_11214; ({ const Value t7374[] = {add(add(f537(j_11340, x02_11210, SP_11211), Value(12.0)), Value((16.0 * v_11343))), Value((num(add(q2_11341, Value(8.0))) - (9.0 * v_11343))), Value(1.8), Value(1.3)}; invoke(t7373, NM(44), SITE(5113), t7374, uint32_t(4)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// at15 25935
double f542(double k_11293, Value K_11204, Value row7_11207, double i0_11208, double j_11284, double side7_11240, double g_11221) { 
return ({ Value t7438 = get(K_11204, NM(642), SITE(5135)); (num(t7438) - (({ Value t7437 = ({ const Value t7435 = row7_11207; ({ const Value t7436[] = {Value(((i0_11208 + j_11284) + (side7_11240 * k_11293)))}; invoke(t7435, NM(53), SITE(5136), t7436, uint32_t(1)); }); }); (num(t7437) - num(get(K_11204, NM(643), SITE(5137)))); }) * g_11221)); });
}
// book 27033
Value w618(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value it_11582 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8384 = (num(x_11580) - 0.02); f579(Value(t8384), Value((num(y_11581) - 0.04)), 0.14, 0.18, it_11582, undefined, area5_11575); });
}
// empty 31189
Value f806(double light5_12833, Value heap5_12794, Value c2_12752, Value G17_12765, Value css12_12753, Value I2_12768, Value T5_12746, Value n3_12758) { if (missing(light5_12833)) light5_12833 = 1.0; 
return ({ const Value t13029 = heap5_12794; ({ const Value t13030[] = {Value(function(w807, "", 2, {c2_12752, G17_12765, Value(light5_12833), css12_12753, I2_12768, T5_12746, n3_12758}, 2))}; invoke(t13029, NM(21), SITE(8427), t13030, uint32_t(1)); }); });
}
// function 31812
Value w823(const Call& c) { (void)c;   const Value d_12948 = c.fn->held_()[0];  const Value t13233 = listOf(c[0]); Value V4_12949 = element(t13233, 0.0); Value x_12950 = element(t13233, 1.0); Value y_12951 = element(t13233, 2.0); 
return listed({({ const Value t13234 = V4_12949; ({ const Value t13235[] = {x_12950}; invoke(t13234, NM(108), SITE(8594), t13235, uint32_t(1)); }); }), ({ const Value t13236 = V4_12949; ({ const Value t13237[] = {add(y_12951, d_12948)}; invoke(t13236, NM(256), SITE(8595), t13237, uint32_t(1)); }); })});
}
// oldPump 31912
Value w836(const Call& c) { (void)c;     Value K_13018 = c[0]; Value B13_13019 = c[1]; Value T5_13020 = c[2]; Value x_13021 = c[3]; const Value t13309 = listOf(c[4]); Value body3_13022 = element(t13309, 0.0); Value stripe_13023 = element(t13309, 1.0); Value n3_13024 = c[5]; 
Value P15_13025 = get(T5_13020, NM(663), SITE(8632));
(void)({ const Value t13310 = B13_13019; ({ const Value t13311[] = {listed({listed({Value((num(x_13021) - 0.36)), Value(0.14)}), listed({Value((num(x_13021) - 0.36)), Value(1.45)}), listed({Value((num(x_13021) - 0.22)), Value(1.66)}), listed({add(x_13021, Value(0.22)), Value(1.66)}), listed({add(x_13021, Value(0.36)), Value(1.45)}), listed({add(x_13021, Value(0.36)), Value(0.14)})}), ({ const Value t13312[] = {body3_13022}; call(P15_13025, undefined, t13312, uint32_t(1)); })}; invoke(t13310, NM(293), SITE(8633), t13311, uint32_t(2)); }); });
(void)({ const Value t13313 = B13_13019; ({ const Value t13314[] = {Value((num(x_13021) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t13315[] = {stripe_13023}; call(P15_13025, undefined, t13315, uint32_t(1)); }), Value(false)}; invoke(t13313, NM(229), SITE(8634), t13314, uint32_t(6)); }); });
(void)({ const Value t13316 = B13_13019; ({ const Value t13317[] = {x_13021, Value(1.28), Value(0.2), ({ const Value t13318[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_13025, undefined, t13318, uint32_t(1)); })}; invoke(t13316, NM(246), SITE(8635), t13317, uint32_t(4)); }); });
(void)({ const Value t13319 = B13_13019; ({ const Value t13320[] = {listed({listed({listed({x_13021, Value(1.28)}), listed({add(x_13021, Value((0.1 * std::cos(((num(n3_13024) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t13319, NM(261), SITE(8636), t13320, uint32_t(4)); }); });
(void)({ const Value t13321 = B13_13019; ({ const Value t13322[] = {x_13021, Value(1.86), Value(0.22), ({ const Value t13323 = K_13018; ({ const Value t13324[] = {({ const Value t13325 = K_13018; ({ const Value t13326[] = {({ const Value t13327[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_13025, undefined, t13327, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K_13018, NM(186), SITE(8637)), NM(218), SITE(8638)))))}; invoke(t13325, NM(249), SITE(8639), t13326, uint32_t(3)); }); })}; invoke(t13323, NM(248), SITE(8640), t13324, uint32_t(1)); }); })}; invoke(t13321, NM(246), SITE(8641), t13322, uint32_t(4)); }); });
return undefined;
}
// price 32178
Value f877(Value K_13250, Value i_13251, Value B13_13252, Value T5_13253, Value x_13254) { 
(void)({ const Value t13787 = B13_13252; ({ const Value t13788[] = {Value((num(x_13254) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13789 = T5_13253; ({ const Value t13790[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13789, NM(663), SITE(8955), t13790, uint32_t(1)); }); })}; invoke(t13787, NM(229), SITE(8956), t13788, uint32_t(5)); }); });
(void)({ const Value t13791 = B13_13252; ({ const Value t13792[] = {add(x_13254, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t13793 = T5_13253; ({ const Value t13794[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t13793, NM(663), SITE(8957), t13794, uint32_t(1)); }); })}; invoke(t13791, NM(229), SITE(8958), t13792, uint32_t(5)); }); });
(void)({ const Value t13795 = B13_13252; ({ const Value t13796[] = {Value((num(x_13254) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t13797 = T5_13253; ({ const Value t13798[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t13797, NM(663), SITE(8959), t13798, uint32_t(1)); }); })}; invoke(t13795, NM(229), SITE(8960), t13796, uint32_t(5)); }); });
(void)({ const Value t13799 = B13_13252; ({ const Value t13800[] = {Value((num(x_13254) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t13801 = K_13250; ({ const Value t13802[] = {({ const Value t13803 = T5_13253; ({ const Value t13804[] = {get(T5_13253, NM(892), SITE(8961))}; invoke(t13803, NM(663), SITE(8962), t13804, uint32_t(1)); }); })}; invoke(t13801, NM(248), SITE(8963), t13802, uint32_t(1)); }); }), Value(false)}; invoke(t13799, NM(229), SITE(8964), t13800, uint32_t(6)); }); });
bool m3_13255 = equal(get(get(K_13250, NM(146), SITE(8965)), NM(890), SITE(8966)), TX(699)); Value l_13256 = listed({get(i_13251, NM(496), SITE(8967)), add(get(i_13251, NM(496), SITE(8968)), Value(0.09)), Value((num(get(i_13251, NM(496), SITE(8969))) - 0.08))});
(void)({ const Value t13805 = l_13256; ({ const Value t13806[] = {Value(function(w878, "", 2, {B13_13252, K_13250, i_13251, Value(m3_13255), x_13254}, 2))}; invoke(t13805, NM(21), SITE(8970), t13806, uint32_t(1)); }); });
return undefined;
}
Value w877(const Call& c) { (void)c;  return Value(f877(c[0], c[1], c[2], c[3], c[4])); }
// function 33690
Value w1011(const Call& c) { (void)c;   const Value S37_13720 = c.fn->held_()[0];  Value b_13723 = c[0]; Value i_13724 = c[1]; 
return ({ const Value t15546 = b_13723; ({ const Value t15547[] = {({ Value t15548 = add(get(S37_13720, NM(7), SITE(10005)), Value(0.8)); add(t15548, Value((num(i_13724) * 0.7))); }), get(S37_13720, NM(133), SITE(10006))}; invoke(t15546, NM(945), SITE(10007), t15547, uint32_t(2)); }); });
}
// h4 33845
Value f1033(Value S37_13763) { 
return ({ const Value t15856 = S37_13763; ({ const Value t15857[] = {listed({TX(921)}), listed({TX(1065), TX(664)}), listed({TX(1066)}), listed({TX(1067)}), listed({TX(921), TX(1068)})}; invoke(t15856, NM(946), SITE(10227), t15857, uint32_t(5)); }); });
}
// function 34000
Value w1061(const Call& c) { (void)c;   const Value s2_13825 = c.fn->held_()[0]; const Value S37_13820 = c.fn->held_()[1];  Value a2_13826 = c[0]; 
return (equal(a2_13826, s2_13825) ? ({ const Value t16186 = a2_13826; ({ const Value t16187[] = {TX(781), Value(8.0), made(SHAPE(118), {TX(1050)})}; invoke(t16186, NM(949), SITE(10466), t16187, uint32_t(3)); }); }) : ({ const Value t16188 = a2_13826; ({ const Value t16189[] = {({ const Value t16190 = S37_13820; ({ const Value t16191[] = {TX(1030), TX(1029), TX(776), TX(983)}; invoke(t16190, NM(946), SITE(10467), t16191, uint32_t(4)); }); }), Value(8.0)}; invoke(t16188, NM(949), SITE(10468), t16189, uint32_t(2)); }); }));
}
// function 34105
static Sleeper g1080(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13864 = c[0]; 
Value o_13865 = ({ const Value t16391 = S37_13864; ({ const Value t16392[] = {({ Obj* t16393 = object(3); copyInto(t16393, ({ const Value t16394 = S37_13864; ({ const Value t16395[] = {TX(39)}; invoke(t16394, NM(936), SITE(10617), t16395, uint32_t(1)); }); })); t16393->put(NM(98), Value(6.0)); t16393->put(NM(99), TX(75)); Value{t16393}; }), TX(12)}; invoke(t16391, NM(947), SITE(10618), t16392, uint32_t(2)); }); });
(void)({ const Value t16396 = TX(990); set(o_13865, NM(57), t16396, SITE(10619)); t16396; });
Value l_13866 = Value(array());
{ double i_13867 = 0.0;
for (; (i_13867 < 9.0); (i_13867 = (i_13867 + 1.0))) {
(void)({ const Value t16398 = l_13866; ({ const Value t16399[] = {({ const Value t16400 = S37_13864; ({ const Value t16401[] = {TX(1086), null, made(SHAPE(234), {({ Value t16402 = add(get(o_13865, NM(7), SITE(10620)), Value(1.0)); add(t16402, Value((i_13867 * 0.42))); }), ({ double t16405 = (num(get(S37_13864, NM(133), SITE(10621))) - 0.1); add(Value(t16405), ({ const Value t16403 = S37_13864; ({ const Value t16404[] = {Value((-0.2)), Value(0.2)}; invoke(t16403, NM(140), SITE(10622), t16404, uint32_t(2)); }); })); }), TX(84), ({ const Value t16406 = S37_13864; ({ const Value t16407[] = {Value(0.9), Value(1.1)}; invoke(t16406, NM(140), SITE(10623), t16407, uint32_t(2)); }); })})}; invoke(t16400, NM(948), SITE(10624), t16401, uint32_t(3)); }); })}; invoke(t16398, NM(2), SITE(10625), t16399, uint32_t(1)); }); });
} }
(void)({ const Value t16408 = S37_13864; ({ const Value t16409[] = {TX(1087), Value((-18.0)), element(l_13866, 5.0)}; invoke(t16408, NM(930), SITE(10626), t16409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16410 = S37_13864; ({ Arr* t16411 = array(2); t16411->push(({ const Value t16412 = o_13865; ({ const Value t16413[] = {Value((num(get(S37_13864, NM(7), SITE(10627))) - 3.0)), get(S37_13864, NM(133), SITE(10628)), made(SHAPE(207), {Value(0.8)})}; invoke(t16412, NM(945), SITE(10629), t16413, uint32_t(3)); }); })); spread(t16411, ({ const Value t16414 = l_13866; ({ const Value t16415[] = {Value(function(w1081, "", 2, {S37_13864}, 2))}; invoke(t16414, NM(16), SITE(10630), t16415, uint32_t(1)); }); })); const Value t16411r = invoke(t16410, NM(285), SITE(10631), t16411->a, uint32_t(t16411->n)); keep(t16411); t16411r; }); })});
(void)(co_await Each{({ const Value t16416 = S37_13864; ({ Arr* t16417 = array(2); t16417->push(({ const Value t16418 = o_13865; ({ const Value t16419[] = {TX(780), Value(5.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16418, NM(949), SITE(10632), t16419, uint32_t(3)); }); })); spread(t16417, ({ const Value t16420 = l_13866; ({ const Value t16421[] = {Value(function(w1082, "", 1, {S37_13864}, 2))}; invoke(t16420, NM(16), SITE(10633), t16421, uint32_t(1)); }); })); const Value t16417r = invoke(t16416, NM(285), SITE(10634), t16417->a, uint32_t(t16417->n)); keep(t16417); t16417r; }); })});
(void)(co_await Each{({ const Value t16422 = S37_13864; ({ Arr* t16423 = array(2); spread(t16423, ({ const Value t16424 = l_13866; ({ const Value t16425[] = {Value(function(w1084, "", 1, {S37_13864}, 2))}; invoke(t16424, NM(16), SITE(10635), t16425, uint32_t(1)); }); })); t16423->push(({ const Value t16426 = o_13865; ({ const Value t16427[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t16426, NM(951), SITE(10636), t16427, uint32_t(2)); }); })); const Value t16423r = invoke(t16422, NM(285), SITE(10637), t16423->a, uint32_t(t16423->n)); keep(t16423); t16423r; }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34536
static Sleeper g1153(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14016 = c[0]; 
const Value t17398 = listOf(({ const Value t17397[] = {S37_14016, Value(function(w1154, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1292, undefined, t17397, uint32_t(3)); })); Value w_14017 = element(t17398, 0.0); Value m3_14018 = element(t17398, 1.0);
(void)(co_await Each{({ const Value t17399 = S37_14016; ({ const Value t17400[] = {({ const Value t17401 = w_14017; ({ const Value t17402[] = {add(get(S37_14016, NM(7), SITE(11248)), Value(0.5)), get(S37_14016, NM(133), SITE(11249))}; invoke(t17401, NM(945), SITE(11250), t17402, uint32_t(2)); }); }), ({ const Value t17403 = m3_14018; ({ const Value t17404[] = {Value((num(get(S37_14016, NM(7), SITE(11251))) - 0.5)), get(S37_14016, NM(133), SITE(11252))}; invoke(t17403, NM(945), SITE(11253), t17404, uint32_t(2)); }); })}; invoke(t17399, NM(285), SITE(11254), t17400, uint32_t(2)); }); })});
(void)({ const double t17405 = (-1.0); set(w_14017, NM(139), Value(t17405), SITE(11255)); t17405; });
(void)({ const double t17406 = 1.0; set(m3_14018, NM(139), Value(t17406), SITE(11256)); t17406; });
(void)(co_await Each{({ const Value t17407 = m3_14018; ({ const Value t17408[] = {TX(1044), Value(2.0)}; invoke(t17407, NM(949), SITE(11257), t17408, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17409 = S37_14016; ({ const Value t17410[] = {({ const Value t17411 = m3_14018; ({ const Value t17412[] = {TX(1170), Value(5.0), made(SHAPE(118), {TX(1098)})}; invoke(t17411, NM(949), SITE(11258), t17412, uint32_t(3)); }); }), ({ const Value t17413 = w_14017; ({ const Value t17414[] = {TX(983), Value(5.0)}; invoke(t17413, NM(949), SITE(11259), t17414, uint32_t(2)); }); })}; invoke(t17409, NM(285), SITE(11260), t17410, uint32_t(2)); }); })});
if (truthy(({ const Value t17415 = S37_14016; ({ const Value t17416[] = {Value(0.8)}; invoke(t17415, NM(236), SITE(11261), t17416, uint32_t(1)); }); }))) {
{
(void)({ const Value t17417 = S37_14016; ({ const Value t17418[] = {TX(836), Value((-16.0)), w_14017}; invoke(t17417, NM(930), SITE(11262), t17418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17419 = S37_14016; ({ const Value t17420[] = {({ const Value t17421 = m3_14018; ({ const Value t17422[] = {TX(836), Value(2.0)}; invoke(t17421, NM(949), SITE(11263), t17422, uint32_t(2)); }); }), ({ const Value t17423 = w_14017; ({ const Value t17424[] = {TX(1006), Value(2.0)}; invoke(t17423, NM(949), SITE(11264), t17424, uint32_t(2)); }); })}; invoke(t17419, NM(285), SITE(11265), t17420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17425 = w_14017; ({ const Value t17426[] = {Value((num(get(S37_14016, NM(7), SITE(11266))) - 0.1)), get(S37_14016, NM(133), SITE(11267)), made(SHAPE(218), {Value(true)})}; invoke(t17425, NM(945), SITE(11268), t17426, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17427 = S37_14016; ({ const Value t17428[] = {({ const Value t17429 = m3_14018; ({ const Value t17430[] = {TX(1171), Value(4.0)}; invoke(t17429, NM(949), SITE(11269), t17430, uint32_t(2)); }); }), ({ const Value t17431 = w_14017; ({ const Value t17432[] = {TX(1171), Value(4.0)}; invoke(t17431, NM(949), SITE(11270), t17432, uint32_t(2)); }); })}; invoke(t17427, NM(285), SITE(11271), t17428, uint32_t(2)); }); })});
(void)({ const Value t17433 = S37_14016; ({ const Value t17434[] = {TX(1021), Value((-18.0)), m3_14018}; invoke(t17433, NM(930), SITE(11272), t17434, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17435 = S37_14016; ({ const Value t17436[] = {({ const Value t17437 = w_14017; ({ const Value t17438[] = {Value(1.0)}; invoke(t17437, NM(951), SITE(11273), t17438, uint32_t(1)); }); }), ({ const Value t17439 = m3_14018; ({ const Value t17440[] = {Value(1.0)}; invoke(t17439, NM(951), SITE(11274), t17440, uint32_t(1)); }); })}; invoke(t17435, NM(285), SITE(11275), t17436, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t17441 = w_14017; ({ const Value t17442[] = {TX(837), Value(2.4)}; invoke(t17441, NM(949), SITE(11276), t17442, uint32_t(2)); }); })});
(void)({ const Value t17443 = S37_14016; ({ const Value t17444[] = {({ const Value t17445 = w_14017; ({ const Value t17446[] = {Value(1.0), made(SHAPE(207), {Value(1.9)})}; invoke(t17445, NM(951), SITE(11277), t17446, uint32_t(2)); }); })}; invoke(t17443, NM(332), SITE(11278), t17444, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17447 = m3_14018; ({ const Value t17448[] = {TX(1170), Value(3.0)}; invoke(t17447, NM(949), SITE(11279), t17448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17449 = m3_14018; ({ const Value t17450[] = {TX(921), Value(0.1)}; invoke(t17449, NM(949), SITE(11280), t17450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17451 = m3_14018; ({ const Value t17452[] = {TX(1172), Value(4.0)}; invoke(t17451, NM(949), SITE(11281), t17452, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17453 = m3_14018; ({ const Value t17454[] = {TX(729), Value(2.0)}; invoke(t17453, NM(949), SITE(11282), t17454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17455 = m3_14018; ({ const Value t17456[] = {Value(12.0)}; invoke(t17455, NM(377), SITE(11283), t17456, uint32_t(1)); }); })});
(void)({ const Value t17457 = TX(737); set(m3_14018, NM(57), t17457, SITE(11284)); t17457; });
(void)(co_await Each{({ const Value t17458 = m3_14018; ({ const Value t17459[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(737)})}; invoke(t17458, NM(949), SITE(11285), t17459, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17460 = m3_14018; ({ const Value t17461[] = {Value((-1.0))}; invoke(t17460, NM(951), SITE(11286), t17461, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36029
static Sleeper g1325(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14424 = c[0]; 
Value l_14425 = listed({({ const Value t20478 = S37_14424; ({ const Value t20479[] = {TX(1000), TX(12)}; invoke(t20478, NM(947), SITE(13333), t20479, uint32_t(2)); }); }), ({ const Value t20480 = S37_14424; ({ const Value t20481[] = {TX(765), TX(12)}; invoke(t20480, NM(947), SITE(13334), t20481, uint32_t(2)); }); }), ({ const Value t20482 = S37_14424; ({ const Value t20483[] = {TX(1000), TX(12)}; invoke(t20482, NM(947), SITE(13335), t20483, uint32_t(2)); }); })});
(void)({ const Value t20484 = S37_14424; ({ const Value t20485[] = {TX(1272), Value((-24.0)), element(l_14425, 0.0)}; invoke(t20484, NM(930), SITE(13336), t20485, uint32_t(3)); }); });
{ double r_14427 = 0.0;
for (; (r_14427 < 5.0); (r_14427 = (r_14427 + 1.0))) {
{
Value at15_14428 = ({ Value t20489 = get(S37_14424, NM(7), SITE(13337)); add(t20489, ({ const Value t20487 = S37_14424; ({ const Value t20488[] = {Value((-2.5)), Value(2.5)}; invoke(t20487, NM(140), SITE(13338), t20488, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20490 = S37_14424; ({ Arr* t20491 = array(1); spread(t20491, ({ const Value t20492 = l_14425; ({ const Value t20493[] = {Value(function(w1326, "", 2, {at15_14428, S37_14424}, 2))}; invoke(t20492, NM(16), SITE(13339), t20493, uint32_t(1)); }); })); const Value t20491r = invoke(t20490, NM(285), SITE(13340), t20491->a, uint32_t(t20491->n)); keep(t20491); t20491r; }); })});
if (truthy(({ const Value t20494 = S37_14424; ({ const Value t20495[] = {Value(0.5)}; invoke(t20494, NM(236), SITE(13341), t20495, uint32_t(1)); }); }))) {
(void)({ const Value t20496 = S37_14424; ({ const Value t20497[] = {TX(1014), Value((-21.0)), element(l_14425, Jmod(r_14427, 3.0))}; invoke(t20496, NM(930), SITE(13342), t20497, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20498 = S37_14424; ({ const Value t20499[] = {({ const Value t20500 = element(l_14425, Jmod(r_14427, 3.0)); ({ const Value t20501[] = {TX(1006), Value(1.4)}; invoke(t20500, NM(949), SITE(13343), t20501, uint32_t(2)); }); }), ({ const Value t20502 = element(l_14425, Jmod((r_14427 + 1.0), 3.0)); ({ const Value t20503[] = {TX(776), Value(1.4)}; invoke(t20502, NM(949), SITE(13344), t20503, uint32_t(2)); }); })}; invoke(t20498, NM(285), SITE(13345), t20499, uint32_t(2)); }); })});
}
} }
Value m3_14426 = ({ const Value t20504 = S37_14424; ({ const Value t20505[] = {TX(943), TX(12)}; invoke(t20504, NM(947), SITE(13346), t20505, uint32_t(2)); }); });
(void)({ const Value t20506 = TX(1015); set(m3_14426, NM(138), t20506, SITE(13347)); t20506; });
(void)({ const Value t20507 = m3_14426; ({ const Value t20508[] = {TX(1108), Value((-24.0))}; invoke(t20507, NM(994), SITE(13348), t20508, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20509 = m3_14426; ({ const Value t20510[] = {Value((num(get(S37_14424, NM(7), SITE(13349))) - 4.0)), get(S37_14424, NM(133), SITE(13350))}; invoke(t20509, NM(945), SITE(13351), t20510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20511 = m3_14426; ({ const Value t20512[] = {TX(1015), Value(1.6)}; invoke(t20511, NM(949), SITE(13352), t20512, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20513 = S37_14424; ({ Arr* t20514 = array(2); t20514->push(({ const Value t20515 = m3_14426; ({ const Value t20516[] = {Value((-1.0))}; invoke(t20515, NM(951), SITE(13353), t20516, uint32_t(1)); }); })); spread(t20514, ({ const Value t20517 = l_14425; ({ const Value t20518[] = {Value(function(w1327, "", 1, {}, 2))}; invoke(t20517, NM(16), SITE(13354), t20518, uint32_t(1)); }); })); const Value t20514r = invoke(t20513, NM(285), SITE(13355), t20514->a, uint32_t(t20514->n)); keep(t20514); t20514r; }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36336
Value w1355(const Call& c) { (void)c;     Value a2_14520 = c[0]; 
return ({ const Value t21140 = a2_14520; ({ const Value t21141[] = {TX(965), Value(3.0)}; invoke(t21140, NM(949), SITE(13786), t21141, uint32_t(2)); }); });
}
// function 39958
Value w1531(const Call& c) { (void)c;   const Value K_15144 = c.fn->held_()[0];  Value a2_15148 = c[0]; 
return ({ const Value t24176 = K_15144; ({ const Value t24177[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_15148}; invoke(t24176, NM(248), SITE(15777), t24177, uint32_t(2)); }); });
}
// function 41436
Value w1556(const Call& c) { (void)c;   const Value C6_15230 = c.fn->held_()[0]; const Value c2_15221 = c.fn->held_()[1]; const Value q2_15227 = c.fn->held_()[2]; const Value o_15226 = c.fn->held_()[3];   
(void)({ const Value t24687 = get(C6_15230, NM(291), SITE(16282)); set(c2_15221, NM(173), t24687, SITE(16283)); t24687; });
(void)f1547((truthy(get(q2_15227, NM(359), SITE(16284))) ? 0.05 : 0.12), q2_15227, o_15226, c2_15221);
return undefined;
}
// function 42878
Value w1586(const Call& c) { (void)c;     Value q2_15590 = c[0]; 
return element(q2_15590, 0.0);
}
// function 46720
Value w1684(const Call& c) { (void)c;     Value w_16369 = c[0]; 
return f1655(get(w_16369, NM(22), SITE(17670)));
}
// family 49852
Value f1774(Value seed2_17397, Value r_17398, double i_17399, Value W9_17400) { Globals& G = *now_; 
Value key7_17401 = glue({seed2_17397, TX(119), get(r_17398, NM(1213), SITE(19318)), TX(119), Value(i_17399)});
Value l_17402 = ({ const Value t29518 = G.FAM_1612; ({ const Value t29519[] = {key7_17401}; invoke(t29518, NM(191), SITE(19319), t29519, uint32_t(1)); }); });
if (truthy(l_17402)) {
return l_17402;
}
if (less(get(G.FAM_1612, NM(192), SITE(19320)), Value(300.0), 1)) {
(void)({ const Value t29520 = G.FAM_1612; invoke(t29520, NM(193), SITE(19321), nullptr, uint32_t(0)); });
}
Box* n3_17403 = box(Value(0.0));

(void)(l_17402 = Value(array()));
bool cb_17406 = equal(get(r_17398, NM(56), SITE(19322)), TX(1644)); double R4_17407 = (cb_17406 ? (num(W9_17400) * 0.5) : (num(W9_17400) * 0.5));
if (cb_17406) {
{ double e_17412 = 0.0; double m3_17413 = (1.0 + double(i32(f1775(0.0, 2.4, seed2_17397, r_17398, i_17399, n3_17403)) | i32(0.0)));
for (; (e_17412 < m3_17413); (e_17412 = (e_17412 + 1.0))) {
{
double w_17414 = ({ double t29522 = f1775(4600.0, 8200.0, seed2_17397, r_17398, i_17399, n3_17403); (t29522 * (1.0 - (0.22 * e_17412))); });
(void)({ const Value t29523 = l_17402; ({ const Value t29524[] = {listed({TX(1650), Value(({ double t29526 = (num(W9_17400) * 0.1); (t29526 + (R4_17407 * ({ double t29525 = (0.55 + (0.38 * e_17412)); (t29525 + f1775((-0.06), 0.1, seed2_17397, r_17398, i_17399, n3_17403)); }))); })), Value(f1775((-3000.0), 4000.0, seed2_17397, r_17398, i_17399, n3_17403)), Value(w_17414), Value(({ double t29527 = f1775(0.62, 1.0, seed2_17397, r_17398, i_17399, n3_17403); (t29527 * (1.0 - (0.16 * e_17412))); })), Value(f1775(850.0, 1000.0, seed2_17397, r_17398, i_17399, n3_17403)), Value(0.9)})}; invoke(t29523, NM(2), SITE(19323), t29524, uint32_t(1)); }); });
}
} }
} else {
{ double e_17415 = 0.0; double m3_17416 = double(i32(f1775(0.0, 2.6, seed2_17397, r_17398, i_17399, n3_17403)) | i32(0.0));
for (; (e_17415 < m3_17416); (e_17415 = (e_17415 + 1.0))) {
(void)({ const Value t29529 = l_17402; ({ const Value t29530[] = {listed({TX(1653), Value(({ double t29531 = (((f1775(0.0, 1.0, seed2_17397, r_17398, i_17399, n3_17403) < 0.66) ? 1.0 : (-1.0)) * R4_17407); (t29531 * f1775(0.9, 2.1, seed2_17397, r_17398, i_17399, n3_17403)); })), Value(f1775((-2500.0), 4000.0, seed2_17397, r_17398, i_17399, n3_17403)), Value(f1776(1800.0, 4200.0, seed2_17397, r_17398, i_17399, n3_17403)), Value(f1775(0.36, 0.5, seed2_17397, r_17398, i_17399, n3_17403)), Value(f1775(980.0, 1080.0, seed2_17397, r_17398, i_17399, n3_17403)), Value(0.86)})}; invoke(t29529, NM(2), SITE(19324), t29530, uint32_t(1)); }); });
} }
}
{ double e_17417 = 0.0; double m3_17418 = Jround((cb_17406 ? f1775(5.0, 11.0, seed2_17397, r_17398, i_17399, n3_17403) : f1775(3.0, 7.0, seed2_17397, r_17398, i_17399, n3_17403)));
for (; (e_17417 < m3_17418); (e_17417 = (e_17417 + 1.0))) {
{
double side7_17419 = ((f1775(0.0, 1.0, seed2_17397, r_17398, i_17399, n3_17403) < 0.58) ? 1.0 : (-1.0)); double w_17420 = f1776((cb_17406 ? 900.0 : 480.0), (cb_17406 ? 5200.0 : 2600.0), seed2_17397, r_17398, i_17399, n3_17403);
(void)({ const Value t29533 = l_17402; ({ const Value t29534[] = {listed({TX(1654), Value(({ double t29535 = (cb_17406 ? (num(W9_17400) * 0.1) : 0.0); (t29535 + ((side7_17419 * R4_17407) * f1775((cb_17406 ? 0.5 : 0.8), (cb_17406 ? 1.9 : 3.0), seed2_17397, r_17398, i_17399, n3_17403))); })), Value(f1775((-5000.0), 5000.0, seed2_17397, r_17398, i_17399, n3_17403)), Value(w_17420), Value(f1775(0.26, 0.42, seed2_17397, r_17398, i_17399, n3_17403)), Value(f1775(980.0, 1150.0, seed2_17397, r_17398, i_17399, n3_17403)), Value(f1775(0.5, 0.85, seed2_17397, r_17398, i_17399, n3_17403))})}; invoke(t29533, NM(2), SITE(19325), t29534, uint32_t(1)); }); });
}
} }
(void)({ const Value t29536 = G.FAM_1612; ({ const Value t29537[] = {key7_17401, l_17402}; invoke(t29536, NM(194), SITE(19326), t29537, uint32_t(2)); }); });
return l_17402;
}
// function 54025
Value w1825(const Call& c) { (void)c;     const Value t30322 = listOf(c[0]); Value a2_17875 = element(t30322, 0.0); Value b_17876 = element(t30322, 1.0); 
return listed({Value((num(a2_17875) * 1.04)), Value((num(b_17876) * 1.04))});
}
// function 54480
Value w1859(const Call& c) { (void)c;   const double w_18046 = num(c.fn->held_()[0]); const Value c2_17950 = c.fn->held_()[1]; const Value PX_17954 = c.fn->held_()[2]; const Value z_17960 = c.fn->held_()[3]; const Value m3_17961 = c.fn->held_()[4]; const Value PY_17955 = c.fn->held_()[5]; const Value world_17956 = c.fn->held_()[6];  const Value t30861 = listOf(c[0]); Value x_18050 = element(t30861, 0.0); Value v_18051 = element(t30861, 1.0); Value e_18052 = c[1]; 
Value g_18053 = f1852(Value((num(x_18050) - ((w_18046 * num(e_18052)) / 4.0))), v_18051, PX_17954, z_17960, m3_17961, PY_17955, world_17956);
(void)({ const Value t30862 = c2_17950; const Value t30863 = element(t30862, (truthy(e_18052) ? TX(106) : TX(107))); ({ const Value t30864[] = {element(g_18053, 0.0), element(g_18053, 1.0)}; call(t30863, t30862, t30864, uint32_t(2)); }); });
return undefined;
}
// in1 55364
double f1966(Value q2_18705) { Globals& G = *now_; 
return (({ double t31764 = G.OURS_233; (t31764 + ({ double t31763 = G.LANE_232; (t31763 * (num(get(q2_18705, NM(140), SITE(20769))) - 0.5)); })); }) - 0.15);
}
// crossings 55464
Value f1987(Value K_18771, Value R4_18772, Value col_18773) { Globals& G = *now_; 
const Value t31829 = K_18771; needObject(t31829); Value c2_18774 = get(t31829, NM(154), SITE(20822)); Value PX_18775 = get(t31829, NM(311), SITE(20823)); Value PY_18776 = get(t31829, NM(312), SITE(20824)); Value world_18777 = get(t31829, NM(144), SITE(20825)); Value css12_18778 = get(t31829, NM(248), SITE(20826)); Value near13_18779 = get(t31829, NM(212), SITE(20827)); Value smear_18780 = get(t31829, NM(387), SITE(20828)); Value H6_18781 = get(world_18777, NM(40), SITE(20829));
for (Walk t31830(near13_18779); t31830.next();) { Value i_18787 = t31830.now();
{
if (((!equal(get(i_18787, NM(56), SITE(20830)), TX(219)) || ({ Value t31831 = get(i_18787, NM(77), SITE(20831)); less(t31831, Value((num(get(R4_18772, NM(142), SITE(20832))) - 14.0)), 0); })) || ({ Value t31832 = get(i_18787, NM(77), SITE(20833)); less(t31832, add(get(R4_18772, NM(143), SITE(20834)), Value(14.0)), 1); }))) {
continue;
}
Value q2_18788 = ({ const Value t31833 = world_18777; ({ const Value t31834[] = {get(i_18787, NM(77), SITE(20835))}; invoke(t31833, NM(141), SITE(20836), t31834, uint32_t(1)); }); }); Value a2_18789 = ({ const Value t31835[] = {q2_18788}; call(G.nearOf_242, undefined, t31835, uint32_t(1)); }); Value b_18790 = ({ const Value t31836[] = {q2_18788}; call(G.farOf_243, undefined, t31836, uint32_t(1)); }); double m3_18791 = ({ double t31839 = ({ double t31838 = G.OURS_233; (t31838 + ({ double t31837 = G.LANE_232; (t31837 * (num(get(q2_18788, NM(140), SITE(20837))) - 0.5)); })); }); (t31839 + (num(get(q2_18788, NM(1331), SITE(20838))) / 2.0)); });
(void)({ const Value t31840 = c2_18774; invoke(t31840, NM(174), SITE(20839), nullptr, uint32_t(0)); });
(void)({ double t31841 = (num(get(i_18787, NM(77), SITE(20840))) - 3.4); Value t31842 = add(get(i_18787, NM(77), SITE(20841)), Value(3.4)); double t31843 = (num(b_18790) - 0.1); f1988(Value(t31841), t31842, Value(t31843), add(b_18790, Value(5.0)), c2_18774, PX_18775, PY_18776, H6_18781); });
(void)({ const Value t31845 = ({ const Value t31844[] = {get(R4_18772, NM(1328), SITE(20842))}; call(css12_18778, undefined, t31844, uint32_t(1)); }); set(c2_18774, NM(25), t31845, SITE(20843)); t31845; });
(void)({ const Value t31846 = c2_18774; invoke(t31846, NM(176), SITE(20844), nullptr, uint32_t(0)); });
(void)({ const Value t31847 = c2_18774; invoke(t31847, NM(174), SITE(20845), nullptr, uint32_t(0)); });
{ Value z_18792 = add(a2_18789, Value(0.5));
for (; ({ Value t31849 = z_18792; less(t31849, Value((num(b_18790) - 0.4)), 0); }); (void)(z_18792 = add(z_18792, Value(1.0)))) {
{
(void)({ double t31852 = ({ double t31850 = (num(get(i_18787, NM(77), SITE(20846))) - 7.0); (t31850 - (num(smear_18780) * 0.2)); }); double t31853 = ({ double t31851 = (num(get(i_18787, NM(77), SITE(20847))) - 4.2); (t31851 + (num(smear_18780) * 0.2)); }); Value t31854 = z_18792; f1988(Value(t31852), Value(t31853), t31854, add(z_18792, Value(0.5)), c2_18774, PX_18775, PY_18776, H6_18781); });
(void)({ double t31857 = ({ Value t31855 = add(get(i_18787, NM(77), SITE(20848)), Value(4.2)); (num(t31855) - (num(smear_18780) * 0.2)); }); Value t31858 = ({ Value t31856 = add(get(i_18787, NM(77), SITE(20849)), Value(7.0)); add(t31856, Value((num(smear_18780) * 0.2))); }); Value t31859 = z_18792; f1988(Value(t31857), t31858, t31859, add(z_18792, Value(0.5)), c2_18774, PX_18775, PY_18776, H6_18781); });
}
} }
(void)({ double t31860 = (num(get(i_18787, NM(77), SITE(20850))) - 8.6); double t31861 = (num(get(i_18787, NM(77), SITE(20851))) - 8.1); f1988(Value(t31860), Value(t31861), add(a2_18789, Value(0.3)), Value((m3_18791 - 0.2)), c2_18774, PX_18775, PY_18776, H6_18781); });
(void)({ Value t31862 = add(get(i_18787, NM(77), SITE(20852)), Value(8.1)); Value t31863 = add(get(i_18787, NM(77), SITE(20853)), Value(8.6)); f1988(t31862, t31863, Value((m3_18791 + 0.2)), Value((num(b_18790) - 0.3)), c2_18774, PX_18775, PY_18776, H6_18781); });
(void)({ const Value t31865 = ({ const Value t31864[] = {col_18773, Value((0.8 / (1.0 + (num(smear_18780) * 0.3))))}; call(css12_18778, undefined, t31864, uint32_t(2)); }); set(c2_18774, NM(25), t31865, SITE(20854)); t31865; });
(void)({ const Value t31866 = c2_18774; invoke(t31866, NM(176), SITE(20855), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dazzle 56443
Value f2030(Value K_19377, double d_19378) { 
if ((std::fabs(d_19378) < 0.012)) {
return undefined;
}
const Value t32987 = K_19377; needObject(t32987); Value c2_19379 = get(t32987, NM(154), SITE(21315)); Value css12_19380 = get(t32987, NM(248), SITE(21316)); Value box10_19381 = get(t32987, NM(107), SITE(21317)); Value L3_19382 = get(t32987, NM(186), SITE(21318)); Value mixc17_19383 = get(t32987, NM(249), SITE(21319)); Value WHITE34_19384 = get(t32987, NM(1051), SITE(21320));
(void)({ const Value t32991 = ((d_19378 > 0.0) ? ({ const Value t32988[] = {({ const Value t32989[] = {get(L3_19382, NM(289), SITE(21321)), WHITE34_19384, Value(0.55)}; call(mixc17_19383, undefined, t32989, uint32_t(3)); }), Value(Jmin(0.42, (d_19378 * 0.55)))}; call(css12_19380, undefined, t32988, uint32_t(2)); }) : ({ const Value t32990[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_19378) * 0.62)))}; call(css12_19380, undefined, t32990, uint32_t(2)); })); set(c2_19379, NM(25), t32991, SITE(21322)); t32991; });
(void)({ const Value t32992 = c2_19379; ({ const Value t32993[] = {get(box10_19381, NM(7), SITE(21323)), get(box10_19381, NM(8), SITE(21324)), get(box10_19381, NM(4), SITE(21325)), get(box10_19381, NM(197), SITE(21326))}; invoke(t32992, NM(44), SITE(21327), t32993, uint32_t(4)); }); });
return undefined;
}
// at15 59777
Value f2191(Value X2_20916, Box* PX_19448, Value z_20902, Box* PY_19449, Value world_19414, Box* land2_19430, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { 
return listed({f2318(X2_20916, z_20902, carX_19443, s2_19435, f3_19433, dz_19425), Value((less(z_20902, Value(52.0), 0) ? f2319(({ const Value t37674 = world_19414; ({ const Value t37675[] = {X2_20916}; invoke(t37674, NM(40), SITE(24157), t37675, uint32_t(1)); }); }), z_20902, yh_19445, H0_19442, f3_19433, dz_19425) : (f2319(({ const Value t37676 = land2_19430->v; ({ const Value t37677[] = {X2_20916, z_20902}; invoke(t37676, NM(53), SITE(24158), t37677, uint32_t(2)); }); }), z_20902, yh_19445, H0_19442, f3_19433, dz_19425) + 1.0)))});
}
Value w2191(const Call& c) { (void)c; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20902 = c.fn->held_()[1]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19414 = c.fn->held_()[3]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2191(c[0], PX_19448, z_20902, PY_19449, world_19414, land2_19430, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442)); }
// function 57292
Value w2354(const Call& c) { (void)c;   const Value st4_19415 = c.fn->held_()[0]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19413 = c.fn->held_()[9]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19414 = c.fn->held_()[11]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_21909 = c.fn->held_()[79]; const Value mk_21910 = c.fn->held_()[80];  Value K_21913 = c[0]; 
return f2353(({ const Value t40029 = K_21913; truthy(t40029) ? t40029 : f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); }), paint4_21909, mk_21910);
}
// function 62785
Value w2468(const Call& c) { (void)c;     Value p_22513 = c[0]; 
return element(p_22513, 0.0);
}
// function 64561
Value w2496(const Call& c) { (void)c;   const Value x_22663 = c.fn->held_()[0];  const Value t41225 = listOf(c[0]); Value a2_22665 = element(t41225, 0.0); Value r_22666 = element(t41225, 1.0); 
return listed({Value((num(a2_22665) - num(x_22663))), r_22666});
}
// dim15 64571
Value f2499(Value v_22680, Value K_22668, Value L3_22675) { 
return ({ const Value t41250 = K_22668; ({ const Value t41251[] = {({ const Value t41252 = K_22668; ({ const Value t41253[] = {({ const Value t41254 = K_22668; ({ const Value t41255[] = {({ const Value t41256 = L3_22675; ({ const Value t41257[] = {v_22680}; invoke(t41256, NM(282), SITE(26457), t41257, uint32_t(1)); }); }), get(L3_22675, NM(78), SITE(26458)), Value(0.1)}; invoke(t41254, NM(249), SITE(26459), t41255, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_22675, NM(218), SITE(26460)))))}; invoke(t41252, NM(249), SITE(26461), t41253, uint32_t(3)); }); })}; invoke(t41250, NM(248), SITE(26462), t41251, uint32_t(1)); }); });
}
Value w2499(const Call& c) { (void)c; const Value K_22668 = c.fn->held_()[0]; const Value L3_22675 = c.fn->held_()[1]; return Value(f2499(c[0], K_22668, L3_22675)); }
// function 65032
Value w2519(const Call& c) { (void)c;   const Value K_22839 = c.fn->held_()[0]; const Value n3_22840 = c.fn->held_()[1]; const Value z_22841 = c.fn->held_()[2]; const Value i0_22842 = c.fn->held_()[3]; const Value N8_22843 = c.fn->held_()[4]; const Value x02_22844 = c.fn->held_()[5]; const Value SP_22846 = c.fn->held_()[6]; const Value Y_22847 = c.fn->held_()[7];   
return f2513(K_22839, n3_22840, z_22841, i0_22842, N8_22843, x02_22844, SP_22846, Y_22847);
}
// Y 66212
Value w2554(const Call& c) { (void)c;   const Value P15_23030 = c.fn->held_()[0];  Value q2_23069 = c[0]; 
return ({ const Value t42185 = P15_23030; ({ const Value t42186[] = {add(q2_23069, Value(0.26))}; invoke(t42185, NM(256), SITE(27007), t42186, uint32_t(1)); }); });
}
// function 66587
Value w2568(const Call& c) { (void)c;     Value R4_23172 = c[0]; 
return Value((truthy(get(R4_23172, NM(47), SITE(27095))) ? 1.0 : 0.0));
}
// leg3 72518
Value f2697(double e_24037, Value q2_24038, double roll4_24032, Value P15_24031, Value tint4_24034) { 
double a2_24039 = (((-roll4_24032) / 0.9) + e_24037); Value f3_24040 = listed({Value((0.05 + (0.17 * std::cos(a2_24039)))), Value((0.36 + (0.17 * std::sin(a2_24039))))}); Value h4_24041 = listed({Value((-0.2)), Value(0.98)}); double d_24042 = ({ double t44156 = ({ Value t44154 = element(f3_24040, 0.0); (num(t44154) - num(element(h4_24041, 0.0))); }); Jhypot(t44156, ({ Value t44155 = element(f3_24040, 1.0); (num(t44155) - num(element(h4_24041, 1.0))); })); }); double u_24043 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_24042 * d_24042) / 4.0)))) / d_24042); Value k_24044 = listed({Value(({ double t44159 = (num(({ Value t44157 = element(h4_24041, 0.0); add(t44157, element(f3_24040, 0.0)); })) / 2.0); (t44159 - (({ Value t44158 = element(f3_24040, 1.0); (num(t44158) - num(element(h4_24041, 1.0))); }) * u_24043)); })), Value(({ double t44162 = (num(({ Value t44160 = element(h4_24041, 1.0); add(t44160, element(f3_24040, 1.0)); })) / 2.0); (t44162 + (({ Value t44161 = element(f3_24040, 0.0); (num(t44161) - num(element(h4_24041, 0.0))); }) * u_24043)); }))});
(void)({ const Value t44163 = P15_24031; ({ const Value t44164[] = {listed({listed({h4_24041, k_24044, f3_24040})}), q2_24038, Value((0.13 * num(get(P15_24031, NM(250), SITE(28234)))))}; invoke(t44163, NM(261), SITE(28235), t44164, uint32_t(3)); }); });
(void)({ const Value t44165 = P15_24031; ({ const Value t44166[] = {listed({listed({listed({Value((num(element(f3_24040, 0.0)) - 0.06)), element(f3_24040, 1.0)}), listed({add(element(f3_24040, 0.0), Value(0.14)), element(f3_24040, 1.0)})})}), ({ const Value t44167[] = {TX(2015)}; call(tint4_24034, undefined, t44167, uint32_t(1)); }), Value((0.08 * num(get(P15_24031, NM(250), SITE(28236)))))}; invoke(t44165, NM(261), SITE(28237), t44166, uint32_t(3)); }); });
return undefined;
}
// r 76167
Value f2849(double n3_25189, Value sd_25130, Value q2_25183, Box* e_25184) { Globals& G = *now_; 
return ({ const Value t46530[] = {sd_25130, Value((1930.0 + n3_25189)), element(q2_25183, 3.0), e_25184->v}; call(G.hash_228, undefined, t46530, uint32_t(4)); });
}
// r 76183
Value f2851(double e_25222, Value sd_25207, Value n3_25191, Box* i_25211) { Globals& G = *now_; 
return ({ const Value t46573[] = {sd_25207, Value(((1960.0 + (num(n3_25191) * 10.0)) + e_25222)), i_25211->v}; call(G.hash_228, undefined, t46573, uint32_t(3)); });
}
// r 77707
Value f2872(double n3_25415, double id_25406) { Globals& G = *now_; 
return ({ const Value t47113[] = {Value(id_25406), Value(n3_25415), Value(91.0)}; call(G.hash_228, undefined, t47113, uint32_t(3)); });
}
// function 77866
Value w2882(const Call& c) { (void)c;   const double w_25498 = num(c.fn->held_()[0]);  Value y_25510 = c[0]; 
return listed({listed({Value(0.3), y_25510}), listed({Value((w_25498 - 0.3)), y_25510})});
}
// open11 78240
Value f2899(double X_25669, Value world_25657, Value sd_25660, Value K_25644, Value z_25645) { Globals& G = *now_; 
return ({ const Value t47700 = ({ const Value t47697 = ({ const Value t47694 = ({ const bool t47691 = (less(({ const Value t47686 = world_25657; ({ const Value t47687[] = {Value(X_25669), Value(function(w2900, "", 1, {}, 2))}; invoke(t47686, NM(317), SITE(30349), t47687, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t47688[] = {sd_25660, Value(2321.0), Value((X_25669 / 700.0))}; call(G.noise_229, undefined, t47688, uint32_t(3)); }), Value((-0.42)), 1)); !t47691 ? Value(t47691) : ({ const Value t47689 = K_25644; ({ const Value t47690[] = {Value(X_25669), Value(26.0)}; invoke(t47689, NM(320), SITE(30350), t47690, uint32_t(2)); }); }); }); !truthy(t47694) ? t47694 : Value(!truthy(({ const Value t47692 = get(K_25644, NM(212), SITE(30351)); ({ const Value t47693[] = {Value(function(w2901, "", 1, {Value(X_25669)}, 2))}; invoke(t47692, NM(55), SITE(30352), t47693, uint32_t(1)); }); }))); }); !truthy(t47697) ? t47697 : Value(less(({ const Value t47695 = get(K_25644, NM(78), SITE(30353)); ({ const Value t47696[] = {Value(X_25669), z_25645}; invoke(t47695, NM(388), SITE(30354), t47696, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t47700) ? t47700 : Value(less(({ const Value t47698 = get(K_25644, NM(78), SITE(30355)); ({ const Value t47699[] = {Value(X_25669), z_25645}; invoke(t47698, NM(321), SITE(30356), t47699, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// skyline3 78327
Value w2902(const Call& c) { Globals& G = *now_; (void)c;     Value K_25722 = c[0]; Value z_25723 = c[1]; Value i0_25724 = c[2]; Value N8_25725 = c[3]; Value x02_25726 = c[4]; Value dx_25727 = c[5]; Value SP_25728 = c[6]; Value Y_25729 = c[7]; 
const Value t47702 = K_25722; needObject(t47702); Value c2_25730 = get(t47702, NM(154), SITE(30360)); Value L3_25731 = get(t47702, NM(186), SITE(30361)); Value css12_25732 = get(t47702, NM(248), SITE(30362)); Value mixc17_25733 = get(t47702, NM(249), SITE(30363)); Value tone3_25734 = get(t47702, NM(299), SITE(30364)); Value sd_25735 = get(get(K_25722, NM(144), SITE(30365)), NM(131), SITE(30366)); double G17_25736 = (less(z_25723, Value(1500.0), 1) ? 46.0 : (less(z_25723, Value(600.0), 1) ? 44.0 : 40.0)); double m3_25737 = ({ Value t47703 = get(K_25722, NM(196), SITE(30367)); (num(t47703) / num(add(z_25723, get(K_25722, NM(300), SITE(30368))))); }); Value q0_25738 = ({ const Value t47704 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t47705[] = {Value(function(w2903, "", 1, {css12_25732, mixc17_25733, tone3_25734, z_25723, L3_25731}, 2))}; invoke(t47704, NM(16), SITE(30369), t47705, uint32_t(1)); }); }); Value ink_25739 = ({ const Value t47706[] = {get(K_25722, NM(48), SITE(30370)), Value((0.4 * (1.0 - num(({ const Value t47707 = K_25722; ({ const Value t47708[] = {z_25723}; invoke(t47707, NM(307), SITE(30371), t47708, uint32_t(1)); }); })))))}; call(css12_25732, undefined, t47706, uint32_t(2)); });
(void)({ const double t47709 = 0.7; set(c2_25730, NM(177), Value(t47709), SITE(30372)); t47709; });
{ Box* i_25741 = box(Value((std::floor(((num(i0_25724) * num(dx_25727)) / G17_25736)) - 1.0)));
for (bool t47710 = false;; t47710 = true) { if (t47710) { i_25741 = box(i_25741->v); (i_25741->v = Value((num(i_25741->v) + 1.0)));
 } if (!({ Value t47711 = i_25741->v; less(t47711, Value((std::ceil(((num(add(i0_25724, N8_25725)) * num(dx_25727)) / G17_25736)) + 1.0)), 2); })) break;
{
double X_25743 = (num(i_25741->v) * G17_25736); double on13_25744 = ({ Value t47716 = ({ const Value t47712 = get(K_25722, NM(144), SITE(30373)); ({ const Value t47713[] = {Value(X_25743), Value(function(w2905, "", 1, {}, 2))}; invoke(t47712, NM(317), SITE(30374), t47713, uint32_t(2)); }); }); (num(t47716) * (0.35 + (0.65 * num(({ const Value t47714[] = {({ const Value t47715[] = {sd_25735, add(Value(2341.0), z_25723), Value((X_25743 / 900.0))}; call(G.noise_229, undefined, t47715, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_227, undefined, t47714, uint32_t(3)); }))))); });
if (((on13_25744 < 0.12) || less(f2904(0.0, sd_25735, z_25723, i_25741), Value(0.82), 1))) {
continue;
}
double h4_25745 = (({ double t47718 = (16.0 + (40.0 * num(f2904(1.0, sd_25735, z_25723, i_25741)))); (t47718 + ({ double t47717 = (less(z_25723, Value(600.0), 1) ? 190.0 : 70.0); (t47717 * Jpow(num(f2904(2.0, sd_25735, z_25723, i_25741)), 4.0)); })); }) * on13_25744); double w_25746 = (16.0 + (18.0 * num(f2904(3.0, sd_25735, z_25723, i_25741)))); Value x_25747 = ({ const Value t47719 = K_25722; ({ const Value t47720[] = {Value(X_25743), z_25723}; invoke(t47719, NM(311), SITE(30375), t47720, uint32_t(2)); }); }); Value y_25748 = add(element(Y_25729, ({ const Value t47721[] = {Value(Jround(((num(x_25747) - num(x02_25726)) / num(SP_25728)))), Value(0.0), Value((num(N8_25725) - 1.0))}; call(G.clamp4_224, undefined, t47721, uint32_t(3)); })), Value(2.0));
if ((((less(x_25747, get(K_25722, NM(315), SITE(30376)), 1) || ({ Value t47722 = add(x_25747, Value((w_25746 * m3_25737))); less(t47722, get(get(K_25722, NM(107), SITE(30377)), NM(7), SITE(30378)), 0); })) || ((h4_25745 * m3_25737) < 2.0)) || (less(({ const Value t47723 = get(K_25722, NM(78), SITE(30379)); ({ const Value t47724[] = {Value(X_25743), z_25723}; invoke(t47723, NM(53), SITE(30380), t47724, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t47725 = get(K_25722, NM(144), SITE(30381)); ({ const Value t47726[] = {Value(X_25743)}; invoke(t47725, NM(40), SITE(30382), t47726, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t47727[] = {K_25722, glue({TX(1321), z_25723, TX(119), i_25741->v}), x_25747, y_25748, Value(m3_25737), listed({Value(((-3.0) / m3_25737)), Value((h4_25745 + (3.0 / m3_25737))), Value((w_25746 + (3.0 / m3_25737))), Value((3.0 / m3_25737))}), Value(function(w2906, "", 1, {q0_25738, y_25748, Value(h4_25745), Value(m3_25737), x_25747, Value(w_25746), ink_25739, sd_25735, Value(reinterpret_cast<uint64_t>(i_25741), 0), z_25723, L3_25731, css12_25732}, 2)), Value(function(w2907, "", 0, {}, 2))}; call(G.kept4_1871, undefined, t47727, uint32_t(8)); });
}
} }
return undefined;
}
// function 82907
Value w2991(const Call& c) { (void)c;   const double G17_26474 = num(c.fn->held_()[0]);  Value y_26500 = c[0]; 
return listed({listed({Value(0.25), y_26500}), listed({Value((G17_26474 - 0.25)), y_26500})});
}
// line8 91775
Value f3167(double h4_28097, double w_28098, Value col_28099, Value c2_28082, Value K_28077, double a2_28088, double z_28079, double G17_28091, double b_28089, Value Q5_28078, double H6_28080) { 
(void)({ const Value t52963 = c2_28082; invoke(t52963, NM(174), SITE(33367), nullptr, uint32_t(0)); });
(void)({ const Value t52964 = c2_28082; ({ const Value t52965[] = {({ const Value t52966 = K_28077; ({ const Value t52967[] = {Value(a2_28088), Value(z_28079)}; invoke(t52966, NM(311), SITE(33368), t52967, uint32_t(2)); }); }), f3166(a2_28088, h4_28097, K_28077, Q5_28078, H6_28080, z_28079)}; invoke(t52964, NM(181), SITE(33369), t52965, uint32_t(2)); }); });
{ double X_28100 = (std::ceil((a2_28088 / G17_28091)) * G17_28091);
for (; (X_28100 < b_28089); (void)(X_28100 = (X_28100 + G17_28091))) {
(void)({ const Value t52969 = c2_28082; ({ const Value t52970[] = {({ const Value t52971 = K_28077; ({ const Value t52972[] = {Value(X_28100), Value(z_28079)}; invoke(t52971, NM(311), SITE(33370), t52972, uint32_t(2)); }); }), f3166(X_28100, h4_28097, K_28077, Q5_28078, H6_28080, z_28079)}; invoke(t52969, NM(180), SITE(33371), t52970, uint32_t(2)); }); });
} }
(void)({ const Value t52973 = c2_28082; ({ const Value t52974[] = {({ const Value t52975 = K_28077; ({ const Value t52976[] = {Value(b_28089), Value(z_28079)}; invoke(t52975, NM(311), SITE(33372), t52976, uint32_t(2)); }); }), f3166(b_28089, h4_28097, K_28077, Q5_28078, H6_28080, z_28079)}; invoke(t52973, NM(180), SITE(33373), t52974, uint32_t(2)); }); });
(void)({ const Value t52977 = col_28099; set(c2_28082, NM(173), t52977, SITE(33374)); t52977; });
(void)({ const double t52978 = w_28098; set(c2_28082, NM(177), Value(t52978), SITE(33375)); t52978; });
(void)({ const Value t52979 = c2_28082; invoke(t52979, NM(178), SITE(33376), nullptr, uint32_t(0)); });
return undefined;
}
// function 92202
Value w3218(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1];   
return f3140(K_28245, Q5_28246, 46.3);
}
// function 93066
Value w3308(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28961 = c.fn->held_()[0]; const double u_28962 = num(c.fn->held_()[1]);  Value v_28964 = c[0]; Value i_28965 = c[1]; 
return ({ const Value t55246[] = {v_28964, element(q2_28961, i_28965), Value(u_28962)}; call(G.mix3_225, undefined, t55246, uint32_t(3)); });
}
// want 93073
bool f3309(Value p_28969, Value pass2_28930, Value K_28928, double Zc_28939, Value G17_28938) { 
return (equal(pass2_28930, TX(702)) ? (!f3304(p_28969, K_28928, Zc_28939, G17_28938) && less(element(p_28969, 1.0), Value(36.0), 1)) : (equal(pass2_28930, TX(704)) ? (f3304(p_28969, K_28928, Zc_28939, G17_28938) && less(element(p_28969, 1.0), Value(36.0), 1)) : less(element(p_28969, 1.0), Value(36.0), 2)));
}
// lockWalls 93928
Value f3368(Value K_29403) { Globals& G = *now_; 
for (Walk t55911(({ const Value t55912[] = {K_29403}; call(G.seen_3014, undefined, t55912, uint32_t(1)); })); t55911.next();) { Value q2_29404 = t55911.now();
{
Value S37_29405 = ({ const Value t55913[] = {get(K_29403, NM(144), SITE(35209)), q2_29404}; call(G.lockState_2850, undefined, t55913, uint32_t(2)); }); const Value t55914 = K_29403; needObject(t55914); Value c2_29406 = get(t55914, NM(154), SITE(35210)); Value f3_29407 = get(t55914, NM(196), SITE(35211)); Value dz_29408 = get(t55914, NM(300), SITE(35212)); Value PX_29409 = get(t55914, NM(311), SITE(35213)); Value PY_29410 = get(t55914, NM(312), SITE(35214)); Value world_29411 = get(t55914, NM(144), SITE(35215)); double m1_29412 = (num(f3_29407) / num(add(G.Z1_3001, dz_29408))); double m0_29413 = (num(f3_29407) / num(add(G.Z0_3000, dz_29408))); double a2_29415 = ({ Value t55915 = get(q2_29404, NM(120), SITE(35216)); Jmax(num(t55915), (num(get(K_29403, NM(142), SITE(35217))) - 14.0)); }); double b_29416 = ({ Value t55916 = get(q2_29404, NM(121), SITE(35218)); Jmin(num(t55916), num(add(get(K_29403, NM(143), SITE(35219)), Value(14.0)))); }); bool stone3_29417 = !equal(get(q2_29404, NM(56), SITE(35220)), TX(1464)); Value cold3_29418 = ({ const Value t55917[] = {Value(0.0)}; call(G.tone_3011, undefined, t55917, uint32_t(1)); });
if (!stone3_29417) {
(void)f3374(K_29403, q2_29404, a2_29415, b_29416);
} else {
(void)f3377(K_29403, q2_29404, a2_29415, b_29416);
}
{ double i_29420 = 0.0;
for (; ({ double t55919 = i_29420; less(Value(t55919), get(q2_29404, NM(1610), SITE(35221)), 0); }); (i_29420 = (i_29420 + 1.0))) {
{
Value x02_29421 = ({ Value t55920 = get(q2_29404, NM(1609), SITE(35222)); element(t55920, i_29420); }); Value x12_29422 = ({ Value t55921 = get(q2_29404, NM(1609), SITE(35223)); element(t55921, (i_29420 + 1.0)); });
if ((less(x12_29422, Value(a2_29415), 0) || less(x02_29421, Value(b_29416), 1))) {
continue;
}
Value p_29423 = ({ Value t55922 = get(S37_29405, NM(236), SITE(35224)); element(t55922, i_29420); }); Value T5_29424 = (truthy(get(q2_29404, NM(109), SITE(35225))) ? ({ const Value t55923[] = {p_29423}; call(G.tone_3011, undefined, t55923, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_29425 = Jround(({ double t55924 = (num(x12_29422) - num(x02_29421)); (t55924 / G.P12_3008); })); double W9_29426 = ((num(x12_29422) - num(x02_29421)) / n3_29425); Value u_29427 = ({ const Value t55925[] = {q2_29404, Value(i_29420)}; call(G.role_3012, undefined, t55925, uint32_t(2)); });
{ double j_29434 = 0.0;
for (; (j_29434 < n3_29425); (j_29434 = (j_29434 + 1.0))) {
{
Value X_29435 = add(x02_29421, Value(((j_29434 + 0.5) * W9_29426))); Value k_29436 = ({ const Value t55927[] = {q2_29404, Value(i_29420), Value(j_29434)}; call(G.panelAt_3023, undefined, t55927, uint32_t(3)); }); double sd_29437 = (equal(k_29436, TX(2210)) ? i_29420 : ({ double t55934 = Jmod(num(({ Value t55930 = ({ Value t55929 = ({ const Value t55928[] = {q2_29404}; call(G.sum2_3024, undefined, t55928, uint32_t(1)); }); add(t55929, Value((i_29420 * 5.0))); }); add(t55930, Value(j_29434)); })), 8.0); (t55934 + (!equal(k_29436, TX(2209)) ? 0.0 : (equal(({ Value t55932; t55932 = ({ const Value t55933 = get(q2_29404, NM(1608), SITE(35227)); if (t55933.none()) goto L55931; get(t55933, NM(56), SITE(35228)); }); L55931: t55932; }), TX(1834)) ? 8.0 : (less(get(q2_29404, NM(109), SITE(35226)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_29435, Value(7.0)), Value(a2_29415), 0) || ((num(X_29435) - 7.0) > b_29416))) {
continue;
}
Value x_29438 = ({ const Value t55935[] = {X_29435, G.Z1_3001}; call(PX_29409, undefined, t55935, uint32_t(2)); }); Value y_29439 = ({ const Value t55936[] = {f3369(X_29435, world_29411), G.Z1_3001}; call(PY_29410, undefined, t55936, uint32_t(2)); });
(void)({ const Value t55937[] = {K_29403, glue({TX(2211), k_29436, TX(529), Value(sd_29437)}), Value(12.02), Value(0.0), Value(G.H3_3002), x_29438, y_29439, Value(((m1_29412 * W9_29426) / 12.0)), Value(function(w3370, "", 1, {k_29436, Value(sd_29437)}, 2)), Value(0.3)}; call(G.lay_6725, undefined, t55937, uint32_t(10)); });
(void)f3371(K_29403, q2_29404, S37_29405, Value(i_29420), k_29436, X_29435, x_29438, y_29439, ((m1_29412 * W9_29426) / 12.0), p_29423, T5_29424);
}
} }
double l_29428 = Jmax(num(x02_29421), a2_29415); double r_29429 = Jmin(num(x12_29422), b_29416); double beat3_29430 = ((std::fabs(num(({ Value t55938 = get(S37_29405, NM(232), SITE(35230)); element(t55938, i_29420); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_29403, NM(148), SITE(35229))) * 7.0)))) : 0.0);
(void)({ const Value t55939 = c2_29406; invoke(t55939, NM(174), SITE(35231), nullptr, uint32_t(0)); });
(void)({ const Value t55940 = c2_29406; ({ const Value t55941[] = {({ const Value t55942[] = {Value(l_29428), G.Z1_3001}; call(PX_29409, undefined, t55942, uint32_t(2)); }), ({ const Value t55943[] = {({ Value t55944 = f3369(Value(l_29428), world_29411); add(t55944, Value(G.H3_3002)); }), G.Z1_3001}; call(PY_29410, undefined, t55943, uint32_t(2)); })}; invoke(t55940, NM(181), SITE(35232), t55941, uint32_t(2)); }); });
(void)({ const Value t55945 = c2_29406; ({ const Value t55946[] = {({ const Value t55947[] = {Value(r_29429), G.Z1_3001}; call(PX_29409, undefined, t55947, uint32_t(2)); }), ({ const Value t55948[] = {({ Value t55949 = f3369(Value(r_29429), world_29411); add(t55949, Value(G.H3_3002)); }), G.Z1_3001}; call(PY_29410, undefined, t55948, uint32_t(2)); })}; invoke(t55945, NM(180), SITE(35233), t55946, uint32_t(2)); }); });
(void)({ const Value t55950 = c2_29406; ({ const Value t55951[] = {({ const Value t55952[] = {Value(r_29429), G.Z1_3001}; call(PX_29409, undefined, t55952, uint32_t(2)); }), ({ const Value t55953[] = {f3369(Value(r_29429), world_29411), G.Z1_3001}; call(PY_29410, undefined, t55953, uint32_t(2)); })}; invoke(t55950, NM(180), SITE(35234), t55951, uint32_t(2)); }); });
(void)({ const Value t55954 = c2_29406; ({ const Value t55955[] = {({ const Value t55956[] = {Value(l_29428), G.Z1_3001}; call(PX_29409, undefined, t55956, uint32_t(2)); }), ({ const Value t55957[] = {f3369(Value(l_29428), world_29411), G.Z1_3001}; call(PY_29410, undefined, t55957, uint32_t(2)); })}; invoke(t55954, NM(180), SITE(35235), t55955, uint32_t(2)); }); });
(void)({ const Value t55958 = c2_29406; invoke(t55958, NM(179), SITE(35236), nullptr, uint32_t(0)); });
{ double j_29441 = 0.0;
for (; (j_29441 < n3_29425); (j_29441 = (j_29441 + 1.0))) {
if (equal(({ const Value t55960[] = {q2_29404, Value(i_29420), Value(j_29441)}; call(G.panelAt_3023, undefined, t55960, uint32_t(3)); }), TX(188))) {
for (Walk t55961(listed({Value((-5.1)), Value(0.5)})); t55961.next();) { Value e_29442 = t55961.now();
{
Value X_29443 = add(add(x02_29421, Value(((j_29441 + 0.5) * W9_29426))), e_29442);
if ((less(add(X_29443, Value(5.0)), Value(l_29428), 0) || less(X_29443, Value(r_29429), 1))) {
continue;
}
Value y_29444 = ({ const Value t55962[] = {add(f3369(X_29443, world_29411), Value(4.75)), G.Z1_3001}; call(PY_29410, undefined, t55962, uint32_t(2)); }); double h4_29445 = (3.0 * m1_29412);
(void)({ const Value t55963 = c2_29406; ({ const Value t55964[] = {({ const Value t55965[] = {X_29443, G.Z1_3001}; call(PX_29409, undefined, t55965, uint32_t(2)); }), y_29444}; invoke(t55963, NM(181), SITE(35237), t55964, uint32_t(2)); }); });
(void)({ const Value t55966 = c2_29406; ({ const Value t55967[] = {({ const Value t55968[] = {X_29443, G.Z1_3001}; call(PX_29409, undefined, t55968, uint32_t(2)); }), add(y_29444, Value(h4_29445))}; invoke(t55966, NM(180), SITE(35238), t55967, uint32_t(2)); }); });
(void)({ const Value t55969 = c2_29406; ({ const Value t55970[] = {({ const Value t55971[] = {add(X_29443, Value(4.6)), G.Z1_3001}; call(PX_29409, undefined, t55971, uint32_t(2)); }), add(y_29444, Value(h4_29445))}; invoke(t55969, NM(180), SITE(35239), t55970, uint32_t(2)); }); });
(void)({ const Value t55972 = c2_29406; ({ const Value t55973[] = {({ const Value t55974[] = {add(X_29443, Value(4.6)), G.Z1_3001}; call(PX_29409, undefined, t55974, uint32_t(2)); }), y_29444}; invoke(t55972, NM(180), SITE(35240), t55973, uint32_t(2)); }); });
(void)({ const Value t55975 = c2_29406; invoke(t55975, NM(179), SITE(35241), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t55978 = ({ const Value t55976 = K_29403; ({ const Value t55977[] = {T5_29424, Value(((0.06 + (0.2 * (1.0 - num(p_29423)))) + (0.08 * beat3_29430)))}; invoke(t55976, NM(248), SITE(35242), t55977, uint32_t(2)); }); }); set(c2_29406, NM(25), t55978, SITE(35243)); t55978; });
(void)({ const Value t55979 = c2_29406; ({ const Value t55980[] = {TX(230)}; invoke(t55979, NM(176), SITE(35244), t55980, uint32_t(1)); }); });
(void)({ const Value t55981 = c2_29406; invoke(t55981, NM(174), SITE(35245), nullptr, uint32_t(0)); });
(void)({ const Value t55982 = c2_29406; ({ const Value t55983[] = {({ const Value t55984[] = {Value(l_29428), G.Z0_3000}; call(PX_29409, undefined, t55984, uint32_t(2)); }), ({ const Value t55985[] = {({ Value t55986 = f3369(Value(l_29428), world_29411); add(t55986, Value(G.H3_3002)); }), G.Z0_3000}; call(PY_29410, undefined, t55985, uint32_t(2)); })}; invoke(t55982, NM(181), SITE(35246), t55983, uint32_t(2)); }); });
(void)({ const Value t55987 = c2_29406; ({ const Value t55988[] = {({ const Value t55989[] = {Value(r_29429), G.Z0_3000}; call(PX_29409, undefined, t55989, uint32_t(2)); }), ({ const Value t55990[] = {({ Value t55991 = f3369(Value(r_29429), world_29411); add(t55991, Value(G.H3_3002)); }), G.Z0_3000}; call(PY_29410, undefined, t55990, uint32_t(2)); })}; invoke(t55987, NM(180), SITE(35247), t55988, uint32_t(2)); }); });
(void)({ const Value t55992 = c2_29406; ({ const Value t55993[] = {({ const Value t55994[] = {Value(r_29429), G.Z1_3001}; call(PX_29409, undefined, t55994, uint32_t(2)); }), ({ const Value t55995[] = {({ Value t55996 = f3369(Value(r_29429), world_29411); add(t55996, Value(G.H3_3002)); }), G.Z1_3001}; call(PY_29410, undefined, t55995, uint32_t(2)); })}; invoke(t55992, NM(180), SITE(35248), t55993, uint32_t(2)); }); });
(void)({ const Value t55997 = c2_29406; ({ const Value t55998[] = {({ const Value t55999[] = {Value(l_29428), G.Z1_3001}; call(PX_29409, undefined, t55999, uint32_t(2)); }), ({ const Value t56000[] = {({ Value t56001 = f3369(Value(l_29428), world_29411); add(t56001, Value(G.H3_3002)); }), G.Z1_3001}; call(PY_29410, undefined, t56000, uint32_t(2)); })}; invoke(t55997, NM(180), SITE(35249), t55998, uint32_t(2)); }); });
(void)({ const Value t56002 = c2_29406; invoke(t56002, NM(179), SITE(35250), nullptr, uint32_t(0)); });
(void)({ const Value t56004 = ({ const Value t56003[] = {K_29403, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T5_29424}; call(G.lit5_3010, undefined, t56003, uint32_t(4)); }); set(c2_29406, NM(25), t56004, SITE(35251)); t56004; });
(void)({ const Value t56005 = c2_29406; invoke(t56005, NM(176), SITE(35252), nullptr, uint32_t(0)); });
double zl_29431 = 33.0; Value y02_29432 = ({ const Value t56006[] = {Value((num(({ Value t56007 = f3369(Value(l_29428), world_29411); add(t56007, Value(G.H3_3002)); })) - 0.06)), Value(zl_29431)}; call(PY_29410, undefined, t56006, uint32_t(2)); }); Value y12_29433 = ({ const Value t56008[] = {Value((num(({ Value t56009 = f3369(Value(r_29429), world_29411); add(t56009, Value(G.H3_3002)); })) - 0.06)), Value(zl_29431)}; call(PY_29410, undefined, t56008, uint32_t(2)); });
(void)({ const Value t56010 = c2_29406; invoke(t56010, NM(174), SITE(35253), nullptr, uint32_t(0)); });
{ double X_29446 = (std::ceil((l_29428 / 6.0)) * 6.0);
for (; (X_29446 < r_29429); (void)(X_29446 = (X_29446 + 6.0))) {
{
if ((({ double t56012 = (X_29446 - 1.9); less(Value(t56012), add(x02_29421, Value(1.0)), 0); }) || ({ double t56013 = (X_29446 + 1.9); (t56013 > (num(x12_29422) - 1.0)); }))) {
continue;
}
(void)({ const Value t56014 = c2_29406; ({ const Value t56015[] = {({ const Value t56016[] = {Value((X_29446 - 1.9)), Value(zl_29431)}; call(PX_29409, undefined, t56016, uint32_t(2)); }), ({ const Value t56017[] = {Value((num(({ Value t56018 = f3369(Value(X_29446), world_29411); add(t56018, Value(G.H3_3002)); })) - 0.06)), Value(zl_29431)}; call(PY_29410, undefined, t56017, uint32_t(2)); })}; invoke(t56014, NM(181), SITE(35254), t56015, uint32_t(2)); }); });
(void)({ const Value t56019 = c2_29406; ({ const Value t56020[] = {({ const Value t56021[] = {Value((X_29446 + 1.9)), Value(zl_29431)}; call(PX_29409, undefined, t56021, uint32_t(2)); }), ({ const Value t56022[] = {Value((num(({ Value t56023 = f3369(Value(X_29446), world_29411); add(t56023, Value(G.H3_3002)); })) - 0.06)), Value(zl_29431)}; call(PY_29410, undefined, t56022, uint32_t(2)); })}; invoke(t56019, NM(180), SITE(35255), t56020, uint32_t(2)); }); });
}
} }
(void)({ const Value t56028 = ({ const Value t56024 = K_29403; ({ const Value t56025[] = {({ const Value t56026 = K_29403; ({ const Value t56027[] = {T5_29424, G.WHITE20_3004, Value(0.45)}; invoke(t56026, NM(249), SITE(35256), t56027, uint32_t(3)); }); }), Value(0.95)}; invoke(t56024, NM(248), SITE(35257), t56025, uint32_t(2)); }); }); set(c2_29406, NM(173), t56028, SITE(35258)); t56028; });
(void)({ const double t56029 = Jmax(1.4, (0.14 * m0_29413)); set(c2_29406, NM(177), Value(t56029), SITE(35259)); t56029; });
(void)({ const Value t56030 = c2_29406; invoke(t56030, NM(178), SITE(35260), nullptr, uint32_t(0)); });
(void)({ const Value t56033 = ({ const Value t56031 = K_29403; ({ const Value t56032[] = {T5_29424, Value(0.22)}; invoke(t56031, NM(248), SITE(35261), t56032, uint32_t(2)); }); }); set(c2_29406, NM(173), t56033, SITE(35262)); t56033; });
(void)({ const double t56034 = Jmax(5.0, (0.7 * m0_29413)); set(c2_29406, NM(177), Value(t56034), SITE(35263)); t56034; });
(void)({ const Value t56035 = c2_29406; invoke(t56035, NM(178), SITE(35264), nullptr, uint32_t(0)); });
(void)({ y02_29432; undefined; });
(void)({ y12_29433; undefined; });
(void)({ u_29427; undefined; });
}
} }
for (Walk t56036(get(q2_29404, NM(1609), SITE(35265))); t56036.next();) { Value x_29447 = t56036.now();
if ((less(x_29447, Value((a2_29415 - 4.0)), 1) && less(x_29447, Value((b_29416 + 4.0)), 0))) {
(void)f3379(K_29403, q2_29404, S37_29405, x_29447);
}
}
(void)({ cold3_29418; undefined; });
}
}
return undefined;
}
// house5 96238
Value f3470(Value K_30188, Value P15_30189, Value r_30190, Value mat5_30191, double i_30192, double G17_30193, Value name_30194) { Globals& G = *now_; 
const Value t57691 = K_30188; needObject(t57691); Value L3_30195 = get(t57691, NM(186), SITE(36280)); Value c2_30196 = get(t57691, NM(154), SITE(36281)); Value kind3_30198 = (truthy(double(i32(i_30192) & i32(1.0))) ? ({ const Value t57694 = ({ const Value t57692 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57693[] = {Value(function(w3472, "", 1, {Value(i_30192), K_30188}, 2))}; invoke(t57692, NM(16), SITE(36282), t57693, uint32_t(1)); }); }); ({ const Value t57695[] = {Value(function(w3473, "", 1, {Value(i_30192), K_30188}, 2))}; invoke(t57694, NM(370), SITE(36283), t57695, uint32_t(1)); }); }) : Value(f3471(i_30192, K_30188))); Value wall5_30199 = ({ const Value t57696[] = {({ Value t57698 = G.HULL4_3091; element(t57698, double(i32((num(({ const Value t57697[] = {Value(2.0)}; call(r_30190, undefined, t57697, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30191, undefined, t57696, uint32_t(1)); }); Value dark5_30200 = ({ const Value t57699[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_30191, undefined, t57699, uint32_t(1)); }); Value col_30201 = ({ Value t57701 = listed({G.CYAN2_3086, G.AMBER3_3088, G.ROSE3_3089, G.MINT2_3090, G.VIOLET2_3087}); element(t57701, double(i32((num(({ const Value t57700[] = {Value(3.0)}; call(r_30190, undefined, t57700, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_30202 = ({ const Value t57702 = K_30188; ({ const Value t57703[] = {({ const Value t57704 = K_30188; ({ const Value t57705[] = {({ const Value t57706 = mat5_30191; ({ const Value t57707[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t57706, NM(1654), SITE(36284), t57707, uint32_t(1)); }); }), G.WARM23_3083, Value((0.82 * num(({ const Value t57708 = L3_30195; ({ const Value t57709[] = {({ const Value t57710[] = {Value(4.0)}; call(r_30190, undefined, t57710, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t57708, NM(126), SITE(36285), t57709, uint32_t(4)); }); }))))}; invoke(t57704, NM(249), SITE(36286), t57705, uint32_t(3)); }); })}; invoke(t57702, NM(248), SITE(36287), t57703, uint32_t(1)); }); });

if (equal(kind3_30198, Value(0.0))) {
{
(void)f3452(K_30188, P15_30189, Value(9.0), Value(8.4), made(SHAPE(544), {mat5_30191, Value(i_30192), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3476(9.0, MISSING, P15_30189, dark5_30200, warm16_30202, L3_30195, K_30188);
(void)f3474(9.0, 8.6, 1.1, MISSING, P15_30189, name_30194, mat5_30191, K_30188, col_30201, L3_30195, r_30190);
}
} else {
if (equal(kind3_30198, Value(1.0))) {
{
for (Walk t57711(({ Arr* t57713 = array(3); t57713->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t57713->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t57713, (less(({ const Value t57714[] = {Value(6.0)}; call(r_30190, undefined, t57714, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t57713}; })); t57711.next();) { const Value t57712 = listOf(t57711.now()); Value x_30215 = element(t57712, 0.0); Value y_30216 = element(t57712, 1.0); Value w_30217 = element(t57712, 2.0);
{
(void)({ const Value t57715 = P15_30189; ({ const Value t57716[] = {listed({listed({add(x_30215, Value(1.0)), y_30216}), listed({x_30215, add(y_30216, Value(0.4)), x_30215, add(y_30216, Value(2.2))}), listed({x_30215, add(y_30216, Value(4.2)), add(x_30215, Value(1.2)), add(y_30216, Value(4.4))}), listed({Value((num(add(x_30215, w_30217)) - 1.2)), add(y_30216, Value(4.4))}), listed({add(x_30215, w_30217), add(y_30216, Value(4.2)), add(x_30215, w_30217), add(y_30216, Value(2.2))}), listed({add(x_30215, w_30217), add(y_30216, Value(0.4)), Value((num(add(x_30215, w_30217)) - 1.0)), y_30216})}), wall5_30199}; invoke(t57715, NM(501), SITE(36288), t57716, uint32_t(2)); }); });
(void)({ const Value t57717 = P15_30189; ({ const Value t57718[] = {listed({listed({listed({add(x_30215, Value((num(w_30217) * 0.3))), add(y_30216, Value(0.1))}), listed({add(x_30215, Value((num(w_30217) * 0.3))), add(y_30216, Value(4.3))})}), listed({listed({add(x_30215, Value((num(w_30217) * 0.7))), add(y_30216, Value(0.1))}), listed({add(x_30215, Value((num(w_30217) * 0.7))), add(y_30216, Value(4.3))})})}), null, Value(0.7)}; invoke(t57717, NM(261), SITE(36289), t57718, uint32_t(3)); }); });
{ double e_30218 = 0.0;
for (; ({ double t57720 = e_30218; (t57720 < std::floor((num(w_30217) / 3.4))); }); (e_30218 = (e_30218 + 1.0))) {
if (truthy(({ const Value t57722 = y_30216; truthy(t57722) ? t57722 : Value((std::fabs((num(({ Value t57721 = add(x_30215, Value(2.0)); add(t57721, Value((e_30218 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t57723 = P15_30189; ({ const Value t57724[] = {({ Value t57725 = add(x_30215, Value(2.0)); add(t57725, Value((e_30218 * 3.4))); }), add(y_30216, Value(2.5)), Value(0.85), ({ const Value t57726[] = {K_30188, ({ const Value t57727[] = {Value(i_30192), Value(e_30218), Value(double(i32(num(y_30216)) | i32(0.0)))}; call(G.hash_228, undefined, t57727, uint32_t(3)); })}; call(G.pane3_2428, undefined, t57726, uint32_t(2)); }), Value(true)}; invoke(t57723, NM(246), SITE(36290), t57724, uint32_t(5)); }); });
}
} }
}
}
(void)f3476(9.0, MISSING, P15_30189, dark5_30200, warm16_30202, L3_30195, K_30188);
(void)f3474(9.0, (less(({ const Value t57728[] = {Value(6.0)}; call(r_30190, undefined, t57728, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_30189, name_30194, mat5_30191, K_30188, col_30201, L3_30195, r_30190);
}
} else {
if (equal(kind3_30198, Value(2.0))) {
{
(void)({ const Value t57729 = P15_30189; ({ const Value t57730[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall5_30199}; invoke(t57729, NM(501), SITE(36291), t57730, uint32_t(2)); }); });
for (Walk t57731(listed({Value(0.82), Value(0.64)})); t57731.next();) { Value u_30219 = t57731.now();
(void)({ const Value t57732 = P15_30189; ({ const Value t57733[] = {listed({({ const Value t57734 = global(NM(169), SITE(36292)); ({ const Value t57735[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3477, "", 2, {u_30219}, 2))}; invoke(t57734, NM(125), SITE(36293), t57735, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t57732, NM(261), SITE(36294), t57733, uint32_t(3)); }); });
}
(void)({ const Value t57736 = P15_30189; ({ const Value t57737[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_30202}; invoke(t57736, NM(501), SITE(36295), t57737, uint32_t(2)); }); });
(void)({ const Value t57738 = P15_30189; ({ const Value t57739[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t57738, NM(261), SITE(36296), t57739, uint32_t(3)); }); });
if (less(({ const Value t57740[] = {Value(7.0)}; call(r_30190, undefined, t57740, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t57741 = P15_30189; ({ const Value t57742[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t57743[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_30191, undefined, t57743, uint32_t(1)); })}; invoke(t57741, NM(501), SITE(36297), t57742, uint32_t(2)); }); });
}
}
(void)f3474(9.0, 7.3, 1.05, 0.0, P15_30189, name_30194, mat5_30191, K_30188, col_30201, L3_30195, r_30190);
}
} else {
if (equal(kind3_30198, Value(3.0))) {
{
double h4_30223 = (8.0 + (5.0 * num(({ const Value t57744[] = {Value(8.0)}; call(r_30190, undefined, t57744, uint32_t(1)); }))));
(void)({ const Value t57745 = P15_30189; ({ const Value t57746[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_30223 * 0.6))}), listed({Value(1.6), Value(h4_30223), Value(5.0), Value(h4_30223)}), listed({Value(11.0), Value((h4_30223 * 1.04))}), listed({Value(16.6), Value(h4_30223), Value(16.8), Value((h4_30223 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall5_30199}; invoke(t57745, NM(501), SITE(36298), t57746, uint32_t(2)); }); });
(void)({ const Value t57747 = c2_30196; const Value t57749 = get(t57747, NM(45), SITE(36299)); const double t57750 = (num(t57749) * 0.45); set(t57747, NM(45), Value(t57750), SITE(36300)); t57750; });
(void)({ const Value t57751 = P15_30189; ({ const Value t57752[] = {({ const Value t57753 = global(NM(169), SITE(36301)); ({ const Value t57754[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3478, "", 2, {Value(h4_30223)}, 2))}; invoke(t57753, NM(125), SITE(36302), t57754, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t57751, NM(261), SITE(36303), t57752, uint32_t(3)); }); });
(void)({ const Value t57755 = c2_30196; const Value t57757 = get(t57755, NM(45), SITE(36304)); const double t57758 = (num(t57757) / 0.45); set(t57755, NM(45), Value(t57758), SITE(36305)); t57758; });
{ double y_30226 = 4.0;
for (; (y_30226 < (h4_30223 - 2.0)); (void)(y_30226 = (y_30226 + 3.4))) {
{ double e_30227 = 0.0;
for (; (e_30227 < 4.0); (e_30227 = (e_30227 + 1.0))) {
(void)({ const Value t57761 = P15_30189; ({ const Value t57762[] = {listed({listed({Value((3.4 + (e_30227 * 3.4))), Value(y_30226)}), listed({Value((3.4 + (e_30227 * 3.4))), Value((y_30226 + 1.7)), Value((4.2 + (e_30227 * 3.4))), Value((y_30226 + 1.7))}), listed({Value((5.0 + (e_30227 * 3.4))), Value((y_30226 + 1.7)), Value((5.0 + (e_30227 * 3.4))), Value(y_30226)})}), ({ const Value t57763[] = {K_30188, ({ const Value t57764[] = {Value(i_30192), Value(e_30227), Value(double(i32(y_30226) | i32(0.0)))}; call(G.hash_228, undefined, t57764, uint32_t(3)); })}; call(G.pane3_2428, undefined, t57763, uint32_t(2)); })}; invoke(t57761, NM(501), SITE(36306), t57762, uint32_t(2)); }); });
} }
} }
(void)f3476(9.0, MISSING, P15_30189, dark5_30200, warm16_30202, L3_30195, K_30188);
(void)f3474(9.0, (h4_30223 + 0.8), MISSING, MISSING, P15_30189, name_30194, mat5_30191, K_30188, col_30201, L3_30195, r_30190);
}
} else {
{
double tall2_30228 = (2.0 + double(i32((num(({ const Value t57765[] = {Value(9.0)}; call(r_30190, undefined, t57765, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3474(9.0, (1.55 + (tall2_30228 * 4.0)), 1.1, 0.7, P15_30189, name_30194, mat5_30191, K_30188, col_30201, L3_30195, r_30190);
{ double e_30229 = 0.0;
for (; (e_30229 < 3.0); (e_30229 = (e_30229 + 1.0))) {
{ double y_30230 = 0.0;
for (; (y_30230 < tall2_30228); (y_30230 = (y_30230 + 1.0))) {
{
(void)({ const Value t57768 = P15_30189; ({ const Value t57769[] = {Value((0.6 + (e_30229 * 5.8))), Value((1.2 + (y_30230 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t57771 = double(i32(y_30230) & i32(1.0)); double(i32(t57771) ^ i32(double(i32(e_30229) & i32(1.0)))); })) ? wall5_30199 : ({ const Value t57770[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_30191, undefined, t57770, uint32_t(1)); }))}; invoke(t57768, NM(107), SITE(36307), t57769, uint32_t(5)); }); });
if (truthy(({ const bool t57772 = !(e_30229 == 1.0); t57772 ? Value(t57772) : Value(y_30230); }))) {
(void)({ const Value t57773 = P15_30189; ({ const Value t57774[] = {Value((1.6 + (e_30229 * 5.8))), Value((2.2 + (y_30230 * 4.0))), Value(3.2), Value(1.6), ({ const Value t57775[] = {K_30188, ({ const Value t57776[] = {Value(i_30192), Value(e_30229), Value(y_30230)}; call(G.hash_228, undefined, t57776, uint32_t(3)); })}; call(G.pane3_2428, undefined, t57775, uint32_t(2)); })}; invoke(t57773, NM(107), SITE(36308), t57774, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t57777 = P15_30189; ({ const Value t57778[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t57777, NM(261), SITE(36309), t57778, uint32_t(3)); }); });
(void)({ const Value t57779 = P15_30189; ({ const Value t57780[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t57781[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_30191, undefined, t57781, uint32_t(1)); })}; invoke(t57779, NM(260), SITE(36310), t57780, uint32_t(2)); }); });
(void)f3476(9.0, 1.25, P15_30189, dark5_30200, warm16_30202, L3_30195, K_30188);
(void)f3456(K_30188, P15_30189, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t57782[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_30191, undefined, t57782, uint32_t(1)); }), dark5_30200);
}
}
}
}
}
return undefined;
}
// pencil_ 97975
Value f3558(Value K_30915, Value P15_30916, Value a2_30917, Value w_30918, Value s2_30919, Value X_30920, Value o_30921) { Globals& G = *now_; if (missing(o_30921)) o_30921 = Value(object()); 
const Value t59323 = K_30915; needObject(t59323); Value L3_30922 = get(t59323, NM(186), SITE(37206)); Value f3_30923 = ({ const Value t59324[] = {K_30915}; call(G.near6_2426, undefined, t59324, uint32_t(1)); }); Value neon_30925 = ({ const Value t59325 = get(o_30921, NM(604), SITE(37207)); !t59325.none() ? t59325 : Value(1.0); }); Value fl_30926 = ({ const Value t59326 = get(o_30921, NM(279), SITE(37208)); truthy(t59326) ? t59326 : Value((5.0 + double(i32((num(f3559(1.0, s2_30919)) * 6.0)) | i32(0.0)))); }); double h4_30927 = 3.25; double g_30928 = 3.7; double top3_30929 = (g_30928 + (num(fl_30926) * h4_30927)); Value ti_30930 = ({ Value t59327 = G.TILE4_3236; element(t59327, double(i32((num(f3559(2.0, s2_30919)) * 8.0)) | i32(0.0))); }); Value wall5_30931 = ({ const Value t59328[] = {ti_30930}; call(f3_30923, undefined, t59328, uint32_t(1)); }); Value kind3_30932 = f3559(3.0, s2_30919); Value on13_30933 = ({ const Value t59329[] = {K_30915}; call(G.signOn_3215, undefined, t59329, uint32_t(1)); }); bool big3_30934 = less(get(P15_30916, NM(250), SITE(37209)), Value(5.0), 1); Value Z6_30935 = ({ const Value t59330 = get(o_30921, NM(653), SITE(37210)); truthy(t59330) ? t59330 : Value(G.FZ_3212); });
(void)({ const Value t59331[] = {K_30915, P15_30916, X_30920, a2_30917, w_30918, Value(top3_30929), Z6_30935, Value(11.0), ({ const Value t59332[] = {({ const Value t59333 = ti_30930; ({ const Value t59334[] = {Value(function(w3560, "", 1, {}, 2))}; invoke(t59333, NM(16), SITE(37211), t59334, uint32_t(1)); }); })}; call(f3_30923, undefined, t59332, uint32_t(1)); })}; call(G.flank2_3220, undefined, t59331, uint32_t(9)); });
(void)({ const Value t59335 = P15_30916; ({ const Value t59336[] = {a2_30917, Value(0.0), w_30918, Value(top3_30929), wall5_30931}; invoke(t59335, NM(107), SITE(37212), t59336, uint32_t(5)); }); });
bool left_30936 = less(f3559(4.0, s2_30919), Value(0.5), 0); double SW_30937 = (truthy(neon_30925) ? (1.15 + (0.35 * num(f3559(5.0, s2_30919)))) : 0.0); Value wa_30938 = add(a2_30917, Value((left_30936 ? (SW_30937 + 0.15) : 0.3))); double ww_30939 = ((num(w_30918) - SW_30937) - 0.5);
if (less(kind3_30932, Value(0.38), 0)) {
(void)({ const Value t59337[] = {K_30915, P15_30916, wa_30938, Value(g_30928), Value(ww_30939), Value((num(fl_30926) * h4_30927)), Value(Jmax(2.0, double(i32((ww_30939 / 1.7)) | i32(0.0)))), fl_30926, s2_30919, made(SHAPE(557), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3166, undefined, t59337, uint32_t(10)); });
} else {
if (less(kind3_30932, Value(0.7), 0)) {
{
(void)({ const Value t59338[] = {K_30915, P15_30916, wa_30938, Value(g_30928), Value(ww_30939), Value((num(fl_30926) * h4_30927)), Value(Jmax(2.0, double(i32((ww_30939 / 1.4)) | i32(0.0)))), fl_30926, s2_30919, made(SHAPE(557), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3166, undefined, t59338, uint32_t(10)); });
{ double e_30943 = 0.0;
for (; less(Value(e_30943), fl_30926, 0); (e_30943 = (e_30943 + 1.0))) {
if (({ Value t59341 = ({ const Value t59340[] = {s2_30919, Value(e_30943), Value(40.0)}; call(G.hash_228, undefined, t59340, uint32_t(3)); }); less(t59341, Value((0.3 + (0.6 * num(neon_30925)))), 0); })) {
{
Value q2_30944 = ({ Value t59343 = G.BAND_3146; element(t59343, double(i32((num(({ const Value t59342[] = {s2_30919, Value(e_30943), Value(41.0)}; call(G.hash_228, undefined, t59342, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t59344[] = {K_30915, P15_30916, wa_30938, Value(((g_30928 + (e_30943 * h4_30927)) + 2.12)), Value(ww_30939), Value(0.92), ({ const Value t59345[] = {get(G.WORD_3156, NM(439), SITE(37213)), ({ const Value t59346[] = {s2_30919, Value(e_30943), Value(42.0)}; call(G.hash_228, undefined, t59346, uint32_t(3)); })}; call(G.pickOf3_3214, undefined, t59345, uint32_t(2)); }), q2_30944, made(SHAPE(558), {Value((num(on13_30933) * (0.6 + (0.4 * num(({ const Value t59347[] = {s2_30919, Value(e_30943), Value(43.0)}; call(G.hash_228, undefined, t59347, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate4_3165, undefined, t59344, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_30932, Value(0.86), 0)) {
{
(void)({ const Value t59348 = P15_30916; ({ const Value t59349[] = {wa_30938, Value(g_30928), Value(ww_30939), Value(((num(fl_30926) * h4_30927) - 0.4)), ({ const Value t59350 = K_30915; ({ const Value t59351[] = {({ const Value t59352 = K_30915; ({ const Value t59353[] = {({ const Value t59354 = K_30915; ({ const Value t59355[] = {({ const Value t59356 = L3_30922; ({ const Value t59357[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t59356, NM(282), SITE(37214), t59357, uint32_t(1)); }); }), get(L3_30922, NM(289), SITE(37215)), Value(0.34)}; invoke(t59354, NM(249), SITE(37216), t59355, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t59358[] = {K_30915}; call(G.eve3_3159, undefined, t59358, uint32_t(1)); }))))}; invoke(t59352, NM(249), SITE(37217), t59353, uint32_t(3)); }); })}; invoke(t59350, NM(248), SITE(37218), t59351, uint32_t(1)); }); })}; invoke(t59348, NM(107), SITE(37219), t59349, uint32_t(5)); }); });
(void)({ const Value t59359[] = {K_30915, P15_30916, wa_30938, Value(g_30928), Value(ww_30939), Value((num(fl_30926) * h4_30927)), Value(Jmax(3.0, double(i32((ww_30939 / 1.2)) | i32(0.0)))), fl_30926, s2_30919, made(SHAPE(559), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3166, undefined, t59359, uint32_t(10)); });
}
} else {
{
(void)({ const Value t59360[] = {K_30915, P15_30916, wa_30938, Value(g_30928), Value((ww_30939 * 0.55)), Value((num(fl_30926) * h4_30927)), Value(2.0), fl_30926, s2_30919, made(SHAPE(560), {Value(0.6), Value(0.46)})}; call(G.panes4_3166, undefined, t59360, uint32_t(10)); });
Value l_30945 = Value(array());
{ double e_30946 = 0.0;
for (; less(Value(e_30946), fl_30926, 0); (e_30946 = (e_30946 + 1.0))) {
{
Value x02_30947 = add(wa_30938, Value((ww_30939 * 0.62))); Value x12_30948 = add(wa_30938, Value(ww_30939)); double y_30949 = (g_30928 + (e_30946 * h4_30927));
(void)({ const Value t59362 = l_30945; ({ const Value t59363[] = {listed({listed({(truthy(double(i32(e_30946) & i32(1.0))) ? x12_30948 : x02_30947), Value(y_30949)}), listed({(truthy(double(i32(e_30946) & i32(1.0))) ? x02_30947 : x12_30948), Value((y_30949 + h4_30927))})}), listed({listed({x02_30947, Value(y_30949)}), listed({x12_30948, Value(y_30949)})})}; invoke(t59362, NM(2), SITE(37220), t59363, uint32_t(2)); }); });
}
} }
(void)({ const Value t59364 = P15_30916; ({ const Value t59365[] = {l_30945, ({ const Value t59366[] = {({ const Value t59367 = ti_30930; ({ const Value t59368[] = {Value(function(w3561, "", 1, {}, 2))}; invoke(t59367, NM(16), SITE(37221), t59368, uint32_t(1)); }); })}; call(f3_30923, undefined, t59366, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_30916, NM(250), SITE(37222))))))}; invoke(t59364, NM(261), SITE(37223), t59365, uint32_t(3)); }); });
}
}
}
}
if ((big3_30934 && less(f3559(6.0, s2_30919), Value(0.6), 0))) {
{
Value l_30951 = Value(array());
{ double e_30952 = 1.0;
for (; less(Value(e_30952), fl_30926, 0); (e_30952 = (e_30952 + 1.0))) {
if (less(({ const Value t59370[] = {s2_30919, Value(e_30952), Value(50.0)}; call(G.hash_228, undefined, t59370, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t59371 = l_30951; ({ const Value t59372[] = {listed({add(wa_30938, Value((ww_30939 * 0.86))), Value(((g_30928 + (e_30952 * h4_30927)) + 0.12))})}; invoke(t59371, NM(2), SITE(37224), t59372, uint32_t(1)); }); });
}
} }
for (Walk t59373(l_30951); t59373.next();) { const Value t59374 = listOf(t59373.now()); Value x_30953 = element(t59374, 0.0); Value y_30954 = element(t59374, 1.0);
(void)({ const Value t59375 = P15_30916; ({ const Value t59376[] = {x_30953, y_30954, Value(0.8), Value(0.56), ({ const Value t59377[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_30923, undefined, t59377, uint32_t(1)); }), Value(false)}; invoke(t59375, NM(107), SITE(37225), t59376, uint32_t(6)); }); });
}
}
}
if (less(Z6_30935, Value(60.0), 0)) {
(void)({ Value t59378 = add(a2_30917, Value(0.1)); f3549(K_30915, P15_30916, t59378, (num(w_30918) - 0.2), g_30928, s2_30919, X_30920, undefined); });
}
(void)({ const Value t59379 = P15_30916; ({ const Value t59380[] = {Value((num(a2_30917) - 0.05)), Value((top3_30929 - 0.12)), add(w_30918, Value(0.1)), Value(0.5), ({ const Value t59381[] = {({ const Value t59382 = ti_30930; ({ const Value t59383[] = {Value(function(w3562, "", 1, {}, 2))}; invoke(t59382, NM(16), SITE(37226), t59383, uint32_t(1)); }); })}; call(f3_30923, undefined, t59381, uint32_t(1)); })}; invoke(t59379, NM(107), SITE(37227), t59380, uint32_t(5)); }); });
if (truthy(neon_30925)) {
{
double x_30956 = (left_30936 ? (num(a2_30917) - 0.1) : ((num(add(a2_30917, w_30918)) - SW_30937) + 0.1)); double n3_30957 = Jmin(num(fl_30926), (3.0 + double(i32((num(f3559(7.0, s2_30919)) * 7.0)) | i32(0.0)))); double hh_30958 = (((num(fl_30926) * h4_30927) / Jmax(n3_30957, 3.0)) * 0.97); bool whole3_30959 = less(f3559(8.0, s2_30919), Value(0.2), 0);
if (whole3_30959) {
{
Value q2_30960 = ({ Value t59384 = G.BAND_3146; element(t59384, double(i32((num(f3559(9.0, s2_30919)) * 8.0)) | i32(0.0))); });
(void)({ const Value t59385[] = {K_30915, P15_30916, Value(x_30956), Value((g_30928 + 0.4)), Value(SW_30937), Value(((num(fl_30926) * h4_30927) * 0.8)), ({ const Value t59386[] = {get(G.WORD_3156, NM(1029), SITE(37228)), f3559(10.0, s2_30919)}; call(G.pickOf3_3214, undefined, t59386, uint32_t(2)); }), q2_30960, made(SHAPE(561), {Value(true), on13_30933})}; call(G.plate4_3165, undefined, t59385, uint32_t(9)); });
}
} else {
{ Box* e_30961 = box(Value(0.0));
for (bool t59387 = false;; t59387 = true) { if (t59387) { e_30961 = box(e_30961->v); (e_30961->v = Value((num(e_30961->v) + 1.0)));
 } if (!less(e_30961->v, Value(Jmax(n3_30957, 3.0)), 0)) break;
{
if (less(({ const Value t59388[] = {s2_30919, e_30961->v, Value(60.0)}; call(G.hash_228, undefined, t59388, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_30962 = less(({ const Value t59389[] = {s2_30919, e_30961->v, Value(61.0)}; call(G.hash_228, undefined, t59389, uint32_t(3)); }), Value(0.3), 0); Value q2_30963 = ({ Value t59391 = G.BAND_3146; element(t59391, double(i32((num(({ const Value t59390[] = {s2_30919, e_30961->v, Value(62.0)}; call(G.hash_228, undefined, t59390, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_30964 = less(({ const Value t59392[] = {s2_30919, e_30961->v, Value(64.0)}; call(G.hash_228, undefined, t59392, uint32_t(3)); }), Value(0.06), 0); Value put7_30965 = Value(function(w3563, "put7", 2, {Value(x_30956), Value(g_30928), Value(reinterpret_cast<uint64_t>(e_30961), 0), Value(hh_30958), Value(SW_30937), s2_30919, Value(white2_30962), q2_30963, on13_30933, Value(tired2_30964)}, 2));
if (tired2_30964) {
(void)({ const Value t59393[] = {K_30915, P15_30916, put7_30965}; call(G.alive_1869, undefined, t59393, uint32_t(3)); });
} else {
(void)f3563(K_30915, P15_30916, x_30956, g_30928, e_30961, hh_30958, SW_30937, s2_30919, white2_30962, q2_30963, on13_30933, tired2_30964);
}
}
} }
}
(void)({ const Value t59394 = P15_30916; ({ const Value t59395[] = {listed({listed({listed({Value((x_30956 + (SW_30937 / 2.0))), Value((g_30928 + 0.1))}), listed({Value((x_30956 + (SW_30937 / 2.0))), Value((g_30928 + 0.3))})})}), get(K_30915, NM(254), SITE(37229)), Value(1.0)}; invoke(t59394, NM(261), SITE(37230), t59395, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t59398 = ({ const Value t59396 = neon_30925; !truthy(t59396) ? t59396 : Value(less(Z6_30935, Value(60.0), 0)); }); !truthy(t59398) ? t59398 : Value(less(({ const Value t59397[] = {K_30915}; call(G.eve3_3159, undefined, t59397, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t59399[] = {K_30915, ({ Value t59400 = add(X_30920, a2_30917); add(t59400, Value((left_30936 ? 0.5 : (num(w_30918) - 0.5)))); }), ({ Value t59402 = G.BAND_3146; element(t59402, double(i32((num(({ const Value t59401[] = {s2_30919, Value(1.0), Value(62.0)}; call(G.hash_228, undefined, t59401, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3251, undefined, t59399, uint32_t(4)); });
}
Value u_30940 = f3559(11.0, s2_30919);
if (less(u_30940, Value(((0.42 * num(neon_30925)) + 0.1)), 0)) {
{
Value q2_30968 = ({ Value t59403 = G.BAND_3146; element(t59403, double(i32((num(f3559(12.0, s2_30919)) * 8.0)) | i32(0.0))); }); double H6_30969 = (3.4 + (2.0 * num(f3559(13.0, s2_30919))));
(void)({ const Value t59404 = P15_30916; ({ const Value t59405[] = {({ const Value t59406 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t59407[] = {Value(function(w3564, "", 1, {a2_30917, w_30918, Value(top3_30929)}, 2))}; invoke(t59406, NM(16), SITE(37231), t59407, uint32_t(1)); }); }), ({ const Value t59408[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_30923, undefined, t59408, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_30916, NM(250), SITE(37232))))))}; invoke(t59404, NM(261), SITE(37233), t59405, uint32_t(3)); }); });
(void)({ const Value t59409[] = {K_30915, P15_30916, add(a2_30917, Value(0.2)), Value((top3_30929 + 1.2)), Value((num(w_30918) - 0.4)), Value(H6_30969), ({ const Value t59410[] = {({ Arr* t59411 = array(6); spread(t59411, get(G.WORD_3156, NM(1666), SITE(37234))); t59411->push(TX(2256)); t59411->push(TX(2257)); t59411->push(TX(2285)); t59411->push(TX(2286)); t59411->push(TX(2287)); Value{t59411}; }), f3559(14.0, s2_30919)}; call(G.pickOf3_3214, undefined, t59410, uint32_t(2)); }), (less(f3559(15.0, s2_30919), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_30968), made(SHAPE(555), {on13_30933, (less(f3559(15.0, s2_30919), Value(0.4), 0) ? q2_30968 : null)})}; call(G.plate4_3165, undefined, t59409, uint32_t(9)); });
if ((less(({ const Value t59412[] = {K_30915}; call(G.eve3_3159, undefined, t59412, uint32_t(1)); }), Value(0.1), 1) && less(f3559(16.0, s2_30919), Value(0.5), 0))) {
(void)({ const Value t59413[] = {K_30915, P15_30916, listed({listed({listed({add(a2_30917, Value(0.2)), Value((top3_30929 + 1.2))}), listed({Value((num(add(a2_30917, w_30918)) - 0.2)), Value((top3_30929 + 1.2))}), listed({Value((num(add(a2_30917, w_30918)) - 0.2)), Value(((top3_30929 + 1.2) + H6_30969))}), listed({add(a2_30917, Value(0.2)), Value(((top3_30929 + 1.2) + H6_30969))}), listed({add(a2_30917, Value(0.2)), Value((top3_30929 + 1.2))})})}), ({ Value t59414 = G.BAND_3146; element(t59414, double(i32((num(f3559(17.0, s2_30919)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_30933}; call(G.tube4_2431, undefined, t59413, uint32_t(6)); });
}
}
} else {
if (less(u_30940, Value(0.8), 0)) {
{
(void)({ const Value t59415 = P15_30916; ({ const Value t59416[] = {add(a2_30917, Value((num(w_30918) * 0.2))), Value((top3_30929 + 0.3)), Value((num(w_30918) * 0.34)), Value(2.4), ({ const Value t59417[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_30923, undefined, t59417, uint32_t(1)); })}; invoke(t59415, NM(107), SITE(37235), t59416, uint32_t(5)); }); });
(void)({ const Value t59418 = P15_30916; ({ const Value t59419[] = {add(a2_30917, Value((num(w_30918) * 0.62))), Value((top3_30929 + 0.3)), Value((num(w_30918) * 0.24)), Value(1.1), ({ const Value t59420[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_30923, undefined, t59420, uint32_t(1)); })}; invoke(t59418, NM(107), SITE(37236), t59419, uint32_t(5)); }); });
if (big3_30934) {
(void)({ const Value t59421 = P15_30916; ({ const Value t59422[] = {listed({listed({listed({add(a2_30917, Value((num(w_30918) * 0.37))), Value((top3_30929 + 2.7))}), listed({add(a2_30917, Value((num(w_30918) * 0.37))), Value((top3_30929 + 6.0))})})}), ({ const Value t59423[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_30923, undefined, t59423, uint32_t(1)); }), Value(1.0)}; invoke(t59421, NM(261), SITE(37237), t59422, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3558(const Call& c) { (void)c;  return Value(f3558(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// wall5 98282
double f3601(Value X_31169, double H6_31129, Value a0_31152, Value b0_31153) { 
return ((f3598(X_31169, H6_31129, a0_31152, b0_31153) < 5.2) ? 0.0 : (f3598(X_31169, H6_31129, a0_31152, b0_31153) - 1.6));
}
Value w3601(const Call& c) { (void)c; const double H6_31129 = num(c.fn->held_()[0]); const Value a0_31152 = c.fn->held_()[1]; const Value b0_31153 = c.fn->held_()[2]; return Value(f3601(c[0], H6_31129, a0_31152, b0_31153)); }
// arcadegate 99189
Value f3678(Value K_31702, Value i_31703, Value T5_31704) { Globals& G = *now_; 
Value P15_31705 = ({ const Value t61408[] = {K_31702, T5_31704}; call(G.at7_3266, undefined, t61408, uint32_t(2)); }); Value f3_31706 = ({ const Value t61409[] = {K_31702}; call(G.near6_2426, undefined, t61409, uint32_t(1)); }); const Value t61410 = K_31702; needObject(t61410); Value L3_31707 = get(t61410, NM(186), SITE(38163)); Value c2_31708 = get(t61410, NM(154), SITE(38164)); Value s2_31709 = get(i_31703, NM(131), SITE(38165)); Value n3_31710 = ({ const Value t61411[] = {K_31702}; call(G.eve3_3159, undefined, t61411, uint32_t(1)); }); Value name_31711 = ({ Value t61413 = listed({TX(2341), TX(2342), TX(2343), TX(2344)}); element(t61413, ({ const Value t61412[] = {s2_31709, Value(4.0)}; call(G.mod2_3213, undefined, t61412, uint32_t(2)); })); });
Value signs_31712 = Value(array());
{ Box* q2_31714 = box(Value(0.0));
for (bool t61414 = false;; t61414 = true) { if (t61414) { q2_31714 = box(q2_31714->v); (q2_31714->v = Value((num(q2_31714->v) + 1.0)));
 } if (!less(q2_31714->v, Value(5.0), 2)) break;
{
double k_31715 = (1.0 - (num(q2_31714->v) * 0.13)); double y_31716 = (1.6 * (1.0 - k_31715));
(void)({ const Value t61415 = P15_31705; ({ const Value t61416[] = {listed({listed({Value(((-5.6) * k_31715)), Value(y_31716)}), listed({Value(((-5.6) * k_31715)), Value(((6.0 * k_31715) + y_31716))}), listed({Value(((-5.4) * k_31715)), Value(((9.0 * k_31715) + y_31716)), Value(0.0), Value(((9.2 * k_31715) + y_31716))}), listed({Value((5.4 * k_31715)), Value(((9.0 * k_31715) + y_31716)), Value((5.6 * k_31715)), Value(((6.0 * k_31715) + y_31716))}), listed({Value((5.6 * k_31715)), Value(y_31716)})}), ({ const Value t61417 = K_31702; ({ const Value t61418[] = {({ const Value t61419 = K_31702; ({ const Value t61420[] = {({ const Value t61421 = K_31702; ({ const Value t61422[] = {({ const Value t61423 = L3_31707; ({ const Value t61424[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t61423, NM(282), SITE(38166), t61424, uint32_t(1)); }); }), G.BLACK20_3142, Value((0.1 * num(q2_31714->v)))}; invoke(t61421, NM(249), SITE(38167), t61422, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_31710))))}; invoke(t61419, NM(249), SITE(38168), t61420, uint32_t(3)); }); })}; invoke(t61417, NM(248), SITE(38169), t61418, uint32_t(1)); }); })}; invoke(t61415, NM(501), SITE(38170), t61416, uint32_t(2)); }); });
for (Walk t61425(listed({Value((-1.0)), Value(1.0)})); t61425.next();) { Value d_31717 = t61425.now();
(void)({ const Value t61426 = signs_31712; ({ const Value t61427[] = {Value(function(w3679, "", 0, {Value(reinterpret_cast<uint64_t>(q2_31714), 0), K_31702, P15_31705, d_31717, Value(k_31715), Value(y_31716), s2_31709}, 2))}; invoke(t61426, NM(1002), SITE(38171), t61427, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61428 = P15_31705; ({ const Value t61429[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t61430 = K_31702; ({ const Value t61431[] = {({ const Value t61432 = K_31702; ({ const Value t61433[] = {({ const Value t61434 = L3_31707; ({ const Value t61435[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t61434, NM(282), SITE(38172), t61435, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_31710))))}; invoke(t61432, NM(249), SITE(38173), t61433, uint32_t(3)); }); })}; invoke(t61430, NM(248), SITE(38174), t61431, uint32_t(1)); }); }), Value(false)}; invoke(t61428, NM(260), SITE(38175), t61429, uint32_t(3)); }); });
for (Walk t61436(listed({Value((-1.0)), Value(1.0)})); t61436.next();) { Value d_31719 = t61436.now();
{ double q2_31720 = 0.0;
for (; (q2_31720 < 5.0); (q2_31720 = (q2_31720 + 1.0))) {
{
double k_31721 = (1.0 - (q2_31720 * 0.13)); double k2_31722 = (k_31721 - 0.115); double y_31723 = (1.6 * (1.0 - k_31721)); double y2_31724 = (1.6 * (1.0 - k2_31722));
(void)({ const Value t61438 = P15_31705; ({ const Value t61439[] = {listed({listed({Value(((num(d_31719) * 5.55) * k_31721)), Value(y_31723)}), listed({Value(((num(d_31719) * 5.55) * k2_31722)), Value(y2_31724)}), listed({Value(((num(d_31719) * 5.55) * k2_31722)), Value((y2_31724 + (2.5 * k2_31722)))}), listed({Value(((num(d_31719) * 5.55) * k_31721)), Value((y_31723 + (2.5 * k_31721)))})}), ({ const Value t61440 = K_31702; ({ const Value t61441[] = {({ const Value t61442 = K_31702; ({ const Value t61443[] = {({ const Value t61444 = K_31702; ({ const Value t61445[] = {({ const Value t61446 = L3_31707; ({ const Value t61447[] = {({ Value t61449 = G.BAND_3146; element(t61449, ({ const Value t61448[] = {add(add(s2_31709, Value((q2_31720 * 3.0))), d_31719), Value(8.0)}; call(G.mod2_3213, undefined, t61448, uint32_t(2)); })); })}; invoke(t61446, NM(282), SITE(38176), t61447, uint32_t(1)); }); }), ({ const Value t61450 = K_31702; ({ const Value t61451[] = {G.WARM24_3140, get(L3_31707, NM(78), SITE(38177)), Value(0.4)}; invoke(t61450, NM(249), SITE(38178), t61451, uint32_t(3)); }); }), Value(0.55)}; invoke(t61444, NM(249), SITE(38179), t61445, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_31710)))}; invoke(t61442, NM(249), SITE(38180), t61443, uint32_t(3)); }); })}; invoke(t61440, NM(248), SITE(38181), t61441, uint32_t(1)); }); }), Value(false)}; invoke(t61438, NM(260), SITE(38182), t61439, uint32_t(3)); }); });
}
} }
}
for (Walk t61452(signs_31712); t61452.next();) { Value g_31725 = t61452.now();
(void)call(g_31725, undefined, nullptr, uint32_t(0));
}
{ double e_31726 = 0.0;
for (; (e_31726 < 5.0); (e_31726 = (e_31726 + 1.0))) {
(void)({ const Value t61454[] = {K_31702, get(i_31703, NM(77), SITE(38183)), add(get(i_31703, NM(133), SITE(38184)), Value(0.1)), Value(({ double t61455 = (num(s2_31709) * 9.0); (t61455 + e_31726); })), Value(9.0), Value((0.9 + (0.1 * e_31726))), made(SHAPE(166), {Value(0.86)})}; call(G.goes_3270, undefined, t61454, uint32_t(7)); });
} }
for (Walk t61456(listed({Value((-1.0)), Value(1.0)})); t61456.next();) { Value d_31727 = t61456.now();
(void)({ const Value t61457 = P15_31705; ({ const Value t61458[] = {Value(((num(d_31727) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t61459[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_31706, undefined, t61459, uint32_t(1)); })}; invoke(t61457, NM(107), SITE(38185), t61458, uint32_t(5)); }); });
}
(void)({ const Value t61460 = P15_31705; ({ const Value t61461[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t61462[] = {K_31702, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3161, undefined, t61462, uint32_t(3)); })}; invoke(t61460, NM(501), SITE(38186), t61461, uint32_t(2)); }); });
(void)({ const Value t61463[] = {K_31702, P15_31705, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_31711, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(555), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate4_3165, undefined, t61463, uint32_t(9)); });
Value l_31713 = Value(array());
{ double e_31728 = 0.0;
for (; (e_31728 <= 22.0); (e_31728 = (e_31728 + 1.0))) {
{
double a2_31729 = ((M_PI * e_31728) / 22.0);
(void)({ const Value t61465 = l_31713; ({ const Value t61466[] = {listed({Value(((-std::cos(a2_31729)) * 6.7)), Value((6.0 + (std::sin(a2_31729) * 5.0)))})}; invoke(t61465, NM(2), SITE(38187), t61466, uint32_t(1)); }); });
}
} }
(void)({ const Value t61467[] = {K_31702, P15_31705, l_31713, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_31710))), Value(1.2)}; call(G.lampRow_2484, undefined, t61467, uint32_t(6)); });
return undefined;
}
Value w3678(const Call& c) { (void)c;  return Value(f3678(c[0], c[1], c[2])); }
// bounds 103538
Value f3750(Value c2_32329, double W9_32330, double H6_32331, double least_32332) { if (missing(least_32332)) least_32332 = 24.0; 
Value d_32333 = ({ const Value t63215[] = {get(get(({ const Value t63216 = c2_32329; ({ const Value t63217[] = {Value(0.0), Value(0.0), Value(W9_32330), Value(H6_32331)}; invoke(t63216, NM(1070), SITE(39072), t63217, uint32_t(4)); }); }), NM(659), SITE(39073)), NM(1685), SITE(39074))}; construct(global(NM(1686), SITE(39075)), t63215, uint32_t(1)); });
double x02_32334 = W9_32330; double x12_32335 = (-1.0); double y02_32336 = H6_32331; double y12_32337 = (-1.0);
{ double y_32338 = 0.0;
for (; (y_32338 < H6_32331); (y_32338 = (y_32338 + 1.0))) {
{ double x_32339 = 0.0; double i_32340 = (y_32338 * W9_32330);
for (; (x_32339 < W9_32330); (x_32339 = (x_32339 + 1.0)), (i_32340 = (i_32340 + 1.0))) {
if ((double(u32(num(element(d_32333, i_32340))) >> (u32(24.0) & 31)) > least_32332)) {
{
if (({ double t63220 = x_32339; (t63220 < x02_32334); })) {
(void)(x02_32334 = x_32339);
}
if (({ double t63221 = x_32339; (t63221 > x12_32335); })) {
(void)(x12_32335 = x_32339);
}
if (({ double t63222 = y_32338; (t63222 < y02_32336); })) {
(void)(y02_32336 = y_32338);
}
if (({ double t63223 = y_32338; (t63223 > y12_32337); })) {
(void)(y12_32337 = y_32338);
}
}
}
} }
} }
return ((x12_32335 < 0.0) ? null : listed({Value(x02_32334), Value(y02_32336), Value(x12_32335), Value(y12_32337)}));
}
// fieldAt 103756
Value f3782(Value sc_32562, Value X_32563, Value z_32564, Value side7_32565) { Globals& G = *now_; 
Value n3_32566 = ({ const Value t63501[] = {z_32564}; call(G.rowOf2_3403, undefined, t63501, uint32_t(1)); }); Value w_32567 = get(sc_32562, NM(4), SITE(39179)); Value RG_32568 = get(get(sc_32562, NM(78), SITE(39180)), NM(389), SITE(39181)); Value T5_32569 = ({ const Value t63502 = f3759(sc_32562, X_32563, z_32564, n3_32566, side7_32565); truthy(t63502) ? t63502 : f3778(sc_32562, X_32563, z_32564, side7_32565); });
if (truthy(T5_32569)) {
return T5_32569;
}
Value r_32570 = f3756(sc_32562, X_32563, n3_32566, side7_32565);
if (truthy(r_32570)) {
return made(SHAPE(595), {element(r_32570, 0.0), element(r_32570, 1.0), Value(1.0), element(r_32570, 2.0), element(r_32570, 3.0), ({ Value t63503 = add(Value(((Jround((num(element(r_32570, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_32566); add(t63503, Value((less(side7_32565, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_3398, n3_32566), Value(1000.0), 3)) {
return null;
}
double W9_32571 = ((num(element(G.Z4_3398, n3_32566)) * 0.42) + 26.0); double off3_32572 = (W9_32571 * num(({ const Value t63504[] = {get(w_32567, NM(131), SITE(39182)), Value(949.0), n3_32566}; call(G.hash_228, undefined, t63504, uint32_t(3)); }))); double i_32573 = std::floor(((num(X_32563) - off3_32572) / W9_32571)); double k_32574 = (i_32573 + (less(side7_32565, Value(0.0), 1) ? G.OTHER_3399 : 0.0)); double X02_32575 = ((i_32573 * W9_32571) + off3_32572); const Value t63507 = listOf(({ const Value t63505 = w_32567; ({ const Value t63506[] = {Value(X02_32575)}; invoke(t63505, NM(416), SITE(39183), t63506, uint32_t(1)); }); })); Value ka_32576 = element(t63507, 0.0); Value kb_32577 = element(t63507, 1.0); Value t_32578 = element(t63507, 2.0); Value R4_32579 = element(RG_32568, (less(({ const Value t63508[] = {get(w_32567, NM(131), SITE(39184)), Value(951.0), Value(k_32574), n3_32566}; call(G.hash_228, undefined, t63508, uint32_t(4)); }), t_32578, 0) ? kb_32577 : ka_32576)); Value l_32580 = get(R4_32579, NM(876), SITE(39185));
if ((!truthy(({ Value t63510; t63510 = ({ const Value t63511 = l_32580; if (t63511.none()) goto L63509; lengthOf(t63511, SITE(39186)); }); L63509: t63510; })) || ({ Value t63513 = ({ const Value t63512[] = {get(w_32567, NM(131), SITE(39187)), add(Value(950.0), n3_32566), Value(k_32574)}; call(G.hash_228, undefined, t63512, uint32_t(3)); }); less(t63513, get(R4_32579, NM(1436), SITE(39188)), 1); }))) {
return null;
}
if (({ double t63515 = (num(X_32563) - X02_32575); (t63515 > (W9_32571 * (less(({ const Value t63514[] = {get(w_32567, NM(131), SITE(39189)), Value(955.0), Value(k_32574), n3_32566}; call(G.hash_228, undefined, t63514, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_32581 = ({ const Value t63516 = sc_32562; ({ const Value t63517[] = {element(l_32580, double(i32(({ Value t63519 = ({ const Value t63518[] = {get(w_32567, NM(131), SITE(39190)), Value(952.0), Value(k_32574), n3_32566}; call(G.hash_228, undefined, t63518, uint32_t(4)); }); (num(t63519) * num(lengthOf(l_32580, SITE(39191)))); })) | i32(0.0)))}; invoke(t63516, NM(966), SITE(39192), t63517, uint32_t(1)); }); });
return (truthy(({ const Value t63527 = global(NM(169), SITE(39200)); ({ const Value t63528[] = {q2_32581}; invoke(t63527, NM(1492), SITE(39201), t63528, uint32_t(1)); }); })) ? made(SHAPE(596), {({ const Value t63520[] = {get(get(w_32567, NM(78), SITE(39193)), NM(49), SITE(39194)), ({ const Value t63521 = sc_32562; ({ const Value t63522[] = {q2_32581}; invoke(t63521, NM(365), SITE(39195), t63522, uint32_t(1)); }); }), ({ const Value t63523 = get(sc_32562, NM(348), SITE(39196)); !t63523.none() ? t63523 : Value(200.0); }), ({ const Value t63524[] = {get(w_32567, NM(131), SITE(39197)), Value(956.0), Value(k_32574), n3_32566}; call(G.hash_228, undefined, t63524, uint32_t(4)); }), ({ const Value t63525[] = {get(w_32567, NM(131), SITE(39198)), Value(957.0), Value(k_32574), n3_32566}; call(G.hash_228, undefined, t63525, uint32_t(4)); })}; call(G.mown_797, undefined, t63520, uint32_t(5)); }), Value(X02_32575), Value((X02_32575 + (W9_32571 * (less(({ const Value t63526[] = {get(w_32567, NM(131), SITE(39199)), Value(955.0), Value(k_32574), n3_32566}; call(G.hash_228, undefined, t63526, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_32574 + 50000.0) * 64.0)), n3_32566)}) : null);
}
// function 104295
Value w3860(const Call& c) { (void)c;   const Value X_33300 = c.fn->held_()[0]; const Value z_33299 = c.fn->held_()[1]; const Value side7_33296 = c.fn->held_()[2]; const Value sc_33270 = c.fn->held_()[3]; const Value out10_33272 = c.fn->held_()[4];  Value e_33312 = c[0]; 
return f3859(add(X_33300, e_33312), z_33299, side7_33296, sc_33270, out10_33272);
}
// put3 104517
Value f3890(Value L3_33508, Value l_33509, double kind3_33510, Value col_33511, Value W9_33512, Value second3_33513, Value share8_33514) { Globals& G = *now_; 
for (Walk t65053(G.T3_3468); t65053.next();) { Value t_33515 = t65053.now();
for (Walk t65054(t_33515); t65054.next();) { Value i_33516 = t65054.now();
{
Value e_33517 = element(l_33509, i_33516); Value w_33518 = ({ const Value t65055[] = {e_33517}; call(W9_33512, undefined, t65055, uint32_t(1)); });
(void)({ const Value t65056 = L3_33508; ({ const Value t65057[] = {get(e_33517, NM(236), SITE(40187)), ({ const Value t65058[] = {e_33517}; call(col_33511, undefined, t65058, uint32_t(1)); }), Value(kind3_33510), element(w_33518, 0.0), element(w_33518, 1.0), (truthy(second3_33513) ? ({ const Value t65059[] = {e_33517}; call(second3_33513, undefined, t65059, uint32_t(1)); }) : null), (truthy(second3_33513) ? ({ const Value t65060[] = {e_33517, i_33516}; call(share8_33514, undefined, t65060, uint32_t(2)); }) : Value(0.0))}; invoke(t65056, NM(466), SITE(40188), t65057, uint32_t(7)); }); });
}
}
}
return undefined;
}
// girth 106108
double f4046(Value p_34459) { 
return (2.75 + ((1.7 * (f4044(p_34459) + 2.95)) * 0.5));
}
// hoop 106109
Value f4047(Value s0_34460, Value s1_34461, double d_34462, Value c0_34463, Value c1_34464, double u0_34465, double u1_34466, double m3_34467, double N8_34372, Value L3_34347, Value C6_34354, Value sc_34346, Value out10_34348) { Globals& G = *now_; if (missing(u0_34465)) u0_34465 = 0.0; if (missing(u1_34466)) u1_34466 = 1.0; if (missing(m3_34467)) m3_34467 = Jmax(2.0, Jround((N8_34372 * (u1_34466 - u0_34465)))); 
Value p_34468 = f4031(s0_34460, C6_34354, sc_34346, out10_34348); Value q2_34469 = f4031(s1_34461, C6_34354, sc_34346, out10_34348);
{ double j_34470 = 0.0;
for (; (j_34470 < m3_34467); (j_34470 = (j_34470 + 1.0))) {
{
Value a3_34471 = ({ const Value t66920[] = {Value(u0_34465), Value(u1_34466), Value((j_34470 / m3_34467))}; call(G.mix3_225, undefined, t66920, uint32_t(3)); }); Value b2_34472 = ({ const Value t66921[] = {Value(u0_34465), Value(u1_34466), Value(((j_34470 + 1.0) / m3_34467))}; call(G.mix3_225, undefined, t66921, uint32_t(3)); });
(void)({ const Value t66922 = L3_34347; ({ const Value t66923[] = {f4045(p_34468, a3_34471, Value(d_34462), out10_34348), f4045(q2_34469, a3_34471, Value(d_34462), out10_34348), f4045(q2_34469, b2_34472, Value(d_34462), out10_34348), f4045(p_34468, b2_34472, Value(d_34462), out10_34348), c0_34463, Value(18.0)}; invoke(t66922, NM(1650), SITE(41399), t66923, uint32_t(6)); }); });
}
} }
(void)({ c1_34464; undefined; });
return undefined;
}
// free4 106284
bool f4061(Value e_34626, Value s2_34627, Value list5_34363) { 
return !truthy(({ const Value t66939 = list5_34363; ({ const Value t66940[] = {Value(function(w4062, "", 1, {e_34626, s2_34627}, 2))}; invoke(t66939, NM(55), SITE(41413), t66940, uint32_t(1)); }); }));
}
// push 111388
Value f4230(Value s2_35991, Value x_35992, double d_35993) { 
(void)({ const Value t69187 = ({ const Value t69185 = get(s2_35991, NM(236), SITE(42796)); ({ const Value t69186[] = {Value(function(w4231, "", 1, {x_35992, Value(d_35993)}, 2))}; invoke(t69185, NM(16), SITE(42797), t69186, uint32_t(1)); }); }); set(s2_35991, NM(236), t69187, SITE(42798)); t69187; });
return undefined;
}
// spread2 111950
Value f4337(Value free4_36461, Value T5_36462) { 
{ bool go4_36498 = true;
for (; go4_36498; ) {
{
(void)(go4_36498 = false);
for (Walk t70019(free4_36461); t70019.next();) { Value p_36499 = t70019.now();
if (truthy(({ const bool t70024 = !truthy(get(p_36499, NM(1241), SITE(43537))); !t70024 ? Value(t70024) : ({ const Value t70022 = ({ const Value t70020 = T5_36462; ({ const Value t70021[] = {p_36499}; invoke(t70020, NM(191), SITE(43538), t70021, uint32_t(1)); }); }); ({ const Value t70023[] = {Value(function(w4338, "", 1, {p_36499}, 2))}; invoke(t70022, NM(55), SITE(43539), t70023, uint32_t(1)); }); }); }))) {
(void)({ const bool t70025 = (go4_36498 = true); set(p_36499, NM(1241), Value(t70025), SITE(43540)); t70025; });
}
}
}
} }
return undefined;
}
// function 113338
Value w4440(const Call& c) { (void)c;   const Value c2_37173 = c.fn->held_()[0]; const Value x_37174 = c.fn->held_()[1]; const double e_37182 = num(c.fn->held_()[2]); const Value y_37175 = c.fn->held_()[3]; const Value m3_37176 = c.fn->held_()[4];  const Value t71239 = listOf(c[0]); Value a2_37186 = element(t71239, 0.0); Value b_37187 = element(t71239, 1.0); Value i_37188 = c[1]; 
return (truthy(i_37188) ? ({ const Value t71240 = c2_37173; ({ const Value t71241[] = {add(x_37174, Value((num(a2_37186) * e_37182))), Value((num(y_37175) - ((num(b_37187) * num(m3_37176)) * 1.18)))}; invoke(t71240, NM(180), SITE(44482), t71241, uint32_t(2)); }); }) : ({ const Value t71242 = c2_37173; ({ const Value t71243[] = {add(x_37174, Value((num(a2_37186) * e_37182))), Value((num(y_37175) - ((num(b_37187) * num(m3_37176)) * 1.18)))}; invoke(t71242, NM(181), SITE(44483), t71243, uint32_t(2)); }); }));
}
// height 113451
Value f4446(Value X_37230, Value H0_37225, Value w_37221, Value m3_37222) { Globals& G = *now_; 
Value u_37231 = f4445(X_37230, m3_37222);
return (less(u_37231, Value(0.0), 2) ? H0_37225 : ({ const Value t71292[] = {H0_37225, ({ const Value t71293 = w_37221; ({ const Value t71294[] = {X_37230}; invoke(t71293, NM(40), SITE(44519), t71294, uint32_t(1)); }); }), u_37231}; call(G.mix3_225, undefined, t71292, uint32_t(3)); }));
}
Value w4446(const Call& c) { (void)c; const Value H0_37225 = c.fn->held_()[0]; const Value w_37221 = c.fn->held_()[1]; const Value m3_37222 = c.fn->held_()[2]; return Value(f4446(c[0], H0_37225, w_37221, m3_37222)); }
// function 113859
Value w4504(const Call& c) { (void)c;     Value v_37596 = c[0]; 
return Value((num(v_37596) / 255.0));
}
// tone3 114342
Value f4576(double i2_38040, double j_38041, double ledge_38042, Value l_37990, Value sd_37977, double z_37986, Value N8_38024, double i0_38019, Value ga_38028, Value gb_38029, Value c2_38022) { Globals& G = *now_; 
Value s2_38043 = get(element(l_37990, i2_38040), NM(77), SITE(45337)); Value p_38044 = ({ const Value t72668 = element(l_37990, (i2_38040 - 1.0)); truthy(t72668) ? t72668 : element(l_37990, i2_38040); }); Value q2_38045 = ({ const Value t72669 = element(l_37990, (i2_38040 + 1.0)); truthy(t72669) ? t72669 : element(l_37990, i2_38040); }); double turn5_38046 = ({ double t72672 = ({ Value t72670 = element(get(q2_38045, NM(137), SITE(45338)), j_38041); (num(t72670) - num(element(get(p_38044, NM(137), SITE(45339)), j_38041))); }); (t72672 / Jmax(6.0, ({ Value t72671 = get(q2_38045, NM(77), SITE(45340)); (num(t72671) - num(get(p_38044, NM(77), SITE(45341)))); }))); }); double k_38047 = (num(({ double t72678 = ({ double t72676 = ({ double t72675 = (0.95 + (0.13 * num(({ const Value t72673[] = {sd_37977, Value(1619.0), Value(((num(s2_38043) / 41.0) + (j_38041 * 0.8))), Value((z_37986 + (j_38041 * 0.9)))}; call(G.noise2_230, undefined, t72673, uint32_t(4)); })))); (t72675 + (0.05 * num(({ const Value t72674[] = {sd_37977, Value(1623.0), Value(((num(s2_38043) / 12.0) + (j_38041 * 3.0)))}; call(G.noise_229, undefined, t72674, uint32_t(3)); })))); }); (t72676 + ((0.06 * j_38041) / num(N8_38024))); }); add(Value(t72678), ({ const Value t72677[] = {Value((turn5_38046 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_224, undefined, t72677, uint32_t(3)); })); })) * (truthy(ledge_38042) ? 1.1 : 1.0)); Value u_38048 = (truthy(ledge_38042) ? ({ const Value t72679[] = {Value((0.24 + (0.5 * num(({ const Value t72680[] = {sd_37977, Value(1622.0), Value((num(s2_38043) / 26.0)), Value(j_38041)}; call(G.noise2_230, undefined, t72680, uint32_t(4)); })))))}; call(G.clamp4_224, undefined, t72679, uint32_t(1)); }) : Value(0.0)); Value g_38049 = ((i2_38040 == i0_38019) ? ga_38028 : gb_38029);
return listed({Value((num(({ Value t72682 = element(c2_38022, 0.0); add(t72682, Value((({ Value t72681 = element(g_38049, 0.0); (num(t72681) - num(element(c2_38022, 0.0))); }) * num(u_38048)))); })) * k_38047)), Value((num(({ Value t72684 = element(c2_38022, 1.0); add(t72684, Value((({ Value t72683 = element(g_38049, 1.0); (num(t72683) - num(element(c2_38022, 1.0))); }) * num(u_38048)))); })) * k_38047)), Value((num(({ Value t72686 = element(c2_38022, 2.0); add(t72686, Value((({ Value t72685 = element(g_38049, 2.0); (num(t72685) - num(element(c2_38022, 2.0))); }) * num(u_38048)))); })) * k_38047))});
}
// function 114383
Value w4593(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_38120 = c.fn->held_()[0];  Value v_38134 = c[0]; Value e_38135 = c[1]; 
return ({ const Value t72809[] = {v_38134, element(far7_38120, e_38135), Value(0.7)}; call(G.mix3_225, undefined, t72809, uint32_t(3)); });
}
// function 117419
Value w4637(const Call& c) { (void)c;   const Value b_38413 = c.fn->held_()[0];  Value v_38415 = c[0]; Value e_38416 = c[1]; 
return Value((num(element(b_38413, e_38416)) - num(v_38415)));
}
// function 117770
Value w4699(const Call& c) { (void)c;   const Value wideH_38631 = c.fn->held_()[0]; const Value Lh_38623 = c.fn->held_()[1]; const double zH_38624 = num(c.fn->held_()[2]); const Value E2_38591 = c.fn->held_()[3]; const Value w_38601 = c.fn->held_()[4]; const Value len2_38603 = c.fn->held_()[5]; const Value Ol_38611 = c.fn->held_()[6];  Value __38711 = c[0]; Value y_38712 = c[1]; 
return Value(f4697(Value(Jmin(num(y_38712), (num(Lh_38623) - 2.0))), zH_38624, E2_38591, w_38601, len2_38603, Ol_38611));
}
// function 141583
Value w4985(const Call& c) { (void)c;   const double s2_40467 = num(c.fn->held_()[0]);  const Value t77037 = listOf(c[0]); Value u_40474 = element(t77037, 0.0); Value v_40475 = element(t77037, 1.0); 
return listed({Value((num(u_40474) * s2_40467)), v_40475});
}
// function 156761
Value w5113(const Call& c) { (void)c;   Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_41363 = c[0]; 
return ({ const Value t78694 = listed({TX(2796), TX(2797)}); ({ const Value t78695[] = {get(element(FAULTS2_41251->v, get(x2_41363, NM(196), SITE(48866))), NM(1836), SITE(48867))}; invoke(t78694, NM(292), SITE(48868), t78695, uint32_t(1)); }); });
}
// luck 157061
Value f5127(Value n3_41399, Box* die2_41267, Value s2_41393, Value now4_41394) { 
return ({ const Value t78857[] = {({ const Value t78858 = get(s2_41393, NM(131), SITE(49047)); truthy(t78858) ? t78858 : Value(1.0); }), now4_41394, n3_41399}; call(die2_41267->v, undefined, t78857, uint32_t(3)); });
}
// function 157128
Value w5139(const Call& c) { (void)c;     Value f3_41442 = c[0]; 
return get(f3_41442, NM(496), SITE(49144));
}
// here3 156726
Value f5158(Value s2_41500, Value c2_41501, Box* stamp3_41261) { 
return ({ const Value t79112 = ({ const Value t79109 = ({ const Value t79108 = c2_41501; !truthy(t79108) ? t79108 : Value(!truthy(get(c2_41501, NM(1979), SITE(49322)))); }); !truthy(t79109) ? t79109 : Value(!truthy(get(c2_41501, NM(2015), SITE(49323)))); }); !truthy(t79112) ? t79112 : Value(({ Value t79111 = get(c2_41501, NM(951), SITE(49324)); less(t79111, ({ const Value t79110[] = {s2_41500}; call(stamp3_41261->v, undefined, t79110, uint32_t(1)); }), 2); })); });
}
// dnf 158754
Value f5291(Value x_41908) { 
return ({ const bool t80154 = looseEqual(get(x_41908, NM(2115), SITE(50287)), null); t80154 ? Value(t80154) : get(x_41908, NM(951), SITE(50288)); });
}
// function 160417
Value w5393(const Call& c) { (void)c;     Value x_42260 = c[0]; 
return get(x_42260, NM(140), SITE(51444));
}
// function 160467
Value w5404(const Call& c) { (void)c;     Value __42285 = c[0]; Value k3_42286 = c[1]; 
return k3_42286;
}
// function 161276
Value w5484(const Call& c) { (void)c;     Value x_42594 = c[0]; 
return ({ const Value t83007 = ({ Value t83003; t83003 = ({ const Value t83004 = get(x_42594, NM(1952), SITE(53038)); if (t83004.none()) goto L83002; lengthOf(t83004, SITE(53039)); }); L83002: t83003; }); !truthy(t83007) ? t83007 : ({ const Value t83005 = regex(TX(3700), ""); ({ const Value t83006[] = {get(x_42594, NM(879), SITE(53040))}; invoke(t83005, NM(225), SITE(53041), t83006, uint32_t(1)); }); }); });
}
// function 163320
Value w5655(const Call& c) { (void)c;   const Value c2_43159 = c.fn->held_()[0];  const Value t84265 = listOf(c[0]); Value t_43187 = element(t84265, 0.0); Value q2_43188 = element(t84265, 2.0); 
return listed({t_43187, ({ const Value t84266 = get(c2_43159, NM(1381), SITE(53888)); truthy(t84266) ? t84266 : get(c2_43159, NM(936), SITE(53889)); }), q2_43188});
}
// function 165410
Value w5818(const Call& c) { Globals& G = *now_; (void)c;   const double L3_43738 = num(c.fn->held_()[0]);  Value p3_43740 = c[0]; 
return ({ const Value t85986[] = {p3_43740, Value(L3_43738)}; call(G.spanner_1718, undefined, t85986, uint32_t(2)); });
}
// function 165480
Value w5838(const Call& c) { (void)c;     Value p3_43770 = c[0]; 
(void)({ const Value t86081 = p3_43770; ({ const Value t86082[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4115), Value(0.07)}; invoke(t86081, NM(270), SITE(54827), t86082, uint32_t(3)); }); });
(void)({ const Value t86083 = p3_43770; ({ const Value t86084[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4115), Value(0.055)}; invoke(t86083, NM(270), SITE(54828), t86084, uint32_t(3)); }); });
(void)({ const Value t86085 = p3_43770; ({ const Value t86086[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4350)}; invoke(t86085, NM(152), SITE(54829), t86086, uint32_t(5)); }); });
(void)({ const Value t86087 = p3_43770; ({ const Value t86088[] = {Value(0.15), Value(0.035), Value(0.035), TX(233)}; invoke(t86087, NM(137), SITE(54830), t86088, uint32_t(4)); }); });
(void)({ const Value t86089 = p3_43770; ({ const Value t86090[] = {TX(4351), Value(0.045), Value(0.7), Value(0.05), TX(4352)}; invoke(t86089, NM(147), SITE(54831), t86090, uint32_t(5)); }); });
return undefined;
}
// function 166480
Value w5871(const Call& c) { (void)c;     Value p2_43893 = c[0]; 
return f5854(p2_43893, undefined);
}
// folds2 166688
Value f5918(Value c2_44009, Value d_44010) { 
const Value t86724 = c2_44009; needObject(t86724); Value P15_44011 = get(t86724, NM(663), SITE(55173)); Value G17_44012 = get(t86724, NM(441), SITE(55174)); Value X_44013 = add(get(G17_44012, NM(561), SITE(55175)), Value(0.42)); double t0_44014 = 5.0; double t1_44015 = 6.5; double len2_44016 = 15.4; Value f3_44017 = get(G17_44012, NM(376), SITE(55176)); double mid5_44018 = (num(add(add(get(G17_44012, NM(563), SITE(55177)), X_44013), Value(1.05))) / 2.0);
return made(SHAPE(936), {Value(len2_44016), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_44016 - 0.1)), Value(function(w5919, "view", 1, {Value(mid5_44018), f3_44017}, 2)), listed({listed({Value(1.4), TX(2821), TX(4442)}), listed({Value(9.0), TX(2821), TX(4443)})}), listed({listed({Value(0.8), TX(4444), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4444), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4444), Value(1.0), Value(0.3)}), listed({Value((t0_44014 - 0.3)), TX(4445), Value(6.0), Value(0.7), Value(t1_44015)}), listed({Value(t1_44015), TX(4446), Value(3.0), Value(0.7)}), listed({Value((t1_44015 + 0.01)), TX(3980), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1071), Value(0.0), Value(0.3)})}), Value(function(w5920, "at", 1, {Value(t0_44014), Value(t1_44015), X_44013, G17_44012, d_44010, f3_44017}, 0))});
}
Value w5918(const Call& c) { (void)c;  return Value(f5918(c[0], c[1])); }
// view 166713
Value w5928(const Call& c) { (void)c;   const bool v_44042 = truthy(c.fn->held_()[0]); const Value G17_44041 = c.fn->held_()[1]; const Value P15_44040 = c.fn->held_()[2];  Value t_44050 = c[0]; 
return ((v_44042 && less(t_44050, Value(7.0), 1)) ? listed({Value((num(get(G17_44041, NM(1980), SITE(55210))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_44040, NM(154), SITE(55211)), Value(1.15), Value(1.35)}));
}
// function 166846
Value w5974(const Call& c) { (void)c;   const Value P15_44181 = c.fn->held_()[0];  Value m3_44198 = c[0]; 
return ({ const Value t86994 = ({ const Value t86992 = m3_44198; !truthy(t86992) ? t86992 : Value(({ Value t86991 = get(m3_44198, NM(7), SITE(55391)); less(t86991, Value((num(get(P15_44181, NM(12), SITE(55392))) - 0.5)), 1); })); }); !truthy(t86994) ? t86994 : Value(({ Value t86993 = get(m3_44198, NM(7), SITE(55393)); less(t86993, add(get(P15_44181, NM(315), SITE(55394)), Value(0.4)), 0); })); });
}
// view 166900
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44243 = c.fn->held_()[0]; const Value G17_44244 = c.fn->held_()[1];  Value t_44252 = c[0]; 
return (less(t_44252, Value(9.6), 0) ? listed({({ const Value t87087[] = {Value((num(get(P15_44243, NM(154), SITE(55455))) - 0.4)), Value((num(get(P15_44243, NM(154), SITE(55456))) - 0.1)), ({ const Value t87088[] = {t_44252, Value(1.0), Value(3.0)}; call(G.S19_5425, undefined, t87088, uint32_t(3)); })}; call(G.mix25_5420, undefined, t87087, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G17_44244, NM(563), SITE(55457)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 166942
Value w6013(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44282 = c.fn->held_()[0]; const Value up6_44288 = c.fn->held_()[1]; const double s2_44284 = num(c.fn->held_()[2]);  Value p2_44299 = c[0]; 
return ({ const Value t87165[] = {p2_44299, t_44282, up6_44288, Value((s2_44284 > 3.7))}; call(G.loader_5439, undefined, t87165, uint32_t(4)); });
}
// view 166993
Value w6023(const Call& c) { Globals& G = *now_; (void)c;   const double c1_44329 = num(c.fn->held_()[0]); const double c22_44330 = num(c.fn->held_()[1]); const Value v_44325 = c.fn->held_()[2]; const Value m3_44327 = c.fn->held_()[3]; const Value G17_44324 = c.fn->held_()[4]; const Value P15_44323 = c.fn->held_()[5];  Value t_44334 = c[0]; 
return (truthy(({ const Value t87241[] = {t_44334, Value(c1_44329), Value(c22_44330)}; call(G.on6_5426, undefined, t87241, uint32_t(3)); })) ? (truthy(v_44325) ? listed({add(element(m3_44327, 0.0), Value(0.05)), element(m3_44327, 1.0), Value(5.2)}) : listed({add(get(G17_44324, NM(154), SITE(55554)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_44323, NM(154), SITE(55555)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// painter 167057
Value f6038(Value who4_44379, Value q2_44380, Value t_44381, double v_44382, Value more7_44383) { Globals& G = *now_; 
Value m3_44384 = ({ Obj* t87363 = object(9); t87363->put(NM(936), who4_44379); t87363->put(NM(7), Value(((({ Value t87364 = get(q2_44380, NM(7), SITE(55641)); (num(t87364) - G.GAP4_5473); }) - 0.115) - 0.42))); t87363->put(NM(139), Value(1.0)); t87363->put(NM(138), TX(811)); t87363->put(NM(147), t_44381); t87363->put(NM(57), TX(4502)); t87363->put(NM(136), Value((num(get(q2_44380, NM(7), SITE(55642))) / 0.42))); t87363->put(NM(664), Value((truthy(get(q2_44380, NM(665), SITE(55643))) ? 0.0 : 0.58))); copyInto(t87363, more7_44383); Value{t87363}; });
(void)({ const Value t87365 = made(SHAPE(983), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_44380, NM(665), SITE(55644))) ? 0.06 : 1.15)), Value((truthy(get(q2_44380, NM(665), SITE(55645))) ? 0.0 : (-0.35)))}); set(m3_44384, NM(663), t87365, SITE(55646)); t87365; });
double h4_44385 = ((truthy(get(q2_44380, NM(665), SITE(55647))) ? 0.9 : 0.58) - 0.01); double a2_44386 = ((num(get(get(m3_44384, NM(663), SITE(55648)), NM(669), SITE(55649))) * 0.6) + 0.04); Value k_44387 = ({ const Value t87369 = ({ Value t87367; t87367 = ({ const Value t87368 = more7_44383; if (t87368.none()) goto L87366; get(t87368, NM(158), SITE(55650)); }); L87366: t87367; }); truthy(t87369) ? t87369 : Value(1.0); }); double sx_44388 = (std::sin(a2_44386) * 0.52); double sy_44389 = (h4_44385 + (std::cos(a2_44386) * 0.52));
(void)({ Value t87373 = get(m3_44384, NM(663), SITE(55654)); ({ const Value t87372 = listed({Value(((({ double t87371 = (({ Value t87370 = get(q2_44380, NM(7), SITE(55651)); (num(t87370) - G.GAP4_5473); }) - 0.115); (t87371 - num(get(m3_44384, NM(7), SITE(55652)))); }) / num(k_44387)) - sx_44388)), Value((((num(get(q2_44380, NM(8), SITE(55653))) - 0.03) / num(k_44387)) - sy_44389))}); set(t87373, NM(115), t87372, SITE(55655)); t87372; }); });
return m3_44384;
}
// large 26
Value w6422(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_187;
}
// clear 858
Value w6529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t92382(({ Arr* t92383 = array(4); spread(t92383, get(self, NM(458), SITE(60235))); t92383->push(TX(1265)); t92383->push(TX(1410)); t92383->push(TX(5087)); Value{t92383}; })); t92382.next();) { Value k_46243 = t92382.now();
(void)({ Value t92386 = get(self, NM(2534), SITE(60238)); ({ const Value t92385 = ({ const Value t92384[] = {get(self, NM(140), SITE(60236))}; construct(global(NM(528), SITE(60237)), t92384, uint32_t(1)); }); put(t92386, k_46243, t92385); t92385; }); });
}
(void)({ const double t92387 = 0.0; set(self, NM(135), Value(t92387), SITE(60239)); t92387; });
return undefined;
}
// live 1418
Value w6601(const Call& c) { (void)c; Value self = c.self;  const Value water5_46402 = c.fn->held_()[0]; const Value oilP2_46400 = c.fn->held_()[1]; const Value fuel2_46403 = c.fn->held_()[2]; const Value oilT2_46401 = c.fn->held_()[3]; const Value volt2_46405 = c.fn->held_()[4]; const Value num22_46406 = c.fn->held_()[5]; const Value ITAL_46414 = c.fn->held_()[6];  Value p_46615 = c[0]; Value S37_46616 = c[1]; Value D10_46617 = c[2]; Value v_46618 = c[3]; 
Value t_46619 = get(v_46618, NM(147), SITE(60808));
(void)({ const Value t93187 = listed({({ const Value t93181[] = {t_46619}; call(water5_46402, undefined, t93181, uint32_t(1)); }), ({ const Value t93182[] = {t_46619}; call(oilP2_46400, undefined, t93182, uint32_t(1)); }), ({ const Value t93183[] = {t_46619, D10_46617}; call(fuel2_46403, undefined, t93183, uint32_t(2)); }), ({ const Value t93184[] = {t_46619}; call(oilT2_46401, undefined, t93184, uint32_t(1)); }), ({ const Value t93185[] = {t_46619}; call(volt2_46405, undefined, t93185, uint32_t(1)); }), Value((num(({ const Value t93186[] = {t_46619}; call(volt2_46405, undefined, t93186, uint32_t(1)); })) * 0.8))}); ({ const Value t93188[] = {Value(function(w6602, "", 2, {p_46615, self}, 2))}; invoke(t93187, NM(21), SITE(60809), t93188, uint32_t(1)); }); });
(void)({ const Value t93189[] = {p_46615, get(v_46618, NM(927), SITE(60810)), Value(122.0), Value(9.0), Value(24.0), TX(5332), Value(60.0)}; call(num22_46406, undefined, t93189, uint32_t(7)); });
(void)({ const Value t93190 = p_46615; ({ const Value t93191[] = {get(v_46618, NM(2574), SITE(60811)), Value(122.0), Value(26.0), Value(7.8), TX(5336), made(SHAPE(1160), {Value(60.0)})}; invoke(t93190, NM(37), SITE(60812), t93191, uint32_t(6)); }); });
(void)({ const Value t93192 = p_46615; ({ const Value t93193[] = {get(v_46618, NM(35), SITE(60813)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t93194 = v_46618; ({ const Value t93195[] = {TX(5332), TX(5339)}; invoke(t93194, NM(254), SITE(60814), t93195, uint32_t(2)); }); }), ({ Obj* t93196 = object(2); copyInto(t93196, ITAL_46414); t93196->put(NM(2518), Value(24.0)); Value{t93196}; })}; invoke(t93192, NM(2565), SITE(60815), t93193, uint32_t(6)); }); });
(void)({ const Value t93197 = p_46615; ({ const Value t93198[] = {Value(0.0), Value((-8.0)), ({ const Value t93199 = p_46615; ({ const Value t93200[] = {S37_46616, get(v_46618, NM(0), SITE(60816))}; invoke(t93199, NM(1411), SITE(60817), t93200, uint32_t(2)); }); }), TX(5223), Value(69.0), Value(5.0), TX(5340), Value(14.0)}; invoke(t93197, NM(579), SITE(60818), t93198, uint32_t(8)); }); });
(void)({ const Value t93201 = p_46615; ({ const Value t93202[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1761)}; invoke(t93201, NM(246), SITE(60819), t93202, uint32_t(4)); }); });
(void)({ const Value t93203 = p_46615; ({ const Value t93204[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5341)}; invoke(t93203, NM(47), SITE(60820), t93204, uint32_t(5)); }); });
return undefined;
}
// live 1734
Value w6619(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value LEAN4_46413 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value U2_46408 = c.fn->held_()[8];  Value p_46764 = c[0]; Value S37_46765 = c[1]; Value D10_46766 = c[2]; Value v_46767 = c[3]; 
Value t_46768 = get(v_46767, NM(147), SITE(61063)); Value R4_46769 = TX(5452);
(void)({ const Value t93641 = p_46764; ({ const Value t93642[] = {Value(120.0), Value((-17.0)), ({ const Value t93643[] = {Value(((-52.0) + (104.0 * num(({ const Value t93644[] = {({ const Value t93645[] = {t_46768}; call(water5_46402, undefined, t93645, uint32_t(1)); })}; call(clamp54_46399, undefined, t93644, uint32_t(1)); })))))}; call(clk2_46397, undefined, t93643, uint32_t(1)); }), TX(990), Value(25.0), Value(2.0), R4_46769, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t93641, NM(579), SITE(61064), t93642, uint32_t(9)); }); });
(void)({ const Value t93646 = p_46764; ({ const Value t93647[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5439)}; invoke(t93646, NM(246), SITE(61065), t93647, uint32_t(4)); }); });
(void)({ const Value t93648 = p_46764; ({ const Value t93649[] = {Value(120.0), Value(36.0), ({ const Value t93650[] = {Value(((-52.0) + (104.0 * num(({ const Value t93651[] = {t_46768, D10_46766}; call(fuel2_46403, undefined, t93651, uint32_t(2)); })))))}; call(clk2_46397, undefined, t93650, uint32_t(1)); }), TX(990), Value(25.0), Value(2.0), R4_46769, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t93648, NM(579), SITE(61066), t93649, uint32_t(9)); }); });
(void)({ const Value t93652 = p_46764; ({ const Value t93653[] = {Value(120.0), Value(36.0), Value(4.6), TX(5439)}; invoke(t93652, NM(246), SITE(61067), t93653, uint32_t(4)); }); });
if (truthy(get(v_46767, NM(126), SITE(61068)))) {
{
(void)({ const Value t93654 = p_46764; ({ const Value t93655[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5453)}; invoke(t93654, NM(229), SITE(61069), t93655, uint32_t(5)); }); });
(void)({ const Value t93656 = get(p_46764, NM(7), SITE(61070)); invoke(t93656, NM(31), SITE(61071), nullptr, uint32_t(0)); });
(void)({ const Value t93657 = get(p_46764, NM(7), SITE(61072)); ({ const Value t93658[] = {Value((-118.0)), Value(80.5)}; invoke(t93657, NM(195), SITE(61073), t93658, uint32_t(2)); }); });
(void)({ const Value t93659 = get(p_46764, NM(7), SITE(61074)); ({ const Value t93660[] = {Value((-0.16))}; invoke(t93659, NM(583), SITE(61075), t93660, uint32_t(1)); }); });
(void)({ const Value t93661 = p_46764; ({ const Value t93662[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5454)}; invoke(t93661, NM(229), SITE(61076), t93662, uint32_t(5)); }); });
(void)({ const Value t93663 = get(p_46764, NM(7), SITE(61077)); invoke(t93663, NM(38), SITE(61078), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93664 = p_46764; ({ const Value t93665[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5274), ({ const Value t93666 = get(v_46767, NM(126), SITE(61079)); !truthy(t93666) ? t93666 : Value(!truthy(get(t_46768, NM(2378), SITE(61080)))); }), TX(5275)}; invoke(t93664, NM(272), SITE(61081), t93665, uint32_t(6)); }); });
(void)f6566(p_46764, get(v_46767, NM(927), SITE(61082)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5201), TX(5208), SOFT9_46415);
(void)({ const Value t93667 = p_46764; ({ const Value t93668[] = {get(v_46767, NM(35), SITE(61083)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t93669 = v_46767; ({ const Value t93670[] = {TX(5439), TX(5455)}; invoke(t93669, NM(254), SITE(61084), t93670, uint32_t(2)); }); }), ({ Obj* t93671 = object(2); copyInto(t93671, LEAN4_46413); t93671->put(NM(2518), Value(20.0)); Value{t93671}; })}; invoke(t93667, NM(2565), SITE(61085), t93668, uint32_t(6)); }); });
for (Walk t93672(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t93674[] = {Value(((-126.0) + (252.0 * num(f6571(v_46767, f6567(D10_46766, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t93674, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t93675 = p_46764; ({ const Value t93676[] = {S37_46765, get(v_46767, NM(0), SITE(61086))}; invoke(t93675, NM(1411), SITE(61087), t93676, uint32_t(2)); }); })})})); t93672.next();) { const Value t93673 = listOf(t93672.now()); Value x_46770 = element(t93673, 0.0); Value y_46771 = element(t93673, 1.0); Value w_46772 = element(t93673, 2.0);
{
(void)({ const Value t93677 = p_46764; ({ const Value t93678[] = {x_46770, y_46771, w_46772, TX(5223), Value(51.0), Value(4.0), R4_46769, Value(0.0)}; invoke(t93677, NM(579), SITE(61088), t93678, uint32_t(8)); }); });
(void)({ const Value t93679 = p_46764; ({ const Value t93680[] = {x_46770, y_46771, Value(9.5), TX(1591)}; invoke(t93679, NM(246), SITE(61089), t93680, uint32_t(4)); }); });
(void)({ const Value t93681 = p_46764; ({ const Value t93682[] = {x_46770, y_46771, Value(9.5), Value(1.0), TX(5456)}; invoke(t93681, NM(47), SITE(61090), t93682, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2079
Value w6646(const Call& c) { (void)c;   const Value num22_46406 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value DIN3_46410 = c.fn->held_()[2]; const Value fuel2_46403 = c.fn->held_()[3]; const Value water5_46402 = c.fn->held_()[4]; const Value clamp54_46399 = c.fn->held_()[5]; const Value clk2_46397 = c.fn->held_()[6];  Value p_46954 = c[0]; Value S37_46955 = c[1]; Value D10_46956 = c[2]; Value v_46957 = c[3]; 
Value t_46958 = get(v_46957, NM(147), SITE(61363)); bool hot3_46959 = ({ Value t94135 = get(v_46957, NM(0), SITE(61364)); less(t94135, get(S37_46955, NM(1126), SITE(61365)), 1); }); Value W9_46960 = TX(5546);
if (truthy(({ const Value t94136 = get(v_46957, NM(126), SITE(61366)); !truthy(t94136) ? t94136 : Value(less(get(v_46957, NM(0), SITE(61367)), Value(30.0), 1)); }))) {
(void)({ const Value t94137 = p_46954; ({ const Value t94138[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_46959 ? TX(5547) : TX(4528)), ({ const Value t94139 = p_46954; ({ const Value t94140[] = {S37_46955, Value(0.0)}; invoke(t94139, NM(1411), SITE(61368), t94140, uint32_t(2)); }); }), ({ const Value t94141 = p_46954; ({ const Value t94142[] = {S37_46955, Value(({ Value t94143 = get(v_46957, NM(0), SITE(61369)); Jmin(num(t94143), num(get(S37_46955, NM(303), SITE(61370)))); }))}; invoke(t94141, NM(1411), SITE(61371), t94142, uint32_t(2)); }); })}; invoke(t94137, NM(47), SITE(61372), t94138, uint32_t(7)); }); });
}
{
Value w_46961 = ({ const Value t94144 = p_46954; ({ const Value t94145[] = {S37_46955, Value(({ Value t94146 = get(v_46957, NM(0), SITE(61373)); Jmin(num(t94146), num(get(S37_46955, NM(303), SITE(61374)))); }))}; invoke(t94144, NM(1411), SITE(61375), t94145, uint32_t(2)); }); }); double c2_46962 = std::cos(num(w_46961)); double s2_46963 = std::sin(num(w_46961));
if (truthy(get(v_46957, NM(126), SITE(61376)))) {
(void)({ const Value t94147 = p_46954; ({ const Value t94148[] = {TX(5547), Value(3.2), Value((38.0 + (c2_46962 * 58.0))), Value((s2_46963 * 58.0)), Value((38.0 + (c2_46962 * 89.0))), Value((s2_46963 * 89.0))}; invoke(t94147, NM(48), SITE(61377), t94148, uint32_t(6)); }); });
}
}
if (truthy(get(v_46957, NM(126), SITE(61378)))) {
{
(void)({ const Value t94149[] = {p_46954, get(v_46957, NM(927), SITE(61379)), Value(38.0), Value((-8.0)), Value(34.0), W9_46960, Value(82.0)}; call(num22_46406, undefined, t94149, uint32_t(7)); });
(void)({ const Value t94150 = p_46954; ({ const Value t94151[] = {get(U2_46408, NM(140), SITE(61380)), Value(38.0), Value(18.0), Value(8.6), TX(5543), made(SHAPE(122), {Value(5.0)})}; invoke(t94150, NM(103), SITE(61381), t94151, uint32_t(6)); }); });
(void)({ const Value t94152 = p_46954; ({ const Value t94153[] = {get(v_46957, NM(35), SITE(61382)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t94154 = v_46957; ({ const Value t94155[] = {TX(5233), TX(3940)}; invoke(t94154, NM(254), SITE(61383), t94155, uint32_t(2)); }); }), ({ Obj* t94156 = object(2); copyInto(t94156, DIN3_46410); t94156->put(NM(2518), Value(24.0)); Value{t94156}; })}; invoke(t94152, NM(2565), SITE(61384), t94153, uint32_t(6)); }); });
(void)({ const Value t94159 = listed({listed({Value(4.0), ({ const Value t94157[] = {t_46958, D10_46956}; call(fuel2_46403, undefined, t94157, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t94158[] = {t_46958}; call(water5_46402, undefined, t94158, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t94160[] = {Value(function(w6647, "", 1, {p_46954, clamp54_46399, W9_46960}, 2))}; invoke(t94159, NM(21), SITE(61385), t94160, uint32_t(1)); }); });
}
}
{
Value w_46968 = ({ const Value t94161[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t94162[] = {({ const Value t94163 = get(t_46958, NM(1978), SITE(61386)); !t94163.none() ? t94163 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp54_46399, undefined, t94162, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_46397, undefined, t94161, uint32_t(1)); });
(void)({ const Value t94164 = p_46954; ({ const Value t94165[] = {Value((-100.0)), Value((-8.0)), w_46968, TX(5223), Value(27.0), Value(3.0), TX(5548), Value(6.0)}; invoke(t94164, NM(579), SITE(61387), t94165, uint32_t(8)); }); });
(void)({ const Value t94166 = p_46954; ({ const Value t94167[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(1591)}; invoke(t94166, NM(246), SITE(61388), t94167, uint32_t(4)); }); });
(void)({ const Value t94168 = p_46954; ({ const Value t94169[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5341)}; invoke(t94168, NM(47), SITE(61389), t94169, uint32_t(5)); }); });
}
return undefined;
}
// weave 4505
Value w6842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// bend 5306
Value w6907(const Call& c) { (void)c;     Value r_48561 = c[0]; 
return (less(r_48561, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// arc 5684
Value w6933(const Call& c) { (void)c;     Value p_48732 = c[0]; Value S37_48733 = c[1]; Value col_48734 = c[2]; 
{ double i_48735 = 0.0;
for (; (i_48735 < 50.0); (i_48735 = (i_48735 + 1.0))) {
{
Value c2_48736 = ({ const Value t98585[] = {Value(({ double t98586 = ((i_48735 + 0.5) / 50.0); (t98586 * num(get(S37_48733, NM(303), SITE(64095)))); }))}; call(col_48734, undefined, t98585, uint32_t(1)); });
if (truthy(c2_48736)) {
(void)({ const Value t98587 = p_48732; ({ const Value t98588[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_48736, add(({ const Value t98589 = p_48732; ({ const Value t98590[] = {S37_48733, Value(({ double t98591 = (i_48735 / 50.0); (t98591 * num(get(S37_48733, NM(303), SITE(64096)))); }))}; invoke(t98589, NM(1411), SITE(64097), t98590, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t98592 = p_48732; ({ const Value t98593[] = {S37_48733, Value(({ double t98594 = ((i_48735 + 1.0) / 50.0); (t98594 * num(get(S37_48733, NM(303), SITE(64098)))); }))}; invoke(t98592, NM(1411), SITE(64099), t98593, uint32_t(2)); }); })) - 0.012))}; invoke(t98587, NM(47), SITE(64100), t98588, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 5896
Value w6958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48829 = c[0]; Value S37_48830 = c[1]; 
(void)({ const Value t98873 = p_48829; ({ const Value t98874[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5282), TX(5568), Value(1.4)}; invoke(t98873, NM(293), SITE(64287), t98874, uint32_t(5)); }); });
(void)({ const Value t98875 = p_48829; ({ const Value t98876[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6230), TX(6231)}; invoke(t98875, NM(107), SITE(64288), t98876, uint32_t(7)); }); });
(void)({ const Value t98877[] = {Value(46.0), Value(function(w6959, "", 2, {p_48829, S37_48830, self}, 2))}; call(G.rowOf_139, undefined, t98877, uint32_t(2)); });
Value x_48831 = get(p_48829, NM(7), SITE(64289));
(void)({ const Value t98878 = TX(5182); set(x_48831, NM(173), t98878, SITE(64290)); t98878; });
(void)({ const double t98879 = 1.8; set(x_48831, NM(177), Value(t98879), SITE(64291)); t98879; });
(void)({ const Value t98880 = x_48831; invoke(t98880, NM(174), SITE(64292), nullptr, uint32_t(0)); });
double R4_48832 = ({ Value t98881 = get(S37_48830, NM(1126), SITE(64293)); (num(t98881) / num(get(S37_48830, NM(303), SITE(64294)))); });
(void)({ const Value t98882 = x_48831; ({ const Value t98883[] = {({ const Value t98884 = self; ({ const Value t98885[] = {Value(R4_48832)}; invoke(t98884, NM(108), SITE(64295), t98885, uint32_t(1)); }); }), Value(20.0)}; invoke(t98882, NM(181), SITE(64296), t98883, uint32_t(2)); }); });
{ double i_48837 = 0.0;
for (; (i_48837 <= 12.0); (i_48837 = (i_48837 + 1.0))) {
{
Value f3_48838 = ({ const Value t98887[] = {Value(R4_48832), Value(1.0), Value((i_48837 / 12.0))}; call(G.mix_102, undefined, t98887, uint32_t(3)); });
(void)({ const Value t98888 = x_48831; ({ const Value t98889[] = {({ const Value t98890 = self; ({ const Value t98891[] = {f3_48838}; invoke(t98890, NM(108), SITE(64297), t98891, uint32_t(1)); }); }), Value((num(({ const Value t98892 = self; ({ const Value t98893[] = {f3_48838}; invoke(t98892, NM(550), SITE(64298), t98893, uint32_t(1)); }); })) - 3.0))}; invoke(t98888, NM(180), SITE(64299), t98889, uint32_t(2)); }); });
}
} }
(void)({ const Value t98894 = x_48831; ({ const Value t98895[] = {({ const Value t98896 = self; ({ const Value t98897[] = {Value(1.0)}; invoke(t98896, NM(108), SITE(64300), t98897, uint32_t(1)); }); }), Value(20.0)}; invoke(t98894, NM(180), SITE(64301), t98895, uint32_t(2)); }); });
(void)({ const Value t98898 = x_48831; invoke(t98898, NM(178), SITE(64302), nullptr, uint32_t(0)); });
double n3_48833 = ({ Value t98899 = get(S37_48830, NM(303), SITE(64303)); (num(t98899) / num(get(S37_48830, NM(2591), SITE(64304)))); }); Value e_48834 = ({ const Value t98900 = p_48829; ({ const Value t98901[] = {S37_48830, Value((260.0 / n3_48833)), Value(10.5)}; invoke(t98900, NM(319), SITE(64305), t98901, uint32_t(3)); }); });
{ Value i_48839 = Value(0.0);
for (; less(i_48839, Value(n3_48833), 2); (void)(i_48839 = add(i_48839, e_48834))) {
(void)({ const Value t98903 = p_48829; ({ const Value t98904[] = {Value(({ double t98906 = ({ Value t98905 = i_48839; (num(t98905) * num(get(S37_48830, NM(2591), SITE(64306)))); }); (t98906 / num(get(S37_48830, NM(2568), SITE(64307)))); })), ({ const Value t98907[] = {({ const Value t98908 = self; ({ const Value t98909[] = {Value((num(i_48839) / n3_48833))}; invoke(t98908, NM(108), SITE(64308), t98909, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_100, undefined, t98907, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t98911 = ({ Value t98910 = i_48839; (num(t98910) * num(get(S37_48830, NM(2591), SITE(64309)))); }); less(Value(t98911), get(S37_48830, NM(1126), SITE(64310)), 3); }) ? TX(6232) : TX(6233)), ({ Obj* t98912 = object(2); copyInto(t98912, G.SQUARE_133); t98912->put(NM(147), Value(0.12)); Value{t98912}; })}; invoke(t98903, NM(2565), SITE(64311), t98904, uint32_t(6)); }); });
} }
(void)({ const Value t98913 = p_48829; ({ const Value t98914[] = {add(add(TX(5220), get(S37_48830, NM(2568), SITE(64312))), TX(2720)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6234)}; invoke(t98913, NM(103), SITE(64313), t98914, uint32_t(5)); }); });
(void)({ const Value t98915 = p_48829; ({ const Value t98916[] = {TX(5176), Value(116.0), Value(48.0), Value(7.4), TX(6234), made(SHAPE(1168), {Value(6.0), Value(26.0)})}; invoke(t98915, NM(103), SITE(64314), t98916, uint32_t(6)); }); });
(void)({ const Value t98917 = p_48829; ({ const Value t98918[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6235), Value(1.4)}; invoke(t98917, NM(107), SITE(64315), t98918, uint32_t(8)); }); });
(void)({ const Value t98919 = p_48829; ({ const Value t98920[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6235), Value(1.4)}; invoke(t98919, NM(107), SITE(64316), t98920, uint32_t(8)); }); });
return undefined;
}
// clamp3 6905
Value w7062(const Call& c) { (void)c;     Value x_49345 = c[0]; Value t100268 = c[1]; if (t100268.undef()) t100268 = Value(0.0); Value a2_49346 = t100268; Value t100269 = c[2]; if (t100269.undef()) t100269 = Value(1.0); Value b_49347 = t100269; 
return (less(x_49345, a2_49346, 0) ? a2_49346 : (less(x_49345, b_49347, 1) ? b_49347 : x_49345));
}
// H6 7140
Value f7101(double i_49483) { Globals& G = *now_; 
return ((i_49483 < 12.0) ? ({ const Value t100483[] = {Value(1.1), Value(3.2), Value((i_49483 / 12.0))}; call(G.mix2_153, undefined, t100483, uint32_t(3)); }) : Value(3.2));
}
// function 7435
Value w7127(const Call& c) { (void)c;     Value c2_49584 = c[0]; 
return Value((!truthy(get(c2_49584, NM(568), SITE(65821))) && (equal(get(c2_49584, NM(158), SITE(65822)), TX(5149)) || equal(get(c2_49584, NM(158), SITE(65823)), TX(40)))));
}
// function 8247
Value w7237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_50058 = c[0]; 
if (!truthy(get(r_50058, NM(1241), SITE(67127)))) {
throw Thrown{get(r_50058, NM(2689), SITE(67128))};
}
(void)({ const double t101973 = 0.0; set(self, NM(2629), Value(t101973), SITE(67129)); t101973; });
return undefined;
}
// oursAt 8513
Value w7278(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50201 = c[0]; Value out10_50202 = c[1]; 
return Value((less(out10_50202, Value(0.0), 0) ? (2.4 * num(out10_50202)) : ({ double t102281 = (G.LANE_232 * num(out10_50202)); (t102281 + ({ Value t102280 = get(q2_50201, NM(1331), SITE(67342)); (num(t102280) * Jmax(0.0, Jmin(1.0, ((num(out10_50202) - num(get(q2_50201, NM(140), SITE(67343)))) + 1.0)))); })); })));
}
// pace 8839
Value w7304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_50315 = c[0]; Value dt_50316 = c[1]; 
Value v_50317 = ((less(dt_50316, Value(0.0), 1) && !looseEqual(get(self, NM(2702), SITE(67593)), null)) ? ({ const Value t102600[] = {Value(((num(pos_50315) - num(get(self, NM(2702), SITE(67592)))) / num(dt_50316))), Value((-20.0)), Value(160.0)}; call(G.clamp4_224, undefined, t102600, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t102601 = pos_50315; set(self, NM(2702), t102601, SITE(67594)); t102601; });
(void)({ const Value t102606 = ({ Value t102605 = ({ const Value t102602 = get(self, NM(2109), SITE(67595)); truthy(t102602) ? t102602 : Value(0.0); }); add(t102605, Value(({ double t102604 = (num(v_50317) - num(({ const Value t102603 = get(self, NM(2109), SITE(67596)); truthy(t102603) ? t102603 : Value(0.0); }))); (t102604 * (1.0 - std::exp(((-num(dt_50316)) * 12.0)))); }))); }); set(self, NM(2109), t102606, SITE(67597)); t102606; });
return get(self, NM(2109), SITE(67598));
}
// th 9207
Value w7337(const Call& c) { (void)c;     Value p_50648 = c[0]; 
return ({ const Value t103116 = Value((num(p_50648) * 20.9)); ({ const Value t103117[] = {Value(2.0)}; invoke(t103116, NM(189), SITE(68005), t103117, uint32_t(1)); }); });
}
// once 10137
Value w7402(const Call& c) { (void)c;     Value world_50837 = c[0]; Value t_50838 = c[1]; Value G17_50839 = c[2]; Value n3_50840 = c[3]; Value key7_50841 = c[4]; 
Value m3_50842 = ({ const Value t103378 = t_50838; Value t103377 = get(t103378, NM(1142), SITE(68203)); if (!truthy(t103377)) { t103377 = Value(object()); set(t103378, NM(1142), t103377, SITE(68204)); } t103377; });
return ({ const Value t103380 = m3_50842; const Value t103381 = key7_50841; Value t103379 = element(t103380, t103381); if (!truthy(t103379)) { t103379 = ({ const Value t103382 = global(NM(169), SITE(68205)); ({ const Value t103383[] = {made(SHAPE(12), {n3_50840}), Value(function(w7403, "", 2, {t_50838, G17_50839, world_50837, key7_50841, n3_50840}, 2))}; invoke(t103382, NM(125), SITE(68206), t103383, uint32_t(2)); }); }); put(t103380, t103381, t103379); } t103379; });
}
// parse 10401
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50894 = c[0]; 
if (!equal(Value(kindOf(f3_50894)), TX(104))) {
return listed({null, Value((truthy(({ const Value t103452 = f3_50894; !truthy(t103452) ? t103452 : ({ const Value t103451 = get(f3_50894, NM(882), SITE(68234)); truthy(t103451) ? t103451 : ({ const Value t103449 = G.SOFT_411; ({ const Value t103450[] = {f3_50894}; invoke(t103449, NM(57), SITE(68235), t103450, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_50894, 0.0), TX(1395))) {
return listed({({ const Value t103453 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103454[] = {Value(function(w7414, "", 1, {f3_50894}, 2))}; invoke(t103453, NM(16), SITE(68236), t103454, uint32_t(1)); }); }), Value((less(lengthOf(f3_50894, SITE(68239)), Value(7.0), 1) ? (num(({ const Value t103455[] = {({ const Value t103456 = f3_50894; ({ const Value t103457[] = {Value(7.0), Value(9.0)}; invoke(t103456, NM(226), SITE(68238), t103457, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(68237)), undefined, t103455, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_50895 = ({ const Value t103464 = ({ const Value t103462 = ({ const Value t103458 = f3_50894; ({ const Value t103459[] = {add(({ const Value t103460 = f3_50894; ({ const Value t103461[] = {TX(1448)}; invoke(t103460, NM(372), SITE(68240), t103461, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t103458, NM(226), SITE(68241), t103459, uint32_t(2)); }); }); ({ const Value t103463[] = {TX(1)}; invoke(t103462, NM(20), SITE(68242), t103463, uint32_t(1)); }); }); ({ const Value t103465[] = {global(NM(1073), SITE(68243))}; invoke(t103464, NM(16), SITE(68244), t103465, uint32_t(1)); }); });
return listed({({ const Value t103466 = q2_50895; ({ const Value t103467[] = {Value(0.0), Value(3.0)}; invoke(t103466, NM(226), SITE(68245), t103467, uint32_t(2)); }); }), ({ const Value t103468 = element(q2_50895, 3.0); !t103468.none() ? t103468 : Value(1.0); })});
}
// win 12451
Value w7540(const Call& c) { (void)c;     Value P15_51559 = c[0]; Value a2_51560 = c[1]; Value b_51561 = c[2]; Value n3_51562 = c[3]; Value d_51563 = c[4]; Value w_51564 = c[5]; Value h4_51565 = c[6]; Value s2_51566 = c[7]; Value t104871 = c[8]; if (t104871.undef()) t104871 = Value(0.28); Value al_51567 = t104871; 
return ({ const Value t104872 = P15_51559; ({ const Value t104873[] = {a2_51560, b_51561, n3_51562, Value(1.0), d_51563, Value(0.0), w_51564, h4_51565, s2_51566, made(SHAPE(450), {Value(1.0), al_51567})}; invoke(t104872, NM(269), SITE(69290), t104873, uint32_t(10)); }); });
}
// poly2 13069
Value f7609(Value l_51891, Value q2_51892, Value line8_51893, Value c2_51866, Value K_51862) { if (missing(line8_51893)) line8_51893 = Value(true); 
(void)({ const Value t105790 = c2_51866; invoke(t105790, NM(174), SITE(69812), nullptr, uint32_t(0)); });
(void)({ const Value t105791 = l_51891; ({ const Value t105792[] = {Value(function(w7610, "", 2, {c2_51866}, 2))}; invoke(t105791, NM(21), SITE(69813), t105792, uint32_t(1)); }); });
(void)({ const Value t105793 = c2_51866; invoke(t105793, NM(179), SITE(69814), nullptr, uint32_t(0)); });
(void)({ const Value t105794 = q2_51892; set(c2_51866, NM(25), t105794, SITE(69815)); t105794; });
(void)({ const Value t105795 = c2_51866; invoke(t105795, NM(176), SITE(69816), nullptr, uint32_t(0)); });
if (truthy(line8_51893)) {
{
(void)({ const Value t105798 = ({ const Value t105796 = K_51862; ({ const Value t105797[] = {get(K_51862, NM(48), SITE(69817)), Value(0.5)}; invoke(t105796, NM(248), SITE(69818), t105797, uint32_t(2)); }); }); set(c2_51866, NM(173), t105798, SITE(69819)); t105798; });
(void)({ const double t105799 = 0.8; set(c2_51866, NM(177), Value(t105799), SITE(69820)); t105799; });
(void)({ const Value t105800 = c2_51866; invoke(t105800, NM(178), SITE(69821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stationhall 13155
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51941 = c[0]; Value i_51942 = c[1]; Value T5_51943 = c[2]; 
Value P15_51944 = f128(K_51941, T5_51943, made(SHAPE(1285), {Value(1.0)})); double W9_51945 = 92.0; double H6_51946 = 24.0; Value gl_51947 = ({ const Value t105827 = K_51941; ({ const Value t105828[] = {({ const Value t105829 = K_51941; ({ const Value t105830[] = {({ const Value t105831 = K_51941; ({ const Value t105832[] = {({ const Value t105833 = get(K_51941, NM(186), SITE(69832)); ({ const Value t105834[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t105833, NM(282), SITE(69833), t105834, uint32_t(1)); }); }), get(get(K_51941, NM(186), SITE(69834)), NM(289), SITE(69835)), Value(0.3)}; invoke(t105831, NM(249), SITE(69836), t105832, uint32_t(3)); }); }), G.WARM4_422, Value((0.35 * num(({ const Value t105835 = get(K_51941, NM(186), SITE(69837)); ({ const Value t105836[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105835, NM(126), SITE(69838), t105836, uint32_t(4)); }); }))))}; invoke(t105829, NM(249), SITE(69839), t105830, uint32_t(3)); }); }), Value(0.96)}; invoke(t105827, NM(248), SITE(69840), t105828, uint32_t(2)); }); }); Value q2_51948 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t105837 = P15_51944; ({ const Value t105838[] = {Value((-W9_51945)), Value((-2.0)), Value((2.0 * W9_51945)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t105837, NM(107), SITE(69841), t105838, uint32_t(5)); }); });
{ double e_51950 = 0.0;
for (; (e_51950 < 12.0); (e_51950 = (e_51950 + 1.0))) {
(void)({ const Value t105840 = P15_51944; ({ const Value t105841[] = {listed({listed({Value((((-W9_51945) + 4.0) + (e_51950 * 15.4))), Value(0.0)}), listed({Value((((-W9_51945) + 4.0) + (e_51950 * 15.4))), Value(2.7)}), listed({Value((((-W9_51945) + 4.7) + (e_51950 * 15.4))), Value(4.0)}), listed({Value((((-W9_51945) + 6.4) + (e_51950 * 15.4))), Value(5.0)}), listed({Value((((-W9_51945) + 8.5) + (e_51950 * 15.4))), Value(5.3)}), listed({Value((((-W9_51945) + 10.6) + (e_51950 * 15.4))), Value(5.0)}), listed({Value((((-W9_51945) + 12.3) + (e_51950 * 15.4))), Value(4.0)}), listed({Value((((-W9_51945) + 13.0) + (e_51950 * 15.4))), Value(2.7)}), listed({Value((((-W9_51945) + 13.0) + (e_51950 * 15.4))), Value(0.0)})}), ({ const Value t105842 = K_51941; ({ const Value t105843[] = {({ const Value t105844 = K_51941; ({ const Value t105845[] = {({ const Value t105846 = get(K_51941, NM(186), SITE(69842)); ({ const Value t105847[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t105846, NM(282), SITE(69843), t105847, uint32_t(1)); }); }), G.WARM4_422, Value((0.6 * num(({ const Value t105848 = get(K_51941, NM(186), SITE(69844)); ({ const Value t105849[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t105848, NM(126), SITE(69845), t105849, uint32_t(4)); }); }))))}; invoke(t105844, NM(249), SITE(69846), t105845, uint32_t(3)); }); })}; invoke(t105842, NM(248), SITE(69847), t105843, uint32_t(1)); }); })}; invoke(t105840, NM(260), SITE(69848), t105841, uint32_t(2)); }); });
} }
for (Walk t105850(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t105850.next();) { const Value t105851 = listOf(t105850.now()); Value v_51951 = element(t105851, 0.0); Value k_51952 = element(t105851, 1.0);
{
Value x_51953 = ({ const Value t105852[] = {K_51941, v_51951, Value(9.0), add(k_51952, Value((num(get(i_51942, NM(131), SITE(69849))) * 0.01))), Value((less(k_51952, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_428, undefined, t105852, uint32_t(5)); });
{ double e_51954 = 0.0;
for (; (e_51954 < 7.0); (e_51954 = (e_51954 + 1.0))) {
{
Value a2_51955 = add(x_51953, Value(((e_51954 - 3.5) * 25.0)));
if ((std::fabs(num(a2_51955)) > 330.0)) {
continue;
}
bool red_51956 = less(k_51952, Value(0.5), 0);
(void)({ const Value t105854 = P15_51944; ({ const Value t105855[] = {a2_51955, Value(5.6), Value(24.4), Value(3.9), (red_51956 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t105854, NM(107), SITE(69850), t105855, uint32_t(5)); }); });
(void)({ const Value t105856 = P15_51944; ({ const Value t105857[] = {a2_51955, Value(6.2), Value(24.4), Value(0.5), (red_51956 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t105856, NM(107), SITE(69851), t105857, uint32_t(6)); }); });
(void)({ const Value t105858 = P15_51944; ({ const Value t105859[] = {add(a2_51955, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(453), {Value(1.0)})}; invoke(t105858, NM(269), SITE(69852), t105859, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t105860 = P15_51944; ({ const Value t105861[] = {listed({listed({Value((-W9_51945)), Value(9.8)}), listed({Value((-W9_51945)), Value(15.0)}), listed({Value(((-W9_51945) + 3.0)), Value(20.0)}), listed({Value(((-W9_51945) + 8.0)), Value(H6_51946)}), listed({Value((W9_51945 - 8.0)), Value(H6_51946)}), listed({Value((W9_51945 - 3.0)), Value(20.0)}), listed({Value(W9_51945), Value(15.0)}), listed({Value(W9_51945), Value(9.8)})}), gl_51947}; invoke(t105860, NM(260), SITE(69853), t105861, uint32_t(2)); }); });
(void)({ const Value t105862 = P15_51944; ({ const Value t105863[] = {listed({listed({Value(((-W9_51945) + 6.0)), Value(H6_51946)}), listed({Value(((-W9_51945) + 9.0)), Value((H6_51946 + 3.0))}), listed({Value((W9_51945 - 9.0)), Value((H6_51946 + 3.0))}), listed({Value((W9_51945 - 6.0)), Value(H6_51946)})}), ({ const Value t105864 = P15_51944; ({ const Value t105865[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t105864, NM(264), SITE(69854), t105865, uint32_t(1)); }); })}; invoke(t105862, NM(260), SITE(69855), t105863, uint32_t(2)); }); });
Value l_51949 = Value(array());
{ double e_51957 = 0.0;
for (; (e_51957 <= 20.0); (e_51957 = (e_51957 + 1.0))) {
{
double a2_51958 = ((-W9_51945) + ((e_51957 * W9_51945) / 10.0));
(void)({ const Value t105867 = l_51949; ({ const Value t105868[] = {listed({listed({Value(a2_51958), Value(9.8)}), listed({Value(a2_51958), Value(15.4)}), listed({({ const Value t105869[] = {Value(a2_51958), Value(0.0), Value(0.02)}; call(G.mix3_225, undefined, t105869, uint32_t(3)); }), Value(H6_51946)})})}; invoke(t105867, NM(2), SITE(69856), t105868, uint32_t(1)); }); });
}
} }
(void)({ const Value t105870 = l_51949; ({ const Value t105871[] = {listed({listed({Value((-W9_51945)), Value(13.0)}), listed({Value(W9_51945), Value(13.0)})}), listed({listed({Value(((-W9_51945) + 1.6)), Value(17.6)}), listed({Value((W9_51945 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_51945) + 5.0)), Value(21.4)}), listed({Value((W9_51945 - 5.0)), Value(21.4)})})}; invoke(t105870, NM(2), SITE(69857), t105871, uint32_t(3)); }); });
(void)({ const Value t105872 = P15_51944; ({ const Value t105873[] = {l_51949, q2_51948, Value(Jmax(1.0, (0.34 * num(get(T5_51943, NM(250), SITE(69858))))))}; invoke(t105872, NM(261), SITE(69859), t105873, uint32_t(3)); }); });
(void)({ const Value t105874 = P15_51944; ({ const Value t105875[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t105876 = K_51941; ({ const Value t105877[] = {({ const Value t105878 = K_51941; ({ const Value t105879[] = {({ const Value t105880 = K_51941; ({ const Value t105881[] = {get(i_51942, NM(133), SITE(69860)), ({ const Value t105882 = get(K_51941, NM(186), SITE(69861)); ({ const Value t105883[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t105882, NM(282), SITE(69862), t105883, uint32_t(1)); }); })}; invoke(t105880, NM(299), SITE(69863), t105881, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t105884 = get(K_51941, NM(186), SITE(69864)); ({ const Value t105885[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t105884, NM(126), SITE(69865), t105885, uint32_t(4)); }); }))))}; invoke(t105878, NM(249), SITE(69866), t105879, uint32_t(3)); }); })}; invoke(t105876, NM(248), SITE(69867), t105877, uint32_t(1)); }); })}; invoke(t105874, NM(246), SITE(69868), t105875, uint32_t(4)); }); });
(void)({ const Value t105886 = P15_51944; ({ const Value t105887[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t105888 = (num(get(get(K_51941, NM(146), SITE(69869)), NM(147), SITE(69870))) / 12.0); (t105888 * G.TAU7_420); })) * 1.4)), Value((28.6 + (std::cos(({ double t105889 = (num(get(get(K_51941, NM(146), SITE(69871)), NM(147), SITE(69872))) / 12.0); (t105889 * G.TAU7_420); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t105890 = get(get(K_51941, NM(146), SITE(69873)), NM(147), SITE(69874)); (num(t105890) * G.TAU7_420); })) * 2.1)), Value((28.6 + (std::cos(({ Value t105891 = get(get(K_51941, NM(146), SITE(69875)), NM(147), SITE(69876)); (num(t105891) * G.TAU7_420); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t105886, NM(261), SITE(69877), t105887, uint32_t(3)); }); });
(void)({ const Value t105892 = P15_51944; ({ const Value t105893[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_422, Value(0.22)}; invoke(t105892, NM(274), SITE(69878), t105893, uint32_t(5)); }); });
return undefined;
}
// hut 14239
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value K_52471 = c[0]; Value x_52472 = c[1]; Value y_52473 = c[2]; Value m3_52474 = c[3]; Value seed2_52475 = c[4]; Value mat5_52476 = c[5]; Value stone3_52477 = c[6]; 
const Value t107326 = K_52471; needObject(t107326); Value c2_52478 = get(t107326, NM(154), SITE(70782)); double w_52479 = (6.0 + (3.0 * num(({ const Value t107327[] = {seed2_52475, Value(1.0)}; call(G.hash_228, undefined, t107327, uint32_t(2)); }))));
(void)({ const Value t107328 = get(K_52471, NM(254), SITE(70783)); set(c2_52478, NM(173), t107328, SITE(70784)); t107328; });
(void)({ const double t107329 = (less(m3_52474, Value(3.0), 1) ? 1.0 : 0.7); set(c2_52478, NM(177), Value(t107329), SITE(70785)); t107329; });

(void)({ Value t107331 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_52479), Value(2.4)}), listed({Value(w_52479), Value((-0.3))})}); f7741(t107331, ({ const Value t107330[] = {(truthy(stone3_52477) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_52476, undefined, t107330, uint32_t(1)); }), c2_52478, x_52472, m3_52474, y_52473); });
(void)({ Value t107334 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_52479 - 0.2)), Value(4.3)}), listed({Value((w_52479 + 0.8)), Value(2.2)})}); f7741(t107334, (less(get(K_52471, NM(347), SITE(70786)), Value(0.3), 1) ? ({ const Value t107332[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52476, undefined, t107332, uint32_t(1)); }) : ({ const Value t107333[] = {(truthy(stone3_52477) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_52476, undefined, t107333, uint32_t(1)); })), c2_52478, x_52472, m3_52474, y_52473); });
if (less(m3_52474, Value(1.0), 1)) {
{
(void)({ const Value t107342 = ({ const Value t107335 = K_52471; ({ const Value t107336[] = {({ const Value t107337[] = {K_52471, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t107338 = get(K_52471, NM(186), SITE(70787)); ({ const Value t107339[] = {({ const Value t107340[] = {seed2_52475, Value(2.0)}; call(G.hash_228, undefined, t107340, uint32_t(2)); }), ({ const Value t107341[] = {seed2_52475, Value(3.0)}; call(G.hash_228, undefined, t107341, uint32_t(2)); })}; invoke(t107338, NM(284), SITE(70788), t107339, uint32_t(2)); }); }))))}; call(G.lamp_646, undefined, t107337, uint32_t(3)); })}; invoke(t107335, NM(248), SITE(70789), t107336, uint32_t(1)); }); }); set(c2_52478, NM(25), t107342, SITE(70790)); t107342; });
(void)({ const Value t107343 = c2_52478; ({ const Value t107344[] = {f7739(Value((w_52479 * 0.22)), x_52472, m3_52474), Value(f7740(Value(1.7), y_52473, m3_52474)), Value((0.9 * num(m3_52474))), Value((0.8 * num(m3_52474)))}; invoke(t107343, NM(44), SITE(70791), t107344, uint32_t(4)); }); });
(void)({ const Value t107345 = c2_52478; ({ const Value t107346[] = {f7739(Value((w_52479 * 0.6)), x_52472, m3_52474), Value(f7740(Value(1.8), y_52473, m3_52474)), Value((1.0 * num(m3_52474))), Value((1.8 * num(m3_52474)))}; invoke(t107345, NM(44), SITE(70792), t107346, uint32_t(4)); }); });
if ((!truthy(stone3_52477) && less(m3_52474, Value(3.0), 1))) {
{
(void)({ const Value t107347 = c2_52478; invoke(t107347, NM(174), SITE(70793), nullptr, uint32_t(0)); });
{ double b_52490 = 0.4;
for (; (b_52490 < 2.3); (void)(b_52490 = (b_52490 + 0.4))) {
{
(void)({ const Value t107349 = c2_52478; ({ const Value t107350[] = {f7739(Value(0.0), x_52472, m3_52474), Value(f7740(Value(b_52490), y_52473, m3_52474))}; invoke(t107349, NM(181), SITE(70794), t107350, uint32_t(2)); }); });
(void)({ const Value t107351 = c2_52478; ({ const Value t107352[] = {f7739(Value(w_52479), x_52472, m3_52474), Value(f7740(Value(b_52490), y_52473, m3_52474))}; invoke(t107351, NM(180), SITE(70795), t107352, uint32_t(2)); }); });
}
} }
(void)({ const double t107353 = 0.5; set(c2_52478, NM(177), Value(t107353), SITE(70796)); t107353; });
(void)({ const Value t107354 = c2_52478; invoke(t107354, NM(178), SITE(70797), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_52479);
}
// oldtimers 15337
Value w7826(const Call& c) { (void)c;     Value K_53051 = c[0]; Value q2_53052 = c[1]; Value T5_53053 = c[2]; 
Value P15_53054 = listed({TX(6615), TX(6616), TX(6617), TX(6618), TX(6619)});
(void)({ const Value t109024 = listed({TX(86), TX(228), TX(6620), TX(6621), TX(228)}); ({ const Value t109025[] = {Value(function(w7827, "", 2, {K_53051, q2_53052, P15_53054, T5_53053}, 2))}; invoke(t109024, NM(21), SITE(72021), t109025, uint32_t(1)); }); });
{ double j_53057 = 0.0;
for (; (j_53057 < 6.0); (j_53057 = (j_53057 + 1.0))) {
(void)({ const Value t109027 = K_53051; ({ const Value t109028[] = {Value(({ double t109029 = (num(get(q2_53052, NM(77), SITE(72022))) - 13.0); (t109029 + (j_53057 * 4.7)); })), Value((num(get(q2_53052, NM(133), SITE(72023))) - 0.9)), ({ Obj* t109030 = object(6); copyInto(t109030, ({ const Value t109031 = K_53051; ({ const Value t109032[] = {({ Value t109033 = get(q2_53052, NM(135), SITE(72024)); add(t109033, Value(j_53057)); })}; invoke(t109031, NM(368), SITE(72025), t109032, uint32_t(1)); }); })); t109030->put(NM(98), Value(Jmod(j_53057, 3.0))); t109030->put(NM(99), TX(6622)); t109030->put(NM(138), (truthy(Jmod(j_53057, 2.0)) ? TX(65) : TX(666))); t109030->put(NM(57), ((Jmod(j_53057, 3.0) == 1.0) ? TX(665) : ({ 0.0; undefined; }))); t109030->put(NM(139), Value((truthy(double(i32(j_53057) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t109030}; })}; invoke(t109027, NM(151), SITE(72026), t109028, uint32_t(3)); }); });
} }
return undefined;
}
// fleamarket 19101
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value K_54810 = c[0]; Value q2_54811 = c[1]; Value T5_54812 = c[2]; 
Value P15_54813 = f128(K_54810, T5_54812, undefined);
{ double e_54814 = 0.0;
for (; (e_54814 < 4.0); (e_54814 = (e_54814 + 1.0))) {
{
double a2_54815 = ((e_54814 - 1.5) * 4.0);
(void)({ const Value t113844[] = {P15_54813, Value((a2_54815 - 1.4)), Value(2.8)}; call(G.table_748, undefined, t113844, uint32_t(3)); });
{ double u_54816 = 0.0;
for (; (u_54816 < 6.0); (u_54816 = (u_54816 + 1.0))) {
(void)({ const Value t113846 = P15_54813; ({ const Value t113847[] = {Value(((a2_54815 - 1.3) + (u_54816 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t113848[] = {get(q2_54811, NM(135), SITE(75088)), Value(e_54814), Value(u_54816)}; call(G.hash_228, undefined, t113848, uint32_t(3)); }))))), ({ Value t113850 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t113850, double(i32((num(({ const Value t113849[] = {get(q2_54811, NM(135), SITE(75089)), Value(u_54816), Value(e_54814)}; call(G.hash_228, undefined, t113849, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t113846, NM(107), SITE(75090), t113847, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_54814) & i32(1.0)))) {
(void)({ const Value t113851[] = {P15_54813, Value(a2_54815), Value(2.6), Value(1.5), ({ Value t113852 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t113852, double(i32(e_54814) >> (u32(1.0) & 31))); })}; call(G.umbrella_747, undefined, t113851, uint32_t(5)); });
}
(void)({ const Value t113853 = P15_54813; ({ const Value t113854[] = {listed({listed({listed({Value((a2_54815 + 1.8)), Value(0.0)}), listed({Value((a2_54815 + 1.8)), Value(1.7)}), listed({Value((a2_54815 + 3.0)), Value(1.7)}), listed({Value((a2_54815 + 3.0)), Value(0.0)})})}), get(P15_54813, NM(254), SITE(75091)), Value(0.9)}; invoke(t113853, NM(261), SITE(75092), t113854, uint32_t(3)); }); });
{ double u_54817 = 0.0;
for (; (u_54817 < 4.0); (u_54817 = (u_54817 + 1.0))) {
(void)({ const Value t113856 = P15_54813; ({ const Value t113857[] = {Value(((a2_54815 + 1.9) + (u_54817 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t113858 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t113858, u_54817); }), Value(false)}; invoke(t113856, NM(107), SITE(75093), t113857, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t113859[] = {K_54810}; call(G.out_742, undefined, t113859, uint32_t(1)); }))) {
{ double e_54818 = 0.0;
for (; (e_54818 < 7.0); (e_54818 = (e_54818 + 1.0))) {
(void)({ const Value t113861[] = {K_54810, q2_54811, Value(((-7.0) + (e_54818 * 2.3))), made(SHAPE(213), {Value((truthy(double(i32(e_54818) & i32(1.0))) ? 1.0 : (-1.0))), ((e_54818 == 3.0) ? TX(76) : ({ 0.0; undefined; }))}), Value(e_54818)}; call(G.one2_744, undefined, t113861, uint32_t(5)); });
} }
}
return undefined;
}
// flee 24114
Value w8425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56301 = c[0]; Value r_56302 = c[1]; Value t_56303 = c[2]; Value why_56304 = c[3]; Value how_56305 = c[4]; 
Value T5_56306 = get(self, NM(550), SITE(78354)); Value S37_56307 = get(self, NM(631), SITE(78355)); bool first3_56308 = ({ Value t117470 = get(o_56301, NM(2788), SITE(78356)); equal(t117470, ({ 0.0; undefined; })); });
if (truthy(get(r_56302, NM(332), SITE(78357)))) {
{
Value q2_56310 = get(r_56302, NM(332), SITE(78358)); Value was_56311 = get(q2_56310, NM(2788), SITE(78359));
(void)({ const Value t117471 = ({ 0.0; undefined; }); set(q2_56310, NM(2057), t117471, SITE(78360)); t117471; });
(void)({ const double t117472 = 0.0; set(q2_56310, NM(2786), Value(t117472), SITE(78361)); t117472; });
(void)({ const Value t117475 = ({ const Value t117473 = S37_56307; ({ const Value t117474[] = {q2_56310, get(r_56302, NM(522), SITE(78362))}; invoke(t117473, NM(2057), SITE(78363), t117474, uint32_t(2)); }); }); set(q2_56310, NM(2788), t117475, SITE(78364)); t117475; });
(void)({ const Value t117476 = get(T5_56306, NM(859), SITE(78365)); ({ const Value t117477[] = {q2_56310, get(q2_56310, NM(2788), SITE(78366)), Value(1.1), Value(true)}; invoke(t117476, NM(2057), SITE(78367), t117477, uint32_t(4)); }); });
if (truthy(({ const bool t117478 = equal(was_56311, ({ 0.0; undefined; })); t117478 ? Value(t117478) : get(r_56302, NM(105), SITE(78368)); }))) {
{
({ const Value t117479 = get(self, NM(1875), SITE(78369)); const Value t117480 = (truthy(get(r_56302, NM(105), SITE(78370))) ? TX(6745) : TX(6746)); const Value t117481 = element(t117479, t117480); const double t117482 = (num(t117481) + 1.0); put(t117479, t117480, Value(t117482)); t117482; });
(void)({ const Value t117483 = self; ({ const Value t117484[] = {q2_56310, Value(G.LONG_882), TX(6744), Value(0.15)}; invoke(t117483, NM(2175), SITE(78371), t117484, uint32_t(4)); }); });
}
}
if (truthy(get(r_56302, NM(105), SITE(78372)))) {
(void)({ const Value t117485 = get(get(r_56302, NM(105), SITE(78373)), NM(879), SITE(78374)); set(q2_56310, NM(2830), t117485, SITE(78375)); t117485; });
}
(void)({ const Value t117486 = add(get(T5_56306, NM(148), SITE(78376)), Value(1.2)); set(q2_56310, NM(2831), t117486, SITE(78377)); t117486; });
(void)({ Value t117488; t117488 = ({ const Value t117489 = self; const Value t117490 = get(t117489, NM(1977), SITE(78378)); if (t117490.none()) goto L117487; ({ const Value t117491[] = {made(SHAPE(1397), {q2_56310, (truthy(get(r_56302, NM(105), SITE(78379))) ? Value(9.0) : t_56303), ({ const Value t117492 = get(r_56302, NM(105), SITE(78380)); truthy(t117492) ? t117492 : made(SHAPE(1398), {get(r_56302, NM(522), SITE(78381)), Value(false)}); }), (truthy(get(r_56302, NM(105), SITE(78382))) ? TX(6745) : TX(6746))})}; call(t117490, t117489, t117491, uint32_t(1)); }); }); L117487: t117488; });
}
}
Value l_56309 = ({ const Value t117493 = S37_56307; ({ const Value t117494[] = {o_56301, get(r_56302, NM(133), SITE(78383))}; invoke(t117493, NM(2057), SITE(78384), t117494, uint32_t(2)); }); });
(void)({ const Value t117495 = ({ 0.0; undefined; }); set(o_56301, NM(2057), t117495, SITE(78385)); t117495; });
(void)({ const double t117496 = 0.0; set(o_56301, NM(2786), Value(t117496), SITE(78386)); t117496; });
(void)({ const Value t117497 = l_56309; set(o_56301, NM(2788), t117497, SITE(78387)); t117497; });
(void)({ const Value t117498 = get(r_56302, NM(879), SITE(78388)); set(o_56301, NM(2830), t117498, SITE(78389)); t117498; });
(void)({ const Value t117499 = (truthy(get(r_56302, NM(1297), SITE(78391))) ? get(r_56302, NM(133), SITE(78390)) : ({ 0.0; undefined; })); set(o_56301, NM(2826), t117499, SITE(78392)); t117499; });
(void)({ const Value t117500 = get(T5_56306, NM(859), SITE(78393)); ({ const Value t117501[] = {o_56301, l_56309, Value(Jmax(0.7, Jmin(3.0, num(add(t_56303, Value(0.5)))))), Value(true)}; invoke(t117500, NM(2057), SITE(78394), t117501, uint32_t(4)); }); });
if ((((!truthy(get(r_56302, NM(879), SITE(78395))) && (std::fabs((num(l_56309) - Jround(num(l_56309)))) < 0.2)) && less(l_56309, Value((-0.2)), 1)) && less(l_56309, Value((num(({ const Value t117502[] = {get(o_56301, NM(581), SITE(78396)), get(o_56301, NM(139), SITE(78397))}; call(G.lanesOf_244, undefined, t117502, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t117503 = Jround(num(l_56309)); set(o_56301, NM(537), Value(t117503), SITE(78398)); t117503; });
(void)({ const double t117504 = 0.0; set(o_56301, NM(2359), Value(t117504), SITE(78399)); t117504; });
}
}
(void)({ Value t117506; t117506 = ({ const Value t117507 = self; const Value t117508 = get(t117507, NM(1977), SITE(78400)); if (t117508.none()) goto L117505; ({ const Value t117509[] = {made(SHAPE(1397), {o_56301, t_56303, r_56302, why_56304})}; call(t117508, t117507, t117509, uint32_t(1)); }); }); L117505: t117506; });
if (!first3_56308) {
return undefined;
}
({ const Value t117510 = get(self, NM(1875), SITE(78401)); const Value t117511 = why_56304; const Value t117512 = element(t117510, t117511); const double t117513 = (num(t117512) + 1.0); put(t117510, t117511, Value(t117513)); t117513; });
(void)({ const double t117514 = 1.0; set(self, NM(2277), Value(t117514), SITE(78402)); t117514; });
(void)({ const Value t117515 = why_56304; set(self, NM(1297), t117515, SITE(78403)); t117515; });
if (!equal(how_56305, ({ 0.0; undefined; }))) {
(void)({ const Value t117516 = self; ({ const Value t117517[] = {o_56301, how_56305, TX(6744)}; invoke(t117516, NM(2175), SITE(78404), t117517, uint32_t(3)); }); });
}
return undefined;
}
// cough 26153
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value t_57094 = c[0]; 
double j_57095 = ({ Value t120225 = ({ const Value t120223[] = {Value(0.0), ({ const Value t120224[] = {Value((num(t_57094) * 11.0))}; call(G.sin2_1006, undefined, t120224, uint32_t(1)); })}; call(G.max2_1009, undefined, t120223, uint32_t(2)); }); (num(t120225) * ((Jmod(num(t_57094), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1413), {Value((0.12 + (0.16 * j_57095))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_57095))});
}
// doze 26202
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value t_57123 = c[0]; 
return made(SHAPE(1423), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t120268[] = {Value((num(t_57123) * 1.3))}; call(G.sin2_1006, undefined, t120268, uint32_t(1)); })))))});
}
// cry 26247
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value t_57154 = c[0]; 
return made(SHAPE(1427), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t120337[] = {Value((num(t_57154) * 8.0))}; call(G.sin2_1006, undefined, t120337, uint32_t(1)); }))))), Value(0.35)});
}
// ride 26317
Value w8641(const Call& c) { Globals& G = *now_; (void)c;     Value t_57205 = c[0]; 
return made(SHAPE(1450), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t120416[] = {Value((num(t_57205) * 5.0))}; call(G.cos2_1007, undefined, t120416, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t120417[] = {Value((num(t_57205) * 5.0))}; call(G.sin2_1006, undefined, t120417, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t120418[] = {Value((num(t_57205) * 5.0))}; call(G.cos2_1007, undefined, t120418, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t120419[] = {Value((num(t_57205) * 5.0))}; call(G.sin2_1006, undefined, t120419, uint32_t(1)); })))))})})});
}
// cap4 30481
Value w8745(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_57611 = c.fn->held_()[0];  Value X_57615 = c[0]; Value d_57616 = c[1]; 
return Value((!truthy(({ const Value t121095 = self; ({ const Value t121096[] = {Value(std::floor(({ Value t121097 = add(X_57615, d_57616); (num(t121097) / G.STEP3_1135); }))), side7_57611}; invoke(t121095, NM(126), SITE(81883), t121096, uint32_t(2)); }); })) && !equal(({ const Value t121098 = self; ({ const Value t121099[] = {add(X_57615, d_57616), side7_57611}; invoke(t121098, NM(399), SITE(81884), t121099, uint32_t(2)); }); }), TX(60))));
}
// width 30646
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value o_57737 = c[0]; 
return ({ const Value t121378 = o_57737; Value t121377 = get(t121378, NM(2881), SITE(82071)); if (t121377.none()) { t121377 = ({ const Value t121380 = ({ Value t121379 = G.WIDTH_1172; element(t121379, get(o_57737, NM(158), SITE(82073))); }); truthy(t121380) ? t121380 : Value((less(get(o_57737, NM(58), SITE(82076)), Value(2.7), 0) ? 0.8 : (less(get(o_57737, NM(58), SITE(82075)), Value(5.4), 0) ? 1.8 : (less(get(o_57737, NM(58), SITE(82074)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t121378, NM(2881), t121377, SITE(82072)); } t121377; });
}
// function 37463
static Sleeper g9040(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58754 = c[0]; 
Value o_58755 = ({ const Value t125149 = S37_58754; ({ const Value t125150[] = {TX(727)}; invoke(t125149, NM(947), SITE(84896), t125150, uint32_t(1)); }); }); Value d_58756 = ({ const Value t125151 = S37_58754; ({ const Value t125152[] = {({ const Value t125153 = S37_58754; ({ const Value t125154[] = {TX(1012), TX(554), TX(1189), TX(1322)}; invoke(t125153, NM(946), SITE(84897), t125154, uint32_t(4)); }); }), o_58755, made(SHAPE(210), {Value(false)})}; invoke(t125151, NM(948), SITE(84898), t125152, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125155 = o_58755; ({ const Value t125156[] = {Value((num(get(S37_58754, NM(7), SITE(84899))) - 2.5)), get(S37_58754, NM(133), SITE(84900))}; invoke(t125155, NM(945), SITE(84901), t125156, uint32_t(2)); }); })});
(void)({ const double t125157 = 1.0; set(o_58755, NM(139), Value(t125157), SITE(84902)); t125157; });
Value b_58757 = ({ const Value t125158 = S37_58754; ({ const Value t125159[] = {TX(1001), get(o_58755, NM(7), SITE(84903)), get(S37_58754, NM(133), SITE(84904))}; invoke(t125158, NM(954), SITE(84905), t125159, uint32_t(3)); }); });
{ double i_58758 = 0.0;
for (; ({ double t125163 = i_58758; less(Value(t125163), ({ const Value t125161 = S37_58754; ({ const Value t125162[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t125161, NM(946), SITE(84906), t125162, uint32_t(3)); }); }), 0); }); (i_58758 = (i_58758 + 1.0))) {
{
(void)({ const bool t125164 = true; set(b_58757, NM(979), Value(t125164), SITE(84907)); t125164; });
(void)({ const bool t125165 = true; set(d_58756, NM(950), Value(t125165), SITE(84908)); t125165; });
(void)(co_await Each{({ const Value t125166 = o_58755; ({ const Value t125167[] = {TX(991), Value(1.2), made(SHAPE(121), {TX(1001), TX(6821)})}; invoke(t125166, NM(949), SITE(84909), t125167, uint32_t(3)); }); })});
(void)({ const bool t125168 = false; set(b_58757, NM(979), Value(t125168), SITE(84910)); t125168; });
Value X_58759 = ({ Value t125171 = get(S37_58754, NM(7), SITE(84911)); add(t125171, ({ const Value t125169 = S37_58754; ({ const Value t125170[] = {Value(1.0), Value(3.0)}; invoke(t125169, NM(140), SITE(84912), t125170, uint32_t(2)); }); })); }); Value x02_58760 = get(o_58755, NM(7), SITE(84913));
(void)({ const Value t125172 = S37_58754; ({ const Value t125173[] = {({ const Value t125174 = Value(function(w9041, "", 0, {x02_58760, X_58759, b_58757}, 0)); call(t125174, undefined, nullptr, uint32_t(0)); })}; invoke(t125172, NM(332), SITE(84914), t125173, uint32_t(1)); }); });
(void)({ const Value t125175 = TX(807); set(o_58755, NM(138), t125175, SITE(84915)); t125175; });
(void)(co_await Each{({ const Value t125176 = d_58756; ({ const Value t125177[] = {X_58759, Value((num(get(S37_58754, NM(133), SITE(84916))) - 0.05)), made(SHAPE(207), {Value(4.2)})}; invoke(t125176, NM(945), SITE(84917), t125177, uint32_t(3)); }); })});
if (truthy(({ const Value t125178 = S37_58754; ({ const Value t125179[] = {Value(0.2)}; invoke(t125178, NM(236), SITE(84918), t125179, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125180[] = {S37_58754, d_58756, Value(2.0)}; call(G.sniff_6432, undefined, t125180, uint32_t(3)); })});
}
}
(void)({ const bool t125181 = true; set(b_58757, NM(979), Value(t125181), SITE(84919)); t125181; });
(void)(co_await Each{({ const Value t125182 = d_58756; ({ const Value t125183[] = {add(get(o_58755, NM(7), SITE(84920)), Value(0.8)), Value((num(get(S37_58754, NM(133), SITE(84921))) - 0.05)), made(SHAPE(207), {Value(3.0)})}; invoke(t125182, NM(945), SITE(84922), t125183, uint32_t(3)); }); })});
if (truthy(({ const Value t125184 = S37_58754; ({ const Value t125185[] = {Value(0.4)}; invoke(t125184, NM(236), SITE(84923), t125185, uint32_t(1)); }); }))) {
(void)({ const Value t125186[] = {S37_58754, d_58756, Value((-20.0))}; call(G.bark_1311, undefined, t125186, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t125187 = S37_58754; ({ const Value t125188[] = {Value(0.8)}; invoke(t125187, NM(881), SITE(84924), t125188, uint32_t(1)); }); })});
}
} }
(void)({ const bool t125189 = true; set(b_58757, NM(955), Value(t125189), SITE(84925)); t125189; });
(void)({ const bool t125190 = false; set(d_58756, NM(950), Value(t125190), SITE(84926)); t125190; });
(void)(co_await Each{({ const Value t125191 = o_58755; invoke(t125191, NM(951), SITE(84927), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38154
Value w9108(const Call& c) { (void)c;     Value a2_58941 = c[0]; 
return ({ const Value t126575 = a2_58941; ({ const Value t126576[] = {Value(1.0)}; invoke(t126575, NM(951), SITE(85884), t126576, uint32_t(1)); }); });
}
// moved 39024
Value w9133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_59040 = c[0]; Value v_59041 = c[1]; 
(void)({ const Value t126905 = add(({ const Value t126904 = get(self, NM(105), SITE(86157)); truthy(t126904) ? t126904 : Value(0.0); }), q2_59040); set(self, NM(105), t126905, SITE(86158)); t126905; });
(void)({ const bool t126906 = less(v_59041, Value(2.4), 1); set(self, NM(351), Value(t126906), SITE(86159)); t126906; });
(void)({ const Value t126913 = (truthy(get(self, NM(973), SITE(86167))) ? get(self, NM(105), SITE(86160)) : Value(({ double t126912 = ({ double t126910 = ({ Value t126909 = get(self, NM(105), SITE(86161)); (num(t126909) / ({ double t126908 = (truthy(get(self, NM(351), SITE(86162))) ? 1.05 : 0.72); (t126908 * (truthy(({ const Value t126907 = get(get(self, NM(896), SITE(86163)), NM(944), SITE(86164)); !truthy(t126907) ? t126907 : Value(!truthy(get(self, NM(447), SITE(86165)))); })) ? 1.5 : 1.0)); })); }); (t126910 * num(G.PI8_1348)); }); (t126912 / num(({ const Value t126911 = get(self, NM(158), SITE(86166)); truthy(t126911) ? t126911 : Value(1.0); }))); }))); set(self, NM(136), t126913, SITE(86168)); t126913; });
return undefined;
}
// covered 40118
Value w9306(const Call& c) { Globals& G = *now_; (void)c;     Value K_59638 = c[0]; Value a2_59639 = c[1]; Value x_59640 = c[2]; Value y_59641 = c[3]; Value m3_59642 = c[4]; Value t_59643 = c[5]; Value line8_59644 = c[6]; 
Value P15_59645 = ({ const Value t128592[] = {K_59638, a2_59639, x_59640, y_59641, m3_59642, line8_59644}; call(G.pen2_1368, undefined, t128592, uint32_t(6)); }); double u_59646 = (truthy(get(a2_59639, NM(219), SITE(87649))) ? 0.75 : 0.22);
(void)({ const Value t128593 = P15_59645; ({ const Value t128594[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6877), ({ const Value t128595 = Value((u_59646 * 0.3)); ({ const Value t128596[] = {Value(3.0)}; invoke(t128595, NM(189), SITE(87650), t128596, uint32_t(1)); }); }), TX(21)})}; invoke(t128593, NM(263), SITE(87651), t128594, uint32_t(5)); }); });
(void)({ const Value t128597 = P15_59645; ({ const Value t128598[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t128599[] = {TX(6878)}; call(t_59643, undefined, t128599, uint32_t(1)); })}; invoke(t128597, NM(293), SITE(87652), t128598, uint32_t(2)); }); });
(void)({ const Value t128600 = P15_59645; ({ const Value t128601[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t128602[] = {TX(6879)}; call(t_59643, undefined, t128602, uint32_t(1)); }), Value(0.02)}; invoke(t128600, NM(48), SITE(87653), t128601, uint32_t(3)); }); });
(void)({ const Value t128603 = P15_59645; ({ const Value t128604[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t128605[] = {TX(6879)}; call(t_59643, undefined, t128605, uint32_t(1)); }), Value(0.02)}; invoke(t128603, NM(48), SITE(87654), t128604, uint32_t(3)); }); });
(void)({ const Value t128606 = P15_59645; ({ const Value t128607[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6880), ({ const Value t128608 = Value(u_59646); ({ const Value t128609[] = {Value(2.0)}; invoke(t128608, NM(189), SITE(87655), t128609, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t128606, NM(48), SITE(87656), t128607, uint32_t(3)); }); });
return undefined;
}
// glass 40229
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value K_59857 = c[0]; Value a2_59858 = c[1]; Value x_59859 = c[2]; Value y_59860 = c[3]; Value m3_59861 = c[4]; 
Value P15_59862 = ({ const Value t128812[] = {K_59857, a2_59858, x_59859, y_59860, m3_59861}; call(G.pen2_1368, undefined, t128812, uint32_t(5)); });
{ double i_59863 = 0.0;
for (; (i_59863 < 9.0); (i_59863 = (i_59863 + 1.0))) {
(void)({ const Value t128814 = P15_59862; ({ const Value t128815[] = {Value(((i_59863 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t128816 = K_59857; ({ const Value t128817[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t128816, NM(248), SITE(87736), t128817, uint32_t(2)); }); })}; invoke(t128814, NM(263), SITE(87737), t128815, uint32_t(5)); }); });
} }
return undefined;
}
// bubble 40398
Value w9352(const Call& c) { Globals& G = *now_; (void)c;     Value K_60018 = c[0]; Value a2_60019 = c[1]; Value x_60020 = c[2]; Value y_60021 = c[3]; Value m3_60022 = c[4]; 
Value P15_60023 = ({ const Value t129101[] = {K_60018, a2_60019, x_60020, y_60021, m3_60022}; call(G.pen2_1368, undefined, t129101, uint32_t(5)); });
{ double i_60024 = 0.0;
for (; (i_60024 < 9.0); (i_60024 = (i_60024 + 1.0))) {
{
Value u_60025 = ({ Value t129103 = get(K_60018, NM(148), SITE(87900)); f60(t129103, 0.22, i_60024, Value(9.0), undefined); });
(void)({ const Value t129104 = get(K_60018, NM(154), SITE(87901)); invoke(t129104, NM(174), SITE(87902), nullptr, uint32_t(0)); });
(void)({ const Value t129105 = get(K_60018, NM(154), SITE(87903)); ({ const Value t129106[] = {({ const Value t129107 = P15_60023; ({ const Value t129108[] = {Value(({ double t129110 = (0.4 + (num(u_60025) * 1.8)); (t129110 + (0.2 * std::sin(({ double t129109 = (num(u_60025) * 7.0); (t129109 + i_60024); })))); }))}; invoke(t129107, NM(108), SITE(87904), t129108, uint32_t(1)); }); }), ({ const Value t129111 = P15_60023; ({ const Value t129112[] = {Value((1.1 + (num(u_60025) * 1.3)))}; invoke(t129111, NM(256), SITE(87905), t129112, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_60024, 3.0))) * num(m3_60022))), Value(0.0), Value(G.TAU19_1349)}; invoke(t129105, NM(190), SITE(87906), t129106, uint32_t(5)); }); });
(void)({ Value t129116 = get(K_60018, NM(154), SITE(87908)); ({ const Value t129115 = ({ const Value t129113 = K_60018; ({ const Value t129114[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_60025))))}; invoke(t129113, NM(248), SITE(87907), t129114, uint32_t(2)); }); }); set(t129116, NM(173), t129115, SITE(87909)); t129115; }); });
(void)({ const double t129117 = 1.0; set(get(K_60018, NM(154), SITE(87910)), NM(177), Value(t129117), SITE(87911)); t129117; });
(void)({ const Value t129118 = get(K_60018, NM(154), SITE(87912)); invoke(t129118, NM(178), SITE(87913), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 41653
Value w9396(const Call& c) { Globals& G = *now_; (void)c;   const double s2_60268 = num(c.fn->held_()[0]);  Value q3_60273 = c[0]; 
return Value((((!equal(get(q3_60273, NM(56), SITE(88524)), TX(194)) && !equal(get(q3_60273, NM(56), SITE(88525)), TX(218))) && !equal(get(q3_60273, NM(56), SITE(88526)), TX(198))) || (equal(get(q3_60273, NM(56), SITE(88527)), TX(218)) && (std::fabs(({ double t129928 = (num(get(q3_60273, NM(77), SITE(88528))) - s2_60268); (t129928 + G.SIGN2_1396); })) < 40.0))));
}
// idOf 43524
Value w9467(const Call& c) { (void)c;     Value name_60625 = c[0]; 
double h4_60626 = 7.0;
for (Walk t130588(Value(toStr(name_60625))); t130588.next();) { Value c2_60627 = t130588.now();
(void)(h4_60626 = Jmod(num(({ double t130591 = (h4_60626 * 31.0); add(Value(t130591), ({ const Value t130589 = c2_60627; ({ const Value t130590[] = {Value(0.0)}; invoke(t130589, NM(166), SITE(89011), t130590, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_60626);
}
// function 46730
Value w9505(const Call& c) { (void)c;     const Value t130899 = listOf(c[0]); Value x_60777 = element(t130899, 0.0); Value r_60778 = element(t130899, 1.0); Value rim4_60779 = element(t130899, 2.0); Value style_60780 = element(t130899, 3.0); Value kind3_60781 = element(t130899, 4.0); 
return made(SHAPE(1546), {Value((num(x_60777) / 100.0)), Value((num(r_60778) / 100.0)), Value((num(r_60778) / 100.0)), Value((num(rim4_60779) / 100.0)), style_60780, ({ const Value t130900 = kind3_60781; truthy(t130900) ? t130900 : TX(2); })});
}
// apart2 46801
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60845 = c[0]; Value b_60846 = c[1]; 
Value p_60847 = ({ const Value t131102[] = {a2_60845}; call(G.rgb4_1516, undefined, t131102, uint32_t(1)); }); Value q2_60848 = ({ const Value t131103[] = {b_60846}; call(G.rgb4_1516, undefined, t131103, uint32_t(1)); });
return Value(({ double t131107 = ({ Value t131104 = element(p_60847, 0.0); (num(t131104) - num(element(q2_60848, 0.0))); }); double t131108 = ({ Value t131105 = element(p_60847, 1.0); (num(t131105) - num(element(q2_60848, 1.0))); }); Jhypot({t131107, t131108, ({ Value t131106 = element(p_60847, 2.0); (num(t131106) - num(element(q2_60848, 2.0))); })}); }));
}
// wheel 48218
Value w9629(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_1692;
}
// dice3 48779
Value w9745(const Call& c) { (void)c;     Value seed2_61422 = c[0]; Value k_61423 = c[1]; 
Box* n3_61424 = box(Value(0.0));
return Value(function(w9746, "", 0, {seed2_61422, k_61423, Value(reinterpret_cast<uint64_t>(n3_61424), 0)}, 2));
}
// function 49322
Value w9792(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61921 = c.fn->held_()[0]; const double ca_61919 = num(c.fn->held_()[1]); const double sa_61920 = num(c.fn->held_()[2]); const Value s1_61922 = c.fn->held_()[3]; const Value ph_61916 = c.fn->held_()[4];  Value U2_61923 = c[0]; Value Z6_61924 = c[1]; Value lod_61925 = c[2]; 
double b_61926 = (0.5 * num(({ const Value t132764[] = {add(Value((num(U2_61923) * 0.05)), s0_61921), Value((num(Z6_61924) * 0.05))}; call(G.fb_1562, undefined, t132764, uint32_t(2)); }))); double x_61927 = ({ double t132765 = (num(U2_61923) * ca_61919); (t132765 + (num(Z6_61924) * sa_61920)); }); double y_61928 = (({ double t132766 = ((-num(U2_61923)) * sa_61920); (t132766 + (num(Z6_61924) * ca_61919)); }) + b_61926); Value m3_61929 = ({ const Value t132767[] = {add(Value((x_61927 * 0.05)), s0_61921), ({ Value t132768 = add(Value((y_61928 * 0.15)), s1_61922); add(t132768, Value((num(ph_61916) * 0.003))); })}; call(G.fb_1562, undefined, t132767, uint32_t(2)); }); Value n3_61930 = ({ const Value t132769[] = {add(Value((x_61927 * 0.07)), s1_61922), Value((y_61928 * 0.62))}; call(G.fb_1562, undefined, t132769, uint32_t(2)); }); Value f3_61931 = ({ const Value t132770[] = {Value((x_61927 * 0.16)), add(Value((y_61928 * 1.9)), s0_61921)}; call(G.fb_1562, undefined, t132770, uint32_t(2)); });
(void)(G.A_1564 = ({ const Value t132771[] = {Value(({ double t132773 = (0.46 + (0.75 * num(m3_61929))); (t132773 + (({ double t132772 = (0.42 * num(n3_61930)); (t132772 + (0.26 * num(f3_61931))); }) * num(lod_61925))); }))}; call(G.clamp4_224, undefined, t132771, uint32_t(1)); }));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value((0.25 * (1.0 - num(G.A_1564)))));
return undefined;
}
// function 49836
Value w9806(const Call& c) { (void)c;     const Value t132862 = listOf(c[0]); Value z_61993 = element(t132862, 0.0); Value gap3_61994 = element(t132862, 1.0); Value far7_61995 = element(t132862, 2.0); Value i_61996 = c[1]; 
return listed({made(SHAPE(1580), {TX(1653), Value((num(z_61993) * 1.04)), Value((num(gap3_61994) * 1.7)), (truthy(far7_61995) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_61995) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_61996, Value((less(i_61996, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1580), {TX(1654), z_61993, gap3_61994, (truthy(far7_61995) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_61995) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_61996, Value((less(i_61996, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// eye 50844
Value w9857(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(966), SITE(90669)), TX(7024)) ? ({ Value t133754 = ({ const Value t133752[] = {get(self, NM(1164), SITE(90667)), Value(G.EYE3_1653), Value((G.EYE3_1653 + 20.0))}; call(G.ease_227, undefined, t133752, uint32_t(3)); }); (num(t133754) * (1.0 - num(({ const Value t133753[] = {get(self, NM(1164), SITE(90668)), Value((G.EYE3_1653 + 170.0)), Value((G.EYE3_1653 + 185.0))}; call(G.ease_227, undefined, t133753, uint32_t(3)); })))); }) : 0.0));
}
// function 52073
Value w9954(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62741 = c.fn->held_()[0]; const Value z_62748 = c.fn->held_()[1];  Value col_62751 = c[0]; Value a2_62752 = c[1]; 
return ({ const Value t135604 = self; ({ const Value t135605[] = {K_62741, z_62748, col_62751, a2_62752}; invoke(t135604, NM(282), SITE(92195), t135605, uint32_t(4)); }); });
}
// bend 52314
Value w9974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_62882 = c[0]; Value i_62883 = c[1]; Value name_62884 = c[2]; 
Value b_62885 = get(self, NM(2327), SITE(92423));
if ((less(b_62885, Value(0.035), 0) && less(b_62885, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_62886 = get(self, NM(148), SITE(92424)); double wave_62887 = ({ double t135909 = (0.72 + (0.38 * std::sin(num(({ double t135907 = ({ double t135906 = (num(x_62882) * 0.013); (t135906 + (num(t_62886) * (less(b_62885, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t135907), get(get(self, NM(799), SITE(92425)), NM(251), SITE(92426))); }))))); (t135909 + (0.14 * std::sin(({ double t135908 = (num(t_62886) * 5.1); (t135908 + (num(i_62883) * 2.3)); })))); });
return Value(({ double t135911 = ((num(b_62885) * 0.62) * wave_62887); (t135911 * num(({ const Value t135910 = element(G.STIFF_1671, name_62884); !t135910.none() ? t135910 : Value(0.8); }))); }));
}
// function 53371
Value w10064(const Call& c) { (void)c;   const Value s2_63862 = c.fn->held_()[0]; const Value R4_63863 = c.fn->held_()[1];  Value p2_63865 = c[0]; 
return ({ const Value t137555 = p2_63865; ({ const Value t137556[] = {({ const Value t137557 = get(s2_63862, NM(246), SITE(93806)); !t137557.none() ? t137557 : Value(1.0); }), Value(function(w10065, "", 0, {p2_63865, R4_63863, s2_63862}, 2))}; invoke(t137555, NM(1012), SITE(93807), t137556, uint32_t(2)); }); });
}
// fires 53411
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value place9_63879 = c[0]; 
Value i_63880 = ({ const Value t137611[] = {place9_63879}; call(G.engineOf_92, undefined, t137611, uint32_t(1)); });
if (truthy(element(G.OWN5_1702, i_63880))) {
return element(G.OWN5_1702, i_63880);
}
const Value t137613 = listOf(({ const Value t137612 = element(G.ENGINES_1700, i_63880); truthy(t137612) ? t137612 : listed({Value(4.0), TX(1672)}); })); Value n3_63881 = element(t137613, 0.0); Value k_63882 = element(t137613, 1.0);
return ({ const Value t137615 = ({ Value t137614 = G.FIRES_1701; element(t137614, add(k_63882, n3_63881)); }); truthy(t137615) ? t137615 : TX(2); });
}
// state 54288
Value w10182(const Call& c) { (void)c;      
return made(SHAPE(1618), {Value(0.0)});
}
// begin 56231
Value w10276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_64660 = c[0]; Value sig_64661 = c[1]; 
if (!equal(d_64660, get(self, NM(232), SITE(94873)))) {
(void)({ const Value t139416 = self; invoke(t139416, NM(193), SITE(94874), nullptr, uint32_t(0)); });
}
(void)({ const Value t139417 = d_64660; set(self, NM(232), t139417, SITE(94875)); t139417; });
(void)({ const Value t139418 = sig_64661; set(self, NM(3018), t139418, SITE(94876)); t139418; });
({ const Value t139419 = self; const Value t139421 = get(t139419, NM(140), SITE(94877)); const double t139422 = (num(t139421) + 1.0); set(t139419, NM(140), Value(t139422), SITE(94878)); t139422; });
(void)({ const double t139423 = 320000.0; set(self, NM(12), Value(t139423), SITE(94879)); t139423; });
(void)({ const double t139425 = ({ const double t139424 = 0.0; set(self, NM(344), Value(t139424), SITE(94880)); t139424; }); set(self, NM(66), Value(t139425), SITE(94881)); t139425; });
if ((Jmod(num(get(self, NM(140), SITE(94882))), 40.0) == 0.0)) {
{
for (Walk t139426(get(self, NM(250), SITE(94883))); t139426.next();) { const Value t139427 = listOf(t139426.now()); Value k_64662 = element(t139427, 0.0); Value e_64663 = element(t139427, 1.0);
if (({ double t139430 = ({ Value t139428 = get(self, NM(140), SITE(94884)); (num(t139428) - num(get(e_64663, NM(2940), SITE(94885)))); }); (t139430 > (({ Value t139429 = get(self, NM(3017), SITE(94886)); less(t139429, Value((G.MOST9_1872 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t139431 = self; ({ const Value t139432[] = {k_64662, e_64663}; invoke(t139431, NM(940), SITE(94887), t139432, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2110), SITE(94888)), NM(192), SITE(94889)), Value(4000.0), 1)) {
(void)({ const Value t139433 = get(self, NM(2110), SITE(94890)); invoke(t139433, NM(193), SITE(94891), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// dodges 57193
Value w10355(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t140480 = G.fine__1945; !equal(t140480, ({ 0.0; undefined; })); })) {
return G.fine__1945;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__1945 = Value(true));
}
{ try {
Value e_65168 = ({ const Value t140482 = global(NM(5), SITE(95542)); ({ const Value t140483[] = {TX(18)}; invoke(t140482, NM(39), SITE(95543), t140483, uint32_t(1)); }); });
(void)({ const double t140485 = ({ const double t140484 = 512.0; set(e_65168, NM(40), Value(t140484), SITE(95544)); t140484; }); set(e_65168, NM(27), Value(t140485), SITE(95545)); t140485; });
Value x_65169 = ({ const Value t140486 = e_65168; ({ const Value t140487[] = {TX(19)}; invoke(t140486, NM(41), SITE(95546), t140487, uint32_t(1)); }); }); Value g_65170 = ({ const Value t140488 = x_65169; ({ const Value t140489[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t140488, NM(280), SITE(95547), t140489, uint32_t(4)); }); });
(void)({ const Value t140490 = g_65170; ({ const Value t140491[] = {Value(0.0), TX(585)}; invoke(t140490, NM(43), SITE(95548), t140491, uint32_t(2)); }); });
(void)({ const Value t140492 = g_65170; ({ const Value t140493[] = {Value(0.5), TX(585)}; invoke(t140492, NM(43), SITE(95549), t140493, uint32_t(2)); }); });
(void)({ const Value t140494 = g_65170; ({ const Value t140495[] = {Value(0.5), TX(14)}; invoke(t140494, NM(43), SITE(95550), t140495, uint32_t(2)); }); });
(void)({ const Value t140496 = g_65170; ({ const Value t140497[] = {Value(1.0), TX(14)}; invoke(t140496, NM(43), SITE(95551), t140497, uint32_t(2)); }); });
(void)({ const Value t140498 = TX(7319); set(x_65169, NM(25), t140498, SITE(95552)); t140498; });
(void)({ const Value t140499 = x_65169; ({ const Value t140500[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t140499, NM(44), SITE(95553), t140500, uint32_t(4)); }); });
(void)({ const Value t140501 = TX(1915); set(x_65169, NM(235), t140501, SITE(95554)); t140501; });
(void)({ const Value t140502 = g_65170; set(x_65169, NM(25), t140502, SITE(95555)); t140502; });
(void)({ const Value t140503 = x_65169; ({ const Value t140504[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t140503, NM(44), SITE(95556), t140504, uint32_t(4)); }); });
Value a2_65171 = element(get(({ const Value t140505 = x_65169; ({ const Value t140506[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t140505, NM(1070), SITE(95557), t140506, uint32_t(4)); }); }), NM(659), SITE(95558)), 0.0); Value b_65172 = element(get(({ const Value t140507 = x_65169; ({ const Value t140508[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t140507, NM(1070), SITE(95559), t140508, uint32_t(4)); }); }), NM(659), SITE(95560)), 0.0);
(void)(G.fine__1945 = Value(((std::fabs((num(a2_65171) - 120.0)) < 5.0) && (std::fabs((num(b_65172) - 60.0)) < 3.0))));
(void)({ const double t140510 = ({ const double t140509 = 0.0; set(e_65168, NM(40), Value(t140509), SITE(95561)); t140509; }); set(e_65168, NM(27), Value(t140510), SITE(95562)); t140510; });
}
 catch (Thrown& t140481) { (void)t140481; 
(void)(G.fine__1945 = Value(false));
} }
return G.fine__1945;
}
// function 63119
Value w10499(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_66076 = c.fn->held_()[0];  Value K_66077 = c[0]; Value n3_66078 = c[1]; Value z_66079 = c[2]; Value i0_66080 = c[3]; Value N8_66081 = c[4]; Value x02_66082 = c[5]; Value dx_66083 = c[6]; Value SP_66084 = c[7]; Value Y_66085 = c[8]; 
(void)({ const Value t142845[] = {K_66077, n3_66078, z_66079, i0_66080, N8_66081, x02_66082, dx_66083, SP_66084, Y_66085}; call(first3_66076, undefined, t142845, uint32_t(9)); });
Value sd_66086 = get(get(K_66077, NM(144), SITE(96998)), NM(131), SITE(96999)); const Value t142846 = K_66077; needObject(t142846); Value c2_66087 = get(t142846, NM(154), SITE(97000)); Value css12_66088 = get(t142846, NM(248), SITE(97001)); double m3_66089 = ({ Value t142847 = get(K_66077, NM(196), SITE(97002)); (num(t142847) / num(add(z_66079, get(K_66077, NM(300), SITE(97003))))); });
if (truthy(({ const Value t142849 = ({ const Value t142848[] = {K_66077, TX(1647)}; call(G.has3_2011, undefined, t142848, uint32_t(2)); }); !truthy(t142849) ? t142849 : Value((equal(z_66079, Value(900.0)) || equal(z_66079, Value(1800.0)))); }))) {
(void)f159(K_66077, n3_66078, z_66079, i0_66080, N8_66081, x02_66082, dx_66083, SP_66084, Y_66085, made(SHAPE(1331), {Value(function(w10500, "share", 2, {K_66077, sd_66086, n3_66078}, 2)), Value((equal(z_66079, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_66079, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t142851 = ({ const Value t142850[] = {K_66077, TX(1659)}; call(G.has3_2011, undefined, t142850, uint32_t(2)); }); !truthy(t142851) ? t142851 : Value(equal(z_66079, Value(1800.0))); }))) {
(void)f159(K_66077, n3_66078, z_66079, i0_66080, N8_66081, x02_66082, dx_66083, SP_66084, Y_66085, made(SHAPE(1331), {Value(function(w10502, "share", 1, {sd_66086, K_66077}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t142854 = ({ const Value t142853 = ({ const Value t142852[] = {K_66077, TX(1659)}; call(G.has3_2011, undefined, t142852, uint32_t(2)); }); !truthy(t142853) ? t142853 : Value(less(get(K_66077, NM(347), SITE(97004)), Value(0.5), 0)); }); !truthy(t142854) ? t142854 : Value((((equal(z_66079, Value(260.0)) || equal(z_66079, Value(480.0))) || equal(z_66079, Value(900.0))) || equal(z_66079, Value(1800.0)))); }))) {
{
double G17_66096 = (num(z_66079) * 0.2); double a2_66097 = (std::floor(((num(i0_66080) * num(dx_66083)) / G17_66096)) - 1.0); double b_66098 = (std::ceil(((num(add(i0_66080, N8_66081)) * num(dx_66083)) / G17_66096)) + 1.0); Value y02_66099 = ({ Value t142855 = get(get(K_66077, NM(107), SITE(97005)), NM(8), SITE(97006)); add(t142855, get(get(K_66077, NM(107), SITE(97007)), NM(197), SITE(97008))); });
(void)({ const Value t142856 = c2_66087; invoke(t142856, NM(174), SITE(97009), nullptr, uint32_t(0)); });
double any2_66100 = 0.0;
{ Box* g_66101 = box(Value(a2_66097));
for (bool t142857 = false;; t142857 = true) { if (t142857) { g_66101 = box(g_66101->v); (g_66101->v = Value((num(g_66101->v) + 1.0)));
 } if (!less(g_66101->v, Value(b_66098), 2)) break;
{
double X_66103 = (num(({ Value t142858 = g_66101->v; add(t142858, f10504(1.0, sd_66086, g_66101, n3_66078)); })) * G17_66096);
if ((less(f10504(0.0, sd_66086, g_66101, n3_66078), Value(0.5), 1) || less(({ const Value t142859 = get(K_66077, NM(144), SITE(97010)); ({ const Value t142860[] = {Value(X_66103), Value(function(w10505, "", 1, {}, 2))}; invoke(t142859, NM(317), SITE(97011), t142860, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_66104 = ({ const Value t142861 = K_66077; ({ const Value t142862[] = {Value(X_66103), z_66079}; invoke(t142861, NM(311), SITE(97012), t142862, uint32_t(2)); }); }); Value y_66105 = ({ Value t142867 = ({ const Value t142863 = K_66077; ({ const Value t142864[] = {({ const Value t142865 = get(K_66077, NM(78), SITE(97013)); ({ const Value t142866[] = {Value(X_66103), z_66079}; invoke(t142865, NM(53), SITE(97014), t142866, uint32_t(2)); }); }), z_66079}; invoke(t142863, NM(312), SITE(97015), t142864, uint32_t(2)); }); }); add(t142867, Value(((num(z_66079) * (0.02 + (0.045 * num(f10504(2.0, sd_66086, g_66101, n3_66078))))) * m3_66089))); }); double w_66106 = ((num(z_66079) * (0.03 + (0.05 * num(f10504(3.0, sd_66086, g_66101, n3_66078))))) * m3_66089); double h4_66107 = (w_66106 * (0.1 + (0.1 * num(f10504(4.0, sd_66086, g_66101, n3_66078)))));
if ((less(y_66105, y02_66099, 1) || (h4_66107 < 0.8))) {
continue;
}
(void)(any2_66100 = 1.0);
{ double e_66110 = 0.0;
for (; (e_66110 <= 9.0); (e_66110 = (e_66110 + 1.0))) {
{
double t_66111 = ({ double t142869 = (e_66110 / 9.0); (t142869 * G.TAU7_420); }); double k_66112 = (0.8 + (0.35 * num(({ const Value t142870[] = {sd_66086, g_66101->v, Value(Jmod(e_66110, 9.0))}; call(G.hash_228, undefined, t142870, uint32_t(3)); }))));
(void)({ const Value t142871 = c2_66087; const Value t142872 = element(t142871, (truthy(e_66110) ? TX(106) : TX(107))); ({ const Value t142873[] = {add(add(x_66104, Value(((std::cos(t_66111) * w_66106) * k_66112))), Value((h4_66107 * std::sin(t_66111)))), add(y_66105, Value(((std::sin(t_66111) * h4_66107) * k_66112)))}; call(t142872, t142871, t142873, uint32_t(2)); }); });
}
} }
(void)({ const Value t142874 = c2_66087; invoke(t142874, NM(179), SITE(97016), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_66100)) {
{
(void)({ const Value t142880 = ({ const Value t142875[] = {({ const Value t142876 = K_66077; ({ const Value t142877[] = {z_66079, ({ const Value t142878 = get(K_66077, NM(186), SITE(97017)); ({ const Value t142879[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t142878, NM(282), SITE(97018), t142879, uint32_t(1)); }); })}; invoke(t142876, NM(299), SITE(97019), t142877, uint32_t(2)); }); }), Value(0.85)}; call(css12_66088, undefined, t142875, uint32_t(2)); }); set(c2_66087, NM(25), t142880, SITE(97020)); t142880; });
(void)({ const Value t142881 = c2_66087; invoke(t142881, NM(176), SITE(97021), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t142883 = ({ const Value t142882[] = {K_66077, TX(7342)}; call(G.has3_2011, undefined, t142882, uint32_t(2)); }); !truthy(t142883) ? t142883 : Value((((equal(z_66079, Value(260.0)) || equal(z_66079, Value(480.0))) || equal(z_66079, Value(900.0))) || equal(z_66079, Value(1800.0)))); }))) {
{
Value l_66113 = Value(array()); double gap3_66114 = (num(element(made(SHAPE(1638), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_66079)) * m3_66089); double rows4_66115 = (equal(z_66079, Value(260.0)) ? 5.0 : 7.0);
{ double q2_66116 = 0.0;
for (; (q2_66116 < rows4_66115); (q2_66116 = (q2_66116 + 1.0))) {
{
double G17_66117 = 14.0;
bool on13_66118 = false;
{ double i_66119 = 0.0;
for (; less(Value(i_66119), N8_66081, 0); (i_66119 = (i_66119 + 1.0))) {
{
double X_66120 = (num(add(i0_66080, Value(i_66119))) * num(dx_66083)); double g_66121 = std::floor((num(add(i0_66080, Value(i_66119))) / G17_66117)); bool yes_66122 = (less(({ const Value t142886[] = {sd_66086, Value((1680.0 + q2_66116)), Value(g_66121), n3_66078}; call(G.hash_228, undefined, t142886, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t142887 = get(K_66077, NM(144), SITE(97022)); ({ const Value t142888[] = {Value(X_66120), Value(function(w10506, "", 1, {}, 2))}; invoke(t142887, NM(317), SITE(97023), t142888, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_66122) {
{
(void)(on13_66118 = false);
continue;
}
}
Value x_66123 = add(x02_66082, Value((i_66119 * num(SP_66084)))); Value y_66124 = ({ Value t142893 = ({ Value t142891 = element(Y_66085, i_66119); add(t142891, Value((gap3_66114 * ({ double t142890 = (q2_66116 + 0.6); (t142890 + (0.3 * num(({ const Value t142889[] = {sd_66086, Value(1685.0), Value(g_66121), Value(q2_66116)}; call(G.hash_228, undefined, t142889, uint32_t(4)); })))); })))); }); add(t142893, Value((1.6 * num(({ const Value t142892[] = {sd_66086, Value((1690.0 + q2_66116)), Value((X_66120 / (num(z_66079) * 0.1)))}; call(G.noise_229, undefined, t142892, uint32_t(3)); }))))); });
(void)({ const Value t142894 = l_66113; ({ const Value t142895[] = {listed({x_66123, y_66124, Value(on13_66118)})}; invoke(t142894, NM(2), SITE(97024), t142895, uint32_t(1)); }); });
(void)(on13_66118 = true);
}
} }
}
} }
(void)({ const Value t142896 = c2_66087; invoke(t142896, NM(174), SITE(97025), nullptr, uint32_t(0)); });
for (Walk t142897(l_66113); t142897.next();) { const Value t142898 = listOf(t142897.now()); Value x_66126 = element(t142898, 0.0); Value y_66127 = element(t142898, 1.0); Value on13_66128 = element(t142898, 2.0);
(void)({ const Value t142899 = c2_66087; const Value t142900 = element(t142899, (truthy(on13_66128) ? TX(106) : TX(107))); ({ const Value t142901[] = {x_66126, y_66127}; call(t142900, t142899, t142901, uint32_t(2)); }); });
}
(void)({ const Value t142909 = ({ const Value t142902[] = {({ const Value t142903 = K_66077; ({ const Value t142904[] = {z_66079, ({ const Value t142905 = K_66077; ({ const Value t142906[] = {({ const Value t142907 = get(K_66077, NM(186), SITE(97026)); ({ const Value t142908[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t142907, NM(282), SITE(97027), t142908, uint32_t(1)); }); }), Value(0.5)}; invoke(t142905, NM(296), SITE(97028), t142906, uint32_t(2)); }); })}; invoke(t142903, NM(299), SITE(97029), t142904, uint32_t(2)); }); }), Value(0.62)}; call(css12_66088, undefined, t142902, uint32_t(2)); }); set(c2_66087, NM(173), t142909, SITE(97030)); t142909; });
(void)({ const double t142910 = Jmax(0.7, (1.1 * m3_66089)); set(c2_66087, NM(177), Value(t142910), SITE(97031)); t142910; });
(void)({ const Value t142911 = c2_66087; invoke(t142911, NM(178), SITE(97032), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t142913 = ({ const Value t142912[] = {K_66077, TX(7342)}; call(G.has3_2011, undefined, t142912, uint32_t(2)); }); !truthy(t142913) ? t142913 : Value((equal(z_66079, Value(260.0)) || equal(z_66079, Value(150.0)))); }))) {
for (Walk t142914(({ const Value t142916 = (equal(z_66079, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t142916, NM(51), SITE(97033), nullptr, uint32_t(0)); })); t142914.next();) { const Value t142915 = listOf(t142914.now()); Value e_66129 = element(t142915, 0.0); Value zz_66130 = element(t142915, 1.0);
(void)f162(K_66077, made(SHAPE(1330), {zz_66130, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_66130) / 46.0)) | i32(0.0)))), Value(function(w10507, "has", 1, {}, 2)), G.strip_2015}));
}
}
if (truthy(({ const Value t142918 = ({ const Value t142917[] = {K_66077, TX(7342)}; call(G.has3_2011, undefined, t142917, uint32_t(2)); }); !truthy(t142918) ? t142918 : Value((equal(z_66079, Value(95.0)) || equal(z_66079, Value(68.0)))); }))) {
for (Walk t142919((equal(z_66079, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t142919.next();) { Value zz_66132 = t142919.now();
(void)f162(K_66077, made(SHAPE(1330), {zz_66132, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_66079, Value(68.0)) ? 1.0 : 0.0))), Value(function(w10508, "has", 1, {}, 2)), G.strip_2015}));
}
}
if (truthy(({ const Value t142921 = ({ const Value t142920[] = {K_66077, TX(2420)}; call(G.has3_2011, undefined, t142920, uint32_t(2)); }); !truthy(t142921) ? t142921 : Value(((equal(z_66079, Value(480.0)) || equal(z_66079, Value(900.0))) || equal(z_66079, Value(1800.0)))); }))) {
{
Value d_66135 = Value(array()); Value D10_66136 = Value(array());
{ double i_66142 = 0.0;
for (; less(Value(i_66142), N8_66081, 0); (i_66142 = (i_66142 + 1.0))) {
{
double X_66143 = (num(add(i0_66080, Value(i_66142))) * num(dx_66083)); Value w_66144 = f10509(X_66143, K_66077); double v_66145 = (truthy(w_66144) ? Jmax(0.0, (num(add(({ Value t142925 = ({ const Value t142923[] = {sd_66086, add(Value(1700.0), n3_66078), Value((X_66143 / (num(z_66079) * 0.34)))}; call(G.noise_229, undefined, t142923, uint32_t(3)); }); add(t142925, Value((0.5 * num(({ const Value t142924[] = {sd_66086, add(Value(1705.0), n3_66078), Value((X_66143 / (num(z_66079) * 0.1)))}; call(G.noise_229, undefined, t142924, uint32_t(3)); }))))); }), w_66144)) - 0.42)) : 0.0);
(void)({ const Value t142926 = d_66135; ({ const Value t142927[] = {Value(v_66145)}; invoke(t142926, NM(2), SITE(97034), t142927, uint32_t(1)); }); });
(void)({ const Value t142928 = D10_66136; ({ const Value t142929[] = {Value(((((Jmin(1.0, (v_66145 * 1.7)) * (0.72 + (0.5 * num(({ const Value t142930[] = {sd_66086, add(Value(1707.0), n3_66078), Value((X_66143 / (num(z_66079) * 0.07)))}; call(G.noise_229, undefined, t142930, uint32_t(3)); }))))) * num(z_66079)) * 0.07) * m3_66089))}; invoke(t142928, NM(2), SITE(97035), t142929, uint32_t(1)); }); });
}
} }
Value base10_66137 = ({ const Value t142931 = K_66077; ({ const Value t142932[] = {({ const Value t142933 = get(K_66077, NM(186), SITE(97036)); ({ const Value t142934[] = {(truthy(({ const Value t142939[] = {K_66077, TX(7343)}; call(G.has3_2011, undefined, t142939, uint32_t(2)); })) ? ({ const Value t142935 = K_66077; ({ const Value t142936[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K_66077, NM(295), SITE(97037))) * 0.7))}; invoke(t142935, NM(249), SITE(97038), t142936, uint32_t(3)); }); }) : ({ const Value t142937 = K_66077; ({ const Value t142938[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K_66077, NM(295), SITE(97039))) * 0.35))}; invoke(t142937, NM(249), SITE(97040), t142938, uint32_t(3)); }); }))}; invoke(t142933, NM(282), SITE(97041), t142934, uint32_t(1)); }); }), Value(0.45)}; invoke(t142931, NM(296), SITE(97042), t142932, uint32_t(2)); }); }); double R4_66138 = (equal(z_66079, Value(480.0)) ? 5.0 : (equal(z_66079, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_66148 = box(Value(0.0));
for (bool t142940 = false;; t142940 = true) { if (t142940) { e_66148 = box(e_66148->v); (e_66148->v = Value((num(e_66148->v) + 1.0)));
 } if (!less(e_66148->v, Value(R4_66138), 0)) break;
{
double a2_66149 = (-1.0);

(void)({ const Value t142941 = c2_66087; invoke(t142941, NM(174), SITE(97043), nullptr, uint32_t(0)); });
{ double i_66154 = 0.0;
for (; less(Value(i_66154), N8_66081, 2); (i_66154 = (i_66154 + 1.0))) {
{
if ((f10512(i_66154, N8_66081, d_66135, e_66148) && (a2_66149 < 0.0))) {
(void)(a2_66149 = i_66154);
}
if ((f10512(i_66154, N8_66081, d_66135, e_66148) || (a2_66149 < 0.0))) {
continue;
}
if ((({ double t142943 = i_66154; (t142943 - a2_66149); }) > 2.0)) {
{
(void)({ const Value t142944 = c2_66087; ({ const Value t142945[] = {add(x02_66082, Value((a2_66149 * num(SP_66084)))), f10513(a2_66149, Y_66085, D10_66136, e_66148, R4_66138)}; invoke(t142944, NM(181), SITE(97044), t142945, uint32_t(2)); }); });
{ double q2_66155 = (a2_66149 + 1.0);
for (; ({ double t142947 = q2_66155; (t142947 < i_66154); }); (q2_66155 = (q2_66155 + 1.0))) {
(void)({ const Value t142948 = c2_66087; ({ const Value t142949[] = {add(x02_66082, Value(((q2_66155 - 0.5) * num(SP_66084)))), Value(({ double t142952 = (num(({ Value t142950 = f10513(q2_66155, Y_66085, D10_66136, e_66148, R4_66138); add(t142950, f10513((q2_66155 - 1.0), Y_66085, D10_66136, e_66148, R4_66138)); })) / 2.0); (t142952 - (1.6 * ({ double t142951 = q2_66155; f10511(t142951, num(e_66148->v), d_66135, sd_66086, i0_66080, m3_66089); }))); })), add(x02_66082, Value((q2_66155 * num(SP_66084)))), Value(({ Value t142954 = f10513(q2_66155, Y_66085, D10_66136, e_66148, R4_66138); (num(t142954) - (0.2 * ({ double t142953 = q2_66155; f10511(t142953, num(e_66148->v), d_66135, sd_66086, i0_66080, m3_66089); }))); }))}; invoke(t142948, NM(227), SITE(97045), t142949, uint32_t(4)); }); });
} }
{ double q2_66156 = (i_66154 - 1.0);
for (; ({ double t142956 = q2_66156; (t142956 >= a2_66149); }); (q2_66156 = (q2_66156 - 1.0))) {
(void)({ const Value t142957 = c2_66087; ({ const Value t142958[] = {add(x02_66082, Value((q2_66156 * num(SP_66084)))), ({ Value t142961 = ({ Value t142959 = f10513(q2_66156, Y_66085, D10_66136, e_66148, R4_66138); add(t142959, Value((num(element(D10_66136, q2_66156)) / R4_66138))); }); add(t142961, Value(((0.5 + (2.4 * num(({ const Value t142960[] = {sd_66086, Value(1708.0), add(i0_66080, Value(q2_66156)), e_66148->v}; call(G.hash_228, undefined, t142960, uint32_t(4)); })))) * m3_66089))); })}; invoke(t142957, NM(180), SITE(97046), t142958, uint32_t(2)); }); });
} }
(void)({ const Value t142962 = c2_66087; invoke(t142962, NM(179), SITE(97047), nullptr, uint32_t(0)); });
}
}
(void)(a2_66149 = (-1.0));
}
} }
(void)({ const Value t142969 = ({ const Value t142963[] = {({ const Value t142964 = K_66077; ({ const Value t142965[] = {z_66079, ({ const Value t142966 = K_66077; ({ const Value t142967[] = {base10_66137, (truthy(double(i32(num(e_66148->v)) & i32(1.0))) ? G.BLACK2_423 : G.WHITE2_421), Value((truthy(double(i32(num(e_66148->v)) & i32(1.0))) ? 0.1 : ({ double t142968 = (0.035 * (R4_66138 - num(e_66148->v))); (t142968 * num(get(get(K_66077, NM(186), SITE(97048)), NM(278), SITE(97049)))); })))}; invoke(t142966, NM(249), SITE(97050), t142967, uint32_t(3)); }); })}; invoke(t142964, NM(299), SITE(97051), t142965, uint32_t(2)); }); })}; call(css12_66088, undefined, t142963, uint32_t(1)); }); set(c2_66087, NM(25), t142969, SITE(97052)); t142969; });
(void)({ const Value t142970[] = {Value(function(w10514, "", 0, {c2_66087}, 2))}; call(G.plain_468, undefined, t142970, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t142972 = ({ const Value t142971[] = {K_66077, TX(7343)}; call(G.has3_2011, undefined, t142971, uint32_t(2)); }); !truthy(t142972) ? t142972 : Value(equal(z_66079, Value(53.0))); }))) {
(void)f162(K_66077, made(SHAPE(1284), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w10515, "has", 1, {}, 2)), G.shore_2014}));
}
return undefined;
}
// species 64227
Value w10620(const Call& c) { (void)c;     Value r_66590 = c[0]; Value d_66591 = c[1]; Value H6_66592 = c[2]; 
return (less(r_66590, Value(0.45), 0) ? listed({TX(109), Value(12.0), Value(24.0)}) : (less(r_66590, Value(0.58), 0) ? listed({TX(1824), Value(12.0), Value(22.0)}) : (less(r_66590, Value(0.86), 0) ? listed({TX(86), Value(8.0), Value(15.0)}) : listed({TX(92), Value(1.2), Value(3.0)}))));
}
// hexed 64582
Value w10643(const Call& c) { (void)c;     Value h4_66662 = c[0]; 
return ({ const Value t144059 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t144060[] = {Value(function(w10644, "", 1, {h4_66662}, 2))}; invoke(t144059, NM(16), SITE(97751), t144060, uint32_t(1)); }); });
}
// bighorns 65865
Value w10754(const Call& c) { (void)c;     Value K_67291 = c[0]; Value q2_67292 = c[1]; Value T5_67293 = c[2]; 
(void)({ const Value t145920 = K_67291; ({ const Value t145921[] = {q2_67292, TX(7550), made(SHAPE(1278), {Value(double(i32((2.0 + (num(({ const Value t145922 = T5_67293; ({ const Value t145923[] = {Value(1.0)}; invoke(t145922, NM(152), SITE(98896), t145923, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7551), TX(7552)}), listed({TX(7553), TX(7527)})})})}; invoke(t145920, NM(1473), SITE(98897), t145921, uint32_t(3)); }); });
return undefined;
}
// function 66161
Value w10791(const Call& c) { (void)c;   const Value k_67518 = c.fn->held_()[0];  Value q2_67523 = c[0]; 
return Value(equal(q2_67523, k_67518));
}
// function 66475
Value w10833(const Call& c) { (void)c;   const double lean5_67702 = num(c.fn->held_()[0]); const double y_67709 = num(c.fn->held_()[1]);  const Value t146860 = listOf(c[0]); Value a2_67710 = element(t146860, 0.0); Value b_67711 = element(t146860, 1.0); 
return listed({add(a2_67710, Value((lean5_67702 * y_67709))), b_67711});
}
// shore3 69753
Value w11081(const Call& c) { (void)c;     Value K_68962 = c[0]; Value X_68963 = c[1]; Value T5_68964 = c[2]; Value P15_68965 = c[3]; 
Value R4_68966 = ({ const Value t149984 = get(({ Value t149982 = get(K_68962, NM(389), SITE(101321)); element(t149982, get(K_68962, NM(390), SITE(101322))); }), NM(437), SITE(101323)); truthy(t149984) ? t149984 : get(({ Value t149983 = get(K_68962, NM(389), SITE(101324)); element(t149983, get(K_68962, NM(392), SITE(101325))); }), NM(437), SITE(101326)); });
double low9_68967 = 1000000000.0;
if (truthy(R4_68966)) {
{ double z_68968 = 40.0;
for (; (z_68968 < 260.0); (void)(z_68968 = (z_68968 + 6.0))) {
{
Value h4_68969 = ({ const Value t149986 = get(K_68962, NM(78), SITE(101327)); ({ const Value t149987[] = {X_68963, Value(z_68968)}; invoke(t149986, NM(53), SITE(101328), t149987, uint32_t(2)); }); });
if (less(h4_68969, get(R4_68966, NM(438), SITE(101329)), 1)) {
(void)(low9_68967 = ({ double t149990 = low9_68967; Jmin(t149990, num(({ const Value t149988 = K_68962; ({ const Value t149989[] = {h4_68969, Value(z_68968)}; invoke(t149988, NM(312), SITE(101330), t149989, uint32_t(2)); }); }))); }));
} else {
if (({ Value t149993 = ({ const Value t149991 = K_68962; ({ const Value t149992[] = {get(R4_68966, NM(438), SITE(101331)), Value(z_68968)}; invoke(t149991, NM(312), SITE(101332), t149992, uint32_t(2)); }); }); less(t149993, Value((low9_68967 - 5.0)), 0); })) {
return listed({Value(({ double t149997 = ({ Value t149996 = ({ const Value t149994 = K_68962; ({ const Value t149995[] = {X_68963, Value(z_68968)}; invoke(t149994, NM(311), SITE(101333), t149995, uint32_t(2)); }); }); (num(t149996) - num(get(T5_68964, NM(7), SITE(101334)))); }); (t149997 / num(get(T5_68964, NM(250), SITE(101335)))); })), Value(({ double t150001 = ({ Value t150000 = get(T5_68964, NM(8), SITE(101336)); (num(t150000) - num(({ const Value t149998 = K_68962; ({ const Value t149999[] = {get(R4_68966, NM(438), SITE(101337)), Value(z_68968)}; invoke(t149998, NM(312), SITE(101338), t149999, uint32_t(2)); }); }))); }); (t150001 / num(get(T5_68964, NM(250), SITE(101339)))); }))});
}
}
}
} }
}
return null;
}
// function 71258
Value w11251(const Call& c) { (void)c;     Value u_69946 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_69946)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_69946))))))});
}
// species 71964
Value w11302(const Call& c) { (void)c;     Value r_70246 = c[0]; 
return (less(r_70246, Value(0.8), 0) ? listed({TX(1879), Value(0.5), Value(1.3)}) : (less(r_70246, Value(0.94), 0) ? listed({TX(1860), Value(0.6), Value(1.6)}) : listed({TX(7798), Value(2.4), Value(5.0)})));
}
// function 72054
Value w11305(const Call& c) { (void)c;     Value q2_70249 = c[0]; 
return Value(!truthy(({ const Value t153172 = listed({TX(7683), TX(7792), TX(1862)}); ({ const Value t153173[] = {element(q2_70249, 0.0)}; invoke(t153172, NM(292), SITE(103342), t153173, uint32_t(1)); }); })));
}
// h4 72392
Value f11330(double n4_70382, Value s2_70377) { Globals& G = *now_; 
return ({ const Value t153326[] = {s2_70377, Value(n4_70382)}; call(G.hash_228, undefined, t153326, uint32_t(2)); });
}
// goats 72738
Value w11386(const Call& c) { (void)c;     Value c2_70565 = c[0]; Value a2_70566 = c[1]; Value b_70567 = c[2]; Value y_70568 = c[3]; 
{ double i_70569 = 0.0;
for (; (i_70569 < 4.0); (i_70569 = (i_70569 + 1.0))) {
{
Value x_70570 = ({ Value t153575 = add(a2_70566, Value(0.25)); add(t153575, Value((({ double t153574 = ((num(b_70567) - num(a2_70566)) - 0.5); (t153574 * i_70569); }) / 3.0))); }); double d_70571 = (truthy(double(i32(i_70569) & i32(1.0))) ? (-1.0) : 1.0); Value h4_70572 = ({ Value t153576 = add(y_70568, Value(0.3)); add(t153576, Value((0.06 * Jmod(i_70569, 3.0)))); });
(void)({ const Value t153577 = c2_70565; ({ const Value t153578[] = {Value((num(x_70570) - (0.2 * d_70571))), y_70568}; invoke(t153577, NM(181), SITE(103448), t153578, uint32_t(2)); }); });
(void)({ const Value t153579 = c2_70565; ({ const Value t153580[] = {Value((num(x_70570) - (0.2 * d_70571))), Value((num(h4_70572) - 0.06))}; invoke(t153579, NM(180), SITE(103449), t153580, uint32_t(2)); }); });
(void)({ const Value t153581 = c2_70565; ({ const Value t153582[] = {add(x_70570, Value((0.1 * d_70571))), h4_70572}; invoke(t153581, NM(180), SITE(103450), t153582, uint32_t(2)); }); });
(void)({ const Value t153583 = c2_70565; ({ const Value t153584[] = {add(x_70570, Value((0.16 * d_70571))), add(h4_70572, Value(0.22))}; invoke(t153583, NM(180), SITE(103451), t153584, uint32_t(2)); }); });
(void)({ const Value t153585 = c2_70565; ({ const Value t153586[] = {add(x_70570, Value((0.1 * d_70571))), add(h4_70572, Value(0.42))}; invoke(t153585, NM(180), SITE(103452), t153586, uint32_t(2)); }); });
(void)({ const Value t153587 = c2_70565; ({ const Value t153588[] = {add(x_70570, Value((0.2 * d_70571))), add(h4_70572, Value(0.26))}; invoke(t153587, NM(180), SITE(103453), t153588, uint32_t(2)); }); });
(void)({ const Value t153589 = c2_70565; ({ const Value t153590[] = {add(x_70570, Value((0.38 * d_70571))), add(h4_70572, Value(0.14))}; invoke(t153589, NM(180), SITE(103454), t153590, uint32_t(2)); }); });
(void)({ const Value t153591 = c2_70565; ({ const Value t153592[] = {add(x_70570, Value((0.36 * d_70571))), add(h4_70572, Value(0.06))}; invoke(t153591, NM(180), SITE(103455), t153592, uint32_t(2)); }); });
(void)({ const Value t153593 = c2_70565; ({ const Value t153594[] = {add(x_70570, Value((0.24 * d_70571))), add(h4_70572, Value(0.06))}; invoke(t153593, NM(180), SITE(103456), t153594, uint32_t(2)); }); });
(void)({ const Value t153595 = c2_70565; ({ const Value t153596[] = {add(x_70570, Value((0.2 * d_70571))), y_70568}; invoke(t153595, NM(180), SITE(103457), t153596, uint32_t(2)); }); });
(void)({ const Value t153597 = c2_70565; invoke(t153597, NM(179), SITE(103458), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// roofbags 72755
Value w11387(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70573 = c[0]; Value a2_70574 = c[1]; Value b_70575 = c[2]; Value y_70576 = c[3]; 
Value x_70577 = a2_70574;
{ double i_70578 = 0.0;
for (; ({ Value t153599 = x_70577; less(t153599, Value((num(b_70575) - 0.3)), 0); }); (i_70578 = (i_70578 + 1.0))) {
{
double w_70579 = (0.42 + (0.4 * num(({ const Value t153600[] = {Value(i_70578), Value(5.0)}; call(G.hash_228, undefined, t153600, uint32_t(2)); })))); double h4_70580 = (0.26 + (0.34 * num(({ const Value t153601[] = {Value(i_70578), Value(6.0)}; call(G.hash_228, undefined, t153601, uint32_t(2)); }))));
(void)({ const Value t153602 = c2_70573; ({ const Value t153603[] = {x_70577, add(y_70576, Value(0.05)), Value(Jmin(w_70579, (num(b_70575) - num(x_70577)))), Value(h4_70580)}; invoke(t153602, NM(229), SITE(103459), t153603, uint32_t(4)); }); });
if (less(({ const Value t153604[] = {Value(i_70578), Value(7.0)}; call(G.hash_228, undefined, t153604, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t153605 = c2_70573; ({ const Value t153606[] = {add(x_70577, Value(0.06)), add(add(y_70576, Value(0.05)), Value(h4_70580)), Value((w_70579 * 0.6)), Value(0.2)}; invoke(t153605, NM(229), SITE(103460), t153606, uint32_t(4)); }); });
}
(void)(x_70577 = add(x_70577, Value((w_70579 + 0.03))));
}
} }
(void)({ const Value t153607 = c2_70573; ({ const Value t153608[] = {a2_70574, add(y_70576, Value(0.05))}; invoke(t153607, NM(181), SITE(103461), t153608, uint32_t(2)); }); });
(void)({ const Value t153609 = c2_70573; ({ const Value t153610[] = {b_70575, add(y_70576, Value(0.05))}; invoke(t153609, NM(180), SITE(103462), t153610, uint32_t(2)); }); });
return Value(true);
}
// each 72956
Value w11432(const Call& c) { (void)c;     Value j_70754 = c[0]; 
return made(SHAPE(1780), {Value(equal(j_70754, Value(0.0)))});
}
// camp 73300
Value w11483(const Call& c) { (void)c;     Value K_71016 = c[0]; Value q2_71017 = c[1]; Value T5_71018 = c[2]; 
(void)({ Value t154718 = get(q2_71017, NM(77), SITE(104155)); Value t154719 = get(q2_71017, NM(133), SITE(104156)); f2723(K_71016, t154718, t154719, get(q2_71017, NM(135), SITE(104157)), T5_71018); });
return undefined;
}
// function 73608
Value w11522(const Call& c) { (void)c;   const Value K_71220 = c.fn->held_()[0]; const Value i_71221 = c.fn->held_()[1];   
{ double j_71231 = 0.0;
for (; (j_71231 < 7.0); (j_71231 = (j_71231 + 1.0))) {
{
double u_71232 = ({ double t155237 = (num(get(K_71220, NM(148), SITE(104502))) * 0.22); (t155237 + (j_71231 * 1.9)); });
(void)({ const Value t155238 = K_71220; ({ const Value t155239[] = {add(add(get(i_71221, NM(77), SITE(104503)), Value(6.0)), Value((13.0 * std::sin(u_71232)))), Value(({ double t155240 = (num(get(i_71221, NM(133), SITE(104504))) - 6.0); (t155240 + (j_71231 * 0.4)); })), ({ Obj* t155241 = object(6); copyInto(t155241, ({ const Value t155242 = K_71220; ({ const Value t155243[] = {Value(Jmod(num(({ Value t155244 = get(i_71221, NM(131), SITE(104505)); add(t155244, Value(j_71231)); })), 89.0))}; invoke(t155242, NM(368), SITE(104506), t155243, uint32_t(1)); }); })); t155241->put(NM(158), Value(0.7)); t155241->put(NM(86), TX(8036)); t155241->put(NM(92), TX(8037)); t155241->put(NM(139), Value(((std::cos(u_71232) > 0.0) ? 1.0 : (-1.0)))); t155241->put(NM(136), Value(({ double t155245 = (num(get(K_71220, NM(148), SITE(104507))) * 7.0); (t155245 + j_71231); }))); Value{t155241}; })}; invoke(t155238, NM(151), SITE(104508), t155239, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 73862
Value w11551(const Call& c) { (void)c;   const Value P15_71387 = c.fn->held_()[0]; const Value wood4_71382 = c.fn->held_()[1]; const Value T5_71381 = c.fn->held_()[2]; Box* e_71386 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t155842 = P15_71387; ({ const Value t155843[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_71382}; invoke(t155842, NM(107), SITE(104951), t155843, uint32_t(5)); }); });
{ double q2_71392 = 0.0;
for (; (q2_71392 < 6.0); (q2_71392 = (q2_71392 + 1.0))) {
{
Value c2_71393 = ({ const Value t155845 = T5_71381; ({ const Value t155846[] = {({ Value t155848 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t155848, Jmod(num(({ double t155847 = q2_71392; add(Value(t155847), e_71386->v); })), 6.0)); })}; invoke(t155845, NM(255), SITE(104952), t155846, uint32_t(1)); }); });
(void)({ const Value t155849 = P15_71387; ({ const Value t155850[] = {listed({listed({Value(((-1.8) + (q2_71392 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_71392 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_71392 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_71392 * 0.62))), Value(0.72)})}), c2_71393, Value(less(get(P15_71387, NM(250), SITE(104953)), Value(7.0), 1))}; invoke(t155849, NM(260), SITE(104954), t155850, uint32_t(3)); }); });
}
} }
return undefined;
}
// mosque 74025
Value w11562(const Call& c) { Globals& G = *now_; (void)c;     Value K_71479 = c[0]; Value i_71480 = c[1]; Value T5_71481 = c[2]; 
if (!truthy(({ const Value t156152[] = {K_71479, i_71480, Value((-16.0)), Value(16.0)}; call(G.wide2_2373, undefined, t156152, uint32_t(4)); }))) {
return undefined;
}
Value P15_71482 = ({ const Value t156153[] = {K_71479, i_71480, T5_71481}; call(G.at6_2372, undefined, t156153, uint32_t(3)); }); Value w_71483 = ({ const Value t156154 = T5_71481; ({ const Value t156155[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t156154, NM(255), SITE(105175), t156155, uint32_t(1)); }); }); Value g_71484 = ({ const Value t156156 = T5_71481; ({ const Value t156157[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t156156, NM(255), SITE(105176), t156157, uint32_t(1)); }); }); Value lit7_71485 = ({ const Value t156158 = get(K_71479, NM(186), SITE(105177)); ({ const Value t156159[] = {({ const Value t156160[] = {get(i_71480, NM(131), SITE(105178)), Value(772.0)}; call(G.hash_228, undefined, t156160, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t156158, NM(126), SITE(105179), t156159, uint32_t(4)); }); });
(void)({ const Value t156161 = P15_71482; ({ const Value t156162[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_71483}; invoke(t156161, NM(107), SITE(105180), t156162, uint32_t(5)); }); });
(void)({ const Value t156163 = P15_71482; ({ const Value t156164[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_71484}; invoke(t156163, NM(107), SITE(105181), t156164, uint32_t(5)); }); });
{ double e_71487 = 0.0;
for (; (e_71487 < 5.0); (e_71487 = (e_71487 + 1.0))) {
{
double x_71488 = ((-8.0) + (e_71487 * 2.6));
(void)({ const Value t156166 = P15_71482; ({ const Value t156167[] = {listed({listed({Value(x_71488), Value(0.0)}), listed({Value(x_71488), Value(2.4)}), listed({Value((x_71488 + 0.7)), Value(3.4)}), listed({Value((x_71488 + 1.4)), Value(2.4)}), listed({Value((x_71488 + 1.4)), Value(0.0)})}), ({ const Value t156168 = T5_71481; ({ const Value t156169[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t156168, NM(255), SITE(105182), t156169, uint32_t(1)); }); })}; invoke(t156166, NM(260), SITE(105183), t156167, uint32_t(2)); }); });
if (less(lit7_71485, Value(0.02), 1)) {
(void)({ const Value t156170 = P15_71482; ({ const Value t156171[] = {listed({listed({Value(x_71488), Value(0.0)}), listed({Value(x_71488), Value(2.4)}), listed({Value((x_71488 + 0.7)), Value(3.4)}), listed({Value((x_71488 + 1.4)), Value(2.4)}), listed({Value((x_71488 + 1.4)), Value(0.0)})}), ({ const Value t156172 = K_71479; ({ const Value t156173[] = {G.WARM12_2341, Value((0.7 * num(lit7_71485)))}; invoke(t156172, NM(248), SITE(105184), t156173, uint32_t(2)); }); }), Value(false)}; invoke(t156170, NM(260), SITE(105185), t156171, uint32_t(3)); }); });
}
}
} }

(void)f11563((-2.0), 5.4, 2.9, P15_71482, g_71484);
(void)({ const Value t156174 = P15_71482; ({ const Value t156175[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_71483}; invoke(t156174, NM(107), SITE(105186), t156175, uint32_t(5)); }); });
(void)({ const Value t156176 = P15_71482; ({ const Value t156177[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_71484}; invoke(t156176, NM(107), SITE(105187), t156177, uint32_t(5)); }); });
(void)({ const Value t156178 = P15_71482; ({ const Value t156179[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_71484}; invoke(t156178, NM(107), SITE(105188), t156179, uint32_t(5)); }); });
(void)f11563(7.1, 13.4, 1.1, P15_71482, g_71484);
if (less(lit7_71485, Value(0.2), 1)) {
(void)({ const Value t156180 = P15_71482; ({ const Value t156181[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t156182 = K_71479; ({ const Value t156183[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit7_71485}; invoke(t156182, NM(248), SITE(105189), t156183, uint32_t(2)); }); })}; invoke(t156180, NM(246), SITE(105190), t156181, uint32_t(4)); }); });
}
{ double j_71495 = 0.0;
for (; (j_71495 < 4.0); (j_71495 = (j_71495 + 1.0))) {
(void)({ const Value t156185 = K_71479; ({ const Value t156186[] = {Value(({ double t156187 = (num(get(i_71480, NM(77), SITE(105191))) - 11.0); (t156187 - (j_71495 * 1.4)); })), Value((num(get(i_71480, NM(133), SITE(105192))) - 1.0)), ({ Obj* t156188 = object(5); copyInto(t156188, ({ const Value t156189 = K_71479; ({ const Value t156190[] = {Value(Jmod(num(({ Value t156191 = get(i_71480, NM(131), SITE(105193)); add(t156191, Value(j_71495)); })), 47.0))}; invoke(t156189, NM(368), SITE(105194), t156190, uint32_t(1)); }); })); t156188->put(NM(86), TX(401)); t156188->put(NM(92), TX(401)); t156188->put(NM(98), Value(1.0)); t156188->put(NM(99), TX(382)); Value{t156188}; })}; invoke(t156185, NM(151), SITE(105195), t156186, uint32_t(3)); }); });
} }
(void)({ Value t156192 = add(get(i_71480, NM(77), SITE(105196)), Value(12.0)); Value t156193 = get(i_71480, NM(133), SITE(105197)); Value t156194 = get(i_71480, NM(131), SITE(105198)); f2711(K_71479, TX(8084), t156192, t156193, Value(9.0), t156194, get(T5_71481, NM(255), SITE(105199)), undefined, undefined); });
return undefined;
}
// function 75330
Value w11687(const Call& c) { (void)c;   const Value K_71953 = c.fn->held_()[0]; const Value i_71954 = c.fn->held_()[1]; const Value z_71957 = c.fn->held_()[2]; const Value P15_71959 = c.fn->held_()[3]; const Value mat5_71958 = c.fn->held_()[4];   
{ Box* e_71965 = box(Value(0.0));
for (bool t157619 = false;; t157619 = true) { if (t157619) { e_71965 = box(e_71965->v); (e_71965->v = Value((num(e_71965->v) + 1.0)));
 } if (!less(e_71965->v, Value(4.0), 0)) break;
(void)({ const Value t157620 = K_71953; ({ const Value t157621[] = {made(SHAPE(1633), {Value(({ double t157622 = (num(get(i_71954, NM(77), SITE(106056))) - 17.0); (t157622 + (num(e_71965->v) * 11.0)); })), Value(({ double t157623 = (num(z_71957) - 1.2); (t157623 - (0.5 * double(i32(num(e_71965->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t157624 = get(i_71954, NM(131), SITE(106057)); add(t157624, Value((num(e_71965->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11688, "r", 1, {i_71954, Value(reinterpret_cast<uint64_t>(e_71965), 0)}, 2))}), (equal(e_71965->v, Value(2.0)) ? TX(1288) : TX(739)), made(SHAPE(1300), {Value(5.0), Value(9.0)})}; invoke(t157620, NM(1473), SITE(106058), t157621, uint32_t(3)); }); });
} }
{ double e_71967 = 0.0;
for (; (e_71967 < 13.0); (e_71967 = (e_71967 + 1.0))) {
{
bool w_71968 = (Jmod(e_71967, 4.0) == 0.0); double u_71969 = ({ double t157626 = (num(get(K_71953, NM(148), SITE(106059))) * 0.12); (t157626 + (e_71967 * 1.7)); });
(void)({ const Value t157627 = K_71953; ({ const Value t157628[] = {Value((({ double t157629 = (num(get(i_71954, NM(77), SITE(106060))) - 22.0); (t157629 + (e_71967 * 3.6)); }) + (w_71968 ? (1.5 * std::sin(u_71969)) : 0.0))), Value(({ double t157630 = (num(z_71957) - 2.4); (t157630 - (0.4 * Jmod(e_71967, 3.0))); })), ({ Obj* t157631 = object(7); copyInto(t157631, ({ const Value t157632 = K_71953; ({ const Value t157633[] = {Value(double(i32(num(({ Value t157634 = get(i_71954, NM(131), SITE(106061)); add(t157634, Value(e_71967)); }))) & i32(1023.0)))}; invoke(t157632, NM(368), SITE(106062), t157633, uint32_t(1)); }); })); t157631->put(NM(139), Value(((std::cos(u_71969) > 0.0) ? 1.0 : (-1.0)))); t157631->put(NM(136), (w_71968 ? Value(((1.5 * std::sin(u_71969)) / 0.23)) : ({ 0.0; undefined; }))); t157631->put(NM(57), ((Jmod(e_71967, 3.0) == 1.0) ? TX(990) : ({ 0.0; undefined; }))); t157631->put(NM(98), Value((truthy(Jmod(e_71967, 3.0)) ? 2.0 : 0.0))); t157631->put(NM(99), ({ Value t157635 = listed({TX(2024), TX(457), TX(8104)}); element(t157635, Jmod(e_71967, 3.0)); })); t157631->put(NM(138), ((Jmod(e_71967, 5.0) == 2.0) ? TX(63) : TX(65))); Value{t157631}; })}; invoke(t157627, NM(151), SITE(106063), t157628, uint32_t(3)); }); });
}
} }
(void)({ const Value t157636 = P15_71959; ({ const Value t157637[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t157638[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_71958, undefined, t157638, uint32_t(1)); })}; invoke(t157636, NM(260), SITE(106064), t157637, uint32_t(2)); }); });
(void)({ const Value t157639 = P15_71959; ({ const Value t157640[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t157641[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_71958, undefined, t157641, uint32_t(1)); })}; invoke(t157639, NM(260), SITE(106065), t157640, uint32_t(2)); }); });
return undefined;
}
// blob2 75530
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72105 = c[0]; Value x_72106 = c[1]; Value y_72107 = c[2]; Value rx_72108 = c[3]; Value ry_72109 = c[4]; Value n3_72110 = c[5]; Value t157897 = c[6]; if (t157897.undef()) t157897 = Value(0.16); Value rough_72111 = t157897; 
Value l_72112 = Value(array());
if (!truthy(G.FINE2_2441)) {
(void)(n3_72110 = Value(Jmax(5.0, std::ceil((num(n3_72110) * 0.6)))));
} else {
if (((less(rx_72108, Value(1.0), 1) && less(rough_72111, Value(0.28), 3)) && less(n3_72110, Value(20.0), 0))) {
{
(void)(n3_72110 = Value(((num(n3_72110) * 2.0) + 1.0)));
(void)(rough_72111 = Value((num(rough_72111) * 0.62)));
}
}
}
{ double e_72113 = 0.0;
for (; ({ double t157899 = e_72113; less(Value(t157899), n3_72110, 0); }); (e_72113 = (e_72113 + 1.0))) {
{
double a2_72114 = ({ double t157901 = ({ double t157900 = e_72113; (t157900 / num(n3_72110)); }); (t157901 * G.TAU40_2418); }); double k_72115 = ({ double t157904 = (1.0 + (({ Value t157903 = rough_72111; (num(t157903) * (num(({ const Value t157902[] = {s2_72105, Value(e_72113), n3_72110}; call(G.hash_228, undefined, t157902, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t157904 - (truthy(double(i32(e_72113) & i32(1.0))) ? (num(rough_72111) * 0.5) : 0.0)); });
(void)({ const Value t157905 = l_72112; ({ const Value t157906[] = {listed({add(x_72106, Value(((std::cos(a2_72114) * num(rx_72108)) * k_72115))), Value(Jmax(0.01, num(add(y_72107, Value(((std::sin(a2_72114) * num(ry_72109)) * k_72115))))))})}; invoke(t157905, NM(2), SITE(106233), t157906, uint32_t(1)); }); });
}
} }
return l_72112;
}
// ruins 76674
Value w11789(const Call& c) { Globals& G = *now_; (void)c;     Value K_72517 = c[0]; Value i_72518 = c[1]; Value T5_72519 = c[2]; 
const Value t158829 = T5_72519; needObject(t158829); Value r_72520 = get(t158829, NM(152), SITE(106752)); double dir_72521 = (less(({ const Value t158830[] = {Value(1.0)}; call(r_72520, undefined, t158830, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_72522 = ({ const Value t158831[] = {K_72517, get(T5_72519, NM(108), SITE(106753)), add(get(T5_72519, NM(8), SITE(106754)), Value(1.0)), get(T5_72519, NM(250), SITE(106755)), get(T5_72519, NM(48), SITE(106756)), Value(dir_72521)}; call(G.pen5_2429, undefined, t158831, uint32_t(6)); }); Value st4_72523 = ({ const Value t158832 = T5_72519; ({ const Value t158833[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t158832, NM(255), SITE(106757), t158833, uint32_t(1)); }); }); Value dk_72524 = ({ const Value t158834 = T5_72519; ({ const Value t158835[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t158834, NM(255), SITE(106758), t158835, uint32_t(1)); }); }); Value moss_72525 = ({ const Value t158836 = T5_72519; ({ const Value t158837[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t158836, NM(255), SITE(106759), t158837, uint32_t(1)); }); }); const Value t158838 = K_72517; needObject(t158838); Value c2_72526 = get(t158838, NM(154), SITE(106760));
(void)({ const double t158839 = 0.9; set(c2_72526, NM(177), Value(t158839), SITE(106761)); t158839; });
(void)({ const Value t158840 = P15_72522; ({ const Value t158841[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_72523}; invoke(t158840, NM(260), SITE(106762), t158841, uint32_t(2)); }); });
(void)({ const Value t158842 = P15_72522; ({ const Value t158843[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_72523}; invoke(t158842, NM(260), SITE(106763), t158843, uint32_t(2)); }); });

(void)f11790((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t158844[] = {Value(5.0)}; call(r_72520, undefined, t158844, uint32_t(1)); })))), 40.0, r_72520, P15_72522, st4_72523, K_72517, T5_72519);
(void)f11790(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t158845[] = {Value(6.0)}; call(r_72520, undefined, t158845, uint32_t(1)); })))), 60.0, r_72520, P15_72522, st4_72523, K_72517, T5_72519);
(void)f11790(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t158846[] = {Value(7.0)}; call(r_72520, undefined, t158846, uint32_t(1)); })))), 80.0, r_72520, P15_72522, st4_72523, K_72517, T5_72519);
(void)({ const Value t158847 = P15_72522; ({ const Value t158848[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_72524}; invoke(t158847, NM(107), SITE(106764), t158848, uint32_t(5)); }); });
(void)({ const Value t158849 = P15_72522; ({ const Value t158850[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_72523}; invoke(t158849, NM(260), SITE(106765), t158850, uint32_t(2)); }); });
(void)({ const Value t158851 = c2_72526; invoke(t158851, NM(174), SITE(106766), nullptr, uint32_t(0)); });
for (Walk t158852(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t158852.next();) { const Value t158853 = listOf(t158852.now()); Value a2_72542 = element(t158853, 0.0); Value h4_72543 = element(t158853, 1.0);
{ double e_72544 = 0.0;
for (; (e_72544 < 6.0); (e_72544 = (e_72544 + 1.0))) {
{
Value x_72545 = add(a2_72542, Value(((e_72544 - 2.5) * 0.55)));
(void)({ const Value t158855 = c2_72526; ({ const Value t158856[] = {({ const Value t158857 = P15_72522; ({ const Value t158858[] = {a2_72542}; invoke(t158857, NM(108), SITE(106767), t158858, uint32_t(1)); }); }), ({ const Value t158859 = P15_72522; ({ const Value t158860[] = {add(h4_72543, Value(1.0))}; invoke(t158859, NM(256), SITE(106768), t158860, uint32_t(1)); }); })}; invoke(t158855, NM(181), SITE(106769), t158856, uint32_t(2)); }); });
(void)({ const Value t158861 = c2_72526; ({ const Value t158862[] = {({ const Value t158863 = P15_72522; ({ const Value t158864[] = {add(x_72545, Value(0.3))}; invoke(t158863, NM(108), SITE(106770), t158864, uint32_t(1)); }); }), ({ const Value t158865 = P15_72522; ({ const Value t158866[] = {h4_72543}; invoke(t158865, NM(256), SITE(106771), t158866, uint32_t(1)); }); }), ({ const Value t158867 = P15_72522; ({ const Value t158868[] = {Value((num(x_72545) - 0.4))}; invoke(t158867, NM(108), SITE(106772), t158868, uint32_t(1)); }); }), ({ const Value t158869 = P15_72522; ({ const Value t158870[] = {Value((num(h4_72543) * 0.5))}; invoke(t158869, NM(256), SITE(106773), t158870, uint32_t(1)); }); }), ({ const Value t158871 = P15_72522; ({ const Value t158872[] = {Value(({ double t158873 = (num(x_72545) * 1.0); (t158873 + ((e_72544 - 2.5) * 0.5)); }))}; invoke(t158871, NM(108), SITE(106774), t158872, uint32_t(1)); }); }), ({ const Value t158874 = P15_72522; ({ const Value t158875[] = {Value(0.0)}; invoke(t158874, NM(256), SITE(106775), t158875, uint32_t(1)); }); })}; invoke(t158861, NM(228), SITE(106776), t158862, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t158878 = ({ const Value t158876 = T5_72519; ({ const Value t158877[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t158876, NM(255), SITE(106777), t158877, uint32_t(1)); }); }); set(c2_72526, NM(173), t158878, SITE(106778)); t158878; });
(void)({ const double t158879 = Jmax(1.2, (0.34 * num(get(T5_72519, NM(250), SITE(106779))))); set(c2_72526, NM(177), Value(t158879), SITE(106780)); t158879; });
(void)({ const Value t158880 = c2_72526; invoke(t158880, NM(178), SITE(106781), nullptr, uint32_t(0)); });
(void)({ const double t158881 = 0.9; set(c2_72526, NM(177), Value(t158881), SITE(106782)); t158881; });
for (Walk t158882(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t158882.next();) { const Value t158883 = listOf(t158882.now()); Value a2_72546 = element(t158883, 0.0); Value h4_72547 = element(t158883, 1.0); Value w_72548 = element(t158883, 2.0);
{
(void)({ const Value t158884 = P15_72522; ({ const Value t158885[] = {listed({listed({Value((num(a2_72546) - 1.0)), Value(4.4)}), listed({Value((num(a2_72546) - 0.5)), Value(6.0)}), listed({Value((num(a2_72546) - 2.8)), h4_72547}), listed({Value((num(a2_72546) - 2.0)), h4_72547}), listed({a2_72546, Value(6.8)}), listed({add(a2_72546, Value(1.6)), add(h4_72547, Value(1.4))}), listed({add(a2_72546, Value(2.4)), add(h4_72547, Value(1.2))}), listed({add(a2_72546, Value(0.6)), Value(6.0)}), listed({add(a2_72546, Value(1.0)), Value(4.4)})}), ({ const Value t158886 = T5_72519; ({ const Value t158887[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t158886, NM(255), SITE(106783), t158887, uint32_t(1)); }); }), Value(false)}; invoke(t158884, NM(260), SITE(106784), t158885, uint32_t(3)); }); });
(void)({ const Value t158888 = P15_72522; ({ const Value t158889[] = {({ const Value t158890[] = {({ Value t158891 = get(i_72518, NM(131), SITE(106785)); add(t158891, Value(double(i32(num(a2_72546)) | i32(0.0)))); }), a2_72546, h4_72547, w_72548, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2443, undefined, t158890, uint32_t(7)); }), ({ const Value t158892 = T5_72519; ({ const Value t158893[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t158892, NM(255), SITE(106786), t158893, uint32_t(1)); }); })}; invoke(t158888, NM(260), SITE(106787), t158889, uint32_t(2)); }); });
(void)({ const Value t158894 = P15_72522; ({ const Value t158895[] = {({ const Value t158896[] = {add(get(i_72518, NM(131), SITE(106788)), Value(9.0)), add(a2_72546, Value(1.4)), add(h4_72547, Value(2.2)), Value((num(w_72548) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2443, undefined, t158896, uint32_t(7)); }), ({ const Value t158897 = T5_72519; ({ const Value t158898[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t158897, NM(255), SITE(106789), t158898, uint32_t(1)); }); })}; invoke(t158894, NM(260), SITE(106790), t158895, uint32_t(2)); }); });
}
}
(void)({ const Value t158899 = P15_72522; ({ const Value t158900[] = {({ const Value t158901[] = {get(i_72518, NM(131), SITE(106791)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t158901, uint32_t(7)); }), moss_72525, Value(false)}; invoke(t158899, NM(260), SITE(106792), t158900, uint32_t(3)); }); });
(void)({ const Value t158902 = P15_72522; ({ const Value t158903[] = {({ const Value t158904[] = {add(get(i_72518, NM(131), SITE(106793)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t158904, uint32_t(7)); }), moss_72525, Value(false)}; invoke(t158902, NM(260), SITE(106794), t158903, uint32_t(3)); }); });
if (less(({ const Value t158905[] = {Value(8.0)}; call(r_72520, undefined, t158905, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_72549 = 0.0;
for (; (e_72549 < 3.0); (e_72549 = (e_72549 + 1.0))) {
(void)({ const Value t158907 = K_72517; ({ const Value t158908[] = {TX(622), ({ Value t158909 = get(i_72518, NM(77), SITE(106795)); add(t158909, Value((dir_72521 * ((-24.0) + (e_72549 * 1.3))))); }), Value((num(get(i_72518, NM(133), SITE(106796))) - 1.0)), made(SHAPE(1698), {Value((truthy(double(i32(e_72549) & i32(1.0))) ? (-1.0) : 1.0)), TX(8111), ({ Value t158910 = get(K_72517, NM(148), SITE(106797)); add(t158910, Value(e_72549)); })})}; invoke(t158907, NM(973), SITE(106798), t158908, uint32_t(4)); }); });
} }
}
return undefined;
}
// tinhouses 76758
Value w11792(const Call& c) { Globals& G = *now_; (void)c;     Value K_72568 = c[0]; Value i_72569 = c[1]; Value T5_72570 = c[2]; 
const Value t159048 = T5_72570; needObject(t159048); Value r_72571 = get(t159048, NM(152), SITE(106867)); Value sea_72572 = get(({ Value t159051 = get(K_72568, NM(389), SITE(106868)); element(t159051, get(({ const Value t159049 = get(K_72568, NM(144), SITE(106869)); ({ const Value t159050[] = {get(i_72569, NM(77), SITE(106870)), Value(12.0)}; invoke(t159049, NM(53), SITE(106871), t159050, uint32_t(2)); }); }), NM(393), SITE(106872))); }), NM(477), SITE(106873)); Value lev_72573 = (less(({ Value t159053; t159053 = ({ const Value t159057 = get(({ Value t159056 = get(K_72568, NM(389), SITE(106874)); element(t159056, get(({ const Value t159054 = get(K_72568, NM(144), SITE(106875)); ({ const Value t159055[] = {get(i_72569, NM(77), SITE(106876)), Value(12.0)}; invoke(t159054, NM(53), SITE(106877), t159055, uint32_t(2)); }); }), NM(393), SITE(106878))); }), NM(437), SITE(106879)); if (t159057.none()) goto L159052; get(t159057, NM(438), SITE(106880)); }); L159052: t159053; }), Value(1.0), 1) ? Value(3.0) : null); Value B13_72574 = (truthy(({ const Value t159059 = lev_72573; !truthy(t159059) ? t159059 : Value(less(get(i_72569, NM(133), SITE(106884)), Value(150.0), 1)); })) ? Value((num(({ const Value t159058[] = {get(K_72568, NM(144), SITE(106881)), get(i_72569, NM(77), SITE(106882))}; call(G.far2_505, undefined, t159058, uint32_t(2)); })) - 5.0)) : get(i_72569, NM(133), SITE(106883))); Value y_72575 = (!equal(B13_72574, get(i_72569, NM(133), SITE(106887))) ? ({ const Value t159060 = K_72568; ({ const Value t159061[] = {lev_72573, B13_72574}; invoke(t159060, NM(312), SITE(106885), t159061, uint32_t(2)); }); }) : get(T5_72570, NM(8), SITE(106886))); Value P15_72576 = ({ const Value t159062[] = {K_72568, (!equal(B13_72574, get(i_72569, NM(133), SITE(106891))) ? ({ const Value t159063 = K_72568; ({ const Value t159064[] = {get(i_72569, NM(77), SITE(106888)), B13_72574}; invoke(t159063, NM(311), SITE(106889), t159064, uint32_t(2)); }); }) : get(T5_72570, NM(108), SITE(106890))), y_72575, Value(({ Value t159065 = get(K_72568, NM(196), SITE(106892)); (num(t159065) / num(add(B13_72574, get(K_72568, NM(300), SITE(106893))))); })), get(T5_72570, NM(48), SITE(106894))}; call(G.pen5_2429, undefined, t159062, uint32_t(5)); }); double n3_72577 = (5.0 + double(i32((num(({ const Value t159066[] = {Value(1.0)}; call(r_72571, undefined, t159066, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t159067 = K_72568; needObject(t159067); Value c2_72578 = get(t159067, NM(154), SITE(106895));
(void)({ const double t159068 = 0.9; set(c2_72578, NM(177), Value(t159068), SITE(106896)); t159068; });
double a2_72579 = ((-n3_72577) * 4.6);
(void)({ const Value t159069[] = {K_72568, P15_72576, Value((a2_72579 - 3.0)), Value(12.0), Value(4.0), ({ const Value t159070 = T5_72570; ({ const Value t159071[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t159070, NM(255), SITE(106897), t159071, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t159069, uint32_t(6)); });
(void)({ const Value t159072[] = {K_72568, P15_72576, Value((a2_72579 + (n3_72577 * 5.0))), Value(14.0), Value(6.0), ({ const Value t159073 = T5_72570; ({ const Value t159074[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t159073, NM(255), SITE(106898), t159074, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t159072, uint32_t(6)); });
{ Box* j_72580 = box(Value(0.0));
for (bool t159075 = false;; t159075 = true) { if (t159075) { j_72580 = box(j_72580->v); (j_72580->v = Value((num(j_72580->v) + 1.0)));
 } if (!less(j_72580->v, Value(n3_72577), 0)) break;
{
double w_72581 = (5.4 + (2.6 * num(({ const Value t159076[] = {add(Value(10.0), j_72580->v)}; call(r_72571, undefined, t159076, uint32_t(1)); })))); double up6_72582 = (2.5 + (0.5 * num(({ const Value t159077[] = {add(Value(16.0), j_72580->v)}; call(r_72571, undefined, t159077, uint32_t(1)); }))));
if (less(({ const Value t159078[] = {add(Value(80.0), j_72580->v)}; call(r_72571, undefined, t159078, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159079[] = {K_72568, P15_72576, Value((a2_72579 + (w_72581 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t159080[] = {add(Value(84.0), j_72580->v)}; call(r_72571, undefined, t159080, uint32_t(1)); }))))), add(Value(2.0), j_72580->v), ({ const Value t159081 = T5_72570; ({ const Value t159082[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t159081, NM(255), SITE(106899), t159082, uint32_t(1)); }); })}; call(G.plant4_2478, undefined, t159079, uint32_t(6)); });
}
(void)({ double t159085 = a2_72579; Value t159086 = ({ const Value t159083 = Value(function(w11793, "", 1, {Value(reinterpret_cast<uint64_t>(j_72580), 0)}, 2)); ({ const Value t159084[] = {r_72571}; call(t159083, undefined, t159084, uint32_t(1)); }); }); Value t159087 = get(T5_72570, NM(255), SITE(106900)); f2870(K_72568, P15_72576, t159085, w_72581, up6_72582, t159086, 30.0, t159087, made(SHAPE(578), {Value(0.6)})); });
if (truthy(({ const Value t159089 = lev_72573; !truthy(t159089) ? t159089 : Value(less(({ const Value t159088[] = {add(Value(60.0), j_72580->v)}; call(r_72571, undefined, t159088, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t159090[] = {K_72568, P15_72576, Value((a2_72579 + (w_72581 * 0.5))), Value(4.4), ({ const Value t159091 = T5_72570; ({ const Value t159092[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t159091, NM(255), SITE(106901), t159092, uint32_t(1)); }); })}; call(G.boat_2480, undefined, t159090, uint32_t(5)); });
}
(void)(a2_72579 = ({ double t159094 = a2_72579; (t159094 + ((w_72581 + 1.0) + (1.6 * num(({ const Value t159093[] = {add(Value(70.0), j_72580->v)}; call(r_72571, undefined, t159093, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_72573)) {
(void)({ const Value t159095[] = {K_72568, ({ const Value t159096 = P15_72576; ({ const Value t159097[] = {Value((((-n3_72577) * 4.6) + (n3_72577 * 4.0)))}; invoke(t159096, NM(108), SITE(106902), t159097, uint32_t(1)); }); }), add(y_72575, Value(1.0)), Value(((n3_72577 * 8.4) * num(get(P15_72576, NM(250), SITE(106903))))), Value((2.0 * num(get(P15_72576, NM(250), SITE(106904))))), Value(0.22)}; call(G.mirrorOf_2481, undefined, t159095, uint32_t(6)); });
}
if (less(get(get(K_72568, NM(186), SITE(106905)), NM(218), SITE(106906)), Value(0.01), 1)) {
{
Value l_72586 = Value(array());
{ double j_72587 = 0.0;
for (; (j_72587 < n3_72577); (j_72587 = (j_72587 + 1.0))) {
(void)({ const Value t159099 = l_72586; ({ const Value t159100[] = {listed({Value(((((-n3_72577) * 4.6) + 3.0) + (j_72587 * 8.0))), Value(4.2)})}; invoke(t159099, NM(2), SITE(106907), t159100, uint32_t(1)); }); });
} }
(void)({ const Value t159101[] = {K_72568, P15_72576, l_72586, G.KEROSENE_2470, Value(0.9), Value(2.6)}; call(G.lampRow_2484, undefined, t159101, uint32_t(6)); });
(void)({ const Value t159104 = ({ const Value t159102 = K_72568; ({ const Value t159103[] = {G.KEROSENE_2470, Value((0.2 * num(get(get(K_72568, NM(186), SITE(106908)), NM(218), SITE(106909)))))}; invoke(t159102, NM(248), SITE(106910), t159103, uint32_t(2)); }); }); set(c2_72578, NM(25), t159104, SITE(106911)); t159104; });
for (Walk t159105(l_72586); t159105.next();) { const Value t159106 = listOf(t159105.now()); Value x_72588 = element(t159106, 0.0);
(void)({ const Value t159107 = c2_72578; ({ const Value t159108[] = {Value((num(({ const Value t159109 = P15_72576; ({ const Value t159110[] = {x_72588}; invoke(t159109, NM(108), SITE(106912), t159110, uint32_t(1)); }); })) - 0.6)), add(y_72575, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t159107, NM(44), SITE(106913), t159108, uint32_t(4)); }); });
}
}
}
(void)({ sea_72572; undefined; });
return undefined;
}
// nets 76782
Value w11795(const Call& c) { Globals& G = *now_; (void)c;     Value K_72589 = c[0]; Value i_72590 = c[1]; Value T5_72591 = c[2]; 
const Value t159112 = T5_72591; needObject(t159112); Value r_72592 = get(t159112, NM(152), SITE(106914)); Value lev_72593 = ({ const Value t159119 = ({ Value t159114; t159114 = ({ const Value t159118 = get(({ Value t159117 = get(K_72589, NM(389), SITE(106915)); element(t159117, get(({ const Value t159115 = get(K_72589, NM(144), SITE(106916)); ({ const Value t159116[] = {get(i_72590, NM(77), SITE(106917)), Value(12.0)}; invoke(t159115, NM(53), SITE(106918), t159116, uint32_t(2)); }); }), NM(393), SITE(106919))); }), NM(437), SITE(106920)); if (t159118.none()) goto L159113; get(t159118, NM(438), SITE(106921)); }); L159113: t159114; }); !t159119.none() ? t159119 : Value(0.0); }); Value y_72594 = ({ const Value t159120 = K_72589; ({ const Value t159121[] = {lev_72593, get(i_72590, NM(133), SITE(106922))}; invoke(t159120, NM(312), SITE(106923), t159121, uint32_t(2)); }); }); const Value t159122 = K_72589; needObject(t159122); Value c2_72595 = get(t159122, NM(154), SITE(106924)); Value css12_72596 = get(t159122, NM(248), SITE(106925)); Value L3_72597 = get(t159122, NM(186), SITE(106926));
{ double j_72598 = 0.0;
for (; (j_72598 < 2.0); (j_72598 = (j_72598 + 1.0))) {
{
Value P15_72599 = ({ const Value t159124[] = {K_72589, ({ Value t159126 = get(T5_72591, NM(108), SITE(106927)); add(t159126, Value(({ double t159125 = (j_72598 * 26.0); (t159125 * num(get(T5_72591, NM(250), SITE(106928)))); }))); }), y_72594, get(T5_72591, NM(250), SITE(106929)), get(T5_72591, NM(48), SITE(106930)), Value((truthy(j_72598) ? (-1.0) : 1.0))}; call(G.pen5_2429, undefined, t159124, uint32_t(6)); }); double lift6_72600 = (0.5 + (0.5 * std::sin(({ double t159129 = ({ double t159128 = (num(get(K_72589, NM(148), SITE(106931))) * 0.13); (t159128 + (num(({ const Value t159127[] = {Value(1.0)}; call(r_72592, undefined, t159127, uint32_t(1)); })) * 6.0)); }); (t159129 + (j_72598 * 2.0)); })))); double h4_72601 = (0.4 + (5.4 * num(({ const Value t159130[] = {Value(lift6_72600), Value(0.2), Value(0.8)}; call(G.ease_227, undefined, t159130, uint32_t(3)); })))); Value wood4_72602 = ({ const Value t159131 = T5_72591; ({ const Value t159132[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t159131, NM(255), SITE(106932), t159132, uint32_t(1)); }); });
(void)({ const double t159133 = 0.9; set(c2_72595, NM(177), Value(t159133), SITE(106933)); t159133; });
(void)({ const Value t159134 = P15_72599; ({ const Value t159135[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_72601 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_72602, Value(Jmax(1.1, (0.2 * num(get(T5_72591, NM(250), SITE(106934))))))}; invoke(t159134, NM(261), SITE(106935), t159135, uint32_t(3)); }); });
(void)({ const Value t159136 = P15_72599; ({ const Value t159137[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_72602}; invoke(t159136, NM(107), SITE(106936), t159137, uint32_t(5)); }); });
(void)({ const Value t159138 = P15_72599; ({ const Value t159139[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t159140 = T5_72591; ({ const Value t159141[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t159140, NM(255), SITE(106937), t159141, uint32_t(1)); }); })}; invoke(t159138, NM(260), SITE(106938), t159139, uint32_t(2)); }); });
(void)({ const Value t159142 = P15_72599; ({ const Value t159143[] = {listed({listed({Value((-6.4)), Value((h4_72601 + 1.0))}), listed({Value((-4.0)), Value((h4_72601 + 5.4)), Value(0.0), Value((h4_72601 + 6.0))}), listed({Value(4.0), Value((h4_72601 + 5.4)), Value(6.4), Value((h4_72601 + 1.0))})}), null, wood4_72602}; invoke(t159142, NM(501), SITE(106939), t159143, uint32_t(3)); }); });
(void)({ const Value t159144 = P15_72599; ({ const Value t159145[] = {listed({listed({Value((-4.0)), Value((h4_72601 + 1.6))}), listed({Value((-2.0)), Value((h4_72601 + 5.0)), Value(0.0), Value((h4_72601 + 6.0))}), listed({Value(2.0), Value((h4_72601 + 5.0)), Value(4.0), Value((h4_72601 + 1.6))})}), null, wood4_72602}; invoke(t159144, NM(501), SITE(106940), t159145, uint32_t(3)); }); });
(void)({ const Value t159146 = P15_72599; ({ const Value t159147[] = {listed({listed({Value((-6.4)), Value((h4_72601 + 1.0))}), listed({Value(0.0), Value((h4_72601 - 2.4)), Value(6.4), Value((h4_72601 + 1.0))}), listed({Value(0.0), Value((h4_72601 + 0.4)), Value((-6.4)), Value((h4_72601 + 1.0))})}), ({ const Value t159148[] = {({ const Value t159149 = K_72589; ({ const Value t159150[] = {get(L3_72597, NM(289), SITE(106941)), get(L3_72597, NM(48), SITE(106942)), Value(0.3)}; invoke(t159149, NM(249), SITE(106943), t159150, uint32_t(3)); }); }), Value(0.28)}; call(css12_72596, undefined, t159148, uint32_t(2)); })}; invoke(t159146, NM(501), SITE(106944), t159147, uint32_t(2)); }); });
if (less(get(T5_72591, NM(250), SITE(106945)), Value(1.6), 1)) {
{
Value l_72603 = Value(array());
{ double e_72604 = 1.0;
for (; (e_72604 < 8.0); (e_72604 = (e_72604 + 1.0))) {
(void)({ const Value t159152 = l_72603; ({ const Value t159153[] = {listed({listed({Value(((-6.4) + (e_72604 * 1.6))), Value(((h4_72601 + 0.8) - (std::sin(((e_72604 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_72604 * 1.6))), Value(((h4_72601 + 1.0) - (std::sin(((e_72604 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t159152, NM(2), SITE(106946), t159153, uint32_t(1)); }); });
} }
(void)({ const Value t159154 = P15_72599; ({ const Value t159155[] = {l_72603, ({ const Value t159156[] = {get(K_72589, NM(48), SITE(106947)), Value(0.3)}; call(css12_72596, undefined, t159156, uint32_t(2)); }), Value(0.6)}; invoke(t159154, NM(261), SITE(106948), t159155, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// toddy 78122
Value w11889(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t161436[] = {Value(5.0), ({ const Value t161437[] = {G.toddy_2509}; call(G.mid3_2458, undefined, t161437, uint32_t(1)); })}; call(G.set7_2437, undefined, t161436, uint32_t(2)); });
}
// function 78851
Value w11910(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_73513 = c.fn->held_()[0]; const Value K_73509 = c.fn->held_()[1]; const Value T5_73511 = c.fn->held_()[2];  const Value t161826 = listOf(c[0]); Value a2_73542 = element(t161826, 0.0); Value b_73543 = element(t161826, 1.0); Value e_73544 = c[1]; 
return ({ const Value t161832 = e_73544; !truthy(t161832) ? t161832 : ({ const Value t161827 = P15_73513; ({ const Value t161828[] = {listed({listed({Value((num(a2_73542) - 0.3)), b_73543}), listed({add(a2_73542, Value(0.3)), b_73543}), listed({add(a2_73542, Value((0.04 * std::sin(num(add(Value((num(get(K_73509, NM(148), SITE(108741))) * 3.0)), e_73544)))))), Value((num(b_73543) - 0.6))})}), ({ const Value t161829 = T5_73511; ({ const Value t161830[] = {({ Value t161831 = G.FRUIT3_2486; element(t161831, Jmod(num(e_73544), 5.0)); })}; invoke(t161829, NM(255), SITE(108742), t161830, uint32_t(1)); }); }), Value(false)}; invoke(t161827, NM(260), SITE(108743), t161828, uint32_t(3)); }); }); });
}
// function 78867
Value w11912(const Call& c) { (void)c;     const Value t161892 = listOf(c[0]); Value a2_73556 = element(t161892, 0.0); 
return listed({listed({a2_73556, Value(0.9)}), listed({a2_73556, Value(2.3)})});
}
// to 82568
Value f12186(Value n3_75255, Value dry6_75256, double u_75257, Value l_75253, Value g_75252) { Globals& G = *now_; if (missing(u_75257)) u_75257 = 1.0; 
if (truthy(element(l_75253, n3_75255))) {
(void)({ const Value t166501 = ({ const Value t166500[] = {element(l_75253, n3_75255), dry6_75256, Value(((1.0 - num(g_75252)) * u_75257))}; call(G.rgb6_2577, undefined, t166500, uint32_t(3)); }); put(l_75253, n3_75255, t166501); t166501; });
}
return undefined;
}
// function 84832
Value w12377(const Call& c) { (void)c;   const Value x_76046 = c.fn->held_()[0]; const Value w_76047 = c.fn->held_()[1];  Value __76052 = c[0]; Value v_76053 = c[1]; 
return listed({listed({x_76046, Value((5.0 + (num(v_76053) * 6.0)))}), listed({add(x_76046, w_76047), Value((5.0 + (num(v_76053) * 6.0)))})});
}
// r 85166
Value f12406(double e_76263, Value i_76250, Box* j_76256) { Globals& G = *now_; 
return ({ const Value t169280[] = {get(i_76250, NM(131), SITE(113077)), j_76256->v, Value(e_76263)}; call(G.hash_228, undefined, t169280, uint32_t(3)); });
}
// caneman 85818
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value K_76746 = c[0]; Value q2_76747 = c[1]; Value T5_76748 = c[2]; 
(void)({ const Value t170678 = K_76746; ({ const Value t170679[] = {get(q2_76747, NM(77), SITE(113959)), get(q2_76747, NM(133), SITE(113960)), ({ Obj* t170680 = object(5); copyInto(t170680, ({ const Value t170681 = K_76746; ({ const Value t170682[] = {get(q2_76747, NM(135), SITE(113961))}; invoke(t170681, NM(368), SITE(113962), t170682, uint32_t(1)); }); })); t170680->put(NM(138), TX(921)); t170680->put(NM(567), TX(55)); t170680->put(NM(98), Value(2.0)); t170680->put(NM(99), TX(8085)); Value{t170680}; })}; invoke(t170678, NM(151), SITE(113963), t170679, uint32_t(3)); }); });
Value P15_76749 = ({ const Value t170683[] = {K_76746, T5_76748}; call(G.small6_2674, undefined, t170683, uint32_t(2)); });
(void)({ const Value t170684 = P15_76749; ({ const Value t170685[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T5_76748, NM(254), SITE(113964)), Value(0.9)}; invoke(t170684, NM(261), SITE(113965), t170685, uint32_t(3)); }); });
(void)({ const Value t170686 = P15_76749; ({ const Value t170687[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t170688 = T5_76748; ({ const Value t170689[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t170688, NM(176), SITE(113966), t170689, uint32_t(1)); }); })}; invoke(t170686, NM(107), SITE(113967), t170687, uint32_t(5)); }); });
return undefined;
}
// armadillo 85919
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value K_76835 = c[0]; Value q2_76836 = c[1]; Value T5_76837 = c[2]; 
const Value t170940 = listOf(({ const Value t170936[] = {({ Value t170939 = get(K_76835, NM(148), SITE(114131)); add(t170939, Value((num(({ const Value t170937 = T5_76837; ({ const Value t170938[] = {Value(2.0)}; invoke(t170937, NM(152), SITE(114132), t170938, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2706, undefined, t170936, uint32_t(3)); })); Value at15_76838 = element(t170940, 0.0); Value dir_76839 = element(t170940, 1.0); Value P15_76840 = ({ const Value t170941[] = {K_76835, ({ Value t170942 = get(T5_76837, NM(7), SITE(114133)); add(t170942, Value((num(at15_76838) * num(get(T5_76837, NM(250), SITE(114134)))))); }), get(T5_76837, NM(8), SITE(114135)), get(T5_76837, NM(250), SITE(114136)), get(T5_76837, NM(254), SITE(114137)), dir_76839}; call(G.pen5_2429, undefined, t170941, uint32_t(6)); });
Value g_76841 = ({ const Value t170943 = T5_76837; ({ const Value t170944[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t170943, NM(176), SITE(114138), t170944, uint32_t(1)); }); }); double s2_76842 = (0.05 * std::sin((num(get(K_76835, NM(148), SITE(114139))) * 7.0)));
for (Walk t170945(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t170945.next();) { const Value t170946 = listOf(t170945.now()); Value a2_76843 = element(t170946, 0.0); Value e_76844 = element(t170946, 1.0);
(void)({ const Value t170947 = P15_76840; ({ const Value t170948[] = {listed({listed({listed({a2_76843, Value(0.12)}), listed({add(a2_76843, Value((s2_76842 * num(e_76844)))), Value(0.01)})})}), g_76841, Value(Jmax(1.2, (0.05 * num(get(T5_76837, NM(250), SITE(114140))))))}; invoke(t170947, NM(261), SITE(114141), t170948, uint32_t(3)); }); });
}
(void)({ const Value t170949 = P15_76840; ({ const Value t170950[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_76841, Value(Jmax(1.0, (0.035 * num(get(T5_76837, NM(250), SITE(114142))))))}; invoke(t170949, NM(261), SITE(114143), t170950, uint32_t(3)); }); });
(void)({ const Value t170951 = P15_76840; ({ const Value t170952[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_76841}; invoke(t170951, NM(260), SITE(114144), t170952, uint32_t(2)); }); });
(void)({ const Value t170953 = P15_76840; ({ const Value t170954[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_76841}; invoke(t170953, NM(501), SITE(114145), t170954, uint32_t(2)); }); });
(void)({ const Value t170955 = P15_76840; ({ const Value t170956[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t170957 = K_76835; ({ const Value t170958[] = {G.BLACK14_2664, Value(0.4)}; invoke(t170957, NM(248), SITE(114146), t170958, uint32_t(2)); }); }), Value(0.8)}; invoke(t170955, NM(261), SITE(114147), t170956, uint32_t(3)); }); });
return undefined;
}
// starisle 87040
Value w12540(const Call& c) { Globals& G = *now_; (void)c;     Value K_77123 = c[0]; Value i_77124 = c[1]; Value T5_77125 = c[2]; 
Value P15_77126 = ({ const Value t171584[] = {K_77123, i_77124, T5_77125}; call(G.float_2675, undefined, t171584, uint32_t(3)); }); const Value t171585 = T5_77125; needObject(t171585); Value r_77127 = get(t171585, NM(152), SITE(114536)); Value mat5_77128 = get(t171585, NM(255), SITE(114537)); Value g_77129 = ({ const Value t171586[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_77128, undefined, t171586, uint32_t(1)); });
(void)({ const Value t171587 = P15_77126; ({ const Value t171588[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t171589[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_77128, undefined, t171589, uint32_t(1)); })}; invoke(t171587, NM(107), SITE(114538), t171588, uint32_t(5)); }); });
(void)({ const Value t171590 = P15_77126; ({ const Value t171591[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_77129, Value(false)}; invoke(t171590, NM(260), SITE(114539), t171591, uint32_t(3)); }); });
{ double e_77130 = 0.0;
for (; (e_77130 < 5.0); (e_77130 = (e_77130 + 1.0))) {
{
double a2_77131 = ((-76.0) + (e_77130 * 31.5)); double k_77132 = Jmod(num(({ Value t171593 = get(i_77124, NM(131), SITE(114540)); add(t171593, Value((e_77130 * 3.0))); })), 4.0); Value wall5_77133 = ({ const Value t171594[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_77132)}; call(mat5_77128, undefined, t171594, uint32_t(1)); }); Value tile_77134 = ({ const Value t171595[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77128, undefined, t171595, uint32_t(1)); });
if ((k_77132 == 3.0)) {
{
(void)({ const Value t171596 = P15_77126; ({ const Value t171597[] = {Value(a2_77131), Value(2.0), Value(20.0), Value(4.0), wall5_77133}; invoke(t171596, NM(107), SITE(114541), t171597, uint32_t(5)); }); });
(void)({ const Value t171598 = P15_77126; ({ const Value t171599[] = {Value((a2_77131 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall5_77133}; invoke(t171598, NM(107), SITE(114542), t171599, uint32_t(5)); }); });
(void)({ const Value t171600 = P15_77126; ({ const Value t171601[] = {Value((a2_77131 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t171602[] = {K_77123, ({ const Value t171603[] = {Value(e_77130)}; call(r_77127, undefined, t171603, uint32_t(1)); })}; call(G.glass_2745, undefined, t171602, uint32_t(2)); })}; invoke(t171600, NM(107), SITE(114543), t171601, uint32_t(5)); }); });
(void)({ const Value t171604 = P15_77126; ({ const Value t171605[] = {Value((a2_77131 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t171606[] = {K_77123, ({ const Value t171607[] = {Value((e_77130 + 9.0))}; call(r_77127, undefined, t171607, uint32_t(1)); })}; call(G.glass_2745, undefined, t171606, uint32_t(2)); })}; invoke(t171604, NM(107), SITE(114544), t171605, uint32_t(5)); }); });
(void)({ const Value t171608 = P15_77126; ({ const Value t171609[] = {Value((a2_77131 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t171610[] = {G.CREAM5_2736}; call(mat5_77128, undefined, t171610, uint32_t(1)); })}; invoke(t171608, NM(107), SITE(114545), t171609, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t171611 = P15_77126; ({ const Value t171612[] = {Value(a2_77131), Value(2.0), Value(21.0), Value(6.4), wall5_77133}; invoke(t171611, NM(107), SITE(114546), t171612, uint32_t(5)); }); });
(void)({ const Value t171613 = P15_77126; ({ const Value t171614[] = {listed({listed({Value((a2_77131 - 1.0)), Value(8.2)}), listed({Value((a2_77131 + 3.0)), Value(11.0)}), listed({Value((a2_77131 + 18.0)), Value(11.0)}), listed({Value((a2_77131 + 22.0)), Value(8.2)})}), ((k_77132 == 1.0) ? tile_77134 : ({ const Value t171615[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_77128, undefined, t171615, uint32_t(1)); }))}; invoke(t171613, NM(260), SITE(114547), t171614, uint32_t(2)); }); });
if ((k_77132 < 2.0)) {
{
(void)({ const Value t171616 = P15_77126; ({ const Value t171617[] = {Value((a2_77131 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall5_77133}; invoke(t171616, NM(107), SITE(114548), t171617, uint32_t(5)); }); });
(void)({ const Value t171618 = P15_77126; ({ const Value t171619[] = {listed({listed({Value((a2_77131 + 13.4)), Value(13.0)}), listed({Value((a2_77131 + 16.0)), Value(15.0)}), listed({Value((a2_77131 + 18.6)), Value(13.0)})}), tile_77134}; invoke(t171618, NM(260), SITE(114549), t171619, uint32_t(2)); }); });
}
}
(void)({ const Value t171620[] = {K_77123, P15_77126, Value((a2_77131 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t171621 = get(i_77124, NM(131), SITE(114550)); add(t171621, Value(e_77130)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2746, undefined, t171620, uint32_t(12)); });
}
}
for (Walk t171622(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t171622.next();) { const Value t171623 = listOf(t171622.now()); Value x_77135 = element(t171623, 0.0); Value h4_77136 = element(t171623, 1.0);
(void)({ Value t171627 = add(Value(a2_77131), x_77135); Value t171628 = add(h4_77136, Value((3.0 * num(({ const Value t171624[] = {add(Value((e_77130 * 5.0)), x_77135)}; call(r_77127, undefined, t171624, uint32_t(1)); }))))); double t171629 = double(i32(num(add(({ Value t171625 = get(i_77124, NM(131), SITE(114551)); add(t171625, Value((e_77130 * 7.0))); }), x_77135))) | i32(0.0)); Value t171630 = ({ const Value t171626[] = {G.LEAF2_2733}; call(mat5_77128, undefined, t171626, uint32_t(1)); }); f3015(K_77123, P15_77126, t171627, t171628, Value(t171629), t171630, (equal(x_77135, Value(24.0)) ? TX(2091) : TX(2090))); });
}
(void)({ const Value t171631 = P15_77126; ({ const Value t171632[] = {Value((a2_77131 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t171633[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77128, undefined, t171633, uint32_t(1)); })}; invoke(t171631, NM(107), SITE(114552), t171632, uint32_t(5)); }); });
if (less(({ const Value t171634[] = {Value((40.0 + e_77130))}; call(r_77127, undefined, t171634, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q5_77137 = ({ const Value t171635[] = {K_77123, ({ const Value t171636 = K_77123; ({ const Value t171637[] = {add(add(get(i_77124, NM(77), SITE(114553)), Value(a2_77131)), Value(8.0)), Value((num(get(i_77124, NM(133), SITE(114554))) - 8.0))}; invoke(t171636, NM(311), SITE(114555), t171637, uint32_t(2)); }); }), ({ const Value t171638 = K_77123; ({ const Value t171639[] = {Value((0.08 * std::sin(num(({ Value t171640 = get(K_77123, NM(148), SITE(114556)); add(t171640, Value(e_77130)); }))))), Value((num(get(i_77124, NM(133), SITE(114557))) - 8.0))}; invoke(t171638, NM(312), SITE(114558), t171639, uint32_t(2)); }); }), Value(({ Value t171642 = get(K_77123, NM(196), SITE(114559)); (num(t171642) / num(({ double t171641 = (num(get(i_77124, NM(133), SITE(114560))) - 8.0); add(Value(t171641), get(K_77123, NM(300), SITE(114561))); }))); })), get(P15_77126, NM(254), SITE(114562))}; call(G.pen5_2429, undefined, t171635, uint32_t(5)); });
(void)({ const Value t171643[] = {K_77123, Q5_77137, Value(0.0), Value(11.0), ({ const Value t171644[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_77128, undefined, t171644, uint32_t(1)); }), made(SHAPE(515), {Value(1.1)})}; call(G.boat2_2660, undefined, t171643, uint32_t(6)); });
(void)({ const Value t171645 = Q5_77137; ({ const Value t171646[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t171647[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_77128, undefined, t171647, uint32_t(1)); })}; invoke(t171645, NM(260), SITE(114563), t171646, uint32_t(2)); }); });
(void)({ const Value t171648 = Q5_77137; ({ const Value t171649[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t171650[] = {K_77123, Value(0.4)}; call(G.glass_2745, undefined, t171650, uint32_t(2)); })}; invoke(t171648, NM(107), SITE(114564), t171649, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t171651[] = {K_77123, P15_77126, ({ const Value t171652 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t171653[] = {Value(function(w12541, "", 1, {}, 2))}; invoke(t171652, NM(16), SITE(114565), t171653, uint32_t(1)); }); }), G.WARM18_2730}; call(G.lampRow_2484, undefined, t171651, uint32_t(4)); });
return undefined;
}
// city 88604
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value X_78189 = c[0]; Value z_78190 = c[1]; Value base10_78191 = c[2]; Value k_78192 = c[3]; Value sd_78193 = c[4]; 
Value shore6_78194 = add(({ const Value t175048[] = {sd_78193, X_78189}; call(G.SHORE_2434, undefined, t175048, uint32_t(2)); }), Value(10.0)); Value n3_78195 = ({ const Value t175049[] = {sd_78193, k_78192, Value((num(X_78189) / 60.0))}; call(G.noise_229, undefined, t175049, uint32_t(3)); });
if (less(z_78190, shore6_78194, 0)) {
return ({ Value t175054 = ({ const Value t175050[] = {Value((num(base10_78191) - 0.06)), ({ const Value t175051[] = {Value(Jmax(2.0, (num(base10_78191) - 2.6))), Value(0.9), ({ const Value t175052[] = {z_78190, Value(80.0), shore6_78194}; call(G.ease_227, undefined, t175052, uint32_t(3)); })}; call(G.mix3_225, undefined, t175051, uint32_t(3)); }), ({ const Value t175053[] = {z_78190, Value(66.0), Value(76.0)}; call(G.ease_227, undefined, t175053, uint32_t(3)); })}; call(G.mix3_225, undefined, t175050, uint32_t(3)); }); add(t175054, Value((less(z_78190, Value(76.0), 1) ? (0.2 * num(n3_78195)) : 0.0))); });
}
return Value((-8.0));
}
// function 89376
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value e_78379 = c[0]; 
return ({ const Value t175399 = ({ const Value t175398[] = {e_78379}; call(G.day15_2812, undefined, t175398, uint32_t(1)); }); !truthy(t175399) ? t175399 : Value(less(get(get(e_78379, NM(145), SITE(116612)), NM(129), SITE(116613)), Value(14.0), 1)); });
}
// function 90145
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value c2_78512 = c[0]; const Value t175577 = c[1]; needObject(t175577); Value put7_78513 = get(t175577, NM(466), SITE(116784)); Value seed2_78514 = get(t175577, NM(131), SITE(116785)); 
Value q2_78515 = ({ const Value t175578[] = {seed2_78514, Value(7004.0), get(c2_78512, NM(49), SITE(116786))}; call(G.hash_228, undefined, t175578, uint32_t(3)); }); Value what_78516 = (less(q2_78515, get(G.RARE_2857, NM(2045), SITE(116789)), 0) ? TX(8564) : (less(q2_78515, ({ Value t175579 = get(G.RARE_2857, NM(2045), SITE(116787)); add(t175579, get(G.RARE_2857, NM(3105), SITE(116788))); }), 0) ? TX(90) : TX(2)));
if (truthy(({ const Value t175580 = what_78516; !truthy(t175580) ? t175580 : Value(less(get(c2_78512, NM(186), SITE(116790)), Value(6000.0), 1)); }))) {
(void)({ const Value t175581[] = {TX(194), Value(({ Value t175584 = get(c2_78512, NM(186), SITE(116791)); (num(t175584) * num(({ const Value t175582[] = {Value(0.34), Value(0.66), ({ const Value t175583[] = {seed2_78514, Value(7005.0), get(c2_78512, NM(49), SITE(116792))}; call(G.hash_228, undefined, t175583, uint32_t(3)); })}; call(G.mix3_225, undefined, t175582, uint32_t(3)); }))); })), made(SHAPE(1885), {what_78516, Value(Jround(num((equal(what_78516, TX(8564)) ? ({ const Value t175585[] = {Value(300.0), Value(400.0), ({ const Value t175586[] = {seed2_78514, Value(7006.0), get(c2_78512, NM(49), SITE(116793))}; call(G.hash_228, undefined, t175586, uint32_t(3)); })}; call(G.mix3_225, undefined, t175585, uint32_t(3)); }) : ({ const Value t175587[] = {Value(900.0), Value(1300.0), ({ const Value t175588[] = {seed2_78514, Value(7006.0), get(c2_78512, NM(49), SITE(116794))}; call(G.hash_228, undefined, t175588, uint32_t(3)); })}; call(G.mix3_225, undefined, t175587, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t175589[] = {seed2_78514, Value(7007.0), get(c2_78512, NM(49), SITE(116795))}; call(G.hash_228, undefined, t175589, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_78513, undefined, t175581, uint32_t(3)); });
}
if ((equal(what_78516, TX(90)) && less(({ const Value t175590[] = {seed2_78514, Value(7008.0), get(c2_78512, NM(49), SITE(116796))}; call(G.hash_228, undefined, t175590, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t175591[] = {TX(194), ({ Value t175595 = add(get(({ const Value t175592 = get(c2_78512, NM(456), SITE(116797)); ({ const Value t175593[] = {Value((-1.0))}; invoke(t175592, NM(53), SITE(116798), t175593, uint32_t(1)); }); }), NM(7), SITE(116799)), Value(150.0)); add(t175595, Value((200.0 * num(({ const Value t175594[] = {seed2_78514, Value(7009.0), get(c2_78512, NM(49), SITE(116800))}; call(G.hash_228, undefined, t175594, uint32_t(3)); }))))); }), made(SHAPE(1885), {TX(8565), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t175596[] = {seed2_78514, Value(7007.0), get(c2_78512, NM(49), SITE(116801))}; call(G.hash_228, undefined, t175596, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_78513, undefined, t175591, uint32_t(3)); });
}
return undefined;
}
// r 90688
Value f12881(double i_78885, Value sd_78881) { Globals& G = *now_; 
return ({ const Value t176267[] = {sd_78881, Value(50.0), Value(i_78885)}; call(G.hash_228, undefined, t176267, uint32_t(3)); });
}
// r 90867
Value f12902(double i_79028, Value sd_79015, Box* s2_79018) { Globals& G = *now_; 
return ({ const Value t176557[] = {add(sd_79015, Value((num(s2_79018->v) * 11.0))), Value(63.0), Value(i_79028)}; call(G.hash_228, undefined, t176557, uint32_t(3)); });
}
// wash 91146
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79179 = c[0]; 
(void)({ const Value t176925 = E2_79179; ({ const Value t176926[] = {TX(553), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t176925, NM(466), SITE(117413), t176926, uint32_t(5)); }); });
(void)({ const Value t176927[] = {E2_79179, Value(5.0)}; call(G.cloth2_2921, undefined, t176927, uint32_t(2)); });
if (less(get(E2_79179, NM(950), SITE(117414)), Value(0.4), 1)) {
(void)({ const Value t176928 = E2_79179; ({ const Value t176929[] = {Value(1.0), Value(2.9), made(SHAPE(1889), {TX(835), Value((-1.0)), Value(0.0)})}; invoke(t176928, NM(936), SITE(117415), t176929, uint32_t(3)); }); });
}
return undefined;
}
// shuttlepad 95826
Value w13206(const Call& c) { Globals& G = *now_; (void)c;     Value K_80307 = c[0]; Value i_80308 = c[1]; Value T5_80309 = c[2]; 
Value P15_80310 = ({ const Value t179794[] = {K_80307, i_80308, T5_80309}; call(G.begin2_3094, undefined, t179794, uint32_t(3)); }); Value mat5_80311 = ({ const Value t179795[] = {K_80307, T5_80309}; call(G.matOf_3111, undefined, t179795, uint32_t(2)); }); const Value t179796 = K_80307; needObject(t179796); Value L3_80312 = get(t179796, NM(186), SITE(119182)); Value c2_80313 = get(t179796, NM(154), SITE(119183)); Value time_80314 = get(t179796, NM(148), SITE(119184)); double C6_80315 = 74.0; double u_80316 = Jmod(num(add(time_80314, Value(Jmod(num(get(i_80308, NM(131), SITE(119185))), C6_80315)))), C6_80315); double y_80317 = (truthy(get(K_80307, NM(541), SITE(119186))) ? 0.0 : ((u_80316 < 14.0) ? (300.0 * Jpow((1.0 - (u_80316 / 14.0)), 2.0)) : ((u_80316 < 52.0) ? 0.0 : ((1.6 * Jpow((u_80316 - 52.0), 2.0)) * 0.6)))); double burn2_80318 = (truthy(get(K_80307, NM(541), SITE(119187))) ? 0.0 : ((u_80316 < 14.0) ? 1.0 : ((u_80316 > 51.0) ? 1.0 : 0.0))); double a2_80319 = ((y_80317 > 0.0) ? (1.0 - num(({ const Value t179797[] = {Value(y_80317), Value(200.0), Value(330.0)}; call(G.ease_227, undefined, t179797, uint32_t(3)); }))) : 1.0);
(void)({ const Value t179798 = P15_80310; ({ const Value t179799[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t179800[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_80311, undefined, t179800, uint32_t(1)); })}; invoke(t179798, NM(107), SITE(119188), t179799, uint32_t(5)); }); });
{ double e_80320 = (-22.0);
for (; (e_80320 <= 22.0); (void)(e_80320 = (e_80320 + 11.0))) {
(void)({ const Value t179802[] = {K_80307, P15_80310, Value(e_80320), Value(2.6), G.AMBER3_3088, Value(((Jmod(({ double t179803 = (num(time_80314) * 1.4); (t179803 + (e_80320 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3113, undefined, t179802, uint32_t(6)); });
} }
(void)({ const Value t179804 = P15_80310; ({ const Value t179805[] = {f3458(P15_80310, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t179804, NM(261), SITE(119189), t179805, uint32_t(3)); }); });
(void)({ const Value t179806[] = {K_80307, P15_80310, Value(34.0), Value(35.0)}; call(G.blinker_3112, undefined, t179806, uint32_t(4)); });
(void)({ const Value t179807 = P15_80310; ({ const Value t179808[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t179809[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_80311, undefined, t179809, uint32_t(1)); })}; invoke(t179807, NM(107), SITE(119190), t179808, uint32_t(5)); }); });
{ double e_80321 = 0.0;
for (; (e_80321 < 4.0); (e_80321 = (e_80321 + 1.0))) {
{
(void)({ const Value t179813 = ({ const Value t179811[] = {K_80307, ({ const Value t179812[] = {get(i_80308, NM(131), SITE(119191)), Value(e_80321)}; call(G.hash_228, undefined, t179812, uint32_t(2)); })}; call(G.pane3_2428, undefined, t179811, uint32_t(2)); }); set(c2_80313, NM(25), t179813, SITE(119192)); t179813; });
(void)({ const Value t179814 = c2_80313; ({ const Value t179815[] = {({ const Value t179816 = P15_80310; ({ const Value t179817[] = {Value(((-49.0) + (e_80321 * 4.4)))}; invoke(t179816, NM(108), SITE(119193), t179817, uint32_t(1)); }); }), ({ const Value t179818 = P15_80310; ({ const Value t179819[] = {Value(5.0)}; invoke(t179818, NM(256), SITE(119194), t179819, uint32_t(1)); }); }), Value((2.4 * num(get(P15_80310, NM(250), SITE(119195))))), Value((2.0 * num(get(P15_80310, NM(250), SITE(119196)))))}; invoke(t179814, NM(44), SITE(119197), t179815, uint32_t(4)); }); });
}
} }
if ((a2_80319 > 0.01)) {
{
Value o_80322 = get(c2_80313, NM(45), SITE(119198));
(void)({ const double t179820 = (num(o_80322) * a2_80319); set(c2_80313, NM(45), Value(t179820), SITE(119199)); t179820; });
(void)({ const Value t179821 = c2_80313; invoke(t179821, NM(31), SITE(119200), nullptr, uint32_t(0)); });
(void)({ const Value t179822 = c2_80313; ({ const Value t179823[] = {Value(0.0), Value(((-y_80317) * num(get(P15_80310, NM(250), SITE(119201)))))}; invoke(t179822, NM(195), SITE(119202), t179823, uint32_t(2)); }); });
if (truthy(burn2_80318)) {
{
double f3_80323 = (10.0 + (3.0 * std::sin((num(time_80314) * 37.0))));
Value g_80324 = ({ const Value t179824 = c2_80313; ({ const Value t179825[] = {Value(0.0), ({ const Value t179826 = P15_80310; ({ const Value t179827[] = {Value(3.0)}; invoke(t179826, NM(256), SITE(119203), t179827, uint32_t(1)); }); }), Value(0.0), ({ const Value t179828 = P15_80310; ({ const Value t179829[] = {Value((3.0 - f3_80323))}; invoke(t179828, NM(256), SITE(119204), t179829, uint32_t(1)); }); })}; invoke(t179824, NM(280), SITE(119205), t179825, uint32_t(4)); }); });
(void)({ const Value t179830 = g_80324; ({ const Value t179831[] = {Value(0.0), ({ const Value t179832 = K_80307; ({ const Value t179833[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t179832, NM(248), SITE(119206), t179833, uint32_t(2)); }); })}; invoke(t179830, NM(43), SITE(119207), t179831, uint32_t(2)); }); });
(void)({ const Value t179834 = g_80324; ({ const Value t179835[] = {Value(1.0), ({ const Value t179836 = K_80307; ({ const Value t179837[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t179836, NM(248), SITE(119208), t179837, uint32_t(2)); }); })}; invoke(t179834, NM(43), SITE(119209), t179835, uint32_t(2)); }); });
(void)({ const Value t179838 = g_80324; set(c2_80313, NM(25), t179838, SITE(119210)); t179838; });
(void)({ const Value t179839 = c2_80313; invoke(t179839, NM(174), SITE(119211), nullptr, uint32_t(0)); });
(void)({ const Value t179840 = c2_80313; ({ const Value t179841[] = {({ const Value t179842 = P15_80310; ({ const Value t179843[] = {Value((-2.0))}; invoke(t179842, NM(108), SITE(119212), t179843, uint32_t(1)); }); }), ({ const Value t179844 = P15_80310; ({ const Value t179845[] = {Value(4.0)}; invoke(t179844, NM(256), SITE(119213), t179845, uint32_t(1)); }); })}; invoke(t179840, NM(181), SITE(119214), t179841, uint32_t(2)); }); });
(void)({ const Value t179846 = c2_80313; ({ const Value t179847[] = {({ const Value t179848 = P15_80310; ({ const Value t179849[] = {Value(2.0)}; invoke(t179848, NM(108), SITE(119215), t179849, uint32_t(1)); }); }), ({ const Value t179850 = P15_80310; ({ const Value t179851[] = {Value(4.0)}; invoke(t179850, NM(256), SITE(119216), t179851, uint32_t(1)); }); })}; invoke(t179846, NM(180), SITE(119217), t179847, uint32_t(2)); }); });
(void)({ const Value t179852 = c2_80313; ({ const Value t179853[] = {({ const Value t179854 = P15_80310; ({ const Value t179855[] = {Value(0.5)}; invoke(t179854, NM(108), SITE(119218), t179855, uint32_t(1)); }); }), ({ const Value t179856 = P15_80310; ({ const Value t179857[] = {Value((3.0 - f3_80323))}; invoke(t179856, NM(256), SITE(119219), t179857, uint32_t(1)); }); })}; invoke(t179852, NM(180), SITE(119220), t179853, uint32_t(2)); }); });
(void)({ const Value t179858 = c2_80313; ({ const Value t179859[] = {({ const Value t179860 = P15_80310; ({ const Value t179861[] = {Value((-0.5))}; invoke(t179860, NM(108), SITE(119221), t179861, uint32_t(1)); }); }), ({ const Value t179862 = P15_80310; ({ const Value t179863[] = {Value((3.0 - f3_80323))}; invoke(t179862, NM(256), SITE(119222), t179863, uint32_t(1)); }); })}; invoke(t179858, NM(180), SITE(119223), t179859, uint32_t(2)); }); });
(void)({ const Value t179864 = c2_80313; invoke(t179864, NM(176), SITE(119224), nullptr, uint32_t(0)); });
(void)({ const Value t179865[] = {K_80307, ({ const Value t179866 = P15_80310; ({ const Value t179867[] = {Value(0.0)}; invoke(t179866, NM(108), SITE(119225), t179867, uint32_t(1)); }); }), ({ const Value t179868 = P15_80310; ({ const Value t179869[] = {Value(2.0)}; invoke(t179868, NM(256), SITE(119226), t179869, uint32_t(1)); }); }), Value((15.0 * num(get(P15_80310, NM(250), SITE(119227))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_2430, undefined, t179865, uint32_t(6)); });
}
}
(void)({ const Value t179870 = P15_80310; ({ const Value t179871[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t179870, NM(261), SITE(119228), t179871, uint32_t(3)); }); });
(void)({ const Value t179872 = P15_80310; ({ const Value t179873[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t179874[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80311, undefined, t179874, uint32_t(1)); })}; invoke(t179872, NM(501), SITE(119229), t179873, uint32_t(2)); }); });
(void)({ const Value t179875 = P15_80310; ({ const Value t179876[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t179877[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_80311, undefined, t179877, uint32_t(1)); }), Value(false)}; invoke(t179875, NM(107), SITE(119230), t179876, uint32_t(6)); }); });
for (Walk t179878(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t179878.next();) { Value x_80325 = t179878.now();
(void)({ const Value t179879 = P15_80310; ({ const Value t179880[] = {x_80325, Value(13.4), Value(0.8), ({ const Value t179881 = K_80307; ({ const Value t179882[] = {({ const Value t179883 = K_80307; ({ const Value t179884[] = {({ const Value t179885 = mat5_80311; ({ const Value t179886[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t179885, NM(1654), SITE(119231), t179886, uint32_t(1)); }); }), G.WARM23_3083, Value((0.8 * num(get(L3_80312, NM(218), SITE(119232)))))}; invoke(t179883, NM(249), SITE(119233), t179884, uint32_t(3)); }); })}; invoke(t179881, NM(248), SITE(119234), t179882, uint32_t(1)); }); }), Value(true)}; invoke(t179879, NM(246), SITE(119235), t179880, uint32_t(5)); }); });
}
(void)({ const Value t179887 = c2_80313; invoke(t179887, NM(38), SITE(119236), nullptr, uint32_t(0)); });
(void)({ const Value t179888 = o_80322; set(c2_80313, NM(45), t179888, SITE(119237)); t179888; });
}
}
return undefined;
}
// function 96370
Value w13256(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80640 = c.fn->held_()[0];  Value X_80641 = c[0]; Value z_80642 = c[1]; Value base10_80643 = c[2]; Value k_80644 = c[3]; Value sd_80645 = c[4]; Value w_80646 = c[5]; 
Value h4_80647 = ({ const Value t180645[] = {X_80641, z_80642, base10_80643, k_80644, sd_80645}; call(f3_80640, undefined, t180645, uint32_t(5)); });
if (!truthy(w_80646)) {
return h4_80647;
}
Value q2_80648 = (less(z_80642, Value(2400.0), 0) ? ({ const Value t180646[] = {w_80646, X_80641, ((equal(k_80644, Value(706.0)) || equal(k_80644, Value(711.0))) ? Value((63.7 - num(z_80642))) : z_80642)}; call(G.levelled_2871, undefined, t180646, uint32_t(3)); }) : Value(0.0));
if (less(q2_80648, Value(0.0), 1)) {
(void)(h4_80647 = ({ const Value t180647[] = {h4_80647, Value((num(base10_80643) - 0.35)), q2_80648}; call(G.mix3_225, undefined, t180647, uint32_t(3)); }));
}
Value m3_80649 = ({ const Value t180648[] = {w_80646, X_80641}; call(G.massifAt_2872, undefined, t180648, uint32_t(2)); });
if (less(m3_80649, Value(0.0), 1)) {
{
Value t_80650 = ({ const Value t180649[] = {w_80646, X_80641}; call(G.underAt_2859, undefined, t180649, uint32_t(2)); }); double d_80651 = (truthy(t_80650) ? ({ double t180650 = (num(X_80641) - num(get(t_80650, NM(77), SITE(119691)))); Jmin(t180650, (num(get(t_80650, NM(75), SITE(119692))) - num(X_80641))); }) : ((-1400.0) * (1.0 - num(m3_80649)))); double u_80652 = ((d_80651 + ({ double t180652 = (num(z_80642) - 34.0); (t180652 * (0.7 + (0.5 * num(({ const Value t180651[] = {sd_80645, Value(1810.0), add(Value((num(X_80641) / 700.0)), z_80642)}; call(G.noise_229, undefined, t180651, uint32_t(3)); }))))); })) - 14.0);
if ((u_80652 > 0.0)) {
(void)(h4_80647 = Value(({ Value t180658 = h4_80647; Jmax(num(t180658), num(add(base10_80643, Value(({ double t180657 = (num(({ const Value t180653[] = {m3_80649, Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t180653, uint32_t(3)); })) * Jmin((u_80652 * 0.82), (240.0 + (Jmin(num(z_80642), 1800.0) * 0.42)))); (t180657 * ({ double t180656 = (0.8 + (0.3 * num(({ const Value t180654[] = {sd_80645, add(k_80644, Value(1820.0)), Value((num(X_80641) / ((num(z_80642) * 0.2) + 60.0)))}; call(G.noise_229, undefined, t180654, uint32_t(3)); })))); (t180656 + (0.08 * num(({ const Value t180655[] = {sd_80645, add(k_80644, Value(1821.0)), Value((num(X_80641) / ((num(z_80642) * 0.05) + 14.0)))}; call(G.noise_229, undefined, t180655, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_80647;
}
// sasa 96981
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value set__81031 = c[0]; Value h4_81032 = c[1]; Value all6_81033 = c[2]; 
(void)(G.POOL3_3193 = all6_81033);
Value l_81034 = ({ const Value t181268[] = {Value(6.0), G.sasa_3189}; call(set__81031, undefined, t181268, uint32_t(2)); });
(void)({ const bool t181269 = true; set(l_81034, NM(291), Value(t181269), SITE(119962)); t181269; });
return l_81034;
}
// jizo 100946
Value w13550(const Call& c) { Globals& G = *now_; (void)c;     Value K_82378 = c[0]; Value q2_82379 = c[1]; Value T5_82380 = c[2]; 
Value P15_82381 = ({ const Value t184492[] = {K_82378, T5_82380}; call(G.at8_3305, undefined, t184492, uint32_t(2)); }); Value f3_82382 = ({ const Value t184493[] = {K_82378}; call(G.near6_2426, undefined, t184493, uint32_t(1)); }); double n3_82383 = (1.0 + double(i32((num(({ const Value t184494 = T5_82380; ({ const Value t184495[] = {Value(1.0)}; invoke(t184494, NM(152), SITE(121600), t184495, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_82384 = ({ const Value t184496[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_82382, undefined, t184496, uint32_t(1)); });
(void)({ const Value t184497 = T5_82380; ({ const Value t184498[] = {get(T5_82380, NM(7), SITE(121601)), get(T5_82380, NM(8), SITE(121602)), Value((n3_82383 * 0.4))}; invoke(t184497, NM(330), SITE(121603), t184498, uint32_t(3)); }); });
{ double e_82385 = 0.0;
for (; (e_82385 < n3_82383); (e_82385 = (e_82385 + 1.0))) {
{
double a2_82386 = ((e_82385 - ((n3_82383 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t184500 = P15_82381; ({ const Value t184501[] = {Value((a2_82386 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_82384}; invoke(t184500, NM(107), SITE(121604), t184501, uint32_t(5)); }); });
(void)({ const Value t184502 = P15_82381; ({ const Value t184503[] = {listed({listed({Value((a2_82386 - 0.2)), Value(0.2)}), listed({Value((a2_82386 - 0.26)), Value(0.5), Value((a2_82386 - 0.15)), Value(0.72)}), listed({Value((a2_82386 + 0.15)), Value(0.72)}), listed({Value((a2_82386 + 0.26)), Value(0.5), Value((a2_82386 + 0.2)), Value(0.2)})}), st4_82384}; invoke(t184502, NM(501), SITE(121605), t184503, uint32_t(2)); }); });
(void)({ const Value t184504 = P15_82381; ({ const Value t184505[] = {Value(a2_82386), Value(0.86), Value(0.15), st4_82384}; invoke(t184504, NM(246), SITE(121606), t184505, uint32_t(4)); }); });
if (less(get(P15_82381, NM(250), SITE(121607)), Value(14.0), 1)) {
(void)({ const Value t184506 = P15_82381; ({ const Value t184507[] = {listed({listed({listed({Value((a2_82386 - 0.09)), Value(0.87)}), listed({Value((a2_82386 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_82386 + 0.03)), Value(0.855)}), listed({Value((a2_82386 + 0.09)), Value(0.87)})})}), ({ const Value t184508[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_82382, undefined, t184508, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_82381, NM(250), SITE(121608))))))}; invoke(t184506, NM(261), SITE(121609), t184507, uint32_t(3)); }); });
}
(void)({ const Value t184509 = P15_82381; ({ const Value t184510[] = {listed({listed({Value((a2_82386 - 0.17)), Value(0.72)}), listed({Value((a2_82386 - 0.15)), Value(0.44)}), listed({Value((a2_82386 + 0.15)), Value(0.44)}), listed({Value((a2_82386 + 0.17)), Value(0.72)})}), ({ const Value t184511[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_82382, undefined, t184511, uint32_t(1)); }), Value(false)}; invoke(t184509, NM(260), SITE(121610), t184510, uint32_t(3)); }); });
if (less(({ const Value t184512[] = {get(q2_82379, NM(135), SITE(121611)), Value(e_82385)}; call(G.hash_228, undefined, t184512, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t184513 = P15_82381; ({ const Value t184514[] = {listed({listed({Value((a2_82386 - 0.16)), Value(0.9)}), listed({Value((a2_82386 - 0.13)), Value(1.1), Value(a2_82386), Value(1.08)}), listed({Value((a2_82386 + 0.13)), Value(1.1), Value((a2_82386 + 0.16)), Value(0.9)})}), ({ const Value t184515[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_82382, undefined, t184515, uint32_t(1)); }), null}; invoke(t184513, NM(501), SITE(121612), t184514, uint32_t(3)); }); });
}
}
} }
{
double v_82387 = ((n3_82383 * 0.36) + 0.34);
(void)({ const Value t184516 = P15_82381; ({ const Value t184517[] = {listed({listed({listed({Value(v_82387), Value(0.16)}), listed({Value((v_82387 - 0.05)), Value(0.32)})}), listed({listed({Value(v_82387), Value(0.16)}), listed({Value((v_82387 + 0.07)), Value(0.36)})})}), ({ const Value t184518[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_82382, undefined, t184518, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_82381, NM(250), SITE(121613))))))}; invoke(t184516, NM(261), SITE(121614), t184517, uint32_t(3)); }); });
(void)({ const Value t184519 = P15_82381; ({ const Value t184520[] = {listed({listed({Value((v_82387 - 0.06)), Value(0.0)}), listed({Value((v_82387 - 0.05)), Value(0.18)}), listed({Value((v_82387 + 0.05)), Value(0.18)}), listed({Value((v_82387 + 0.06)), Value(0.0)})}), ({ const Value t184521[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_82382, undefined, t184521, uint32_t(1)); })}; invoke(t184519, NM(260), SITE(121615), t184520, uint32_t(2)); }); });
(void)({ const Value t184522 = P15_82381; ({ const Value t184523[] = {Value((v_82387 - 0.05)), Value(0.34), Value(0.06), ({ const Value t184524[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_82382, undefined, t184524, uint32_t(1)); }), Value(false)}; invoke(t184522, NM(246), SITE(121616), t184523, uint32_t(5)); }); });
(void)({ const Value t184525 = P15_82381; ({ const Value t184526[] = {Value((v_82387 + 0.07)), Value(0.38), Value(0.055), ({ const Value t184527[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_82382, undefined, t184527, uint32_t(1)); }), Value(false)}; invoke(t184525, NM(246), SITE(121617), t184526, uint32_t(5)); }); });
}
if (less(({ const Value t184528 = T5_82380; ({ const Value t184529[] = {Value(2.0)}; invoke(t184528, NM(152), SITE(121618), t184529, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t184530 = P15_82381; ({ const Value t184531[] = {listed({listed({listed({Value((((-n3_82383) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_82383) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_82383 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_82383 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t184532[] = {element(G.WOOD4_3255, 0.0)}; call(f3_82382, undefined, t184532, uint32_t(1)); }), Value(1.6)}; invoke(t184530, NM(261), SITE(121619), t184531, uint32_t(3)); }); });
(void)({ const Value t184533 = P15_82381; ({ const Value t184534[] = {listed({listed({Value((((-n3_82383) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_82383 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t184535[] = {element(G.TILE5_3254, 1.0)}; call(f3_82382, undefined, t184535, uint32_t(1)); })}; invoke(t184533, NM(260), SITE(121620), t184534, uint32_t(2)); }); });
}
}
return undefined;
}
// one9 101333
Value f13590(Value X_82676, Value j_82677, Value dir_82678, Value u_82679, Value K_82668, Value q2_82669, Value summer3_82672, bool par_82674, Value T5_82670) { Globals& G = *now_; 
(void)({ Value t185388 = get(q2_82669, NM(133), SITE(122126)); Value t185389 = add(Value((num(get(q2_82669, NM(135), SITE(122127))) * 3.0)), j_82677); f3739(K_82668, X_82676, t185388, t185389, made(SHAPE(1968), {summer3_82672, dir_82678, (equal(u_82679, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t185387[] = {u_82679}; call(G.step3_3310, undefined, t185387, uint32_t(1)); })) * 1.25)), j_82677)), Value((equal(j_82677, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_82674 && !truthy(j_82677))) {
{
Value P15_82680 = ({ const Value t185390[] = {K_82668, ({ const Value t185391 = K_82668; ({ const Value t185392[] = {X_82676, get(q2_82669, NM(133), SITE(122128))}; invoke(t185391, NM(311), SITE(122129), t185392, uint32_t(2)); }); }), ({ const Value t185393 = K_82668; ({ const Value t185394[] = {({ const Value t185395 = get(K_82668, NM(144), SITE(122130)); ({ const Value t185396[] = {X_82676}; invoke(t185395, NM(40), SITE(122131), t185396, uint32_t(1)); }); }), get(q2_82669, NM(133), SITE(122132))}; invoke(t185393, NM(312), SITE(122133), t185394, uint32_t(2)); }); }), get(T5_82670, NM(250), SITE(122134)), get(T5_82670, NM(254), SITE(122135)), dir_82678}; call(G.pen6_3150, undefined, t185390, uint32_t(6)); }); Value f3_82681 = ({ const Value t185397[] = {K_82668}; call(G.near6_2426, undefined, t185397, uint32_t(1)); }); Value c2_82682 = ({ Value t185399 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t185399, ({ const Value t185398[] = {get(q2_82669, NM(135), SITE(122136)), Value(3.0)}; call(G.mod2_3213, undefined, t185398, uint32_t(2)); })); });
(void)({ const Value t185400 = P15_82680; ({ const Value t185401[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t185402[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82681, undefined, t185402, uint32_t(1)); }), Value(1.0)}; invoke(t185400, NM(261), SITE(122137), t185401, uint32_t(3)); }); });
(void)({ const Value t185403 = P15_82680; ({ const Value t185404[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t185405[] = {c2_82682}; call(f3_82681, undefined, t185405, uint32_t(1)); })}; invoke(t185403, NM(501), SITE(122138), t185404, uint32_t(2)); }); });
(void)({ const Value t185406 = P15_82680; ({ const Value t185407[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t185408[] = {({ const Value t185409[] = {c2_82682, G.WHITE24_3139, Value(0.4)}; call(G.rgb7_3154, undefined, t185409, uint32_t(3)); })}; call(f3_82681, undefined, t185408, uint32_t(1)); }), Value(0.8)}; invoke(t185406, NM(261), SITE(122139), t185407, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13590(const Call& c) { (void)c; const Value K_82668 = c.fn->held_()[0]; const Value q2_82669 = c.fn->held_()[1]; const Value summer3_82672 = c.fn->held_()[2]; const bool par_82674 = truthy(c.fn->held_()[3]); const Value T5_82670 = c.fn->held_()[4]; return Value(f13590(c[0], c[1], c[2], c[3], K_82668, q2_82669, summer3_82672, par_82674, T5_82670)); }
// manju 101462
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K_82762 = c[0]; Value q2_82763 = c[1]; Value T5_82764 = c[2]; 
Value P15_82765 = ({ const Value t185710[] = {K_82762, T5_82764}; call(G.at8_3305, undefined, t185710, uint32_t(2)); }); Value f3_82766 = ({ const Value t185711[] = {K_82762}; call(G.near6_2426, undefined, t185711, uint32_t(1)); });
(void)({ const Value t185712 = T5_82764; ({ const Value t185713[] = {get(T5_82764, NM(7), SITE(122305)), get(T5_82764, NM(8), SITE(122306)), Value(1.7)}; invoke(t185712, NM(330), SITE(122307), t185713, uint32_t(3)); }); });
(void)({ const Value t185714[] = {K_82762, P15_82765, Value(2.6), TX(8786), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_82763, NM(135), SITE(122308))}; call(G.stand4_3312, undefined, t185714, uint32_t(7)); });
{ double e_82767 = 0.0;
for (; (e_82767 < 3.0); (e_82767 = (e_82767 + 1.0))) {
(void)({ const Value t185716 = P15_82765; ({ const Value t185717[] = {Value((-0.9)), Value((0.86 + (e_82767 * 0.26))), Value(0.9), Value(0.24), ({ const Value t185718[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_82766, undefined, t185718, uint32_t(1)); })}; invoke(t185716, NM(107), SITE(122309), t185717, uint32_t(5)); }); });
} }
(void)({ const Value t185719[] = {K_82762, P15_82765, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_82763, NM(135), SITE(122310))}; call(G.steam_3208, undefined, t185719, uint32_t(8)); });
(void)({ const Value t185720 = K_82762; ({ const Value t185721[] = {add(get(q2_82763, NM(77), SITE(122311)), Value(0.7)), add(get(q2_82763, NM(133), SITE(122312)), Value(0.3)), ({ Obj* t185722 = object(4); copyInto(t185722, ({ const Value t185723 = K_82762; ({ const Value t185724[] = {get(q2_82763, NM(135), SITE(122313))}; invoke(t185723, NM(368), SITE(122314), t185724, uint32_t(1)); }); })); t185722->put(NM(86), TX(8752)); t185722->put(NM(98), Value(1.0)); t185722->put(NM(99), TX(2139)); Value{t185722}; })}; invoke(t185720, NM(151), SITE(122315), t185721, uint32_t(3)); }); });
if (less(({ const Value t185725 = T5_82764; ({ const Value t185726[] = {Value(1.0)}; invoke(t185725, NM(152), SITE(122316), t185726, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t185727 = (num(get(q2_82763, NM(77), SITE(122317))) - 1.9); double t185728 = (num(get(q2_82763, NM(133), SITE(122318))) - 0.2); Value t185729 = add(get(q2_82763, NM(135), SITE(122319)), Value(3.0)); f3739(K_82762, Value(t185727), Value(t185728), t185729, made(SHAPE(1971), {Value(1.0)})); });
}
return undefined;
}
// open6 102331
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value w_83249 = c[0]; Value X_83250 = c[1]; 
if (!truthy(({ Value t186910; t186910 = ({ const Value t186911 = w_83249; if (t186911.none()) goto L186909; get(t186911, NM(74), SITE(122979)); }); L186909: t186910; }))) {
return Value(0.0);
}
Value m3_83251 = ({ const Value t186912 = G.VIEWS_3361; ({ const Value t186913[] = {w_83249}; invoke(t186912, NM(191), SITE(122980), t186913, uint32_t(1)); }); });
if (!truthy(m3_83251)) {
(void)({ const Value t186914 = G.VIEWS_3361; ({ const Value t186915[] = {w_83249, (m3_83251 = construct(global(NM(412), SITE(122981)), nullptr, uint32_t(0)))}; invoke(t186914, NM(194), SITE(122982), t186915, uint32_t(2)); }); });
}
double k_83252 = std::floor((num(X_83250) / 2000.0));
Value l_83253 = ({ const Value t186916 = m3_83251; ({ const Value t186917[] = {Value(k_83252)}; invoke(t186916, NM(191), SITE(122983), t186917, uint32_t(1)); }); });
if (!truthy(l_83253)) {
{
if (less(get(m3_83251, NM(192), SITE(122984)), Value(60.0), 1)) {
(void)({ const Value t186918 = m3_83251; invoke(t186918, NM(193), SITE(122985), nullptr, uint32_t(0)); });
}
(void)({ const Value t186919 = m3_83251; ({ const Value t186920[] = {Value(k_83252), (l_83253 = ({ const Value t186923 = ({ const Value t186921 = w_83249; ({ const Value t186922[] = {Value(((k_83252 * 2000.0) - 1100.0)), Value(((k_83252 * 2000.0) + 3100.0)), TX(41)}; invoke(t186921, NM(74), SITE(122986), t186922, uint32_t(3)); }); }); ({ const Value t186924[] = {Value(function(w13698, "", 1, {}, 2))}; invoke(t186923, NM(16), SITE(122987), t186924, uint32_t(1)); }); }))}; invoke(t186919, NM(194), SITE(122988), t186920, uint32_t(2)); }); });
}
}
double o_83254 = 0.0;
for (Walk t186925(l_83253); t186925.next();) { Value s2_83256 = t186925.now();
(void)(o_83254 = ({ double t186927 = o_83254; Jmax(t186927, (1.0 - num(({ const Value t186926[] = {Value(std::fabs((num(X_83250) - num(s2_83256)))), Value(330.0), Value(1050.0)}; call(G.ease_227, undefined, t186926, uint32_t(3)); })))); }));
}
return Value(o_83254);
}
// room 103096
Value w13734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_83371 = c[0]; Value after_83372 = c[1]; 
for (Walk t187116(listed({TX(6809), TX(3739), TX(6765), TX(8824)})); t187116.next();) { Value k_83373 = t187116.now();
{
Value b_83374 = ({ const Value t187117[] = {add(add(lengthOf(element(self, k_83373), SITE(123068)), before2_83371), after_83372)}; construct(global(NM(440), SITE(123069)), t187117, uint32_t(1)); });
(void)({ const Value t187118 = b_83374; ({ const Value t187119[] = {element(self, k_83373), before2_83371}; invoke(t187118, NM(194), SITE(123070), t187119, uint32_t(2)); }); });
(void)({ const Value t187120 = b_83374; put(self, k_83373, t187120); t187120; });
}
}
(void)({ const Value t187121 = self; const Value t187123 = get(t187121, NM(137), SITE(123071)); const Value t187124 = add(t187123, before2_83371); set(t187121, NM(137), t187124, SITE(123072)); t187124; });
return undefined;
}
// flag 106919
Value w13992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84801 = c[0]; Value d_84802 = c[1]; Value h4_84803 = c[2]; Value c2_84804 = c[3]; Value t189328 = c[4]; if (t189328.undef()) t189328 = c2_84804; Value c22_84805 = t189328; 
(void)({ const Value t189329 = self; ({ const Value t189330[] = {X_84801, d_84802}; invoke(t189329, NM(53), SITE(124488), t189330, uint32_t(2)); }); });
(void)({ const Value t189331 = self; ({ const Value t189332[] = {X_84801, d_84802, Value(0.0), h4_84803, Value(0.07), get(G.C2_3574, NM(1748), SITE(124489))}; invoke(t189331, NM(478), SITE(124490), t189332, uint32_t(6)); }); });
{ double i_84806 = 0.0;
for (; (i_84806 < 3.0); (i_84806 = (i_84806 + 1.0))) {
(void)({ const Value t189334 = self; ({ const Value t189335[] = {listed({listed({add(X_84801, Value((i_84806 * 0.55))), Value(({ double t189336 = (num(h4_84803) - 1.0); (t189336 + (0.06 * double(i32(i_84806) & i32(1.0)))); })), d_84802}), listed({add(X_84801, Value(((i_84806 + 1.0) * 0.55))), Value(({ double t189337 = (num(h4_84803) - 1.0); (t189337 + (0.06 * double(i32((i_84806 + 1.0)) & i32(1.0)))); })), d_84802}), listed({add(X_84801, Value(((i_84806 + 1.0) * 0.55))), Value(({ double t189338 = (num(h4_84803) - 0.05); (t189338 + (0.06 * double(i32((i_84806 + 1.0)) & i32(1.0)))); })), d_84802}), listed({add(X_84801, Value((i_84806 * 0.55))), Value(({ double t189339 = (num(h4_84803) - 0.05); (t189339 + (0.06 * double(i32(i_84806) & i32(1.0)))); })), d_84802})}), ({ const Value t189340[] = {((i_84806 == 1.0) ? c22_84805 : c2_84804), Value((1.0 - (0.06 * i_84806)))}; call(G.dim8_3573, undefined, t189340, uint32_t(2)); })}; invoke(t189334, NM(674), SITE(124491), t189335, uint32_t(2)); }); });
} }
return undefined;
}
// P15 106965
Value f13999(Value u_84846, Value v_84847, Value across3_84837, Value X_84832, Value y_84833, Value d_84834, Value S37_84840) { 
return (truthy(across3_84837) ? listed({X_84832, add(y_84833, v_84847), add(d_84834, Value((num(S37_84840) * num(u_84846))))}) : listed({Value((num(X_84832) - (num(S37_84840) * num(u_84846)))), add(y_84833, v_84847), d_84834}));
}
// bike 106988
Value w14005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84878 = c[0]; Value d_84879 = c[1]; Value c2_84880 = c[2]; Value t189431 = c[3]; if (t189431.undef()) t189431 = Value(0.0); Value turn5_84881 = t189431; 
Value i0_84882 = lengthOf(get(self, NM(196), SITE(124540)), SITE(124541));
(void)({ const Value t189432 = self; ({ const Value t189433[] = {X_84878, d_84879}; invoke(t189432, NM(53), SITE(124542), t189433, uint32_t(2)); }); });
for (Walk t189434(listed({Value(0.0), Value(1.05)})); t189434.next();) { Value q2_84883 = t189434.now();
{
{ double i_84884 = 0.0;
for (; (i_84884 < 6.0); (i_84884 = (i_84884 + 1.0))) {
{
double a2_84885 = (((i_84884 / 6.0) * M_PI) * 2.0); double b_84886 = (a2_84885 + (M_PI / 3.0)); double r_84887 = 0.33;
(void)({ const Value t189436 = self; ({ const Value t189437[] = {add(add(X_84878, q2_84883), Value((std::cos(a2_84885) * r_84887))), Value((0.33 + (std::sin(a2_84885) * r_84887))), d_84879, add(add(X_84878, q2_84883), Value((std::cos(b_84886) * r_84887))), Value((0.33 + (std::sin(b_84886) * r_84887))), d_84879, Value(0.035), get(G.C2_3574, NM(779), SITE(124543))}; invoke(t189436, NM(603), SITE(124544), t189437, uint32_t(8)); }); });
}
} }
(void)({ const Value t189438 = self; ({ const Value t189439[] = {Value((num(add(X_84878, q2_84883)) - 0.3)), Value(0.32), d_84879, add(add(X_84878, q2_84883), Value(0.3)), Value(0.32), d_84879, Value(0.015), get(G.C2_3574, NM(1748), SITE(124545))}; invoke(t189438, NM(603), SITE(124546), t189439, uint32_t(8)); }); });
}
}
for (Walk t189440(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t189440.next();) { const Value t189441 = listOf(t189440.now()); Value a2_84888 = element(t189441, 0.0); Value b_84889 = element(t189441, 1.0); Value e_84890 = element(t189441, 2.0); Value f3_84891 = element(t189441, 3.0);
(void)({ const Value t189442 = self; ({ const Value t189443[] = {add(X_84878, a2_84888), b_84889, d_84879, add(X_84878, e_84890), f3_84891, d_84879, Value(0.035), c2_84880}; invoke(t189442, NM(603), SITE(124547), t189443, uint32_t(8)); }); });
}
(void)({ const Value t189444 = self; ({ const Value t189445[] = {add(X_84878, Value(0.18)), add(X_84878, Value(0.44)), Value(0.84), Value(0.9), d_84879, get(G.C2_3574, NM(218), SITE(124548))}; invoke(t189444, NM(356), SITE(124549), t189445, uint32_t(6)); }); });
(void)({ const Value t189446 = self; ({ const Value t189447[] = {add(X_84878, Value(0.8)), add(X_84878, Value(0.98)), Value(0.94), Value(0.98), d_84879, get(G.C2_3574, NM(1748), SITE(124550))}; invoke(t189446, NM(356), SITE(124551), t189447, uint32_t(6)); }); });
if (truthy(turn5_84881)) {
(void)({ const Value t189448 = self; ({ const Value t189449[] = {i0_84882, X_84878, d_84879, turn5_84881}; invoke(t189448, NM(380), SITE(124552), t189449, uint32_t(4)); }); });
}
return undefined;
}
// build 107797
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value K_85456 = c[0]; Value X_85457 = c[1]; Value near13_85458 = c[2]; Value s2_85459 = c[3]; 
(void)({ const Value t190682 = K_85456; ({ const Value t190683[] = {add(X_85457, Value(12.0)), Value(0.5)}; invoke(t190682, NM(53), SITE(125093), t190683, uint32_t(2)); }); });
(void)({ const Value t190684 = G.FENCE_3585; ({ const Value t190685[] = {K_85456, Value((num(X_85457) - 4.0)), add(X_85457, Value(30.0))}; invoke(t190684, NM(3173), SITE(125094), t190685, uint32_t(3)); }); });
(void)({ const double t190686 = (0.35 + (0.65 * num(near13_85458))); set(K_85456, NM(542), Value(t190686), SITE(125095)); t190686; });
(void)({ const Value t190687 = K_85456; ({ const Value t190688[] = {Value((num(X_85457) - 4.0)), add(X_85457, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t190687, NM(1738), SITE(125096), t190688, uint32_t(5)); }); });
(void)({ const Value t190689 = K_85456; ({ const Value t190690[] = {Value((num(X_85457) - 4.0)), add(X_85457, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t190689, NM(1738), SITE(125097), t190690, uint32_t(5)); }); });
(void)({ const double t190691 = 1.0; set(K_85456, NM(542), Value(t190691), SITE(125098)); t190691; });
Value gl_85460 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_85461 = (num(X_85457) - 3.4);
while (({ double t190692 = x_85461; less(Value(t190692), add(X_85457, Value(27.0)), 0); })) {
{
double w_85464 = (2.6 + (1.4 * num(({ const Value t190693 = K_85456; invoke(t190693, NM(152), SITE(125099), nullptr, uint32_t(0)); }))));
(void)({ const Value t190694 = K_85456; ({ const Value t190695[] = {Value(x_85461), Value(3.2), Value(w_85464), ({ const Value t190696 = K_85456; ({ const Value t190697[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t190696, NM(946), SITE(125100), t190697, uint32_t(1)); }); }), made(SHAPE(1994), {gl_85460, ({ const Value t190698 = K_85456; ({ const Value t190699[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3574, NM(651), SITE(125101)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t190698, NM(946), SITE(125102), t190699, uint32_t(1)); }); })})}; invoke(t190694, NM(1740), SITE(125103), t190695, uint32_t(5)); }); });
if (less(({ const Value t190700 = K_85456; invoke(t190700, NM(152), SITE(125104), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_85465 = 0.0;
for (; (i_85465 < 3.0); (i_85465 = (i_85465 + 1.0))) {
(void)({ const Value t190702 = K_85456; ({ const Value t190703[] = {Value(({ double t190704 = (x_85461 + 0.5); (t190704 + (i_85465 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t190702, NM(246), SITE(125105), t190703, uint32_t(6)); }); });
} }
}
(void)(x_85461 = (x_85461 + (w_85464 + 0.5)));
if (less(({ const Value t190705 = K_85456; invoke(t190705, NM(152), SITE(125106), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t190706 = K_85456; ({ const Value t190707[] = {Value(x_85461), Value(4.0)}; invoke(t190706, NM(53), SITE(125107), t190707, uint32_t(2)); }); });
{ double i_85466 = 0.0;
for (; (i_85466 < 3.0); (i_85466 = (i_85466 + 1.0))) {
{
(void)({ const Value t190709 = K_85456; ({ const Value t190710[] = {Value(({ double t190711 = x_85461; (t190711 + (i_85466 * 0.5)); })), Value(({ double t190712 = (x_85461 + 0.3); (t190712 + (i_85466 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t190709, NM(107), SITE(125108), t190710, uint32_t(7)); }); });
if (truthy(double(i32(i_85466) & i32(1.0)))) {
(void)({ const Value t190713 = K_85456; ({ const Value t190714[] = {Value(({ double t190715 = (x_85461 + 0.15); (t190715 + (i_85466 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t190713, NM(1682), SITE(125109), t190714, uint32_t(4)); }); });
}
}
} }
(void)(x_85461 = (x_85461 + 1.7));
}
}
}
}
(void)({ const Value t190716 = K_85456; ({ const Value t190717[] = {add(X_85457, Value(12.0)), Value(10.0)}; invoke(t190716, NM(53), SITE(125110), t190717, uint32_t(2)); }); });
double q2_85462 = (num(X_85457) - 4.0);
double deep4_85463 = 9.5;
while (({ double t190718 = q2_85462; less(Value(t190718), add(X_85457, Value(29.9)), 0); })) {
{
double w_85467 = ({ double t190721 = ({ Value t190719 = add(X_85457, Value(30.0)); (num(t190719) - q2_85462); }); Jmin(t190721, (4.6 + (2.4 * num(({ const Value t190720 = K_85456; invoke(t190720, NM(152), SITE(125111), nullptr, uint32_t(0)); }))))); }); double fl_85468 = (2.0 + double(i32((num(({ const Value t190722 = K_85456; invoke(t190722, NM(152), SITE(125112), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_85469 = ({ const Value t190723 = K_85456; ({ const Value t190724[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t190723, NM(946), SITE(125113), t190724, uint32_t(1)); }); }); double h4_85470 = (3.5 + (fl_85468 * 3.1));
(void)({ const Value t190725 = K_85456; ({ const Value t190726[] = {Value(q2_85462), Value(((q2_85462 + w_85467) - 0.06)), Value(deep4_85463), Value((deep4_85463 + 11.0)), Value(0.0), Value(h4_85470), c2_85469}; invoke(t190725, NM(107), SITE(125114), t190726, uint32_t(7)); }); });
(void)({ const Value t190727 = K_85456; ({ const Value t190728[] = {Value((q2_85462 + 0.35)), Value(((q2_85462 + w_85467) - 0.4)), Value(0.1), Value(2.8), Value((deep4_85463 - 0.04)), (less(({ const Value t190729 = K_85456; invoke(t190729, NM(152), SITE(125115), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t190727, NM(356), SITE(125116), t190728, uint32_t(6)); }); });
if (less(({ const Value t190730 = K_85456; invoke(t190730, NM(152), SITE(125117), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t190731 = K_85456; ({ const Value t190732[] = {Value((q2_85462 + 0.5)), Value(((q2_85462 + w_85467) - 0.55)), Value(0.3), Value(2.6), Value((deep4_85463 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t190731, NM(356), SITE(125118), t190732, uint32_t(7)); }); });
}
(void)({ const Value t190733 = K_85456; ({ const Value t190734[] = {Value(q2_85462), Value(((q2_85462 + w_85467) - 0.06)), Value((deep4_85463 - 1.3)), Value(deep4_85463), Value(3.0), Value(3.4), ({ const Value t190735 = K_85456; ({ const Value t190736[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t190735, NM(946), SITE(125119), t190736, uint32_t(1)); }); })}; invoke(t190733, NM(434), SITE(125120), t190734, uint32_t(7)); }); });
{ double f3_85471 = 0.0;
for (; (f3_85471 < fl_85468); (f3_85471 = (f3_85471 + 1.0))) {
{
double y_85472 = (3.9 + (f3_85471 * 3.1));
(void)({ const Value t190738 = K_85456; ({ const Value t190739[] = {Value((q2_85462 + 0.2)), Value(((q2_85462 + w_85467) - 0.25)), Value((y_85472 - 0.2)), Value((y_85472 - 0.08)), Value((deep4_85463 - 0.5)), ({ const Value t190740[] = {c2_85469, Value(0.8)}; call(G.dim8_3573, undefined, t190740, uint32_t(2)); })}; invoke(t190738, NM(356), SITE(125121), t190739, uint32_t(6)); }); });
{ double i_85473 = 0.0;
for (; (i_85473 < 2.0); (i_85473 = (i_85473 + 1.0))) {
{
double a2_85474 = ({ double t190742 = (q2_85462 + 0.45); (t190742 + ((i_85473 * (w_85467 - 0.7)) / 2.0)); });
(void)({ const Value t190743 = K_85456; ({ Arr* t190744 = array(6); t190744->push(Value(a2_85474)); t190744->push(Value((a2_85474 + ((w_85467 - 1.4) / 2.0)))); t190744->push(Value((y_85472 + 0.5))); t190744->push(Value((y_85472 + 2.1))); t190744->push(Value((deep4_85463 - 0.04))); spread(t190744, (less(({ const Value t190745 = K_85456; invoke(t190745, NM(152), SITE(125123), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3574, NM(281), SITE(125122)), Value(3.0)}))); const Value t190744r = invoke(t190743, NM(356), SITE(125124), t190744->a, uint32_t(t190744->n)); keep(t190744); t190744r; }); });
}
} }
(void)({ const Value t190746 = K_85456; ({ const Value t190747[] = {Value((q2_85462 + 0.2)), Value(((q2_85462 + w_85467) - 0.25)), Value((y_85472 + 0.1)), Value((y_85472 + 0.16)), Value((deep4_85463 - 0.5)), get(G.C2_3574, NM(1748), SITE(125125))}; invoke(t190746, NM(356), SITE(125126), t190747, uint32_t(6)); }); });
if (less(({ const Value t190748 = K_85456; invoke(t190748, NM(152), SITE(125127), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t190749 = K_85456; ({ const Value t190750[] = {Value(((q2_85462 + w_85467) - 1.4)), Value(((q2_85462 + w_85467) - 0.7)), Value((deep4_85463 - 0.4)), Value(deep4_85463), Value((y_85472 + 2.3)), Value((y_85472 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t190749, NM(107), SITE(125128), t190750, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t190751 = K_85456; invoke(t190751, NM(152), SITE(125129), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t190752 = K_85456; ({ const Value t190753[] = {Value((q2_85462 + 1.0)), Value((q2_85462 + 2.2)), Value((deep4_85463 + 3.0)), Value((deep4_85463 + 4.2)), Value(h4_85470), Value((h4_85470 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t190752, NM(107), SITE(125130), t190753, uint32_t(7)); }); });
}
(void)(q2_85462 = (q2_85462 + w_85467));
}
}
(void)({ const Value t190754 = K_85456; ({ const Value t190755[] = {Value((num(X_85457) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3574, NM(3165), SITE(125131))}; invoke(t190754, NM(478), SITE(125132), t190755, uint32_t(6)); }); });
for (Walk t190756(listed({Value(7.4), Value(7.9), Value(8.2)})); t190756.next();) { Value y_85475 = t190756.now();
{
(void)({ const Value t190757 = K_85456; ({ const Value t190758[] = {Value((num(X_85457) - 2.0)), y_85475, Value(2.4), add(X_85457, Value(15.0)), Value((num(y_85475) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3574, NM(218), SITE(125133))}; invoke(t190757, NM(603), SITE(125134), t190758, uint32_t(8)); }); });
(void)({ const Value t190759 = K_85456; ({ const Value t190760[] = {add(X_85457, Value(15.0)), Value((num(y_85475) - 0.7)), Value(2.4), add(X_85457, Value(32.0)), y_85475, Value(2.4), Value(0.03), get(G.C2_3574, NM(218), SITE(125135))}; invoke(t190759, NM(603), SITE(125136), t190760, uint32_t(8)); }); });
}
}
(void)({ const Value t190761 = K_85456; ({ const Value t190762[] = {Value((num(X_85457) - 2.0)), add(X_85457, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t190761, NM(3174), SITE(125137), t190762, uint32_t(6)); }); });
(void)({ const Value t190763 = K_85456; ({ const Value t190764[] = {add(X_85457, Value(15.0)), add(X_85457, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t190763, NM(3174), SITE(125138), t190764, uint32_t(6)); }); });
(void)({ const Value t190765 = K_85456; ({ const Value t190766[] = {Value((num(X_85457) - 2.1)), Value((num(X_85457) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3574, NM(1748), SITE(125139))}; invoke(t190765, NM(107), SITE(125140), t190766, uint32_t(7)); }); });
(void)({ const Value t190767 = K_85456; ({ const Value t190768[] = {Value((num(X_85457) - 2.35)), Value((num(X_85457) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t190767, NM(107), SITE(125141), t190768, uint32_t(7)); }); });
(void)({ const Value t190769 = K_85456; ({ const Value t190770[] = {Value((num(X_85457) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(1998), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t190769, NM(272), SITE(125142), t190770, uint32_t(4)); }); });
return undefined;
}
// up 108284
Value w14113(const Call& c) { (void)c;      
return TX(3017);
}
// function 109076
Value w14140(const Call& c) { (void)c;     Value R4_85744 = c[0]; 
return Value((equal(get(R4_85744, NM(1560), SITE(125711)), TX(1988)) ? 1.0 : 0.0));
}
// grey 109138
Value w14141(const Call& c) { (void)c;     Value sc_85745 = c[0]; Value k_85746 = c[1]; Value lies3_85747 = c[2]; 
return ({ const Value t191796 = sc_85745; ({ const Value t191797[] = {listed({Value((206.0 * num(k_85746))), Value((194.0 * num(k_85746))), Value((168.0 * num(k_85746)))}), lies3_85747}; invoke(t191796, NM(296), SITE(125712), t191797, uint32_t(2)); }); });
}
// box 109251
Value w14151(const Call& c) { (void)c;   const Value L3_85756 = c.fn->held_()[0]; const Value a2_85759 = c.fn->held_()[1]; const Value sc_85755 = c.fn->held_()[2]; const Value out10_85758 = c.fn->held_()[3]; const Value at15_85757 = c.fn->held_()[4];  Value s0_85781 = c[0]; Value s1_85782 = c[1]; Value o0_85783 = c[2]; Value o1_85784 = c[3]; Value y02_85785 = c[4]; Value y12_85786 = c[5]; Value c2_85787 = c[6]; Value t191818 = c[7]; if (t191818.undef()) t191818 = Value(3.0); Value k_85788 = t191818; 
(void)({ const Value t191819 = L3_85756; ({ const Value t191820[] = {f14147(s0_85781, o0_85783, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o1_85784, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o1_85784, y12_85786, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o0_85783, y12_85786, sc_85755, out10_85758, at15_85757), f14149(c2_85787, 0.86, k_85788), k_85788}; invoke(t191819, NM(1650), SITE(125722), t191820, uint32_t(6)); }); });
(void)({ const Value t191821 = L3_85756; ({ const Value t191822[] = {f14147(s1_85782, o1_85784, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o0_85783, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o0_85783, y12_85786, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o1_85784, y12_85786, sc_85755, out10_85758, at15_85757), f14149(c2_85787, 0.7, k_85788), k_85788}; invoke(t191821, NM(1650), SITE(125723), t191822, uint32_t(6)); }); });
(void)({ const Value t191823 = L3_85756; ({ const Value t191824[] = {f14147(s1_85782, o0_85783, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o0_85783, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o0_85783, y12_85786, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o0_85783, y12_85786, sc_85755, out10_85758, at15_85757), f14149(c2_85787, 0.76, k_85788), k_85788}; invoke(t191823, NM(1650), SITE(125724), t191824, uint32_t(6)); }); });
if (less(y12_85786, Value(0.5), 1)) {
(void)({ const Value t191825 = L3_85756; ({ const Value t191826[] = {f14147(s0_85781, o1_85784, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o1_85784, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o1_85784, y12_85786, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o1_85784, y12_85786, sc_85755, out10_85758, at15_85757), f14149(c2_85787, 0.92, k_85788), k_85788}; invoke(t191825, NM(1650), SITE(125725), t191826, uint32_t(6)); }); });
}
(void)({ const Value t191827 = L3_85756; ({ const Value t191828[] = {f14147(s0_85781, o0_85783, y12_85786, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o1_85784, y12_85786, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o1_85784, y12_85786, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o0_85783, y12_85786, sc_85755, out10_85758, at15_85757), f14149(c2_85787, 1.05, k_85788), k_85788}; invoke(t191827, NM(1650), SITE(125726), t191828, uint32_t(6)); }); });
if (less(y02_85785, Value(1.0), 1)) {
(void)({ const Value t191829 = L3_85756; ({ const Value t191830[] = {f14147(s1_85782, o0_85783, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s1_85782, o1_85784, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o1_85784, y02_85785, sc_85755, out10_85758, at15_85757), f14147(s0_85781, o0_85783, y02_85785, sc_85755, out10_85758, at15_85757), f14149(c2_85787, 0.55, k_85788), k_85788}; invoke(t191829, NM(1650), SITE(125727), t191830, uint32_t(6)); }); });
}
return undefined;
}
// europe 109560
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85803 = c[0]; 
return (truthy(get(R4_85803, NM(3188), SITE(125748))) ? ({ const Value t191846[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_3655, undefined, t191846, uint32_t(2)); }) : (truthy(get(R4_85803, NM(406), SITE(125747))) ? ({ const Value t191847[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_3655, undefined, t191847, uint32_t(1)); }) : (truthy(get(R4_85803, NM(405), SITE(125746))) ? ({ const Value t191848[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_3655, undefined, t191848, uint32_t(2)); }) : (truthy(get(R4_85803, NM(2713), SITE(125745))) ? ({ const Value t191849[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_3655, undefined, t191849, uint32_t(2)); }) : (truthy(get(R4_85803, NM(2714), SITE(125744))) ? ({ const Value t191850[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_3655, undefined, t191850, uint32_t(2)); }) : null)))));
}
// function 109912
Value w14212(const Call& c) { (void)c;   const Value s2_86043 = c.fn->held_()[0];  Value h4_86046 = c[0]; 
return Value((less(s2_86043, add(get(h4_86046, NM(120), SITE(126130)), Value(3.0)), 1) && less(s2_86043, Value((num(get(h4_86046, NM(121), SITE(126131))) - 1.0)), 0)));
}
// MOUTH 110067
Value w14244(const Call& c) { (void)c;   Box* _Moon_86024 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_86211 = c[0]; Value t192560 = c[1]; if (t192560.undef()) t192560 = Value(24.0); Value n3_86212 = t192560; 
Value l_86213 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_86214 = 0.0;
for (; less(Value(j_86214), n3_86212, 2); (j_86214 = (j_86214 + 1.0))) {
(void)({ const Value t192562 = l_86213; ({ const Value t192563[] = {({ const Value t192564 = _Moon_86024->v; ({ const Value t192565[] = {f3_86211, Value((j_86214 / num(n3_86212)))}; invoke(t192564, NM(3202), SITE(126316), t192565, uint32_t(2)); }); })}; invoke(t192562, NM(2), SITE(126317), t192563, uint32_t(1)); }); });
} }
(void)({ const Value t192566 = l_86213; ({ const Value t192567[] = {listed({add(get(f3_86211, NM(1704), SITE(126318)), Value(1.4)), Value((-0.02))})}; invoke(t192566, NM(2), SITE(126319), t192567, uint32_t(1)); }); });
return l_86213;
}
// function 110180
Value w14274(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86351 = c.fn->held_()[0];  Value i_86352 = c[0]; 
return Value(({ double t192958 = std::fabs((num(get(i_86352, NM(77), SITE(126468))) - num(s2_86351))); less(Value(t192958), add(get(G.STOP_774, NM(125), SITE(126469)), Value(30.0)), 0); }));
}
// own 110261
Value w14289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86468 = c[0]; Value q2_86469 = c[1]; Value l_86470 = c[2]; Value a2_86471 = c[3]; Value b_86472 = c[4]; Value u3_86473 = c[5]; 
(void)({ const Value t193005 = u3_86473; set(self, NM(3205), t193005, SITE(126482)); t193005; });
bool hall5_86474 = ({ Value t193006 = get(q2_86469, NM(120), SITE(126483)); !equal(t193006, ({ 0.0; undefined; })); }); Value sum5_86475 = (hall5_86474 ? ({ Value t193007 = get(q2_86469, NM(120), SITE(126484)); add(t193007, get(q2_86469, NM(121), SITE(126485))); }) : Value((2.0 * num(get(q2_86469, NM(1088), SITE(126486))))));
for (Walk t193008(listed({Value((-1.0)), Value(1.0)})); t193008.next();) { Value side7_86476 = t193008.now();
{
Value Q5_86477 = ({ const Value t193009[] = {get(self, NM(4), SITE(126487)), q2_86469, side7_86476}; call(G.place32_2976, undefined, t193009, uint32_t(3)); }); Value hits2_86478 = Value(array());
(void)({ Value t193010 = get(self, NM(4), SITE(126488)); Value t193011 = (less(side7_86476, Value(0.0), 0) ? a2_86471 : Value((num(sum5_86475) - num(b_86472)))); Value t193012 = (less(side7_86476, Value(0.0), 0) ? b_86472 : Value((num(sum5_86475) - num(a2_86471)))); f3328(t193010, Q5_86477, t193011, t193012, Value(function(w14290, "", 2, {hits2_86478}, 2)), undefined); });
for (Walk t193013(hits2_86478); t193013.next();) { const Value t193014 = listOf(t193013.now()); Value what_86481 = element(t193014, 0.0); Value e_86482 = element(t193014, 1.0);
(void)({ Value t193016; t193016 = ({ const Value t193017 = self; const Value t193018 = element(t193017, what_86481); if (t193018.none()) goto L193015; ({ const Value t193019[] = {k_86468, (hall5_86474 ? q2_86469 : made(SHAPE(2024), {Value((num(({ const Value t193020 = Q5_86477; ({ const Value t193021[] = {get(e_86482, NM(133), SITE(126489))}; invoke(t193020, NM(120), SITE(126490), t193021, uint32_t(1)); }); })) - 8.0)), add(({ const Value t193022 = Q5_86477; ({ const Value t193023[] = {get(e_86482, NM(133), SITE(126491))}; invoke(t193022, NM(121), SITE(126492), t193023, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q5_86477, l_86470, e_86482, a2_86471, b_86472}; call(t193018, t193017, t193019, uint32_t(7)); }); }); L193015: t193016; });
}
}
}
return undefined;
}
// function 110651
Value w14415(const Call& c) { (void)c;   const Value o_87074 = c.fn->held_()[0];  Value f3_87086 = c[0]; 
return Value((num(({ const Value t193774[] = {f3_87086}; call(o_87074, undefined, t193774, uint32_t(1)); })) - 3.4));
}
// function 110981
Value w14449(const Call& c) { (void)c;     Value e_87269 = c[0]; 
return Value(({ Value t194165 = get(get(e_87269, NM(232), SITE(127391)), NM(7), SITE(127392)); !equal(t194165, ({ 0.0; undefined; })); }));
}
// F6 111031
Value f14465(Value s2_87351, Value sc_87338, Value out10_87339) { 
return ({ const Value t194250 = sc_87338; ({ const Value t194251[] = {s2_87351, out10_87339}; invoke(t194250, NM(188), SITE(127474), t194251, uint32_t(2)); }); });
}
// constructor 111575
Value w14499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t194434 = c[0]; if (t194434.undef()) t194434 = Value(400.0); Value n3_87510 = t194434; 
(void)({ const Value t194436 = ({ const Value t194435[] = {Value((num(n3_87510) * 32.0))}; construct(global(NM(1800), SITE(127607)), t194435, uint32_t(1)); }); set(self, NM(121), t194436, SITE(127608)); t194436; });
(void)({ const Value t194438 = ({ const Value t194437[] = {get(self, NM(121), SITE(127609))}; construct(global(NM(528), SITE(127610)), t194437, uint32_t(1)); }); set(self, NM(196), t194438, SITE(127611)); t194438; });
(void)({ const Value t194440 = ({ const Value t194439[] = {get(self, NM(121), SITE(127612))}; construct(global(NM(1165), SITE(127613)), t194439, uint32_t(1)); }); set(self, NM(878), t194440, SITE(127614)); t194440; });
(void)({ const double t194441 = 0.0; set(self, NM(140), Value(t194441), SITE(127615)); t194441; });
return self;
}
// clocks 112456
Value w14533(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_7051;
}
// function 115046
Value w14691(const Call& c) { (void)c;     Value q2_88279 = c[0]; 
return Value((!truthy(get(q2_88279, NM(388), SITE(128944))) && less(get(q2_88279, NM(469), SITE(128945)), Value(14.0), 1)));
}
// function 115110
Value w14704(const Call& c) { (void)c;     Value i_88389 = c[0]; 
return Value(equal(get(i_88389, NM(56), SITE(129406)), TX(60)));
}
// function 115477
Value w14782(const Call& c) { (void)c;     Value a2_88678 = c[0]; Value b_88679 = c[1]; 
return Value(({ Value t197017 = element(b_88679, 0.0); (num(t197017) - num(element(a2_88678, 0.0))); }));
}
// w 115787
double f14839(Value X_88988, Value q2_88982) { Globals& G = *now_; 
return ({ Value t197597 = get(G.BAY_1132, NM(314), SITE(130198)); (num(t197597) * ({ Value t197596 = ({ const Value t197592[] = {X_88988, get(q2_88982, NM(120), SITE(130199)), ({ Value t197593 = get(q2_88982, NM(120), SITE(130200)); add(t197593, get(G.BAY_1132, NM(351), SITE(130201))); })}; call(G.ease_227, undefined, t197592, uint32_t(3)); }); Jmin(num(t197596), (1.0 - num(({ const Value t197594[] = {X_88988, Value(({ Value t197595 = get(q2_88982, NM(121), SITE(130202)); (num(t197595) - num(get(G.BAY_1132, NM(351), SITE(130203)))); })), get(q2_88982, NM(121), SITE(130204))}; call(G.ease_227, undefined, t197594, uint32_t(3)); })))); })); });
}
// constructor 116826
Value w14966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_89909 = c[0]; 
(void)({ const Value t199536 = ask2_89909; set(self, NM(535), t199536, SITE(132364)); t199536; });
(void)({ const Value t199537 = listed({null, null}); set(self, NM(158), t199537, SITE(132365)); t199537; });
(void)({ const double t199538 = 1.0; set(self, NM(147), Value(t199538), SITE(132366)); t199538; });
(void)({ const double t199539 = 0.0; set(self, NM(1164), Value(t199539), SITE(132367)); t199539; });
(void)({ const double t199540 = 0.0; set(self, NM(140), Value(t199540), SITE(132368)); t199540; });
(void)({ const double t199541 = 14.0; set(self, NM(499), Value(t199541), SITE(132369)); t199541; });
(void)({ const bool t199542 = true; set(self, NM(1299), Value(t199542), SITE(132370)); t199542; });
return self;
}
// lid 119619
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90501 = c[0]; 
(void)({ const Value t201343 = P15_90501; ({ const Value t201344[] = {({ const Value t201345[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3922, undefined, t201345, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t201343, NM(196), SITE(133305), t201344, uint32_t(3)); }); });
(void)({ const Value t201346 = P15_90501; ({ const Value t201347[] = {({ const Value t201348[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3922, undefined, t201348, uint32_t(4)); }), TX(2607), Value(0.5)}; invoke(t201346, NM(196), SITE(133306), t201347, uint32_t(3)); }); });
(void)({ const Value t201349 = P15_90501; ({ const Value t201350[] = {({ const Value t201351[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3923, undefined, t201351, uint32_t(4)); }), TX(2555), Value(0.75)}; invoke(t201349, NM(196), SITE(133307), t201350, uint32_t(3)); }); });
return undefined;
}
// face 120335
Value w15187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90611 = c[0]; 
(void)({ const Value t202261 = P15_90611; ({ const Value t202262[] = {({ const Value t202263[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3923, undefined, t202263, uint32_t(4)); }), TX(2607), Value(0.85)}; invoke(t202261, NM(196), SITE(133563), t202262, uint32_t(3)); }); });
return undefined;
}
// back 121597
Value w15280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90833 = c[0]; 
(void)f4878(P15_90833, 123.0, 118.0, 402.0, made(SHAPE(2123), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t203396 = P15_90833; ({ const Value t203397[] = {({ const Value t203398[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3923, undefined, t203398, uint32_t(4)); }), TX(2576)}; invoke(t203396, NM(121), SITE(133900), t203397, uint32_t(2)); }); });
(void)f4895(P15_90833, Value(112.0), MISSING);
(void)({ const Value t203399[] = {P15_90833, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_4012, undefined, t203399, uint32_t(4)); });
for (Walk t203400(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t203400.next();) { Value x_90834 = t203400.now();
(void)({ const Value t203401 = P15_90833; ({ const Value t203402[] = {({ const Value t203403[] = {Value((num(x_90834) - 4.0)), Value(406.0), add(x_90834, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3923, undefined, t203403, uint32_t(5)); }), TX(45)}; invoke(t203401, NM(196), SITE(133901), t203402, uint32_t(2)); }); });
}
(void)({ const Value t203404[] = {P15_90833, Value(122.0), Value(406.0)}; call(G.tops_4002, undefined, t203404, uint32_t(3)); });
return undefined;
}
// L3 121761
Value w15301(const Call& c) { (void)c;   const Value P15_90871 = c.fn->held_()[0]; const Value dx_90874 = c.fn->held_()[1]; const Value y_90875 = c.fn->held_()[2]; const Value c2_90876 = c.fn->held_()[3];  Value q2_90880 = restArgs(c, 0); 
return ({ const Value t203635 = P15_90871; ({ const Value t203636[] = {add(TX(1694), ({ const Value t203639 = ({ const Value t203637 = q2_90880; ({ const Value t203638[] = {Value(function(w15302, "", 1, {dx_90874, y_90875}, 2))}; invoke(t203637, NM(16), SITE(133970), t203638, uint32_t(1)); }); }); ({ const Value t203640[] = {TX(2547)}; invoke(t203639, NM(17), SITE(133971), t203640, uint32_t(1)); }); })), Value(3.0), c2_90876, Value(1.0)}; invoke(t203635, NM(198), SITE(133972), t203636, uint32_t(4)); }); });
}
// tyre 122112
Value w15324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90928 = c[0]; Value r_90929 = c[1]; Value w_90930 = c[2]; Value t204016 = c[3]; if (t204016.undef()) t204016 = Value(0.0); Value y_90931 = t204016; 
Value d_90932 = ({ const Value t204017[] = {Value(((-num(w_90930)) / 2.0)), y_90931, Value((num(w_90930) / 2.0)), add(y_90931, Value((2.0 * num(r_90929)))), Value((num(w_90930) * 0.45))}; call(G.bx_3923, undefined, t204017, uint32_t(5)); });
(void)({ const Value t204018 = P15_90928; ({ const Value t204019[] = {d_90932, TX(2596)}; invoke(t204018, NM(196), SITE(134096), t204019, uint32_t(2)); }); });
(void)({ const Value t204020 = P15_90928; ({ const Value t204021[] = {d_90932, Value(((-num(w_90930)) / 2.0)), Value((num(w_90930) / 2.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t204020, NM(1854), SITE(134097), t204021, uint32_t(4)); }); });
if (less(w_90930, Value(8.0), 1)) {
{ double i_90933 = 1.0;
for (; (i_90933 < 9.0); (i_90933 = (i_90933 + 1.0))) {
(void)({ const Value t204023 = P15_90928; ({ const Value t204024[] = {glue({TX(1694), Value((num(w_90930) * 0.12)), TX(1), add(y_90931, Value((({ double t204025 = (num(r_90929) * 2.0); (t204025 * i_90933); }) / 9.0))), TX(2547), Value((num(w_90930) * 0.42)), TX(1), add(add(y_90931, Value((({ double t204026 = (num(r_90929) * 2.0); (t204026 * i_90933); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1477), Value(0.7)}; invoke(t204023, NM(1855), SITE(134098), t204024, uint32_t(4)); }); });
} }
}
return undefined;
}
// draw 123674
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91266 = c[0]; 
(void)({ const Value t206033 = P15_91266; ({ const Value t206034[] = {({ const Value t206035[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4055, undefined, t206035, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t206033, NM(198), SITE(134756), t206034, uint32_t(4)); }); });
(void)({ const Value t206036 = P15_91266; ({ const Value t206037[] = {({ const Value t206038[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4055, undefined, t206038, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t206036, NM(198), SITE(134757), t206037, uint32_t(4)); }); });
(void)({ const Value t206039 = P15_91266; ({ const Value t206040[] = {({ const Value t206041[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4055, undefined, t206041, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t206039, NM(198), SITE(134758), t206040, uint32_t(4)); }); });
(void)({ const Value t206042 = P15_91266; ({ const Value t206043[] = {({ const Value t206044[] = {TX(9365)}; call(G.s_4052, undefined, t206044, uint32_t(1)); }), TX(2555)}; invoke(t206042, NM(121), SITE(134759), t206043, uint32_t(2)); }); });
(void)({ const Value t206045 = P15_91266; ({ const Value t206046[] = {({ const Value t206047[] = {TX(9366)}; call(G.s_4052, undefined, t206047, uint32_t(1)); }), TX(2594)}; invoke(t206045, NM(121), SITE(134760), t206046, uint32_t(2)); }); });
(void)({ const Value t206048 = P15_91266; ({ const Value t206049[] = {({ const Value t206050[] = {TX(9367)}; call(G.s_4052, undefined, t206050, uint32_t(1)); }), TX(1477)}; invoke(t206048, NM(121), SITE(134761), t206049, uint32_t(2)); }); });
(void)({ const Value t206051 = P15_91266; ({ const Value t206052[] = {({ const Value t206053[] = {TX(9368)}; call(G.s_4052, undefined, t206053, uint32_t(1)); }), TX(2594)}; invoke(t206051, NM(196), SITE(134762), t206052, uint32_t(2)); }); });
(void)({ const Value t206054 = P15_91266; ({ const Value t206055[] = {({ const Value t206056[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4055, undefined, t206056, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t206054, NM(196), SITE(134763), t206055, uint32_t(2)); }); });
(void)({ const Value t206057 = P15_91266; ({ const Value t206058[] = {({ const Value t206059[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4055, undefined, t206059, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t206057, NM(198), SITE(134764), t206058, uint32_t(4)); }); });
(void)({ const Value t206060 = P15_91266; ({ const Value t206061[] = {({ const Value t206062[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring4_4055, undefined, t206062, uint32_t(3)); }), Value(0.8), TX(1476), Value(0.95)}; invoke(t206060, NM(198), SITE(134765), t206061, uint32_t(4)); }); });
(void)({ const Value t206063 = P15_91266; ({ const Value t206064[] = {({ const Value t206065[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring4_4055, undefined, t206065, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t206063, NM(251), SITE(134766), t206064, uint32_t(4)); }); });
return undefined;
}
// dash 124845
Value w15483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91535 = c[0]; 
(void)({ const Value t208511 = P15_91535; ({ const Value t208512[] = {({ const Value t208513[] = {TX(9893)}; call(G.s_4052, undefined, t208513, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208511, NM(196), SITE(135612), t208512, uint32_t(2)); }); });
(void)({ const Value t208514 = P15_91535; ({ const Value t208515[] = {({ const Value t208516[] = {TX(9894)}; call(G.s_4052, undefined, t208516, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t208514, NM(196), SITE(135613), t208515, uint32_t(2)); }); });
(void)({ const Value t208517 = P15_91535; ({ const Value t208518[] = {({ const Value t208519[] = {TX(9894)}; call(G.s_4052, undefined, t208519, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t208517, NM(251), SITE(135614), t208518, uint32_t(4)); }); });
(void)({ const Value t208520 = P15_91535; ({ const Value t208521[] = {({ const Value t208522[] = {TX(9895)}; call(G.s_4052, undefined, t208522, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t208520, NM(198), SITE(135615), t208521, uint32_t(4)); }); });
Value R4_91536 = ({ const Value t208523[] = {TX(9896)}; call(G.s_4052, undefined, t208523, uint32_t(1)); });
(void)({ const Value t208524 = P15_91535; ({ const Value t208525[] = {R4_91536, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208524, NM(196), SITE(135616), t208525, uint32_t(2)); }); });
(void)({ const Value t208526 = P15_91535; ({ const Value t208527[] = {R4_91536, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t208526, NM(251), SITE(135617), t208527, uint32_t(4)); }); });
for (Walk t208528(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t208528.next();) { Value x_91538 = t208528.now();
(void)({ const Value t208529 = P15_91535; ({ const Value t208530[] = {glue({TX(1694), x_91538, TX(9897)}), Value(0.3), TX(1477), Value(0.6)}; invoke(t208529, NM(198), SITE(135618), t208530, uint32_t(4)); }); });
}
Value A3_91537 = ({ const Value t208531[] = {TX(9898)}; call(G.s_4052, undefined, t208531, uint32_t(1)); });
(void)({ const Value t208532 = P15_91535; ({ const Value t208533[] = {A3_91537, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t208532, NM(196), SITE(135619), t208533, uint32_t(2)); }); });
(void)({ const Value t208534 = P15_91535; ({ const Value t208535[] = {A3_91537, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t208534, NM(251), SITE(135620), t208535, uint32_t(4)); }); });
(void)({ const Value t208536 = P15_91535; ({ const Value t208537[] = {A3_91537, Value(0.4), TX(1477), Value(0.7)}; invoke(t208536, NM(198), SITE(135621), t208537, uint32_t(4)); }); });
(void)({ const Value t208538 = P15_91535; ({ const Value t208539[] = {({ const Value t208540[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4056, undefined, t208540, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t208538, NM(196), SITE(135622), t208539, uint32_t(2)); }); });
(void)({ const Value t208541 = P15_91535; ({ const Value t208542[] = {({ const Value t208543[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box5_4056, undefined, t208543, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t208541, NM(251), SITE(135623), t208542, uint32_t(4)); }); });
(void)({ const Value t208544 = P15_91535; ({ const Value t208545[] = {({ const Value t208546[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring4_4055, undefined, t208546, uint32_t(3)); }), TX(1477)}; invoke(t208544, NM(196), SITE(135624), t208545, uint32_t(2)); }); });
(void)({ const Value t208547 = P15_91535; ({ const Value t208548[] = {({ const Value t208549[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring4_4055, undefined, t208549, uint32_t(3)); }), TX(45)}; invoke(t208547, NM(196), SITE(135625), t208548, uint32_t(2)); }); });
(void)({ const Value t208550 = P15_91535; ({ const Value t208551[] = {({ const Value t208552[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring4_4055, undefined, t208552, uint32_t(3)); }), TX(1477)}; invoke(t208550, NM(196), SITE(135626), t208551, uint32_t(2)); }); });
(void)({ const Value t208553 = P15_91535; ({ const Value t208554[] = {TX(9899), Value(0.9), TX(1476), Value(1.0)}; invoke(t208553, NM(198), SITE(135627), t208554, uint32_t(4)); }); });
(void)({ const Value t208555 = P15_91535; ({ const Value t208556[] = {({ const Value t208557[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring4_4055, undefined, t208557, uint32_t(3)); }), TX(1477)}; invoke(t208555, NM(196), SITE(135628), t208556, uint32_t(2)); }); });
(void)({ const Value t208558 = P15_91535; ({ const Value t208559[] = {({ const Value t208560[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring4_4055, undefined, t208560, uint32_t(3)); }), TX(1476)}; invoke(t208558, NM(196), SITE(135629), t208559, uint32_t(2)); }); });
for (Walk t208561(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t208561.next();) { const Value t208562 = listOf(t208561.now()); Value x_91539 = element(t208562, 0.0); Value y_91540 = element(t208562, 1.0);
(void)({ const Value t208563 = P15_91535; ({ const Value t208564[] = {({ const Value t208565[] = {x_91539, y_91540, Value(0.5)}; call(G.ring4_4055, undefined, t208565, uint32_t(3)); }), TX(1477)}; invoke(t208563, NM(196), SITE(135630), t208564, uint32_t(2)); }); });
}
for (Walk t208566(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t208566.next();) { Value x_91541 = t208566.now();
{
(void)({ const Value t208567 = P15_91535; ({ const Value t208568[] = {({ const Value t208569[] = {x_91541, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4056, undefined, t208569, uint32_t(5)); }), TX(1477)}; invoke(t208567, NM(196), SITE(135631), t208568, uint32_t(2)); }); });
(void)({ const Value t208570 = P15_91535; ({ const Value t208571[] = {({ const Value t208572[] = {x_91541, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box5_4056, undefined, t208572, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t208570, NM(198), SITE(135632), t208571, uint32_t(4)); }); });
}
}
(void)({ const Value t208573 = P15_91535; ({ const Value t208574[] = {({ const Value t208575[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring4_4055, undefined, t208575, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t208573, NM(196), SITE(135633), t208574, uint32_t(2)); }); });
(void)({ const Value t208576 = P15_91535; ({ const Value t208577[] = {({ const Value t208578[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4055, undefined, t208578, uint32_t(3)); }), TX(1477)}; invoke(t208576, NM(196), SITE(135634), t208577, uint32_t(2)); }); });
(void)({ const Value t208579 = P15_91535; ({ const Value t208580[] = {({ const Value t208581[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring4_4055, undefined, t208581, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t208579, NM(198), SITE(135635), t208580, uint32_t(4)); }); });
(void)({ const Value t208582 = P15_91535; ({ const Value t208583[] = {({ const Value t208584[] = {TX(9900)}; call(G.s_4052, undefined, t208584, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208582, NM(196), SITE(135636), t208583, uint32_t(2)); }); });
(void)({ const Value t208585 = P15_91535; ({ const Value t208586[] = {({ const Value t208587[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4056, undefined, t208587, uint32_t(5)); }), TX(2576)}; invoke(t208585, NM(196), SITE(135637), t208586, uint32_t(2)); }); });
(void)({ const Value t208588 = P15_91535; ({ const Value t208589[] = {({ const Value t208590[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box5_4056, undefined, t208590, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t208588, NM(198), SITE(135638), t208589, uint32_t(4)); }); });
(void)({ const Value t208591 = P15_91535; ({ const Value t208592[] = {({ const Value t208593[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4055, undefined, t208593, uint32_t(3)); }), TX(1476)}; invoke(t208591, NM(196), SITE(135639), t208592, uint32_t(2)); }); });
(void)({ const Value t208594 = P15_91535; ({ const Value t208595[] = {({ const Value t208596[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4055, undefined, t208596, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.4), TX(1477), Value(0.15)}), listed({Value(0.62), TX(1628), Value(0.5)}), listed({Value(0.78), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t208594, NM(251), SITE(135640), t208595, uint32_t(4)); }); });
(void)({ const Value t208597 = P15_91535; ({ const Value t208598[] = {({ const Value t208599[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring4_4055, undefined, t208599, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t208597, NM(198), SITE(135641), t208598, uint32_t(4)); }); });
(void)({ const Value t208600 = P15_91535; ({ const Value t208601[] = {({ const Value t208602[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring4_4055, undefined, t208602, uint32_t(3)); }), TX(1477)}; invoke(t208600, NM(196), SITE(135642), t208601, uint32_t(2)); }); });
(void)({ const Value t208603 = P15_91535; ({ const Value t208604[] = {({ const Value t208605[] = {TX(9901)}; call(G.s_4052, undefined, t208605, uint32_t(1)); }), TX(1477)}; invoke(t208603, NM(196), SITE(135643), t208604, uint32_t(2)); }); });
(void)({ const Value t208606 = P15_91535; ({ const Value t208607[] = {({ const Value t208608[] = {TX(9902)}; call(G.s_4052, undefined, t208608, uint32_t(1)); }), TX(1477)}; invoke(t208606, NM(196), SITE(135644), t208607, uint32_t(2)); }); });
(void)({ const Value t208609 = P15_91535; ({ const Value t208610[] = {({ const Value t208611[] = {TX(9903)}; call(G.s_4052, undefined, t208611, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208609, NM(196), SITE(135645), t208610, uint32_t(2)); }); });
return undefined;
}
// dash 128426
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92451 = c[0]; 
(void)({ const Value t215534 = P15_92451; ({ const Value t215535[] = {TX(11180), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t215534, NM(196), SITE(138011), t215535, uint32_t(2)); }); });
(void)({ const Value t215536 = P15_92451; ({ const Value t215537[] = {TX(11181), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t215536, NM(251), SITE(138012), t215537, uint32_t(4)); }); });
Value H6_92452 = TX(11182);
(void)({ const Value t215538 = P15_92451; ({ const Value t215539[] = {H6_92452, TX(1477)}; invoke(t215538, NM(196), SITE(138013), t215539, uint32_t(2)); }); });
(void)({ const Value t215540 = P15_92451; ({ const Value t215541[] = {TX(11183), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t215540, NM(198), SITE(138014), t215541, uint32_t(4)); }); });
(void)({ const Value t215542[] = {P15_92451, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4156, undefined, t215542, uint32_t(5)); });
(void)({ const Value t215543 = P15_92451; ({ const Value t215544[] = {TX(11184), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t215543, NM(251), SITE(138015), t215544, uint32_t(4)); }); });
(void)({ const Value t215545[] = {P15_92451, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4157, undefined, t215545, uint32_t(6)); });
(void)({ const Value t215546[] = {P15_92451, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4157, undefined, t215546, uint32_t(6)); });
(void)({ const Value t215547 = P15_92451; ({ const Value t215548[] = {({ const Value t215549[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4131, undefined, t215549, uint32_t(5)); }), TX(1477)}; invoke(t215547, NM(196), SITE(138016), t215548, uint32_t(2)); }); });
(void)({ const Value t215550 = P15_92451; ({ const Value t215551[] = {({ const Value t215552[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4131, undefined, t215552, uint32_t(5)); }), TX(1477)}; invoke(t215550, NM(196), SITE(138017), t215551, uint32_t(2)); }); });
(void)({ const Value t215553 = P15_92451; ({ const Value t215554[] = {({ const Value t215555[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4131, undefined, t215555, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t215553, NM(196), SITE(138018), t215554, uint32_t(2)); }); });
for (Walk t215556(listed({Value(30.0), Value(37.2), Value(44.4)})); t215556.next();) { Value x_92453 = t215556.now();
{
(void)({ const Value t215557 = P15_92451; ({ const Value t215558[] = {({ const Value t215559[] = {x_92453, Value((-47.6)), Value(2.9)}; call(G.ell_4130, undefined, t215559, uint32_t(3)); }), TX(1477)}; invoke(t215557, NM(196), SITE(138019), t215558, uint32_t(2)); }); });
(void)({ const Value t215560 = P15_92451; ({ const Value t215561[] = {({ const Value t215562[] = {x_92453, Value((-47.6)), Value(2.9)}; call(G.ell_4130, undefined, t215562, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t215560, NM(198), SITE(138020), t215561, uint32_t(4)); }); });
(void)({ const Value t215563 = P15_92451; ({ const Value t215564[] = {glue({TX(1694), x_92453, TX(11185)}), Value(0.5), TX(2594), Value(0.9)}; invoke(t215563, NM(198), SITE(138021), t215564, uint32_t(4)); }); });
}
}
(void)({ const Value t215565 = P15_92451; ({ const Value t215566[] = {TX(11186), Value(0.5), TX(1477), Value(0.6)}; invoke(t215565, NM(198), SITE(138022), t215566, uint32_t(4)); }); });
(void)({ const Value t215567 = P15_92451; ({ const Value t215568[] = {TX(11187), Value(0.6), TX(1477), Value(0.7)}; invoke(t215567, NM(198), SITE(138023), t215568, uint32_t(4)); }); });
(void)({ const Value t215569[] = {P15_92451, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4156, undefined, t215569, uint32_t(5)); });
(void)({ const Value t215570[] = {P15_92451, Value(50.0), Value(21.0)}; call(G.mirror7_4136, undefined, t215570, uint32_t(3)); });
return undefined;
}
// p 129717
Value f15712(Value q2_92831, Value t_92832, Value x_92822, Value y_92823) { 
return glue({({ const Value t217760 = add(x_92822, Value((std::cos(((num(t_92832) * M_PI) / 180.0)) * num(q2_92831)))); ({ const Value t217761[] = {Value(2.0)}; invoke(t217760, NM(189), SITE(138900), t217761, uint32_t(1)); }); }), TX(1), ({ const Value t217762 = add(y_92823, Value((std::sin(((num(t_92832) * M_PI) / 180.0)) * num(q2_92831)))); ({ const Value t217763[] = {Value(2.0)}; invoke(t217762, NM(189), SITE(138901), t217763, uint32_t(1)); }); })});
}
// raise 134994
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94143 = c[0]; Value d_94144 = c[1]; Value y02_94145 = c[2]; Value y12_94146 = c[3]; Value t227272 = c[4]; if (t227272.undef()) t227272 = Value(0.1); Value a2_94147 = t227272; 
if (truthy(get(get(P15_94143, NM(137), SITE(142453)), NM(398), SITE(142454)))) {
{
if (equal(({ Value t227274; t227274 = ({ const Value t227275 = G.lane2_4261; if (t227275.none()) goto L227273; get(t227275, NM(232), SITE(142455)); }); L227273: t227274; }), d_94144)) {
(void)({ const Value t227276[] = {P15_94143, get(G.lane2_4261, NM(237), SITE(142456)), get(G.lane2_4261, NM(238), SITE(142457)), get(G.lane2_4261, NM(239), SITE(142458)), get(G.lane2_4261, NM(240), SITE(142459)), Value((0.4 + (num(a2_94147) * 14.0))), Value(17.0), made(SHAPE(2135), {get(G.lane2_4261, NM(1849), SITE(142460))})}; call(G.swell_4248, undefined, t227276, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t227277 = P15_94143; ({ const Value t227278[] = {d_94144, y02_94145, y12_94146, (truthy(({ const Value t227279[] = {P15_94143}; call(G.pale_4252, undefined, t227279, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1628), Value((num(a2_94147) * 2.4))}), listed({Value(1.0), TX(1628), a2_94147})}) : listed({listed({Value(0.0), TX(1628), a2_94147}), listed({Value(1.0), TX(1628), Value((num(a2_94147) * 0.5))})}))}; invoke(t227277, NM(251), SITE(142461), t227278, uint32_t(4)); }); });
return undefined;
}
// function 135027
Value w15915(const Call& c) { (void)c;     Value q2_94179 = c[0]; 
return element(q2_94179, 0.0);
}
// draw 135490
Value w15980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94529 = c[0]; Value L3_94530 = c[1]; Value X_94531 = c[2]; 
const Value t228131 = listOf(({ const Value t228130[] = {P15_94529, L3_94530, X_94531, made(SHAPE(2139), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_4251, undefined, t228130, uint32_t(4)); })); Value x_94532 = element(t228131, 0.0); Value y_94533 = element(t228131, 1.0);
(void)({ const Value t228132[] = {P15_94529, ({ const Value t228133[] = {Value((num(x_94532) * 0.7)), Value(0.0), Value((num(x_94532) * 0.48)), Value((num(y_94533) - 4.0)), Value(3.0)}; call(G.between4_4262, undefined, t228133, uint32_t(5)); }), Value(0.0), y_94533, Value(0.07)}; call(G.raise_4254, undefined, t228132, uint32_t(5)); });
(void)({ const Value t228134[] = {P15_94529, ({ const Value t228135[] = {Value((num(x_94532) * 0.7)), Value(0.0), Value((num(x_94532) * 0.48)), Value((num(y_94533) - 4.0)), Value(3.0)}; call(G.two7_4260, undefined, t228135, uint32_t(5)); }), Value(0.28)}; call(G.fold_4253, undefined, t228134, uint32_t(3)); });
return undefined;
}
// tri 135611
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94573 = c[0]; Value n3_94574 = c[1]; Value col_94575 = c[2]; Value uv_94576 = c[3]; 
Value N8_94577 = ({ const Value t228206[] = {({ const Value t228207[] = {element(n3_94574, 0.0), element(n3_94574, 1.0)}; call(G.add9_4270, undefined, t228207, uint32_t(2)); }), element(n3_94574, 2.0)}; call(G.add9_4270, undefined, t228206, uint32_t(2)); }); Value l_94578 = (less(({ const Value t228208[] = {({ const Value t228209[] = {({ const Value t228210[] = {element(p_94573, 1.0), element(p_94573, 0.0)}; call(G.sub_4271, undefined, t228210, uint32_t(2)); }), ({ const Value t228211[] = {element(p_94573, 2.0), element(p_94573, 0.0)}; call(G.sub_4271, undefined, t228211, uint32_t(2)); })}; call(G.cross4_4273, undefined, t228209, uint32_t(2)); }), N8_94577}; call(G.dot2_4272, undefined, t228208, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t228212(l_94578); t228212.next();) { Value i_94579 = t228212.now();
(void)({ const Value t228213 = get(self, NM(74), SITE(142632)); ({ const Value t228214[] = {listed({element(p_94573, i_94579), ({ const Value t228215[] = {element(n3_94574, i_94579)}; call(G.unit_4274, undefined, t228215, uint32_t(1)); }), (truthy(uv_94576) ? element(uv_94576, i_94579) : (equal(col_94575, TX(1499)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3319), SITE(142633)), col_94575))), Value((equal(col_94575, TX(1499)) ? 1.0 : 0.0))})}; invoke(t228213, NM(2), SITE(142634), t228214, uint32_t(1)); }); });
}
return undefined;
}
// hex8 135821
Value w16043(const Call& c) { (void)c;     Value s2_94785 = c[0]; 
Value q2_94786 = ({ const Value t228492 = regex(TX(13496), "i"); ({ const Value t228493[] = {({ const Value t228494 = s2_94785; truthy(t228494) ? t228494 : TX(2); })}; invoke(t228492, NM(244), SITE(142759), t228493, uint32_t(1)); }); });
return (truthy(q2_94786) ? ({ const Value t228495 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t228496[] = {Value(function(w16044, "", 1, {q2_94786}, 2))}; invoke(t228495, NM(16), SITE(142760), t228496, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 136454
Value w16117(const Call& c) { (void)c;   const Value size2_94981 = c.fn->held_()[0];  Value t_94983 = c[0]; 
return Value(equal(get(t_94983, NM(4), SITE(143500)), size2_94981));
}
// under 136729
Value w16149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95200 = c[0]; Value st4_95201 = c[1]; 
Value h4_95202 = ({ const Value t229579 = ({ const Value t229577 = get(t_95200, NM(76), SITE(143847)); ({ const Value t229578[] = {Value(function(w16150, "", 1, {}, 2))}; invoke(t229577, NM(370), SITE(143848), t229578, uint32_t(1)); }); }); truthy(t229579) ? t229579 : element(get(t_95200, NM(76), SITE(143849)), 0.0); }); Value key7_95203 = ({ Value t229580 = add(Value(Jround(num(get(t_95200, NM(77), SITE(143850))))), TX(529)); add(t229580, Value(Jround((Jmod(num(get(st4_95201, NM(147), SITE(143851))), 24.0) * 12.0)))); });
if (equal(key7_95203, get(self, NM(208), SITE(143852)))) {
return get(self, NM(1324), SITE(143853));
}
(void)({ const Value t229581 = key7_95203; set(self, NM(208), t229581, SITE(143854)); t229581; });
Value A3_95204 = get(self, NM(1411), SITE(143855));
Box* L3_95205 = box(null);
(void)({ Value t229584 = get(A3_95204, NM(3340), SITE(143856)); Value t229585 = made(SHAPE(1976), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t229586 = get(self, NM(4), SITE(143857)); f2036(t229584, t229585, t229586, made(SHAPE(2187), {get(st4_95201, NM(147), SITE(143858)), ({ const Value t229582 = get(st4_95201, NM(148), SITE(143859)); truthy(t229582) ? t229582 : Value(0.0); }), Value(0.0), Value((num(({ Value t229583 = get(h4_95202, NM(120), SITE(143860)); add(t229583, get(h4_95202, NM(121), SITE(143861))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w16151, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_95205), 0)}, 2))})); });
Value z_95206 = ({ const Value t229587 = L3_95205->v; ({ const Value t229588[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229587, NM(282), SITE(143862), t229588, uint32_t(1)); }); }); Value m3_95207 = ({ const Value t229589[] = {Value(16.0)}; construct(global(NM(528), SITE(143863)), t229589, uint32_t(1)); });
(void)({ const Value t229590 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t229591[] = {Value(function(w16152, "", 2, {Value(reinterpret_cast<uint64_t>(L3_95205), 0), z_95206, m3_95207}, 2))}; invoke(t229590, NM(21), SITE(143864), t229591, uint32_t(1)); }); });
{ double k_95214 = 0.0;
for (; (k_95214 < 3.0); (k_95214 = (k_95214 + 1.0))) {
(void)({ double t229594 = (12.0 + k_95214); ({ const double t229593 = (num(element(z_95206, k_95214)) / 255.0); put(m3_95207, Value(t229594), Value(t229593)); t229593; }); });
} }
(void)({ const double t229595 = 1.0; put(m3_95207, Value(15.0), Value(t229595)); t229595; });
return ({ const Value t229596 = m3_95207; set(self, NM(1324), t229596, SITE(143865)); t229596; });
}
// tunnel 136760
Value w16156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95221 = c[0]; 
Value w_95222 = get(self, NM(4), SITE(143890));
for (Walk t229625(listed({s2_95221, add(s2_95221, Value(700.0)), add(s2_95221, Value(1800.0)), add(s2_95221, Value(3200.0))})); t229625.next();) { Value q2_95223 = t229625.now();
{
Value t_95224 = get(({ const Value t229626 = w_95222; ({ const Value t229627[] = {q2_95223}; invoke(t229626, NM(112), SITE(143891), t229627, uint32_t(1)); }); }), NM(900), SITE(143892));
if (truthy(({ const Value t229631 = ({ const Value t229629 = t_95224; !truthy(t229629) ? t229629 : Value(({ Value t229628 = get(t_95224, NM(75), SITE(143893)); less(t229628, Value((num(s2_95221) - 60.0)), 1); })); }); !truthy(t229631) ? t229631 : Value(({ Value t229630 = get(t_95224, NM(77), SITE(143894)); less(t229630, add(s2_95221, Value(6400.0)), 0); })); }))) {
return t_95224;
}
}
}
return null;
}
// quad2 136838
Value f16167(Value a2_95278, Value b_95279, Value c2_95280, Value d_95281, double u0_95282, double v0_95283, double u1_95284, double v1_95285, double k_95286, Box* n3_95273, Value v_95272) { 
if (({ Value t229855 = add(n3_95273->v, Value(42.0)); less(t229855, lengthOf(v_95272, SITE(144081)), 1); })) {
return undefined;
}
for (Walk t229856(listed({listed({a2_95278, Value(u0_95282), Value(v0_95283)}), listed({b_95279, Value(u1_95284), Value(v0_95283)}), listed({c2_95280, Value(u1_95284), Value(v1_95285)}), listed({a2_95278, Value(u0_95282), Value(v0_95283)}), listed({c2_95280, Value(u1_95284), Value(v1_95285)}), listed({d_95281, Value(u0_95282), Value(v1_95285)})})); t229856.next();) { const Value t229857 = listOf(t229856.now()); Value p_95287 = element(t229857, 0.0); Value x_95288 = element(t229857, 1.0); Value y_95289 = element(t229857, 2.0);
{
(void)({ double t229860 = ({ const double t229858 = num(n3_95273->v); n3_95273->v = Value((t229858 + 1.0)); t229858; }); ({ const Value t229859 = element(p_95287, 0.0); put(v_95272, Value(t229860), t229859); t229859; }); });
(void)({ double t229863 = ({ const double t229861 = num(n3_95273->v); n3_95273->v = Value((t229861 + 1.0)); t229861; }); ({ const Value t229862 = element(p_95287, 1.0); put(v_95272, Value(t229863), t229862); t229862; }); });
(void)({ double t229866 = ({ const double t229864 = num(n3_95273->v); n3_95273->v = Value((t229864 + 1.0)); t229864; }); ({ const Value t229865 = element(p_95287, 2.0); put(v_95272, Value(t229866), t229865); t229865; }); });
(void)({ const Value t229868 = x_95288; put(v_95272, Value(({ const double t229867 = num(n3_95273->v); n3_95273->v = Value((t229867 + 1.0)); t229867; })), t229868); t229868; });
(void)({ const Value t229870 = y_95289; put(v_95272, Value(({ const double t229869 = num(n3_95273->v); n3_95273->v = Value((t229869 + 1.0)); t229869; })), t229870); t229870; });
(void)({ const double t229872 = 0.0; put(v_95272, Value(({ const double t229871 = num(n3_95273->v); n3_95273->v = Value((t229871 + 1.0)); t229871; })), Value(t229872)); t229872; });
(void)({ const double t229874 = k_95286; put(v_95272, Value(({ const double t229873 = num(n3_95273->v); n3_95273->v = Value((t229873 + 1.0)); t229873; })), Value(t229874)); t229874; });
}
}
return undefined;
}
// lift 137260
Value w16197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95558 = c[0]; Value o_95559 = c[1]; 
Value i_95560 = get(self, NM(53), SITE(144535)); Value e_95561 = ({ const Value t230455[] = {i_95560, add(get(i_95560, NM(77), SITE(144536)), x_95558)}; call(G.tar4_3645, undefined, t230455, uint32_t(2)); });
if (equal(get(i_95560, NM(56), SITE(144537)), TX(41))) {
return Value((less(o_95559, add(e_95561, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t230456[] = {Value((num(o_95559) - 11.8))}; call(G.abs11_4333, undefined, t230456, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t230457[] = {x_95558}; call(G.abs11_4333, undefined, t230457, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_95559, e_95561, 1) && less(o_95559, add(e_95561, Value(1.9)), 0)) && less(({ const Value t230458[] = {e_95561, ({ const Value t230459[] = {i_95560, add(add(get(i_95560, NM(77), SITE(144538)), x_95558), Value(3.0))}; call(G.tar4_3645, undefined, t230459, uint32_t(2)); }), ({ const Value t230460[] = {i_95560, Value((num(add(get(i_95560, NM(77), SITE(144539)), x_95558)) - 3.0))}; call(G.tar4_3645, undefined, t230460, uint32_t(2)); })}; call(G.min11_4335, undefined, t230458, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R4_95562 = ({ Value t230462; t230462 = ({ const Value t230463 = get(self, NM(853), SITE(144540)); if (t230463.none()) goto L230461; get(t230463, NM(435), SITE(144541)); }); L230461: t230462; });
return Value((less(o_95559, e_95561, 1) ? (((less(o_95559, Value((G.SHOP2_3643 + 0.1)), 0) && less(x_95558, Value(((-num((truthy(R4_95562) ? get(R4_95562, NM(121), SITE(144542)) : Value(7.0)))) - 3.1)), 1)) && less(x_95558, Value((3.1 - num((truthy(R4_95562) ? get(R4_95562, NM(120), SITE(144543)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// function 138182
Value w16244(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_95857 = c.fn->held_()[0]; const bool still12_95856 = truthy(c.fn->held_()[1]); const Value o_95851 = c.fn->held_()[2]; const Value t_95822 = c.fn->held_()[3]; const Value i_95850 = c.fn->held_()[4]; const Value l_95823 = c.fn->held_()[5]; const Value s2_95819 = c.fn->held_()[6]; const Value H6_95825 = c.fn->held_()[7]; const Value lie2_95858 = c.fn->held_()[8]; const Value w_95821 = c.fn->held_()[9];  Value p_95859 = c[0]; Value n3_95860 = c[1]; 
Value q2_95861 = ({ const Value t231458 = element(st4_95857, n3_95860); truthy(t231458) ? t231458 : element(st4_95857, 0.0); }); Value X_95862 = (still12_95856 ? get(o_95851, NM(77), SITE(145421)) : ({ Value t231459 = get(q2_95861, NM(108), SITE(145422)); add(t231459, (truthy(get(o_95851, NM(1419), SITE(145424))) ? Value(0.0) : get(p_95859, NM(580), SITE(145423)))); })); Value at15_95863 = ({ const Value t231460 = t_95822; ({ const Value t231461[] = {X_95862, Value(object())}; invoke(t231460, NM(53), SITE(145425), t231461, uint32_t(2)); }); }); Value y_95864 = (still12_95856 ? get(o_95851, NM(879), SITE(145426)) : ({ const Value t231462[] = {Value((num(X_95862) - num(get(i_95850, NM(77), SITE(145427))))), get(o_95851, NM(879), SITE(145428))}; call(G.lat_1167, undefined, t231462, uint32_t(2)); }));
(void)({ const Value t231463 = l_95823; ({ const Value t231464[] = {made(SHAPE(2205), {o_95851, p_95859, n3_95860, Value((num(X_95862) - num(s2_95819))), ({ Value t231465 = get(at15_95863, NM(7), SITE(145429)); add(t231465, Value((std::cos(num(get(at15_95863, NM(120), SITE(145430)))) * num(y_95864)))); }), (still12_95856 ? f16238(get(o_95851, NM(77), SITE(145431)), w_95821) : ({ Value t231467 = get(q2_95861, NM(197), SITE(145432)); add(t231467, Value(({ double t231466 = (num(X_95862) - num(get(q2_95861, NM(108), SITE(145433)))); (t231466 * std::tan(num(get(q2_95861, NM(120), SITE(145434))))); }))); })), ({ Value t231468 = get(at15_95863, NM(133), SITE(145435)); add(t231468, Value((std::sin(num(get(at15_95863, NM(120), SITE(145436)))) * num(y_95864)))); }), ({ Value t231470 = add(get(at15_95863, NM(120), SITE(145437)), lie2_95858); add(t231470, ({ const Value t231469 = get(o_95851, NM(632), SITE(145438)); truthy(t231469) ? t231469 : Value(0.0); })); }), (still12_95856 ? Value(0.0) : get(q2_95861, NM(120), SITE(145439))), Value(0.0)})}; invoke(t231463, NM(2), SITE(145440), t231464, uint32_t(1)); }); });
return undefined;
}
// function 138999
Value w16320(const Call& c) { (void)c;   const double q2_96285 = num(c.fn->held_()[0]);  Value k_96287 = c[0]; 
return Value((num(k_96287) * q2_96285));
}
// function 139759
Value w16389(const Call& c) { (void)c;     Value l2_96732 = c[0]; 
return Value(equal(get(l2_96732, NM(56), SITE(147555)), TX(202)));
}
// function 139820
Value w16397(const Call& c) { (void)c;   const Value po_96749 = c.fn->held_()[0]; const double k_96760 = num(c.fn->held_()[1]); const Value c2_96757 = c.fn->held_()[2];  const Value t233935 = listOf(c[0]); Value l_96780 = element(t233935, 1.0); Value w_96781 = element(t233935, 2.0); Value e_96782 = element(t233935, 3.0); Value i_96783 = c[1]; 
(void)({ const Value t233936 = po_96749; ({ const Value t233937[] = {listed({element(l_96780, 0.0), element(l_96780, 1.0), element(l_96780, 2.0), Value((num(w_96781) * k_96760))}), Value((4.0 + (num(i_96783) * 4.0)))}; invoke(t233936, NM(194), SITE(147599), t233937, uint32_t(2)); }); });
(void)({ double t233938 = (num(e_96782) * k_96760); f16396(t233938, element(l_96780, 4.0), c2_96757); });
return undefined;
}
// speaker4 141316
Value w16524(const Call& c) { (void)c;     Value D10_97301 = c[0]; Value b_97302 = c[1]; Value h4_97303 = c[2]; Value r_97304 = c[3]; Value t235970 = c[4]; if (t235970.undef()) t235970 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_97305 = t235970; 
(void)({ const Value t235971 = D10_97301; ({ const Value t235972[] = {({ const Value t235973 = D10_97301; ({ const Value t235974[] = {b_97302, h4_97303, r_97304}; invoke(t235973, NM(15), SITE(148624), t235974, uint32_t(3)); }); }), col_97305}; invoke(t235971, NM(196), SITE(148625), t235972, uint32_t(2)); }); });
(void)({ const Value t235975 = D10_97301; ({ const Value t235976[] = {({ const Value t235977 = D10_97301; ({ const Value t235978[] = {b_97302, h4_97303, r_97304}; invoke(t235977, NM(15), SITE(148626), t235978, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t235975, NM(47), SITE(148627), t235976, uint32_t(4)); }); });
(void)({ const Value t235979 = D10_97301; ({ const Value t235980[] = {({ const Value t235981 = D10_97301; ({ const Value t235982[] = {b_97302, h4_97303, Value((num(r_97304) * 0.72))}; invoke(t235981, NM(15), SITE(148628), t235982, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t235979, NM(47), SITE(148629), t235980, uint32_t(4)); }); });
return undefined;
}
// lights 141697
Value w16559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97407 = c[0]; Value L3_97408 = c[1]; Value a2_97409 = restArgs(c, 2); 
(void)({ const Value t236384 = a2_97409; set(self, NM(603), t236384, SITE(148852)); t236384; });
return undefined;
}
// clamp17 142171
Value w16607(const Call& c) { (void)c;     Value x_97671 = c[0]; Value t237133 = c[1]; if (t237133.undef()) t237133 = Value(0.0); Value a2_97672 = t237133; Value t237134 = c[2]; if (t237134.undef()) t237134 = Value(1.0); Value b_97673 = t237134; 
return (less(x_97671, a2_97672, 0) ? a2_97672 : (less(x_97671, b_97673, 1) ? b_97673 : x_97671));
}
// ownPane 142602
Value w16637(const Call& c) { Globals& G = *now_; (void)c;     Value i_97813 = c[0]; Value x_97814 = c[1]; 
return ({ const Value t237339 = G.PANE2_4537; const Value t237340 = i_97813; Value t237338 = element(t237339, t237340); if (t237338.none()) { t237338 = ({ const Value t237341 = Value(function(w16638, "", 0, {i_97813, x_97814}, 2)); call(t237341, undefined, nullptr, uint32_t(0)); }); put(t237339, t237340, t237338); } t237338; });
}
// function 142603
Value w16642(const Call& c) { (void)c;     Value a2_97822 = c[0]; Value b_97823 = c[1]; 
return Value(({ double t237367 = ({ double t237363 = ({ Value t237361 = element(b_97823, 2.0); (num(t237361) - num(element(b_97823, 0.0))); }); (t237363 * ({ Value t237362 = element(b_97823, 3.0); (num(t237362) - num(element(b_97823, 1.0))); })); }); (t237367 - ({ double t237366 = ({ Value t237364 = element(a2_97822, 2.0); (num(t237364) - num(element(a2_97822, 0.0))); }); (t237366 * ({ Value t237365 = element(a2_97822, 3.0); (num(t237365) - num(element(a2_97822, 1.0))); })); })); }));
}
// sit 142865
Value w16675(const Call& c) { Globals& G = *now_; (void)c;     Value o_97923 = c[0]; Value u_97924 = c[1]; 
(void)({ const Value t237606[] = {o_97923, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t237607 = (9.0 * std::sin((num(u_97924) * 3.4))); (t237607 * ((less(u_97924, Value(0.5), 1) && less(u_97924, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13842), TX(13842)}; call(G.pose2_4567, undefined, t237606, uint32_t(6)); });
(void)({ const double t237608 = 0.62; put(o_97923, Value(3.0), Value(t237608)); t237608; });
(void)({ const double t237609 = G.AN_4547; put(o_97923, Value(4.0), Value(t237609)); t237609; });
(void)({ const double t237610 = (34.0 * G.D6_4525); put(o_97923, Value(5.0), Value(t237610)); t237610; });
(void)({ const double t237611 = 0.44; put(o_97923, Value(6.0), Value(t237611)); t237611; });
(void)({ const double t237612 = G.AN_4547; put(o_97923, Value(7.0), Value(t237612)); t237612; });
(void)({ const double t237613 = (6.0 * G.D6_4525); put(o_97923, Value(8.0), Value(t237613)); t237613; });
return undefined;
}
// turn4 143348
Value w16690(const Call& c) { (void)c;     Value to_97996 = c[0]; Value t237828 = c[1]; if (t237828.undef()) t237828 = Value(0.45); Value d_97997 = t237828; 
return made(SHAPE(2245), {TX(1905), to_97996, d_97997});
}
// see3 143764
Value f16730(double d_98209) { Globals& G = *now_; 
return ({ const Value t238675[] = {Value(d_98209), Value(0.4)}; call(G.turn4_4585, undefined, t238675, uint32_t(2)); });
}
// lid 144815
Value w16784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98723 = c[0]; Value ox_98724 = c[1]; Value y_98725 = c[2]; Value k_98726 = c[3]; 
Value q2_98727 = get(self, NM(877), SITE(152117)); bool back5_98728 = ({ Value t240281 = get(get(self, NM(154), SITE(152118)), NM(1980), SITE(152119)); less(t240281, Value((num(get(self, NM(1147), SITE(152120))) * 0.45)), 0); }); Value L3_98729 = (back5_98728 ? get(q2_98727, NM(804), SITE(152121)) : get(q2_98727, NM(1304), SITE(152122)));
if ((!truthy(L3_98729) || less(lengthOf(L3_98729, SITE(152123)), Value(3.0), 0))) {
return undefined;
}
Value nose2_98730 = (back5_98728 ? get(q2_98727, NM(563), SITE(152124)) : get(q2_98727, NM(561), SITE(152125))); Value P15_98731 = (truthy(nose2_98730) ? ({ const Value t240283 = ({ Arr* t240282 = array(1); spread(t240282, L3_98729); Value{t240282}; }); invoke(t240283, NM(216), SITE(152126), nullptr, uint32_t(0)); }) : L3_98729); double dir_98732 = Jsign(({ Value t240286 = element(({ const Value t240284 = P15_98731; ({ const Value t240285[] = {Value((-1.0))}; invoke(t240284, NM(53), SITE(152127), t240285, uint32_t(1)); }); }), 0.0); (num(t240286) - num(element(element(P15_98731, 0.0), 0.0))); })); double a2_98733 = (({ double t240288 = ({ double t240287 = (-num(get(self, NM(1304), SITE(152128)))); (t240287 * (truthy(nose2_98730) ? 42.0 : 47.0)); }); (t240288 * G.D6_4525); }) * dir_98732); double C1_98734 = std::cos(a2_98733); double S110_98735 = std::sin(a2_98733); Value hx7_98736 = add(ox_98724, Value((num(element(element(P15_98731, 0.0), 0.0)) * num(k_98726)))); double hy2_98737 = (num(y_98725) - (num(element(element(P15_98731, 0.0), 1.0)) * num(k_98726))); Value n3_98739 = lengthOf(P15_98731, SITE(152129));
(void)({ const Value t240289 = x_98723; invoke(t240289, NM(31), SITE(152130), nullptr, uint32_t(0)); });
(void)({ const Value t240291 = ({ const Value t240290 = TX(86); set(x_98723, NM(172), t240290, SITE(152131)); t240290; }); set(x_98723, NM(171), t240291, SITE(152132)); t240291; });
{
Value f3_98746 = element(P15_98731, Jround(((num(n3_98739) - 1.0) * 0.72))); Value b_98747 = listed({add(ox_98724, Value((num(({ const Value t240292[] = {element(element(P15_98731, 0.0), 0.0), element(({ const Value t240293 = P15_98731; ({ const Value t240294[] = {Value((-1.0))}; invoke(t240293, NM(53), SITE(152133), t240294, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4530, undefined, t240292, uint32_t(3)); })) * num(k_98726)))), Value((num(y_98725) - ((num(element(f3_98746, 1.0)) - 0.06) * num(k_98726))))}); Value t_98748 = f16785(f3_98746, 0.05, P15_98731, k_98726, hx7_98736, C1_98734, S110_98735, hy2_98737);
(void)({ const Value t240295 = TX(4054); set(x_98723, NM(173), t240295, SITE(152134)); t240295; });
(void)({ const double t240296 = Jmax(1.0, (0.022 * num(k_98726))); set(x_98723, NM(177), Value(t240296), SITE(152135)); t240296; });
(void)({ const Value t240297 = x_98723; invoke(t240297, NM(174), SITE(152136), nullptr, uint32_t(0)); });
(void)({ const Value t240298 = x_98723; ({ Arr* t240299 = array(1); spread(t240299, b_98747); const Value t240299r = invoke(t240298, NM(181), SITE(152137), t240299->a, uint32_t(t240299->n)); keep(t240299); t240299r; }); });
(void)({ const Value t240300 = x_98723; ({ Arr* t240301 = array(1); spread(t240301, t_98748); const Value t240301r = invoke(t240300, NM(180), SITE(152138), t240301->a, uint32_t(t240301->n)); keep(t240301); t240301r; }); });
(void)({ const Value t240302 = x_98723; invoke(t240302, NM(178), SITE(152139), nullptr, uint32_t(0)); });
}
(void)({ const Value t240303 = x_98723; invoke(t240303, NM(174), SITE(152140), nullptr, uint32_t(0)); });
(void)({ const Value t240304 = P15_98731; ({ const Value t240305[] = {Value(function(w16787, "", 2, {x_98723, P15_98731, k_98726, hx7_98736, Value(C1_98734), Value(S110_98735), Value(hy2_98737)}, 2))}; invoke(t240304, NM(21), SITE(152141), t240305, uint32_t(1)); }); });
{ Value i_98751 = n3_98739;
for (; truthy(({ const double t240307 = num(i_98751); i_98751 = Value((t240307 - 1.0)); t240307; })); ) {
(void)({ const Value t240308 = x_98723; ({ Arr* t240309 = array(1); spread(t240309, ({ Value t240310 = element(P15_98731, i_98751); f16785(t240310, f16786(i_98751, n3_98739), P15_98731, k_98726, hx7_98736, C1_98734, S110_98735, hy2_98737); })); const Value t240309r = invoke(t240308, NM(180), SITE(152142), t240309->a, uint32_t(t240309->n)); keep(t240309); t240309r; }); });
} }
(void)({ const Value t240311 = x_98723; invoke(t240311, NM(179), SITE(152143), nullptr, uint32_t(0)); });
(void)({ const Value t240313 = ({ const Value t240312 = get(self, NM(1049), SITE(152144)); truthy(t240312) ? t240312 : G.FILL2_4527; }); set(x_98723, NM(25), t240313, SITE(152145)); t240313; });
(void)({ const Value t240314 = x_98723; invoke(t240314, NM(176), SITE(152146), nullptr, uint32_t(0)); });
(void)({ const Value t240315 = TX(13874); set(x_98723, NM(25), t240315, SITE(152147)); t240315; });
(void)({ const Value t240316 = x_98723; invoke(t240316, NM(176), SITE(152148), nullptr, uint32_t(0)); });
(void)({ const Value t240318 = ({ const Value t240317 = self; invoke(t240317, NM(504), SITE(152149), nullptr, uint32_t(0)); }); set(x_98723, NM(173), t240318, SITE(152150)); t240318; });
(void)({ const double t240319 = 1.1; set(x_98723, NM(177), Value(t240319), SITE(152151)); t240319; });
(void)({ const Value t240320 = x_98723; invoke(t240320, NM(178), SITE(152152), nullptr, uint32_t(0)); });
(void)({ const Value t240321 = TX(1700); set(x_98723, NM(173), t240321, SITE(152153)); t240321; });
(void)({ const double t240322 = 0.8; set(x_98723, NM(177), Value(t240322), SITE(152154)); t240322; });
(void)({ const Value t240323 = x_98723; invoke(t240323, NM(174), SITE(152155), nullptr, uint32_t(0)); });
(void)({ const Value t240326 = ({ const Value t240324 = P15_98731; ({ const Value t240325[] = {Value(1.0), Value((-1.0))}; invoke(t240324, NM(226), SITE(152156), t240325, uint32_t(2)); }); }); ({ const Value t240327[] = {Value(function(w16788, "", 1, {x_98723, P15_98731, k_98726, hx7_98736, Value(C1_98734), Value(S110_98735), Value(hy2_98737)}, 2))}; invoke(t240326, NM(21), SITE(152157), t240327, uint32_t(1)); }); });
(void)({ const Value t240328 = x_98723; invoke(t240328, NM(178), SITE(152158), nullptr, uint32_t(0)); });
(void)({ const Value t240329 = TX(275); set(x_98723, NM(173), t240329, SITE(152159)); t240329; });
(void)({ const double t240330 = Jmax(1.5, (0.035 * num(k_98726))); set(x_98723, NM(177), Value(t240330), SITE(152160)); t240330; });
(void)({ const Value t240331 = x_98723; invoke(t240331, NM(174), SITE(152161), nullptr, uint32_t(0)); });
(void)({ const Value t240332 = P15_98731; ({ const Value t240333[] = {Value(function(w16789, "", 2, {n3_98739, x_98723, ox_98724, k_98726, y_98725}, 2))}; invoke(t240332, NM(21), SITE(152162), t240333, uint32_t(1)); }); });
(void)({ const Value t240334 = x_98723; invoke(t240334, NM(178), SITE(152163), nullptr, uint32_t(0)); });
(void)({ const Value t240335 = x_98723; invoke(t240335, NM(38), SITE(152164), nullptr, uint32_t(0)); });
return undefined;
}
// arms 144862
Value w16791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_98762 = get(self, NM(135), SITE(152175)); Value k_98763 = get(self, NM(56), SITE(152176));
return ((equal(k_98763, TX(1279)) || equal(k_98763, TX(3931))) ? TX(1405) : (truthy(({ const Value t240356 = ({ const Value t240355 = ({ const Value t240353 = G.NOARM_4536; ({ const Value t240354[] = {i_98762}; invoke(t240353, NM(57), SITE(152178), t240354, uint32_t(1)); }); }); truthy(t240355) ? t240355 : Value(equal(k_98763, TX(134))); }); truthy(t240356) ? t240356 : Value(equal(get(get(self, NM(154), SITE(152179)), NM(951), SITE(152180)), TX(2537))); })) ? TX(2) : (truthy(({ Value t240351; t240351 = ({ const Value t240352 = element(G.ART_1499, i_98762); if (t240352.none()) goto L240350; get(t240352, NM(388), SITE(152177)); }); L240350: t240351; })) ? TX(1386) : TX(721))));
}
// marks 145631
Value w16844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99157 = c[0]; Value q2_99158 = c[1]; Value L3_99159 = c[2]; Value from3_99160 = c[3]; 
Value f3_99161 = get(self, NM(527), SITE(153173)); Value l_99162 = ({ const Value t241484 = self; Value t241483 = get(t241484, NM(1313), SITE(153174)); if (!truthy(t241483)) { t241483 = ({ const Value t241485[] = {Value((700.0 * 54.0))}; construct(global(NM(528), SITE(153176)), t241485, uint32_t(1)); }); set(t241484, NM(1313), t241483, SITE(153175)); } t241483; }); Value e_99163 = get(A3_99157, NM(832), SITE(153177)); Value g_99164 = get(get(A3_99157, NM(327), SITE(153178)), NM(251), SITE(153179)); Value pale2_99165 = ({ const Value t241488 = ({ const Value t241486 = L3_99159; ({ const Value t241487[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t241486, NM(282), SITE(153180), t241487, uint32_t(1)); }); }); ({ const Value t241489[] = {Value(function(w16845, "", 1, {}, 2))}; invoke(t241488, NM(16), SITE(153181), t241489, uint32_t(1)); }); });
Box* j_99166 = box(Value(0.0));
Value strip5_99167 = Value(function(w16846, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_99166), 0), l_99162, A3_99157, q2_99158, e_99163, self}, 2));
double t_99168 = (num(get(get(self, NM(154), SITE(153182)), NM(4), SITE(153183))) * 0.42); Value RUB2_99169 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t241491; t241491 = ({ const Value t241492 = f3_99161; if (t241492.none()) goto L241490; get(t241492, NM(1324), SITE(153184)); }); L241490: t241491; }))) {
{ double i_99184 = 0.0;
for (; ({ double t241494 = i_99184; less(Value(t241494), lengthOf(get(f3_99161, NM(1324), SITE(153185)), SITE(153186)), 0); }); (void)(i_99184 = (i_99184 + 4.0))) {
{
Value k_99185 = ({ Value t241495 = get(f3_99161, NM(1324), SITE(153187)); element(t241495, (i_99184 + 3.0)); });
if ((!truthy(k_99185) || less(({ Value t241496 = get(f3_99161, NM(1324), SITE(153188)); element(t241496, (i_99184 + 1.0)); }), from3_99160, 0))) {
continue;
}
const Value t241500 = listOf(listed({({ Value t241497 = get(f3_99161, NM(1324), SITE(153189)); element(t241497, i_99184); }), ({ Value t241498 = get(f3_99161, NM(1324), SITE(153190)); element(t241498, (i_99184 + 1.0)); }), ({ Value t241499 = get(f3_99161, NM(1324), SITE(153191)); element(t241499, (i_99184 + 2.0)); })})); Value x02_99186 = element(t241500, 0.0); Value x12_99187 = element(t241500, 1.0); Value dark5_99188 = element(t241500, 2.0);
if (equal(k_99185, Value(1.0))) {
{
(void)({ const Value t241501[] = {x02_99186, Value((-t_99168)), x12_99187, Value((-t_99168)), Value(0.13), RUB2_99169, Value((0.75 * num(dark5_99188)))}; call(strip5_99167, undefined, t241501, uint32_t(7)); });
(void)({ const Value t241502[] = {x02_99186, Value(t_99168), x12_99187, Value(t_99168), Value(0.13), RUB2_99169, Value((0.75 * num(dark5_99188)))}; call(strip5_99167, undefined, t241502, uint32_t(7)); });
}
} else {
if (equal(k_99185, Value(2.0))) {
(void)({ const Value t241503[] = {x02_99186, Value(0.12), x12_99187, Value(0.12), Value((0.2 + (0.1 * num(dark5_99188)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_99188)))}; call(strip5_99167, undefined, t241503, uint32_t(7)); });
} else {
(void)({ const Value t241504[] = {x02_99186, Value((equal(get(self, NM(56), SITE(153192)), TX(6832)) ? t_99168 : (-0.1))), x12_99187, Value((equal(get(self, NM(56), SITE(153193)), TX(6832)) ? t_99168 : (-0.1))), Value(0.05), pale2_99165, Value((0.55 * num(dark5_99188)))}; call(strip5_99167, undefined, t241504, uint32_t(7)); });
}
}
}
} }
}
for (Walk t241505(get(self, NM(3565), SITE(153194))); t241505.next();) { const Value t241506 = listOf(t241505.now()); Value x02_99189 = element(t241506, 0.0); Value z0_99190 = element(t241506, 1.0); Value x12_99191 = element(t241506, 2.0); Value z1_99192 = element(t241506, 3.0); Value dark5_99193 = element(t241506, 4.0); Value k_99194 = element(t241506, 5.0);
(void)({ const Value t241507[] = {x02_99189, z0_99190, x12_99191, z1_99192, Value((truthy(k_99194) ? 0.05 : 0.11)), (truthy(k_99194) ? pale2_99165 : RUB2_99169), Value((0.85 * num(dark5_99193)))}; call(strip5_99167, undefined, t241507, uint32_t(7)); });
}
if (!truthy(j_99166->v)) {
return undefined;
}
(void)({ const Value t241508 = g_99164; ({ const Value t241509[] = {get(g_99164, NM(1726), SITE(153195))}; invoke(t241508, NM(1727), SITE(153196), t241509, uint32_t(1)); }); });
(void)({ const Value t241510 = g_99164; ({ const Value t241511[] = {Value(false)}; invoke(t241510, NM(1728), SITE(153197), t241511, uint32_t(1)); }); });
(void)({ const Value t241512 = get(A3_99157, NM(327), SITE(153198)); ({ const Value t241513[] = {TX(2423)}; invoke(t241512, NM(625), SITE(153199), t241513, uint32_t(1)); }); });
(void)({ const Value t241514 = g_99164; ({ const Value t241515[] = {element(get(get(get(get(get(A3_99157, NM(327), SITE(153200)), NM(236), SITE(153201)), NM(882), SITE(153202)), NM(878), SITE(153203)), NM(53), SITE(153204)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t241514, NM(1729), SITE(153205), t241515, uint32_t(4)); }); });
(void)({ const Value t241516 = get(A3_99157, NM(327), SITE(153206)); ({ const Value t241517[] = {TX(2423), l_99162, j_99166->v}; invoke(t241516, NM(818), SITE(153207), t241517, uint32_t(3)); }); });
(void)({ const Value t241518 = g_99164; ({ const Value t241519[] = {Value(true)}; invoke(t241518, NM(1728), SITE(153208), t241519, uint32_t(1)); }); });
return undefined;
}
// rider 145824
Value w16859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99370 = c[0]; Value q2_99371 = c[1]; Value lit7_99372 = c[2]; 
Value a2_99373 = ({ Value t241869; t241869 = ({ const Value t241870 = get(self, NM(527), SITE(153471)); if (t241870.none()) goto L241868; get(t241870, NM(1682), SITE(153472)); }); L241868: t241869; });
if (((!truthy(a2_99373) || !equal(get(get(self, NM(154), SITE(153473)), NM(56), SITE(153474)), TX(1279))) || !truthy(get(get(self, NM(527), SITE(153475)), NM(2045), SITE(153476))))) {
return undefined;
}
double m3_99374 = 88.0; double W9_99375 = 192.0; double H6_99376 = 224.0; Value h4_99377 = get(({ const Value t241871 = get(A3_99370, NM(1459), SITE(153477)); ({ const Value t241872[] = {({ Value t241873 = get(q2_99371, NM(53), SITE(153478)); add(t241873, get(a2_99373, NM(7), SITE(153479))); }), Value(object())}; invoke(t241871, NM(53), SITE(153480), t241872, uint32_t(2)); }); }), NM(120), SITE(153481)); double turn5_99378 = ({ Value t241874 = add(Value(((-M_PI) / 2.0)), h4_99377); (num(t241874) - num(get(A3_99370, NM(632), SITE(153482)))); });
(void)({ const Value t241875 = self; ({ const Value t241876[] = {A3_99370, TX(715), Value(W9_99375), Value(H6_99376), Value(m3_99374), Value(function(w16860, "", 1, {a2_99373, Value(turn5_99378), Value(W9_99375), Value(H6_99376), Value(m3_99374)}, 2)), ({ const Value t241877 = self; ({ const Value t241878[] = {A3_99370, q2_99371, Value(({ Value t241880 = get(a2_99373, NM(7), SITE(153483)); Jmin(num(t241880), num(({ const Value t241879 = self; invoke(t241879, NM(971), SITE(153484), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(236), SITE(153485)), NM(109), SITE(153486))) * 0.5)), Value(((-10.0) / m3_99374))}; invoke(t241877, NM(53), SITE(153487), t241878, uint32_t(5)); }); }), ({ const Value t241881 = lit7_99372; ({ const Value t241882[] = {Value(function(w16861, "", 1, {}, 2))}; invoke(t241881, NM(16), SITE(153488), t241882, uint32_t(1)); }); })}; invoke(t241875, NM(1720), SITE(153489), t241876, uint32_t(8)); }); });
return undefined;
}
// function 148656
Value w17161(const Call& c) { (void)c;   const Value g_100361 = c.fn->held_()[0]; const Value s2_100360 = c.fn->held_()[1];   
{ try {
(void)({ const Value t245505 = g_100361; invoke(t245505, NM(3638), SITE(157129), nullptr, uint32_t(0)); });
(void)({ const Value t245506 = s2_100360; invoke(t245506, NM(3638), SITE(157130), nullptr, uint32_t(0)); });
}
 catch (Thrown& t245504) { (void)t245504; 
} }
return undefined;
}
// function 148757
Value w17175(const Call& c) { (void)c;     Value e_100405 = c[0]; 
return Value(({ double t245665 = (({ double t245664 = ({ Value t245661 = ({ const Value t245657 = e_100405; ({ const Value t245658[] = {TX(1902), TX(1849), TX(61)}; invoke(t245657, NM(53), SITE(157264), t245658, uint32_t(3)); }); }); (num(t245661) * num(({ const Value t245659 = e_100405; ({ const Value t245660[] = {Value((-4.0)), Value(2.0)}; invoke(t245659, NM(394), SITE(157265), t245660, uint32_t(2)); }); }))); }); (t245664 * num(add(({ const Value t245662 = e_100405; ({ const Value t245663[] = {Value(60.0), Value(200.0)}; invoke(t245662, NM(411), SITE(157266), t245663, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t245665 * double(less(get(e_100405, NM(197), SITE(157267)), Value(2000.0), 0))); }));
}
// function 148782
Value w17200(const Call& c) { Globals& G = *now_; (void)c;     Value e_100430 = c[0]; 
return Value((({ double t245890 = ({ Value t245887 = ({ const Value t245885[] = {e_100430, TX(6643), TX(6452), TX(6646)}; call(G.at13_4714, undefined, t245885, uint32_t(4)); }); (num(t245887) * num(({ Value t245886 = get(e_100430, NM(341), SITE(157376)); add(t245886, Value((0.8 * num(get(e_100430, NM(3740), SITE(157377)))))); }))); }); (t245890 * num(add(Value(0.25), ({ const Value t245888 = e_100430; ({ const Value t245889[] = {Value(35.0), Value(130.0)}; invoke(t245888, NM(411), SITE(157378), t245889, uint32_t(2)); }); })))); }) * 0.7));
}
// function 148922
Value w17330(const Call& c) { Globals& G = *now_; (void)c;     Value e_100560 = c[0]; 
return Value((({ Value t246855 = ({ const Value t246850 = ({ const Value t246843 = e_100560; ({ const Value t246844[] = {TX(14170), Value(800.0)}; invoke(t246843, NM(2254), SITE(157817), t246844, uint32_t(2)); }); }); truthy(t246850) ? t246850 : Value((0.5 * num(({ const Value t246849 = ({ const Value t246845 = e_100560; ({ const Value t246846[] = {TX(7670), Value(800.0)}; invoke(t246845, NM(2254), SITE(157818), t246846, uint32_t(2)); }); }); truthy(t246849) ? t246849 : ({ const Value t246847 = e_100560; ({ const Value t246848[] = {TX(1070), Value(800.0)}; invoke(t246847, NM(2254), SITE(157819), t246848, uint32_t(2)); }); }); })))); }); (num(t246855) * num(({ Value t246854 = get(e_100560, NM(278), SITE(157820)); add(t246854, (equal(get(e_100560, NM(78), SITE(157823)), TX(136)) ? ({ Value t246853 = get(e_100560, NM(3740), SITE(157821)); add(t246853, Value(({ double t246852 = (0.7 * num(get(e_100560, NM(341), SITE(157822)))); (t246852 * num(({ const Value t246851[] = {e_100560, Value(18.0), Value(21.5)}; call(G.hours_4715, undefined, t246851, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 149058
Value w17406(const Call& c) { (void)c;     Value e_100644 = c[0]; 
return Value((({ double t247198 = ({ Value t247195 = ({ const Value t247191 = e_100644; ({ const Value t247192[] = {TX(56), TX(14121)}; invoke(t247191, NM(53), SITE(157986), t247192, uint32_t(2)); }); }); (num(t247195) * num(({ const Value t247193 = e_100644; ({ const Value t247194[] = {Value(0.0), Value(5.0)}; invoke(t247193, NM(394), SITE(157987), t247194, uint32_t(2)); }); }))); }); (t247198 * num(({ const Value t247196 = e_100644; ({ const Value t247197[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t247196, NM(411), SITE(157988), t247197, uint32_t(3)); }); }))); }) * 1.2));
}
// function 149178
Value w17526(const Call& c) { (void)c;     Value e_100764 = c[0]; 
return Value(({ double t248043 = ({ Value t248040 = ({ const Value t248036 = e_100764; ({ const Value t248037[] = {Value(2.0), Value(10.0)}; invoke(t248036, NM(394), SITE(158451), t248037, uint32_t(2)); }); }); (num(t248040) * num(({ const Value t248038 = e_100764; ({ const Value t248039[] = {TX(8310)}; invoke(t248038, NM(53), SITE(158452), t248039, uint32_t(1)); }); }))); }); (t248043 * num(({ const Value t248041 = e_100764; ({ const Value t248042[] = {Value(38.0)}; invoke(t248041, NM(70), SITE(158453), t248042, uint32_t(1)); }); }))); }));
}
// event 151702
Value w17878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_101976 = c[0]; Value a2_101977 = c[1]; Value b_101978 = c[2]; 
(void)({ const Value t252213 = get(self, NM(2052), SITE(162235)); ({ const Value t252214[] = {e_101976, a2_101977, b_101978}; invoke(t252213, NM(2098), SITE(162236), t252214, uint32_t(3)); }); });
return undefined;
}
// step 151711
Value w17881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101984 = c[0]; Value dt_101985 = c[1]; 
Value v_101986 = (equal(get(get(self, NM(2052), SITE(162247)), NM(56), SITE(162248)), TX(134)) ? Value(0.0) : ({ const Value t252218 = get(t_101984, NM(1428), SITE(162246)); !t252218.none() ? t252218 : Value(0.0); })); double spin_101987 = (equal(get(get(self, NM(2052), SITE(162250)), NM(56), SITE(162251)), TX(134)) ? 0.0 : Jmax(0.0, ((num(({ const Value t252219 = get(t_101984, NM(2607), SITE(162249)); truthy(t252219) ? t252219 : Value(0.0); })) / 3.6) - std::fabs(num(v_101986)))));
(void)({ const Value t252220 = self; const Value t252222 = get(t252220, NM(148), SITE(162252)); const Value t252223 = add(t252222, dt_101985); set(t252220, NM(148), t252223, SITE(162253)); t252223; });
(void)({ const Value t252224 = self; const Value t252226 = get(t252224, NM(105), SITE(162254)); const Value t252227 = add(t252226, Value((num(v_101986) * num(dt_101985)))); set(t252224, NM(105), t252227, SITE(162255)); t252227; });
(void)({ const double t252228 = std::fabs(num(v_101986)); set(self, NM(927), Value(t252228), SITE(162256)); t252228; });
(void)({ const Value t252229 = self; const Value t252231 = get(t252229, NM(510), SITE(162257)); const Value t252232 = add(t252231, Value(({ double t252235 = ({ Value t252234 = ({ const Value t252233[] = {Value((num(get(self, NM(927), SITE(162258))) / 30.0))}; call(G.clamp23_4789, undefined, t252233, uint32_t(1)); }); (num(t252234) - num(get(self, NM(510), SITE(162259)))); }); (t252235 * Jmin(1.0, (num(dt_101985) * 0.9))); }))); set(t252229, NM(510), t252232, SITE(162260)); t252232; });
(void)({ const Value t252236 = self; const Value t252238 = get(t252236, NM(1710), SITE(162261)); const Value t252239 = add(t252238, Value((({ double t252240 = (2.0 + (34.0 * num(get(self, NM(510), SITE(162262))))); (t252240 * (less(get(self, NM(510), SITE(162263)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_101985)))); set(t252236, NM(1710), t252239, SITE(162264)); t252239; });
{
Value b_101994 = ({ const Value t252241[] = {Value((num(get(self, NM(510), SITE(162265))) * 1.5))}; call(G.clamp23_4789, undefined, t252241, uint32_t(1)); });
(void)({ const Value t252244 = ({ Value t252243 = ({ const Value t252242 = get(self, NM(955), SITE(162266)); truthy(t252242) ? t252242 : Value(0.0); }); add(t252243, Value(((9.0 * num(b_101994)) * num(dt_101985)))); }); set(self, NM(955), t252244, SITE(162267)); t252244; });
(void)({ const Value t252247 = ({ Value t252246 = ({ const Value t252245 = get(self, NM(3838), SITE(162268)); truthy(t252245) ? t252245 : Value(0.0); }); add(t252246, Value(((7.0 + (15.0 * num(b_101994))) * num(dt_101985)))); }); set(self, NM(3838), t252247, SITE(162269)); t252247; });
}
Value push_101988 = ({ const Value t252248[] = {Value((Jmax(0.0, num(({ const Value t252249 = get(t_101984, NM(2), SITE(162270)); truthy(t252249) ? t252249 : Value(0.0); }))) / 0.5))}; call(G.clamp23_4789, undefined, t252248, uint32_t(1)); });
(void)({ const Value t252250 = self; const Value t252252 = get(t252250, NM(597), SITE(162271)); const Value t252253 = add(t252252, Value(({ double t252254 = (num(push_101988) - num(get(self, NM(597), SITE(162272)))); (t252254 * Jmin(1.0, (num(dt_101985) * 6.0))); }))); set(t252250, NM(597), t252253, SITE(162273)); t252253; });
(void)({ const Value t252255 = self; const Value t252257 = get(t252255, NM(329), SITE(162274)); const Value t252258 = add(t252257, Value(({ double t252263 = ({ Value t252262 = ({ const Value t252259[] = {Value((({ Value t252261 = ({ const Value t252260 = get(t_101984, NM(1903), SITE(162275)); truthy(t252260) ? t252260 : Value(0.0); }); (num(t252261) * (less(get(self, NM(927), SITE(162276)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp23_4789, undefined, t252259, uint32_t(1)); }); (num(t252262) - num(get(self, NM(329), SITE(162277)))); }); (t252263 * Jmin(1.0, (num(dt_101985) / (less(get(t_101984, NM(1903), SITE(162278)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t252255, NM(329), t252258, SITE(162279)); t252258; });
Value want_101989 = (equal(get(get(self, NM(2052), SITE(162281)), NM(56), SITE(162282)), TX(134)) ? Value(0.0) : ({ const Value t252264[] = {Value((num(({ const Value t252265 = get(t_101984, NM(2), SITE(162280)); truthy(t252265) ? t252265 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp23_4789, undefined, t252264, uint32_t(3)); })); double n3_101990 = Jmax(1.0, std::ceil((num(dt_101985) / 0.004))); double e_101991 = (num(dt_101985) / n3_101990);
{ double i_101995 = 0.0;
for (; (i_101995 < n3_101990); (i_101995 = (i_101995 + 1.0))) {
{
(void)({ const Value t252267 = self; const Value t252269 = get(t252267, NM(545), SITE(162283)); const Value t252270 = add(t252269, Value((({ double t252271 = ((num(want_101989) - num(get(self, NM(53), SITE(162284)))) * 380.0); (t252271 - (num(get(self, NM(545), SITE(162285))) * 11.0)); }) * e_101991))); set(t252267, NM(545), t252270, SITE(162286)); t252270; });
(void)({ const Value t252272 = self; const Value t252274 = get(t252272, NM(53), SITE(162287)); const Value t252275 = add(t252274, Value((num(get(self, NM(545), SITE(162288))) * e_101991))); set(t252272, NM(53), t252275, SITE(162289)); t252275; });
}
} }
(void)({ const Value t252276 = v_101986; set(get(self, NM(2052), SITE(162290)), NM(3520), t252276, SITE(162291)); t252276; });
(void)({ Value t252278 = get(self, NM(2052), SITE(162293)); ({ const bool t252277 = less(get(self, NM(927), SITE(162292)), Value(0.5), 1); set(t252278, NM(1470), Value(t252277), SITE(162294)); t252277; }); });
(void)({ Value t252280 = get(self, NM(2052), SITE(162296)); ({ const double t252279 = (num(get(self, NM(510), SITE(162295))) * 6.5); set(t252280, NM(3543), Value(t252279), SITE(162297)); t252279; }); });
(void)({ const Value t252281 = get(self, NM(2052), SITE(162298)); ({ const Value t252282[] = {({ Obj* t252283 = object(7); copyInto(t252283, t_101984); t252283->put(NM(1891), Value(0.0)); t252283->put(NM(1428), Value(0.0)); t252283->put(NM(2607), Value((spin_101987 * 3.6))); t252283->put(NM(251), ({ const Value t252284[] = {Value((num(({ const Value t252285 = get(t_101984, NM(2), SITE(162299)); truthy(t252285) ? t252285 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp23_4789, undefined, t252284, uint32_t(3)); })); t252283->put(NM(1005), Value(0.0)); t252283->put(NM(1807), Value(0.0)); Value{t252283}; }), dt_101985, ({ Value t252287 = get(({ Value t252286 = G.ART_1499; element(t252286, get(self, NM(135), SITE(162300))); }), NM(561), SITE(162301)); add(t252287, get(self, NM(53), SITE(162302))); })}; invoke(t252281, NM(413), SITE(162303), t252282, uint32_t(3)); }); });
bool full_101992 = (((less(({ const Value t252289 = ({ const Value t252288 = get(t_101984, NM(574), SITE(162304)); !t252288.none() ? t252288 : get(t_101984, NM(2699), SITE(162305)); }); !t252289.none() ? t252289 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(2052), SITE(162306)), NM(56), SITE(162307)), TX(134)) || (less(get(t_101984, NM(35), SITE(162308)), Value(0.0), 1) && (spin_101987 < 4.0)))) && !less(get(t_101984, NM(2443), SITE(162309)), Value(0.0), 1)) && less(get(t_101984, NM(2378), SITE(162310)), Value(0.0), 1));
if (full_101992) {
{
if (!truthy(get(self, NM(542), SITE(162311)))) {
{
if (less(lengthOf(({ const Value t252290 = get(self, NM(2255), SITE(162312)); ({ const Value t252291[] = {Value(function(w17882, "", 1, {}, 2))}; invoke(t252290, NM(52), SITE(162313), t252291, uint32_t(1)); }); }), SITE(162314)), Value(10.0), 1)) {
(void)({ const Value t252292 = get(self, NM(2255), SITE(162315)); set(self, NM(1297), t252292, SITE(162316)); t252292; });
}
(void)({ const Value t252293 = Value(array()); set(self, NM(2255), t252293, SITE(162317)); t252293; });
}
}
(void)({ const Value t252294 = (truthy(get(self, NM(542), SITE(162319))) ? add(get(self, NM(2359), SITE(162318)), dt_101985) : Value(0.0)); set(self, NM(2359), t252294, SITE(162320)); t252294; });
double n4_101996 = Jround((num(get(t_101984, NM(0), SITE(162321))) / 100.0));
if ((less(get(t_101984, NM(1903), SITE(162322)), Value(0.0), 1) && less(get(self, NM(2359), SITE(162323)), Value(0.3), 1))) {
(void)({ Value t252297 = get(self, NM(2255), SITE(162328)); ({ const Value t252296 = (truthy(element(get(self, NM(2255), SITE(162327)), n4_101996)) ? Value(({ double t252295 = (num(element(get(self, NM(2255), SITE(162324)), n4_101996)) * 0.7); (t252295 + (num(get(t_101984, NM(1903), SITE(162325))) * 0.3)); })) : get(t_101984, NM(1903), SITE(162326))); put(t252297, Value(n4_101996), t252296); t252296; }); });
}
}
}
(void)({ const bool t252298 = full_101992; set(self, NM(542), Value(t252298), SITE(162329)); t252298; });
(void)({ const double t252300 = ((less(get(t_101984, NM(2378), SITE(162331)), Value(0.0), 1) && (full_101992 || ({ Value t252299 = get(t_101984, NM(0), SITE(162332)); less(t252299, Value((num(get(t_101984, NM(1906), SITE(162333))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3757), SITE(162330))) - num(dt_101985)))); set(self, NM(3757), Value(t252300), SITE(162334)); t252300; });
Value m3_101993 = get(self, NM(1682), SITE(162335));
(void)({ const Value t252301 = m3_101993; const Value t252303 = get(t252301, NM(147), SITE(162336)); const double t252304 = (num(t252303) - num(dt_101985)); set(t252301, NM(147), Value(t252304), SITE(162337)); t252304; });
(void)({ const Value t252305 = self; ({ const Value t252306[] = {t_101984, dt_101985}; invoke(t252305, NM(3839), SITE(162338), t252306, uint32_t(2)); }); });
(void)({ const Value t252307 = self; ({ const Value t252308[] = {t_101984, dt_101985}; invoke(t252307, NM(3840), SITE(162339), t252308, uint32_t(2)); }); });
if (((!truthy(get(m3_101993, NM(1583), SITE(162340))) && !truthy(lengthOf(get(m3_101993, NM(581), SITE(162341)), SITE(162342)))) && less(get(m3_101993, NM(147), SITE(162343)), Value(0.0), 2))) {
{
(void)({ const Value t252311 = (truthy(get(self, NM(885), SITE(162345))) ? TX(861) : (less(get(self, NM(927), SITE(162344)), Value(12.0), 1) ? ({ const Value t252309[] = {listed({TX(807), TX(997), TX(97), TX(3949)})}; call(G.any_4798, undefined, t252309, uint32_t(1)); }) : ({ const Value t252310[] = {listed({TX(997), TX(97), TX(807), TX(3949), TX(662), TX(97), TX(1044)})}; call(G.any_4798, undefined, t252310, uint32_t(1)); }))); set(m3_101993, NM(138), t252311, SITE(162346)); t252311; });
(void)({ const double t252312 = (truthy(get(self, NM(885), SITE(162347))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_101993, NM(147), Value(t252312), SITE(162348)); t252312; });
(void)({ const bool t252313 = false; set(self, NM(885), Value(t252313), SITE(162349)); t252313; });
}
}
if (truthy(({ const Value t252317 = ({ const Value t252316 = ({ const bool t252314 = !full_101992; !t252314 ? Value(t252314) : lengthOf(get(self, NM(2255), SITE(162350)), SITE(162351)); }); !truthy(t252316) ? t252316 : Value(({ Value t252315 = get(t_101984, NM(0), SITE(162352)); less(t252315, Value((num(get(t_101984, NM(1906), SITE(162353))) * 0.9)), 1); })); }); !truthy(t252317) ? t252317 : Value(!truthy(get(self, NM(2396), SITE(162354)))); }))) {
{
(void)({ const bool t252319 = ({ const bool t252318 = true; set(self, NM(2396), Value(t252318), SITE(162355)); t252318; }); set(self, NM(885), Value(t252319), SITE(162356)); t252319; });
(void)({ const double t252320 = Jmin(num(get(m3_101993, NM(147), SITE(162357))), 0.6); set(m3_101993, NM(147), Value(t252320), SITE(162358)); t252320; });
}
}
if (full_101992) {
(void)({ const bool t252321 = false; set(self, NM(2396), Value(t252321), SITE(162359)); t252321; });
}
return undefined;
}
// function 152174
Value w17908(const Call& c) { (void)c;   const Value l_102173 = c.fn->held_()[0]; const Value r_102174 = c.fn->held_()[1];  Value c2_102178 = c[0]; 
return Value((less(c2_102178, l_102173, 1) && less(c2_102178, r_102174, 0)));
}
// function 153222
Value w18005(const Call& c) { Globals& G = *now_; (void)c;   const Value X_102655 = c.fn->held_()[0]; const Value y_102643 = c.fn->held_()[1]; const double m3_102654 = num(c.fn->held_()[2]); const Value c2_102646 = c.fn->held_()[3]; const Value box10_102647 = c.fn->held_()[4]; const Value s2_102651 = c.fn->held_()[5];  const Value t254514 = listOf(c[0]); Value u_102736 = element(t254514, 0.0); Value v_102737 = element(t254514, 1.0); Value i_102738 = c[1]; 
Value a2_102739 = f17994(({ Value t254516 = ({ Value t254515 = get(G.TOWER3_3593, NM(108), SITE(164201)); add(t254515, get(G.TOWER3_3593, NM(126), SITE(164202))); }); add(t254516, Value((num(u_102736) * num(get(G.TOWER3_3593, NM(152), SITE(164203)))))); }), box10_102647, s2_102651, m3_102654); double b_102740 = (num(y_102643) - (num(({ Value t254517 = get(G.TOWER3_3593, NM(8), SITE(164204)); add(t254517, Value((num(v_102737) * num(get(G.TOWER3_3593, NM(152), SITE(164205)))))); })) * m3_102654));
if (truthy(i_102738)) { (void)({ const Value t254518 = c2_102646; ({ const Value t254519[] = {a2_102739, Value(b_102740)}; invoke(t254518, NM(180), SITE(164206), t254519, uint32_t(2)); }); });
 } else { (void)({ const Value t254520 = c2_102646; ({ const Value t254521[] = {a2_102739, Value(b_102740)}; invoke(t254520, NM(181), SITE(164207), t254521, uint32_t(2)); }); });
 }
return undefined;
}
// step 154088
Value w18094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t255714 = c[0]; needObject(t255714); Value v_103262 = get(t255714, NM(182), SITE(165297)); Value dt_103263 = get(t255714, NM(2468), SITE(165298)); Value red_103264 = get(t255714, NM(1126), SITE(165299)); Value t255715 = get(t255714, NM(1927), SITE(165300)); if (t255715.undef()) t255715 = Value(0.0); Value gas_103265 = t255715; Value t255716 = get(t255714, NM(203), SITE(165301)); if (t255716.undef()) t255716 = Value(0.0); Value foot8_103266 = t255716; Value t255717 = get(t255714, NM(2437), SITE(165302)); if (t255717.undef()) t255717 = Value(0.0); Value cruise_103267 = t255717; Value t255718 = get(t255714, NM(107), SITE(165303)); if (t255718.undef()) t255718 = Value(0.0); Value box10_103268 = t255718; Value t255719 = get(t255714, NM(35), SITE(165304)); if (t255719.undef()) t255719 = Value(1.0); Value gear_103269 = t255719; Value t255720 = get(t255714, NM(0), SITE(165305)); if (t255720.undef()) t255720 = Value(2000.0); Value rpm_103270 = t255720; Value t255721 = get(t255714, NM(1925), SITE(165306)); if (t255721.undef()) t255721 = Value(800.0); Value idle5_103271 = t255721; Value t255722 = get(t255714, NM(1906), SITE(165307)); if (t255722.undef()) t255722 = Value(6000.0); Value redline_103272 = t255722; Value t255723 = get(t255714, NM(2443), SITE(165308)); if (t255723.undef()) t255723 = Value(0.0); Value shifting_103273 = t255723; 
if (!less(dt_103263, Value(0.0), 1)) {
return (truthy(get(self, NM(126), SITE(165310))) ? get(self, NM(951), SITE(165309)) : null);
}
(void)({ const Value t255724 = self; const Value t255726 = get(t255724, NM(881), SITE(165311)); const Value t255727 = add(t255726, dt_103263); set(t255724, NM(881), t255727, SITE(165312)); t255727; });
(void)({ const Value t255728 = self; const Value t255730 = get(t255728, NM(147), SITE(165313)); const Value t255731 = add(t255730, dt_103263); set(t255728, NM(147), t255731, SITE(165314)); t255731; });
if (equal(get(self, NM(1226), SITE(165315)), null)) {
(void)({ const Value t255732 = v_103262; set(self, NM(1226), t255732, SITE(165316)); t255732; });
}
if (less(get(self, NM(881), SITE(165317)), Value(0.2), 1)) {
{
(void)({ const Value t255733 = self; const Value t255735 = get(t255733, NM(2494), SITE(165318)); const Value t255736 = add(t255735, Value((({ Value t255739 = ({ const Value t255737[] = {Value(({ double t255738 = (num(get(self, NM(1226), SITE(165319))) - num(v_103262)); (t255738 / num(get(self, NM(881), SITE(165320)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp25_4834, undefined, t255737, uint32_t(3)); }); (num(t255739) - num(get(self, NM(2494), SITE(165321)))); }) * 0.6))); set(t255733, NM(2494), t255736, SITE(165322)); t255736; });
(void)({ const Value t255740 = v_103262; set(self, NM(1226), t255740, SITE(165323)); t255740; });
(void)({ const double t255741 = 0.0; set(self, NM(881), Value(t255741), SITE(165324)); t255741; });
}
}
if (((((!truthy(red_103264) || less(gas_103265, Value(0.05), 1)) || less(cruise_103267, Value(0.0), 1)) || less(v_103262, Value((-0.2)), 0)) || (less(foot8_103266, Value(0.05), 1) && !truthy(get(self, NM(126), SITE(165325)))))) {
{
(void)({ const bool t255742 = false; set(self, NM(126), Value(t255742), SITE(165326)); t255742; });
(void)({ const double t255743 = 0.0; set(self, NM(121), Value(t255743), SITE(165327)); t255743; });
return null;
}
}
double dv3_103274 = Jmax(0.0, (num(v_103262) - num(get(red_103264, NM(182), SITE(165328))))); double need3_103275 = ((dv3_103274 * dv3_103274) / (2.0 * Jmax(0.4, num(get(red_103264, NM(232), SITE(165329))))));
if (!truthy(get(self, NM(126), SITE(165330)))) {
{
if (((((need3_103275 < 1.0) || (need3_103275 > 5.0)) || less(get(red_103264, NM(232), SITE(165331)), Value(1.0), 0)) || less(v_103262, Value(1.0), 0))) {
return null;
}
(void)({ const bool t255744 = true; set(self, NM(126), Value(t255744), SITE(165332)); t255744; });
(void)({ const double t255745 = 0.0; set(self, NM(121), Value(t255745), SITE(165333)); t255745; });
}
}
if (less(v_103262, Value(0.15), 0)) {
(void)({ const double t255746 = 0.35; set(self, NM(121), Value(t255746), SITE(165334)); t255746; });
} else {
{
double want_103277 = Jmin(4.5, ((less(get(red_103264, NM(232), SITE(165335)), Value(1.5), 0) && less(v_103262, Value(2.0), 0)) ? 1.6 : need3_103275));
(void)({ const Value t255750 = ({ const Value t255747[] = {({ Value t255749 = get(self, NM(121), SITE(165336)); add(t255749, Value((num(({ const Value t255748[] = {Value(((want_103277 - num(get(self, NM(2494), SITE(165337)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp25_4834, undefined, t255748, uint32_t(3)); })) * num(dt_103263)))); }), Value(0.0), Value(0.7)}; call(G.clamp25_4834, undefined, t255747, uint32_t(3)); }); set(self, NM(121), t255750, SITE(165338)); t255750; });
}
}
Value act5_103276 = Value(array());
if (truthy(({ const Value t255755 = ({ const Value t255753 = ({ const Value t255752 = ({ const Value t255751 = box10_103268; !truthy(t255751) ? t255751 : Value(less(gear_103269, Value(1.0), 1)); }); !truthy(t255752) ? t255752 : Value(!truthy(shifting_103273)); }); !truthy(t255753) ? t255753 : Value(less(get(self, NM(147), SITE(165339)), Value(0.45), 1)); }); !truthy(t255755) ? t255755 : Value(less(rpm_103270, Value(({ double t255754 = (num(idle5_103271) * 1.7); Jmax(t255754, (num(redline_103272) * 0.24)); })), 0)); }))) {
{
(void)({ const double t255756 = 0.0; set(self, NM(147), Value(t255756), SITE(165340)); t255756; });
(void)({ const Value t255757 = act5_103276; ({ const Value t255758[] = {TX(2770)}; invoke(t255757, NM(2), SITE(165341), t255758, uint32_t(1)); }); });
}
}
return ({ const Value t255759 = made(SHAPE(2458), {get(self, NM(121), SITE(165342)), Value(0.0), Value(true), act5_103276}); set(self, NM(951), t255759, SITE(165343)); t255759; });
}
// rest3 154584
Value w18142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103418 = get(self, NM(1500), SITE(166004));
(void)({ const Value t256317 = null; set(self, NM(1500), t256317, SITE(166005)); t256317; });
(void)({ Value t256319; t256319 = ({ const Value t256320 = r_103418; if (t256320.none()) goto L256318; invoke(t256320, NM(75), SITE(166006), nullptr, uint32_t(0)); }); L256318: t256319; });
return undefined;
}
// way 154855
Value w18166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103511 = c[0]; Value v_103512 = c[1]; Value was_103513 = c[2]; 
Value D10_103514 = get(self, NM(914), SITE(166550)); Value f3_103515 = get(self, NM(457), SITE(166551)); Value note2_103516 = Value(function(w18167, "note2", 2, {self}, 2));
if (truthy(({ const Value t256776 = get(D10_103514, NM(514), SITE(166552)); !truthy(t256776) ? t256776 : Value(!truthy(get(was_103513, NM(514), SITE(166553)))); }))) {
{
(void)({ const Value t256777[] = {TX(14339), Value(4.5)}; call(note2_103516, undefined, t256777, uint32_t(2)); });
(void)({ Value t256779 = get(self, NM(104), SITE(166555)); ({ const Value t256778 = get(D10_103514, NM(514), SITE(166554)); set(t256779, NM(56), t256778, SITE(166556)); t256778; }); });
(void)({ Value t256781 = get(self, NM(104), SITE(166559)); ({ const Value t256780 = get(get(f3_103515, NM(540), SITE(166557)), NM(77), SITE(166558)); set(t256781, NM(125), t256780, SITE(166560)); t256780; }); });
}
} else {
if (truthy(({ const Value t256783 = ({ const Value t256782 = get(was_103513, NM(3894), SITE(166561)); !truthy(t256782) ? t256782 : Value(!truthy(get(was_103513, NM(1009), SITE(166562)))); }); !truthy(t256783) ? t256783 : Value(!truthy(get(self, NM(951), SITE(166563)))); }))) {
{
if (truthy(({ const Value t256785 = ({ const Value t256784 = get(was_103513, NM(514), SITE(166564)); !truthy(t256784) ? t256784 : Value(!truthy(get(D10_103514, NM(514), SITE(166565)))); }); !truthy(t256785) ? t256785 : Value(!truthy(get(D10_103514, NM(380), SITE(166566)))); }))) {
(void)({ const Value t256786[] = {TX(3279), Value(2.0)}; call(note2_103516, undefined, t256786, uint32_t(2)); });
} else {
if (!truthy(get(f3_103515, NM(540), SITE(166567)))) {
(void)({ const Value t256787[] = {TX(226), Value(3.5)}; call(note2_103516, undefined, t256787, uint32_t(2)); });
} else {
if (({ Value t256788 = get(D10_103514, NM(380), SITE(166568)); !equal(t256788, get(was_103513, NM(3893), SITE(166569))); })) {
(void)({ const Value t256789[] = {(truthy(get(D10_103514, NM(380), SITE(166570))) ? TX(2461) : TX(3279)), Value((truthy(get(D10_103514, NM(380), SITE(166571))) ? 2.3 : 2.0))}; call(note2_103516, undefined, t256789, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t256791 = ({ const Value t256790 = get(was_103513, NM(514), SITE(166572)); !truthy(t256790) ? t256790 : Value(!truthy(get(D10_103514, NM(514), SITE(166573)))); }); !truthy(t256791) ? t256791 : get(D10_103514, NM(380), SITE(166574)); }))) {
(void)({ const Value t256792[] = {TX(2461), Value(2.3)}; call(note2_103516, undefined, t256792, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t256794 = ({ const Value t256793 = get(D10_103514, NM(447), SITE(166575)); !truthy(t256793) ? t256793 : Value(!truthy(get(was_103513, NM(1009), SITE(166576)))); }); !truthy(t256794) ? t256794 : Value(less(v_103512, Value(0.0), 1)); }))) {
(void)({ const Value t256795[] = {TX(894), Value(3.0)}; call(note2_103516, undefined, t256795, uint32_t(2)); });
}
return undefined;
}
// lay3 155141
Value w18200(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_103632 = c.fn->held_()[0]; const Value x_103608 = c.fn->held_()[1]; const double e_103633 = num(c.fn->held_()[2]); Box* wedge2_103641 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value inside13_103635 = c.fn->held_()[4]; const Value soft9_103631 = c.fn->held_()[5]; Box* pour_103647 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_103648 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_103650 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_103721 = c[0]; Value L3_103722 = c[1]; Value t257500 = c[2]; if (t257500.undef()) t257500 = l_103632; Value l12_103723 = t257500; 

if (less(l12_103723, l_103632, 1)) {
while ((less(lengthOf(L3_103722, SITE(167525)), Value(2.0), 1) && ({ Value t257503 = ({ const Value t257501 = L3_103722; ({ const Value t257502[] = {Value(function(w18202, "", 2, {x_103608}, 2)), Value((-9.0))}; invoke(t257501, NM(459), SITE(167526), t257502, uint32_t(2)); }); }); less(t257503, Value((e_103633 - num(l12_103723))), 1); }))) {
(void)({ const Value t257504 = L3_103722; ({ const Value t257505[] = {Value(1.0), Value(1.0)}; invoke(t257504, NM(333), SITE(167527), t257505, uint32_t(2)); }); });
}
}
Value W9_103725 = ({ const Value t257506 = L3_103722; ({ const Value t257507[] = {Value(function(w18203, "", 1, {x_103608}, 2))}; invoke(t257506, NM(16), SITE(167528), t257507, uint32_t(1)); }); }); double free4_103726 = ({ double t257510 = (e_103633 - num(l12_103723)); (t257510 - num(({ const Value t257508 = W9_103725; ({ const Value t257509[] = {Value(function(w18204, "", 2, {}, 2)), Value(0.0)}; invoke(t257508, NM(459), SITE(167529), t257509, uint32_t(2)); }); }))); }); double n3_103727 = (num(lengthOf(L3_103722, SITE(167530))) - 1.0);
Box* X_103728 = box(l12_103723);
(void)({ const Value t257511 = L3_103722; ({ const Value t257512[] = {Value(function(w18205, "", 2, {Value(reinterpret_cast<uint64_t>(wedge2_103641), 0), inside13_103635, Value(reinterpret_cast<uint64_t>(X_103728), 0), y2_103721, W9_103725, soft9_103631, x_103608, Value(n3_103727), Value(e_103633), Value(reinterpret_cast<uint64_t>(pour_103647), 0), Value(reinterpret_cast<uint64_t>(fuel2_103648), 0), Value(reinterpret_cast<uint64_t>(level2_103650), 0), Value(free4_103726), self}, 2))}; invoke(t257511, NM(21), SITE(167531), t257512, uint32_t(1)); }); });
return undefined;
}
// put7 155273
Value f18222(double y2_103792, Value L3_103793, Value L0__103794, Value L0_103652, double e_103633, Value x_103608, Value at15_103790, Value soft9_103631, Value range3_103659, Box* pour_103647, Box* fuel2_103648, Box* level2_103650) { if (missing(L0__103794)) L0__103794 = L0_103652; 
double W0_103795 = (e_103633 - num(L0__103794)); double air_103797 = (truthy(at15_103790) ? 8.0 : 11.0);
while ((less(lengthOf(L3_103793, SITE(167617)), Value(1.0), 1) && less(f18224(L3_103793, air_103797, x_103608), Value(W0_103795), 1))) {
{
Box* k_103805 = box(Value(0.0));
(void)({ const Value t257642 = L3_103793; ({ const Value t257643[] = {Value(function(w18226, "", 2, {L3_103793, Value(reinterpret_cast<uint64_t>(k_103805), 0)}, 2))}; invoke(t257642, NM(21), SITE(167618), t257643, uint32_t(1)); }); });
(void)({ const Value t257644 = L3_103793; ({ const Value t257645[] = {k_103805->v, Value(1.0)}; invoke(t257644, NM(333), SITE(167619), t257645, uint32_t(2)); }); });
}
}
double n3_103799 = (num(lengthOf(L3_103793, SITE(167620))) - 1.0); double gap3_103800 = (truthy(n3_103799) ? ((W0_103795 - num(({ const Value t257646 = L3_103793; ({ const Value t257647[] = {Value(function(w18227, "", 2, {x_103608}, 2)), Value(0.0)}; invoke(t257646, NM(459), SITE(167621), t257647, uint32_t(2)); }); }))) / n3_103799) : 0.0);
Box* X_103801 = box(L0__103794);
(void)({ const Value t257648 = L3_103793; ({ const Value t257649[] = {Value(function(w18228, "", 2, {soft9_103631, x_103608, Value(n3_103799), range3_103659, Value(e_103633), Value(y2_103792), Value(reinterpret_cast<uint64_t>(X_103801), 0), Value(reinterpret_cast<uint64_t>(pour_103647), 0), Value(reinterpret_cast<uint64_t>(fuel2_103648), 0), Value(reinterpret_cast<uint64_t>(level2_103650), 0), L3_103793, Value(gap3_103800)}, 2))}; invoke(t257648, NM(21), SITE(167622), t257649, uint32_t(1)); }); });
return undefined;
}
// u16 155460
double f18238(double i_103842, Value b_103832) { 
return ({ double t257820 = double(int32_t(u32(num(element(b_103832, i_103842))) << (u32(8.0) & 31))); double(i32(t257820) | i32(num(element(b_103832, (i_103842 + 1.0))))); });
}
// function 155710
Value w18259(const Call& c) { Globals& G = *now_; (void)c;     const Value t258078 = listOf(c[0]); Value n3_103988 = element(t258078, 0.0); Value w_103989 = element(t258078, 1.0); Value s2_103990 = element(t258078, 2.0); 
return glue({TX(14465), ({ const Value t258079[] = {n3_103988, TX(2)}; call(G.pic_4882, undefined, t258079, uint32_t(2)); }), TX(14466), w_103989, TX(14467), s2_103990, TX(14468)});
}
// key 155824
Value w18284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104030 = c[0]; 
if (equal(k_104030, TX(14071))) {
(void)({ const Value t258178 = self; invoke(t258178, NM(859), SITE(168070), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(1969), SITE(168071)), Value(0.0)) && equal(get(self, NM(1047), SITE(168072)), TX(14472))) && (equal(k_104030, TX(14473)) || equal(k_104030, TX(14474))))) {
(void)({ const Value t258179 = self; ({ const Value t258180[] = {Value((equal(k_104030, TX(14473)) ? (-1.0) : 1.0))}; invoke(t258179, NM(2440), SITE(168073), t258180, uint32_t(1)); }); });
} else {
if ((equal(k_104030, TX(14475)) || equal(k_104030, TX(14476)))) {
(void)({ const Value t258181 = self; ({ const Value t258182[] = {Value(1.0)}; invoke(t258181, NM(380), SITE(168074), t258182, uint32_t(1)); }); });
} else {
if ((equal(k_104030, TX(14477)) || equal(k_104030, TX(14478)))) {
(void)({ const Value t258183 = self; ({ const Value t258184[] = {Value((-1.0))}; invoke(t258183, NM(380), SITE(168075), t258184, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 156361
Value w18337(const Call& c) { Globals& G = *now_; (void)c;     Value b_104269 = c[0]; 
return ({ const Value t258856 = get(b_104269, NM(3894), SITE(168681)); truthy(t258856) ? t258856 : Value(({ Value t258855 = get(b_104269, NM(515), SITE(168682)); less(t258855, Value(G.ON2_4896), 1); })); });
}
// lines 157274
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value x_104375 = c[0]; 
return ({ Arr* t259109 = array(6); t259109->push(listed({TX(2), TX(14617)})); t259109->push(listed({TX(2), TX(14618)})); t259109->push(listed({TX(1446), TX(14619)})); t259109->push(listed({TX(2499), TX(14620), TX(184)})); spread(t259109, (truthy(get(x_104375, NM(2070), SITE(168912))) ? listed({listed({TX(2), glue({TX(14621), ({ const Value t259110[] = {get(x_104375, NM(2070), SITE(168910))}; call(G.sec4_4914, undefined, t259110, uint32_t(1)); }), TX(2846)})}), listed({TX(2499), TX(14622), TX(184)}), listed({TX(2), glue({({ const Value t259111[] = {add(get(x_104375, NM(2070), SITE(168911)), Value(0.04))}; call(G.sec4_4914, undefined, t259111, uint32_t(1)); }), TX(14623)})})}) : listed({listed({TX(2), TX(14624)}), listed({TX(2499), TX(14625), TX(184)}), listed({TX(2), TX(14626)})}))); t259109->push(listed({TX(2499), TX(14627), TX(184)})); Value{t259109}; });
}
// ask 157613
Value w18492(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14098), TX(15044), TX(15045)}), listed({TX(64), TX(15046), TX(15047)})})});
}
// act 157677
Value w18518(const Call& c) { (void)c;     Value x_104487 = c[0]; Value k_104488 = c[1]; 
if (equal(k_104488, TX(15105))) {
(void)({ Value t259176 = get(x_104487, NM(196), SITE(169014)); ({ const double t259175 = ({ const double t259174 = 1.0; set(get(x_104487, NM(196), SITE(169012)), NM(3953), Value(t259174), SITE(169013)); t259174; }); set(t259176, NM(2064), Value(t259175), SITE(169015)); t259175; }); });
}
(void)({ const Value t259177 = k_104488; set(get(x_104487, NM(196), SITE(169016)), NM(3956), t259177, SITE(169017)); t259177; });
return undefined;
}
// ask 157760
Value w18539(const Call& c) { (void)c;     Value x_104508 = c[0]; 
return (truthy(get(get(x_104508, NM(196), SITE(169032)), NM(1793), SITE(169033))) ? listed({TX(15221), listed({listed({TX(228), TX(15222), TX(15223)}), listed({TX(2913), TX(15224), TX(15225)})})}) : null);
}
// none 157987
Value w18597(const Call& c) { (void)c;      
return TX(15484);
}
// tease 158013
Value w18608(const Call& c) { (void)c;      
return TX(15507);
}
// say3 158352
Value w18666(const Call& c) { (void)c;     Value s2_104654 = c[0]; Value key7_104655 = c[1]; Value a2_104656 = c[2]; 
double k_104657 = std::floor(({ double t259329 = f5269(s2_104654); (t259329 * num(lengthOf(a2_104656, SITE(169276)))); }));
if ((less(lengthOf(a2_104656, SITE(169277)), Value(1.0), 1) && ({ Value t259330 = element(get(s2_104654, NM(2102), SITE(169278)), key7_104655); equal(t259330, Value(k_104657)); }))) {
(void)(k_104657 = ({ double t259331 = (k_104657 + 1.0); Jmod(t259331, num(lengthOf(a2_104656, SITE(169279)))); }));
}
(void)({ Value t259333 = get(s2_104654, NM(2102), SITE(169280)); ({ const double t259332 = k_104657; put(t259333, key7_104655, Value(t259332)); t259332; }); });
return element(a2_104656, k_104657);
}
// worded 158495
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value x_104700 = c[0]; Value i_104701 = c[1]; 
return ({ const Value t259406 = x_104700; !truthy(t259406) ? t259406 : ({ Obj* t259399 = object(2); copyInto(t259399, x_104700); copyInto(t259399, ({ const Value t259405 = element(x_104700, ({ const Value t259400[] = {i_104701}; call(G.kindOf7_4965, undefined, t259400, uint32_t(1)); })); truthy(t259405) ? t259405 : (truthy(({ const Value t259404 = get(x_104700, NM(2850), SITE(169309)); !truthy(t259404) ? t259404 : ({ const Value t259401 = G.TWIN_4982; ({ const Value t259402[] = {({ const Value t259403[] = {i_104701}; call(G.bodyOf_91, undefined, t259403, uint32_t(1)); })}; invoke(t259401, NM(292), SITE(169310), t259402, uint32_t(1)); }); }); })) ? get(x_104700, NM(2850), SITE(169308)) : Value(object())); })); Value{t259399}; }); });
}
// function 158850
Value w18785(const Call& c) { (void)c;     Value q2_104886 = c[0]; 
return get(q2_104886, NM(543), SITE(169543));
}
// short 158906
Value w18793(const Call& c) { (void)c;     Value n3_104901 = c[0]; 
return ({ const Value t259788 = ({ const Value t259784 = ({ const Value t259782 = ({ const Value t259781 = n3_104901; truthy(t259781) ? t259781 : TX(2); }); ({ const Value t259783[] = {TX(220)}; invoke(t259782, NM(20), SITE(169563), t259783, uint32_t(1)); }); }); ({ const Value t259785[] = {Value(0.0), Value((truthy(({ const Value t259786 = regex(TX(15569), ""); ({ const Value t259787[] = {n3_104901}; invoke(t259786, NM(225), SITE(169564), t259787, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t259784, NM(226), SITE(169565), t259785, uint32_t(2)); }); }); ({ const Value t259789[] = {TX(220)}; invoke(t259788, NM(17), SITE(169566), t259789, uint32_t(1)); }); });
}
// text 159269
Value w18848(const Call& c) { Globals& G = *now_; (void)c;     Value r_104969 = c[0]; 
return glue({({ const Value t259885[] = {({ const Value t259886[] = {r_104969}; call(G.he_5013, undefined, t259886, uint32_t(1)); })}; call(G.cap3_5015, undefined, t259885, uint32_t(1)); }), TX(15592), ({ const Value t259887[] = {r_104969}; call(G.he_5013, undefined, t259887, uint32_t(1)); }), TX(15593)});
}
// spanner 159579
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105105 = c[0]; Value id_105106 = c[1]; 
(void)({ const Value t260278[] = {s2_105105}; call(G.free2_5129, undefined, t260278, uint32_t(1)); });
Value c2_105107 = ({ const Value t260279[] = {s2_105105, id_105106}; call(G.own8_5056, undefined, t260279, uint32_t(2)); });
(void)({ const Value t260280[] = {({ const Value t260284 = ({ Value t260282; t260282 = ({ const Value t260283 = c2_105107; if (t260283.none()) goto L260281; get(t260283, NM(1979), SITE(169972)); }); L260281: t260282; }); !truthy(t260284) ? t260284 : Value(less(get(get(c2_105107, NM(1979), SITE(169973)), NM(12), SITE(169974)), Value(0.0), 1)); }), TX(15679)}; call(G.need2_5128, undefined, t260280, uint32_t(2)); });
(void)({ const Value t260285[] = {s2_105105}; call(G.evening_5130, undefined, t260285, uint32_t(1)); });
(void)({ const Value t260288 = ({ const Value t260286[] = {({ Value t260287 = get(s2_105105, NM(2035), SITE(169975)); add(t260287, Value(((100.0 - num(get(s2_105105, NM(2035), SITE(169976)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp31_4937, undefined, t260286, uint32_t(3)); }); set(s2_105105, NM(2035), t260288, SITE(169977)); t260288; });
(void)({ const Value t260289[] = {c2_105107, Value(0.05)}; call(G.learn_5074, undefined, t260289, uint32_t(2)); });
if (equal(get(get(c2_105107, NM(1979), SITE(169978)), NM(110), SITE(169979)), TX(2787))) {
{
Value x_105108 = ({ const Value t260290 = G.W8_5207; ({ const Value t260291[] = {c2_105107}; invoke(t260290, NM(1971), SITE(169980), t260291, uint32_t(1)); }); }); Value i_105109 = get(c2_105107, NM(135), SITE(169981));
if ((({ const Value t260292 = get(c2_105107, NM(1979), SITE(169982)); const Value t260294 = get(t260292, NM(12), SITE(169983)); const double t260295 = (num(t260294) - 1.0); set(t260292, NM(12), Value(t260295), SITE(169984)); t260295; }) <= 0.0)) {
{
Value bad_105110 = ({ const Value t260296[] = {s2_105105, get(get(c2_105107, NM(1979), SITE(169985)), NM(943), SITE(169986))}; call(G.hit_4948, undefined, t260296, uint32_t(2)); }); Value t_105111 = ({ const Value t260297 = G.W8_5207; ({ const Value t260298[] = {s2_105105, c2_105107, get(get(c2_105107, NM(1979), SITE(169987)), NM(413), SITE(169988)), bad_105110, TX(2925)}; invoke(t260297, NM(1967), SITE(169989), t260298, uint32_t(5)); }); });
(void)({ const Value t260299[] = {s2_105105, t_105111}; call(G.note_5018, undefined, t260299, uint32_t(2)); });
(void)({ const Value t260300[] = {s2_105105, TX(2925), i_105109, ({ const Value t260304 = ({ Value t260302; t260302 = ({ const Value t260303 = x_105108; if (t260303.none()) goto L260301; get(t260303, NM(64), SITE(169990)); }); L260301: t260302; }); truthy(t260304) ? t260304 : TX(2907); }), ({ const Value t260308 = ({ Value t260306; t260306 = ({ const Value t260307 = x_105108; if (t260307.none()) goto L260305; get(t260307, NM(560), SITE(169991)); }); L260305: t260306; }); truthy(t260308) ? t260308 : listed({TX(1165)}); }), Value((3.0 * num(({ const Value t260312 = ({ Value t260310; t260310 = ({ const Value t260311 = x_105108; if (t260311.none()) goto L260309; get(t260311, NM(2021), SITE(169992)); }); L260309: t260310; }); truthy(t260312) ? t260312 : Value(3.0); })))), bad_105110}; call(G.show3_5125, undefined, t260300, uint32_t(7)); });
}
} else {
(void)({ const Value t260313[] = {s2_105105, TX(2925), i_105109, ({ const Value t260317 = ({ Value t260315; t260315 = ({ const Value t260316 = x_105108; if (t260316.none()) goto L260314; get(t260316, NM(64), SITE(169993)); }); L260314: t260315; }); truthy(t260317) ? t260317 : TX(2907); }), ({ const Value t260321 = ({ Value t260319; t260319 = ({ const Value t260320 = x_105108; if (t260320.none()) goto L260318; get(t260320, NM(560), SITE(169994)); }); L260318: t260319; }); truthy(t260321) ? t260321 : listed({TX(1165)}); }), Value(3.0)}; call(G.show3_5125, undefined, t260313, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t260322[] = {s2_105105, TX(2925), get(c2_105107, NM(135), SITE(169995)), get(({ const Value t260323[] = {get(get(c2_105107, NM(1979), SITE(169996)), NM(110), SITE(169997)), get(c2_105107, NM(135), SITE(169998))}; call(G.jobOf_4985, undefined, t260323, uint32_t(2)); }), NM(64), SITE(169999)), ({ const Value t260325 = ({ Value t260324 = G.BENCH2_5124; element(t260324, get(get(c2_105107, NM(1979), SITE(170000)), NM(110), SITE(170001))); }); truthy(t260325) ? t260325 : listed({TX(3263)}); }), Value(3.0)}; call(G.show3_5125, undefined, t260322, uint32_t(6)); });
if ((({ const Value t260326 = get(c2_105107, NM(1979), SITE(170002)); const Value t260328 = get(t260326, NM(12), SITE(170003)); const double t260329 = (num(t260328) - 1.0); set(t260326, NM(12), Value(t260329), SITE(170004)); t260329; }) <= 0.0)) {
{
Value j_105112 = get(c2_105107, NM(1979), SITE(170005));
(void)({ const Value t260330 = null; set(c2_105107, NM(1979), t260330, SITE(170006)); t260330; });
(void)({ const Value t260331[] = {s2_105105, ({ Value t260334 = ({ const Value t260332[] = {s2_105105, TX(15680), listed({TX(15681), TX(15682), TX(15683), TX(2)})}; call(G.say3_4950, undefined, t260332, uint32_t(3)); }); add(t260334, ({ Value t260333 = get(j_105112, NM(110), SITE(170007)); f5368(s2_105105, c2_105107, t260333, get(j_105112, NM(943), SITE(170008)), TX(2925)); })); })}; call(G.note_5018, undefined, t260331, uint32_t(2)); });
}
}
return undefined;
}
// ask 160083
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105260 = c[0]; Value k_105261 = c[1]; Value what_105262 = c[2]; 
(void)({ const Value t261025[] = {s2_105260}; call(G.free2_5129, undefined, t261025, uint32_t(1)); });
Value g_105263 = ({ Value t261026 = get(s2_105260, NM(1998), SITE(170510)); element(t261026, num(k_105261)); });
(void)({ const Value t261027[] = {g_105263, TX(15806)}; call(G.need2_5128, undefined, t261027, uint32_t(2)); });
Value r_105264 = ({ Value t261028 = G.RIVALS_5005; element(t261028, get(g_105263, NM(1808), SITE(170511))); }); Value m3_105265 = ({ Value t261029 = get(s2_105260, NM(2014), SITE(170512)); element(t261029, get(g_105263, NM(1808), SITE(170513))); });
(void)({ const Value t261030[] = {Value(less(get(g_105263, NM(2027), SITE(170514)), Value(2.0), 0)), TX(15807)}; call(G.need2_5128, undefined, t261030, uint32_t(2)); });
({ const Value t261031 = g_105263; const Value t261033 = get(t261031, NM(2027), SITE(170515)); const double t261034 = (num(t261033) + 1.0); set(t261031, NM(2027), Value(t261034), SITE(170516)); t261034; });
if (equal(what_105262, TX(2795))) {
{
if (truthy(({ const Value t261035[] = {s2_105260, Value((less(get(m3_105265, NM(2105), SITE(170517)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4948, undefined, t261035, uint32_t(2)); }))) {
(void)({ const Value t261037 = ({ const Value t261036[] = {add(get(g_105263, NM(959), SITE(170518)), Value(0.1))}; call(G.r2_4938, undefined, t261036, uint32_t(1)); }); set(g_105263, NM(959), t261037, SITE(170519)); t261037; });
} else {
if (truthy(({ const Value t261038[] = {s2_105260, Value(0.4)}; call(G.hit_4948, undefined, t261038, uint32_t(2)); }))) {
{
(void)({ const Value t261039 = get(s2_105260, NM(1998), SITE(170520)); ({ const Value t261040[] = {Value(num(k_105261)), Value(1.0)}; invoke(t261039, NM(333), SITE(170521), t261040, uint32_t(2)); }); });
(void)({ const Value t261041[] = {s2_105260, ({ const Value t261042[] = {s2_105260, TX(15808), listed({glue({TX(15809), get(r_105264, NM(140), SITE(170522)), TX(15810), ({ const Value t261043[] = {({ const Value t261044[] = {r_105264}; call(G.he_5013, undefined, t261044, uint32_t(1)); })}; call(G.cap3_5015, undefined, t261043, uint32_t(1)); }), TX(15811), ({ const Value t261045[] = {r_105264}; call(G.he_5013, undefined, t261045, uint32_t(1)); }), TX(15812)}), glue({TX(15809), get(r_105264, NM(140), SITE(170523)), TX(15810), ({ const Value t261046[] = {({ const Value t261047[] = {r_105264}; call(G.he_5013, undefined, t261047, uint32_t(1)); })}; call(G.cap3_5015, undefined, t261046, uint32_t(1)); }), TX(15813), ({ const Value t261048[] = {r_105264}; call(G.he_5013, undefined, t261048, uint32_t(1)); }), TX(15814)}), glue({get(r_105264, NM(140), SITE(170524)), TX(15815)}), glue({TX(15816), get(r_105264, NM(140), SITE(170525)), TX(15817)}), glue({get(r_105264, NM(140), SITE(170526)), TX(15818)}), glue({TX(15819), get(r_105264, NM(140), SITE(170527)), TX(15820), ({ const Value t261049[] = {r_105264}; call(G.he_5013, undefined, t261049, uint32_t(1)); }), TX(15821)}), glue({get(r_105264, NM(140), SITE(170528)), TX(15822)})})}; call(G.say3_4950, undefined, t261042, uint32_t(3)); })}; call(G.note_5018, undefined, t261041, uint32_t(2)); });
}
} else {
(void)({ const Value t261050 = TX(15823); set(g_105263, NM(1213), t261050, SITE(170529)); t261050; });
}
}
}
} else {
{
(void)({ const Value t261051[] = {Value(({ double t261052 = (num(get(g_105263, NM(2130), SITE(170530))) * 2.0); less(Value(t261052), get(m3_105265, NM(2082), SITE(170531)), 2); })), TX(15824)}; call(G.need2_5128, undefined, t261051, uint32_t(2)); });
if (truthy(({ const Value t261053[] = {s2_105260, Value((less(get(m3_105265, NM(2105), SITE(170532)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4948, undefined, t261053, uint32_t(2)); }))) {
{
(void)({ const Value t261054 = g_105263; const Value t261056 = get(t261054, NM(2130), SITE(170533)); const double t261057 = (num(t261056) * 2.0); set(t261054, NM(2130), Value(t261057), SITE(170534)); t261057; });
}
} else {
(void)({ const Value t261058 = TX(15825); set(g_105263, NM(1213), t261058, SITE(170535)); t261058; });
}
}
}
return undefined;
}
// home 160174
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105291 = c[0]; 
Value e_105292 = get(s2_105291, NM(2098), SITE(170622));
(void)({ const Value t261148[] = {e_105292, TX(15836)}; call(G.need2_5128, undefined, t261148, uint32_t(2)); });
if ((equal(get(e_105292, NM(1807), SITE(170623)), TX(3360)) || equal(get(e_105292, NM(1807), SITE(170624)), TX(553)))) {
{
(void)({ const Value t261149 = get(e_105292, NM(2102), SITE(170625)); ({ const Value t261150[] = {TX(15837)}; invoke(t261149, NM(2), SITE(170626), t261150, uint32_t(1)); }); });
if (!equal(get(e_105292, NM(56), SITE(170627)), TX(3272))) {
(void)({ const bool t261151 = true; set(e_105292, NM(2210), Value(t261151), SITE(170628)); t261151; });
}
}
}
(void)f5436(s2_105291);
return undefined;
}
// price 160199
Value w19009(const Call& c) { (void)c;      
return Value(750.0);
}
// loanSizes 160220
Value w19027(const Call& c) { (void)c;     Value s2_105327 = c[0]; 
return ({ const Value t261209 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t261210[] = {Value(function(w19028, "", 1, {s2_105327}, 2))}; invoke(t261209, NM(52), SITE(170677), t261210, uint32_t(1)); }); });
}
// tripFuel 160363
Value w19045(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105361 = c[0]; Value car3_105362 = c[1]; 
return (!equal(get(q2_105361, NM(278), SITE(170744)), TX(3006)) ? Value(0.0) : ({ const Value t261287 = ({ Value t261286 = made(SHAPE(2545), {Value(40.0), Value(35.0), Value(5.0)}); element(t261286, get(({ Value t261285 = G.CARS4_4952; element(t261285, get(car3_105362, NM(135), SITE(170742))); }), NM(56), SITE(170743))); }); truthy(t261287) ? t261287 : Value(10.0); }));
}
// guard 161331
Value w19089(const Call& c) { (void)c;     Value s2_105458 = c[0]; Value c2_105459 = c[1]; 
if ((((!truthy(get(c2_105459, NM(879), SITE(170926))) && less(get(c2_105459, NM(496), SITE(170927)), Value(0.0), 1)) && !truthy(get(c2_105459, NM(2160), SITE(170928)))) && ({ Value t261464 = get(s2_105458, NM(1950), SITE(170929)); less(t261464, get(c2_105459, NM(496), SITE(170930)), 0); }))) {
(void)({ const Value t261465 = TX(3245); set(c2_105459, NM(879), t261465, SITE(170931)); t261465; });
}
if (((!truthy(get(c2_105459, NM(879), SITE(170932))) && less(get(c2_105459, NM(2021), SITE(170933)), Value(0.0), 1)) && ({ Value t261468 = get(s2_105458, NM(2021), SITE(170934)); less(t261468, Value(({ Value t261467 = get(c2_105459, NM(2021), SITE(170935)); Jmin(num(t261467), num(({ const Value t261466 = get(c2_105459, NM(475), SITE(170936)); truthy(t261466) ? t261466 : get(c2_105459, NM(2021), SITE(170937)); }))); })), 0); }))) {
(void)({ const Value t261469 = TX(2970); set(c2_105459, NM(879), t261469, SITE(170938)); t261469; });
}
return c2_105459;
}
// whoHas 161350
Value w19094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105467 = c[0]; Value c2_105468 = c[1]; 
return (({ Value t261492 = ({ Value t261490; t261490 = ({ const Value t261491 = get(c2_105468, NM(53), SITE(170957)); if (t261491.none()) goto L261489; element(t261491, 1.0); }); L261489: t261490; }); equal(t261492, get(c2_105468, NM(951), SITE(170958))); }) ? glue({get(({ Value t261488 = G.HANDS_4986; element(t261488, element(get(c2_105468, NM(53), SITE(170955)), 0.0)); }), NM(64), SITE(170956)), TX(15916)}) : TX(15917));
}
// function 161431
Value w19129(const Call& c) { (void)c;     Value x_105561 = c[0]; 
return element(get(x_105561, NM(2016), SITE(171551)), 0.0);
}
// function 161441
Value w19141(const Call& c) { Globals& G = *now_; (void)c;     const Value t262119 = listOf(c[0]); Value k_105575 = element(t262119, 0.0); Value v_105576 = element(t262119, 1.0); 
return listed({({ const Value t262120[] = {k_105575}; call(G.cap3_5015, undefined, t262120, uint32_t(1)); }), ({ const Value t262121[] = {v_105576}; call(G.plus_5020, undefined, t262121, uint32_t(1)); })});
}
// function 162473
Value w19326(const Call& c) { (void)c;     Value c2_105947 = c[0]; 
return ({ const Value t263439 = c2_105947; ({ const Value t263440[] = {TX(3829), Value(function(w19327, "", 1, {c2_105947}, 2))}; invoke(t263439, NM(2272), SITE(173110), t263440, uint32_t(2)); }); });
}
// function 162513
Value w19339(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105976 = c.fn->held_()[0];  Value p2_105978 = c[0]; 
return ({ const Value t263515[] = {p2_105978, made(SHAPE(2626), {Value((num(get(c2_105976, NM(147), SITE(173191))) * 13.0)), get(c2_105976, NM(147), SITE(173192))})}; call(G.wallfan_1726, undefined, t263515, uint32_t(2)); });
}
// cover 162692
Value w19374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106063 = c[0]; Value V4_106064 = c[1]; const Value t263761 = c[2]; needObject(t263761); Value t263762 = get(t263761, NM(140), SITE(173475)); if (t263762.undef()) t263762 = Value(1.0); Value n3_106065 = t263762; Value paper2_106066 = get(t263761, NM(729), SITE(173476)); 
Value A3_106067 = ({ Value t263763 = G.ART_1499; element(t263763, get(self, NM(135), SITE(173477))); }); Value G17_106068 = get(self, NM(251), SITE(173478)); Value P15_106069 = ({ const Value t263764[] = {get(self, NM(135), SITE(173479))}; call(G.panes2_1501, undefined, t263764, uint32_t(1)); }); Value k_106070 = get(V4_106064, NM(158), SITE(173480)); Value tape2_106071 = (truthy(paper2_106066) ? TX(16416) : TX(16417)); Value p_106072 = ({ const Value t263765[] = {x_106063, k_106070}; construct(G.Pen2_1684, t263765, uint32_t(2)); });
(void)({ const Value t263766 = x_106063; invoke(t263766, NM(31), SITE(173481), nullptr, uint32_t(0)); });
(void)({ const Value t263767 = x_106063; ({ const Value t263768[] = {({ const Value t263769 = V4_106064; ({ const Value t263770[] = {get(get(self, NM(1174), SITE(173482)), NM(237), SITE(173483))}; invoke(t263769, NM(108), SITE(173484), t263770, uint32_t(1)); }); }), get(V4_106064, NM(8), SITE(173485))}; invoke(t263767, NM(195), SITE(173486), t263768, uint32_t(2)); }); });

(void)({ const Value t263771 = x_106063; ({ const Value t263772[] = {Value(1.0), Value((-1.0))}; invoke(t263771, NM(170), SITE(173487), t263772, uint32_t(2)); }); });
(void)({ const Value t263773 = x_106063; ({ const Value t263774[] = {k_106070, k_106070}; invoke(t263773, NM(170), SITE(173488), t263774, uint32_t(2)); }); });
if (truthy(P15_106069)) {
{
Value B13_106084 = get(P15_106069, NM(107), SITE(173489)); Value big3_106085 = ({ const Value t263775 = B13_106084; ({ const Value t263776[] = {Value(function(w19376, "", 3, {B13_106084}, 2)), Value(0.0)}; invoke(t263775, NM(459), SITE(173490), t263776, uint32_t(2)); }); });
(void)({ const Value t263777 = x_106063; invoke(t263777, NM(31), SITE(173491), nullptr, uint32_t(0)); });
(void)({ const Value t263778 = x_106063; ({ const Value t263779[] = {Value(0.01), Value(0.01)}; invoke(t263778, NM(170), SITE(173492), t263779, uint32_t(2)); }); });
(void)({ const Value t263780 = x_106063; ({ const Value t263781[] = {get(P15_106069, NM(259), SITE(173493))}; invoke(t263780, NM(305), SITE(173494), t263781, uint32_t(1)); }); });
(void)({ const Value t263782 = x_106063; ({ const Value t263783[] = {Value(100.0), Value(100.0)}; invoke(t263782, NM(170), SITE(173495), t263783, uint32_t(2)); }); });
(void)({ const Value t263784 = B13_106084; ({ const Value t263785[] = {Value(function(w19377, "", 2, {n3_106065, B13_106084, big3_106085, paper2_106066, p_106072}, 2))}; invoke(t263784, NM(21), SITE(173496), t263785, uint32_t(1)); }); });
(void)({ const Value t263786 = x_106063; invoke(t263786, NM(38), SITE(173497), nullptr, uint32_t(0)); });
if (less(n3_106065, Value(0.3), 1)) {
{
(void)({ const Value t263787 = x_106063; invoke(t263787, NM(31), SITE(173498), nullptr, uint32_t(0)); });
(void)({ const Value t263788 = x_106063; const Value t263790 = get(t263788, NM(45), SITE(173499)); const double t263791 = (num(t263790) * Jmin(1.0, ((num(n3_106065) * 1.4) - 0.4))); set(t263788, NM(45), Value(t263791), SITE(173500)); t263791; });
(void)({ const Value t263792 = x_106063; ({ const Value t263793[] = {Value(0.01), Value(0.01)}; invoke(t263792, NM(170), SITE(173501), t263793, uint32_t(2)); }); });
(void)({ const Value t263794 = tape2_106071; set(x_106063, NM(173), t263794, SITE(173502)); t263794; });
(void)({ const double t263795 = Jmax(3.0, (120.0 / num(k_106070))); set(x_106063, NM(177), Value(t263795), SITE(173503)); t263795; });
(void)({ const Value t263796 = x_106063; ({ const Value t263797[] = {get(P15_106069, NM(259), SITE(173504))}; invoke(t263796, NM(178), SITE(173505), t263797, uint32_t(1)); }); });
(void)({ const Value t263798 = x_106063; invoke(t263798, NM(38), SITE(173506), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t263799 = !truthy(P15_106069); t263799 ? Value(t263799) : get(G17_106068, NM(87), SITE(173507)); }))) {
{
double w_106096 = Jmin(0.3, (num(get(G17_106068, NM(58), SITE(173508))) * 0.16)); double a2_106097 = (num(get(G17_106068, NM(1980), SITE(173509))) - w_106096); double b_106098 = Jmax(0.24, num(get(G17_106068, NM(557), SITE(173510)))); double h4_106099 = Jmax(0.24, (num(get(G17_106068, NM(444), SITE(173511))) * 0.34));
if (less(n3_106065, Value(0.4), 1)) {
{
(void)({ const Value t263800 = p_106072; ({ const Value t263801[] = {listed({listed({Value(a2_106097), Value(b_106098)}), listed({Value((a2_106097 + (2.0 * w_106096))), Value((b_106098 + 0.02))}), listed({Value(((a2_106097 + (2.0 * w_106096)) - 0.03)), Value((b_106098 + h4_106099))}), listed({Value((a2_106097 + 0.02)), Value(((b_106098 + h4_106099) + 0.02))})}), (truthy(paper2_106066) ? TX(16418) : TX(16419)), TX(16420), Value(0.008)}; invoke(t263800, NM(236), SITE(173512), t263801, uint32_t(4)); }); });
(void)({ const Value t263802 = x_106063; invoke(t263802, NM(31), SITE(173513), nullptr, uint32_t(0)); });
(void)({ const Value t263803 = x_106063; invoke(t263803, NM(174), SITE(173514), nullptr, uint32_t(0)); });
(void)({ const Value t263804 = x_106063; ({ const Value t263805[] = {Value(a2_106097), Value(b_106098), Value((2.0 * w_106096)), Value(h4_106099)}; invoke(t263804, NM(229), SITE(173515), t263805, uint32_t(4)); }); });
(void)({ const Value t263806 = x_106063; invoke(t263806, NM(305), SITE(173516), nullptr, uint32_t(0)); });
if (truthy(paper2_106066)) {
{
(void)f19375(Value(a2_106097), Value(b_106098), Value((a2_106097 + (2.0 * w_106096))), Value((b_106098 + h4_106099)), null, Value(0.0), paper2_106066, p_106072);
(void)({ const Value t263807 = p_106072; ({ const Value t263808[] = {Value((a2_106097 + 0.02)), Value((b_106098 + (h4_106099 * 0.42))), Value(((2.0 * w_106096) - 0.04)), Value((h4_106099 * 0.44)), TX(16418), Value(0.0)}; invoke(t263807, NM(152), SITE(173517), t263808, uint32_t(6)); }); });
(void)({ const Value t263809 = p_106072; ({ const Value t263810[] = {TX(16421), Value((a2_106097 + w_106096)), Value((b_106098 + (h4_106099 * 0.66))), Value((w_106096 * 0.3)), TX(7176)}; invoke(t263809, NM(147), SITE(173518), t263810, uint32_t(5)); }); });
(void)({ const Value t263811 = p_106072; ({ const Value t263812[] = {TX(16422), Value((a2_106097 + w_106096)), Value((b_106098 + (h4_106099 * 0.46))), Value((w_106096 * 0.27)), TX(7176)}; invoke(t263811, NM(147), SITE(173519), t263812, uint32_t(5)); }); });
}
}
(void)({ const Value t263813 = x_106063; invoke(t263813, NM(38), SITE(173520), nullptr, uint32_t(0)); });
for (Walk t263814(listed({listed({Value(a2_106097), Value((b_106098 + h4_106099))}), listed({Value(((a2_106097 + (2.0 * w_106096)) - 0.03)), Value(((b_106098 + h4_106099) - 0.02))})})); t263814.next();) { Value q2_106100 = t263814.now();
(void)({ const Value t263815 = p_106072; ({ const Value t263816[] = {element(q2_106100, 0.0), element(q2_106100, 1.0), Value(function(w19379, "", 1, {tape2_106071}, 2)), Value(0.7)}; invoke(t263815, NM(447), SITE(173521), t263816, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t263817 = get(A3_106067, NM(610), SITE(173522)); ({ const Value t263818[] = {Value(function(w19380, "", 2, {n3_106065, p_106072, paper2_106066}, 2))}; invoke(t263817, NM(21), SITE(173523), t263818, uint32_t(1)); }); });
(void)({ const Value t263819 = x_106063; invoke(t263819, NM(38), SITE(173524), nullptr, uint32_t(0)); });
return undefined;
}
// function 163060
Value w19417(const Call& c) { (void)c;     Value p2_106207 = c[0]; 
return ({ const Value t264108 = p2_106207; ({ const Value t264109[] = {Value((-0.21)), Value((-0.3)), Value(function(w19418, "", 1, {}, 2))}; invoke(t264108, NM(447), SITE(173803), t264109, uint32_t(3)); }); });
}
// tugs 163107
Value w19423(const Call& c) { Globals& G = *now_; (void)c;     Value a2_106222 = c[0]; Value b_106223 = c[1]; 
Value l_106224 = Value(array());
{ double q2_106225 = (M_PI / 14.0);
for (; ({ double t264135 = q2_106225; (t264135 < (num(b_106223) - 0.3)); }); (void)(q2_106225 = ({ double t264133 = q2_106225; (t264133 + (G.TAU29_1676 / 7.0)); }))) {
if (less(Value(q2_106225), a2_106222, 3)) {
(void)({ const Value t264136 = l_106224; ({ const Value t264137[] = {Value(q2_106225)}; invoke(t264136, NM(2), SITE(173812), t264137, uint32_t(1)); }); });
}
} }
return l_106224;
}
// on3 163199
Value w19471(const Call& c) { (void)c;     Value t_106254 = c[0]; Value a2_106255 = c[1]; Value b_106256 = c[2]; 
return Value((less(t_106254, a2_106255, 3) && less(t_106254, b_106256, 0)));
}
// function 163527
Value w19504(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106345 = c.fn->held_()[0]; const Value f3_106347 = c.fn->held_()[1]; const Value d_106348 = c.fn->held_()[2]; const Value s2_106346 = c.fn->held_()[3]; const double ear_106350 = num(c.fn->held_()[4]);  Value p2_106354 = c[0]; 
return ({ const Value t264473[] = {p2_106354, t_106345, f3_106347, d_106348, get(s2_106346, NM(665), SITE(174014)), Value(ear_106350)}; call(G.face4_5315, undefined, t264473, uint32_t(6)); });
}
// function 163997
Value w19554(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106487 = c.fn->held_()[0];  Value p_106488 = c[0]; 
Value d_106489 = ({ const Value t264806 = get(get(c2_106487, NM(77), SITE(174262)), NM(2285), SITE(174263)); truthy(t264806) ? t264806 : construct(global(NM(529), SITE(174264)), nullptr, uint32_t(0)); }); Value lit7_106490 = ({ const Value t264811 = ({ const Value t264810 = ({ const Value t264808 = get(get(c2_106487, NM(77), SITE(174265)), NM(4020), SITE(174266)); truthy(t264808) ? t264808 : Value(less(({ const Value t264807 = d_106489; invoke(t264807, NM(1293), SITE(174267), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t264810) ? t264810 : Value(less(({ const Value t264809 = d_106489; invoke(t264809, NM(1293), SITE(174268), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t264811) ? t264811 : Value((Jmod(num(get(c2_106487, NM(147), SITE(174269))), 40.0) < 26.0)); });
if (truthy(lit7_106490)) {
(void)({ const Value t264812 = p_106488; ({ const Value t264813[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t264812, NM(329), SITE(174270), t264813, uint32_t(6)); }); });
}
(void)({ const Value t264814 = p_106488; ({ const Value t264815[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2491), Value(0.0)}; invoke(t264814, NM(152), SITE(174271), t264815, uint32_t(6)); }); });
if (truthy(lit7_106490)) {
(void)({ const Value t264816 = p_106488; ({ const Value t264817[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_106487, NM(147), SITE(174272))) * 14.0))))), TX(16552), Value(0.0)}; invoke(t264816, NM(231), SITE(174273), t264817, uint32_t(6)); }); });
}
(void)({ const Value t264818 = p_106488; ({ const Value t264819[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_5299}; invoke(t264818, NM(137), SITE(174274), t264819, uint32_t(4)); }); });
(void)({ const Value t264820 = p_106488; ({ const Value t264821[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4304), Value(0.0)}; invoke(t264820, NM(137), SITE(174275), t264821, uint32_t(5)); }); });
double h4_106491 = ({ double t264824 = Jmod(num(({ const Value t264822 = d_106489; invoke(t264822, NM(1293), SITE(174276), nullptr, uint32_t(0)); })), 12.0); (t264824 + (num(({ const Value t264823 = d_106489; invoke(t264823, NM(1294), SITE(174277), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_106492 = (num(({ const Value t264825 = d_106489; invoke(t264825, NM(1294), SITE(174278), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t264826 = p_106488; ({ const Value t264827[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_106491 / 12.0) * num(G.TAU72_5282))) * 0.018))), Value((0.2 + (std::cos(((h4_106491 / 12.0) * num(G.TAU72_5282))) * 0.018)))})}), G.INK11_5286, Value(0.006)}; invoke(t264826, NM(198), SITE(174279), t264827, uint32_t(3)); }); });
(void)({ const Value t264828 = p_106488; ({ const Value t264829[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_106492 * num(G.TAU72_5282))) * 0.029))), Value((0.2 + (std::cos((m3_106492 * num(G.TAU72_5282))) * 0.029)))})}), G.INK11_5286, Value(0.004)}; invoke(t264828, NM(198), SITE(174280), t264829, uint32_t(3)); }); });
if (truthy(get(get(c2_106487, NM(77), SITE(174281)), NM(4021), SITE(174282)))) {
return undefined;
}
if (truthy(lit7_106490)) {
(void)({ const Value t264830 = p_106488; ({ const Value t264831[] = {Value(0.04), Value(0.0), Value(function(w19555, "", 1, {c2_106487}, 2))}; invoke(t264830, NM(447), SITE(174283), t264831, uint32_t(3)); }); });
} else {
{
(void)({ const Value t264832 = p_106488; ({ const Value t264833[] = {TX(16553), TX(7205), Value(0.0)}; invoke(t264832, NM(232), SITE(174284), t264833, uint32_t(3)); }); });
(void)({ const Value t264834 = p_106488; ({ const Value t264835[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16554), Value(0.0)}; invoke(t264834, NM(152), SITE(174285), t264835, uint32_t(6)); }); });
}
}
return undefined;
}
// function 164255
Value w19592(const Call& c) { (void)c;   const double x_106611 = num(c.fn->held_()[0]);  Value p_106615 = c[0]; 
return ({ const Value t265053 = p_106615; ({ const Value t265054[] = {Value((x_106611 + 0.22)), Value(1.24), Value(function(w19593, "", 1, {}, 2))}; invoke(t265053, NM(447), SITE(174461), t265054, uint32_t(3)); }); });
}
// function 165496
Value w19758(const Call& c) { (void)c;   const Value d_106909 = c.fn->held_()[0];  Value q2_106915 = c[0]; 
return Value((num(q2_106915) * (0.2 + (0.8 * num(d_106909)))));
}
// inside11 165540
Value w19762(const Call& c) { (void)c;     Value f3_106933 = c[0]; 
return Value(function(w19763, "", 1, {f3_106933}, 2));
}
// function 165543
Value w19764(const Call& c) { (void)c;     const Value t266053 = listOf(c[0]); Value k_106935 = element(t266053, 0.0); const Value t266054 = listOf(element(t266053, 1.0)); Value l_106936 = element(t266054, 0.0); Value f3_106937 = element(t266054, 1.0); 
return listed({add(TX(16706), k_106935), listed({l_106936, Value(function(w19765, "", 1, {f3_106937}, 2))})});
}
// function 165578
Value w19773(const Call& c) { (void)c;   const Value t_106958 = c.fn->held_()[0];  Value p_106962 = c[0]; 
double f3_106963 = (0.5 + (0.5 * std::sin((num(t_106958) * 40.0))));
(void)({ const Value t266110 = p_106962; ({ const Value t266111[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_106963) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16710), Value(0.0)}; invoke(t266110, NM(236), SITE(175219), t266111, uint32_t(3)); }); });
(void)({ const Value t266112 = p_106962; ({ const Value t266113[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_106963) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16710), Value(0.0)}; invoke(t266112, NM(236), SITE(175220), t266113, uint32_t(3)); }); });
return undefined;
}
// function 165772
Value w19808(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107032 = c[0]; 
const Value t266288 = c2_107032; needObject(t266288); Value P15_107033 = get(t266288, NM(663), SITE(175400)); double x_107034 = (num(get(P15_107033, NM(465), SITE(175401))) - 0.9); Value g_107035 = ({ const Value t266289[] = {TX(4380), ({ const Value t266290[] = {P15_107033}; call(G.door3_5416, undefined, t266290, uint32_t(1)); })}; construct(G.Way2_5266, t266289, uint32_t(2)); }); Value h4_107036 = ({ const Value t266291[] = {TX(2925), get(P15_107033, NM(465), SITE(175402))}; construct(G.Way2_5266, t266291, uint32_t(2)); });
(void)({ const Value t266294 = ({ const Value t266292 = g_107035; ({ const Value t266293[] = {Value(Jmax((x_107034 - 0.35), num(add(get(P15_107033, NM(12), SITE(175403)), Value(0.42))))), Value(0.8), made(SHAPE(925), {made(SHAPE(644), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t266292, NM(945), SITE(175404), t266293, uint32_t(3)); }); }); ({ const Value t266295[] = {Value(1.0)}; invoke(t266294, NM(674), SITE(175405), t266295, uint32_t(1)); }); });
Value t0_107037 = get(g_107035, NM(147), SITE(175406));
(void)({ const Value t266302 = ({ const Value t266300 = ({ const Value t266298 = ({ const Value t266296 = g_107035; ({ const Value t266297[] = {TX(62), Value(3.0)}; invoke(t266296, NM(949), SITE(175407), t266297, uint32_t(2)); }); }); ({ const Value t266299[] = {TX(807), Value(3.4)}; invoke(t266298, NM(949), SITE(175408), t266299, uint32_t(2)); }); }); ({ const Value t266301[] = {TX(702), Value(1.6)}; invoke(t266300, NM(949), SITE(175409), t266301, uint32_t(2)); }); }); ({ const Value t266303[] = {TX(861), Value(1.6)}; invoke(t266302, NM(949), SITE(175410), t266303, uint32_t(2)); }); });
Value t1_107038 = get(g_107035, NM(147), SITE(175411));
(void)({ const Value t266307 = ({ const Value t266304 = g_107035; ({ const Value t266305[] = {({ const Value t266306[] = {P15_107033}; call(G.door3_5416, undefined, t266306, uint32_t(1)); }), Value(1.0), made(SHAPE(925), {made(SHAPE(97), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t266304, NM(945), SITE(175412), t266305, uint32_t(3)); }); }); ({ const Value t266308[] = {Value(1.0)}; invoke(t266307, NM(75), SITE(175413), t266308, uint32_t(1)); }); });
(void)({ const Value t266321 = ({ const Value t266319 = ({ const Value t266317 = ({ const Value t266315 = ({ const Value t266313 = ({ const Value t266311 = ({ const Value t266309 = h4_107036; ({ const Value t266310[] = {Value((num(t0_107037) - 0.2))}; invoke(t266309, NM(962), SITE(175414), t266310, uint32_t(1)); }); }); ({ const Value t266312[] = {Value((-1.0))}; invoke(t266311, NM(674), SITE(175415), t266312, uint32_t(1)); }); }); ({ const Value t266314[] = {TX(997), Value(3.0)}; invoke(t266313, NM(949), SITE(175416), t266314, uint32_t(2)); }); }); ({ const Value t266316[] = {TX(202), Value(1.6)}; invoke(t266315, NM(949), SITE(175417), t266316, uint32_t(2)); }); }); ({ const Value t266318[] = {TX(984), Value(1.8)}; invoke(t266317, NM(949), SITE(175418), t266318, uint32_t(2)); }); }); ({ const Value t266320[] = {TX(807), Value(2.4)}; invoke(t266319, NM(949), SITE(175419), t266320, uint32_t(2)); }); }); invoke(t266321, NM(75), SITE(175420), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {({ const Value t266322[] = {g_107035, h4_107036}; call(G.longest_5267, undefined, t266322, uint32_t(2)); }), listed({listed({add(t0_107037, Value(0.3)), TX(4380), TX(16734)}), listed({add(t0_107037, Value(6.8)), TX(4380), TX(16735)})}), listed({listed({add(t0_107037, Value(5.9)), TX(16736), Value(0.0), Value(0.2), add(t0_107037, Value(10.0))})}), Value(function(w19809, "at", 1, {g_107035, t0_107037, t1_107038, Value(x_107034), P15_107033, h4_107036}, 0))});
}
// shadesOn 166035
Value w19869(const Call& c) { (void)c;     Value p_107160 = c[0]; Value t266675 = c[1]; if (t266675.undef()) t266675 = Value(1.0); Value s2_107161 = t266675; 
(void)({ const Value t266676 = p_107160; ({ const Value t266677[] = {Value(((-0.07) * num(s2_107161))), Value(0.0), Value((0.06 * num(s2_107161))), Value((0.034 * num(s2_107161))), TX(14268), Value(0.0), Value(0.01)}; invoke(t266676, NM(152), SITE(175648), t266677, uint32_t(7)); }); });
(void)({ const Value t266678 = p_107160; ({ const Value t266679[] = {Value((0.01 * num(s2_107161))), Value(0.0), Value((0.06 * num(s2_107161))), Value((0.034 * num(s2_107161))), TX(14268), Value(0.0), Value(0.01)}; invoke(t266678, NM(152), SITE(175649), t266679, uint32_t(7)); }); });
(void)({ const Value t266680 = p_107160; ({ const Value t266681[] = {listed({listed({Value(((-0.07) * num(s2_107161))), Value((0.03 * num(s2_107161)))}), listed({Value((0.07 * num(s2_107161))), Value((0.03 * num(s2_107161)))})}), TX(14268), Value((0.008 * num(s2_107161)))}; invoke(t266680, NM(198), SITE(175650), t266681, uint32_t(3)); }); });
return undefined;
}
// play 166461
Value w19946(const Call& c) { (void)c;   const Value d_107410 = c.fn->held_()[0];  Value c2_107411 = c[0]; 
return f5900(c2_107411, d_107410);
}
// function 166628
Value w19970(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_107454 = c.fn->held_()[0];  Value p2_107455 = c[0]; 
(void)({ const Value t267462 = p2_107455; ({ const Value t267463[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16855), G.INK14_5424, Value(0.12)}; invoke(t267462, NM(152), SITE(176106), t267463, uint32_t(7)); }); });
(void)({ const Value t267464 = p2_107455; ({ const Value t267465[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16856), Value(0.0), Value(0.06)}; invoke(t267464, NM(152), SITE(176107), t267465, uint32_t(7)); }); });
{ double a2_107456 = (-0.24);
for (; (a2_107456 < 0.3); (void)(a2_107456 = (a2_107456 + 0.12))) {
{
(void)({ const Value t267467 = p2_107455; ({ const Value t267468[] = {listed({listed({Value(a2_107456), Value((-0.25))}), listed({Value(a2_107456), Value(0.29)})}), TX(16857), Value(0.016)}; invoke(t267467, NM(198), SITE(176108), t267468, uint32_t(3)); }); });
(void)({ const Value t267469 = p2_107455; ({ const Value t267470[] = {listed({listed({Value((-0.29)), Value(a2_107456)}), listed({Value(0.29), Value(a2_107456)})}), TX(16858), Value(0.009)}; invoke(t267469, NM(198), SITE(176109), t267470, uint32_t(3)); }); });
}
} }
(void)({ const Value t267471 = p2_107455; ({ const Value t267472[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(233), G.INK14_5424, Value(0.03)}; invoke(t267471, NM(152), SITE(176110), t267472, uint32_t(7)); }); });
(void)({ const Value t267473 = p2_107455; ({ const Value t267474[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4484), G.INK14_5424, Value(0.01)}; invoke(t267473, NM(152), SITE(176111), t267474, uint32_t(7)); }); });
if (truthy(bottle2_107454)) {
(void)({ const Value t267475 = p2_107455; ({ const Value t267476[] = {Value((-0.02)), Value(0.02), Value(function(w19971, "", 1, {}, 2)), Value(0.4)}; invoke(t267475, NM(447), SITE(176112), t267476, uint32_t(4)); }); });
} else {
(void)({ const Value t267477 = p2_107455; ({ const Value t267478[] = {Value(0.02), Value(0.02), Value(function(w19972, "", 1, {}, 2)), Value(0.5)}; invoke(t267477, NM(447), SITE(176113), t267478, uint32_t(4)); }); });
}
return undefined;
}
// lean4 167322
Value w20000(const Call& c) { (void)c;     Value G17_107556 = c[0]; 
return (equal(get(G17_107556, NM(56), SITE(176210)), TX(1279)) ? add(get(G17_107556, NM(1980), SITE(176201)), Value(0.5)) : Value((truthy(({ const Value t267633 = get(G17_107556, NM(582), SITE(176207)); !truthy(t267633) ? t267633 : ({ const Value t267632 = get(G17_107556, NM(2231), SITE(176208)); truthy(t267632) ? t267632 : Value(less(get(G17_107556, NM(1980), SITE(176209)), Value(0.4), 1)); }); })) ? (num(get(G17_107556, NM(563), SITE(176202))) - 0.2) : (truthy(get(G17_107556, NM(582), SITE(176206))) ? (num(get(G17_107556, NM(1980), SITE(176203))) - 0.55) : ({ double t267631 = (num(get(G17_107556, NM(561), SITE(176204))) - 0.15); Jmin(t267631, num(add(get(G17_107556, NM(1980), SITE(176205)), Value(0.62)))); })))));
}
// function 168302
Value w20134(const Call& c) { Globals& G = *now_; (void)c;     Value k_107924 = c[0]; 
return Value(equal(element(element(G.STORIES3_5514, k_107924), 0.0), TX(2929)));
}
// hold 169008
Value w20225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_108150 = c[0]; Value on13_108151 = c[1]; Value t269191 = c[2]; if (t269191.undef()) t269191 = Value(0.5); Value at15_108152 = t269191; 
Value h4_108153 = element(get(self, NM(1470), SITE(177552)), k_108150);
if (truthy(({ const Value t269196 = on13_108151; !truthy(t269196) ? t269196 : Value(!truthy(({ const Value t269195 = ({ const Value t269192 = h4_108153; !truthy(t269192) ? t269192 : Value(!truthy(get(h4_108153, NM(955), SITE(177553)))); }); !truthy(t269195) ? t269195 : ({ const Value t269193 = get(self, NM(1382), SITE(177554)); ({ const Value t269194[] = {h4_108153}; invoke(t269193, NM(57), SITE(177555), t269194, uint32_t(1)); }); }); }))); }))) {
{
Value v_108154 = ({ const Value t269197 = self; ({ const Value t269198[] = {k_108150, Value(0.0), at15_108152}; invoke(t269197, NM(919), SITE(177556), t269198, uint32_t(3)); }); });
if (truthy(v_108154)) {
{
(void)({ const double t269199 = 1.0; set(get(v_108154, NM(137), SITE(177557)), NM(1403), Value(t269199), SITE(177558)); t269199; });
(void)({ const Value t269200 = v_108154; put(get(self, NM(1470), SITE(177559)), k_108150, t269200); t269200; });
}
}
}
} else {
if (truthy(({ const bool t269201 = !truthy(on13_108151); !t269201 ? Value(t269201) : h4_108153; }))) {
{
(void)eraseAt(get(self, NM(1470), SITE(177560)), k_108150);
if (truthy(({ const Value t269202 = get(self, NM(1382), SITE(177561)); ({ const Value t269203[] = {h4_108153}; invoke(t269202, NM(57), SITE(177562), t269203, uint32_t(1)); }); }))) {
{
(void)({ const Value t269204 = self; ({ const Value t269205[] = {h4_108153, Value(0.05)}; invoke(t269204, NM(940), SITE(177563), t269205, uint32_t(2)); }); });
if (equal(on13_108151, null)) {
return undefined;
}
(void)({ const Value t269206 = self; ({ const Value t269207[] = {add(k_108150, TX(3279)), Value(0.0), at15_108152}; invoke(t269206, NM(919), SITE(177564), t269207, uint32_t(3)); }); });
(void)({ const Value t269208 = self; ({ const Value t269209[] = {TX(1187), Value((-2.0)), at15_108152, Value(function(w20226, "", 0, {}, 2))}; invoke(t269208, NM(919), SITE(177565), t269209, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 169141
Value w20241(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t269397 = listOf(c[0]); Value t_108193 = element(t269397, 0.0); Value w_108194 = element(t269397, 1.0); Value when2_108195 = element(t269397, 2.0); 
return listed({t_108193, w_108194, (truthy(element(G.BY_5504, when2_108195)) ? when2_108195 : ({ Value t269400 = ({ const Value t269399 = get(self, NM(2679), SITE(177765)); Value t269398 = get(t269399, NM(2102), SITE(177763)); if (!truthy(t269398)) { t269398 = Value(object()); set(t269399, NM(2102), t269398, SITE(177764)); } t269398; }); f6162(t269400, w_108194, when2_108195, get(get(self, NM(182), SITE(177766)), NM(140), SITE(177767)), undefined); }))});
}
// ends 169163
Value w20245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_108200 = c[0]; 
Value r_108201 = get(self, NM(351), SITE(177777)); Value w_108202 = ({ const Value t269416[] = {get(self, NM(435), SITE(177778))}; call(G.HOST_5556, undefined, t269416, uint32_t(1)); });
if (truthy(get(r_108201, NM(959), SITE(177779)))) {
(void)({ Value t269418; t269418 = ({ const Value t269419 = get(r_108201, NM(137), SITE(177780)); const Value t269420 = get(t269419, NM(1901), SITE(177781)); if (t269420.none()) goto L269417; ({ const Value t269421[] = {Value(false)}; call(t269420, t269419, t269421, uint32_t(1)); }); }); L269417: t269418; });
}
if (truthy(({ const Value t269422 = get(r_108201, NM(12), SITE(177782)); !truthy(t269422) ? t269422 : get(self, NM(2423), SITE(177783)); }))) {
{
(void)({ const Value t269423 = null; set(self, NM(351), t269423, SITE(177784)); t269423; });
(void)({ const Value t269428 = made(SHAPE(2721), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2929), ({ const Value t269427 = ({ Value t269426 = ({ const Value t269425 = get(self, NM(2679), SITE(177787)); Value t269424 = get(t269425, NM(2102), SITE(177785)); if (!truthy(t269424)) { t269424 = Value(object()); set(t269425, NM(2102), t269424, SITE(177786)); } t269424; }); f6162(t269426, TX(2929), TX(12), get(get(self, NM(182), SITE(177788)), NM(140), SITE(177789)), undefined); }); truthy(t269427) ? t269427 : TX(16927); })})}), Value(array()), Value(function(w20246, "view", 0, {self}, 2)), Value(function(w20247, "at", 1, {self}, 2))}); set(self, NM(2175), t269428, SITE(177790)); t269428; });
}
} else {
{
(void)({ const Value t269429 = null; set(self, NM(2175), t269429, SITE(177791)); t269429; });
Value l_108206 = (truthy(({ const Value t269433 = get(r_108201, NM(30), SITE(177797)); truthy(t269433) ? t269433 : get(get(r_108201, NM(137), SITE(177798)), NM(4063), SITE(177799)); })) ? null : ({ Value t269432 = ({ const Value t269431 = get(self, NM(2679), SITE(177794)); Value t269430 = get(t269431, NM(2102), SITE(177792)); if (!truthy(t269430)) { t269430 = Value(object()); set(t269431, NM(2102), t269430, SITE(177793)); } t269430; }); f6162(t269432, w_108202, TX(3387), get(get(self, NM(182), SITE(177795)), NM(140), SITE(177796)), undefined); }));
if (truthy(({ const Value t269434 = l_108206; !truthy(t269434) ? t269434 : Value(!truthy(cut3_108200)); }))) {
(void)({ const Value t269435 = self; ({ const Value t269436[] = {w_108202, l_108206, Value(0.3)}; invoke(t269435, NM(4027), SITE(177800), t269436, uint32_t(3)); }); });
}
}
}
(void)({ const Value t269437 = get(self, NM(147), SITE(177801)); set(self, NM(3665), t269437, SITE(177802)); t269437; });
(void)({ const Value t269438 = self; invoke(t269438, NM(31), SITE(177803), nullptr, uint32_t(0)); });
(void)({ const Value t269439 = r_108201; invoke(t269439, NM(945), SITE(177804), nullptr, uint32_t(0)); });
return undefined;
}
// state 169390
Value w20286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_108297 = ({ const Value t269874 = ({ Value t269871; t269871 = ({ const Value t269872 = get(self, NM(2253), SITE(178255)); const Value t269873 = get(t269872, NM(966), SITE(178256)); if (t269873.none()) goto L269870; call(t269873, t269872, nullptr, uint32_t(0)); }); L269870: t269871; }); truthy(t269874) ? t269874 : construct(global(NM(529), SITE(178257)), nullptr, uint32_t(0)); }); Value q2_108298 = get(self, NM(581), SITE(178258)); Value v_108299 = get(self, NM(182), SITE(178259)); Value w_108300 = get(self, NM(1094), SITE(178260)); Value r_108301 = get(v_108299, NM(1457), SITE(178261)); Value t_108302 = get(self, NM(147), SITE(178262)); Value touch2_108303 = Value(function(w20287, "touch2", 1, {t_108302, self}, 2)); Value s2_108304 = ({ Obj* t269875 = object(8); t269875->put(NM(147), t_108302); t269875->put(NM(2285), d_108297); t269875->put(NM(127), ({ Value t269878 = ({ const Value t269876 = d_108297; invoke(t269876, NM(1293), SITE(178263), nullptr, uint32_t(0)); }); add(t269878, Value((num(({ const Value t269877 = d_108297; invoke(t269877, NM(1294), SITE(178264), nullptr, uint32_t(0)); })) / 60.0))); })); t269875->put(NM(508), ({ const Value t269879[] = {({ const Value t269880 = get(q2_108298, NM(1365), SITE(178265)); truthy(t269880) ? t269880 : Value(1.0); }), get(q2_108298, NM(1965), SITE(178266))}; call(G.wetOf_5519, undefined, t269879, uint32_t(2)); })); t269875->put(NM(1370), ({ const Value t269881[] = {get(q2_108298, NM(1965), SITE(178267))}; call(G.season4_5518, undefined, t269881, uint32_t(1)); })); t269875->put(NM(140), get(v_108299, NM(140), SITE(178268))); t269875->put(NM(2235), get(v_108299, NM(2235), SITE(178269))); copyInto(t269875, w_108300); Value{t269875}; });
if (truthy(({ Value t269882 = G.PLACE5_5466; element(t269882, get(self, NM(435), SITE(178270))); }))) {
(void)({ const Value t269883 = global(NM(50), SITE(178271)); ({ const Value t269884[] = {s2_108304, ({ Value t269886; t269886 = ({ const Value t269888 = ({ Value t269887 = G.PLACE5_5466; element(t269887, get(self, NM(435), SITE(178272))); }); const Value t269889 = get(t269888, NM(538), SITE(178273)); if (t269889.none()) goto L269885; ({ const Value t269890[] = {self, s2_108304, r_108301, touch2_108303, Value(function(w20288, "", 1, {self}, 2))}; call(t269889, t269888, t269890, uint32_t(5)); }); }); L269885: t269886; })}; invoke(t269883, NM(443), SITE(178274), t269884, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(435), SITE(178275)), TX(2929))) {
(void)({ const Value t269891 = global(NM(50), SITE(178276)); ({ const Value t269892[] = {s2_108304, made(SHAPE(2730), {({ const Value t269893[] = {get(q2_108298, NM(135), SITE(178277))}; call(G.fires_1703, undefined, t269893, uint32_t(1)); }), Value(equal(r_108301, TX(3833))), (equal(r_108301, TX(16932)) ? TX(701) : null), Value(equal(r_108301, TX(2032))), (equal(r_108301, TX(16933)) ? get(q2_108298, NM(2237), SITE(178278)) : null), (equal(r_108301, TX(16935)) ? TX(16934) : get(w_108300, NM(107), SITE(178279))), (equal(r_108301, TX(16936)) ? ({ Obj* t269894 = object(2); copyInto(t269894, get(q2_108298, NM(475), SITE(178280))); t269894->put(NM(147), Value(14.0)); Value{t269894}; }) : null), ({ Obj* t269895 = object(4); t269895->put(NM(120), get(q2_108298, NM(135), SITE(178281))); t269895->put(NM(2930), get(q2_108298, NM(1049), SITE(178282))); t269895->put(NM(121), Value((equal(get(q2_108298, NM(135), SITE(178283)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t269895, (truthy(({ const bool t269896 = equal(r_108301, TX(16937)); !t269896 ? Value(t269896) : get(q2_108298, NM(1297), SITE(178285)); })) ? made(SHAPE(2731), {get(q2_108298, NM(1297), SITE(178284))}) : Value(0.0))); Value{t269895}; }), Value(equal(r_108301, TX(16938))), Value(equal(r_108301, TX(16938))), Value(equal(r_108301, TX(16939))), Value((less(({ const Value t269897[] = {TX(3840)}; call(touch2_108303, undefined, t269897, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t269898[] = {TX(3840)}; call(touch2_108303, undefined, t269898, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t269899[] = {TX(3840)}; call(touch2_108303, undefined, t269899, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t269900[] = {TX(3836)}; call(touch2_108303, undefined, t269900, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t269904 = ({ Value t269902; t269902 = ({ const Value t269903 = get(get(self, NM(1349), SITE(178286)), NM(2388), SITE(178287)); if (t269903.none()) goto L269901; get(t269903, NM(140), SITE(178288)); }); L269901: t269902; }); truthy(t269904) ? t269904 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t269909 = ({ Value t269907; t269907 = ({ const Value t269908 = get(get(self, NM(1349), SITE(178289)), NM(4071), SITE(178290)); if (t269908.none()) goto L269906; get(t269908, NM(140), SITE(178291)); }); L269906: t269907; }); truthy(t269909) ? t269909 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t269905[] = {TX(16940)}; call(touch2_108303, undefined, t269905, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_108302) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t269913 = ({ Value t269911; t269911 = ({ const Value t269912 = get(get(self, NM(1349), SITE(178292)), NM(4072), SITE(178293)); if (t269912.none()) goto L269910; get(t269912, NM(140), SITE(178294)); }); L269910: t269911; }); truthy(t269913) ? t269913 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t269914[] = {TX(16929)}; call(touch2_108303, undefined, t269914, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t269918 = ({ Value t269916; t269916 = ({ const Value t269917 = get(get(self, NM(1349), SITE(178295)), NM(1572), SITE(178296)); if (t269917.none()) goto L269915; get(t269917, NM(140), SITE(178297)); }); L269915: t269916; }); truthy(t269918) ? t269918 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t269919[] = {TX(3823)}; call(touch2_108303, undefined, t269919, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2819), SITE(178298)), (({ Value t269925 = ({ Value t269922; t269922 = ({ const Value t269923 = get(get(self, NM(2679), SITE(178306)), NM(499), SITE(178307)); if (t269923.none()) goto L269921; get(t269923, NM(1365), SITE(178308)); }); L269921: t269922; }); equal(t269925, ({ const Value t269924 = get(q2_108298, NM(1365), SITE(178309)); truthy(t269924) ? t269924 : Value(0.0); })); }) ? get(({ const Value t269920[] = {get(get(get(self, NM(2679), SITE(178299)), NM(499), SITE(178300)), NM(135), SITE(178301)), get(get(get(self, NM(2679), SITE(178302)), NM(499), SITE(178303)), NM(1049), SITE(178304))}; call(G.paintOf2_1447, undefined, t269920, uint32_t(2)); }), NM(154), SITE(178305)) : null)})}; invoke(t269891, NM(443), SITE(178310), t269892, uint32_t(2)); }); });
} else {
(void)({ const Value t269926 = global(NM(50), SITE(178311)); ({ const Value t269927[] = {s2_108304, made(SHAPE(2732), {(equal(r_108301, TX(16941)) ? get(q2_108298, NM(1297), SITE(178312)) : null), Value((equal(r_108301, TX(16942)) ? 1.0 : 0.0)), (equal(r_108301, TX(16943)) ? Value(1.0) : get(w_108300, NM(1882), SITE(178313))), Value(equal(r_108301, TX(3826))), Value(equal(r_108301, TX(861))), Value(equal(r_108301, TX(6648))), Value(equal(r_108301, TX(16944))), Value(equal(r_108301, TX(16945))), Value(equal(r_108301, TX(16944))), Value(equal(r_108301, TX(16945))), Value(!truthy(double(i32(num(({ const Value t269931 = ({ Value t269929; t269929 = ({ const Value t269930 = get(get(self, NM(1349), SITE(178314)), NM(2388), SITE(178315)); if (t269930.none()) goto L269928; get(t269930, NM(140), SITE(178316)); }); L269928: t269929; }); truthy(t269931) ? t269931 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t269932[] = {TX(967)}; call(touch2_108303, undefined, t269932, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t269934; t269934 = ({ const Value t269935 = get(self, NM(3147), SITE(178317)); if (t269935.none()) goto L269933; ({ const Value t269936[] = {Value(function(w20289, "", 1, {}, 2))}; invoke(t269935, NM(55), SITE(178318), t269936, uint32_t(1)); }); }); L269933: t269934; })) ? 0.06 : 0.0))})}; invoke(t269926, NM(443), SITE(178319), t269927, uint32_t(2)); }); });
}
}
return s2_108304;
}
// shows 169727
Value w20351(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108513 = c[0]; 
return ({ const Value t270559 = ({ const bool t270558 = equal(({ Value t270553; t270553 = ({ const Value t270554 = v_108513; if (t270554.none()) goto L270552; get(t270554, NM(2018), SITE(178907)); }); L270552: t270553; }), TX(213)); t270558 ? Value(t270558) : ({ Value t270556; t270556 = ({ const Value t270557 = v_108513; if (t270557.none()) goto L270555; get(t270557, NM(435), SITE(178908)); }); L270555: t270556; }); }); !truthy(t270559) ? t270559 : Value(!looseEqual(get(v_108513, NM(135), SITE(178909)), null)); });
}
// engine 169780
Value w20368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_108533 = c.fn->held_()[0]; const Value c2_108539 = c.fn->held_()[1];  Value on13_108549 = c[0]; 
return ({ Value t270683; t270683 = ({ const Value t270684 = get(self, NM(3602), SITE(179047)); const Value t270685 = get(t270684, NM(2032), SITE(179048)); if (t270685.none()) goto L270682; ({ const Value t270686[] = {(truthy(on13_108549) ? f5414(next3_108533, c2_108539) : null)}; call(t270685, t270684, t270686, uint32_t(1)); }); }); L270682: t270683; });
}
// function 170165
Value w20434(const Call& c) { (void)c;   const Value d_108718 = c.fn->held_()[0];  Value c2_108719 = c[0]; 
return f6203(c2_108719, d_108718);
}
// dataOf 170168
Value w20437(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108722 = c[0]; Value l_108723 = c[1]; Value coat3_108724 = c[2]; 
return made(SHAPE(2750), {get(l_108723, NM(49), SITE(179355)), get(get(l_108723, NM(957), SITE(179356)), NM(135), SITE(179357)), ({ const Value t271028[] = {get(l_108723, NM(957), SITE(179358))}; call(coat3_108724, undefined, t271028, uint32_t(1)); }), ({ const Value t271029[] = {get(l_108723, NM(125), SITE(179359))}; call(G.sellerOf_5109, undefined, t271029, uint32_t(1)); }), ({ const Value t271030[] = {get(l_108723, NM(957), SITE(179360))}; call(G.marks4_5571, undefined, t271030, uint32_t(1)); }), get(s2_108722, NM(1965), SITE(179361)), ({ double t271031 = ((num(get(s2_108722, NM(411), SITE(179362))) - 1.0) * 20.0); add(Value(t271031), get(s2_108722, NM(1965), SITE(179363))); })});
}
// function 170372
Value w20458(const Call& c) { (void)c;   const Value own9_108789 = c.fn->held_()[0];  Value m3_108793 = c[0]; 
return (equal(get(m3_108793, NM(936), SITE(179440)), TX(2925)) ? ({ Obj* t271167 = object(2); copyInto(t271167, m3_108793); copyInto(t271167, own9_108789); Value{t271167}; }) : m3_108793);
}
// function 170534
Value w20487(const Call& c) { (void)c;   const Value q2_108847 = c.fn->held_()[0];  Value c2_108848 = c[0]; 
return Value(({ Value t271386 = get(c2_108848, NM(135), SITE(179627)); equal(t271386, get(q2_108847, NM(135), SITE(179628))); }));
}
// lamps 170956
Value w20543(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109098 = c[0]; 
Value L3_109099 = ({ const Value t271946 = G.barn_5658; ({ const Value t271947[] = {c2_109098}; invoke(t271946, NM(286), SITE(179921), t271947, uint32_t(1)); }); }); double o_109100 = (truthy(get(c2_109098, NM(126), SITE(179922))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM26_5630, Value((1.25 * num(L3_109099)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM26_5630, Value((0.5 * num(L3_109099)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM26_5630, Value((0.62 * num(L3_109099)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5631, Value((0.75 * o_109100))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5631, Value((0.5 * o_109100))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_109100))})});
}
// constructor 171388
Value w20611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109363 = c[0]; Value take3_109364 = c[1]; 
(void)({ const Value t272613 = app_109363; set(self, NM(3602), t272613, SITE(180323)); t272613; });
(void)({ const Value t272614 = take3_109364; set(self, NM(1072), t272614, SITE(180324)); t272614; });
(void)({ const double t272615 = 40.0; set(self, NM(550), Value(t272615), SITE(180325)); t272615; });
(void)({ const Value t272616 = null; set(self, NM(126), t272616, SITE(180326)); t272616; });
(void)({ const double t272617 = 0.0; set(self, NM(147), Value(t272617), SITE(180327)); t272617; });
(void)({ const Value t272618 = null; set(self, NM(1297), t272618, SITE(180328)); t272618; });
(void)({ const Value t272619 = Value(object()); set(self, NM(3668), t272619, SITE(180329)); t272619; });
(void)({ const Value t272620 = made(SHAPE(2767), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1366), t272620, SITE(180330)); t272620; });
(void)({ const Value t272621 = made(SHAPE(2768), {TX(17234), null, Value(1.0)}); set(self, NM(1154), t272621, SITE(180331)); t272621; });
Value b_109365 = ({ const Value t272624 = ({ const Value t272622 = global(NM(5), SITE(180332)); ({ const Value t272623[] = {TX(17044)}; invoke(t272622, NM(39), SITE(180333), t272623, uint32_t(1)); }); }); set(self, NM(107), t272624, SITE(180334)); t272624; });
(void)({ const Value t272625 = TX(17235); set(b_109365, NM(2403), t272625, SITE(180335)); t272625; });
(void)({ const Value t272626 = b_109365; ({ const Value t272627[] = {TX(4863), TX(17236)}; invoke(t272626, NM(2412), SITE(180336), t272627, uint32_t(2)); }); });
(void)({ const Value t272628 = TX(17237); set(b_109365, NM(2407), t272628, SITE(180337)); t272628; });
(void)({ const Value t272631 = ({ const Value t272629 = b_109365; ({ const Value t272630[] = {TX(18)}; invoke(t272629, NM(2425), SITE(180338), t272630, uint32_t(1)); }); }); set(self, NM(154), t272631, SITE(180339)); t272631; });
(void)({ const Value t272634 = ({ const Value t272632 = get(self, NM(154), SITE(180340)); ({ const Value t272633[] = {TX(19), made(SHAPE(2496), {Value(true)})}; invoke(t272632, NM(41), SITE(180341), t272633, uint32_t(2)); }); }); set(self, NM(7), t272634, SITE(180342)); t272634; });
(void)({ const Value t272637 = ({ const Value t272635 = b_109365; ({ const Value t272636[] = {TX(2771)}; invoke(t272635, NM(2425), SITE(180343), t272636, uint32_t(1)); }); }); set(self, NM(2136), t272637, SITE(180344)); t272637; });
(void)({ const Value t272638 = Value(object()); set(self, NM(4079), t272638, SITE(180345)); t272638; });
for (Walk t272639(listed({TX(3059), TX(3057), TX(3058)})); t272639.next();) { Value id_109366 = t272639.now();
{
Value q2_109367 = ({ Value t272643 = get(self, NM(4079), SITE(180348)); ({ const Value t272642 = ({ const Value t272640 = global(NM(5), SITE(180346)); ({ const Value t272641[] = {TX(13958)}; invoke(t272640, NM(39), SITE(180347), t272641, uint32_t(1)); }); }); put(t272643, id_109366, t272642); t272642; }); });
(void)({ const Value t272644 = TX(13958); set(q2_109367, NM(114), t272644, SITE(180349)); t272644; });
(void)({ const Value t272645 = id_109366; set(get(q2_109367, NM(2418), SITE(180350)), NM(1215), t272645, SITE(180351)); t272645; });
(void)({ const Value t272646 = q2_109367; ({ const Value t272647[] = {TX(4895), TX(17238)}; invoke(t272646, NM(2412), SITE(180352), t272647, uint32_t(2)); }); });
(void)({ const Value t272648 = b_109365; ({ const Value t272649[] = {q2_109367}; invoke(t272648, NM(2402), SITE(180353), t272649, uint32_t(1)); }); });
}
}
(void)({ const Value t272652 = ({ const Value t272650 = global(NM(5), SITE(180354)); ({ const Value t272651[] = {TX(2440)}; invoke(t272650, NM(39), SITE(180355), t272651, uint32_t(1)); }); }); set(self, NM(2151), t272652, SITE(180356)); t272652; });
(void)({ const Value t272653 = get(self, NM(2151), SITE(180357)); ({ const Value t272654[] = {TX(17239), TX(17240)}; invoke(t272653, NM(2412), SITE(180358), t272654, uint32_t(2)); }); });
(void)({ const Value t272655 = b_109365; ({ const Value t272656[] = {get(self, NM(2151), SITE(180359))}; invoke(t272655, NM(2402), SITE(180360), t272656, uint32_t(1)); }); });
(void)({ const Value t272657 = b_109365; ({ const Value t272658[] = {TX(4449), Value(function(w20612, "", 1, {self}, 2))}; invoke(t272657, NM(2410), SITE(180361), t272658, uint32_t(2)); }); });
(void)({ Value t272660; t272660 = ({ const Value t272662 = ({ const Value t272661 = get(global(NM(1140), SITE(180362)), NM(5), SITE(180363)); if (t272661.none()) goto L272659; get(t272661, NM(4080), SITE(180364)); }); if (t272662.none()) goto L272659; const Value t272663 = get(t272662, NM(2410), SITE(180365)); if (t272663.none()) goto L272659; ({ const Value t272664[] = {TX(16967), Value(function(w20613, "", 0, {self}, 2))}; call(t272663, t272662, t272664, uint32_t(2)); }); }); L272659: t272660; });
return self;
}
// prepare 171706
Value w20642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_109459 = c[0]; 
for (Walk t273041((truthy(all6_109459) ? listed({TX(1133), TX(703), get(get(self, NM(1154), SITE(180780)), NM(956), SITE(180781))}) : listed({TX(1133), TX(703), TX(17234), TX(3059), TX(3057), TX(3058)}))); t273041.next();) { Value k_109460 = t273041.now();
if (!truthy(element(get(self, NM(4088), SITE(180782)), k_109460))) {
{
(void)({ const Value t273042 = self; ({ const Value t273043[] = {k_109460}; invoke(t273042, NM(4095), SITE(180783), t273043, uint32_t(1)); }); });
if (!truthy(all6_109459)) {
return undefined;
}
}
}
}
return undefined;
}
// draw 171849
Value w20650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273271 = self; needObject(t273271); Value x_109534 = get(t273271, NM(7), SITE(180992)); Value w_109535 = get(t273271, NM(4), SITE(180993)); Value h4_109536 = get(t273271, NM(197), SITE(180994)); Value L3_109537 = get(t273271, NM(186), SITE(180995)); Value pd_109538 = get(t273271, NM(3867), SITE(180996)); Value C6_109539 = get(self, NM(1366), SITE(180997)); Value P15_109540 = get(L3_109537, NM(2733), SITE(180998)); Value V4_109541 = made(SHAPE(1976), {({ double t273273 = ({ Value t273272 = get(P15_109540, NM(7), SITE(180999)); (num(t273272) * num(get(C6_109539, NM(77), SITE(181000)))); }); add(Value(t273273), get(C6_109539, NM(7), SITE(181001))); }), ({ double t273275 = ({ Value t273274 = get(P15_109540, NM(8), SITE(181002)); (num(t273274) * num(get(C6_109539, NM(77), SITE(181003)))); }); add(Value(t273275), get(C6_109539, NM(8), SITE(181004))); }), Value(({ Value t273276 = get(P15_109540, NM(4), SITE(181005)); (num(t273276) * num(get(C6_109539, NM(77), SITE(181006)))); })), Value(({ Value t273277 = get(P15_109540, NM(197), SITE(181007)); (num(t273277) * num(get(C6_109539, NM(77), SITE(181008)))); }))});
(void)({ const Value t273278 = x_109534; ({ const Value t273279[] = {pd_109538, Value(0.0), Value(0.0), pd_109538, Value(0.0), Value(0.0)}; invoke(t273278, NM(1069), SITE(181009), t273279, uint32_t(6)); }); });
(void)({ const double t273280 = 1.0; set(x_109534, NM(45), Value(t273280), SITE(181010)); t273280; });
(void)({ const Value t273281 = TX(101); set(x_109534, NM(235), t273281, SITE(181011)); t273281; });
(void)({ const Value t273282 = TX(17275); set(x_109534, NM(25), t273282, SITE(181012)); t273282; });
(void)({ const Value t273283 = x_109534; ({ const Value t273284[] = {Value(0.0), Value(0.0), w_109535, h4_109536}; invoke(t273283, NM(44), SITE(181013), t273284, uint32_t(4)); }); });
(void)({ const Value t273285 = V4_109541; set(self, NM(549), t273285, SITE(181014)); t273285; });
(void)({ const Value t273286 = x_109534; invoke(t273286, NM(31), SITE(181015), nullptr, uint32_t(0)); });
(void)({ const Value t273287 = x_109534; invoke(t273287, NM(174), SITE(181016), nullptr, uint32_t(0)); });
(void)({ const Value t273288 = x_109534; ({ const Value t273289[] = {Value(0.0), Value(0.0), w_109535, get(L3_109537, NM(550), SITE(181017))}; invoke(t273288, NM(229), SITE(181018), t273289, uint32_t(4)); }); });
(void)({ const Value t273290 = x_109534; invoke(t273290, NM(305), SITE(181019), nullptr, uint32_t(0)); });
(void)({ const Value t273291 = x_109534; invoke(t273291, NM(174), SITE(181020), nullptr, uint32_t(0)); });
(void)({ const Value t273292 = x_109534; ({ const Value t273293[] = {get(V4_109541, NM(7), SITE(181021)), get(V4_109541, NM(8), SITE(181022)), get(V4_109541, NM(4), SITE(181023)), get(V4_109541, NM(197), SITE(181024))}; invoke(t273292, NM(229), SITE(181025), t273293, uint32_t(4)); }); });
(void)({ const Value t273294 = x_109534; invoke(t273294, NM(305), SITE(181026), nullptr, uint32_t(0)); });
Value s2_109542 = get(self, NM(1154), SITE(181027));
if (truthy(({ const bool t273295 = less(get(s2_109542, NM(615), SITE(181028)), Value(0.5), 0); !t273295 ? Value(t273295) : get(s2_109542, NM(81), SITE(181029)); }))) {
(void)({ const Value t273296 = self; ({ const Value t273297[] = {get(s2_109542, NM(81), SITE(181030)), V4_109541, ({ const Value t273298 = get(s2_109542, NM(4090), SITE(181031)); !t273298.none() ? t273298 : Value(0.0); })}; invoke(t273296, NM(1303), SITE(181032), t273297, uint32_t(3)); }); });
} else {
(void)({ const Value t273299 = self; ({ const Value t273300[] = {get(s2_109542, NM(956), SITE(181033)), V4_109541, (({ Value t273301 = get(s2_109542, NM(956), SITE(181035)); equal(t273301, get(self, NM(126), SITE(181036))); }) ? get(self, NM(147), SITE(181034)) : Value(0.0))}; invoke(t273299, NM(1303), SITE(181037), t273300, uint32_t(3)); }); });
}
if (less(get(s2_109542, NM(615), SITE(181038)), Value(1.0), 0)) {
(void)({ const Value t273302 = self; ({ const Value t273303[] = {get(s2_109542, NM(615), SITE(181039)), V4_109541}; invoke(t273302, NM(862), SITE(181040), t273303, uint32_t(2)); }); });
}
(void)({ const Value t273304 = self; ({ const Value t273305[] = {V4_109541}; invoke(t273304, NM(281), SITE(181041), t273305, uint32_t(1)); }); });
(void)({ const Value t273306 = x_109534; invoke(t273306, NM(38), SITE(181042), nullptr, uint32_t(0)); });
(void)({ const Value t273307 = x_109534; invoke(t273307, NM(31), SITE(181043), nullptr, uint32_t(0)); });
(void)({ const Value t273308 = x_109534; invoke(t273308, NM(174), SITE(181044), nullptr, uint32_t(0)); });
(void)({ const Value t273309 = x_109534; ({ const Value t273310[] = {Value(0.0), Value(0.0), w_109535, get(L3_109537, NM(550), SITE(181045))}; invoke(t273309, NM(229), SITE(181046), t273310, uint32_t(4)); }); });
(void)({ const Value t273311 = x_109534; invoke(t273311, NM(305), SITE(181047), nullptr, uint32_t(0)); });
(void)({ const Value t273312 = x_109534; ({ const Value t273313[] = {get(C6_109539, NM(7), SITE(181048)), get(C6_109539, NM(8), SITE(181049))}; invoke(t273312, NM(195), SITE(181050), t273313, uint32_t(2)); }); });
(void)({ const Value t273314 = x_109534; ({ const Value t273315[] = {get(C6_109539, NM(77), SITE(181051)), get(C6_109539, NM(77), SITE(181052))}; invoke(t273314, NM(170), SITE(181053), t273315, uint32_t(2)); }); });
(void)({ const Value t273316 = x_109534; ({ const Value t273317[] = {get(({ const Value t273318 = self; ({ const Value t273319[] = {TX(1133)}; invoke(t273318, NM(4095), SITE(181054), t273319, uint32_t(1)); }); }), NM(154), SITE(181055)), Value(0.0), Value(0.0), w_109535, get(L3_109537, NM(550), SITE(181056))}; invoke(t273316, NM(46), SITE(181057), t273317, uint32_t(5)); }); });
(void)({ const Value t273320 = self; invoke(t273320, NM(3191), SITE(181058), nullptr, uint32_t(0)); });
(void)({ const Value t273321 = self; invoke(t273321, NM(2062), SITE(181059), nullptr, uint32_t(0)); });
(void)({ const Value t273322 = self; invoke(t273322, NM(4096), SITE(181060), nullptr, uint32_t(0)); });
(void)({ const Value t273323 = x_109534; invoke(t273323, NM(38), SITE(181061), nullptr, uint32_t(0)); });
(void)({ const Value t273324 = x_109534; ({ const Value t273325[] = {get(({ const Value t273326 = self; ({ const Value t273327[] = {TX(703)}; invoke(t273326, NM(4095), SITE(181062), t273327, uint32_t(1)); }); }), NM(154), SITE(181063)), Value(0.0), Value((num(get(L3_109537, NM(550), SITE(181064))) - 2.0)), w_109535, Value(((num(h4_109536) - num(get(L3_109537, NM(550), SITE(181065)))) + 2.0))}; invoke(t273324, NM(46), SITE(181066), t273325, uint32_t(5)); }); });
(void)({ const Value t273328 = self; invoke(t273328, NM(2233), SITE(181067), nullptr, uint32_t(0)); });
(void)({ const Value t273329 = self; invoke(t273329, NM(1385), SITE(181068), nullptr, uint32_t(0)); });
(void)({ const Value t273330 = self; invoke(t273330, NM(272), SITE(181069), nullptr, uint32_t(0)); });
return undefined;
}
// function 172193
Value w20694(const Call& c) { (void)c;   const double w_109769 = num(c.fn->held_()[0]); const double h4_109770 = num(c.fn->held_()[1]); const Value col_109794 = c.fn->held_()[2]; const Value line8_109795 = c.fn->held_()[3];  Value p2_109797 = c[0]; 
(void)({ const Value t273891 = p2_109797; ({ const Value t273892[] = {listed({listed({Value(((-w_109769) / 2.0)), Value((((-h4_109770) / 2.0) + 0.003))}), listed({Value((((-w_109769) / 2.0) + 0.004)), Value(((-h4_109770) / 2.0))}), listed({Value(((w_109769 / 2.0) - 0.003)), Value(((-h4_109770) / 2.0))}), listed({Value((w_109769 / 2.0)), Value((((-h4_109770) / 2.0) + 0.004))}), listed({Value((w_109769 / 2.0)), Value((h4_109770 / 2.0))}), listed({Value(((-w_109769) / 2.0)), Value((h4_109770 / 2.0))})}), col_109794, line8_109795, Value(0.001)}; invoke(t273891, NM(236), SITE(181490), t273892, uint32_t(4)); }); });
return undefined;
}
// function 172301
Value w20724(const Call& c) { (void)c;   const Value keep4_109885 = c.fn->held_()[0];  Value q2_109891 = c[0]; 
return Value(!truthy(({ const Value t274023 = keep4_109885; ({ const Value t274024[] = {q2_109891}; invoke(t274023, NM(57), SITE(181555), t274024, uint32_t(1)); }); })));
}
// function 172564
Value w20752(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_109973 = c.fn->held_()[0]; const Value k_109972 = c.fn->held_()[1];  Value p2_109976 = c[0]; 
for (Walk t274298(listed({Value(0.16), Value(0.84)})); t274298.next();) { Value a2_109977 = t274298.now();
{
(void)({ const Value t274299 = p2_109976; ({ const Value t274300[] = {Value((num(a2_109977) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7104)}; invoke(t274299, NM(152), SITE(181807), t274300, uint32_t(5)); }); });
}
}
(void)({ const Value t274301 = p2_109976; ({ const Value t274302[] = {Value(0.0), Value((-0.046)), Value(G.WIDE14_5709), Value(0.03), TX(17381), Value(0.0)}; invoke(t274301, NM(152), SITE(181808), t274302, uint32_t(6)); }); });
(void)({ const Value t274303 = self; ({ const Value t274304[] = {p2_109976}; invoke(t274303, NM(1765), SITE(181809), t274304, uint32_t(1)); }); });
for (Walk t274305(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17382), TX(17292)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17383), TX(17292)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17384), TX(17292)})})); t274305.next();) { const Value t274306 = listOf(t274305.now()); Value a2_109978 = element(t274306, 0.0); Value w_109979 = element(t274306, 1.0); Value h4_109980 = element(t274306, 2.0); Value c2_109981 = element(t274306, 3.0); Value e_109982 = element(t274306, 4.0);
(void)({ const Value t274307 = p2_109976; ({ const Value t274308[] = {a2_109978, Value(0.0), Value(function(w20753, "", 1, {w_109979, h4_109980, c2_109981, e_109982}, 2))}; invoke(t274307, NM(447), SITE(181810), t274308, uint32_t(3)); }); });
}
(void)({ const Value t274309 = self; ({ const Value t274310[] = {p2_109976}; invoke(t274309, NM(4098), SITE(181811), t274310, uint32_t(1)); }); });
(void)({ const Value t274311 = TX(86); set(x_109973, NM(172), t274311, SITE(181812)); t274311; });
(void)({ const Value t274312 = x_109973; invoke(t274312, NM(174), SITE(181813), nullptr, uint32_t(0)); });
{ double i_109984 = 0.0;
for (; (i_109984 <= 30.0); (i_109984 = (i_109984 + 1.0))) {
(void)({ const Value t274314 = x_109973; ({ const Value t274315[] = {Value(({ double t274316 = (i_109984 / 30.0); (t274316 * G.WIDE14_5709); })), ({ const Value t274317 = self; ({ const Value t274318[] = {Value((i_109984 / 30.0))}; invoke(t274317, NM(48), SITE(181814), t274318, uint32_t(1)); }); })}; invoke(t274314, NM(180), SITE(181815), t274315, uint32_t(2)); }); });
} }
(void)({ const Value t274319 = TX(17385); set(x_109973, NM(173), t274319, SITE(181816)); t274319; });
(void)({ const double t274320 = ((0.0036 * num(k_109972)) / num(k_109972)); set(x_109973, NM(177), Value(t274320), SITE(181817)); t274320; });
(void)({ const Value t274321 = x_109973; invoke(t274321, NM(178), SITE(181818), nullptr, uint32_t(0)); });
return undefined;
}
// function 172918
Value w20800(const Call& c) { (void)c;   const Value z_110147 = c.fn->held_()[0];  Value o2_110155 = c[0]; 
return ({ Value t274816 = ({ Value t274815 = element(z_110147, o2_110155); add(t274815, element(z_110147, add(o2_110155, Value(1.0)))); }); add(t274816, element(z_110147, add(o2_110155, Value(2.0)))); });
}
// function 174049
Value w20973(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110769 = c[0]; 
(void)({ const Value t276291 = p2_110769; ({ const Value t276292[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t276291, NM(330), SITE(182813), t276292, uint32_t(3)); }); });
(void)({ const Value t276293 = p2_110769; ({ const Value t276294[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1713)}; invoke(t276293, NM(236), SITE(182814), t276294, uint32_t(2)); }); });
(void)({ const Value t276295 = p2_110769; ({ const Value t276296[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4087), G.INK21_5750, Value(0.02)}; invoke(t276295, NM(152), SITE(182815), t276296, uint32_t(7)); }); });
(void)({ const Value t276297 = p2_110769; ({ const Value t276298[] = {Value(0.12), Value(0.1), Value(0.05), TX(3895)}; invoke(t276297, NM(137), SITE(182816), t276298, uint32_t(4)); }); });
(void)({ const Value t276299 = p2_110769; ({ const Value t276300[] = {Value(0.26), Value(0.08), Value(0.03), TX(1687)}; invoke(t276299, NM(137), SITE(182817), t276300, uint32_t(4)); }); });
(void)({ const Value t276301 = p2_110769; ({ const Value t276302[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1712), Value(0.025)}; invoke(t276301, NM(198), SITE(182818), t276302, uint32_t(3)); }); });
(void)({ const Value t276303 = p2_110769; ({ const Value t276304[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3895)}; invoke(t276303, NM(152), SITE(182819), t276304, uint32_t(5)); }); });
return undefined;
}
// doomshed 174278
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110866 = c[0]; 
bool T5_110867 = equal(get(q2_110866, NM(1993), SITE(182924)), TX(1339)); const Value t276625 = listOf(({ const Value t276624 = ({ Value t276623 = made(SHAPE(2821), {listed({G.star_6521, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6523, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t276623, get(q2_110866, NM(1993), SITE(182925))); }); truthy(t276624) ? t276624 : listed({G.v10_7282, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_110868 = element(t276625, 0.0); Value y02_110869 = element(t276625, 1.0); Value big3_110870 = element(t276625, 2.0); Value bw_110871 = element(t276625, 3.0); Value bh_110872 = element(t276625, 4.0); double foot8_110873 = (equal(get(q2_110866, NM(1993), SITE(182926)), TX(2629)) ? 0.02 : 0.13);
return made(SHAPE(2822), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T5_110867 ? listed({listed({Value(0.6), TX(6910), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3980), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4445), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4445), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(509), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(509), Value((-5.0)), Value(0.6)})})), Value(function(w21012, "back", 3, {Value(T5_110867)}, 2)), Value(function(w21013, "live", 2, {q2_110866, Value(T5_110867), y02_110869, draw4_110868, big3_110870, Value(foot8_110873), bw_110871, bh_110872}, 2)), Value(function(w21019, "over", 1, {}, 2))});
}
// sitdown 176241
Value w21314(const Call& c) { (void)c;     Value q2_111766 = c[0]; 
return made(SHAPE(1078), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17866), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21315, "back", 3, {}, 2)), Value(function(w21316, "live", 3, {}, 2)), Value(function(w21318, "over", 1, {}, 2))});
}
// function 176754
Value w21422(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112108 = c[0]; 
(void)({ const Value t279856[] = {p2_112108, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5858, undefined, t279856, uint32_t(4)); });
(void)({ const Value t279857[] = {p2_112108, TX(17846), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5849, undefined, t279857, uint32_t(5)); });
(void)({ const Value t279858[] = {p2_112108, TX(17847), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5849, undefined, t279858, uint32_t(5)); });
(void)({ const Value t279859[] = {p2_112108, TX(17848), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5849, undefined, t279859, uint32_t(5)); });
(void)({ const Value t279860[] = {p2_112108, TX(17849), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5849, undefined, t279860, uint32_t(5)); });
(void)({ const Value t279861 = p2_112108; ({ const Value t279862[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18217), Value(0.003)}; invoke(t279861, NM(198), SITE(184482), t279862, uint32_t(3)); }); });
(void)({ const Value t279863 = p2_112108; ({ const Value t279864[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18217), Value(0.003)}; invoke(t279863, NM(198), SITE(184483), t279864, uint32_t(3)); }); });
(void)({ const Value t279865[] = {p2_112108, TX(17850), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5849, undefined, t279865, uint32_t(5)); });
(void)({ const Value t279866[] = {p2_112108, TX(17851), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5849, undefined, t279866, uint32_t(5)); });
(void)({ const Value t279867 = p2_112108; ({ const Value t279868[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17473), Value(0.002)}; invoke(t279867, NM(198), SITE(184484), t279868, uint32_t(3)); }); });
(void)({ const Value t279869 = p2_112108; ({ const Value t279870[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17473), Value(0.002)}; invoke(t279869, NM(198), SITE(184485), t279870, uint32_t(3)); }); });
return undefined;
}
// laughnear 176831
Value w21439(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112155 = c[0]; 
return ({ const Value t279964[] = {Value(1.7), Value(0.0), Value(function(w21440, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4768), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21441, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279964, uint32_t(4)); });
}
// live 176892
Value w21453(const Call& c) { Globals& G = *now_; (void)c;     Value p_112198 = c[0]; Value t_112199 = c[1]; Value q3_112200 = c[2]; 
Value e_112201 = ({ Value t280052; t280052 = ({ const Value t280055 = ({ const Value t280054 = ({ const Value t280053 = get(q3_112200, NM(317), SITE(184568)); if (t280053.none()) goto L280051; get(t280053, NM(77), SITE(184569)); }); if (t280054.none()) goto L280051; get(t280054, NM(2047), SITE(184570)); }); if (t280055.none()) goto L280051; get(t280055, NM(75), SITE(184571)); }); L280051: t280052; }); bool car3_112202 = (!equal(e_112201, TX(3008)) && !equal(e_112201, TX(2441)));
(void)({ double t280061 = (num(({ const Value t280056[] = {q3_112200, Value(1.25)}; call(G.pit2_5852, undefined, t280056, uint32_t(2)); })) - (car3_112202 ? 0.08 : 0.02)); f6285(p_112198, TX(2498), 0.62, Value(t280061), 1.25, made(SHAPE(2916), {t_112199, TX(976), listed({Value(0.22), Value((-0.34))}), Value(function(w21454, "what", 2, {}, 2)), ({ const Value t280057 = q3_112200; ({ const Value t280058[] = {TX(2498), t_112199}; invoke(t280057, NM(2343), SITE(184572), t280058, uint32_t(2)); }); }), TX(4694), Value((truthy(get(q3_112200, NM(946), SITE(184573))) ? 1.2 : 0.6)), (truthy(({ const Value t280060 = get(q3_112200, NM(946), SITE(184574)); !truthy(t280060) ? t280060 : Value(less(({ const Value t280059[] = {q3_112200, t_112199}; call(G.now3_5854, undefined, t280059, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4674) : TX(2)), Value((truthy(get(q3_112200, NM(946), SITE(184575))) ? (-0.08) : 0.0))})); });
(void)({ const Value t280062[] = {p_112198, t_112199, Value(1.0), Value((num(({ const Value t280063[] = {q3_112200, Value(1.25)}; call(G.pit2_5852, undefined, t280063, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5768, undefined, t280062, uint32_t(5)); });
if (car3_112202) {
{
(void)({ const Value t280064 = p_112198; ({ const Value t280065[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_112200, NM(215), SITE(184576))) * 0.15)), TX(18163), G.INK22_5805, Value(0.0), Value(0.004)}; invoke(t280064, NM(152), SITE(184577), t280065, uint32_t(8)); }); });
(void)({ const Value t280066 = p_112198; ({ const Value t280067[] = {Value((-0.1)), Value(((num(get(q3_112200, NM(215), SITE(184578))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4521), Value(0.0)}; invoke(t280066, NM(152), SITE(184579), t280067, uint32_t(6)); }); });
(void)({ const Value t280068 = p_112198; ({ const Value t280069[] = {Value((-0.1)), Value((num(get(q3_112200, NM(215), SITE(184580))) - 0.05)), Value(2.0), Value(0.2), TX(18163), G.INK22_5805, Value(0.0), Value(0.004)}; invoke(t280068, NM(152), SITE(184581), t280069, uint32_t(8)); }); });
}
}
return undefined;
}
// is 177031
Value w21480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_112264 = c[0]; Value id_112265 = c[1]; 
return Value((equal(get(self, NM(64), SITE(184708)), name_112264) && equal(({ Value t280247; t280247 = ({ const Value t280248 = get(self, NM(232), SITE(184709)); if (t280248.none()) goto L280246; get(t280248, NM(49), SITE(184710)); }); L280246: t280247; }), id_112265)));
}
// function 177407
Value w21534(const Call& c) { Globals& G = *now_; (void)c;     const Value t280746 = listOf(c[0]); Value n3_112393 = element(t280746, 0.0); Value v_112394 = element(t280746, 1.0); 
return glue({TX(18310), ({ const Value t280747[] = {v_112394}; call(G.low8_5886, undefined, t280747, uint32_t(1)); }), TX(4839), n3_112393, TX(18311), Value(Jmax(3.0, Jround(num(v_112394)))), TX(18312)});
}
// back 177509
Value w21556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(527), SITE(185395)), NM(126), SITE(185396)))) {
{
(void)({ const Value t280903 = get(self, NM(527), SITE(185397)); invoke(t280903, NM(859), SITE(185398), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2396), SITE(185399)), NM(126), SITE(185400)))) {
return ({ const Value t280904 = get(self, NM(2396), SITE(185401)); invoke(t280904, NM(562), SITE(185402), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t280906 = !truthy(get(self, NM(77), SITE(185403))); !t280906 ? Value(t280906) : ({ const Value t280905 = get(self, NM(4114), SITE(185404)); invoke(t280905, NM(4118), SITE(185405), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_112418 = ({ const Value t280907 = get(self, NM(339), SITE(185406)); ({ const Value t280908[] = {TX(18323)}; invoke(t280907, NM(2425), SITE(185407), t280908, uint32_t(1)); }); });
(void)({ Value t280910; t280910 = ({ const Value t280911 = b_112418; if (t280911.none()) goto L280909; invoke(t280911, NM(4116), SITE(185408), nullptr, uint32_t(0)); }); L280909: t280910; });
return Value(!!truthy(b_112418));
}
// event_ 177809
Value w21588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112483 = c[0]; 
Value s2_112484 = get(self, NM(77), SITE(185910)); Value e_112485 = get(s2_112484, NM(798), SITE(185911));
if ((!truthy(e_112485) || !truthy(({ const Value t281324[] = {get(e_112485, NM(158), SITE(185912))}; call(G.shows2_5788, undefined, t281324, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_112486 = ({ const Value t281325 = get(s2_112484, NM(1417), SITE(185913)); ({ const Value t281326[] = {Value(function(w21589, "", 1, {}, 2))}; invoke(t281325, NM(52), SITE(185914), t281326, uint32_t(1)); }); }); Value named_112487 = ({ const Value t281327 = mine5_112486; ({ const Value t281328[] = {Value(function(w21590, "", 1, {e_112485}, 2))}; invoke(t281327, NM(52), SITE(185915), t281328, uint32_t(1)); }); }); Value own9_112488 = ({ const Value t281341 = ({ const Value t281340 = ({ const Value t281339 = ({ const Value t281335 = ({ const Value t281331 = get(e_112485, NM(251), SITE(185916)); !truthy(t281331) ? t281331 : ({ const Value t281329 = mine5_112486; ({ const Value t281330[] = {Value(function(w21591, "", 1, {e_112485}, 2))}; invoke(t281329, NM(370), SITE(185917), t281330, uint32_t(1)); }); }); }); truthy(t281335) ? t281335 : ({ const Value t281334 = ({ const Value t281332 = listed({TX(3057), TX(15786)}); ({ const Value t281333[] = {get(e_112485, NM(158), SITE(185918))}; invoke(t281332, NM(292), SITE(185919), t281333, uint32_t(1)); }); }); !truthy(t281334) ? t281334 : element(named_112487, 0.0); }); }); truthy(t281339) ? t281339 : ({ const bool t281338 = equal(get(e_112485, NM(158), SITE(185920)), TX(15749)); !t281338 ? Value(t281338) : ({ const Value t281336 = mine5_112486; ({ const Value t281337[] = {Value(function(w21592, "", 1, {}, 2))}; invoke(t281336, NM(370), SITE(185921), t281337, uint32_t(1)); }); }); }); }); truthy(t281340) ? t281340 : get(f5477(s2_112484), NM(957), SITE(185922)); }); truthy(t281341) ? t281341 : element(mine5_112486, 0.0); });
Value way3_112490 = ({ const Value t281351 = get(e_112485, NM(1124), SITE(185923)); !truthy(t281351) ? t281351 : ({ const Value t281349 = ({ const Value t281342 = global(NM(50), SITE(185924)); ({ const Value t281343[] = {({ const Value t281348 = ({ Value t281345; t281345 = ({ const Value t281347 = ({ Value t281346 = G.KITS_94; element(t281346, get(e_112485, NM(1124), SITE(185925))); }); if (t281347.none()) goto L281344; get(t281347, NM(1960), SITE(185926)); }); L281344: t281345; }); truthy(t281348) ? t281348 : Value(object()); })}; invoke(t281342, NM(458), SITE(185927), t281343, uint32_t(1)); }); }); ({ const Value t281350[] = {Value(function(w21594, "", 1, {e_112485}, 2))}; invoke(t281349, NM(370), SITE(185928), t281350, uint32_t(1)); }); }); }); Value id_112491 = ({ const Value t281358 = ({ const Value t281357 = get(e_112485, NM(49), SITE(185929)); truthy(t281357) ? t281357 : ({ const bool t281356 = equal(way3_112490, TX(2847)); !t281356 ? Value(t281356) : ({ const Value t281354 = ({ const Value t281352 = global(NM(50), SITE(185930)); ({ const Value t281353[] = {G.RIVALS_5005}; invoke(t281352, NM(458), SITE(185931), t281353, uint32_t(1)); }); }); ({ const Value t281355[] = {Value(function(w21596, "", 1, {e_112485}, 2))}; invoke(t281354, NM(370), SITE(185932), t281355, uint32_t(1)); }); }); }); }); truthy(t281358) ? t281358 : null; }); Value r_112492 = element(G.RIVALS_5005, id_112491); Value job3_112493 = get(e_112485, NM(371), SITE(185933)); bool joke_112494 = (equal(get(e_112485, NM(158), SITE(185934)), TX(3092)) && !truthy(({ const Value t281359 = regex(TX(18351), ""); ({ const Value t281360[] = {get(e_112485, NM(37), SITE(185935))}; invoke(t281359, NM(225), SITE(185936), t281360, uint32_t(1)); }); })));
(void)({ const Value t281361 = get(self, NM(966), SITE(185937)); ({ const Value t281362[] = {made(SHAPE(2935), {({ const Value t281363 = listed({get(s2_112484, NM(131), SITE(185938)), get(s2_112484, NM(411), SITE(185939)), get(s2_112484, NM(1965), SITE(185940)), get(e_112485, NM(158), SITE(185941)), get(e_112485, NM(1124), SITE(185942)), get(e_112485, NM(1993), SITE(185943)), id_112491}); invoke(t281363, NM(17), SITE(185944), nullptr, uint32_t(0)); }), get(e_112485, NM(158), SITE(185945)), way3_112490, id_112491, get(e_112485, NM(1124), SITE(185946)), ({ Value t281365; t281365 = ({ const Value t281367 = ({ Value t281366 = G.KITS_94; element(t281366, get(e_112485, NM(1124), SITE(185947))); }); if (t281367.none()) goto L281364; get(t281367, NM(6), SITE(185948)); }); L281364: t281365; }), ({ const Value t281368 = regex(TX(18352), ""); ({ const Value t281369[] = {get(e_112485, NM(37), SITE(185949))}; invoke(t281368, NM(225), SITE(185950), t281369, uint32_t(1)); }); }), Value(Jmod(num(get(s2_112484, NM(131), SITE(185951))), 997.0)), get(s2_112484, NM(1965), SITE(185952)), Value(joke_112494), Value(!truthy(own9_112488)), (truthy(own9_112488) ? f21593(own9_112488) : made(SHAPE(1085), {Value(9.0), Value(0.0)})), (truthy(get(e_112485, NM(198), SITE(185958))) ? f21593(get(get(e_112485, NM(198), SITE(185953)), NM(957), SITE(185954))) : (truthy(r_112492) ? made(SHAPE(2936), {get(r_112492, NM(135), SITE(185955)), ({ const Value t281370[] = {get(r_112492, NM(135), SITE(185956)), ({ const Value t281371[] = {get(r_112492, NM(140), SITE(185957))}; call(G.idOf_1453, undefined, t281371, uint32_t(1)); }), null}; call(G.other_1456, undefined, t281370, uint32_t(3)); })}) : made(SHAPE(1085), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t281372 = regex(TX(2840), "i"); ({ const Value t281373[] = {get(e_112485, NM(2002), SITE(185959))}; invoke(t281372, NM(225), SITE(185960), t281373, uint32_t(1)); }); })) ? TX(2840) : TX(2821)), get(e_112485, NM(1993), SITE(185961)), ({ const Value t281375 = job3_112493; !truthy(t281375) ? t281375 : made(SHAPE(2937), {(equal(get(job3_112493, NM(158), SITE(185963)), TX(2570)) ? get(job3_112493, NM(135), SITE(185962)) : null), ({ const Value t281374[] = {get(job3_112493, NM(888), SITE(185964))}; call(G.___5882, undefined, t281374, uint32_t(1)); }), (equal(get(job3_112493, NM(158), SITE(185965)), TX(2570)) ? TX(18353) : TX(18354))}); }), ({ const Value t281376[] = {s2_112484}; call(G.homeOf_5386, undefined, t281376, uint32_t(1)); }), ({ const Value t281377[] = {get(s2_112484, NM(1965), SITE(185966))}; call(G.seasonOf_4905, undefined, t281377, uint32_t(1)); }), get(g_112483, NM(2002), SITE(185967))})}; invoke(t281361, NM(466), SITE(185968), t281362, uint32_t(1)); }); });
return TX(18355);
}
// function 178162
Value w21744(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112821 = c[0]; 
return ({ const Value t282438 = ({ const Value t282437 = ({ const Value t282436 = ({ Value t282435 = G.cars5_5899; element(t282435, get(c2_112821, NM(135), SITE(186997))); }); !truthy(t282436) ? t282436 : Value(less(get(c2_112821, NM(135), SITE(186998)), Value((-10.0)), 0)); }); !truthy(t282437) ? t282437 : Value(!truthy(get(c2_112821, NM(1993), SITE(186999)))); }); !truthy(t282438) ? t282438 : Value(!truthy(get(c2_112821, NM(1979), SITE(187000)))); });
}
// mineNow 178295
Value w21761(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5921, NM(135), SITE(187102)), Value(0.0), 0) && !truthy(get(G.S36_5921, NM(1834), SITE(187103)))) && !truthy(({ const Value t282526 = call(G.built2_5900, undefined, nullptr, uint32_t(0)); ({ const Value t282527[] = {Value(function(w21762, "", 1, {}, 2))}; invoke(t282526, NM(55), SITE(187104), t282527, uint32_t(1)); }); })))) {
(void)({ Value t282530 = G.S36_5921; ({ const double t282529 = Jmax(0.0, num(({ const Value t282528[] = {get(G.S36_5921, NM(135), SITE(187105))}; call(G.bodyOf_91, undefined, t282528, uint32_t(1)); }))); set(t282530, NM(135), Value(t282529), SITE(187106)); t282529; }); });
}
(void)call(G.dress8_5937, undefined, nullptr, uint32_t(0));
return get(G.S36_5921, NM(135), SITE(187107));
}
// fitted 178554
Value w21785(const Call& c) { Globals& G = *now_; (void)c;     Value p_112872 = c[0]; 
Value k_112873 = ({ Value t282600 = get(G.SAY_39, NM(4), SITE(187192)); add(t282600, get(p_112872, NM(2373), SITE(187193))); });
if (equal(get(p_112872, NM(158), SITE(187194)), k_112873)) {
return undefined;
}
(void)({ const Value t282601 = k_112873; set(p_112872, NM(158), t282601, SITE(187195)); t282601; });
double z_112874 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(187196)))) {
{
(void)({ const Value t282602 = TX(18608); set(G.ruler2_5956, NM(24), t282602, SITE(187197)); t282602; });
(void)(z_112874 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t282605 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(187198))) - 4.0)); (t282605 / Jmax(1.0, num(get(({ const Value t282603 = G.ruler2_5956; ({ const Value t282604[] = {get(p_112872, NM(2373), SITE(187199))}; invoke(t282603, NM(26), SITE(187200), t282604, uint32_t(1)); }); }), NM(27), SITE(187201))))); })) / 2.0))));
}
}
(void)({ const Value t282606 = get(p_112872, NM(22), SITE(187202)); ({ const Value t282607[] = {TX(18609), add(Value(z_112874), TX(8))}; invoke(t282606, NM(23), SITE(187203), t282607, uint32_t(2)); }); });
return undefined;
}
// function 178823
Value w21797(const Call& c) { Globals& G = *now_; (void)c;     Value e_112900 = c[0]; 
if (!truthy(call(G.ended_5963, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_112901 = !truthy(get(({ const Value t282852[] = {TX(4803)}; call(G.__5894, undefined, t282852, uint32_t(1)); }), NM(979), SITE(187384)));
if (truthy(({ const bool t282855 = up6_112901; !t282855 ? Value(t282855) : ({ const Value t282853 = get(e_112900, NM(3624), SITE(187385)); ({ const Value t282854[] = {TX(18665)}; invoke(t282853, NM(3625), SITE(187386), t282854, uint32_t(1)); }); }); }))) {
{
(void)f6338(false);
(void)(G.swallow_5965 = ({ const Value t282856 = global(NM(1058), SITE(187387)); invoke(t282856, NM(966), SITE(187388), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t282857 = get(e_112900, NM(3624), SITE(187389)); ({ const Value t282858[] = {TX(18666)}; invoke(t282857, NM(3625), SITE(187390), t282858, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_112902 = ({ const Value t282859 = get(e_112900, NM(3624), SITE(187391)); ({ const Value t282860[] = {TX(18667)}; invoke(t282859, NM(3625), SITE(187392), t282860, uint32_t(1)); }); });
if (truthy(({ const Value t282861 = pedal2_112902; !truthy(t282861) ? t282861 : Value(!up6_112901); }))) {
return undefined;
}
(void)f6338(!up6_112901);
(void)({ const Value t282862 = e_112900; invoke(t282862, NM(2413), SITE(187393), nullptr, uint32_t(0)); });
if (truthy(pedal2_112902)) {
(void)({ const Value t282863 = e_112900; invoke(t282863, NM(3648), SITE(187394), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5964 = ({ const Value t282864 = global(NM(1058), SITE(187395)); invoke(t282864, NM(966), SITE(187396), nullptr, uint32_t(0)); }));
}
return undefined;
}
// parks 179252
Value w21841(const Call& c) { Globals& G = *now_; (void)c;     Value now4_112961 = c[0]; 
if (truthy(({ const Value t283159 = ({ const bool t283158 = ((G.pulled_6015 && !G.handSelf_6013) && ((num(now4_112961) - num(G.handAt_6011)) > 1000.0)); !t283158 ? Value(t283158) : call(G.stands4_6022, undefined, nullptr, uint32_t(0)); }); !truthy(t283159) ? t283159 : Value(less(get(G.S36_5921, NM(1927), SITE(187718)), Value(0.05), 0)); }))) {
(void)call(G.setHand_6024, undefined, nullptr, uint32_t(0));
}
bool b_112962 = less(get(G.S36_5921, NM(564), SITE(187719)), Value(0.15), 1);
if (truthy(({ const bool t283161 = (b_112962 && !G.brakeOn_6017); !t283161 ? Value(t283161) : ({ const Value t283160 = call(G.stands4_6022, undefined, nullptr, uint32_t(0)); truthy(t283160) ? t283160 : call(G.creeps_6023, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_112961) - num(G.brakeAt_6018)) < 420.0)) {
{
(void)(G.brakeAt_6018 = Value(0.0));
if (truthy(G.handOn_6010)) {
{
(void)(G.handSelf_6013 = false);
(void)({ const Value t283162[] = {Value(false)}; call(G.hand6_6014, undefined, t283162, uint32_t(1)); });
(void)({ const Value t283163[] = {add(call(G.handName_6009, undefined, nullptr, uint32_t(0)), TX(18677)), TX(2), Value(1200.0)}; call(G.say4_7385, undefined, t283163, uint32_t(3)); });
}
} else {
(void)call(G.setHand_6024, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_6018 = now4_112961);
}
}
}
(void)(G.brakeOn_6017 = b_112962);
if (truthy(({ const bool t283164 = ((!G.rollSaid_6020 && equal(get(G.S36_5921, NM(1047), SITE(187720)), TX(2832))) && !G.shut2_5936); !t283164 ? Value(t283164) : get(G.S36_5921, NM(2393), SITE(187721)); }))) {
{
double k_112963 = std::fabs(num(({ const Value t283165 = get(get(G.host3_5902, NM(966), SITE(187722)), NM(1891), SITE(187723)); truthy(t283165) ? t283165 : Value(0.0); })));
if ((b_112962 && (k_112963 < 0.5))) {
(void)(G.stoodAt_6019 = now4_112961);
} else {
if (((((((!b_112962 && !truthy(G.handOn_6010)) && less(get(G.S36_5921, NM(1927), SITE(187724)), Value(0.05), 0)) && (k_112963 > 1.0)) && (k_112963 < 6.0)) && ((num(now4_112961) - num(G.stoodAt_6019)) < 4000.0)) && !truthy(({ const Value t283168 = get(get(G.host3_5902, NM(966), SITE(187725)), NM(35), SITE(187726)); !truthy(t283168) ? t283168 : Value((({ Value t283167 = ({ const Value t283166 = get(get(G.host3_5902, NM(966), SITE(187727)), NM(1428), SITE(187728)); truthy(t283166) ? t283166 : Value(0.0); }); (num(t283167) * num(get(get(G.host3_5902, NM(966), SITE(187729)), NM(35), SITE(187730)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6020 = true);
(void)(G.toldAt_6021 = now4_112961);
(void)({ const Value t283169[] = {TX(18678), TX(18679), Value(3200.0)}; call(G.say4_7385, undefined, t283169, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 179321
Value w21845(const Call& c) { (void)c;     Value r_112969 = c[0]; 
return ({ const Value t283195 = r_112969; invoke(t283195, NM(1242), SITE(187760), nullptr, uint32_t(0)); });
}
// dn 179751
Value f21931(Value e_113032) { Globals& G = *now_; 
if (!equal(get(G.S36_5921, NM(337), SITE(188117)), TX(2832))) {
return ({ const Value t283562 = G.host3_5902; ({ const Value t283563[] = {TX(18706)}; invoke(t283562, NM(2374), SITE(188118), t283563, uint32_t(1)); }); });
}
(void)({ Value t283565; t283565 = ({ const Value t283566 = e_113032; if (t283566.none()) goto L283564; const Value t283567 = get(t283566, NM(2413), SITE(188119)); if (t283567.none()) goto L283564; call(t283567, t283566, nullptr, uint32_t(0)); }); L283564: t283565; });
(void)f6372();
return undefined;
}
// ask 179891
Value w21949(const Call& c) { Globals& G = *now_; (void)c;     Value k_113048 = c[0]; Value name_113049 = c[1]; Value o_113050 = c[2]; Value on13_113051 = c[3]; Value t283615 = c[4]; if (t283615.undef()) t283615 = TX(2); Value note2_113052 = t283615; Value t283616 = c[5]; if (t283616.undef()) t283616 = TX(2); Value mark2_113053 = t283616; 
return (truthy(({ const Value t283625[] = {k_113048}; call(G.fixed2_6124, undefined, t283625, uint32_t(1)); })) ? TX(2) : glue({TX(18719), (truthy(({ const Value t283617[] = {o_113050}; call(G.long4_6128, undefined, t283617, uint32_t(1)); })) ? TX(14073) : TX(2)), TX(18720), mark2_113053, TX(13974), name_113049, TX(4842), (truthy(note2_113052) ? glue({TX(18721), k_113048, TX(18722), name_113049, TX(18386), ({ const Value t283618 = G.shown2_6123; ({ const Value t283619[] = {k_113048}; invoke(t283618, NM(57), SITE(188168), t283619, uint32_t(1)); }); }), TX(18723)}) : TX(2)), TX(18372), (truthy(note2_113052) ? glue({TX(18724), k_113048, TX(14044), (truthy(({ const Value t283620 = G.shown2_6123; ({ const Value t283621[] = {k_113048}; invoke(t283620, NM(57), SITE(188169), t283621, uint32_t(1)); }); })) ? TX(2) : TX(6489)), TX(14051), note2_113052, TX(18279)}) : TX(2)), ({ const Value t283622[] = {k_113048, ({ const Value t283623 = o_113050; ({ const Value t283624[] = {Value(function(w21950, "", 2, {}, 2))}; invoke(t283623, NM(16), SITE(188170), t283624, uint32_t(1)); }); }), on13_113051}; call(G.pick6_6129, undefined, t283622, uint32_t(3)); }), TX(2740)}));
}
// function 179931
Value w21982(const Call& c) { (void)c;   const Value sd_113094 = c.fn->held_()[0];  const Value t283851 = listOf(c[0]); Value k_113098 = element(t283851, 0.0); Value n3_113099 = element(t283851, 1.0); 
return glue({TX(18923), k_113098, TX(4881), (truthy(({ const Value t283852 = sd_113094; ({ const Value t283853[] = {k_113098}; invoke(t283852, NM(292), SITE(188428), t283853, uint32_t(1)); }); })) ? TX(2461) : TX(2)), TX(14026), ({ const Value t283854 = sd_113094; ({ const Value t283855[] = {k_113098}; invoke(t283854, NM(292), SITE(188429), t283855, uint32_t(1)); }); }), TX(4839), n3_113099, TX(4882)});
}
// worth2 180058
Value w22040(const Call& c) { (void)c;     Value i_113170 = c[0]; 
return Value((!equal(get(get(i_113170, NM(2418), SITE(188667)), NM(77), SITE(188668)), TX(789)) ? num(get(i_113170, NM(515), SITE(188663))) : (less(get(i_113170, NM(515), SITE(188666)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t284144 = Value(Jpow(2.0, num(get(i_113170, NM(515), SITE(188664))))); ({ const Value t284145[] = {Value(3.0)}; invoke(t284144, NM(189), SITE(188665), t284145, uint32_t(1)); }); })))));
}
// pick 180481
Value w22079(const Call& c) { Globals& G = *now_; (void)c;     Value i_113212 = c[0]; 
(void)({ const Value t284425 = i_113212; set(G.S36_5921, NM(135), t284425, SITE(188907)); t284425; });
(void)f6317(undefined);
(void)f6330();
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f20, "roadshape.js:68 at15"},
{(const void*)f87, "leafwork.js:16 make2"},
{(const void*)f210, "germanyview.js:120 y"},
{(const void*)w214, "germanchurches.js:49 function"},
{(const void*)w274, "window.js:20 function"},
{(const void*)w352, "road.js:142 function"},
{(const void*)f433, "road.js:194 sky2"}, {(const void*)w433, "road.js:194 sky2"},
{(const void*)w440, "road.js:196 function"},
{(const void*)f535, "massif.js:21 massif"},
{(const void*)f542, "massif.js:33 at15"},
{(const void*)w618, "figure.js:211 book"},
{(const void*)f806, "stationroom.js:83 empty"},
{(const void*)w823, "stationkinds.js:138 function"},
{(const void*)w836, "stationkinds.js:157 oldPump"},
{(const void*)f877, "roadstop.js:73 price"}, {(const void*)w877, "roadstop.js:73 price"},
{(const void*)w1011, "stationlocal.js:93 function"},
{(const void*)f1033, "stationlocal.js:110 h4"},
{(const void*)w1061, "stationlocal.js:125 function"},
{(const void*)g1080, "stationlocal.js:134 function"}, {(const void*)w1080, "stationlocal.js:134 function"},
{(const void*)g1153, "stationwild.js:18 function"}, {(const void*)w1153, "stationwild.js:18 function"},
{(const void*)g1325, "stationrest.js:59 function"}, {(const void*)w1325, "stationrest.js:59 function"},
{(const void*)w1355, "stationrest.js:71 function"},
{(const void*)w1531, "stationlife.js:234 function"},
{(const void*)w1556, "africabeasts.js:106 function"},
{(const void*)w1586, "carforms.js:393 function"},
{(const void*)w1684, "carart.js:1305 function"},
{(const void*)f1774, "clouds.js:99 family"},
{(const void*)w1825, "shopwrecks.js:26 function"},
{(const void*)w1859, "roadcut.js:30 function"},
{(const void*)f1966, "roadpaint.js:84 in1"},
{(const void*)f1987, "roadpaint.js:99 crossings"},
{(const void*)f2030, "lightview.js:36 dazzle"},
{(const void*)f2191, "roadview.js:571 at15"}, {(const void*)w2191, "roadview.js:571 at15"},
{(const void*)w2354, "roadview.js:217 function"},
{(const void*)w2468, "alpsvillage.js:34 function"},
{(const void*)w2496, "tow.js:9 function"},
{(const void*)f2499, "tow.js:14 dim15"}, {(const void*)w2499, "tow.js:14 dim15"},
{(const void*)w2519, "nevadaview.js:111 function"},
{(const void*)w2554, "nevadaview.js:322 Y"},
{(const void*)w2568, "nevadaland.js:47 function"},
{(const void*)f2697, "rider.js:4 leg3"},
{(const void*)f2849, "asiaview.js:150 r"},
{(const void*)f2851, "asiaview.js:155 r"},
{(const void*)f2872, "asiaview.js:386 r"},
{(const void*)w2882, "asiaview.js:413 function"},
{(const void*)f2899, "asiaplaces.js:59 open11"},
{(const void*)w2902, "asiaplaces.js:69 skyline3"},
{(const void*)w2991, "asiabazaar.js:47 function"},
{(const void*)f3167, "mooncity.js:52 line8"},
{(const void*)w3218, "mooncity.js:112 function"},
{(const void*)w3308, "mooncity.js:212 function"},
{(const void*)f3309, "mooncity.js:214 want"},
{(const void*)f3368, "moonlockview.js:37 lockWalls"},
{(const void*)f3470, "dreamview.js:173 house5"},
{(const void*)f3558, "japantokyo.js:118 pencil_"}, {(const void*)w3558, "japantokyo.js:118 pencil_"},
{(const void*)f3601, "japantokyo.js:174 wall5"}, {(const void*)w3601, "japantokyo.js:174 wall5"},
{(const void*)f3678, "japansights.js:38 arcadegate"}, {(const void*)w3678, "japansights.js:38 arcadegate"},
{(const void*)f3750, "stamps.js:62 bounds"},
{(const void*)f3782, "coarse.js:60 fieldAt"},
{(const void*)w3860, "bridges.js:46 function"},
{(const void*)f3890, "earth.js:48 put3"},
{(const void*)f4046, "borewall.js:28 girth"},
{(const void*)f4047, "borewall.js:29 hoop"},
{(const void*)f4061, "borewall.js:55 free4"},
{(const void*)f4230, "form3.js:68 push"},
{(const void*)f4337, "form3.js:172 spread2"},
{(const void*)w4440, "cast.js:50 function"},
{(const void*)f4446, "meet.js:8 height"}, {(const void*)w4446, "meet.js:8 height"},
{(const void*)w4504, "meet.js:103 function"},
{(const void*)f4576, "cliffs.js:17 tone3"},
{(const void*)w4593, "wetland.js:14 function"},
{(const void*)w4637, "skin.js:29 function"},
{(const void*)w4699, "solid.js:47 function"},
{(const void*)w4985, "sides.js:10 function"},
{(const void*)w5113, "builder.js:28 function"},
{(const void*)f5127, "builder.js:82 luck"},
{(const void*)w5139, "builder.js:111 function"},
{(const void*)f5158, "builder.js:14 here3"},
{(const void*)f5291, "career.js:266 dnf"},
{(const void*)w5393, "career.js:716 function"},
{(const void*)w5404, "career.js:728 function"},
{(const void*)w5484, "career.js:923 function"},
{(const void*)w5655, "shopunder.js:49 function"},
{(const void*)w5818, "shophome.js:64 function"},
{(const void*)w5838, "shophome.js:71 function"},
{(const void*)w5871, "shopshed.js:123 function"},
{(const void*)f5918, "shopshed.js:189 folds2"}, {(const void*)w5918, "shopshed.js:189 folds2"},
{(const void*)w5928, "shopshed.js:199 view"},
{(const void*)w5974, "shopshed.js:254 function"},
{(const void*)w5997, "shopshed.js:269 view"},
{(const void*)w6013, "shopshed.js:280 function"},
{(const void*)w6023, "shopshed.js:294 view"},
{(const void*)f6038, "shoppaint.js:18 painter"},
{(const void*)w6422, "clocks.js:1 large"},
{(const void*)w6529, "draw.js:215 clear"},
{(const void*)w6601, "dials2.js:72 live"},
{(const void*)w6619, "dials2.js:133 live"},
{(const void*)w6646, "dials2.js:206 live"},
{(const void*)w6842, "dials.js:148 weave"},
{(const void*)w6907, "dials.js:307 bend"},
{(const void*)w6933, "dials.js:369 arc"},
{(const void*)w6958, "dials.js:404 back"},
{(const void*)w7062, "clocks.js:6 clamp3"},
{(const void*)f7101, "clocks.js:92 H6"},
{(const void*)w7127, "clocks.js:208 function"},
{(const void*)w7237, "report.js:47 function"},
{(const void*)w7278, "roadshape.js:20 oursAt"},
{(const void*)w7304, "motion.js:74 pace"},
{(const void*)w7337, "peoples.js:19 th"},
{(const void*)w7402, "many.js:26 once"},
{(const void*)w7413, "mould.js:8 parse"},
{(const void*)w7540, "germanchurches.js:6 win"},
{(const void*)f7609, "germanydom.js:66 poly2"},
{(const void*)w7613, "germanydom.js:77 stationhall"},
{(const void*)w7738, "alpsview.js:33 hut"},
{(const void*)w7826, "alpsview.js:150 oldtimers"},
{(const void*)w8096, "germanylittles.js:87 fleamarket"},
{(const void*)w8425, "roadhand.js:78 flee"},
{(const void*)w8550, "figure.js:28 cough"},
{(const void*)w8568, "figure.js:47 doze"},
{(const void*)w8592, "figure.js:71 cry"},
{(const void*)w8641, "figure.js:120 ride"},
{(const void*)w8745, "roadside.js:59 cap4"},
{(const void*)w8777, "roadyard.js:21 width"},
{(const void*)g9040, "stationplays.js:89 function"}, {(const void*)w9040, "stationplays.js:89 function"},
{(const void*)w9108, "stationplays.js:127 function"},
{(const void*)w9133, "stationlife.js:46 moved"},
{(const void*)w9306, "stationlife.js:257 covered"},
{(const void*)w9333, "stationlife.js:263 glass"},
{(const void*)w9352, "stationlife.js:267 bubble"},
{(const void*)w9396, "roadherd.js:17 function"},
{(const void*)w9467, "paint.js:97 idOf"},
{(const void*)w9505, "carart.js:1310 function"},
{(const void*)w9544, "carart.js:1339 apart2"},
{(const void*)w9629, "shopthings.js:1 wheel"},
{(const void*)w9745, "cloudpaint.js:24 dice3"},
{(const void*)w9792, "cloudpaint.js:178 function"},
{(const void*)w9806, "clouds.js:85 function"},
{(const void*)w9857, "weather.js:127 eye"},
{(const void*)w9954, "wild.js:139 function"},
{(const void*)w9974, "weatherview.js:39 bend"},
{(const void*)w10064, "shopthings.js:54 function"},
{(const void*)w10070, "shopthings.js:68 fires"},
{(const void*)w10182, "shopwrecks.js:107 state"},
{(const void*)w10276, "stills.js:16 begin"},
{(const void*)w10355, "roadview.js:185 dodges"},
{(const void*)w10499, "alpsland.js:22 function"},
{(const void*)w10620, "alps.js:29 species"},
{(const void*)w10643, "tow.js:17 hexed"},
{(const void*)w10754, "nevadaview.js:268 bighorns"},
{(const void*)w10791, "nevadaview.js:312 function"},
{(const void*)w10833, "nevadaland.js:28 function"},
{(const void*)w11081, "nevadalittles.js:11 shore3"},
{(const void*)w11251, "nevadacity.js:51 function"},
{(const void*)w11302, "nevada.js:27 species"},
{(const void*)w11305, "nevada.js:38 function"},
{(const void*)f11330, "africaplants.js:18 h4"},
{(const void*)w11386, "africahouses.js:57 goats"},
{(const void*)w11387, "africahouses.js:58 roofbags"},
{(const void*)w11432, "africalittles.js:47 each"},
{(const void*)w11483, "africalittles.js:91 camp"},
{(const void*)w11522, "africaview.js:31 function"},
{(const void*)w11551, "africaview.js:58 function"},
{(const void*)w11562, "africaview.js:67 mosque"},
{(const void*)w11687, "africamarket.js:77 function"},
{(const void*)w11720, "asiaview.js:38 blob2"},
{(const void*)w11789, "asiaview.js:246 ruins"},
{(const void*)w11792, "asiaview.js:260 tinhouses"},
{(const void*)w11795, "asiaview.js:265 nets"},
{(const void*)w11889, "asiaplaces.js:18 toddy"},
{(const void*)w11910, "asiaplaces.js:161 function"},
{(const void*)w11912, "asiaplaces.js:164 function"},
{(const void*)f12186, "africa.js:193 to"},
{(const void*)w12377, "floridaview.js:166 function"},
{(const void*)f12406, "floridaview.js:199 r"},
{(const void*)w12469, "floridaview.js:269 caneman"},
{(const void*)w12484, "floridaview.js:285 armadillo"},
{(const void*)w12540, "floridaplaces.js:145 starisle"},
{(const void*)w12689, "floridacity.js:5 city"},
{(const void*)w12760, "florida.js:76 function"},
{(const void*)w12813, "moonplace.js:24 function"},
{(const void*)f12881, "moonstamp.js:82 r"},
{(const void*)f12902, "moontown.js:40 r"},
{(const void*)w12941, "moontown.js:81 wash"},
{(const void*)w13206, "dreamview.js:113 shuttlepad"},
{(const void*)w13256, "dream.js:17 function"},
{(const void*)w13333, "japankit.js:105 sasa"},
{(const void*)w13550, "japanlittles.js:52 jizo"},
{(const void*)f13590, "japanlittles.js:89 one9"}, {(const void*)w13590, "japanlittles.js:89 one9"},
{(const void*)w13604, "japanlittles.js:103 manju"},
{(const void*)w13697, "japan.js:18 open6"},
{(const void*)w13734, "track.js:21 room"},
{(const void*)w13992, "sites.js:59 flag"},
{(const void*)f13999, "sites.js:67 P15"},
{(const void*)w14005, "sites.js:72 bike"},
{(const void*)w14085, "sites.js:189 build"},
{(const void*)w14113, "sites.js:251 up"},
{(const void*)w14140, "canyon.js:13 function"},
{(const void*)w14141, "canyon.js:33 grey"},
{(const void*)w14151, "stop.js:16 box"},
{(const void*)w14161, "backs.js:10 europe"},
{(const void*)w14212, "moon.js:26 function"},
{(const void*)w14244, "moon.js:66 MOUTH"},
{(const void*)w14274, "moon.js:89 function"},
{(const void*)w14289, "moon.js:108 own"},
{(const void*)w14415, "moon.js:167 function"},
{(const void*)w14449, "moon.js:221 function"},
{(const void*)f14465, "moon.js:238 F6"},
{(const void*)w14499, "form3.js:95 constructor"},
{(const void*)w14533, "meet.js:1 clocks"},
{(const void*)w14691, "scene.js:141 function"},
{(const void*)w14704, "scene.js:159 function"},
{(const void*)w14782, "scene.js:211 function"},
{(const void*)f14839, "scene.js:268 w"},
{(const void*)w14966, "sky.js:27 constructor"},
{(const void*)w15133, "traffic.js:216 lid"},
{(const void*)w15187, "traffic.js:288 face"},
{(const void*)w15280, "traffic.js:466 back"},
{(const void*)w15301, "traffic.js:493 L3"},
{(const void*)w15324, "traffic.js:531 tyre"},
{(const void*)w15448, "eight.js:95 draw"},
{(const void*)w15483, "eight.js:494 dash"},
{(const void*)w15643, "street.js:149 dash"},
{(const void*)f15712, "icons.js:40 p"},
{(const void*)w15909, "hoods.js:13 raise"},
{(const void*)w15915, "hoods.js:20 function"},
{(const void*)w15980, "hoods.js:109 draw"},
{(const void*)w15995, "out.js:15 tri"},
{(const void*)w16043, "fleet.js:6 hex8"},
{(const void*)w16117, "herd.js:9 function"},
{(const void*)w16149, "moonview.js:46 under"},
{(const void*)w16156, "moonview.js:52 tunnel"},
{(const void*)f16167, "moonview.js:72 quad2"},
{(const void*)w16197, "yard.js:27 lift"},
{(const void*)w16244, "others.js:44 function"},
{(const void*)w16320, "view.js:25 function"},
{(const void*)w16389, "view.js:153 function"},
{(const void*)w16397, "view.js:163 function"},
{(const void*)w16524, "cars2.js:2 speaker4"},
{(const void*)w16559, "cab.js:26 lights"},
{(const void*)w16607, "fork.js:3 clamp17"},
{(const void*)w16637, "scene.js:89 ownPane"},
{(const void*)w16642, "scene.js:89 function"},
{(const void*)w16675, "scene.js:155 sit"},
{(const void*)w16690, "scene.js:252 turn4"},
{(const void*)f16730, "scene.js:386 see3"},
{(const void*)w16784, "scene.js:611 lid"},
{(const void*)w16791, "scene.js:620 arms"},
{(const void*)w16844, "crash.js:86 marks"},
{(const void*)w16859, "crash.js:122 rider"},
{(const void*)w17161, "crowd.js:290 function"},
{(const void*)w17175, "surroundlife.js:13 function"},
{(const void*)w17200, "surroundlife.js:38 function"},
{(const void*)w17330, "surroundlife.js:175 function"},
{(const void*)w17406, "surround.js:45 function"},
{(const void*)w17526, "surround.js:164 function"},
{(const void*)w17878, "stage.js:25 event"},
{(const void*)w17881, "stage.js:28 step"},
{(const void*)w17908, "stage.js:107 function"},
{(const void*)w18005, "venue.js:109 function"},
{(const void*)w18094, "roadaid.js:41 step"},
{(const void*)w18142, "tour.js:64 rest3"},
{(const void*)w18166, "tour.js:113 way"},
{(const void*)w18200, "tour.js:200 lay3"},
{(const void*)f18222, "tour.js:234 put7"},
{(const void*)f18238, "jpg.js:13 u16"},
{(const void*)w18259, "hello.js:26 function"},
{(const void*)w18284, "hello.js:44 key"},
{(const void*)w18337, "pad.js:49 function"},
{(const void*)w18388, "story.js:62 lines"},
{(const void*)w18492, "story.js:257 ask"},
{(const void*)w18518, "story.js:294 act"},
{(const void*)w18539, "story.js:332 ask"},
{(const void*)w18597, "story.js:427 none"},
{(const void*)w18608, "story.js:440 tease"},
{(const void*)w18666, "career.js:24 say3"},
{(const void*)w18688, "career.js:118 worded"},
{(const void*)w18785, "career.js:320 function"},
{(const void*)w18793, "career.js:354 short"},
{(const void*)w18848, "career.js:489 text"},
{(const void*)w18949, "career.js:568 spanner"},
{(const void*)w18996, "career.js:623 ask"},
{(const void*)w19005, "career.js:633 home"},
{(const void*)w19009, "career.js:638 price"},
{(const void*)w19027, "career.js:649 loanSizes"},
{(const void*)w19045, "career.js:704 tripFuel"},
{(const void*)w19089, "career.js:951 guard"},
{(const void*)w19094, "career.js:960 whoHas"},
{(const void*)w19129, "career.js:1000 function"},
{(const void*)w19141, "career.js:1006 function"},
{(const void*)w19326, "shoprudy.js:62 function"},
{(const void*)w19339, "shoprudy.js:67 function"},
{(const void*)w19374, "shopcar.js:26 cover"},
{(const void*)w19417, "shopmarta.js:50 function"},
{(const void*)w19423, "shopway.js:15 tugs"},
{(const void*)w19471, "shopunder.js:4 on3"},
{(const void*)w19504, "shopollie.js:43 function"},
{(const void*)w19554, "shopollie.js:110 function"},
{(const void*)w19592, "shopollie.js:178 function"},
{(const void*)w19758, "shophome.js:77 function"},
{(const void*)w19762, "shophome.js:85 inside11"},
{(const void*)w19764, "shophome.js:85 function"},
{(const void*)w19773, "shophome.js:90 function"},
{(const void*)w19808, "shophome.js:130 function"},
{(const void*)w19869, "shopshed.js:36 shadesOn"},
{(const void*)w19946, "shopshed.js:113 play"},
{(const void*)w19970, "shopshed.js:177 function"},
{(const void*)w20000, "shopacts.js:43 lean4"},
{(const void*)w20134, "shoplife.js:52 function"},
{(const void*)w20225, "shopsound.js:66 hold"},
{(const void*)w20241, "shop.js:30 function"},
{(const void*)w20245, "shop.js:33 ends"},
{(const void*)w20286, "shop.js:71 state"},
{(const void*)w20351, "shopview.js:21 shows"},
{(const void*)w20368, "shopview.js:38 engine"},
{(const void*)w20434, "shopdeal.js:106 function"},
{(const void*)w20437, "shopdeal.js:109 dataOf"},
{(const void*)w20458, "shopbig.js:60 function"},
{(const void*)w20487, "shopfilm.js:43 function"},
{(const void*)w20543, "firstplaces.js:86 lamps"},
{(const void*)w20611, "firstevening.js:36 constructor"},
{(const void*)w20642, "firstevening.js:94 prepare"},
{(const void*)w20650, "firstevening.js:119 draw"},
{(const void*)w20694, "firstevening.js:178 function"},
{(const void*)w20724, "tin.js:16 function"},
{(const void*)w20752, "tin.js:77 function"},
{(const void*)w20800, "lastweek.js:54 function"},
{(const void*)w20973, "weekcard.js:151 function"},
{(const void*)w21011, "weekcard.js:180 doomshed"},
{(const void*)w21314, "storyart.js:180 sitdown"},
{(const void*)w21422, "storyart.js:216 function"},
{(const void*)w21439, "storyart.js:223 laughnear"},
{(const void*)w21453, "storyart.js:228 live"},
{(const void*)w21480, "storyart.js:254 is"},
{(const void*)w21534, "careerview.js:65 function"},
{(const void*)w21556, "careerview.js:81 back"},
{(const void*)w21588, "careerview.js:139 event_"},
{(const void*)w21744, "main.js:21 function"},
{(const void*)w21761, "main.js:57 mineNow"},
{(const void*)w21785, "main.js:121 fitted"},
{(const void*)w21797, "main.js:173 function"},
{(const void*)w21841, "main.js:263 parks"},
{(const void*)w21845, "main.js:269 function"},
{(const void*)f21931, "main.js:326 dn"},
{(const void*)w21949, "main.js:354 ask"},
{(const void*)w21982, "main.js:376 function"},
{(const void*)w22040, "main.js:422 worth2"},
{(const void*)w22079, "main.js:475 pick"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
