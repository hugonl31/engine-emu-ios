#include "game.hpp"
// path 10405
Value w131(const Call& c) { (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const Value x_7922 = c.fn->held_()[3]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7920 = num(c.fn->held_()[5]); const Value dir_7921 = c.fn->held_()[6]; const double y_7923 = num(c.fn->held_()[7]);  Value l_7939 = c[0]; 
(void)({ const Value t1187 = c2_7915; invoke(t1187, NM(159), SITE(797), nullptr, uint32_t(0)); });
{ double i_7940 = 0.0;
for (; ({ double t1189 = i_7940; less(Value(t1189), lengthOf(l_7939, SITE(798)), 0); }); (i_7940 = (i_7940 + 1.0))) {
(void)({ const Value t1190 = c2_7915; const Value t1191 = element(t1190, (truthy(i_7940) ? TX(102) : TX(103))); ({ const Value t1192[] = {f127(element(element(l_7939, i_7940), 0.0), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(element(element(l_7939, i_7940), 1.0), y_7923, m3_7920))}; call(t1191, t1190, t1192, uint32_t(2)); }); });
} }
(void)({ const Value t1193 = c2_7915; invoke(t1193, NM(164), SITE(799), nullptr, uint32_t(0)); });
return undefined;
}
// shine 10564
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value c2_7915 = c.fn->held_()[1]; const Value X_7926 = c.fn->held_()[2]; const Value Y_7927 = c.fn->held_()[3]; const double m3_7920 = num(c.fn->held_()[4]); const Value css12_7916 = c.fn->held_()[5]; const Value x_7922 = c.fn->held_()[6]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value a2_8077 = c[0]; Value b_8078 = c[1]; Value R3_8079 = c[2]; Value t1403 = c[3]; if (t1403.undef()) t1403 = G.WARM4_392; Value q2_8080 = t1403; Value t1404 = c[4]; if (t1404.undef()) t1404 = Value(0.3); Value al_8081 = t1404; Value t1405 = c[5]; if (t1405.undef()) t1405 = Value(0.4); Value p_8082 = t1405; 
double v_8083 = (num(({ const Value t1406 = L3_7918; ({ const Value t1407[] = {p_8082, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1406, NM(101), SITE(897), t1407, uint32_t(4)); }); })) * num(al_8081));
if ((v_8083 < 0.01)) {
return undefined;
}
Value g_8084 = ({ const Value t1408 = c2_7915; ({ const Value t1409[] = {f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8078, y_7923, m3_7920)), Value(0.0), f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8078, y_7923, m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1408, NM(42), SITE(898), t1409, uint32_t(6)); }); });
(void)({ const Value t1410 = g_8084; ({ const Value t1411[] = {Value(0.0), ({ const Value t1412[] = {q2_8080, Value(v_8083)}; call(css12_7916, undefined, t1412, uint32_t(2)); })}; invoke(t1410, NM(43), SITE(899), t1411, uint32_t(2)); }); });
(void)({ const Value t1413 = g_8084; ({ const Value t1414[] = {Value(1.0), ({ const Value t1415[] = {q2_8080, Value(0.0)}; call(css12_7916, undefined, t1415, uint32_t(2)); })}; invoke(t1413, NM(43), SITE(900), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = g_8084; set(c2_7915, NM(25), t1416, SITE(901)); t1416; });
double lo_8085 = (less(b_8078, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8078, Value(0.4))) / num(R3_8079))) : 1.0);
if ((lo_8085 > 0.98)) {
{
(void)({ const Value t1417 = c2_7915; ({ const Value t1418[] = {Value(({ Value t1419 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1419) - (num(R3_8079) * m3_7920)); })), Value(({ double t1420 = f128(b_8078, y_7923, m3_7920); (t1420 - (num(R3_8079) * m3_7920)); })), Value(((2.0 * num(R3_8079)) * m3_7920)), Value(((2.0 * num(R3_8079)) * m3_7920))}; invoke(t1417, NM(44), SITE(902), t1418, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1421 = c2_7915; ({ const Value t1422[] = {Value(({ Value t1423 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1423) - (num(R3_8079) * m3_7920)); })), Value(({ double t1424 = f128(b_8078, y_7923, m3_7920); (t1424 - (num(R3_8079) * m3_7920)); })), Value(((2.0 * num(R3_8079)) * m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1421, NM(44), SITE(903), t1422, uint32_t(4)); }); });
(void)({ const Value t1425 = c2_7915; invoke(t1425, NM(31), SITE(904), nullptr, uint32_t(0)); });
(void)({ const Value t1426 = c2_7915; ({ const Value t1427[] = {Value(0.0), Value(f128(b_8078, y_7923, m3_7920))}; invoke(t1426, NM(180), SITE(905), t1427, uint32_t(2)); }); });
(void)({ const Value t1428 = c2_7915; ({ const Value t1429[] = {Value(1.0), Value(lo_8085)}; invoke(t1428, NM(155), SITE(906), t1429, uint32_t(2)); }); });
(void)({ const Value t1430 = c2_7915; ({ const Value t1431[] = {Value(0.0), Value((-f128(b_8078, y_7923, m3_7920)))}; invoke(t1430, NM(180), SITE(907), t1431, uint32_t(2)); }); });
(void)({ const Value t1432 = c2_7915; ({ const Value t1433[] = {Value(({ Value t1434 = f127(a2_8077, x_7922, ox_7932, m3_7920, dir_7921); (num(t1434) - (num(R3_8079) * m3_7920)); })), Value(f128(b_8078, y_7923, m3_7920)), Value(((2.0 * num(R3_8079)) * m3_7920)), Value((num(R3_8079) * m3_7920))}; invoke(t1432, NM(44), SITE(908), t1433, uint32_t(4)); }); });
(void)({ const Value t1435 = c2_7915; invoke(t1435, NM(38), SITE(909), nullptr, uint32_t(0)); });
return undefined;
}
// function 10667
Value w158(const Call& c) { (void)c;   const Value Y_8140 = c.fn->held_()[0];  Value d_8160 = c[0]; Value i_8161 = c[1]; 
return add(element(Y_8140, i_8161), d_8160);
}
// y 12136
double f208(double a2_8667, Value T4_8646, Value X_8652, Value d_8662, Value m3_8651) { 
return ({ Value t2632 = element(({ const Value t2630 = T4_8646; ({ const Value t2631[] = {add(X_8652, Value(a2_8667))}; invoke(t2630, NM(53), SITE(1708), t2631, uint32_t(1)); }); }), 1.0); (num(t2632) - ((num(d_8662) * 0.3) * num(m3_8651))); });
}
// function 19318
Value w344(const Call& c) { (void)c;   const Value high4_9519 = c.fn->held_()[0]; const Value e_9728 = c.fn->held_()[1]; const Value humps_9517 = c.fn->held_()[2]; const double m3_9508 = num(c.fn->held_()[3]); const Value X_9506 = c.fn->held_()[4]; const Value E2_9514 = c.fn->held_()[5]; const Value H6_9512 = c.fn->held_()[6]; const Value G16_9513 = c.fn->held_()[7];  Value u_9730 = c[0]; 
return Value(std::fabs(num(element(f318(add(e_9728, u_9730), humps_9517, m3_9508, X_9506, E2_9514, H6_9512, G16_9513), 1.0))));
}
// orbit 19641
Value w450(const Call& c) { Globals& G = *now_; (void)c;   const double d_10063 = num(c.fn->held_()[0]);  const Value t5343 = listOf(c[0]); Value l0_10082 = element(t5343, 0.0); Value n3_10083 = element(t5343, 1.0); Value a2_10084 = element(t5343, 2.0); Value k_10085 = element(t5343, 3.0); Value w_10086 = element(t5343, 4.0); Value i_10087 = element(t5343, 5.0); Value N8_10088 = element(t5343, 6.0); 
double M_2_10089 = f449(Value((num(add(l0_10082, Value((num(n3_10083) * d_10063)))) - num(w_10086)))); double v_10090 = ({ double t5345 = ({ double t5344 = f449(add(l0_10082, Value((num(n3_10083) * d_10063)))); (t5344 + ((2.0 * num(k_10085)) * std::sin(M_2_10089))); }); (t5345 + (((1.25 * num(k_10085)) * num(k_10085)) * std::sin((2.0 * M_2_10089)))); }); double r_10091 = ({ double t5346 = (num(a2_10084) * (1.0 - (num(k_10085) * num(k_10085)))); (t5346 / (1.0 + (num(k_10085) * std::cos((v_10090 - (num(w_10086) * G.RAD2_658)))))); });
return listed({Value((r_10091 * std::cos(v_10090))), Value((r_10091 * std::sin(v_10090))), Value(({ double t5347 = (r_10091 * std::sin((num(i_10087) * G.RAD2_658))); (t5347 * std::sin((v_10090 - (num(N8_10088) * G.RAD2_658)))); })), Value(r_10091)});
}
// sketch 24466
Value f507(Value c2_10576, Value name_10577, Value x_10578, Value y_10579, Value m3_10580, Value o_10581) { Globals& G = *now_; if (missing(o_10581)) o_10581 = Value(object()); 
Value q2_10582 = element(G.LIFE_832, name_10577);
if (!truthy(q2_10582)) {
return undefined;
}
(void)({ const Value t6604 = c2_10576; invoke(t6604, NM(31), SITE(4449), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_10581, NM(606), SITE(4450)), null)) {
(void)({ const Value t6605 = c2_10576; const Value t6607 = get(t6605, NM(45), SITE(4451)); const double t6608 = (num(t6607) * num(get(o_10581, NM(606), SITE(4452)))); set(t6605, NM(45), Value(t6608), SITE(4453)); t6608; });
}
(void)({ const Value t6609 = c2_10576; ({ const Value t6610[] = {x_10578, y_10579}; invoke(t6609, NM(180), SITE(4454), t6610, uint32_t(2)); }); });
if (truthy(get(o_10581, NM(169), SITE(4455)))) {
(void)({ const Value t6611 = c2_10576; ({ const Value t6612[] = {Value((-num(get(o_10581, NM(169), SITE(4456)))))}; invoke(t6611, NM(553), SITE(4457), t6612, uint32_t(1)); }); });
}
(void)({ const Value t6613 = c2_10576; ({ const Value t6614[] = {Value((num(({ const Value t6615 = get(o_10581, NM(114), SITE(4458)); truthy(t6615) ? t6615 : Value(1.0); })) * num(m3_10580))), Value((-num(m3_10580)))}; invoke(t6613, NM(155), SITE(4459), t6614, uint32_t(2)); }); });
(void)({ const Value t6616 = TX(82); set(c2_10576, NM(156), t6616, SITE(4460)); t6616; });
(void)({ const Value t6617 = get(o_10581, NM(48), SITE(4461)); set(c2_10576, NM(158), t6617, SITE(4462)); t6617; });
(void)({ const Value t6618 = get(o_10581, NM(161), SITE(4463)); set(c2_10576, NM(25), t6618, SITE(4464)); t6618; });
double w_10583 = (num(({ const Value t6619 = get(o_10581, NM(4), SITE(4465)); truthy(t6619) ? t6619 : Value(1.1); })) / num(m3_10580));
(void)({ const double t6620 = w_10583; set(c2_10576, NM(162), Value(t6620), SITE(4466)); t6620; });
if (truthy(get(q2_10582, NM(96), SITE(4467)))) {
{
(void)({ const Value t6621 = c2_10576; ({ const Value t6622[] = {get(q2_10582, NM(96), SITE(4468))}; invoke(t6621, NM(161), SITE(4469), t6622, uint32_t(1)); }); });
(void)({ const Value t6623 = c2_10576; ({ const Value t6624[] = {get(q2_10582, NM(96), SITE(4470))}; invoke(t6623, NM(163), SITE(4471), t6624, uint32_t(1)); }); });
}
}
if (truthy(get(q2_10582, NM(183), SITE(4472)))) {
{
(void)({ const Value t6625 = c2_10576; const Value t6627 = get(t6625, NM(45), SITE(4473)); const double t6628 = (num(t6627) * 0.85); set(t6625, NM(45), Value(t6628), SITE(4474)); t6628; });
(void)({ const double t6629 = (w_10583 * 0.75); set(c2_10576, NM(162), Value(t6629), SITE(4475)); t6629; });
(void)({ const Value t6630 = c2_10576; ({ const Value t6631[] = {get(q2_10582, NM(183), SITE(4476))}; invoke(t6630, NM(163), SITE(4477), t6631, uint32_t(1)); }); });
}
}
(void)({ const Value t6632 = c2_10576; invoke(t6632, NM(38), SITE(4478), nullptr, uint32_t(0)); });
return undefined;
}
Value w507(const Call& c) { (void)c;  return Value(f507(c[0], c[1], c[2], c[3], c[4], c[5])); }
// all6 24549
Value f515(Value c2_10618, Value Y_10616, double N8_10613, Value bot_10617, Value x02_10614, double SP_10615) { 
(void)({ const Value t6921 = c2_10618; invoke(t6921, NM(159), SITE(4723), nullptr, uint32_t(0)); });
(void)({ const Value t6922 = c2_10618; ({ const Value t6923[] = {f513(0.0, x02_10614, SP_10615), element(Y_10616, 0.0)}; invoke(t6922, NM(166), SITE(4724), t6923, uint32_t(2)); }); });
{ double i_10656 = 1.0;
for (; (i_10656 < N8_10613); (i_10656 = (i_10656 + 1.0))) {
(void)({ const Value t6925 = c2_10618; ({ const Value t6926[] = {f513(i_10656, x02_10614, SP_10615), element(Y_10616, i_10656)}; invoke(t6925, NM(165), SITE(4725), t6926, uint32_t(2)); }); });
} }
(void)({ const Value t6927 = c2_10618; ({ const Value t6928[] = {f513(N8_10613, x02_10614, SP_10615), bot_10617}; invoke(t6927, NM(165), SITE(4726), t6928, uint32_t(2)); }); });
(void)({ const Value t6929 = c2_10618; ({ const Value t6930[] = {f513(0.0, x02_10614, SP_10615), bot_10617}; invoke(t6929, NM(165), SITE(4727), t6930, uint32_t(2)); }); });
(void)({ const Value t6931 = c2_10618; invoke(t6931, NM(164), SITE(4728), nullptr, uint32_t(0)); });
return undefined;
}
// limb2 26117
Value f652(Value c2_11048, Value p_11049, Value w_11050) { Globals& G = *now_; 
Value n3_11051 = lengthOf(p_11049, SITE(5371)); Value L3_11052 = Value(array()); Value R3_11053 = Value(array());
{ double i_11056 = 0.0;
for (; less(Value(i_11056), n3_11051, 0); (i_11056 = (i_11056 + 1.0))) {
{
Value a2_11057 = element(p_11049, ({ const Value t8199[] = {Value(0.0), Value((i_11056 - 1.0))}; call(G.max3_869, undefined, t8199, uint32_t(2)); })); Value b_11058 = element(p_11049, ({ const Value t8200[] = {Value((num(n3_11051) - 1.0)), Value((i_11056 + 1.0))}; call(G.min3_868, undefined, t8200, uint32_t(2)); })); Value d_11059 = ({ const Value t8204 = ({ const Value t8201[] = {Value(({ Value t8202 = element(b_11058, 0.0); (num(t8202) - num(element(a2_11057, 0.0))); })), Value(({ Value t8203 = element(b_11058, 1.0); (num(t8203) - num(element(a2_11057, 1.0))); }))}; call(G.hypot3_873, undefined, t8201, uint32_t(2)); }); truthy(t8204) ? t8204 : Value(0.000001); }); double u_11060 = ({ double t8206 = ((-({ Value t8205 = element(b_11058, 1.0); (num(t8205) - num(element(a2_11057, 1.0))); })) / num(d_11059)); (t8206 * num(element(w_11050, i_11056))); }); double v_11061 = ({ double t8208 = (({ Value t8207 = element(b_11058, 0.0); (num(t8207) - num(element(a2_11057, 0.0))); }) / num(d_11059)); (t8208 * num(element(w_11050, i_11056))); });
(void)({ const Value t8209 = L3_11052; ({ const Value t8210[] = {listed({add(element(element(p_11049, i_11056), 0.0), Value(u_11060)), add(element(element(p_11049, i_11056), 1.0), Value(v_11061))})}; invoke(t8209, NM(2), SITE(5372), t8210, uint32_t(1)); }); });
(void)({ const Value t8211 = R3_11053; ({ const Value t8212[] = {listed({Value((num(element(element(p_11049, i_11056), 0.0)) - u_11060)), Value((num(element(element(p_11049, i_11056), 1.0)) - v_11061))})}; invoke(t8211, NM(2), SITE(5373), t8212, uint32_t(1)); }); });
}
} }
Value q2_11054 = ({ Arr* t8213 = array(2); spread(t8213, L3_11052); spread(t8213, ({ const Value t8214 = R3_11053; invoke(t8214, NM(201), SITE(5374), nullptr, uint32_t(0)); })); Value{t8213}; }); Value k_11055 = lengthOf(q2_11054, SITE(5375));
(void)({ const Value t8215 = c2_11048; ({ const Value t8216[] = {Value((num(({ Value t8217 = element(element(q2_11054, 0.0), 0.0); add(t8217, element(element(q2_11054, (num(k_11055) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t8218 = element(element(q2_11054, 0.0), 1.0); add(t8218, element(element(q2_11054, (num(k_11055) - 1.0)), 1.0)); })) / 2.0))}; invoke(t8215, NM(166), SITE(5376), t8216, uint32_t(2)); }); });
{ double i_11062 = 0.0;
for (; less(Value(i_11062), k_11055, 0); (i_11062 = (i_11062 + 1.0))) {
{
Value a2_11063 = element(q2_11054, i_11062); Value b_11064 = element(q2_11054, Jmod((i_11062 + 1.0), num(k_11055)));
(void)({ const Value t8220 = c2_11048; ({ const Value t8221[] = {element(a2_11063, 0.0), element(a2_11063, 1.0), Value((num(({ Value t8222 = element(a2_11063, 0.0); add(t8222, element(b_11064, 0.0)); })) / 2.0)), Value((num(({ Value t8223 = element(a2_11063, 1.0); add(t8223, element(b_11064, 1.0)); })) / 2.0))}; invoke(t8220, NM(212), SITE(5377), t8221, uint32_t(4)); }); });
}
} }
(void)({ const Value t8224 = c2_11048; invoke(t8224, NM(164), SITE(5378), nullptr, uint32_t(0)); });
return undefined;
}
// function 26230
Value w655(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_11121 = c.fn->held_()[0]; const Value elb_11122 = c.fn->held_()[1]; const Value q2_11071 = c.fn->held_()[2]; const Value leap3_11106 = c.fn->held_()[3]; const bool step4_11079 = truthy(c.fn->held_()[4]); const double ph_11105 = num(c.fn->held_()[5]); const Value OFF5_11108 = c.fn->held_()[6]; const Value o_11070 = c.fn->held_()[7]; const Value duty_11109 = c.fn->held_()[8]; const double down5_11111 = num(c.fn->held_()[9]); const bool fine_11080 = truthy(c.fn->held_()[10]); const Value id_11077 = c.fn->held_()[11]; const double rise_11113 = num(c.fn->held_()[12]); const Value sit2_11114 = c.fn->held_()[13]; const Value itch_11097 = c.fn->held_()[14]; const Value T4_11078 = c.fn->held_()[15];  Value i_11163 = c[0]; 
bool hind_11164 = less(i_11163, Value(2.0), 0); bool far7_11165 = !truthy(double(i32(num(i_11163)) & i32(1.0)));
Value top2_11166 = (hind_11164 ? hip_11121 : elb_11122);
Value rest5_11167 = (hind_11164 ? get(q2_11071, NM(545), SITE(5583)) : get(q2_11071, NM(764), SITE(5584))); Value H6_11168 = element(rest5_11167, 1.0); Value X02_11169 = add(add(element(rest5_11167, 0.0), Value((hind_11164 ? (-0.05) : 0.01))), Value((far7_11165 ? (hind_11164 ? 0.07 : (-0.06)) : 0.0))); Value w_11170 = (hind_11164 ? get(q2_11071, NM(765), SITE(5585)) : get(q2_11071, NM(264), SITE(5586)));
Value fx2_11171 = X02_11169; Value fy2_11172 = Value(0.0);
if (truthy(leap3_11106)) {
{
double e_11179 = (far7_11165 ? 0.06 : 0.0);
if (hind_11164) {
{
(void)(fx2_11171 = ({ Value t8584 = fx2_11171; add(t8584, Value((num(({ const Value t8583[] = {Value((-0.36)), Value(0.16), leap3_11106}; call(G.mix3_221, undefined, t8583, uint32_t(3)); })) - e_11179))); }));
(void)(fy2_11172 = Value((num(({ const Value t8585[] = {Value(0.04), Value(0.3), leap3_11106}; call(G.mix3_221, undefined, t8585, uint32_t(3)); })) * num(H6_11168))));
}
} else {
{
(void)(fx2_11171 = ({ Value t8587 = fx2_11171; add(t8587, add(({ const Value t8586[] = {Value(0.02), Value(0.26), leap3_11106}; call(G.mix3_221, undefined, t8586, uint32_t(3)); }), Value(e_11179))); }));
(void)(fy2_11172 = Value((num(({ const Value t8588[] = {Value(0.42), Value(0.06), leap3_11106}; call(G.mix3_221, undefined, t8588, uint32_t(3)); })) * num(H6_11168))));
}
}
}
} else {
if (step4_11079) {
{
Value f3_11180 = ({ const Value t8589[] = {add(Value(ph_11105), element(OFF5_11108, i_11163)), ({ const Value t8590[] = {q2_11071, get(o_11070, NM(336), SITE(5587)), duty_11109}; call(G.reach__901, undefined, t8590, uint32_t(3)); }), duty_11109, Value(((hind_11164 ? 0.1 : 0.13) * (truthy(get(o_11070, NM(336), SITE(5588))) ? 1.7 : 1.0)))}; call(G.foot__904, undefined, t8589, uint32_t(4)); });
(void)(fx2_11171 = ({ Value t8591 = fx2_11171; add(t8591, element(f3_11180, 0.0)); }));
(void)(fy2_11172 = ({ Value t8592 = fy2_11172; add(t8592, element(f3_11180, 1.0)); }));
(void)(top2_11166 = listed({({ Value t8593 = element(top2_11166, 0.0); add(t8593, Value((num(element(f3_11180, 0.0)) * (hind_11164 ? 0.12 : 0.3)))); }), element(top2_11166, 1.0)}));
}
} else {
if ((!truthy(down5_11111) && fine_11080)) {
(void)(fx2_11171 = ({ Value t8595 = fx2_11171; add(t8595, Value(((num(({ const Value t8594[] = {id_11077, add(Value(60.0), i_11163)}; call(G.hash_224, undefined, t8594, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8596 = !hind_11164; !t8596 ? Value(t8596) : Value(rise_11113); }))) {
{
(void)(fy2_11172 = add(fy2_11172, Value(rise_11113)));
(void)(fx2_11171 = add(fx2_11171, Value(0.06)));
}
}
if (truthy(({ const Value t8597 = get(o_11070, NM(759), SITE(5589)); !truthy(t8597) ? t8597 : Value(hind_11164); }))) {
(void)(fx2_11171 = ({ Value t8598 = fx2_11171; add(t8598, Value((0.16 * num(get(o_11070, NM(759), SITE(5590)))))); }));
}
if (truthy(({ const Value t8599 = sit2_11114; !truthy(t8599) ? t8599 : Value(hind_11164); }))) {
{
Value hk_11181 = listed({add(add(element(top2_11166, 0.0), Value(0.06)), Value((far7_11165 ? 0.07 : 0.0))), Value((num(element(w_11170, 2.0)) * 1.3))}); Value kn2_11182 = listed({add(({ Value t8600 = element(top2_11166, 0.0); add(t8600, Value((0.36 * num(H6_11168)))); }), Value((far7_11165 ? 0.06 : 0.0))), ({ Value t8601 = element(top2_11166, 1.0); add(t8601, Value((0.28 * num(H6_11168)))); })});
return made(SHAPE(87), {Value(far7_11165), Value(hind_11164), listed({top2_11166, kn2_11182, hk_11181, listed({({ Value t8602 = element(hk_11181, 0.0); add(t8602, Value((0.14 * num(H6_11168)))); }), element(w_11170, 2.0)}), listed({({ Value t8603 = element(hk_11181, 0.0); add(t8603, Value((0.34 * num(H6_11168)))); }), Value((num(element(w_11170, 3.0)) * 0.8))})}), listed({Value((num(element(w_11170, 0.0)) * 1.15)), Value((num(element(w_11170, 1.0)) * 1.7)), Value((num(element(w_11170, 2.0)) * 1.2)), element(w_11170, 2.0), element(w_11170, 3.0)})});
}
}
if (truthy(down5_11111)) {
{
if (hind_11164) {
{
Value hk_11184 = listed({Value((num(add(element(get(q2_11071, NM(545), SITE(5591)), 0.0), Value(0.02))) - (far7_11165 ? (-0.08) : 0.0))), add(element(w_11170, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11165), Value(hind_11164), listed({top2_11166, ({ const Value t8604[] = {element(top2_11166, 0.0), element(top2_11166, 1.0), element(hk_11184, 0.0), element(hk_11184, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_898, undefined, t8604, uint32_t(7)); }), hk_11184, listed({({ Value t8605 = element(hk_11184, 0.0); add(t8605, Value((num(H6_11168) * 0.36))); }), element(w_11170, 2.0)}), listed({({ Value t8606 = element(hk_11184, 0.0); add(t8606, Value((num(H6_11168) * 0.42))); }), Value((num(element(w_11170, 3.0)) * 0.8))})}), listed({Value((num(element(w_11170, 0.0)) * 1.1)), Value((num(element(w_11170, 1.0)) * 1.2)), element(w_11170, 2.0), element(w_11170, 2.0), element(w_11170, 3.0)})});
}
}
Value kn2_11183 = listed({add(({ Value t8607 = element(get(q2_11071, NM(764), SITE(5592)), 0.0); add(t8607, Value((num(H6_11168) * 0.34))); }), Value((far7_11165 ? 0.1 : 0.0))), add(element(w_11170, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11165), Value(hind_11164), listed({top2_11166, listed({({ const Value t8608[] = {element(top2_11166, 0.0), element(kn2_11183, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t8608, uint32_t(3)); }), ({ const Value t8609[] = {element(top2_11166, 1.0), element(kn2_11183, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t8609, uint32_t(3)); })}), kn2_11183, listed({Value(({ Value t8610 = element(kn2_11183, 0.0); (num(t8610) - (num(H6_11168) * 0.3)); })), Value((num(element(w_11170, 2.0)) * 0.9))}), listed({Value(({ Value t8611 = element(kn2_11183, 0.0); (num(t8611) - (num(H6_11168) * 0.36)); })), Value((num(element(w_11170, 3.0)) * 0.7))})}), listed({element(w_11170, 0.0), element(w_11170, 1.0), Value((num(element(w_11170, 1.0)) * 0.9)), element(w_11170, 2.0), element(w_11170, 3.0)})});
}
}
double turn5_11173 = 0.0;
if (truthy(({ const Value t8612 = get(o_11070, NM(642), SITE(5593)); !truthy(t8612) ? t8612 : Value(equal(i_11163, Value(1.0))); }))) {
{
(void)(fx2_11171 = Value(({ Value t8613 = element(get(q2_11071, NM(545), SITE(5594)), 0.0); (num(t8613) - (0.62 * num(H6_11168))); })));
(void)(fy2_11172 = Value((num(H6_11168) * 0.78)));
(void)(turn5_11173 = 1.35);
}
}
if (truthy(({ const Value t8614 = itch_11097; !truthy(t8614) ? t8614 : Value(equal(i_11163, Value(1.0))); }))) {
{
(void)(fx2_11171 = ({ const Value t8615[] = {fx2_11171, add(element(get(q2_11071, NM(764), SITE(5595)), 0.0), Value(0.12)), itch_11097}; call(G.mix3_221, undefined, t8615, uint32_t(3)); }));
(void)(fy2_11172 = ({ const Value t8616[] = {fy2_11172, Value((0.86 + (0.05 * num(({ const Value t8617[] = {Value((num(T4_11078) * 40.0))}; call(G.sin3_866, undefined, t8617, uint32_t(1)); }))))), itch_11097}; call(G.mix3_221, undefined, t8616, uint32_t(3)); }));
(void)(turn5_11173 = ((-1.2) * num(itch_11097)));
}
}
double pn_11174 = (truthy(get(q2_11071, NM(763), SITE(5596))) ? 0.085 : 0.075); double up6_11175 = ({ Value t8619 = fy2_11172; (num(t8619) - (truthy(({ const double t8618 = rise_11113; !truthy(t8618) ? Value(t8618) : Value(!hind_11164); })) ? rise_11113 : 0.0)); });
if (hind_11164) {
{
Value lean5_11185 = ({ Value t8621 = add(({ const Value t8620[] = {Value(((num(X02_11169) - num(fx2_11171)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_220, undefined, t8620, uint32_t(3)); }), Value((up6_11175 * 1.6))); add(t8621, Value(turn5_11173)); }); double Mt_11186 = (num(H6_11168) * (truthy(get(q2_11071, NM(763), SITE(5597))) ? 0.3 : 0.33)); Value ft2_11187 = listed({Value(((num(fx2_11171) - 0.02) - (0.25 * up6_11175))), add(fy2_11172, Value(pn_11174))}); Value hk_11188 = listed({Value(({ Value t8624 = ({ Value t8623 = element(ft2_11187, 0.0); add(t8623, Value((num(({ const Value t8622[] = {lean5_11185}; call(G.sin3_866, undefined, t8622, uint32_t(1)); })) * Mt_11186))); }); (num(t8624) - (truthy(get(q2_11071, NM(763), SITE(5598))) ? 0.045 : 0.02)); })), ({ Value t8626 = element(ft2_11187, 1.0); add(t8626, Value((num(({ const Value t8625[] = {lean5_11185}; call(G.cos3_867, undefined, t8625, uint32_t(1)); })) * Mt_11186))); })}); Value d2_11189 = ({ const Value t8627[] = {Value(((num(element(get(q2_11071, NM(545), SITE(5599)), 0.0)) - num(X02_11169)) + 0.02)), Value(((num(H6_11168) - pn_11174) - Mt_11186))}; call(G.hypot3_873, undefined, t8627, uint32_t(2)); }); double la_11190 = (num(d2_11189) * 0.56); double lb_11191 = (num(d2_11189) * 0.54);
return made(SHAPE(87), {Value(far7_11165), Value(hind_11164), listed({top2_11166, ({ const Value t8628[] = {element(top2_11166, 0.0), element(top2_11166, 1.0), element(hk_11188, 0.0), element(hk_11188, 1.0), Value(la_11190), Value(lb_11191), Value(1.0)}; call(G.bend_898, undefined, t8628, uint32_t(7)); }), hk_11188, ft2_11187, listed({({ Value t8629 = fx2_11171; add(t8629, Value((truthy(get(q2_11071, NM(763), SITE(5600))) ? 0.03 : 0.012))); }), add(fy2_11172, Value(0.02))})}), listed({element(w_11170, 0.0), Value((num(element(w_11170, 1.0)) * 1.45)), Value((num(element(w_11170, 1.0)) * 0.8)), element(w_11170, 2.0), element(w_11170, 3.0)})});
}
}
Value ft_11176 = listed({Value(((num(fx2_11171) - 0.012) - (0.5 * up6_11175))), add(fy2_11172, Value(pn_11174))}); double d_11177 = (num(H6_11168) - pn_11174); Value kn_11178 = ({ const Value t8630[] = {element(top2_11166, 0.0), element(top2_11166, 1.0), element(ft_11176, 0.0), element(ft_11176, 1.0), Value((d_11177 * 0.52)), Value((d_11177 * 0.492)), Value(1.0)}; call(G.bend_898, undefined, t8630, uint32_t(7)); });
return made(SHAPE(87), {Value(far7_11165), Value(hind_11164), listed({top2_11166, listed({({ const Value t8631[] = {element(top2_11166, 0.0), element(kn_11178, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t8631, uint32_t(3)); }), ({ const Value t8632[] = {element(top2_11166, 1.0), element(kn_11178, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t8632, uint32_t(3)); })}), kn_11178, ft_11176, listed({({ Value t8633 = fx2_11171; add(t8633, Value((truthy(get(q2_11071, NM(763), SITE(5601))) ? 0.03 : 0.012))); }), add(fy2_11172, Value(0.02))})}), listed({element(w_11170, 0.0), Value((num(element(w_11170, 1.0)) * 1.12)), Value((num(element(w_11170, 1.0)) * 0.88)), element(w_11170, 2.0), element(w_11170, 3.0)})});
}
// mane 26602
Value f672(bool far7_11307, Value other2_11090, Box* c2_11065, Value farLegs_11147, Value nearLegs_11148, bool young_11076, double bob_11110, Value eat_11104, double tilt2_11115, double drop3_11112, bool fine_11080, bool near13_11081, Value R3_11120, Value crest2_11134, Value C5_11127, Value N8_11132, Value ha_11133, double hs_11130) { Globals& G = *now_; 
(void)({ Value t9022 = c2_11065->v; ({ const Value t9021 = ({ const Value t9020[] = {other2_11090, TX(456), Value((far7_11307 ? 0.34 : 0.0))}; call(G.blend3_880, undefined, t9020, uint32_t(3)); }); set(t9022, NM(25), t9021, SITE(5842)); t9021; }); });
for (Walk t9023((far7_11307 ? farLegs_11147 : nearLegs_11148)); t9023.next();) { Value l_11308 = t9023.now();
if (!truthy(get(l_11308, NM(783), SITE(5843)))) {
{
const Value t9024 = listOf(listed({element(get(l_11308, NM(221), SITE(5844)), 0.0), element(get(l_11308, NM(221), SITE(5845)), 1.0), element(get(l_11308, NM(221), SITE(5846)), 2.0)})); Value a2_11309 = element(t9024, 0.0); Value b_11310 = element(t9024, 1.0); Value k2_11311 = element(t9024, 2.0); Value x2_11312 = ({ const Value t9025[] = {element(k2_11311, 0.0), element(element(get(l_11308, NM(221), SITE(5847)), 3.0), 0.0), Value(0.25)}; call(G.mix3_221, undefined, t9025, uint32_t(3)); }); Value y2_11313 = ({ const Value t9026[] = {element(k2_11311, 1.0), element(element(get(l_11308, NM(221), SITE(5848)), 3.0), 1.0), Value(0.25)}; call(G.mix3_221, undefined, t9026, uint32_t(3)); }); double w_11314 = (young_11076 ? 0.7 : 1.0);
(void)({ const Value t9027 = c2_11065->v; invoke(t9027, NM(159), SITE(5849), nullptr, uint32_t(0)); });
(void)({ const Value t9028 = c2_11065->v; ({ const Value t9029[] = {element(a2_11309, 0.0), add(element(a2_11309, 1.0), Value(0.16))}; invoke(t9028, NM(166), SITE(5850), t9029, uint32_t(2)); }); });
(void)({ const Value t9030 = c2_11065->v; ({ const Value t9031[] = {Value((num(element(a2_11309, 0.0)) - 0.13)), add(element(a2_11309, 1.0), Value(0.12)), Value((num(element(b_11310, 0.0)) - (0.13 * w_11314))), element(b_11310, 1.0), Value((num(x2_11312) - (0.08 * w_11314))), add(y2_11313, Value(0.03))}; invoke(t9030, NM(213), SITE(5851), t9031, uint32_t(6)); }); });
(void)f670(listed({listed({Value((num(x2_11312) - (0.08 * w_11314))), add(y2_11313, Value(0.03))}), listed({add(x2_11312, Value((0.075 * w_11314))), add(y2_11313, Value(0.03))})}), (0.07 * w_11314), 0.05, c2_11065);
(void)({ const Value t9032 = c2_11065->v; ({ const Value t9033[] = {add(element(b_11310, 0.0), Value((0.13 * w_11314))), element(b_11310, 1.0), add(element(a2_11309, 0.0), Value(0.13)), add(element(a2_11309, 1.0), Value(0.12)), element(a2_11309, 0.0), add(element(a2_11309, 1.0), Value(0.16))}; invoke(t9032, NM(213), SITE(5852), t9033, uint32_t(6)); }); });
(void)({ const Value t9034 = c2_11065->v; invoke(t9034, NM(164), SITE(5853), nullptr, uint32_t(0)); });
(void)({ const Value t9035 = c2_11065->v; invoke(t9035, NM(161), SITE(5854), nullptr, uint32_t(0)); });
}
}
}
if (far7_11307) {
return undefined;
}
(void)({ const Value t9036 = c2_11065->v; invoke(t9036, NM(31), SITE(5855), nullptr, uint32_t(0)); });
(void)({ const Value t9037 = c2_11065->v; ({ const Value t9038[] = {Value(0.0), Value(bob_11110)}; invoke(t9037, NM(180), SITE(5856), t9038, uint32_t(2)); }); });
(void)({ const Value t9039[] = {c2_11065->v, glue({TX(487), other2_11090, TX(488), ({ const Value t9040 = eat_11104; ({ const Value t9041[] = {Value(3.0)}; invoke(t9040, NM(174), SITE(5857), t9041, uint32_t(1)); }); }), TX(488), ({ const Value t9042 = Value(tilt2_11115); ({ const Value t9043[] = {Value(3.0)}; invoke(t9042, NM(174), SITE(5858), t9043, uint32_t(1)); }); }), TX(488), ({ const Value t9044 = Value(drop3_11112); ({ const Value t9045[] = {Value(2.0)}; invoke(t9044, NM(174), SITE(5859), t9045, uint32_t(1)); }); }), TX(488), Value(young_11076), Value(fine_11080), Value(near13_11081)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f682(Value(function(w673, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11065), 0), Value(bob_11110), other2_11090, R3_11120, Value(young_11076), crest2_11134, C5_11127, Value(fine_11080), Value(drop3_11112), Value(near13_11081), N8_11132, ha_11133, Value(hs_11130)}, 2)), c2_11065)}; call(G.still4_886, undefined, t9039, uint32_t(4)); });
(void)({ const Value t9046 = c2_11065->v; invoke(t9046, NM(38), SITE(5860), nullptr, uint32_t(0)); });
return undefined;
}
// tail3 27547
Value f701(Value q2_11431, Value flare_11463, Value fly3_11444, Value a2_11459, Value b_11460, Value w_11443, Value tilt2_11465, Value c2_11425, Value name_11426, Value base10_11451, Value tipc_11453, Value back5_11452, bool near13_11439, double lw_11441, Value bx2_11457, Value ct_11466, Value st4_11467, double by3_11464, bool fine_11438, Value al_11481, Value line8_11442) { Globals& G = *now_; 
const Value t10415 = listOf(get(q2_11431, NM(534), SITE(6729))); Value tl_11554 = element(t10415, 0.0); Value tw_11555 = element(t10415, 1.0); double fan3_11556 = (num(tw_11555) * ({ double t10416 = (1.0 + (1.5 * num(flare_11463))); (t10416 + (0.4 * num(fly3_11444))); })); Value p_11557 = ({ double t10417 = ((-num(a2_11459)) * 0.85); f696(Value(t10417), Value((num(b_11460) * 0.15)), bx2_11457, ct_11466, st4_11467, by3_11464); }); double up6_11558 = (truthy(({ const Value t10420 = get(q2_11431, NM(632), SITE(6732)); !truthy(t10420) ? t10420 : Value(!truthy(w_11443)); })) ? 0.9 : (truthy(({ const Value t10419 = ({ const Value t10418 = get(q2_11431, NM(559), SITE(6730)); !truthy(t10418) ? t10418 : Value(!truthy(get(q2_11431, NM(820), SITE(6731)))); }); !truthy(t10419) ? t10419 : Value(!truthy(w_11443)); })) ? 0.5 : 0.0)); double d_11559 = ({ double t10422 = ({ double t10421 = ((num(add(tilt2_11465, G.PI4_875)) - ((up6_11558 * (-1.0)) * (-1.0))) - 0.05); (t10421 + (truthy(get(q2_11431, NM(820), SITE(6733))) ? 0.1 : 0.0)); }); (t10422 + (truthy(flare_11463) ? (((-0.35) * num(flare_11463)) * (-1.0)) : 0.0)); }); Value ux_11560 = ({ const Value t10423[] = {Value(d_11559)}; call(G.cos3_867, undefined, t10423, uint32_t(1)); }); Value uy_11561 = ({ const Value t10424[] = {Value(d_11559)}; call(G.sin3_866, undefined, t10424, uint32_t(1)); }); Value e_11562 = listed({({ Value t10425 = element(p_11557, 0.0); add(t10425, Value((num(ux_11560) * num(tl_11554)))); }), ({ Value t10426 = element(p_11557, 1.0); add(t10426, Value((num(uy_11561) * num(tl_11554)))); })});
(void)({ const Value t10427 = c2_11425; invoke(t10427, NM(159), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const Value t10428 = c2_11425; ({ const Value t10429[] = {Value(({ Value t10430 = element(p_11557, 0.0); (num(t10430) - ((num(uy_11561) * num(b_11460)) * 0.3)); })), ({ Value t10431 = element(p_11557, 1.0); add(t10431, Value((((num(ux_11560) * num(b_11460)) * 0.3) * 1.0))); })}; invoke(t10428, NM(166), SITE(6735), t10429, uint32_t(2)); }); });
(void)({ const Value t10432 = c2_11425; ({ const Value t10433[] = {Value(({ Value t10434 = element(e_11562, 0.0); (num(t10434) - (num(uy_11561) * fan3_11556)); })), ({ Value t10435 = element(e_11562, 1.0); add(t10435, Value((num(ux_11560) * fan3_11556))); })}; invoke(t10432, NM(165), SITE(6736), t10433, uint32_t(2)); }); });
(void)({ const Value t10436[] = {c2_11425, ({ Value t10437 = element(e_11562, 0.0); add(t10437, Value(((num(ux_11560) * num(tw_11555)) * 0.5))); }), ({ Value t10438 = element(e_11562, 1.0); add(t10438, Value(((num(uy_11561) * num(tw_11555)) * 0.5))); }), listed({({ Value t10439 = element(e_11562, 0.0); add(t10439, Value((num(uy_11561) * fan3_11556))); }), Value(({ Value t10440 = element(e_11562, 1.0); (num(t10440) - (num(ux_11560) * fan3_11556)); }))})}; call(G.curveTo_916, undefined, t10436, uint32_t(4)); });
(void)({ const Value t10441 = c2_11425; ({ const Value t10442[] = {({ Value t10443 = element(p_11557, 0.0); add(t10443, Value(((num(uy_11561) * num(b_11460)) * 0.4))); }), Value(({ Value t10444 = element(p_11557, 1.0); (num(t10444) - ((num(ux_11560) * num(b_11460)) * 0.4)); }))}; invoke(t10441, NM(165), SITE(6737), t10442, uint32_t(2)); }); });
(void)({ const Value t10445 = c2_11425; invoke(t10445, NM(164), SITE(6738), nullptr, uint32_t(0)); });
(void)f698(2.0, fine_11438, al_11481, c2_11425, line8_11442, lw_11441);
(void)({ const Value t10450 = (truthy(({ const Value t10449 = get(q2_11431, NM(824), SITE(6742)); truthy(t10449) ? t10449 : Value(equal(name_11426, TX(563))); })) ? base10_11451 : (truthy(({ const Value t10448 = ({ const Value t10447 = get(q2_11431, NM(822), SITE(6739)); truthy(t10447) ? t10447 : get(q2_11431, NM(632), SITE(6740)); }); truthy(t10448) ? t10448 : get(q2_11431, NM(823), SITE(6741)); })) ? tipc_11453 : ({ const Value t10446[] = {back5_11452, tipc_11453, Value(0.35)}; call(G.blend3_880, undefined, t10446, uint32_t(3)); }))); set(c2_11425, NM(25), t10450, SITE(6743)); t10450; });
(void)({ const Value t10451 = c2_11425; invoke(t10451, NM(161), SITE(6744), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10454 = near13_11439; !t10454 ? Value(t10454) : ({ const Value t10453 = ({ const Value t10452 = flare_11463; truthy(t10452) ? t10452 : get(q2_11431, NM(632), SITE(6745)); }); truthy(t10453) ? t10453 : get(q2_11431, NM(823), SITE(6746)); }); }))) {
{
(void)({ const Value t10455 = c2_11425; invoke(t10455, NM(159), SITE(6747), nullptr, uint32_t(0)); });
for (Walk t10456(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10456.next();) { Value s2_11563 = t10456.now();
{
(void)({ const Value t10457 = c2_11425; ({ const Value t10458[] = {element(p_11557, 0.0), element(p_11557, 1.0)}; invoke(t10457, NM(166), SITE(6748), t10458, uint32_t(2)); }); });
(void)({ const Value t10459 = c2_11425; ({ const Value t10460[] = {Value(({ Value t10461 = element(e_11562, 0.0); (num(t10461) - ((num(uy_11561) * fan3_11556) * num(s2_11563))); })), ({ Value t10462 = element(e_11562, 1.0); add(t10462, Value(((num(ux_11560) * fan3_11556) * num(s2_11563)))); })}; invoke(t10459, NM(165), SITE(6749), t10460, uint32_t(2)); }); });
}
}
(void)({ const Value t10463 = TX(564); set(c2_11425, NM(158), t10463, SITE(6750)); t10463; });
(void)({ const double t10464 = lw_11441; set(c2_11425, NM(162), Value(t10464), SITE(6751)); t10464; });
(void)({ const Value t10465 = c2_11425; invoke(t10465, NM(163), SITE(6752), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10466 = get(q2_11431, NM(827), SITE(6753)); !truthy(t10466) ? t10466 : Value(!truthy(w_11443)); }))) {
{
(void)({ const Value t10467 = c2_11425; invoke(t10467, NM(159), SITE(6754), nullptr, uint32_t(0)); });
(void)({ const Value t10468 = c2_11425; ({ const Value t10469[] = {Value((num(element(p_11557, 0.0)) - 0.03)), Value((num(element(p_11557, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_865)}; invoke(t10468, NM(160), SITE(6755), t10469, uint32_t(7)); }); });
(void)({ const Value t10470 = back5_11452; set(c2_11425, NM(25), t10470, SITE(6756)); t10470; });
(void)({ const Value t10471 = c2_11425; invoke(t10471, NM(161), SITE(6757), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29586
Value w767(const Call& c) { (void)c;     Value u2_12147 = c[0]; 
return Value(equal(get(u2_12147, NM(135), SITE(7776)), TX(150)));
}
// shopBack 30099
Value f796(Value K_12327, Value i_12328) { Globals& G = *now_; 
const Value t12652 = K_12327; needObject(t12652); Value c2_12329 = get(t12652, NM(128), SITE(8088)); Value world_12330 = get(t12652, NM(119), SITE(8089)); Value css12_12331 = get(t12652, NM(233), SITE(8090)); Value mixc16_12332 = get(t12652, NM(234), SITE(8091)); Value L3_12333 = get(t12652, NM(171), SITE(8092)); Value PX_12334 = get(t12652, NM(296), SITE(8093)); Value PY_12335 = get(t12652, NM(297), SITE(8094)); Value X02_12336 = get(t12652, NM(117), SITE(8095)); Value X12_12337 = get(t12652, NM(118), SITE(8096)); Value line8_12338 = get(t12652, NM(48), SITE(8097)); Value white2_12339 = get(t12652, NM(332), SITE(8098)); double a2_12340 = Jmax((({ Value t12653 = get(i_12328, NM(77), SITE(8099)); (num(t12653) - num(get(G.STOP_672, NM(100), SITE(8100)))); }) - 30.0), num(X02_12336)); double b_12341 = Jmin(num(add(({ Value t12654 = get(i_12328, NM(77), SITE(8101)); add(t12654, get(G.STOP_672, NM(100), SITE(8102))); }), Value(30.0))), num(X12_12337));
if ((b_12341 <= a2_12340)) {
return undefined;
}
Value XS_12342 = ({ const Value t12655 = K_12327; ({ const Value t12656[] = {Value(a2_12340), Value(b_12341), Value(3.0)}; invoke(t12655, NM(366), SITE(8103), t12656, uint32_t(3)); }); }); double n3_12343 = (num(lengthOf(XS_12342, SITE(8104))) - 1.0);
Value near13_12344 = Value(function(w797, "near13", 1, {i_12328}, 2)); Value far7_12345 = Value(function(w798, "far7", 1, {i_12328}, 2));
(void)f752(K_12327, i_12328, XS_12342);
Value tar5_12347 = ({ const Value t12657[] = {({ const Value t12658 = L3_12333; ({ const Value t12659[] = {({ const Value t12663 = ({ Value t12661; t12661 = ({ const Value t12662 = get(get(get(K_12327, NM(119), SITE(8105)), NM(78), SITE(8106)), NM(522), SITE(8107)); if (t12662.none()) goto L12660; get(t12662, NM(364), SITE(8108)); }); L12660: t12661; }); truthy(t12663) ? t12663 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12658, NM(267), SITE(8109), t12659, uint32_t(1)); }); }), get(get(K_12327, NM(171), SITE(8110)), NM(48), SITE(8111)), Value(0.08)}; call(mixc16_12332, undefined, t12657, uint32_t(3)); });
(void)({ const Value t12664 = c2_12329; invoke(t12664, NM(159), SITE(8112), nullptr, uint32_t(0)); });
(void)f799(near13_12344, undefined, n3_12343, XS_12342, c2_12329, PX_12334, PY_12335, world_12330);
(void)f799(far7_12345, Value(true), n3_12343, XS_12342, c2_12329, PX_12334, PY_12335, world_12330);
(void)({ const Value t12665 = c2_12329; invoke(t12665, NM(164), SITE(8113), nullptr, uint32_t(0)); });
(void)({ const Value t12670 = ({ const Value t12666[] = {(less(white2_12339, Value(0.3), 1) ? ({ const Value t12667[] = {tar5_12347, ({ const Value t12668 = L3_12333; ({ const Value t12669[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12668, NM(267), SITE(8114), t12669, uint32_t(1)); }); }), Value((0.25 * num(white2_12339)))}; call(mixc16_12332, undefined, t12667, uint32_t(3)); }) : tar5_12347)}; call(css12_12331, undefined, t12666, uint32_t(1)); }); set(c2_12329, NM(25), t12670, SITE(8115)); t12670; });
(void)({ const Value t12671 = c2_12329; invoke(t12671, NM(161), SITE(8116), nullptr, uint32_t(0)); });
if (less(get(get(K_12327, NM(120), SITE(8117)), NM(488), SITE(8118)), Value(0.05), 1)) {
{
(void)({ const Value t12674 = ({ const Value t12672[] = {({ const Value t12673[] = {get(L3_12333, NM(274), SITE(8119)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12332, undefined, t12673, uint32_t(3)); }), Value((0.24 * num(get(get(K_12327, NM(120), SITE(8120)), NM(488), SITE(8121)))))}; call(css12_12331, undefined, t12672, uint32_t(2)); }); set(c2_12329, NM(25), t12674, SITE(8122)); t12674; });
(void)({ const Value t12675 = c2_12329; invoke(t12675, NM(161), SITE(8123), nullptr, uint32_t(0)); });
}
}
Value mark_12348 = ({ const Value t12676[] = {get(L3_12333, NM(48), SITE(8124)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc16_12332, undefined, t12676, uint32_t(3)); });
(void)f800(Value(function(w801, "", 1, {near13_12344, i_12328}, 2)), 0.75, 1.4, c2_12329, n3_12343, XS_12342, PX_12334, PY_12335, world_12330, css12_12331, mark_12348);
(void)f800(Value(function(w802, "", 1, {far7_12345, i_12328}, 2)), 0.45, 1.0, c2_12329, n3_12343, XS_12342, PX_12334, PY_12335, world_12330, css12_12331, mark_12348);
Value slab2_12350 = Value(function(w803, "slab2", 5, {X02_12336, X12_12337, c2_12329, PX_12334, PY_12335, world_12330, css12_12331}, 2));
(void)({ double t12680 = (num(get(i_12328, NM(77), SITE(8125))) - 17.0); Value t12681 = add(get(i_12328, NM(77), SITE(8126)), Value(17.0)); f803(Value(t12680), t12681, Value(11.45), Value(23.9), ({ const Value t12677[] = {({ const Value t12678 = L3_12333; ({ const Value t12679[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12678, NM(267), SITE(8127), t12679, uint32_t(1)); }); }), get(L3_12333, NM(78), SITE(8128)), Value(0.1)}; call(mixc16_12332, undefined, t12677, uint32_t(3)); }), undefined, X02_12336, X12_12337, c2_12329, PX_12334, PY_12335, world_12330, css12_12331); });
if (less(get(L3_12333, NM(203), SITE(8129)), Value(0.01), 1)) {
{
(void)({ double t12682 = (num(get(i_12328, NM(77), SITE(8130))) - 19.0); Value t12683 = add(get(i_12328, NM(77), SITE(8131)), Value(19.0)); Value t12684 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12682), t12683, Value(13.9), Value(23.4), t12684, Value((0.2 * num(get(L3_12333, NM(203), SITE(8132))))), X02_12336, X12_12337, c2_12329, PX_12334, PY_12335, world_12330, css12_12331); });
(void)({ double t12685 = (num(get(i_12328, NM(77), SITE(8133))) - 19.0); Value t12686 = add(get(i_12328, NM(77), SITE(8134)), Value(19.0)); Value t12687 = listed({Value(255.0), Value(226.0), Value(178.0)}); f803(Value(t12685), t12686, Value(11.45), Value(13.9), t12687, Value((0.1 * num(get(L3_12333, NM(203), SITE(8135))))), X02_12336, X12_12337, c2_12329, PX_12334, PY_12335, world_12330, css12_12331); });
}
}
(void)({ Value t12688 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f804(K_12327, i_12328, slab2_12350, mark_12348, t12688, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_12373 = 0.0;
for (; ({ double t12690 = q2_12373; less(Value(t12690), get(G.STOP_672, NM(873), SITE(8136)), 0); }); (q2_12373 = (q2_12373 + 1.0))) {
{
Value X_12374 = ({ const Value t12691[] = {i_12328, Value(q2_12373)}; call(G.dockAt_678, undefined, t12691, uint32_t(2)); });
for (Walk t12692(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12692.next();) { const Value t12693 = listOf(t12692.now()); Value za_12375 = element(t12693, 0.0); Value zb_12376 = element(t12693, 1.0);
(void)({ double t12694 = (num(X_12374) - 2.7); f803(Value(t12694), add(X_12374, Value(2.7)), za_12375, zb_12376, mark_12348, Value(0.55), X02_12336, X12_12337, c2_12329, PX_12334, PY_12335, world_12330, css12_12331); });
}
}
} }
return undefined;
}
Value w796(const Call& c) { (void)c;  return Value(f796(c[0], c[1])); }
// function 30946
Value w858(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12631 = c.fn->held_()[0]; const Value P14_12632 = c.fn->held_()[1]; const Value warm15_12637 = c.fn->held_()[2]; const Value i_12620 = c.fn->held_()[3];  Value K2_12659 = c[0]; Value B12_12660 = c[1]; 
return ({ const Value t13304 = ({ const Value t13303 = get(look7_12631, NM(444), SITE(8559)); truthy(t13303) ? t13303 : G.house_6049; }); ({ const Value t13305[] = {K2_12659, B12_12660, look7_12631, P14_12632, warm15_12637, i_12620, G.WC_1083}; call(t13304, undefined, t13305, uint32_t(7)); }); });
}
// function 32486
Value w1079(const Call& c) { (void)c;   const Value S37_13224 = c.fn->held_()[0];  Value a2_13233 = c[0]; 
return ({ const Value t16270 = a2_13233; ({ const Value t16271[] = {({ const Value t16272 = S37_13224; ({ const Value t16273[] = {Value((-1.0)), Value(1.0)}; invoke(t16272, NM(917), SITE(10428), t16273, uint32_t(2)); }); })}; invoke(t16270, NM(922), SITE(10429), t16271, uint32_t(1)); }); });
}
// function 33720
static Sleeper g1223(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13553 = c[0]; 
Value v_13554 = (co_await Each{({ const Value t18897 = S37_13553; ({ const Value t18898[] = {made(SHAPE(245), {TX(1108), TX(1160)})}; invoke(t18897, NM(928), SITE(12239), t18898, uint32_t(1)); }); })});
if (!truthy(v_13554)) {
co_return undefined;
}
Value l_13555 = Value(array());
{ Box* i_13556 = box(Value(0.0));
for (bool t18899 = false;; t18899 = true) { if (t18899) { i_13556 = box(i_13556->v); (i_13556->v = Value((num(i_13556->v) + 1.0)));
 } if (!less(i_13556->v, Value(7.0), 0)) break;
{
Value a2_13557 = ({ const Value t18900 = S37_13553; ({ const Value t18901[] = {({ const Value t18902 = S37_13553; ({ const Value t18903[] = {({ const Value t18904 = S37_13553; ({ const Value t18905[] = {TX(944), TX(721), TX(718), TX(672), TX(886), TX(671)}; invoke(t18904, NM(917), SITE(12240), t18905, uint32_t(6)); }); })}; invoke(t18902, NM(907), SITE(12241), t18903, uint32_t(1)); }); }), Value(({ Value t18906 = add(get(v_13554, NM(7), SITE(12242)), Value(0.1)); (num(t18906) - (num(i_13556->v) * 0.08)); })), get(v_13554, NM(84), SITE(12243))}; invoke(t18900, NM(448), SITE(12244), t18901, uint32_t(3)); }); });
(void)({ const Value t18907 = l_13555; ({ const Value t18908[] = {a2_13557}; invoke(t18907, NM(2), SITE(12245), t18908, uint32_t(1)); }); });
(void)({ const Value t18909 = S37_13553; ({ const Value t18910[] = {({ const Value t18911 = Value(function(w1224, "", 0, {a2_13557, v_13554, Value(reinterpret_cast<uint64_t>(i_13556), 0), S37_13553}, 0)); call(t18911, undefined, nullptr, uint32_t(0)); })}; invoke(t18909, NM(317), SITE(12246), t18910, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18912 = S37_13553; ({ const Value t18913[] = {Value(0.8)}; invoke(t18912, NM(854), SITE(12247), t18913, uint32_t(1)); }); })});
}
} }
(void)({ const Value t18914 = S37_13553; ({ const Value t18915[] = {TX(958), Value((-14.0)), element(l_13555, 1.0)}; invoke(t18914, NM(900), SITE(12248), t18915, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18916 = S37_13553; ({ const Value t18917[] = {Value(17.0)}; invoke(t18916, NM(854), SITE(12249), t18917, uint32_t(1)); }); })});
for (Walk t18918(l_13555); t18918.next();) { Value a2_13558 = t18918.now();
(void)({ const Value t18919 = S37_13553; ({ const Value t18920[] = {({ const Value t18921 = Value(function(w1225, "", 0, {a2_13558, v_13554}, 0)); call(t18921, undefined, nullptr, uint32_t(0)); })}; invoke(t18919, NM(317), SITE(12250), t18920, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18922 = S37_13553; ({ const Value t18923[] = {Value(function(w1226, "", 0, {l_13555}, 2)), Value(20.0)}; invoke(t18922, NM(933), SITE(12251), t18923, uint32_t(2)); }); })});
(void)({ const Value t18924 = v_13554; invoke(t18924, NM(930), SITE(12252), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18925 = S37_13553; ({ const Value t18926[] = {Value(1.2)}; invoke(t18925, NM(854), SITE(12253), t18926, uint32_t(1)); }); })});
(void)({ const Value t18927 = v_13554; invoke(t18927, NM(931), SITE(12254), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 35068
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13997 = c[0]; Value a2_13998 = c[1]; Value secs_13999 = c[2]; 
Value t_14000 = secs_13999;
while (less(t_14000, Value(0.0), 1)) {
{
Value s2_14001 = ({ const Value t21683 = S37_13997; ({ const Value t21684[] = {Value(2.5), Value(7.0)}; invoke(t21683, NM(115), SITE(14000), t21684, uint32_t(2)); }); }); Value k_14002 = ({ const Value t21685 = S37_13997; ({ const Value t21686[] = {TX(60), TX(60), TX(59), TX(59), TX(762), TX(941), TX(988), TX(1217), TX(730), TX(735), TX(682)}; invoke(t21685, NM(917), SITE(14001), t21686, uint32_t(11)); }); });
(void)(t_14000 = Value((num(t_14000) - num(s2_14001))));
if (truthy(({ const bool t21687 = less(get(get(S37_13997, NM(937), SITE(14002)), NM(945), SITE(14003)), Value(0.55), 1); !t21687 ? Value(t21687) : get(S37_13997, NM(844), SITE(14004)); }))) {
{
(void)({ const Value t21688 = a2_13998; ({ const Value t21689[] = {get(S37_13997, NM(844), SITE(14005))}; invoke(t21688, NM(91), SITE(14006), t21689, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21690 = a2_13998; ({ const Value t21691[] = {({ const Value t21692 = S37_13997; ({ const Value t21693[] = {TX(816), TX(762), TX(926), TX(470)}; invoke(t21692, NM(917), SITE(14007), t21693, uint32_t(4)); }); }), Value(2.4)}; invoke(t21690, NM(920), SITE(14008), t21691, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_14002, TX(1217))) {
(void)({ const Value t21694 = a2_13998; ({ const Value t21695[] = {TX(1217), Value((-24.0))}; invoke(t21694, NM(965), SITE(14009), t21695, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21696 = a2_13998; ({ const Value t21697[] = {k_14002, ((equal(k_14002, TX(1217)) || equal(k_14002, TX(730))) ? Value(3.3) : s2_14001), made(SHAPE(210), {((equal(k_14002, TX(59)) || equal(k_14002, TX(735))) ? TX(59) : get(a2_13998, NM(57), SITE(14010))), (truthy(({ const Value t21698 = S37_13997; ({ const Value t21699[] = {Value(0.3)}; invoke(t21698, NM(221), SITE(14013), t21699, uint32_t(1)); }); })) ? Value((-num(get(a2_13998, NM(114), SITE(14011))))) : get(a2_13998, NM(114), SITE(14012)))})}; invoke(t21696, NM(920), SITE(14014), t21697, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36655
static Sleeper g1445(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14212 = c[0]; 
const Value t22978 = listOf(({ const Value t22977[] = {S37_14212, TX(718), Value(2.0)}; call(G.group4_1136, undefined, t22977, uint32_t(3)); })); Value a2_14213 = element(t22978, 0.0); Value b_14214 = element(t22978, 1.0);
(void)(co_await Each{({ const Value t22979 = S37_14212; ({ const Value t22980[] = {({ const Value t22981 = a2_14213; ({ const Value t22982[] = {Value((num(get(S37_14212, NM(7), SITE(14851))) - 1.2)), get(S37_14212, NM(108), SITE(14852))}; invoke(t22981, NM(916), SITE(14853), t22982, uint32_t(2)); }); }), ({ const Value t22983 = b_14214; ({ const Value t22984[] = {add(get(S37_14212, NM(7), SITE(14854)), Value(1.2)), get(S37_14212, NM(108), SITE(14855))}; invoke(t22983, NM(916), SITE(14856), t22984, uint32_t(2)); }); })}; invoke(t22979, NM(270), SITE(14857), t22980, uint32_t(2)); }); })});
(void)({ const double t22985 = 1.0; set(a2_14213, NM(114), Value(t22985), SITE(14858)); t22985; });
(void)({ const double t22986 = (-1.0); set(b_14214, NM(114), Value(t22986), SITE(14859)); t22986; });
Value q2_14215 = ({ const Value t22987 = S37_14212; ({ const Value t22988[] = {TX(945), add(get(a2_14213, NM(7), SITE(14860)), Value(0.3)), get(S37_14212, NM(108), SITE(14861)), made(SHAPE(247), {Value(1.0)})}; invoke(t22987, NM(925), SITE(14862), t22988, uint32_t(4)); }); });
Value from3_14216 = a2_14213; Value to_14217 = b_14214;
{ double i_14218 = 0.0;
for (; ({ double t22992 = i_14218; less(Value(t22992), ({ const Value t22990 = S37_14212; ({ const Value t22991[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t22990, NM(917), SITE(14863), t22991, uint32_t(3)); }); }), 0); }); (i_14218 = (i_14218 + 1.0))) {
{
(void)(co_await Each{({ const Value t22993 = from3_14216; ({ const Value t22994[] = {TX(935), Value(0.5)}; invoke(t22993, NM(920), SITE(14864), t22994, uint32_t(2)); }); })});
Value x02_14219 = get(q2_14215, NM(7), SITE(14865)); double x12_14220 = ({ Value t22995 = get(to_14217, NM(7), SITE(14866)); (num(t22995) - (0.3 * num(get(from3_14216, NM(114), SITE(14867))))); }); double T4_14221 = 5.4;
double t_14222 = 0.0;
(void)({ const Value t22996 = S37_14212; ({ const Value t22997[] = {({ const Value t22998 = to_14217; ({ const Value t22999[] = {TX(682), Value((T4_14221 - 0.5))}; invoke(t22998, NM(920), SITE(14868), t22999, uint32_t(2)); }); })}; invoke(t22996, NM(317), SITE(14869), t22997, uint32_t(1)); }); });
while ((t_14222 < 1.0)) {
{
(void)(t_14222 = Jmin(1.0, ({ double t23000 = t_14222; (t23000 + (num((co_await Rest{undefined})) / T4_14221)); })));
(void)({ const Value t23002 = add(x02_14219, Value(({ double t23001 = (x12_14220 - num(x02_14219)); (t23001 * t_14222); }))); set(q2_14215, NM(7), t23002, SITE(14870)); t23002; });
(void)({ const double t23004 = (1.0 + ({ double t23003 = ((((1.62 / 2.0) * T4_14221) * T4_14221) * t_14222); (t23003 * (1.0 - t_14222)); })); set(q2_14215, NM(632), Value(t23004), SITE(14871)); t23004; });
}
}
(void)(co_await Each{({ const Value t23005 = to_14217; ({ const Value t23006[] = {TX(1032), Value(0.6)}; invoke(t23005, NM(920), SITE(14872), t23006, uint32_t(2)); }); })});
(void)({ const Value t23007 = listed({to_14217, from3_14216}); const Value t23008 = listOf(t23007); from3_14216 = element(t23008, 0.0); to_14217 = element(t23008, 1.0); t23007; });
}
} }
(void)({ const bool t23009 = true; set(q2_14215, NM(926), Value(t23009), SITE(14873)); t23009; });
(void)(co_await Each{({ const Value t23010 = S37_14212; ({ const Value t23011[] = {({ const Value t23012 = a2_14213; ({ const Value t23013[] = {Value(1.0)}; invoke(t23012, NM(922), SITE(14874), t23013, uint32_t(1)); }); }), ({ const Value t23014 = b_14214; ({ const Value t23015[] = {Value(1.0)}; invoke(t23014, NM(922), SITE(14875), t23015, uint32_t(1)); }); })}; invoke(t23010, NM(270), SITE(14876), t23011, uint32_t(2)); }); })});
co_return undefined;
}
Value w1445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36723
Value w1458(const Call& c) { (void)c;     Value a2_14244 = c[0]; 
return ({ const Value t23153 = a2_14244; ({ const Value t23154[] = {TX(682), Value(4.0)}; invoke(t23153, NM(920), SITE(14965), t23154, uint32_t(2)); }); });
}
// pic2 41123
Value f1547(Value q2_14951, double W8_14830, double H6_14831) { 
Value c2_14952 = ({ const Value t24697 = global(NM(5), SITE(16194)); ({ const Value t24698[] = {TX(18)}; invoke(t24697, NM(39), SITE(16195), t24698, uint32_t(1)); }); });
(void)({ const double t24699 = W8_14830; set(c2_14952, NM(27), Value(t24699), SITE(16196)); t24699; });
(void)({ const double t24700 = H6_14831; set(c2_14952, NM(40), Value(t24700), SITE(16197)); t24700; });
(void)({ const Value t24703 = ({ const Value t24701 = c2_14952; ({ const Value t24702[] = {TX(19)}; invoke(t24701, NM(41), SITE(16198), t24702, uint32_t(1)); }); }); ({ const Value t24704[] = {q2_14951, Value(0.0), Value(0.0)}; invoke(t24703, NM(627), SITE(16199), t24704, uint32_t(3)); }); });
return c2_14952;
}
// function 44649
Value w1622(const Call& c) { (void)c;     Value t_15529 = c[0]; 
return ({ const Value t25851 = t_15529; ({ const Value t25852[] = {TX(1387)}; invoke(t25851, NM(20), SITE(16924), t25852, uint32_t(1)); }); });
}
// crown3 44828
Value f1641(Value q2_15646, Value lit6_15591, Value ctx_15556, double W8_15581, Value lv_15569, double fin2_15571, double u_15582, Value base10_15584, Value P14_15573, Value topL_15587, Value footL_15588, Value lum2_15577, Value fill_15576, Value d_15563) { 
for (Walk t26192(lit6_15591); t26192.next();) { Value l_15647 = t26192.now();
(void)({ double t26194 = (((W8_15581 * 0.5) + (equal(lv_15569, Value(2.0)) ? (1.1 + (0.3 * fin2_15571)) : 0.8)) / u_15582); Value t26195 = element(l_15647, 0.0); Value t26196 = element(l_15647, 1.0); Value t26197 = f1639(l_15647, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_15556, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563); f454(ctx_15556, q2_15646, t26194, t26195, t26196, t26197, ({ double t26193 = (num(base10_15584) * num(element(l_15647, 2.0))); (t26193 * (truthy(get(P14_15573, NM(1105), SITE(17260))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// hatOf 44837
Value f1644(Value P14_15573, Value tone3_15574, Value d_15563) { Globals& G = *now_; 
return (truthy(P14_15573) ? ({ const Value t26210[] = {({ const Value t26211 = get(d_15563, NM(143), SITE(17266)); truthy(t26211) ? t26211 : G.HELM2_1306; })}; call(tone3_15574, undefined, t26210, uint32_t(1)); }) : ({ const Value t26212 = get(d_15563, NM(143), SITE(17267)); truthy(t26212) ? t26212 : TX(1469); }));
}
// box10 46821
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_16056 = num(c.fn->held_()[0]); const Value h4_16045 = c.fn->held_()[1]; const Value w_16044 = c.fn->held_()[2]; const Value S37_16058 = c.fn->held_()[3]; const Value Z6_16059 = c.fn->held_()[4]; Value rad2_16118 = c[0]; 
Value a2_16119 = ({ const Value t27690[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18281)), t27690, uint32_t(1)); }); Value q2_16120 = ({ const Value t27691[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18282)), t27691, uint32_t(1)); }); Value B12_16121 = ({ const Value t27692[] = {Value(n3_16056)}; construct(global(NM(510), SITE(18283)), t27692, uint32_t(1)); });
{ double j_16124 = 0.0;
for (; less(Value(j_16124), h4_16045, 0); (j_16124 = (j_16124 + 1.0))) {
{
Value s3_16125 = Value(0.0); double t2_16126 = 0.0;
double o_16127 = (j_16124 * num(w_16044));
{ double i_16128 = (-num(rad2_16118));
for (; less(Value(i_16128), w_16044, 0); (i_16128 = (i_16128 + 1.0))) {
{
if ((less(add(Value(i_16128), rad2_16118), w_16044, 0) && less(element(S37_16058, add(Value((o_16127 + i_16128)), rad2_16118)), Value(0.0), 1))) {
{
(void)(s3_16125 = ({ Value t27695 = s3_16125; add(t27695, element(Z6_16059, add(Value((o_16127 + i_16128)), rad2_16118))); }));
(t2_16126 = (t2_16126 + 1.0));
}
}
if (((((i_16128 - num(rad2_16118)) - 1.0) >= 0.0) && less(element(S37_16058, (((o_16127 + i_16128) - num(rad2_16118)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_16125 = Value(({ Value t27696 = s3_16125; (num(t27696) - num(element(Z6_16059, (((o_16127 + i_16128) - num(rad2_16118)) - 1.0)))); })));
(t2_16126 = (t2_16126 - 1.0));
}
}
if ((i_16128 >= 0.0)) {
{
(void)({ double t27698 = (o_16127 + i_16128); ({ const Value t27697 = s3_16125; put(a2_16119, Value(t27698), t27697); t27697; }); });
(void)({ double t27700 = (o_16127 + i_16128); ({ const double t27699 = t2_16126; put(q2_16120, Value(t27700), Value(t27699)); t27699; }); });
}
}
}
} }
if ((Jmod(j_16124, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16044) * 0.5))});
}
}
} }
Value s2_16122 = ({ const Value t27701[] = {w_16044}; construct(global(NM(510), SITE(18284)), t27701, uint32_t(1)); }); Value t_16123 = ({ const Value t27702[] = {w_16044}; construct(global(NM(510), SITE(18285)), t27702, uint32_t(1)); });
{ double j_16129 = (-num(rad2_16118));
for (; less(Value(j_16129), h4_16045, 0); (j_16129 = (j_16129 + 1.0))) {
{
double add10_16130 = (num(add(Value(j_16129), rad2_16118)) * num(w_16044)); double off3_16131 = (((j_16129 - num(rad2_16118)) - 1.0) * num(w_16044)); double to_16132 = (j_16129 * num(w_16044));
if (less(add(Value(j_16129), rad2_16118), h4_16045, 0)) {
{ double i_16133 = 0.0;
for (; less(Value(i_16133), w_16044, 0); (i_16133 = (i_16133 + 1.0))) {
{
(void)({ const Value t27705 = s2_16122; const Value t27706 = Value(i_16133); const Value t27707 = element(t27705, t27706); const Value t27708 = add(t27707, element(a2_16119, (add10_16130 + i_16133))); put(t27705, t27706, t27708); t27708; });
(void)({ const Value t27709 = t_16123; const Value t27710 = Value(i_16133); const Value t27711 = element(t27709, t27710); const Value t27712 = add(t27711, element(q2_16120, (add10_16130 + i_16133))); put(t27709, t27710, t27712); t27712; });
}
} }
}
if ((((j_16129 - num(rad2_16118)) - 1.0) >= 0.0)) {
{ double i_16134 = 0.0;
for (; less(Value(i_16134), w_16044, 0); (i_16134 = (i_16134 + 1.0))) {
{
(void)({ const Value t27714 = s2_16122; const Value t27715 = Value(i_16134); const Value t27716 = element(t27714, t27715); const double t27717 = (num(t27716) - num(element(a2_16119, (off3_16131 + i_16134)))); put(t27714, t27715, Value(t27717)); t27717; });
(void)({ const Value t27718 = t_16123; const Value t27719 = Value(i_16134); const Value t27720 = element(t27718, t27719); const double t27721 = (num(t27720) - num(element(q2_16120, (off3_16131 + i_16134)))); put(t27718, t27719, Value(t27721)); t27721; });
}
} }
}
if ((j_16129 >= 0.0)) {
{ double i_16135 = 0.0;
for (; less(Value(i_16135), w_16044, 0); (i_16135 = (i_16135 + 1.0))) {
(void)({ double t27725 = (to_16132 + i_16135); ({ const double t27724 = (less(element(t_16123, i_16135), Value(0.5), 1) ? ({ Value t27723 = element(s2_16122, i_16135); (num(t27723) / num(element(t_16123, i_16135))); }) : 0.0); put(B12_16121, Value(t27725), Value(t27724)); t27724; }); });
} }
}
if ((Jmod(j_16129, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_16044) * 0.4))});
}
}
} }
co_return B12_16121;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 52385
Value w1805(const Call& c) { (void)c;   const double X_17216 = num(c.fn->held_()[0]);  const Value t29946 = listOf(c[0]); Value d_17223 = element(t29946, 0.0); Value v_17224 = element(t29946, 1.0); 
return listed({add(Value(X_17216), d_17223), v_17224});
}
// kAt 52954
Value f1845(Value X_17559, Value parts4_17536) { 
return get(({ const Value t30419 = ({ const Value t30417 = parts4_17536; ({ const Value t30418[] = {Value(function(w1846, "", 1, {X_17559}, 2))}; invoke(t30417, NM(355), SITE(19784), t30418, uint32_t(1)); }); }); truthy(t30419) ? t30419 : element(parts4_17536, 0.0); }), NM(135), SITE(19785));
}
// thing2 56669
Value f2065(Value i_19560, Box* f3_18587, Box* dz_18579, Box* PX_18602, Box* PY_18603, Value world_18568, Box* airy2_18663, Box* tone3_18665, Box* L3_18623, Value MATS_18652, Value line__18662, Box* win3_18645, Box* c2_18566, Box* time_18581, Box* bot_18600, Box* big3_18669, Box* here3_18594, Box* land_18584, Box* turn5_18583, Value box10_18567, Box* right_18601, Box* hour_18641, Box* k_18586, Box* carX_18597, Box* s2_18589, Value st4_18569, Box* yh_18599, Box* H0_18596, Box* ground5_18658, Box* gone__18582, Box* keep4_18676, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Box* v_18576, Box* vel_18575, Box* X02_18700, Box* X12_18701, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* frost_18655, Box* dry6_18656, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672) { Globals& G = *now_; 
double m3_19561 = (num(f3_18587->v) / num(add(get(i_19560, NM(108), SITE(22627)), dz_18579->v)));
Box* X_19562 = box(({ Value t35177 = get(i_19560, NM(77), SITE(22628)); f2216(t35177, get(i_19560, NM(108), SITE(22629)), carX_18597, s2_18589, f3_18587, dz_18579); })); Box* y_19563 = box(Value(({ Value t35186 = (truthy(({ Value t35183; t35183 = ({ const Value t35184 = get(get(world_18568, NM(78), SITE(22635)), NM(1422), SITE(22636)); if (t35184.none()) goto L35182; ({ const Value t35185[] = {get(i_19560, NM(85), SITE(22637))}; invoke(t35184, NM(57), SITE(22638), t35185, uint32_t(1)); }); }); L35182: t35183; })) ? ({ const Value t35178 = world_18568; ({ const Value t35179[] = {get(i_19560, NM(77), SITE(22630))}; invoke(t35178, NM(40), SITE(22631), t35179, uint32_t(1)); }); }) : ({ Value t35180 = get(i_19560, NM(85), SITE(22632)); Value t35181 = get(i_19560, NM(77), SITE(22633)); f2064(t35180, t35181, get(i_19560, NM(108), SITE(22634)), st4_18569, land_18584); })); f2217(t35186, get(i_19560, NM(108), SITE(22639)), yh_18599, H0_18596, f3_18587, dz_18579); })));
Value r_19564 = Value(function(w2066, "r", 1, {i_19560}, 2)); double haze2_19565 = f2234(get(i_19560, NM(108), SITE(22640)), st4_18569, here3_18594); Value mat5_19566 = Value(function(w2067, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_18665), 0), i_19560, Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)); Value sunny_19567 = ({ const Value t35187 = Value(function(w2068, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_18665), 0), i_19560, Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)); set(mat5_19566, NM(262), t35187, SITE(22641)); t35187; }); Value col_19568 = (truthy(element(MATS_18652, get(i_19560, NM(85), SITE(22645)))) ? f2067(element(MATS_18652, get(i_19560, NM(85), SITE(22642))), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594) : ({ const Value t35188[] = {({ const Value t35189[] = {f2236(get(i_19560, NM(108), SITE(22643)), undefined, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22644)), Value(0.5)}; call(G.mixc2_1626, undefined, t35189, uint32_t(3)); })}; call(G.css2_1625, undefined, t35188, uint32_t(1)); })); Value soil_19569 = ({ const Value t35190[] = {f2236(get(i_19560, NM(108), SITE(22646)), undefined, ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594)}; call(G.css2_1625, undefined, t35190, uint32_t(1)); }); Value line9_19570 = ({ const Value t35191[] = {({ const Value t35192[] = {line__18662, get(L3_18623->v, NM(274), SITE(22647)), Value(haze2_19565)}; call(G.mixc2_1626, undefined, t35192, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_19565)))}; call(G.css2_1625, undefined, t35191, uint32_t(2)); }); Value lit6_19571 = Value(function(w2069, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L3_18623), 0), r_19564, Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(haze2_19565), i_19560}, 2)); Value flood__19572 = ({ const Value t35193 = L3_18623->v; ({ const Value t35194[] = {f2066(Value(59.0), undefined, i_19560)}; invoke(t35193, NM(264), SITE(22648), t35194, uint32_t(1)); }); }); Value box__19573 = Value(function(w2070, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(X_19562), 0), Value(m3_19561), Value(reinterpret_cast<uint64_t>(y_19563), 0)}, 2));
(void)({ const double t35195 = 0.8; set(c2_18566->v, NM(162), Value(t35195), SITE(22649)); t35195; });
(void)({ const Value t35196 = line9_19570; set(c2_18566->v, NM(158), t35196, SITE(22650)); t35196; });
(void)({ const Value t35197 = col_19568; set(c2_18566->v, NM(25), t35197, SITE(22651)); t35197; });
Value done2_19574 = Value(function(w2071, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2)); double blink2_19575 = ((std::sin(((num(time_18581->v) * G.TAU33_1688) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_19576 = Value(function(w2072, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(m3_19561), Value(haze2_19565), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(X_19562), 0), Value(reinterpret_cast<uint64_t>(y_19563), 0)}, 2));
if ((({ Value t35198 = y_19563->v; less(t35198, add(bot_18600->v, Value(60.0)), 1); }) && !equal(get(i_19560, NM(85), SITE(22652)), TX(1775)))) {
return undefined;
}
{ const Value t35199 = get(i_19560, NM(85), SITE(22653)); int t35200 = -1; if (t35200 < 0 && equal(t35199, TX(182))) t35200 = 0; if (t35200 < 0 && equal(t35199, TX(1776))) t35200 = 1; if (t35200 < 0 && equal(t35199, TX(1777))) t35200 = 2; if (t35200 < 0 && equal(t35199, TX(184))) t35200 = 3; if (t35200 < 0 && equal(t35199, TX(1778))) t35200 = 4; if (t35200 < 0 && equal(t35199, TX(1779))) t35200 = 5; if (t35200 < 0 && equal(t35199, TX(1780))) t35200 = 6; if (t35200 < 0 && equal(t35199, TX(1781))) t35200 = 7; if (t35200 < 0 && equal(t35199, TX(1782))) t35200 = 8; if (t35200 < 0 && equal(t35199, TX(1291))) t35200 = 9; if (t35200 < 0 && equal(t35199, TX(1783))) t35200 = 10; if (t35200 < 0 && equal(t35199, TX(1784))) t35200 = 11; if (t35200 < 0 && equal(t35199, TX(1785))) t35200 = 12; if (t35200 < 0 && equal(t35199, TX(1775))) t35200 = 13; if (t35200 < 0 && equal(t35199, TX(186))) t35200 = 14; if (t35200 < 0 && equal(t35199, TX(1786))) t35200 = 15; if (t35200 < 0 && equal(t35199, TX(1787))) t35200 = 16; if (t35200 < 0 && equal(t35199, TX(1788))) t35200 = 17; if (t35200 < 0 && equal(t35199, TX(181))) t35200 = 18; if (t35200 < 0) t35200 = 19; switch (t35200) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_19592 = (equal(get(i_19560, NM(85), SITE(22655)), TX(182)) ? (9.0 + double(i32((num(f2066(Value(1.0), undefined, i_19560)) * 7.0)) | i32(0.0))) : (equal(get(i_19560, NM(85), SITE(22654)), TX(1777)) ? 2.0 : 1.0)); Value g_19593 = f2237(Value(0.42), Value(m3_19561), undefined, st4_18569, f3_18587); Value win4_19594 = Value(array());
{ double j_19595 = 0.0;
for (; (j_19595 < n3_19592); (j_19595 = (j_19595 + 1.0))) {
{
double a2_19596 = ({ double t35202 = (((j_19595 - (n3_19592 / 2.0)) * 15.0) * num(g_19593)); (t35202 + ((num(f2066(Value(2.0), Value(j_19595), i_19560)) * 9.0) * num(g_19593))); }); double W8_19597 = ((9.0 + (6.0 * num(f2066(Value(3.0), Value(j_19595), i_19560)))) * num(g_19593)); double hh_19598 = ((4.0 + (2.5 * num(f2066(Value(4.0), Value(j_19595), i_19560)))) * num(g_19593)); double rf_19599 = (3.2 * num(g_19593)); double up6_19600 = ((num(f2066(Value(5.0), Value(j_19595), i_19560)) * 5.0) * num(g_19593));
if (((std::fabs(a2_19596) < (9.0 * num(g_19593))) && (n3_19592 > 4.0))) {
continue;
}
(void)({ const Value t35203 = c2_18566->v; invoke(t35203, NM(159), SITE(22656), nullptr, uint32_t(0)); });
(void)({ const Value t35204 = c2_18566->v; ({ const Value t35205[] = {add(X_19562->v, Value((a2_19596 * m3_19561))), add(y_19563->v, Value(3.0))}; invoke(t35204, NM(166), SITE(22657), t35205, uint32_t(2)); }); });
(void)({ const Value t35206 = c2_18566->v; ({ const Value t35207[] = {add(X_19562->v, Value((a2_19596 * m3_19561))), Value((num(y_19563->v) - ((up6_19600 + hh_19598) * m3_19561)))}; invoke(t35206, NM(165), SITE(22658), t35207, uint32_t(2)); }); });
(void)({ const Value t35208 = c2_18566->v; ({ const Value t35209[] = {add(X_19562->v, Value(((a2_19596 + (W8_19597 * 0.5)) * m3_19561))), Value((num(y_19563->v) - (((up6_19600 + hh_19598) + rf_19599) * m3_19561)))}; invoke(t35208, NM(165), SITE(22659), t35209, uint32_t(2)); }); });
(void)({ const Value t35210 = c2_18566->v; ({ const Value t35211[] = {add(X_19562->v, Value(((a2_19596 + W8_19597) * m3_19561))), Value((num(y_19563->v) - ((up6_19600 + hh_19598) * m3_19561)))}; invoke(t35210, NM(165), SITE(22660), t35211, uint32_t(2)); }); });
(void)({ const Value t35212 = c2_18566->v; ({ const Value t35213[] = {add(X_19562->v, Value(((a2_19596 + W8_19597) * m3_19561))), add(y_19563->v, Value(3.0))}; invoke(t35212, NM(165), SITE(22661), t35213, uint32_t(2)); }); });
(void)f2071(c2_18566);
if (less(get(L3_18623->v, NM(263), SITE(22662)), Value(0.1), 1)) {
{
(void)({ const Value t35214 = c2_18566->v; invoke(t35214, NM(159), SITE(22663), nullptr, uint32_t(0)); });
(void)({ const Value t35215 = c2_18566->v; ({ const Value t35216[] = {add(X_19562->v, Value(((a2_19596 - 0.4) * m3_19561))), Value((num(y_19563->v) - ((up6_19600 + hh_19598) * m3_19561)))}; invoke(t35215, NM(166), SITE(22664), t35216, uint32_t(2)); }); });
(void)({ const Value t35217 = c2_18566->v; ({ const Value t35218[] = {add(X_19562->v, Value(((a2_19596 + (W8_19597 * 0.5)) * m3_19561))), Value((num(y_19563->v) - (((up6_19600 + hh_19598) + rf_19599) * m3_19561)))}; invoke(t35217, NM(165), SITE(22665), t35218, uint32_t(2)); }); });
(void)({ const Value t35219 = c2_18566->v; ({ const Value t35220[] = {add(X_19562->v, Value((((a2_19596 + W8_19597) + 0.4) * m3_19561))), Value((num(y_19563->v) - ((up6_19600 + hh_19598) * m3_19561)))}; invoke(t35219, NM(165), SITE(22666), t35220, uint32_t(2)); }); });
(void)({ const Value t35221 = c2_18566->v; invoke(t35221, NM(164), SITE(22667), nullptr, uint32_t(0)); });
(void)({ Value t35224 = c2_18566->v; ({ const Value t35223 = ({ const Value t35222[] = {(equal(get(i_19560, NM(85), SITE(22668)), TX(1777)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_19595, 3.0)) ? G.ROOF_1705 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_19567, undefined, t35222, uint32_t(1)); }); set(t35224, NM(25), t35223, SITE(22669)); t35223; }); });
(void)f2071(c2_18566);
(void)({ const Value t35225 = col_19568; set(c2_18566->v, NM(25), t35225, SITE(22670)); t35225; });
}
}
if (less(f2066(Value(6.0), Value(j_19595), i_19560), Value(0.7), 0)) {
(void)({ const Value t35226 = win4_19594; ({ const Value t35227[] = {listed({Value((a2_19596 + (W8_19597 * (0.2 + (0.5 * num(f2066(Value(7.0), Value(j_19595), i_19560))))))), Value((up6_19600 + (hh_19598 * 0.45)))})}; invoke(t35226, NM(2), SITE(22671), t35227, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_19560, NM(85), SITE(22672)), TX(1777))) {
{
double q2_19601 = (equal(get(i_19560, NM(85), SITE(22673)), TX(182)) ? (num(g_19593) * (1.0 + (0.3 * num(f2066(Value(8.0), undefined, i_19560))))) : 1.1);
(void)({ const Value t35228 = c2_18566->v; invoke(t35228, NM(159), SITE(22674), nullptr, uint32_t(0)); });
(void)f2070(Value(0.0), Value(0.0), Value((13.0 * q2_19601)), Value((8.0 * q2_19601)), c2_18566, X_19562, m3_19561, y_19563);
(void)f2070(Value(((-5.0) * q2_19601)), Value(0.0), Value((5.0 * q2_19601)), Value((17.0 * q2_19601)), c2_18566, X_19562, m3_19561, y_19563);
(void)f2071(c2_18566);
(void)({ const Value t35229 = c2_18566->v; invoke(t35229, NM(159), SITE(22675), nullptr, uint32_t(0)); });
(void)({ Value t35231 = c2_18566->v; ({ const Value t35230 = f2067(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35231, NM(25), t35230, SITE(22676)); t35230; }); });
(void)({ const Value t35232 = c2_18566->v; ({ const Value t35233[] = {Value((num(X_19562->v) - ((5.6 * q2_19601) * m3_19561))), Value((num(y_19563->v) - ((17.0 * q2_19601) * m3_19561)))}; invoke(t35232, NM(166), SITE(22677), t35233, uint32_t(2)); }); });
(void)({ const Value t35234 = c2_18566->v; ({ const Value t35235[] = {Value((num(X_19562->v) - ((2.5 * q2_19601) * m3_19561))), Value(({ Value t35236 = y_19563->v; (num(t35236) - (((less(f2066(Value(9.0), undefined, i_19560), Value(0.6), 0) ? 33.0 : 25.0) * q2_19601) * m3_19561)); }))}; invoke(t35234, NM(165), SITE(22678), t35235, uint32_t(2)); }); });
(void)({ const Value t35237 = c2_18566->v; ({ const Value t35238[] = {add(X_19562->v, Value(((0.6 * q2_19601) * m3_19561))), Value((num(y_19563->v) - ((17.0 * q2_19601) * m3_19561)))}; invoke(t35237, NM(165), SITE(22679), t35238, uint32_t(2)); }); });
(void)f2071(c2_18566);
(void)({ Value t35240 = c2_18566->v; ({ const Value t35239 = f2067(G.ROOF_1705, undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35240, NM(25), t35239, SITE(22680)); t35239; }); });
(void)({ const Value t35241 = c2_18566->v; invoke(t35241, NM(159), SITE(22681), nullptr, uint32_t(0)); });
(void)({ const Value t35242 = c2_18566->v; ({ const Value t35243[] = {X_19562->v, Value((num(y_19563->v) - ((8.0 * q2_19601) * m3_19561)))}; invoke(t35242, NM(166), SITE(22682), t35243, uint32_t(2)); }); });
(void)({ const Value t35244 = c2_18566->v; ({ const Value t35245[] = {add(X_19562->v, Value(((6.5 * q2_19601) * m3_19561))), Value((num(y_19563->v) - ((13.0 * q2_19601) * m3_19561)))}; invoke(t35244, NM(165), SITE(22683), t35245, uint32_t(2)); }); });
(void)({ const Value t35246 = c2_18566->v; ({ const Value t35247[] = {add(X_19562->v, Value(((13.0 * q2_19601) * m3_19561))), Value((num(y_19563->v) - ((8.0 * q2_19601) * m3_19561)))}; invoke(t35246, NM(165), SITE(22684), t35247, uint32_t(2)); }); });
(void)f2071(c2_18566);
(void)({ const Value t35248 = win4_19594; ({ const Value t35249[] = {listed({Value((5.0 * q2_19601)), Value((4.0 * q2_19601))})}; invoke(t35248, NM(2), SITE(22685), t35249, uint32_t(1)); }); });
}
}
(void)({ const Value t35250 = win4_19594; ({ const Value t35251[] = {Value(function(w2073, "", 2, {Value(m3_19561), lit6_19571, Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(X_19562), 0), Value(reinterpret_cast<uint64_t>(y_19563), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), r_19564, Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(haze2_19565), i_19560}, 2))}; invoke(t35250, NM(21), SITE(22686), t35251, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_19606 = 1.5;
(void)({ const Value t35252 = soil_19569; set(c2_18566->v, NM(25), t35252, SITE(22687)); t35252; });
(void)({ const Value t35253 = c2_18566->v; invoke(t35253, NM(159), SITE(22688), nullptr, uint32_t(0)); });
(void)({ const Value t35254 = c2_18566->v; ({ const Value t35255[] = {Value((num(X_19562->v) - (95.0 * m3_19561))), add(y_19563->v, Value(4.0))}; invoke(t35254, NM(166), SITE(22689), t35255, uint32_t(2)); }); });
(void)({ const Value t35256 = c2_18566->v; ({ const Value t35257[] = {Value((num(X_19562->v) - (45.0 * m3_19561))), Value((num(y_19563->v) - (22.0 * m3_19561))), Value((num(X_19562->v) - (34.0 * m3_19561))), Value((num(y_19563->v) - (26.0 * m3_19561)))}; invoke(t35256, NM(212), SITE(22690), t35257, uint32_t(4)); }); });
(void)({ const Value t35258 = c2_18566->v; ({ const Value t35259[] = {add(X_19562->v, Value((40.0 * m3_19561))), Value((num(y_19563->v) - (26.0 * m3_19561)))}; invoke(t35258, NM(165), SITE(22691), t35259, uint32_t(2)); }); });
(void)({ const Value t35260 = c2_18566->v; ({ const Value t35261[] = {add(X_19562->v, Value((60.0 * m3_19561))), Value((num(y_19563->v) - (18.0 * m3_19561))), add(X_19562->v, Value((105.0 * m3_19561))), add(y_19563->v, Value(4.0))}; invoke(t35260, NM(212), SITE(22692), t35261, uint32_t(4)); }); });
(void)f2071(c2_18566);
(void)(y_19563->v = Value((num(y_19563->v) - (25.0 * m3_19561))));
(void)({ Value t35269 = c2_18566->v; ({ const Value t35268 = ({ const Value t35262[] = {({ const Value t35263[] = {({ const Value t35264[] = {({ Value t35267 = get(i_19560, NM(108), SITE(22693)); f2236(t35267, ({ const Value t35265 = L3_18623->v; ({ const Value t35266[] = {get(MATS_18652, NM(1423), SITE(22694))}; invoke(t35265, NM(267), SITE(22695), t35266, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594); }), get(L3_18623->v, NM(78), SITE(22696)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22697))))))}; call(G.mixc2_1626, undefined, t35264, uint32_t(3)); }), G.WARM8_1698, Value((0.16 * num(flood__19572)))}; call(G.mixc2_1626, undefined, t35263, uint32_t(3)); })}; call(G.css2_1625, undefined, t35262, uint32_t(1)); }); set(t35269, NM(25), t35268, SITE(22698)); t35268; }); });
(void)({ const Value t35270 = c2_18566->v; invoke(t35270, NM(159), SITE(22699), nullptr, uint32_t(0)); });
for (Walk t35271(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t35271.next();) { const Value t35272 = listOf(t35271.now()); Value a2_19607 = element(t35272, 0.0); Value b_19608 = element(t35272, 1.0); Value W8_19609 = element(t35272, 2.0);
(void)({ double t35273 = ((num(a2_19607) * q2_19606) * 0.8); double t35274 = ((num(W8_19609) * q2_19606) * 0.8); f2070(Value(t35273), Value(0.0), Value(t35274), Value(((num(b_19608) * q2_19606) * 0.8)), c2_18566, X_19562, m3_19561, y_19563); });
}
(void)f2071(c2_18566);
(void)({ Value t35276 = c2_18566->v; ({ const Value t35275 = f2067(G.ROOF_1705, undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35276, NM(25), t35275, SITE(22700)); t35275; }); });
(void)({ const Value t35277 = c2_18566->v; invoke(t35277, NM(159), SITE(22701), nullptr, uint32_t(0)); });
(void)({ const Value t35278 = c2_18566->v; ({ const Value t35279[] = {Value((num(X_19562->v) - ((34.5 * 1.2) * m3_19561))), Value((num(y_19563->v) - ((22.0 * 1.2) * m3_19561)))}; invoke(t35278, NM(166), SITE(22702), t35279, uint32_t(2)); }); });
(void)({ const Value t35280 = c2_18566->v; ({ const Value t35281[] = {Value((num(X_19562->v) - ((29.5 * 1.2) * m3_19561))), Value((num(y_19563->v) - ((32.0 * 1.2) * m3_19561)))}; invoke(t35280, NM(165), SITE(22703), t35281, uint32_t(2)); }); });
(void)({ const Value t35282 = c2_18566->v; ({ const Value t35283[] = {Value((num(X_19562->v) - ((24.5 * 1.2) * m3_19561))), Value((num(y_19563->v) - ((22.0 * 1.2) * m3_19561)))}; invoke(t35282, NM(165), SITE(22704), t35283, uint32_t(2)); }); });
(void)f2071(c2_18566);
(void)({ const Value t35284 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t35285[] = {Value(function(w2074, "", 2, {lit6_19571, Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(X_19562), 0), Value(m3_19561), Value(reinterpret_cast<uint64_t>(y_19563), 0), Value(reinterpret_cast<uint64_t>(L3_18623), 0), r_19564, Value(reinterpret_cast<uint64_t>(win3_18645), 0), Value(haze2_19565), i_19560}, 2))}; invoke(t35284, NM(21), SITE(22705), t35285, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_19613 = (3.0 + double(i32((num(f2066(Value(1.0), undefined, i_19560)) * 5.0)) | i32(0.0))); Value wind_19614 = get(here3_18594->v, NM(319), SITE(22706));
{ double j_19615 = 0.0;
for (; (j_19615 < n3_19613); (j_19615 = (j_19615 + 1.0))) {
{
double zz_19616 = ({ Value t35287 = get(i_19560, NM(108), SITE(22707)); (num(t35287) * (1.0 + (0.35 * num(f2066(Value(2.0), Value(j_19615), i_19560))))); }); double mm_19617 = (num(f3_18587->v) / num(add(Value(zz_19616), dz_18579->v))); Value gx_19618 = f2216(({ Value t35289 = ({ Value t35288 = get(i_19560, NM(77), SITE(22708)); add(t35288, Value(((j_19615 - (n3_19613 / 2.0)) * 430.0))); }); add(t35289, Value((num(f2066(Value(3.0), Value(j_19615), i_19560)) * 160.0))); }), Value(zz_19616), carX_18597, s2_18589, f3_18587, dz_18579); double gy_19619 = (less(get(i_19560, NM(108), SITE(22711)), Value(4500.0), 1) ? f2217(Value(0.0), Value(zz_19616), yh_18599, H0_18596, f3_18587, dz_18579) : f2217(({ const Value t35290 = land_18584->v; ({ const Value t35291[] = {({ Value t35292 = get(i_19560, NM(77), SITE(22709)); add(t35292, Value(((j_19615 - (n3_19613 / 2.0)) * 430.0))); }), Value(zz_19616)}; invoke(t35290, NM(53), SITE(22710), t35291, uint32_t(2)); }); }), Value(zz_19616), yh_18599, H0_18596, f3_18587, dz_18579)); double hub2_19620 = ((105.0 + (25.0 * num(f2066(Value(4.0), undefined, i_19560)))) * mm_19617); double R3_19621 = ((56.0 + (10.0 * num(f2066(Value(4.0), undefined, i_19560)))) * mm_19617); double a2_19622 = ({ double t35296 = ({ Value t35294 = f2215(TX(1789), Value((num(({ const Value t35293[] = {wind_19614, Value(3.0), Value(11.0)}; call(G.clamp4_220, undefined, t35293, uint32_t(3)); })) * 0.115)), gone__18582); (num(t35294) * (0.9 + (0.2 * num(f2066(Value(6.0), Value(j_19615), i_19560))))); }); (t35296 + ({ Value t35295 = f2066(Value(5.0), Value(j_19615), i_19560); (num(t35295) * G.TAU33_1688); })); });
if ((less(gx_19618, Value((num(get(box10_18567, NM(7), SITE(22712))) - 60.0)), 0) || less(gx_19618, add(right_18601->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t35301 = c2_18566->v; ({ const Value t35300 = ({ const Value t35297[] = {({ const Value t35298[] = {({ const Value t35299[] = {get(L3_18623->v, NM(48), SITE(22713)), G.WHITE8_1699, Value(0.12)}; call(G.mixc2_1626, undefined, t35299, uint32_t(3)); }), get(L3_18623->v, NM(274), SITE(22714)), Value(f2234(Value(zz_19616), st4_18569, here3_18594))}; call(G.mixc2_1626, undefined, t35298, uint32_t(3)); }), Value(0.95)}; call(G.css2_1625, undefined, t35297, uint32_t(2)); }); set(t35301, NM(158), t35300, SITE(22715)); t35300; }); });
(void)({ Value t35304 = c2_18566->v; ({ const Value t35303 = ({ const Value t35302[] = {Value((3.4 * mm_19617)), Value(0.9), Value(1.8)}; call(G.clamp4_220, undefined, t35302, uint32_t(3)); }); set(t35304, NM(162), t35303, SITE(22716)); t35303; }); });
(void)({ const Value t35305 = c2_18566->v; invoke(t35305, NM(159), SITE(22717), nullptr, uint32_t(0)); });
(void)({ const Value t35306 = c2_18566->v; ({ const Value t35307[] = {gx_19618, Value((gy_19619 + 2.0))}; invoke(t35306, NM(166), SITE(22718), t35307, uint32_t(2)); }); });
(void)({ const Value t35308 = c2_18566->v; ({ const Value t35309[] = {gx_19618, Value((gy_19619 - hub2_19620))}; invoke(t35308, NM(165), SITE(22719), t35309, uint32_t(2)); }); });
(void)({ const Value t35310 = c2_18566->v; invoke(t35310, NM(163), SITE(22720), nullptr, uint32_t(0)); });
(void)({ Value t35313 = c2_18566->v; ({ const Value t35312 = ({ const Value t35311[] = {Value((2.0 * mm_19617)), Value(0.7), Value(1.3)}; call(G.clamp4_220, undefined, t35311, uint32_t(3)); }); set(t35313, NM(162), t35312, SITE(22721)); t35312; }); });
(void)({ const Value t35314 = c2_18566->v; invoke(t35314, NM(159), SITE(22722), nullptr, uint32_t(0)); });
{ double b_19623 = 0.0;
for (; (b_19623 < 3.0); (b_19623 = (b_19623 + 1.0))) {
{
(void)({ const Value t35316 = c2_18566->v; ({ const Value t35317[] = {gx_19618, Value((gy_19619 - hub2_19620))}; invoke(t35316, NM(166), SITE(22723), t35317, uint32_t(2)); }); });
(void)({ const Value t35318 = c2_18566->v; ({ const Value t35319[] = {add(gx_19618, Value((std::sin((a2_19622 + (({ double t35320 = b_19623; (t35320 * G.TAU33_1688); }) / 3.0))) * R3_19621))), Value(((gy_19619 - hub2_19620) - (std::cos((a2_19622 + (({ double t35321 = b_19623; (t35321 * G.TAU33_1688); }) / 3.0))) * R3_19621)))}; invoke(t35318, NM(165), SITE(22724), t35319, uint32_t(2)); }); });
}
} }
(void)({ const Value t35322 = c2_18566->v; invoke(t35322, NM(163), SITE(22725), nullptr, uint32_t(0)); });
(void)(X_19562->v = gx_19618);
(void)(y_19563->v = Value(gy_19619));
if (less(get(L3_18623->v, NM(203), SITE(22726)), Value(0.02), 1)) {
{
(void)({ Value t35326 = c2_18566->v; ({ const Value t35325 = ({ const Value t35323[] = {G.RED7_1700, Value(({ double t35324 = (num(get(L3_18623->v, NM(203), SITE(22727))) * blink2_19575); (t35324 * (0.95 - (0.5 * f2234(Value(zz_19616), st4_18569, here3_18594)))); }))}; call(G.css2_1625, undefined, t35323, uint32_t(2)); }); set(t35326, NM(25), t35325, SITE(22728)); t35325; }); });
(void)({ const Value t35327 = c2_18566->v; ({ const Value t35328[] = {Value((num(gx_19618) - 1.0)), Value(((gy_19619 - hub2_19620) - 1.0)), Value(2.2), Value(2.2)}; invoke(t35327, NM(44), SITE(22729), t35328, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_19624 = (150.0 + (90.0 * num(f2066(Value(1.0), undefined, i_19560))));
(void)({ const Value t35329 = c2_18566->v; invoke(t35329, NM(159), SITE(22730), nullptr, uint32_t(0)); });
(void)({ const Value t35330 = c2_18566->v; ({ const Value t35331[] = {Value((num(X_19562->v) - (1.4 * m3_19561))), add(y_19563->v, Value(2.0))}; invoke(t35330, NM(166), SITE(22731), t35331, uint32_t(2)); }); });
(void)({ const Value t35332 = c2_18566->v; ({ const Value t35333[] = {X_19562->v, Value((num(y_19563->v) - (T5_19624 * m3_19561)))}; invoke(t35332, NM(165), SITE(22732), t35333, uint32_t(2)); }); });
(void)({ const Value t35334 = c2_18566->v; ({ const Value t35335[] = {add(X_19562->v, Value((1.4 * m3_19561))), add(y_19563->v, Value(2.0))}; invoke(t35334, NM(165), SITE(22733), t35335, uint32_t(2)); }); });
(void)({ const Value t35336 = c2_18566->v; ({ const Value t35337[] = {X_19562->v, Value((num(y_19563->v) - ((T5_19624 * 0.9) * m3_19561)))}; invoke(t35336, NM(166), SITE(22734), t35337, uint32_t(2)); }); });
(void)({ const Value t35338 = c2_18566->v; ({ const Value t35339[] = {Value((num(X_19562->v) - ((T5_19624 * 0.4) * m3_19561))), y_19563->v}; invoke(t35338, NM(165), SITE(22735), t35339, uint32_t(2)); }); });
(void)({ const Value t35340 = c2_18566->v; ({ const Value t35341[] = {X_19562->v, Value((num(y_19563->v) - ((T5_19624 * 0.9) * m3_19561)))}; invoke(t35340, NM(166), SITE(22736), t35341, uint32_t(2)); }); });
(void)({ const Value t35342 = c2_18566->v; ({ const Value t35343[] = {add(X_19562->v, Value(((T5_19624 * 0.4) * m3_19561))), y_19563->v}; invoke(t35342, NM(165), SITE(22737), t35343, uint32_t(2)); }); });
(void)({ const Value t35344 = c2_18566->v; invoke(t35344, NM(31), SITE(22738), nullptr, uint32_t(0)); });
(void)({ const double t35345 = 0.55; set(c2_18566->v, NM(45), Value(t35345), SITE(22739)); t35345; });
(void)({ const Value t35346 = c2_18566->v; invoke(t35346, NM(163), SITE(22740), nullptr, uint32_t(0)); });
(void)({ const Value t35347 = c2_18566->v; invoke(t35347, NM(38), SITE(22741), nullptr, uint32_t(0)); });
(void)({ const Value t35348 = c2_18566->v; invoke(t35348, NM(159), SITE(22742), nullptr, uint32_t(0)); });
(void)({ const Value t35349 = c2_18566->v; ({ const Value t35350[] = {X_19562->v, y_19563->v}; invoke(t35349, NM(166), SITE(22743), t35350, uint32_t(2)); }); });
(void)({ const Value t35351 = c2_18566->v; ({ const Value t35352[] = {X_19562->v, Value((num(y_19563->v) - (T5_19624 * m3_19561)))}; invoke(t35351, NM(165), SITE(22744), t35352, uint32_t(2)); }); });
(void)({ const Value t35353 = c2_18566->v; invoke(t35353, NM(163), SITE(22745), nullptr, uint32_t(0)); });
(void)f2072(Value(0.0), Value(T5_19624), Value(blink2_19575), L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
(void)f2072(Value(0.0), Value((T5_19624 * 0.66)), undefined, L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
(void)f2072(Value(0.0), Value((T5_19624 * 0.33)), undefined, L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
break;
}
}
case 6: {
{
(void)({ const Value t35354 = c2_18566->v; invoke(t35354, NM(159), SITE(22746), nullptr, uint32_t(0)); });
{ double j_19625 = 0.0;
for (; (j_19625 < 5.0); (j_19625 = (j_19625 + 1.0))) {
(void)f2070(Value((j_19625 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_18566, X_19562, m3_19561, y_19563);
} }
(void)f2070(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_18566, X_19562, m3_19561, y_19563);
(void)f2070(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_18566, X_19562, m3_19561, y_19563);
(void)f2071(c2_18566);
(void)({ Value t35357 = c2_18566->v; ({ const Value t35356 = f2069(Value(0.8), undefined, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35357, NM(25), t35356, SITE(22747)); t35356; }); });
(void)({ const Value t35358 = c2_18566->v; ({ const Value t35359[] = {add(X_19562->v, Value((50.0 * m3_19561))), Value((num(y_19563->v) - (5.0 * m3_19561))), Value(1.6), Value(1.4)}; invoke(t35358, NM(44), SITE(22748), t35359, uint32_t(4)); }); });
(void)f2072(Value(15.0), Value(33.0), undefined, L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
break;
}
}
case 7: {
{
(void)({ const Value t35360 = c2_18566->v; invoke(t35360, NM(159), SITE(22749), nullptr, uint32_t(0)); });
(void)({ const Value t35361 = c2_18566->v; ({ const Value t35362[] = {Value((num(X_19562->v) - (6.0 * m3_19561))), add(y_19563->v, Value(2.0))}; invoke(t35361, NM(166), SITE(22750), t35362, uint32_t(2)); }); });
(void)({ const Value t35363 = c2_18566->v; ({ const Value t35364[] = {Value((num(X_19562->v) - (4.5 * m3_19561))), Value((num(y_19563->v) - (24.0 * m3_19561)))}; invoke(t35363, NM(165), SITE(22751), t35364, uint32_t(2)); }); });
(void)({ const Value t35365 = c2_18566->v; ({ const Value t35366[] = {add(X_19562->v, Value((6.0 * m3_19561))), add(y_19563->v, Value(2.0))}; invoke(t35365, NM(166), SITE(22752), t35366, uint32_t(2)); }); });
(void)({ const Value t35367 = c2_18566->v; ({ const Value t35368[] = {add(X_19562->v, Value((4.5 * m3_19561))), Value((num(y_19563->v) - (24.0 * m3_19561)))}; invoke(t35367, NM(165), SITE(22753), t35368, uint32_t(2)); }); });
(void)({ const Value t35369 = c2_18566->v; ({ const Value t35370[] = {X_19562->v, add(y_19563->v, Value(2.0))}; invoke(t35369, NM(166), SITE(22754), t35370, uint32_t(2)); }); });
(void)({ const Value t35371 = c2_18566->v; ({ const Value t35372[] = {X_19562->v, Value((num(y_19563->v) - (24.0 * m3_19561)))}; invoke(t35371, NM(165), SITE(22755), t35372, uint32_t(2)); }); });
(void)({ const Value t35373 = c2_18566->v; ({ const Value t35374[] = {Value((num(X_19562->v) - (5.4 * m3_19561))), Value((num(y_19563->v) - (9.0 * m3_19561)))}; invoke(t35373, NM(166), SITE(22756), t35374, uint32_t(2)); }); });
(void)({ const Value t35375 = c2_18566->v; ({ const Value t35376[] = {add(X_19562->v, Value((5.4 * m3_19561))), Value((num(y_19563->v) - (9.0 * m3_19561)))}; invoke(t35375, NM(165), SITE(22757), t35376, uint32_t(2)); }); });
(void)({ const Value t35377 = c2_18566->v; invoke(t35377, NM(163), SITE(22758), nullptr, uint32_t(0)); });
(void)({ const Value t35378 = c2_18566->v; invoke(t35378, NM(159), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35379 = c2_18566->v; ({ const Value t35380[] = {Value((num(X_19562->v) - (7.0 * m3_19561))), Value((num(y_19563->v) - (24.0 * m3_19561)))}; invoke(t35379, NM(166), SITE(22760), t35380, uint32_t(2)); }); });
(void)({ const Value t35381 = c2_18566->v; ({ const Value t35382[] = {Value((num(X_19562->v) - (7.0 * m3_19561))), Value((num(y_19563->v) - (33.0 * m3_19561)))}; invoke(t35381, NM(165), SITE(22761), t35382, uint32_t(2)); }); });
(void)({ const Value t35383 = c2_18566->v; ({ const Value t35384[] = {X_19562->v, Value((num(y_19563->v) - (38.0 * m3_19561)))}; invoke(t35383, NM(165), SITE(22762), t35384, uint32_t(2)); }); });
(void)({ const Value t35385 = c2_18566->v; ({ const Value t35386[] = {add(X_19562->v, Value((7.0 * m3_19561))), Value((num(y_19563->v) - (33.0 * m3_19561)))}; invoke(t35385, NM(165), SITE(22763), t35386, uint32_t(2)); }); });
(void)({ const Value t35387 = c2_18566->v; ({ const Value t35388[] = {add(X_19562->v, Value((7.0 * m3_19561))), Value((num(y_19563->v) - (24.0 * m3_19561)))}; invoke(t35387, NM(165), SITE(22764), t35388, uint32_t(2)); }); });
(void)({ const Value t35389 = c2_18566->v; ({ const Value t35390[] = {X_19562->v, Value((num(y_19563->v) - (20.0 * m3_19561))), Value((num(X_19562->v) - (7.0 * m3_19561))), Value((num(y_19563->v) - (24.0 * m3_19561)))}; invoke(t35389, NM(212), SITE(22765), t35390, uint32_t(4)); }); });
(void)f2071(c2_18566);
(void)f2072(Value(0.0), Value(39.0), undefined, L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
break;
}
}
case 8: {
{
const Value t35391 = f63(i_19560, time_18581->v); needObject(t35391); Value X03_19626 = get(t35391, NM(7), SITE(22766)); Value dir_19627 = get(t35391, NM(114), SITE(22767)); Value n3_19628 = get(t35391, NM(115), SITE(22768)); double L1_19629 = 26.0;
{ double j_19630 = 0.0;
for (; less(Value(j_19630), n3_19628, 0); (j_19630 = (j_19630 + 1.0))) {
{
double wx_19631 = (num(X03_19626) - ((num(dir_19627) * j_19630) * (L1_19629 + 1.0))); double q2_19632 = (1.0 - num(({ const Value t35393[] = {Value(std::fabs((wx_19631 - num(get(i_19560, NM(77), SITE(22769)))))), Value(2500.0), Value(2900.0)}; call(G.ease_223, undefined, t35393, uint32_t(3)); }))); Value xa_19633 = f2216(Value(wx_19631), get(i_19560, NM(108), SITE(22770)), carX_18597, s2_18589, f3_18587, dz_18579); double W8_19634 = (L1_19629 * m3_19561);
if ((((q2_19632 <= 0.0) || less(xa_19633, Value((num(get(box10_18567, NM(7), SITE(22771))) - W8_19634)), 0)) || less(xa_19633, add(right_18601->v, Value(W8_19634)), 1))) {
continue;
}
double yy_19635 = (({ Value t35396 = ({ const Value t35394 = land_18584->v; ({ const Value t35395[] = {Value(wx_19631), get(i_19560, NM(108), SITE(22772))}; invoke(t35394, NM(53), SITE(22773), t35395, uint32_t(2)); }); }); f2217(t35396, get(i_19560, NM(108), SITE(22774)), yh_18599, H0_18596, f3_18587, dz_18579); }) - (2.2 * m3_19561)); double hh_19636 = (3.7 * m3_19561);
(void)({ const double t35397 = q2_19632; set(c2_18566->v, NM(45), Value(t35397), SITE(22775)); t35397; });
(void)({ const Value t35398 = col_19568; set(c2_18566->v, NM(25), t35398, SITE(22776)); t35398; });
(void)({ const Value t35399 = line9_19570; set(c2_18566->v, NM(158), t35399, SITE(22777)); t35399; });
(void)({ const Value t35400 = c2_18566->v; invoke(t35400, NM(159), SITE(22778), nullptr, uint32_t(0)); });
if (truthy(j_19630)) {
(void)({ const Value t35401 = c2_18566->v; ({ const Value t35402[] = {Value((num(xa_19633) - (W8_19634 / 2.0))), Value((yy_19635 - hh_19636)), Value(W8_19634), Value(hh_19636)}; invoke(t35401, NM(214), SITE(22779), t35402, uint32_t(4)); }); });
} else {
{
(void)({ const Value t35403 = c2_18566->v; ({ const Value t35404[] = {Value((num(xa_19633) - ((num(dir_19627) * W8_19634) / 2.0))), Value(yy_19635)}; invoke(t35403, NM(166), SITE(22780), t35404, uint32_t(2)); }); });
(void)({ const Value t35405 = c2_18566->v; ({ const Value t35406[] = {Value((num(xa_19633) - ((num(dir_19627) * W8_19634) / 2.0))), Value((yy_19635 - hh_19636))}; invoke(t35405, NM(165), SITE(22781), t35406, uint32_t(2)); }); });
(void)({ const Value t35407 = c2_18566->v; ({ const Value t35408[] = {add(xa_19633, Value(((num(dir_19627) * W8_19634) * 0.28))), Value((yy_19635 - hh_19636))}; invoke(t35407, NM(165), SITE(22782), t35408, uint32_t(2)); }); });
(void)({ const Value t35409 = c2_18566->v; ({ const Value t35410[] = {add(xa_19633, Value(((num(dir_19627) * W8_19634) / 2.0))), Value((yy_19635 - (hh_19636 * 0.25)))}; invoke(t35409, NM(165), SITE(22783), t35410, uint32_t(2)); }); });
(void)({ const Value t35411 = c2_18566->v; ({ const Value t35412[] = {add(xa_19633, Value(((num(dir_19627) * W8_19634) / 2.0))), Value(yy_19635)}; invoke(t35411, NM(165), SITE(22784), t35412, uint32_t(2)); }); });
(void)({ const Value t35413 = c2_18566->v; invoke(t35413, NM(164), SITE(22785), nullptr, uint32_t(0)); });
}
}
(void)f2071(c2_18566);
double wins2_19637 = Jmax(3.0, Jmin(8.0, double(i32((W8_19634 / 3.4)) | i32(0.0))));
(void)({ Value t35418 = c2_18566->v; ({ const Value t35417 = ({ const Value t35414[] = {({ const Value t35415[] = {get(L3_18623->v, NM(274), SITE(22786)), G.WARM8_1698, ({ const Value t35416[] = {get(L3_18623->v, NM(203), SITE(22787)), Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t35416, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t35415, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_18623->v, NM(203), SITE(22788))))))}; call(G.css2_1625, undefined, t35414, uint32_t(2)); }); set(t35418, NM(25), t35417, SITE(22789)); t35417; }); });
{ double e_19638 = 0.0;
for (; (e_19638 < wins2_19637); (e_19638 = (e_19638 + 1.0))) {
(void)({ const Value t35420 = c2_18566->v; ({ const Value t35421[] = {Value(({ double t35423 = (num(xa_19633) - (W8_19634 * 0.42)); (t35423 + ({ double t35422 = (((e_19638 * W8_19634) * 0.84) / wins2_19637); (t35422 * (truthy(j_19630) ? 1.0 : 0.7)); })); })), Value((yy_19635 - (hh_19636 * 0.72))), Value((((W8_19634 * 0.84) / wins2_19637) * 0.6)), Value(Jmax(1.0, (hh_19636 * 0.3)))}; invoke(t35420, NM(44), SITE(22790), t35421, uint32_t(4)); }); });
} }
if (!truthy(j_19630)) {
{
(void)({ Value t35426 = c2_18566->v; ({ const Value t35425 = ({ const Value t35424[] = {G.LAMP2_1701, Value((0.4 + (0.5 * num(get(L3_18623->v, NM(203), SITE(22791))))))}; call(G.css2_1625, undefined, t35424, uint32_t(2)); }); set(t35426, NM(25), t35425, SITE(22792)); t35425; }); });
(void)({ const Value t35427 = c2_18566->v; ({ const Value t35428[] = {Value((num(add(xa_19633, Value(((num(dir_19627) * W8_19634) / 2.0)))) - 1.0)), Value((yy_19635 - 1.6)), Value(2.0), Value(1.6)}; invoke(t35427, NM(44), SITE(22793), t35428, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t35429 = 1.0; set(c2_18566->v, NM(45), Value(t35429), SITE(22794)); t35429; });
break;
}
}
case 9: {
{
double float2_19639 = ({ double t35432 = (1.0 - num(({ const Value t35430[] = {get(L3_18623->v, NM(203), SITE(22795)), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t35430, uint32_t(3)); }))); (t35432 * (1.0 - num(({ const Value t35431[] = {get(here3_18594->v, NM(103), SITE(22796)), Value(0.05), Value(0.14)}; call(G.ease_223, undefined, t35431, uint32_t(3)); })))); });
if ((float2_19639 <= 0.0)) {
break;
}
(void)({ const double t35433 = float2_19639; set(c2_18566->v, NM(45), Value(t35433), SITE(22797)); t35433; });
double Y02_19640 = ({ double t35436 = ({ Value t35434 = y_19563->v; (num(t35434) - ((90.0 + (120.0 * num(f2066(Value(1.0), undefined, i_19560)))) * m3_19561)); }); (t35436 - (std::sin(num(({ double t35435 = (num(time_18581->v) * 0.07); add(Value(t35435), get(i_19560, NM(106), SITE(22798))); }))) * 6.0)); }); Value x12_19641 = ({ Value t35438 = X_19562->v; add(t35438, Value(((140.0 * std::sin(num(({ double t35437 = (num(time_18581->v) * 0.009); add(Value(t35437), get(i_19560, NM(106), SITE(22799))); })))) * m3_19561))); }); double R3_19642 = ((9.5 * m3_19561) * 1.4);
(void)({ const Value t35439 = c2_18566->v; invoke(t35439, NM(159), SITE(22800), nullptr, uint32_t(0)); });
(void)({ const Value t35440 = c2_18566->v; ({ const Value t35441[] = {x12_19641, Value(Y02_19640), Value(R3_19642), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t35440, NM(175), SITE(22801), t35441, uint32_t(5)); }); });
(void)({ const Value t35442 = c2_18566->v; ({ const Value t35443[] = {add(x12_19641, Value((R3_19642 * 0.5))), Value((Y02_19640 + (R3_19642 * 1.1))), add(x12_19641, Value((R3_19642 * 0.16))), Value((Y02_19640 + (R3_19642 * 1.45)))}; invoke(t35442, NM(212), SITE(22802), t35443, uint32_t(4)); }); });
(void)({ const Value t35444 = c2_18566->v; ({ const Value t35445[] = {Value((num(x12_19641) - (R3_19642 * 0.16))), Value((Y02_19640 + (R3_19642 * 1.45)))}; invoke(t35444, NM(165), SITE(22803), t35445, uint32_t(2)); }); });
(void)({ const Value t35446 = c2_18566->v; ({ const Value t35447[] = {Value((num(x12_19641) - (R3_19642 * 0.5))), Value((Y02_19640 + (R3_19642 * 1.1))), Value((num(x12_19641) - (R3_19642 * 0.93))), Value((Y02_19640 + (R3_19642 * 0.36)))}; invoke(t35446, NM(212), SITE(22804), t35447, uint32_t(4)); }); });
(void)f2071(c2_18566);
(void)({ const Value t35448 = c2_18566->v; invoke(t35448, NM(159), SITE(22805), nullptr, uint32_t(0)); });
(void)({ const Value t35449 = c2_18566->v; ({ const Value t35450[] = {x12_19641, Value(Y02_19640), Value((R3_19642 * 0.42)), Value(R3_19642), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t35449, NM(160), SITE(22806), t35450, uint32_t(7)); }); });
(void)({ Value t35452 = c2_18566->v; ({ const Value t35451 = f2067(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35452, NM(25), t35451, SITE(22807)); t35451; }); });
(void)({ const Value t35453 = c2_18566->v; invoke(t35453, NM(161), SITE(22808), nullptr, uint32_t(0)); });
(void)({ const Value t35454 = c2_18566->v; ({ const Value t35455[] = {x12_19641, Value((Y02_19640 - R3_19642))}; invoke(t35454, NM(166), SITE(22809), t35455, uint32_t(2)); }); });
(void)({ const Value t35456 = c2_18566->v; ({ const Value t35457[] = {x12_19641, Value((Y02_19640 + (R3_19642 * 1.4)))}; invoke(t35456, NM(165), SITE(22810), t35457, uint32_t(2)); }); });
(void)({ const Value t35458 = c2_18566->v; ({ const Value t35459[] = {Value((num(x12_19641) - 1.4)), Value((Y02_19640 + (R3_19642 * 1.75))), Value(2.8), Value(2.0)}; invoke(t35458, NM(214), SITE(22811), t35459, uint32_t(4)); }); });
(void)({ const Value t35460 = c2_18566->v; invoke(t35460, NM(163), SITE(22812), nullptr, uint32_t(0)); });
(void)({ const double t35461 = 1.0; set(c2_18566->v, NM(45), Value(t35461), SITE(22813)); t35461; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_19560, NM(85), SITE(22814)), TX(1784))) {
{
(void)({ const Value t35462 = c2_18566->v; invoke(t35462, NM(159), SITE(22815), nullptr, uint32_t(0)); });
(void)f2070(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_18566, X_19562, m3_19561, y_19563);
(void)f2070(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_18566, X_19562, m3_19561, y_19563);
(void)f2070(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_18566, X_19562, m3_19561, y_19563);
(void)f2071(c2_18566);
for (Walk t35463(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t35463.next();) { const Value t35464 = listOf(t35463.now()); Value a2_19646 = element(t35464, 0.0); Value T5_19647 = element(t35464, 1.0);
{
(void)({ const Value t35465 = col_19568; set(c2_18566->v, NM(25), t35465, SITE(22816)); t35465; });
(void)({ const Value t35466 = c2_18566->v; invoke(t35466, NM(159), SITE(22817), nullptr, uint32_t(0)); });
(void)({ const Value t35467 = c2_18566->v; ({ const Value t35468[] = {({ Value t35469 = X_19562->v; add(t35469, Value(((num(a2_19646) - 2.8) * m3_19561))); }), y_19563->v}; invoke(t35467, NM(166), SITE(22818), t35468, uint32_t(2)); }); });
(void)({ const Value t35470 = c2_18566->v; ({ const Value t35471[] = {({ Value t35472 = X_19562->v; add(t35472, Value(((num(a2_19646) - 1.7) * m3_19561))); }), Value(({ Value t35473 = y_19563->v; (num(t35473) - (num(T5_19647) * m3_19561)); }))}; invoke(t35470, NM(165), SITE(22819), t35471, uint32_t(2)); }); });
(void)({ const Value t35474 = c2_18566->v; ({ const Value t35475[] = {({ Value t35476 = X_19562->v; add(t35476, Value((num(add(a2_19646, Value(1.7))) * m3_19561))); }), Value(({ Value t35477 = y_19563->v; (num(t35477) - (num(T5_19647) * m3_19561)); }))}; invoke(t35474, NM(165), SITE(22820), t35475, uint32_t(2)); }); });
(void)({ const Value t35478 = c2_18566->v; ({ const Value t35479[] = {({ Value t35480 = X_19562->v; add(t35480, Value((num(add(a2_19646, Value(2.8))) * m3_19561))); }), y_19563->v}; invoke(t35478, NM(165), SITE(22821), t35479, uint32_t(2)); }); });
(void)f2071(c2_18566);
{ double e_19648 = 0.0;
for (; (e_19648 < 14.0); (e_19648 = (e_19648 + 1.0))) {
{
Value u_19649 = f58(time_18581->v, 0.05, e_19648, Value(14.0), undefined);
(void)({ Value t35489 = c2_18566->v; Value t35490 = ({ Value t35484 = ({ Value t35482 = X_19562->v; add(t35482, Value((num(a2_19646) * m3_19561))); }); add(t35484, Value(({ double t35483 = (num(u_19649) * 46.0); (t35483 * Jsign((num(get(here3_18594->v, NM(319), SITE(22822))) - 0.0))); }))); }); double t35491 = (({ double t35486 = ({ Value t35485 = y_19563->v; (num(t35485) - (num(T5_19647) * m3_19561)); }); (t35486 - (num(u_19649) * 13.0)); }) - 1.0); double t35492 = (1.6 + (num(u_19649) * 7.0)); Value t35493 = ({ const Value t35487[] = {get(L3_18623->v, NM(274), SITE(22823)), G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t35487, uint32_t(3)); }); double t35494 = ({ double t35488 = (0.55 * (1.0 - num(u_19649))); (t35488 * Jmin(1.0, ((num(u_19649) * 9.0) + 0.4))); }); f66(t35489, t35490, Value(t35491), t35492, t35493, Value(t35494), Value(e_19648)); });
}
} }
(void)f2072(a2_19646, T5_19647, undefined, L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
}
}
{ double e_19650 = 0.0;
for (; (e_19650 < 12.0); (e_19650 = (e_19650 + 1.0)), (void)({ Value t35496 = c2_18566->v; ({ const Value t35495 = f2069(Value((0.8 * (truthy(Jmod(e_19650, 3.0)) ? 1.0 : 0.8))), undefined, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35496, NM(25), t35495, SITE(22824)); t35495; }); })) {
(void)({ const Value t35498 = c2_18566->v; ({ const Value t35499[] = {({ Value t35500 = X_19562->v; add(t35500, Value((((-55.0) + (e_19650 * 9.0)) * m3_19561))); }), Value(({ Value t35501 = y_19563->v; (num(t35501) - ((6.0 + (8.0 * num(f2066(Value(3.0), Value(e_19650), i_19560)))) * m3_19561)); })), Value(1.4), Value(1.2)}; invoke(t35498, NM(44), SITE(22825), t35499, uint32_t(4)); }); });
} }
break;
}
}
double n3_19643 = 22.0; Value q2_19644 = f2237(Value(0.17), Value(m3_19561), undefined, st4_18569, f3_18587); Value win4_19645 = Value(array());
(void)({ const Value t35502 = c2_18566->v; invoke(t35502, NM(159), SITE(22826), nullptr, uint32_t(0)); });
{ double j_19651 = 0.0;
for (; (j_19651 < n3_19643); (j_19651 = (j_19651 + 1.0))) {
{
double a2_19652 = ({ double t35504 = ((j_19651 - (n3_19643 / 2.0)) * 46.0); (t35504 + (num(f2066(Value(1.0), Value(j_19651), i_19560)) * 24.0)); }); double mid5_19653 = (1.0 - (std::fabs((j_19651 - (n3_19643 / 2.0))) / (n3_19643 / 2.0))); double hh_19654 = (({ double t35505 = (14.0 + (26.0 * num(f2066(Value(2.0), Value(j_19651), i_19560)))); (t35505 + (((90.0 * mid5_19653) * mid5_19653) * num(f2066(Value(3.0), Value(j_19651), i_19560)))); }) * num(q2_19644)); double W8_19655 = ((22.0 + (26.0 * num(f2066(Value(4.0), Value(j_19651), i_19560)))) * num(q2_19644));
(void)f2070(Value(a2_19652), Value(0.0), Value(W8_19655), Value(hh_19654), c2_18566, X_19562, m3_19561, y_19563);
{ double e_19656 = 0.0;
for (; (e_19656 < 9.0); (e_19656 = (e_19656 + 1.0))) {
if (less(({ double t35507 = (20.0 + e_19656); f2066(Value(t35507), Value(j_19651), i_19560); }), Value(0.55), 0)) {
(void)({ const Value t35508 = win4_19645; ({ const Value t35509[] = {listed({Value(((a2_19652 + ((W8_19655 * num(({ double t35510 = (30.0 + e_19656); f2066(Value(t35510), Value(j_19651), i_19560); }))) * 0.85)) + 2.0)), Value((hh_19654 * (0.12 + (0.8 * num(({ double t35511 = (40.0 + e_19656); f2066(Value(t35511), Value(j_19651), i_19560); }))))))})}; invoke(t35508, NM(2), SITE(22827), t35509, uint32_t(1)); }); });
}
} }
if ((hh_19654 > (85.0 * num(q2_19644)))) {
(void)f2072(Value((a2_19652 + (W8_19655 / 2.0))), Value((hh_19654 + 2.0)), Value(0.9), L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
}
(void)({ const Value t35512 = col_19568; set(c2_18566->v, NM(25), t35512, SITE(22828)); t35512; });
}
} }
(void)f2071(c2_18566);
{ double e_19657 = 0.0;
for (; (e_19657 < 5.0); (e_19657 = (e_19657 + 1.0))) {
{
(void)({ Value t35518 = c2_18566->v; ({ const Value t35517 = ({ const Value t35514[] = {G.WARM8_1698, Value(((({ Value t35516 = ({ const Value t35515[] = {get(L3_18623->v, NM(352), SITE(22829)), Value(((e_19657 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1661, undefined, t35515, uint32_t(5)); }); (num(t35516) * (less(hour_18641->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_19565))) * 0.8))}; call(G.css2_1625, undefined, t35514, uint32_t(2)); }); set(t35518, NM(25), t35517, SITE(22830)); t35517; }); });
{ double j_19658 = e_19657;
for (; ({ double t35520 = j_19658; less(Value(t35520), lengthOf(win4_19645, SITE(22831)), 0); }); (void)(j_19658 = (j_19658 + 5.0))) {
(void)({ const Value t35521 = c2_18566->v; ({ const Value t35522[] = {({ Value t35523 = X_19562->v; add(t35523, Value((num(element(element(win4_19645, j_19658), 0.0)) * m3_19561))); }), Value(({ Value t35524 = y_19563->v; (num(t35524) - (num(element(element(win4_19645, j_19658), 1.0)) * m3_19561)); })), Value(1.1), Value(1.1)}; invoke(t35521, NM(44), SITE(22832), t35522, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_19659 = ({ Value t35525 = y_19563->v; Jmin(num(t35525), f2217(Value(6.0), get(i_19560, NM(108), SITE(22833)), yh_18599, H0_18596, f3_18587, dz_18579)); }); double T5_19660 = 34.0; Value tw_19661 = X_19562->v; double ty_19662 = gy_19659;
(void)(y_19563->v = Value(gy_19659));
(void)({ const Value t35526 = soil_19569; set(c2_18566->v, NM(25), t35526, SITE(22834)); t35526; });
(void)({ const Value t35527 = c2_18566->v; invoke(t35527, NM(159), SITE(22835), nullptr, uint32_t(0)); });
(void)({ const Value t35528 = c2_18566->v; ({ const Value t35529[] = {Value((num(X_19562->v) - (95.0 * m3_19561))), add(y_19563->v, Value((7.0 * m3_19561)))}; invoke(t35528, NM(166), SITE(22836), t35529, uint32_t(2)); }); });
(void)({ const Value t35530 = c2_18566->v; ({ const Value t35531[] = {Value((num(X_19562->v) - (40.0 * m3_19561))), Value((num(y_19563->v) - (1.0 * m3_19561))), X_19562->v, y_19563->v}; invoke(t35530, NM(212), SITE(22837), t35531, uint32_t(4)); }); });
(void)({ const Value t35532 = c2_18566->v; ({ const Value t35533[] = {add(X_19562->v, Value((60.0 * m3_19561))), y_19563->v, add(X_19562->v, Value((120.0 * m3_19561))), add(y_19563->v, Value((7.0 * m3_19561)))}; invoke(t35532, NM(212), SITE(22838), t35533, uint32_t(4)); }); });
(void)f2071(c2_18566);
(void)({ const Value t35534 = col_19568; set(c2_18566->v, NM(25), t35534, SITE(22839)); t35534; });
(void)({ const Value t35535 = c2_18566->v; invoke(t35535, NM(159), SITE(22840), nullptr, uint32_t(0)); });
(void)({ const Value t35536 = c2_18566->v; ({ const Value t35537[] = {Value((num(X_19562->v) - (3.6 * m3_19561))), y_19563->v}; invoke(t35536, NM(166), SITE(22841), t35537, uint32_t(2)); }); });
(void)({ const Value t35538 = c2_18566->v; ({ const Value t35539[] = {Value((num(X_19562->v) - (2.2 * m3_19561))), Value((num(y_19563->v) - (T5_19660 * m3_19561)))}; invoke(t35538, NM(165), SITE(22842), t35539, uint32_t(2)); }); });
(void)({ const Value t35540 = c2_18566->v; ({ const Value t35541[] = {add(X_19562->v, Value((2.2 * m3_19561))), Value((num(y_19563->v) - (T5_19660 * m3_19561)))}; invoke(t35540, NM(165), SITE(22843), t35541, uint32_t(2)); }); });
(void)({ const Value t35542 = c2_18566->v; ({ const Value t35543[] = {add(X_19562->v, Value((3.6 * m3_19561))), y_19563->v}; invoke(t35542, NM(165), SITE(22844), t35543, uint32_t(2)); }); });
(void)f2071(c2_18566);
(void)({ Value t35545 = c2_18566->v; ({ const Value t35544 = f2067(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35545, NM(25), t35544, SITE(22845)); t35544; }); });
(void)({ const Value t35546 = c2_18566->v; invoke(t35546, NM(159), SITE(22846), nullptr, uint32_t(0)); });
for (Walk t35547(listed({Value(0.24), Value(0.62)})); t35547.next();) { Value u_19663 = t35547.now();
{
double a2_19664 = (3.6 - (1.4 * num(u_19663))); double b_19665 = (3.6 - (1.4 * num(add(u_19663, Value(0.19)))));
(void)({ const Value t35548 = c2_18566->v; ({ const Value t35549[] = {Value((num(X_19562->v) - (a2_19664 * m3_19561))), Value(({ Value t35550 = y_19563->v; (num(t35550) - ((T5_19660 * num(u_19663)) * m3_19561)); }))}; invoke(t35548, NM(166), SITE(22847), t35549, uint32_t(2)); }); });
(void)({ const Value t35551 = c2_18566->v; ({ const Value t35552[] = {Value((num(X_19562->v) - (b_19665 * m3_19561))), Value(({ Value t35553 = y_19563->v; (num(t35553) - ((T5_19660 * num(add(u_19663, Value(0.19)))) * m3_19561)); }))}; invoke(t35551, NM(165), SITE(22848), t35552, uint32_t(2)); }); });
(void)({ const Value t35554 = c2_18566->v; ({ const Value t35555[] = {add(X_19562->v, Value((b_19665 * m3_19561))), Value(({ Value t35556 = y_19563->v; (num(t35556) - ((T5_19660 * num(add(u_19663, Value(0.19)))) * m3_19561)); }))}; invoke(t35554, NM(165), SITE(22849), t35555, uint32_t(2)); }); });
(void)({ const Value t35557 = c2_18566->v; ({ const Value t35558[] = {add(X_19562->v, Value((a2_19664 * m3_19561))), Value(({ Value t35559 = y_19563->v; (num(t35559) - ((T5_19660 * num(u_19663)) * m3_19561)); }))}; invoke(t35557, NM(165), SITE(22850), t35558, uint32_t(2)); }); });
}
}
(void)({ const Value t35560 = c2_18566->v; invoke(t35560, NM(161), SITE(22851), nullptr, uint32_t(0)); });
(void)({ const Value t35561 = c2_18566->v; invoke(t35561, NM(159), SITE(22852), nullptr, uint32_t(0)); });
(void)f2070(Value((-1.8)), Value(T5_19660), Value(3.6), Value(3.6), c2_18566, X_19562, m3_19561, y_19563);
(void)f2070(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_18566, X_19562, m3_19561, y_19563);
(void)f2071(c2_18566);
if (less(get(L3_18623->v, NM(203), SITE(22853)), Value(0.02), 1)) {
{
Value a2_19666 = ({ double t35562 = ((num(time_18581->v) * G.TAU33_1688) / 10.0); add(Value(t35562), get(i_19560, NM(106), SITE(22854))); }); double A4_19667 = ({ Value t35564 = ({ const Value t35563[] = {get(L3_18623->v, NM(352), SITE(22855)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1661, undefined, t35563, uint32_t(5)); }); (num(t35564) * (1.0 - (0.3 * num(get(here3_18594->v, NM(186), SITE(22856)))))); });
for (Walk t35565(listed({Value(0.0), Value(M_PI)})); t35565.next();) { Value q2_19669 = t35565.now();
{
double reach7_19670 = std::cos(num(add(a2_19666, q2_19669))); double len3_19671 = (((190.0 * std::fabs(reach7_19670)) * num(k_18586->v)) / 6.0); double to_19672 = std::sin(num(add(a2_19666, q2_19669)));
Value gg_19673 = ({ const Value t35566 = c2_18566->v; ({ const Value t35567[] = {tw_19661, Value(0.0), add(tw_19661, Value((Jsign(reach7_19670) * Jmax(8.0, len3_19671)))), Value(0.0)}; invoke(t35566, NM(265), SITE(22857), t35567, uint32_t(4)); }); });
(void)({ const Value t35568 = gg_19673; ({ const Value t35569[] = {Value(0.0), ({ const Value t35570[] = {G.LAMP2_1701, Value(((A4_19667 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_18594->v, NM(184), SITE(22858))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_19672)))))}; call(G.css2_1625, undefined, t35570, uint32_t(2)); })}; invoke(t35568, NM(43), SITE(22859), t35569, uint32_t(2)); }); });
(void)({ const Value t35571 = gg_19673; ({ const Value t35572[] = {Value(1.0), ({ const Value t35573[] = {G.LAMP2_1701, Value(0.0)}; call(G.css2_1625, undefined, t35573, uint32_t(2)); })}; invoke(t35571, NM(43), SITE(22860), t35572, uint32_t(2)); }); });
(void)({ const Value t35574 = gg_19673; set(c2_18566->v, NM(25), t35574, SITE(22861)); t35574; });
(void)({ const Value t35575 = c2_18566->v; invoke(t35575, NM(159), SITE(22862), nullptr, uint32_t(0)); });
(void)({ const Value t35576 = c2_18566->v; ({ const Value t35577[] = {tw_19661, Value((ty_19662 - ((T5_19660 + 1.8) * m3_19561)))}; invoke(t35576, NM(166), SITE(22863), t35577, uint32_t(2)); }); });
(void)({ const Value t35578 = c2_18566->v; ({ const Value t35579[] = {add(tw_19661, Value((Jsign(reach7_19670) * len3_19671))), Value((((ty_19662 - ((T5_19660 + 1.8) * m3_19561)) - 5.0) - (to_19672 * 3.0)))}; invoke(t35578, NM(165), SITE(22864), t35579, uint32_t(2)); }); });
(void)({ const Value t35580 = c2_18566->v; ({ const Value t35581[] = {add(tw_19661, Value((Jsign(reach7_19670) * len3_19671))), Value((((ty_19662 - ((T5_19660 + 1.8) * m3_19561)) + 5.0) - (to_19672 * 3.0)))}; invoke(t35580, NM(165), SITE(22865), t35581, uint32_t(2)); }); });
(void)({ const Value t35582 = c2_18566->v; invoke(t35582, NM(161), SITE(22866), nullptr, uint32_t(0)); });
}
}
double flash4_19668 = (Jpow(Jmax(0.0, std::sin(num(a2_19666))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_19666)))), 24.0));
(void)({ Value t35585 = c2_18566->v; ({ const Value t35584 = ({ const Value t35583[] = {G.LAMP2_1701, Value((A4_19667 * (0.45 + (0.55 * flash4_19668))))}; call(G.css2_1625, undefined, t35583, uint32_t(2)); }); set(t35585, NM(25), t35584, SITE(22867)); t35584; }); });
(void)({ const Value t35586 = c2_18566->v; invoke(t35586, NM(159), SITE(22868), nullptr, uint32_t(0)); });
(void)({ const Value t35587 = c2_18566->v; ({ const Value t35588[] = {tw_19661, Value((ty_19662 - ((T5_19660 + 1.8) * m3_19561))), Value((1.4 + (2.4 * flash4_19668))), Value(0.0), Value(G.TAU33_1688)}; invoke(t35587, NM(175), SITE(22869), t35588, uint32_t(5)); }); });
(void)({ const Value t35589 = c2_18566->v; invoke(t35589, NM(161), SITE(22870), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_19674 = ((less(f2066(Value(1.0), undefined, i_19560), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_19675 = ({ Value t35591 = ({ Value t35590 = get(i_19560, NM(77), SITE(22871)); add(t35590, Value(((Jmod(num(time_18581->v), 3600.0) * u_19674) * 0.5))); }); f2216(t35591, get(i_19560, NM(108), SITE(22872)), carX_18597, s2_18589, f3_18587, dz_18579); }); double W8_19676 = Jmax((210.0 * m3_19561), 13.0); double y02_19677 = f2217(Value(0.0), get(i_19560, NM(108), SITE(22873)), yh_18599, H0_18596, f3_18587, dz_18579); double d_19678 = Jsign(u_19674); double q2_19679 = (W8_19676 / 210.0);
if (less(Value(y02_19677), bot_18600->v, 1)) {
break;
}
(void)(X_19562->v = x12_19675);
(void)({ const Value t35592 = c2_18566->v; invoke(t35592, NM(159), SITE(22874), nullptr, uint32_t(0)); });
(void)({ const Value t35593 = c2_18566->v; ({ const Value t35594[] = {Value((num(X_19562->v) - ((d_19678 * W8_19676) / 2.0))), Value(y02_19677)}; invoke(t35593, NM(166), SITE(22875), t35594, uint32_t(2)); }); });
(void)({ const Value t35595 = c2_18566->v; ({ const Value t35596[] = {Value((num(X_19562->v) - ((d_19678 * W8_19676) * 0.53))), Value((y02_19677 - (14.0 * q2_19679)))}; invoke(t35595, NM(165), SITE(22876), t35596, uint32_t(2)); }); });
(void)({ const Value t35597 = c2_18566->v; ({ const Value t35598[] = {add(X_19562->v, Value(((d_19678 * W8_19676) * 0.56))), Value((y02_19677 - (16.0 * q2_19679)))}; invoke(t35597, NM(165), SITE(22877), t35598, uint32_t(2)); }); });
(void)({ const Value t35599 = c2_18566->v; ({ const Value t35600[] = {add(X_19562->v, Value(((d_19678 * W8_19676) / 2.0))), Value(y02_19677)}; invoke(t35599, NM(165), SITE(22878), t35600, uint32_t(2)); }); });
(void)({ const Value t35601 = c2_18566->v; invoke(t35601, NM(164), SITE(22879), nullptr, uint32_t(0)); });
(void)f2071(c2_18566);
(void)({ Value t35603 = c2_18566->v; ({ const Value t35602 = f2067(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35603, NM(25), t35602, SITE(22880)); t35602; }); });
(void)({ const Value t35604 = c2_18566->v; invoke(t35604, NM(159), SITE(22881), nullptr, uint32_t(0)); });
(void)({ const Value t35605 = c2_18566->v; ({ const Value t35606[] = {Value(({ double t35607 = (num(X_19562->v) - ((d_19678 * W8_19676) * 0.47)); Jmin(t35607, (num(X_19562->v) - ((d_19678 * W8_19676) * 0.36))); })), Value((y02_19677 - (38.0 * q2_19679))), Value((W8_19676 * 0.11)), Value((24.0 * q2_19679))}; invoke(t35605, NM(214), SITE(22882), t35606, uint32_t(4)); }); });
if (less(f2066(Value(2.0), undefined, i_19560), Value(0.6), 0)) {
{ double e_19680 = 0.0;
for (; (e_19680 < 6.0); (e_19680 = (e_19680 + 1.0))) {
(void)({ const Value t35609 = c2_18566->v; ({ const Value t35610[] = {Value((num(({ Value t35611 = X_19562->v; add(t35611, Value(((d_19678 * W8_19676) * ((-0.3) + (e_19680 * 0.125))))); })) - (W8_19676 * 0.05))), Value((y02_19677 - ((22.0 + (9.0 * num(f2066(Value(3.0), Value(e_19680), i_19560)))) * q2_19679))), Value((W8_19676 * 0.1)), Value(((8.0 + (9.0 * num(f2066(Value(3.0), Value(e_19680), i_19560)))) * q2_19679))}; invoke(t35609, NM(214), SITE(22883), t35610, uint32_t(4)); }); });
} }
}
(void)f2071(c2_18566);
(void)({ Value t35613 = c2_18566->v; ({ const Value t35612 = f2069(Value(0.9), undefined, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35613, NM(25), t35612, SITE(22884)); t35612; }); });
(void)({ const Value t35614 = c2_18566->v; ({ const Value t35615[] = {Value((num(X_19562->v) - ((d_19678 * W8_19676) * 0.43))), Value((y02_19677 - (33.0 * q2_19679))), Value(1.4), Value(1.2)}; invoke(t35614, NM(44), SITE(22885), t35615, uint32_t(4)); }); });
(void)({ Value t35618 = c2_18566->v; ({ const Value t35617 = ({ const Value t35616[] = {G.WHITE8_1699, Value((num(get(L3_18623->v, NM(326), SITE(22886))) * 0.8))}; call(G.css2_1625, undefined, t35616, uint32_t(2)); }); set(t35618, NM(25), t35617, SITE(22887)); t35617; }); });
(void)({ const Value t35619 = c2_18566->v; ({ const Value t35620[] = {add(X_19562->v, Value(((d_19678 * W8_19676) * 0.46))), Value((y02_19677 - (30.0 * q2_19679))), Value(1.2), Value(1.2)}; invoke(t35619, NM(44), SITE(22888), t35620, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_19563->v = Value(f2217(Value(3.0), get(i_19560, NM(108), SITE(22889)), yh_18599, H0_18596, f3_18587, dz_18579)));
(void)({ const double t35621 = Jmax(1.0, (1.5 * m3_19561)); set(c2_18566->v, NM(162), Value(t35621), SITE(22890)); t35621; });
(void)({ Value t35623 = c2_18566->v; ({ const Value t35622 = f2067(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35623, NM(158), t35622, SITE(22891)); t35622; }); });
(void)({ const Value t35624 = c2_18566->v; invoke(t35624, NM(159), SITE(22892), nullptr, uint32_t(0)); });
(void)f2070(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_18566, X_19562, m3_19561, y_19563);
(void)f2071(c2_18566);
for (Walk t35625(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t35625.next();) { Value a2_19681 = t35625.now();
{
double up6_19682 = (less(f2066(Value(1.0), add(a2_19681, Value(200.0)), i_19560), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t35626 = c2_18566->v; invoke(t35626, NM(159), SITE(22893), nullptr, uint32_t(0)); });
(void)({ const Value t35627 = c2_18566->v; ({ const Value t35628[] = {({ Value t35629 = X_19562->v; add(t35629, Value(((num(a2_19681) - 9.0) * m3_19561))); }), y_19563->v}; invoke(t35627, NM(166), SITE(22894), t35628, uint32_t(2)); }); });
(void)({ const Value t35630 = c2_18566->v; ({ const Value t35631[] = {({ Value t35632 = X_19562->v; add(t35632, Value(((num(a2_19681) - 7.0) * m3_19561))); }), Value((num(y_19563->v) - (42.0 * m3_19561)))}; invoke(t35630, NM(165), SITE(22895), t35631, uint32_t(2)); }); });
(void)({ const Value t35633 = c2_18566->v; ({ const Value t35634[] = {({ Value t35635 = X_19562->v; add(t35635, Value((num(add(a2_19681, Value(9.0))) * m3_19561))); }), Value((num(y_19563->v) - (42.0 * m3_19561)))}; invoke(t35633, NM(165), SITE(22896), t35634, uint32_t(2)); }); });
(void)({ const Value t35636 = c2_18566->v; ({ const Value t35637[] = {({ Value t35638 = X_19562->v; add(t35638, Value((num(add(a2_19681, Value(11.0))) * m3_19561))); }), y_19563->v}; invoke(t35636, NM(165), SITE(22897), t35637, uint32_t(2)); }); });
(void)({ const Value t35639 = c2_18566->v; ({ const Value t35640[] = {({ Value t35641 = X_19562->v; add(t35641, Value(((num(a2_19681) - 30.0) * m3_19561))); }), Value((num(y_19563->v) - (42.0 * m3_19561)))}; invoke(t35639, NM(166), SITE(22898), t35640, uint32_t(2)); }); });
(void)({ const Value t35642 = c2_18566->v; ({ const Value t35643[] = {({ Value t35644 = X_19562->v; add(t35644, Value((num(add(a2_19681, Value(9.0))) * m3_19561))); }), Value((num(y_19563->v) - (42.0 * m3_19561)))}; invoke(t35642, NM(165), SITE(22899), t35643, uint32_t(2)); }); });
(void)({ const Value t35645 = c2_18566->v; ({ const Value t35646[] = {({ Value t35647 = X_19562->v; add(t35647, Value((num(add(a2_19681, Value((truthy(up6_19682) ? 26.0 : 58.0)))) * m3_19561))); }), Value((num(y_19563->v) - ((truthy(up6_19682) ? 88.0 : 42.0) * m3_19561)))}; invoke(t35645, NM(165), SITE(22900), t35646, uint32_t(2)); }); });
(void)({ const Value t35648 = c2_18566->v; ({ const Value t35649[] = {({ Value t35650 = X_19562->v; add(t35650, Value((num(add(a2_19681, Value(1.0))) * m3_19561))); }), Value((num(y_19563->v) - (42.0 * m3_19561)))}; invoke(t35648, NM(166), SITE(22901), t35649, uint32_t(2)); }); });
(void)({ const Value t35651 = c2_18566->v; ({ const Value t35652[] = {({ Value t35653 = X_19562->v; add(t35653, Value((num(add(a2_19681, Value(3.0))) * m3_19561))); }), Value((num(y_19563->v) - (62.0 * m3_19561)))}; invoke(t35651, NM(165), SITE(22902), t35652, uint32_t(2)); }); });
(void)({ const Value t35654 = c2_18566->v; ({ const Value t35655[] = {({ Value t35656 = X_19562->v; add(t35656, Value((num(add(a2_19681, Value((truthy(up6_19682) ? 20.0 : 40.0)))) * m3_19561))); }), Value((num(y_19563->v) - ((truthy(up6_19682) ? 72.0 : 42.0) * m3_19561)))}; invoke(t35654, NM(165), SITE(22903), t35655, uint32_t(2)); }); });
(void)({ const Value t35657 = c2_18566->v; invoke(t35657, NM(163), SITE(22904), nullptr, uint32_t(0)); });
(void)f2072(add(a2_19681, Value(3.0)), Value(63.0), Value(0.8), L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
}
}
(void)({ Value t35659 = c2_18566->v; ({ const Value t35658 = f2069(Value(0.85), undefined, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35659, NM(25), t35658, SITE(22905)); t35658; }); });
{ double e_19683 = 0.0;
for (; (e_19683 < 16.0); (e_19683 = (e_19683 + 1.0))) {
(void)({ const Value t35661 = c2_18566->v; ({ const Value t35662[] = {({ Value t35663 = X_19562->v; add(t35663, Value((((-150.0) + (e_19683 * 20.0)) * m3_19561))); }), Value(({ Value t35664 = y_19563->v; (num(t35664) - ((4.0 + (9.0 * num(f2066(Value(5.0), Value(e_19683), i_19560)))) * m3_19561)); })), Value(1.3), Value(1.2)}; invoke(t35661, NM(44), SITE(22906), t35662, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_19684 = listed({Value((num(X_19562->v) - (130.0 * m3_19561))), Value((num(y_19563->v) - (20.0 * m3_19561)))}); double gy_19685 = ({ Value t35667 = ({ const Value t35665 = land_18584->v; ({ const Value t35666[] = {add(get(i_19560, NM(77), SITE(22907)), Value(190.0)), get(i_19560, NM(108), SITE(22908))}; invoke(t35665, NM(53), SITE(22909), t35666, uint32_t(2)); }); }); f2217(t35667, get(i_19560, NM(108), SITE(22910)), yh_18599, H0_18596, f3_18587, dz_18579); }); Value M1_19686 = listed({add(X_19562->v, Value((190.0 * m3_19561))), Value(Jmin((gy_19685 - (46.0 * m3_19561)), (num(y_19563->v) - (60.0 * m3_19561))))}); Value M22_19687 = listed({add(X_19562->v, Value((520.0 * m3_19561))), Value((num(element(M1_19686, 1.0)) - (250.0 * m3_19561)))}); Value ga0_19689 = get(c2_18566->v, NM(45), SITE(22911));
(void)({ const Value t35668 = c2_18566->v; invoke(t35668, NM(159), SITE(22912), nullptr, uint32_t(0)); });
for (Walk t35669(listed({Value((-3.4)), Value(3.4)})); t35669.next();) { Value e_19696 = t35669.now();
{
(void)({ const Value t35670 = c2_18566->v; ({ const Value t35671[] = {({ Value t35672 = element(M1_19686, 0.0); add(t35672, Value((num(e_19696) * m3_19561))); }), Value((gy_19685 + (2.0 * m3_19561)))}; invoke(t35670, NM(166), SITE(22913), t35671, uint32_t(2)); }); });
(void)({ const Value t35673 = c2_18566->v; ({ const Value t35674[] = {add(element(M1_19686, 0.0), Value(((Jsign(num(e_19696)) * 0.9) * m3_19561))), Value((num(element(M1_19686, 1.0)) - (2.0 * m3_19561)))}; invoke(t35673, NM(165), SITE(22914), t35674, uint32_t(2)); }); });
}
}
{ double e_19697 = 0.0;
for (; (e_19697 < 5.0); (e_19697 = (e_19697 + 1.0))) {
{
double k0_19700 = (e_19697 / 5.0); double k1_19701 = ((e_19697 + 1.0) / 5.0);
(void)({ const Value t35676 = c2_18566->v; ({ const Value t35677[] = {Value(({ Value t35678 = element(M1_19686, 0.0); (num(t35678) - f2076(k0_19700, m3_19561)); })), Value(f2077(k0_19700, gy_19685, M1_19686))}; invoke(t35676, NM(166), SITE(22915), t35677, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_18566->v; ({ const Value t35680[] = {({ Value t35681 = element(M1_19686, 0.0); add(t35681, Value(f2076(k1_19701, m3_19561))); }), Value(f2077(k1_19701, gy_19685, M1_19686))}; invoke(t35679, NM(165), SITE(22916), t35680, uint32_t(2)); }); });
(void)({ const Value t35682 = c2_18566->v; ({ const Value t35683[] = {({ Value t35684 = element(M1_19686, 0.0); add(t35684, Value(f2076(k0_19700, m3_19561))); }), Value(f2077(k0_19700, gy_19685, M1_19686))}; invoke(t35682, NM(166), SITE(22917), t35683, uint32_t(2)); }); });
(void)({ const Value t35685 = c2_18566->v; ({ const Value t35686[] = {Value(({ Value t35687 = element(M1_19686, 0.0); (num(t35687) - f2076(k1_19701, m3_19561)); })), Value(f2077(k1_19701, gy_19685, M1_19686))}; invoke(t35685, NM(165), SITE(22918), t35686, uint32_t(2)); }); });
}
} }
(void)({ const Value t35688 = c2_18566->v; ({ const Value t35689[] = {Value((num(element(M1_19686, 0.0)) - (4.0 * m3_19561))), element(M1_19686, 1.0)}; invoke(t35688, NM(166), SITE(22919), t35689, uint32_t(2)); }); });
(void)({ const Value t35690 = c2_18566->v; ({ const Value t35691[] = {add(element(M1_19686, 0.0), Value((4.0 * m3_19561))), element(M1_19686, 1.0)}; invoke(t35690, NM(165), SITE(22920), t35691, uint32_t(2)); }); });
(void)({ const Value t35692 = c2_18566->v; invoke(t35692, NM(163), SITE(22921), nullptr, uint32_t(0)); });
(void)({ const Value t35693 = c2_18566->v; invoke(t35693, NM(159), SITE(22922), nullptr, uint32_t(0)); });
{ double e_19704 = 0.0;
for (; (e_19704 <= 10.0); (e_19704 = (e_19704 + 1.0))) {
(void)({ const Value t35695 = c2_18566->v; ({ Arr* t35696 = array(1); spread(t35696, f2075(M0_19684, M1_19686, 12.0, (e_19704 / 10.0), m3_19561)); const Value t35696r = invoke(t35695, NM(165), SITE(22923), t35696->a, uint32_t(t35696->n)); keep(t35696); t35696r; }); });
} }
(void)({ const Value t35697 = c2_18566->v; invoke(t35697, NM(163), SITE(22924), nullptr, uint32_t(0)); });
{ double e_19705 = 0.0;
for (; (e_19705 < 12.0); (e_19705 = (e_19705 + 1.0))) {
{
(void)({ Value t35700 = c2_18566->v; ({ const double t35699 = (num(ga0_19689) * (1.0 - ((e_19705 + 0.5) / 12.0))); set(t35700, NM(45), Value(t35699), SITE(22925)); t35699; }); });
(void)({ const Value t35701 = c2_18566->v; invoke(t35701, NM(159), SITE(22926), nullptr, uint32_t(0)); });
(void)({ const Value t35702 = c2_18566->v; ({ Arr* t35703 = array(1); spread(t35703, f2075(M1_19686, M22_19687, 20.0, (e_19705 / 12.0), m3_19561)); const Value t35703r = invoke(t35702, NM(166), SITE(22927), t35703->a, uint32_t(t35703->n)); keep(t35703); t35703r; }); });
(void)({ const Value t35704 = c2_18566->v; ({ Arr* t35705 = array(1); spread(t35705, f2075(M1_19686, M22_19687, 20.0, ((e_19705 + 1.0) / 12.0), m3_19561)); const Value t35705r = invoke(t35704, NM(165), SITE(22928), t35705->a, uint32_t(t35705->n)); keep(t35705); t35705r; }); });
(void)({ const Value t35706 = c2_18566->v; invoke(t35706, NM(163), SITE(22929), nullptr, uint32_t(0)); });
}
} }
for (Walk t35707(listed({Value(0.0), Value(0.5)})); t35707.next();) { Value p_19706 = t35707.now();
{
double u_19707 = std::fabs(((Jmod(num(add(Value((num(time_18581->v) / 240.0)), p_19706)), 1.0) * 2.0) - 1.0)); const Value t35708 = listOf(((u_19707 < 0.5) ? f2075(M0_19684, M1_19686, 12.0, (u_19707 * 2.0), m3_19561) : f2075(M1_19686, M22_19687, 20.0, ((u_19707 * 2.0) - 1.0), m3_19561))); Value gx_19708 = element(t35708, 0.0); Value g1_19709 = element(t35708, 1.0);
(void)({ Value t35711 = c2_18566->v; ({ const double t35710 = (num(ga0_19689) * (1.0 - num(({ const Value t35709[] = {Value(u_19707), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t35709, uint32_t(3)); })))); set(t35711, NM(45), Value(t35710), SITE(22930)); t35710; }); });
if (less(get(c2_18566->v, NM(45), SITE(22931)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35712 = col_19568; set(c2_18566->v, NM(25), t35712, SITE(22932)); t35712; });
(void)({ const Value t35713 = c2_18566->v; invoke(t35713, NM(159), SITE(22933), nullptr, uint32_t(0)); });
(void)({ const Value t35714 = c2_18566->v; ({ const Value t35715[] = {gx_19708, g1_19709}; invoke(t35714, NM(166), SITE(22934), t35715, uint32_t(2)); }); });
(void)({ const Value t35716 = c2_18566->v; ({ const Value t35717[] = {gx_19708, add(g1_19709, Value(4.0))}; invoke(t35716, NM(165), SITE(22935), t35717, uint32_t(2)); }); });
(void)({ const Value t35718 = c2_18566->v; ({ const Value t35719[] = {Value((num(gx_19708) - 3.0)), add(g1_19709, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35718, NM(214), SITE(22936), t35719, uint32_t(4)); }); });
(void)f2071(c2_18566);
(void)({ Value t35721 = c2_18566->v; ({ const Value t35720 = f2069(Value(0.9), undefined, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35721, NM(25), t35720, SITE(22937)); t35720; }); });
(void)({ const Value t35722 = c2_18566->v; ({ const Value t35723[] = {Value((num(gx_19708) - 2.0)), add(g1_19709, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35722, NM(44), SITE(22938), t35723, uint32_t(4)); }); });
}
}
(void)({ const Value t35724 = ga0_19689; set(c2_18566->v, NM(45), t35724, SITE(22939)); t35724; });
{
double yb_19710 = (({ double t35728 = ({ Value t35727 = ({ const Value t35725 = land_18584->v; ({ const Value t35726[] = {Value((num(get(i_19560, NM(77), SITE(22940))) - 131.0)), get(i_19560, NM(108), SITE(22941))}; invoke(t35725, NM(53), SITE(22942), t35726, uint32_t(2)); }); }); f2217(t35727, get(i_19560, NM(108), SITE(22943)), yh_18599, H0_18596, f3_18587, dz_18579); }); (t35728 - num(y_19563->v)); }) + 2.0);
(void)({ const Value t35729 = c2_18566->v; invoke(t35729, NM(159), SITE(22944), nullptr, uint32_t(0)); });
(void)({ Value t35731 = c2_18566->v; ({ const Value t35730 = f2067(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35731, NM(25), t35730, SITE(22945)); t35730; }); });
(void)f2070(Value((-142.0)), Value(((-yb_19710) / m3_19561)), Value(24.0), Value((17.0 + (yb_19710 / m3_19561))), c2_18566, X_19562, m3_19561, y_19563);
(void)f2071(c2_18566);
(void)({ const Value t35732 = c2_18566->v; invoke(t35732, NM(159), SITE(22946), nullptr, uint32_t(0)); });
(void)({ const Value t35733 = c2_18566->v; ({ const Value t35734[] = {Value((num(X_19562->v) - (145.0 * m3_19561))), Value((num(y_19563->v) - (17.0 * m3_19561)))}; invoke(t35733, NM(166), SITE(22947), t35734, uint32_t(2)); }); });
(void)({ const Value t35735 = c2_18566->v; ({ const Value t35736[] = {Value((num(X_19562->v) - (139.0 * m3_19561))), Value((num(y_19563->v) - (24.0 * m3_19561)))}; invoke(t35735, NM(165), SITE(22948), t35736, uint32_t(2)); }); });
(void)({ const Value t35737 = c2_18566->v; ({ const Value t35738[] = {Value((num(X_19562->v) - (115.0 * m3_19561))), Value((num(y_19563->v) - (21.0 * m3_19561)))}; invoke(t35737, NM(165), SITE(22949), t35738, uint32_t(2)); }); });
(void)({ const Value t35739 = c2_18566->v; ({ const Value t35740[] = {Value((num(X_19562->v) - (115.0 * m3_19561))), Value((num(y_19563->v) - (17.0 * m3_19561)))}; invoke(t35739, NM(165), SITE(22950), t35740, uint32_t(2)); }); });
(void)({ Value t35742 = c2_18566->v; ({ const Value t35741 = f2067(get(G.MAT_1704, NM(1424), SITE(22951)), undefined, tone3_18665, i_19560, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t35742, NM(25), t35741, SITE(22952)); t35741; }); });
(void)f2071(c2_18566);
(void)({ Value t35744 = c2_18566->v; ({ const Value t35743 = f2069(Value(0.8), undefined, L3_18623, r_19564, win3_18645, haze2_19565, i_19560); set(t35744, NM(25), t35743, SITE(22953)); t35743; }); });
{ double e_19711 = 0.0;
for (; (e_19711 < 4.0); (e_19711 = (e_19711 + 1.0))) {
(void)({ const Value t35746 = c2_18566->v; ({ const Value t35747[] = {Value(({ Value t35748 = X_19562->v; (num(t35748) - ((138.0 - (e_19711 * 5.0)) * m3_19561)); })), Value((num(y_19563->v) - (8.0 * m3_19561))), Value((2.6 * m3_19561)), Value((2.4 * m3_19561))}; invoke(t35746, NM(44), SITE(22954), t35747, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_19712 = (260.0 + (420.0 * num(f2066(Value(1.0), undefined, i_19560)))); double T5_19713 = ({ double t35749 = (150.0 + (130.0 * num(f2066(Value(2.0), undefined, i_19560)))); (t35749 * (less(f2066(Value(3.0), undefined, i_19560), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_19714 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35750 = c2_18566->v; invoke(t35750, NM(159), SITE(22955), nullptr, uint32_t(0)); });
(void)({ const Value t35751 = l_19714; ({ const Value t35752[] = {Value(function(w2078, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(X_19562), 0), Value(W8_19712), Value(m3_19561), Value(reinterpret_cast<uint64_t>(y_19563), 0), Value(T5_19713)}, 2))}; invoke(t35751, NM(21), SITE(22956), t35752, uint32_t(1)); }); });
(void)f2071(c2_18566);
(void)({ const Value t35753 = c2_18566->v; invoke(t35753, NM(31), SITE(22957), nullptr, uint32_t(0)); });
(void)({ const double t35754 = 0.4; set(c2_18566->v, NM(45), Value(t35754), SITE(22958)); t35754; });
(void)({ const Value t35755 = c2_18566->v; invoke(t35755, NM(159), SITE(22959), nullptr, uint32_t(0)); });
(void)({ const Value t35756 = c2_18566->v; ({ const Value t35757[] = {Value((num(X_19562->v) - (((0.8 * W8_19712) * 0.5) * m3_19561))), Value((num(y_19563->v) - ((0.8 * T5_19713) * m3_19561)))}; invoke(t35756, NM(166), SITE(22960), t35757, uint32_t(2)); }); });
(void)({ const Value t35758 = c2_18566->v; ({ const Value t35759[] = {add(X_19562->v, Value((((0.66 * W8_19712) * 0.5) * m3_19561))), Value((num(y_19563->v) - ((0.79 * T5_19713) * m3_19561)))}; invoke(t35758, NM(165), SITE(22961), t35759, uint32_t(2)); }); });
{ double e_19718 = 0.0;
for (; (e_19718 < 7.0); (e_19718 = (e_19718 + 1.0))) {
{
double a2_19719 = ((-0.7) + (1.3 * num(f2066(Value(5.0), Value(e_19718), i_19560))));
(void)({ const Value t35761 = c2_18566->v; ({ const Value t35762[] = {add(X_19562->v, Value((((a2_19719 * W8_19712) * 0.5) * m3_19561))), Value((num(y_19563->v) - ((0.78 * T5_19713) * m3_19561)))}; invoke(t35761, NM(166), SITE(22962), t35762, uint32_t(2)); }); });
(void)({ const Value t35763 = c2_18566->v; ({ const Value t35764[] = {add(X_19562->v, Value((((a2_19719 * W8_19712) * 0.5) * m3_19561))), Value(({ Value t35765 = y_19563->v; (num(t35765) - (((0.45 + (0.15 * num(f2066(Value(6.0), Value(e_19718), i_19560)))) * T5_19713) * m3_19561)); }))}; invoke(t35763, NM(165), SITE(22963), t35764, uint32_t(2)); }); });
}
} }
(void)({ const Value t35766 = c2_18566->v; invoke(t35766, NM(163), SITE(22964), nullptr, uint32_t(0)); });
(void)({ const Value t35767 = c2_18566->v; invoke(t35767, NM(38), SITE(22965), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_19720 = 0.0;
for (; (j_19720 < 4.0); (j_19720 = (j_19720 + 1.0))) {
{
double a2_19721 = ((j_19720 - 1.5) * 70.0); double R3_19722 = (12.5 * m3_19561);
(void)({ const Value t35769 = c2_18566->v; invoke(t35769, NM(159), SITE(22966), nullptr, uint32_t(0)); });
(void)({ const Value t35770 = c2_18566->v; ({ const Value t35771[] = {add(X_19562->v, Value(((a2_19721 - 5.0) * m3_19561))), add(y_19563->v, Value(2.0))}; invoke(t35770, NM(166), SITE(22967), t35771, uint32_t(2)); }); });
(void)({ const Value t35772 = c2_18566->v; ({ const Value t35773[] = {add(X_19562->v, Value((a2_19721 * m3_19561))), Value((num(y_19563->v) - (13.0 * m3_19561)))}; invoke(t35772, NM(165), SITE(22968), t35773, uint32_t(2)); }); });
(void)({ const Value t35774 = c2_18566->v; ({ const Value t35775[] = {add(X_19562->v, Value(((a2_19721 + 5.0) * m3_19561))), add(y_19563->v, Value(2.0))}; invoke(t35774, NM(165), SITE(22969), t35775, uint32_t(2)); }); });
(void)({ const Value t35776 = c2_18566->v; invoke(t35776, NM(163), SITE(22970), nullptr, uint32_t(0)); });
(void)({ const Value t35777 = c2_18566->v; invoke(t35777, NM(159), SITE(22971), nullptr, uint32_t(0)); });
(void)({ const Value t35778 = c2_18566->v; ({ const Value t35779[] = {add(X_19562->v, Value((a2_19721 * m3_19561))), Value((num(y_19563->v) - (17.0 * m3_19561))), Value(R3_19722), Value((R3_19722 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35778, NM(160), SITE(22972), t35779, uint32_t(7)); }); });
(void)({ const Value t35780 = c2_18566->v; invoke(t35780, NM(164), SITE(22973), nullptr, uint32_t(0)); });
(void)f2071(c2_18566);
(void)({ const Value t35781 = c2_18566->v; invoke(t35781, NM(159), SITE(22974), nullptr, uint32_t(0)); });
(void)({ const Value t35782 = c2_18566->v; ({ const Value t35783[] = {add(X_19562->v, Value((a2_19721 * m3_19561))), Value((num(y_19563->v) - (17.0 * m3_19561)))}; invoke(t35782, NM(166), SITE(22975), t35783, uint32_t(2)); }); });
(void)({ const Value t35784 = c2_18566->v; ({ const Value t35785[] = {add(X_19562->v, Value(((a2_19721 - 7.0) * m3_19561))), Value((num(y_19563->v) - (25.0 * m3_19561)))}; invoke(t35784, NM(165), SITE(22976), t35785, uint32_t(2)); }); });
(void)({ const Value t35786 = c2_18566->v; invoke(t35786, NM(163), SITE(22977), nullptr, uint32_t(0)); });
}
} }
(void)f2072(Value((-105.0)), Value(30.0), undefined, L3_18623, m3_19561, haze2_19565, c2_18566, X_19562, y_19563);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35788; t35788 = ({ const Value t35789 = get(get(world_18568, NM(78), SITE(22978)), NM(1359), SITE(22979)); if (t35789.none()) goto L35787; const Value t35790 = element(t35789, get(i_19560, NM(85), SITE(22980))); if (t35790.none()) goto L35787; ({ const Value t35791[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), i_19560, made(SHAPE(389), {X_19562->v, y_19563->v, Value(m3_19561), r_19564, Value(haze2_19565), mat5_19566, line9_19570, soil_19569, lit6_19571, done2_19574, red_19576, box__19573, Value(blink2_19575)})}; call(t35790, t35789, t35791, uint32_t(3)); }); }); L35787: t35788; });
}
} }
return undefined;
}
// fits3 57156
bool f2080(double X_19726, Value z_19727, Value what_19728, bool far7_19729, Value RR_19730, Value world_18568, Box* land_18584, Value rill_18646, Box* seaNow_18690) { 
return (!truthy(({ const Value t35891 = ({ const bool t35883 = less(z_19727, Value(45.0), 1); !t35883 ? Value(t35883) : (truthy(({ Value t35880; t35880 = ({ const Value t35881 = get(get(world_18568, NM(78), SITE(23015)), NM(1426), SITE(23016)); if (t35881.none()) goto L35879; ({ const Value t35882[] = {what_19728}; invoke(t35881, NM(57), SITE(23017), t35882, uint32_t(1)); }); }); L35879: t35880; })) ? Value(({ Value t35856 = ({ const Value t35853 = land_18584->v; ({ const Value t35854[] = {Value(X_19726), z_19727}; invoke(t35853, NM(53), SITE(23005), t35854, uint32_t(2)); }); }); less(t35856, Value((num(({ const Value t35855 = rill_18646; truthy(t35855) ? t35855 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35876; t35876 = ({ const Value t35877 = get(get(world_18568, NM(78), SITE(23012)), NM(1425), SITE(23013)); if (t35877.none()) goto L35875; ({ const Value t35878[] = {what_19728}; invoke(t35877, NM(57), SITE(23014), t35878, uint32_t(1)); }); }); L35875: t35876; })) ? Value(({ Value t35860 = ({ const Value t35857 = land_18584->v; ({ const Value t35858[] = {Value(X_19726), z_19727}; invoke(t35857, NM(53), SITE(23006), t35858, uint32_t(2)); }); }); less(t35860, add(({ const Value t35859 = rill_18646; truthy(t35859) ? t35859 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35874 = ({ const Value t35871 = ({ const Value t35868 = ({ const Value t35863 = seaNow_18690->v; !truthy(t35863) ? t35863 : Value(less(({ const Value t35861 = land_18584->v; ({ const Value t35862[] = {Value(X_19726), z_19727}; invoke(t35861, NM(53), SITE(23007), t35862, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35868) ? t35868 : ({ const Value t35867 = rill_18646; !truthy(t35867) ? t35867 : Value(({ Value t35866 = ({ const Value t35864 = land_18584->v; ({ const Value t35865[] = {Value(X_19726), z_19727}; invoke(t35864, NM(53), SITE(23008), t35865, uint32_t(2)); }); }); less(t35866, add(rill_18646, Value(1.0)), 0); })); }); }); truthy(t35871) ? t35871 : Value(less(({ const Value t35869 = land_18584->v; ({ const Value t35870[] = {Value(X_19726), z_19727}; invoke(t35869, NM(306), SITE(23009), t35870, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35874) ? t35874 : ({ const Value t35872 = get(land_18584->v, NM(334), SITE(23010)); ({ const Value t35873[] = {Value(X_19726), z_19727}; invoke(t35872, NM(488), SITE(23011), t35873, uint32_t(2)); }); }); }))); }); truthy(t35891) ? t35891 : ({ const Value t35890 = get(RR_19730, NM(63), SITE(23018)); !truthy(t35890) ? t35890 : Value((truthy(({ const Value t35888 = what_19728; ({ const Value t35889[] = {TX(201)}; invoke(t35888, NM(354), SITE(23021), t35889, uint32_t(1)); }); })) ? less(({ const Value t35884 = land_18584->v; ({ const Value t35885[] = {Value(X_19726)}; invoke(t35884, NM(63), SITE(23019), t35885, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_19728, TX(1790)) && less(({ const Value t35886 = land_18584->v; ({ const Value t35887[] = {Value(X_19726)}; invoke(t35886, NM(63), SITE(23020), t35887, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_19727, Value(52.0), 1) && far7_19729) && !truthy(({ Value t35893; t35893 = ({ const Value t35894 = get(get(world_18568, NM(78), SITE(23022)), NM(1426), SITE(23023)); if (t35894.none()) goto L35892; ({ const Value t35895[] = {what_19728}; invoke(t35894, NM(57), SITE(23024), t35895, uint32_t(1)); }); }); L35892: t35893; }))) && f2079(X_19726, z_19727, world_18568, land_18584)));
}
// zf 57770
Value f2116(Value X_20008, Value world_18568) { 
return add(f2259(X_20008, world_18568), Value(0.75));
}
// strip5 57866
Value f2133(double d0_20075, double d1_20076, double a2_20077, Box* c2_18566, double z0_20065, Value z1_20066, Box* frost_18655, Value col_20068, Value q2_20064, Value world_18568, Box* land_18584, Box* PX_18602, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* snowy7_18654, Box* white2_18617) { Globals& G = *now_; 
(void)({ const Value t36812 = c2_18566->v; invoke(t36812, NM(159), SITE(23567), nullptr, uint32_t(0)); });
{ double i_20078 = 0.0;
for (; (i_20078 <= 8.0); (i_20078 = (i_20078 + 1.0))) {
(void)({ const Value t36814 = c2_18566->v; const Value t36815 = element(t36814, (truthy(i_20078) ? TX(102) : TX(103))); ({ Arr* t36816 = array(1); spread(t36816, f2132(({ const Value t36817[] = {Value(z0_20065), z1_20066, Value((i_20078 / 8.0))}; call(G.mix3_221, undefined, t36817, uint32_t(3)); }), d0_20075, z0_20065, q2_20064, world_18568, land_18584, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); const Value t36816r = call(t36815, t36814, t36816->a, uint32_t(t36816->n)); keep(t36816); t36816r; }); });
} }
{ double i_20079 = 8.0;
for (; (i_20079 >= 0.0); (i_20079 = (i_20079 - 1.0))) {
(void)({ const Value t36819 = c2_18566->v; ({ Arr* t36820 = array(1); spread(t36820, f2132(({ const Value t36821[] = {Value(z0_20065), z1_20066, Value((i_20079 / 8.0))}; call(G.mix3_221, undefined, t36821, uint32_t(3)); }), d1_20076, z0_20065, q2_20064, world_18568, land_18584, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); const Value t36820r = invoke(t36819, NM(165), SITE(23568), t36820->a, uint32_t(t36820->n)); keep(t36820); t36820r; }); });
} }
(void)({ const Value t36822 = c2_18566->v; invoke(t36822, NM(164), SITE(23569), nullptr, uint32_t(0)); });
(void)({ Value t36825 = c2_18566->v; ({ const Value t36824 = ({ const Value t36823[] = {f2232(col_20068, Value(0.7), snowy7_18654, white2_18617), Value(a2_20077)}; call(G.css2_1625, undefined, t36823, uint32_t(2)); }); set(t36825, NM(25), t36824, SITE(23570)); t36824; }); });
(void)({ const Value t36826 = c2_18566->v; invoke(t36826, NM(161), SITE(23571), nullptr, uint32_t(0)); });
return undefined;
}
// function 55000
Value w2218(const Call& c) { Globals& G = *now_; (void)c;     Value d_20711 = c[0]; 
return Value((num(d_20711) - ({ double t38507 = G.TAU33_1688; (t38507 * Jround((num(d_20711) / G.TAU33_1688))); })));
}
// toSun 55000
Value f2219(Value x_20712, Box* sunX_18608, Box* w_18571) { Globals& G = *now_; 
return ({ const Value t38508[] = {Value(({ double t38509 = (num(sunX_18608->v) - num(x_20712)); (t38509 / (num(w_18571->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t38508, uint32_t(3)); });
}
// function 57607
Value w2305(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18699 = num(c.fn->held_()[2]); const Value A3_18705 = c.fn->held_()[3]; Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18568 = c.fn->held_()[5]; Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18703 = c.fn->held_()[8]; const Value V3_18704 = c.fn->held_()[9]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21052 = c[0]; Value k2_21053 = c[1]; 
return ({ const Value t38900 = c2_18566->v; const Value t38901 = element(t38900, (truthy(k2_21053) ? TX(102) : TX(103))); ({ Arr* t38902 = array(1); spread(t38902, f2302(i_21052, X02_18700, dX_18699, A3_18705, seaNow_18690, world_18568, PX_18602, PY_18603, P14_18703, V3_18704, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); const Value t38902r = call(t38901, t38900, t38902->a, uint32_t(t38902->n)); keep(t38902); t38902r; }); });
}
// laneZ3 58381
Value f2317(Value o_21122, Value world_18568) { 
return ({ const Value t38939 = world_18568; ({ const Value t38940[] = {get(o_21122, NM(77), SITE(24815)), get(o_21122, NM(53), SITE(24816)), get(o_21122, NM(114), SITE(24817))}; invoke(t38939, NM(108), SITE(24818), t38940, uint32_t(3)); }); });
}
Value w2317(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; return Value(f2317(c[0], world_18568)); }
// function 59003
Value w2329(const Call& c) { (void)c;   const Value x_21163 = c.fn->held_()[0]; const Value dir_21156 = c.fn->held_()[1]; const Value a2_21194 = c.fn->held_()[2]; const double lean5_21175 = num(c.fn->held_()[3]);  Value b_21195 = c[0]; 
return ({ Value t39068 = add(x_21163, Value((num(dir_21156) * num(a2_21194)))); add(t39068, Value((lean5_21175 * num(b_21195)))); });
}
// fronts3 60787
Value f2380(Value K_21468) { Globals& G = *now_; 
(void)({ const Value t39677[] = {K_21468}; call(G.squares2_1805, undefined, t39677, uint32_t(1)); });
const Value t39678 = K_21468; needObject(t39678); Value world_21469 = get(t39678, NM(119), SITE(25407)); Value items_21470 = get(t39678, NM(197), SITE(25408)); Value f3_21471 = get(t39678, NM(181), SITE(25409)); Value dz_21472 = get(t39678, NM(285), SITE(25410)); double z_21473 = 60.0; double m3_21474 = (num(f3_21471) / num(add(Value(z_21473), dz_21472))); Value sd_21475 = get(world_21469, NM(106), SITE(25411)); double G16_21476 = 60.0; Value towns2_21477 = ({ const Value t39679 = items_21470; ({ const Value t39680[] = {Value(function(w2381, "", 1, {}, 2))}; invoke(t39679, NM(52), SITE(25412), t39680, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_21477, SITE(25413)))) {
return undefined;
}
Value looks_21478 = ({ const Value t39681 = towns2_21477; ({ const Value t39682[] = {Value(function(w2382, "", 1, {world_21469}, 2))}; invoke(t39681, NM(16), SITE(25414), t39682, uint32_t(1)); }); });
if (truthy(({ const Value t39683 = looks_21478; ({ const Value t39684[] = {Value(function(w2383, "", 1, {}, 2))}; invoke(t39683, NM(304), SITE(25415), t39684, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_21468, NM(388), SITE(25416)))) {
for (Walk t39685(towns2_21477); t39685.next();) { Value t_21484 = t39685.now();
(void)f2377(K_21468, t_21484);
}
}
return ({ const Value t39686 = G.view2_557; ({ const Value t39687[] = {K_21468}; invoke(t39686, NM(1365), SITE(25417), t39687, uint32_t(1)); }); });
}
}
if (!truthy(get(K_21468, NM(388), SITE(25418)))) {
for (Walk t39688(towns2_21477); t39688.next();) { Value t_21485 = t39688.now();
(void)f2377(K_21468, t_21485);
}
}
double a2_21479 = std::floor(((({ Value t39690 = get(K_21468, NM(77), SITE(25419)); (num(t39690) - (({ Value t39689 = get(K_21468, NM(77), SITE(25420)); (num(t39689) - num(get(K_21468, NM(117), SITE(25421)))); }) * 1.4)); }) - 40.0) / G16_21476)); double b_21480 = std::ceil((num(({ Value t39692 = get(K_21468, NM(77), SITE(25422)); add(t39692, Value((({ Value t39691 = get(K_21468, NM(118), SITE(25423)); (num(t39691) - num(get(K_21468, NM(77), SITE(25424)))); }) * 1.4))); })) / G16_21476));
{ Box* g_21486 = box(Value(a2_21479));
for (bool t39693 = false;; t39693 = true) { if (t39693) { g_21486 = box(g_21486->v); (g_21486->v = Value((num(g_21486->v) + 1.0)));
 } if (!less(g_21486->v, Value(b_21480), 2)) break;
{
double A3_21487 = (num(g_21486->v) * G16_21476); Value j_21488 = ({ const Value t39694 = towns2_21477; ({ const Value t39695[] = {({ const Value t39696[] = {K_21468, Value(A3_21487), Value((A3_21487 + G16_21476))}; call(G.homeAt_308, undefined, t39696, uint32_t(3)); })}; invoke(t39694, NM(357), SITE(25425), t39695, uint32_t(1)); }); }); Value t_21489 = element(towns2_21477, j_21488); Value look7_21490 = element(looks_21478, j_21488);
if ((!truthy(t_21489) || !truthy(({ const Value t39697 = K_21468; ({ const Value t39698[] = {Value((A3_21487 + (G16_21476 / 2.0))), Value(46.0)}; invoke(t39697, NM(305), SITE(25426), t39698, uint32_t(2)); }); })))) {
continue;
}
Value ski_21492 = ({ const Value t39701 = get(({ Value t39699 = get(K_21468, NM(372), SITE(25427)); element(t39699, get(K_21468, NM(373), SITE(25428))); }), NM(1507), SITE(25429)); truthy(t39701) ? t39701 : get(({ Value t39700 = get(K_21468, NM(372), SITE(25430)); element(t39700, get(K_21468, NM(375), SITE(25431))); }), NM(1507), SITE(25432)); });
double mid5_21493 = Jround(((num(({ Value t39702 = get(t_21489, NM(77), SITE(25433)); add(t39702, get(t_21489, NM(75), SITE(25434))); })) / 2.0) / G16_21476)); bool dense_21494 = equal(look7_21490, TX(1875));
if ((!truthy(ski_21492) && equal(g_21486->v, Value(mid5_21493)))) {
continue;
}
double at14_21496 = (A3_21487 + (dense_21494 ? 0.0 : (3.0 * num(f2386(3.0, sd_21475, g_21486))))); Box* e_21497 = box(Value(0.0));
while ((at14_21496 < ((A3_21487 + G16_21476) - 7.0))) {
{
Value r_21501 = Value(function(w2387, "r", 1, {sd_21475, Value(reinterpret_cast<uint64_t>(g_21486), 0), Value(reinterpret_cast<uint64_t>(e_21497), 0)}, 2)); bool big3_21502 = equal(look7_21490, TX(1876)); double w_21503 = ({ double t39705 = ((A3_21487 + G16_21476) - at14_21496); Jmin(t39705, ({ double t39704 = (truthy(ski_21492) ? 10.0 : (big3_21502 ? 14.0 : (dense_21494 ? 7.6 : (equal(look7_21490, TX(1877)) ? 11.5 : 9.0)))); (t39704 + ({ double t39703 = ((big3_21502 && !truthy(ski_21492)) ? 8.0 : 4.6); (t39703 * num(f2387(Value(2.0), sd_21475, g_21486, e_21497))); })); })); }); Value x_21504 = ({ const Value t39706 = K_21468; ({ const Value t39707[] = {Value(at14_21496), Value(z_21473)}; invoke(t39706, NM(296), SITE(25435), t39707, uint32_t(2)); }); }); Value y_21505 = add(({ const Value t39708 = K_21468; ({ const Value t39709[] = {({ const Value t39710 = world_21469; ({ const Value t39711[] = {Value((at14_21496 + (w_21503 / 2.0)))}; invoke(t39710, NM(40), SITE(25436), t39711, uint32_t(1)); }); }), Value(z_21473)}; invoke(t39708, NM(297), SITE(25437), t39709, uint32_t(2)); }); }), Value(2.0));
if ((w_21503 < 6.4)) {
break;
}
(e_21497->v = Value((num(e_21497->v) + 1.0)));
double gap3_21506 = (dense_21494 ? (less(f2387(Value(3.0), sd_21475, g_21486, e_21497), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_21492) ? (0.9 + ({ double t39712 = (less(f2387(Value(3.0), sd_21475, g_21486, e_21497), Value(0.16), 0) ? 6.0 : 1.4); (t39712 * num(f2387(Value(4.0), sd_21475, g_21486, e_21497))); })) : (1.6 + (4.0 * num(f2387(Value(4.0), sd_21475, g_21486, e_21497)))))); Value seed2_21507 = add(Value(({ double t39713 = (num(g_21486->v) * 31.0); (t39713 + (num(e_21497->v) * 7.0)); })), sd_21475);
(void)(at14_21496 = (at14_21496 + (w_21503 + gap3_21506)));
if (truthy(({ const bool t39715 = (less(x_21504, add(get(K_21468, NM(300), SITE(25438)), Value(10.0)), 1) || ({ Value t39714 = add(x_21504, Value(((w_21503 + 4.0) * m3_21474))); less(t39714, Value((num(get(get(K_21468, NM(82), SITE(25439)), NM(7), SITE(25440))) - 10.0)), 0); })); t39715 ? Value(t39715) : f2384(((at14_21496 - gap3_21506) - (w_21503 / 2.0)), items_21470); }))) {
continue;
}

if (equal(look7_21490, TX(1877))) {
(void)({ const Value t39716[] = {K_21468, x_21504, y_21505, Value(m3_21474), made(SHAPE(417), {Value(w_21503), seed2_21507, ({ double t39717 = (num(g_21486->v) * 5.0); add(Value(t39717), e_21497->v); }), Value(less(f2387(Value(8.0), sd_21475, g_21486, e_21497), Value(0.3), 0))})}; call(G.engadin_1830, undefined, t39716, uint32_t(5)); });
} else {
if (big3_21502) {
{
(void)f231(K_21468, x_21504, y_21505, Value(m3_21474), made(SHAPE(31), {Value(w_21503), Value((2.0 + double(i32((num(f2387(Value(1.0), sd_21475, g_21486, e_21497)) * 2.6)) | i32(0.0)))), seed2_21507, Value(({ Value t39718 = f2387(Value(7.0), sd_21475, g_21486, e_21497); less(t39718, Value((truthy(ski_21492) ? 0.88 : 0.8)), 0); })), Value(less(f2387(Value(8.0), sd_21475, g_21486, e_21497), Value(0.6), 0))}));
if (less(f2387(Value(8.0), sd_21475, g_21486, e_21497), Value(0.6), 0)) {
{
Value l_21510 = get(get(G.DIALECT_611, NM(1508), SITE(25441)), NM(1509), SITE(25442)); Value t2_21511 = element(l_21510, ({ Value t39722 = ({ double t39721 = ({ Value t39720 = ({ double t39719 = (num(g_21486->v) * 6.0); add(Value(t39719), e_21497->v); }); Jmod(num(t39720), num(lengthOf(l_21510, SITE(25443)))); }); add(Value(t39721), lengthOf(l_21510, SITE(25444))); }); Jmod(num(t39722), num(lengthOf(l_21510, SITE(25445)))); }));
(void)({ const Value t39723[] = {K_21468, f2388(K_21468, x_21504, y_21505, m3_21474, r_21501), t2_21511, Value(w_21503), Value(2.5)}; call(G.sign2_1829, undefined, t39723, uint32_t(5)); });
if (truthy(({ const Value t39726 = ski_21492; !truthy(t39726) ? t39726 : ({ const Value t39724 = regex(TX(1878), ""); ({ const Value t39725[] = {t2_21511}; invoke(t39724, NM(210), SITE(25446), t39725, uint32_t(1)); }); }); }))) {
(void)({ const Value t39727[] = {K_21468, f2388(K_21468, x_21504, y_21505, m3_21474, r_21501), Value(w_21503), r_21501}; call(G.outside3_1806, undefined, t39727, uint32_t(4)); });
}
}
}
if ((less(get(get(K_21468, NM(171), SITE(25447)), NM(203), SITE(25448)), Value(0.01), 1) && less(get(K_21468, NM(332), SITE(25449)), Value(0.5), 1))) {
{
Value Q2_21512 = f2388(K_21468, x_21504, y_21505, m3_21474, r_21501);
{ double q2_21513 = 0.0;
for (; (q2_21513 <= 14.0); (q2_21513 = (q2_21513 + 1.0))) {
(void)({ const Value t39729 = Q2_21512; ({ const Value t39730[] = {Value(((w_21503 * q2_21513) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_21513 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t39729, NM(257), SITE(25450), t39730, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_21490, TX(89)) && less(f2387(Value(7.0), sd_21475, g_21486, e_21497), Value(0.45), 0))) {
{
Value Q2_21514 = f2388(K_21468, x_21504, y_21505, m3_21474, r_21501);
(void)({ const Value t39731 = Q2_21514; ({ const Value t39732[] = {Value(0.6), Value(0.9), Value((w_21503 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t39731, NM(82), SITE(25451), t39732, uint32_t(5)); }); });
for (Walk t39733(listed({Value(0.9), Value((w_21503 * 0.5)), Value((w_21503 - 1.2))})); t39733.next();) { Value u_21515 = t39733.now();
{
(void)({ const Value t39734 = Q2_21514; ({ const Value t39735[] = {Value((num(u_21515) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t39734, NM(82), SITE(25452), t39735, uint32_t(5)); }); });
(void)({ const Value t39736 = Q2_21514; ({ const Value t39737[] = {Value((num(u_21515) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t39736, NM(82), SITE(25453), t39737, uint32_t(5)); }); });
}
}
(void)({ const Value t39738 = Q2_21514; ({ const Value t39739[] = {({ const Value t39740 = global(NM(154), SITE(25454)); ({ const Value t39741[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2389, "", 2, {Value(w_21503)}, 2))}; invoke(t39740, NM(100), SITE(25455), t39741, uint32_t(2)); }); }), ({ const Value t39742 = K_21468; ({ const Value t39743[] = {G.BLACK2_393, Value(0.3)}; invoke(t39742, NM(233), SITE(25456), t39743, uint32_t(2)); }); }), Value(0.6)}; invoke(t39738, NM(246), SITE(25457), t39739, uint32_t(3)); }); });
(void)({ const Value t39744 = Q2_21514; ({ const Value t39745[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_21503 / 2.0)), Value((6.0 + (w_21503 * 0.24)))}), listed({Value(w_21503), Value(6.0)}), listed({Value((w_21503 + 0.7)), Value(6.1)}), listed({Value((w_21503 / 2.0)), Value((6.8 + (w_21503 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t39746 = Q2_21514; ({ const Value t39747[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t39746, NM(249), SITE(25458), t39747, uint32_t(1)); }); })}; invoke(t39744, NM(245), SITE(25459), t39745, uint32_t(2)); }); });
(void)({ const Value t39748 = Q2_21514; ({ const Value t39749[] = {Value((w_21503 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_21503 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_21507}; invoke(t39748, NM(254), SITE(25460), t39749, uint32_t(9)); }); });
}
} else {
if (equal(look7_21490, TX(1879))) {
(void)f231(K_21468, x_21504, y_21505, Value(m3_21474), made(SHAPE(418), {Value(w_21503), Value((1.0 + (less(f2387(Value(1.0), sd_21475, g_21486, e_21497), Value(0.5), 0) ? 1.0 : 0.0))), seed2_21507, Value(less(f2387(Value(7.0), sd_21475, g_21486, e_21497), Value(0.6), 0))}));
} else {
(void)f280(K_21468, x_21504, y_21505, m3_21474, made(SHAPE(419), {(equal(look7_21490, TX(89)) ? TX(1880) : look7_21490), Value((w_21503 - (dense_21494 ? 0.0 : 0.2))), Value((dense_21494 ? (3.0 + double(i32((num(f2387(Value(1.0), sd_21475, g_21486, e_21497)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2387(Value(1.0), sd_21475, g_21486, e_21497)) * 2.0)) | i32(0.0))))), seed2_21507, ({ double t39750 = (num(g_21486->v) * 7.0); add(Value(t39750), e_21497->v); }), ({ Value t39752 = element(made(SHAPE(420), {listed({TX(163), TX(1881), TX(163), TX(162)}), listed({TX(158), TX(1881), TX(159), TX(158)}), listed({TX(158), TX(1881)})}), look7_21490); element(t39752, double(i32(({ Value t39751 = f2387(Value(7.0), sd_21475, g_21486, e_21497); (num(t39751) * (equal(look7_21490, TX(89)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2387(Value(8.0), sd_21475, g_21486, e_21497), Value((dense_21494 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_21494 ? add(Value(1.5), f2387(Value(3.0), sd_21475, g_21486, e_21497)) : Value(0.0))}));
}
}
}
}
if (((gap3_21506 > 3.0) && less(f2387(Value(9.0), sd_21475, g_21486, e_21497), Value(0.7), 0))) {
{
Value Q2_21518 = ({ const Value t39753 = global(NM(50), SITE(25461)); ({ const Value t39754[] = {f2388(K_21468, x_21504, y_21505, m3_21474, r_21501), made(SHAPE(421), {K_21468})}; invoke(t39753, NM(427), SITE(25462), t39754, uint32_t(2)); }); });
if (equal(look7_21490, TX(1875))) {
(void)({ const Value t39755[] = {Q2_21518, Value((w_21503 + (gap3_21506 / 2.0))), Value(0.0), Value(13.0), e_21497->v}; call(G.cypress_1769, undefined, t39755, uint32_t(5)); });
} else {
if ((equal(look7_21490, TX(1877)) || big3_21502)) {
(void)({ const Value t39756 = Q2_21518; ({ const Value t39757[] = {Value((w_21503 + (gap3_21506 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2387(Value(1.0), sd_21475, g_21486, e_21497))))), TX(105), e_21497->v}; invoke(t39756, NM(261), SITE(25463), t39757, uint32_t(5)); }); });
} else {
(void)({ const Value t39758 = Q2_21518; ({ const Value t39759[] = {Value((w_21503 + (gap3_21506 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2387(Value(1.0), sd_21475, g_21486, e_21497))))), TX(82), e_21497->v}; invoke(t39758, NM(261), SITE(25464), t39759, uint32_t(5)); }); });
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
Value w2380(const Call& c) { (void)c;  return Value(f2380(c[0])); }
// function 62498
Value w2415(const Call& c) { (void)c;     Value q2_21728 = c[0]; 
return Value((truthy(get(q2_21728, NM(338), SITE(25782))) ? 1.0 : 0.0));
}
// sash 63640
Value f2445(double a2_21912, double b_21913, double w_21914, double h4_21915, double u_21916, Value P14_21890, Value K_21889, Value r_21891, bool all6_21901) { Globals& G = *now_; 
(void)({ const Value t40705 = P14_21890; ({ const Value t40706[] = {Value(a2_21912), Value(b_21913), Value(w_21914), Value(h4_21915), ({ const Value t40707[] = {K_21889, ({ const Value t40708[] = {Value(u_21916)}; call(r_21891, undefined, t40708, uint32_t(1)); })}; call(G.pane2_1888, undefined, t40707, uint32_t(2)); })}; invoke(t40705, NM(82), SITE(26033), t40706, uint32_t(5)); }); });
if (all6_21901) {
(void)({ const Value t40709 = P14_21890; ({ const Value t40710[] = {listed({listed({listed({Value((a2_21912 + (w_21914 / 2.0))), Value(b_21913)}), listed({Value((a2_21912 + (w_21914 / 2.0))), Value((b_21913 + h4_21915))})}), listed({listed({Value(a2_21912), Value((b_21913 + (h4_21915 * 0.5)))}), listed({Value((a2_21912 + w_21914)), Value((b_21913 + (h4_21915 * 0.5)))})})}), ({ const Value t40711 = K_21889; ({ const Value t40712[] = {G.BLACK8_1884, Value(0.3)}; invoke(t40711, NM(233), SITE(26034), t40712, uint32_t(2)); }); }), Value(0.6)}; invoke(t40709, NM(246), SITE(26035), t40710, uint32_t(3)); }); });
}
return undefined;
}
// function 64433
Value w2501(const Call& c) { (void)c;     Value q2_22347 = c[0]; 
return Value((equal(get(q2_22347, NM(56), SITE(26482)), TX(52)) && !truthy(get(q2_22347, NM(94), SITE(26483)))));
}
// q2 69977
Value f2594(double n3_22922, Value s2_22908) { Globals& G = *now_; 
return ({ const Value t42794[] = {s2_22908, Value(n3_22922)}; call(G.hash_224, undefined, t42794, uint32_t(2)); });
}
// stand3 72143
Value f2662(Value K_23467, Value X_23468, Value z_23469, double i_23470, Value o_23471) { Globals& G = *now_; if (missing(o_23471)) o_23471 = Value(object()); 
double m3_23472 = ({ Value t43932 = get(K_23467, NM(181), SITE(28024)); (num(t43932) / num(add(z_23469, get(K_23467, NM(285), SITE(28025))))); }); Value y_23473 = ({ const Value t43939 = get(o_23471, NM(8), SITE(28026)); !t43939.none() ? t43939 : add(({ const Value t43933 = K_23467; ({ const Value t43934[] = {(less(z_23469, Value(52.0), 0) ? ({ const Value t43935 = get(K_23467, NM(119), SITE(28027)); ({ const Value t43936[] = {X_23468}; invoke(t43935, NM(40), SITE(28028), t43936, uint32_t(1)); }); }) : ({ const Value t43937 = get(K_23467, NM(78), SITE(28029)); ({ const Value t43938[] = {X_23468, z_23469}; invoke(t43937, NM(53), SITE(28030), t43938, uint32_t(2)); }); })), z_23469}; invoke(t43933, NM(297), SITE(28031), t43934, uint32_t(2)); }); }), Value(1.0)); }); Value ink_23474 = ({ const Value t43940 = K_23467; ({ const Value t43941[] = {get(K_23467, NM(48), SITE(28032)), Value((0.72 * (1.0 - num(({ const Value t43942 = K_23467; ({ const Value t43943[] = {z_23469}; invoke(t43942, NM(292), SITE(28033), t43943, uint32_t(1)); }); })))))}; invoke(t43940, NM(233), SITE(28034), t43941, uint32_t(2)); }); }); Value P14_23475 = ({ const Value t43944[] = {K_23467, ({ const Value t43945 = K_23467; ({ const Value t43946[] = {X_23468, z_23469}; invoke(t43945, NM(296), SITE(28035), t43946, uint32_t(2)); }); }), y_23473, Value(m3_23472), ink_23474, ({ const Value t43947 = get(o_23471, NM(114), SITE(28036)); truthy(t43947) ? t43947 : Value(1.0); })}; call(G.pen4_1889, undefined, t43944, uint32_t(6)); }); Value mat5_23476 = (less(z_23469, Value(100.0), 0) ? ({ const Value t43948[] = {K_23467}; call(G.near5_1887, undefined, t43948, uint32_t(1)); }) : Value(function(w2663, "", 1, {K_23467, z_23469}, 2))); Value r_23477 = Value(function(w2664, "r", 1, {Value(i_23470)}, 2)); Value L3_23478 = get(K_23467, NM(171), SITE(28037)); Value area5_23479 = get(P14_23475, NM(245), SITE(28038));
(void)({ const Value t43949 = Value(function(w2665, "", 2, {area5_23479, P14_23475, Value(m3_23472)}, 2)); set(P14_23475, NM(245), t43949, SITE(28039)); t43949; });
double out10_23480 = (1.0 - num(({ const Value t43950 = L3_23478; ({ const Value t43951[] = {f2664(Value(90.0), i_23470), ({ const Value t43952 = get(o_23471, NM(382), SITE(28040)); !t43952.none() ? t43952 : Value((-3.0)); }), Value((num(({ const Value t43953 = get(o_23471, NM(382), SITE(28041)); !t43953.none() ? t43953 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t43950, NM(101), SITE(28042), t43951, uint32_t(4)); }); }))); Value S37_23481 = made(SHAPE(439), {K_23467, P14_23475, mat5_23476, r_23477, X_23468, z_23469, Value(i_23470), Value(m3_23472), Value(out10_23480), get(L3_23478, NM(203), SITE(28043)), ink_23474, ({ const Value t43954[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_23476, undefined, t43954, uint32_t(1)); }), Value((m3_23472 > 4.5)), Value(function(w2666, "pick", 2, {r_23477, Value(i_23470)}, 2))});
(void)({ const Value t43955 = Value(function(w2667, "", 1, {Value(out10_23480), K_23467}, 2)); set(S37_23481, NM(1032), t43955, SITE(28044)); t43955; });
(void)({ const Value t43956 = Value(function(w2668, "", 1, {K_23467, Value(i_23470), o_23471, S37_23481, X_23468, z_23469}, 2)); set(S37_23481, NM(125), t43956, SITE(28045)); t43956; });
(void)({ const Value t43957 = Value(function(w2669, "", 2, {L3_23478, Value(out10_23480), P14_23475, K_23467, Value(m3_23472)}, 2)); set(S37_23481, NM(1545), t43957, SITE(28046)); t43957; });
(void)({ const double t43958 = Jmax(1.0, (0.07 * m3_23472)); set(S37_23481, NM(811), Value(t43958), SITE(28047)); t43958; });
return S37_23481;
}
// sodalakes 77244
Value f2835(Value K_24916) { Globals& G = *now_; 
const Value t47013 = K_24916; needObject(t47013); Value c2_24917 = get(t47013, NM(128), SITE(29788)); Value css12_24918 = get(t47013, NM(233), SITE(29789)); Value mixc16_24919 = get(t47013, NM(234), SITE(29790)); Value L3_24920 = get(t47013, NM(171), SITE(29791)); Value PX_24921 = get(t47013, NM(296), SITE(29792)); Value PY_24922 = get(t47013, NM(297), SITE(29793)); Value world_24923 = get(t47013, NM(119), SITE(29794)); Value on13_24924 = ({ const Value t47014 = world_24923; ({ const Value t47015[] = {get(K_24916, NM(77), SITE(29795)), Value(function(w2836, "", 1, {}, 2))}; invoke(t47014, NM(302), SITE(29796), t47015, uint32_t(2)); }); });
if (less(on13_24924, Value(0.1), 0)) {
return undefined;
}
Value H6_24925 = ({ const Value t47016 = get(K_24916, NM(78), SITE(29797)); ({ const Value t47017[] = {get(K_24916, NM(77), SITE(29798)), Value(1300.0)}; invoke(t47016, NM(53), SITE(29799), t47017, uint32_t(2)); }); });
(void)({ const Value t47018 = c2_24917; invoke(t47018, NM(31), SITE(29800), nullptr, uint32_t(0)); });
(void)({ const Value t47019 = c2_24917; const Value t47021 = get(t47019, NM(45), SITE(29801)); const double t47022 = (num(t47021) * num(on13_24924)); set(t47019, NM(45), Value(t47022), SITE(29802)); t47022; });
for (Walk t47023(({ const Value t47025[] = {get(world_24923, NM(106), SITE(29803)), get(K_24916, NM(77), SITE(29804))}; call(G.lakes_2359, undefined, t47025, uint32_t(2)); })); t47023.next();) { const Value t47024 = listOf(t47023.now()); Value cx_24930 = element(t47024, 0.0); Value a2_24931 = element(t47024, 1.0); Value b_24932 = element(t47024, 2.0);
{
Value zc_24933 = add(Value(1000.0), b_24932);
if ((({ Value t47026 = element(f2837(add(cx_24930, Value((num(a2_24931) * 1.2))), zc_24933, PX_24921, PY_24922, H6_24925), 0.0); less(t47026, get(get(K_24916, NM(82), SITE(29805)), NM(7), SITE(29806)), 0); }) || ({ Value t47027 = element(f2837(Value((num(cx_24930) - (num(a2_24931) * 1.2))), zc_24933, PX_24921, PY_24922, H6_24925), 0.0); less(t47027, get(K_24916, NM(300), SITE(29807)), 1); }))) {
continue;
}
(void)f2838(1.07, c2_24917, world_24923, cx_24930, a2_24931, zc_24933, b_24932, PX_24921, PY_24922, H6_24925);
(void)({ const Value t47032 = ({ const Value t47028[] = {({ const Value t47029[] = {({ const Value t47030 = L3_24920; ({ const Value t47031[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47030, NM(267), SITE(29808), t47031, uint32_t(1)); }); }), get(L3_24920, NM(78), SITE(29809)), Value((0.3 * (1.0 - num(get(L3_24920, NM(263), SITE(29810))))))}; call(mixc16_24919, undefined, t47029, uint32_t(3)); })}; call(css12_24918, undefined, t47028, uint32_t(1)); }); set(c2_24917, NM(25), t47032, SITE(29811)); t47032; });
(void)({ const Value t47033 = c2_24917; invoke(t47033, NM(161), SITE(29812), nullptr, uint32_t(0)); });
(void)f2838(1.0, c2_24917, world_24923, cx_24930, a2_24931, zc_24933, b_24932, PX_24921, PY_24922, H6_24925);
Value y02_24935 = element(f2837(cx_24930, add(zc_24933, b_24932), PX_24921, PY_24922, H6_24925), 1.0); Value y12_24936 = element(f2837(cx_24930, Value((num(zc_24933) - num(b_24932))), PX_24921, PY_24922, H6_24925), 1.0); Value g_24937 = ({ const Value t47034 = c2_24917; ({ const Value t47035[] = {Value(0.0), y02_24935, Value(0.0), y12_24936}; invoke(t47034, NM(265), SITE(29813), t47035, uint32_t(4)); }); });
(void)({ const Value t47036 = g_24937; ({ const Value t47037[] = {Value(0.0), ({ const Value t47038[] = {({ const Value t47039[] = {get(L3_24920, NM(274), SITE(29814)), get(L3_24920, NM(13), SITE(29815)), Value(0.3)}; call(mixc16_24919, undefined, t47039, uint32_t(3)); })}; call(css12_24918, undefined, t47038, uint32_t(1)); })}; invoke(t47036, NM(43), SITE(29816), t47037, uint32_t(2)); }); });
(void)({ const Value t47040 = g_24937; ({ const Value t47041[] = {Value(1.0), ({ const Value t47042[] = {({ const Value t47043[] = {({ const Value t47044[] = {get(L3_24920, NM(274), SITE(29817)), get(L3_24920, NM(13), SITE(29818)), Value(0.5)}; call(mixc16_24919, undefined, t47044, uint32_t(3)); }), ({ const Value t47045 = L3_24920; ({ const Value t47046[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t47045, NM(267), SITE(29819), t47046, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_24919, undefined, t47043, uint32_t(3)); })}; call(css12_24918, undefined, t47042, uint32_t(1)); })}; invoke(t47040, NM(43), SITE(29820), t47041, uint32_t(2)); }); });
(void)({ const Value t47047 = g_24937; set(c2_24917, NM(25), t47047, SITE(29821)); t47047; });
(void)({ const Value t47048 = c2_24917; invoke(t47048, NM(161), SITE(29822), nullptr, uint32_t(0)); });
Value pink_24938 = ({ const Value t47049[] = {({ const Value t47050 = L3_24920; ({ const Value t47051[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t47050, NM(267), SITE(29823), t47051, uint32_t(1)); }); }), get(L3_24920, NM(78), SITE(29824)), Value((0.1 + (0.5 * (1.0 - num(get(L3_24920, NM(263), SITE(29825)))))))}; call(mixc16_24919, undefined, t47049, uint32_t(3)); });
{ double j_24945 = 0.0;
for (; (j_24945 < 3.0); (j_24945 = (j_24945 + 1.0))) {
{
(void)({ const Value t47053 = c2_24917; invoke(t47053, NM(159), SITE(29826), nullptr, uint32_t(0)); });
{ double e_24946 = 0.0;
for (; (e_24946 < 190.0); (e_24946 = (e_24946 + 1.0))) {
{
Value u_24947 = ({ const Value t47055[] = {Value(double(i32(num(cx_24930)) | i32(0.0))), Value(j_24945), Value(e_24946)}; call(G.hash_224, undefined, t47055, uint32_t(3)); }); double gz_24948 = ({ double t47057 = (M_PI * ((j_24945 == 2.0) ? (1.12 + (0.76 * num(u_24947))) : (0.1 + (0.8 * num(u_24947))))); (t47057 + (0.004 * std::sin(({ double t47056 = (num(get(K_24916, NM(123), SITE(29827))) * 0.13); (t47056 + e_24946); })))); }); double q2_24949 = ({ Value t47060 = ({ Value t47058 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t47058, j_24945); }); (num(t47060) - (0.06 * num(({ const Value t47059[] = {Value(e_24946), Value(j_24945), Value(3.0)}; call(G.hash_224, undefined, t47059, uint32_t(3)); })))); }); Value dens_24950 = ({ const Value t47061[] = {get(world_24923, NM(106), SITE(29828)), Value(2515.0), Value(({ double t47062 = (num(u_24947) * 9.0); (t47062 + j_24945); }))}; call(G.noise_225, undefined, t47061, uint32_t(3)); });
if (less(dens_24950, Value((-0.25)), 0)) {
continue;
}
const Value t47064 = listOf(({ Value t47063 = add(cx_24930, Value(((num(a2_24931) * q2_24949) * std::cos(gz_24948)))); f2837(t47063, add(zc_24933, Value(((num(b_24932) * q2_24949) * std::sin(gz_24948)))), PX_24921, PY_24922, H6_24925); })); Value x_24951 = element(t47064, 0.0); Value y_24952 = element(t47064, 1.0);
if ((less(x_24951, Value((num(get(get(K_24916, NM(82), SITE(29829)), NM(7), SITE(29830))) - 4.0)), 0) || less(x_24951, add(get(K_24916, NM(300), SITE(29831)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t47065 = c2_24917; ({ const Value t47066[] = {Value((num(x_24951) - 1.7)), Value((num(y_24952) - 1.6)), Value(3.4), Value(1.7)}; invoke(t47065, NM(214), SITE(29832), t47066, uint32_t(4)); }); });
}
} }
(void)({ const Value t47068 = ({ const Value t47067[] = {pink_24938, Value((0.9 - (0.2 * j_24945)))}; call(css12_24918, undefined, t47067, uint32_t(2)); }); set(c2_24917, NM(25), t47068, SITE(29833)); t47068; });
(void)({ const Value t47069 = c2_24917; invoke(t47069, NM(161), SITE(29834), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_24920, NM(325), SITE(29835)), Value(0.05), 1)) {
{
(void)f2838(0.98, c2_24917, world_24923, cx_24930, a2_24931, zc_24933, b_24932, PX_24921, PY_24922, H6_24925);
(void)({ const Value t47071 = ({ const Value t47070[] = {get(L3_24920, NM(48), SITE(29836)), Value((0.06 * num(get(L3_24920, NM(325), SITE(29837)))))}; call(css12_24918, undefined, t47070, uint32_t(2)); }); set(c2_24917, NM(25), t47071, SITE(29838)); t47071; });
(void)({ const Value t47072 = c2_24917; invoke(t47072, NM(161), SITE(29839), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t47073 = c2_24917; invoke(t47073, NM(38), SITE(29840), nullptr, uint32_t(0)); });
return undefined;
}
// shoals 81527
Value f2887(Value K_25361) { Globals& G = *now_; 
const Value t48002 = K_25361; needObject(t48002); Value c2_25362 = get(t48002, NM(128), SITE(30281)); Value css12_25363 = get(t48002, NM(233), SITE(30282)); Value mixc16_25364 = get(t48002, NM(234), SITE(30283)); Value L3_25365 = get(t48002, NM(171), SITE(30284)); Value PX_25366 = get(t48002, NM(296), SITE(30285)); Value PY_25367 = get(t48002, NM(297), SITE(30286)); Value f3_25368 = get(t48002, NM(181), SITE(30287)); Value dz_25369 = get(t48002, NM(285), SITE(30288)); Value box10_25370 = get(t48002, NM(82), SITE(30289)); Value right_25371 = get(t48002, NM(300), SITE(30290)); Value sd_25372 = get(get(K_25361, NM(119), SITE(30291)), NM(106), SITE(30292));
if (less(get(L3_25365, NM(263), SITE(30293)), Value(0.02), 0)) {
return undefined;
}
Value pale2_25373 = ({ const Value t48003[] = {({ const Value t48004 = L3_25365; ({ const Value t48005[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t48004, NM(267), SITE(30294), t48005, uint32_t(1)); }); }), get(L3_25365, NM(274), SITE(30295)), Value(0.25)}; call(mixc16_25364, undefined, t48003, uint32_t(3)); }); Value dark5_25374 = ({ const Value t48006[] = {({ const Value t48007 = L3_25365; ({ const Value t48008[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t48007, NM(267), SITE(30296), t48008, uint32_t(1)); }); }), get(L3_25365, NM(78), SITE(30297)), Value(0.2)}; call(mixc16_25364, undefined, t48006, uint32_t(3)); });
{ Box* e_25375 = box(Value(0.0));
for (bool t48009 = false;; t48009 = true) { if (t48009) { e_25375 = box(e_25375->v); (e_25375->v = Value((num(e_25375->v) + 1.0)));
 } if (!less(e_25375->v, Value(7.0), 0)) break;
{
double z_25376 = (150.0 * Jpow(1.42, num(e_25375->v))); double G16_25377 = (z_25376 * 0.95); double m3_25378 = (num(f3_25368) / num(add(Value(z_25376), dz_25369))); Value y_25379 = ({ const Value t48010[] = {Value(0.0), Value(z_25376)}; call(PY_25367, undefined, t48010, uint32_t(2)); });
if ((less(y_25379, get(K_25361, NM(294), SITE(30298)), 1) || less(y_25379, add(get(K_25361, NM(609), SITE(30299)), Value(2.0)), 0))) {
continue;
}
{ Box* i_25380 = box(Value(std::floor((((({ Value t48013 = get(box10_25370, NM(7), SITE(30300)); (num(t48013) - num(({ const Value t48012[] = {Value(0.0), Value(z_25376)}; call(PX_25366, undefined, t48012, uint32_t(2)); }))); }) / m3_25378) - G16_25377) / G16_25377))));
for (bool t48011 = false;; t48011 = true) { if (t48011) { i_25380 = box(i_25380->v); (i_25380->v = Value((num(i_25380->v) + 1.0)));
 } if (!({ Value t48015 = i_25380->v; less(t48015, Value(((((num(right_25371) - num(({ const Value t48014[] = {Value(0.0), Value(z_25376)}; call(PX_25366, undefined, t48014, uint32_t(2)); }))) / m3_25378) + G16_25377) / G16_25377)), 2); })) break;
{

if (less(f2888(0.0, sd_25372, e_25375, i_25380), Value(0.62), 1)) {
continue;
}
double X_25382 = (num(({ Value t48016 = i_25380->v; add(t48016, f2888(1.0, sd_25372, e_25375, i_25380)); })) * G16_25377); double a2_25383 = ({ double t48020 = ({ double t48019 = ({ Value t48017 = get(L3_25365, NM(263), SITE(30301)); (num(t48017) * (less(f2888(2.0, sd_25372, e_25375, i_25380), Value(0.55), 0) ? 0.3 : 0.26)); }); (t48019 * num(({ const Value t48018[] = {K_25361, Value(X_25382), TX(199)}; call(G.share3_2501, undefined, t48018, uint32_t(3)); }))); }); (t48020 * (1.0 - (0.5 * num(get(get(K_25361, NM(120), SITE(30302)), NM(186), SITE(30303)))))); });
if ((a2_25383 < 0.02)) {
continue;
}
Value x_25384 = ({ const Value t48021[] = {Value(X_25382), Value(z_25376)}; call(PX_25366, undefined, t48021, uint32_t(2)); }); double w_25385 = ((G16_25377 * m3_25378) * (0.3 + (0.4 * num(f2888(3.0, sd_25372, e_25375, i_25380))))); double h4_25386 = Jmax(1.0, ({ double t48023 = (num(({ const Value t48022[] = {Value(0.0), Value((z_25376 * 0.86))}; call(PY_25367, undefined, t48022, uint32_t(2)); })) - num(y_25379)); (t48023 * (0.5 + (0.7 * num(f2888(4.0, sd_25372, e_25375, i_25380))))); }));
(void)({ const Value t48025 = ({ const Value t48024[] = {(less(f2888(2.0, sd_25372, e_25375, i_25380), Value(0.55), 0) ? pale2_25373 : dark5_25374), Value(a2_25383)}; call(css12_25363, undefined, t48024, uint32_t(2)); }); set(c2_25362, NM(25), t48025, SITE(30304)); t48025; });
(void)({ const Value t48026 = c2_25362; invoke(t48026, NM(159), SITE(30305), nullptr, uint32_t(0)); });
(void)({ const Value t48027 = c2_25362; ({ const Value t48028[] = {x_25384, y_25379, Value(w_25385), Value(h4_25386), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48027, NM(160), SITE(30306), t48028, uint32_t(7)); }); });
(void)({ const Value t48029 = c2_25362; ({ const Value t48030[] = {add(x_25384, Value((w_25385 * (0.5 - num(f2888(5.0, sd_25372, e_25375, i_25380)))))), add(y_25379, Value((h4_25386 * 0.5))), Value((w_25385 * 0.7)), Value((h4_25386 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48029, NM(160), SITE(30307), t48030, uint32_t(7)); }); });
(void)({ const Value t48031 = c2_25362; invoke(t48031, NM(161), SITE(30308), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// r 81535
Value f2888(double n3_25387, Value sd_25372, Box* e_25375, Box* i_25380) { Globals& G = *now_; 
return ({ const Value t48032[] = {sd_25372, add(Value((1630.0 + (n3_25387 * 9.0))), e_25375->v), i_25380->v}; call(G.hash_224, undefined, t48032, uint32_t(3)); });
}
// much2 87098
Value w2994(const Call& c) { (void)c;      
return Value(1.0);
}
// heap4 89693
Value f3141(Value K_27342, Value Q2_27343, Value U2_27344, Value X_27345, Value i_27346) { Globals& G = *now_; 
if (truthy(get(K_27342, NM(1592), SITE(32960)))) {
return ({ const Value t52422[] = {K_27342, Q2_27343, TX(1605), G.heap4_6389, X_27345, Value(55.0), i_27346, Value(22.0), Value(7.0)}; call(G.still5_2770, undefined, t52422, uint32_t(9)); });
}
double z_27347 = 55.0; const Value t52424 = listOf(({ const Value t52423[] = {K_27342, Q2_27343, U2_27344, X_27345, Value(z_27347)}; call(G.spot3_2771, undefined, t52423, uint32_t(5)); })); Value P14_27348 = element(t52424, 0.0); Value m3_27349 = element(t52424, 1.0); Value t_27350 = element(t52424, 2.0); const Value t52425 = K_27342; needObject(t52425); Value time_27351 = get(t52425, NM(123), SITE(32961)); double u_27352 = Jmod(num(({ double t52427 = (num(time_27351) * 0.09); add(Value(t52427), ({ const Value t52426[] = {i_27346, Value(4.0)}; call(G.hash_224, undefined, t52426, uint32_t(2)); })); })), 1.0); Value reach7_27353 = ((u_27352 < 0.5) ? ({ const Value t52428[] = {Value(u_27352), Value(0.04), Value(0.4)}; call(G.ease_223, undefined, t52428, uint32_t(3)); }) : Value((1.0 - num(({ const Value t52429[] = {Value(u_27352), Value(0.55), Value(0.92)}; call(G.ease_223, undefined, t52429, uint32_t(3)); }))))); bool full_27354 = ((u_27352 > 0.3) && (u_27352 < 0.88));
(void)({ const Value t52430 = P14_27348; ({ const Value t52431[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t52432[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_27350, undefined, t52432, uint32_t(1)); })}; invoke(t52430, NM(245), SITE(32962), t52431, uint32_t(2)); }); });
{ double e2_27358 = 0.0;
for (; (e2_27358 < 14.0); (e2_27358 = (e2_27358 + 1.0))) {
(void)({ const Value t52434 = P14_27348; ({ const Value t52435[] = {Value((1.8 + (6.4 * num(({ const Value t52436[] = {i_27346, Value(e2_27358)}; call(G.hash_224, undefined, t52436, uint32_t(2)); }))))), Value((0.2 + ({ double t52439 = (1.6 * num(({ const Value t52437[] = {i_27346, Value(e2_27358), Value(2.0)}; call(G.hash_224, undefined, t52437, uint32_t(3)); }))); (t52439 * (1.0 - (std::fabs((num(({ const Value t52438[] = {i_27346, Value(e2_27358)}; call(G.hash_224, undefined, t52438, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t52440[] = {i_27346, Value(e2_27358), Value(3.0)}; call(G.hash_224, undefined, t52440, uint32_t(3)); }))))), ({ const Value t52441[] = {(truthy(Jmod(e2_27358, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_27350, undefined, t52441, uint32_t(1)); }), Value(true)}; invoke(t52434, NM(231), SITE(32963), t52435, uint32_t(5)); }); });
} }
(void)({ const Value t52442 = P14_27348; ({ const Value t52443[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t52444[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27350, undefined, t52444, uint32_t(1)); }), Value(true)}; invoke(t52442, NM(82), SITE(32964), t52443, uint32_t(6)); }); });
(void)({ const Value t52445 = P14_27348; ({ const Value t52446[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t52447[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_27350, undefined, t52447, uint32_t(1)); }), Value(true)}; invoke(t52445, NM(82), SITE(32965), t52446, uint32_t(6)); }); });
(void)({ const Value t52448 = P14_27348; ({ const Value t52449[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t52450[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27350, undefined, t52450, uint32_t(1)); }), Value(true)}; invoke(t52448, NM(82), SITE(32966), t52449, uint32_t(6)); }); });
(void)({ const Value t52451 = P14_27348; ({ const Value t52452[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t52453 = K_27342; ({ const Value t52454[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52453, NM(233), SITE(32967), t52454, uint32_t(2)); }); }), Value(true)}; invoke(t52451, NM(82), SITE(32968), t52452, uint32_t(6)); }); });
Value a2_27355 = ({ const Value t52455[] = {Value(1.15), Value(0.5), reach7_27353}; call(G.mix3_221, undefined, t52455, uint32_t(3)); }); Value e_27356 = listed({Value(((-1.8) + (std::cos(num(a2_27355)) * 3.0))), Value((1.5 + (std::sin(num(a2_27355)) * 3.0)))}); Value q2_27357 = listed({({ Value t52457 = element(e_27356, 0.0); add(t52457, ({ const Value t52456[] = {Value(0.5), Value(2.0), reach7_27353}; call(G.mix3_221, undefined, t52456, uint32_t(3)); })); }), Value(({ Value t52459 = element(e_27356, 1.0); (num(t52459) - num(({ const Value t52458[] = {Value(1.2), Value(2.2), reach7_27353}; call(G.mix3_221, undefined, t52458, uint32_t(3)); }))); }))});
(void)({ const Value t52460 = P14_27348; ({ const Value t52461[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_27356, q2_27357})}), ({ const Value t52462[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27350, undefined, t52462, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_27349))))}; invoke(t52460, NM(246), SITE(32969), t52461, uint32_t(3)); }); });
(void)({ const Value t52463 = P14_27348; ({ const Value t52464[] = {listed({listed({Value((num(element(q2_27357, 0.0)) - 0.5)), add(element(q2_27357, 1.0), Value(0.1))}), listed({Value((num(element(q2_27357, 0.0)) - 0.35)), Value((num(element(q2_27357, 1.0)) - 0.75))}), listed({add(element(q2_27357, 0.0), Value(0.5)), Value((num(element(q2_27357, 1.0)) - 0.8))}), listed({add(element(q2_27357, 0.0), Value(0.6)), element(q2_27357, 1.0)})}), ({ const Value t52465[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_27350, undefined, t52465, uint32_t(1)); })}; invoke(t52463, NM(245), SITE(32970), t52464, uint32_t(2)); }); });
if (full_27354) {
(void)({ const Value t52466 = P14_27348; ({ const Value t52467[] = {add(element(q2_27357, 0.0), Value(0.05)), add(element(q2_27357, 1.0), Value(0.05)), Value(0.4), ({ const Value t52468[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_27350, undefined, t52468, uint32_t(1)); }), Value(true)}; invoke(t52466, NM(231), SITE(32971), t52467, uint32_t(5)); }); });
}
(void)({ const Value t52469[] = {K_27342, P14_27348, Value(2.6), Value(0.8), Value(1.6), m3_27349, add(i_27346, Value(7.0)), Value(4.0)}; call(G.dusty_2772, undefined, t52469, uint32_t(8)); });
if (less(({ const Value t52470[] = {i_27346, Value(6.0)}; call(G.hash_224, undefined, t52470, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t52474 = (num(X_27345) - 6.2); f3068(K_27342, Value(t52474), Value((z_27347 - 0.1)), ({ Obj* t52471 = object(4); copyInto(t52471, ({ const Value t52472 = get(G.LOOKS2_2768, NM(1616), SITE(32972)); ({ const Value t52473[] = {Value(((num(i_27346) * 17.0) + 3.0))}; invoke(t52472, NM(91), SITE(32973), t52473, uint32_t(1)); }); })); t52471->put(NM(113), element(listed({TX(470), TX(762), TX(2141)}), Jmod(std::fabs(num(i_27346)), 3.0))); t52471->put(NM(114), Value(1.0)); t52471->put(NM(49), Value(double(i32(num(i_27346)) & i32(31.0)))); Value{t52471}; }), MISSING); });
}
return undefined;
}
Value w3141(const Call& c) { (void)c;  return Value(f3141(c[0], c[1], c[2], c[3], c[4])); }
// function 89822
Value w3154(const Call& c) { (void)c;   const double T4_27451 = num(c.fn->held_()[0]); const Value h4_27424 = c.fn->held_()[1]; const double v_27456 = num(c.fn->held_()[2]);  Value B12_27458 = c[0]; 
return ({ Value t52805 = get(h4_27424, NM(56), SITE(33161)); f3180(B12_27458, T4_27451, t52805, add(get(h4_27424, NM(106), SITE(33162)), Value(v_27456))); });
}
// function 90490
Value w3215(const Call& c) { (void)c;   const double X_27903 = num(c.fn->held_()[0]);  Value q2_27912 = c[0]; 
return Value(((equal(get(q2_27912, NM(56), SITE(33867)), TX(40)) && (std::fabs((X_27903 - num(get(q2_27912, NM(77), SITE(33868))))) < 200.0)) || (equal(get(q2_27912, NM(56), SITE(33869)), TX(41)) && (std::fabs((X_27903 - num(get(q2_27912, NM(77), SITE(33870))))) < 120.0))));
}
// hi 92724
Value f3327(double X_28764, Value Y_28738, Value N8_28734, Value dx_28736, Value i0_28733) { Globals& G = *now_; 
Value j_28765 = f3326(X_28764, dx_28736, i0_28733, N8_28734); double a2_28766 = double(i32(num(j_28765)) | i32(0.0));
return ({ const Value t55838[] = {element(Y_28738, a2_28766), element(Y_28738, Jmin((num(N8_28734) - 1.0), (a2_28766 + 1.0))), Value((num(j_28765) - a2_28766))}; call(G.mix3_221, undefined, t55838, uint32_t(3)); });
}
// function 95235
Value w3451(const Call& c) { (void)c;     Value v_29752 = c[0]; 
return Value((num(v_29752) * 0.7));
}
// function 95313
Value w3457(const Call& c) { (void)c;     Value v_29813 = c[0]; 
return Value((num(v_29813) * 0.86));
}
// r 96972
Value f3611(double n3_30930, double s2_30922) { Globals& G = *now_; 
return ({ const Value t61134[] = {Value(s2_30922), Value(n3_30930), Value(83.0)}; call(G.hash_224, undefined, t61134, uint32_t(3)); });
}
// one8 98220
Value f3637(double X2_31127, double s3_31128, bool still12_31119, Value u_31120, Value look7_31115, bool dress8_31106, Value t_31101, Value K_31100, double z_31123, Value d_31105, double dir_31118) { Globals& G = *now_; 
Value w_31129 = (still12_31119 ? ({ 0.0; undefined; }) : ({ Value t61598 = ({ const Value t61596[] = {u_31120}; call(G.step3_3113, undefined, t61596, uint32_t(1)); }); add(t61598, Value((num(({ const Value t61597[] = {Value(s3_31128), Value(79.0)}; call(G.hash_224, undefined, t61597, uint32_t(2)); })) * 3.0))); })); bool town2_31130 = ((equal(look7_31115, TX(2292)) || equal(look7_31115, TX(157))) || equal(look7_31115, TX(2208)));
if (((town2_31130 && dress8_31106) && ({ Value t61600 = ({ const Value t61599[] = {Value(s3_31128), Value(80.0)}; call(G.hash_224, undefined, t61599, uint32_t(2)); }); less(t61600, Value(((equal(look7_31115, TX(157)) && less(t_31101, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t61605 = ({ const Value t61601[] = {Value(s3_31128), Value(997.0)}; call(G.mod2_3016, undefined, t61601, uint32_t(2)); }); f3634(K_31100, Value(X2_31127), Value(z_31123), t61605, made(SHAPE(564), {Value((equal(look7_31115, TX(157)) || less(({ const Value t61602 = G.WHEN_2955; ({ const Value t61603[] = {d_31105}; invoke(t61602, NM(1658), SITE(38026), t61603, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_31118), w_31129, Value(0.94), Value((less(({ const Value t61604[] = {Value(s3_31128), Value(81.0)}; call(G.hash_224, undefined, t61604, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_31131 = (((equal(look7_31115, TX(314)) || equal(look7_31115, TX(2207))) || equal(look7_31115, TX(1911))) && less(({ const Value t61606[] = {Value(s3_31128), Value(82.0)}; call(G.hash_224, undefined, t61606, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t61607 = K_31100; ({ const Value t61608[] = {Value(X2_31127), Value(z_31123), ({ Obj* t61609 = object(7); copyInto(t61609, ({ const Value t61610 = K_31100; ({ const Value t61611[] = {({ const Value t61612[] = {Value(s3_31128), Value(9973.0)}; call(G.mod2_3016, undefined, t61612, uint32_t(2)); })}; invoke(t61610, NM(353), SITE(38027), t61611, uint32_t(1)); }); })); t61609->put(NM(114), Value(dir_31118)); t61609->put(NM(111), w_31129); t61609->put(NM(113), (still12_31119 ? (less(({ const Value t61613[] = {Value(s3_31128), Value(83.0)}; call(G.hash_224, undefined, t61613, uint32_t(2)); }), Value(0.6), 0) ? TX(59) : TX(61)) : ({ 0.0; undefined; }))); t61609->put(NM(135), Value((0.95 + (0.08 * num(({ const Value t61614[] = {Value(s3_31128), Value(84.0)}; call(G.hash_224, undefined, t61614, uint32_t(2)); })))))); t61609->put(NM(57), (less(({ const Value t61615[] = {Value(s3_31128), Value(85.0)}; call(G.hash_224, undefined, t61615, uint32_t(2)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); copyInto(t61609, (suit2_31131 ? made(SHAPE(164), {((less(d_31105, Value(150.0), 1) && less(d_31105, Value(272.0), 0)) ? TX(2358) : TX(2359)), TX(2360), ({ 0.0; undefined; })}) : Value(object()))); Value{t61609}; })}; invoke(t61607, NM(125), SITE(38028), t61608, uint32_t(3)); }); });
return undefined;
}
// function 102396
Value w3787(const Call& c) { (void)c;   const Value X_32398 = c.fn->held_()[0]; const Value z_32397 = c.fn->held_()[1]; const Value side7_32394 = c.fn->held_()[2]; const Value sc_32367 = c.fn->held_()[3]; const Value out10_32369 = c.fn->held_()[4];  Value e_32404 = c[0]; 
return f3786(add(X_32398, e_32404), z_32397, side7_32394, sc_32367, out10_32369);
}
// back5 107732
Value f4019(Value x_33890, Value sx_33891, Value n3_33892, Value col2_33893, Value s2_33578, Box* B12_33590, Box* D9_33591, Value tone3_33559, Value V3_33560, Box* at14_33584) { Globals& G = *now_; 
Value o_33894 = add(x_33890, Value((num(sx_33891) * 0.03))); Value d_33897 = add(B12_33590->v, Value((num(D9_33591->v) * (0.5 + (0.25 * num(f4020(1.0, s2_33578, sx_33891))))))); Value y_33898 = get(s2_33578, NM(224), SITE(40788)); double top2_33899 = ({ Value t66156 = get(s2_33578, NM(225), SITE(40789)); Jmin(num(t66156), num(add(y_33898, get(s2_33578, NM(182), SITE(40790))))); });
(void)({ Value t66158 = add(B12_33590->v, D9_33591->v); Value t66159 = add(y_33898, Value(0.45)); f4021(B12_33590->v, t66158, y_33898, t66159, ({ const Value t66157[] = {col2_33893, Value(0.7)}; call(G.dark3_3431, undefined, t66157, uint32_t(2)); }), o_33894, n3_33892, V3_33560, at14_33584); });
(void)({ Value t66161 = add(B12_33590->v, D9_33591->v); f4021(B12_33590->v, t66161, Value((top2_33899 - 0.28)), Value(top2_33899), ({ const Value t66160[] = {col2_33893, Value(0.82)}; call(G.dark3_3431, undefined, t66160, uint32_t(2)); }), o_33894, n3_33892, V3_33560, at14_33584); });
(void)({ double t66163 = (num(d_33897) - 0.62); Value t66164 = add(d_33897, Value(0.62)); Value t66165 = add(y_33898, Value(2.2)); f4021(Value(t66163), t66164, y_33898, t66165, ({ const Value t66162[] = {col2_33893, Value(0.55)}; call(G.dark3_3431, undefined, t66162, uint32_t(2)); }), o_33894, n3_33892, V3_33560, at14_33584); });
(void)({ double t66171 = (num(d_33897) - 0.5); Value t66172 = add(d_33897, Value(0.5)); Value t66173 = add(y_33898, Value(2.1)); f4021(Value(t66171), t66172, y_33898, t66173, ({ const Value t66170 = ({ Value t66167; t66167 = ({ const Value t66168 = get(tone3_33559, NM(859), SITE(40791)); if (t66168.none()) goto L66166; element(t66168, (less(f4020(2.0, s2_33578, sx_33891), Value(0.5), 0) ? 0.0 : 1.0)); }); L66166: t66167; }); truthy(t66170) ? t66170 : ({ const Value t66169[] = {col2_33893, Value(0.7)}; call(G.dark3_3431, undefined, t66169, uint32_t(2)); }); }), o_33894, n3_33892, V3_33560, at14_33584); });
Value e2_33900 = add(B12_33590->v, Value((num(D9_33591->v) * (0.16 + (0.14 * num(f4020(3.0, s2_33578, sx_33891)))))));
(void)({ Value t66176 = add(e2_33900, Value(1.2)); Value t66177 = add(y_33898, Value(1.75)); Value t66178 = add(y_33898, Value(2.35)); f4021(e2_33900, t66176, t66177, t66178, ({ const Value t66174[] = {({ const Value t66175 = get(tone3_33559, NM(889), SITE(40792)); truthy(t66175) ? t66175 : col2_33893; }), Value(0.38)}; call(G.dark3_3431, undefined, t66174, uint32_t(2)); }), o_33894, n3_33892, V3_33560, at14_33584); });
return undefined;
}
// r 107922
double f4054(Value z_34079, Value card3_34041, double k_34047, double q2_34053) { 
return Jround((((num(get(card3_34041, NM(225), SITE(41079))) - num(z_34079)) * k_34047) / q2_34053));
}
// ds 108117
double f4071(Value x_34216, Value b_34217, Value sg_34175, double cs2_34184, double sn_34185) { 
return ({ double t66680 = (less(sg_34175, Value(0.0), 0) ? (num(x_34216) * cs2_34184) : ((-num(x_34216)) * cs2_34184)); (t66680 + (num(b_34217) * sn_34185)); });
}
// function 109477
Value w4174(const Call& c) { (void)c;   const Value y_34811 = c.fn->held_()[0]; const Value s2_34796 = c.fn->held_()[1]; const Value out10_34754 = c.fn->held_()[2]; const Value cache2_34759 = c.fn->held_()[3]; const Value sc_34752 = c.fn->held_()[4]; const Value S03_34756 = c.fn->held_()[5];  Value v_34813 = c[0]; 
return ({ Value t68007 = element(v_34813, 0.0); Value t68008 = f4172(element(v_34813, 2.0), s2_34796); f4186(t68007, t68008, add(element(v_34813, 1.0), y_34811), out10_34754, cache2_34759, sc_34752, S03_34756); });
}
// hall5 109414
double f4193(double n3_34914, Value s2_34915) { Globals& G = *now_; 
return ((less(s2_34915, Value(0.0), 0) && (n3_34914 == 1.0)) ? 0.0 : ((less(s2_34915, Value(0.0), 0) && (n3_34914 == 0.0)) ? 1.0 : ((less(({ const Value t68086[] = {Value(5.0), Value(n3_34914), add(s2_34915, Value(2.0))}; call(G.hash_224, undefined, t68086, uint32_t(3)); }), Value(0.3), 0) && ((n3_34914 * G.G12_3509) < 330.0)) ? 2.0 : 1.0)));
}
// function 110206
Value w4276(const Call& c) { (void)c;   const double z_35496 = num(c.fn->held_()[0]);  Value d_35501 = c[0]; 
return Value(less(add(d_35501, Value(60.0)), Value(z_35496), 1));
}
// has9 110249
Value f4293(Value X_35604, Value k_35605, Value w_35565) { 
return ({ const Value t69117 = w_35565; ({ const Value t69118[] = {X_35604, Value(function(w4294, "", 1, {k_35605}, 2))}; invoke(t69117, NM(302), SITE(42822), t69118, uint32_t(2)); }); });
}
// sideOf 112944
Value f4357(Value o_35992) { Globals& G = *now_; 
if (({ Value t69501 = get(o_35992, NM(1391), SITE(43011)); !equal(t69501, ({ 0.0; undefined; })); })) {
{
Value A3_35999 = ({ Value t69502 = G.ART_1313; element(t69502, get(o_35992, NM(1391), SITE(43012))); });
return made(SHAPE(634), {Value(true), Value((({ Value t69503 = get(A3_35999, NM(532), SITE(43013)); (num(t69503) - num(get(A3_35999, NM(534), SITE(43014)))); }) * 100.0)), ({ const Value t69504 = get(A3_35999, NM(580), SITE(43015)); ({ const Value t69505[] = {Value(function(w4358, "", 1, {A3_35999}, 2))}; invoke(t69504, NM(16), SITE(43016), t69505, uint32_t(1)); }); }), get(A3_35999, NM(371), SITE(43017)), (truthy(({ const Value t69511 = ({ const Value t69510 = get(A3_35999, NM(547), SITE(43034)); !truthy(t69510) ? t69510 : Value(!truthy(get(A3_35999, NM(1782), SITE(43035)))); }); !truthy(t69511) ? t69511 : Value(!truthy(get(o_35992, NM(540), SITE(43036)))); })) ? made(SHAPE(635), {Value((({ Value t69506 = element(get(A3_35999, NM(547), SITE(43018)), 0.0); (num(t69506) - num(get(A3_35999, NM(534), SITE(43019)))); }) * 100.0)), Value((num(element(get(A3_35999, NM(547), SITE(43020)), 1.0)) * 100.0)), get(A3_35999, NM(420), SITE(43021))}) : (truthy(({ const Value t69509 = get(A3_35999, NM(1090), SITE(43032)); !truthy(t69509) ? t69509 : Value(!truthy(get(o_35992, NM(540), SITE(43033)))); })) ? made(SHAPE(636), {Value(({ double t69507 = (num(element(get(A3_35999, NM(1656), SITE(43022)), 0.0)) * 100.0); (t69507 - (num(get(A3_35999, NM(534), SITE(43023))) * 100.0)); })), (truthy(get(o_35992, NM(1781), SITE(43029))) ? get(({ const Value t69508[] = {get(o_35992, NM(1391), SITE(43024)), get(get(o_35992, NM(267), SITE(43025)), NM(128), SITE(43026))}; call(G.racer_1334, undefined, t69508, uint32_t(2)); }), NM(161), SITE(43027)) : get(G.DRIVES_1335, NM(161), SITE(43028))), Value((num(element(get(A3_35999, NM(1656), SITE(43030)), 1.0)) * 100.0)), Value(!truthy(get(o_35992, NM(1781), SITE(43031)))), Value(true)}) : null)), Value(function(w4359, "wing", 1, {A3_35999}, 2)), Value(function(w4360, "draw", 3, {o_35992, A3_35999}, 2))});
}
}
if (({ Value t69512 = get(o_35992, NM(1783), SITE(43037)); !equal(t69512, ({ 0.0; undefined; })); })) {
{
Value K2_36006 = ({ Value t69513 = get(o_35992, NM(56), SITE(43038)); f470(t69513, get(o_35992, NM(552), SITE(43039))); }); Value p2_36007 = ({ Value t69514 = get(K2_36006, NM(531), SITE(43040)); element(t69514, get(o_35992, NM(1783), SITE(43041))); }); double tail3_36008 = (truthy(get(o_35992, NM(1783), SITE(43045))) ? 0.0 : ({ Value t69516 = get(p2_36007, NM(533), SITE(43042)); (num(t69516) - ({ Value t69515 = get(K2_36006, NM(550), SITE(43043)); (num(t69515) - (num(get(K2_36006, NM(58), SITE(43044))) / 2.0)); })); })); Value all6_36009 = f4357(({ Obj* t69517 = object(3); copyInto(t69517, o_35992); t69517->put(NM(1783), ({ 0.0; undefined; })); t69517->put(NM(112), ({ Obj* t69518 = object(2); copyInto(t69518, get(o_35992, NM(112), SITE(43046))); t69518->put(NM(295), get(o_35992, NM(1783), SITE(43047))); Value{t69518}; })); Value{t69517}; }));
return made(SHAPE(637), {Value((({ Value t69519 = get(p2_36007, NM(532), SITE(43048)); (num(t69519) - num(get(p2_36007, NM(533), SITE(43049)))); }) * 100.0)), Value((num(get(p2_36007, NM(428), SITE(43050))) * 100.0)), Value(true), ({ const Value t69520 = get(p2_36007, NM(4), SITE(43051)); ({ const Value t69521[] = {Value(function(w4362, "", 1, {p2_36007}, 2))}; invoke(t69520, NM(16), SITE(43052), t69521, uint32_t(1)); }); }), Value(function(w4363, "draw", 2, {Value(tail3_36008), all6_36009}, 2))});
}
}
Value K_35993 = ({ Value t69522 = get(o_35992, NM(56), SITE(43053)); f470(t69522, get(o_35992, NM(552), SITE(43054))); }); double len2_35994 = (num(get(K_35993, NM(58), SITE(43055))) * 100.0); double back5_35995 = ((num(get(K_35993, NM(550), SITE(43056))) * 100.0) - (len2_35994 / 2.0)); Value axles_35996 = ({ const Value t69523 = get(K_35993, NM(531), SITE(43057)); ({ const Value t69524[] = {Value(function(w4364, "", 2, {K_35993, Value(back5_35995)}, 2))}; invoke(t69523, NM(472), SITE(43058), t69524, uint32_t(1)); }); });
Value p_35998 = ({ const Value t69525 = get(o_35992, NM(1084), SITE(43059)); truthy(t69525) ? t69525 : TX(1848); });
return made(SHAPE(638), {Value(len2_35994), axles_35996, Value((num(get(K_35993, NM(428), SITE(43060))) * 100.0)), get(element(get(K_35993, NM(531), SITE(43061)), 0.0), NM(344), SITE(43062)), Value(function(w4368, "draw", 2, {o_35992, p_35998, K_35993}, 2))});
}
// function 113654
Value w4510(const Call& c) { (void)c;     Value q2_36825 = c[0]; 
return Value((num(element(q2_36825, 1.0)) * 2.0));
}
// eye2 113969
Value f4563(Value P14_37114, Value d_37115, Value y02_37116, Value y12_37117, Value x_37118, Value y_37119, double r_37120, Value col_37121) { Globals& G = *now_; if (missing(col_37121)) col_37121 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t71230 = P14_37114; ({ const Value t71231[] = {TX(180), d_37115, col_37121}; invoke(t71230, NM(257), SITE(43949), t71231, uint32_t(3)); }); });
if (truthy(({ const Value t71232[] = {P14_37114}; call(G.dim9_3634, undefined, t71232, uint32_t(1)); }))) {
{
(void)({ const Value t71233 = P14_37114; ({ const Value t71234[] = {d_37115, y02_37116, y12_37117, listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.85), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71233, NM(1800), SITE(43950), t71234, uint32_t(4)); }); });
if (truthy(r_37120)) {
{
(void)({ const Value t71235 = P14_37114; ({ const Value t71236[] = {({ const Value t71237[] = {x_37118, y_37119, Value(r_37120)}; call(G.ov_3626, undefined, t71237, uint32_t(3)); }), TX(1596), Value(0.8)}; invoke(t71235, NM(96), SITE(43951), t71236, uint32_t(3)); }); });
(void)({ const Value t71238 = P14_37114; ({ const Value t71239[] = {({ const Value t71240[] = {x_37118, y_37119, Value(r_37120)}; call(G.ov_3626, undefined, t71240, uint32_t(3)); }), Value(0.6), TX(2503), Value(0.7)}; invoke(t71238, NM(1799), SITE(43952), t71239, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t71241 = P14_37114; ({ const Value t71242[] = {d_37115, Value(0.8), TX(1424), Value(0.85)}; invoke(t71241, NM(1799), SITE(43953), t71242, uint32_t(4)); }); });
return undefined;
}
// function 114054
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37139 = c.fn->held_()[0]; const Value P14_37148 = c.fn->held_()[1]; const Value v_37152 = c.fn->held_()[2]; const double w_37142 = num(c.fn->held_()[3]);   
if (!equal(get(q2_37139, NM(1803), SITE(44010)), Value(0.0))) {
(void)({ const Value t71339[] = {P14_37148, Value((num(element(v_37152, 1.0)) * 0.5)), add(element(v_37152, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3636, undefined, t71339, uint32_t(4)); });
}
(void)({ double t71352 = ({ Value t71345 = ({ const Value t71340[] = {P14_37148, q2_37139}; call(G.drv_3637, undefined, t71340, uint32_t(2)); }); (num(t71345) * num(({ const Value t71344 = ({ Value t71342; t71342 = ({ const Value t71343 = get(q2_37139, NM(541), SITE(44011)); if (t71343.none()) goto L71341; element(t71343, 0.0); }); L71341: t71342; }); !t71344.none() ? t71344 : Value((w_37142 * 0.42)); }))); }); f4552(P14_37148, Value(t71352), ({ const Value t71351 = ({ Value t71347; t71347 = ({ const Value t71348 = get(q2_37139, NM(541), SITE(44012)); if (t71348.none()) goto L71346; element(t71348, 1.0); }); L71346: t71347; }); !t71351.none() ? t71351 : ({ Value t71350 = element(v_37152, 0.0); add(t71350, Value((({ Value t71349 = element(v_37152, 2.0); (num(t71349) - num(element(v_37152, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// function 116385
Value w4598(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37252 = c.fn->held_()[0];   
(void)({ const Value t71817 = P14_37252; ({ const Value t71818[] = {({ const Value t71819[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3625, undefined, t71819, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t71817, NM(181), SITE(44211), t71818, uint32_t(2)); }); });
return undefined;
}
// cabface 116407
Value f4599(Value P14_37262, Value q2_37263) { Globals& G = *now_; 
const Value t71820 = q2_37263; needObject(t71820); Value x_37264 = get(t71820, NM(7), SITE(44212)); Value foot8_37265 = get(t71820, NM(188), SITE(44213)); Value scr_37266 = get(t71820, NM(1805), SITE(44214)); Value c2_37267 = ({ const Value t71822 = get(q2_37263, NM(537), SITE(44215)); truthy(t71822) ? t71822 : ({ const Value t71821[] = {listed({Value(((-num(x_37264)) + 3.0)), foot8_37265, Value(4.0)}), listed({Value((num(x_37264) - 3.0)), foot8_37265, Value(4.0)}), listed({x_37264, add(foot8_37265, Value(24.0)), Value(8.0)}), listed({x_37264, Value((num(element(scr_37266, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_37264) - 5.0)), add(element(scr_37266, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_37264) - 13.0)), get(q2_37263, NM(13), SITE(44216)), Value(12.0)}), listed({Value(((-num(x_37264)) + 13.0)), get(q2_37263, NM(13), SITE(44217)), Value(12.0)}), listed({Value(((-num(x_37264)) + 5.0)), add(element(scr_37266, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_37264))), Value((num(element(scr_37266, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_37264))), add(foot8_37265, Value(24.0)), Value(8.0)})}; call(G.pp_3624, undefined, t71821, uint32_t(10)); }); }); Value col_37268 = ({ const Value t71823 = get(q2_37263, NM(267), SITE(44218)); truthy(t71823) ? t71823 : TX(1446); });
if (!equal(get(q2_37263, NM(537), SITE(44219)), Value(0.0))) {
{
(void)({ const Value t71824 = P14_37262; ({ const Value t71825[] = {c2_37267, col_37268}; invoke(t71824, NM(181), SITE(44220), t71825, uint32_t(2)); }); });
(void)({ const Value t71826 = P14_37262; ({ const Value t71827[] = {c2_37267, foot8_37265, get(q2_37263, NM(13), SITE(44221)), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.3), G.SH_3633, Value(0.05)}), listed({Value(0.42), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71826, NM(236), SITE(44222), t71827, uint32_t(4)); }); });
(void)({ const Value t71828 = P14_37262; ({ const Value t71829[] = {c2_37267, Value((-num(x_37264))), x_37264, listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.08), G.SH_3633, Value(0.08)}), listed({Value(0.16), G.SH_3633, Value(0.0)}), listed({Value(0.84), G.SH_3633, Value(0.0)}), listed({Value(0.92), G.SH_3633, Value(0.08)}), listed({Value(1.0), G.SH_3633, Value(0.4)})})}; invoke(t71828, NM(1798), SITE(44223), t71829, uint32_t(4)); }); });
(void)({ const Value t71830 = P14_37262; ({ const Value t71831[] = {c2_37267, Value(0.6), TX(2498), Value(0.6)}; invoke(t71830, NM(183), SITE(44224), t71831, uint32_t(4)); }); });
}
}
(void)({ const Value t71832 = P14_37262; ({ const Value t71833[] = {({ const Value t71834[] = {Value((num(element(scr_37266, 0.0)) - 13.0)), Value((num(element(scr_37266, 1.0)) - 1.0)), Value((num(element(scr_37266, 0.0)) - 1.0)), add(element(scr_37266, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3627, undefined, t71834, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t71832, NM(181), SITE(44225), t71833, uint32_t(3)); }); });
(void)({ Value t71839 = ({ const Value t71835 = get(q2_37263, NM(84), SITE(44226)); truthy(t71835) ? t71835 : TX(12); }); f4583(P14_37262, scr_37266, t71839, made(SHAPE(661), {({ const Value t71837 = get(q2_37263, NM(802), SITE(44227)); !t71837.none() ? t71837 : ({ const Value t71836[] = {element(scr_37266, 0.0), element(scr_37266, 2.0), Value(0.5)}; call(G.I_3623, undefined, t71836, uint32_t(3)); }); }), Value((num(element(scr_37266, 1.0)) * 0.56)), ({ const Value t71838 = get(q2_37263, NM(1656), SITE(44228)); truthy(t71838) ? t71838 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_37263, NM(20), SITE(44229)))) {
(void)({ const Value t71840 = P14_37262; ({ const Value t71841[] = {glue({TX(2520), element(scr_37266, 0.0), TX(2523), element(scr_37266, 2.0)}), Value(2.6), TX(1424), Value(1.0)}; invoke(t71840, NM(183), SITE(44230), t71841, uint32_t(4)); }); });
}
for (Walk t71842(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t71842.next();) { Value a2_37275 = t71842.now();
(void)({ const Value t71843 = P14_37262; ({ const Value t71844[] = {glue({TX(1643), ({ const Value t71845[] = {Value((num(element(scr_37266, 1.0)) * num(a2_37275)))}; call(G.N4_3622, undefined, t71845, uint32_t(1)); }), TX(1), Value((num(element(scr_37266, 0.0)) - 5.0)), TX(2495), ({ const Value t71846[] = {Value(({ Value t71847 = element(scr_37266, 1.0); (num(t71847) * num(add(a2_37275, Value(0.52)))); }))}; call(G.N4_3622, undefined, t71846, uint32_t(1)); }), TX(1), add(element(scr_37266, 0.0), Value(3.0))}), Value(1.2), TX(1424), Value(0.95)}; invoke(t71843, NM(183), SITE(44231), t71844, uint32_t(4)); }); });
}
if (truthy(get(q2_37263, NM(1814), SITE(44232)))) {
{
const Value t71848 = listOf(get(q2_37263, NM(1814), SITE(44233))); Value y02_37276 = element(t71848, 0.0); Value y12_37277 = element(t71848, 1.0); Value w0_37278 = element(t71848, 2.0); Value w1_37279 = element(t71848, 3.0); Value t71849 = element(t71848, 4.0); if (t71849.undef()) t71849 = Value(4.0); Value n3_37280 = t71849; Value d_37281 = ({ const Value t71850[] = {y02_37276, w0_37278, y12_37277, w1_37279, Value(5.0)}; call(G.pan2_3627, undefined, t71850, uint32_t(5)); });
(void)({ const Value t71851[] = {P14_37262, d_37281, y02_37276, y12_37277}; call(G.hole2_3650, undefined, t71851, uint32_t(4)); });
{ double i_37282 = 0.0;
for (; less(Value(i_37282), n3_37280, 0); (i_37282 = (i_37282 + 1.0))) {
{
Value y_37283 = ({ const Value t71853[] = {y02_37276, y12_37277, Value(((i_37282 + 0.5) / num(n3_37280)))}; call(G.I_3623, undefined, t71853, uint32_t(3)); }); double h4_37284 = (((num(y12_37277) - num(y02_37276)) / num(n3_37280)) * 0.3); double w_37285 = (num(({ const Value t71854[] = {w0_37278, w1_37279, Value(((i_37282 + 0.5) / num(n3_37280)))}; call(G.I_3623, undefined, t71854, uint32_t(3)); })) - 3.0); Value b_37286 = ({ const Value t71855[] = {Value((-w_37285)), Value((num(y_37283) - h4_37284)), Value(w_37285), add(y_37283, Value(h4_37284)), Value(1.5)}; call(G.bx_3625, undefined, t71855, uint32_t(5)); });
(void)({ const Value t71856 = P14_37262; ({ const Value t71857[] = {b_37286, ({ const Value t71858 = get(q2_37263, NM(1815), SITE(44234)); truthy(t71858) ? t71858 : TX(2503); })}; invoke(t71856, NM(181), SITE(44235), t71857, uint32_t(2)); }); });
(void)({ const Value t71859 = P14_37262; ({ const Value t71860[] = {b_37286, Value((num(y_37283) - h4_37284)), add(y_37283, Value(h4_37284)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71859, NM(236), SITE(44236), t71860, uint32_t(4)); }); });
}
} }
(void)({ const Value t71861 = P14_37262; ({ const Value t71862[] = {d_37281, Value(0.8), TX(1424), Value(0.7)}; invoke(t71861, NM(183), SITE(44237), t71862, uint32_t(4)); }); });
}
}
const Value t71863 = listOf(get(q2_37263, NM(1078), SITE(44238))); Value b0_37269 = element(t71863, 0.0); Value b1_37270 = element(t71863, 1.0); Value t71864 = element(t71863, 2.0); if (t71864.undef()) t71864 = TX(2503); Value kind3_37271 = t71864; Value B12_37272 = ({ const Value t71865[] = {Value(((-num(x_37264)) - 1.0)), b0_37269, add(x_37264, Value(1.0)), b1_37270, Value(6.0)}; call(G.bx_3625, undefined, t71865, uint32_t(5)); }); const Value t71866 = listOf(element(G.COLB_3638, kind3_37271)); Value lo_37273 = element(t71866, 0.0); Value hi_37274 = element(t71866, 1.0);
if (equal(kind3_37271, TX(1446))) {
(void)({ const Value t71867 = P14_37262; ({ const Value t71868[] = {B12_37272, col_37268}; invoke(t71867, NM(181), SITE(44239), t71868, uint32_t(2)); }); });
} else {
(void)({ const Value t71869 = P14_37262; ({ const Value t71870[] = {B12_37272, lo_37273}; invoke(t71869, NM(181), SITE(44240), t71870, uint32_t(2)); }); });
}
(void)({ const Value t71871 = P14_37262; ({ const Value t71872[] = {B12_37272, b0_37269, b1_37270, (equal(kind3_37271, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37274, Value(0.9)}), listed({Value(0.8), hi_37274, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})}))}; invoke(t71871, NM(236), SITE(44241), t71872, uint32_t(4)); }); });
(void)({ const Value t71873 = P14_37262; ({ const Value t71874[] = {B12_37272, Value((-num(x_37264))), x_37264, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t71873, NM(1798), SITE(44242), t71874, uint32_t(4)); }); });
(void)({ const Value t71875 = P14_37262; ({ const Value t71876[] = {B12_37272, Value(0.6), TX(1424), Value(0.6)}; invoke(t71875, NM(183), SITE(44243), t71876, uint32_t(4)); }); });
(void)({ const Value t71877 = q2_37263; ({ const Value t71878[] = {P14_37262}; invoke(t71877, NM(258), SITE(44244), t71878, uint32_t(1)); }); });
if (!equal(get(q2_37263, NM(1807), SITE(44245)), Value(0.0))) {
(void)({ const Value t71879[] = {P14_37262, add(b0_37269, Value(9.0)), ({ const Value t71880 = get(q2_37263, NM(1807), SITE(44246)); truthy(t71880) ? t71880 : TX(1830); })}; call(G.plate4_6671, undefined, t71879, uint32_t(3)); });
}
if (truthy(get(q2_37263, NM(1816), SITE(44247)))) {
{
Value d_37287 = ({ const Value t71881[] = {Value((num(element(scr_37266, 2.0)) - 12.0)), add(element(scr_37266, 1.0), Value(1.0)), add(element(scr_37266, 2.0), Value(8.0)), Value((num(element(scr_37266, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3627, undefined, t71881, uint32_t(7)); });
(void)({ const Value t71882 = P14_37262; ({ const Value t71883[] = {d_37287, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t71882, NM(181), SITE(44248), t71883, uint32_t(3)); }); });
(void)({ const Value t71884 = P14_37262; ({ const Value t71885[] = {d_37287, Value((num(element(scr_37266, 2.0)) - 12.0)), add(element(scr_37266, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71884, NM(236), SITE(44249), t71885, uint32_t(4)); }); });
}
}
return undefined;
}
// rolled 137615
Value f4704(double x_37950, double t_37951) { Globals& G = *now_; 
double q2_37952 = ((t_37951 > 0.0) ? G.HEEL_4226 : G.BALL_4230); double C1_37953 = std::cos(t_37951); double S110_37954 = std::sin(t_37951);
(void)({ Value t73300 = G._f_4240; ({ const double t73299 = (((x_37950 + q2_37952) - (q2_37952 * C1_37953)) - (G.AN_4221 * S110_37954)); put(t73300, Value(0.0), Value(t73299)); t73299; }); });
(void)({ Value t73302 = G._f_4240; ({ const double t73301 = ((G.AN_4221 * C1_37953) - (q2_37952 * S110_37954)); put(t73302, Value(1.0), Value(t73301)); t73301; }); });
(void)({ const double t73303 = t_37951; put(G._f_4240, Value(2.0), Value(t73303)); t73303; });
return undefined;
}
// row7 141838
Value f4738(Value n3_38245, Value v_38246) { Globals& G = *now_; 
return ((looseEqual(v_38246, null) || equal(v_38246, TX(2))) ? TX(2) : glue({TX(2693), n3_38245, TX(2694), ({ const Value t73988[] = {v_38246}; call(G.esc_4311, undefined, t73988, uint32_t(1)); }), TX(2695)}));
}
// function 151095
Value w4888(const Call& c) { (void)c;   const Value e_38876 = c.fn->held_()[0];  Value x_38879 = c[0]; 
return Value(!equal(x_38879, e_38876));
}
// joining 152371
Value f4930(Value w_38997, Box* SPARE_38979, Box* TELL_38978, Box* FIXED_38980) { Globals& G = *now_; 
{ double k_38998 = 0.0;
for (; ({ double t75547 = k_38998; less(Value(t75547), lengthOf(SPARE_38979->v, SITE(46952)), 2); }); (k_38998 = (k_38998 + 1.0))) {
{
Value gone2_38999 = ({ const Value t75550 = ({ const Value t75548 = SPARE_38979->v; ({ const Value t75549[] = {Value(0.0), Value(k_38998)}; invoke(t75548, NM(211), SITE(46953), t75549, uint32_t(2)); }); }); ({ const Value t75551[] = {Value(function(w4931, "", 1, {}, 2))}; invoke(t75550, NM(472), SITE(46954), t75551, uint32_t(1)); }); }); Value plan8_39000 = Value(object());
Value at14_39001 = w_38997; double room8_39002 = 2.0; bool ok2_39003 = true;
for (Walk t75552(G.ORDER2_4580); t75552.next();) { Value id_39005 = t75552.now();
{
Value c2_39006 = element(G.SCENES_4579, id_39005);
if (truthy(({ const bool t75555 = less(get(c2_39006, NM(115), SITE(46955)), Value(17.0), 1); t75555 ? Value(t75555) : ({ const Value t75553 = gone2_38999; ({ const Value t75554[] = {id_39005}; invoke(t75553, NM(277), SITE(46956), t75554, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_39005, TX(2970))) {
{
(void)({ const Value t75556 = get(plan8_39000, NM(1581), SITE(46957)); set(plan8_39000, NM(1987), t75556, SITE(46958)); t75556; });
continue;
}
}
if (truthy(({ const Value t75559 = ({ const Value t75557 = TELL_38978->v; ({ const Value t75558[] = {id_39005}; invoke(t75557, NM(277), SITE(46959), t75558, uint32_t(1)); }); }); !truthy(t75559) ? t75559 : Value(!equal(id_39005, element(TELL_38978->v, 0.0))); }))) {
{
(void)({ const Value t75560 = element(plan8_39000, element(TELL_38978->v, 0.0)); put(plan8_39000, id_39005, t75560); t75560; });
continue;
}
}
if (!truthy(room8_39002)) {
{
(at14_39001 = Value((num(at14_39001) + 1.0)));
(void)(room8_39002 = 2.0);
}
}
if (({ Value t75561 = get(c2_39006, NM(115), SITE(46960)); less(t75561, at14_39001, 1); })) {
{
(void)(at14_39001 = get(c2_39006, NM(115), SITE(46961)));
(void)(room8_39002 = 2.0);
}
}
(room8_39002 = (room8_39002 - 1.0));
(void)({ const Value t75562 = at14_39001; put(plan8_39000, id_39005, t75562); t75562; });
if (truthy(({ const bool t75565 = less(at14_39001, Value(17.0), 1); t75565 ? Value(t75565) : ({ const Value t75564 = element(FIXED_38980->v, id_39005); !truthy(t75564) ? t75564 : Value(({ Value t75563 = at14_39001; !equal(t75563, element(FIXED_38980->v, id_39005)); })); }); }))) {
(void)(ok2_39003 = false);
}
}
}
if ((ok2_39003 && !({ Value t75566 = get(plan8_39000, NM(1988), SITE(46962)); less(t75566, Value((num(get(plan8_39000, NM(1989), SITE(46963))) - 3.0)), 1); }))) {
return made(SHAPE(733), {plan8_39000, gone2_38999});
}
}
} }
return null;
}
// function 155210
Value w5140(const Call& c) { (void)c;     Value x_39770 = c[0]; 
return ({ const Value t78367 = regex(TX(3496), ""); ({ const Value t78368[] = {x_39770}; invoke(t78367, NM(210), SITE(49680), t78368, uint32_t(1)); }); });
}
// function 155341
Value w5155(const Call& c) { Globals& G = *now_; (void)c;     Value p_39830 = c[0]; 
return (equal(get(p_39830, NM(927), SITE(49929)), Value(1.0)) ? glue({get(({ Value t78603 = G.CLASSES_4646; element(t78603, get(p_39830, NM(2053), SITE(49921))); }), NM(64), SITE(49922)), TX(3583), get(p_39830, NM(2026), SITE(49923)), TX(3584)}) : glue({({ const Value t78604[] = {({ const Value t78605[] = {get(p_39830, NM(927), SITE(49924))}; call(G.nth_4831, undefined, t78605, uint32_t(1)); })}; call(G.cap3_4673, undefined, t78604, uint32_t(1)); }), TX(3467), get(({ Value t78606 = G.CLASSES_4646; element(t78606, get(p_39830, NM(2053), SITE(49925))); }), NM(64), SITE(49926)), TX(3585), get(p_39830, NM(2026), SITE(49927)), TX(3586), get(p_39830, NM(457), SITE(49928)), TX(3587)}));
}
// firstRace 155538
Value f5205(Value s2_39928) { Globals& G = *now_; 
Value d_39929 = f5175(s2_39928); Value c2_39930 = get(d_39929, NM(928), SITE(50274)); Value m3_39931 = ({ Value t79004 = element(get(get(element(get(d_39929, NM(2155), SITE(50275)), 1.0), NM(2001), SITE(50276)), NM(504), SITE(50277)), 1.0); f5084(s2_39928, t79004, (equal(get(s2_39928, NM(2022), SITE(50279)), c2_39930) ? TX(3283) : ({ Value t79002; t79002 = ({ const Value t79003 = c2_39930; if (t79003.none()) goto L79001; get(t79003, NM(49), SITE(50278)); }); L79001: t79002; }))); }); Value need3_39932 = (truthy(({ const Value t79005 = regex(TX(3650), ""); ({ const Value t79006[] = {get(m3_39931, NM(852), SITE(50281))}; invoke(t79005, NM(210), SITE(50282), t79006, uint32_t(1)); }); })) ? get(m3_39931, NM(1882), SITE(50280)) : Value(array())); Value it_39933 = glue({TX(3657), ({ const Value t79007[] = {({ Value t79009; t79009 = ({ const Value t79010 = c2_39930; if (t79010.none()) goto L79008; get(t79010, NM(110), SITE(50283)); }); L79008: t79009; })}; call(G.ride4_4625, undefined, t79007, uint32_t(1)); })});
return (truthy(lengthOf(need3_39932, SITE(50287))) ? glue({it_39933, TX(3658), ({ const Value t79013 = ({ const Value t79011 = need3_39932; ({ const Value t79012[] = {Value(function(w5206, "", 1, {}, 2))}; invoke(t79011, NM(16), SITE(50284), t79012, uint32_t(1)); }); }); ({ const Value t79014[] = {TX(3498)}; invoke(t79013, NM(17), SITE(50285), t79014, uint32_t(1)); }); }), TX(2673), ({ const Value t79015[] = {({ const Value t79016[] = {({ const Value t79017 = need3_39932; ({ const Value t79018[] = {Value(function(w5207, "", 1, {}, 2))}; invoke(t79017, NM(16), SITE(50286), t79018, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t79016, uint32_t(1)); })}; call(G.money_4599, undefined, t79015, uint32_t(1)); }), TX(2794)}) : glue({it_39933, TX(3659)}));
}
// function 155574
Value w5213(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39946 = c.fn->held_()[0];  Value c2_39951 = c[0]; 
return (truthy(get(c2_39951, NM(920), SITE(50354))) ? ({ const Value t79074[] = {s2_39946, c2_39951}; call(G.guard_4858, undefined, t79074, uint32_t(2)); }) : c2_39951);
}
// function 156613
Value w5280(const Call& c) { (void)c;     Value p2_40199 = c[0]; 
return ({ const Value t79655 = p2_40199; ({ const Value t79656[] = {Value(0.115), Value(0.014), Value(function(w5281, "", 1, {}, 2))}; invoke(t79655, NM(431), SITE(50704), t79656, uint32_t(3)); }); });
}
// function 156641
Value w5286(const Call& c) { (void)c;   const Value f3_40223 = c.fn->held_()[0]; const double rot_40224 = num(c.fn->held_()[1]); const double sc_40225 = num(c.fn->held_()[2]);  Value p2_40226 = c[0]; 
return ({ const Value t79721 = p2_40226; ({ const Value t79722[] = {Value(0.0), Value(0.0), f3_40223, Value(rot_40224), Value(sc_40225)}; invoke(t79721, NM(431), SITE(50739), t79722, uint32_t(5)); }); });
}
// function 158398
Value w5426(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40712 = truthy(c.fn->held_()[0]); const bool fresh4_40718 = truthy(c.fn->held_()[1]);  Value p2_40725 = c[0]; 
return (clu_40712 ? ({ const Value t80817[] = {p2_40725, made(SHAPE(847), {Value(fresh4_40718)})}; call(G.clutch_1515, undefined, t80817, uint32_t(2)); }) : ({ const Value t80818[] = {p2_40725}; call(G.gears_1552, undefined, t80818, uint32_t(1)); }));
}
// function 160241
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value u_41168 = c.fn->held_()[0]; const Value n3_41173 = c.fn->held_()[1]; const double x_41169 = num(c.fn->held_()[2]); const Value t_41171 = c.fn->held_()[3]; const double y_41170 = num(c.fn->held_()[4]);  const Value t82292 = listOf(c[0]); Value a2_41175 = element(t82292, 0.0); Value b_41176 = element(t82292, 1.0); Value i_41177 = c[1]; 
Value e_41178 = ({ const Value t82293[] = {Value(({ double t82294 = (num(u_41168) * 1.6); (t82294 - ((1.0 - (less(i_41177, Value(9.0), 0) ? (num(i_41177) / 8.0) : ((num(n3_41173) - num(i_41177)) / 5.0))) * 0.6)); }))}; call(G.clamp38_5079, undefined, t82293, uint32_t(1)); }); double g_41179 = ((num(i_41177) * num(G.TAU74_5081)) / num(n3_41173)); Value f3_41180 = ({ const Value t82295[] = {e_41178}; call(G.ease17_5080, undefined, t82295, uint32_t(1)); });
return listed({({ Value t82298 = ({ const Value t82296[] = {a2_41175, Value((x_41169 + (0.17 * std::cos(g_41179)))), f3_41180}; call(G.mix25_5078, undefined, t82296, uint32_t(3)); }); add(t82298, Value((({ double t82297 = ((0.02 * std::sin(num(add(Value((num(t_41171) * 7.0)), i_41177)))) * num(u_41168)); (t82297 * (1.0 - num(u_41168))); }) * 4.0))); }), ({ Value t82300 = ({ const Value t82299[] = {b_41176, Value(((y_41170 - 0.16) + ((0.3 * std::sin(g_41179)) * 0.8))), f3_41180}; call(G.mix25_5078, undefined, t82299, uint32_t(3)); }); add(t82300, Value((0.34 * std::sin((M_PI * num(f3_41180)))))); })});
}
// view 160726
Value w5574(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41203 = c.fn->held_()[0];  Value t_41206 = c[0]; 
return (less(t_41206, Value(7.2), 0) ? listed({Value((num(X_41203) - 0.1)), Value(1.05), ({ const Value t82399[] = {Value(1.5), Value(1.7), ({ const Value t82400[] = {t_41206, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82400, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82399, uint32_t(3)); })}) : (less(t_41206, Value(10.6), 0) ? listed({Value((num(X_41203) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_41203, Value(1.0), Value(1.65)})));
}
// function 160850
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value l_41282 = c.fn->held_()[0];  Value p2_41289 = c[0]; 
(void)({ const Value t82655 = p2_41289; ({ const Value t82656[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4388), G.INK13_5082, Value(0.004)}; invoke(t82655, NM(126), SITE(52357), t82656, uint32_t(7)); }); });
(void)({ const Value t82657 = l_41282; ({ const Value t82658[] = {Value(function(w5610, "", 2, {p2_41289}, 2))}; invoke(t82657, NM(21), SITE(52358), t82658, uint32_t(1)); }); });
(void)({ const Value t82659 = p2_41289; ({ const Value t82660[] = {Value(0.095), Value(0.05), Value(0.02), TX(4135), G.INK13_5082, Value(0.004)}; invoke(t82659, NM(112), SITE(52359), t82660, uint32_t(6)); }); });
return undefined;
}
// function 160936
Value w5621(const Call& c) { (void)c;     Value p2_41340 = c[0]; 
return ({ const Value t82719 = p2_41340; ({ const Value t82720[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1625), Value(0.035)}; invoke(t82719, NM(255), SITE(52398), t82720, uint32_t(3)); }); });
}
// fx 161049
Value w5665(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41466 = c.fn->held_()[0]; const double t0_41458 = num(c.fn->held_()[1]); const double x02_41459 = num(c.fn->held_()[2]); const Value G16_41456 = c.fn->held_()[3];  Value x__41473 = c[0]; Value V3_41474 = c[1]; 
if (truthy(({ const Value t82883[] = {t_41466, Value((t0_41458 + 0.28)), Value((t0_41458 + 1.6))}; call(G.on6_5084, undefined, t82883, uint32_t(3)); }))) {
(void)({ const Value t82884[] = {x__41473, ({ const Value t82885 = V3_41474; ({ const Value t82886[] = {add(f5660(t_41466, x02_41459, G16_41456, t0_41458), Value(0.4))}; invoke(t82885, NM(83), SITE(52525), t82886, uint32_t(1)); }); }), Value(({ Value t82887 = get(V3_41474, NM(8), SITE(52526)); (num(t82887) - (0.04 * num(get(V3_41474, NM(135), SITE(52527))))); })), get(V3_41474, NM(135), SITE(52528)), t_41466, Value(16.0), Value(0.9)}; call(G.sparks2_4903, undefined, t82884, uint32_t(7)); });
}
return undefined;
}
// painter 161290
Value f5736(Value who4_41684, Value q2_41685, Value t_41686, double v_41687, Value more7_41688) { Globals& G = *now_; 
Value m3_41689 = ({ Obj* t83325 = object(9); t83325->put(NM(907), who4_41684); t83325->put(NM(7), Value(((({ Value t83326 = get(q2_41685, NM(7), SITE(52836)); (num(t83326) - G.GAP4_5131); }) - 0.115) - 0.42))); t83325->put(NM(114), Value(1.0)); t83325->put(NM(113), TX(766)); t83325->put(NM(122), t_41686); t83325->put(NM(57), TX(4454)); t83325->put(NM(111), Value((num(get(q2_41685, NM(7), SITE(52837))) / 0.42))); t83325->put(NM(631), Value((truthy(get(q2_41685, NM(632), SITE(52838))) ? 0.0 : 0.58))); copyInto(t83325, more7_41688); Value{t83325}; });
(void)({ const Value t83327 = made(SHAPE(937), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_41685, NM(632), SITE(52839))) ? 0.06 : 1.15)), Value((truthy(get(q2_41685, NM(632), SITE(52840))) ? 0.0 : (-0.35)))}); set(m3_41689, NM(630), t83327, SITE(52841)); t83327; });
double h4_41690 = ((truthy(get(q2_41685, NM(632), SITE(52842))) ? 0.9 : 0.58) - 0.01); double a2_41691 = ((num(get(get(m3_41689, NM(630), SITE(52843)), NM(636), SITE(52844))) * 0.6) + 0.04); Value k_41692 = ({ const Value t83331 = ({ Value t83329; t83329 = ({ const Value t83330 = more7_41688; if (t83330.none()) goto L83328; get(t83330, NM(135), SITE(52845)); }); L83328: t83329; }); truthy(t83331) ? t83331 : Value(1.0); }); double sx_41693 = (std::sin(a2_41691) * 0.52); double sy_41694 = (h4_41690 + (std::cos(a2_41691) * 0.52));
(void)({ Value t83335 = get(m3_41689, NM(630), SITE(52849)); ({ const Value t83334 = listed({Value(((({ double t83333 = (({ Value t83332 = get(q2_41685, NM(7), SITE(52846)); (num(t83332) - G.GAP4_5131); }) - 0.115); (t83333 - num(get(m3_41689, NM(7), SITE(52847)))); }) / num(k_41692)) - sx_41693)), Value((((num(get(q2_41685, NM(8), SITE(52848))) - 0.03) / num(k_41692)) - sy_41694))}); set(t83335, NM(90), t83334, SITE(52850)); t83334; }); });
return m3_41689;
}
// function 161822
Value w5845(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_42136 = c.fn->held_()[0]; const bool a2_42133 = truthy(c.fn->held_()[1]); const Value i1_42118 = c.fn->held_()[2]; const Value t_42132 = c.fn->held_()[3]; const Value i2_42119 = c.fn->held_()[4]; const Value H1_42120 = c.fn->held_()[5]; const Value H22_42124 = c.fn->held_()[6]; const Value c2_42116 = c.fn->held_()[7]; const Value G16_42117 = c.fn->held_()[8];  Value p_42143 = c[0]; 
return ({ const Value t84109 = h4_42136; ({ const Value t84110[] = {p_42143, (a2_42133 ? i1_42118 : (less(t_42132, Value(7.15), 0) ? i2_42119 : ({ 0.0; undefined; }))), made(SHAPE(984), {Value((0.04 * std::sin((num(t_42132) * 4.0)))), (a2_42133 ? H1_42120 : H22_42124), Value(((a2_42133 && equal(get(c2_42116, NM(907), SITE(53292)), TX(2877))) && equal(i1_42118, ({ const Value t84111[] = {get(G16_42117, NM(110), SITE(53293))}; call(G.bodyOf_87, undefined, t84111, uint32_t(1)); }))))})}; invoke(t84109, NM(307), SITE(53294), t84110, uint32_t(3)); }); });
}
// swapBelow 161825
Value f5846(Value c2_42144, Value i1_42145, Value i2_42146) { Globals& G = *now_; 
const Value t84112 = c2_42144; needObject(t84112); Value G16_42147 = get(t84112, NM(425), SITE(53295)); Value d_42148 = ({ const Value t84113[] = {G16_42147}; call(G.side6_5148, undefined, t84113, uint32_t(1)); }); double up6_42149 = (equal(get(c2_42144, NM(907), SITE(53296)), TX(2879)) ? 1.62 : 0.0); double F6_42150 = (truthy(up6_42149) ? 0.0 : (-G.DEEP4_4889)); Value X_42151 = get(G16_42147, NM(1910), SITE(53297)); double y02_42152 = (up6_42149 + 0.22); double y12_42153 = (F6_42150 + 0.98); double s2_42154 = ({ const double t84114 = Jsign((num(get(G16_42147, NM(128), SITE(53298))) - num(X_42151))); truthy(t84114) ? t84114 : 1.0; }); Value mx_42155 = add(X_42151, Value((s2_42154 * 0.62))); Value far7_42156 = (less(d_42148, Value(0.0), 1) ? get(G16_42147, NM(532), SITE(53299)) : get(G16_42147, NM(534), SITE(53300))); double away3_42157 = 1.05;
return made(SHAPE(866), {TX(2735), listed({Value(3.75), Value(8.7)}), Value(function(w5847, "view", 1, {X_42151, Value(s2_42154), Value(up6_42149), G16_42147}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42144, NM(907), SITE(53301)), TX(2735)}), listed({Value(8.7), get(c2_42144, NM(907), SITE(53302)), TX(2743)}), listed({Value(11.3), get(c2_42144, NM(907), SITE(53303)), TX(4077)})}), ({ Arr* t84115 = array(8); t84115->push(listed({Value(0.02), TX(3925)})); t84115->push(listed({Value(0.96), TX(3926), Value(0.0), Value(0.5), Value(2.05)})); t84115->push(listed({Value(2.36), TX(3932), Value(0.0), Value(0.5), Value(3.54)})); t84115->push(listed({Value(3.86), TX(3932), Value(0.0), Value(0.5), Value(4.94)})); spread(t84115, ({ const Value t84116[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(204)}; call(G.cue_4923, undefined, t84116, uint32_t(2)); })); spread(t84115, ({ const Value t84117[] = {({ const Value t84118[] = {Value(6.72), Value(7.9)}; call(G.backs2_4919, undefined, t84118, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t84117, uint32_t(2)); })); t84115->push(listed({Value(7.95), TX(3926), Value((-2.0)), Value(0.5), Value(8.44)})); t84115->push(listed({Value(11.4), TX(791)})); Value{t84115}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5848, "at", 1, {c2_42144, d_42148, G16_42147, far7_42156, Value(y02_42152), Value(y12_42153), Value(s2_42154), Value(away3_42157), mx_42155, Value(F6_42150), X_42151, Value(up6_42149), i1_42145, i2_42146}, 0))});
}
// function 161836
Value w5851(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_42160 = truthy(c.fn->held_()[0]); const Value i1_42145 = c.fn->held_()[1]; const Value i2_42146 = c.fn->held_()[2]; const Value c2_42144 = c.fn->held_()[3]; const Value G16_42147 = c.fn->held_()[4];  Value p2_42171 = c[0]; 
return f1767(p2_42171, (old3_42160 ? i1_42145 : i2_42146), made(SHAPE(878), {Value(0.0), Value(((old3_42160 && equal(get(c2_42144, NM(907), SITE(53311)), TX(2877))) && equal(i1_42145, ({ const Value t84150[] = {get(G16_42147, NM(110), SITE(53312))}; call(G.bodyOf_87, undefined, t84150, uint32_t(1)); }))))}));
}
// function 164295
Value w5893(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42367 = c.fn->held_()[0]; const Value d_42362 = c.fn->held_()[1];  Value p_42385 = c[0]; 
return ({ const Value t84552[] = {p_42385, f3_42367, get(d_42362, NM(235), SITE(53611))}; call(G.tread2_5232, undefined, t84552, uint32_t(3)); });
}
// dx 164343
Value f5902(Value t_42435, Value G16_42423, Value go4_42431) { Globals& G = *now_; 
return ({ const Value t84632[] = {G16_42423, Value((num(t_42435) - num(go4_42431)))}; call(G.away_5243, undefined, t84632, uint32_t(2)); });
}
// function 164405
Value w5919(const Call& c) { (void)c;   const Value q2_42487 = c.fn->held_()[0];  Value o2_42491 = c[0]; 
return Value(({ Value t84784 = get(o2_42491, NM(49), SITE(53795)); equal(t84784, get(q2_42487, NM(49), SITE(53796))); }));
}
// rivalNow 172767
Value f6033(Value t_42923) { Globals& G = *now_; 
Value r_42924 = get(G.S36_5579, NM(2339), SITE(54752));
return ({ const Value t85826 = r_42924; !truthy(t85826) ? t85826 : made(SHAPE(1061), {get(r_42924, NM(64), SITE(54753)), ({ const Value t85823[] = {get(r_42924, NM(1752), SITE(54754)), Value((Jmax(0.0, ({ Value t85825 = get(t_42923, NM(71), SITE(54755)); (num(t85825) - num(({ const Value t85824 = get(r_42924, NM(854), SITE(54756)); truthy(t85824) ? t85824 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4361, undefined, t85823, uint32_t(2)); }), get(r_42924, NM(56), SITE(54757)), get(r_42924, NM(1925), SITE(54758)), get(r_42924, NM(1019), SITE(54759))}); });
}
// function 175547
Value w6092(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43152 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87341 = G.tour_5823; ({ const Value t87342[] = {t_43152->v}; invoke(t87341, NM(307), SITE(56446), t87342, uint32_t(1)); }); });
}
// finer 182
Value w6136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_43227 = (truthy(get(self, NM(2441), SITE(56554))) ? get(self, NM(543), SITE(56552)) : get(self, NM(13), SITE(56553)));
return (truthy(get(self, NM(2440), SITE(56559))) ? cap4_43227 : Value(({ double t87468 = ({ double t87467 = Jmin(num(cap4_43227), num(get(self, NM(1547), SITE(56555)))); Jmax(t87467, (num(cap4_43227) * num(get(self, NM(135), SITE(56556))))); }); (t87468 * num((truthy(get(self, NM(2441), SITE(56558))) ? get(G.WARM_37, NM(135), SITE(56557)) : Value(1.0)))); })));
}
// live 1393
Value w6289(const Call& c) { (void)c; Value self = c.self;  const Value water5_43687 = c.fn->held_()[0]; const Value oilP2_43685 = c.fn->held_()[1]; const Value fuel2_43688 = c.fn->held_()[2]; const Value oilT2_43686 = c.fn->held_()[3]; const Value volt2_43690 = c.fn->held_()[4]; const Value num22_43691 = c.fn->held_()[5]; const Value ITAL_43699 = c.fn->held_()[6];  Value p_43900 = c[0]; Value S37_43901 = c[1]; Value D9_43902 = c[2]; Value v_43903 = c[3]; 
Value t_43904 = get(v_43903, NM(122), SITE(57906));
(void)({ const Value t89062 = listed({({ const Value t89056[] = {t_43904}; call(water5_43687, undefined, t89056, uint32_t(1)); }), ({ const Value t89057[] = {t_43904}; call(oilP2_43685, undefined, t89057, uint32_t(1)); }), ({ const Value t89058[] = {t_43904, D9_43902}; call(fuel2_43688, undefined, t89058, uint32_t(2)); }), ({ const Value t89059[] = {t_43904}; call(oilT2_43686, undefined, t89059, uint32_t(1)); }), ({ const Value t89060[] = {t_43904}; call(volt2_43690, undefined, t89060, uint32_t(1)); }), Value((num(({ const Value t89061[] = {t_43904}; call(volt2_43690, undefined, t89061, uint32_t(1)); })) * 0.8))}); ({ const Value t89063[] = {Value(function(w6290, "", 2, {p_43900, self}, 2))}; invoke(t89062, NM(21), SITE(57907), t89063, uint32_t(1)); }); });
(void)({ const Value t89064[] = {p_43900, get(v_43903, NM(897), SITE(57908)), Value(122.0), Value(9.0), Value(24.0), TX(5280), Value(60.0)}; call(num22_43691, undefined, t89064, uint32_t(7)); });
(void)({ const Value t89065 = p_43900; ({ const Value t89066[] = {get(v_43903, NM(2512), SITE(57909)), Value(122.0), Value(26.0), Value(7.8), TX(5284), made(SHAPE(1111), {Value(60.0)})}; invoke(t89065, NM(37), SITE(57910), t89066, uint32_t(6)); }); });
(void)({ const Value t89067 = p_43900; ({ const Value t89068[] = {get(v_43903, NM(35), SITE(57911)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t89069 = v_43903; ({ const Value t89070[] = {TX(5280), TX(5287)}; invoke(t89069, NM(239), SITE(57912), t89070, uint32_t(2)); }); }), ({ Obj* t89071 = object(2); copyInto(t89071, ITAL_43699); t89071->put(NM(2458), Value(24.0)); Value{t89071}; })}; invoke(t89067, NM(2503), SITE(57913), t89068, uint32_t(6)); }); });
(void)({ const Value t89072 = p_43900; ({ const Value t89073[] = {Value(0.0), Value((-8.0)), ({ const Value t89074 = p_43900; ({ const Value t89075[] = {S37_43901, get(v_43903, NM(0), SITE(57914))}; invoke(t89074, NM(1383), SITE(57915), t89075, uint32_t(2)); }); }), TX(5171), Value(69.0), Value(5.0), TX(5288), Value(14.0)}; invoke(t89072, NM(549), SITE(57916), t89073, uint32_t(8)); }); });
(void)({ const Value t89076 = p_43900; ({ const Value t89077[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1710)}; invoke(t89076, NM(231), SITE(57917), t89077, uint32_t(4)); }); });
(void)({ const Value t89078 = p_43900; ({ const Value t89079[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5289)}; invoke(t89078, NM(47), SITE(57918), t89079, uint32_t(5)); }); });
return undefined;
}
// max 1567
Value w6299(const Call& c) { (void)c;      
return Value(14000.0);
}
// function 2119
Value w6340(const Call& c) { (void)c;   const Value p_44285 = c.fn->held_()[0];  const Value t90125 = listOf(c[0]); Value c2_44297 = element(t90125, 0.0); Value on13_44298 = element(t90125, 1.0); Value i_44299 = c[1]; 
return ({ const Value t90126 = p_44285; ({ const Value t90127[] = {Value(((-24.0) + (num(i_44299) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_44298) ? c2_44297 : TX(1539))}; invoke(t90126, NM(231), SITE(58536), t90127, uint32_t(4)); }); });
}
// live 2558
Value w6375(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1];  Value p_44557 = c[0]; Value S37_44558 = c[1]; Value D9_44559 = c[2]; Value v_44560 = c[3]; 
Value t_44561 = get(v_44560, NM(122), SITE(58912)); Value I2_44562 = TX(5634); Value off3_44563 = TX(5635); Value on13_44564 = listed({({ const Value t90790 = get(v_44560, NM(101), SITE(58913)); !truthy(t90790) ? t90790 : Value((less(({ const Value t90788 = get(t_44561, NM(2510), SITE(58914)); !t90788.none() ? t90788 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t90789 = get(t_44561, NM(2476), SITE(58915)); truthy(t90789) ? t90789 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_44561, NM(2517), SITE(58916))))});
(void)({ const Value t90791 = listed({listed({Value(43.0), Value((-86.0)), TX(5636)}), listed({Value(149.0), Value((-86.0)), TX(5133)})}); ({ const Value t90792[] = {Value(function(w6376, "", 2, {p_44557, v_44560, on13_44564}, 2))}; invoke(t90791, NM(21), SITE(58917), t90792, uint32_t(1)); }); });
(void)({ const Value t90793 = p_44557; ({ const Value t90794[] = {get(v_44560, NM(897), SITE(58918)), Value(74.0), Value(56.0), Value(22.0), I2_44562, off3_44563, made(SHAPE(1141), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t90793, NM(2511), SITE(58919), t90794, uint32_t(7)); }); });
(void)({ const Value t90795 = p_44557; ({ const Value t90796[] = {get(v_44560, NM(35), SITE(58920)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t90797 = v_44560; ({ const Value t90798[] = {I2_44562, TX(5637)}; invoke(t90797, NM(239), SITE(58921), t90798, uint32_t(2)); }); }), off3_44563, made(SHAPE(1142), {Value(20.0), Value(0.08)})}; invoke(t90795, NM(2511), SITE(58922), t90796, uint32_t(7)); }); });
(void)({ const Value t90799 = p_44557; ({ const Value t90800[] = {Value(98.0), Value((-22.0)), ({ const Value t90801[] = {Value(((-120.0) + (240.0 * num(({ const Value t90802[] = {Value((num((truthy(get(v_44560, NM(101), SITE(58924))) ? ({ const Value t90803 = get(t_44561, NM(1908), SITE(58923)); truthy(t90803) ? t90803 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp52_43684, undefined, t90802, uint32_t(3)); })))))}; call(clk2_43682, undefined, t90801, uint32_t(1)); }), TX(5171), Value(43.0), Value(4.0), TX(5638), Value(10.0)}; invoke(t90799, NM(549), SITE(58925), t90800, uint32_t(8)); }); });
(void)({ const Value t90804 = p_44557; ({ const Value t90805[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t90806 = p_44557; ({ const Value t90807[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5639), TX(4520)}; invoke(t90806, NM(1060), SITE(58926), t90807, uint32_t(6)); }); })}; invoke(t90804, NM(231), SITE(58927), t90805, uint32_t(4)); }); });
(void)({ const Value t90808 = p_44557; ({ const Value t90809[] = {Value((-66.0)), Value((-2.0)), ({ const Value t90810 = p_44557; ({ const Value t90811[] = {S37_44558, get(v_44560, NM(0), SITE(58928))}; invoke(t90810, NM(1383), SITE(58929), t90811, uint32_t(2)); }); }), TX(5171), Value(76.0), Value(5.4), TX(5638), Value(17.0)}; invoke(t90808, NM(549), SITE(58930), t90809, uint32_t(8)); }); });
(void)({ const Value t90812 = p_44557; ({ const Value t90813[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t90814 = p_44557; ({ const Value t90815[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5640), TX(4520)}; invoke(t90814, NM(1060), SITE(58931), t90815, uint32_t(6)); }); })}; invoke(t90812, NM(231), SITE(58932), t90813, uint32_t(4)); }); });
(void)({ const Value t90816 = p_44557; ({ const Value t90817[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5567)}; invoke(t90816, NM(47), SITE(58933), t90817, uint32_t(5)); }); });
return undefined;
}
// toward 4393
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45444 = c[0]; Value n3_45445 = c[1]; Value f3_45446 = c[2]; 
Value a2_45447 = ({ const Value t92555[] = {c2_45444}; call(G.hue_109, undefined, t92555, uint32_t(1)); }); Value b_45448 = ({ const Value t92556[] = {n3_45445}; call(G.hue_109, undefined, t92556, uint32_t(1)); });
return ({ Value t92564 = ({ Value t92561 = add(TX(1341), ({ const Value t92557[] = {({ const Value t92558[] = {get(a2_45447, NM(126), SITE(60006)), get(b_45448, NM(126), SITE(60007)), f3_45446}; call(G.mix_98, undefined, t92558, uint32_t(3)); })}; call(G.two6_111, undefined, t92557, uint32_t(1)); })); add(t92561, ({ const Value t92559[] = {({ const Value t92560[] = {get(a2_45447, NM(236), SITE(60008)), get(b_45448, NM(236), SITE(60009)), f3_45446}; call(G.mix_98, undefined, t92560, uint32_t(3)); })}; call(G.two6_111, undefined, t92559, uint32_t(1)); })); }); add(t92564, ({ const Value t92562[] = {({ const Value t92563[] = {get(a2_45447, NM(96), SITE(60010)), get(b_45448, NM(96), SITE(60011)), f3_45446}; call(G.mix_98, undefined, t92563, uint32_t(3)); })}; call(G.two6_111, undefined, t92562, uint32_t(1)); })); });
}
// back 5042
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value p_45746 = c[0]; Value S37_45747 = c[1]; 
Value T4_45748 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t93533 = p_45746; ({ const Value t93534[] = {T4_45748, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5963), TX(5964), Value(1.2)}; invoke(t93533, NM(278), SITE(60615), t93534, uint32_t(5)); }); });
(void)({ const Value t93535 = p_45746; ({ const Value t93536[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t93537 = p_45746; ({ const Value t93538[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5965), TX(4064), TX(5966), TX(5967), TX(5557)}; invoke(t93537, NM(1060), SITE(60616), t93538, uint32_t(9)); }); })}; invoke(t93535, NM(278), SITE(60617), t93536, uint32_t(3)); }); });
(void)({ const Value t93539 = p_45746; ({ const Value t93540[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t93541 = p_45746; ({ const Value t93542[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t93541, NM(1045), SITE(60618), t93542, uint32_t(3)); }); })}; invoke(t93539, NM(231), SITE(60619), t93540, uint32_t(4)); }); });
(void)({ const Value t93543 = p_45746; ({ const Value t93544[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1710)}; invoke(t93543, NM(231), SITE(60620), t93544, uint32_t(4)); }); });
(void)({ const Value t93545 = p_45746; ({ const Value t93546[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5227), TX(5150)}; invoke(t93545, NM(680), SITE(60621), t93546, uint32_t(5)); }); });
(void)({ const Value t93547 = p_45746; ({ const Value t93548[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5968), ({ const Value t93549 = p_45746; ({ const Value t93550[] = {S37_45747, Value(0.0)}; invoke(t93549, NM(1383), SITE(60622), t93550, uint32_t(2)); }); }), ({ const Value t93551 = p_45746; ({ const Value t93552[] = {S37_45747, get(S37_45747, NM(1095), SITE(60623))}; invoke(t93551, NM(1383), SITE(60624), t93552, uint32_t(2)); }); })}; invoke(t93547, NM(47), SITE(60625), t93548, uint32_t(7)); }); });
(void)({ const Value t93553 = p_45746; ({ const Value t93554[] = {S37_45747, get(S37_45747, NM(1095), SITE(60626)), get(S37_45747, NM(288), SITE(60627)), Value(66.0), Value(6.5), TX(5969)}; invoke(t93553, NM(899), SITE(60628), t93554, uint32_t(6)); }); });
(void)({ const Value t93555 = p_45746; ({ const Value t93556[] = {S37_45747, Value(69.4), made(SHAPE(1163), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5970), TX(5970), TX(5971)})})}; invoke(t93555, NM(2504), SITE(60629), t93556, uint32_t(3)); }); });
(void)({ const Value t93557 = p_45746; ({ const Value t93558[] = {S37_45747, Value(51.0), Value(12.5), TX(5968), made(SHAPE(1108), {G.DECO_122, TX(5972)})}; invoke(t93557, NM(2505), SITE(60630), t93558, uint32_t(5)); }); });
Value x_45749 = get(p_45746, NM(7), SITE(60631));
(void)({ const Value t93559 = TX(5968); set(x_45749, NM(25), t93559, SITE(60632)); t93559; });
(void)({ const Value t93560 = x_45749; invoke(t93560, NM(159), SITE(60633), nullptr, uint32_t(0)); });
(void)({ const Value t93561 = x_45749; ({ const Value t93562[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_94), Value(0.0)}; invoke(t93561, NM(175), SITE(60634), t93562, uint32_t(5)); }); });
(void)({ const Value t93563 = x_45749; ({ const Value t93564[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_94), Value(true)}; invoke(t93563, NM(175), SITE(60635), t93564, uint32_t(6)); }); });
(void)({ const Value t93565 = x_45749; invoke(t93565, NM(161), SITE(60636), nullptr, uint32_t(0)); });
(void)({ const Value t93566 = p_45746; ({ const Value t93567[] = {add(TX(5414), get(S37_45747, NM(2506), SITE(60637))), Value(0.0), Value((-5.0)), Value(7.5), TX(5968), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t93566, NM(593), SITE(60638), t93567, uint32_t(6)); }); });
(void)({ const Value t93568 = p_45746; ({ const Value t93569[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4545), TX(5973), Value(1.2)}; invoke(t93568, NM(269), SITE(60639), t93569, uint32_t(8)); }); });
(void)({ const Value t93570 = p_45746; ({ const Value t93571[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4545), TX(5973), Value(1.2)}; invoke(t93570, NM(269), SITE(60640), t93571, uint32_t(8)); }); });
(void)({ const Value t93572 = p_45746; ({ const Value t93573[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t93574 = p_45746; ({ const Value t93575[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t93574, NM(1045), SITE(60641), t93575, uint32_t(3)); }); })}; invoke(t93572, NM(231), SITE(60642), t93573, uint32_t(4)); }); });
(void)({ const Value t93576 = p_45746; ({ const Value t93577[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t93578 = p_45746; ({ const Value t93579[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t93578, NM(1696), SITE(60643), t93579, uint32_t(3)); }); })}; invoke(t93576, NM(231), SITE(60644), t93577, uint32_t(4)); }); });
(void)({ const Value t93580 = p_45746; ({ const Value t93581[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1538)}; invoke(t93580, NM(82), SITE(60645), t93581, uint32_t(6)); }); });
return undefined;
}
// function 5904
Value w6653(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46136 = c.fn->held_()[0]; const Value S37_46134 = c.fn->held_()[1]; const Value p_46133 = c.fn->held_()[2];  Value i_46138 = c[0]; Value f4_46139 = c[1]; 
if (truthy(({ const Value t94825 = v_46136; ({ const Value t94826[] = {Value((num(f4_46139) * num(get(S37_46134, NM(288), SITE(61434)))))}; invoke(t94825, NM(204), SITE(61435), t94826, uint32_t(1)); }); }))) {
(void)({ const Value t94827 = self; ({ const Value t94828[] = {p_46133, f4_46139, (({ double t94829 = (num(f4_46139) * num(get(S37_46134, NM(288), SITE(61436)))); less(Value(t94829), get(S37_46134, NM(1095), SITE(61437)), 3); }) ? TX(6180) : TX(6188))}; invoke(t94827, NM(1599), SITE(61438), t94828, uint32_t(3)); }); });
}
return undefined;
}
// function 7416
Value w6822(const Call& c) { (void)c;   const Value D9_46874 = c.fn->held_()[0];  Value c2_46875 = c[0]; Value j_46876 = c[1]; 
return Value(((((!equal(j_46876, get(D9_46874, NM(911), SITE(62934))) && !truthy(get(c2_46875, NM(539), SITE(62935)))) && !truthy(get(c2_46875, NM(1956), SITE(62936)))) && (!equal(get(c2_46875, NM(135), SITE(62937)), TX(6381)) || (({ Value t96558 = get(c2_46875, NM(4), SITE(62938)); (num(t96558) * num(get(c2_46875, NM(182), SITE(62939)))); }) < 260.0))) && (equal(get(c2_46875, NM(135), SITE(62940)), TX(6381)) || ({ double t96562 = ({ double t96561 = ({ Value t96559 = get(c2_46875, NM(7), SITE(62941)); (num(t96559) - num(get(D9_46874, NM(7), SITE(62942)))); }); Jhypot(t96561, ({ Value t96560 = get(c2_46875, NM(8), SITE(62943)); (num(t96560) - num(get(D9_46874, NM(8), SITE(62944)))); })); }); (t96562 > (num(get(D9_46874, NM(126), SITE(62945))) * 0.95)); }))));
}
// function 7896
Value w6878(const Call& c) { (void)c;     Value d_47217 = c[0]; 
return ({ Value t97417 = ({ const Value t97415 = d_47217; invoke(t97415, NM(1265), SITE(63792), nullptr, uint32_t(0)); }); add(t97417, Value((num(({ const Value t97416 = d_47217; invoke(t97416, NM(1266), SITE(63793), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8178
Value w6915(const Call& c) { (void)c;     const Value t97765 = listOf(c[0]); Value k_47310 = element(t97765, 0.0); Value v_47311 = element(t97765, 1.0); 
return add(k_47310, Value(Jround(num(v_47311))));
}
// learn 8247
Value w6931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_47341 = c[0]; 
Value f3_47342 = get(self, NM(457), SITE(64241));
(void)({ const Value t97867 = f3_47342; ({ const Value t97868[] = {d_47341}; invoke(t97867, NM(2), SITE(64242), t97868, uint32_t(1)); }); });
if (less(lengthOf(f3_47342, SITE(64243)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_47343 = ({ const Value t97870 = ({ const Value t97869 = f3_47342; invoke(t97869, NM(211), SITE(64244), nullptr, uint32_t(0)); }); ({ const Value t97871[] = {Value(function(w6932, "", 2, {}, 2))}; invoke(t97870, NM(67), SITE(64245), t97871, uint32_t(1)); }); });
if (({ Value t97872 = lengthOf(f3_47342, SITE(64246)); less(t97872, Value(G.N_205), 1); })) {
(void)({ const Value t97873 = f3_47342; invoke(t97873, NM(242), SITE(64247), nullptr, uint32_t(0)); });
}
return element(l_47343, 1.0);
}
// function 8317
Value w6937(const Call& c) { (void)c;   const Value v_47371 = c.fn->held_()[0];  const Value t97927 = listOf(c[0]); Value w_47372 = element(t97927, 0.0); Value g_47373 = element(t97927, 1.0); Value i_47374 = c[1]; 
return listed({(equal(i_47374, Value(1.0)) ? TX(6445) : (equal(i_47374, Value(2.0)) ? TX(6446) : w_47372)), element(v_47371, i_47374), g_47373});
}
// known 8502
Value w6968(const Call& c) { Globals& G = *now_; (void)c;     Value land_47463 = c[0]; 
if (truthy(get(land_47463, NM(2636), SITE(64430)))) {
return undefined;
}
(void)({ const bool t98123 = true; set(land_47463, NM(2636), Value(t98123), SITE(64431)); t98123; });
for (Walk t98124(({ const Value t98126 = global(NM(50), SITE(64432)); ({ const Value t98127[] = {({ const Value t98129 = ({ Value t98128 = G.TOWNS_246; element(t98128, get(land_47463, NM(49), SITE(64433))); }); truthy(t98129) ? t98129 : Value(object()); })}; invoke(t98126, NM(51), SITE(64434), t98127, uint32_t(1)); }); })); t98124.next();) { const Value t98125 = listOf(t98124.now()); Value id_47464 = element(t98125, 0.0); Value q2_47465 = element(t98125, 1.0);
{
Value R3_47466 = ({ Value t98131; t98131 = ({ const Value t98132 = get(land_47463, NM(392), SITE(64435)); if (t98132.none()) goto L98130; element(t98132, id_47464); }); L98130: t98131; });
if (!truthy(R3_47466)) {
continue;
}
(void)({ const Value t98134 = R3_47466; Value t98133 = get(t98134, NM(72), SITE(64436)); if (t98133.none()) { t98133 = get(q2_47465, NM(72), SITE(64438)); set(t98134, NM(72), t98133, SITE(64437)); } t98133; });
if (truthy(({ const Value t98135 = get(q2_47465, NM(2637), SITE(64439)); !truthy(t98135) ? t98135 : Value(!truthy(get(R3_47466, NM(407), SITE(64440)))); }))) {
(void)({ const Value t98137 = R3_47466; Value t98136 = get(t98137, NM(2637), SITE(64441)); if (t98136.none()) { t98136 = get(q2_47465, NM(2637), SITE(64443)); set(t98137, NM(2637), t98136, SITE(64442)); } t98136; });
}
}
}
return undefined;
}
// niche 9175
Value w7018(const Call& c) { (void)c;     Value q2_47894 = c[0]; 
return (equal(get(q2_47894, NM(85), SITE(65093)), TX(49)) ? made(SHAPE(1218), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_47894, NM(85), SITE(65092)), TX(50)) ? made(SHAPE(1218), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// moveTo 10925
Value w7089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48157 = c[0]; Value y_48158 = c[1]; 
(void)({ const Value t99314[] = {x_48157, y_48158}; call(G.see_417, undefined, t99314, uint32_t(2)); });
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = true);
(void)(G.ax_421 = x_48157);
(void)(G.ay_422 = y_48158);
(void)({ const Value t99315 = get(G.P2_404, NM(166), SITE(65358)); ({ const Value t99316[] = {self, x_48157, y_48158}; invoke(t99315, NM(226), SITE(65359), t99316, uint32_t(3)); }); });
return undefined;
}
// r 11222
Value f7120(double n3_48258, Value sd_48251, Value i_48248, Value t_48249) { Globals& G = *now_; 
return ({ const Value t99453[] = {sd_48251, Value((2600.0 + n3_48258)), i_48248, t_48249}; call(G.hash_224, undefined, t99453, uint32_t(4)); });
}
// krampus 14714
Value w7380(const Call& c) { Globals& G = *now_; (void)c;     Value K_49920 = c[0]; Value q2_49921 = c[1]; Value T4_49922 = c[2]; 
{ double j_49926 = 0.0;
for (; (j_49926 < 5.0); (j_49926 = (j_49926 + 1.0))) {
{
Value X_49927 = ({ Value t104005 = ({ Value t104003 = get(q2_49921, NM(77), SITE(68640)); add(t104003, Value(((j_49926 - 2.0) * 1.7))); }); add(t104005, Value((0.5 * std::sin(({ double t104004 = (num(get(K_49920, NM(123), SITE(68641))) * 1.4); (t104004 + (j_49926 * 2.0)); }))))); }); const Value t104008 = listOf(({ const Value t104006 = T4_49922; ({ const Value t104007[] = {X_49927}; invoke(t104006, NM(53), SITE(68642), t104007, uint32_t(1)); }); })); Value x2_49928 = element(t104008, 0.0); Value y2_49929 = element(t104008, 1.0); const Value t104009 = K_49920; needObject(t104009); Value c3_49930 = get(t104009, NM(128), SITE(68643)); const Value t104010 = T4_49922; needObject(t104010); Value m3_49931 = get(t104010, NM(235), SITE(68644));
(void)({ const Value t104011 = K_49920; ({ const Value t104012[] = {X_49927, get(q2_49921, NM(108), SITE(68645)), made(SHAPE(1260), {TX(6536), TX(6553), TX(1157), Value(({ double t104013 = (num(get(K_49920, NM(123), SITE(68646))) * 5.0); (t104013 + j_49926); })), Value(((std::sin(({ double t104014 = (num(get(K_49920, NM(123), SITE(68647))) * 0.7); (t104014 + j_49926); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t104011, NM(125), SITE(68648), t104012, uint32_t(3)); }); });
(void)({ const Value t104017 = ({ const Value t104015 = T4_49922; ({ const Value t104016[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t104015, NM(161), SITE(68649), t104016, uint32_t(1)); }); }); set(c3_49930, NM(158), t104017, SITE(68650)); t104017; });
(void)({ const double t104018 = Jmax(1.0, (0.07 * num(m3_49931))); set(c3_49930, NM(162), Value(t104018), SITE(68651)); t104018; });
(void)({ const Value t104019 = c3_49930; invoke(t104019, NM(159), SITE(68652), nullptr, uint32_t(0)); });
(void)({ const Value t104020 = c3_49930; ({ const Value t104021[] = {Value((num(x2_49928) - (0.07 * num(m3_49931)))), Value((num(y2_49929) - (1.64 * num(m3_49931))))}; invoke(t104020, NM(166), SITE(68653), t104021, uint32_t(2)); }); });
(void)({ const Value t104022 = c3_49930; ({ const Value t104023[] = {Value((num(x2_49928) - (0.26 * num(m3_49931)))), Value((num(y2_49929) - (1.86 * num(m3_49931)))), Value((num(x2_49928) - (0.14 * num(m3_49931)))), Value((num(y2_49929) - (2.14 * num(m3_49931))))}; invoke(t104022, NM(212), SITE(68654), t104023, uint32_t(4)); }); });
(void)({ const Value t104024 = c3_49930; ({ const Value t104025[] = {add(x2_49928, Value((0.09 * num(m3_49931)))), Value((num(y2_49929) - (1.64 * num(m3_49931))))}; invoke(t104024, NM(166), SITE(68655), t104025, uint32_t(2)); }); });
(void)({ const Value t104026 = c3_49930; ({ const Value t104027[] = {add(x2_49928, Value((0.28 * num(m3_49931)))), Value((num(y2_49929) - (1.86 * num(m3_49931)))), add(x2_49928, Value((0.16 * num(m3_49931)))), Value((num(y2_49929) - (2.14 * num(m3_49931))))}; invoke(t104026, NM(212), SITE(68656), t104027, uint32_t(4)); }); });
(void)({ const Value t104028 = c3_49930; invoke(t104028, NM(163), SITE(68657), nullptr, uint32_t(0)); });
}
} }
const Value t104031 = listOf(({ const Value t104029 = T4_49922; ({ const Value t104030[] = {add(get(q2_49921, NM(77), SITE(68658)), Value(5.0))}; invoke(t104029, NM(53), SITE(68659), t104030, uint32_t(1)); }); })); Value x_49923 = element(t104031, 0.0); Value y_49924 = element(t104031, 1.0); const Value t104032 = K_49920; needObject(t104032); Value c2_49925 = get(t104032, NM(128), SITE(68660));
if (less(get(get(K_49920, NM(171), SITE(68661)), NM(203), SITE(68662)), Value(0.01), 1)) {
{
(void)({ const Value t104037 = ({ const Value t104033 = K_49920; ({ const Value t104034[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t104035 = get(K_49920, NM(171), SITE(68663)); ({ const Value t104036[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t104035, NM(101), SITE(68664), t104036, uint32_t(4)); }); }))))}; invoke(t104033, NM(233), SITE(68665), t104034, uint32_t(2)); }); }); set(c2_49925, NM(25), t104037, SITE(68666)); t104037; });
(void)({ const Value t104038 = c2_49925; invoke(t104038, NM(159), SITE(68667), nullptr, uint32_t(0)); });
(void)({ const Value t104039 = c2_49925; ({ const Value t104040[] = {x_49923, Value((num(y_49924) - (0.5 * num(get(T4_49922, NM(235), SITE(68668)))))), Value(({ double t104041 = (0.4 + (0.1 * std::sin((num(get(K_49920, NM(123), SITE(68669))) * 12.0)))); (t104041 * num(get(T4_49922, NM(235), SITE(68670)))); })), Value(0.0), Value(G.TAU11_537)}; invoke(t104039, NM(175), SITE(68671), t104040, uint32_t(5)); }); });
(void)({ const Value t104042 = c2_49925; invoke(t104042, NM(161), SITE(68672), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// coaltub 17867
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value K_51362 = c[0]; Value q2_51363 = c[1]; Value T4_51364 = c[2]; 
Value P14_51365 = f126(K_51362, T4_51364, undefined);
(void)({ const Value t107833 = T4_51364; ({ const Value t107834[] = {get(T4_51364, NM(7), SITE(71036)), get(T4_51364, NM(8), SITE(71037)), Value(1.4)}; invoke(t107833, NM(315), SITE(71038), t107834, uint32_t(3)); }); });
(void)({ const Value t107835 = P14_51365; ({ const Value t107836[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t107835, NM(82), SITE(71039), t107836, uint32_t(5)); }); });
(void)({ const Value t107837 = P14_51365; ({ const Value t107838[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t107837, NM(245), SITE(71040), t107838, uint32_t(2)); }); });
for (Walk t107839(listed({Value((-0.7)), Value(0.7)})); t107839.next();) { Value a2_51366 = t107839.now();
(void)({ const Value t107840 = P14_51365; ({ const Value t107841[] = {a2_51366, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t107840, NM(231), SITE(71041), t107841, uint32_t(4)); }); });
}
if (less(get(K_51362, NM(276), SITE(71042)), Value(0.4), 0)) {
(void)({ const Value t107842[] = {P14_51365, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_647, undefined, t107842, uint32_t(7)); });
}
(void)({ const Value t107843 = P14_51365; ({ const Value t107844[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t107843, NM(246), SITE(71043), t107844, uint32_t(3)); }); });
return undefined;
}
// constructor 22015
Value w7854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52497 = c[0]; 
(void)({ const Value t110831 = T4_52497; set(self, NM(828), t110831, SITE(73565)); t110831; });
(void)({ const Value t110832 = Value(array()); set(self, NM(183), t110832, SITE(73566)); t110832; });
(void)({ const Value t110833 = listed({Value(0.0), Value(0.0)}); set(self, NM(2742), t110833, SITE(73567)); t110833; });
(void)({ const double t110834 = 0.0; set(self, NM(533), Value(t110834), SITE(73568)); t110834; });
return self;
}
// over 23629
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_53324 = c[0]; 
return (truthy(({ const Value t113103 = get(self, NM(467), SITE(75886)); !truthy(t113103) ? t113103 : Value(less(out10_53324, Value(0.0), 1)); })) ? Value((num(({ const Value t113102[] = {get(self, NM(467), SITE(75885)), out10_53324}; call(G.oursAt_236, undefined, t113102, uint32_t(2)); })) / 3.7)) : out10_53324);
}
// function 24354
Value w8021(const Call& c) { (void)c;   const Value m3_53585 = c.fn->held_()[0]; const Value o_53573 = c.fn->held_()[1];  Value h4_53610 = c[0]; 
return Value(((!truthy(({ const Value t114311 = get(h4_53610, NM(271), SITE(77436)); !truthy(t114311) ? t114311 : m3_53585; })) && (({ double t114313 = ({ Value t114312 = get(h4_53610, NM(77), SITE(77437)); (num(t114312) - num(get(o_53573, NM(77), SITE(77438)))); }); (t114313 * num(get(o_53573, NM(114), SITE(77439)))); }) > (-20.0))) && (({ double t114315 = ({ Value t114314 = get(h4_53610, NM(77), SITE(77440)); (num(t114314) - num(get(o_53573, NM(77), SITE(77441)))); }); (t114315 * num(get(o_53573, NM(114), SITE(77442)))); }) < 330.0)));
}
// call 24830
Value w8042(const Call& c) { Globals& G = *now_; (void)c;     Value t_53703 = c[0]; 
return made(SHAPE(1364), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t114492[] = {Value(0.0), ({ const Value t114493[] = {Value((num(t_53703) * 1.3))}; call(G.sin2_844, undefined, t114493, uint32_t(1)); })}; call(G.max2_847, undefined, t114492, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t114494[] = {Value((num(t_53703) * 0.6))}; call(G.sin2_844, undefined, t114494, uint32_t(1)); })))), Value(0.03)});
}
// guitar 24926
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value t_53763 = c[0]; 
return made(SHAPE(1378), {listed({Value((0.1 + (0.02 * num(({ const Value t114596[] = {Value((num(t_53763) * 9.0))}; call(G.sin2_844, undefined, t114596, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t114597[] = {Value((num(t_53763) * 9.0))}; call(G.sin2_844, undefined, t114597, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t114598[] = {Value((num(t_53763) * 2.0))}; call(G.sin2_844, undefined, t114598, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t114599[] = {Value((num(t_53763) * 4.5))}; call(G.sin2_844, undefined, t114599, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// bend 26108
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_53907 = c[0]; Value ay2_53908 = c[1]; Value bx2_53909 = c[2]; Value by3_53910 = c[3]; Value la_53911 = c[4]; Value lb_53912 = c[5]; Value sg_53913 = c[6]; 
double dx_53914 = (num(bx2_53909) - num(ax2_53907)); double dy_53915 = (num(by3_53910) - num(ay2_53908)); Value d_53916 = ({ const Value t114861 = ({ const Value t114860[] = {Value(dx_53914), Value(dy_53915)}; call(G.hypot3_873, undefined, t114860, uint32_t(2)); }); truthy(t114861) ? t114861 : Value(0.000001); });
double m3_53917 = (num(add(la_53911, lb_53912)) * 0.9995);
if (less(d_53916, Value(m3_53917), 1)) {
(void)(d_53916 = Value(m3_53917));
}
Value a2_53918 = ({ const Value t114862[] = {Value(({ double t114866 = ({ double t114865 = ({ double t114863 = (num(la_53911) * num(la_53911)); (t114863 - (num(lb_53912) * num(lb_53912))); }); (t114865 + ({ Value t114864 = d_53916; (num(t114864) * num(d_53916)); })); }); (t114866 / (2.0 * num(d_53916))); })), Value((-num(la_53911))), la_53911}; call(G.clamp4_220, undefined, t114862, uint32_t(3)); }); Value h4_53919 = ({ const Value t114867[] = {({ const Value t114868[] = {Value(0.0), Value(({ double t114869 = (num(la_53911) * num(la_53911)); (t114869 - (num(a2_53918) * num(a2_53918))); }))}; call(G.max3_869, undefined, t114868, uint32_t(2)); })}; call(G.sqrt3_871, undefined, t114867, uint32_t(1)); }); Value l_53920 = ({ const Value t114871 = ({ const Value t114870[] = {Value(dx_53914), Value(dy_53915)}; call(G.hypot3_873, undefined, t114870, uint32_t(2)); }); truthy(t114871) ? t114871 : Value(0.000001); });
(void)(dx_53914 = (dx_53914 / num(l_53920)));
(void)(dy_53915 = (dy_53915 / num(l_53920)));
return listed({Value(({ Value t114872 = add(ax2_53907, Value((dx_53914 * num(a2_53918)))); (num(t114872) - ((dy_53915 * num(h4_53919)) * num(sg_53913))); })), ({ Value t114873 = add(ay2_53908, Value((dy_53915 * num(a2_53918)))); add(t114873, Value(((dx_53914 * num(h4_53919)) * num(sg_53913)))); })});
}
// reach_ 26134
Value w8176(const Call& c) { (void)c;     Value q2_53922 = c[0]; Value run9_53923 = c[1]; Value duty_53924 = c[2]; 
return Value(({ double t114886 = ({ Value t114885 = get(q2_53922, NM(397), SITE(77709)); (num(t114885) * (truthy(run9_53923) ? 1.4 : 1.25)); }); (t114886 * num(add(duty_53924, Value(0.36)))); }));
}
// macaqueWalk 28637
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54073 = c[0]; Value x_54074 = c[1]; Value y_54075 = c[2]; Value m3_54076 = c[3]; Value o_54077 = c[4]; 
return f713(c2_54073, x_54074, y_54075, m3_54076, o_54077, get(G.KINDS3_936, NM(2808), SITE(77802)), 1.0);
}
// constructor 29456
Value w8288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t115721 = get(G.STOP_672, NM(852), SITE(78231)); set(self, NM(851), t115721, SITE(78232)); t115721; });
(void)({ const double t115722 = 0.0; set(self, NM(599), Value(t115722), SITE(78233)); t115722; });
(void)({ const Value t115723 = TX(6688); set(self, NM(519), t115723, SITE(78234)); t115723; });
(void)({ const double t115724 = 0.0; set(self, NM(1198), Value(t115724), SITE(78235)); t115724; });
(void)({ const double t115725 = 0.0; set(self, NM(95), Value(t115725), SITE(78236)); t115725; });
return self;
}
// pieces 30791
Value w8400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54795 = c[0]; Value i_54796 = c[1]; 
return ({ const Value t117244 = get(self, NM(183), SITE(79638)); ({ const Value t117245[] = {Value(function(w8401, "", 1, {i_54796, K_54795}, 2))}; invoke(t117244, NM(16), SITE(79639), t117245, uint32_t(1)); }); });
}
// stall 31261
Value w8428(const Call& c) { (void)c;     Value o_54884 = c[0]; Value t117531 = c[1]; if (t117531.undef()) t117531 = TX(675); Value eat_54885 = t117531; 
return Value(function(w8429, "", 1, {o_54884, eat_54885}, 0));
}
// function 31321
Value w8436(const Call& c) { (void)c;     Value q2_54907 = c[0]; 
return get(q2_54907, NM(858), SITE(79981));
}
// picnic 31359
Value w8440(const Call& c) { (void)c;     Value t117764 = c[0]; if (t117764.undef()) t117764 = Value(object()); Value o_54917 = t117764; 
return Value(function(w8441, "", 1, {o_54917}, 0));
}
// function 36033
static Sleeper g8543(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_55184 = c.fn->held_()[0]; const Value i_55205 = c.fn->held_()[1]; const Value b_55204 = c.fn->held_()[2]; const bool walks2_55187 = truthy(c.fn->held_()[3]); const Value to_55194 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t119539 = S37_55184; ({ const Value t119540[] = {Value((num(i_55205) * num(({ const Value t119541 = S37_55184; ({ const Value t119542[] = {Value(0.05), Value(0.3)}; invoke(t119541, NM(115), SITE(81290), t119542, uint32_t(2)); }); }))))}; invoke(t119539, NM(854), SITE(81291), t119540, uint32_t(1)); }); })});
(void)({ const double t119543 = 1.0; set(b_55204, NM(921), Value(t119543), SITE(81292)); t119543; });
if (walks2_55187) {
(void)(co_await Each{({ const Value t119544 = b_55204; ({ const Value t119545[] = {to_55194, made(SHAPE(181), {Value(1.6)})}; invoke(t119544, NM(922), SITE(81293), t119545, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t119546 = b_55204; ({ const Value t119547[] = {({ Value t119550 = get(b_55204, NM(7), SITE(81294)); add(t119550, Value((num(to_55194) * num(({ const Value t119548 = S37_55184; ({ const Value t119549[] = {Value(12.0), Value(16.0)}; invoke(t119548, NM(115), SITE(81295), t119549, uint32_t(2)); }); }))))); }), ({ const Value t119551 = S37_55184; ({ const Value t119552[] = {Value(6.0), Value(9.0)}; invoke(t119551, NM(115), SITE(81296), t119552, uint32_t(2)); }); }), made(SHAPE(256), {Value(false)})}; invoke(t119546, NM(938), SITE(81297), t119547, uint32_t(3)); }); })});
}
(void)({ const bool t119553 = true; set(b_55204, NM(926), Value(t119553), SITE(81298)); t119553; });
co_return undefined;
}
Value w8543(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8543(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37433
Value w8625(const Call& c) { (void)c;     Value q2_55494 = c[0]; 
return Value(!truthy(get(q2_55494, NM(858), SITE(82236))));
}
// car 37437
static Sleeper g8626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120750 = c[0]; if (t120750.undef()) t120750 = Value(object()); Value o_55495 = t120750; 
Value g_55496 = ({ const Value t120751 = get(get(self, NM(871), SITE(82237)), NM(1397), SITE(82238)); ({ const Value t120752[] = {({ Obj* t120753 = object(3); t120753->put(NM(499), Value(true)); t120753->put(NM(519), TX(1108)); copyInto(t120753, o_55495); Value{t120753}; })}; invoke(t120751, NM(2820), SITE(82239), t120752, uint32_t(1)); }); });
if (!truthy(g_55496)) {
co_return null;
}
(void)({ const Value t120754 = get(self, NM(1389), SITE(82240)); ({ const Value t120755[] = {g_55496}; invoke(t120754, NM(2), SITE(82241), t120755, uint32_t(1)); }); });
(void)({ const Value t120756 = self; set(g_55496, NM(1983), t120756, SITE(82242)); t120756; });
(void)(co_await Each{({ const Value t120757 = self; ({ const Value t120758[] = {Value(function(w8627, "", 0, {g_55496}, 2)), Value(75.0)}; invoke(t120757, NM(933), SITE(82243), t120758, uint32_t(2)); }); })});
if (less(get(g_55496, NM(122), SITE(82244)), Value(0.0), 0)) {
{
(void)({ const bool t120759 = false; set(g_55496, NM(499), Value(t120759), SITE(82245)); t120759; });
co_return null;
}
}
(void)(co_await Each{({ const Value t120760 = self; ({ const Value t120761[] = {Value(0.8)}; invoke(t120760, NM(854), SITE(82246), t120761, uint32_t(1)); }); })});
co_return ({ const Value t120762 = self; ({ const Value t120763[] = {g_55496}; invoke(t120762, NM(2840), SITE(82247), t120763, uint32_t(1)); }); });
}
Value w8626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// Y 38095
double f8747(Value v_55870, Value y_55862, Value m3_55863) { 
return (num(y_55862) - (num(v_55870) * num(m3_55863)));
}
Value w8747(const Call& c) { (void)c; const Value y_55862 = c.fn->held_()[0]; const Value m3_55863 = c.fn->held_()[1]; return Value(f8747(c[0], y_55862, m3_55863)); }
// cart 38411
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_56277 = c[0]; Value a2_56278 = c[1]; Value x_56279 = c[2]; Value y_56280 = c[3]; Value m3_56281 = c[4]; Value t_56282 = c[5]; Value line8_56283 = c[6]; 
Value P14_56284 = ({ const Value t122379[] = {K_56277, a2_56278, x_56279, y_56280, m3_56281, line8_56283}; call(G.pen2_1184, undefined, t122379, uint32_t(6)); }); Value q2_56285 = ({ const Value t122380[] = {({ const Value t122381 = get(a2_56278, NM(149), SITE(83513)); truthy(t122381) ? t122381 : TX(838); })}; call(t_56282, undefined, t122380, uint32_t(1)); });
(void)({ const Value t122382[] = {P14_56284, t_56282, Value((-0.6)), Value(0.24)}; call(G.wheel2_1185, undefined, t122382, uint32_t(4)); });
(void)({ const Value t122383[] = {P14_56284, t_56282, Value(0.6), Value(0.24)}; call(G.wheel2_1185, undefined, t122383, uint32_t(4)); });
(void)({ const Value t122384 = P14_56284; ({ const Value t122385[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t122386[] = {TX(404)}; call(t_56282, undefined, t122386, uint32_t(1)); })}; invoke(t122384, NM(82), SITE(83514), t122385, uint32_t(5)); }); });
(void)({ const Value t122387 = P14_56284; ({ const Value t122388[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_56285, Value(false)}; invoke(t122387, NM(82), SITE(83515), t122388, uint32_t(6)); }); });
(void)({ const Value t122389 = P14_56284; ({ const Value t122390[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t122391[] = {TX(81)}; call(t_56282, undefined, t122391, uint32_t(1)); })}; invoke(t122389, NM(48), SITE(83516), t122390, uint32_t(2)); }); });
(void)({ const Value t122392 = P14_56284; ({ const Value t122393[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t122394[] = {TX(81)}; call(t_56282, undefined, t122394, uint32_t(1)); })}; invoke(t122392, NM(48), SITE(83517), t122393, uint32_t(2)); }); });
(void)({ const Value t122395 = P14_56284; ({ const Value t122396[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_56285}; invoke(t122395, NM(278), SITE(83518), t122396, uint32_t(2)); }); });
{ double i_56286 = 0.0;
for (; (i_56286 < 4.0); (i_56286 = (i_56286 + 1.0))) {
(void)({ const Value t122398 = P14_56284; ({ const Value t122399[] = {Value(((-0.92) + (i_56286 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t122400[] = {TX(993)}; call(t_56282, undefined, t122400, uint32_t(1)); }), Value(false)}; invoke(t122398, NM(82), SITE(83519), t122399, uint32_t(6)); }); });
} }
{ double i_56287 = 0.0;
for (; (i_56287 < 6.0); (i_56287 = (i_56287 + 1.0))) {
(void)({ const Value t122402 = P14_56284; ({ const Value t122403[] = {Value(((-0.65) + (i_56287 * 0.22))), Value(1.0), Value(0.07), ({ const Value t122404[] = {(truthy(get(a2_56278, NM(910), SITE(83523))) ? ({ Value t122406 = get(a2_56278, NM(910), SITE(83520)); element(t122406, ({ double t122405 = i_56287; Jmod(t122405, num(lengthOf(get(a2_56278, NM(910), SITE(83521)), SITE(83522)))); })); }) : ({ Value t122407 = listed({TX(406), TX(408)}); element(t122407, double(i32(i_56287) & i32(1.0))); }))}; call(t_56282, undefined, t122404, uint32_t(1)); }), Value(false)}; invoke(t122402, NM(231), SITE(83524), t122403, uint32_t(5)); }); });
} }
if (truthy(get(a2_56278, NM(909), SITE(83525)))) {
{
(void)({ const Value t122408 = get(K_56277, NM(128), SITE(83526)); invoke(t122408, NM(31), SITE(83527), nullptr, uint32_t(0)); });
{ double i_56288 = 0.0;
for (; (i_56288 < 4.0); (i_56288 = (i_56288 + 1.0))) {
{
Value u_56289 = ({ Value t122410 = get(K_56277, NM(123), SITE(83528)); f58(t122410, 0.35, i_56288, Value(4.0), undefined); });
(void)({ Value t122412 = get(K_56277, NM(128), SITE(83529)); ({ const double t122411 = (0.28 * (1.0 - num(u_56289))); set(t122412, NM(45), Value(t122411), SITE(83530)); t122411; }); });
(void)({ const Value t122413 = P14_56284; ({ const Value t122414[] = {Value((0.1 + (0.15 * std::sin(({ double t122415 = (num(u_56289) * 6.0); (t122415 + i_56288); }))))), Value((1.1 + (num(u_56289) * 1.1))), Value((0.08 + (0.16 * num(u_56289)))), ({ const Value t122416[] = {TX(6809)}; call(t_56282, undefined, t122416, uint32_t(1)); }), Value(false)}; invoke(t122413, NM(231), SITE(83531), t122414, uint32_t(5)); }); });
}
} }
(void)({ const Value t122417 = get(K_56277, NM(128), SITE(83532)); invoke(t122417, NM(38), SITE(83533), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_56278, NM(37), SITE(83534)))) {
{
(void)({ Value t122422 = get(P14_56284, NM(128), SITE(83536)); ({ const Value t122421 = ({ const Value t122418 = K_56277; ({ const Value t122419[] = {({ const Value t122420[] = {Value(7.0), Value((0.22 * num(m3_56281)))}; call(G.max8_1161, undefined, t122420, uint32_t(2)); }), Value(700.0)}; invoke(t122418, NM(283), SITE(83535), t122419, uint32_t(2)); }); }); set(t122422, NM(24), t122421, SITE(83537)); t122421; }); });
(void)({ const Value t122423 = TX(11); set(get(P14_56284, NM(128), SITE(83538)), NM(28), t122423, SITE(83539)); t122423; });
(void)({ Value t122426 = get(P14_56284, NM(128), SITE(83540)); ({ const Value t122425 = ({ const Value t122424[] = {TX(970)}; call(t_56282, undefined, t122424, uint32_t(1)); }); set(t122426, NM(25), t122425, SITE(83541)); t122425; }); });
(void)({ const Value t122427 = get(P14_56284, NM(128), SITE(83542)); ({ const Value t122428[] = {get(a2_56278, NM(37), SITE(83543)), ({ const Value t122429 = P14_56284; ({ const Value t122430[] = {Value(0.0)}; invoke(t122429, NM(83), SITE(83544), t122430, uint32_t(1)); }); }), ({ const Value t122431 = P14_56284; ({ const Value t122432[] = {Value(0.62)}; invoke(t122431, NM(241), SITE(83545), t122432, uint32_t(1)); }); })}; invoke(t122427, NM(29), SITE(83546), t122428, uint32_t(3)); }); });
(void)({ const Value t122433 = TX(12); set(get(P14_56284, NM(128), SITE(83547)), NM(28), t122433, SITE(83548)); t122433; });
}
}
return undefined;
}
// hills 41286
Value w8898(const Call& c) { (void)c;     Value x_56803 = c[0]; Value w_56804 = c[1]; Value h4_56805 = c[2]; Value y_56806 = c[3]; Value a2_56807 = c[4]; Value col_56808 = c[5]; Value r_56809 = c[6]; 
(void)({ const Value t123736 = col_56808; set(x_56803, NM(25), t123736, SITE(84584)); t123736; });
(void)({ const Value t123737 = x_56803; invoke(t123737, NM(159), SITE(84585), nullptr, uint32_t(0)); });
(void)({ const Value t123738 = x_56803; ({ const Value t123739[] = {Value(0.0), h4_56805}; invoke(t123738, NM(166), SITE(84586), t123739, uint32_t(2)); }); });
{ double i_56810 = 0.0;
for (; (i_56810 <= 24.0); (i_56810 = (i_56810 + 1.0))) {
(void)({ const Value t123741 = x_56803; ({ const Value t123742[] = {Value(((num(w_56804) * i_56810) / 24.0)), Value(({ double t123744 = (num(h4_56805) * num(y_56806)); (t123744 + ({ double t123743 = (num(a2_56807) * num(h4_56805)); (t123743 * (num(call(r_56809, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t123741, NM(165), SITE(84587), t123742, uint32_t(2)); }); });
} }
(void)({ const Value t123745 = x_56803; ({ const Value t123746[] = {w_56804, h4_56805}; invoke(t123745, NM(165), SITE(84588), t123746, uint32_t(2)); }); });
(void)({ const Value t123747 = x_56803; invoke(t123747, NM(161), SITE(84589), nullptr, uint32_t(0)); });
return undefined;
}
// idOf 41486
Value w8923(const Call& c) { (void)c;     Value name_56946 = c[0]; 
double h4_56947 = 7.0;
for (Walk t123991(Value(toStr(name_56946))); t123991.next();) { Value c2_56948 = t123991.now();
(void)(h4_56947 = Jmod(num(({ double t123994 = (h4_56947 * 31.0); add(Value(t123994), ({ const Value t123992 = c2_56948; ({ const Value t123993[] = {Value(0.0)}; invoke(t123992, NM(150), SITE(84709), t123993, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56947);
}
// at14 44779
Value f9010(double f3_57208, double o_57209, double r_57210, Value t_57193, Value e_57188, double ux_57191, double uy_57192) { 
return f9008(listed({Value((num(add(element(e_57188, 0.0), Value((ux_57191 * f3_57208)))) - (uy_57192 * o_57209))), add(add(element(e_57188, 1.0), Value((uy_57192 * f3_57208))), Value((ux_57191 * o_57209))), Value(r_57210)}));
}
// hoist 46152
Value w9057(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1519;
}
// sanded 46240
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57240 = c[0]; 
return ({ const Value t124602[] = {({ const Value t124603[] = {Value((Jmod(num(s2_57240), G.LOOP_1355) * 0.04)), Value(7.0)}; call(G.worn2_1356, undefined, t124603, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1359, undefined, t124602, uint32_t(3)); });
}
// cells 46682
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57701 = c[0]; Value seed2_57702 = c[1]; 
Value g_57703 = ({ const Value t125472[] = {Value(((num(P14_57701) * num(P14_57701)) * 2.0))}; construct(global(NM(510), SITE(85399)), t125472, uint32_t(1)); });
{ double i_57704 = 0.0;
for (; ({ double t125474 = i_57704; (t125474 < ((num(P14_57701) * num(P14_57701)) * 2.0)); }); (i_57704 = (i_57704 + 1.0))) {
(void)({ double t125477 = i_57704; ({ const Value t125476 = ({ const Value t125475[] = {seed2_57702, P14_57701, Value(i_57704)}; call(G.hash_224, undefined, t125475, uint32_t(3)); }); put(g_57703, Value(t125477), t125476); t125476; }); });
} }
return Value(function(w9194, "", 2, {P14_57701, g_57703}, 2));
}
// function 48651
Value w9301(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126867 = listOf(c[0]); Value k_58504 = element(t126867, 0.0); Value w_58505 = element(t126867, 1.0); 
return listed({k_58504, Value((num(w_58505) * num(({ const Value t126868 = self; ({ const Value t126869[] = {k_58504}; invoke(t126868, NM(2745), SITE(86137), t126869, uint32_t(1)); }); }))))});
}
// air 48804
Value w9314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58557 = c[0]; Value s2_58558 = c[1]; Value t_58559 = c[2]; 
(void)({ const Value t127159 = (truthy(get(o_58557, NM(453), SITE(86375))) ? ({ const Value t127158 = get(o_58557, NM(491), SITE(86373)); !t127158.none() ? t127158 : Value(0.0); }) : get(o_58557, NM(103), SITE(86374))); set(o_58557, NM(88), t127159, SITE(86376)); t127159; });
{
Value q2_58570 = ({ const Value t127160 = get(self, NM(119), SITE(86377)); ({ const Value t127161[] = {s2_58558, t_58559}; invoke(t127160, NM(409), SITE(86378), t127161, uint32_t(2)); }); });
(void)({ const Value t127162 = element(q2_58570, 1.0); set(o_58557, NM(114), t127162, SITE(86379)); t127162; });
(void)({ const Value t127163 = element(q2_58570, 2.0); set(o_58557, NM(757), t127163, SITE(86380)); t127163; });
}
Value F6_58560 = ({ const Value t127164 = self; ({ const Value t127165[] = {get(self, NM(937), SITE(86381)), s2_58558, t_58559, o_58557, get(self, NM(1383), SITE(86382))}; invoke(t127164, NM(1432), SITE(86383), t127165, uint32_t(5)); }); });
Value mixS_58561 = null;
if (less(get(self, NM(851), SITE(86384)), Value(1.0), 0)) {
{
Value G16_58571 = ({ const Value t127166 = self; ({ const Value t127167[] = {get(self, NM(1198), SITE(86385)), s2_58558, t_58559, o_58557, get(self, NM(796), SITE(86386))}; invoke(t127166, NM(1432), SITE(86387), t127167, uint32_t(5)); }); }); Value u_58572 = get(self, NM(851), SITE(86388));
for (Walk t127168(G.KEYS_1449); t127168.next();) { Value k_58575 = t127168.now();
{
bool more7_58576 = ({ Value t127169 = element(F6_58560, k_58575); less(t127169, element(G16_58571, k_58575), 1); }); bool late3_58577 = ((equal(k_58575, TX(6947)) || equal(k_58575, TX(6948))) || equal(k_58575, TX(1760)));
(void)({ const Value t127176 = ({ const Value t127170[] = {element(G16_58571, k_58575), element(F6_58560, k_58575), (late3_58577 ? (more7_58576 ? ({ const Value t127171[] = {u_58572, Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t127171, uint32_t(3)); }) : ({ const Value t127172[] = {u_58572, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t127172, uint32_t(3)); })) : (((equal(k_58575, TX(6949)) || equal(k_58575, TX(6950))) || equal(k_58575, TX(6951))) ? (more7_58576 ? ({ const Value t127173[] = {u_58572, Value(0.0), Value(0.75)}; call(G.ease_223, undefined, t127173, uint32_t(3)); }) : ({ const Value t127174[] = {u_58572, Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t127174, uint32_t(3)); })) : ({ const Value t127175[] = {u_58572, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127175, uint32_t(3)); })))}; call(G.mix3_221, undefined, t127170, uint32_t(3)); }); put(F6_58560, k_58575, t127176); t127176; });
}
}
(void)({ const Value t127178 = ({ const Value t127177[] = {get(G16_58571, NM(365), SITE(86389)), get(F6_58560, NM(365), SITE(86390)), u_58572}; call(G.mix3_221, undefined, t127177, uint32_t(3)); }); set(F6_58560, NM(365), t127178, SITE(86391)); t127178; });
Value own8_58573 = get(F6_58560, NM(104), SITE(86392));
(void)({ const Value t127181 = ({ const Value t127179[] = {get(G16_58571, NM(104), SITE(86393)), get(F6_58560, NM(104), SITE(86394)), ({ const Value t127180[] = {u_58572, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127180, uint32_t(3)); })}; call(G.mix3_221, undefined, t127179, uint32_t(3)); }); set(F6_58560, NM(104), t127181, SITE(86395)); t127181; });
(void)(mixS_58561 = ({ const Value t127182[] = {Value((1.0 - num(({ const Value t127183[] = {get(G16_58571, NM(104), SITE(86396)), Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127183, uint32_t(3)); })))), Value((1.0 - num(({ const Value t127184[] = {own8_58573, Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127184, uint32_t(3)); })))), ({ const Value t127185[] = {u_58572, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127185, uint32_t(3)); })}; call(G.mix3_221, undefined, t127182, uint32_t(3)); }));
double d_58574 = ({ Value t127186 = get(F6_58560, NM(114), SITE(86397)); (num(t127186) - num(get(G16_58571, NM(114), SITE(86398)))); });
(void)(d_58574 = ({ double t127187 = d_58574; (t127187 - ((2.0 * M_PI) * Jround(((d_58574 / 2.0) / M_PI)))); }));
(void)({ const Value t127189 = ({ Value t127188 = get(G16_58571, NM(114), SITE(86399)); add(t127188, Value((d_58574 * num(u_58572)))); }); set(F6_58560, NM(114), t127189, SITE(86400)); t127189; });
}
}
if ((less(element(get(self, NM(2881), SITE(86401)), 1.0), Value(0.001), 1) && !equal(get(self, NM(937), SITE(86402)), TX(6923)))) {
{
double u_58578 = ({ double t127193 = ({ Value t127191 = element(get(self, NM(2881), SITE(86403)), 1.0); (num(t127191) * (1.0 - num(({ const Value t127190[] = {get(F6_58560, NM(103), SITE(86404)), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t127190, uint32_t(3)); })))); }); (t127193 * (1.0 - num(({ const Value t127192[] = {get(F6_58560, NM(189), SITE(86405)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t127192, uint32_t(3)); })))); }); Value c2_58579 = element(get(self, NM(2881), SITE(86406)), 0.0);
(void)({ const Value t127195 = ({ const Value t127194[] = {get(F6_58560, NM(186), SITE(86407)), c2_58579, Value(u_58578)}; call(G.mix3_221, undefined, t127194, uint32_t(3)); }); set(F6_58560, NM(186), t127195, SITE(86408)); t127195; });
(void)({ const Value t127198 = ({ const Value t127196[] = {get(F6_58560, NM(1251), SITE(86409)), ({ const Value t127197[] = {Value(((num(c2_58579) * 1.25) - 0.3))}; call(G.clamp4_220, undefined, t127197, uint32_t(1)); }), Value(u_58578)}; call(G.mix3_221, undefined, t127196, uint32_t(3)); }); set(F6_58560, NM(1251), t127198, SITE(86410)); t127198; });
(void)({ const Value t127201 = ({ const Value t127199[] = {get(F6_58560, NM(1252), SITE(86411)), ({ const Value t127200[] = {Value((num(c2_58579) * 0.8))}; call(G.clamp4_220, undefined, t127200, uint32_t(1)); }), Value(u_58578)}; call(G.mix3_221, undefined, t127199, uint32_t(3)); }); set(F6_58560, NM(1252), t127201, SITE(86412)); t127201; });
(void)({ const Value t127204 = ({ const Value t127202[] = {get(F6_58560, NM(465), SITE(86413)), ({ const Value t127203[] = {Value((1.12 - (0.95 * num(c2_58579))))}; call(G.clamp4_220, undefined, t127203, uint32_t(1)); }), Value(u_58578)}; call(G.mix3_221, undefined, t127202, uint32_t(3)); }); set(F6_58560, NM(465), t127204, SITE(86414)); t127204; });
(void)({ const Value t127207 = ({ const Value t127205[] = {get(F6_58560, NM(303), SITE(86415)), ({ const Value t127206[] = {Value((1.05 - (0.8 * num(c2_58579))))}; call(G.clamp4_220, undefined, t127206, uint32_t(1)); }), Value(u_58578)}; call(G.mix3_221, undefined, t127205, uint32_t(3)); }); set(F6_58560, NM(303), t127207, SITE(86416)); t127207; });
}
}
Value g_58562 = get(self, NM(364), SITE(86417)); bool in__58563 = !!truthy(get(o_58557, NM(453), SITE(86418))); Value T4_58564 = (less(get(F6_58560, NM(104), SITE(86423)), Value(3.0), 1) ? Value(({ Value t127210 = get(F6_58560, NM(104), SITE(86419)); (num(t127210) - ({ double t127209 = (0.7 * (num(get(F6_58560, NM(104), SITE(86420))) - 3.0)); (t127209 * num(({ const Value t127208[] = {get(g_58562, NM(2891), SITE(86421)), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t127208, uint32_t(3)); }))); })); })) : get(F6_58560, NM(104), SITE(86422))); Value snowy7_58565 = ({ const Value t127212 = mixS_58561; !t127212.none() ? t127212 : Value((1.0 - num(({ const Value t127211[] = {T4_58564, Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127211, uint32_t(3)); })))); }); double w10_58566 = ({ Value t127214 = get(F6_58560, NM(273), SITE(86424)); (num(t127214) * (1.0 + ({ Value t127213 = get(self, NM(236), SITE(86425)); (num(t127213) * (0.22 + (0.4 * num(get(F6_58560, NM(1254), SITE(86426)))))); }))); }); double along3_58567 = std::cos(({ Value t127215 = get(F6_58560, NM(114), SITE(86427)); (num(t127215) - num(get(o_58557, NM(411), SITE(86428)))); }));
(void)({ const Value t127216 = get(o_58557, NM(104), SITE(86429)); set(o_58557, NM(1628), t127216, SITE(86430)); t127216; });
(void)({ const Value t127217 = T4_58564; set(o_58557, NM(104), t127217, SITE(86431)); t127217; });
(void)({ const double t127219 = ({ Value t127218 = get(o_58557, NM(486), SITE(86432)); (num(t127218) / (287.05 * num(add(T4_58564, Value(273.15))))); }); set(o_58557, NM(487), Value(t127219), SITE(86433)); t127219; });
(void)({ const Value t127220 = get(F6_58560, NM(186), SITE(86434)); set(o_58557, NM(186), t127220, SITE(86435)); t127220; });
(void)({ const Value t127221 = get(F6_58560, NM(365), SITE(86436)); set(o_58557, NM(365), t127221, SITE(86437)); t127221; });
for (Walk t127222(G.LAY_1448); t127222.next();) { Value k_58580 = t127222.now();
(void)({ const Value t127223 = element(F6_58560, k_58580); put(o_58557, k_58580, t127223); t127223; });
}
(void)({ const Value t127224 = get(F6_58560, NM(1145), SITE(86438)); set(o_58557, NM(1178), t127224, SITE(86439)); t127224; });
(void)({ const Value t127227 = ({ const Value t127225 = self; ({ const Value t127226[] = {s2_58558}; invoke(t127225, NM(423), SITE(86440), t127226, uint32_t(1)); }); }); set(o_58557, NM(423), t127227, SITE(86441)); t127227; });
(void)({ const double t127231 = ({ double t127230 = (60.0 + (60.0 * num(get(F6_58560, NM(1145), SITE(86442))))); (t127230 + (45.0 * num(({ const Value t127228[] = {get(self, NM(106), SITE(86443)), Value(114.0), Value(({ double t127229 = (num(s2_58558) / 5200.0); (t127229 + (num(t_58559) * 0.5)); }))}; call(G.noise_225, undefined, t127228, uint32_t(3)); })))); }); set(o_58557, NM(2901), Value(t127231), SITE(86444)); t127231; });
Value above2_58568 = ({ const Value t127232[] = {Value(({ Value t127233 = get(o_58557, NM(40), SITE(86445)); (num(t127233) - num(get(o_58557, NM(423), SITE(86446)))); })), Value((num(get(o_58557, NM(2901), SITE(86447))) * 0.75)), Value((num(get(o_58557, NM(2901), SITE(86448))) * 1.15))}; call(G.ease_223, undefined, t127232, uint32_t(3)); });
(void)({ const double t127235 = (in__58563 ? 0.0 : ({ Value t127234 = get(F6_58560, NM(1145), SITE(86449)); (num(t127234) * (1.0 - (0.97 * num(above2_58568)))); })); set(o_58557, NM(1145), Value(t127235), SITE(86450)); t127235; });
(void)({ const Value t127236 = (in__58563 ? Value(0.0) : get(F6_58560, NM(189), SITE(86451))); set(o_58557, NM(189), t127236, SITE(86452)); t127236; });
(void)({ const Value t127237 = (in__58563 ? Value(0.0) : get(F6_58560, NM(1253), SITE(86453))); set(o_58557, NM(1253), t127237, SITE(86454)); t127237; });
(void)({ const Value t127238 = get(F6_58560, NM(1162), SITE(86455)); set(o_58557, NM(1162), t127238, SITE(86456)); t127238; });
(void)({ const Value t127239 = get(F6_58560, NM(1343), SITE(86457)); set(o_58557, NM(1343), t127239, SITE(86458)); t127239; });
(void)({ const Value t127241 = ({ const Value t127240[] = {Value(((num(get(F6_58560, NM(273), SITE(86459))) - 8.0) / 24.0))}; call(G.clamp4_220, undefined, t127240, uint32_t(1)); }); set(o_58557, NM(1179), t127241, SITE(86460)); t127241; });
(void)({ const Value t127242 = get(F6_58560, NM(1254), SITE(86461)); set(o_58557, NM(1254), t127242, SITE(86462)); t127242; });
(void)({ const Value t127243 = get(F6_58560, NM(450), SITE(86463)); set(o_58557, NM(450), t127243, SITE(86464)); t127243; });
(void)({ const Value t127244 = snowy7_58565; set(o_58557, NM(887), t127244, SITE(86465)); t127244; });
(void)({ const Value t127245 = (in__58563 ? Value(0.0) : get(F6_58560, NM(103), SITE(86466))); set(o_58557, NM(103), t127245, SITE(86467)); t127245; });
(void)({ const bool t127246 = (less(get(F6_58560, NM(103), SITE(86468)), Value(0.0), 1) && less(T4_58564, Value(1.5), 0)); set(o_58557, NM(243), Value(t127246), SITE(86469)); t127246; });
(void)({ const double t127247 = Jmax(0.2, w10_58566); set(o_58557, NM(319), Value(t127247), SITE(86470)); t127247; });
(void)({ const double t127248 = (in__58563 ? 0.0 : ((w10_58566 * 0.72) * along3_58567)); set(o_58557, NM(273), Value(t127248), SITE(86471)); t127248; });
(void)({ const double t127250 = (in__58563 ? 0.0 : ((w10_58566 * 0.72) * std::sin(({ Value t127249 = get(F6_58560, NM(114), SITE(86472)); (num(t127249) - num(get(o_58557, NM(411), SITE(86473)))); })))); set(o_58557, NM(84), Value(t127250), SITE(86474)); t127250; });
(void)({ const Value t127254 = ({ const Value t127251[] = {Value((42000.0 * std::exp(({ double t127253 = ((-2.6) * num(get(F6_58560, NM(365), SITE(86475)))); (t127253 * num(({ const Value t127252 = get(get(self, NM(78), SITE(86476)), NM(489), SITE(86477)); !t127252.none() ? t127252 : Value(1.0); }))); })))), get(o_58557, NM(103), SITE(86478)), snowy7_58565, get(o_58557, NM(1145), SITE(86479)), get(o_58557, NM(189), SITE(86480))}; call(G.seeing_1458, undefined, t127251, uint32_t(5)); }); set(o_58557, NM(184), t127254, SITE(86481)); t127254; });
double wet7_58569 = (in__58563 ? 0.0 : (1.0 - std::exp(((-num(get(g_58562, NM(509), SITE(86482)))) / 0.16))));
(void)({ const double t127255 = wet7_58569; set(o_58557, NM(488), Value(t127255), SITE(86483)); t127255; });
(void)({ const double t127256 = Jmin(0.45, wet7_58569); set(o_58557, NM(509), Value(t127256), SITE(86484)); t127256; });
(void)({ const Value t127258 = (in__58563 ? Value(0.0) : ({ Value t127257 = get(g_58562, NM(509), SITE(86485)); add(t127257, Value((0.025 * num(get(g_58562, NM(1674), SITE(86486)))))); })); set(o_58557, NM(1851), t127258, SITE(86487)); t127258; });
(void)({ const Value t127259 = get(g_58562, NM(1674), SITE(86488)); set(o_58557, NM(1674), t127259, SITE(86489)); t127259; });
(void)({ const Value t127260 = get(g_58562, NM(252), SITE(86490)); set(o_58557, NM(252), t127260, SITE(86491)); t127260; });
(void)({ const Value t127261 = get(g_58562, NM(2891), SITE(86492)); set(o_58557, NM(2891), t127261, SITE(86493)); t127261; });
(void)({ const double t127265 = ({ Value t127263 = ({ const Value t127262[] = {get(g_58562, NM(2891), SITE(86494)), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t127262, uint32_t(3)); }); double t127264 = (1.0 - Jpow((1.0 - num(get(g_58562, NM(243), SITE(86495)))), 2.0)); Jmax(Jmax(num(t127263), t127264), (0.62 * num(get(g_58562, NM(2878), SITE(86496))))); }); set(o_58557, NM(845), Value(t127265), SITE(86497)); t127265; });
(void)({ const Value t127266 = get(g_58562, NM(2878), SITE(86498)); set(o_58557, NM(2878), t127266, SITE(86499)); t127266; });
(void)({ const Value t127267 = (in__58563 ? Value(0.0) : get(g_58562, NM(243), SITE(86500))); set(o_58557, NM(2902), t127267, SITE(86501)); t127267; });
(void)({ const Value t127268 = (in__58563 ? Value(0.0) : get(g_58562, NM(2875), SITE(86502))); set(o_58557, NM(2875), t127268, SITE(86503)); t127268; });
(void)({ const Value t127269 = get(g_58562, NM(189), SITE(86504)); set(o_58557, NM(662), t127269, SITE(86505)); t127269; });
(void)({ const Value t127270 = get(g_58562, NM(1167), SITE(86506)); set(o_58557, NM(1167), t127270, SITE(86507)); t127270; });
return o_58557;
}
// umbrella 49266
Value w9349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58751 = c[0]; Value e_58752 = c[1]; Value c2_58753 = c[2]; Value P14_58754 = c[3]; Value t_58755 = c[4]; 
Value g_58756 = ({ const Value t127825[] = {({ Value t127826 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t127826, double(i32((num(get(e_58752, NM(988), SITE(87037))) * 4.0)) | i32(0.0))); })}; call(P14_58754, undefined, t127825, uint32_t(1)); });
(void)({ const Value t127827 = c2_58753; ({ const Value t127828[] = {Value(({ double t127829 = ((num(t_58755) * num(get(e_58752, NM(530), SITE(87038)))) * 0.7); (t127829 + (0.6 * std::sin((num(t_58755) * 3.0)))); }))}; invoke(t127827, NM(553), SITE(87039), t127828, uint32_t(1)); }); });
(void)({ const Value t127830 = self; ({ const Value t127831[] = {c2_58753, g_58756, Value(0.0)}; invoke(t127830, NM(465), SITE(87040), t127831, uint32_t(3)); }); });
return undefined;
}
// dwarf 49489
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58838 = c[0]; Value P14_58839 = c[1]; Value y_58840 = c[2]; Value t128143 = c[3]; if (t128143.undef()) t128143 = Value(1.0); Value k_58841 = t128143; 
(void)({ const Value t128144 = c2_58838; invoke(t128144, NM(31), SITE(87227), nullptr, uint32_t(0)); });
(void)({ const Value t128145 = c2_58838; ({ const Value t128146[] = {Value(0.0), y_58840}; invoke(t128145, NM(180), SITE(87228), t128146, uint32_t(2)); }); });
(void)({ const Value t128147 = c2_58838; ({ const Value t128148[] = {k_58841, k_58841}; invoke(t128147, NM(155), SITE(87229), t128148, uint32_t(2)); }); });
(void)({ const Value t128150 = ({ const Value t128149[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_58839, undefined, t128149, uint32_t(1)); }); set(c2_58838, NM(25), t128150, SITE(87230)); t128150; });
(void)({ const Value t128151 = c2_58838; invoke(t128151, NM(159), SITE(87231), nullptr, uint32_t(0)); });
(void)({ const Value t128152 = c2_58838; ({ const Value t128153[] = {Value((-0.17)), Value(0.0)}; invoke(t128152, NM(166), SITE(87232), t128153, uint32_t(2)); }); });
(void)({ const Value t128154 = c2_58838; ({ const Value t128155[] = {Value((-0.14)), Value(0.32)}; invoke(t128154, NM(165), SITE(87233), t128155, uint32_t(2)); }); });
(void)({ const Value t128156 = c2_58838; ({ const Value t128157[] = {Value(0.12), Value(0.32)}; invoke(t128156, NM(165), SITE(87234), t128157, uint32_t(2)); }); });
(void)({ const Value t128158 = c2_58838; ({ const Value t128159[] = {Value(0.16), Value(0.0)}; invoke(t128158, NM(165), SITE(87235), t128159, uint32_t(2)); }); });
(void)({ const Value t128160 = c2_58838; invoke(t128160, NM(164), SITE(87236), nullptr, uint32_t(0)); });
(void)({ const Value t128161 = c2_58838; invoke(t128161, NM(161), SITE(87237), nullptr, uint32_t(0)); });
(void)({ const Value t128162 = c2_58838; invoke(t128162, NM(163), SITE(87238), nullptr, uint32_t(0)); });
(void)({ const Value t128164 = ({ const Value t128163[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_58839, undefined, t128163, uint32_t(1)); }); set(c2_58838, NM(25), t128164, SITE(87239)); t128164; });
(void)({ const Value t128165 = c2_58838; invoke(t128165, NM(159), SITE(87240), nullptr, uint32_t(0)); });
(void)({ const Value t128166 = c2_58838; ({ const Value t128167[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1468)}; invoke(t128166, NM(175), SITE(87241), t128167, uint32_t(5)); }); });
(void)({ const Value t128168 = c2_58838; invoke(t128168, NM(161), SITE(87242), nullptr, uint32_t(0)); });
(void)({ const Value t128170 = ({ const Value t128169[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_58839, undefined, t128169, uint32_t(1)); }); set(c2_58838, NM(25), t128170, SITE(87243)); t128170; });
(void)({ const Value t128171 = c2_58838; invoke(t128171, NM(159), SITE(87244), nullptr, uint32_t(0)); });
(void)({ const Value t128172 = c2_58838; ({ const Value t128173[] = {Value((-0.06)), Value(0.38)}; invoke(t128172, NM(166), SITE(87245), t128173, uint32_t(2)); }); });
(void)({ const Value t128174 = c2_58838; ({ const Value t128175[] = {Value(0.12), Value(0.4)}; invoke(t128174, NM(165), SITE(87246), t128175, uint32_t(2)); }); });
(void)({ const Value t128176 = c2_58838; ({ const Value t128177[] = {Value(0.07), Value(0.2)}; invoke(t128176, NM(165), SITE(87247), t128177, uint32_t(2)); }); });
(void)({ const Value t128178 = c2_58838; invoke(t128178, NM(164), SITE(87248), nullptr, uint32_t(0)); });
(void)({ const Value t128179 = c2_58838; invoke(t128179, NM(161), SITE(87249), nullptr, uint32_t(0)); });
(void)({ const Value t128181 = ({ const Value t128180[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_58839, undefined, t128180, uint32_t(1)); }); set(c2_58838, NM(25), t128181, SITE(87250)); t128181; });
(void)({ const Value t128182 = c2_58838; invoke(t128182, NM(159), SITE(87251), nullptr, uint32_t(0)); });
(void)({ const Value t128183 = c2_58838; ({ const Value t128184[] = {Value((-0.12)), Value(0.44)}; invoke(t128183, NM(166), SITE(87252), t128184, uint32_t(2)); }); });
(void)({ const Value t128185 = c2_58838; ({ const Value t128186[] = {Value(0.13), Value(0.44)}; invoke(t128185, NM(165), SITE(87253), t128186, uint32_t(2)); }); });
(void)({ const Value t128187 = c2_58838; ({ const Value t128188[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t128187, NM(212), SITE(87254), t128188, uint32_t(4)); }); });
(void)({ const Value t128189 = c2_58838; invoke(t128189, NM(164), SITE(87255), nullptr, uint32_t(0)); });
(void)({ const Value t128190 = c2_58838; invoke(t128190, NM(161), SITE(87256), nullptr, uint32_t(0)); });
(void)({ const Value t128191 = c2_58838; invoke(t128191, NM(163), SITE(87257), nullptr, uint32_t(0)); });
(void)({ const Value t128192 = c2_58838; invoke(t128192, NM(159), SITE(87258), nullptr, uint32_t(0)); });
(void)({ const Value t128193 = c2_58838; ({ const Value t128194[] = {Value(0.1), Value(0.24)}; invoke(t128193, NM(166), SITE(87259), t128194, uint32_t(2)); }); });
(void)({ const Value t128195 = c2_58838; ({ const Value t128196[] = {Value(0.62), Value(0.56)}; invoke(t128195, NM(165), SITE(87260), t128196, uint32_t(2)); }); });
(void)({ const Value t128197 = c2_58838; ({ const Value t128198[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t128197, NM(212), SITE(87261), t128198, uint32_t(4)); }); });
(void)({ const Value t128199 = c2_58838; invoke(t128199, NM(163), SITE(87262), nullptr, uint32_t(0)); });
(void)({ const Value t128200 = c2_58838; invoke(t128200, NM(38), SITE(87263), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 50609
Value w9456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59503 = c[0]; Value A3_59504 = c[1]; 
const Value t129857 = K_59503; needObject(t129857); Value c2_59505 = get(t129857, NM(128), SITE(88634)); Value css12_59506 = get(t129857, NM(233), SITE(88635)); Value mixc16_59507 = get(t129857, NM(234), SITE(88636)); Value L3_59508 = get(t129857, NM(171), SITE(88637)); Value here3_59509 = get(t129857, NM(120), SITE(88638)); Value PX_59510 = get(t129857, NM(296), SITE(88639)); Value PY_59511 = get(t129857, NM(297), SITE(88640)); Value world_59512 = get(t129857, NM(119), SITE(88641)); Value f3_59513 = get(t129857, NM(181), SITE(88642)); Value dz_59514 = get(t129857, NM(285), SITE(88643)); Value time_59515 = get(t129857, NM(123), SITE(88644)); Value LAMP7_59516 = get(t129857, NM(1328), SITE(88645)); Value RED19_59517 = get(t129857, NM(1330), SITE(88646)); Value WHITE32_59518 = get(t129857, NM(1021), SITE(88647)); Value out10_59519 = Value(array()); Value W8_59520 = get(self, NM(767), SITE(88648));
(void)({ const Value t129858 = A3_59504; set(self, NM(1383), t129858, SITE(88649)); t129858; });
if (((less(get(here3_59509, NM(488), SITE(88650)), Value(0.3), 1) && less(get(here3_59509, NM(2902), SITE(88651)), Value(0.5), 0)) || less(get(here3_59509, NM(2902), SITE(88652)), Value(0.3), 1))) {
{
Value cloud2_59521 = ({ const Value t129859[] = {get(L3_59508, NM(274), SITE(88653)), WHITE32_59518, Value((0.3 * num(get(L3_59508, NM(263), SITE(88654)))))}; call(mixc16_59507, undefined, t129859, uint32_t(3)); }); Value wetish_59522 = (less(get(here3_59509, NM(2902), SITE(88656)), Value(0.3), 1) ? Value(0.7) : ({ const Value t129860[] = {get(here3_59509, NM(488), SITE(88655)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t129860, uint32_t(3)); }));
for (Walk t129861(get(A3_59504, NM(977), SITE(88657))); t129861.next();) { Value o_59523 = t129861.now();
{
if (less(get(o_59523, NM(167), SITE(88658)), Value(8.0), 0)) {
continue;
}
Value z_59524 = ({ const Value t129862 = A3_59504; ({ const Value t129863[] = {o_59523}; invoke(t129862, NM(1398), SITE(88659), t129863, uint32_t(1)); }); }); double m3_59525 = (num(f3_59513) / num(add(z_59524, dz_59514))); Value x_59526 = ({ const Value t129864[] = {Value(({ Value t129866 = get(o_59523, NM(77), SITE(88660)); (num(t129866) - (({ Value t129865 = get(o_59523, NM(114), SITE(88661)); (num(t129865) * num(get(o_59523, NM(58), SITE(88662)))); }) * 0.4)); })), z_59524}; call(PX_59510, undefined, t129864, uint32_t(2)); }); double big3_59527 = (less(get(o_59523, NM(58), SITE(88663)), Value(9.0), 1) ? 1.9 : 1.0); double a2_59528 = (num(({ const Value t129867[] = {Value((num(get(o_59523, NM(167), SITE(88664))) / 30.0))}; call(G.clamp4_220, undefined, t129867, uint32_t(1)); })) * num(wetish_59522));
if ((less(x_59526, Value((num(get(get(K_59503, NM(82), SITE(88665)), NM(7), SITE(88666))) - 90.0)), 0) || less(x_59526, add(get(K_59503, NM(300), SITE(88667)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t129868 = out10_59519; ({ const Value t129869[] = {listed({Value((num(z_59524) - 0.01)), Value(function(w9457, "", 0, {PY_59511, world_59512, o_59523, z_59524, time_59515, c2_59505, x_59526, Value(m3_59525), Value(big3_59527), cloud2_59521, Value(a2_59528)}, 2))})}; invoke(t129868, NM(2), SITE(88668), t129869, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_59509, NM(488), SITE(88669)), Value(0.25), 1) && less(get(L3_59508, NM(203), SITE(88670)), Value(0.02), 1)) && less(get(here3_59509, NM(2902), SITE(88671)), Value(0.4), 0))) {
for (Walk t129870(get(A3_59504, NM(977), SITE(88672))); t129870.next();) { Value o_59534 = t129870.now();
{
Value z_59535 = ({ const Value t129871 = A3_59504; ({ const Value t129872[] = {o_59534}; invoke(t129871, NM(1398), SITE(88673), t129872, uint32_t(1)); }); }); double m3_59536 = (num(f3_59513) / num(add(z_59535, dz_59514))); Value x_59537 = ({ const Value t129873[] = {get(o_59534, NM(77), SITE(88674)), z_59535}; call(PX_59510, undefined, t129873, uint32_t(2)); });
if (truthy(({ const bool t129874 = (less(x_59537, Value((num(get(get(K_59503, NM(82), SITE(88675)), NM(7), SITE(88676))) - 40.0)), 0) || less(x_59537, add(get(K_59503, NM(300), SITE(88677)), Value(40.0)), 1)); t129874 ? Value(t129874) : get(o_59534, NM(852), SITE(88678)); }))) {
continue;
}
(void)({ const Value t129875 = out10_59519; ({ const Value t129876[] = {listed({Value((num(z_59535) - 0.02)), Value(function(w9458, "", 0, {K_59503, x_59537, o_59534, Value(m3_59536), PY_59511, world_59512, z_59535, self}, 2))})}; invoke(t129875, NM(2), SITE(88679), t129876, uint32_t(1)); }); });
}
}
}
(void)({ const Value t129877 = out10_59519; ({ Arr* t129878 = array(1); spread(t129878, ({ const Value t129879 = get(self, NM(1039), SITE(88680)); ({ const Value t129880[] = {K_59503, A3_59504}; invoke(t129879, NM(1358), SITE(88681), t129880, uint32_t(2)); }); })); const Value t129878r = invoke(t129877, NM(2), SITE(88682), t129878->a, uint32_t(t129878->n)); keep(t129878); t129878r; }); });
if (less(get(get(get(self, NM(767), SITE(88683)), NM(364), SITE(88684)), NM(252), SITE(88685)), Value(3.0), 1)) {
for (Walk t129881(({ const Value t129882 = get(self, NM(2646), SITE(88686)); truthy(t129882) ? t129882 : Value(array()); })); t129881.next();) { Value q2_59538 = t129881.now();
(void)({ const Value t129883 = out10_59519; ({ const Value t129884[] = {listed({Value(33.4), Value(function(w9459, "", 0, {K_59503, q2_59538, self}, 2))})}; invoke(t129883, NM(2), SITE(88687), t129884, uint32_t(1)); }); });
}
}
for (Walk t129885(({ const Value t129886 = get(self, NM(2646), SITE(88688)); truthy(t129886) ? t129886 : Value(array()); })); t129885.next();) { Value q2_59539 = t129885.now();
{
double X_59540 = (num(get(q2_59539, NM(100), SITE(88689))) - 45.0);
if (less(get(get(get(self, NM(767), SITE(88690)), NM(364), SITE(88691)), NM(252), SITE(88692)), Value(3.0), 1)) {
(void)({ const Value t129887 = out10_59519; ({ const Value t129888[] = {listed({Value(26.6), Value(function(w9460, "", 0, {K_59503, Value(X_59540), self}, 2))})}; invoke(t129887, NM(2), SITE(88693), t129888, uint32_t(1)); }); });
}
}
}
return out10_59519;
}
// blown 52079
Value w9613(const Call& c) { (void)c;     Value p_60436 = c[0]; Value G16_60437 = c[1]; Value t131771 = c[2]; if (t131771.undef()) t131771 = Value(0.0); Value pitch_60438 = t131771; Value t131772 = c[3]; if (t131772.undef()) t131772 = Value(0.0); Value j_60439 = t131772; Value t131773 = c[4]; if (t131773.undef()) t131773 = Value(object()); Value o_60440 = t131773; 
return ({ const Value t131774 = p_60436; ({ const Value t131775[] = {Value(0.0), get(G16_60437, NM(126), SITE(89937)), Value(function(w9614, "", 1, {G16_60437, j_60439, o_60440}, 2)), pitch_60438}; invoke(t131774, NM(431), SITE(89938), t131775, uint32_t(4)); }); });
}
// cloud 52847
Value w9662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60646 = c[0]; 
const Value t132241 = K_60646; needObject(t132241); Value L3_60647 = get(t132241, NM(171), SITE(90244)); Value mixc16_60648 = get(t132241, NM(234), SITE(90245)); Value world_60649 = get(t132241, NM(119), SITE(90246)); Value S37_60650 = get(world_60649, NM(1743), SITE(90247)); Value t_60651 = get(S37_60650, NM(291), SITE(90248)); bool salt_60652 = equal(get(S37_60650, NM(483), SITE(90249)), TX(2410)); Value c2_60653 = ({ const Value t132242[] = {({ const Value t132243 = L3_60647; ({ const Value t132244[] = {(salt_60652 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t132245 = t_60651; ({ const Value t132246[] = {Value(function(w9663, "", 2, {}, 2))}; invoke(t132245, NM(16), SITE(90250), t132246, uint32_t(1)); }); }))}; invoke(t132243, NM(267), SITE(90251), t132244, uint32_t(1)); }); }), get(L3_60647, NM(274), SITE(90252)), Value((salt_60652 ? 0.06 : 0.08))}; call(mixc16_60648, undefined, t132242, uint32_t(3)); });
return ({ const Value t132247[] = {c2_60653, ({ const Value t132248 = t_60651; ({ const Value t132249[] = {Value(function(w9664, "", 1, {}, 2))}; invoke(t132248, NM(16), SITE(90253), t132249, uint32_t(1)); }); }), Value((0.8 * num(get(L3_60647, NM(203), SITE(90254)))))}; call(mixc16_60648, undefined, t132247, uint32_t(3)); });
}
// g 52911
Value f9674(Value z_60732, Value X_60733) { 
return (equal(Value(kindOf(z_60732)), TX(1754)) ? z_60732 : ({ const Value t132361[] = {X_60733}; call(z_60732, undefined, t132361, uint32_t(1)); }));
}
// castlehotel 59824
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K_61759 = c[0]; Value i_61760 = c[1]; Value T4_61761 = c[2]; 
Value P14_61762 = ({ const Value t134670[] = {K_61759, T4_61761, made(SHAPE(1270), {({ const Value t134671 = K_61759; ({ const Value t134672[] = {Value(0.6), get(T4_61761, NM(235), SITE(91721))}; invoke(t134671, NM(30), SITE(91722), t134672, uint32_t(2)); }); }), Value((less(({ const Value t134673 = T4_61761; ({ const Value t134674[] = {Value(1.0)}; invoke(t134673, NM(126), SITE(91723), t134674, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t134670, uint32_t(3)); }); Value q2_61763 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_61764 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t134675 = P14_61762; ({ const Value t134676[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_61761, NM(1286), SITE(91724))}; invoke(t134675, NM(245), SITE(91725), t134676, uint32_t(2)); }); });
(void)({ const Value t134677 = P14_61762; ({ const Value t134678[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_61763}; invoke(t134677, NM(82), SITE(91726), t134678, uint32_t(5)); }); });
(void)({ const Value t134679 = P14_61762; ({ const Value t134680[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_61760, NM(106), SITE(91727))}; invoke(t134679, NM(254), SITE(91728), t134680, uint32_t(9)); }); });
(void)({ const Value t134681 = P14_61762; ({ const Value t134682[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t134683 = P14_61762; ({ const Value t134684[] = {s2_61764}; invoke(t134683, NM(249), SITE(91729), t134684, uint32_t(1)); }); })}; invoke(t134681, NM(245), SITE(91730), t134682, uint32_t(2)); }); });
for (Walk t134685(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t134685.next();) { const Value t134686 = listOf(t134685.now()); Value a2_61765 = element(t134686, 0.0); Value w_61766 = element(t134686, 1.0); Value h4_61767 = element(t134686, 2.0);
{
(void)({ const Value t134687 = P14_61762; ({ const Value t134688[] = {a2_61765, Value(6.0), w_61766, h4_61767, q2_61763}; invoke(t134687, NM(82), SITE(91731), t134688, uint32_t(5)); }); });
(void)({ const Value t134689 = P14_61762; ({ const Value t134690[] = {add(a2_61765, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_61766) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_61760, NM(106), SITE(91732)), a2_61765)}; invoke(t134689, NM(254), SITE(91733), t134690, uint32_t(9)); }); });
(void)({ const Value t134691 = P14_61762; ({ const Value t134692[] = {listed({listed({Value((num(a2_61765) - 0.6)), add(h4_61767, Value(6.0))}), listed({add(a2_61765, Value((num(w_61766) / 2.0))), add(h4_61767, Value(19.0))}), listed({add(add(a2_61765, w_61766), Value(0.6)), add(h4_61767, Value(6.0))})}), ({ const Value t134693 = P14_61762; ({ const Value t134694[] = {s2_61764}; invoke(t134693, NM(249), SITE(91734), t134694, uint32_t(1)); }); })}; invoke(t134691, NM(245), SITE(91735), t134692, uint32_t(2)); }); });
(void)({ const Value t134695 = P14_61762; ({ const Value t134696[] = {listed({listed({listed({add(a2_61765, Value((num(w_61766) / 2.0))), add(h4_61767, Value(19.0))}), listed({add(a2_61765, Value((num(w_61766) / 2.0))), add(h4_61767, Value(23.0))})})}), get(P14_61762, NM(239), SITE(91736)), Value(0.8)}; invoke(t134695, NM(246), SITE(91737), t134696, uint32_t(3)); }); });
}
}
{ double e_61768 = 0.0;
for (; (e_61768 < 8.0); (e_61768 = (e_61768 + 1.0))) {
{
Value a2_61769 = ({ Value t134698 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t134698, e_61768); });
(void)({ const Value t134699 = P14_61762; ({ const Value t134700[] = {a2_61769, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t134701 = T4_61761; ({ const Value t134702[] = {Value(7.0), Value(e_61768)}; invoke(t134701, NM(126), SITE(91738), t134702, uint32_t(2)); }); }))))), TX(105), Value(e_61768)}; invoke(t134699, NM(261), SITE(91739), t134700, uint32_t(5)); }); });
}
} }
(void)({ const Value t134703 = P14_61762; ({ const Value t134704[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t134703, NM(252), SITE(91740), t134704, uint32_t(3)); }); });
return undefined;
}
// has 60140
Value w9880(const Call& c) { (void)c;     Value R3_61977 = c[0]; 
return get(R3_61977, NM(1507), SITE(92117));
}
// runOf 60206
Value w9891(const Call& c) { (void)c;     Value i_62036 = c[0]; 
double d_62037 = (truthy(double(i32(num(get(i_62036, NM(106), SITE(92205)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_62038 = get(i_62036, NM(106), SITE(92206));
return made(SHAPE(1583), {Value(function(w9892, "X", 1, {i_62036, Value(d_62037), sd_62038}, 2)), Value(function(w9893, "w", 1, {sd_62038}, 2))});
}
// squares2 60451
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K_62136 = c[0]; 
for (Walk t135743(get(K_62136, NM(197), SITE(92423))); t135743.next();) { Value i_62137 = t135743.now();
if ((equal(get(i_62137, NM(56), SITE(92424)), TX(172)) && equal(get(i_62137, NM(85), SITE(92425)), TX(7232)))) {
{
Value x_62138 = ({ const Value t135744 = K_62136; ({ const Value t135745[] = {get(i_62137, NM(77), SITE(92426)), Value(66.0)}; invoke(t135744, NM(296), SITE(92427), t135745, uint32_t(2)); }); });
if ((less(x_62138, Value((num(get(get(K_62136, NM(82), SITE(92428)), NM(7), SITE(92429))) - 260.0)), 1) && less(x_62138, add(get(K_62136, NM(300), SITE(92430)), Value(260.0)), 0))) {
(void)({ const Value t135746[] = {K_62136, i_62137}; call(G.foot3_1801, undefined, t135746, uint32_t(2)); });
}
}
}
}
return undefined;
}
// cowfight 61396
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62612 = c[0]; Value q2_62613 = c[1]; Value T4_62614 = c[2]; 
if (!truthy(({ const Value t136605[] = {K_62612}; call(G.out4_1853, undefined, t136605, uint32_t(1)); }))) {
return undefined;
}
Value P14_62615 = f126(K_62612, T4_62614, undefined); double u_62616 = (0.5 * std::sin((num(get(K_62612, NM(123), SITE(92969))) * 0.5)));
(void)({ const Value t136606 = K_62612; ({ const Value t136607[] = {TX(451), Value(((num(get(q2_62613, NM(77), SITE(92970))) - 1.2) + u_62616)), get(q2_62613, NM(108), SITE(92971)), made(SHAPE(399), {Value(1.0), Value((num(get(K_62612, NM(123), SITE(92972))) * 0.8)), TX(7365), get(K_62612, NM(123), SITE(92973))})}; invoke(t136606, NM(944), SITE(92974), t136607, uint32_t(4)); }); });
(void)({ const Value t136608 = K_62612; ({ const Value t136609[] = {TX(451), add(add(get(q2_62613, NM(77), SITE(92975)), Value(1.9)), Value(u_62616)), get(q2_62613, NM(108), SITE(92976)), made(SHAPE(399), {Value((-1.0)), Value((num(get(K_62612, NM(123), SITE(92977))) * 0.8)), TX(7366), get(K_62612, NM(123), SITE(92978))})}; invoke(t136608, NM(944), SITE(92979), t136609, uint32_t(4)); }); });
(void)({ const Value t136610 = P14_62615; ({ const Value t136611[] = {({ Arr* t136612 = array(3); t136612->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t136612->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t136612, ({ const Value t136613 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t136614[] = {Value(function(w10029, "", 1, {}, 2))}; invoke(t136613, NM(16), SITE(92980), t136614, uint32_t(1)); }); })); Value{t136612}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t136610, NM(246), SITE(92981), t136611, uint32_t(3)); }); });
{ double e_62618 = 0.0;
for (; (e_62618 < 10.0); (e_62618 = (e_62618 + 1.0))) {
(void)({ const Value t136616[] = {K_62612, q2_62613, Value(((e_62618 < 5.0) ? ((-10.4) + (e_62618 * 1.1)) : (1.0 + (e_62618 * 1.05)))), made(SHAPE(1592), {Value(((e_62618 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_62618, 4.0) == 0.0) ? 2.0 : 0.0)), TX(7367)}), Value(e_62618)}; call(G.one3_1856, undefined, t136616, uint32_t(5)); });
} }
return undefined;
}
// snow 61640
Value w10059(const Call& c) { (void)c;     Value d_62763 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_62763) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// trunk 62149
Value w10107(const Call& c) { (void)c;     Value x_62931 = c[0]; Value y02_62932 = c[1]; Value y12_62933 = c[2]; Value w_62934 = c[3]; 
Value l_62935 = listed({listed({Value((num(x_62931) - num(w_62934))), y02_62932})});
{ double i_62936 = 0.0;
for (; (i_62936 <= 5.0); (i_62936 = (i_62936 + 1.0))) {
{
double a2_62937 = (M_PI * (1.0 - (i_62936 / 5.0)));
(void)({ const Value t137289 = l_62935; ({ const Value t137290[] = {listed({add(x_62931, Value((std::cos(a2_62937) * num(w_62934)))), Value(({ double t137291 = (num(y12_62933) - num(w_62934)); (t137291 + (std::sin(a2_62937) * num(w_62934))); }))})}; invoke(t137289, NM(2), SITE(93392), t137290, uint32_t(1)); }); });
}
} }
(void)({ const Value t137292 = l_62935; ({ const Value t137293[] = {listed({add(x_62931, w_62934), y02_62932})}; invoke(t137292, NM(2), SITE(93393), t137293, uint32_t(1)); }); });
return l_62935;
}
// ocotillo 62250
Value w10121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137404[] = {Value(5.0), G.ocotillo_1900}; call(G.set3_1894, undefined, t137404, uint32_t(2)); });
}
// oldstation 62741
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63098 = c[0]; Value i_63099 = c[1]; Value T4_63100 = c[2]; 
const Value t137624 = T4_63100; needObject(t137624); Value r_63101 = get(t137624, NM(126), SITE(93546)); double dir_63102 = (less(({ const Value t137625[] = {Value(1.0)}; call(r_63101, undefined, t137625, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63103 = ({ const Value t137626[] = {K_63098, get(T4_63100, NM(83), SITE(93547)), add(get(T4_63100, NM(8), SITE(93548)), Value(1.0)), get(T4_63100, NM(235), SITE(93549)), get(T4_63100, NM(48), SITE(93550)), Value(dir_63102)}; call(G.pen4_1889, undefined, t137626, uint32_t(6)); }); Value mat5_63104 = ({ const Value t137627[] = {K_63098}; call(G.near5_1887, undefined, t137627, uint32_t(1)); }); Value wall4_63105 = ({ const Value t137628[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_63104, undefined, t137628, uint32_t(1)); }); Value rust2_63106 = ({ const Value t137629[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_63104, undefined, t137629, uint32_t(1)); }); Value dark5_63107 = ({ const Value t137630[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_63104, undefined, t137630, uint32_t(1)); }); const Value t137631 = K_63098; needObject(t137631); Value c2_63108 = get(t137631, NM(128), SITE(93551));
(void)({ const double t137632 = 1.0; set(c2_63108, NM(162), Value(t137632), SITE(93552)); t137632; });
(void)({ const Value t137633 = P14_63103; ({ const Value t137634[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_63105}; invoke(t137633, NM(82), SITE(93553), t137634, uint32_t(5)); }); });
(void)({ const Value t137635 = P14_63103; ({ const Value t137636[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t137637[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_63104, undefined, t137637, uint32_t(1)); })}; invoke(t137635, NM(245), SITE(93554), t137636, uint32_t(2)); }); });
(void)({ const Value t137638 = P14_63103; ({ const Value t137639[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_63107}; invoke(t137638, NM(82), SITE(93555), t137639, uint32_t(5)); }); });
(void)({ const Value t137640 = P14_63103; ({ const Value t137641[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_63107}; invoke(t137640, NM(82), SITE(93556), t137641, uint32_t(5)); }); });
(void)({ const Value t137642 = P14_63103; ({ const Value t137643[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t137644[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_63104, undefined, t137644, uint32_t(1)); }), Value(1.6)}; invoke(t137642, NM(246), SITE(93557), t137643, uint32_t(3)); }); });
(void)({ const Value t137645 = P14_63103; ({ const Value t137646[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_63107}; invoke(t137645, NM(82), SITE(93558), t137646, uint32_t(5)); }); });
if (less(get(T4_63100, NM(235), SITE(93559)), Value(3.4), 1)) {
{
(void)({ const Value t137647 = P14_63103; ({ const Value t137648[] = {TX(4107), Value(6.2), Value(3.35), Value(0.72), ({ const Value t137649 = K_63098; ({ const Value t137650[] = {G.WHITE9_1882, Value(0.42)}; invoke(t137649, NM(233), SITE(93560), t137650, uint32_t(2)); }); })}; invoke(t137647, NM(37), SITE(93561), t137648, uint32_t(5)); }); });
(void)({ const Value t137651 = P14_63103; ({ const Value t137652[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t137653 = K_63098; ({ const Value t137654[] = {G.BLACK8_1884, Value(0.35)}; invoke(t137653, NM(233), SITE(93562), t137654, uint32_t(2)); }); }), Value(0.8)}; invoke(t137651, NM(246), SITE(93563), t137652, uint32_t(3)); }); });
}
}
(void)({ const Value t137655 = P14_63103; ({ const Value t137656[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_63106}; invoke(t137655, NM(245), SITE(93564), t137656, uint32_t(2)); }); });
(void)({ const Value t137657 = P14_63103; ({ const Value t137658[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t137659[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63104, undefined, t137659, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_63100, NM(235), SITE(93565))))))}; invoke(t137657, NM(246), SITE(93566), t137658, uint32_t(3)); }); });
for (Walk t137660(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t137660.next();) { const Value t137661 = listOf(t137660.now()); Value a2_63110 = element(t137661, 0.0); Value col_63111 = element(t137661, 1.0);
{
(void)({ const Value t137662 = P14_63103; ({ const Value t137663[] = {Value((num(a2_63110) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t137664[] = {col_63111}; call(mat5_63104, undefined, t137664, uint32_t(1)); })}; invoke(t137662, NM(82), SITE(93567), t137663, uint32_t(5)); }); });
(void)({ const Value t137665 = P14_63103; ({ const Value t137666[] = {Value((num(a2_63110) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t137667[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_63104, undefined, t137667, uint32_t(1)); })}; invoke(t137665, NM(82), SITE(93568), t137666, uint32_t(5)); }); });
(void)({ const Value t137668 = P14_63103; ({ const Value t137669[] = {a2_63110, Value(2.22), Value(0.28), ({ const Value t137670[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_63104, undefined, t137670, uint32_t(1)); }), Value(true)}; invoke(t137668, NM(231), SITE(93569), t137669, uint32_t(5)); }); });
(void)({ const Value t137671 = P14_63103; ({ const Value t137672[] = {listed({listed({listed({add(a2_63110, Value(0.3)), Value(1.3)}), listed({add(a2_63110, Value(0.62)), Value(0.8)}), listed({add(a2_63110, Value(0.5)), Value(0.25)})})}), dark5_63107, Value(1.0)}; invoke(t137671, NM(246), SITE(93570), t137672, uint32_t(3)); }); });
}
}
Value Q2_63109 = ({ const Value t137673[] = {K_63098, ({ const Value t137674 = P14_63103; ({ const Value t137675[] = {Value((-13.5))}; invoke(t137674, NM(83), SITE(93571), t137675, uint32_t(1)); }); }), ({ const Value t137676 = P14_63103; ({ const Value t137677[] = {Value(0.0)}; invoke(t137676, NM(241), SITE(93572), t137677, uint32_t(1)); }); }), get(T4_63100, NM(235), SITE(93573)), get(T4_63100, NM(48), SITE(93574)), Value(dir_63102)}; call(G.pen4_1889, undefined, t137673, uint32_t(6)); });
(void)({ const Value t137678 = Q2_63109; ({ const Value t137679[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_63106}; invoke(t137678, NM(245), SITE(93575), t137679, uint32_t(2)); }); });
(void)({ const Value t137680 = Q2_63109; ({ const Value t137681[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_63107}; invoke(t137680, NM(245), SITE(93576), t137681, uint32_t(2)); }); });
(void)({ const Value t137682 = Q2_63109; ({ const Value t137683[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137684[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63104, undefined, t137684, uint32_t(1)); })}; invoke(t137682, NM(82), SITE(93577), t137683, uint32_t(5)); }); });
(void)({ const Value t137685 = Q2_63109; ({ const Value t137686[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137687[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63104, undefined, t137687, uint32_t(1)); })}; invoke(t137685, NM(82), SITE(93578), t137686, uint32_t(5)); }); });
(void)({ const Value t137688 = P14_63103; ({ const Value t137689[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t137690[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63104, undefined, t137690, uint32_t(1)); })}; invoke(t137688, NM(82), SITE(93579), t137689, uint32_t(5)); }); });
(void)({ const Value t137691 = P14_63103; ({ const Value t137692[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t137693[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_63104, undefined, t137693, uint32_t(1)); })}; invoke(t137691, NM(245), SITE(93580), t137692, uint32_t(2)); }); });
return undefined;
}
// burros 63311
Value w10191(const Call& c) { (void)c;     Value K_63454 = c[0]; Value q2_63455 = c[1]; Value T4_63456 = c[2]; 
(void)({ const Value t138976 = K_63454; ({ const Value t138977[] = {q2_63455, TX(771), made(SHAPE(1229), {Value(double(i32((2.0 + (num(({ const Value t138978 = T4_63456; ({ const Value t138979[] = {Value(1.0)}; invoke(t138978, NM(126), SITE(94423), t138979, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_63455, NM(108), SITE(94424)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7438), TX(7439)}), listed({TX(774), TX(7440)}), listed({TX(7441), TX(7442)}), listed({TX(7443), TX(7444)})})})}; invoke(t138976, NM(1444), SITE(94425), t138977, uint32_t(3)); }); });
return undefined;
}
// patrol 63473
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63595 = c[0]; Value q2_63596 = c[1]; Value T4_63597 = c[2]; 
Value fast_63598 = ({ const Value t139351 = ({ const Value t139349 = get(get(K_63595, NM(120), SITE(94673)), NM(468), SITE(94674)); !truthy(t139349) ? t139349 : Value(({ double t139348 = (num(get(K_63595, NM(167), SITE(94675))) * 3.6); (t139348 > (num(get(get(K_63595, NM(120), SITE(94676)), NM(468), SITE(94677))) * 1.12)); })); }); !truthy(t139351) ? t139351 : Value((std::fabs(({ Value t139350 = get(K_63595, NM(77), SITE(94678)); (num(t139350) - num(get(q2_63596, NM(77), SITE(94679)))); })) < 130.0)); });
(void)({ const Value t139352 = K_63595; ({ const Value t139353[] = {made(SHAPE(1623), {(truthy(get(G.CARS_723, NM(2984), SITE(94680))) ? TX(7492) : TX(310)), get(q2_63596, NM(77), SITE(94681)), Value(1.0), Value(0.0), Value(4.7), TX(284), TX(282), TX(295), Value(true), Value(0.0), fast_63598, Value(1.0)}), get(q2_63596, NM(108), SITE(94682)), get(get(K_63595, NM(119), SITE(94683)), NM(40), SITE(94684))}; invoke(t139352, NM(1473), SITE(94685), t139353, uint32_t(3)); }); });
const Value t139354 = K_63595; needObject(t139354); Value c2_63599 = get(t139354, NM(128), SITE(94686)); Value P14_63600 = ({ const Value t139355[] = {K_63595, q2_63596, T4_63597}; call(G.straight_1926, undefined, t139355, uint32_t(3)); });
if (!truthy(get(G.CARS_723, NM(2984), SITE(94687)))) {
(void)({ const Value t139356 = P14_63600; ({ const Value t139357[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t139358 = T4_63597; ({ const Value t139359[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t139358, NM(161), SITE(94688), t139359, uint32_t(1)); }); }), Value(false)}; invoke(t139356, NM(82), SITE(94689), t139357, uint32_t(6)); }); });
}
if (truthy(fast_63598)) {
(void)({ const Value t139360[] = {K_63595, ({ const Value t139361 = P14_63600; ({ const Value t139362[] = {Value((-0.4))}; invoke(t139361, NM(83), SITE(94690), t139362, uint32_t(1)); }); }), ({ const Value t139363 = P14_63600; ({ const Value t139364[] = {Value(1.5)}; invoke(t139363, NM(241), SITE(94691), t139364, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63597, NM(235), SITE(94692))))), ((Jmod((num(get(K_63595, NM(123), SITE(94693))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1890, undefined, t139360, uint32_t(6)); });
}
(void)({ c2_63599; undefined; });
(void)({ const Value t139365 = K_63595; ({ const Value t139366[] = {Value((num(get(q2_63596, NM(77), SITE(94694))) - 3.4)), get(q2_63596, NM(108), SITE(94695)), made(SHAPE(1624), {TX(7493), TX(7494), TX(7495), Value(2.0), TX(304), TX(59), Value((-1.0))})}; invoke(t139365, NM(125), SITE(94696), t139366, uint32_t(3)); }); });
return undefined;
}
// function 64939
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value e_64067 = c[0]; 
return ({ const Value t140213 = ({ const Value t140212[] = {e_64067}; call(G.warm8_2001, undefined, t140212, uint32_t(1)); }); !truthy(t140213) ? t140213 : Value(less(get(get(e_64067, NM(120), SITE(95201)), NM(104), SITE(95202)), Value(22.0), 1)); });
}
// floorOf 65675
Value w10370(const Call& c) { (void)c;     Value K_64171 = c[0]; Value X_64172 = c[1]; Value z_64173 = c[2]; 
double h4_64174 = (-1000000000.0);
{ double e_64175 = (-3.0);
for (; (e_64175 <= 3.0); (e_64175 = (e_64175 + 1.0))) {
(void)(h4_64174 = ({ double t140320 = h4_64174; Jmax(t140320, num(({ const Value t140318 = get(K_64171, NM(78), SITE(95229)); ({ const Value t140319[] = {add(X_64172, Value((e_64175 * 60.0))), z_64173}; invoke(t140318, NM(53), SITE(95230), t140319, uint32_t(2)); }); }))); }));
} }
return Value(h4_64174);
}
// fighter 65776
Value w10386(const Call& c) { (void)c;     Value P14_64269 = c[0]; Value a2_64270 = c[1]; Value b_64271 = c[2]; Value t140497 = c[3]; if (t140497.undef()) t140497 = Value(1.0); Value k_64272 = t140497; Value t140498 = c[4]; if (t140498.undef()) t140498 = Value(0.0); Value up6_64273 = t140498; 
Value R3_64274 = Value(function(w10387, "R3", 2, {a2_64270, up6_64273, k_64272, b_64271}, 2)); Value q2_64275 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t140499 = P14_64269; ({ const Value t140500[] = {({ const Value t140501 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t140502[] = {Value(function(w10388, "", 1, {R3_64274}, 2))}; invoke(t140501, NM(16), SITE(95351), t140502, uint32_t(1)); }); }), q2_64275}; invoke(t140499, NM(245), SITE(95352), t140500, uint32_t(2)); }); });
(void)({ const Value t140503 = P14_64269; ({ const Value t140504[] = {({ const Value t140505 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t140506[] = {Value(function(w10389, "", 1, {R3_64274}, 2))}; invoke(t140505, NM(16), SITE(95353), t140506, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t140503, NM(245), SITE(95354), t140504, uint32_t(2)); }); });
(void)({ const Value t140507 = P14_64269; ({ const Value t140508[] = {({ const Value t140509 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t140510[] = {Value(function(w10390, "", 1, {R3_64274}, 2))}; invoke(t140509, NM(16), SITE(95355), t140510, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t140507, NM(245), SITE(95356), t140508, uint32_t(2)); }); });
(void)({ const Value t140511 = P14_64269; ({ const Value t140512[] = {({ const Value t140513 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t140514[] = {Value(function(w10391, "", 1, {R3_64274}, 2))}; invoke(t140513, NM(16), SITE(95357), t140514, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t140511, NM(245), SITE(95358), t140512, uint32_t(3)); }); });
if (!truthy(up6_64273)) {
for (Walk t140515(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t140515.next();) { const Value t140516 = listOf(t140515.now()); Value x_64282 = element(t140516, 0.0); Value r_64283 = element(t140516, 1.0);
{
(void)({ const Value t140517 = P14_64269; ({ const Value t140518[] = {listed({listed({({ const Value t140519[] = {x_64282, Value(1.4)}; call(R3_64274, undefined, t140519, uint32_t(2)); }), ({ const Value t140520[] = {x_64282, r_64283}; call(R3_64274, undefined, t140520, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_64269, NM(235), SITE(95359)))) * num(k_64272))))}; invoke(t140517, NM(246), SITE(95360), t140518, uint32_t(3)); }); });
(void)({ const Value t140521 = P14_64269; ({ Arr* t140522 = array(4); spread(t140522, ({ const Value t140523[] = {x_64282, r_64283}; call(R3_64274, undefined, t140523, uint32_t(2)); })); t140522->push(Value((num(r_64283) * num(k_64272)))); t140522->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t140522->push(Value(false)); const Value t140522r = invoke(t140521, NM(231), SITE(95361), t140522->a, uint32_t(t140522->n)); keep(t140522); t140522r; }); });
}
}
}
return undefined;
}
// snowy6 67188
Value w10523(const Call& c) { (void)c;     Value K_65129 = c[0]; 
return Value(less(get(K_65129, NM(332), SITE(96852)), Value(0.4), 1));
}
// manAt 67194
Value w10526(const Call& c) { (void)c;     Value K_65136 = c[0]; Value z_65137 = c[1]; Value x_65138 = c[2]; Value y_65139 = c[3]; Value seed2_65140 = c[4]; Value o_65141 = c[5]; 
Value l_65142 = ({ Obj* t143028 = object(2); copyInto(t143028, ({ const Value t143029 = K_65136; ({ const Value t143030[] = {seed2_65140}; invoke(t143029, NM(353), SITE(96865), t143030, uint32_t(1)); }); })); copyInto(t143028, o_65141); Value{t143028}; });
(void)({ Value t143038 = get(K_65136, NM(128), SITE(96866)); double t143039 = ({ Value t143031 = get(K_65136, NM(181), SITE(96867)); (num(t143031) / num(add(z_65137, get(K_65136, NM(285), SITE(96868))))); }); f523(t143038, x_65138, y_65139, Value(t143039), ({ Obj* t143032 = object(6); copyInto(t143032, l_65142); t143032->put(NM(123), get(K_65136, NM(123), SITE(96869))); t143032->put(NM(133), ({ const Value t143033 = get(l_65142, NM(133), SITE(96870)); truthy(t143033) ? t143033 : TX(303); })); t143032->put(NM(147), get(o_65141, NM(147), SITE(96871))); t143032->put(NM(291), Value(function(w10527, "tint", 1, {K_65136, z_65137}, 2))); t143032->put(NM(48), ({ const Value t143034 = K_65136; ({ const Value t143035[] = {get(K_65136, NM(48), SITE(96872)), Value((0.7 * (1.0 - num(({ const Value t143036 = K_65136; ({ const Value t143037[] = {z_65137}; invoke(t143036, NM(292), SITE(96873), t143037, uint32_t(1)); }); })))))}; invoke(t143034, NM(233), SITE(96874), t143035, uint32_t(2)); }); })); Value{t143032}; })); });
return undefined;
}
// h4 67536
Value f10572(double j_65403, Value q2_65388, Box* e_65394) { Globals& G = *now_; 
return ({ const Value t143594[] = {get(q2_65388, NM(110), SITE(97247)), e_65394->v, Value((j_65403 + 80.0))}; call(G.hash_224, undefined, t143594, uint32_t(3)); });
}
// leafpeepers 67851
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65572 = c[0]; Value q2_65573 = c[1]; Value T4_65574 = c[2]; 
(void)({ const Value t144039[] = {K_65572, q2_65573, Value((-4.0)), TX(2058), Value(4.8), ({ Value t144040 = G.PAINT2_2069; element(t144040, Jmod(std::fabs(num(get(q2_65573, NM(110), SITE(97518)))), 7.0)); })}; call(G.lying2_2070, undefined, t144039, uint32_t(6)); });
(void)({ const Value t144041[] = {K_65572, q2_65573, Value(0.4), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2065, undefined, t144041, uint32_t(4)); });
(void)({ const Value t144042[] = {K_65572, q2_65573, Value(2.0), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t144042, uint32_t(5)); });
(void)({ const Value t144043[] = {K_65572, q2_65573, Value(3.4), made(SHAPE(1684), {Value((-1.0)), TX(623), Value(3.0)}), Value(2.0)}; call(G.one4_2065, undefined, t144043, uint32_t(5)); });
return undefined;
}
// kayaks 67916
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65619 = c[0]; Value q2_65620 = c[1]; Value T4_65621 = c[2]; 
if (!truthy(({ const Value t144162[] = {K_65619, q2_65620}; call(G.byWater_2060, undefined, t144162, uint32_t(2)); }))) {
return undefined;
}
Value P14_65622 = f126(K_65619, T4_65621, undefined);
{ double e_65623 = 0.0;
for (; (e_65623 < 4.0); (e_65623 = (e_65623 + 1.0))) {
(void)({ const Value t144164 = P14_65622; ({ const Value t144165[] = {listed({listed({Value(((-4.0) + (e_65623 * 0.2))), Value((0.1 + (e_65623 * 0.3)))}), listed({Value(((-3.4) + (e_65623 * 0.2))), Value((0.36 + (e_65623 * 0.3)))}), listed({Value((1.0 + (e_65623 * 0.2))), Value((0.36 + (e_65623 * 0.3)))}), listed({Value((1.8 + (e_65623 * 0.2))), Value((0.12 + (e_65623 * 0.3)))}), listed({Value(((-1.0) + (e_65623 * 0.2))), Value((0.02 + (e_65623 * 0.3)))})}), ({ Value t144166 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t144166, e_65623); })}; invoke(t144164, NM(245), SITE(97602), t144165, uint32_t(2)); }); });
} }
(void)({ const Value t144167[] = {P14_65622, TX(7832), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144167, uint32_t(7)); });
if (truthy(({ const Value t144168[] = {K_65619}; call(G.out5_2062, undefined, t144168, uint32_t(1)); }))) {
{
(void)({ const Value t144169[] = {K_65619, q2_65620, Value(2.6), made(SHAPE(1284), {Value(1.0), TX(625)})}; call(G.one4_2065, undefined, t144169, uint32_t(4)); });
(void)({ const Value t144170[] = {K_65619, q2_65620, Value(6.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144170, uint32_t(5)); });
}
}
return undefined;
}
// gasruin 68349
Value w10664(const Call& c) { (void)c;     Value K_65903 = c[0]; Value q2_65904 = c[1]; Value T4_65905 = c[2]; 
Value P14_65906 = f126(K_65903, T4_65905, made(SHAPE(183), {Value((less(({ const Value t144867 = T4_65905; ({ const Value t144868[] = {Value(1.0)}; invoke(t144867, NM(126), SITE(98035), t144868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65907 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t144869 = P14_65906; ({ const Value t144870[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_65907}; invoke(t144869, NM(245), SITE(98036), t144870, uint32_t(2)); }); });
(void)({ const Value t144871 = P14_65906; ({ const Value t144872[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t144873 = K_65903; ({ const Value t144874[] = {({ const Value t144875 = get(K_65903, NM(171), SITE(98037)); ({ const Value t144876[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144875, NM(267), SITE(98038), t144876, uint32_t(1)); }); })}; invoke(t144873, NM(233), SITE(98039), t144874, uint32_t(1)); }); })}; invoke(t144871, NM(245), SITE(98040), t144872, uint32_t(2)); }); });
(void)({ const Value t144877 = P14_65906; ({ const Value t144878[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t144879 = K_65903; ({ const Value t144880[] = {({ const Value t144881 = get(K_65903, NM(171), SITE(98041)); ({ const Value t144882[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144881, NM(267), SITE(98042), t144882, uint32_t(1)); }); })}; invoke(t144879, NM(233), SITE(98043), t144880, uint32_t(1)); }); })}; invoke(t144877, NM(245), SITE(98044), t144878, uint32_t(2)); }); });
(void)({ const Value t144883 = P14_65906; ({ const Value t144884[] = {TX(4107), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t144883, NM(37), SITE(98045), t144884, uint32_t(7)); }); });
(void)({ const Value t144885 = P14_65906; ({ const Value t144886[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t144885, NM(82), SITE(98046), t144886, uint32_t(5)); }); });
(void)({ const Value t144887 = P14_65906; ({ const Value t144888[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t144887, NM(245), SITE(98047), t144888, uint32_t(2)); }); });
(void)({ const Value t144889 = P14_65906; ({ const Value t144890[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_65906, NM(239), SITE(98048)), Value(1.6)}; invoke(t144889, NM(246), SITE(98049), t144890, uint32_t(3)); }); });
(void)({ const Value t144891 = P14_65906; ({ const Value t144892[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t144891, NM(231), SITE(98050), t144892, uint32_t(4)); }); });
{ double e_65908 = 0.0;
for (; (e_65908 < 5.0); (e_65908 = (e_65908 + 1.0))) {
(void)({ const Value t144894 = P14_65906; ({ const Value t144895[] = {listed({listed({Value((1.0 + (e_65908 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_65908 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_65908 * 0.5))), Value(0.0)})}), w_65907, Value(false)}; invoke(t144894, NM(245), SITE(98051), t144895, uint32_t(3)); }); });
} }
return undefined;
}
// c0 68681
Value f10690(Value P14_66096, Value q2_66098) { Globals& G = *now_; 
Value l_66103 = ({ const Value t145408[] = {Value(12.0), Value(function(w10691, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145408, uint32_t(2)); });
(void)({ const Value t145409 = P14_66096; ({ const Value t145410[] = {listed({l_66103}), q2_66098, Value(Jmax(1.4, (1.2 * num(get(P14_66096, NM(235), SITE(98367))))))}; invoke(t145409, NM(246), SITE(98368), t145410, uint32_t(3)); }); });
return undefined;
}
// ostriches 70309
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value K_66845 = c[0]; Value q2_66846 = c[1]; Value T4_66847 = c[2]; 
if ((less(({ const Value t146739 = T4_66847; ({ const Value t146740[] = {Value(2.0)}; invoke(t146739, NM(126), SITE(99037), t146740, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_66845, NM(171), SITE(99038)), NM(263), SITE(99039)), Value(0.3), 1))) {
{
const Value t146744 = listOf(({ Value t146742 = listed({TX(875), TX(7938), TX(7938)}); Value t146743 = ({ const Value t146741[] = {T4_66847, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t146741, uint32_t(4)); }); f2609(K_66845, q2_66846, T4_66847, t146742, t146743, 4.0, 9.0, 190.0, made(SHAPE(191), {Value(1.0)})); })); Value X_66848 = element(t146744, 0.0); Value dir_66849 = element(t146744, 1.0);
if (less(get(get(K_66845, NM(120), SITE(99040)), NM(488), SITE(99041)), Value(0.2), 0)) {
(void)({ const Value t146745 = K_66845; ({ const Value t146746[] = {Value((num(X_66848) - (num(dir_66849) * 1.0))), Value(function(w10857, "", 1, {q2_66846, K_66845}, 2)), get(q2_66846, NM(108), SITE(99042)), dir_66849, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t146745, NM(662), SITE(99043), t146746, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t146748 = listed({TX(875), TX(7938)}); f2607(K_66845, q2_66846, T4_66847, t146748, ({ const Value t146747[] = {T4_66847, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146747, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// devil 70764
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_67213 = c[0]; Value q2_67214 = c[1]; Value T4_67215 = c[2]; 
const Value t147811 = K_67213; needObject(t147811); Value c2_67216 = get(t147811, NM(128), SITE(99699)); double u_67217 = Jmod(num(({ double t147814 = (num(get(K_67213, NM(123), SITE(99700))) * 0.012); add(Value(t147814), ({ const Value t147812 = T4_67215; ({ const Value t147813[] = {Value(1.0)}; invoke(t147812, NM(126), SITE(99701), t147813, uint32_t(1)); }); })); })), 1.0); Value X_67218 = add(get(q2_67214, NM(77), SITE(99702)), Value(((u_67217 - 0.5) * 420.0))); double a2_67219 = (std::sin((u_67217 * M_PI)) * 0.5); Value x_67220 = ({ const Value t147815 = K_67213; ({ const Value t147816[] = {X_67218, get(q2_67214, NM(108), SITE(99703))}; invoke(t147815, NM(296), SITE(99704), t147816, uint32_t(2)); }); }); Value y_67221 = ({ const Value t147817 = K_67213; ({ const Value t147818[] = {({ const Value t147819 = get(K_67213, NM(78), SITE(99705)); ({ const Value t147820[] = {X_67218, get(q2_67214, NM(108), SITE(99706))}; invoke(t147819, NM(53), SITE(99707), t147820, uint32_t(2)); }); }), get(q2_67214, NM(108), SITE(99708))}; invoke(t147817, NM(297), SITE(99709), t147818, uint32_t(2)); }); }); double H6_67222 = (60.0 + (50.0 * num(({ const Value t147821 = T4_67215; ({ const Value t147822[] = {Value(2.0)}; invoke(t147821, NM(126), SITE(99710), t147822, uint32_t(1)); }); }))));
{ double j_67223 = 0.0;
for (; (j_67223 < 22.0); (j_67223 = (j_67223 + 1.0))) {
{
double h4_67224 = (j_67223 / 22.0); double w_67225 = ((1.6 + ((h4_67224 * h4_67224) * 9.0)) * num(get(T4_67215, NM(235), SITE(99711)))); double s2_67226 = ((std::sin(({ double t147824 = (num(get(K_67213, NM(123), SITE(99712))) * 5.0); (t147824 - (j_67223 * 0.9)); })) * w_67225) * 0.5);
(void)({ const Value t147833 = ({ const Value t147825 = K_67213; ({ const Value t147826[] = {({ const Value t147827 = K_67213; ({ const Value t147828[] = {({ const Value t147829 = K_67213; ({ const Value t147830[] = {get(q2_67214, NM(108), SITE(99713))}; invoke(t147829, NM(284), SITE(99714), t147830, uint32_t(1)); }); }), ({ const Value t147831 = K_67213; ({ const Value t147832[] = {get(get(K_67213, NM(171), SITE(99715)), NM(274), SITE(99716)), G.WARM10_2147, Value(0.2)}; invoke(t147831, NM(234), SITE(99717), t147832, uint32_t(3)); }); }), Value(0.5)}; invoke(t147827, NM(234), SITE(99718), t147828, uint32_t(3)); }); }), Value(((a2_67219 * 0.28) * (1.0 - (h4_67224 * 0.8))))}; invoke(t147825, NM(233), SITE(99719), t147826, uint32_t(2)); }); }); set(c2_67216, NM(25), t147833, SITE(99720)); t147833; });
(void)({ const Value t147834 = c2_67216; invoke(t147834, NM(159), SITE(99721), nullptr, uint32_t(0)); });
(void)({ const Value t147835 = c2_67216; ({ const Value t147836[] = {({ Value t147837 = add(x_67220, Value(s2_67226)); add(t147837, Value(((((h4_67224 * h4_67224) * 14.0) * num(get(T4_67215, NM(235), SITE(99722)))) * 0.8))); }), Value((num(y_67221) - ((h4_67224 * H6_67222) * num(get(T4_67215, NM(235), SITE(99723)))))), Value(w_67225), Value(((H6_67222 * num(get(T4_67215, NM(235), SITE(99724)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147835, NM(160), SITE(99725), t147836, uint32_t(7)); }); });
(void)({ const Value t147838 = c2_67216; invoke(t147838, NM(161), SITE(99726), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 70976
Value w10953(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_67353 = c.fn->held_()[0]; const Value T4_67346 = c.fn->held_()[1]; const Value i_67345 = c.fn->held_()[2];   
(void)({ const Value t148151 = W8_67353; ({ const Value t148152[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_67346, NM(48), SITE(99933)), Value(0.7)}; invoke(t148151, NM(246), SITE(99934), t148152, uint32_t(3)); }); });
{ double e_67362 = 0.0;
for (; (e_67362 < 5.0); (e_67362 = (e_67362 + 1.0))) {
(void)({ const Value t148154 = W8_67353; ({ const Value t148155[] = {Value(((-1.8) + (e_67362 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t148156 = T4_67346; ({ const Value t148157[] = {({ Value t148159 = G.STRONG_2149; element(t148159, Jmod(num(({ Value t148158 = get(i_67345, NM(106), SITE(99935)); add(t148158, Value((e_67362 * 3.0))); })), 9.0)); })}; invoke(t148156, NM(240), SITE(99936), t148157, uint32_t(1)); }); }), Value(false)}; invoke(t148154, NM(82), SITE(99937), t148155, uint32_t(6)); }); });
} }
return undefined;
}
// function 71504
Value w11008(const Call& c) { (void)c;   const Value K_67665 = c.fn->held_()[0]; const Value i_67666 = c.fn->held_()[1];   
{ double j_67685 = 0.0;
for (; (j_67685 < 3.0); (j_67685 = (j_67685 + 1.0))) {
(void)({ const Value t149284 = K_67665; ({ const Value t149285[] = {({ Value t149286 = add(get(i_67666, NM(77), SITE(100744)), Value(6.0)); add(t149286, Value((j_67685 * 1.6))); }), Value((num(get(i_67666, NM(108), SITE(100745))) - 1.0)), ({ Obj* t149287 = object(4); copyInto(t149287, ({ const Value t149288 = K_67665; ({ const Value t149289[] = {Value(Jmod(num(({ Value t149290 = get(i_67666, NM(106), SITE(100746)); add(t149290, Value(j_67685)); })), 41.0))}; invoke(t149288, NM(353), SITE(100747), t149289, uint32_t(1)); }); })); t149287->put(NM(57), (truthy(j_67685) ? ({ 0.0; undefined; }) : TX(624))); t149287->put(NM(143), Value(2.0)); t149287->put(NM(144), TX(8000)); Value{t149287}; })}; invoke(t149284, NM(125), SITE(100748), t149285, uint32_t(3)); }); });
} }
return undefined;
}
// shoes 72438
Value w11093(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68000 = c[0]; 
const Value t150211 = S37_68000; needObject(t150211); Value P14_68001 = get(t150211, NM(630), SITE(101330)); Value mat5_68002 = get(t150211, NM(240), SITE(101331)); Value r_68003 = get(t150211, NM(126), SITE(101332));
(void)({ const Value t150212 = P14_68001; ({ const Value t150213[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150214[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_68002, undefined, t150214, uint32_t(1)); })}; invoke(t150212, NM(245), SITE(101333), t150213, uint32_t(2)); }); });
(void)({ const Value t150215 = S37_68000; ({ const Value t150216[] = {Value(function(w11094, "", 0, {P14_68001, mat5_68002, S37_68000}, 2))}; invoke(t150215, NM(1032), SITE(101334), t150216, uint32_t(1)); }); });
(void)({ const Value t150217[] = {S37_68000, Value((-0.7))}; call(G.seller_2215, undefined, t150217, uint32_t(2)); });
(void)({ const Value t150218[] = {S37_68000, listed({Value(1.2)})}; call(G.buyers_2216, undefined, t150218, uint32_t(2)); });
if (less(({ const Value t150219[] = {Value(9.0)}; call(r_68003, undefined, t150219, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150220[] = {S37_68000, Value(1.6), ({ const Value t150221 = S37_68000; ({ const Value t150222[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150221, NM(917), SITE(101335), t150222, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t150220, uint32_t(3)); });
}
return undefined;
}
// function 72901
Value w11152(const Call& c) { (void)c;   const Value a2_68216 = c.fn->held_()[0]; const Value b_68217 = c.fn->held_()[1];  Value i_68219 = c[0]; 
return Value((num(({ Value t150822 = element(a2_68216, i_68219); add(t150822, element(b_68217, i_68219)); })) / 2.0));
}
// many3 72913
Value w11156(const Call& c) { Globals& G = *now_; (void)c;     Value l_68229 = c[0]; 
return ({ const Value t150835 = global(NM(50), SITE(101702)); ({ const Value t150836[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {({ const Value t150837 = l_68229; ({ const Value t150838[] = {G.turned_2247}; invoke(t150837, NM(16), SITE(101703), t150838, uint32_t(1)); }); })})}; invoke(t150835, NM(427), SITE(101704), t150836, uint32_t(2)); }); });
}
// bikes 74637
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_69059 = c[0]; Value q2_69060 = c[1]; Value T4_69061 = c[2]; 
const Value t153179 = T4_69061; needObject(t153179); Value r_69062 = get(t153179, NM(126), SITE(103158)); double n3_69063 = (3.0 + double(i32((num(({ const Value t153180[] = {Value(1.0)}; call(r_69062, undefined, t153180, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_69064 = double(i32((num(({ const Value t153181[] = {Value(6.0)}; call(r_69062, undefined, t153181, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_69065 = 0.0;
for (; (e_69065 < n3_69063); (e_69065 = (e_69065 + 1.0))) {
if ((n3_69063 > 3.0)) {
{
const Value t153186 = listOf(({ const Value t153183[] = {K_69059, ({ Value t153184 = get(q2_69060, NM(77), SITE(103159)); add(t153184, Value(((e_69065 - (n3_69063 / 2.0)) * 0.95))); }), ({ Value t153185 = get(q2_69060, NM(108), SITE(103160)); add(t153185, Value((double(i32(e_69065) & i32(1.0)) * 0.2))); })}; call(G.foot4_2280, undefined, t153183, uint32_t(3)); })); Value x_69066 = element(t153186, 0.0); Value y_69067 = element(t153186, 1.0); Value m3_69068 = element(t153186, 2.0);
(void)({ const Value t153187[] = {({ const Value t153188[] = {K_69059, x_69066, y_69067, m3_69068, get(T4_69061, NM(239), SITE(103161))}; call(G.pen5_2238, undefined, t153188, uint32_t(5)); }), Value((k_69064 + e_69065)), get(T4_69061, NM(161), SITE(103162))}; call(G.rear_2295, undefined, t153187, uint32_t(3)); });
}
} else {
(void)({ const Value t153189[] = {K_69059, ({ Value t153190 = get(q2_69060, NM(77), SITE(103163)); add(t153190, Value(((e_69065 - (n3_69063 / 2.0)) * 2.1))); }), get(q2_69060, NM(108), SITE(103164)), Value((k_69064 + e_69065)), Value((less(({ const Value t153191[] = {Value(2.0)}; call(r_69062, undefined, t153191, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2296, undefined, t153189, uint32_t(5)); });
}
} }
if (less(({ const Value t153192[] = {Value(3.0)}; call(r_69062, undefined, t153192, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t153193 = K_69059; ({ const Value t153194[] = {Value(((num(get(q2_69060, NM(77), SITE(103165))) - (n3_69063 / 2.0)) - 1.0)), get(q2_69060, NM(108), SITE(103166)), ({ Obj* t153195 = object(3); copyInto(t153195, ({ const Value t153196 = K_69059; ({ const Value t153197[] = {get(q2_69060, NM(110), SITE(103167))}; invoke(t153196, NM(353), SITE(103168), t153197, uint32_t(1)); }); })); t153195->put(NM(113), (less(({ const Value t153198[] = {Value(4.0)}; call(r_69062, undefined, t153198, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))); t153195->put(NM(114), Value(1.0)); Value{t153195}; })}; invoke(t153193, NM(125), SITE(103169), t153194, uint32_t(3)); }); });
}
if (less(({ const Value t153199[] = {Value(5.0)}; call(r_69062, undefined, t153199, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153200 = K_69059; ({ const Value t153201[] = {add(add(get(q2_69060, NM(77), SITE(103170)), Value((n3_69063 / 2.0))), Value(1.0)), get(q2_69060, NM(108), SITE(103171)), ({ Obj* t153202 = object(4); copyInto(t153202, ({ const Value t153203 = K_69059; ({ const Value t153204[] = {add(get(q2_69060, NM(110), SITE(103172)), Value(4.0))}; invoke(t153203, NM(353), SITE(103173), t153204, uint32_t(1)); }); })); t153202->put(NM(113), TX(61)); t153202->put(NM(114), Value((-1.0))); t153202->put(NM(57), TX(623)); Value{t153202}; })}; invoke(t153200, NM(125), SITE(103174), t153201, uint32_t(3)); }); });
}
return undefined;
}
// roof4 76269
Value f11342(double a2_69690, double w_69691, double y_69692, double h4_69693, Value P14_69680, Value green4_69683, Value T4_69679) { 
(void)({ const Value t154936 = P14_69680; ({ const Value t154937[] = {listed({listed({Value((a2_69690 - w_69691)), Value((y_69692 + 0.5))}), listed({Value((a2_69690 - (w_69691 * 0.9))), Value(y_69692), Value((a2_69690 - (w_69691 * 0.74))), Value((y_69692 + h4_69693))}), listed({Value((a2_69690 + (w_69691 * 0.74))), Value((y_69692 + h4_69693))}), listed({Value((a2_69690 + (w_69691 * 0.9))), Value(y_69692), Value((a2_69690 + w_69691)), Value((y_69692 + 0.5))}), listed({Value((a2_69690 + (w_69691 * 0.88))), Value((y_69692 - 0.3))}), listed({Value((a2_69690 - (w_69691 * 0.88))), Value((y_69692 - 0.3))})}), green4_69683}; invoke(t154936, NM(481), SITE(104332), t154937, uint32_t(2)); }); });
for (Walk t154938(listed({Value((-1.0)), Value(1.0)})); t154938.next();) { Value d_69694 = t154938.now();
(void)({ const Value t154939 = P14_69680; ({ const Value t154940[] = {listed({listed({Value((a2_69690 + ((num(d_69694) * w_69691) * 0.7))), Value((y_69692 + h4_69693))}), listed({Value((a2_69690 + ((num(d_69694) * w_69691) * 0.5))), Value(((y_69692 + h4_69693) + 1.2)), Value((a2_69690 + ((num(d_69694) * w_69691) * 0.3))), Value(((y_69692 + h4_69693) + 0.5))}), listed({Value((a2_69690 + ((num(d_69694) * w_69691) * 0.16))), Value((y_69692 + h4_69693)), Value((a2_69690 + ((num(d_69694) * w_69691) * 0.1))), Value(((y_69692 + h4_69693) + 0.7))})}), null, ({ const Value t154941 = T4_69679; ({ const Value t154942[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t154941, NM(240), SITE(104333), t154942, uint32_t(1)); }); })}; invoke(t154939, NM(481), SITE(104334), t154940, uint32_t(3)); }); });
}
(void)({ const Value t154943 = P14_69680; ({ const Value t154944[] = {Value(a2_69690), Value(((y_69692 + h4_69693) + 0.7)), Value(0.32), ({ const Value t154945 = T4_69679; ({ const Value t154946[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t154945, NM(240), SITE(104335), t154946, uint32_t(1)); }); })}; invoke(t154943, NM(231), SITE(104336), t154944, uint32_t(4)); }); });
return undefined;
}
// dragonboat 77102
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70309 = c[0]; Value q2_70310 = c[1]; Value T4_70311 = c[2]; 
Value river4_70312 = ({ const Value t156787 = ({ Value t156784; t156784 = ({ const Value t156786 = get(({ Value t156785 = get(K_70309, NM(372), SITE(105460)); element(t156785, get(K_70309, NM(373), SITE(105461))); }), NM(421), SITE(105462)); if (t156786.none()) goto L156783; get(t156786, NM(422), SITE(105463)); }); L156783: t156784; }); truthy(t156787) ? t156787 : Value(0.0); }); Value z_70313 = get(q2_70310, NM(108), SITE(105464)); double dir_70314 = (less(({ const Value t156788 = T4_70311; ({ const Value t156789[] = {Value(1.0)}; invoke(t156788, NM(126), SITE(105465), t156789, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70315 = (Jmod((Jmod(({ double t156792 = (num(get(K_70309, NM(123), SITE(105466))) * 3.4); (t156792 + (num(({ const Value t156790 = T4_70311; ({ const Value t156791[] = {Value(2.0)}; invoke(t156790, NM(126), SITE(105467), t156791, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_70316 = ({ Value t156793 = get(K_70309, NM(181), SITE(105468)); (num(t156793) / num(add(z_70313, get(K_70309, NM(285), SITE(105469))))); }); Value P14_70317 = ({ const Value t156794[] = {K_70309, ({ const Value t156795 = K_70309; ({ const Value t156796[] = {add(get(q2_70310, NM(77), SITE(105470)), Value((dir_70314 * u_70315))), z_70313}; invoke(t156795, NM(296), SITE(105471), t156796, uint32_t(2)); }); }), ({ const Value t156797 = K_70309; ({ const Value t156798[] = {river4_70312, z_70313}; invoke(t156797, NM(297), SITE(105472), t156798, uint32_t(2)); }); }), Value(m3_70316), get(T4_70311, NM(239), SITE(105473)), Value(dir_70314)}; call(G.pen5_2238, undefined, t156794, uint32_t(6)); }); Value f3_70318 = get(T4_70311, NM(161), SITE(105474)); double b_70319 = (num(get(K_70309, NM(123), SITE(105475))) * 5.4); const Value t156799 = K_70309; needObject(t156799); Value c2_70320 = get(t156799, NM(128), SITE(105476)); Value a2_70321 = get(c2_70320, NM(45), SITE(105477));
(void)({ const double t156801 = (num(a2_70321) * num(({ const Value t156800[] = {Value(std::fabs(u_70315)), Value(64.0), Value(54.0)}; call(G.ease_223, undefined, t156800, uint32_t(3)); }))); set(c2_70320, NM(45), Value(t156801), SITE(105478)); t156801; });
(void)({ const double t156802 = 0.9; set(c2_70320, NM(162), Value(t156802), SITE(105479)); t156802; });
(void)({ const Value t156803[] = {K_70309, ({ const Value t156804 = P14_70317; ({ const Value t156805[] = {Value(0.0)}; invoke(t156804, NM(83), SITE(105480), t156805, uint32_t(1)); }); }), ({ const Value t156806 = P14_70317; ({ const Value t156807[] = {Value(0.0)}; invoke(t156806, NM(241), SITE(105481), t156807, uint32_t(1)); }); }), Value((19.0 * m3_70316)), Value((0.8 * m3_70316))}; call(G.mirrorOf_2286, undefined, t156803, uint32_t(5)); });
(void)({ const Value t156808 = P14_70317; ({ const Value t156809[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t156810[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_70318, undefined, t156810, uint32_t(1)); })}; invoke(t156808, NM(481), SITE(105482), t156809, uint32_t(2)); }); });
(void)({ const Value t156811 = P14_70317; ({ const Value t156812[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t156813[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70318, undefined, t156813, uint32_t(1)); }), Value(1.2)}; invoke(t156811, NM(246), SITE(105483), t156812, uint32_t(3)); }); });
(void)({ const Value t156814 = P14_70317; ({ const Value t156815[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t156816[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_70318, undefined, t156816, uint32_t(1)); })}; invoke(t156814, NM(481), SITE(105484), t156815, uint32_t(2)); }); });
(void)({ const Value t156817 = P14_70317; ({ const Value t156818[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t156819[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70318, undefined, t156819, uint32_t(1)); }), Value(1.4)}; invoke(t156817, NM(246), SITE(105485), t156818, uint32_t(3)); }); });
(void)({ const Value t156820 = P14_70317; ({ const Value t156821[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t156822[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_70318, undefined, t156822, uint32_t(1)); }), Value(false)}; invoke(t156820, NM(231), SITE(105486), t156821, uint32_t(5)); }); });
{ double e_70322 = 0.0;
for (; (e_70322 < 9.0); (e_70322 = (e_70322 + 1.0))) {
{
double x_70323 = ((-6.4) + (e_70322 * 1.45)); double s2_70324 = (std::sin(b_70319) * 0.3);
(void)({ const Value t156824 = P14_70317; ({ const Value t156825[] = {listed({listed({Value((x_70323 - 0.2)), Value(0.5)}), listed({Value(((x_70323 - 0.08) + (s2_70324 * 0.5))), Value(1.24)}), listed({Value(((x_70323 + 0.22) + (s2_70324 * 0.5))), Value(1.24)}), listed({Value((x_70323 + 0.22)), Value(0.5)})}), ({ const Value t156826[] = {(truthy(double(i32(e_70322) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_70318, undefined, t156826, uint32_t(1)); }), Value(false)}; invoke(t156824, NM(245), SITE(105487), t156825, uint32_t(3)); }); });
(void)({ const Value t156827 = P14_70317; ({ const Value t156828[] = {Value(((x_70323 + 0.1) + (s2_70324 * 0.6))), Value(1.42), Value(0.13), ({ const Value t156829[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70318, undefined, t156829, uint32_t(1)); }), Value(false)}; invoke(t156827, NM(231), SITE(105488), t156828, uint32_t(5)); }); });
(void)({ const Value t156830 = P14_70317; ({ const Value t156831[] = {listed({listed({listed({Value(((x_70323 + 0.2) + (s2_70324 * 0.5))), Value(1.1)}), listed({Value(((x_70323 + 0.5) + (s2_70324 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_70319))))))})})}), get(T4_70311, NM(239), SITE(105489)), Value(1.0)}; invoke(t156830, NM(246), SITE(105490), t156831, uint32_t(3)); }); });
}
} }
(void)({ const Value t156832 = a2_70321; set(c2_70320, NM(45), t156832, SITE(105491)); t156832; });
return undefined;
}
// rockart 78290
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value K_70914 = c[0]; Value i_70915 = c[1]; Value T4_70916 = c[2]; 
const Value t158501 = T4_70916; needObject(t158501); Value r_70917 = get(t158501, NM(126), SITE(106410)); Value P14_70918 = ({ const Value t158502[] = {K_70914, T4_70916, ({ const Value t158503[] = {T4_70916}; call(G.flip_2350, undefined, t158503, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158502, uint32_t(4)); }); Value st4_70919 = ({ const Value t158504 = T4_70916; ({ const Value t158505[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t158504, NM(240), SITE(106411), t158505, uint32_t(1)); }); }); Value ochre_70920 = ({ const Value t158506 = T4_70916; ({ const Value t158507[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t158506, NM(240), SITE(106412), t158507, uint32_t(1)); }); });
(void)({ const Value t158508 = P14_70918; ({ const Value t158509[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t158510 = T4_70916; ({ const Value t158511[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t158510, NM(240), SITE(106413), t158511, uint32_t(1)); }); })}; invoke(t158508, NM(245), SITE(106414), t158509, uint32_t(2)); }); });
(void)({ const Value t158512 = P14_70918; ({ const Value t158513[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_70919}; invoke(t158512, NM(245), SITE(106415), t158513, uint32_t(2)); }); });
(void)({ const Value t158514 = P14_70918; ({ const Value t158515[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t158516 = T4_70916; ({ const Value t158517[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t158516, NM(240), SITE(106416), t158517, uint32_t(1)); }); })}; invoke(t158514, NM(245), SITE(106417), t158515, uint32_t(2)); }); });
(void)({ const Value t158518 = P14_70918; ({ const Value t158519[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t158520[] = {K_70914, Value(0.4)}; call(G.shade6_2349, undefined, t158520, uint32_t(2)); }), Value(false)}; invoke(t158518, NM(245), SITE(106418), t158519, uint32_t(3)); }); });
{ double e_70921 = 0.0;
for (; (e_70921 < 4.0); (e_70921 = (e_70921 + 1.0))) {
{
double a2_70922 = ((-9.6) + (e_70921 * 4.4)); double y_70923 = (2.2 + (0.5 * num(({ const Value t158522[] = {Value(e_70921)}; call(r_70917, undefined, t158522, uint32_t(1)); }))));
(void)({ const Value t158523 = P14_70918; ({ const Value t158524[] = {listed({listed({Value((a2_70922 - 1.0)), Value(y_70923)}), listed({Value((a2_70922 - 0.9)), Value((y_70923 + 0.7)), Value((0.0 + a2_70922)), Value((y_70923 + 0.7))}), listed({Value((a2_70922 + 0.7)), Value((y_70923 + 0.8)), Value((a2_70922 + 1.0)), Value((y_70923 + 1.2))}), listed({Value((a2_70922 + 1.4)), Value((y_70923 + 1.0)), Value((a2_70922 + 1.0)), Value((y_70923 + 0.8))}), listed({Value((a2_70922 + 0.8)), Value((y_70923 + 0.2)), Value((a2_70922 + 0.7)), Value(y_70923)})}), ochre_70920}; invoke(t158523, NM(481), SITE(106419), t158524, uint32_t(2)); }); });
(void)({ const Value t158525 = P14_70918; ({ const Value t158526[] = {listed({listed({listed({Value((a2_70922 - 0.8)), Value(y_70923)}), listed({Value((a2_70922 - 0.9)), Value((y_70923 - 0.8))})}), listed({listed({Value((a2_70922 - 0.6)), Value(y_70923)}), listed({Value((a2_70922 - 0.5)), Value((y_70923 - 0.8))})}), listed({listed({Value((a2_70922 + 0.5)), Value(y_70923)}), listed({Value((a2_70922 + 0.4)), Value((y_70923 - 0.8))})}), listed({listed({Value((a2_70922 + 0.7)), Value(y_70923)}), listed({Value((a2_70922 + 0.8)), Value((y_70923 - 0.8))})}), listed({listed({Value((a2_70922 + 1.1)), Value((y_70923 + 1.2))}), listed({Value((a2_70922 + 0.8)), Value((y_70923 + 1.7))})})}), ochre_70920, Value(Jmax(1.0, (0.1 * num(get(T4_70916, NM(235), SITE(106420))))))}; invoke(t158525, NM(246), SITE(106421), t158526, uint32_t(3)); }); });
}
} }
{ double e_70924 = 0.0;
for (; (e_70924 < 3.0); (e_70924 = (e_70924 + 1.0))) {
{
double a2_70925 = (9.0 + e_70924);
(void)({ const Value t158528 = P14_70918; ({ const Value t158529[] = {listed({listed({listed({Value(a2_70925), Value(1.2)}), listed({Value((a2_70925 + 0.2)), Value(1.9)}), listed({Value((a2_70925 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_70925 + 0.2)), Value(1.9)}), listed({Value((a2_70925 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_70925 - 0.3)), Value(2.2)}), listed({Value((a2_70925 + 0.9)), Value(2.4)})})}), ochre_70920, Value(Jmax(1.0, (0.1 * num(get(T4_70916, NM(235), SITE(106422))))))}; invoke(t158528, NM(246), SITE(106423), t158529, uint32_t(3)); }); });
}
} }
{ double e_70926 = 0.0;
for (; (e_70926 < 5.0); (e_70926 = (e_70926 + 1.0))) {
(void)({ const Value t158531 = P14_70918; ({ const Value t158532[] = {({ const Value t158533[] = {({ Value t158534 = get(i_70915, NM(106), SITE(106424)); add(t158534, Value(e_70926)); }), Value(((-21.0) + (e_70926 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t158533, uint32_t(7)); }), ({ const Value t158535 = T4_70916; ({ const Value t158536[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t158535, NM(240), SITE(106425), t158536, uint32_t(1)); }); }), Value(false)}; invoke(t158531, NM(245), SITE(106426), t158532, uint32_t(3)); }); });
} }
if ((less(({ const Value t158537[] = {K_70914, get(i_70915, NM(106), SITE(106427))}; call(G.day10_2141, undefined, t158537, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70916, NM(235), SITE(106428)), Value(3.0), 1))) {
{
(void)({ const Value t158538 = K_70914; ({ const Value t158539[] = {Value(({ Value t158540 = get(i_70915, NM(77), SITE(106429)); (num(t158540) - (num(get(P14_70918, NM(114), SITE(106430))) * 13.0)); })), Value((num(get(i_70915, NM(108), SITE(106431))) - 1.4)), ({ Obj* t158541 = object(3); copyInto(t158541, ({ const Value t158542 = K_70914; ({ const Value t158543[] = {get(i_70915, NM(106), SITE(106432))}; invoke(t158542, NM(353), SITE(106433), t158543, uint32_t(1)); }); })); t158541->put(NM(57), TX(934)); t158541->put(NM(114), get(P14_70918, NM(114), SITE(106434))); Value{t158541}; })}; invoke(t158538, NM(125), SITE(106435), t158539, uint32_t(3)); }); });
(void)({ const Value t158544 = K_70914; ({ const Value t158545[] = {Value(({ Value t158546 = get(i_70915, NM(77), SITE(106436)); (num(t158546) - (num(get(P14_70918, NM(114), SITE(106437))) * 14.6)); })), Value((num(get(i_70915, NM(108), SITE(106438))) - 1.4)), ({ Obj* t158547 = object(3); copyInto(t158547, ({ const Value t158548 = K_70914; ({ const Value t158549[] = {add(get(i_70915, NM(106), SITE(106439)), Value(1.0))}; invoke(t158548, NM(353), SITE(106440), t158549, uint32_t(1)); }); })); t158547->put(NM(57), TX(72)); t158547->put(NM(114), get(P14_70918, NM(114), SITE(106441))); Value{t158547}; })}; invoke(t158544, NM(125), SITE(106442), t158545, uint32_t(3)); }); });
}
}
return undefined;
}
// by 78635
Value w11543(const Call& c) { (void)c;     Value dry6_71171 = c[0]; Value wet7_71172 = c[1]; Value t159194 = c[2]; if (t159194.undef()) t159194 = Value(1.0); Value most_71173 = t159194; 
return Value(function(w11544, "", 1, {dry6_71171, wet7_71172, most_71173}, 2));
}
// species 79106
Value w11581(const Call& c) { (void)c;     Value r_71299 = c[0]; 
return (less(r_71299, Value(0.3), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71299, Value(0.56), 0) ? listed({TX(8120), Value(2.6), Value(4.6)}) : (less(r_71299, Value(0.74), 0) ? listed({TX(7990), Value(9.0), Value(16.0)}) : (less(r_71299, Value(0.9), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : listed({TX(88), Value(1.0), Value(2.2)})))));
}
// species 79195
Value w11584(const Call& c) { (void)c;     Value r_71302 = c[0]; 
return (less(r_71302, Value(0.34), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71302, Value(0.62), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : (less(r_71302, Value(0.8), 0) ? listed({TX(7999), Value(6.0), Value(11.0)}) : listed({TX(2037), Value(3.0), Value(5.0)}))));
}
// species 79494
Value w11593(const Call& c) { (void)c;     Value r_71311 = c[0]; Value d_71312 = c[1]; 
return (less(r_71311, Value(0.34), 0) ? listed({TX(8118), Value(9.0), Value(17.0)}) : (less(r_71311, Value(0.56), 0) ? listed({TX(73), Value(6.0), Value(11.0)}) : (less(r_71311, Value(0.72), 0) ? listed({TX(2037), Value(2.4), Value(5.0)}) : (less(r_71311, Value((0.92 - (num(d_71312) * 0.02))), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(7980), Value(1.6), Value(3.4)})))));
}
// cart 79973
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71353 = c[0]; Value x_71354 = c[1]; Value w_71355 = c[2]; Value q2_71356 = c[3]; 
const Value t159401 = S37_71353; needObject(t159401); Value P14_71357 = get(t159401, NM(630), SITE(106957)); Value mat5_71358 = get(t159401, NM(240), SITE(106958));
(void)({ const Value t159402 = P14_71357; ({ const Value t159403[] = {Value((num(x_71354) - (num(w_71355) / 2.0))), Value(0.5), w_71355, Value(0.62), ({ const Value t159404[] = {q2_71356}; call(mat5_71358, undefined, t159404, uint32_t(1)); })}; invoke(t159402, NM(82), SITE(106959), t159403, uint32_t(5)); }); });
if (truthy(get(S37_71353, NM(30), SITE(106960)))) {
(void)({ const Value t159405 = P14_71357; ({ const Value t159406[] = {listed({listed({listed({Value((num(x_71354) - (num(w_71355) / 2.0))), Value(0.8)}), listed({add(x_71354, Value((num(w_71355) / 2.0))), Value(0.8)})})}), ({ const Value t159407[] = {S37_71353, Value(0.2)}; call(G.K__2207, undefined, t159407, uint32_t(2)); }), Value(0.8)}; invoke(t159405, NM(246), SITE(106961), t159406, uint32_t(3)); }); });
}
for (Walk t159408(listed({Value((-0.32)), Value(0.32)})); t159408.next();) { Value a2_71359 = t159408.now();
{
(void)({ const Value t159409 = P14_71357; ({ const Value t159410[] = {add(x_71354, Value((num(a2_71359) * num(w_71355)))), Value(0.3), Value(0.3), get(S37_71353, NM(239), SITE(106962)), Value(false)}; invoke(t159409, NM(231), SITE(106963), t159410, uint32_t(5)); }); });
(void)({ const Value t159411 = P14_71357; ({ const Value t159412[] = {add(x_71354, Value((num(a2_71359) * num(w_71355)))), Value(0.3), Value(0.2), ({ const Value t159413[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_71358, undefined, t159413, uint32_t(1)); }), Value(false)}; invoke(t159411, NM(231), SITE(106964), t159412, uint32_t(5)); }); });
}
}
(void)({ const Value t159414 = P14_71357; ({ const Value t159415[] = {listed({listed({listed({add(x_71354, Value((num(w_71355) / 2.0))), Value(1.0)}), listed({add(add(x_71354, Value((num(w_71355) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_71353, NM(239), SITE(106965)), Value(1.4)}; invoke(t159414, NM(246), SITE(106966), t159415, uint32_t(3)); }); });
return undefined;
}
// wood 80449
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value X_71618 = c[0]; Value z_71619 = c[1]; Value base10_71620 = c[2]; Value k_71621 = c[3]; Value sd_71622 = c[4]; 
Value n3_71623 = ({ const Value t160151[] = {sd_71622, k_71621, X_71618, Value(((num(z_71619) * 0.42) + 200.0)), Value(((num(z_71619) * 0.15) + 60.0)), Value(((num(z_71619) * 0.05) + 20.0))}; call(G.N3_2446, undefined, t160151, uint32_t(6)); }); double off3_71624 = Jmax(0.0, (num(z_71619) - 40.0)); Value r_71625 = ({ const Value t160152[] = {sd_71622, add(k_71621, Value(100.0)), X_71618, Value(((num(z_71619) * 0.3) + 260.0))}; call(G.ridge5_2447, undefined, t160152, uint32_t(4)); });
return add(base10_71620, Value((less(z_71619, Value(60.0), 0) ? 0.0 : ({ double t160156 = ((Jmin(off3_71624, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_71623)))); (t160156 + ({ double t160155 = ((Jmin(num(z_71619), 9000.0) * 0.034) * num(({ const Value t160153[] = {z_71619, Value(90.0), Value(900.0)}; call(G.ease_223, undefined, t160153, uint32_t(3)); }))); (t160155 * ({ double t160154 = (0.2 + ((0.9 * num(r_71625)) * num(r_71625))); (t160154 + (0.7 * num(n3_71623))); })); })); }))));
}
// function 80487
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value e_71671 = c[0]; 
return ({ const Value t160209 = ({ const Value t160208[] = {e_71671}; call(G.early_2443, undefined, t160208, uint32_t(1)); }); !truthy(t160209) ? t160209 : Value(less(get(get(e_71671, NM(120), SITE(107375)), NM(103), SITE(107376)), Value(0.3), 0)); });
}
// gatorpark 82350
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72255 = c[0]; Value i_72256 = c[1]; Value T4_72257 = c[2]; 
Value P14_72258 = ({ const Value t161734[] = {K_72255, i_72256, T4_72257}; call(G.begin_2476, undefined, t161734, uint32_t(3)); }); Value mat5_72259 = ({ const Value t161735[] = {K_72255}; call(G.near6_2235, undefined, t161735, uint32_t(1)); }); Value g_72260 = ({ const Value t161736[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72259, undefined, t161736, uint32_t(1)); }); Value dk_72261 = ({ const Value t161737[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_72259, undefined, t161737, uint32_t(1)); }); const Value t161738 = K_72255; needObject(t161738); Value L3_72262 = get(t161738, NM(171), SITE(108267));
(void)({ const Value t161739 = P14_72258; ({ const Value t161740[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t161741[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_72259, undefined, t161741, uint32_t(1)); })}; invoke(t161739, NM(82), SITE(108268), t161740, uint32_t(5)); }); });
(void)({ const Value t161742 = P14_72258; ({ const Value t161743[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t161744[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72259, undefined, t161744, uint32_t(1)); })}; invoke(t161742, NM(245), SITE(108269), t161743, uint32_t(2)); }); });
(void)({ const Value t161745 = P14_72258; ({ const Value t161746[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161747[] = {K_72255, Value(0.3)}; call(G.pane3_2237, undefined, t161747, uint32_t(2)); })}; invoke(t161745, NM(82), SITE(108270), t161746, uint32_t(5)); }); });
(void)({ const Value t161748 = P14_72258; ({ const Value t161749[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161750[] = {K_72255, Value(0.5)}; call(G.pane3_2237, undefined, t161750, uint32_t(2)); })}; invoke(t161748, NM(82), SITE(108271), t161749, uint32_t(5)); }); });
(void)({ const Value t161751 = P14_72258; ({ const Value t161752[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t161753 = K_72255; ({ const Value t161754[] = {({ const Value t161755 = K_72255; ({ const Value t161756[] = {({ const Value t161757 = L3_72262; ({ const Value t161758[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t161757, NM(267), SITE(108272), t161758, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_72262, NM(203), SITE(108273)))))}; invoke(t161755, NM(234), SITE(108274), t161756, uint32_t(3)); }); })}; invoke(t161753, NM(233), SITE(108275), t161754, uint32_t(1)); }); })}; invoke(t161751, NM(82), SITE(108276), t161752, uint32_t(5)); }); });
(void)({ const Value t161759 = P14_72258; ({ const Value t161760[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_72260}; invoke(t161759, NM(481), SITE(108277), t161760, uint32_t(2)); }); });
{ double e_72263 = 0.0;
for (; (e_72263 < 9.0); (e_72263 = (e_72263 + 1.0))) {
{
double x_72264 = ((-5.7) + (e_72263 * 1.28));
(void)({ const Value t161762 = P14_72258; ({ const Value t161763[] = {listed({listed({Value(x_72264), Value((4.5 - ((0.28 * std::fabs((e_72263 - 4.0))) * 0.5)))}), listed({Value((x_72264 + 0.5)), Value(3.2)}), listed({Value((x_72264 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_72263 - 3.4))) * 0.5)))})}), ({ const Value t161764[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_72259, undefined, t161764, uint32_t(1)); })}; invoke(t161762, NM(245), SITE(108278), t161763, uint32_t(2)); }); });
}
} }
for (Walk t161765(listed({Value((-1.9)), Value(4.2)})); t161765.next();) { Value x_72265 = t161765.now();
{
(void)({ const Value t161766 = P14_72258; ({ const Value t161767[] = {x_72265, Value(7.8), Value(0.9), ({ const Value t161768[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_72259, undefined, t161768, uint32_t(1)); })}; invoke(t161766, NM(231), SITE(108279), t161767, uint32_t(4)); }); });
(void)({ const Value t161769 = P14_72258; ({ const Value t161770[] = {listed({listed({Value((num(x_72265) - 0.16)), Value(7.1)}), listed({x_72265, Value(8.5)}), listed({add(x_72265, Value(0.16)), Value(7.1)})}), ({ const Value t161771 = K_72255; ({ const Value t161772[] = {G.BLACK14_2467}; invoke(t161771, NM(233), SITE(108280), t161772, uint32_t(1)); }); }), Value(false)}; invoke(t161769, NM(245), SITE(108281), t161770, uint32_t(3)); }); });
if (less(get(L3_72262, NM(203), SITE(108282)), Value(0.05), 1)) {
(void)({ const Value t161773[] = {K_72255, ({ const Value t161774 = P14_72258; ({ const Value t161775[] = {x_72265}; invoke(t161774, NM(83), SITE(108283), t161775, uint32_t(1)); }); }), ({ const Value t161776 = P14_72258; ({ const Value t161777[] = {Value(7.8)}; invoke(t161776, NM(241), SITE(108284), t161777, uint32_t(1)); }); }), Value((2.2 * num(get(P14_72258, NM(235), SITE(108285))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_72262, NM(203), SITE(108286)))))}; call(G.glow2_2239, undefined, t161773, uint32_t(6)); });
}
}
}
(void)({ const Value t161778 = P14_72258; ({ const Value t161779[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_72261, Value(2.0)}; invoke(t161778, NM(246), SITE(108287), t161779, uint32_t(3)); }); });
(void)({ const Value t161780 = P14_72258; ({ const Value t161781[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t161782[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_72259, undefined, t161782, uint32_t(1)); })}; invoke(t161780, NM(82), SITE(108288), t161781, uint32_t(5)); }); });
(void)({ const Value t161783 = P14_72258; ({ const Value t161784[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_72260, Value(2.0)}; invoke(t161783, NM(246), SITE(108289), t161784, uint32_t(3)); }); });
(void)({ const Value t161785 = P14_72258; ({ const Value t161786[] = {TX(8237), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t161787 = K_72255; ({ const Value t161788[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t161787, NM(233), SITE(108290), t161788, uint32_t(1)); }); })}; invoke(t161785, NM(37), SITE(108291), t161786, uint32_t(5)); }); });
(void)({ const Value t161789 = P14_72258; ({ const Value t161790[] = {TX(8238), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t161791 = K_72255; ({ const Value t161792[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t161791, NM(233), SITE(108292), t161792, uint32_t(1)); }); })}; invoke(t161789, NM(37), SITE(108293), t161790, uint32_t(5)); }); });
(void)({ const Value t161793[] = {K_72255, P14_72258, ({ const Value t161794 = global(NM(154), SITE(108294)); ({ const Value t161795[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11812, "", 2, {}, 2))}; invoke(t161794, NM(100), SITE(108295), t161795, uint32_t(2)); }); }), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161793, uint32_t(4)); });
(void)({ const Value t161796[] = {K_72255, i_72256, Value((num(get(i_72256, NM(108), SITE(108296))) - 4.0)), listed({listed({Value(12.0), TX(6546), TX(6797), Value(1.0)}), listed({Value(24.0), TX(1959), ({ Value t161797 = G.COATS4_2481; element(t161797, Jmod(num(get(i_72256, NM(106), SITE(108297))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2479, undefined, t161796, uint32_t(4)); });
return undefined;
}
// kayaks 83031
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value K_72735 = c[0]; Value q2_72736 = c[1]; Value T4_72737 = c[2]; 
{ double j_72738 = 0.0;
for (; (j_72738 < 2.0); (j_72738 = (j_72738 + 1.0))) {
{
Value z_72739 = ({ Value t163253 = get(q2_72736, NM(108), SITE(109222)); add(t163253, Value((j_72738 * 9.0))); }); double m3_72740 = ({ Value t163254 = get(K_72735, NM(181), SITE(109223)); (num(t163254) / num(add(z_72739, get(K_72735, NM(285), SITE(109224))))); }); Value X_72741 = ({ Value t163260 = get(q2_72736, NM(77), SITE(109225)); add(t163260, element(({ const Value t163255[] = {Value(({ Value t163259 = ({ Value t163258 = get(K_72735, NM(123), SITE(109226)); add(t163258, Value((num(({ const Value t163256 = T4_72737; ({ const Value t163257[] = {Value(1.0)}; invoke(t163256, NM(126), SITE(109227), t163257, uint32_t(1)); }); })) * 60.0))); }); (num(t163259) - (j_72738 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2509, undefined, t163255, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t163261 = get(K_72735, NM(78), SITE(109228)); ({ const Value t163262[] = {X_72741, z_72739}; invoke(t163261, NM(53), SITE(109229), t163262, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_72742 = ({ const Value t163263[] = {K_72735, ({ const Value t163264 = K_72735; ({ const Value t163265[] = {X_72741, z_72739}; invoke(t163264, NM(296), SITE(109230), t163265, uint32_t(2)); }); }), ({ const Value t163266 = K_72735; ({ const Value t163267[] = {Value(0.0), z_72739}; invoke(t163266, NM(297), SITE(109231), t163267, uint32_t(2)); }); }), Value(m3_72740), get(T4_72737, NM(239), SITE(109232))}; call(G.pen5_2238, undefined, t163263, uint32_t(5)); }); double s2_72743 = std::sin(({ double t163268 = (num(get(K_72735, NM(123), SITE(109233))) * 2.2); (t163268 + j_72738); }));
(void)({ const Value t163269 = P14_72742; ({ const Value t163270[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t163271 = T4_72737; ({ const Value t163272[] = {(truthy(j_72738) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t163271, NM(161), SITE(109234), t163272, uint32_t(1)); }); })}; invoke(t163269, NM(481), SITE(109235), t163270, uint32_t(2)); }); });
(void)({ const Value t163273 = P14_72742; ({ const Value t163274[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t163275 = T4_72737; ({ const Value t163276[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t163275, NM(161), SITE(109236), t163276, uint32_t(1)); }); }), Value(false)}; invoke(t163273, NM(82), SITE(109237), t163274, uint32_t(6)); }); });
(void)({ const Value t163277 = P14_72742; ({ const Value t163278[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t163279 = T4_72737; ({ const Value t163280[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t163279, NM(161), SITE(109238), t163280, uint32_t(1)); }); }), Value(false)}; invoke(t163277, NM(231), SITE(109239), t163278, uint32_t(5)); }); });
(void)({ const Value t163281 = P14_72742; ({ const Value t163282[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_72743)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_72743)))})})}), get(T4_72737, NM(239), SITE(109240)), Value(1.2)}; invoke(t163281, NM(246), SITE(109241), t163282, uint32_t(3)); }); });
}
} }
return undefined;
}
// boardwalk 85482
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value K_73979 = c[0]; Value i_73980 = c[1]; Value T4_73981 = c[2]; 
Value P14_73982 = ({ const Value t167102[] = {K_73979, T4_73981}; call(G.P04_2540, undefined, t167102, uint32_t(2)); }); const Value t167103 = T4_73981; needObject(t167103); Value mat5_73983 = get(t167103, NM(240), SITE(111400)); Value r_73984 = get(t167103, NM(126), SITE(111401)); Value w_73985 = ({ const Value t167104[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_73983, undefined, t167104, uint32_t(1)); });
(void)({ const double t167105 = 0.9; set(get(K_73979, NM(128), SITE(111402)), NM(162), Value(t167105), SITE(111403)); t167105; });
for (Walk t167106(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t167106.next();) { const Value t167107 = listOf(t167106.now()); Value x_73986 = element(t167107, 0.0); Value h4_73987 = element(t167107, 1.0); Value d_73988 = element(t167107, 2.0);
(void)({ Value t167109 = add(get(i_73980, NM(106), SITE(111404)), d_73988); f2910(K_73979, P14_73982, x_73986, h4_73987, t167109, ({ const Value t167108[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_73983, undefined, t167108, uint32_t(1)); }), TX(8359)); });
}
(void)({ const Value t167110 = P14_73982; ({ const Value t167111[] = {({ const Value t167112[] = {P14_73982, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2580, undefined, t167112, uint32_t(6)); }), w_73985, Value(Jmax(1.3, (0.2 * num(get(P14_73982, NM(235), SITE(111405))))))}; invoke(t167110, NM(246), SITE(111406), t167111, uint32_t(3)); }); });
(void)({ const Value t167113 = P14_73982; ({ const Value t167114[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_73985}; invoke(t167113, NM(82), SITE(111407), t167114, uint32_t(5)); }); });
if (truthy(({ const Value t167115[] = {K_73979}; call(G.day13_2545, undefined, t167115, uint32_t(1)); }))) {
{
double n3_73989 = 4.0;
{ double e_73990 = 0.0;
for (; (e_73990 < n3_73989); (e_73990 = (e_73990 + 1.0))) {
{
const Value t167120 = listOf(((e_73990 < 2.0) ? listed({Value(e_73990)}) : ({ const Value t167117[] = {({ Value t167119 = get(K_73979, NM(123), SITE(111408)); add(t167119, Value((num(({ const Value t167118[] = {Value(e_73990)}; call(r_73984, undefined, t167118, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2509, undefined, t167117, uint32_t(3)); }))); Value u_73991 = element(t167120, 0.0); Value a2_73992 = ({ Value t167121 = add(Value((-10.0)), u_73991); add(t167121, Value(((e_73990 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t167122 = P14_73982; ({ const Value t167123[] = {listed({listed({listed({Value((num(a2_73992) - 0.1)), Value(1.05)}), listed({a2_73992, Value(1.8)})}), listed({listed({add(a2_73992, Value(0.12)), Value(1.05)}), listed({a2_73992, Value(1.8)})})}), ({ const Value t167124[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_73983, undefined, t167124, uint32_t(1)); }), Value(1.7)}; invoke(t167122, NM(246), SITE(111409), t167123, uint32_t(3)); }); });
(void)({ const Value t167125 = P14_73982; ({ const Value t167126[] = {Value((num(a2_73992) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t167127[] = {({ Value t167129 = G.SHADE_2472; element(t167129, Jmod(num(({ double t167128 = e_73990; add(Value(t167128), get(i_73980, NM(106), SITE(111410))); })), 6.0)); })}; call(mat5_73983, undefined, t167127, uint32_t(1)); }), Value(false)}; invoke(t167125, NM(82), SITE(111411), t167126, uint32_t(6)); }); });
(void)({ const Value t167130 = P14_73982; ({ const Value t167131[] = {a2_73992, Value(2.72), Value(0.15), ({ const Value t167132[] = {({ Value t167133 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t167133, double(i32(e_73990) & i32(1.0))); })}; call(mat5_73983, undefined, t167132, uint32_t(1)); }), Value(false)}; invoke(t167130, NM(231), SITE(111412), t167131, uint32_t(5)); }); });
(void)({ const Value t167134 = P14_73982; ({ const Value t167135[] = {listed({listed({Value((num(a2_73992) - 0.28)), Value(2.8)}), listed({Value((num(a2_73992) - 0.1)), Value(2.98)}), listed({add(a2_73992, Value(0.12)), Value(2.98)}), listed({add(a2_73992, Value(0.3)), Value(2.8)})}), ({ const Value t167136[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_73983, undefined, t167136, uint32_t(1)); }), Value(false)}; invoke(t167134, NM(245), SITE(111413), t167135, uint32_t(3)); }); });
if ((e_73990 < 2.0)) {
(void)({ const Value t167137 = P14_73982; ({ const Value t167138[] = {listed({listed({listed({add(a2_73992, Value(0.1)), Value(2.4)}), listed({add(a2_73992, Value(0.6)), Value((2.7 + (0.4 * e_73990)))})})}), ({ const Value t167139[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_73983, undefined, t167139, uint32_t(1)); }), Value(1.6)}; invoke(t167137, NM(246), SITE(111414), t167138, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t167140 = P14_73982; ({ const Value t167141[] = {({ Arr* t167142 = array(3); t167142->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t167142->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t167142, ({ const Value t167143[] = {P14_73982, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2580, undefined, t167143, uint32_t(6)); })); Value{t167142}; }), w_73985, Value(1.2)}; invoke(t167140, NM(246), SITE(111415), t167141, uint32_t(3)); }); });
(void)({ const Value t167144 = P14_73982; ({ const Value t167145[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t167146[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_73983, undefined, t167146, uint32_t(1)); })}; invoke(t167144, NM(82), SITE(111416), t167145, uint32_t(5)); }); });
(void)({ const Value t167147 = P14_73982; ({ const Value t167148[] = {TX(8360), Value(23.2), Value(1.9), Value(0.34), ({ const Value t167149 = K_73979; ({ const Value t167150[] = {G.WHITE16_2532, Value(0.9)}; invoke(t167149, NM(233), SITE(111417), t167150, uint32_t(2)); }); })}; invoke(t167147, NM(37), SITE(111418), t167148, uint32_t(5)); }); });
return undefined;
}
// manateesign 85566
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74045 = c[0]; Value q2_74046 = c[1]; Value T4_74047 = c[2]; 
Value P14_74048 = ({ const Value t167250[] = {K_74045, T4_74047}; call(G.S0_2582, undefined, t167250, uint32_t(2)); }); Value f3_74049 = get(T4_74047, NM(161), SITE(111472));
(void)({ const Value t167251 = P14_74048; ({ const Value t167252[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t167253[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_74049, undefined, t167253, uint32_t(1)); }), Value(1.7)}; invoke(t167251, NM(246), SITE(111473), t167252, uint32_t(3)); }); });
(void)({ const Value t167254 = P14_74048; ({ const Value t167255[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t167256[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74049, undefined, t167256, uint32_t(1)); })}; invoke(t167254, NM(82), SITE(111474), t167255, uint32_t(5)); }); });
(void)({ const Value t167257 = P14_74048; ({ const Value t167258[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t167259[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_74049, undefined, t167259, uint32_t(1)); }), Value(false)}; invoke(t167257, NM(82), SITE(111475), t167258, uint32_t(6)); }); });
(void)({ const Value t167260 = P14_74048; ({ const Value t167261[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t167262[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_74049, undefined, t167262, uint32_t(1)); })}; invoke(t167260, NM(481), SITE(111476), t167261, uint32_t(2)); }); });
(void)({ const Value t167263 = P14_74048; ({ const Value t167264[] = {TX(7081), Value(0.0), Value(1.66), Value(0.46), ({ const Value t167265 = K_74045; ({ const Value t167266[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t167265, NM(233), SITE(111477), t167266, uint32_t(1)); }); })}; invoke(t167263, NM(37), SITE(111478), t167264, uint32_t(5)); }); });
if (truthy(({ const Value t167267[] = {K_74045}; call(G.day13_2545, undefined, t167267, uint32_t(1)); }))) {
(void)({ const Value t167268 = K_74045; ({ const Value t167269[] = {add(get(q2_74046, NM(77), SITE(111479)), Value(2.0)), get(q2_74046, NM(108), SITE(111480)), ({ Obj* t167270 = object(3); copyInto(t167270, ({ const Value t167271 = K_74045; ({ const Value t167272[] = {get(q2_74046, NM(110), SITE(111481))}; invoke(t167271, NM(353), SITE(111482), t167272, uint32_t(1)); }); })); t167270->put(NM(114), Value(1.0)); t167270->put(NM(57), TX(624)); Value{t167270}; })}; invoke(t167268, NM(125), SITE(111483), t167269, uint32_t(3)); }); });
}
return undefined;
}
// ok 86154
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value e_74376 = c[0]; 
return ({ const Value t168173 = ({ const Value t168172[] = {e_74376}; call(G.day14_2611, undefined, t168172, uint32_t(1)); }); !truthy(t168173) ? t168173 : Value(less(get(get(e_74376, NM(120), SITE(112007)), NM(103), SITE(112008)), Value(0.15), 0)); });
}
// out10 87506
Value f12240(Value R3_74635, Value cool_74627, double day17_74626) { Globals& G = *now_; 
return (equal(R3_74635, TX(8445)) ? ({ const Value t168494[] = {Value(((-168.0) - (24.0 * num(cool_74627)))), Value((-42.0)), Value(day17_74626)}; call(G.mix3_221, undefined, t168494, uint32_t(3)); }) : ({ const Value t168495[] = {Value(((-96.0) - (60.0 * num(cool_74627)))), Value(118.0), Value(day17_74626)}; call(G.mix3_221, undefined, t168495, uint32_t(3)); }));
}
// open5 90241
Value w12450(const Call& c) { (void)c;     Value K_75556 = c[0]; Value t_75557 = c[1]; 
return ({ const bool t170414 = !!truthy(get(t_75557, NM(76), SITE(113336))); !t170414 ? Value(t170414) : ({ const Value t170412 = get(t_75557, NM(76), SITE(113337)); ({ const Value t170413[] = {Value(function(w12451, "", 1, {K_75556}, 2))}; invoke(t170412, NM(55), SITE(113338), t170413, uint32_t(1)); }); }); });
}
// r 91177
Value f12495(double n3_75705, Value sd_75698, Box* i_75699) { Globals& G = *now_; 
return ({ const Value t170767[] = {sd_75698, add(Value(20.0), i_75699->v), Value(n3_75705)}; call(G.hash_224, undefined, t170767, uint32_t(3)); });
}
// shell5 91793
Value f12532(Value x_75861, double w_75862, double H6_75863, Value c2_75852, Value P14_75850, Value wall4_75855, Value mat5_75851) { 
(void)({ const Value t171074 = c2_75852; invoke(t171074, NM(31), SITE(113698), nullptr, uint32_t(0)); });
(void)({ const Value t171075 = c2_75852; invoke(t171075, NM(159), SITE(113699), nullptr, uint32_t(0)); });
(void)({ const Value t171076 = c2_75852; ({ const Value t171077[] = {({ const Value t171078 = P14_75850; ({ const Value t171079[] = {Value(((num(x_75861) - w_75862) - 1.0))}; invoke(t171078, NM(83), SITE(113700), t171079, uint32_t(1)); }); }), ({ const Value t171080 = P14_75850; ({ const Value t171081[] = {Value(H6_75863)}; invoke(t171080, NM(241), SITE(113701), t171081, uint32_t(1)); }); }), Value((((2.0 * w_75862) + 2.0) * num(get(P14_75850, NM(235), SITE(113702))))), Value(((H6_75863 * num(get(P14_75850, NM(235), SITE(113703)))) + 2.0))}; invoke(t171076, NM(214), SITE(113704), t171077, uint32_t(4)); }); });
(void)({ const Value t171082 = c2_75852; invoke(t171082, NM(290), SITE(113705), nullptr, uint32_t(0)); });
(void)({ const Value t171083 = P14_75850; ({ const Value t171084[] = {listed({listed({Value((num(x_75861) - w_75862)), Value(0.0)}), listed({Value((num(x_75861) - w_75862)), Value(4.6), Value((num(x_75861) - (w_75862 * 0.5))), Value(6.2)}), listed({x_75861, Value(7.2), add(x_75861, Value((w_75862 * 0.5))), Value(6.2)}), listed({add(x_75861, Value(w_75862)), Value(4.6), add(x_75861, Value(w_75862)), Value(0.0)})}), wall4_75855}; invoke(t171083, NM(481), SITE(113706), t171084, uint32_t(2)); }); });
(void)({ const Value t171085 = c2_75852; const Value t171087 = get(t171085, NM(45), SITE(113707)); const double t171088 = (num(t171087) * 0.4); set(t171085, NM(45), Value(t171088), SITE(113708)); t171088; });
(void)({ const Value t171089 = P14_75850; ({ const Value t171090[] = {({ const Value t171091 = global(NM(154), SITE(113709)); ({ const Value t171092[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12533, "", 2, {x_75861, Value(w_75862)}, 2))}; invoke(t171091, NM(100), SITE(113710), t171092, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t171089, NM(246), SITE(113711), t171090, uint32_t(3)); }); });
(void)({ const Value t171093 = c2_75852; const Value t171095 = get(t171093, NM(45), SITE(113712)); const double t171096 = (num(t171095) / 0.4); set(t171093, NM(45), Value(t171096), SITE(113713)); t171096; });
(void)({ const Value t171097 = c2_75852; invoke(t171097, NM(38), SITE(113714), nullptr, uint32_t(0)); });
if ((H6_75863 < 6.4)) {
(void)({ const Value t171098 = P14_75850; ({ const Value t171099[] = {listed({listed({listed({Value((num(x_75861) - (w_75862 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75863 / 7.4), 2.0))))))), Value(H6_75863)}), listed({add(x_75861, Value((w_75862 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75863 / 7.4), 2.0))))))), Value(H6_75863)})})}), ({ const Value t171100[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_75851, undefined, t171100, uint32_t(1)); }), Value(1.6)}; invoke(t171098, NM(246), SITE(113715), t171099, uint32_t(3)); }); });
}
return undefined;
}
// rock 92292
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K_76078 = c[0]; Value i_76079 = c[1]; Value B12_76080 = c[2]; Value T4_76081 = c[3]; Value P14_76082 = c[4]; Value mat5_76083 = c[5]; 
(void)(K_76078 = ({ Obj* t171825 = object(2); copyInto(t171825, K_76078); t171825->put(NM(171), ({ const Value t171826[] = {get(K_76078, NM(171), SITE(114146)), Value(0.8)}; call(G.bright2_2861, undefined, t171826, uint32_t(2)); })); Value{t171825}; }));
const Value t171827 = K_76078; needObject(t171827); Value L3_76084 = get(t171827, NM(171), SITE(114147)); Value c2_76085 = get(t171827, NM(128), SITE(114148)); Value sd_76086 = ({ const Value t171828 = get(i_76079, NM(106), SITE(114149)); truthy(t171828) ? t171828 : Value(1.0); }); Value ROCK3_76087 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_76088 = (-13.0);
for (; (e_76088 <= 13.0); (e_76088 = (e_76088 + 1.0))) {
{
double x_76089 = ({ double t171831 = (e_76088 * 1.45); (t171831 + (0.3 * num(({ const Value t171830[] = {sd_76086, Value(e_76088), Value(1.0)}; call(G.hash_224, undefined, t171830, uint32_t(3)); })))); }); double w_76090 = 1.5; double h4_76091 = ({ double t171833 = (6.4 + (2.4 * num(({ const Value t171832[] = {sd_76086, Value(e_76088)}; call(G.hash_224, undefined, t171832, uint32_t(2)); })))); (t171833 + (2.2 * (1.0 - (std::fabs(e_76088) / 14.0)))); }); double v_76092 = (0.82 + (0.3 * num(({ const Value t171834[] = {sd_76086, Value(e_76088), Value(2.0)}; call(G.hash_224, undefined, t171834, uint32_t(3)); }))));
(void)({ const Value t171835 = P14_76082; ({ const Value t171836[] = {listed({listed({Value((x_76089 - (w_76090 / 2.0))), Value(0.0)}), listed({Value((x_76089 - (w_76090 / 2.0))), Value((h4_76091 - 0.3))}), listed({Value((x_76089 - 0.2)), Value(h4_76091)}), listed({Value((x_76089 + (w_76090 / 2.0))), Value((h4_76091 - 0.24))}), listed({Value((x_76089 + (w_76090 / 2.0))), Value(0.0)})}), ({ const Value t171837[] = {({ const Value t171838 = ROCK3_76087; ({ const Value t171839[] = {Value(function(w12561, "", 1, {Value(v_76092)}, 2))}; invoke(t171838, NM(16), SITE(114150), t171839, uint32_t(1)); }); })}; call(mat5_76083, undefined, t171837, uint32_t(1)); })}; invoke(t171835, NM(245), SITE(114151), t171836, uint32_t(2)); }); });
(void)({ const Value t171840 = P14_76082; ({ const Value t171841[] = {listed({listed({listed({Value((x_76089 + 0.22)), Value(0.0)}), listed({Value((x_76089 + 0.22)), Value((h4_76091 - 0.1))})})}), null, Value(0.4)}; invoke(t171840, NM(246), SITE(114152), t171841, uint32_t(3)); }); });
}
} }
(void)({ const Value t171842[] = {K_76078, P14_76082, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_76086, mat5_76083, Value(40.0)}; call(G.leaves_2867, undefined, t171842, uint32_t(9)); });
for (Walk t171843(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t171843.next();) { Value x_76094 = t171843.now();
(void)({ const Value t171844[] = {K_76078, P14_76082, x_76094, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t171845[] = {sd_76086, Value(double(i32(num(x_76094)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t171845, uint32_t(3)); }))))), add(add(sd_76086, Value(double(i32(num(x_76094)) | i32(0.0)))), Value(40.0)), mat5_76083}; call(G.vine_2868, undefined, t171844, uint32_t(7)); });
}
(void)({ const Value t171846 = P14_76082; ({ const Value t171847[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t171848[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_76083, undefined, t171848, uint32_t(1)); })}; invoke(t171846, NM(82), SITE(114153), t171847, uint32_t(5)); }); });
(void)({ const Value t171849 = P14_76082; ({ const Value t171850[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t171851[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_76083, undefined, t171851, uint32_t(1)); })}; invoke(t171849, NM(82), SITE(114154), t171850, uint32_t(5)); }); });
(void)({ const Value t171852 = T4_76081; ({ const Value t171853[] = {B12_76080}; invoke(t171852, NM(419), SITE(114155), t171853, uint32_t(1)); }); });
(void)({ const Value t171854 = P14_76082; ({ const Value t171855[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t171856[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76083, undefined, t171856, uint32_t(1)); })}; invoke(t171854, NM(82), SITE(114156), t171855, uint32_t(5)); }); });
(void)({ const Value t171861 = ({ const Value t171857 = K_76078; ({ const Value t171858[] = {({ const Value t171859 = get(T4_76081, NM(865), SITE(114157)); ({ const Value t171860[] = {Value(function(w12562, "", 1, {}, 2))}; invoke(t171859, NM(16), SITE(114158), t171860, uint32_t(1)); }); }), Value(0.85)}; invoke(t171857, NM(233), SITE(114159), t171858, uint32_t(2)); }); }); set(c2_76085, NM(25), t171861, SITE(114160)); t171861; });
(void)({ const Value t171862 = c2_76085; ({ const Value t171863[] = {({ const Value t171864 = P14_76082; ({ const Value t171865[] = {Value((-9.4))}; invoke(t171864, NM(83), SITE(114161), t171865, uint32_t(1)); }); }), ({ const Value t171866 = P14_76082; ({ const Value t171867[] = {Value(3.4)}; invoke(t171866, NM(241), SITE(114162), t171867, uint32_t(1)); }); }), Value((19.2 * num(get(P14_76082, NM(235), SITE(114163))))), Value(Jmax(1.2, (0.07 * num(get(P14_76082, NM(235), SITE(114164))))))}; invoke(t171862, NM(44), SITE(114165), t171863, uint32_t(4)); }); });
(void)({ const Value t171868[] = {K_76078, ({ const Value t171869 = P14_76082; ({ const Value t171870[] = {Value(0.0)}; invoke(t171869, NM(83), SITE(114166), t171870, uint32_t(1)); }); }), ({ const Value t171871 = P14_76082; ({ const Value t171872[] = {Value(3.3)}; invoke(t171871, NM(241), SITE(114167), t171872, uint32_t(1)); }); }), Value((7.0 * num(get(P14_76082, NM(235), SITE(114168))))), get(T4_76081, NM(865), SITE(114169)), Value(0.12)}; call(G.glow2_2239, undefined, t171868, uint32_t(6)); });
(void)({ const Value t171873[] = {K_76078, P14_76082, ({ const Value t171874[] = {i_76079, get(G.NAMES7_2864, NM(339), SITE(114170))}; call(G.pickOf_2863, undefined, t171874, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t171875[] = {i_76079, listed({G.AMBER2_2856, G.ROSE2_2858, G.CYAN_2855}), Value(2.0)}; call(G.pickOf_2863, undefined, t171875, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2241, undefined, t171873, uint32_t(8)); });
(void)({ const Value t171876[] = {K_76078, P14_76082, TX(8528), Value(6.0), Value(3.8), Value(0.5), G.MINT_2857}; call(G.neonText2_2241, undefined, t171876, uint32_t(7)); });
(void)({ const Value t171877 = P14_76082; ({ const Value t171878[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t171879[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76083, undefined, t171879, uint32_t(1)); }), Value((0.16 * num(get(P14_76082, NM(235), SITE(114171)))))}; invoke(t171877, NM(246), SITE(114172), t171878, uint32_t(3)); }); });
(void)({ const Value t171880 = P14_76082; ({ const Value t171881[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t171882[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_76083, undefined, t171882, uint32_t(1)); }), Value((0.1 * num(get(P14_76082, NM(235), SITE(114173)))))}; invoke(t171880, NM(246), SITE(114174), t171881, uint32_t(3)); }); });
{
double x_76096 = (-13.2);
{ double e_76097 = 0.0;
for (; (e_76097 < 3.0); (e_76097 = (e_76097 + 1.0))) {
{
Value u_76098 = ({ Value t171884 = get(K_76078, NM(123), SITE(114175)); f58(t171884, 0.55, e_76097, Value(3.0), undefined); });
(void)({ const Value t171887 = ({ const Value t171885 = K_76078; ({ const Value t171886[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_76098))))}; invoke(t171885, NM(233), SITE(114176), t171886, uint32_t(2)); }); }); set(c2_76085, NM(25), t171887, SITE(114177)); t171887; });
(void)({ const Value t171888 = c2_76085; ({ const Value t171889[] = {({ const Value t171890 = P14_76082; ({ const Value t171891[] = {Value(((x_76096 - 0.1) + (e_76097 * 0.1)))}; invoke(t171890, NM(83), SITE(114178), t171891, uint32_t(1)); }); }), ({ const Value t171892 = P14_76082; ({ const Value t171893[] = {Value((4.0 - (3.4 * num(u_76098))))}; invoke(t171892, NM(241), SITE(114179), t171893, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_76082, NM(235), SITE(114180)))))), Value((0.7 * num(get(P14_76082, NM(235), SITE(114181)))))}; invoke(t171888, NM(44), SITE(114182), t171889, uint32_t(4)); }); });
}
} }
(void)({ const Value t171896 = ({ const Value t171894 = K_76078; ({ const Value t171895[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t171894, NM(233), SITE(114183), t171895, uint32_t(2)); }); }); set(c2_76085, NM(25), t171896, SITE(114184)); t171896; });
(void)({ const Value t171897 = c2_76085; ({ const Value t171898[] = {({ const Value t171899 = P14_76082; ({ const Value t171900[] = {Value((x_76096 - 0.22))}; invoke(t171899, NM(83), SITE(114185), t171900, uint32_t(1)); }); }), ({ const Value t171901 = P14_76082; ({ const Value t171902[] = {Value(4.1)}; invoke(t171901, NM(241), SITE(114186), t171902, uint32_t(1)); }); }), Value((0.44 * num(get(P14_76082, NM(235), SITE(114187))))), Value((3.5 * num(get(P14_76082, NM(235), SITE(114188)))))}; invoke(t171897, NM(44), SITE(114189), t171898, uint32_t(4)); }); });
(void)({ const Value t171903 = P14_76082; ({ const Value t171904[] = {Value((x_76096 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t171905[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_76083, undefined, t171905, uint32_t(1)); })}; invoke(t171903, NM(82), SITE(114190), t171904, uint32_t(5)); }); });
(void)({ const Value t171906 = P14_76082; ({ const Value t171907[] = {Value((x_76096 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t171908 = K_76078; ({ const Value t171909[] = {({ const Value t171910 = K_76078; ({ const Value t171911[] = {({ const Value t171912 = T4_76081; ({ const Value t171913[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t171912, NM(630), SITE(114191), t171913, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_76084, NM(203), SITE(114192)))))}; invoke(t171910, NM(234), SITE(114193), t171911, uint32_t(3)); }); })}; invoke(t171908, NM(233), SITE(114194), t171909, uint32_t(1)); }); }), Value(false)}; invoke(t171906, NM(82), SITE(114195), t171907, uint32_t(6)); }); });
(void)({ const Value t171914[] = {K_76078, P14_76082, Value((x_76096 - 2.4)), Value((x_76096 - 1.3)), Value(0.1), Value(0.6), sd_76086, mat5_76083, Value(5.0)}; call(G.leaves_2867, undefined, t171914, uint32_t(9)); });
(void)({ const Value t171915[] = {K_76078, P14_76082, Value((x_76096 + 1.4)), Value((x_76096 + 2.2)), Value(0.1), Value(0.5), add(sd_76086, Value(1.0)), mat5_76083, Value(4.0)}; call(G.leaves_2867, undefined, t171915, uint32_t(9)); });
}
(void)({ const Value t171916 = P14_76082; ({ const Value t171917[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t171918[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76083, undefined, t171918, uint32_t(1)); })}; invoke(t171916, NM(82), SITE(114196), t171917, uint32_t(5)); }); });
{ double e_76099 = 1.0;
for (; (e_76099 < 7.0); (e_76099 = (e_76099 + 1.0))) {
(void)({ const Value t171920 = P14_76082; ({ const Value t171921[] = {listed({listed({listed({Value(11.4), Value((e_76099 * 0.56))}), listed({Value(14.8), Value((e_76099 * 0.56))})})}), null, Value(0.6)}; invoke(t171920, NM(246), SITE(114197), t171921, uint32_t(3)); }); });
} }
(void)({ const Value t171922 = P14_76082; ({ const Value t171923[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t171924[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_76083, undefined, t171924, uint32_t(1)); })}; invoke(t171922, NM(82), SITE(114198), t171923, uint32_t(5)); }); });
(void)({ const Value t171925 = P14_76082; ({ const Value t171926[] = {TX(8529), Value(13.1), Value(4.5), Value(0.5), ({ const Value t171927 = K_76078; ({ const Value t171928[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t171927, NM(233), SITE(114199), t171928, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171925, NM(37), SITE(114200), t171926, uint32_t(7)); }); });
(void)({ const Value t171929[] = {K_76078, P14_76082, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM19_2853, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t171929, uint32_t(6)); });
return undefined;
}
// veil2 92876
Value w12601(const Call& c) { (void)c;     Value K_76290 = c[0]; 
(void)f3219(K_76290);
(void)f3295(K_76290);
return undefined;
}
// relay 93244
Value w12626(const Call& c) { Globals& G = *now_; (void)c;     Value K_76445 = c[0]; Value i_76446 = c[1]; Value T4_76447 = c[2]; 
Value P14_76448 = ({ const Value t172847[] = {K_76445, i_76446, T4_76447}; call(G.begin2_2897, undefined, t172847, uint32_t(3)); }); Value mat5_76449 = ({ const Value t172848[] = {K_76445, T4_76447}; call(G.matOf_2914, undefined, t172848, uint32_t(2)); });
(void)({ const Value t172849 = P14_76448; ({ const Value t172850[] = {f3353(P14_76448, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t172849, NM(246), SITE(114741), t172850, uint32_t(3)); }); });
for (Walk t172851(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t172851.next();) { const Value t172852 = listOf(t172851.now()); Value y_76450 = element(t172852, 0.0); Value a2_76451 = element(t172852, 1.0); Value R3_76452 = element(t172852, 2.0);
(void)({ double t172854 = (less(a2_76451, Value(1.0), 0) ? 2.0 : (-2.0)); f3351(K_76445, P14_76448, t172854, y_76450, R3_76452, a2_76451, ({ const Value t172853[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76449, undefined, t172853, uint32_t(1)); }), undefined); });
}
(void)({ const Value t172855[] = {K_76445, P14_76448, Value(0.0), Value(53.0)}; call(G.blinker_2915, undefined, t172855, uint32_t(4)); });
(void)({ const Value t172856 = P14_76448; ({ const Value t172857[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t172858[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76449, undefined, t172858, uint32_t(1)); })}; invoke(t172856, NM(82), SITE(114742), t172857, uint32_t(5)); }); });
(void)({ const Value t172859 = P14_76448; ({ const Value t172860[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t172861[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76449, undefined, t172861, uint32_t(1)); })}; invoke(t172859, NM(82), SITE(114743), t172860, uint32_t(5)); }); });
return undefined;
}
// ume 93942
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value d_76756 = c[0]; 
return ({ const Value t173524[] = {d_76756, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2954, undefined, t173524, uint32_t(5)); });
}
// function 94336
Value w12755(const Call& c) { (void)c;   const Value c2_77126 = c.fn->held_()[0]; const Value at14_77129 = c.fn->held_()[1];  Value p_77135 = c[0]; Value i_77136 = c[1]; 
return ({ const Value t174203 = c2_77126; const Value t174204 = element(t174203, (truthy(i_77136) ? TX(102) : TX(103))); ({ Arr* t174205 = array(1); spread(t174205, ({ const Value t174206[] = {p_77135}; call(at14_77129, undefined, t174206, uint32_t(1)); })); const Value t174205r = call(t174204, t174203, t174205->a, uint32_t(t174205->n)); keep(t174205); t174205r; }); });
}
// function 96389
Value w12840(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77568 = c.fn->held_()[0]; const double w_77570 = num(c.fn->held_()[1]); const Value K_77564 = c.fn->held_()[2];  Value q2_77573 = c[0]; Value e_77574 = c[1]; 
return ({ const Value t174865 = P14_77568; ({ const Value t174866[] = {Value(((w_77570 / 2.0) + 3.1)), Value((7.0 - (num(e_77574) * 0.54))), Value(2.6), Value(0.55), ({ const Value t174867[] = {K_77564, q2_77573, Value((0.3 + (0.7 * num(({ const Value t174868[] = {K_77564}; call(G.eve3_2962, undefined, t174868, uint32_t(1)); })))))}; call(G.lit5_2964, undefined, t174867, uint32_t(3)); }), Value(false)}; invoke(t174865, NM(82), SITE(115761), t174866, uint32_t(6)); }); });
}
// function 97278
Value w12872(const Call& c) { (void)c;   const double dir_77804 = num(c.fn->held_()[0]);  Value __77809 = c[0]; Value e_77810 = c[1]; 
return f12870(Value((num(e_77810) / 12.0)), dir_77804);
}
// trawlers 97594
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_78036 = c[0]; Value i_78037 = c[1]; Value T4_78038 = c[2]; 
{ double e_78039 = 0.0;
for (; (e_78039 < 3.0); (e_78039 = (e_78039 + 1.0))) {
{
const Value t176256 = listOf((truthy(get(K_78036, NM(523), SITE(116499))) ? listed({Value(((e_78039 * 46.0) - 46.0)), Value(((-60.0) * e_78039)), Value((truthy(double(i32(e_78039) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t176251[] = {({ Value t176255 = ({ Value t176252 = get(K_78036, NM(123), SITE(116497)); add(t176252, Value((260.0 * e_78039))); }); add(t176255, Value((300.0 * num(({ const Value t176253 = T4_78038; ({ const Value t176254[] = {Value(e_78039)}; invoke(t176253, NM(126), SITE(116498), t176254, uint32_t(1)); }); }))))); }), Value((3.0 + e_78039)), Value(600.0), Value(60.0)}; call(G.lap_2033, undefined, t176251, uint32_t(4)); }))); Value u_78040 = element(t176256, 0.0); Value off3_78041 = element(t176256, 1.0); Value h4_78042 = element(t176256, 2.0); Value z_78043 = add(({ Value t176257 = get(i_78037, NM(108), SITE(116500)); add(t176257, Value((60.0 * e_78039))); }), off3_78041); Value P14_78044 = ({ const Value t176258[] = {K_78036, ({ const Value t176259 = K_78036; ({ const Value t176260[] = {add(get(i_78037, NM(77), SITE(116501)), u_78040), z_78043}; invoke(t176259, NM(296), SITE(116502), t176260, uint32_t(2)); }); }), Value(({ Value t176265 = ({ const Value t176261 = K_78036; ({ const Value t176262[] = {Value(0.0), z_78043}; invoke(t176261, NM(297), SITE(116503), t176262, uint32_t(2)); }); }); (num(t176265) - ({ double t176264 = (0.3 * std::sin(({ double t176263 = (num(get(K_78036, NM(123), SITE(116504))) * 0.7); (t176263 + e_78039); }))); (t176264 * num(get(T4_78038, NM(235), SITE(116505)))); })); })), Value((({ Value t176266 = get(K_78036, NM(181), SITE(116506)); (num(t176266) / num(add(z_78043, get(K_78036, NM(285), SITE(116507))))); }) * 1.5)), get(T4_78038, NM(48), SITE(116508)), ({ const Value t176267[] = {h4_78042, Value(0.3)}; call(G.broad_2035, undefined, t176267, uint32_t(2)); })}; call(G.pen6_2953, undefined, t176258, uint32_t(6)); });
(void)({ const Value t176268[] = {K_78036, P14_78044, ({ double t176269 = e_78039; add(Value(t176269), get(i_78037, NM(106), SITE(116509))); }), get(T4_78038, NM(240), SITE(116510))}; call(G.boat3_3089, undefined, t176268, uint32_t(4)); });
}
} }
return undefined;
}
// leftHand 100485
Value w13155(const Call& c) { (void)c;     Value w_79473 = c[0]; 
return Value((equal(({ Value t180000; t180000 = ({ const Value t180001 = get(w_79473, NM(78), SITE(118562)); if (t180001.none()) goto L179999; get(t180001, NM(84), SITE(118563)); }); L179999: t180000; }), TX(12)) && !truthy(get(w_79473, NM(92), SITE(118564)))));
}
// function 101240
Value w13209(const Call& c) { (void)c;   const Value at14_79696 = c.fn->held_()[0];  const Value t180382 = listOf(c[0]); Value x_79699 = element(t180382, 0.0); Value y_79700 = element(t180382, 1.0); Value dx_79701 = element(t180382, 2.0); Value dy_79702 = element(t180382, 3.0); Value r0_79703 = element(t180382, 4.0); Value r12_79704 = element(t180382, 5.0); Value col_79705 = element(t180382, 6.0); Value a2_79706 = element(t180382, 7.0); 
return ({ Arr* t180383 = array(6); spread(t180383, ({ const Value t180384[] = {x_79699, y_79700}; call(at14_79696, undefined, t180384, uint32_t(2)); })); spread(t180383, ({ const Value t180385[] = {add(x_79699, dx_79701), add(y_79700, dy_79702)}; call(at14_79696, undefined, t180385, uint32_t(2)); })); t180383->push(r0_79703); t180383->push(r12_79704); t180383->push(col_79705); t180383->push(a2_79706); Value{t180383}; });
}
// about2 101414
double f13218(Value i_79744, Value G16_79731) { 
Value a2_79745 = Value(0.0); double n4_79746 = 0.0;
{ double e_79747 = (-8.0);
for (; (e_79747 <= 8.0); (e_79747 = (e_79747 + 1.0))) {
if (({ Value t180481 = element(G16_79731, add(i_79744, Value(e_79747))); !equal(t180481, ({ 0.0; undefined; })); })) {
{
(void)(a2_79745 = ({ Value t180482 = a2_79745; add(t180482, element(G16_79731, add(i_79744, Value(e_79747)))); }));
(n4_79746 = (n4_79746 + 1.0));
}
}
} }
return ({ Value t180483 = a2_79745; (num(t180483) / n4_79746); });
}
// D9 101477
Value f13236(Value q2_79834, Value dx_79830, double n3_79832, Value dz_79831) { 
return listed({({ Value t180663 = element(q2_79834, 0.0); add(t180663, Value(((num(dx_79830) / n3_79832) * 2.6))); }), element(q2_79834, 1.0), ({ Value t180664 = element(q2_79834, 2.0); add(t180664, Value(((num(dz_79831) / n3_79832) * 2.6))); })});
}
// clear 101525
Value w13239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79873 = c[0]; Value X_79874 = c[1]; Value z_79875 = c[2]; 
double k_79876 = 1.0;
for (Walk t180665(lines4_79873); t180665.next();) { Value l_79877 = t180665.now();
if (({ double t180666 = std::fabs((num(X_79874) - num(get(l_79877, NM(77), SITE(119078))))); (t180666 < (num(get(l_79877, NM(345), SITE(119079))) - 20.0)); })) {
(void)(k_79876 = ({ double t180668 = k_79876; Jmin(t180668, num(({ const Value t180667[] = {Value(std::fabs((num(z_79875) - num(get(l_79877, NM(108), SITE(119080)))))), add(get(l_79877, NM(299), SITE(119081)), Value(5.0)), add(get(l_79877, NM(299), SITE(119082)), Value(7.0))}; call(G.ease_223, undefined, t180667, uint32_t(3)); }))); }));
}
}
return Value(k_79876);
}
// gable 102821
Value w13297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80180 = c[0]; Value X12_80181 = c[1]; Value d0_80182 = c[2]; Value d1_80183 = c[3]; Value y02_80184 = c[4]; Value y12_80185 = c[5]; Value up6_80186 = c[6]; Value c2_80187 = c[7]; Value roof4_80188 = c[8]; Value t180984 = c[9]; if (t180984.undef()) t180984 = Value(0.4); Value over21_80189 = t180984; 
double m3_80190 = (num(add(d0_80182, d1_80183)) / 2.0);
(void)({ const Value t180985 = self; ({ const Value t180986[] = {X02_80180, X12_80181, d0_80182, d1_80183, y02_80184, y12_80185, c2_80187}; invoke(t180985, NM(82), SITE(119305), t180986, uint32_t(7)); }); });
for (Walk t180987(listed({X02_80180, X12_80181})); t180987.next();) { Value X_80191 = t180987.now();
(void)({ const Value t180988 = self; ({ const Value t180989[] = {listed({listed({X_80191, y12_80185, d0_80182}), listed({X_80191, y12_80185, d1_80183}), listed({X_80191, add(y12_80185, up6_80186), Value(m3_80190)}), listed({X_80191, add(y12_80185, up6_80186), Value(m3_80190)})}), ({ const Value t180990[] = {c2_80187, Value(0.74)}; call(G.dim6_3304, undefined, t180990, uint32_t(2)); })}; invoke(t180988, NM(641), SITE(119306), t180989, uint32_t(2)); }); });
}
(void)({ const Value t180991 = self; ({ const Value t180992[] = {Value((num(X02_80180) - num(over21_80189))), add(X12_80181, over21_80189), Value((num(d0_80182) - num(over21_80189))), Value(m3_80190), Value((num(y12_80185) - ({ double t180993 = (num(over21_80189) * num(up6_80186)); (t180993 / (m3_80190 - num(d0_80182))); }))), add(y12_80185, up6_80186), roof4_80188}; invoke(t180991, NM(418), SITE(119307), t180992, uint32_t(7)); }); });
(void)({ const Value t180994 = self; ({ const Value t180995[] = {Value((num(X02_80180) - num(over21_80189))), add(X12_80181, over21_80189), add(d1_80183, over21_80189), Value(m3_80190), Value((num(y12_80185) - ({ double t180996 = (num(over21_80189) * num(up6_80186)); (t180996 / (m3_80190 - num(d0_80182))); }))), add(y12_80185, up6_80186), ({ const Value t180997[] = {roof4_80188, Value(0.8)}; call(G.dim6_3304, undefined, t180997, uint32_t(2)); })}; invoke(t180994, NM(418), SITE(119308), t180995, uint32_t(7)); }); });
return undefined;
}
// hut 103149
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80470 = c[0]; Value d_80471 = c[1]; Value w_80472 = c[2]; Value h4_80473 = c[3]; Value c2_80474 = c[4]; Value trim_80475 = c[5]; Value t181521 = c[6]; if (t181521.undef()) t181521 = Value(object()); const Value t181522 = t181521; needObject(t181522); Value t181523 = get(t181522, NM(127), SITE(119573)); if (t181523.undef()) t181523 = Value(5.0); Value deep4_80476 = t181523; Value t181524 = get(t181522, NM(859), SITE(119574)); if (t181524.undef()) t181524 = Value(0.24); Value door4_80477 = t181524; Value t181525 = get(t181522, NM(1557), SITE(119575)); if (t181525.undef()) t181525 = Value(0.0); Value porch_80478 = t181525; Value t181526 = get(t181522, NM(48), SITE(119576)); if (t181526.undef()) t181526 = Value(0.0); Value line8_80479 = t181526; Value t181527 = get(t181522, NM(518), SITE(119577)); if (t181527.undef()) t181527 = Value(0.0); Value tank3_80480 = t181527; 
(void)({ const Value t181528 = self; ({ const Value t181529[] = {add(X_80470, Value((num(w_80472) / 2.0))), d_80471}; invoke(t181528, NM(53), SITE(119578), t181529, uint32_t(2)); }); });
Value D9_80481 = add(d_80471, deep4_80476);
(void)({ const Value t181530 = self; ({ const Value t181531[] = {X_80470, add(X_80470, w_80472), d_80471, D9_80481, Value(0.0), h4_80473, c2_80474}; invoke(t181530, NM(82), SITE(119579), t181531, uint32_t(7)); }); });
(void)({ const Value t181532 = self; ({ const Value t181533[] = {X_80470, add(X_80470, w_80472), Value(0.0), Value(0.72), Value((num(d_80471) - 0.02)), ({ const Value t181534[] = {trim_80475, Value(0.82)}; call(G.dim6_3304, undefined, t181534, uint32_t(2)); })}; invoke(t181532, NM(341), SITE(119580), t181533, uint32_t(6)); }); });
(void)({ const Value t181535 = self; ({ const Value t181536[] = {Value((num(X_80470) - 0.02)), d_80471, D9_80481, Value(0.0), Value(0.72), ({ const Value t181537[] = {trim_80475, Value(0.68)}; call(G.dim6_3304, undefined, t181537, uint32_t(2)); })}; invoke(t181535, NM(84), SITE(119581), t181536, uint32_t(6)); }); });
Value q2_80482 = add(X_80470, Value((num(w_80472) * num(door4_80477))));
(void)({ const Value t181538 = self; ({ const Value t181539[] = {Value((num(q2_80482) - 0.5)), add(q2_80482, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_80471) - 0.04)), ({ const Value t181540[] = {trim_80475, Value(1.1)}; call(G.dim6_3304, undefined, t181540, uint32_t(2)); })}; invoke(t181538, NM(341), SITE(119582), t181539, uint32_t(6)); }); });
(void)({ const Value t181541 = self; ({ const Value t181542[] = {Value((num(q2_80482) - 0.42)), add(q2_80482, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_80471) - 0.05)), ({ const Value t181543[] = {get(G.C2_3305, NM(618), SITE(119583)), Value(0.7)}; call(G.dim6_3304, undefined, t181543, uint32_t(2)); })}; invoke(t181541, NM(341), SITE(119584), t181542, uint32_t(6)); }); });
for (Walk t181544((less(w_80472, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t181544.next();) { Value u_80484 = t181544.now();
{
Value x_80485 = add(X_80470, Value((num(w_80472) * num(u_80484))));
(void)({ const Value t181545 = self; ({ const Value t181546[] = {Value((num(x_80485) - 0.52)), add(x_80485, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_80471) - 0.04)), ({ const Value t181547[] = {trim_80475, Value(1.1)}; call(G.dim6_3304, undefined, t181547, uint32_t(2)); })}; invoke(t181545, NM(341), SITE(119585), t181546, uint32_t(6)); }); });
(void)({ const Value t181548 = self; ({ const Value t181549[] = {Value((num(x_80485) - 0.42)), add(x_80485, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_80471) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t181548, NM(341), SITE(119586), t181549, uint32_t(6)); }); });
{ double i_80486 = 1.0;
for (; (i_80486 < 4.0); (i_80486 = (i_80486 + 1.0))) {
(void)({ const Value t181551 = self; ({ const Value t181552[] = {Value((({ double t181553 = (num(x_80485) - 0.42); (t181553 + (i_80486 * 0.21)); }) - 0.012)), Value((({ double t181554 = (num(x_80485) - 0.42); (t181554 + (i_80486 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_80471) - 0.06)), get(G.C2_3305, NM(1696), SITE(119587))}; invoke(t181551, NM(341), SITE(119588), t181552, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181555 = self; ({ const Value t181556[] = {Value((num(X_80470) - 0.03)), add(d_80471, Value((num(deep4_80476) * 0.4))), add(add(d_80471, Value((num(deep4_80476) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t181555, NM(84), SITE(119589), t181556, uint32_t(6)); }); });
double R3_80483 = 0.46;
(void)({ const Value t181557 = self; ({ const Value t181558[] = {X_80470, add(X_80470, w_80472), h4_80473, add(h4_80473, Value(R3_80483)), d_80471, ({ const Value t181559[] = {c2_80474, Value(0.98)}; call(G.dim6_3304, undefined, t181559, uint32_t(2)); })}; invoke(t181557, NM(341), SITE(119590), t181558, uint32_t(6)); }); });
(void)({ const Value t181560 = self; ({ const Value t181561[] = {X_80470, add(X_80470, w_80472), h4_80473, add(h4_80473, Value(R3_80483)), D9_80481, ({ const Value t181562[] = {c2_80474, Value(0.7)}; call(G.dim6_3304, undefined, t181562, uint32_t(2)); })}; invoke(t181560, NM(341), SITE(119591), t181561, uint32_t(6)); }); });
(void)({ const Value t181563 = self; ({ const Value t181564[] = {X_80470, d_80471, D9_80481, h4_80473, add(h4_80473, Value(R3_80483)), ({ const Value t181565[] = {c2_80474, Value(0.76)}; call(G.dim6_3304, undefined, t181565, uint32_t(2)); })}; invoke(t181563, NM(84), SITE(119592), t181564, uint32_t(6)); }); });
(void)({ const Value t181566 = self; ({ const Value t181567[] = {add(X_80470, w_80472), d_80471, D9_80481, h4_80473, add(h4_80473, Value(R3_80483)), ({ const Value t181568[] = {c2_80474, Value(0.82)}; call(G.dim6_3304, undefined, t181568, uint32_t(2)); })}; invoke(t181566, NM(84), SITE(119593), t181567, uint32_t(6)); }); });
(void)({ const Value t181569 = self; ({ const Value t181570[] = {Value((num(X_80470) - 0.04)), add(add(X_80470, w_80472), Value(0.04)), Value((num(h4_80473) - 0.1)), add(h4_80473, Value(0.02)), Value((num(d_80471) - 0.05)), ({ const Value t181571[] = {trim_80475, Value(0.95)}; call(G.dim6_3304, undefined, t181571, uint32_t(2)); })}; invoke(t181569, NM(341), SITE(119594), t181570, uint32_t(6)); }); });
{
Value x_80487 = add(X_80470, Value((num(w_80472) * 0.38))); double y_80488 = ((2.42 < (num(h4_80473) - 0.3)) ? 2.42 : 1.6);
{ double i_80489 = 0.0;
for (; (i_80489 < 5.0); (i_80489 = (i_80489 + 1.0))) {
{
double a2_80490 = (i_80489 * 1.2566);
(void)({ const Value t181573 = self; ({ const Value t181574[] = {add(x_80487, Value((std::cos(a2_80490) * 0.17))), Value((y_80488 + (std::sin(a2_80490) * 0.17))), Value(0.1), Value((num(d_80471) - 0.03)), ({ const Value t181575[] = {trim_80475, Value(1.15)}; call(G.dim6_3304, undefined, t181575, uint32_t(2)); })}; invoke(t181573, NM(231), SITE(119595), t181574, uint32_t(5)); }); });
}
} }
(void)({ const Value t181576 = self; ({ const Value t181577[] = {x_80487, Value(y_80488), Value(0.09), Value((num(d_80471) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t181576, NM(231), SITE(119596), t181577, uint32_t(5)); }); });
}
if (truthy(porch_80478)) {
{
for (Walk t181578(listed({Value(0.05), Value(0.5), Value(0.95)})); t181578.next();) { Value e_80491 = t181578.now();
(void)({ const Value t181579 = self; ({ const Value t181580[] = {add(X_80470, Value((num(w_80472) * num(e_80491)))), Value((num(d_80471) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t181581[] = {get(G.C2_3305, NM(618), SITE(119597)), Value(0.9)}; call(G.dim6_3304, undefined, t181581, uint32_t(2)); })}; invoke(t181579, NM(460), SITE(119598), t181580, uint32_t(6)); }); });
}
(void)({ const Value t181582 = self; ({ const Value t181583[] = {Value((num(X_80470) - 0.2)), add(add(X_80470, w_80472), Value(0.2)), Value((num(d_80471) - 2.2)), d_80471, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t181582, NM(418), SITE(119599), t181583, uint32_t(7)); }); });
{ double i_80492 = 0.0;
for (; ({ double t181585 = i_80492; (t181585 < (num(w_80472) / 0.5)); }); (i_80492 = (i_80492 + 1.0))) {
(void)({ const Value t181586 = self; ({ const Value t181587[] = {Value(({ double t181588 = (num(X_80470) - 0.15); (t181588 + (i_80492 * 0.5)); })), ({ Value t181589 = add(X_80470, Value(0.1)); add(t181589, Value((i_80492 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_80471) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t181586, NM(341), SITE(119600), t181587, uint32_t(6)); }); });
} }
(void)({ const Value t181590 = self; ({ const Value t181591[] = {add(X_80470, Value(0.2)), Value((num(add(X_80470, w_80472)) - 0.2)), Value((num(d_80471) - 1.6)), d_80471, Value(0.0), Value(0.3), ({ const Value t181592[] = {c2_80474, Value(0.8)}; call(G.dim6_3304, undefined, t181592, uint32_t(2)); })}; invoke(t181590, NM(82), SITE(119601), t181591, uint32_t(7)); }); });
}
}
if (truthy(tank3_80480)) {
{
(void)({ const Value t181593 = self; ({ const Value t181594[] = {Value((num(add(X_80470, w_80472)) - 1.5)), Value((num(add(X_80470, w_80472)) - 0.5)), add(d_80471, Value(2.0)), add(d_80471, Value(3.0)), h4_80473, add(h4_80473, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t181593, NM(82), SITE(119602), t181594, uint32_t(7)); }); });
}
}
if (truthy(line8_80479)) {
(void)({ const Value t181595 = self; ({ const Value t181596[] = {add(X_80470, Value(0.3)), Value((num(add(X_80470, w_80472)) - 1.9)), add(d_80471, Value(1.6)), add(h4_80473, Value(1.5)), h4_80473}; invoke(t181595, NM(3098), SITE(119603), t181596, uint32_t(5)); }); });
}
return undefined;
}
// backsOf 105461
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value land_81306 = c[0]; Value R3_81307 = c[1]; 
return ({ const Value t183820 = ({ Value t183816; t183816 = ({ const Value t183817 = G.LANDS3_3366; const Value t183818 = element(t183817, get(land_81306, NM(49), SITE(120733))); if (t183818.none()) goto L183815; ({ const Value t183819[] = {R3_81307}; call(t183818, t183817, t183819, uint32_t(1)); }); }); L183815: t183816; }); truthy(t183820) ? t183820 : Value(array()); });
}
// sheet 105862
Value w13535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_81594 = c[0]; 
Value id_81595 = (truthy(get(q2_81594, NM(1582), SITE(121169))) ? add(TX(1894), get(q2_81594, NM(49), SITE(121165))) : ({ double t184377 = Jround(num(({ const Value t184375 = get(q2_81594, NM(95), SITE(121166)); !t184375.none() ? t184375 : get(q2_81594, NM(77), SITE(121167)); }))); add(Value(t184377), (({ Value t184376 = get(q2_81594, NM(95), SITE(121168)); !equal(t184376, ({ 0.0; undefined; })); }) ? TX(522) : TX(5758))); }));
Value A3_81596 = ({ const Value t184378 = get(self, NM(2572), SITE(121170)); ({ const Value t184379[] = {id_81595}; invoke(t184378, NM(176), SITE(121171), t184379, uint32_t(1)); }); });
if (!truthy(A3_81596)) {
(void)({ const Value t184380 = get(self, NM(2572), SITE(121172)); ({ const Value t184381[] = {id_81595, (A3_81596 = (truthy(get(q2_81594, NM(1582), SITE(121173))) ? ({ const Value t184382[] = {self, id_81595, q2_81594}; construct(G.LockSheet_3400, t184382, uint32_t(3)); }) : ({ const Value t184383[] = {self, id_81595, q2_81594}; construct(G.Sheet_3399, t184383, uint32_t(3)); })))}; invoke(t184380, NM(179), SITE(121174), t184381, uint32_t(2)); }); });
}
return A3_81596;
}
// function 106172
Value w13609(const Call& c) { (void)c;     Value f3_82007 = c[0]; 
return add(get(f3_82007, NM(1675), SITE(121500)), Value(0.5));
}
// function 106410
Value w13667(const Call& c) { (void)c;   const Value o_82315 = c.fn->held_()[0]; const Value e_82324 = c.fn->held_()[1];  Value f3_82329 = c[0]; 
return add(({ const Value t185455[] = {f3_82329}; call(o_82315, undefined, t185455, uint32_t(1)); }), e_82324);
}
// function 106543
Value w13728(const Call& c) { (void)c;   const Value o_82571 = c.fn->held_()[0];  Value f3_82583 = c[0]; 
return Value((num(({ const Value t185728[] = {f3_82583}; call(o_82571, undefined, t185728, uint32_t(1)); })) - 3.4));
}
// constructor 107467
Value w13812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t186388 = c[0]; if (t186388.undef()) t186388 = Value(400.0); Value n3_83007 = t186388; 
(void)({ const Value t186390 = ({ const Value t186389[] = {Value((num(n3_83007) * 32.0))}; construct(global(NM(1746), SITE(122575)), t186389, uint32_t(1)); }); set(self, NM(96), t186390, SITE(122576)); t186390; });
(void)({ const Value t186392 = ({ const Value t186391[] = {get(self, NM(96), SITE(122577))}; construct(global(NM(510), SITE(122578)), t186391, uint32_t(1)); }); set(self, NM(181), t186392, SITE(122579)); t186392; });
(void)({ const Value t186394 = ({ const Value t186393[] = {get(self, NM(96), SITE(122580))}; construct(global(NM(1135), SITE(122581)), t186393, uint32_t(1)); }); set(self, NM(851), t186394, SITE(122582)); t186394; });
(void)({ const double t186395 = 0.0; set(self, NM(115), Value(t186395), SITE(122583)); t186395; });
return self;
}
// put 107473
Value w13813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83008 = c[0]; Value uv_83009 = c[1]; Value c2_83010 = c[2]; Value k_83011 = c[3]; Value n3_83012 = c[4]; Value w_83013 = c[5]; 
if (({ double t186396 = (num(add(get(self, NM(115), SITE(122584)), Value(1.0))) * 32.0); less(Value(t186396), get(get(self, NM(96), SITE(122585)), NM(3123), SITE(122586)), 1); })) {
{
Value b_83016 = ({ const Value t186397[] = {Value((num(get(get(self, NM(96), SITE(122587)), NM(3123), SITE(122588))) * 2.0))}; construct(global(NM(1746), SITE(122589)), t186397, uint32_t(1)); });
(void)({ const Value t186399 = ({ const Value t186398[] = {b_83016}; construct(global(NM(1135), SITE(122590)), t186398, uint32_t(1)); }); ({ const Value t186400[] = {get(self, NM(851), SITE(122591))}; invoke(t186399, NM(179), SITE(122592), t186400, uint32_t(1)); }); });
(void)({ const Value t186401 = b_83016; set(self, NM(96), t186401, SITE(122593)); t186401; });
(void)({ const Value t186403 = ({ const Value t186402[] = {b_83016}; construct(global(NM(510), SITE(122594)), t186402, uint32_t(1)); }); set(self, NM(181), t186403, SITE(122595)); t186403; });
(void)({ const Value t186405 = ({ const Value t186404[] = {b_83016}; construct(global(NM(1135), SITE(122596)), t186404, uint32_t(1)); }); set(self, NM(851), t186405, SITE(122597)); t186405; });
}
}
double i_83014 = (num(get(self, NM(115), SITE(122598))) * 8.0); double j_83015 = ((num(get(self, NM(115), SITE(122599))) * 32.0) + 20.0);
(void)({ const Value t186406 = get(self, NM(181), SITE(122600)); ({ const Value t186407[] = {p_83008, Value(i_83014)}; invoke(t186406, NM(179), SITE(122601), t186407, uint32_t(2)); }); });
(void)({ Value t186409 = get(self, NM(181), SITE(122602)); ({ const Value t186408 = element(uv_83009, 0.0); put(t186409, Value((i_83014 + 3.0)), t186408); t186408; }); });
(void)({ Value t186411 = get(self, NM(181), SITE(122603)); ({ const Value t186410 = element(uv_83009, 1.0); put(t186411, Value((i_83014 + 4.0)), t186410); t186410; }); });
{ double e_83017 = 0.0;
for (; (e_83017 < 3.0); (e_83017 = (e_83017 + 1.0))) {
{
(void)({ Value t186415 = get(self, NM(851), SITE(122604)); double t186416 = (j_83015 + e_83017); ({ const Value t186414 = ({ const Value t186413[] = {element(c2_83010, e_83017), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t186413, uint32_t(3)); }); put(t186415, Value(t186416), t186414); t186414; }); });
(void)({ Value t186418 = get(self, NM(851), SITE(122605)); double t186419 = ((j_83015 + 4.0) + e_83017); ({ const double t186417 = Jround(((num(element(n3_83012, e_83017)) * 127.0) + 127.5)); put(t186418, Value(t186419), Value(t186417)); t186417; }); });
}
} }
(void)({ const Value t186420 = k_83011; put(get(self, NM(851), SITE(122606)), Value((j_83015 + 3.0)), t186420); t186420; });
(void)({ const double t186421 = 255.0; put(get(self, NM(851), SITE(122607)), Value((j_83015 + 7.0)), Value(t186421)); t186421; });
{ double e_83018 = 0.0;
for (; (e_83018 < 4.0); (e_83018 = (e_83018 + 1.0))) {
(void)({ Value t186425 = get(self, NM(851), SITE(122608)); double t186426 = ((j_83015 + 8.0) + e_83018); ({ const Value t186424 = (truthy(w_83013) ? ({ const Value t186423[] = {element(w_83013, e_83018), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t186423, uint32_t(3)); }) : Value(0.0)); put(t186425, Value(t186426), t186424); t186424; }); });
} }
({ const Value t186427 = self; const Value t186429 = get(t186427, NM(115), SITE(122609)); const double t186430 = (num(t186429) + 1.0); set(t186427, NM(115), Value(t186430), SITE(122610)); t186430; });
return undefined;
}
// constructor 108724
Value w13880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186622 = ({ const Value t186621[] = {Value((G.NS2_3468 * 9.0))}; construct(global(NM(510), SITE(122763)), t186621, uint32_t(1)); }); set(self, NM(598), t186622, SITE(122764)); t186622; });
(void)({ const Value t186624 = ({ const Value t186623[] = {Value((G.NK_3469 * 6.0))}; construct(global(NM(510), SITE(122765)), t186623, uint32_t(1)); }); set(self, NM(986), t186624, SITE(122766)); t186624; });
(void)({ const Value t186626 = ({ const Value t186625[] = {Value((G.NB_3470 * 11.0))}; construct(global(NM(510), SITE(122767)), t186625, uint32_t(1)); }); set(self, NM(796), t186626, SITE(122768)); t186626; });
(void)({ const Value t186628 = ({ const Value t186627[] = {Value((G.NB_3470 * 3.0))}; construct(global(NM(510), SITE(122769)), t186627, uint32_t(1)); }); set(self, NM(620), t186628, SITE(122770)); t186628; });
(void)({ const Value t186630 = ({ const Value t186629[] = {Value((G.NM3_3471 * 4.0))}; construct(global(NM(510), SITE(122771)), t186629, uint32_t(1)); }); set(self, NM(1300), t186630, SITE(122772)); t186630; });
(void)({ const double t186631 = 0.0; set(self, NM(1), Value(t186631), SITE(122773)); t186631; });
(void)({ const double t186634 = ({ const double t186633 = ({ const double t186632 = 0.0; set(self, NM(3150), Value(t186632), SITE(122774)); t186632; }); set(self, NM(3151), Value(t186633), SITE(122775)); t186633; }); set(self, NM(2548), Value(t186634), SITE(122776)); t186634; });
(void)({ const Value t186636 = ({ const Value t186635[] = {Value(12.0)}; construct(global(NM(510), SITE(122777)), t186635, uint32_t(1)); }); set(self, NM(2714), t186636, SITE(122778)); t186636; });
(void)({ const double t186637 = (-0.5); set(self, NM(273), Value(t186637), SITE(122779)); t186637; });
(void)({ const double t186638 = 0.0; set(self, NM(237), Value(t186638), SITE(122780)); t186638; });
return self;
}
// function 110406
Value w13938(const Call& c) { (void)c;   const Value stamps_83385 = c.fn->held_()[0];  Value K_83387 = c[0]; 
(void)({ const Value t187329 = get(K_83387, NM(78), SITE(123250)); set(stamps_83385, NM(78), t187329, SITE(123251)); t187329; });
(void)({ const Value t187330 = get(K_83387, NM(275), SITE(123252)); set(stamps_83385, NM(3085), t187330, SITE(123253)); t187330; });
return Value(1.0);
}
// w 111281
double f14109(Value X_84207, Value q2_84201) { Globals& G = *now_; 
return ({ Value t188989 = get(G.BAY_970, NM(299), SITE(124731)); (num(t188989) * ({ Value t188988 = ({ const Value t188984[] = {X_84207, get(q2_84201, NM(95), SITE(124732)), ({ Value t188985 = get(q2_84201, NM(95), SITE(124733)); add(t188985, get(G.BAY_970, NM(336), SITE(124734))); })}; call(G.ease_223, undefined, t188984, uint32_t(3)); }); Jmin(num(t188988), (1.0 - num(({ const Value t188986[] = {X_84207, Value(({ Value t188987 = get(q2_84201, NM(96), SITE(124735)); (num(t188987) - num(get(G.BAY_970, NM(336), SITE(124736)))); })), get(q2_84201, NM(96), SITE(124737))}; call(G.ease_223, undefined, t188986, uint32_t(3)); })))); })); });
}
// add10 111381
Value f14132(Value o_84404, Value out10_84386) { 
return ({ const Value t189393 = get(out10_84386, NM(440), SITE(125113)); ({ const Value t189394[] = {o_84404}; invoke(t189393, NM(2), SITE(125114), t189394, uint32_t(1)); }); });
}
// function 111568
Value w14161(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84489 = c.fn->held_()[0];  Value p2_84539 = c[0]; Value o_84540 = c[1]; Value X_84541 = c[2]; 
return ({ const Value t189892 = self; ({ const Value t189893[] = {p2_84539, get(i_84489, NM(84), SITE(125779)), Value(std::fabs(num(o_84540))), X_84541}; invoke(t189892, NM(1164), SITE(125780), t189893, uint32_t(4)); }); });
}
// function 111678
Value w14171(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0];  Value t_84596 = c[0]; 
return Value((((equal(get(t_84596, NM(56), SITE(125819)), TX(52)) && !truthy(get(t_84596, NM(94), SITE(125820)))) && ({ Value t189930 = get(i_84489, NM(83), SITE(125821)); less(t189930, add(get(t_84596, NM(77), SITE(125822)), Value(70.0)), 1); })) && ({ Value t189931 = get(i_84489, NM(83), SITE(125823)); less(t189931, Value((num(get(t_84596, NM(75), SITE(125824))) - 120.0)), 0); })));
}
// drive 112394
Value w14242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85137 = c[0]; Value a2_85138 = c[1]; Value dt_85139 = c[2]; 
(void)({ const Value t191009 = s2_85137; set(self, NM(53), t191009, SITE(127009)); t191009; });
(void)({ const Value t191010 = a2_85138; set(self, NM(80), t191010, SITE(127010)); t191010; });
Value F6_85140 = get(self, NM(3211), SITE(127011));
if (!truthy(F6_85140)) {
return undefined;
}
double k_85141 = Jmin(1.0, (num(dt_85139) / 25.0)); double k4_85142 = Jmin(1.0, (num(dt_85139) / 4.0)); double vz_85143 = (num(({ const Value t191014 = ({ Value t191012; t191012 = ({ const Value t191013 = get(self, NM(1254), SITE(127012)); if (t191013.none()) goto L191011; element(t191013, 1.0); }); L191011: t191012; }); truthy(t191014) ? t191014 : Value(0.0); })) * num(dt_85139));
for (Walk t191015(F6_85140); t191015.next();) { const Value t191016 = listOf(t191015.now()); Value id_85144 = element(t191016, 0.0); Value e_85145 = element(t191016, 1.0);
{
(void)({ const Value t191017 = e_85145; const Value t191019 = get(t191017, NM(221), SITE(127013)); const Value t191020 = add(t191019, Value(({ double t191021 = (num(s2_85137) - num(get(e_85145, NM(77), SITE(127014)))); (t191021 / num(get(e_85145, NM(168), SITE(127015)))); }))); set(t191017, NM(221), t191020, SITE(127016)); t191020; });
(void)({ const Value t191023 = ({ const Value t191022[] = {get(e_85145, NM(221), SITE(127017))}; call(G.lifeOf_3595, undefined, t191022, uint32_t(1)); }); set(e_85145, NM(871), t191023, SITE(127018)); t191023; });
(void)({ const Value t191024 = self; ({ const Value t191025[] = {e_85145, Value((num(s2_85137) - num(get(e_85145, NM(77), SITE(127019))))), dt_85139, a2_85138}; invoke(t191024, NM(2499), SITE(127020), t191025, uint32_t(4)); }); });
if (truthy(vz_85143)) {
{
(void)({ const Value t191026 = self; ({ const Value t191027[] = {e_85145, Value(vz_85143), Value(0.0), a2_85138}; invoke(t191026, NM(2499), SITE(127021), t191027, uint32_t(4)); }); });
(void)({ const Value t191028 = s2_85137; set(e_85145, NM(77), t191028, SITE(127022)); t191028; });
}
}
(void)({ const Value t191029 = e_85145; const Value t191031 = get(t191029, NM(1383), SITE(127023)); const Value t191032 = add(t191031, Value((num(get(e_85145, NM(924), SITE(127024))) * k_85141))); set(t191029, NM(1383), t191032, SITE(127025)); t191032; });
(void)({ const Value t191033 = e_85145; const Value t191035 = get(t191033, NM(924), SITE(127026)); const double t191036 = (num(t191035) - (num(get(e_85145, NM(924), SITE(127027))) * k_85141)); set(t191033, NM(924), Value(t191036), SITE(127028)); t191036; });
(void)({ const Value t191037 = e_85145; const Value t191039 = get(t191037, NM(108), SITE(127029)); const Value t191040 = add(t191039, Value((num(get(e_85145, NM(533), SITE(127030))) * k_85141))); set(t191037, NM(108), t191040, SITE(127031)); t191040; });
(void)({ const Value t191041 = e_85145; const Value t191043 = get(t191041, NM(533), SITE(127032)); const double t191044 = (num(t191043) - (num(get(e_85145, NM(533), SITE(127033))) * k_85141)); set(t191041, NM(533), Value(t191044), SITE(127034)); t191044; });
(void)({ const Value t191045 = e_85145; const Value t191047 = get(t191045, NM(4), SITE(127035)); const Value t191048 = add(t191047, Value((({ Value t191049 = get(e_85145, NM(3225), SITE(127036)); (num(t191049) - num(get(e_85145, NM(4), SITE(127037)))); }) * k4_85142))); set(t191045, NM(4), t191048, SITE(127038)); t191048; });
(void)({ const Value t191050 = e_85145; const Value t191052 = get(t191050, NM(182), SITE(127039)); const Value t191053 = add(t191052, Value((({ Value t191054 = get(e_85145, NM(2917), SITE(127040)); (num(t191054) - num(get(e_85145, NM(182), SITE(127041)))); }) * k4_85142))); set(t191050, NM(182), t191053, SITE(127042)); t191053; });
(void)({ const Value t191055 = e_85145; const Value t191057 = get(t191055, NM(1196), SITE(127043)); const Value t191058 = add(t191057, Value((({ Value t191059 = get(e_85145, NM(3226), SITE(127044)); (num(t191059) - num(get(e_85145, NM(1196), SITE(127045)))); }) * k4_85142))); set(t191055, NM(1196), t191058, SITE(127046)); t191058; });
(void)({ const Value t191060 = e_85145; const Value t191062 = get(t191060, NM(112), SITE(127047)); const Value t191063 = add(t191062, Value(({ double t191066 = ((-num(dt_85139)) * 0.16); Jmax(t191066, ({ double t191065 = (num(dt_85139) * 0.16); Jmin(t191065, ({ Value t191064 = get(e_85145, NM(101), SITE(127048)); (num(t191064) - num(get(e_85145, NM(112), SITE(127049)))); })); })); }))); set(t191060, NM(112), t191063, SITE(127050)); t191063; });
if (truthy(({ const Value t191071 = get(e_85145, NM(3224), SITE(127051)); !truthy(t191071) ? t191071 : Value(less(({ const Value t191067 = e_85145; const Value t191069 = get(t191067, NM(235), SITE(127052)); const Value t191070 = add(t191069, Value((num(dt_85139) / 1.8))); set(t191067, NM(235), t191070, SITE(127053)); t191070; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t191072 = get(e_85145, NM(3224), SITE(127054)); set(e_85145, NM(122), t191072, SITE(127055)); t191072; });
(void)({ const Value t191073 = get(e_85145, NM(2193), SITE(127056)); set(e_85145, NM(110), t191073, SITE(127057)); t191073; });
(void)({ const Value t191074 = null; set(e_85145, NM(3224), t191074, SITE(127058)); t191074; });
(void)({ const double t191075 = 0.0; set(e_85145, NM(2193), Value(t191075), SITE(127059)); t191075; });
(void)({ const double t191076 = 0.0; set(e_85145, NM(235), Value(t191076), SITE(127060)); t191076; });
}
}
if (((!truthy(get(e_85145, NM(101), SITE(127061))) && less(get(e_85145, NM(112), SITE(127062)), Value(0.004), 0)) || less(get(e_85145, NM(221), SITE(127063)), Value(1.02), 1))) {
(void)({ const Value t191077 = F6_85140; ({ const Value t191078[] = {id_85144}; invoke(t191077, NM(496), SITE(127064), t191078, uint32_t(1)); }); });
}
}
}
return undefined;
}
// back 114762
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85629 = c[0]; 
for (Walk t192304(listed({Value(30.0)})); t192304.next();) { Value x_85630 = t192304.now();
(void)({ const Value t192305 = P14_85629; ({ const Value t192306[] = {glue({TX(1643), x_85630, TX(8870), x_85630, TX(8871)}), Value(1.4), TX(1424), Value(0.95)}; invoke(t192305, NM(1799), SITE(127662), t192306, uint32_t(4)); }); });
}
(void)({ const Value t192307[] = {P14_85629, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8872), Value(true), Value(1.6), TX(2503)}; call(G.lam_6667, undefined, t192307, uint32_t(6)); });
(void)({ const Value t192308 = P14_85629; ({ const Value t192309[] = {({ const Value t192310[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3625, undefined, t192310, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.9)}; invoke(t192308, NM(183), SITE(127663), t192309, uint32_t(4)); }); });
(void)({ const Value t192311 = P14_85629; ({ const Value t192312[] = {({ const Value t192313[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3625, undefined, t192313, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t192311, NM(183), SITE(127664), t192312, uint32_t(4)); }); });
(void)({ const Value t192314 = P14_85629; ({ const Value t192315[] = {({ const Value t192316[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3625, undefined, t192316, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1575), Value(0.05)}), listed({Value(0.9), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t192314, NM(236), SITE(127665), t192315, uint32_t(4)); }); });
(void)({ const Value t192317 = P14_85629; ({ const Value t192318[] = {({ const Value t192319[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3625, undefined, t192319, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t192317, NM(181), SITE(127666), t192318, uint32_t(3)); }); });
(void)({ const Value t192320 = P14_85629; ({ const Value t192321[] = {TX(1421), ({ const Value t192322[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3625, undefined, t192322, uint32_t(5)); })}; invoke(t192320, NM(257), SITE(127667), t192321, uint32_t(2)); }); });
(void)({ const Value t192323 = P14_85629; ({ const Value t192324[] = {({ const Value t192325[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3627, undefined, t192325, uint32_t(5)); }), TX(2503), Value(0.9)}; invoke(t192323, NM(181), SITE(127668), t192324, uint32_t(3)); }); });
return undefined;
}
// nose 115721
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85789 = c[0]; 
Value v_85790 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4583(P14_85789, v_85790, TX(9), made(SHAPE(661), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193509 = P14_85789; ({ const Value t193510[] = {TX(8942), Value(2.4), TX(1424), Value(1.0)}; invoke(t193509, NM(183), SITE(127991), t193510, uint32_t(4)); }); });
(void)({ const Value t193511[] = {P14_85789, Value(131.0), Value(108.0)}; call(G.wipe2_3642, undefined, t193511, uint32_t(3)); });
(void)({ const Value t193512 = P14_85789; ({ const Value t193513[] = {({ const Value t193514[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193514, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193512, NM(181), SITE(127992), t193513, uint32_t(2)); }); });
(void)({ const Value t193515 = P14_85789; ({ const Value t193516[] = {({ const Value t193517[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3625, undefined, t193517, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t193515, NM(181), SITE(127993), t193516, uint32_t(3)); }); });
for (Walk t193518(listed({Value(80.0), Value(102.0)})); t193518.next();) { Value x_85791 = t193518.now();
{
(void)({ const Value t193519 = P14_85789; ({ const Value t193520[] = {TX(180), ({ const Value t193521[] = {x_85791, Value(86.0), Value(8.6)}; call(G.ov_3626, undefined, t193521, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t193519, NM(257), SITE(127994), t193520, uint32_t(3)); }); });
(void)({ const Value t193522 = P14_85789; ({ const Value t193523[] = {({ const Value t193524[] = {x_85791, Value(86.0), Value(9.4)}; call(G.ov_3626, undefined, t193524, uint32_t(3)); }), Value(1.6), TX(1423), Value(0.9)}; invoke(t193522, NM(1799), SITE(127995), t193523, uint32_t(4)); }); });
}
}
(void)({ const Value t193525 = P14_85789; ({ const Value t193526[] = {TX(1857), ({ const Value t193527[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3625, undefined, t193527, uint32_t(5)); })}; invoke(t193525, NM(257), SITE(127996), t193526, uint32_t(2)); }); });
(void)({ const Value t193528 = P14_85789; ({ const Value t193529[] = {({ const Value t193530[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3625, undefined, t193530, uint32_t(5)); }), TX(1424), Value(0.1)}; invoke(t193528, NM(96), SITE(127997), t193529, uint32_t(3)); }); });
(void)({ const Value t193531[] = {P14_85789, ({ const Value t193532[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3625, undefined, t193532, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3650, undefined, t193531, uint32_t(4)); });
(void)({ const Value t193533[] = {P14_85789, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3649, undefined, t193533, uint32_t(6)); });
(void)({ const Value t193534[] = {P14_85789, Value(38.0), Value(62.0), TX(2503), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6670, undefined, t193534, uint32_t(7)); });
(void)({ const Value t193535 = P14_85789; ({ const Value t193536[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t193535, NM(570), SITE(127998), t193536, uint32_t(4)); }); });
(void)({ const Value t193537 = P14_85789; ({ const Value t193538[] = {({ const Value t193539[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3625, undefined, t193539, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193537, NM(181), SITE(127999), t193538, uint32_t(2)); }); });
(void)({ const Value t193540 = P14_85789; ({ const Value t193541[] = {({ const Value t193542[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3625, undefined, t193542, uint32_t(5)); }), TX(1426)}; invoke(t193540, NM(96), SITE(128000), t193541, uint32_t(2)); }); });
return undefined;
}
// rear 117605
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86162 = c[0]; 
(void)({ const Value t195415 = P14_86162; ({ const Value t195416[] = {({ const Value t195417[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3625, undefined, t195417, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195415, NM(181), SITE(128577), t195416, uint32_t(2)); }); });
(void)({ const Value t195418[] = {P14_86162, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3735, undefined, t195418, uint32_t(4)); });
(void)({ const Value t195419[] = {P14_86162, Value(34.3), Value(117.0)}; call(G.mirrorglass_3736, undefined, t195419, uint32_t(3)); });
(void)({ const Value t195420[] = {P14_86162, Value(32.0), Value(17.0)}; call(G.tyre_3726, undefined, t195420, uint32_t(3)); });
(void)({ const Value t195421 = P14_86162; ({ const Value t195422[] = {TX(9050), Value(4.0), TX(2503), Value(1.0)}; invoke(t195421, NM(1799), SITE(128578), t195422, uint32_t(4)); }); });
(void)({ const Value t195423 = P14_86162; ({ const Value t195424[] = {({ const Value t195425[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3626, undefined, t195425, uint32_t(3)); }), TX(2524)}; invoke(t195423, NM(96), SITE(128579), t195424, uint32_t(2)); }); });
(void)({ const Value t195426[] = {P14_86162, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195426, uint32_t(5)); });
(void)({ const Value t195427[] = {P14_86162, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195427, uint32_t(5)); });
(void)({ const Value t195428 = P14_86162; ({ const Value t195429[] = {({ const Value t195430[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3626, undefined, t195430, uint32_t(4)); }), TX(2524)}; invoke(t195428, NM(181), SITE(128580), t195429, uint32_t(2)); }); });
(void)({ const Value t195431 = P14_86162; ({ const Value t195432[] = {({ const Value t195433[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3626, undefined, t195433, uint32_t(4)); }), TX(1424)}; invoke(t195431, NM(181), SITE(128581), t195432, uint32_t(2)); }); });
(void)({ const Value t195434[] = {P14_86162, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195434, uint32_t(6)); });
(void)({ const Value t195435 = P14_86162; ({ const Value t195436[] = {TX(9051), Value(0.6), TX(1424), Value(0.7)}; invoke(t195435, NM(183), SITE(128582), t195436, uint32_t(4)); }); });
(void)({ const Value t195437 = P14_86162; ({ const Value t195438[] = {({ const Value t195439[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3625, undefined, t195439, uint32_t(5)); }), TX(2555), Value(0.4)}; invoke(t195437, NM(181), SITE(128583), t195438, uint32_t(3)); }); });
Value t_86163 = ({ const Value t195440[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3624, undefined, t195440, uint32_t(4)); });
(void)({ const Value t195441 = P14_86162; ({ const Value t195442[] = {t_86163, TX(1446)}; invoke(t195441, NM(181), SITE(128584), t195442, uint32_t(2)); }); });
(void)({ const Value t195443 = P14_86162; ({ const Value t195444[] = {t_86163, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195443, NM(236), SITE(128585), t195444, uint32_t(4)); }); });
(void)({ const Value t195445 = P14_86162; ({ const Value t195446[] = {t_86163, Value(0.5), TX(2498), Value(0.7)}; invoke(t195445, NM(183), SITE(128586), t195446, uint32_t(4)); }); });
(void)({ const Value t195447 = P14_86162; ({ const Value t195448[] = {TX(46), ({ const Value t195449[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3625, undefined, t195449, uint32_t(5)); })}; invoke(t195447, NM(257), SITE(128587), t195448, uint32_t(2)); }); });
(void)({ const Value t195450 = P14_86162; ({ const Value t195451[] = {TX(1857), ({ const Value t195452[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3626, undefined, t195452, uint32_t(4)); })}; invoke(t195450, NM(257), SITE(128588), t195451, uint32_t(2)); }); });
(void)({ const Value t195453 = P14_86162; ({ const Value t195454[] = {TX(9052), Value(1.4), TX(2503), Value(1.0)}; invoke(t195453, NM(1799), SITE(128589), t195454, uint32_t(4)); }); });
(void)({ const Value t195455 = P14_86162; ({ const Value t195456[] = {({ const Value t195457[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3624, undefined, t195457, uint32_t(4)); }), TX(2503)}; invoke(t195455, NM(181), SITE(128590), t195456, uint32_t(2)); }); });
(void)({ const Value t195458 = P14_86162; ({ const Value t195459[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t195458, NM(570), SITE(128591), t195459, uint32_t(4)); }); });
(void)({ const Value t195460[] = {P14_86162, Value(150.0), TX(1446), Value(0.0), TX(2555)}; call(G.lid2_3732, undefined, t195460, uint32_t(5)); });
return undefined;
}
// nose 118817
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86371 = c[0]; 
(void)({ const Value t196886[] = {P14_86371, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3747, undefined, t196886, uint32_t(5)); });
(void)({ const Value t196887[] = {P14_86371, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3744, undefined, t196887, uint32_t(5)); });
(void)({ const Value t196888[] = {P14_86371, ({ const Value t196889[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3625, undefined, t196889, uint32_t(4)); }), Value(function(w14688, "", 0, {P14_86371}, 2))}; call(G.inside9_3632, undefined, t196888, uint32_t(3)); });
for (Walk t196890(listed({Value(40.0), Value(84.0)})); t196890.next();) { Value x_86372 = t196890.now();
{
(void)({ const Value t196891 = P14_86371; ({ const Value t196892[] = {({ const Value t196893[] = {Value((num(x_86372) - 9.0)), Value(312.0), add(x_86372, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3625, undefined, t196893, uint32_t(5)); }), TX(1424)}; invoke(t196891, NM(96), SITE(129047), t196892, uint32_t(2)); }); });
(void)({ const Value t196894 = P14_86371; ({ const Value t196895[] = {({ const Value t196896[] = {Value((num(x_86372) - 7.0)), Value(313.4), add(x_86372, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3625, undefined, t196896, uint32_t(5)); }), TX(1596)}; invoke(t196894, NM(96), SITE(129048), t196895, uint32_t(2)); }); });
}
}
return undefined;
}
// v 119597
Value f14728(Value q2_86551, Value x_86545, Value z_86547, Value y_86546) { Globals& G = *now_; 
return ({ const Value t198443[] = {add(({ const Value t198448 = ({ const Value t198446 = ({ const Value t198444 = q2_86551; ({ const Value t198445[] = {TX(197)}; invoke(t198444, NM(20), SITE(129579), t198445, uint32_t(1)); }); }); ({ const Value t198447[] = {Value(function(w14729, "", 1, {x_86545, z_86547, y_86546}, 2))}; invoke(t198446, NM(16), SITE(129580), t198447, uint32_t(1)); }); }); ({ const Value t198449[] = {TX(197)}; invoke(t198448, NM(17), SITE(129581), t198449, uint32_t(1)); }); }), TX(9499))}; call(G.s_3754, undefined, t198443, uint32_t(1)); });
}
// function 121188
Value w14804(const Call& c) { (void)c;     Value p_87087 = c[0]; 
return element(p_87087, 1.0);
}
// draw 122601
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87335 = c[0]; 
Value c2_87336 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t204633[] = {P14_87335, Value(7.0), Value(26.0)}; call(G.stalks_3793, undefined, t204633, uint32_t(3)); });
(void)({ const Value t204634 = P14_87335; ({ const Value t204635[] = {({ const Value t204636[] = {TX(10660)}; call(G.half2_3779, undefined, t204636, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t204634, NM(236), SITE(131678), t204635, uint32_t(4)); }); });
(void)({ const Value t204637 = P14_87335; ({ const Value t204638[] = {({ const Value t204639[] = {TX(10661)}; call(G.arch2_3780, undefined, t204639, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204637, NM(183), SITE(131679), t204638, uint32_t(4)); }); });
(void)({ const Value t204640 = P14_87335; ({ const Value t204641[] = {({ const Value t204642[] = {TX(10662)}; call(G.arch2_3780, undefined, t204642, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204640, NM(183), SITE(131680), t204641, uint32_t(4)); }); });
for (Walk t204643(listed({Value((-1.0)), Value(1.0)})); t204643.next();) { Value k_87337 = t204643.now();
{
Value d_87338 = ({ const Value t204644[] = {glue({Value((3.0 * num(k_87337))), TX(10663), Value((9.0 * num(k_87337))), TX(10663), Value((15.4 * num(k_87337))), TX(10664), Value((12.6 * num(k_87337))), TX(10665), Value((7.0 * num(k_87337))), TX(10666)})}; call(G.shut_3781, undefined, t204644, uint32_t(1)); });
(void)({ const Value t204645 = P14_87335; ({ const Value t204646[] = {d_87338, c2_87336}; invoke(t204645, NM(181), SITE(131681), t204646, uint32_t(2)); }); });
(void)({ const Value t204647 = P14_87335; ({ const Value t204648[] = {d_87338, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t204647, NM(236), SITE(131682), t204648, uint32_t(4)); }); });
(void)({ const Value t204649 = P14_87335; ({ const Value t204650[] = {d_87338, Value(0.3), TX(1424), Value(0.5)}; invoke(t204649, NM(183), SITE(131683), t204650, uint32_t(4)); }); });
}
}
(void)({ const Value t204651[] = {P14_87335, Value(19.4), Value(2.3), c2_87336}; call(G.rim2_3790, undefined, t204651, uint32_t(4)); });
(void)({ const Value t204652 = P14_87335; ({ const Value t204653[] = {({ const Value t204654[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3783, undefined, t204654, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204652, NM(183), SITE(131684), t204653, uint32_t(4)); }); });
return undefined;
}
// bonnet 122780
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87366 = c[0]; 
for (Walk t204989(listed({Value((-25.0)), Value(53.0)})); t204989.next();) { Value x_87368 = t204989.now();
{
(void)({ const Value t204990 = P14_87366; ({ const Value t204991[] = {({ const Value t204992[] = {x_87368, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t204992, uint32_t(5)); }), TX(1423)}; invoke(t204990, NM(181), SITE(131803), t204991, uint32_t(2)); }); });
(void)({ const Value t204993 = P14_87366; ({ const Value t204994[] = {({ const Value t204995[] = {x_87368, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t204995, uint32_t(5)); }), x_87368, add(x_87368, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1575)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t204993, NM(1798), SITE(131804), t204994, uint32_t(4)); }); });
(void)({ const Value t204996 = P14_87366; ({ const Value t204997[] = {({ const Value t204998[] = {x_87368, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3784, undefined, t204998, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204996, NM(181), SITE(131805), t204997, uint32_t(2)); }); });
(void)({ const Value t204999 = P14_87366; ({ const Value t205000[] = {({ const Value t205001[] = {Value((num(x_87368) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3784, undefined, t205001, uint32_t(5)); }), TX(2524)}; invoke(t204999, NM(181), SITE(131806), t205000, uint32_t(2)); }); });
(void)({ const Value t205002 = P14_87366; ({ const Value t205003[] = {({ const Value t205004[] = {x_87368, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205004, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205002, NM(183), SITE(131807), t205003, uint32_t(4)); }); });
}
}
Value b_87367 = ({ const Value t205005[] = {TX(10709)}; call(G.shut_3781, undefined, t205005, uint32_t(1)); });
(void)({ const Value t205006 = P14_87366; ({ const Value t205007[] = {b_87367}; invoke(t205006, NM(181), SITE(131808), t205007, uint32_t(1)); }); });
(void)({ const Value t205008 = P14_87366; ({ const Value t205009[] = {b_87367, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205008, NM(236), SITE(131809), t205009, uint32_t(4)); }); });
(void)({ const Value t205010 = P14_87366; ({ const Value t205011[] = {b_87367, Value(0.5), TX(2498), Value(0.7)}; invoke(t205010, NM(183), SITE(131810), t205011, uint32_t(4)); }); });
(void)({ const Value t205012 = P14_87366; ({ const Value t205013[] = {({ const Value t205014[] = {TX(10710)}; call(G.run4_3782, undefined, t205014, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t205012, NM(183), SITE(131811), t205013, uint32_t(4)); }); });
(void)({ const Value t205015 = P14_87366; ({ const Value t205016[] = {({ const Value t205017[] = {TX(10711)}; call(G.run4_3782, undefined, t205017, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t205015, NM(183), SITE(131812), t205016, uint32_t(4)); }); });
(void)({ const Value t205018 = P14_87366; ({ const Value t205019[] = {({ const Value t205020[] = {TX(10712)}; call(G.run4_3782, undefined, t205020, uint32_t(1)); }), Value(0.9), TX(1423), Value(1.0)}; invoke(t205018, NM(183), SITE(131813), t205019, uint32_t(4)); }); });
(void)({ const Value t205021 = P14_87366; ({ const Value t205022[] = {({ const Value t205023[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205023, uint32_t(5)); }), TX(1423)}; invoke(t205021, NM(181), SITE(131814), t205022, uint32_t(2)); }); });
(void)({ const Value t205024 = P14_87366; ({ const Value t205025[] = {({ const Value t205026[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3784, undefined, t205026, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t205024, NM(236), SITE(131815), t205025, uint32_t(4)); }); });
(void)({ const Value t205027 = P14_87366; ({ const Value t205028[] = {({ const Value t205029[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205029, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205027, NM(183), SITE(131816), t205028, uint32_t(4)); }); });
return undefined;
}
// cut2 123464
Value w14884(const Call& c) { (void)c;     Value d_87492 = c[0]; 
Value t_87493 = ({ const Value t206254 = d_87492; ({ const Value t206255[] = {regex(TX(10937), "g")}; invoke(t206254, NM(1043), SITE(132220), t206255, uint32_t(1)); }); }); Value out10_87494 = Value(array());
Value c2_87495 = TX(1643); Value p_87496 = Value(array());
for (Walk t206256(t_87493); t206256.next();) { Value q2_87497 = t206256.now();
{
if (truthy(({ const Value t206257 = regex(TX(10938), ""); ({ const Value t206258[] = {q2_87497}; invoke(t206257, NM(210), SITE(132221), t206258, uint32_t(1)); }); }))) {
{
(void)(c2_87495 = q2_87497);
continue;
}
}
(void)({ const Value t206259 = p_87496; ({ const Value t206260[] = {Value(num(q2_87497))}; invoke(t206259, NM(2), SITE(132222), t206260, uint32_t(1)); }); });
if (({ Value t206262 = lengthOf(p_87496, SITE(132223)); equal(t206262, ({ Value t206261 = made(SHAPE(2073), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t206261, c2_87495); })); })) {
{
(void)({ const Value t206263 = out10_87494; ({ const Value t206264[] = {listed({c2_87495, p_87496})}; invoke(t206263, NM(2), SITE(132224), t206264, uint32_t(1)); }); });
(void)(p_87496 = Value(array()));
if (equal(c2_87495, TX(1643))) {
(void)(c2_87495 = TX(1894));
}
}
}
}
}
return out10_87494;
}
// seg 125037
Value w14953(const Call& c) { (void)c;     Value p_87893 = c[0]; 
Value s2_87894 = TX(2);
{ double i_87895 = 0.0;
for (; ({ double t208848 = (i_87895 + 1.0); less(Value(t208848), lengthOf(p_87893, SITE(133267)), 0); }); (i_87895 = (i_87895 + 1.0))) {
{
Value b_87896 = element(p_87893, i_87895); Value c2_87897 = element(p_87893, (i_87895 + 1.0)); Value a2_87898 = (truthy(element(b_87896, 2.0)) ? null : element(p_87893, (i_87895 - 1.0))); Value d_87899 = (truthy(element(c2_87897, 2.0)) ? null : element(p_87893, (i_87895 + 2.0))); double L3_87900 = ({ double t208851 = ({ Value t208849 = element(c2_87897, 0.0); (num(t208849) - num(element(b_87896, 0.0))); }); Jhypot(t208851, ({ Value t208850 = element(c2_87897, 1.0); (num(t208850) - num(element(b_87896, 1.0))); })); }); Value u_87902 = f14954(a2_87898, b_87896, c2_87897, L3_87900); Value v_87903 = f14954(b_87896, c2_87897, d_87899, L3_87900);
(void)(s2_87894 = ({ Value t208860 = s2_87894; add(t208860, glue({TX(932), ({ const Value t208858 = ({ const Value t208856 = listed({({ Value t208852 = element(b_87896, 0.0); add(t208852, element(u_87902, 0.0)); }), ({ Value t208853 = element(b_87896, 1.0); add(t208853, element(u_87902, 1.0)); }), Value(({ Value t208854 = element(c2_87897, 0.0); (num(t208854) - num(element(v_87903, 0.0))); })), Value(({ Value t208855 = element(c2_87897, 1.0); (num(t208855) - num(element(v_87903, 1.0))); })), element(c2_87897, 0.0), element(c2_87897, 1.0)}); ({ const Value t208857[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t208856, NM(16), SITE(133268), t208857, uint32_t(1)); }); }); ({ const Value t208859[] = {TX(1)}; invoke(t208858, NM(17), SITE(133269), t208859, uint32_t(1)); }); })})); }));
}
} }
return s2_87894;
}
// lid3 125118
Value w14973(const Call& c) { (void)c;     Value P14_87993 = c[0]; Value d_87994 = c[1]; Value y02_87995 = c[2]; Value y12_87996 = c[3]; Value t209006 = c[4]; if (t209006.undef()) t209006 = TX(2503); Value col_87997 = t209006; Value t209007 = c[5]; if (t209007.undef()) t209007 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit6_87998 = t209007; 
(void)({ const Value t209008 = P14_87993; ({ const Value t209009[] = {d_87994, col_87997}; invoke(t209008, NM(181), SITE(133325), t209009, uint32_t(2)); }); });
(void)({ const Value t209010 = P14_87993; ({ const Value t209011[] = {d_87994, y02_87995, y12_87996, listed({listed({Value(0.0), lit6_87998, Value(0.0)}), listed({Value(1.0), lit6_87998, Value(0.75)})})}; invoke(t209010, NM(236), SITE(133326), t209011, uint32_t(4)); }); });
return undefined;
}
// g 126987
Value f15051(double d_88446) { Globals& G = *now_; 
return ({ const Value t212233[] = {glue({TX(2520), Value((61.0 - d_88446)), TX(12122), Value((61.4 - d_88446)), TX(2519), Value((88.0 + d_88446)), TX(1), Value((61.5 - d_88446)), TX(197), Value((90.0 + d_88446)), TX(1), Value((62.6 - d_88446)), TX(197), Value((90.6 + d_88446)), TX(12154), Value((90.4 + d_88446)), TX(12155), Value((90.0 + d_88446)), TX(1), Value((78.6 + d_88446)), TX(197), Value((88.0 + d_88446)), TX(1), Value((79.6 + d_88446)), TX(12125), Value((79.8 + d_88446)), TX(12156), Value((80.6 + d_88446)), TX(8996), Value((80.8 + d_88446)), TX(2550), Value((80.8 + d_88446))})}; call(G.sym_3830, undefined, t212233, uint32_t(1)); });
}
// dash 127271
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88515 = c[0]; 
(void)({ const Value t212661 = P14_88515; ({ const Value t212662[] = {TX(12268), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t212661, NM(181), SITE(134748), t212662, uint32_t(2)); }); });
(void)({ const Value t212663 = P14_88515; ({ const Value t212664[] = {TX(12269), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t212663, NM(236), SITE(134749), t212664, uint32_t(4)); }); });
(void)({ const Value t212665 = P14_88515; ({ const Value t212666[] = {TX(12270), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t212665, NM(236), SITE(134750), t212666, uint32_t(4)); }); });
Value H6_88516 = TX(12271);
(void)({ const Value t212667 = P14_88515; ({ const Value t212668[] = {H6_88516, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t212667, NM(181), SITE(134751), t212668, uint32_t(2)); }); });
(void)({ const Value t212669 = P14_88515; ({ const Value t212670[] = {TX(12272), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t212669, NM(236), SITE(134752), t212670, uint32_t(4)); }); });
(void)({ const Value t212671 = P14_88515; ({ const Value t212672[] = {TX(12273), Value(0.35), TX(1424), Value(0.9)}; invoke(t212671, NM(183), SITE(134753), t212672, uint32_t(4)); }); });
(void)({ const Value t212673 = P14_88515; ({ const Value t212674[] = {TX(12274), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212673, NM(181), SITE(134754), t212674, uint32_t(2)); }); });
for (Walk t212675(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t212675.next();) { const Value t212676 = listOf(t212675.now()); Value x_88519 = element(t212676, 0.0); Value w_88520 = element(t212676, 1.0);
{
(void)({ const Value t212677 = P14_88515; ({ const Value t212678[] = {({ const Value t212679[] = {x_88519, Value((-28.0)), add(w_88520, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3903, undefined, t212679, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t212677, NM(181), SITE(134755), t212678, uint32_t(2)); }); });
(void)({ const Value t212680 = P14_88515; ({ const Value t212681[] = {({ const Value t212682[] = {x_88519, Value((-28.0)), w_88520, Value(13.4), Value(2.6)}; call(G.oct_3903, undefined, t212682, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212680, NM(181), SITE(134756), t212681, uint32_t(2)); }); });
(void)({ const Value t212683 = P14_88515; ({ const Value t212684[] = {({ const Value t212685[] = {x_88519, Value((-28.0)), w_88520, Value(13.4), Value(2.6)}; call(G.oct_3903, undefined, t212685, uint32_t(5)); }), Value(0.25), TX(1424), Value(1.0)}; invoke(t212683, NM(183), SITE(134757), t212684, uint32_t(4)); }); });
}
}
(void)({ const Value t212686 = P14_88515; ({ const Value t212687[] = {({ const Value t212688[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212688, uint32_t(5)); }), TX(1424)}; invoke(t212686, NM(181), SITE(134758), t212687, uint32_t(2)); }); });
(void)({ const Value t212689 = P14_88515; ({ const Value t212690[] = {({ const Value t212691[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212691, uint32_t(5)); }), TX(1424)}; invoke(t212689, NM(181), SITE(134759), t212690, uint32_t(2)); }); });
for (Walk t212692(listed({Value((-26.0)), Value((-30.6))})); t212692.next();) { Value y_88521 = t212692.now();
{
(void)({ const Value t212693 = P14_88515; ({ const Value t212694[] = {({ const Value t212695[] = {Value((-27.0)), y_88521, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212695, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t212693, NM(183), SITE(134760), t212694, uint32_t(4)); }); });
(void)({ const Value t212696 = P14_88515; ({ const Value t212697[] = {({ const Value t212698[] = {Value((-27.0)), y_88521, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3833, undefined, t212698, uint32_t(5)); }), Value((num(y_88521) - 1.2)), add(y_88521, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t212696, NM(236), SITE(134761), t212697, uint32_t(4)); }); });
}
}
(void)({ const Value t212699 = P14_88515; ({ const Value t212700[] = {TX(12275), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t212699, NM(181), SITE(134762), t212700, uint32_t(2)); }); });
(void)({ const Value t212701 = P14_88515; ({ const Value t212702[] = {TX(12276), Value(0.25), TX(2525), Value(0.6)}; invoke(t212701, NM(183), SITE(134763), t212702, uint32_t(4)); }); });
Value O2_88517 = TX(12277);
(void)({ const Value t212703 = P14_88515; ({ const Value t212704[] = {O2_88517, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212703, NM(181), SITE(134764), t212704, uint32_t(2)); }); });
(void)({ const Value t212705 = P14_88515; ({ const Value t212706[] = {O2_88517, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t212705, NM(183), SITE(134765), t212706, uint32_t(4)); }); });
(void)({ const Value t212707[] = {P14_88515, G.ALFA_3902}; call(G.dark4_3895, undefined, t212707, uint32_t(2)); });
(void)({ const Value t212708 = P14_88515; ({ const Value t212709[] = {({ const Value t212710[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3832, undefined, t212710, uint32_t(3)); }), TX(1424)}; invoke(t212708, NM(181), SITE(134766), t212709, uint32_t(2)); }); });
{ double i_88522 = 0.0;
for (; (i_88522 < 7.0); (i_88522 = (i_88522 + 1.0))) {
{
double x_88523 = (27.2 + (i_88522 * 2.7)); bool g_88524 = (i_88522 < 3.0);
(void)({ const Value t212712 = P14_88515; ({ const Value t212713[] = {({ const Value t212714[] = {Value(x_88523), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3833, undefined, t212714, uint32_t(5)); }), (g_88524 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t212712, NM(181), SITE(134767), t212713, uint32_t(2)); }); });
if (g_88524) {
{
(void)({ const Value t212715 = P14_88515; ({ const Value t212716[] = {({ const Value t212717[] = {Value(x_88523), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3833, undefined, t212717, uint32_t(5)); }), (truthy(i_88522) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t212715, NM(181), SITE(134768), t212716, uint32_t(2)); }); });
(void)({ const Value t212718 = P14_88515; ({ const Value t212719[] = {({ const Value t212720[] = {Value(x_88523), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3833, undefined, t212720, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212718, NM(236), SITE(134769), t212719, uint32_t(4)); }); });
}
} else {
(void)({ const Value t212721 = P14_88515; ({ const Value t212722[] = {({ const Value t212723[] = {Value(x_88523), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3833, undefined, t212723, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t212721, NM(183), SITE(134770), t212722, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212724 = P14_88515; ({ const Value t212725[] = {TX(12278), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t212724, NM(181), SITE(134771), t212725, uint32_t(2)); }); });
for (Walk t212726(listed({Value(29.0), Value(41.4)})); t212726.next();) { Value x_88525 = t212726.now();
(void)({ const Value t212727[] = {P14_88515, x_88525, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3859, undefined, t212727, uint32_t(6)); });
}
(void)({ const Value t212728 = P14_88515; ({ const Value t212729[] = {({ const Value t212730[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3833, undefined, t212730, uint32_t(5)); }), TX(1424)}; invoke(t212728, NM(181), SITE(134772), t212729, uint32_t(2)); }); });
(void)({ const Value t212731 = P14_88515; ({ const Value t212732[] = {({ const Value t212733[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3833, undefined, t212733, uint32_t(5)); }), Value(0.3), TX(2525), Value(0.8)}; invoke(t212731, NM(183), SITE(134773), t212732, uint32_t(4)); }); });
(void)({ const Value t212734 = P14_88515; ({ const Value t212735[] = {TX(12279), TX(1424), Value(0.18)}; invoke(t212734, NM(181), SITE(134774), t212735, uint32_t(3)); }); });
for (Walk t212736(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t212736.next();) { const Value t212737 = listOf(t212736.now()); Value x_88526 = element(t212737, 0.0); Value y_88527 = element(t212737, 1.0); Value r_88528 = element(t212737, 2.0);
{
(void)({ const Value t212738 = P14_88515; ({ const Value t212739[] = {({ const Value t212740[] = {x_88526, y_88527, add(r_88528, Value(0.7))}; call(G.ell_3832, undefined, t212740, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t212738, NM(181), SITE(134775), t212739, uint32_t(2)); }); });
(void)({ const Value t212741 = P14_88515; ({ const Value t212742[] = {({ const Value t212743[] = {x_88526, y_88527, r_88528}; call(G.ell_3832, undefined, t212743, uint32_t(3)); }), TX(1424)}; invoke(t212741, NM(181), SITE(134776), t212742, uint32_t(2)); }); });
{ double k_88529 = (-2.0);
for (; (k_88529 < 3.0); (k_88529 = (k_88529 + 1.0))) {
(void)({ const Value t212745 = P14_88515; ({ const Value t212746[] = {glue({TX(1643), Value((num(x_88526) - std::sqrt(({ double t212748 = (num(r_88528) * num(r_88528)); (t212748 - (({ double t212747 = k_88529; (t212747 * k_88529); }) * 1.8)); })))), TX(1), add(y_88527, Value((k_88529 * 1.34))), TX(2495), add(x_88526, Value(std::sqrt(({ double t212750 = (num(r_88528) * num(r_88528)); (t212750 - (({ double t212749 = k_88529; (t212749 * k_88529); }) * 1.8)); })))), TX(1), add(y_88527, Value((k_88529 * 1.34)))}), Value(0.4), TX(2525), Value(0.7)}; invoke(t212745, NM(183), SITE(134777), t212746, uint32_t(4)); }); });
} }
(void)({ const Value t212751 = P14_88515; ({ const Value t212752[] = {({ const Value t212753[] = {x_88526, y_88527, Value(1.0)}; call(G.ell_3832, undefined, t212753, uint32_t(3)); }), TX(2525)}; invoke(t212751, NM(181), SITE(134778), t212752, uint32_t(2)); }); });
}
}
Value G16_88518 = TX(12280);
(void)({ const Value t212754 = P14_88515; ({ const Value t212755[] = {G16_88518, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t212754, NM(236), SITE(134779), t212755, uint32_t(4)); }); });
(void)({ const Value t212756 = P14_88515; ({ const Value t212757[] = {G16_88518, Value(0.4), TX(1424), Value(0.8)}; invoke(t212756, NM(183), SITE(134780), t212757, uint32_t(4)); }); });
(void)({ const Value t212758 = P14_88515; ({ const Value t212759[] = {({ const Value t212760[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3833, undefined, t212760, uint32_t(5)); }), TX(1424)}; invoke(t212758, NM(181), SITE(134781), t212759, uint32_t(2)); }); });
(void)({ const Value t212761[] = {P14_88515, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3838, undefined, t212761, uint32_t(5)); });
return undefined;
}
// bonnet 129139
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88965 = c[0]; 
Value d_88966 = ({ const Value t216121[] = {TX(12937)}; call(G.shut_3781, undefined, t216121, uint32_t(1)); });
(void)({ const Value t216122 = P14_88965; ({ const Value t216123[] = {d_88966}; invoke(t216122, NM(181), SITE(136035), t216123, uint32_t(1)); }); });
(void)({ const Value t216124 = P14_88965; ({ const Value t216125[] = {d_88966, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216124, NM(236), SITE(136036), t216125, uint32_t(4)); }); });
(void)({ const Value t216126 = P14_88965; ({ const Value t216127[] = {({ const Value t216128[] = {TX(12938)}; call(G.run4_3782, undefined, t216128, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t216126, NM(183), SITE(136037), t216127, uint32_t(4)); }); });
(void)({ const Value t216129 = P14_88965; ({ const Value t216130[] = {({ const Value t216131[] = {TX(12939)}; call(G.run4_3782, undefined, t216131, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t216129, NM(183), SITE(136038), t216130, uint32_t(4)); }); });
return undefined;
}
// draw 130560
Value w15196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89454 = c[0]; Value L3_89455 = c[1]; Value X_89456 = c[2]; 
(void)({ const Value t218823[] = {P14_89454, L3_89455, X_89456, made(SHAPE(2088), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3965, undefined, t218823, uint32_t(4)); });
return undefined;
}
// draw 130797
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89619 = c[0]; Value L3_89620 = c[1]; Value X_89621 = c[2]; 
const Value t219224 = listOf(({ const Value t219223[] = {P14_89619, L3_89620, X_89621, made(SHAPE(2082), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219223, uint32_t(4)); })); Value x_89622 = element(t219224, 0.0); Value y_89623 = element(t219224, 1.0);
(void)({ const Value t219225[] = {P14_89619, Value((num(x_89622) * 1.12)), Value((num(x_89622) * 1.0)), Value(0.0), Value((num(y_89623) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3950, undefined, t219225, uint32_t(7)); });
(void)({ const Value t219226[] = {P14_89619, Value((num(({ const Value t219227[] = {Value(4.0)}; call(X_89621, undefined, t219227, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t219228[] = {Value((num(L3_89620) - 24.0))}; call(X_89621, undefined, t219228, uint32_t(1)); })) * 0.74)), Value(0.0), add(L3_89620, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(2078), {Value(4.0)})}; call(G.wing2_3951, undefined, t219226, uint32_t(8)); });
(void)({ const Value t219229[] = {P14_89619, Value(0.0), Value(4.0), Value(9.0), Value((num(x_89622) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3958, undefined, t219229, uint32_t(7)); });
Value q2_89624 = ({ const Value t219230[] = {Value((num(L3_89620) - 24.0))}; call(X_89621, undefined, t219230, uint32_t(1)); });
(void)({ const Value t219231[] = {P14_89619, Value((num(q2_89624) * 0.5)), Value((num(q2_89624) * 0.8)), Value((num(L3_89620) - 34.0)), Value((num(L3_89620) - 14.0))}; call(G.lid4_3960, undefined, t219231, uint32_t(5)); });
return undefined;
}
// COLOUR 130992
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value i_89726 = c[0]; Value v_89727 = c[1]; 
Value p_89728 = ({ const Value t219441 = ({ const Value t219440[] = {i_89726, v_89727}; call(G.paintOf2_1261, undefined, t219440, uint32_t(2)); }); truthy(t219441) ? t219441 : Value(object()); });
return listed({({ const Value t219442[] = {(truthy(({ const Value t219443 = regex(TX(13366), ""); ({ const Value t219444[] = {({ const Value t219445 = get(p_89728, NM(128), SITE(137035)); truthy(t219445) ? t219445 : TX(2); })}; invoke(t219443, NM(210), SITE(137036), t219444, uint32_t(1)); }); })) ? get(p_89728, NM(128), SITE(137034)) : TX(13365))}; call(G.hex7_3969, undefined, t219442, uint32_t(1)); }), (truthy(get(p_89728, NM(13), SITE(137040))) ? ({ const Value t219446[] = {get(p_89728, NM(13), SITE(137037))}; call(G.hex7_3969, undefined, t219446, uint32_t(1)); }) : (truthy(get(p_89728, NM(497), SITE(137039))) ? ({ const Value t219447[] = {get(p_89728, NM(497), SITE(137038))}; call(G.hex7_3969, undefined, t219447, uint32_t(1)); }) : null))});
}
// function 132210
Value w15423(const Call& c) { (void)c;     Value v_90422 = c[0]; 
return Value((num(v_90422) / 255.0));
}
// moves 132331
Value w15437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_90520 = c[0]; Value s2_90521 = c[1]; Value time_90522 = c[2]; 
Value w_90523 = get(self, NM(4), SITE(138521)); Value t_90524 = get(self, NM(122), SITE(138522)); Value halls_90525 = (truthy(t_90524) ? get(t_90524, NM(76), SITE(138523)) : Value(array())); Value M7_90526 = ({ const Value t221177 = self; Value t221176 = get(t221177, NM(3271), SITE(138524)); if (!truthy(t221176)) { t221176 = construct(G.Movers_4024, nullptr, uint32_t(0)); set(t221177, NM(3271), t221176, SITE(138525)); } t221176; }); Value n3_90527 = ({ const Value t221178 = M7_90526; ({ const Value t221179[] = {get(self, NM(1383), SITE(138526)), w_90523, halls_90525, ({ const Value t221180[] = {w_90523, Value((num(s2_90521) - 100.0)), add(s2_90521, Value(2400.0))}; call(G.domesNear_2673, undefined, t221180, uint32_t(3)); }), s2_90521, time_90522, (truthy(({ const Value t221189 = t_90524; !truthy(t221189) ? t221189 : ({ const Value t221188[] = {w_90523, s2_90521}; call(G.underAt_2662, undefined, t221188, uint32_t(2)); }); })) ? ({ const Value t221181[] = {Value(Jmod((Jmod(num(get(st4_90520, NM(122), SITE(138527))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t221181, uint32_t(1)); }) : ({ const Value t221182[] = {Value(((num(({ const Value t221187 = ({ Value t221184; t221184 = ({ const Value t221186 = ({ const Value t221185 = get(get(self, NM(312), SITE(138528)), NM(3269), SITE(138529)); if (t221185.none()) goto L221183; get(t221185, NM(3270), SITE(138530)); }); if (t221186.none()) goto L221183; element(t221186, 1.0); }); L221183: t221184; }); !t221187.none() ? t221187 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_220, undefined, t221182, uint32_t(1)); }))}; invoke(t221178, NM(307), SITE(138531), t221179, uint32_t(7)); }); }); Value gl_90528 = get(self, NM(312), SITE(138532));
if (truthy(n3_90527)) {
{
(void)({ const Value t221190 = gl_90528; ({ const Value t221191[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221190, NM(179), SITE(138533), t221191, uint32_t(2)); }); });
(void)({ const Value t221192 = gl_90528; ({ const Value t221193[] = {TX(2490), Value(1.0)}; invoke(t221192, NM(179), SITE(138534), t221193, uint32_t(2)); }); });
(void)({ const Value t221194 = gl_90528; ({ const Value t221195[] = {TX(1763), get(get(M7_90526, NM(171), SITE(138535)), NM(181), SITE(138536)), Value((num(n3_90527) * 6.0))}; invoke(t221194, NM(787), SITE(138537), t221195, uint32_t(3)); }); });
}
}
return undefined;
}
// unlit 133114
Value w15479(const Call& c) { (void)c;     Value o_90896 = c[0]; 
return Value((equal(get(o_90896, NM(852), SITE(139357)), Value(1.0)) || equal(get(o_90896, NM(852), SITE(139358)), Value(true))));
}
// crank 135090
Value w15700(const Call& c) { (void)c;     Value D9_92169 = c[0]; Value b_92170 = c[1]; Value h4_92171 = c[2]; Value x_92172 = c[3]; Value y_92173 = c[4]; Value t225475 = c[5]; if (t225475.undef()) t225475 = TX(2542); Value col_92174 = t225475; 
(void)({ const Value t225476 = D9_92169; ({ const Value t225477[] = {({ const Value t225478 = D9_92169; ({ const Value t225479[] = {b_92170, h4_92171, Value(2.4)}; invoke(t225478, NM(15), SITE(142147), t225479, uint32_t(3)); }); }), TX(2503), Value(1.0), Value(1.0)}; invoke(t225476, NM(181), SITE(142148), t225477, uint32_t(4)); }); });
(void)({ const Value t225480 = D9_92169; ({ const Value t225481[] = {({ const Value t225482 = D9_92169; ({ const Value t225483[] = {b_92170, h4_92171, Value(2.4)}; invoke(t225482, NM(15), SITE(142149), t225483, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.8), Value(1.0)}; invoke(t225480, NM(47), SITE(142150), t225481, uint32_t(5)); }); });
(void)({ const Value t225484 = D9_92169; ({ const Value t225485[] = {listed({listed({b_92170, h4_92171}), listed({add(b_92170, x_92172), add(h4_92171, y_92173)})}), Value(1.7), col_92174, Value(1.0), Value(3.0)}; invoke(t225484, NM(183), SITE(142151), t225485, uint32_t(5)); }); });
(void)({ const Value t225486 = D9_92169; ({ const Value t225487[] = {listed({listed({Value((num(b_92170) - 0.3)), h4_92171}), listed({Value((num(add(b_92170, x_92172)) - 0.3)), add(h4_92171, y_92173)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t225486, NM(183), SITE(142152), t225487, uint32_t(5)); }); });
(void)({ const Value t225488 = D9_92169; ({ const Value t225489[] = {({ const Value t225490 = D9_92169; ({ const Value t225491[] = {add(b_92170, x_92172), add(h4_92171, y_92173), Value(2.0)}; invoke(t225490, NM(15), SITE(142153), t225491, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225488, NM(181), SITE(142154), t225489, uint32_t(4)); }); });
(void)({ const Value t225492 = D9_92169; ({ const Value t225493[] = {({ const Value t225494 = D9_92169; ({ const Value t225495[] = {add(b_92170, x_92172), add(h4_92171, y_92173), Value(2.0)}; invoke(t225494, NM(15), SITE(142155), t225495, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.7), Value(6.0)}; invoke(t225492, NM(47), SITE(142156), t225493, uint32_t(5)); }); });
return undefined;
}
// function 135588
Value w15726(const Call& c) { (void)c;   const Value r_92247 = c.fn->held_()[0];  Value q2_92250 = c[0]; Value i_92251 = c[1]; 
return listed({({ Value t226066 = element(r_92247, 0.0); add(t226066, Value((3.2 * std::cos((num(i_92251) * 0.628))))); }), ({ Value t226067 = element(r_92247, 1.0); add(t226067, Value((3.2 * std::sin((num(i_92251) * 0.628))))); })});
}
// lay3 136883
Value f15825(Value a2_92627, Value b_92628, Value o_92629, Value X_92630, double Y_92631, Value w2_92632, Value h4_92633, Value f__92611, Value x_92580, Value all6_92612, bool two7_92609, Value under__92608) { 
if (less(f__92611, Value(1.0), 0)) {
{
(void)({ const Value t227881 = x_92580; ({ const Value t227882[] = {o_92629, X_92630, Value(Y_92631), w2_92632, h4_92633}; invoke(t227881, NM(46), SITE(143637), t227882, uint32_t(5)); }); });
(void)({ const double t227883 = (num(all6_92612) * num(f__92611)); set(x_92580, NM(45), Value(t227883), SITE(143638)); t227883; });
}
}
if (less(f__92611, Value(0.0), 1)) {
(void)({ const Value t227884 = x_92580; ({ const Value t227885[] = {a2_92627, X_92630, Value(Y_92631), w2_92632, h4_92633}; invoke(t227884, NM(46), SITE(143639), t227885, uint32_t(5)); }); });
}
if ((two7_92609 && less(f__92611, Value(0.0), 1))) {
{
(void)({ const double t227886 = ((num(all6_92612) * num(under__92608)) * num(f__92611)); set(x_92580, NM(45), Value(t227886), SITE(143640)); t227886; });
(void)({ const Value t227887 = x_92580; ({ const Value t227888[] = {b_92628, X_92630, Value(Y_92631), w2_92632, h4_92633}; invoke(t227887, NM(46), SITE(143641), t227888, uint32_t(5)); }); });
}
}
(void)({ const Value t227889 = all6_92612; set(x_92580, NM(45), t227889, SITE(143642)); t227889; });
return undefined;
}
// function 136955
Value w15831(const Call& c) { (void)c;     Value g_92660 = c[0]; 
return get(g_92660, NM(539), SITE(143663));
}
// behind 139166
Value w16002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93479 = c[0]; Value v_93480 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(145545))) || !truthy(get(self, NM(3154), SITE(145546))))) {
return undefined;
}
Value y_93481 = get(v_93480, NM(8), SITE(145547)); Value X_93482 = get(v_93480, NM(83), SITE(145548)); Value M7_93483 = get(self, NM(1300), SITE(145549));
(void)({ const Value t230441 = x_93479; invoke(t230441, NM(31), SITE(145550), nullptr, uint32_t(0)); });
(void)({ const Value t230442 = TX(666); set(x_93479, NM(157), t230442, SITE(145551)); t230442; });
(void)({ const Value t230443 = TX(82); set(x_93479, NM(156), t230443, SITE(145552)); t230443; });
{ double i_93484 = 0.0;
for (; ({ double t230445 = i_93484; (t230445 < (G.NM3_3471 * 4.0)); }); (void)(i_93484 = (i_93484 + 4.0))) {
if (truthy(element(M7_93483, (i_93484 + 3.0)))) {
{
Value a2_93485 = ({ const Value t230446[] = {element(M7_93483, i_93484)}; call(X_93482, undefined, t230446, uint32_t(1)); }); Value b_93486 = ({ const Value t230447[] = {element(M7_93483, (i_93484 + 1.0))}; call(X_93482, undefined, t230447, uint32_t(1)); });
if ((less(b_93486, Value(0.0), 0) || less(a2_93485, get(v_93480, NM(4), SITE(145553)), 1))) {
continue;
}
bool oil3_93487 = equal(element(M7_93483, (i_93484 + 3.0)), Value(2.0));
(void)({ const Value t230448 = element(M7_93483, (i_93484 + 2.0)); set(x_93479, NM(45), t230448, SITE(145554)); t230448; });
(void)({ const Value t230453 = (truthy(get(self, NM(284), SITE(145556))) ? ({ const Value t230449 = self; ({ const Value t230450[] = {({ Value t230451 = G.MARKR_4277; element(t230451, (num(element(M7_93483, (i_93484 + 3.0))) - 1.0)); })}; invoke(t230449, NM(284), SITE(145555), t230450, uint32_t(1)); }); }) : ({ Value t230452 = G.MARK2_4276; element(t230452, (num(element(M7_93483, (i_93484 + 3.0))) - 1.0)); })); set(x_93479, NM(25), t230453, SITE(145557)); t230453; });
(void)({ const Value t230454 = x_93479; ({ const Value t230455[] = {a2_93485, add(y_93481, Value((oil3_93487 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_93486) - num(a2_93485)))), Value((oil3_93487 ? 1.5 : 2.0))}; invoke(t230454, NM(44), SITE(145558), t230455, uint32_t(4)); }); });
}
}
} }
(void)({ const double t230456 = 1.0; set(x_93479, NM(45), Value(t230456), SITE(145559)); t230456; });
if (truthy(get(self, NM(75), SITE(145560)))) {
{
Value p_93488 = ({ const Value t230457[] = {get(self, NM(75), SITE(145561))}; call(X_93482, undefined, t230457, uint32_t(1)); });
if ((less(p_93488, add(get(v_93480, NM(4), SITE(145562)), Value(20.0)), 0) && less(p_93488, Value((-400.0)), 1))) {
(void)({ const Value t230458 = self; ({ const Value t230459[] = {x_93479, v_93480, p_93488}; invoke(t230458, NM(341), SITE(145563), t230459, uint32_t(3)); }); });
}
if ((less(get(self, NM(532), SITE(145564)), Value(25.0), 0) && less(get(get(self, NM(937), SITE(145565)), NM(1753), SITE(145566)), Value(3.0), 0))) {
(void)({ const Value t230460 = self; ({ const Value t230461[] = {x_93479, v_93480}; invoke(t230460, NM(247), SITE(145567), t230461, uint32_t(2)); }); });
}
}
}
(void)({ const Value t230462 = self; ({ const Value t230463[] = {x_93479, v_93480}; invoke(t230462, NM(3375), SITE(145568), t230463, uint32_t(2)); }); });
(void)({ const Value t230464 = self; ({ const Value t230465[] = {x_93479, v_93480}; invoke(t230464, NM(1687), SITE(145569), t230465, uint32_t(2)); }); });
(void)({ const Value t230466 = self; ({ const Value t230467[] = {x_93479, v_93480, Value(0.0)}; invoke(t230466, NM(2947), SITE(145570), t230467, uint32_t(3)); }); });
{ double i_93489 = 0.0;
for (; ({ double t230469 = i_93489; less(Value(t230469), lengthOf(get(self, NM(129), SITE(145571)), SITE(145572)), 0); }); (i_93489 = (i_93489 + 1.0))) {
if (!truthy(get(({ Value t230470 = get(self, NM(129), SITE(145573)); element(t230470, i_93489); }), NM(2466), SITE(145574)))) {
(void)({ const Value t230471 = self; ({ const Value t230472[] = {x_93479, v_93480, ({ Value t230473 = get(self, NM(129), SITE(145575)); element(t230473, i_93489); })}; invoke(t230471, NM(850), SITE(145576), t230472, uint32_t(3)); }); });
}
} }
(void)({ const Value t230474 = x_93479; invoke(t230474, NM(38), SITE(145577), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 140665
Value w16096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94334 = c[0]; Value q2_94335 = c[1]; Value L3_94336 = c[2]; 
Value S37_94337 = ({ Value t232625; t232625 = ({ const Value t232626 = get(self, NM(509), SITE(147514)); if (t232626.none()) goto L232624; get(t232626, NM(598), SITE(147515)); }); L232624: t232625; });
if (!truthy(S37_94337)) {
return undefined;
}
Value C5_94338 = get(A3_94334, NM(2870), SITE(147516)); double wide4_94339 = (num(get(get(self, NM(128), SITE(147517)), NM(4), SITE(147518))) * 0.42);
{ double i_94340 = 0.0;
for (; ({ double t232628 = i_94340; less(Value(t232628), lengthOf(S37_94337, SITE(147519)), 0); }); (void)(i_94340 = (i_94340 + 9.0))) {
if (less(element(S37_94337, (i_94340 + 4.0)), Value(0.0), 1)) {
{
double n3_94341 = (i_94340 / 9.0); Value ty_94342 = element(S37_94337, (i_94340 + 6.0)); Value M7_94343 = element(G.SM_3467, ty_94342); double f3_94344 = ({ Value t232629 = element(S37_94337, (i_94340 + 5.0)); (num(t232629) / num(element(S37_94337, (i_94340 + 4.0)))); });
bool thick_94345 = (equal(ty_94342, Value(5.0)) && equal(get(self, NM(56), SITE(147520)), TX(2626))); bool dense_94346 = ((equal(ty_94342, Value(1.0)) || equal(ty_94342, Value(3.0))) && equal(get(self, NM(56), SITE(147521)), TX(1110)));
if (less(element(S37_94337, (i_94340 + 5.0)), Value(0.04), 0)) {
(void)({ Value t232631 = get(self, NM(519), SITE(147524)); ({ const Value t232630 = get(get(self, NM(221), SITE(147522)), NM(84), SITE(147523)); put(t232631, Value(n3_94341), t232630); t232630; }); });
}
Value r_94347 = ({ Value t232634 = element(M7_94343, 2.0); add(t232634, Value(({ double t232633 = (({ Value t232632 = element(M7_94343, 3.0); (num(t232632) - num(element(M7_94343, 2.0))); }) * std::sqrt(f3_94344)); (t232633 * num(element(S37_94337, (i_94340 + 7.0)))); }))); }); double h4_94348 = std::fabs(std::sin(num(add(Value((n3_94341 * 12.9)), element(S37_94337, (i_94340 + 8.0)))))); Value side7_94349 = ({ Value t232635 = element(get(self, NM(519), SITE(147525)), n3_94341); add(t232635, Value(((equal(ty_94342, Value(0.0)) || equal(ty_94342, Value(5.0))) ? ((truthy(double(i32(n3_94341) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_94339 + ((h4_94348 - 0.5) * 0.3)) + ((f3_94344 * h4_94348) * 1.1))) : ((h4_94348 - 0.5) * (0.5 + (1.6 * f3_94344)))))); }); Value p_94350 = ({ const Value t232636 = self; ({ const Value t232637[] = {A3_94334, q2_94335, element(S37_94337, i_94340), side7_94349, Value(({ double t232638 = (num(r_94347) * (thick_94345 ? 1.6 : 1.1)); Jmax(t232638, num(element(S37_94337, (i_94340 + 1.0)))); }))}; invoke(t232636, NM(53), SITE(147526), t232637, uint32_t(5)); }); }); Value c2_94351 = ({ const Value t232639[] = {({ const Value t232640 = element(M7_94343, 0.0); ({ const Value t232641[] = {Value(1.0)}; invoke(t232640, NM(211), SITE(147528), t232641, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1104), SITE(147527)), undefined, t232639, uint32_t(2)); });
double near13_94352 = (!truthy(get(A3_94334, NM(3308), SITE(147533))) ? ({ double t232646 = ({ double t232643 = ({ Value t232642 = element(p_94350, 0.0); (num(t232642) - num(element(get(A3_94334, NM(802), SITE(147529)), 0.0))); }); (t232643 * num(element(get(A3_94334, NM(1667), SITE(147530)), 0.0))); }); (t232646 + ({ double t232645 = ({ Value t232644 = element(p_94350, 2.0); (num(t232644) - num(element(get(A3_94334, NM(802), SITE(147531)), 2.0))); }); (t232645 * num(element(get(A3_94334, NM(1667), SITE(147532)), 2.0))); })); }) : 9.0);
if ((near13_94352 < 0.9)) {
continue;
}
(void)({ const Value t232647 = C5_94338; ({ const Value t232648[] = {element(p_94350, 0.0), element(p_94350, 1.0), element(p_94350, 2.0), Value((num(r_94347) * (thick_94345 ? 1.9 : (dense_94346 ? 1.7 : 1.25)))), ({ const Value t232649 = L3_94336; ({ const Value t232650[] = {listed({Value(double(i32(num(c2_94351)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_94351)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_94351)) & i32(255.0)))})}; invoke(t232649, NM(267), SITE(147534), t232650, uint32_t(1)); }); }), Value(({ double t232654 = (((num(element(M7_94343, 6.0)) * ((thick_94345 || dense_94346) ? 0.95 : 0.55)) * Jpow((1.0 - f3_94344), 1.1)) * Jmin(1.0, (f3_94344 * 9.0))); (t232654 * ((near13_94352 < 3.0) ? ({ Value t232653 = ({ const Value t232651[] = {Value(((near13_94352 - 0.9) / 0.9))}; call(G.clamp19_4279, undefined, t232651, uint32_t(1)); }); (num(t232653) / num(({ const Value t232652[] = {Value(((near13_94352 - 0.6) / 2.4))}; call(G.clamp19_4279, undefined, t232652, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t232647, NM(706), SITE(147535), t232648, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 140728
Value w16100(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_94409 = num(c.fn->held_()[0]); const double H6_94410 = num(c.fn->held_()[1]); const double m3_94408 = num(c.fn->held_()[2]); const Value f3_94407 = c.fn->held_()[3]; const Value time_94405 = c.fn->held_()[4];  Value c2_94411 = c[0]; 
return ({ double t232775 = (num(({ const Value t232772 = get(get(self, NM(509), SITE(147629)), NM(273), SITE(147630)); truthy(t232772) ? t232772 : Value(0.0); })) * 0.2); f4124(c2_94411, Value((W8_94409 / 2.0)), (H6_94410 - 4.0), Value(m3_94408), f3_94407, time_94405, t232775, 0.0, ({ const Value t232774 = ({ const Value t232773 = get(get(self, NM(509), SITE(147631)), NM(167), SITE(147632)); !t232773.none() ? t232773 : get(self, NM(897), SITE(147633)); }); !t232774.none() ? t232774 : Value(0.0); })); });
}
// waits 140919
Value w16114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2127), SITE(147693)))) {
return made(SHAPE(2217), {get(self, NM(2127), SITE(147694))});
}
if ((!truthy(({ const Value t232835 = self; invoke(t232835, NM(1402), SITE(147695), nullptr, uint32_t(0)); })) && less(get(self, NM(135), SITE(147696)), Value(0.0), 2))) {
return null;
}
Value A3_94436 = get(self, NM(1383), SITE(147697));
if (truthy(get(self, NM(2070), SITE(147698)))) {
return made(SHAPE(528), {Value(1.0)});
}
if (!truthy(({ const Value t232836 = self; invoke(t232836, NM(1402), SITE(147699), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2124), {({ const Value t232837[] = {A3_94436, ({ const Value t232838 = get(self, NM(3500), SITE(147700)); truthy(t232838) ? t232838 : Value(0.0); }), get(self, NM(193), SITE(147701))}; call(G.parts2_214, undefined, t232837, uint32_t(3)); })});
}
// mine3 141890
Value w16213(const Call& c) { Globals& G = *now_; (void)c;     Value id_94878 = c[0]; Value k_94879 = c[1]; 
return ({ const Value t234318 = ({ const Value t234314 = ({ const Value t234313 = ({ const Value t234310 = k_94879; ({ const Value t234311[] = {({ const Value t234312[] = {id_94878}; call(G.pre_4331, undefined, t234312, uint32_t(1)); })}; invoke(t234310, NM(354), SITE(149219), t234311, uint32_t(1)); }); }); !truthy(t234313) ? t234313 : Value(!equal(k_94879, G.G15_4326)); }); !truthy(t234314) ? t234314 : Value(!equal(k_94879, G.HI_4327)); }); !truthy(t234318) ? t234318 : ({ const Value t234317 = id_94878; truthy(t234317) ? t234317 : Value(!truthy(({ const Value t234315 = regex(TX(13815), ""); ({ const Value t234316[] = {k_94879}; invoke(t234315, NM(210), SITE(149220), t234316, uint32_t(1)); }); }))); }); });
}
// function 141891
Value w16215(const Call& c) { Globals& G = *now_; (void)c;   const Value id_94880 = c.fn->held_()[0];  Value k_94881 = c[0]; 
return ({ const Value t234323[] = {id_94880, k_94881}; call(G.mine3_4332, undefined, t234323, uint32_t(2)); });
}
// dyno 142064
Value w16242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94919 = c[0]; Value t_94920 = c[1]; 
const Value t234470 = get(self, NM(3520), SITE(149359)); needObject(t234470); Value cars6_94921 = get(t234470, NM(1389), SITE(149360)); Value store5_94922 = get(t234470, NM(1516), SITE(149361)); Value s2_94923 = get(element(cars6_94921, i_94919), NM(1167), SITE(149362)); Value key7_94924 = glue({get(t_94920, NM(1908), SITE(149363)), TX(488), get(t_94920, NM(1840), SITE(149364))});
if ((equal(get(t_94920, NM(1908), SITE(149365)), Value(1.0)) && equal(get(t_94920, NM(1840), SITE(149366)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3520), SITE(149367)), NM(3544), SITE(149368)), NM(2323), SITE(149369)), NM(2112), SITE(149370)))) {
(void)({ const Value t234471 = store5_94922; ({ const Value t234472[] = {add(TX(13832), i_94919), null}; invoke(t234471, NM(179), SITE(149371), t234472, uint32_t(2)); }); });
}
(void)({ const Value t234473 = self; invoke(t234473, NM(3545), SITE(149372), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t234475; t234475 = ({ const Value t234478 = ({ const Value t234476 = store5_94922; ({ const Value t234477[] = {add(TX(13832), i_94919), null}; invoke(t234476, NM(176), SITE(149373), t234477, uint32_t(2)); }); }); if (t234478.none()) goto L234474; get(t234478, NM(193), SITE(149374)); }); L234474: t234475; }), key7_94924)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(149375)))) {
{
(void)({ const Value t234481 = ({ const Value t234479[] = {({ const Value t234480[] = {TX(13833), TX(13384)}; construct(global(NM(3253), SITE(149376)), t234480, uint32_t(2)); }), made(SHAPE(2122), {TX(13385)})}; construct(global(NM(3254), SITE(149377)), t234479, uint32_t(2)); }); set(self, NM(4), t234481, SITE(149378)); t234481; });
(void)({ Value t234483 = get(self, NM(4), SITE(149379)); ({ const Value t234482 = Value(function(w16243, "", 1, {store5_94922, cars6_94921, self}, 2)); set(t234483, NM(3255), t234482, SITE(149380)); t234482; }); });
}
}
(void)({ const Value t234484 = key7_94924; set(self, NM(193), t234484, SITE(149381)); t234484; });
(void)({ const Value t234485 = get(self, NM(4), SITE(149382)); ({ const Value t234486[] = {made(SHAPE(2252), {i_94919, key7_94924, t_94920, get(s2_94923, NM(1858), SITE(149383)), get(s2_94923, NM(1839), SITE(149384))})}; invoke(t234485, NM(2581), SITE(149385), t234486, uint32_t(1)); }); });
return undefined;
}
// fresh 142659
Value w16308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235054 = made(SHAPE(2259), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(122), SITE(149992)), get(self, NM(122), SITE(149993))}); set(self, NM(937), t235054, SITE(149994)); t235054; });
(void)({ const double t235055 = G.READY_4364; set(self, NM(2641), Value(t235055), SITE(149995)); t235055; });
return undefined;
}
// function 143666
Value w16423(const Call& c) { Globals& G = *now_; (void)c;     Value e_95451 = c[0]; 
return Value(({ double t236615 = ({ double t236614 = ({ Value t236611 = ({ const Value t236608[] = {e_95451, TX(2022), TX(13994), TX(6566), TX(6565), TX(166)}; call(G.at12_4388, undefined, t236608, uint32_t(6)); }); (num(t236611) * num(({ const Value t236609 = e_95451; ({ const Value t236610[] = {Value((-3.0)), Value(2.0)}; invoke(t236609, NM(377), SITE(151441), t236610, uint32_t(2)); }); }))); }); (t236614 * num(({ const Value t236612 = e_95451; ({ const Value t236613[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t236612, NM(395), SITE(151442), t236613, uint32_t(3)); }); }))); }); (t236615 * (truthy(get(e_95451, NM(3088), SITE(151443))) ? 0.5 : 1.0)); }));
}
// function 143782
Value w16531(const Call& c) { (void)c;     Value e_95559 = c[0]; 
return Value((({ double t237385 = ({ double t237382 = ({ Value t237379 = ({ const Value t237377 = e_95559; ({ const Value t237378[] = {TX(1854), TX(182), TX(52)}; invoke(t237377, NM(53), SITE(151822), t237378, uint32_t(3)); }); }); (num(t237379) * (equal(get(e_95559, NM(376), SITE(151823)), TX(14033)) ? 0.2 : 1.0)); }); (t237382 * num(({ const Value t237380 = e_95559; ({ const Value t237381[] = {Value((-2.0)), Value(3.0)}; invoke(t237380, NM(377), SITE(151824), t237381, uint32_t(2)); }); }))); }); (t237385 * (0.5 + (0.5 * num(({ const Value t237383 = e_95559; ({ const Value t237384[] = {Value(60.0), Value(290.0)}; invoke(t237383, NM(395), SITE(151825), t237384, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 144014
Value w16698(const Call& c) { (void)c;     Value e_95734 = c[0]; 
return Value((({ Value t238458 = ({ const Value t238454 = e_95734; ({ const Value t238455[] = {TX(88), TX(1903)}; invoke(t238454, NM(53), SITE(152333), t238455, uint32_t(2)); }); }); (num(t238458) * num(({ const Value t238456 = e_95734; ({ const Value t238457[] = {Value(2.0), Value(8.0)}; invoke(t238456, NM(377), SITE(152334), t238457, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144030
Value w16713(const Call& c) { (void)c;     Value e_95749 = c[0]; 
return Value(({ Value t238547 = ({ const Value t238542 = e_95749; ({ const Value t238543[] = {TX(3327), TX(182), TX(52), TX(8146), TX(57)}; invoke(t238542, NM(53), SITE(152387), t238543, uint32_t(5)); }); }); (num(t238547) * ({ double t238546 = ({ double t238545 = ({ double t238544 = (num(get(e_95749, NM(3657), SITE(152388))) * 2.0); (t238544 + (0.5 * num(get(e_95749, NM(263), SITE(152389))))); }); (t238545 + (0.7 * num(get(e_95749, NM(3658), SITE(152390))))); }); (t238546 + (0.08 * num(get(e_95749, NM(326), SITE(152391))))); })); }));
}
// near_ 144191
Value w16794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_95856 = c[0]; Value r_95857 = c[1]; 
return Value((truthy(({ Value t239203; t239203 = ({ const Value t239204 = get(self, NM(455), SITE(152794)); if (t239204.none()) goto L239202; ({ const Value t239205[] = {Value(function(w16795, "", 1, {what_95856, r_95857, self}, 2))}; invoke(t239204, NM(55), SITE(152795), t239205, uint32_t(1)); }); }); L239202: t239203; })) ? 1.0 : 0.0));
}
// join 144333
Value w16809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95913 = c[0]; Value t239431 = c[1]; if (t239431.undef()) t239431 = null; Value wait_95914 = t239431; 
Value V3_95915 = element(G.VOX_4414, v_95913); Value m3_95916 = element(V3_95915, 7.0); const Value t239432 = listOf(element(V3_95915, 2.0)); Value a2_95917 = element(t239432, 0.0); Value b_95918 = element(t239432, 1.0); Value spot6_95919 = ({ const Value t239437 = get(m3_95916, NM(824), SITE(153026)); !truthy(t239437) ? t239437 : ({ Value t239434; t239434 = element(({ const Value t239435 = get(self, NM(455), SITE(153027)); if (t239435.none()) goto L239433; ({ const Value t239436[] = {Value(function(w16810, "", 1, {m3_95916, b_95918, self}, 2))}; invoke(t239435, NM(52), SITE(153028), t239436, uint32_t(1)); }); }), 0.0); L239433: t239434; }); }); Value home2_95920 = ({ const Value t239440 = get(m3_95916, NM(447), SITE(153029)); !truthy(t239440) ? t239440 : ({ const Value t239438 = get(self, NM(86), SITE(153030)); ({ const Value t239439[] = {Value(function(w16811, "", 1, {b_95918, self}, 2))}; invoke(t239438, NM(52), SITE(153031), t239439, uint32_t(1)); }); }); }); Value at14_95921 = (truthy(({ Value t239444; t239444 = ({ const Value t239445 = home2_95920; if (t239445.none()) goto L239443; lengthOf(t239445, SITE(153034)); }); L239443: t239444; })) ? element(home2_95920, double(i32(({ Value t239442 = ({ const Value t239441 = self; invoke(t239441, NM(1267), SITE(153032), nullptr, uint32_t(0)); }); (num(t239442) * num(lengthOf(home2_95920, SITE(153033)))); })) | i32(0.0))) : null); Value all6_95922 = ({ const Value t239446 = self; ({ const Value t239447[] = {v_95913}; invoke(t239446, NM(2804), SITE(153035), t239447, uint32_t(1)); }); }); Value who4_95923 = (truthy(get(m3_95916, NM(907), SITE(153039))) ? ({ const Value t239452 = ({ Arr* t239448 = array(1); spread(t239448, ({ const Value t239449[] = {({ const Value t239450 = all6_95922; ({ const Value t239451[] = {Value(function(w16812, "", 1, {}, 2))}; invoke(t239450, NM(16), SITE(153036), t239451, uint32_t(1)); }); })}; construct(global(NM(454), SITE(153037)), t239449, uint32_t(1)); })); Value{t239448}; }); ({ const Value t239453[] = {Value(function(w16813, "", 1, {self}, 2))}; invoke(t239452, NM(52), SITE(153038), t239453, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_95916, NM(1909), SITE(153040)))) {
(void)({ const Value t239456 = ({ Value t239455 = add(get(self, NM(122), SITE(153041)), Value(150.0)); add(t239455, Value((150.0 * num(({ const Value t239454 = self; invoke(t239454, NM(1267), SITE(153042), nullptr, uint32_t(0)); }))))); }); set(self, NM(3666), t239456, SITE(153043)); t239456; });
}
Value z_95924 = undefined; Value x_95925 = undefined; double vx_95926 = 0.0;
if (truthy(spot6_95919)) {
{
(void)(z_95924 = Value(({ double t239457 = (num(a2_95917) * 0.6); Jmax(t239457, num(get(spot6_95919, NM(108), SITE(153044)))); })));
(void)(x_95925 = get(spot6_95919, NM(77), SITE(153045)));
}
} else {
if (truthy(at14_95921)) {
{
(void)(z_95924 = Value(({ double t239460 = (num(a2_95917) * 0.6); Jmax(t239460, num(({ Value t239459 = get(at14_95921, NM(108), SITE(153046)); add(t239459, Value((120.0 * (num(({ const Value t239458 = self; invoke(t239458, NM(1267), SITE(153047), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_95925 = ({ Value t239462 = get(at14_95921, NM(77), SITE(153048)); add(t239462, Value((340.0 * (num(({ const Value t239461 = self; invoke(t239461, NM(1267), SITE(153049), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_95924 = Value((num(a2_95917) * ({ double t239464 = (num(b_95918) / num(a2_95917)); Jpow(t239464, num(({ const Value t239463 = self; invoke(t239463, NM(1267), SITE(153050), nullptr, uint32_t(0)); }))); }))));
(void)(x_95925 = ({ Value t239471 = ({ Value t239467 = get(self, NM(1752), SITE(153051)); add(t239467, Value(({ Value t239466 = z_95924; (num(t239466) * ((2.2 * num(({ const Value t239465 = self; invoke(t239465, NM(1267), SITE(153052), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t239471, Value(({ double t239470 = Jmin(400.0, (num(({ const Value t239468 = get(get(self, NM(216), SITE(153053)), NM(1824), SITE(153054)); truthy(t239468) ? t239468 : Value(0.0); })) * 8.0)); (t239470 * num(({ const Value t239469 = self; invoke(t239469, NM(1267), SITE(153055), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_95916, NM(938), SITE(153056)))) {
{
(void)(vx_95926 = ({ Value t239475 = ({ const Value t239472 = self; ({ const Value t239473[] = {get(m3_95916, NM(938), SITE(153057))}; invoke(t239472, NM(1375), SITE(153058), t239473, uint32_t(1)); }); }); (num(t239475) * (less(({ const Value t239474 = self; invoke(t239474, NM(1267), SITE(153059), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_95925 = Value(({ Value t239479 = get(self, NM(1752), SITE(153060)); (num(t239479) - ({ double t239478 = ({ double t239476 = Jsign(vx_95926); (t239476 * num(z_95924)); }); (t239478 * (1.1 + (0.5 * num(({ const Value t239477 = self; invoke(t239477, NM(1267), SITE(153061), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_95927 = ({ const Value t239480 = self; invoke(t239480, NM(1267), SITE(153062), nullptr, uint32_t(0)); }); Value t_95928 = get(self, NM(122), SITE(153063)); Value r_95929 = made(SHAPE(2284), {v_95913, V3_95915, x_95925, z_95924, ({ const Value t239481 = get(m3_95916, NM(182), SITE(153064)); truthy(t239481) ? t239481 : Value(0.0); }), Value(vx_95926), Value((1.0 + ({ double t239483 = (equal(v_95913, TX(14056)) ? 0.1 : (truthy(({ const bool t239482 = equal(v_95913, TX(1038)); t239482 ? Value(t239482) : get(m3_95916, NM(907), SITE(153065)); })) ? 0.05 : 0.035)); (t239483 * ((2.0 * num(sd_95927)) - 1.0)); }))), (truthy(lengthOf(who4_95923, SITE(153068))) ? element(who4_95923, double(i32(({ Value t239485 = ({ const Value t239484 = self; invoke(t239484, NM(1267), SITE(153066), nullptr, uint32_t(0)); }); (num(t239485) * num(lengthOf(who4_95923, SITE(153067)))); })) | i32(0.0))) : null), Value(0.0), add(t_95928, Value((truthy(({ const Value t239487 = get(m3_95916, NM(938), SITE(153070)); !truthy(t239487) ? t239487 : Value((std::fabs(vx_95926) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t239486 = self; invoke(t239486, NM(1267), SITE(153069), nullptr, uint32_t(0)); }))))))), add(t_95928, ({ const Value t239494 = wait_95914; !t239494.none() ? t239494 : Value(({ double t239493 = (less(lengthOf(get(self, NM(787), SITE(153073)), SITE(153074)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t239488 = self; invoke(t239488, NM(1267), SITE(153071), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t239489 = self; invoke(t239489, NM(1267), SITE(153072), nullptr, uint32_t(0)); }))))); (t239493 + ({ Value t239492 = ({ const Value t239490 = get(m3_95916, NM(3681), SITE(153075)); truthy(t239490) ? t239490 : Value(0.0); }); (num(t239492) * (less(get(self, NM(523), SITE(153077)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t239491 = self; invoke(t239491, NM(1267), SITE(153076), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t239495 = get(m3_95916, NM(3681), SITE(153078)); !truthy(t239495) ? t239495 : Value(less(get(self, NM(2814), SITE(153079)), t_95928, 1)); }))) {
(void)({ const double t239499 = ({ Value t239498 = get(r_95929, NM(494), SITE(153080)); Jmax(num(t239498), num(({ Value t239497 = get(self, NM(2814), SITE(153081)); add(t239497, Value((12.0 * num(({ const Value t239496 = self; invoke(t239496, NM(1267), SITE(153082), nullptr, uint32_t(0)); }))))); }))); }); set(r_95929, NM(494), Value(t239499), SITE(153083)); t239499; });
}
(void)({ const Value t239500 = get(self, NM(787), SITE(153084)); ({ const Value t239501[] = {r_95929}; invoke(t239500, NM(2), SITE(153085), t239501, uint32_t(1)); }); });
(void)({ Value t239503; t239503 = ({ const Value t239504 = get(self, NM(112), SITE(153086)); const Value t239505 = get(t239504, NM(508), SITE(153087)); if (t239505.none()) goto L239502; ({ const Value t239506[] = {(truthy(get(r_95929, NM(907), SITE(153089))) ? ({ const Value t239507 = all6_95922; ({ const Value t239508[] = {Value(function(w16815, "", 1, {r_95929}, 2))}; invoke(t239507, NM(52), SITE(153088), t239508, uint32_t(1)); }); }) : all6_95922)}; call(t239505, t239504, t239506, uint32_t(1)); }); }); L239502: t239503; });
(void)({ Value t239510; t239510 = ({ const Value t239511 = self; const Value t239512 = get(t239511, NM(1907), SITE(153090)); if (t239512.none()) goto L239509; ({ const Value t239513[] = {made(SHAPE(2285), {t_95928, v_95913, Value(({ Value t239514 = x_95925; (num(t239514) - num(get(self, NM(1752), SITE(153091)))); })), z_95924})}; call(t239512, t239511, t239513, uint32_t(1)); }); }); L239509: t239510; });
return r_95929;
}
// do 144541
Value w16845(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96044 = c.fn->held_()[0]; const Value x_96055 = c.fn->held_()[1]; const Value z2_96056 = c.fn->held_()[2]; const double L3_96046 = num(c.fn->held_()[3]);   
return ({ const Value t239904 = get(self, NM(112), SITE(153476)); ({ const Value t239905[] = {made(SHAPE(2293), {element(({ const Value t239906 = self; ({ const Value t239907[] = {k_96044}; invoke(t239906, NM(3686), SITE(153477), t239907, uint32_t(1)); }); }), 0.0), TX(1229), x_96055, z2_96056, Value(12.0), Value(Jmin(43.0, num(({ const Value t239908 = self; ({ const Value t239909[] = {Value(L3_96046), x_96055, z2_96056, Value(12.0)}; invoke(t239908, NM(3685), SITE(153478), t239909, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t239904, NM(888), SITE(153479), t239905, uint32_t(1)); }); });
}
// warm 144914
Value w16883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96209 = c[0]; 
if (truthy(({ const Value t240516 = ({ const bool t240515 = less(get(self, NM(119), SITE(154048)), Value(0.004), 1); !t240515 ? Value(t240515) : ({ const Value t240514 = self; invoke(t240514, NM(3623), SITE(154049), nullptr, uint32_t(0)); }); }); !truthy(t240516) ? t240516 : Value(equal(get(get(get(self, NM(182), SITE(154050)), NM(1986), SITE(154051)), NM(520), SITE(154052)), TX(13991))); }))) {
for (Walk t240517(({ const Value t240518 = L3_96209; ({ const Value t240519[] = {Value(0.0), Value(6.0)}; invoke(t240518, NM(211), SITE(154053), t240519, uint32_t(2)); }); })); t240517.next();) { Value k_96210 = t240517.now();
(void)({ const Value t240520 = self; ({ const Value t240521[] = {k_96210}; invoke(t240520, NM(1206), SITE(154054), t240521, uint32_t(1)); }); });
}
}
return undefined;
}
// rnd5 145743
double f16966(Box* r_96555) { 
return (num((r_96555->v = Value(double(i32((Jimul(num(r_96555->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// tube7 147335
Value f17168(Value way3_97358, double r4_97359, Value x_97342, Value k_97344) { Globals& G = *now_; 
(void)({ const Value t244148 = TX(82); set(x_97342, NM(157), t244148, SITE(157294)); t244148; });
(void)({ const Value t244149 = TX(82); set(x_97342, NM(156), t244149, SITE(157295)); t244149; });
for (Walk t244150(listed({listed({G.INK7_4466, Value(r4_97359)}), listed({TX(14172), Value((r4_97359 - 1.8))}), listed({TX(14173), Value((r4_97359 * 0.3))})})); t244150.next();) { const Value t244151 = listOf(t244150.now()); Value c2_97360 = element(t244151, 0.0); Value l_97361 = element(t244151, 1.0);
{
(void)({ const Value t244152 = c2_97360; set(x_97342, NM(158), t244152, SITE(157296)); t244152; });
(void)({ const Value t244153 = l_97361; set(x_97342, NM(162), t244153, SITE(157297)); t244153; });
(void)call(way3_97358, undefined, nullptr, uint32_t(0));
(void)({ const Value t244154 = x_97342; invoke(t244154, NM(163), SITE(157298), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244155 = TX(666); set(x_97342, NM(157), t244155, SITE(157299)); t244155; });
(void)({ const Value t244156 = TX(14174); set(x_97342, NM(158), t244156, SITE(157300)); t244156; });
(void)({ const double t244157 = (r4_97359 - 2.0); set(x_97342, NM(162), Value(t244157), SITE(157301)); t244157; });
(void)({ const Value t244158 = x_97342; ({ const Value t244159[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_97344))))})}; invoke(t244158, NM(1122), SITE(157302), t244159, uint32_t(1)); }); });
(void)call(way3_97358, undefined, nullptr, uint32_t(0));
(void)({ const Value t244160 = x_97342; invoke(t244160, NM(163), SITE(157303), nullptr, uint32_t(0)); });
(void)({ const Value t244161 = x_97342; ({ const Value t244162[] = {Value(array())}; invoke(t244161, NM(1122), SITE(157304), t244162, uint32_t(1)); }); });
return undefined;
}
// function 147709
Value w17184(const Call& c) { (void)c;     Value h4_97485 = c[0]; 
return ({ const Value t244591 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244592[] = {Value(function(w17185, "", 1, {h4_97485}, 2))}; invoke(t244591, NM(16), SITE(157642), t244592, uint32_t(1)); }); });
}
// inner 147863
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97537 = c[0]; 
return ({ const Value t244845 = global(NM(50), SITE(157859)); ({ const Value t244846[] = {({ const Value t244847 = global(NM(50), SITE(157860)); ({ const Value t244848[] = {w_97537}; invoke(t244847, NM(1485), SITE(157861), t244848, uint32_t(1)); }); }), made(SHAPE(2377), {({ const Value t244849 = global(NM(50), SITE(157862)); ({ const Value t244850[] = {({ const Value t244851 = global(NM(50), SITE(157863)); ({ const Value t244852[] = {get(w_97537, NM(78), SITE(157864))}; invoke(t244851, NM(1485), SITE(157865), t244852, uint32_t(1)); }); }), made(SHAPE(2378), {G.hall3_4108, ({ 0.0; undefined; })})}; invoke(t244849, NM(427), SITE(157866), t244850, uint32_t(2)); }); }), null})}; invoke(t244845, NM(427), SITE(157867), t244846, uint32_t(2)); }); });
}
// white2 147943
Value f17227(Value q2_97617, Value cover3_97599, Value snow2_97600) { Globals& G = *now_; 
return (less(cover3_97599, Value(0.01), 1) ? ({ const Value t245097[] = {q2_97617, snow2_97600, Value((0.9 * num(cover3_97599)))}; call(G.mixc2_1626, undefined, t245097, uint32_t(3)); }) : q2_97617);
}
// constructor 149134
Value w17347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246801 = Value(object()); set(self, NM(2034), t246801, SITE(159635)); t246801; });
(void)({ const double t246802 = 0.0; set(self, NM(2212), Value(t246802), SITE(159636)); t246802; });
(void)({ const bool t246803 = false; set(self, NM(293), Value(t246803), SITE(159637)); t246803; });
(void)({ const double t246804 = 0.0; set(self, NM(115), Value(t246804), SITE(159638)); t246804; });
(void)({ const double t246806 = ({ const double t246805 = 0.0; set(self, NM(3789), Value(t246805), SITE(159639)); t246805; }); set(self, NM(636), Value(t246806), SITE(159640)); t246806; });
return self;
}
// shade8 149957
Value f17431(double y02_98709, double y12_98710, double a0_98711, Value a1_98712, Value x_98628, Value w_98629) { 
Value q2_98713 = ({ const Value t248263 = x_98628; ({ const Value t248264[] = {Value(0.0), Value(y02_98709), Value(0.0), Value(y12_98710)}; invoke(t248263, NM(265), SITE(161554), t248264, uint32_t(4)); }); });
(void)({ const Value t248265 = q2_98713; ({ const Value t248266[] = {Value(0.0), glue({TX(20), Value(a0_98711), TX(21)})}; invoke(t248265, NM(43), SITE(161555), t248266, uint32_t(2)); }); });
(void)({ const Value t248267 = q2_98713; ({ const Value t248268[] = {Value(1.0), glue({TX(20), a1_98712, TX(21)})}; invoke(t248267, NM(43), SITE(161556), t248268, uint32_t(2)); }); });
(void)({ const Value t248269 = q2_98713; set(x_98628, NM(25), t248269, SITE(161557)); t248269; });
(void)({ const Value t248270 = x_98628; ({ const Value t248271[] = {Value(0.0), Value(Jmin(y02_98709, y12_98710)), w_98629, Value(std::fabs((y12_98710 - y02_98709)))}; invoke(t248270, NM(44), SITE(161558), t248271, uint32_t(4)); }); });
return undefined;
}
// function 150080
Value w17450(const Call& c) { (void)c;   const Value x_98628 = c.fn->held_()[0];  Value s2_98775 = c[0]; Value q3_98776 = c[1]; 
return add(add(s2_98775, f17446(q3_98776, x_98628)), Value(7.0));
}
// log 151499
Value w17557(const Call& c) { (void)c;     Value x_99050 = c[0]; Value k_99051 = c[1]; 
return (equal(k_99051, TX(3930)) ? TX(14401) : TX(14402));
}
// ask 151515
Value w17561(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8774), TX(14416), TX(14417)}), listed({TX(14418), TX(14419), TX(14420)})})});
}
// only 151542
Value w17571(const Call& c) { (void)c;     Value x_99062 = c[0]; 
return Value(!truthy(get(get(x_99062, NM(77), SITE(162286)), NM(2021), SITE(162287))));
}
// with 151645
Value w17603(const Call& c) { (void)c;      
return made(SHAPE(2439), {TX(14571)});
}
// lines 151722
Value w17626(const Call& c) { Globals& G = *now_; (void)c;     Value x_99109 = c[0]; 
return listed({listed({TX(2), TX(14672)}), listed({TX(2953), TX(14673), TX(162)}), listed({TX(1392), TX(14674)}), listed({TX(2953), TX(14675), TX(162)}), listed({TX(2953), (truthy(({ const Value t249197[] = {x_99109}; call(G.signed_4575, undefined, t249197, uint32_t(1)); })) ? TX(14676) : TX(14677)), TX(14678)}), listed({TX(2953), TX(14679), TX(14680)}), listed({TX(2953), TX(14681), TX(3008)})});
}
// function 152313
Value w17802(const Call& c) { (void)c;     Value x_99278 = c[0]; 
return Value((equal(get(get(get(x_99278, NM(77), SITE(162594)), NM(1978), SITE(162595)), NM(75), SITE(162596)), TX(2956)) || equal(get(get(get(x_99278, NM(77), SITE(162597)), NM(1978), SITE(162598)), NM(75), SITE(162599)), TX(2397))));
}
// has7 152864
Value w17879(const Call& c) { (void)c;     Value car3_99408 = c[0]; Value f3_99409 = c[1]; 
return ({ const Value t249511 = get(car3_99408, NM(1906), SITE(162711)); ({ const Value t249512[] = {Value(function(w17880, "", 1, {f3_99409}, 2))}; invoke(t249511, NM(55), SITE(162712), t249512, uint32_t(1)); }); });
}
// function 153331
Value w17984(const Call& c) { (void)c;   const Value line8_99596 = c.fn->held_()[0];  Value l_99597 = c[0]; 
return Value(equal(element(l_99597, 0.0), line8_99596));
}
// text 153513
Value w18051(const Call& c) { (void)c;      
return TX(15404);
}
// ok 153517
Value w18062(const Call& c) { (void)c;     Value s2_99669 = c[0]; 
return ({ const Value t249992 = get(s2_99669, NM(1389), SITE(163081)); ({ const Value t249993[] = {Value(function(w18063, "", 1, {s2_99669}, 2))}; invoke(t249992, NM(55), SITE(163082), t249993, uint32_t(1)); }); });
}
// function 155666
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value k_100242 = c[0]; 
return ({ const Value t252123[] = {element(({ const Value t252124 = G.ROADDO_4740; ({ const Value t252125[] = {Value(function(w18306, "", 1, {k_100242}, 2))}; invoke(t252124, NM(355), SITE(164931), t252125, uint32_t(1)); }); }), 1.0)}; call(G.low6_4674, undefined, t252123, uint32_t(1)); });
}
// function 155679
Value w18325(const Call& c) { (void)c;     Value x_100272 = c[0]; Value y_100273 = c[1]; 
return Value(({ double t252232 = f4983(y_100273); (t252232 - f4983(x_100272)); }));
}
// function 155767
Value w18390(const Call& c) { (void)c;     Value x_100387 = c[0]; Value k_100388 = c[1]; 
return listed({add(k_100388, Value(1.0)), get(x_100387, NM(64), SITE(165640)), get(x_100387, NM(2026), SITE(165641)), get(x_100387, NM(2054), SITE(165642))});
}
// function 156758
Value w18515(const Call& c) { (void)c;     Value c2_100661 = c[0]; 
return ({ const Value t253588 = c2_100661; ({ const Value t253589[] = {TX(3775), Value(function(w18516, "", 1, {c2_100661}, 2))}; invoke(t253588, NM(2207), SITE(166573), t253589, uint32_t(2)); }); });
}
// function 156768
Value w18520(const Call& c) { (void)c;     Value c2_100668 = c[0]; 
(void)({ const Value t253603 = c2_100668; ({ const Value t253604[] = {TX(3790), Value(function(w18521, "", 1, {c2_100668}, 2))}; invoke(t253603, NM(2207), SITE(166591), t253604, uint32_t(2)); }); });
return undefined;
}
// function 156771
Value w18522(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100668 = c.fn->held_()[0];  Value p2_100670 = c[0]; 
return ({ const Value t253615[] = {p2_100670, made(SHAPE(2562), {get(c2_100668, NM(122), SITE(166608)), ({ const Value t253616 = get(get(c2_100668, NM(77), SITE(166609)), NM(3910), SITE(166610)); truthy(t253616) ? t253616 : Value((Jmod(num(get(c2_100668, NM(122), SITE(166611))), 14.0) > 12.6)); }), ({ const Value t253617 = get(get(c2_100668, NM(77), SITE(166612)), NM(3911), SITE(166613)); truthy(t253617) ? t253617 : Value(0.0); }), (truthy(get(get(c2_100668, NM(77), SITE(166614)), NM(3912), SITE(166615))) ? TX(790) : ({ 0.0; undefined; })), get(get(c2_100668, NM(77), SITE(166616)), NM(3910), SITE(166617)), Value(equal(get(get(c2_100668, NM(77), SITE(166618)), NM(2167), SITE(166619)), TX(513)))})}; call(G.dog_1543, undefined, t253615, uint32_t(2)); });
}
// function 156792
Value w18527(const Call& c) { (void)c;     Value c2_100684 = c[0]; 
const Value t253641 = listOf(({ const Value t253640 = get(get(c2_100684, NM(77), SITE(166650)), NM(3913), SITE(166651)); truthy(t253640) ? t253640 : listed({get(get(c2_100684, NM(630), SITE(166652)), NM(1545), SITE(166653)), Value(2.0)}); })); Value a2_100685 = element(t253641, 0.0); Value b_100686 = element(t253641, 1.0); double u_100687 = (num(get(c2_100684, NM(122), SITE(166654))) * 2.1); Value X_100688 = add(add(a2_100685, Value((std::cos(u_100687) * 0.22))), Value((0.05 * std::sin((u_100687 * 3.7))))); Value Y_100689 = add(b_100686, Value((std::sin((u_100687 * 1.31)) * 0.15)));
(void)({ const Value t253642 = get(c2_100684, NM(221), SITE(166655)); ({ const Value t253643[] = {({ const Value t253644 = c2_100684; ({ const Value t253645[] = {X_100688}; invoke(t253644, NM(83), SITE(166656), t253645, uint32_t(1)); }); }), Value(({ Value t253646 = get(get(c2_100684, NM(2201), SITE(166657)), NM(88), SITE(166658)); (num(t253646) - (num(Y_100689) * num(get(get(c2_100684, NM(2201), SITE(166659)), NM(135), SITE(166660))))); })), Value(function(w18528, "", 1, {c2_100684}, 2))}; invoke(t253642, NM(53), SITE(166661), t253643, uint32_t(3)); }); });
return undefined;
}
// still 156823
Value w18538(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6840;
}
// star2 157694
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value p_100999 = c[0]; Value t254426 = c[1]; if (t254426.undef()) t254426 = Value(0.0); Value a2_101000 = t254426; 
double R3_101001 = 0.55;
(void)({ const Value t254427 = p_100999; ({ const Value t254428[] = {Value(0.0), Value(0.0), Value(0.3), TX(218)}; invoke(t254427, NM(112), SITE(167337), t254428, uint32_t(4)); }); });
{ double n3_101002 = 0.0;
for (; (n3_101002 < 9.0); (n3_101002 = (n3_101002 + 1.0))) {
(void)({ const Value t254430 = p_100999; ({ const Value t254431[] = {Value(0.0), Value(0.0), Value(function(w18667, "", 1, {Value(R3_101001)}, 2)), add(Value((({ double t254432 = n3_101002; (t254432 * num(G.TAU71_4940)); }) / 9.0)), a2_101000)}; invoke(t254430, NM(431), SITE(167338), t254431, uint32_t(4)); }); });
} }
(void)({ const Value t254433 = p_100999; ({ const Value t254434[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t254435 = p_100999; ({ const Value t254436[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6974)}), listed({Value(0.5), TX(6082)}), listed({Value(1.0), TX(1642)})}; invoke(t254435, NM(236), SITE(167339), t254436, uint32_t(7)); }); })}; invoke(t254433, NM(112), SITE(167340), t254434, uint32_t(4)); }); });
{ double n3_101006 = 0.0;
for (; (n3_101006 < 9.0); (n3_101006 = (n3_101006 + 1.0))) {
(void)({ const Value t254438 = p_100999; ({ const Value t254439[] = {Value((std::cos((({ double t254440 = n3_101006; (t254440 * num(G.TAU71_4940)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t254441 = n3_101006; (t254441 * num(G.TAU71_4940)); }) / 9.0)) * 0.16)), Value(0.011), TX(6979), Value(0.0)}; invoke(t254438, NM(112), SITE(167341), t254439, uint32_t(5)); }); });
} }
(void)({ const Value t254442 = p_100999; ({ const Value t254443[] = {Value(0.0), Value(0.0), Value(0.09), TX(1626)}; invoke(t254442, NM(112), SITE(167342), t254443, uint32_t(4)); }); });
(void)({ const Value t254444 = p_100999; ({ const Value t254445[] = {Value(0.0), Value(0.0), Value(0.035), TX(6970)}; invoke(t254444, NM(112), SITE(167343), t254445, uint32_t(4)); }); });
return undefined;
}
// function 158183
Value w18708(const Call& c) { (void)c;   const Value o_101130 = c.fn->held_()[0];  Value p2_101133 = c[0]; 
(void)({ const Value t254803 = p2_101133; ({ const Value t254804[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6155), Value(0.014)}; invoke(t254803, NM(183), SITE(167563), t254804, uint32_t(3)); }); });
(void)({ const Value t254805 = p2_101133; ({ const Value t254806[] = {TX(16335), TX(16336)}; invoke(t254805, NM(217), SITE(167564), t254806, uint32_t(2)); }); });
(void)({ const Value t254807 = p2_101133; ({ const Value t254808[] = {TX(16337), (less(o_101130, Value(0.1), 1) ? TX(16338) : TX(16193))}; invoke(t254807, NM(217), SITE(167565), t254808, uint32_t(2)); }); });
if (less(o_101130, Value(0.1), 1)) {
{
(void)({ const Value t254809 = p2_101133; ({ const Value t254810[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_101130))), Value(0.5)}; invoke(t254809, NM(314), SITE(167566), t254810, uint32_t(6)); }); });
(void)({ const Value t254811 = p2_101133; ({ const Value t254812[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_101130))), Value(1.4)}; invoke(t254811, NM(314), SITE(167567), t254812, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159058
Value w18868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101417 = c[0]; 
if (!truthy(get(get(c2_101417, NM(77), SITE(168130)), NM(2233), SITE(168131)))) {
return undefined;
}
{ Box* n3_101418 = box(Value(0.0));
for (bool t255509 = false;; t255509 = true) { if (t255509) { n3_101418 = box(n3_101418->v); (n3_101418->v = Value((num(n3_101418->v) + 1.0)));
 } if (!less(n3_101418->v, Value(3.0), 0)) break;
{
Value u_101419 = ({ const Value t255510[] = {Value(({ double t255511 = (num(get(get(c2_101417, NM(77), SITE(168132)), NM(2233), SITE(168133))) * 1.6); (t255511 - (num(n3_101418->v) * 0.3)); }))}; call(G.clamp36_5010, undefined, t255510, uint32_t(1)); }); double a2_101420 = ({ double t255512 = (num(element(get(get(c2_101417, NM(630), SITE(168134)), NM(444), SITE(168135)), 0.0)) - 0.42); (t255512 - (num(n3_101418->v) * 0.42)); });
if (less(u_101419, Value(0.0), 1)) {
(void)({ const Value t255513 = get(c2_101417, NM(221), SITE(168136)); ({ const Value t255514[] = {({ const Value t255515 = c2_101417; ({ const Value t255516[] = {Value(a2_101420)}; invoke(t255515, NM(83), SITE(168137), t255516, uint32_t(1)); }); }), Value(({ Value t255520 = get(get(c2_101417, NM(2201), SITE(168138)), NM(88), SITE(168139)); (num(t255520) - ({ double t255519 = ({ double t255518 = (0.62 + (0.3 * num(u_101419))); (t255518 + (0.012 * std::sin(({ double t255517 = (num(get(c2_101417, NM(122), SITE(168140))) * 2.3); (t255517 + (num(n3_101418->v) * 2.0)); })))); }); (t255519 * num(get(get(c2_101417, NM(2201), SITE(168141)), NM(135), SITE(168142)))); })); })), Value(function(w18869, "", 1, {u_101419, Value(reinterpret_cast<uint64_t>(n3_101418), 0)}, 2))}; invoke(t255513, NM(53), SITE(168143), t255514, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 159117
Value w18878(const Call& c) { (void)c;   const Value n3_101454 = c.fn->held_()[0]; const double pk_101458 = num(c.fn->held_()[1]); const double u_101456 = num(c.fn->held_()[2]); const Value z_101455 = c.fn->held_()[3];  Value p_101459 = c[0]; 
return ({ const Value t255596 = p_101459; ({ const Value t255597[] = {Value(0.0), Value(0.0), Value(function(w18879, "", 1, {n3_101454, Value(pk_101458)}, 2)), Value(0.0), ((std::cos(u_101456) > 0.0) ? z_101455 : Value((-num(z_101455)))), z_101455}; invoke(t255596, NM(431), SITE(168235), t255597, uint32_t(6)); }); });
}
// things17 159176
Value w18888(const Call& c) { (void)c;      
return Value(array());
}
// function 159832
Value w18957(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101653 = c.fn->held_()[0];  Value p_101654 = c[0]; 
(void)({ const Value t256207[] = {p_101654, made(SHAPE(570), {TX(16504)})}; call(G.radio_1534, undefined, t256207, uint32_t(2)); });
if (truthy(get(get(c2_101653, NM(77), SITE(168633)), NM(2328), SITE(168634)))) {
{ double n3_101655 = 0.0;
for (; (n3_101655 < 3.0); (n3_101655 = (n3_101655 + 1.0))) {
{
const Value t256210 = listOf(({ Value t256209 = get(c2_101653, NM(122), SITE(168635)); f59(t256209, Value(0.4), Value(n3_101655), Value(9.0)); })); Value f3_101656 = element(t256210, 0.0); Value r_101657 = element(t256210, 1.0);
(void)({ const Value t256211 = p_101654; ({ const Value t256212[] = {(less(({ const Value t256213[] = {Value(1.0)}; call(r_101657, undefined, t256213, uint32_t(1)); }), Value(0.5), 0) ? TX(16505) : TX(16506)), Value(({ double t256216 = (0.08 + (num(({ const Value t256214[] = {Value(2.0)}; call(r_101657, undefined, t256214, uint32_t(1)); })) * 0.16)); (t256216 + (0.05 * std::sin(({ double t256215 = (num(get(c2_101653, NM(122), SITE(168636))) * 2.0); (t256215 + n3_101655); })))); })), Value((0.24 + (num(f3_101656) * 0.4))), Value(0.11), glue({TX(16507), Value((0.8 * std::sin((num(f3_101656) * M_PI)))), TX(21)})}; invoke(t256211, NM(122), SITE(168637), t256212, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// lean4 161555
Value w19172(const Call& c) { (void)c;     Value G16_102233 = c[0]; 
return (equal(get(G16_102233, NM(56), SITE(169583)), TX(1226)) ? add(get(G16_102233, NM(1910), SITE(169574)), Value(0.5)) : Value((truthy(({ const Value t257694 = get(G16_102233, NM(552), SITE(169580)); !truthy(t257694) ? t257694 : ({ const Value t257693 = get(G16_102233, NM(2164), SITE(169581)); truthy(t257693) ? t257693 : Value(less(get(G16_102233, NM(1910), SITE(169582)), Value(0.4), 1)); }); })) ? (num(get(G16_102233, NM(534), SITE(169575))) - 0.2) : (truthy(get(G16_102233, NM(552), SITE(169579))) ? (num(get(G16_102233, NM(1910), SITE(169576))) - 0.55) : ({ double t257692 = (num(get(G16_102233, NM(532), SITE(169577))) - 0.15); Jmin(t257692, num(add(get(G16_102233, NM(1910), SITE(169578)), Value(0.62)))); })))));
}
// function 161848
Value w19181(const Call& c) { Globals& G = *now_; (void)c;     Value t_102265 = c[0]; 
return Value((num(t_102265) - G.HALF8_5156));
}
// function 162540
Value w19312(const Call& c) { (void)c;      
return Value(1.0);
}
// function 162544
Value w19316(const Call& c) { (void)c;     Value c2_102607 = c[0]; 
return get(c2_102607, NM(1269), SITE(170248));
}
// function 163024
Value w19372(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102724 = c.fn->held_()[0];  Value k_102741 = c[0]; 
return ({ const Value t258957[] = {I2_102724, k_102741}; call(G.takes_5204, undefined, t258957, uint32_t(2)); });
}
// function 163434
Value w19424(const Call& c) { (void)c;   const Value a2_102896 = c.fn->held_()[0]; const Value r_102889 = c.fn->held_()[1];  Value b_102897 = c[0]; 
return Value((less(a2_102896, b_102897, 0) && less(get(r_102889, NM(851), SITE(171317)), b_102897, 3)));
}
// h 163526
Value w19439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259742 = ({ const Value t259741 = ({ Value t259736; t259736 = ({ const Value t259737 = get(self, NM(77), SITE(171412)); if (t259737.none()) goto L259735; get(t259737, NM(182), SITE(171413)); }); L259735: t259736; }); truthy(t259741) ? t259741 : ({ Value t259739; t259739 = ({ const Value t259740 = get(self, NM(177), SITE(171414)); if (t259740.none()) goto L259738; element(t259740, 1.0); }); L259738: t259739; }); }); truthy(t259742) ? t259742 : Value(0.0); });
}
// answer 163581
Value w19452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102952 = c[0]; 
Value t_102953 = get(self, NM(1324), SITE(171545)); Value S37_102954 = Value(function(w19453, "S37", 1, {self}, 2));
(void)({ const Value t259861 = made(SHAPE(2661), {get(self, NM(122), SITE(171546)), add(({ const Value t259860 = ({ Value t259858; t259858 = ({ const Value t259859 = element(t_102953, id_102952); if (t259859.none()) goto L259857; get(t259859, NM(115), SITE(171547)); }); L259857: t259858; }); truthy(t259860) ? t259860 : Value(0.0); }), Value(1.0))}); put(t_102953, id_102952, t259861); t259861; });
if (truthy(({ Value t259863; t259863 = ({ const Value t259865 = ({ Value t259864 = G.PLACE5_5124; element(t259864, get(self, NM(419), SITE(171548))); }); if (t259865.none()) goto L259862; const Value t259866 = get(t259865, NM(1896), SITE(171549)); if (t259866.none()) goto L259862; ({ const Value t259867[] = {self, id_102952, get(element(t_102953, id_102952), NM(115), SITE(171550)), S37_102954}; call(t259866, t259865, t259867, uint32_t(4)); }); }); L259862: t259863; }))) {
return undefined;
}
if ((equal(id_102952, TX(3790)) || equal(id_102952, TX(513)))) {
{
(void)({ const Value t259868[] = {TX(6721)}; call(S37_102954, undefined, t259868, uint32_t(1)); });
if ((equal(get(element(t_102953, id_102952), NM(115), SITE(171551)), Value(3.0)) && !truthy(get(self, NM(2034), SITE(171552))))) {
(void)({ const Value t259869 = self; ({ const Value t259870[] = {TX(2877), TX(16721), Value(0.6)}; invoke(t259869, NM(3932), SITE(171553), t259870, uint32_t(3)); }); });
}
}
}
if (equal(id_102952, TX(910))) {
(void)({ const Value t259871[] = {TX(6735)}; call(S37_102954, undefined, t259871, uint32_t(1)); });
}
if (equal(id_102952, TX(3775))) {
(void)({ const Value t259872[] = {TX(1067)}; call(S37_102954, undefined, t259872, uint32_t(1)); });
}
if (equal(id_102952, TX(3786))) {
{
(void)({ const Value t259873[] = {TX(3930), Value((-6.0))}; call(S37_102954, undefined, t259873, uint32_t(2)); });
(void)({ const Value t259874[] = {TX(16670), Value(0.0), Value(function(w19455, "", 0, {}, 2))}; call(S37_102954, undefined, t259874, uint32_t(3)); });
}
}
if (truthy(({ const Value t259877 = ({ const Value t259875 = id_102952; ({ const Value t259876[] = {TX(2114)}; invoke(t259875, NM(354), SITE(171554), t259876, uint32_t(1)); }); }); truthy(t259877) ? t259877 : Value(equal(id_102952, TX(16719))); }))) {
(void)({ const Value t259878[] = {TX(296)}; call(S37_102954, undefined, t259878, uint32_t(1)); });
}
return undefined;
}
// function 163719
Value w19473(const Call& c) { (void)c;   const Value G16_103003 = c.fn->held_()[0]; const double up6_103011 = num(c.fn->held_()[1]);  Value p2_103053 = c[0]; 
return ({ const Value t260301 = p2_103053; ({ const Value t260302[] = {get(G16_103003, NM(1910), SITE(171958)), Value(0.0), Value(function(w19474, "", 1, {Value(up6_103011), G16_103003}, 2))}; invoke(t260301, NM(431), SITE(171959), t260302, uint32_t(3)); }); });
}
// function 163731
Value w19480(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103011 = num(c.fn->held_()[0]); const Value G16_103003 = c.fn->held_()[1];  Value p3_103062 = c[0]; 
return ({ const Value t260318[] = {p3_103062, add(Value(up6_103011), get(G16_103003, NM(528), SITE(171971)))}; call(G.stand2_1506, undefined, t260318, uint32_t(2)); });
}
// function 163793
Value w19486(const Call& c) { (void)c;   const Value S37_103024 = c.fn->held_()[0];  Value m4_103086 = c[0]; 
return ({ const bool t260335 = ({ Value t260331 = get(m4_103086, NM(907), SITE(171993)); equal(t260331, get(S37_103024, NM(907), SITE(171994))); }); t260335 ? Value(t260335) : ({ const bool t260334 = equal(get(S37_103024, NM(907), SITE(171995)), TX(3308)); !t260334 ? Value(t260334) : ({ const Value t260332 = regex(TX(16741), ""); ({ const Value t260333[] = {get(m4_103086, NM(907), SITE(171996))}; invoke(t260332, NM(210), SITE(171997), t260333, uint32_t(1)); }); }); }); });
}
// function 163949
Value w19521(const Call& c) { (void)c;   const Value app_103178 = c.fn->held_()[0];   
return ({ Value t260601; t260601 = ({ const Value t260602 = app_103178; const Value t260603 = get(t260602, NM(2098), SITE(172265)); if (t260603.none()) goto L260600; call(t260603, t260602, nullptr, uint32_t(0)); }); L260600: t260601; });
}
// hens 165025
Value w19699(const Call& c) { Globals& G = *now_; (void)c;     Value p_103679 = c[0]; Value c2_103680 = c[1]; Value front6_103681 = c[2]; 
const Value t261778 = c2_103680; needObject(t261778); Value t_103682 = get(t261778, NM(122), SITE(173188)); Value T4_103683 = get(t261778, NM(828), SITE(173189));
(void)({ const Value t261779 = G.HENS_5313; ({ const Value t261780[] = {Value(function(w19700, "", 2, {T4_103683, t_103682, front6_103681, p_103679, c2_103680}, 2))}; invoke(t261779, NM(21), SITE(173190), t261780, uint32_t(1)); }); });
return undefined;
}
// at14 166017
double f19821(double a2_104191, double y2_104192, double vx_104183, double hz_104184, double H6_104179) { 
return (vx_104183 + (((a2_104191 - vx_104183) * (y2_104192 - hz_104184)) / (H6_104179 - hz_104184)));
}
// constructor 166774
Value w19919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_104634 = c[0]; 
(void)({ const Value t264290[] = {app_104634, TX(17168), listed({TX(693), TX(951), TX(673), TX(4401), TX(4396)})}; superCall(self, c.fn, t264290, uint32_t(3), fresh); });
return self;
}
// function 166796
Value w19924(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_104645 = c.fn->held_()[0]; const Value k_104644 = c.fn->held_()[1];  Value p2_104648 = c[0]; 
for (Walk t264352(listed({Value(0.16), Value(0.84)})); t264352.next();) { Value a2_104649 = t264352.now();
{
(void)({ const Value t264353 = p2_104648; ({ const Value t264354[] = {Value((num(a2_104649) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7010)}; invoke(t264353, NM(126), SITE(175167), t264354, uint32_t(5)); }); });
}
}
(void)({ const Value t264355 = p2_104648; ({ const Value t264356[] = {Value(0.0), Value((-0.046)), Value(G.WIDE13_5367), Value(0.03), TX(17171), Value(0.0)}; invoke(t264355, NM(126), SITE(175168), t264356, uint32_t(6)); }); });
(void)({ const Value t264357 = self; ({ const Value t264358[] = {p2_104648}; invoke(t264357, NM(1709), SITE(175169), t264358, uint32_t(1)); }); });
for (Walk t264359(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17172), TX(17082)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17173), TX(17082)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17174), TX(17082)})})); t264359.next();) { const Value t264360 = listOf(t264359.now()); Value a2_104650 = element(t264360, 0.0); Value w_104651 = element(t264360, 1.0); Value h4_104652 = element(t264360, 2.0); Value c2_104653 = element(t264360, 3.0); Value e_104654 = element(t264360, 4.0);
(void)({ const Value t264361 = p2_104648; ({ const Value t264362[] = {a2_104650, Value(0.0), Value(function(w19925, "", 1, {w_104651, h4_104652, c2_104653, e_104654}, 2))}; invoke(t264361, NM(431), SITE(175170), t264362, uint32_t(3)); }); });
}
(void)({ const Value t264363 = self; ({ const Value t264364[] = {p2_104648}; invoke(t264363, NM(4004), SITE(175171), t264364, uint32_t(1)); }); });
(void)({ const Value t264365 = TX(82); set(x_104645, NM(157), t264365, SITE(175172)); t264365; });
(void)({ const Value t264366 = x_104645; invoke(t264366, NM(159), SITE(175173), nullptr, uint32_t(0)); });
{ double i_104656 = 0.0;
for (; (i_104656 <= 30.0); (i_104656 = (i_104656 + 1.0))) {
(void)({ const Value t264368 = x_104645; ({ const Value t264369[] = {Value(({ double t264370 = (i_104656 / 30.0); (t264370 * G.WIDE13_5367); })), ({ const Value t264371 = self; ({ const Value t264372[] = {Value((i_104656 / 30.0))}; invoke(t264371, NM(48), SITE(175174), t264372, uint32_t(1)); }); })}; invoke(t264368, NM(165), SITE(175175), t264369, uint32_t(2)); }); });
} }
(void)({ const Value t264373 = TX(17175); set(x_104645, NM(158), t264373, SITE(175176)); t264373; });
(void)({ const double t264374 = ((0.0036 * num(k_104644)) / num(k_104644)); set(x_104645, NM(162), Value(t264374), SITE(175177)); t264374; });
(void)({ const Value t264375 = x_104645; invoke(t264375, NM(163), SITE(175178), nullptr, uint32_t(0)); });
return undefined;
}
// long3 167383
Value w20000(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104981 = c[0]; 
return lengthOf(({ Value t265178 = G.ART_1313; element(t265178, get(q2_104981, NM(110), SITE(175710))); }), SITE(175711));
}
// back 167848
Value w20071(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105243 = c.fn->held_()[0];  Value p_105244 = c[0]; Value w_105245 = c[1]; Value h4_105246 = c[2]; 
return ({ const Value t265823[] = {p_105244, w_105245, h4_105246, made(SHAPE(2736), {listed({listed({Value((equal(get(q2_105243, NM(1093), SITE(175965)), TX(2581)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5434, undefined, t265823, uint32_t(4)); });
}
// over 168303
Value w20148(const Call& c) { (void)c;     Value p_105444 = c[0]; 
(void)({ const Value t266371 = p_105444; ({ const Value t266372[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t266371, NM(314), SITE(176186), t266372, uint32_t(5)); }); });
(void)({ const Value t266373 = p_105444; ({ const Value t266374[] = {Value(0.68), Value(1.04), Value(0.05), TX(17418), Value(0.0)}; invoke(t266373, NM(112), SITE(176187), t266374, uint32_t(5)); }); });
return undefined;
}
// film 168309
Value w20149(const Call& c) { (void)c;     Value q2_105445 = c[0]; 
return made(SHAPE(2753), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4401), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1132), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1132), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4392), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20150, "back", 3, {}, 2)), Value(function(w20152, "live", 2, {}, 2))});
}
// school 168367
Value w20158(const Call& c) { (void)c;     Value q2_105470 = c[0]; 
return made(SHAPE(2753), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17431), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14065), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(933), Value((-13.0)), Value(0.6)})}), Value(function(w20159, "back", 3, {}, 2)), Value(function(w20161, "live", 2, {}, 2))});
}
// live 169620
Value w20336(const Call& c) { Globals& G = *now_; (void)c;     Value p_106045 = c[0]; Value t_106046 = c[1]; Value q3_106047 = c[2]; 
(void)({ const Value t267935 = p_106045; ({ const Value t267936[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w20337, "", 1, {q3_106047, t_106046}, 2))}; invoke(t267935, NM(290), SITE(176948), t267936, uint32_t(5)); }); });
(void)({ const Value t267937 = p_106045; ({ const Value t267938[] = {Value(1.85), Value(0.0), Value(function(w20338, "", 1, {q3_106047}, 2)), Value(0.022)}; invoke(t267937, NM(431), SITE(176949), t267938, uint32_t(4)); }); });
(void)({ const Value t267939 = q3_106047; ({ const Value t267940[] = {p_106045, t_106046, TX(14375), Value(4.75), made(SHAPE(1284), {Value((-1.0)), TX(941)})}; invoke(t267939, NM(1971), SITE(176950), t267940, uint32_t(5)); }); });
(void)({ const Value t267941 = q3_106047; ({ const Value t267942[] = {p_106045, t_106046, TX(2879), Value(1.1), made(SHAPE(1616), {TX(925), TX(693)})}; invoke(t267941, NM(1971), SITE(176951), t267942, uint32_t(5)); }); });
(void)({ const Value t267943[] = {p_106045, t_106046, Value(3.7), Value(1.2)}; call(G.steam3_5426, undefined, t267943, uint32_t(4)); });
return undefined;
}
// function 169705
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106078 = c[0]; 
(void)({ const Value t268052 = p2_106078; ({ const Value t268053[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1636), G.INK21_5463, Value(0.03)}; invoke(t268052, NM(126), SITE(176999), t268053, uint32_t(7)); }); });
(void)({ const Value t268054 = p2_106078; ({ const Value t268055[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4473), G.INK21_5463, Value(0.03)}; invoke(t268054, NM(126), SITE(177000), t268055, uint32_t(7)); }); });
(void)({ const Value t268056 = p2_106078; ({ const Value t268057[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(17624), G.INK21_5463, Value(0.01)}; invoke(t268056, NM(126), SITE(177001), t268057, uint32_t(7)); }); });
(void)({ const Value t268058 = p2_106078; ({ const Value t268059[] = {TX(17705), Value(0.06), Value(1.13), Value(0.16), TX(17344), TX(11), Value(600.0)}; invoke(t268058, NM(122), SITE(177002), t268059, uint32_t(7)); }); });
{ double i_106079 = 0.0;
for (; (i_106079 < 4.0); (i_106079 = (i_106079 + 1.0))) {
(void)({ const Value t268061 = p2_106078; ({ const Value t268062[] = {Value(((-0.18) + (i_106079 * 0.14))), Value(0.82), Value(0.035), ({ Value t268063 = listed({TX(16847), TX(4229), TX(17560), TX(1661)}); element(t268063, i_106079); }), G.INK21_5463, Value(0.006)}; invoke(t268061, NM(112), SITE(177003), t268062, uint32_t(6)); }); });
} }
return undefined;
}
// speck2 170356
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value p_106331 = c[0]; Value w_106332 = c[1]; Value h4_106333 = c[2]; Value base10_106334 = c[3]; 
(void)({ const Value t268841 = p_106331; ({ const Value t268842[] = {Value((-0.1)), Value((-0.2)), add(w_106332, Value(0.2)), add(h4_106333, Value(0.4)), base10_106334, Value(0.0)}; invoke(t268841, NM(126), SITE(177340), t268842, uint32_t(6)); }); });
{ double i_106335 = 0.0;
for (; (i_106335 < 420.0); (i_106335 = (i_106335 + 1.0))) {
(void)({ const Value t268844 = p_106331; ({ const Value t268845[] = {Value((num(({ const Value t268846[] = {Value(1.0), Value(i_106335)}; call(G.hash_224, undefined, t268846, uint32_t(2)); })) * num(w_106332))), Value((num(({ const Value t268847[] = {Value(2.0), Value(i_106335)}; call(G.hash_224, undefined, t268847, uint32_t(2)); })) * num(h4_106333))), Value((0.006 * num(w_106332))), Value((0.004 * num(w_106332))), (truthy(Jmod(i_106335, 2.0)) ? TX(17656) : TX(17830)), Value(0.0)}; invoke(t268844, NM(126), SITE(177341), t268845, uint32_t(6)); }); });
} }
return undefined;
}
// function 170394
Value w20464(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_106369 = c.fn->held_()[0];  Value p2_106370 = c[0]; 
(void)({ const Value t268922 = p2_106370; ({ const Value t268923[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17581), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t268922, NM(126), SITE(177376), t268923, uint32_t(8)); }); });
(void)({ const Value t268924[] = {p2_106370}; call(f3_106369, undefined, t268924, uint32_t(1)); });
return undefined;
}
// function 170789
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value p_106650 = c[0]; Value w_106651 = c[1]; Value h4_106652 = c[2]; 
(void)({ const Value t269594[] = {p_106650, Value((-0.1)), add(w_106651, Value(0.2)), add(h4_106652, Value(0.2)), TX(17618), Value(0.16)}; call(G.planks3_5439, undefined, t269594, uint32_t(6)); });
(void)({ const Value t269595 = p_106650; ({ const Value t269596[] = {Value(1.02), Value((num(h4_106652) * 0.4)), Value(0.9), Value((num(h4_106652) * 0.5)), ({ const Value t269597 = p_106650; ({ const Value t269598[] = {Value(0.0), Value((num(h4_106652) * 0.4)), Value(0.0), Value((num(h4_106652) * 0.9)), listed({Value(0.0), TX(17619)}), listed({Value(1.0), TX(17748)})}; invoke(t269597, NM(236), SITE(177693), t269598, uint32_t(6)); }); }), TX(17570), Value(0.0), Value(0.05)}; invoke(t269595, NM(126), SITE(177694), t269596, uint32_t(8)); }); });
{ double i_106653 = 0.0;
for (; (i_106653 < 6.0); (i_106653 = (i_106653 + 1.0))) {
(void)({ const Value t269600 = p_106650; ({ const Value t269601[] = {Value((1.1 + (i_106653 * 0.13))), Value(({ double t269603 = (num(h4_106652) * 0.56); (t269603 + (0.015 * num(({ const Value t269602[] = {Value(i_106653)}; call(G.sin11_5466, undefined, t269602, uint32_t(1)); })))); })), Value(0.011), TX(4111), Value(0.0)}; invoke(t269600, NM(112), SITE(177695), t269601, uint32_t(5)); }); });
} }
(void)({ const Value t269604 = p_106650; ({ const Value t269605[] = {Value((-0.1)), Value((-0.1)), add(w_106651, Value(0.2)), Value(((num(h4_106652) * 0.22) + 0.1)), ({ const Value t269606 = p_106650; ({ const Value t269607[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106652) * 0.22)), listed({Value(0.0), TX(17158)}), listed({Value(1.0), TX(17965)})}; invoke(t269606, NM(236), SITE(177696), t269607, uint32_t(6)); }); }), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269604, NM(126), SITE(177697), t269605, uint32_t(8)); }); });
return undefined;
}
// live 171152
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value p_106895 = c[0]; Value t_106896 = c[1]; Value q3_106897 = c[2]; 
double y_106898 = ((num(get(q3_106897, NM(200), SITE(177953))) / 2.0) + 0.05); Value d_106899 = (equal(get(q3_106897, NM(917), SITE(177954)), TX(8538)) ? ({ const Value t270148[] = {({ const Value t270149[] = {q3_106897, t_106896}; call(G.now3_5512, undefined, t270149, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5365, undefined, t270148, uint32_t(3)); }) : Value(0.0)); double s2_106900 = ({ double t270151 = (0.16 * num(({ const Value t270150[] = {Value((num(t_106896) * 1.9))}; call(G.sin11_5466, undefined, t270150, uint32_t(1)); }))); (t270151 * (truthy(get(q3_106897, NM(523), SITE(177955))) ? 0.0 : 1.0)); });
(void)f5991(p_106895, TX(4705), Value(0.14), Value((y_106898 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5515, NM(1996), SITE(177956)));
(void)({ const Value t270152 = p_106895; ({ const Value t270153[] = {Value(0.31), Value(((y_106898 + 0.01) - (0.06 * num(d_106899)))), Value(function(w20635, "", 1, {}, 2)), Value(s2_106900)}; invoke(t270152, NM(431), SITE(177957), t270153, uint32_t(4)); }); });
(void)({ double t270155 = (0.6 - (0.08 * num(d_106899))); double t270156 = ((y_106898 - 0.19) + (0.05 * num(d_106899))); f5991(p_106895, TX(205), Value(t270155), Value(t270156), Value(0.16), 0.95, ({ Obj* t270154 = object(2); copyInto(t270154, get(G.CUFF_5515, NM(2054), SITE(177958))); t270154->put(NM(114), Value((-1.0))); Value{t270154}; })); });
return undefined;
}
// me 171671
Value w20714(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_107075 = ({ const Value t270876 = get(f5175(get(self, NM(77), SITE(178668))), NM(928), SITE(178669)); truthy(t270876) ? t270876 : element(get(get(self, NM(77), SITE(178670)), NM(1389), SITE(178671)), 0.0); });
return (truthy(c2_107075) ? made(SHAPE(1039), {get(c2_107075, NM(110), SITE(178672)), ({ const Value t270877[] = {c2_107075}; call(G.coatOf_4689, undefined, t270877, uint32_t(1)); })}) : null);
}
// play 171817
Value w20736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107110 = ({ Value t271066; t271066 = ({ const Value t271067 = get(self, NM(494), SITE(178870)); if (t271067.none()) goto L271065; invoke(t271067, NM(242), SITE(178871), nullptr, uint32_t(0)); }); L271065: t271066; });
if (!truthy(({ Value t271069; t271069 = ({ const Value t271070 = get(self, NM(494), SITE(178872)); if (t271070.none()) goto L271068; lengthOf(t271070, SITE(178873)); }); L271068: t271069; }))) {
(void)({ const Value t271071 = null; set(self, NM(494), t271071, SITE(178874)); t271071; });
}
if (truthy(({ const Value t271072 = f3_107110; !truthy(t271072) ? t271072 : Value(!truthy(get(get(self, NM(324), SITE(178875)), NM(950), SITE(178876)))); }))) {
(void)({ const Value t271073 = get(self, NM(509), SITE(178877)); ({ const Value t271074[] = {f3_107110, Value(function(w20737, "", 0, {self}, 2))}; invoke(t271073, NM(371), SITE(178878), t271074, uint32_t(2)); }); });
}
return undefined;
}
// bark 172058
Value w20775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107190 = c[0]; Value t_107191 = c[1]; 
return glue({TX(18147), ({ const Value t271482[] = {({ const Value t271486 = ({ Value t271484; t271484 = ({ const Value t271485 = element(G.RIVALS_4663, id_107190); if (t271485.none()) goto L271483; get(t271485, NM(115), SITE(179378)); }); L271483: t271484; }); truthy(t271486) ? t271486 : TX(2); })}; call(G.h3_5539, undefined, t271482, uint32_t(1)); }), TX(18148), ({ const Value t271487[] = {t_107191}; call(G.h3_5539, undefined, t271487, uint32_t(1)); }), TX(2642)});
}
// gained 172220
Value w20846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107363 = c[0]; 
Value p_107364 = get(get(self, NM(77), SITE(179900)), NM(1988), SITE(179901)); Value m3_107365 = ({ const Value t272025 = get(p_107364, NM(2042), SITE(179902)); truthy(t272025) ? t272025 : Value(array()); });
if (!truthy(lengthOf(m3_107365, SITE(179903)))) {
return listed({TX(2), get(v_107363, NM(1830), SITE(179904))});
}
bool all6_107366 = ({ Value t272027 = lengthOf(({ const Value t272026[] = {m3_107365}; call(G.slipsOf_5380, undefined, t272026, uint32_t(1)); }), SITE(179905)); equal(t272027, lengthOf(m3_107365, SITE(179906))); }); Value own8_107367 = ({ const Value t272028[] = {({ const Value t272029 = m3_107365; ({ const Value t272030[] = {Value(function(w20847, "", 1, {}, 2))}; invoke(t272029, NM(16), SITE(179907), t272030, uint32_t(1)); }); })}; construct(global(NM(454), SITE(179908)), t272028, uint32_t(1)); });
return listed({({ const Value t272031 = self; ({ const Value t272032[] = {glue({TX(18307), get(get(self, NM(77), SITE(179909)), NM(395), SITE(179910)), TX(197), get(get(self, NM(77), SITE(179911)), NM(1895), SITE(179912)), TX(197), get(get(self, NM(77), SITE(179913)), NM(106), SITE(179914)), TX(197), get(p_107364, NM(64), SITE(179915)), TX(197), lengthOf(get(get(self, NM(77), SITE(179916)), NM(2031), SITE(179917)), SITE(179918))}), m3_107365}; invoke(t272031, NM(868), SITE(179919), t272032, uint32_t(2)); }); }), (all6_107366 ? ({ const Value t272033 = get(v_107363, NM(1830), SITE(179920)); ({ const Value t272034[] = {Value(function(w20848, "", 1, {own8_107367}, 2))}; invoke(t272033, NM(52), SITE(179921), t272034, uint32_t(1)); }); }) : get(v_107363, NM(1830), SITE(179922)))});
}
// function 172258
Value w20877(const Call& c) { (void)c;     Value g_107427 = c[0]; 
return Value(equal(get(g_107427, NM(1933), SITE(180132)), TX(15888)));
}
// function 172290
Value w20891(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_107443 = c.fn->held_()[0]; const Value main_107444 = c.fn->held_()[1]; const Value v_107441 = c.fn->held_()[2];  Value g_107449 = c[0]; Value k_107450 = c[1]; 
if (!looseEqual(get(g_107449, NM(3893), SITE(180229)), null)) {
{
(void)({ const Value t272328 = out10_107443; ({ const Value t272329[] = {glue({(truthy(get(g_107449, NM(1933), SITE(180231))) ? glue({TX(18375), ({ const Value t272330[] = {get(g_107449, NM(1933), SITE(180230))}; call(G.h3_5539, undefined, t272330, uint32_t(1)); }), TX(2687)}) : TX(2)), TX(18376), ({ const Value t272333 = ({ const Value t272331 = get(g_107449, NM(1947), SITE(180232)); ({ const Value t272332[] = {Value(function(w20892, "", 1, {g_107449, self}, 2))}; invoke(t272331, NM(16), SITE(180233), t272332, uint32_t(1)); }); }); ({ const Value t272334[] = {TX(2)}; invoke(t272333, NM(17), SITE(180234), t272334, uint32_t(1)); }); }), TX(2687)})}; invoke(t272328, NM(2), SITE(180235), t272329, uint32_t(1)); }); });
return undefined;
}
}
Value l_107451 = ({ const Value t272335 = get(g_107449, NM(1947), SITE(180236)); ({ const Value t272336[] = {Value(function(w20893, "", 1, {main_107444}, 2))}; invoke(t272335, NM(52), SITE(180237), t272336, uint32_t(1)); }); });
if (equal(get(g_107449, NM(56), SITE(180238)), TX(2518))) {
{
Value c2_107455 = element(l_107451, 0.0);
(void)({ const Value t272337 = out10_107443; ({ const Value t272338[] = {glue({TX(18377), Value((num(({ const Value t272339 = get(self, NM(74), SITE(180239)); ({ const Value t272340[] = {c2_107455}; invoke(t272339, NM(2), SITE(180240), t272340, uint32_t(1)); }); })) - 1.0)), TX(18061), ({ const Value t272341[] = {get(g_107449, NM(1933), SITE(180241))}; call(G.h3_5539, undefined, t272341, uint32_t(1)); }), TX(16183), ({ const Value t272342[] = {g_107449}; call(G.pic_5532, undefined, t272342, uint32_t(1)); }), TX(17034), ({ const Value t272343[] = {get(g_107449, NM(37), SITE(180242))}; call(G.h3_5539, undefined, t272343, uint32_t(1)); }), TX(4794), (truthy(get(g_107449, NM(837), SITE(180244))) ? ({ const Value t272344[] = {get(g_107449, NM(837), SITE(180243))}; call(G.bars4_5545, undefined, t272344, uint32_t(1)); }) : TX(2)), TX(4834)})}; invoke(t272337, NM(2), SITE(180245), t272338, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_107449, NM(56), SITE(180246)), TX(4620))) {
{
(void)({ const Value t272345 = out10_107443; ({ const Value t272346[] = {glue({TX(18378), ({ const Value t272347[] = {get(g_107449, NM(1933), SITE(180247))}; call(G.h3_5539, undefined, t272347, uint32_t(1)); }), TX(18379), ({ const Value t272348[] = {get(g_107449, NM(928), SITE(180248))}; call(G.h3_5539, undefined, t272348, uint32_t(1)); }), TX(18380), ({ const Value t272349[] = {g_107449}; call(G.pic_5532, undefined, t272349, uint32_t(1)); }), TX(18381), ({ const Value t272350[] = {get(g_107449, NM(37), SITE(180249))}; call(G.h3_5539, undefined, t272350, uint32_t(1)); }), TX(18246)})}; invoke(t272345, NM(2), SITE(180250), t272346, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_107449, NM(1823), SITE(180251)))) {
{
Value x_107456 = ({ const Value t272351 = self; ({ const Value t272352[] = {({ Value t272355 = ({ Value t272354 = get(v_107441, NM(1949), SITE(180252)); add(t272354, ({ const Value t272353 = get(v_107441, NM(110), SITE(180253)); !t272353.none() ? t272353 : TX(2); })); }); add(t272355, get(g_107449, NM(1933), SITE(180254))); }), get(g_107449, NM(1933), SITE(180255)), ({ const Value t272356 = get(g_107449, NM(300), SITE(180256)); truthy(t272356) ? t272356 : TX(2); }), get(g_107449, NM(37), SITE(180257)), Value(function(w20894, "", 0, {l_107451, self}, 2)), Value(true)}; invoke(t272351, NM(4035), SITE(180258), t272352, uint32_t(6)); }); });
if (truthy(({ Value t272358; t272358 = ({ const Value t272360 = ({ Value t272359 = get(v_107441, NM(1950), SITE(180259)); element(t272359, (num(k_107450) - 1.0)); }); if (t272360.none()) goto L272357; get(t272360, NM(1823), SITE(180260)); }); L272357: t272358; }))) {
(void)({ double t272366 = (num(lengthOf(out10_107443, SITE(180263))) - 1.0); ({ const Value t272365 = add(add(({ const Value t272363 = ({ const Value t272361 = out10_107443; ({ const Value t272362[] = {Value((-1.0))}; invoke(t272361, NM(53), SITE(180261), t272362, uint32_t(1)); }); }); ({ const Value t272364[] = {Value(0.0), Value((-6.0))}; invoke(t272363, NM(211), SITE(180262), t272364, uint32_t(2)); }); }), x_107456), TX(2687)); put(out10_107443, Value(t272366), t272365); t272365; }); });
} else {
(void)({ const Value t272367 = out10_107443; ({ const Value t272368[] = {glue({TX(18174), x_107456, TX(2687)})}; invoke(t272367, NM(2), SITE(180264), t272368, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t272370 = ({ const Value t272369 = get(g_107449, NM(37), SITE(180265)); truthy(t272369) ? t272369 : lengthOf(l_107451, SITE(180266)); }); truthy(t272370) ? t272370 : get(g_107449, NM(623), SITE(180267)); }))) {
(void)({ const Value t272371 = out10_107443; ({ const Value t272372[] = {({ const Value t272373 = self; ({ const Value t272374[] = {g_107449, l_107451}; invoke(t272373, NM(82), SITE(180268), t272374, uint32_t(2)); }); })}; invoke(t272371, NM(2), SITE(180269), t272372, uint32_t(1)); }); });
}
}
return undefined;
}
// over 172357
Value w20904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107475 = c[0]; Value again3_107476 = c[1]; 
if (((!truthy(again3_107476) && ({ Value t272434 = get(self, NM(1890), SITE(180313)); equal(t272434, get(q2_107475, NM(49), SITE(180314))); })) || !truthy(({ const Value t272435 = self; invoke(t272435, NM(100), SITE(180315), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t272436 = self; invoke(t272436, NM(942), SITE(180316), nullptr, uint32_t(0)); });
Value me_107477 = get(self, NM(363), SITE(180317)); Value room8_107478 = ({ const Value t272437[] = {get(q2_107475, NM(2005), SITE(180318))}; call(G.hall4_5549, undefined, t272437, uint32_t(1)); }); Value l_107479 = ({ const Value t272438 = get(q2_107475, NM(246), SITE(180319)); ({ const Value t272439[] = {Value(function(w20905, "", 1, {}, 2))}; invoke(t272438, NM(52), SITE(180320), t272439, uint32_t(1)); }); });
(void)({ const Value t272445 = ({ const Value t272440 = self; ({ const Value t272441[] = {({ const Value t272442[] = {({ const Value t272443 = l_107479; ({ const Value t272444[] = {Value(function(w20906, "", 1, {}, 2))}; invoke(t272443, NM(16), SITE(180321), t272444, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180322)), t272442, uint32_t(1)); })}; invoke(t272440, NM(567), SITE(180323), t272441, uint32_t(1)); }); }); ({ const Value t272446[] = {Value(function(w20907, "", 1, {me_107477, l_107479, q2_107475, room8_107478, again3_107476, self}, 2))}; invoke(t272445, NM(1217), SITE(180324), t272446, uint32_t(1)); }); });
return undefined;
}
// live2 173431
Value w21003(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5579, NM(2323), SITE(181056)), NM(787), SITE(181057))));
}
// downUp 173732
Value w21056(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273415[] = {Value(false)}; call(G.walk4_5727, undefined, t273415, uint32_t(1)); });
if (!truthy(G.downFoot_5732)) {
return undefined;
}
(void)(G.downFoot_5732 = Value(false));
if (truthy(({ const double t273416 = G.byDown_5658; !truthy(t273416) ? Value(t273416) : Value(less(get(get(G.host3_5560, NM(937), SITE(181263)), NM(35), SITE(181264)), Value(0.0), 3)); }))) {
(void)call(G.down4_5730, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_5658 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173755
Value w21062(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_5732;
}
// saved 174700
Value w21253(const Call& c) { Globals& G = *now_; (void)c;     Value i_107884 = c[0]; 
return ({ const Value t274471 = G.store4_4336; ({ const Value t274472[] = {add(TX(13937), i_107884), Value(object())}; invoke(t274471, NM(176), SITE(182251), t274472, uint32_t(2)); }); });
}
// function 175460
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_3996, undefined, nullptr, uint32_t(0));
for (Walk t274792(listed({get(G.tour_5823, NM(119), SITE(182553)), get(G.tour_5823, NM(88), SITE(182554))})); t274792.next();) { Value w_107963 = t274792.now();
if (truthy(w_107963)) {
(void)({ Value t274794; t274794 = ({ const Value t274796 = get(({ const Value t274795[] = {w_107963}; call(G.liveOf_1737, undefined, t274795, uint32_t(1)); }), NM(1346), SITE(182555)); if (t274796.none()) goto L274793; invoke(t274796, NM(178), SITE(182556), nullptr, uint32_t(0)); }); L274793: t274794; });
}
}
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w131, "germanykit.js:9 path"},
{(const void*)w152, "germanykit.js:32 shine"},
{(const void*)w158, "germanykit.js:50 function"},
{(const void*)f208, "germanyview.js:120 y"},
{(const void*)w344, "road.js:138 function"},
{(const void*)w450, "road.js:229 orbit"},
{(const void*)f507, "roadlife.js:24 sketch"}, {(const void*)w507, "roadlife.js:24 sketch"},
{(const void*)f515, "massif.js:22 all6"},
{(const void*)f652, "fauna.js:101 limb2"},
{(const void*)w655, "fauna.js:140 function"},
{(const void*)f672, "fauna.js:188 mane"},
{(const void*)f701, "fauna.js:291 tail3"},
{(const void*)w767, "stationroom.js:15 function"},
{(const void*)f796, "roadstop.js:14 shopBack"}, {(const void*)w796, "roadstop.js:14 shopBack"},
{(const void*)w858, "restplace.js:39 function"},
{(const void*)w1079, "stationlocal.js:159 function"},
{(const void*)g1223, "stationwild.js:62 function"}, {(const void*)w1223, "stationwild.js:62 function"},
{(const void*)g1377, "stationplays.js:24 idle"}, {(const void*)w1377, "stationplays.js:24 idle"},
{(const void*)g1445, "stationmoon.js:32 function"}, {(const void*)w1445, "stationmoon.js:32 function"},
{(const void*)w1458, "stationmoon.js:35 function"},
{(const void*)f1547, "bodylight.js:54 pic2"},
{(const void*)w1622, "carart.js:1300 function"},
{(const void*)f1641, "carart.js:1360 crown3"},
{(const void*)f1644, "carart.js:1361 hatOf"},
{(const void*)g1704, "cloudpaint.js:58 box10"}, {(const void*)w1704, "cloudpaint.js:58 box10"},
{(const void*)w1805, "roadcut.js:30 function"},
{(const void*)f1845, "roadpaint.js:22 kAt"},
{(const void*)f2065, "roadview.js:444 thing2"},
{(const void*)f2080, "roadview.js:478 fits3"},
{(const void*)f2116, "roadview.js:580 zf"},
{(const void*)f2133, "roadview.js:595 strip5"},
{(const void*)w2218, "roadview.js:161 function"},
{(const void*)f2219, "roadview.js:161 toSun"},
{(const void*)w2305, "roadview.js:550 function"},
{(const void*)f2317, "roadview.js:660 laneZ3"}, {(const void*)w2317, "roadview.js:660 laneZ3"},
{(const void*)w2329, "roadview.js:762 function"},
{(const void*)f2380, "alpsland.js:72 fronts3"}, {(const void*)w2380, "alpsland.js:72 fronts3"},
{(const void*)w2415, "nevadaview.js:112 function"},
{(const void*)f2445, "nevadaview.js:317 sash"},
{(const void*)w2501, "nevadaland.js:129 function"},
{(const void*)f2594, "africahouses.js:16 q2"},
{(const void*)f2662, "stalls.js:26 stand3"},
{(const void*)f2835, "africaplaces.js:34 sodalakes"},
{(const void*)f2887, "floridaview.js:65 shoals"},
{(const void*)f2888, "floridaview.js:67 r"},
{(const void*)w2994, "grains.js:7 much2"},
{(const void*)f3141, "mooncity.js:138 heap4"}, {(const void*)w3141, "mooncity.js:138 heap4"},
{(const void*)w3154, "mooncity.js:150 function"},
{(const void*)w3215, "mooncity.js:231 function"},
{(const void*)f3327, "dreamview.js:30 hi"},
{(const void*)w3451, "japantokyo.js:105 function"},
{(const void*)w3457, "japantokyo.js:126 function"},
{(const void*)f3611, "japanplaces.js:6 r"},
{(const void*)f3637, "japanlittles.js:46 one8"},
{(const void*)w3787, "bridges.js:40 function"},
{(const void*)f4019, "form3.js:129 back5"},
{(const void*)f4054, "form3.js:192 r"},
{(const void*)f4071, "houses.js:16 ds"},
{(const void*)w4174, "meet.js:42 function"},
{(const void*)f4193, "meet.js:27 hall5"},
{(const void*)w4276, "cliffs.js:8 function"},
{(const void*)f4293, "wetland.js:10 has9"},
{(const void*)f4357, "solid.js:7 sideOf"},
{(const void*)w4510, "solid.js:116 function"},
{(const void*)f4563, "traffic.js:33 eye2"},
{(const void*)w4570, "traffic.js:52 function"},
{(const void*)w4598, "traffic.js:380 function"},
{(const void*)f4599, "traffic.js:382 cabface"},
{(const void*)f4704, "scene.js:113 rolled"},
{(const void*)f4738, "carbook.js:18 row7"},
{(const void*)w4888, "builder.js:46 function"},
{(const void*)f4930, "story.js:541 joining"},
{(const void*)w5140, "career.js:840 function"},
{(const void*)w5155, "career.js:875 function"},
{(const void*)f5205, "career.js:934 firstRace"},
{(const void*)w5213, "career.js:954 function"},
{(const void*)w5280, "shoprudy.js:40 function"},
{(const void*)w5286, "shoprudy.js:48 function"},
{(const void*)w5426, "shopollie.js:144 function"},
{(const void*)w5563, "shopshed.js:30 function"},
{(const void*)w5574, "shopshed.js:128 view"},
{(const void*)w5609, "shopshed.js:173 function"},
{(const void*)w5621, "shopshed.js:193 function"},
{(const void*)w5665, "shopshed.js:240 fx"},
{(const void*)f5736, "shoppaint.js:18 painter"},
{(const void*)w5845, "shopacts.js:152 function"},
{(const void*)f5846, "shopacts.js:156 swapBelow"},
{(const void*)w5851, "shopacts.js:162 function"},
{(const void*)w5893, "shopdeal.js:68 function"},
{(const void*)f5902, "shopdeal.js:87 dx"},
{(const void*)w5919, "shopdeal.js:113 function"},
{(const void*)f6033, "main.js:119 rivalNow"},
{(const void*)w6092, "main.js:641 function"},
{(const void*)w6136, "draw.js:16 finer"},
{(const void*)w6289, "dials2.js:72 live"},
{(const void*)w6299, "dials2.js:104 max"},
{(const void*)w6340, "dials2.js:220 function"},
{(const void*)w6375, "dials2.js:316 live"},
{(const void*)w6509, "dials.js:129 toward"},
{(const void*)w6575, "dials.js:265 back"},
{(const void*)w6653, "dials.js:408 function"},
{(const void*)w6822, "clocks.js:210 function"},
{(const void*)w6878, "clocks.js:321 function"},
{(const void*)w6915, "report.js:37 function"},
{(const void*)w6931, "beat.js:11 learn"},
{(const void*)w6937, "ready.js:11 function"},
{(const void*)w6968, "roadshape.js:43 known"},
{(const void*)w7018, "tunnelwall.js:24 niche"},
{(const void*)w7089, "form.js:38 moveTo"},
{(const void*)f7120, "water.js:52 r"},
{(const void*)w7380, "alpsview.js:153 krampus"},
{(const void*)w7603, "germanylittles.js:24 coaltub"},
{(const void*)w7854, "roadknown.js:6 constructor"},
{(const void*)w7999, "traffic.js:64 over"},
{(const void*)w8021, "traffic.js:186 function"},
{(const void*)w8042, "figure.js:17 call"},
{(const void*)w8083, "figure.js:59 guitar"},
{(const void*)w8174, "fauna.js:99 bend"},
{(const void*)w8176, "fauna.js:108 reach_"},
{(const void*)w8205, "wildkin.js:137 macaqueWalk"},
{(const void*)w8288, "roadyard.js:58 constructor"},
{(const void*)w8400, "roadstop.js:184 pieces"},
{(const void*)w8428, "stationlocal.js:19 stall"},
{(const void*)w8436, "stationlocal.js:26 function"},
{(const void*)w8440, "stationlocal.js:34 picnic"},
{(const void*)g8543, "stationplays.js:106 function"}, {(const void*)w8543, "stationplays.js:106 function"},
{(const void*)w8625, "stationlife.js:101 function"},
{(const void*)g8626, "stationlife.js:104 car"}, {(const void*)w8626, "stationlife.js:104 car"},
{(const void*)f8747, "stationlife.js:245 Y"}, {(const void*)w8747, "stationlife.js:245 Y"},
{(const void*)w8801, "stationlife.js:265 cart"},
{(const void*)w8898, "paint.js:72 hills"},
{(const void*)w8923, "paint.js:97 idOf"},
{(const void*)f9010, "carart.js:1344 at14"},
{(const void*)w9057, "shopthings.js:1 hoist"},
{(const void*)w9093, "roadage.js:47 sanded"},
{(const void*)w9193, "cloudpaint.js:11 cells"},
{(const void*)w9301, "weather.js:79 function"},
{(const void*)w9314, "weather.js:123 air"},
{(const void*)w9349, "wild.js:52 umbrella"},
{(const void*)w9364, "wild.js:74 dwarf"},
{(const void*)w9456, "weatherview.js:105 pieces"},
{(const void*)w9613, "shopwrecks.js:78 blown"},
{(const void*)w9662, "roaddust.js:47 cloud"},
{(const void*)f9674, "roadpaint.js:9 g"},
{(const void*)w9845, "alpssights.js:77 castlehotel"},
{(const void*)w9880, "alpsvillage.js:16 has"},
{(const void*)w9891, "alpsvillage.js:30 runOf"},
{(const void*)w9914, "alpsvillage.js:80 squares2"},
{(const void*)w10028, "alpslittles.js:49 cowfight"},
{(const void*)w10059, "alps.js:21 snow"},
{(const void*)w10107, "nevadaview.js:29 trunk"},
{(const void*)w10121, "nevadaview.js:41 ocotillo"},
{(const void*)w10144, "nevadaview.js:169 oldstation"},
{(const void*)w10191, "nevadaview.js:263 burros"},
{(const void*)w10220, "nevadaview.js:288 patrol"},
{(const void*)w10336, "nevadaregions.js:37 function"},
{(const void*)w10370, "lap.js:18 floorOf"},
{(const void*)w10386, "nevadasights.js:22 fighter"},
{(const void*)w10523, "nevadalittles.js:12 snowy6"},
{(const void*)w10526, "nevadalittles.js:14 manAt"},
{(const void*)f10572, "nevadalittles.js:75 h4"},
{(const void*)w10605, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10612, "nevadalittles.js:124 kayaks"},
{(const void*)w10664, "nevadalittles.js:184 gasruin"},
{(const void*)f10690, "nevadacity.js:51 c0"},
{(const void*)w10856, "africalittles.js:38 ostriches"},
{(const void*)w10929, "africalittles.js:97 devil"},
{(const void*)w10953, "africaview.js:26 function"},
{(const void*)w11008, "africaview.js:70 function"},
{(const void*)w11093, "africamarket.js:28 shoes"},
{(const void*)w11152, "asiaview.js:30 function"},
{(const void*)w11156, "asiaview.js:33 many3"},
{(const void*)w11256, "asiaview.js:319 bikes"},
{(const void*)f11342, "asiaplaces.js:170 roof4"},
{(const void*)w11413, "asiaplaces.js:254 dragonboat"},
{(const void*)w11503, "africaplaces.js:186 rockart"},
{(const void*)w11543, "africa.js:8 by"},
{(const void*)w11581, "africa.js:86 species"},
{(const void*)w11584, "africa.js:97 species"},
{(const void*)w11593, "africa.js:131 species"},
{(const void*)w11616, "asiabazaar.js:11 cart"},
{(const void*)w11689, "asia.js:11 wood"},
{(const void*)w11697, "asia.js:24 function"},
{(const void*)w11811, "floridaview.js:187 gatorpark"},
{(const void*)w11870, "floridaview.js:255 kayaks"},
{(const void*)w12062, "floridaplaces.js:247 boardwalk"},
{(const void*)w12072, "floridaplaces.js:260 manateesign"},
{(const void*)w12134, "floridacity.js:57 ok"},
{(const void*)f12240, "moonplace.js:42 out10"},
{(const void*)w12450, "mooncity.js:196 open5"},
{(const void*)f12495, "moonlockview.js:28 r"},
{(const void*)f12532, "moonsights.js:15 shell5"},
{(const void*)w12560, "moonstation.js:34 rock"},
{(const void*)w12601, "dreamview.js:54 veil2"},
{(const void*)w12626, "dreamview.js:120 relay"},
{(const void*)w12682, "japankit.js:15 ume"},
{(const void*)w12755, "japankit.js:116 function"},
{(const void*)w12840, "japansights.js:23 function"},
{(const void*)w12872, "japanplaces.js:40 function"},
{(const void*)w12896, "japanplaces.js:66 trawlers"},
{(const void*)w13155, "stamps.js:8 leftHand"},
{(const void*)w13209, "steam.js:4 function"},
{(const void*)f13218, "rails.js:14 about2"},
{(const void*)f13236, "rails.js:34 D9"},
{(const void*)w13239, "rails.js:48 clear"},
{(const void*)w13297, "sites.js:33 gable"},
{(const void*)w13336, "sites.js:83 hut"},
{(const void*)w13477, "backs.js:15 backsOf"},
{(const void*)w13535, "moon.js:41 sheet"},
{(const void*)w13609, "moon.js:112 function"},
{(const void*)w13667, "moon.js:152 function"},
{(const void*)w13728, "moon.js:167 function"},
{(const void*)w13812, "form3.js:95 constructor"},
{(const void*)w13813, "form3.js:96 put"},
{(const void*)w13880, "loose.js:40 constructor"},
{(const void*)w13938, "scene.js:29 function"},
{(const void*)f14109, "scene.js:190 w"},
{(const void*)f14132, "scene.js:221 add10"},
{(const void*)w14161, "scene.js:250 function"},
{(const void*)w14171, "scene.js:260 function"},
{(const void*)w14242, "sky.js:52 drive"},
{(const void*)w14380, "traffic.js:173 back"},
{(const void*)w14449, "traffic.js:285 nose"},
{(const void*)w14598, "traffic.js:548 rear"},
{(const void*)w14687, "traffic.js:673 nose"},
{(const void*)f14728, "eight.js:276 v"},
{(const void*)w14804, "young.js:33 function"},
{(const void*)w14855, "young.js:533 draw"},
{(const void*)w14858, "young.js:580 bonnet"},
{(const void*)w14884, "street.js:3 cut2"},
{(const void*)w14953, "icons.js:3 seg"},
{(const void*)w14973, "icons.js:29 lid3"},
{(const void*)f15051, "cars3.js:69 g"},
{(const void*)w15061, "cars3.js:145 dash"},
{(const void*)w15122, "cars2.js:246 bonnet"},
{(const void*)w15196, "hoods.js:47 draw"},
{(const void*)w15229, "hoods.js:90 draw"},
{(const void*)w15249, "ends.js:5 COLOUR"},
{(const void*)w15423, "moonview.js:56 function"},
{(const void*)w15437, "moonview.js:86 moves"},
{(const void*)w15479, "others.js:4 unlit"},
{(const void*)w15700, "young.js:3 crank"},
{(const void*)w15726, "eight.js:8 function"},
{(const void*)f15825, "cab.js:70 lay3"},
{(const void*)w15831, "cab.js:74 function"},
{(const void*)w16002, "scene.js:515 behind"},
{(const void*)w16096, "crash.js:109 smoke"},
{(const void*)w16100, "crash.js:120 function"},
{(const void*)w16114, "ride.js:15 waits"},
{(const void*)w16213, "profile.js:4 mine3"},
{(const void*)w16215, "profile.js:5 function"},
{(const void*)w16242, "garage.js:23 dyno"},
{(const void*)w16308, "crowd.js:39 fresh"},
{(const void*)w16423, "surroundlife.js:19 function"},
{(const void*)w16531, "surroundlife.js:132 function"},
{(const void*)w16698, "surround.js:97 function"},
{(const void*)w16713, "surround.js:113 function"},
{(const void*)w16794, "surround.js:189 near_"},
{(const void*)w16809, "surround.js:221 join"},
{(const void*)w16845, "surround.js:263 do"},
{(const void*)w16883, "station.js:68 warm"},
{(const void*)f16966, "station.js:225 rnd5"},
{(const void*)f17168, "stage.js:143 tube7"},
{(const void*)w17184, "venue.js:7 function"},
{(const void*)w17206, "venue.js:49 inner"},
{(const void*)f17227, "venue.js:76 white2"},
{(const void*)w17347, "roadfeel.js:7 constructor"},
{(const void*)f17431, "tour.js:187 shade8"},
{(const void*)w17450, "tour.js:219 function"},
{(const void*)w17557, "story.js:56 log"},
{(const void*)w17561, "story.js:67 ask"},
{(const void*)w17571, "story.js:86 only"},
{(const void*)w17603, "story.js:140 with"},
{(const void*)w17626, "story.js:185 lines"},
{(const void*)w17802, "story.js:490 function"},
{(const void*)w17879, "career.js:202 has7"},
{(const void*)w17984, "career.js:410 function"},
{(const void*)w18051, "career.js:497 text"},
{(const void*)w18062, "career.js:501 ok"},
{(const void*)w18305, "career.js:1001 function"},
{(const void*)w18325, "career.js:1007 function"},
{(const void*)w18390, "career.js:1047 function"},
{(const void*)w18515, "shoprudy.js:69 function"},
{(const void*)w18520, "shoprudy.js:71 function"},
{(const void*)w18522, "shoprudy.js:71 function"},
{(const void*)w18527, "shoprudy.js:73 function"},
{(const void*)w18538, "shopmarta.js:1 still"},
{(const void*)w18666, "shopollie.js:33 star2"},
{(const void*)w18708, "shopollie.js:103 function"},
{(const void*)w18868, "shopdrive.js:61 function"},
{(const void*)w18878, "shopdrive.js:65 function"},
{(const void*)w18888, "shopdrive.js:70 things17"},
{(const void*)w18957, "shophome.js:95 function"},
{(const void*)w19172, "shopacts.js:43 lean4"},
{(const void*)w19181, "shopacts.js:169 function"},
{(const void*)w19312, "shoplife.js:55 function"},
{(const void*)w19316, "shoplife.js:56 function"},
{(const void*)w19372, "shopsound.js:30 function"},
{(const void*)w19424, "shop.js:39 function"},
{(const void*)w19439, "shop.js:56 h"},
{(const void*)w19452, "shop.js:63 answer"},
{(const void*)w19473, "shop.js:92 function"},
{(const void*)w19480, "shop.js:92 function"},
{(const void*)w19486, "shop.js:98 function"},
{(const void*)w19521, "shopview.js:18 function"},
{(const void*)w19699, "firstplaces.js:55 hens"},
{(const void*)f19821, "firstevening.js:112 at14"},
{(const void*)w19919, "tin.js:69 constructor"},
{(const void*)w19924, "tin.js:77 function"},
{(const void*)w20000, "weekcard.js:27 long3"},
{(const void*)w20071, "weekcard.js:104 back"},
{(const void*)w20148, "weekcard.js:153 over"},
{(const void*)w20149, "weekcard.js:155 film"},
{(const void*)w20158, "weekcard.js:163 school"},
{(const void*)w20336, "storyart.js:99 live"},
{(const void*)w20356, "storyart.js:108 function"},
{(const void*)w20455, "storyart.js:162 speck2"},
{(const void*)w20464, "storyart.js:167 function"},
{(const void*)w20554, "storyart.js:204 function"},
{(const void*)w20634, "storyart.js:230 live"},
{(const void*)w20714, "careerview.js:71 me"},
{(const void*)w20736, "careerview.js:101 play"},
{(const void*)w20775, "careerview.js:149 bark"},
{(const void*)w20846, "careerview.js:237 gained"},
{(const void*)w20877, "careerview.js:255 function"},
{(const void*)w20891, "careerview.js:267 function"},
{(const void*)w20904, "storyvoice.js:22 over"},
{(const void*)w21003, "main.js:257 live2"},
{(const void*)w21056, "main.js:292 downUp"},
{(const void*)w21062, "main.js:295 function"},
{(const void*)w21253, "main.js:473 saved"},
{(const void*)w21355, "main.js:623 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
