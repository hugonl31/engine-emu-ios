#include "game.hpp"
// function 9167
Value w28(const Call& c) { (void)c;   const Value side7_7194 = c.fn->held_()[0]; const Value X_7193 = c.fn->held_()[1];  Value q2_7195 = c[0]; 
return Value((equal(get(q2_7195, NM(84), SITE(177)), side7_7194) && (std::fabs((num(get(q2_7195, NM(83), SITE(178))) - num(X_7193))) < 7.0)));
}
// metroAt 9566
Value f65(Value a2_7436, Value b_7437, Value k_7438, Value time_7439) { Globals& G = *now_; 
double T4_7440 = 118.0; double u_7441 = Jmod((Jmod(num(add(time_7439, Value((num(k_7438) * 53.0)))), T4_7440) + T4_7440), T4_7440); double dir_7442 = (truthy(k_7438) ? (-1.0) : 1.0); double full_7443 = ({ Value t578 = get(G.METRO_337, NM(171), SITE(459)); (num(t578) * num(get(G.METRO_337, NM(172), SITE(460)))); }); double p_7444 = ({ double t581 = (num(({ const Value t579[] = {Value(u_7441), Value(0.0), Value(40.0)}; call(G.ease_223, undefined, t579, uint32_t(3)); })) * 0.5); (t581 + (num(({ const Value t580[] = {Value(u_7441), Value(62.0), Value(104.0)}; call(G.ease_223, undefined, t580, uint32_t(3)); })) * 0.5)); }); double way3_7445 = (p_7444 * ((num(b_7437) - num(a2_7436)) + full_7443));
return ((u_7441 > 106.0) ? null : made(SHAPE(13), {Value(dir_7442), Value(((dir_7442 > 0.0) ? (num(add(add(a2_7436, Value(20.0)), Value(way3_7445))) - full_7443) : ((num(b_7437) - 20.0) - way3_7445))), (truthy(k_7438) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// icon 9743
Value f68(Value c2_7461, Value name_7462, Value x_7463, double y_7464, Value col_7465, Value back5_7466) { Globals& G = *now_; 
(void)({ const Value t607 = c2_7461; invoke(t607, NM(31), SITE(475), nullptr, uint32_t(0)); });
(void)({ const Value t608 = c2_7461; ({ const Value t609[] = {x_7463, Value(y_7464)}; invoke(t608, NM(180), SITE(476), t609, uint32_t(2)); }); });
if (equal(name_7462, TX(86))) {
{
(void)({ const Value t610 = col_7465; set(c2_7461, NM(25), t610, SITE(477)); t610; });
(void)({ const Value t611 = TX(11); set(c2_7461, NM(28), t611, SITE(478)); t611; });
(void)({ const Value t612 = c2_7461; ({ const Value t613[] = {TX(87), Value(0.0), Value((-1.0))}; invoke(t612, NM(29), SITE(479), t613, uint32_t(3)); }); });
(void)({ const Value t614 = c2_7461; invoke(t614, NM(38), SITE(480), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7467 = element(G.ICON_353, name_7462);
(void)({ const Value t616 = ({ const Value t615 = col_7465; set(c2_7461, NM(158), t615, SITE(481)); t615; }); set(c2_7461, NM(25), t616, SITE(482)); t616; });
(void)({ const double t617 = 1.2; set(c2_7461, NM(162), Value(t617), SITE(483)); t617; });
(void)({ const Value t619 = ({ const Value t618 = TX(82); set(c2_7461, NM(157), t618, SITE(484)); t618; }); set(c2_7461, NM(156), t619, SITE(485)); t619; });
if (truthy(get(I2_7467, NM(181), SITE(486)))) {
{
(void)({ const Value t621 = ({ const Value t620[] = {get(I2_7467, NM(181), SITE(487))}; call(G.say_351, undefined, t620, uint32_t(1)); }); ({ const Value t622[] = {c2_7461}; call(t621, undefined, t622, uint32_t(1)); }); });
(void)({ const Value t623 = c2_7461; invoke(t623, NM(161), SITE(488), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7467, NM(112), SITE(489)))) {
for (Walk t624(get(I2_7467, NM(112), SITE(490))); t624.next();) { const Value t625 = listOf(t624.now()); Value a2_7468 = element(t625, 0.0); Value b_7469 = element(t625, 1.0); Value r_7470 = element(t625, 2.0);
{
(void)({ const Value t626 = c2_7461; invoke(t626, NM(159), SITE(491), nullptr, uint32_t(0)); });
(void)({ const Value t627 = c2_7461; ({ const Value t628[] = {a2_7468, b_7469, r_7470, Value(0.0), Value(7.0)}; invoke(t627, NM(175), SITE(492), t628, uint32_t(5)); }); });
(void)({ const Value t629 = c2_7461; invoke(t629, NM(161), SITE(493), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7467, NM(126), SITE(494)))) {
for (Walk t630(get(I2_7467, NM(126), SITE(495))); t630.next();) { const Value t631 = listOf(t630.now()); Value a2_7471 = element(t631, 0.0); Value b_7472 = element(t631, 1.0); Value r_7473 = element(t631, 2.0);
{
(void)({ const Value t632 = c2_7461; invoke(t632, NM(159), SITE(496), nullptr, uint32_t(0)); });
(void)({ const Value t633 = c2_7461; ({ const Value t634[] = {a2_7471, b_7472, r_7473, Value(0.0), Value(7.0)}; invoke(t633, NM(175), SITE(497), t634, uint32_t(5)); }); });
(void)({ const Value t635 = c2_7461; invoke(t635, NM(163), SITE(498), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7467, NM(182), SITE(499)))) {
{
(void)({ const Value t636 = back5_7466; set(c2_7461, NM(25), t636, SITE(500)); t636; });
(void)({ const Value t638 = ({ const Value t637[] = {get(I2_7467, NM(182), SITE(501))}; call(G.say_351, undefined, t637, uint32_t(1)); }); ({ const Value t639[] = {c2_7461}; call(t638, undefined, t639, uint32_t(1)); }); });
(void)({ const Value t640 = c2_7461; invoke(t640, NM(161), SITE(502), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7467, NM(183), SITE(503)))) {
{
(void)({ const Value t642 = ({ const Value t641[] = {get(I2_7467, NM(183), SITE(504))}; call(G.say_351, undefined, t641, uint32_t(1)); }); ({ const Value t643[] = {c2_7461}; call(t642, undefined, t643, uint32_t(1)); }); });
(void)({ const Value t644 = c2_7461; invoke(t644, NM(163), SITE(505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t645 = c2_7461; invoke(t645, NM(38), SITE(506), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 10551
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7918 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const Value c2_7915 = c.fn->held_()[3]; const Value css12_7916 = c.fn->held_()[4]; const Value x_7922 = c.fn->held_()[5]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7920 = num(c.fn->held_()[7]); const Value dir_7921 = c.fn->held_()[8]; const double y_7923 = num(c.fn->held_()[9]);  Value n3_8062 = c[0]; Value at14_8063 = c[1]; Value t1377 = c[2]; if (t1377.undef()) t1377 = Value(1.5); Value r_8064 = t1377; Value t1378 = c[3]; if (t1378.undef()) t1378 = G.WARM4_392; Value q2_8065 = t1378; Value t1379 = c[4]; if (t1379.undef()) t1379 = Value(0.4); Value p_8066 = t1379; 
Value v_8067 = ({ const Value t1380 = L3_7918; ({ const Value t1381[] = {p_8066, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1380, NM(101), SITE(889), t1381, uint32_t(4)); }); }); Value l_8068 = Value(array());
{ double k_8069 = 0.0;
for (; less(Value(k_8069), n3_8062, 0); (k_8069 = (k_8069 + 1.0))) {
{
const Value t1384 = listOf(({ const Value t1383[] = {Value(k_8069)}; call(at14_8063, undefined, t1383, uint32_t(1)); })); Value a2_8070 = element(t1384, 0.0); Value b_8071 = element(t1384, 1.0); Value al_8072 = element(t1384, 2.0); double e_8073 = Jround((num(({ const Value t1385[] = {Value((num(v_8067) * num(al_8072)))}; call(G.clamp4_220, undefined, t1385, uint32_t(1)); })) * 20.0));
if (truthy(e_8073)) {
(void)({ const Value t1389 = ({ const Value t1387 = l_8068; const Value t1388 = Value(e_8073); Value t1386 = element(t1387, t1388); if (!truthy(t1386)) { t1386 = Value(array()); put(t1387, t1388, t1386); } t1386; }); ({ const Value t1390[] = {Value(({ Value t1391 = f127(a2_8070, x_7922, ox_7932, m3_7920, dir_7921); (num(t1391) - (num(r_8064) / 2.0)); })), Value(({ double t1392 = f128(b_8071, y_7923, m3_7920); (t1392 - (num(r_8064) / 2.0)); }))}; invoke(t1389, NM(2), SITE(890), t1390, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1393 = l_8068; ({ const Value t1394[] = {Value(function(w151, "", 2, {c2_7915, r_8064, css12_7916, q2_8065}, 2))}; invoke(t1393, NM(21), SITE(891), t1394, uint32_t(1)); }); });
return undefined;
}
// body3 11514
Value f187(double u_8476, Value mixc16_8404, Value L3_8405, Value own8_8435, Value see3_8438, Value far7_8430, double w_8432, Value f3_8410, double el2_8436, Value here3_8414) { 
return ({ const Value t2262[] = {({ const Value t2263[] = {f186(u_8476, w_8432, f3_8410, L3_8405, el2_8436, mixc16_8404, here3_8414), ({ const Value t2264[] = {get(L3_8405, NM(78), SITE(1509)), own8_8435, get(L3_8405, NM(263), SITE(1510))}; call(mixc16_8404, undefined, t2264, uint32_t(3)); }), see3_8438}; call(mixc16_8404, undefined, t2263, uint32_t(3)); }), ({ const Value t2265 = L3_8405; ({ const Value t2266[] = {Value(u_8476)}; invoke(t2265, NM(348), SITE(1511), t2266, uint32_t(1)); }); }), Value((num(far7_8430) * 0.75))}; call(mixc16_8404, undefined, t2262, uint32_t(3)); });
}
// P14 13985
Value f243(double t_8957, Value X_8940, double d_8943, double W8_8945, Value m3_8939, Value y_8941, double H6_8946) { 
return listed({add(X_8940, Value((((d_8943 * W8_8945) * t_8957) * num(m3_8939)))), Value((num(y_8941) - ((9.0 + (H6_8946 * Jpow(t_8957, 1.15))) * num(m3_8939))))});
}
// function 19187
Value w319(const Call& c) { (void)c;     Value o_9624 = c[0]; 
return get(o_9624, NM(436), SITE(3002));
}
// function 19331
Value w346(const Call& c) { (void)c;   Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9732 = c[0]; 
return Value((std::fabs(({ Value t4934 = element(q2_9732, 1.0); (num(t4934) - num(x2_9712->v)); })) < 150.0));
}
// mic 25820
Value w619(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t8022 = listed({listed({x_10985, Value((num(y_10986) - 0.06))}), listed({add(x_10985, Value(0.02)), add(y_10986, Value(0.05))})}); f556(t8022, 0.03, ({ const Value t8021[] = {TX(75)}; call(tint4_10977, undefined, t8021, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8023[] = {add(x_10985, Value(0.02)), add(y_10986, Value(0.08)), Value(0.035), ({ const Value t8024[] = {TX(81)}; call(tint4_10977, undefined, t8024, uint32_t(1)); })}; call(disc_10981, undefined, t8023, uint32_t(4)); });
return undefined;
}
// skis 25924
Value w646(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
for (Walk t8170(listed({Value(0.0), Value(0.075)})); t8170.next();) { Value q2_11045 = t8170.now();
(void)({ Value t8172 = listed({listed({Value((num(x_10985) - 0.74)), add(add(y_10986, Value(0.02)), q2_11045)}), listed({add(x_10985, Value(0.8)), add(add(y_10986, Value(0.1)), q2_11045)}), listed({add(x_10985, Value(0.9)), add(add(y_10986, Value(0.16)), q2_11045)})}); f556(t8172, 0.035, (truthy(q2_11045) ? it_10987 : ({ const Value t8171[] = {TX(434)}; call(tint4_10977, undefined, t8171, uint32_t(1)); })), line8_10978, c2_10974, w_10975); });
}
(void)({ Value t8174 = listed({listed({Value((num(x_10985) - 0.5)), Value((num(y_10986) - 0.02))}), listed({add(x_10985, Value(0.66)), add(y_10986, Value(0.02))})}); f556(t8174, 0.016, ({ const Value t8173[] = {TX(435)}; call(tint4_10977, undefined, t8173, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// function 26230
Value w655(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_11122 = c.fn->held_()[0]; const Value elb_11123 = c.fn->held_()[1]; const Value q2_11072 = c.fn->held_()[2]; const Value leap3_11107 = c.fn->held_()[3]; const bool step4_11080 = truthy(c.fn->held_()[4]); const double ph_11106 = num(c.fn->held_()[5]); const Value OFF5_11109 = c.fn->held_()[6]; const Value o_11071 = c.fn->held_()[7]; const Value duty_11110 = c.fn->held_()[8]; const double down5_11112 = num(c.fn->held_()[9]); const bool fine_11081 = truthy(c.fn->held_()[10]); const Value id_11078 = c.fn->held_()[11]; const double rise_11114 = num(c.fn->held_()[12]); const Value sit2_11115 = c.fn->held_()[13]; const Value itch_11098 = c.fn->held_()[14]; const Value T4_11079 = c.fn->held_()[15];  Value i_11164 = c[0]; 
bool hind_11165 = less(i_11164, Value(2.0), 0); bool far7_11166 = !truthy(double(i32(num(i_11164)) & i32(1.0)));
Value top2_11167 = (hind_11165 ? hip_11122 : elb_11123);
Value rest5_11168 = (hind_11165 ? get(q2_11072, NM(548), SITE(5591)) : get(q2_11072, NM(767), SITE(5592))); Value H6_11169 = element(rest5_11168, 1.0); Value X02_11170 = add(add(element(rest5_11168, 0.0), Value((hind_11165 ? (-0.05) : 0.01))), Value((far7_11166 ? (hind_11165 ? 0.07 : (-0.06)) : 0.0))); Value w_11171 = (hind_11165 ? get(q2_11072, NM(768), SITE(5593)) : get(q2_11072, NM(264), SITE(5594)));
Value fx2_11172 = X02_11170; Value fy2_11173 = Value(0.0);
if (truthy(leap3_11107)) {
{
double e_11180 = (far7_11166 ? 0.06 : 0.0);
if (hind_11165) {
{
(void)(fx2_11172 = ({ Value t8588 = fx2_11172; add(t8588, Value((num(({ const Value t8587[] = {Value((-0.36)), Value(0.16), leap3_11107}; call(G.mix3_221, undefined, t8587, uint32_t(3)); })) - e_11180))); }));
(void)(fy2_11173 = Value((num(({ const Value t8589[] = {Value(0.04), Value(0.3), leap3_11107}; call(G.mix3_221, undefined, t8589, uint32_t(3)); })) * num(H6_11169))));
}
} else {
{
(void)(fx2_11172 = ({ Value t8591 = fx2_11172; add(t8591, add(({ const Value t8590[] = {Value(0.02), Value(0.26), leap3_11107}; call(G.mix3_221, undefined, t8590, uint32_t(3)); }), Value(e_11180))); }));
(void)(fy2_11173 = Value((num(({ const Value t8592[] = {Value(0.42), Value(0.06), leap3_11107}; call(G.mix3_221, undefined, t8592, uint32_t(3)); })) * num(H6_11169))));
}
}
}
} else {
if (step4_11080) {
{
Value f3_11181 = ({ const Value t8593[] = {add(Value(ph_11106), element(OFF5_11109, i_11164)), ({ const Value t8594[] = {q2_11072, get(o_11071, NM(336), SITE(5595)), duty_11110}; call(G.reach__901, undefined, t8594, uint32_t(3)); }), duty_11110, Value(((hind_11165 ? 0.1 : 0.13) * (truthy(get(o_11071, NM(336), SITE(5596))) ? 1.7 : 1.0)))}; call(G.foot__904, undefined, t8593, uint32_t(4)); });
(void)(fx2_11172 = ({ Value t8595 = fx2_11172; add(t8595, element(f3_11181, 0.0)); }));
(void)(fy2_11173 = ({ Value t8596 = fy2_11173; add(t8596, element(f3_11181, 1.0)); }));
(void)(top2_11167 = listed({({ Value t8597 = element(top2_11167, 0.0); add(t8597, Value((num(element(f3_11181, 0.0)) * (hind_11165 ? 0.12 : 0.3)))); }), element(top2_11167, 1.0)}));
}
} else {
if ((!truthy(down5_11112) && fine_11081)) {
(void)(fx2_11172 = ({ Value t8599 = fx2_11172; add(t8599, Value(((num(({ const Value t8598[] = {id_11078, add(Value(60.0), i_11164)}; call(G.hash_224, undefined, t8598, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8600 = !hind_11165; !t8600 ? Value(t8600) : Value(rise_11114); }))) {
{
(void)(fy2_11173 = add(fy2_11173, Value(rise_11114)));
(void)(fx2_11172 = add(fx2_11172, Value(0.06)));
}
}
if (truthy(({ const Value t8601 = get(o_11071, NM(762), SITE(5597)); !truthy(t8601) ? t8601 : Value(hind_11165); }))) {
(void)(fx2_11172 = ({ Value t8602 = fx2_11172; add(t8602, Value((0.16 * num(get(o_11071, NM(762), SITE(5598)))))); }));
}
if (truthy(({ const Value t8603 = sit2_11115; !truthy(t8603) ? t8603 : Value(hind_11165); }))) {
{
Value hk_11182 = listed({add(add(element(top2_11167, 0.0), Value(0.06)), Value((far7_11166 ? 0.07 : 0.0))), Value((num(element(w_11171, 2.0)) * 1.3))}); Value kn2_11183 = listed({add(({ Value t8604 = element(top2_11167, 0.0); add(t8604, Value((0.36 * num(H6_11169)))); }), Value((far7_11166 ? 0.06 : 0.0))), ({ Value t8605 = element(top2_11167, 1.0); add(t8605, Value((0.28 * num(H6_11169)))); })});
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, kn2_11183, hk_11182, listed({({ Value t8606 = element(hk_11182, 0.0); add(t8606, Value((0.14 * num(H6_11169)))); }), element(w_11171, 2.0)}), listed({({ Value t8607 = element(hk_11182, 0.0); add(t8607, Value((0.34 * num(H6_11169)))); }), Value((num(element(w_11171, 3.0)) * 0.8))})}), listed({Value((num(element(w_11171, 0.0)) * 1.15)), Value((num(element(w_11171, 1.0)) * 1.7)), Value((num(element(w_11171, 2.0)) * 1.2)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
if (truthy(down5_11112)) {
{
if (hind_11165) {
{
Value hk_11185 = listed({Value((num(add(element(get(q2_11072, NM(548), SITE(5599)), 0.0), Value(0.02))) - (far7_11166 ? (-0.08) : 0.0))), add(element(w_11171, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, ({ const Value t8608[] = {element(top2_11167, 0.0), element(top2_11167, 1.0), element(hk_11185, 0.0), element(hk_11185, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_898, undefined, t8608, uint32_t(7)); }), hk_11185, listed({({ Value t8609 = element(hk_11185, 0.0); add(t8609, Value((num(H6_11169) * 0.36))); }), element(w_11171, 2.0)}), listed({({ Value t8610 = element(hk_11185, 0.0); add(t8610, Value((num(H6_11169) * 0.42))); }), Value((num(element(w_11171, 3.0)) * 0.8))})}), listed({Value((num(element(w_11171, 0.0)) * 1.1)), Value((num(element(w_11171, 1.0)) * 1.2)), element(w_11171, 2.0), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
Value kn2_11184 = listed({add(({ Value t8611 = element(get(q2_11072, NM(767), SITE(5600)), 0.0); add(t8611, Value((num(H6_11169) * 0.34))); }), Value((far7_11166 ? 0.1 : 0.0))), add(element(w_11171, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, listed({({ const Value t8612[] = {element(top2_11167, 0.0), element(kn2_11184, 0.0), Value(0.55)}; call(G.mix3_221, undefined, t8612, uint32_t(3)); }), ({ const Value t8613[] = {element(top2_11167, 1.0), element(kn2_11184, 1.0), Value(0.7)}; call(G.mix3_221, undefined, t8613, uint32_t(3)); })}), kn2_11184, listed({Value(({ Value t8614 = element(kn2_11184, 0.0); (num(t8614) - (num(H6_11169) * 0.3)); })), Value((num(element(w_11171, 2.0)) * 0.9))}), listed({Value(({ Value t8615 = element(kn2_11184, 0.0); (num(t8615) - (num(H6_11169) * 0.36)); })), Value((num(element(w_11171, 3.0)) * 0.7))})}), listed({element(w_11171, 0.0), element(w_11171, 1.0), Value((num(element(w_11171, 1.0)) * 0.9)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
double turn5_11174 = 0.0;
if (truthy(({ const Value t8616 = get(o_11071, NM(645), SITE(5601)); !truthy(t8616) ? t8616 : Value(equal(i_11164, Value(1.0))); }))) {
{
(void)(fx2_11172 = Value(({ Value t8617 = element(get(q2_11072, NM(548), SITE(5602)), 0.0); (num(t8617) - (0.62 * num(H6_11169))); })));
(void)(fy2_11173 = Value((num(H6_11169) * 0.78)));
(void)(turn5_11174 = 1.35);
}
}
if (truthy(({ const Value t8618 = itch_11098; !truthy(t8618) ? t8618 : Value(equal(i_11164, Value(1.0))); }))) {
{
(void)(fx2_11172 = ({ const Value t8619[] = {fx2_11172, add(element(get(q2_11072, NM(767), SITE(5603)), 0.0), Value(0.12)), itch_11098}; call(G.mix3_221, undefined, t8619, uint32_t(3)); }));
(void)(fy2_11173 = ({ const Value t8620[] = {fy2_11173, Value((0.86 + (0.05 * num(({ const Value t8621[] = {Value((num(T4_11079) * 40.0))}; call(G.sin3_866, undefined, t8621, uint32_t(1)); }))))), itch_11098}; call(G.mix3_221, undefined, t8620, uint32_t(3)); }));
(void)(turn5_11174 = ((-1.2) * num(itch_11098)));
}
}
double pn_11175 = (truthy(get(q2_11072, NM(766), SITE(5604))) ? 0.085 : 0.075); double up6_11176 = ({ Value t8623 = fy2_11173; (num(t8623) - (truthy(({ const double t8622 = rise_11114; !truthy(t8622) ? Value(t8622) : Value(!hind_11165); })) ? rise_11114 : 0.0)); });
if (hind_11165) {
{
Value lean5_11186 = ({ Value t8625 = add(({ const Value t8624[] = {Value(((num(X02_11170) - num(fx2_11172)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_220, undefined, t8624, uint32_t(3)); }), Value((up6_11176 * 1.6))); add(t8625, Value(turn5_11174)); }); double Mt_11187 = (num(H6_11169) * (truthy(get(q2_11072, NM(766), SITE(5605))) ? 0.3 : 0.33)); Value ft2_11188 = listed({Value(((num(fx2_11172) - 0.02) - (0.25 * up6_11176))), add(fy2_11173, Value(pn_11175))}); Value hk_11189 = listed({Value(({ Value t8628 = ({ Value t8627 = element(ft2_11188, 0.0); add(t8627, Value((num(({ const Value t8626[] = {lean5_11186}; call(G.sin3_866, undefined, t8626, uint32_t(1)); })) * Mt_11187))); }); (num(t8628) - (truthy(get(q2_11072, NM(766), SITE(5606))) ? 0.045 : 0.02)); })), ({ Value t8630 = element(ft2_11188, 1.0); add(t8630, Value((num(({ const Value t8629[] = {lean5_11186}; call(G.cos3_867, undefined, t8629, uint32_t(1)); })) * Mt_11187))); })}); Value d2_11190 = ({ const Value t8631[] = {Value(((num(element(get(q2_11072, NM(548), SITE(5607)), 0.0)) - num(X02_11170)) + 0.02)), Value(((num(H6_11169) - pn_11175) - Mt_11187))}; call(G.hypot3_873, undefined, t8631, uint32_t(2)); }); double la_11191 = (num(d2_11190) * 0.56); double lb_11192 = (num(d2_11190) * 0.54);
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, ({ const Value t8632[] = {element(top2_11167, 0.0), element(top2_11167, 1.0), element(hk_11189, 0.0), element(hk_11189, 1.0), Value(la_11191), Value(lb_11192), Value(1.0)}; call(G.bend_898, undefined, t8632, uint32_t(7)); }), hk_11189, ft2_11188, listed({({ Value t8633 = fx2_11172; add(t8633, Value((truthy(get(q2_11072, NM(766), SITE(5608))) ? 0.03 : 0.012))); }), add(fy2_11173, Value(0.02))})}), listed({element(w_11171, 0.0), Value((num(element(w_11171, 1.0)) * 1.45)), Value((num(element(w_11171, 1.0)) * 0.8)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
}
Value ft_11177 = listed({Value(((num(fx2_11172) - 0.012) - (0.5 * up6_11176))), add(fy2_11173, Value(pn_11175))}); double d_11178 = (num(H6_11169) - pn_11175); Value kn_11179 = ({ const Value t8634[] = {element(top2_11167, 0.0), element(top2_11167, 1.0), element(ft_11177, 0.0), element(ft_11177, 1.0), Value((d_11178 * 0.52)), Value((d_11178 * 0.492)), Value(1.0)}; call(G.bend_898, undefined, t8634, uint32_t(7)); });
return made(SHAPE(87), {Value(far7_11166), Value(hind_11165), listed({top2_11167, listed({({ const Value t8635[] = {element(top2_11167, 0.0), element(kn_11179, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t8635, uint32_t(3)); }), ({ const Value t8636[] = {element(top2_11167, 1.0), element(kn_11179, 1.0), Value(0.5)}; call(G.mix3_221, undefined, t8636, uint32_t(3)); })}), kn_11179, ft_11177, listed({({ Value t8637 = fx2_11172; add(t8637, Value((truthy(get(q2_11072, NM(766), SITE(5609))) ? 0.03 : 0.012))); }), add(fy2_11173, Value(0.02))})}), listed({element(w_11171, 0.0), Value((num(element(w_11171, 1.0)) * 1.12)), Value((num(element(w_11171, 1.0)) * 0.88)), element(w_11171, 2.0), element(w_11171, 3.0)})});
}
// tail3 27547
Value f701(Value q2_11432, Value flare_11464, Value fly3_11445, Value a2_11460, Value b_11461, Value w_11444, Value tilt2_11466, Value c2_11426, Value name_11427, Value base10_11452, Value tipc_11454, Value back5_11453, bool near13_11440, double lw_11442, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465, bool fine_11439, Value al_11482, Value line8_11443) { Globals& G = *now_; 
const Value t10419 = listOf(get(q2_11432, NM(534), SITE(6737))); Value tl_11555 = element(t10419, 0.0); Value tw_11556 = element(t10419, 1.0); double fan3_11557 = (num(tw_11556) * ({ double t10420 = (1.0 + (1.5 * num(flare_11464))); (t10420 + (0.4 * num(fly3_11445))); })); Value p_11558 = ({ double t10421 = ((-num(a2_11460)) * 0.85); f696(Value(t10421), Value((num(b_11461) * 0.15)), bx2_11458, ct_11467, st4_11468, by3_11465); }); double up6_11559 = (truthy(({ const Value t10424 = get(q2_11432, NM(635), SITE(6740)); !truthy(t10424) ? t10424 : Value(!truthy(w_11444)); })) ? 0.9 : (truthy(({ const Value t10423 = ({ const Value t10422 = get(q2_11432, NM(562), SITE(6738)); !truthy(t10422) ? t10422 : Value(!truthy(get(q2_11432, NM(822), SITE(6739)))); }); !truthy(t10423) ? t10423 : Value(!truthy(w_11444)); })) ? 0.5 : 0.0)); double d_11560 = ({ double t10426 = ({ double t10425 = ((num(add(tilt2_11466, G.PI4_875)) - ((up6_11559 * (-1.0)) * (-1.0))) - 0.05); (t10425 + (truthy(get(q2_11432, NM(822), SITE(6741))) ? 0.1 : 0.0)); }); (t10426 + (truthy(flare_11464) ? (((-0.35) * num(flare_11464)) * (-1.0)) : 0.0)); }); Value ux_11561 = ({ const Value t10427[] = {Value(d_11560)}; call(G.cos3_867, undefined, t10427, uint32_t(1)); }); Value uy_11562 = ({ const Value t10428[] = {Value(d_11560)}; call(G.sin3_866, undefined, t10428, uint32_t(1)); }); Value e_11563 = listed({({ Value t10429 = element(p_11558, 0.0); add(t10429, Value((num(ux_11561) * num(tl_11555)))); }), ({ Value t10430 = element(p_11558, 1.0); add(t10430, Value((num(uy_11562) * num(tl_11555)))); })});
(void)({ const Value t10431 = c2_11426; invoke(t10431, NM(159), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10432 = c2_11426; ({ const Value t10433[] = {Value(({ Value t10434 = element(p_11558, 0.0); (num(t10434) - ((num(uy_11562) * num(b_11461)) * 0.3)); })), ({ Value t10435 = element(p_11558, 1.0); add(t10435, Value((((num(ux_11561) * num(b_11461)) * 0.3) * 1.0))); })}; invoke(t10432, NM(166), SITE(6743), t10433, uint32_t(2)); }); });
(void)({ const Value t10436 = c2_11426; ({ const Value t10437[] = {Value(({ Value t10438 = element(e_11563, 0.0); (num(t10438) - (num(uy_11562) * fan3_11557)); })), ({ Value t10439 = element(e_11563, 1.0); add(t10439, Value((num(ux_11561) * fan3_11557))); })}; invoke(t10436, NM(165), SITE(6744), t10437, uint32_t(2)); }); });
(void)({ const Value t10440[] = {c2_11426, ({ Value t10441 = element(e_11563, 0.0); add(t10441, Value(((num(ux_11561) * num(tw_11556)) * 0.5))); }), ({ Value t10442 = element(e_11563, 1.0); add(t10442, Value(((num(uy_11562) * num(tw_11556)) * 0.5))); }), listed({({ Value t10443 = element(e_11563, 0.0); add(t10443, Value((num(uy_11562) * fan3_11557))); }), Value(({ Value t10444 = element(e_11563, 1.0); (num(t10444) - (num(ux_11561) * fan3_11557)); }))})}; call(G.curveTo_916, undefined, t10440, uint32_t(4)); });
(void)({ const Value t10445 = c2_11426; ({ const Value t10446[] = {({ Value t10447 = element(p_11558, 0.0); add(t10447, Value(((num(uy_11562) * num(b_11461)) * 0.4))); }), Value(({ Value t10448 = element(p_11558, 1.0); (num(t10448) - ((num(ux_11561) * num(b_11461)) * 0.4)); }))}; invoke(t10445, NM(165), SITE(6745), t10446, uint32_t(2)); }); });
(void)({ const Value t10449 = c2_11426; invoke(t10449, NM(164), SITE(6746), nullptr, uint32_t(0)); });
(void)f698(2.0, fine_11439, al_11482, c2_11426, line8_11443, lw_11442);
(void)({ const Value t10454 = (truthy(({ const Value t10453 = get(q2_11432, NM(826), SITE(6750)); truthy(t10453) ? t10453 : Value(equal(name_11427, TX(563))); })) ? base10_11452 : (truthy(({ const Value t10452 = ({ const Value t10451 = get(q2_11432, NM(824), SITE(6747)); truthy(t10451) ? t10451 : get(q2_11432, NM(635), SITE(6748)); }); truthy(t10452) ? t10452 : get(q2_11432, NM(825), SITE(6749)); })) ? tipc_11454 : ({ const Value t10450[] = {back5_11453, tipc_11454, Value(0.35)}; call(G.blend3_880, undefined, t10450, uint32_t(3)); }))); set(c2_11426, NM(25), t10454, SITE(6751)); t10454; });
(void)({ const Value t10455 = c2_11426; invoke(t10455, NM(161), SITE(6752), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10458 = near13_11440; !t10458 ? Value(t10458) : ({ const Value t10457 = ({ const Value t10456 = flare_11464; truthy(t10456) ? t10456 : get(q2_11432, NM(635), SITE(6753)); }); truthy(t10457) ? t10457 : get(q2_11432, NM(825), SITE(6754)); }); }))) {
{
(void)({ const Value t10459 = c2_11426; invoke(t10459, NM(159), SITE(6755), nullptr, uint32_t(0)); });
for (Walk t10460(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10460.next();) { Value s2_11564 = t10460.now();
{
(void)({ const Value t10461 = c2_11426; ({ const Value t10462[] = {element(p_11558, 0.0), element(p_11558, 1.0)}; invoke(t10461, NM(166), SITE(6756), t10462, uint32_t(2)); }); });
(void)({ const Value t10463 = c2_11426; ({ const Value t10464[] = {Value(({ Value t10465 = element(e_11563, 0.0); (num(t10465) - ((num(uy_11562) * fan3_11557) * num(s2_11564))); })), ({ Value t10466 = element(e_11563, 1.0); add(t10466, Value(((num(ux_11561) * fan3_11557) * num(s2_11564)))); })}; invoke(t10463, NM(165), SITE(6757), t10464, uint32_t(2)); }); });
}
}
(void)({ const Value t10467 = TX(564); set(c2_11426, NM(158), t10467, SITE(6758)); t10467; });
(void)({ const double t10468 = lw_11442; set(c2_11426, NM(162), Value(t10468), SITE(6759)); t10468; });
(void)({ const Value t10469 = c2_11426; invoke(t10469, NM(163), SITE(6760), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10470 = get(q2_11432, NM(829), SITE(6761)); !truthy(t10470) ? t10470 : Value(!truthy(w_11444)); }))) {
{
(void)({ const Value t10471 = c2_11426; invoke(t10471, NM(159), SITE(6762), nullptr, uint32_t(0)); });
(void)({ const Value t10472 = c2_11426; ({ const Value t10473[] = {Value((num(element(p_11558, 0.0)) - 0.03)), Value((num(element(p_11558, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_865)}; invoke(t10472, NM(160), SITE(6763), t10473, uint32_t(7)); }); });
(void)({ const Value t10474 = back5_11453; set(c2_11426, NM(25), t10474, SITE(6764)); t10474; });
(void)({ const Value t10475 = c2_11426; invoke(t10475, NM(161), SITE(6765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// veil 27930
Value w711(const Call& c) { (void)c;   const bool fine_11618 = truthy(c.fn->held_()[0]); Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_11627 = c[0]; Value t10558 = c[1]; if (t10558.undef()) t10558 = Value(0.26); Value low9_11628 = t10558; Value t10559 = c[2]; if (t10559.undef()) t10559 = Value(0.0); Value hi_11629 = t10559; 
if (!fine_11618) {
return undefined;
}
Value g_11630 = ({ const Value t10560 = c2_11605->v; ({ const Value t10561[] = {Value(0.0), top2_11627, Value(0.0), Value(0.0)}; invoke(t10560, NM(265), SITE(6812), t10561, uint32_t(4)); }); });
(void)({ const Value t10562 = g_11630; ({ const Value t10563[] = {Value(0.0), glue({TX(566), hi_11629, TX(21)})}; invoke(t10562, NM(43), SITE(6813), t10563, uint32_t(2)); }); });
(void)({ const Value t10564 = g_11630; ({ const Value t10565[] = {Value(0.34), TX(500)}; invoke(t10564, NM(43), SITE(6814), t10565, uint32_t(2)); }); });
(void)({ const Value t10566 = g_11630; ({ const Value t10567[] = {Value(0.45), TX(462)}; invoke(t10566, NM(43), SITE(6815), t10567, uint32_t(2)); }); });
(void)({ const Value t10568 = g_11630; ({ const Value t10569[] = {Value(1.0), glue({TX(567), low9_11628, TX(21)})}; invoke(t10568, NM(43), SITE(6816), t10569, uint32_t(2)); }); });
(void)({ const Value t10570 = g_11630; set(c2_11605->v, NM(25), t10570, SITE(6817)); t10570; });
(void)({ const Value t10571 = c2_11605->v; invoke(t10571, NM(161), SITE(6818), nullptr, uint32_t(0)); });
return undefined;
}
// function 29966
Value w788(const Call& c) { Globals& G = *now_; (void)c;   const double f3_12275 = num(c.fn->held_()[0]);  Value v_12276 = c[0]; 
return Value((num(v_12276) * (0.7 + (0.3 * num(({ const Value t12606[] = {Value(f3_12275), Value(2.0)}; call(G.hash2_1050, undefined, t12606, uint32_t(2)); }))))));
}
// dark5 31021
Value f879(Value q2_12745, Value mixc16_12724, Value L3_12725) { 
return ({ const Value t13516[] = {q2_12745, get(L3_12725, NM(78), SITE(8698)), Value((0.5 * (1.0 - num(get(L3_12725, NM(263), SITE(8699))))))}; call(mixc16_12724, undefined, t13516, uint32_t(3)); });
}
// function 32239
Value w1039(const Call& c) { (void)c;   const Value S37_13141 = c.fn->held_()[0];  Value d_13148 = c[0]; 
return ({ const Value t15696 = Value(function(w1040, "", 0, {d_13148, S37_13141}, 0)); call(t15696, undefined, nullptr, uint32_t(0)); });
}
// function 33064
Value w1159(const Call& c) { (void)c;   const Value S37_13403 = c.fn->held_()[0]; const Value D9_13405 = c.fn->held_()[1];  Value a2_13421 = c[0]; Value i_13422 = c[1]; 
return ({ const Value t17713 = Value(function(w1160, "", 0, {S37_13403, i_13422, a2_13421, D9_13405}, 0)); call(t17713, undefined, nullptr, uint32_t(0)); });
}
// function 33651
Value w1215(const Call& c) { (void)c;   const Value S37_13532 = c.fn->held_()[0];  Value a2_13537 = c[0]; Value i_13538 = c[1]; 
return ({ const Value t18826 = a2_13537; ({ const Value t18827[] = {add(add(get(S37_13532, NM(7), SITE(12192)), Value(2.0)), i_13538), get(S37_13532, NM(108), SITE(12193))}; invoke(t18826, NM(918), SITE(12194), t18827, uint32_t(2)); }); });
}
// function 34665
static Sleeper g1333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13873 = c[0]; 
Value T4_13874 = ({ const Value t20819 = get(S37_13873, NM(873), SITE(13467)); ({ const Value t20820[] = {S37_13873, get(S37_13873, NM(7), SITE(13468))}; invoke(t20819, NM(959), SITE(13469), t20820, uint32_t(2)); }); });
if (!truthy(T4_13874)) {
co_return undefined;
}
Value a2_13875 = ({ const Value t20821 = S37_13873; ({ const Value t20822[] = {({ const Value t20823 = S37_13873; ({ const Value t20824[] = {TX(689), TX(886), TX(672), TX(718), TX(39)}; invoke(t20823, NM(919), SITE(13470), t20824, uint32_t(5)); }); }), ({ const Value t20825 = S37_13873; ({ const Value t20826[] = {TX(12), TX(9)}; invoke(t20825, NM(919), SITE(13471), t20826, uint32_t(2)); }); })}; invoke(t20821, NM(920), SITE(13472), t20822, uint32_t(2)); }); }); const Value t20828 = listOf(({ const Value t20827[] = {T4_13874}; call(G.seats_1113, undefined, t20827, uint32_t(1)); })); Value q2_13876 = element(t20828, 0.0);
(void)({ const Value t20829 = ({ 0.0; undefined; }); set(a2_13875, NM(57), t20829, SITE(13473)); t20829; });
(void)(co_await Each{({ const Value t20830 = a2_13875; ({ const Value t20831[] = {element(q2_13876, 0.0), element(q2_13876, 1.0), G.slow2_1119}; invoke(t20830, NM(918), SITE(13474), t20831, uint32_t(3)); }); })});
(void)({ const Value t20832 = element(q2_13876, 2.0); set(a2_13875, NM(114), t20832, SITE(13475)); t20832; });
Value k_13877 = ({ const Value t20833 = S37_13873; ({ const Value t20834[] = {TX(1271), Value((num(get(T4_13874, NM(7), SITE(13476))) - 0.2)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), ({ const Value t20835 = S37_13873; ({ const Value t20836[] = {TX(1272), TX(1273), TX(1245)}; invoke(t20835, NM(919), SITE(13477), t20836, uint32_t(3)); }); })})}; invoke(t20833, NM(927), SITE(13478), t20834, uint32_t(4)); }); });
(void)({ const Value t20838 = ({ const Value t20837 = TX(866); set(a2_13875, NM(113), t20837, SITE(13479)); t20837; }); set(a2_13875, NM(458), t20838, SITE(13480)); t20838; });
{ double i_13878 = 0.0;
for (; ({ double t20842 = i_13878; less(Value(t20842), ({ const Value t20840 = S37_13873; ({ const Value t20841[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20840, NM(919), SITE(13481), t20841, uint32_t(3)); }); }), 0); }); (i_13878 = (i_13878 + 1.0))) {
{
Value p_13879 = ({ const Value t20843 = S37_13873; ({ const Value t20844[] = {TX(1166), TX(1009), TX(866), TX(1010), ((i_13878 > 3.0) ? TX(1011) : TX(866))}; invoke(t20843, NM(919), SITE(13482), t20844, uint32_t(5)); }); });
(void)({ const bool t20845 = equal(p_13879, TX(1009)); set(k_13877, NM(952), Value(t20845), SITE(13483)); t20845; });
(void)(co_await Each{({ const Value t20846 = a2_13875; ({ const Value t20847[] = {p_13879, (equal(p_13879, TX(1011)) ? ({ const Value t20848 = S37_13873; ({ const Value t20849[] = {Value(10.0), Value(20.0)}; invoke(t20848, NM(115), SITE(13484), t20849, uint32_t(2)); }); }) : ({ const Value t20850 = S37_13873; ({ const Value t20851[] = {Value(4.0), Value(9.0)}; invoke(t20850, NM(115), SITE(13485), t20851, uint32_t(2)); }); })), made(SHAPE(107), {(equal(p_13879, TX(1166)) ? TX(676) : (equal(p_13879, TX(1009)) ? TX(694) : (equal(p_13879, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), get(k_13877, NM(149), SITE(13486))})}; invoke(t20846, NM(922), SITE(13487), t20847, uint32_t(3)); }); })});
(void)({ const bool t20852 = false; set(k_13877, NM(952), Value(t20852), SITE(13488)); t20852; });
}
} }
(void)({ const double t20853 = 0.0; set(a2_13875, NM(458), Value(t20853), SITE(13489)); t20853; });
(void)({ const bool t20854 = true; set(k_13877, NM(928), Value(t20854), SITE(13490)); t20854; });
(void)(co_await Each{({ const Value t20855 = a2_13875; ({ const Value t20856[] = {TX(730), Value(3.0)}; invoke(t20855, NM(922), SITE(13491), t20856, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20857 = a2_13875; ({ const Value t20858[] = {Value(0.0), G.slow2_1119}; invoke(t20857, NM(924), SITE(13492), t20858, uint32_t(2)); }); })});
co_return undefined;
}
Value w1333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34895
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13952 = c.fn->held_()[0];  Value a2_13959 = c[0]; 
return ({ const Value t21428[] = {S37_13952, a2_13959, add(get(a2_13959, NM(7), SITE(13832)), Value(0.1)), Value(0.8)}; call(G.leap_6065, undefined, t21428, uint32_t(4)); });
}
// function 36651
Value w1442(const Call& c) { (void)c;     Value a2_14209 = c[0]; Value i_14210 = c[1]; 
return ({ const Value t22973 = a2_14209; ({ const Value t22974[] = {(truthy(double(i32(num(i_14210)) & i32(1.0))) ? TX(620) : TX(60)), Value(7.0), made(SHAPE(104), {(truthy(double(i32(num(i_14210)) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t22973, NM(922), SITE(14855), t22974, uint32_t(3)); }); });
}
// function 36800
Value w1466(const Call& c) { (void)c;   const Value P14_14254 = c.fn->held_()[0]; const Value l_14256 = c.fn->held_()[1];  Value x_14270 = c[0]; Value q2_14271 = c[1]; 
if (less(f1465(add(Value(50.0), q2_14271), P14_14254), Value(0.16), 3)) {
(void)({ Value t23198 = add(x_14270, Value((1.6 * (num(f1465(add(Value(80.0), q2_14271), P14_14254)) - 0.5)))); f1464(TX(256), t23198, Value((27.2 - (1.2 * num(f1465(add(Value(90.0), q2_14271), P14_14254))))), 0.22, 0.2, undefined, l_14256); });
}
return undefined;
}
// moveTo 44367
Value w1595(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double c2_15363 = num(c.fn->held_()[1]); const double d_15364 = num(c.fn->held_()[2]);  Value x_15370 = c[0]; Value y_15371 = c[1]; 
return ({ const Value t25565 = o_15368; ({ Arr* t25566 = array(1); spread(t25566, f1594(x_15370, y_15371, c2_15363, d_15364)); const Value t25566r = invoke(t25565, NM(166), SITE(16764), t25566->a, uint32_t(t25566->n)); keep(t25566); t25566r; }); });
}
// c2 45000
Value f1657(Value v_15730, Value free4_15722, Value tone3_15575) { Globals& G = *now_; 
return (truthy(free4_15722) ? ({ const Value t26462[] = {v_15730}; call(tone3_15575, undefined, t26462, uint32_t(1)); }) : ({ const Value t26463[] = {({ const Value t26464[] = {TX(1507), v_15730, Value(0.24)}; call(G.mix5_1316, undefined, t26464, uint32_t(3)); })}; call(tone3_15575, undefined, t26463, uint32_t(1)); }));
}
// stones 52637
Value f1829(Value p_17460, Value x_17461, Value y_17462, Value k_17463, double top2_17464, Value c2_17357) { Globals& G = *now_; 
double N8_17465 = (1.0 + double(i32((num(get(p_17460, NM(356), SITE(19576))) * 3.0)) | i32(0.0)));
{ double e_17466 = 0.0;
for (; (e_17466 < N8_17465); (e_17466 = (e_17466 + 1.0))) {
{
double r_17467 = ((0.14 + (0.34 * Jpow(num(({ const Value t30193[] = {get(p_17460, NM(110), SITE(19577)), Value((41.0 + e_17466))}; call(G.hash_224, undefined, t30193, uint32_t(2)); })), 2.0))) * num(k_17463)); Value X_17468 = add(x_17461, Value((((num(({ const Value t30194[] = {get(p_17460, NM(110), SITE(19578)), Value((44.0 + e_17466))}; call(G.hash_224, undefined, t30194, uint32_t(2)); })) - 0.5) * 2.4) * num(k_17463)))); Value Y_17469 = add(y_17462, Value((((num(({ const Value t30195[] = {get(p_17460, NM(110), SITE(19579)), Value((47.0 + e_17466))}; call(G.hash_224, undefined, t30195, uint32_t(2)); })) - 0.5) * 0.5) * num(k_17463))));
if ((r_17467 < 0.7)) {
continue;
}
if (truthy(top2_17464)) {
{
(void)({ const Value t30196 = c2_17357; ({ const Value t30197[] = {Value((num(X_17468) - (r_17467 * 0.8))), Value((num(Y_17469) - (r_17467 * 0.5)))}; invoke(t30196, NM(166), SITE(19580), t30197, uint32_t(2)); }); });
(void)({ const Value t30198 = c2_17357; ({ const Value t30199[] = {Value((num(X_17468) - (r_17467 * 0.25))), Value((num(Y_17469) - (r_17467 * 1.02)))}; invoke(t30198, NM(165), SITE(19581), t30199, uint32_t(2)); }); });
(void)({ const Value t30200 = c2_17357; ({ const Value t30201[] = {add(X_17468, Value((r_17467 * 0.55))), Value((num(Y_17469) - (r_17467 * 0.86)))}; invoke(t30200, NM(165), SITE(19582), t30201, uint32_t(2)); }); });
(void)({ const Value t30202 = c2_17357; ({ const Value t30203[] = {add(X_17468, Value((r_17467 * 0.75))), Value((num(Y_17469) - (r_17467 * 0.5)))}; invoke(t30202, NM(165), SITE(19583), t30203, uint32_t(2)); }); });
(void)({ const Value t30204 = c2_17357; invoke(t30204, NM(164), SITE(19584), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t30205 = c2_17357; ({ const Value t30206[] = {Value((num(X_17468) - r_17467)), Y_17469}; invoke(t30205, NM(166), SITE(19585), t30206, uint32_t(2)); }); });
(void)({ const Value t30207 = c2_17357; ({ const Value t30208[] = {Value((num(X_17468) - (r_17467 * 0.85))), Value((num(Y_17469) - (r_17467 * 0.6)))}; invoke(t30207, NM(165), SITE(19586), t30208, uint32_t(2)); }); });
(void)({ const Value t30209 = c2_17357; ({ const Value t30210[] = {Value((num(X_17468) - (r_17467 * 0.25))), Value((num(Y_17469) - (r_17467 * 1.05)))}; invoke(t30209, NM(165), SITE(19587), t30210, uint32_t(2)); }); });
(void)({ const Value t30211 = c2_17357; ({ const Value t30212[] = {add(X_17468, Value((r_17467 * 0.6))), Value((num(Y_17469) - (r_17467 * 0.9)))}; invoke(t30211, NM(165), SITE(19588), t30212, uint32_t(2)); }); });
(void)({ const Value t30213 = c2_17357; ({ const Value t30214[] = {add(X_17468, Value((r_17467 * 1.05))), Value((num(Y_17469) - (r_17467 * 0.3)))}; invoke(t30213, NM(165), SITE(19589), t30214, uint32_t(2)); }); });
(void)({ const Value t30215 = c2_17357; ({ const Value t30216[] = {add(X_17468, Value((r_17467 * 0.95))), add(Y_17469, Value((r_17467 * 0.05)))}; invoke(t30215, NM(165), SITE(19590), t30216, uint32_t(2)); }); });
(void)({ const Value t30217 = c2_17357; invoke(t30217, NM(164), SITE(19591), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 53044
Value w1855(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17519 = c.fn->held_()[0]; const double l_17618 = num(c.fn->held_()[1]); const double n3_17614 = num(c.fn->held_()[2]);  Value X_17619 = c[0]; 
return Value(({ double t30460 = ({ Value t30459 = ({ const Value t30456[] = {({ const Value t30457 = world_17519; ({ const Value t30458[] = {X_17619}; invoke(t30457, NM(116), SITE(19823), t30458, uint32_t(1)); }); })}; call(G.base_234, undefined, t30456, uint32_t(1)); }); (num(t30459) - G.OURS_228); }); (t30460 + (G.LANE_227 * (l_17618 - n3_17614))); }));
}
// g 53079
double f1864(Value X_17683, Value t_17649) { 
return f1863(X_17683, 7.0, t_17649);
}
Value w1864(const Call& c) { (void)c; const Value t_17649 = c.fn->held_()[0]; return Value(f1864(c[0], t_17649)); }
// function 56319
Value w2031(const Call& c) { (void)c;     Value q2_19317 = c[0]; 
return Value(({ Value t34668 = get(q2_19317, NM(1380), SITE(22319)); !equal(t34668, ({ 0.0; undefined; })); }));
}
// thing2 56669
Value f2065(Value i_19561, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Value MATS_18653, Value line__18663, Box* win3_18646, Box* c2_18567, Box* time_18582, Box* bot_18601, Box* big3_18670, Box* here3_18595, Box* land_18585, Box* turn5_18584, Value box10_18568, Box* right_18602, Box* hour_18642, Box* k_18587, Box* carX_18598, Box* s2_18590, Value st4_18570, Box* yh_18600, Box* H0_18597, Box* ground5_18659, Box* gone__18583, Box* keep4_18677, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* X02_18701, Box* X12_18702, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* frost_18656, Box* dry6_18657, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
double m3_19562 = (num(f3_18588->v) / num(add(get(i_19561, NM(108), SITE(22635)), dz_18580->v)));
Box* X_19563 = box(({ Value t35181 = get(i_19561, NM(77), SITE(22636)); f2216(t35181, get(i_19561, NM(108), SITE(22637)), carX_18598, s2_18590, f3_18588, dz_18580); })); Box* y_19564 = box(Value(({ Value t35190 = (truthy(({ Value t35187; t35187 = ({ const Value t35188 = get(get(world_18569, NM(78), SITE(22643)), NM(1424), SITE(22644)); if (t35188.none()) goto L35186; ({ const Value t35189[] = {get(i_19561, NM(85), SITE(22645))}; invoke(t35188, NM(57), SITE(22646), t35189, uint32_t(1)); }); }); L35186: t35187; })) ? ({ const Value t35182 = world_18569; ({ const Value t35183[] = {get(i_19561, NM(77), SITE(22638))}; invoke(t35182, NM(40), SITE(22639), t35183, uint32_t(1)); }); }) : ({ Value t35184 = get(i_19561, NM(85), SITE(22640)); Value t35185 = get(i_19561, NM(77), SITE(22641)); f2064(t35184, t35185, get(i_19561, NM(108), SITE(22642)), st4_18570, land_18585); })); f2217(t35190, get(i_19561, NM(108), SITE(22647)), yh_18600, H0_18597, f3_18588, dz_18580); })));
Value r_19565 = Value(function(w2066, "r", 1, {i_19561}, 2)); double haze2_19566 = f2234(get(i_19561, NM(108), SITE(22648)), st4_18570, here3_18595); Value mat5_19567 = Value(function(w2067, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), i_19561, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); Value sunny_19568 = ({ const Value t35191 = Value(function(w2068, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_18666), 0), i_19561, Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2)); set(mat5_19567, NM(262), t35191, SITE(22649)); t35191; }); Value col_19569 = (truthy(element(MATS_18653, get(i_19561, NM(85), SITE(22653)))) ? f2067(element(MATS_18653, get(i_19561, NM(85), SITE(22650))), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595) : ({ const Value t35192[] = {({ const Value t35193[] = {f2236(get(i_19561, NM(108), SITE(22651)), undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22652)), Value(0.5)}; call(G.mixc2_1626, undefined, t35193, uint32_t(3)); })}; call(G.css2_1625, undefined, t35192, uint32_t(1)); })); Value soil_19570 = ({ const Value t35194[] = {f2236(get(i_19561, NM(108), SITE(22654)), undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t35194, uint32_t(1)); }); Value line9_19571 = ({ const Value t35195[] = {({ const Value t35196[] = {line__18663, get(L3_18624->v, NM(274), SITE(22655)), Value(haze2_19566)}; call(G.mixc2_1626, undefined, t35196, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_19566)))}; call(G.css2_1625, undefined, t35195, uint32_t(2)); }); Value lit6_19572 = Value(function(w2069, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), r_19565, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(haze2_19566), i_19561}, 2)); Value flood__19573 = ({ const Value t35197 = L3_18624->v; ({ const Value t35198[] = {f2066(Value(59.0), undefined, i_19561)}; invoke(t35197, NM(264), SITE(22656), t35198, uint32_t(1)); }); }); Value box__19574 = Value(function(w2070, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(m3_19562), Value(reinterpret_cast<uint64_t>(y_19564), 0)}, 2));
(void)({ const double t35199 = 0.8; set(c2_18567->v, NM(162), Value(t35199), SITE(22657)); t35199; });
(void)({ const Value t35200 = line9_19571; set(c2_18567->v, NM(158), t35200, SITE(22658)); t35200; });
(void)({ const Value t35201 = col_19569; set(c2_18567->v, NM(25), t35201, SITE(22659)); t35201; });
Value done2_19575 = Value(function(w2071, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2)); double blink2_19576 = ((std::sin(((num(time_18582->v) * G.TAU33_1688) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_19577 = Value(function(w2072, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(m3_19562), Value(haze2_19566), Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(reinterpret_cast<uint64_t>(y_19564), 0)}, 2));
if ((({ Value t35202 = y_19564->v; less(t35202, add(bot_18601->v, Value(60.0)), 1); }) && !equal(get(i_19561, NM(85), SITE(22660)), TX(1775)))) {
return undefined;
}
{ const Value t35203 = get(i_19561, NM(85), SITE(22661)); int t35204 = -1; if (t35204 < 0 && equal(t35203, TX(182))) t35204 = 0; if (t35204 < 0 && equal(t35203, TX(1776))) t35204 = 1; if (t35204 < 0 && equal(t35203, TX(1777))) t35204 = 2; if (t35204 < 0 && equal(t35203, TX(184))) t35204 = 3; if (t35204 < 0 && equal(t35203, TX(1778))) t35204 = 4; if (t35204 < 0 && equal(t35203, TX(1779))) t35204 = 5; if (t35204 < 0 && equal(t35203, TX(1780))) t35204 = 6; if (t35204 < 0 && equal(t35203, TX(1781))) t35204 = 7; if (t35204 < 0 && equal(t35203, TX(1782))) t35204 = 8; if (t35204 < 0 && equal(t35203, TX(1291))) t35204 = 9; if (t35204 < 0 && equal(t35203, TX(1783))) t35204 = 10; if (t35204 < 0 && equal(t35203, TX(1784))) t35204 = 11; if (t35204 < 0 && equal(t35203, TX(1785))) t35204 = 12; if (t35204 < 0 && equal(t35203, TX(1775))) t35204 = 13; if (t35204 < 0 && equal(t35203, TX(186))) t35204 = 14; if (t35204 < 0 && equal(t35203, TX(1786))) t35204 = 15; if (t35204 < 0 && equal(t35203, TX(1787))) t35204 = 16; if (t35204 < 0 && equal(t35203, TX(1788))) t35204 = 17; if (t35204 < 0 && equal(t35203, TX(181))) t35204 = 18; if (t35204 < 0) t35204 = 19; switch (t35204) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_19593 = (equal(get(i_19561, NM(85), SITE(22663)), TX(182)) ? (9.0 + double(i32((num(f2066(Value(1.0), undefined, i_19561)) * 7.0)) | i32(0.0))) : (equal(get(i_19561, NM(85), SITE(22662)), TX(1777)) ? 2.0 : 1.0)); Value g_19594 = f2237(Value(0.42), Value(m3_19562), undefined, st4_18570, f3_18588); Value win4_19595 = Value(array());
{ double j_19596 = 0.0;
for (; (j_19596 < n3_19593); (j_19596 = (j_19596 + 1.0))) {
{
double a2_19597 = ({ double t35206 = (((j_19596 - (n3_19593 / 2.0)) * 15.0) * num(g_19594)); (t35206 + ((num(f2066(Value(2.0), Value(j_19596), i_19561)) * 9.0) * num(g_19594))); }); double W8_19598 = ((9.0 + (6.0 * num(f2066(Value(3.0), Value(j_19596), i_19561)))) * num(g_19594)); double hh_19599 = ((4.0 + (2.5 * num(f2066(Value(4.0), Value(j_19596), i_19561)))) * num(g_19594)); double rf_19600 = (3.2 * num(g_19594)); double up6_19601 = ((num(f2066(Value(5.0), Value(j_19596), i_19561)) * 5.0) * num(g_19594));
if (((std::fabs(a2_19597) < (9.0 * num(g_19594))) && (n3_19593 > 4.0))) {
continue;
}
(void)({ const Value t35207 = c2_18567->v; invoke(t35207, NM(159), SITE(22664), nullptr, uint32_t(0)); });
(void)({ const Value t35208 = c2_18567->v; ({ const Value t35209[] = {add(X_19563->v, Value((a2_19597 * m3_19562))), add(y_19564->v, Value(3.0))}; invoke(t35208, NM(166), SITE(22665), t35209, uint32_t(2)); }); });
(void)({ const Value t35210 = c2_18567->v; ({ const Value t35211[] = {add(X_19563->v, Value((a2_19597 * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35210, NM(165), SITE(22666), t35211, uint32_t(2)); }); });
(void)({ const Value t35212 = c2_18567->v; ({ const Value t35213[] = {add(X_19563->v, Value(((a2_19597 + (W8_19598 * 0.5)) * m3_19562))), Value((num(y_19564->v) - (((up6_19601 + hh_19599) + rf_19600) * m3_19562)))}; invoke(t35212, NM(165), SITE(22667), t35213, uint32_t(2)); }); });
(void)({ const Value t35214 = c2_18567->v; ({ const Value t35215[] = {add(X_19563->v, Value(((a2_19597 + W8_19598) * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35214, NM(165), SITE(22668), t35215, uint32_t(2)); }); });
(void)({ const Value t35216 = c2_18567->v; ({ const Value t35217[] = {add(X_19563->v, Value(((a2_19597 + W8_19598) * m3_19562))), add(y_19564->v, Value(3.0))}; invoke(t35216, NM(165), SITE(22669), t35217, uint32_t(2)); }); });
(void)f2071(c2_18567);
if (less(get(L3_18624->v, NM(263), SITE(22670)), Value(0.1), 1)) {
{
(void)({ const Value t35218 = c2_18567->v; invoke(t35218, NM(159), SITE(22671), nullptr, uint32_t(0)); });
(void)({ const Value t35219 = c2_18567->v; ({ const Value t35220[] = {add(X_19563->v, Value(((a2_19597 - 0.4) * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35219, NM(166), SITE(22672), t35220, uint32_t(2)); }); });
(void)({ const Value t35221 = c2_18567->v; ({ const Value t35222[] = {add(X_19563->v, Value(((a2_19597 + (W8_19598 * 0.5)) * m3_19562))), Value((num(y_19564->v) - (((up6_19601 + hh_19599) + rf_19600) * m3_19562)))}; invoke(t35221, NM(165), SITE(22673), t35222, uint32_t(2)); }); });
(void)({ const Value t35223 = c2_18567->v; ({ const Value t35224[] = {add(X_19563->v, Value((((a2_19597 + W8_19598) + 0.4) * m3_19562))), Value((num(y_19564->v) - ((up6_19601 + hh_19599) * m3_19562)))}; invoke(t35223, NM(165), SITE(22674), t35224, uint32_t(2)); }); });
(void)({ const Value t35225 = c2_18567->v; invoke(t35225, NM(164), SITE(22675), nullptr, uint32_t(0)); });
(void)({ Value t35228 = c2_18567->v; ({ const Value t35227 = ({ const Value t35226[] = {(equal(get(i_19561, NM(85), SITE(22676)), TX(1777)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_19596, 3.0)) ? G.ROOF_1705 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_19568, undefined, t35226, uint32_t(1)); }); set(t35228, NM(25), t35227, SITE(22677)); t35227; }); });
(void)f2071(c2_18567);
(void)({ const Value t35229 = col_19569; set(c2_18567->v, NM(25), t35229, SITE(22678)); t35229; });
}
}
if (less(f2066(Value(6.0), Value(j_19596), i_19561), Value(0.7), 0)) {
(void)({ const Value t35230 = win4_19595; ({ const Value t35231[] = {listed({Value((a2_19597 + (W8_19598 * (0.2 + (0.5 * num(f2066(Value(7.0), Value(j_19596), i_19561))))))), Value((up6_19601 + (hh_19599 * 0.45)))})}; invoke(t35230, NM(2), SITE(22679), t35231, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_19561, NM(85), SITE(22680)), TX(1777))) {
{
double q2_19602 = (equal(get(i_19561, NM(85), SITE(22681)), TX(182)) ? (num(g_19594) * (1.0 + (0.3 * num(f2066(Value(8.0), undefined, i_19561))))) : 1.1);
(void)({ const Value t35232 = c2_18567->v; invoke(t35232, NM(159), SITE(22682), nullptr, uint32_t(0)); });
(void)f2070(Value(0.0), Value(0.0), Value((13.0 * q2_19602)), Value((8.0 * q2_19602)), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(((-5.0) * q2_19602)), Value(0.0), Value((5.0 * q2_19602)), Value((17.0 * q2_19602)), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
(void)({ const Value t35233 = c2_18567->v; invoke(t35233, NM(159), SITE(22683), nullptr, uint32_t(0)); });
(void)({ Value t35235 = c2_18567->v; ({ const Value t35234 = f2067(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35235, NM(25), t35234, SITE(22684)); t35234; }); });
(void)({ const Value t35236 = c2_18567->v; ({ const Value t35237[] = {Value((num(X_19563->v) - ((5.6 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((17.0 * q2_19602) * m3_19562)))}; invoke(t35236, NM(166), SITE(22685), t35237, uint32_t(2)); }); });
(void)({ const Value t35238 = c2_18567->v; ({ const Value t35239[] = {Value((num(X_19563->v) - ((2.5 * q2_19602) * m3_19562))), Value(({ Value t35240 = y_19564->v; (num(t35240) - (((less(f2066(Value(9.0), undefined, i_19561), Value(0.6), 0) ? 33.0 : 25.0) * q2_19602) * m3_19562)); }))}; invoke(t35238, NM(165), SITE(22686), t35239, uint32_t(2)); }); });
(void)({ const Value t35241 = c2_18567->v; ({ const Value t35242[] = {add(X_19563->v, Value(((0.6 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((17.0 * q2_19602) * m3_19562)))}; invoke(t35241, NM(165), SITE(22687), t35242, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ Value t35244 = c2_18567->v; ({ const Value t35243 = f2067(G.ROOF_1705, undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35244, NM(25), t35243, SITE(22688)); t35243; }); });
(void)({ const Value t35245 = c2_18567->v; invoke(t35245, NM(159), SITE(22689), nullptr, uint32_t(0)); });
(void)({ const Value t35246 = c2_18567->v; ({ const Value t35247[] = {X_19563->v, Value((num(y_19564->v) - ((8.0 * q2_19602) * m3_19562)))}; invoke(t35246, NM(166), SITE(22690), t35247, uint32_t(2)); }); });
(void)({ const Value t35248 = c2_18567->v; ({ const Value t35249[] = {add(X_19563->v, Value(((6.5 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((13.0 * q2_19602) * m3_19562)))}; invoke(t35248, NM(165), SITE(22691), t35249, uint32_t(2)); }); });
(void)({ const Value t35250 = c2_18567->v; ({ const Value t35251[] = {add(X_19563->v, Value(((13.0 * q2_19602) * m3_19562))), Value((num(y_19564->v) - ((8.0 * q2_19602) * m3_19562)))}; invoke(t35250, NM(165), SITE(22692), t35251, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35252 = win4_19595; ({ const Value t35253[] = {listed({Value((5.0 * q2_19602)), Value((4.0 * q2_19602))})}; invoke(t35252, NM(2), SITE(22693), t35253, uint32_t(1)); }); });
}
}
(void)({ const Value t35254 = win4_19595; ({ const Value t35255[] = {Value(function(w2073, "", 2, {Value(m3_19562), lit6_19572, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(reinterpret_cast<uint64_t>(y_19564), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), r_19565, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(haze2_19566), i_19561}, 2))}; invoke(t35254, NM(21), SITE(22694), t35255, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_19607 = 1.5;
(void)({ const Value t35256 = soil_19570; set(c2_18567->v, NM(25), t35256, SITE(22695)); t35256; });
(void)({ const Value t35257 = c2_18567->v; invoke(t35257, NM(159), SITE(22696), nullptr, uint32_t(0)); });
(void)({ const Value t35258 = c2_18567->v; ({ const Value t35259[] = {Value((num(X_19563->v) - (95.0 * m3_19562))), add(y_19564->v, Value(4.0))}; invoke(t35258, NM(166), SITE(22697), t35259, uint32_t(2)); }); });
(void)({ const Value t35260 = c2_18567->v; ({ const Value t35261[] = {Value((num(X_19563->v) - (45.0 * m3_19562))), Value((num(y_19564->v) - (22.0 * m3_19562))), Value((num(X_19563->v) - (34.0 * m3_19562))), Value((num(y_19564->v) - (26.0 * m3_19562)))}; invoke(t35260, NM(212), SITE(22698), t35261, uint32_t(4)); }); });
(void)({ const Value t35262 = c2_18567->v; ({ const Value t35263[] = {add(X_19563->v, Value((40.0 * m3_19562))), Value((num(y_19564->v) - (26.0 * m3_19562)))}; invoke(t35262, NM(165), SITE(22699), t35263, uint32_t(2)); }); });
(void)({ const Value t35264 = c2_18567->v; ({ const Value t35265[] = {add(X_19563->v, Value((60.0 * m3_19562))), Value((num(y_19564->v) - (18.0 * m3_19562))), add(X_19563->v, Value((105.0 * m3_19562))), add(y_19564->v, Value(4.0))}; invoke(t35264, NM(212), SITE(22700), t35265, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)(y_19564->v = Value((num(y_19564->v) - (25.0 * m3_19562))));
(void)({ Value t35273 = c2_18567->v; ({ const Value t35272 = ({ const Value t35266[] = {({ const Value t35267[] = {({ const Value t35268[] = {({ Value t35271 = get(i_19561, NM(108), SITE(22701)); f2236(t35271, ({ const Value t35269 = L3_18624->v; ({ const Value t35270[] = {get(MATS_18653, NM(1425), SITE(22702))}; invoke(t35269, NM(267), SITE(22703), t35270, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), get(L3_18624->v, NM(78), SITE(22704)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22705))))))}; call(G.mixc2_1626, undefined, t35268, uint32_t(3)); }), G.WARM8_1698, Value((0.16 * num(flood__19573)))}; call(G.mixc2_1626, undefined, t35267, uint32_t(3)); })}; call(G.css2_1625, undefined, t35266, uint32_t(1)); }); set(t35273, NM(25), t35272, SITE(22706)); t35272; }); });
(void)({ const Value t35274 = c2_18567->v; invoke(t35274, NM(159), SITE(22707), nullptr, uint32_t(0)); });
for (Walk t35275(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t35275.next();) { const Value t35276 = listOf(t35275.now()); Value a2_19608 = element(t35276, 0.0); Value b_19609 = element(t35276, 1.0); Value W8_19610 = element(t35276, 2.0);
(void)({ double t35277 = ((num(a2_19608) * q2_19607) * 0.8); double t35278 = ((num(W8_19610) * q2_19607) * 0.8); f2070(Value(t35277), Value(0.0), Value(t35278), Value(((num(b_19609) * q2_19607) * 0.8)), c2_18567, X_19563, m3_19562, y_19564); });
}
(void)f2071(c2_18567);
(void)({ Value t35280 = c2_18567->v; ({ const Value t35279 = f2067(G.ROOF_1705, undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35280, NM(25), t35279, SITE(22708)); t35279; }); });
(void)({ const Value t35281 = c2_18567->v; invoke(t35281, NM(159), SITE(22709), nullptr, uint32_t(0)); });
(void)({ const Value t35282 = c2_18567->v; ({ const Value t35283[] = {Value((num(X_19563->v) - ((34.5 * 1.2) * m3_19562))), Value((num(y_19564->v) - ((22.0 * 1.2) * m3_19562)))}; invoke(t35282, NM(166), SITE(22710), t35283, uint32_t(2)); }); });
(void)({ const Value t35284 = c2_18567->v; ({ const Value t35285[] = {Value((num(X_19563->v) - ((29.5 * 1.2) * m3_19562))), Value((num(y_19564->v) - ((32.0 * 1.2) * m3_19562)))}; invoke(t35284, NM(165), SITE(22711), t35285, uint32_t(2)); }); });
(void)({ const Value t35286 = c2_18567->v; ({ const Value t35287[] = {Value((num(X_19563->v) - ((24.5 * 1.2) * m3_19562))), Value((num(y_19564->v) - ((22.0 * 1.2) * m3_19562)))}; invoke(t35286, NM(165), SITE(22712), t35287, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35288 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t35289[] = {Value(function(w2074, "", 2, {lit6_19572, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(m3_19562), Value(reinterpret_cast<uint64_t>(y_19564), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), r_19565, Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(haze2_19566), i_19561}, 2))}; invoke(t35288, NM(21), SITE(22713), t35289, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_19614 = (3.0 + double(i32((num(f2066(Value(1.0), undefined, i_19561)) * 5.0)) | i32(0.0))); Value wind_19615 = get(here3_18595->v, NM(319), SITE(22714));
{ double j_19616 = 0.0;
for (; (j_19616 < n3_19614); (j_19616 = (j_19616 + 1.0))) {
{
double zz_19617 = ({ Value t35291 = get(i_19561, NM(108), SITE(22715)); (num(t35291) * (1.0 + (0.35 * num(f2066(Value(2.0), Value(j_19616), i_19561))))); }); double mm_19618 = (num(f3_18588->v) / num(add(Value(zz_19617), dz_18580->v))); Value gx_19619 = f2216(({ Value t35293 = ({ Value t35292 = get(i_19561, NM(77), SITE(22716)); add(t35292, Value(((j_19616 - (n3_19614 / 2.0)) * 430.0))); }); add(t35293, Value((num(f2066(Value(3.0), Value(j_19616), i_19561)) * 160.0))); }), Value(zz_19617), carX_18598, s2_18590, f3_18588, dz_18580); double gy_19620 = (less(get(i_19561, NM(108), SITE(22719)), Value(4500.0), 1) ? f2217(Value(0.0), Value(zz_19617), yh_18600, H0_18597, f3_18588, dz_18580) : f2217(({ const Value t35294 = land_18585->v; ({ const Value t35295[] = {({ Value t35296 = get(i_19561, NM(77), SITE(22717)); add(t35296, Value(((j_19616 - (n3_19614 / 2.0)) * 430.0))); }), Value(zz_19617)}; invoke(t35294, NM(53), SITE(22718), t35295, uint32_t(2)); }); }), Value(zz_19617), yh_18600, H0_18597, f3_18588, dz_18580)); double hub2_19621 = ((105.0 + (25.0 * num(f2066(Value(4.0), undefined, i_19561)))) * mm_19618); double R3_19622 = ((56.0 + (10.0 * num(f2066(Value(4.0), undefined, i_19561)))) * mm_19618); double a2_19623 = ({ double t35300 = ({ Value t35298 = f2215(TX(1789), Value((num(({ const Value t35297[] = {wind_19615, Value(3.0), Value(11.0)}; call(G.clamp4_220, undefined, t35297, uint32_t(3)); })) * 0.115)), gone__18583); (num(t35298) * (0.9 + (0.2 * num(f2066(Value(6.0), Value(j_19616), i_19561))))); }); (t35300 + ({ Value t35299 = f2066(Value(5.0), Value(j_19616), i_19561); (num(t35299) * G.TAU33_1688); })); });
if ((less(gx_19619, Value((num(get(box10_18568, NM(7), SITE(22720))) - 60.0)), 0) || less(gx_19619, add(right_18602->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t35305 = c2_18567->v; ({ const Value t35304 = ({ const Value t35301[] = {({ const Value t35302[] = {({ const Value t35303[] = {get(L3_18624->v, NM(48), SITE(22721)), G.WHITE8_1699, Value(0.12)}; call(G.mixc2_1626, undefined, t35303, uint32_t(3)); }), get(L3_18624->v, NM(274), SITE(22722)), Value(f2234(Value(zz_19617), st4_18570, here3_18595))}; call(G.mixc2_1626, undefined, t35302, uint32_t(3)); }), Value(0.95)}; call(G.css2_1625, undefined, t35301, uint32_t(2)); }); set(t35305, NM(158), t35304, SITE(22723)); t35304; }); });
(void)({ Value t35308 = c2_18567->v; ({ const Value t35307 = ({ const Value t35306[] = {Value((3.4 * mm_19618)), Value(0.9), Value(1.8)}; call(G.clamp4_220, undefined, t35306, uint32_t(3)); }); set(t35308, NM(162), t35307, SITE(22724)); t35307; }); });
(void)({ const Value t35309 = c2_18567->v; invoke(t35309, NM(159), SITE(22725), nullptr, uint32_t(0)); });
(void)({ const Value t35310 = c2_18567->v; ({ const Value t35311[] = {gx_19619, Value((gy_19620 + 2.0))}; invoke(t35310, NM(166), SITE(22726), t35311, uint32_t(2)); }); });
(void)({ const Value t35312 = c2_18567->v; ({ const Value t35313[] = {gx_19619, Value((gy_19620 - hub2_19621))}; invoke(t35312, NM(165), SITE(22727), t35313, uint32_t(2)); }); });
(void)({ const Value t35314 = c2_18567->v; invoke(t35314, NM(163), SITE(22728), nullptr, uint32_t(0)); });
(void)({ Value t35317 = c2_18567->v; ({ const Value t35316 = ({ const Value t35315[] = {Value((2.0 * mm_19618)), Value(0.7), Value(1.3)}; call(G.clamp4_220, undefined, t35315, uint32_t(3)); }); set(t35317, NM(162), t35316, SITE(22729)); t35316; }); });
(void)({ const Value t35318 = c2_18567->v; invoke(t35318, NM(159), SITE(22730), nullptr, uint32_t(0)); });
{ double b_19624 = 0.0;
for (; (b_19624 < 3.0); (b_19624 = (b_19624 + 1.0))) {
{
(void)({ const Value t35320 = c2_18567->v; ({ const Value t35321[] = {gx_19619, Value((gy_19620 - hub2_19621))}; invoke(t35320, NM(166), SITE(22731), t35321, uint32_t(2)); }); });
(void)({ const Value t35322 = c2_18567->v; ({ const Value t35323[] = {add(gx_19619, Value((std::sin((a2_19623 + (({ double t35324 = b_19624; (t35324 * G.TAU33_1688); }) / 3.0))) * R3_19622))), Value(((gy_19620 - hub2_19621) - (std::cos((a2_19623 + (({ double t35325 = b_19624; (t35325 * G.TAU33_1688); }) / 3.0))) * R3_19622)))}; invoke(t35322, NM(165), SITE(22732), t35323, uint32_t(2)); }); });
}
} }
(void)({ const Value t35326 = c2_18567->v; invoke(t35326, NM(163), SITE(22733), nullptr, uint32_t(0)); });
(void)(X_19563->v = gx_19619);
(void)(y_19564->v = Value(gy_19620));
if (less(get(L3_18624->v, NM(203), SITE(22734)), Value(0.02), 1)) {
{
(void)({ Value t35330 = c2_18567->v; ({ const Value t35329 = ({ const Value t35327[] = {G.RED7_1700, Value(({ double t35328 = (num(get(L3_18624->v, NM(203), SITE(22735))) * blink2_19576); (t35328 * (0.95 - (0.5 * f2234(Value(zz_19617), st4_18570, here3_18595)))); }))}; call(G.css2_1625, undefined, t35327, uint32_t(2)); }); set(t35330, NM(25), t35329, SITE(22736)); t35329; }); });
(void)({ const Value t35331 = c2_18567->v; ({ const Value t35332[] = {Value((num(gx_19619) - 1.0)), Value(((gy_19620 - hub2_19621) - 1.0)), Value(2.2), Value(2.2)}; invoke(t35331, NM(44), SITE(22737), t35332, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_19625 = (150.0 + (90.0 * num(f2066(Value(1.0), undefined, i_19561))));
(void)({ const Value t35333 = c2_18567->v; invoke(t35333, NM(159), SITE(22738), nullptr, uint32_t(0)); });
(void)({ const Value t35334 = c2_18567->v; ({ const Value t35335[] = {Value((num(X_19563->v) - (1.4 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35334, NM(166), SITE(22739), t35335, uint32_t(2)); }); });
(void)({ const Value t35336 = c2_18567->v; ({ const Value t35337[] = {X_19563->v, Value((num(y_19564->v) - (T5_19625 * m3_19562)))}; invoke(t35336, NM(165), SITE(22740), t35337, uint32_t(2)); }); });
(void)({ const Value t35338 = c2_18567->v; ({ const Value t35339[] = {add(X_19563->v, Value((1.4 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35338, NM(165), SITE(22741), t35339, uint32_t(2)); }); });
(void)({ const Value t35340 = c2_18567->v; ({ const Value t35341[] = {X_19563->v, Value((num(y_19564->v) - ((T5_19625 * 0.9) * m3_19562)))}; invoke(t35340, NM(166), SITE(22742), t35341, uint32_t(2)); }); });
(void)({ const Value t35342 = c2_18567->v; ({ const Value t35343[] = {Value((num(X_19563->v) - ((T5_19625 * 0.4) * m3_19562))), y_19564->v}; invoke(t35342, NM(165), SITE(22743), t35343, uint32_t(2)); }); });
(void)({ const Value t35344 = c2_18567->v; ({ const Value t35345[] = {X_19563->v, Value((num(y_19564->v) - ((T5_19625 * 0.9) * m3_19562)))}; invoke(t35344, NM(166), SITE(22744), t35345, uint32_t(2)); }); });
(void)({ const Value t35346 = c2_18567->v; ({ const Value t35347[] = {add(X_19563->v, Value(((T5_19625 * 0.4) * m3_19562))), y_19564->v}; invoke(t35346, NM(165), SITE(22745), t35347, uint32_t(2)); }); });
(void)({ const Value t35348 = c2_18567->v; invoke(t35348, NM(31), SITE(22746), nullptr, uint32_t(0)); });
(void)({ const double t35349 = 0.55; set(c2_18567->v, NM(45), Value(t35349), SITE(22747)); t35349; });
(void)({ const Value t35350 = c2_18567->v; invoke(t35350, NM(163), SITE(22748), nullptr, uint32_t(0)); });
(void)({ const Value t35351 = c2_18567->v; invoke(t35351, NM(38), SITE(22749), nullptr, uint32_t(0)); });
(void)({ const Value t35352 = c2_18567->v; invoke(t35352, NM(159), SITE(22750), nullptr, uint32_t(0)); });
(void)({ const Value t35353 = c2_18567->v; ({ const Value t35354[] = {X_19563->v, y_19564->v}; invoke(t35353, NM(166), SITE(22751), t35354, uint32_t(2)); }); });
(void)({ const Value t35355 = c2_18567->v; ({ const Value t35356[] = {X_19563->v, Value((num(y_19564->v) - (T5_19625 * m3_19562)))}; invoke(t35355, NM(165), SITE(22752), t35356, uint32_t(2)); }); });
(void)({ const Value t35357 = c2_18567->v; invoke(t35357, NM(163), SITE(22753), nullptr, uint32_t(0)); });
(void)f2072(Value(0.0), Value(T5_19625), Value(blink2_19576), L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
(void)f2072(Value(0.0), Value((T5_19625 * 0.66)), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
(void)f2072(Value(0.0), Value((T5_19625 * 0.33)), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 6: {
{
(void)({ const Value t35358 = c2_18567->v; invoke(t35358, NM(159), SITE(22754), nullptr, uint32_t(0)); });
{ double j_19626 = 0.0;
for (; (j_19626 < 5.0); (j_19626 = (j_19626 + 1.0))) {
(void)f2070(Value((j_19626 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_18567, X_19563, m3_19562, y_19564);
} }
(void)f2070(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
(void)({ Value t35361 = c2_18567->v; ({ const Value t35360 = f2069(Value(0.8), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35361, NM(25), t35360, SITE(22755)); t35360; }); });
(void)({ const Value t35362 = c2_18567->v; ({ const Value t35363[] = {add(X_19563->v, Value((50.0 * m3_19562))), Value((num(y_19564->v) - (5.0 * m3_19562))), Value(1.6), Value(1.4)}; invoke(t35362, NM(44), SITE(22756), t35363, uint32_t(4)); }); });
(void)f2072(Value(15.0), Value(33.0), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 7: {
{
(void)({ const Value t35364 = c2_18567->v; invoke(t35364, NM(159), SITE(22757), nullptr, uint32_t(0)); });
(void)({ const Value t35365 = c2_18567->v; ({ const Value t35366[] = {Value((num(X_19563->v) - (6.0 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35365, NM(166), SITE(22758), t35366, uint32_t(2)); }); });
(void)({ const Value t35367 = c2_18567->v; ({ const Value t35368[] = {Value((num(X_19563->v) - (4.5 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35367, NM(165), SITE(22759), t35368, uint32_t(2)); }); });
(void)({ const Value t35369 = c2_18567->v; ({ const Value t35370[] = {add(X_19563->v, Value((6.0 * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35369, NM(166), SITE(22760), t35370, uint32_t(2)); }); });
(void)({ const Value t35371 = c2_18567->v; ({ const Value t35372[] = {add(X_19563->v, Value((4.5 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35371, NM(165), SITE(22761), t35372, uint32_t(2)); }); });
(void)({ const Value t35373 = c2_18567->v; ({ const Value t35374[] = {X_19563->v, add(y_19564->v, Value(2.0))}; invoke(t35373, NM(166), SITE(22762), t35374, uint32_t(2)); }); });
(void)({ const Value t35375 = c2_18567->v; ({ const Value t35376[] = {X_19563->v, Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35375, NM(165), SITE(22763), t35376, uint32_t(2)); }); });
(void)({ const Value t35377 = c2_18567->v; ({ const Value t35378[] = {Value((num(X_19563->v) - (5.4 * m3_19562))), Value((num(y_19564->v) - (9.0 * m3_19562)))}; invoke(t35377, NM(166), SITE(22764), t35378, uint32_t(2)); }); });
(void)({ const Value t35379 = c2_18567->v; ({ const Value t35380[] = {add(X_19563->v, Value((5.4 * m3_19562))), Value((num(y_19564->v) - (9.0 * m3_19562)))}; invoke(t35379, NM(165), SITE(22765), t35380, uint32_t(2)); }); });
(void)({ const Value t35381 = c2_18567->v; invoke(t35381, NM(163), SITE(22766), nullptr, uint32_t(0)); });
(void)({ const Value t35382 = c2_18567->v; invoke(t35382, NM(159), SITE(22767), nullptr, uint32_t(0)); });
(void)({ const Value t35383 = c2_18567->v; ({ const Value t35384[] = {Value((num(X_19563->v) - (7.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35383, NM(166), SITE(22768), t35384, uint32_t(2)); }); });
(void)({ const Value t35385 = c2_18567->v; ({ const Value t35386[] = {Value((num(X_19563->v) - (7.0 * m3_19562))), Value((num(y_19564->v) - (33.0 * m3_19562)))}; invoke(t35385, NM(165), SITE(22769), t35386, uint32_t(2)); }); });
(void)({ const Value t35387 = c2_18567->v; ({ const Value t35388[] = {X_19563->v, Value((num(y_19564->v) - (38.0 * m3_19562)))}; invoke(t35387, NM(165), SITE(22770), t35388, uint32_t(2)); }); });
(void)({ const Value t35389 = c2_18567->v; ({ const Value t35390[] = {add(X_19563->v, Value((7.0 * m3_19562))), Value((num(y_19564->v) - (33.0 * m3_19562)))}; invoke(t35389, NM(165), SITE(22771), t35390, uint32_t(2)); }); });
(void)({ const Value t35391 = c2_18567->v; ({ const Value t35392[] = {add(X_19563->v, Value((7.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35391, NM(165), SITE(22772), t35392, uint32_t(2)); }); });
(void)({ const Value t35393 = c2_18567->v; ({ const Value t35394[] = {X_19563->v, Value((num(y_19564->v) - (20.0 * m3_19562))), Value((num(X_19563->v) - (7.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35393, NM(212), SITE(22773), t35394, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)f2072(Value(0.0), Value(39.0), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 8: {
{
const Value t35395 = f63(i_19561, time_18582->v); needObject(t35395); Value X03_19627 = get(t35395, NM(7), SITE(22774)); Value dir_19628 = get(t35395, NM(114), SITE(22775)); Value n3_19629 = get(t35395, NM(115), SITE(22776)); double L1_19630 = 26.0;
{ double j_19631 = 0.0;
for (; less(Value(j_19631), n3_19629, 0); (j_19631 = (j_19631 + 1.0))) {
{
double wx_19632 = (num(X03_19627) - ((num(dir_19628) * j_19631) * (L1_19630 + 1.0))); double q2_19633 = (1.0 - num(({ const Value t35397[] = {Value(std::fabs((wx_19632 - num(get(i_19561, NM(77), SITE(22777)))))), Value(2500.0), Value(2900.0)}; call(G.ease_223, undefined, t35397, uint32_t(3)); }))); Value xa_19634 = f2216(Value(wx_19632), get(i_19561, NM(108), SITE(22778)), carX_18598, s2_18590, f3_18588, dz_18580); double W8_19635 = (L1_19630 * m3_19562);
if ((((q2_19633 <= 0.0) || less(xa_19634, Value((num(get(box10_18568, NM(7), SITE(22779))) - W8_19635)), 0)) || less(xa_19634, add(right_18602->v, Value(W8_19635)), 1))) {
continue;
}
double yy_19636 = (({ Value t35400 = ({ const Value t35398 = land_18585->v; ({ const Value t35399[] = {Value(wx_19632), get(i_19561, NM(108), SITE(22780))}; invoke(t35398, NM(53), SITE(22781), t35399, uint32_t(2)); }); }); f2217(t35400, get(i_19561, NM(108), SITE(22782)), yh_18600, H0_18597, f3_18588, dz_18580); }) - (2.2 * m3_19562)); double hh_19637 = (3.7 * m3_19562);
(void)({ const double t35401 = q2_19633; set(c2_18567->v, NM(45), Value(t35401), SITE(22783)); t35401; });
(void)({ const Value t35402 = col_19569; set(c2_18567->v, NM(25), t35402, SITE(22784)); t35402; });
(void)({ const Value t35403 = line9_19571; set(c2_18567->v, NM(158), t35403, SITE(22785)); t35403; });
(void)({ const Value t35404 = c2_18567->v; invoke(t35404, NM(159), SITE(22786), nullptr, uint32_t(0)); });
if (truthy(j_19631)) {
(void)({ const Value t35405 = c2_18567->v; ({ const Value t35406[] = {Value((num(xa_19634) - (W8_19635 / 2.0))), Value((yy_19636 - hh_19637)), Value(W8_19635), Value(hh_19637)}; invoke(t35405, NM(214), SITE(22787), t35406, uint32_t(4)); }); });
} else {
{
(void)({ const Value t35407 = c2_18567->v; ({ const Value t35408[] = {Value((num(xa_19634) - ((num(dir_19628) * W8_19635) / 2.0))), Value(yy_19636)}; invoke(t35407, NM(166), SITE(22788), t35408, uint32_t(2)); }); });
(void)({ const Value t35409 = c2_18567->v; ({ const Value t35410[] = {Value((num(xa_19634) - ((num(dir_19628) * W8_19635) / 2.0))), Value((yy_19636 - hh_19637))}; invoke(t35409, NM(165), SITE(22789), t35410, uint32_t(2)); }); });
(void)({ const Value t35411 = c2_18567->v; ({ const Value t35412[] = {add(xa_19634, Value(((num(dir_19628) * W8_19635) * 0.28))), Value((yy_19636 - hh_19637))}; invoke(t35411, NM(165), SITE(22790), t35412, uint32_t(2)); }); });
(void)({ const Value t35413 = c2_18567->v; ({ const Value t35414[] = {add(xa_19634, Value(((num(dir_19628) * W8_19635) / 2.0))), Value((yy_19636 - (hh_19637 * 0.25)))}; invoke(t35413, NM(165), SITE(22791), t35414, uint32_t(2)); }); });
(void)({ const Value t35415 = c2_18567->v; ({ const Value t35416[] = {add(xa_19634, Value(((num(dir_19628) * W8_19635) / 2.0))), Value(yy_19636)}; invoke(t35415, NM(165), SITE(22792), t35416, uint32_t(2)); }); });
(void)({ const Value t35417 = c2_18567->v; invoke(t35417, NM(164), SITE(22793), nullptr, uint32_t(0)); });
}
}
(void)f2071(c2_18567);
double wins2_19638 = Jmax(3.0, Jmin(8.0, double(i32((W8_19635 / 3.4)) | i32(0.0))));
(void)({ Value t35422 = c2_18567->v; ({ const Value t35421 = ({ const Value t35418[] = {({ const Value t35419[] = {get(L3_18624->v, NM(274), SITE(22794)), G.WARM8_1698, ({ const Value t35420[] = {get(L3_18624->v, NM(203), SITE(22795)), Value(0.15), Value(0.8)}; call(G.ease_223, undefined, t35420, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t35419, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_18624->v, NM(203), SITE(22796))))))}; call(G.css2_1625, undefined, t35418, uint32_t(2)); }); set(t35422, NM(25), t35421, SITE(22797)); t35421; }); });
{ double e_19639 = 0.0;
for (; (e_19639 < wins2_19638); (e_19639 = (e_19639 + 1.0))) {
(void)({ const Value t35424 = c2_18567->v; ({ const Value t35425[] = {Value(({ double t35427 = (num(xa_19634) - (W8_19635 * 0.42)); (t35427 + ({ double t35426 = (((e_19639 * W8_19635) * 0.84) / wins2_19638); (t35426 * (truthy(j_19631) ? 1.0 : 0.7)); })); })), Value((yy_19636 - (hh_19637 * 0.72))), Value((((W8_19635 * 0.84) / wins2_19638) * 0.6)), Value(Jmax(1.0, (hh_19637 * 0.3)))}; invoke(t35424, NM(44), SITE(22798), t35425, uint32_t(4)); }); });
} }
if (!truthy(j_19631)) {
{
(void)({ Value t35430 = c2_18567->v; ({ const Value t35429 = ({ const Value t35428[] = {G.LAMP2_1701, Value((0.4 + (0.5 * num(get(L3_18624->v, NM(203), SITE(22799))))))}; call(G.css2_1625, undefined, t35428, uint32_t(2)); }); set(t35430, NM(25), t35429, SITE(22800)); t35429; }); });
(void)({ const Value t35431 = c2_18567->v; ({ const Value t35432[] = {Value((num(add(xa_19634, Value(((num(dir_19628) * W8_19635) / 2.0)))) - 1.0)), Value((yy_19636 - 1.6)), Value(2.0), Value(1.6)}; invoke(t35431, NM(44), SITE(22801), t35432, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t35433 = 1.0; set(c2_18567->v, NM(45), Value(t35433), SITE(22802)); t35433; });
break;
}
}
case 9: {
{
double float2_19640 = ({ double t35436 = (1.0 - num(({ const Value t35434[] = {get(L3_18624->v, NM(203), SITE(22803)), Value(0.35), Value(0.8)}; call(G.ease_223, undefined, t35434, uint32_t(3)); }))); (t35436 * (1.0 - num(({ const Value t35435[] = {get(here3_18595->v, NM(103), SITE(22804)), Value(0.05), Value(0.14)}; call(G.ease_223, undefined, t35435, uint32_t(3)); })))); });
if ((float2_19640 <= 0.0)) {
break;
}
(void)({ const double t35437 = float2_19640; set(c2_18567->v, NM(45), Value(t35437), SITE(22805)); t35437; });
double Y02_19641 = ({ double t35440 = ({ Value t35438 = y_19564->v; (num(t35438) - ((90.0 + (120.0 * num(f2066(Value(1.0), undefined, i_19561)))) * m3_19562)); }); (t35440 - (std::sin(num(({ double t35439 = (num(time_18582->v) * 0.07); add(Value(t35439), get(i_19561, NM(106), SITE(22806))); }))) * 6.0)); }); Value x12_19642 = ({ Value t35442 = X_19563->v; add(t35442, Value(((140.0 * std::sin(num(({ double t35441 = (num(time_18582->v) * 0.009); add(Value(t35441), get(i_19561, NM(106), SITE(22807))); })))) * m3_19562))); }); double R3_19643 = ((9.5 * m3_19562) * 1.4);
(void)({ const Value t35443 = c2_18567->v; invoke(t35443, NM(159), SITE(22808), nullptr, uint32_t(0)); });
(void)({ const Value t35444 = c2_18567->v; ({ const Value t35445[] = {x12_19642, Value(Y02_19641), Value(R3_19643), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t35444, NM(175), SITE(22809), t35445, uint32_t(5)); }); });
(void)({ const Value t35446 = c2_18567->v; ({ const Value t35447[] = {add(x12_19642, Value((R3_19643 * 0.5))), Value((Y02_19641 + (R3_19643 * 1.1))), add(x12_19642, Value((R3_19643 * 0.16))), Value((Y02_19641 + (R3_19643 * 1.45)))}; invoke(t35446, NM(212), SITE(22810), t35447, uint32_t(4)); }); });
(void)({ const Value t35448 = c2_18567->v; ({ const Value t35449[] = {Value((num(x12_19642) - (R3_19643 * 0.16))), Value((Y02_19641 + (R3_19643 * 1.45)))}; invoke(t35448, NM(165), SITE(22811), t35449, uint32_t(2)); }); });
(void)({ const Value t35450 = c2_18567->v; ({ const Value t35451[] = {Value((num(x12_19642) - (R3_19643 * 0.5))), Value((Y02_19641 + (R3_19643 * 1.1))), Value((num(x12_19642) - (R3_19643 * 0.93))), Value((Y02_19641 + (R3_19643 * 0.36)))}; invoke(t35450, NM(212), SITE(22812), t35451, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35452 = c2_18567->v; invoke(t35452, NM(159), SITE(22813), nullptr, uint32_t(0)); });
(void)({ const Value t35453 = c2_18567->v; ({ const Value t35454[] = {x12_19642, Value(Y02_19641), Value((R3_19643 * 0.42)), Value(R3_19643), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t35453, NM(160), SITE(22814), t35454, uint32_t(7)); }); });
(void)({ Value t35456 = c2_18567->v; ({ const Value t35455 = f2067(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35456, NM(25), t35455, SITE(22815)); t35455; }); });
(void)({ const Value t35457 = c2_18567->v; invoke(t35457, NM(161), SITE(22816), nullptr, uint32_t(0)); });
(void)({ const Value t35458 = c2_18567->v; ({ const Value t35459[] = {x12_19642, Value((Y02_19641 - R3_19643))}; invoke(t35458, NM(166), SITE(22817), t35459, uint32_t(2)); }); });
(void)({ const Value t35460 = c2_18567->v; ({ const Value t35461[] = {x12_19642, Value((Y02_19641 + (R3_19643 * 1.4)))}; invoke(t35460, NM(165), SITE(22818), t35461, uint32_t(2)); }); });
(void)({ const Value t35462 = c2_18567->v; ({ const Value t35463[] = {Value((num(x12_19642) - 1.4)), Value((Y02_19641 + (R3_19643 * 1.75))), Value(2.8), Value(2.0)}; invoke(t35462, NM(214), SITE(22819), t35463, uint32_t(4)); }); });
(void)({ const Value t35464 = c2_18567->v; invoke(t35464, NM(163), SITE(22820), nullptr, uint32_t(0)); });
(void)({ const double t35465 = 1.0; set(c2_18567->v, NM(45), Value(t35465), SITE(22821)); t35465; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_19561, NM(85), SITE(22822)), TX(1784))) {
{
(void)({ const Value t35466 = c2_18567->v; invoke(t35466, NM(159), SITE(22823), nullptr, uint32_t(0)); });
(void)f2070(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
for (Walk t35467(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t35467.next();) { const Value t35468 = listOf(t35467.now()); Value a2_19647 = element(t35468, 0.0); Value T5_19648 = element(t35468, 1.0);
{
(void)({ const Value t35469 = col_19569; set(c2_18567->v, NM(25), t35469, SITE(22824)); t35469; });
(void)({ const Value t35470 = c2_18567->v; invoke(t35470, NM(159), SITE(22825), nullptr, uint32_t(0)); });
(void)({ const Value t35471 = c2_18567->v; ({ const Value t35472[] = {({ Value t35473 = X_19563->v; add(t35473, Value(((num(a2_19647) - 2.8) * m3_19562))); }), y_19564->v}; invoke(t35471, NM(166), SITE(22826), t35472, uint32_t(2)); }); });
(void)({ const Value t35474 = c2_18567->v; ({ const Value t35475[] = {({ Value t35476 = X_19563->v; add(t35476, Value(((num(a2_19647) - 1.7) * m3_19562))); }), Value(({ Value t35477 = y_19564->v; (num(t35477) - (num(T5_19648) * m3_19562)); }))}; invoke(t35474, NM(165), SITE(22827), t35475, uint32_t(2)); }); });
(void)({ const Value t35478 = c2_18567->v; ({ const Value t35479[] = {({ Value t35480 = X_19563->v; add(t35480, Value((num(add(a2_19647, Value(1.7))) * m3_19562))); }), Value(({ Value t35481 = y_19564->v; (num(t35481) - (num(T5_19648) * m3_19562)); }))}; invoke(t35478, NM(165), SITE(22828), t35479, uint32_t(2)); }); });
(void)({ const Value t35482 = c2_18567->v; ({ const Value t35483[] = {({ Value t35484 = X_19563->v; add(t35484, Value((num(add(a2_19647, Value(2.8))) * m3_19562))); }), y_19564->v}; invoke(t35482, NM(165), SITE(22829), t35483, uint32_t(2)); }); });
(void)f2071(c2_18567);
{ double e_19649 = 0.0;
for (; (e_19649 < 14.0); (e_19649 = (e_19649 + 1.0))) {
{
Value u_19650 = f58(time_18582->v, 0.05, e_19649, Value(14.0), undefined);
(void)({ Value t35493 = c2_18567->v; Value t35494 = ({ Value t35488 = ({ Value t35486 = X_19563->v; add(t35486, Value((num(a2_19647) * m3_19562))); }); add(t35488, Value(({ double t35487 = (num(u_19650) * 46.0); (t35487 * Jsign((num(get(here3_18595->v, NM(319), SITE(22830))) - 0.0))); }))); }); double t35495 = (({ double t35490 = ({ Value t35489 = y_19564->v; (num(t35489) - (num(T5_19648) * m3_19562)); }); (t35490 - (num(u_19650) * 13.0)); }) - 1.0); double t35496 = (1.6 + (num(u_19650) * 7.0)); Value t35497 = ({ const Value t35491[] = {get(L3_18624->v, NM(274), SITE(22831)), G.WHITE8_1699, Value(0.3)}; call(G.mixc2_1626, undefined, t35491, uint32_t(3)); }); double t35498 = ({ double t35492 = (0.55 * (1.0 - num(u_19650))); (t35492 * Jmin(1.0, ((num(u_19650) * 9.0) + 0.4))); }); f66(t35493, t35494, Value(t35495), t35496, t35497, Value(t35498), Value(e_19649)); });
}
} }
(void)f2072(a2_19647, T5_19648, undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
}
}
{ double e_19651 = 0.0;
for (; (e_19651 < 12.0); (e_19651 = (e_19651 + 1.0)), (void)({ Value t35500 = c2_18567->v; ({ const Value t35499 = f2069(Value((0.8 * (truthy(Jmod(e_19651, 3.0)) ? 1.0 : 0.8))), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35500, NM(25), t35499, SITE(22832)); t35499; }); })) {
(void)({ const Value t35502 = c2_18567->v; ({ const Value t35503[] = {({ Value t35504 = X_19563->v; add(t35504, Value((((-55.0) + (e_19651 * 9.0)) * m3_19562))); }), Value(({ Value t35505 = y_19564->v; (num(t35505) - ((6.0 + (8.0 * num(f2066(Value(3.0), Value(e_19651), i_19561)))) * m3_19562)); })), Value(1.4), Value(1.2)}; invoke(t35502, NM(44), SITE(22833), t35503, uint32_t(4)); }); });
} }
break;
}
}
double n3_19644 = 22.0; Value q2_19645 = f2237(Value(0.17), Value(m3_19562), undefined, st4_18570, f3_18588); Value win4_19646 = Value(array());
(void)({ const Value t35506 = c2_18567->v; invoke(t35506, NM(159), SITE(22834), nullptr, uint32_t(0)); });
{ double j_19652 = 0.0;
for (; (j_19652 < n3_19644); (j_19652 = (j_19652 + 1.0))) {
{
double a2_19653 = ({ double t35508 = ((j_19652 - (n3_19644 / 2.0)) * 46.0); (t35508 + (num(f2066(Value(1.0), Value(j_19652), i_19561)) * 24.0)); }); double mid5_19654 = (1.0 - (std::fabs((j_19652 - (n3_19644 / 2.0))) / (n3_19644 / 2.0))); double hh_19655 = (({ double t35509 = (14.0 + (26.0 * num(f2066(Value(2.0), Value(j_19652), i_19561)))); (t35509 + (((90.0 * mid5_19654) * mid5_19654) * num(f2066(Value(3.0), Value(j_19652), i_19561)))); }) * num(q2_19645)); double W8_19656 = ((22.0 + (26.0 * num(f2066(Value(4.0), Value(j_19652), i_19561)))) * num(q2_19645));
(void)f2070(Value(a2_19653), Value(0.0), Value(W8_19656), Value(hh_19655), c2_18567, X_19563, m3_19562, y_19564);
{ double e_19657 = 0.0;
for (; (e_19657 < 9.0); (e_19657 = (e_19657 + 1.0))) {
if (less(({ double t35511 = (20.0 + e_19657); f2066(Value(t35511), Value(j_19652), i_19561); }), Value(0.55), 0)) {
(void)({ const Value t35512 = win4_19646; ({ const Value t35513[] = {listed({Value(((a2_19653 + ((W8_19656 * num(({ double t35514 = (30.0 + e_19657); f2066(Value(t35514), Value(j_19652), i_19561); }))) * 0.85)) + 2.0)), Value((hh_19655 * (0.12 + (0.8 * num(({ double t35515 = (40.0 + e_19657); f2066(Value(t35515), Value(j_19652), i_19561); }))))))})}; invoke(t35512, NM(2), SITE(22835), t35513, uint32_t(1)); }); });
}
} }
if ((hh_19655 > (85.0 * num(q2_19645)))) {
(void)f2072(Value((a2_19653 + (W8_19656 / 2.0))), Value((hh_19655 + 2.0)), Value(0.9), L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
}
(void)({ const Value t35516 = col_19569; set(c2_18567->v, NM(25), t35516, SITE(22836)); t35516; });
}
} }
(void)f2071(c2_18567);
{ double e_19658 = 0.0;
for (; (e_19658 < 5.0); (e_19658 = (e_19658 + 1.0))) {
{
(void)({ Value t35522 = c2_18567->v; ({ const Value t35521 = ({ const Value t35518[] = {G.WARM8_1698, Value(((({ Value t35520 = ({ const Value t35519[] = {get(L3_18624->v, NM(352), SITE(22837)), Value(((e_19658 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1661, undefined, t35519, uint32_t(5)); }); (num(t35520) * (less(hour_18642->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_19566))) * 0.8))}; call(G.css2_1625, undefined, t35518, uint32_t(2)); }); set(t35522, NM(25), t35521, SITE(22838)); t35521; }); });
{ double j_19659 = e_19658;
for (; ({ double t35524 = j_19659; less(Value(t35524), lengthOf(win4_19646, SITE(22839)), 0); }); (void)(j_19659 = (j_19659 + 5.0))) {
(void)({ const Value t35525 = c2_18567->v; ({ const Value t35526[] = {({ Value t35527 = X_19563->v; add(t35527, Value((num(element(element(win4_19646, j_19659), 0.0)) * m3_19562))); }), Value(({ Value t35528 = y_19564->v; (num(t35528) - (num(element(element(win4_19646, j_19659), 1.0)) * m3_19562)); })), Value(1.1), Value(1.1)}; invoke(t35525, NM(44), SITE(22840), t35526, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_19660 = ({ Value t35529 = y_19564->v; Jmin(num(t35529), f2217(Value(6.0), get(i_19561, NM(108), SITE(22841)), yh_18600, H0_18597, f3_18588, dz_18580)); }); double T5_19661 = 34.0; Value tw_19662 = X_19563->v; double ty_19663 = gy_19660;
(void)(y_19564->v = Value(gy_19660));
(void)({ const Value t35530 = soil_19570; set(c2_18567->v, NM(25), t35530, SITE(22842)); t35530; });
(void)({ const Value t35531 = c2_18567->v; invoke(t35531, NM(159), SITE(22843), nullptr, uint32_t(0)); });
(void)({ const Value t35532 = c2_18567->v; ({ const Value t35533[] = {Value((num(X_19563->v) - (95.0 * m3_19562))), add(y_19564->v, Value((7.0 * m3_19562)))}; invoke(t35532, NM(166), SITE(22844), t35533, uint32_t(2)); }); });
(void)({ const Value t35534 = c2_18567->v; ({ const Value t35535[] = {Value((num(X_19563->v) - (40.0 * m3_19562))), Value((num(y_19564->v) - (1.0 * m3_19562))), X_19563->v, y_19564->v}; invoke(t35534, NM(212), SITE(22845), t35535, uint32_t(4)); }); });
(void)({ const Value t35536 = c2_18567->v; ({ const Value t35537[] = {add(X_19563->v, Value((60.0 * m3_19562))), y_19564->v, add(X_19563->v, Value((120.0 * m3_19562))), add(y_19564->v, Value((7.0 * m3_19562)))}; invoke(t35536, NM(212), SITE(22846), t35537, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35538 = col_19569; set(c2_18567->v, NM(25), t35538, SITE(22847)); t35538; });
(void)({ const Value t35539 = c2_18567->v; invoke(t35539, NM(159), SITE(22848), nullptr, uint32_t(0)); });
(void)({ const Value t35540 = c2_18567->v; ({ const Value t35541[] = {Value((num(X_19563->v) - (3.6 * m3_19562))), y_19564->v}; invoke(t35540, NM(166), SITE(22849), t35541, uint32_t(2)); }); });
(void)({ const Value t35542 = c2_18567->v; ({ const Value t35543[] = {Value((num(X_19563->v) - (2.2 * m3_19562))), Value((num(y_19564->v) - (T5_19661 * m3_19562)))}; invoke(t35542, NM(165), SITE(22850), t35543, uint32_t(2)); }); });
(void)({ const Value t35544 = c2_18567->v; ({ const Value t35545[] = {add(X_19563->v, Value((2.2 * m3_19562))), Value((num(y_19564->v) - (T5_19661 * m3_19562)))}; invoke(t35544, NM(165), SITE(22851), t35545, uint32_t(2)); }); });
(void)({ const Value t35546 = c2_18567->v; ({ const Value t35547[] = {add(X_19563->v, Value((3.6 * m3_19562))), y_19564->v}; invoke(t35546, NM(165), SITE(22852), t35547, uint32_t(2)); }); });
(void)f2071(c2_18567);
(void)({ Value t35549 = c2_18567->v; ({ const Value t35548 = f2067(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35549, NM(25), t35548, SITE(22853)); t35548; }); });
(void)({ const Value t35550 = c2_18567->v; invoke(t35550, NM(159), SITE(22854), nullptr, uint32_t(0)); });
for (Walk t35551(listed({Value(0.24), Value(0.62)})); t35551.next();) { Value u_19664 = t35551.now();
{
double a2_19665 = (3.6 - (1.4 * num(u_19664))); double b_19666 = (3.6 - (1.4 * num(add(u_19664, Value(0.19)))));
(void)({ const Value t35552 = c2_18567->v; ({ const Value t35553[] = {Value((num(X_19563->v) - (a2_19665 * m3_19562))), Value(({ Value t35554 = y_19564->v; (num(t35554) - ((T5_19661 * num(u_19664)) * m3_19562)); }))}; invoke(t35552, NM(166), SITE(22855), t35553, uint32_t(2)); }); });
(void)({ const Value t35555 = c2_18567->v; ({ const Value t35556[] = {Value((num(X_19563->v) - (b_19666 * m3_19562))), Value(({ Value t35557 = y_19564->v; (num(t35557) - ((T5_19661 * num(add(u_19664, Value(0.19)))) * m3_19562)); }))}; invoke(t35555, NM(165), SITE(22856), t35556, uint32_t(2)); }); });
(void)({ const Value t35558 = c2_18567->v; ({ const Value t35559[] = {add(X_19563->v, Value((b_19666 * m3_19562))), Value(({ Value t35560 = y_19564->v; (num(t35560) - ((T5_19661 * num(add(u_19664, Value(0.19)))) * m3_19562)); }))}; invoke(t35558, NM(165), SITE(22857), t35559, uint32_t(2)); }); });
(void)({ const Value t35561 = c2_18567->v; ({ const Value t35562[] = {add(X_19563->v, Value((a2_19665 * m3_19562))), Value(({ Value t35563 = y_19564->v; (num(t35563) - ((T5_19661 * num(u_19664)) * m3_19562)); }))}; invoke(t35561, NM(165), SITE(22858), t35562, uint32_t(2)); }); });
}
}
(void)({ const Value t35564 = c2_18567->v; invoke(t35564, NM(161), SITE(22859), nullptr, uint32_t(0)); });
(void)({ const Value t35565 = c2_18567->v; invoke(t35565, NM(159), SITE(22860), nullptr, uint32_t(0)); });
(void)f2070(Value((-1.8)), Value(T5_19661), Value(3.6), Value(3.6), c2_18567, X_19563, m3_19562, y_19564);
(void)f2070(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
if (less(get(L3_18624->v, NM(203), SITE(22861)), Value(0.02), 1)) {
{
Value a2_19667 = ({ double t35566 = ((num(time_18582->v) * G.TAU33_1688) / 10.0); add(Value(t35566), get(i_19561, NM(106), SITE(22862))); }); double A4_19668 = ({ Value t35568 = ({ const Value t35567[] = {get(L3_18624->v, NM(352), SITE(22863)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1661, undefined, t35567, uint32_t(5)); }); (num(t35568) * (1.0 - (0.3 * num(get(here3_18595->v, NM(186), SITE(22864)))))); });
for (Walk t35569(listed({Value(0.0), Value(M_PI)})); t35569.next();) { Value q2_19670 = t35569.now();
{
double reach7_19671 = std::cos(num(add(a2_19667, q2_19670))); double len3_19672 = (((190.0 * std::fabs(reach7_19671)) * num(k_18587->v)) / 6.0); double to_19673 = std::sin(num(add(a2_19667, q2_19670)));
Value gg_19674 = ({ const Value t35570 = c2_18567->v; ({ const Value t35571[] = {tw_19662, Value(0.0), add(tw_19662, Value((Jsign(reach7_19671) * Jmax(8.0, len3_19672)))), Value(0.0)}; invoke(t35570, NM(265), SITE(22865), t35571, uint32_t(4)); }); });
(void)({ const Value t35572 = gg_19674; ({ const Value t35573[] = {Value(0.0), ({ const Value t35574[] = {G.LAMP2_1701, Value(((A4_19668 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_18595->v, NM(184), SITE(22866))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_19673)))))}; call(G.css2_1625, undefined, t35574, uint32_t(2)); })}; invoke(t35572, NM(43), SITE(22867), t35573, uint32_t(2)); }); });
(void)({ const Value t35575 = gg_19674; ({ const Value t35576[] = {Value(1.0), ({ const Value t35577[] = {G.LAMP2_1701, Value(0.0)}; call(G.css2_1625, undefined, t35577, uint32_t(2)); })}; invoke(t35575, NM(43), SITE(22868), t35576, uint32_t(2)); }); });
(void)({ const Value t35578 = gg_19674; set(c2_18567->v, NM(25), t35578, SITE(22869)); t35578; });
(void)({ const Value t35579 = c2_18567->v; invoke(t35579, NM(159), SITE(22870), nullptr, uint32_t(0)); });
(void)({ const Value t35580 = c2_18567->v; ({ const Value t35581[] = {tw_19662, Value((ty_19663 - ((T5_19661 + 1.8) * m3_19562)))}; invoke(t35580, NM(166), SITE(22871), t35581, uint32_t(2)); }); });
(void)({ const Value t35582 = c2_18567->v; ({ const Value t35583[] = {add(tw_19662, Value((Jsign(reach7_19671) * len3_19672))), Value((((ty_19663 - ((T5_19661 + 1.8) * m3_19562)) - 5.0) - (to_19673 * 3.0)))}; invoke(t35582, NM(165), SITE(22872), t35583, uint32_t(2)); }); });
(void)({ const Value t35584 = c2_18567->v; ({ const Value t35585[] = {add(tw_19662, Value((Jsign(reach7_19671) * len3_19672))), Value((((ty_19663 - ((T5_19661 + 1.8) * m3_19562)) + 5.0) - (to_19673 * 3.0)))}; invoke(t35584, NM(165), SITE(22873), t35585, uint32_t(2)); }); });
(void)({ const Value t35586 = c2_18567->v; invoke(t35586, NM(161), SITE(22874), nullptr, uint32_t(0)); });
}
}
double flash4_19669 = (Jpow(Jmax(0.0, std::sin(num(a2_19667))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_19667)))), 24.0));
(void)({ Value t35589 = c2_18567->v; ({ const Value t35588 = ({ const Value t35587[] = {G.LAMP2_1701, Value((A4_19668 * (0.45 + (0.55 * flash4_19669))))}; call(G.css2_1625, undefined, t35587, uint32_t(2)); }); set(t35589, NM(25), t35588, SITE(22875)); t35588; }); });
(void)({ const Value t35590 = c2_18567->v; invoke(t35590, NM(159), SITE(22876), nullptr, uint32_t(0)); });
(void)({ const Value t35591 = c2_18567->v; ({ const Value t35592[] = {tw_19662, Value((ty_19663 - ((T5_19661 + 1.8) * m3_19562))), Value((1.4 + (2.4 * flash4_19669))), Value(0.0), Value(G.TAU33_1688)}; invoke(t35591, NM(175), SITE(22877), t35592, uint32_t(5)); }); });
(void)({ const Value t35593 = c2_18567->v; invoke(t35593, NM(161), SITE(22878), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_19675 = ((less(f2066(Value(1.0), undefined, i_19561), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_19676 = ({ Value t35595 = ({ Value t35594 = get(i_19561, NM(77), SITE(22879)); add(t35594, Value(((Jmod(num(time_18582->v), 3600.0) * u_19675) * 0.5))); }); f2216(t35595, get(i_19561, NM(108), SITE(22880)), carX_18598, s2_18590, f3_18588, dz_18580); }); double W8_19677 = Jmax((210.0 * m3_19562), 13.0); double y02_19678 = f2217(Value(0.0), get(i_19561, NM(108), SITE(22881)), yh_18600, H0_18597, f3_18588, dz_18580); double d_19679 = Jsign(u_19675); double q2_19680 = (W8_19677 / 210.0);
if (less(Value(y02_19678), bot_18601->v, 1)) {
break;
}
(void)(X_19563->v = x12_19676);
(void)({ const Value t35596 = c2_18567->v; invoke(t35596, NM(159), SITE(22882), nullptr, uint32_t(0)); });
(void)({ const Value t35597 = c2_18567->v; ({ const Value t35598[] = {Value((num(X_19563->v) - ((d_19679 * W8_19677) / 2.0))), Value(y02_19678)}; invoke(t35597, NM(166), SITE(22883), t35598, uint32_t(2)); }); });
(void)({ const Value t35599 = c2_18567->v; ({ const Value t35600[] = {Value((num(X_19563->v) - ((d_19679 * W8_19677) * 0.53))), Value((y02_19678 - (14.0 * q2_19680)))}; invoke(t35599, NM(165), SITE(22884), t35600, uint32_t(2)); }); });
(void)({ const Value t35601 = c2_18567->v; ({ const Value t35602[] = {add(X_19563->v, Value(((d_19679 * W8_19677) * 0.56))), Value((y02_19678 - (16.0 * q2_19680)))}; invoke(t35601, NM(165), SITE(22885), t35602, uint32_t(2)); }); });
(void)({ const Value t35603 = c2_18567->v; ({ const Value t35604[] = {add(X_19563->v, Value(((d_19679 * W8_19677) / 2.0))), Value(y02_19678)}; invoke(t35603, NM(165), SITE(22886), t35604, uint32_t(2)); }); });
(void)({ const Value t35605 = c2_18567->v; invoke(t35605, NM(164), SITE(22887), nullptr, uint32_t(0)); });
(void)f2071(c2_18567);
(void)({ Value t35607 = c2_18567->v; ({ const Value t35606 = f2067(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35607, NM(25), t35606, SITE(22888)); t35606; }); });
(void)({ const Value t35608 = c2_18567->v; invoke(t35608, NM(159), SITE(22889), nullptr, uint32_t(0)); });
(void)({ const Value t35609 = c2_18567->v; ({ const Value t35610[] = {Value(({ double t35611 = (num(X_19563->v) - ((d_19679 * W8_19677) * 0.47)); Jmin(t35611, (num(X_19563->v) - ((d_19679 * W8_19677) * 0.36))); })), Value((y02_19678 - (38.0 * q2_19680))), Value((W8_19677 * 0.11)), Value((24.0 * q2_19680))}; invoke(t35609, NM(214), SITE(22890), t35610, uint32_t(4)); }); });
if (less(f2066(Value(2.0), undefined, i_19561), Value(0.6), 0)) {
{ double e_19681 = 0.0;
for (; (e_19681 < 6.0); (e_19681 = (e_19681 + 1.0))) {
(void)({ const Value t35613 = c2_18567->v; ({ const Value t35614[] = {Value((num(({ Value t35615 = X_19563->v; add(t35615, Value(((d_19679 * W8_19677) * ((-0.3) + (e_19681 * 0.125))))); })) - (W8_19677 * 0.05))), Value((y02_19678 - ((22.0 + (9.0 * num(f2066(Value(3.0), Value(e_19681), i_19561)))) * q2_19680))), Value((W8_19677 * 0.1)), Value(((8.0 + (9.0 * num(f2066(Value(3.0), Value(e_19681), i_19561)))) * q2_19680))}; invoke(t35613, NM(214), SITE(22891), t35614, uint32_t(4)); }); });
} }
}
(void)f2071(c2_18567);
(void)({ Value t35617 = c2_18567->v; ({ const Value t35616 = f2069(Value(0.9), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35617, NM(25), t35616, SITE(22892)); t35616; }); });
(void)({ const Value t35618 = c2_18567->v; ({ const Value t35619[] = {Value((num(X_19563->v) - ((d_19679 * W8_19677) * 0.43))), Value((y02_19678 - (33.0 * q2_19680))), Value(1.4), Value(1.2)}; invoke(t35618, NM(44), SITE(22893), t35619, uint32_t(4)); }); });
(void)({ Value t35622 = c2_18567->v; ({ const Value t35621 = ({ const Value t35620[] = {G.WHITE8_1699, Value((num(get(L3_18624->v, NM(326), SITE(22894))) * 0.8))}; call(G.css2_1625, undefined, t35620, uint32_t(2)); }); set(t35622, NM(25), t35621, SITE(22895)); t35621; }); });
(void)({ const Value t35623 = c2_18567->v; ({ const Value t35624[] = {add(X_19563->v, Value(((d_19679 * W8_19677) * 0.46))), Value((y02_19678 - (30.0 * q2_19680))), Value(1.2), Value(1.2)}; invoke(t35623, NM(44), SITE(22896), t35624, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_19564->v = Value(f2217(Value(3.0), get(i_19561, NM(108), SITE(22897)), yh_18600, H0_18597, f3_18588, dz_18580)));
(void)({ const double t35625 = Jmax(1.0, (1.5 * m3_19562)); set(c2_18567->v, NM(162), Value(t35625), SITE(22898)); t35625; });
(void)({ Value t35627 = c2_18567->v; ({ const Value t35626 = f2067(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35627, NM(158), t35626, SITE(22899)); t35626; }); });
(void)({ const Value t35628 = c2_18567->v; invoke(t35628, NM(159), SITE(22900), nullptr, uint32_t(0)); });
(void)f2070(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
for (Walk t35629(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t35629.next();) { Value a2_19682 = t35629.now();
{
double up6_19683 = (less(f2066(Value(1.0), add(a2_19682, Value(200.0)), i_19561), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t35630 = c2_18567->v; invoke(t35630, NM(159), SITE(22901), nullptr, uint32_t(0)); });
(void)({ const Value t35631 = c2_18567->v; ({ const Value t35632[] = {({ Value t35633 = X_19563->v; add(t35633, Value(((num(a2_19682) - 9.0) * m3_19562))); }), y_19564->v}; invoke(t35631, NM(166), SITE(22902), t35632, uint32_t(2)); }); });
(void)({ const Value t35634 = c2_18567->v; ({ const Value t35635[] = {({ Value t35636 = X_19563->v; add(t35636, Value(((num(a2_19682) - 7.0) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35634, NM(165), SITE(22903), t35635, uint32_t(2)); }); });
(void)({ const Value t35637 = c2_18567->v; ({ const Value t35638[] = {({ Value t35639 = X_19563->v; add(t35639, Value((num(add(a2_19682, Value(9.0))) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35637, NM(165), SITE(22904), t35638, uint32_t(2)); }); });
(void)({ const Value t35640 = c2_18567->v; ({ const Value t35641[] = {({ Value t35642 = X_19563->v; add(t35642, Value((num(add(a2_19682, Value(11.0))) * m3_19562))); }), y_19564->v}; invoke(t35640, NM(165), SITE(22905), t35641, uint32_t(2)); }); });
(void)({ const Value t35643 = c2_18567->v; ({ const Value t35644[] = {({ Value t35645 = X_19563->v; add(t35645, Value(((num(a2_19682) - 30.0) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35643, NM(166), SITE(22906), t35644, uint32_t(2)); }); });
(void)({ const Value t35646 = c2_18567->v; ({ const Value t35647[] = {({ Value t35648 = X_19563->v; add(t35648, Value((num(add(a2_19682, Value(9.0))) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35646, NM(165), SITE(22907), t35647, uint32_t(2)); }); });
(void)({ const Value t35649 = c2_18567->v; ({ const Value t35650[] = {({ Value t35651 = X_19563->v; add(t35651, Value((num(add(a2_19682, Value((truthy(up6_19683) ? 26.0 : 58.0)))) * m3_19562))); }), Value((num(y_19564->v) - ((truthy(up6_19683) ? 88.0 : 42.0) * m3_19562)))}; invoke(t35649, NM(165), SITE(22908), t35650, uint32_t(2)); }); });
(void)({ const Value t35652 = c2_18567->v; ({ const Value t35653[] = {({ Value t35654 = X_19563->v; add(t35654, Value((num(add(a2_19682, Value(1.0))) * m3_19562))); }), Value((num(y_19564->v) - (42.0 * m3_19562)))}; invoke(t35652, NM(166), SITE(22909), t35653, uint32_t(2)); }); });
(void)({ const Value t35655 = c2_18567->v; ({ const Value t35656[] = {({ Value t35657 = X_19563->v; add(t35657, Value((num(add(a2_19682, Value(3.0))) * m3_19562))); }), Value((num(y_19564->v) - (62.0 * m3_19562)))}; invoke(t35655, NM(165), SITE(22910), t35656, uint32_t(2)); }); });
(void)({ const Value t35658 = c2_18567->v; ({ const Value t35659[] = {({ Value t35660 = X_19563->v; add(t35660, Value((num(add(a2_19682, Value((truthy(up6_19683) ? 20.0 : 40.0)))) * m3_19562))); }), Value((num(y_19564->v) - ((truthy(up6_19683) ? 72.0 : 42.0) * m3_19562)))}; invoke(t35658, NM(165), SITE(22911), t35659, uint32_t(2)); }); });
(void)({ const Value t35661 = c2_18567->v; invoke(t35661, NM(163), SITE(22912), nullptr, uint32_t(0)); });
(void)f2072(add(a2_19682, Value(3.0)), Value(63.0), Value(0.8), L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
}
}
(void)({ Value t35663 = c2_18567->v; ({ const Value t35662 = f2069(Value(0.85), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35663, NM(25), t35662, SITE(22913)); t35662; }); });
{ double e_19684 = 0.0;
for (; (e_19684 < 16.0); (e_19684 = (e_19684 + 1.0))) {
(void)({ const Value t35665 = c2_18567->v; ({ const Value t35666[] = {({ Value t35667 = X_19563->v; add(t35667, Value((((-150.0) + (e_19684 * 20.0)) * m3_19562))); }), Value(({ Value t35668 = y_19564->v; (num(t35668) - ((4.0 + (9.0 * num(f2066(Value(5.0), Value(e_19684), i_19561)))) * m3_19562)); })), Value(1.3), Value(1.2)}; invoke(t35665, NM(44), SITE(22914), t35666, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_19685 = listed({Value((num(X_19563->v) - (130.0 * m3_19562))), Value((num(y_19564->v) - (20.0 * m3_19562)))}); double gy_19686 = ({ Value t35671 = ({ const Value t35669 = land_18585->v; ({ const Value t35670[] = {add(get(i_19561, NM(77), SITE(22915)), Value(190.0)), get(i_19561, NM(108), SITE(22916))}; invoke(t35669, NM(53), SITE(22917), t35670, uint32_t(2)); }); }); f2217(t35671, get(i_19561, NM(108), SITE(22918)), yh_18600, H0_18597, f3_18588, dz_18580); }); Value M1_19687 = listed({add(X_19563->v, Value((190.0 * m3_19562))), Value(Jmin((gy_19686 - (46.0 * m3_19562)), (num(y_19564->v) - (60.0 * m3_19562))))}); Value M22_19688 = listed({add(X_19563->v, Value((520.0 * m3_19562))), Value((num(element(M1_19687, 1.0)) - (250.0 * m3_19562)))}); Value ga0_19690 = get(c2_18567->v, NM(45), SITE(22919));
(void)({ const Value t35672 = c2_18567->v; invoke(t35672, NM(159), SITE(22920), nullptr, uint32_t(0)); });
for (Walk t35673(listed({Value((-3.4)), Value(3.4)})); t35673.next();) { Value e_19697 = t35673.now();
{
(void)({ const Value t35674 = c2_18567->v; ({ const Value t35675[] = {({ Value t35676 = element(M1_19687, 0.0); add(t35676, Value((num(e_19697) * m3_19562))); }), Value((gy_19686 + (2.0 * m3_19562)))}; invoke(t35674, NM(166), SITE(22921), t35675, uint32_t(2)); }); });
(void)({ const Value t35677 = c2_18567->v; ({ const Value t35678[] = {add(element(M1_19687, 0.0), Value(((Jsign(num(e_19697)) * 0.9) * m3_19562))), Value((num(element(M1_19687, 1.0)) - (2.0 * m3_19562)))}; invoke(t35677, NM(165), SITE(22922), t35678, uint32_t(2)); }); });
}
}
{ double e_19698 = 0.0;
for (; (e_19698 < 5.0); (e_19698 = (e_19698 + 1.0))) {
{
double k0_19701 = (e_19698 / 5.0); double k1_19702 = ((e_19698 + 1.0) / 5.0);
(void)({ const Value t35680 = c2_18567->v; ({ const Value t35681[] = {Value(({ Value t35682 = element(M1_19687, 0.0); (num(t35682) - f2076(k0_19701, m3_19562)); })), Value(f2077(k0_19701, gy_19686, M1_19687))}; invoke(t35680, NM(166), SITE(22923), t35681, uint32_t(2)); }); });
(void)({ const Value t35683 = c2_18567->v; ({ const Value t35684[] = {({ Value t35685 = element(M1_19687, 0.0); add(t35685, Value(f2076(k1_19702, m3_19562))); }), Value(f2077(k1_19702, gy_19686, M1_19687))}; invoke(t35683, NM(165), SITE(22924), t35684, uint32_t(2)); }); });
(void)({ const Value t35686 = c2_18567->v; ({ const Value t35687[] = {({ Value t35688 = element(M1_19687, 0.0); add(t35688, Value(f2076(k0_19701, m3_19562))); }), Value(f2077(k0_19701, gy_19686, M1_19687))}; invoke(t35686, NM(166), SITE(22925), t35687, uint32_t(2)); }); });
(void)({ const Value t35689 = c2_18567->v; ({ const Value t35690[] = {Value(({ Value t35691 = element(M1_19687, 0.0); (num(t35691) - f2076(k1_19702, m3_19562)); })), Value(f2077(k1_19702, gy_19686, M1_19687))}; invoke(t35689, NM(165), SITE(22926), t35690, uint32_t(2)); }); });
}
} }
(void)({ const Value t35692 = c2_18567->v; ({ const Value t35693[] = {Value((num(element(M1_19687, 0.0)) - (4.0 * m3_19562))), element(M1_19687, 1.0)}; invoke(t35692, NM(166), SITE(22927), t35693, uint32_t(2)); }); });
(void)({ const Value t35694 = c2_18567->v; ({ const Value t35695[] = {add(element(M1_19687, 0.0), Value((4.0 * m3_19562))), element(M1_19687, 1.0)}; invoke(t35694, NM(165), SITE(22928), t35695, uint32_t(2)); }); });
(void)({ const Value t35696 = c2_18567->v; invoke(t35696, NM(163), SITE(22929), nullptr, uint32_t(0)); });
(void)({ const Value t35697 = c2_18567->v; invoke(t35697, NM(159), SITE(22930), nullptr, uint32_t(0)); });
{ double e_19705 = 0.0;
for (; (e_19705 <= 10.0); (e_19705 = (e_19705 + 1.0))) {
(void)({ const Value t35699 = c2_18567->v; ({ Arr* t35700 = array(1); spread(t35700, f2075(M0_19685, M1_19687, 12.0, (e_19705 / 10.0), m3_19562)); const Value t35700r = invoke(t35699, NM(165), SITE(22931), t35700->a, uint32_t(t35700->n)); keep(t35700); t35700r; }); });
} }
(void)({ const Value t35701 = c2_18567->v; invoke(t35701, NM(163), SITE(22932), nullptr, uint32_t(0)); });
{ double e_19706 = 0.0;
for (; (e_19706 < 12.0); (e_19706 = (e_19706 + 1.0))) {
{
(void)({ Value t35704 = c2_18567->v; ({ const double t35703 = (num(ga0_19690) * (1.0 - ((e_19706 + 0.5) / 12.0))); set(t35704, NM(45), Value(t35703), SITE(22933)); t35703; }); });
(void)({ const Value t35705 = c2_18567->v; invoke(t35705, NM(159), SITE(22934), nullptr, uint32_t(0)); });
(void)({ const Value t35706 = c2_18567->v; ({ Arr* t35707 = array(1); spread(t35707, f2075(M1_19687, M22_19688, 20.0, (e_19706 / 12.0), m3_19562)); const Value t35707r = invoke(t35706, NM(166), SITE(22935), t35707->a, uint32_t(t35707->n)); keep(t35707); t35707r; }); });
(void)({ const Value t35708 = c2_18567->v; ({ Arr* t35709 = array(1); spread(t35709, f2075(M1_19687, M22_19688, 20.0, ((e_19706 + 1.0) / 12.0), m3_19562)); const Value t35709r = invoke(t35708, NM(165), SITE(22936), t35709->a, uint32_t(t35709->n)); keep(t35709); t35709r; }); });
(void)({ const Value t35710 = c2_18567->v; invoke(t35710, NM(163), SITE(22937), nullptr, uint32_t(0)); });
}
} }
for (Walk t35711(listed({Value(0.0), Value(0.5)})); t35711.next();) { Value p_19707 = t35711.now();
{
double u_19708 = std::fabs(((Jmod(num(add(Value((num(time_18582->v) / 240.0)), p_19707)), 1.0) * 2.0) - 1.0)); const Value t35712 = listOf(((u_19708 < 0.5) ? f2075(M0_19685, M1_19687, 12.0, (u_19708 * 2.0), m3_19562) : f2075(M1_19687, M22_19688, 20.0, ((u_19708 * 2.0) - 1.0), m3_19562))); Value gx_19709 = element(t35712, 0.0); Value g1_19710 = element(t35712, 1.0);
(void)({ Value t35715 = c2_18567->v; ({ const double t35714 = (num(ga0_19690) * (1.0 - num(({ const Value t35713[] = {Value(u_19708), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t35713, uint32_t(3)); })))); set(t35715, NM(45), Value(t35714), SITE(22938)); t35714; }); });
if (less(get(c2_18567->v, NM(45), SITE(22939)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35716 = col_19569; set(c2_18567->v, NM(25), t35716, SITE(22940)); t35716; });
(void)({ const Value t35717 = c2_18567->v; invoke(t35717, NM(159), SITE(22941), nullptr, uint32_t(0)); });
(void)({ const Value t35718 = c2_18567->v; ({ const Value t35719[] = {gx_19709, g1_19710}; invoke(t35718, NM(166), SITE(22942), t35719, uint32_t(2)); }); });
(void)({ const Value t35720 = c2_18567->v; ({ const Value t35721[] = {gx_19709, add(g1_19710, Value(4.0))}; invoke(t35720, NM(165), SITE(22943), t35721, uint32_t(2)); }); });
(void)({ const Value t35722 = c2_18567->v; ({ const Value t35723[] = {Value((num(gx_19709) - 3.0)), add(g1_19710, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35722, NM(214), SITE(22944), t35723, uint32_t(4)); }); });
(void)f2071(c2_18567);
(void)({ Value t35725 = c2_18567->v; ({ const Value t35724 = f2069(Value(0.9), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35725, NM(25), t35724, SITE(22945)); t35724; }); });
(void)({ const Value t35726 = c2_18567->v; ({ const Value t35727[] = {Value((num(gx_19709) - 2.0)), add(g1_19710, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35726, NM(44), SITE(22946), t35727, uint32_t(4)); }); });
}
}
(void)({ const Value t35728 = ga0_19690; set(c2_18567->v, NM(45), t35728, SITE(22947)); t35728; });
{
double yb_19711 = (({ double t35732 = ({ Value t35731 = ({ const Value t35729 = land_18585->v; ({ const Value t35730[] = {Value((num(get(i_19561, NM(77), SITE(22948))) - 131.0)), get(i_19561, NM(108), SITE(22949))}; invoke(t35729, NM(53), SITE(22950), t35730, uint32_t(2)); }); }); f2217(t35731, get(i_19561, NM(108), SITE(22951)), yh_18600, H0_18597, f3_18588, dz_18580); }); (t35732 - num(y_19564->v)); }) + 2.0);
(void)({ const Value t35733 = c2_18567->v; invoke(t35733, NM(159), SITE(22952), nullptr, uint32_t(0)); });
(void)({ Value t35735 = c2_18567->v; ({ const Value t35734 = f2067(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35735, NM(25), t35734, SITE(22953)); t35734; }); });
(void)f2070(Value((-142.0)), Value(((-yb_19711) / m3_19562)), Value(24.0), Value((17.0 + (yb_19711 / m3_19562))), c2_18567, X_19563, m3_19562, y_19564);
(void)f2071(c2_18567);
(void)({ const Value t35736 = c2_18567->v; invoke(t35736, NM(159), SITE(22954), nullptr, uint32_t(0)); });
(void)({ const Value t35737 = c2_18567->v; ({ const Value t35738[] = {Value((num(X_19563->v) - (145.0 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562)))}; invoke(t35737, NM(166), SITE(22955), t35738, uint32_t(2)); }); });
(void)({ const Value t35739 = c2_18567->v; ({ const Value t35740[] = {Value((num(X_19563->v) - (139.0 * m3_19562))), Value((num(y_19564->v) - (24.0 * m3_19562)))}; invoke(t35739, NM(165), SITE(22956), t35740, uint32_t(2)); }); });
(void)({ const Value t35741 = c2_18567->v; ({ const Value t35742[] = {Value((num(X_19563->v) - (115.0 * m3_19562))), Value((num(y_19564->v) - (21.0 * m3_19562)))}; invoke(t35741, NM(165), SITE(22957), t35742, uint32_t(2)); }); });
(void)({ const Value t35743 = c2_18567->v; ({ const Value t35744[] = {Value((num(X_19563->v) - (115.0 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562)))}; invoke(t35743, NM(165), SITE(22958), t35744, uint32_t(2)); }); });
(void)({ Value t35746 = c2_18567->v; ({ const Value t35745 = f2067(get(G.MAT_1704, NM(1426), SITE(22959)), undefined, tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595); set(t35746, NM(25), t35745, SITE(22960)); t35745; }); });
(void)f2071(c2_18567);
(void)({ Value t35748 = c2_18567->v; ({ const Value t35747 = f2069(Value(0.8), undefined, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35748, NM(25), t35747, SITE(22961)); t35747; }); });
{ double e_19712 = 0.0;
for (; (e_19712 < 4.0); (e_19712 = (e_19712 + 1.0))) {
(void)({ const Value t35750 = c2_18567->v; ({ const Value t35751[] = {Value(({ Value t35752 = X_19563->v; (num(t35752) - ((138.0 - (e_19712 * 5.0)) * m3_19562)); })), Value((num(y_19564->v) - (8.0 * m3_19562))), Value((2.6 * m3_19562)), Value((2.4 * m3_19562))}; invoke(t35750, NM(44), SITE(22962), t35751, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_19713 = (260.0 + (420.0 * num(f2066(Value(1.0), undefined, i_19561)))); double T5_19714 = ({ double t35753 = (150.0 + (130.0 * num(f2066(Value(2.0), undefined, i_19561)))); (t35753 * (less(f2066(Value(3.0), undefined, i_19561), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_19715 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35754 = c2_18567->v; invoke(t35754, NM(159), SITE(22963), nullptr, uint32_t(0)); });
(void)({ const Value t35755 = l_19715; ({ const Value t35756[] = {Value(function(w2078, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(reinterpret_cast<uint64_t>(X_19563), 0), Value(W8_19713), Value(m3_19562), Value(reinterpret_cast<uint64_t>(y_19564), 0), Value(T5_19714)}, 2))}; invoke(t35755, NM(21), SITE(22964), t35756, uint32_t(1)); }); });
(void)f2071(c2_18567);
(void)({ const Value t35757 = c2_18567->v; invoke(t35757, NM(31), SITE(22965), nullptr, uint32_t(0)); });
(void)({ const double t35758 = 0.4; set(c2_18567->v, NM(45), Value(t35758), SITE(22966)); t35758; });
(void)({ const Value t35759 = c2_18567->v; invoke(t35759, NM(159), SITE(22967), nullptr, uint32_t(0)); });
(void)({ const Value t35760 = c2_18567->v; ({ const Value t35761[] = {Value((num(X_19563->v) - (((0.8 * W8_19713) * 0.5) * m3_19562))), Value((num(y_19564->v) - ((0.8 * T5_19714) * m3_19562)))}; invoke(t35760, NM(166), SITE(22968), t35761, uint32_t(2)); }); });
(void)({ const Value t35762 = c2_18567->v; ({ const Value t35763[] = {add(X_19563->v, Value((((0.66 * W8_19713) * 0.5) * m3_19562))), Value((num(y_19564->v) - ((0.79 * T5_19714) * m3_19562)))}; invoke(t35762, NM(165), SITE(22969), t35763, uint32_t(2)); }); });
{ double e_19719 = 0.0;
for (; (e_19719 < 7.0); (e_19719 = (e_19719 + 1.0))) {
{
double a2_19720 = ((-0.7) + (1.3 * num(f2066(Value(5.0), Value(e_19719), i_19561))));
(void)({ const Value t35765 = c2_18567->v; ({ const Value t35766[] = {add(X_19563->v, Value((((a2_19720 * W8_19713) * 0.5) * m3_19562))), Value((num(y_19564->v) - ((0.78 * T5_19714) * m3_19562)))}; invoke(t35765, NM(166), SITE(22970), t35766, uint32_t(2)); }); });
(void)({ const Value t35767 = c2_18567->v; ({ const Value t35768[] = {add(X_19563->v, Value((((a2_19720 * W8_19713) * 0.5) * m3_19562))), Value(({ Value t35769 = y_19564->v; (num(t35769) - (((0.45 + (0.15 * num(f2066(Value(6.0), Value(e_19719), i_19561)))) * T5_19714) * m3_19562)); }))}; invoke(t35767, NM(165), SITE(22971), t35768, uint32_t(2)); }); });
}
} }
(void)({ const Value t35770 = c2_18567->v; invoke(t35770, NM(163), SITE(22972), nullptr, uint32_t(0)); });
(void)({ const Value t35771 = c2_18567->v; invoke(t35771, NM(38), SITE(22973), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_19721 = 0.0;
for (; (j_19721 < 4.0); (j_19721 = (j_19721 + 1.0))) {
{
double a2_19722 = ((j_19721 - 1.5) * 70.0); double R3_19723 = (12.5 * m3_19562);
(void)({ const Value t35773 = c2_18567->v; invoke(t35773, NM(159), SITE(22974), nullptr, uint32_t(0)); });
(void)({ const Value t35774 = c2_18567->v; ({ const Value t35775[] = {add(X_19563->v, Value(((a2_19722 - 5.0) * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35774, NM(166), SITE(22975), t35775, uint32_t(2)); }); });
(void)({ const Value t35776 = c2_18567->v; ({ const Value t35777[] = {add(X_19563->v, Value((a2_19722 * m3_19562))), Value((num(y_19564->v) - (13.0 * m3_19562)))}; invoke(t35776, NM(165), SITE(22976), t35777, uint32_t(2)); }); });
(void)({ const Value t35778 = c2_18567->v; ({ const Value t35779[] = {add(X_19563->v, Value(((a2_19722 + 5.0) * m3_19562))), add(y_19564->v, Value(2.0))}; invoke(t35778, NM(165), SITE(22977), t35779, uint32_t(2)); }); });
(void)({ const Value t35780 = c2_18567->v; invoke(t35780, NM(163), SITE(22978), nullptr, uint32_t(0)); });
(void)({ const Value t35781 = c2_18567->v; invoke(t35781, NM(159), SITE(22979), nullptr, uint32_t(0)); });
(void)({ const Value t35782 = c2_18567->v; ({ const Value t35783[] = {add(X_19563->v, Value((a2_19722 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562))), Value(R3_19723), Value((R3_19723 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35782, NM(160), SITE(22980), t35783, uint32_t(7)); }); });
(void)({ const Value t35784 = c2_18567->v; invoke(t35784, NM(164), SITE(22981), nullptr, uint32_t(0)); });
(void)f2071(c2_18567);
(void)({ const Value t35785 = c2_18567->v; invoke(t35785, NM(159), SITE(22982), nullptr, uint32_t(0)); });
(void)({ const Value t35786 = c2_18567->v; ({ const Value t35787[] = {add(X_19563->v, Value((a2_19722 * m3_19562))), Value((num(y_19564->v) - (17.0 * m3_19562)))}; invoke(t35786, NM(166), SITE(22983), t35787, uint32_t(2)); }); });
(void)({ const Value t35788 = c2_18567->v; ({ const Value t35789[] = {add(X_19563->v, Value(((a2_19722 - 7.0) * m3_19562))), Value((num(y_19564->v) - (25.0 * m3_19562)))}; invoke(t35788, NM(165), SITE(22984), t35789, uint32_t(2)); }); });
(void)({ const Value t35790 = c2_18567->v; invoke(t35790, NM(163), SITE(22985), nullptr, uint32_t(0)); });
}
} }
(void)f2072(Value((-105.0)), Value(30.0), undefined, L3_18624, m3_19562, haze2_19566, c2_18567, X_19563, y_19564);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35792; t35792 = ({ const Value t35793 = get(get(world_18569, NM(78), SITE(22986)), NM(1361), SITE(22987)); if (t35793.none()) goto L35791; const Value t35794 = element(t35793, get(i_19561, NM(85), SITE(22988))); if (t35794.none()) goto L35791; ({ const Value t35795[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), i_19561, made(SHAPE(389), {X_19563->v, y_19564->v, Value(m3_19562), r_19565, Value(haze2_19566), mat5_19567, line9_19571, soil_19570, lit6_19572, done2_19575, red_19577, box__19574, Value(blink2_19576)})}; call(t35794, t35793, t35795, uint32_t(3)); }); }); L35791: t35792; });
}
} }
return undefined;
}
// lives 57209
Value f2086(Value q2_19763, Box* note2_18671, Box* rests_18571, Box* f3_18588, Box* dz_18580, Box* PX_18603, Box* PY_18604, Value world_18569, Box* land_18585, Box* line8_18662, Box* airy2_18664, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* SOFT8_18627, Box* herd_18775, Box* time_18582, Box* here3_18595, Box* dust2_18776, Box* veh_18817, Box* turn5_18584, Box* white2_18618, Box* blinkOn_18777, Box* folk3_18771, Box* looks_18770, Box* RG_18581, Box* v_18577, Box* s2_18590, Box* frost_18656, Box* LEAFS2_18651, Box* stroll2_18772, Value st4_18570, Box* carX_18598, Box* yh_18600, Box* H0_18597, Box* keep4_18677, Box* big3_18670, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* lives_18767, Box* animal_18773, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673, Box* WX_18625, Box* gone__18583, Box* snowy7_18655, Box* mo_18574, Box* need3_18632, Box* facing_18611, Box* w_18572) { 
Value l_19764 = (note2_18671->v = Value(array()));
{ Finally fin_36002([&] {
(void)(note2_18671->v = null);
});
{
(void)f2087(q2_19763, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, note2_18671, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572);
}
}
return l_19764;
}
Value w2086(const Call& c) { (void)c; Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18569 = c.fn->held_()[6]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_18651 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_18570 = c.fn->held_()[30]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_18568 = c.fn->held_()[40]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2086(c[0], note2_18671, rests_18571, f3_18588, dz_18580, PX_18603, PY_18604, world_18569, land_18585, line8_18662, airy2_18664, tone3_18666, L3_18624, c2_18567, SOFT8_18627, herd_18775, time_18582, here3_18595, dust2_18776, veh_18817, turn5_18584, white2_18618, blinkOn_18777, folk3_18771, looks_18770, RG_18581, v_18577, s2_18590, frost_18656, LEAFS2_18651, stroll2_18772, st4_18570, carX_18598, yh_18600, H0_18597, keep4_18677, big3_18670, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, lives_18767, animal_18773, headlamp_18819, near13_18709, clearOf_18716, kit__18673, WX_18625, gone__18583, snowy7_18655, mo_18574, need3_18632, facing_18611, w_18572)); }
// banks2 57769
Value f2115(Box* FARS2_18696, Box* f3_18588, Box* dz_18580, Value world_18569, Box* white2_18618, Box* near13_18709, Box* blocked_18715, Value bridges_18710, Box* stop2_18713, Box* L3_18624, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* X02_18701, Box* X12_18702, Box* tunnels_18711, Box* stations_18712, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
Value z_19999 = add(FARS2_18696->v, Value(0.75)); double m3_20001 = (num(f3_18588->v) / num(add(z_19999, dz_18580->v)));
double step4_20004 = 1.5; Value up6_20005 = ({ const Value t36646[] = {get(L3_18624->v, NM(78), SITE(23484)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36647 = (0.2 + (0.16 * num(get(L3_18624->v, NM(325), SITE(23485))))); (t36647 + (0.64 * num(get(L3_18624->v, NM(263), SITE(23486))))); }))}; call(G.mixc2_1626, undefined, t36646, uint32_t(3)); }); Value low9_20006 = ({ const Value t36648[] = {up6_20005, ({ const Value t36649[] = {get(L3_18624->v, NM(78), SITE(23487)), get(L3_18624->v, NM(13), SITE(23488)), Value(0.5)}; call(G.mixc2_1626, undefined, t36649, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_1626, undefined, t36648, uint32_t(3)); });
Box* l_20007 = box(Value(array()));

{ double X_20029 = (std::floor((num(X02_18701->v) / step4_20004)) * step4_20004);
for (; ({ double t36651 = X_20029; less(Value(t36651), add(X12_18702->v, Value(step4_20004)), 2); }); (void)(X_20029 = (X_20029 + step4_20004))) {
{
if (f2118(X_20029, near13_18709, blocked_18715, bridges_18710, stop2_18713, tunnels_18711, stations_18712)) {
(void)({ const Value t36652 = l_20007->v; ({ const Value t36653[] = {listed({Value(X_20029), Value(Jmax(0.06, f2117(X_20029, world_18569, white2_18618)))})}; invoke(t36652, NM(2), SITE(23489), t36653, uint32_t(1)); }); });
} else {
(void)f2122(l_20007, c2_18567, PX_18603, PY_18604, world_18569, low9_20006, up6_20005, m3_20001, z_19999, L3_18624, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
} }
(void)f2122(l_20007, c2_18567, PX_18603, PY_18604, world_18569, low9_20006, up6_20005, m3_20001, z_19999, L3_18624, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
return undefined;
}
// zf 57770
Value f2116(Value X_20009, Value world_18569) { 
return add(f2259(X_20009, world_18569), Value(0.75));
}
// function 57934
Value w2142(const Call& c) { (void)c;     Value t_20117 = c[0]; 
return Value(!truthy(get(t_20117, NM(76), SITE(23648))));
}
// picnic2 58352
Value f2169(double x_20340, Value y_20341, Value a2_20342, Box* c2_18567) { Globals& G = *now_; 
(void)({ Value t37576 = c2_18567->v; ({ const Value t37575 = ({ const Value t37574[] = {G.WHITE8_1699, a2_20342}; call(G.css2_1625, undefined, t37574, uint32_t(2)); }); set(t37576, NM(158), t37575, SITE(24024)); t37575; }); });
(void)({ const double t37577 = 1.2; set(c2_18567->v, NM(162), Value(t37577), SITE(24025)); t37577; });
(void)({ const Value t37578 = c2_18567->v; invoke(t37578, NM(159), SITE(24026), nullptr, uint32_t(0)); });
(void)({ const Value t37579 = c2_18567->v; ({ const Value t37580[] = {Value((x_20340 - 4.0)), Value((num(y_20341) - 2.0))}; invoke(t37579, NM(166), SITE(24027), t37580, uint32_t(2)); }); });
(void)({ const Value t37581 = c2_18567->v; ({ const Value t37582[] = {Value((x_20340 + 4.0)), Value((num(y_20341) - 2.0))}; invoke(t37581, NM(165), SITE(24028), t37582, uint32_t(2)); }); });
(void)({ const Value t37583 = c2_18567->v; ({ const Value t37584[] = {Value((x_20340 - 6.0)), add(y_20341, Value(1.4))}; invoke(t37583, NM(166), SITE(24029), t37584, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_18567->v; ({ const Value t37586[] = {Value((x_20340 + 6.0)), add(y_20341, Value(1.4))}; invoke(t37585, NM(165), SITE(24030), t37586, uint32_t(2)); }); });
(void)({ const Value t37587 = c2_18567->v; ({ const Value t37588[] = {Value((x_20340 - 2.4)), Value((num(y_20341) - 2.0))}; invoke(t37587, NM(166), SITE(24031), t37588, uint32_t(2)); }); });
(void)({ const Value t37589 = c2_18567->v; ({ const Value t37590[] = {Value((x_20340 - 4.4)), add(y_20341, Value(5.0))}; invoke(t37589, NM(165), SITE(24032), t37590, uint32_t(2)); }); });
(void)({ const Value t37591 = c2_18567->v; ({ const Value t37592[] = {Value((x_20340 + 2.4)), Value((num(y_20341) - 2.0))}; invoke(t37591, NM(166), SITE(24033), t37592, uint32_t(2)); }); });
(void)({ const Value t37593 = c2_18567->v; ({ const Value t37594[] = {Value((x_20340 + 4.4)), add(y_20341, Value(5.0))}; invoke(t37593, NM(165), SITE(24034), t37594, uint32_t(2)); }); });
(void)({ const Value t37595 = c2_18567->v; invoke(t37595, NM(163), SITE(24035), nullptr, uint32_t(0)); });
return undefined;
}
// shines 58495
Value f2186(Value q2_20439, Value T_2_20424, Box* L3_18624, Value z_20407, Box* airy2_18664, Value st4_18570, Box* here3_18595, double kin4_20411, Box* tone3_18666, Value o_20406, Box* ground5_18659) { Globals& G = *now_; 
Value b_20440 = f2182(q2_20439, L3_18624, z_20407, airy2_18664, st4_18570, here3_18595); Value l_20441 = listed({made(SHAPE(404), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37882[] = {({ const Value t37883[] = {b_20440, f2182(f2181(TX(265), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.55)}; call(G.mixc2_1626, undefined, t37883, uint32_t(3)); })}; call(G.css2_1625, undefined, t37882, uint32_t(1)); })})});
if (truthy(T_2_20424)) {
(void)({ const Value t37884 = l_20441; ({ const Value t37885[] = {made(SHAPE(405), {get(T_2_20424, NM(7), SITE(24248)), get(T_2_20424, NM(8), SITE(24249)), get(T_2_20424, NM(135), SITE(24250)), ({ const Value t37886[] = {({ const Value t37887[] = {b_20440, ({ const Value t37888[] = {get(T_2_20424, NM(128), SITE(24251))}; call(G.hex3_1624, undefined, t37888, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1626, undefined, t37887, uint32_t(3)); })}; call(G.css2_1625, undefined, t37886, uint32_t(1)); })})}; invoke(t37884, NM(2), SITE(24252), t37885, uint32_t(1)); }); });
}
return l_20441;
}
// get 55037
Value w2244(const Call& c) { (void)c;   Box* moves_20750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20750->v = Value(true));
return time_18582->v;
}
// area5 60661
Value f2374(Value l_21445, Value q2_21446, Value c2_21422, Value X_21431, Value Yb_21432, Value x_21418, Value m3_21420, Value y_21419) { 
(void)({ const Value t39639 = c2_21422; invoke(t39639, NM(159), SITE(25378), nullptr, uint32_t(0)); });
{ double i_21447 = 0.0;
for (; ({ double t39641 = i_21447; less(Value(t39641), lengthOf(l_21445, SITE(25379)), 0); }); (i_21447 = (i_21447 + 1.0))) {
(void)({ const Value t39642 = c2_21422; const Value t39643 = element(t39642, (truthy(i_21447) ? TX(102) : TX(103))); ({ const Value t39644[] = {f2372(element(element(l_21445, i_21447), 0.0), x_21418, m3_21420), Value(f2373(element(element(l_21445, i_21447), 1.0), y_21419, m3_21420))}; call(t39643, t39642, t39644, uint32_t(2)); }); });
} }
(void)({ const Value t39645 = c2_21422; invoke(t39645, NM(164), SITE(25380), nullptr, uint32_t(0)); });
(void)({ const Value t39646 = q2_21446; set(c2_21422, NM(25), t39646, SITE(25381)); t39646; });
(void)({ const Value t39647 = c2_21422; invoke(t39647, NM(161), SITE(25382), nullptr, uint32_t(0)); });
(void)({ const Value t39648 = c2_21422; invoke(t39648, NM(163), SITE(25383), nullptr, uint32_t(0)); });
return undefined;
}
// fronts3 60787
Value f2380(Value K_21469) { Globals& G = *now_; 
(void)({ const Value t39681[] = {K_21469}; call(G.squares2_1805, undefined, t39681, uint32_t(1)); });
const Value t39682 = K_21469; needObject(t39682); Value world_21470 = get(t39682, NM(119), SITE(25415)); Value items_21471 = get(t39682, NM(197), SITE(25416)); Value f3_21472 = get(t39682, NM(181), SITE(25417)); Value dz_21473 = get(t39682, NM(285), SITE(25418)); double z_21474 = 60.0; double m3_21475 = (num(f3_21472) / num(add(Value(z_21474), dz_21473))); Value sd_21476 = get(world_21470, NM(106), SITE(25419)); double G16_21477 = 60.0; Value towns2_21478 = ({ const Value t39683 = items_21471; ({ const Value t39684[] = {Value(function(w2381, "", 1, {}, 2))}; invoke(t39683, NM(52), SITE(25420), t39684, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_21478, SITE(25421)))) {
return undefined;
}
Value looks_21479 = ({ const Value t39685 = towns2_21478; ({ const Value t39686[] = {Value(function(w2382, "", 1, {world_21470}, 2))}; invoke(t39685, NM(16), SITE(25422), t39686, uint32_t(1)); }); });
if (truthy(({ const Value t39687 = looks_21479; ({ const Value t39688[] = {Value(function(w2383, "", 1, {}, 2))}; invoke(t39687, NM(304), SITE(25423), t39688, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_21469, NM(388), SITE(25424)))) {
for (Walk t39689(towns2_21478); t39689.next();) { Value t_21485 = t39689.now();
(void)f2377(K_21469, t_21485);
}
}
return ({ const Value t39690 = G.view2_557; ({ const Value t39691[] = {K_21469}; invoke(t39690, NM(1367), SITE(25425), t39691, uint32_t(1)); }); });
}
}
if (!truthy(get(K_21469, NM(388), SITE(25426)))) {
for (Walk t39692(towns2_21478); t39692.next();) { Value t_21486 = t39692.now();
(void)f2377(K_21469, t_21486);
}
}
double a2_21480 = std::floor(((({ Value t39694 = get(K_21469, NM(77), SITE(25427)); (num(t39694) - (({ Value t39693 = get(K_21469, NM(77), SITE(25428)); (num(t39693) - num(get(K_21469, NM(117), SITE(25429)))); }) * 1.4)); }) - 40.0) / G16_21477)); double b_21481 = std::ceil((num(({ Value t39696 = get(K_21469, NM(77), SITE(25430)); add(t39696, Value((({ Value t39695 = get(K_21469, NM(118), SITE(25431)); (num(t39695) - num(get(K_21469, NM(77), SITE(25432)))); }) * 1.4))); })) / G16_21477));
{ Box* g_21487 = box(Value(a2_21480));
for (bool t39697 = false;; t39697 = true) { if (t39697) { g_21487 = box(g_21487->v); (g_21487->v = Value((num(g_21487->v) + 1.0)));
 } if (!less(g_21487->v, Value(b_21481), 2)) break;
{
double A3_21488 = (num(g_21487->v) * G16_21477); Value j_21489 = ({ const Value t39698 = towns2_21478; ({ const Value t39699[] = {({ const Value t39700[] = {K_21469, Value(A3_21488), Value((A3_21488 + G16_21477))}; call(G.homeAt_308, undefined, t39700, uint32_t(3)); })}; invoke(t39698, NM(357), SITE(25433), t39699, uint32_t(1)); }); }); Value t_21490 = element(towns2_21478, j_21489); Value look7_21491 = element(looks_21479, j_21489);
if ((!truthy(t_21490) || !truthy(({ const Value t39701 = K_21469; ({ const Value t39702[] = {Value((A3_21488 + (G16_21477 / 2.0))), Value(46.0)}; invoke(t39701, NM(305), SITE(25434), t39702, uint32_t(2)); }); })))) {
continue;
}
Value ski_21493 = ({ const Value t39705 = get(({ Value t39703 = get(K_21469, NM(372), SITE(25435)); element(t39703, get(K_21469, NM(373), SITE(25436))); }), NM(1509), SITE(25437)); truthy(t39705) ? t39705 : get(({ Value t39704 = get(K_21469, NM(372), SITE(25438)); element(t39704, get(K_21469, NM(375), SITE(25439))); }), NM(1509), SITE(25440)); });
double mid5_21494 = Jround(((num(({ Value t39706 = get(t_21490, NM(77), SITE(25441)); add(t39706, get(t_21490, NM(75), SITE(25442))); })) / 2.0) / G16_21477)); bool dense_21495 = equal(look7_21491, TX(1875));
if ((!truthy(ski_21493) && equal(g_21487->v, Value(mid5_21494)))) {
continue;
}
double at14_21497 = (A3_21488 + (dense_21495 ? 0.0 : (3.0 * num(f2386(3.0, sd_21476, g_21487))))); Box* e_21498 = box(Value(0.0));
while ((at14_21497 < ((A3_21488 + G16_21477) - 7.0))) {
{
Value r_21502 = Value(function(w2387, "r", 1, {sd_21476, Value(reinterpret_cast<uint64_t>(g_21487), 0), Value(reinterpret_cast<uint64_t>(e_21498), 0)}, 2)); bool big3_21503 = equal(look7_21491, TX(1876)); double w_21504 = ({ double t39709 = ((A3_21488 + G16_21477) - at14_21497); Jmin(t39709, ({ double t39708 = (truthy(ski_21493) ? 10.0 : (big3_21503 ? 14.0 : (dense_21495 ? 7.6 : (equal(look7_21491, TX(1877)) ? 11.5 : 9.0)))); (t39708 + ({ double t39707 = ((big3_21503 && !truthy(ski_21493)) ? 8.0 : 4.6); (t39707 * num(f2387(Value(2.0), sd_21476, g_21487, e_21498))); })); })); }); Value x_21505 = ({ const Value t39710 = K_21469; ({ const Value t39711[] = {Value(at14_21497), Value(z_21474)}; invoke(t39710, NM(296), SITE(25443), t39711, uint32_t(2)); }); }); Value y_21506 = add(({ const Value t39712 = K_21469; ({ const Value t39713[] = {({ const Value t39714 = world_21470; ({ const Value t39715[] = {Value((at14_21497 + (w_21504 / 2.0)))}; invoke(t39714, NM(40), SITE(25444), t39715, uint32_t(1)); }); }), Value(z_21474)}; invoke(t39712, NM(297), SITE(25445), t39713, uint32_t(2)); }); }), Value(2.0));
if ((w_21504 < 6.4)) {
break;
}
(e_21498->v = Value((num(e_21498->v) + 1.0)));
double gap3_21507 = (dense_21495 ? (less(f2387(Value(3.0), sd_21476, g_21487, e_21498), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_21493) ? (0.9 + ({ double t39716 = (less(f2387(Value(3.0), sd_21476, g_21487, e_21498), Value(0.16), 0) ? 6.0 : 1.4); (t39716 * num(f2387(Value(4.0), sd_21476, g_21487, e_21498))); })) : (1.6 + (4.0 * num(f2387(Value(4.0), sd_21476, g_21487, e_21498)))))); Value seed2_21508 = add(Value(({ double t39717 = (num(g_21487->v) * 31.0); (t39717 + (num(e_21498->v) * 7.0)); })), sd_21476);
(void)(at14_21497 = (at14_21497 + (w_21504 + gap3_21507)));
if (truthy(({ const bool t39719 = (less(x_21505, add(get(K_21469, NM(300), SITE(25446)), Value(10.0)), 1) || ({ Value t39718 = add(x_21505, Value(((w_21504 + 4.0) * m3_21475))); less(t39718, Value((num(get(get(K_21469, NM(82), SITE(25447)), NM(7), SITE(25448))) - 10.0)), 0); })); t39719 ? Value(t39719) : f2384(((at14_21497 - gap3_21507) - (w_21504 / 2.0)), items_21471); }))) {
continue;
}

if (equal(look7_21491, TX(1877))) {
(void)({ const Value t39720[] = {K_21469, x_21505, y_21506, Value(m3_21475), made(SHAPE(417), {Value(w_21504), seed2_21508, ({ double t39721 = (num(g_21487->v) * 5.0); add(Value(t39721), e_21498->v); }), Value(less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value(0.3), 0))})}; call(G.engadin_1830, undefined, t39720, uint32_t(5)); });
} else {
if (big3_21503) {
{
(void)f231(K_21469, x_21505, y_21506, Value(m3_21475), made(SHAPE(31), {Value(w_21504), Value((2.0 + double(i32((num(f2387(Value(1.0), sd_21476, g_21487, e_21498)) * 2.6)) | i32(0.0)))), seed2_21508, Value(({ Value t39722 = f2387(Value(7.0), sd_21476, g_21487, e_21498); less(t39722, Value((truthy(ski_21493) ? 0.88 : 0.8)), 0); })), Value(less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value(0.6), 0))}));
if (less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value(0.6), 0)) {
{
Value l_21511 = get(get(G.DIALECT_611, NM(1510), SITE(25449)), NM(1511), SITE(25450)); Value t2_21512 = element(l_21511, ({ Value t39726 = ({ double t39725 = ({ Value t39724 = ({ double t39723 = (num(g_21487->v) * 6.0); add(Value(t39723), e_21498->v); }); Jmod(num(t39724), num(lengthOf(l_21511, SITE(25451)))); }); add(Value(t39725), lengthOf(l_21511, SITE(25452))); }); Jmod(num(t39726), num(lengthOf(l_21511, SITE(25453)))); }));
(void)({ const Value t39727[] = {K_21469, f2388(K_21469, x_21505, y_21506, m3_21475, r_21502), t2_21512, Value(w_21504), Value(2.5)}; call(G.sign2_1829, undefined, t39727, uint32_t(5)); });
if (truthy(({ const Value t39730 = ski_21493; !truthy(t39730) ? t39730 : ({ const Value t39728 = regex(TX(1878), ""); ({ const Value t39729[] = {t2_21512}; invoke(t39728, NM(210), SITE(25454), t39729, uint32_t(1)); }); }); }))) {
(void)({ const Value t39731[] = {K_21469, f2388(K_21469, x_21505, y_21506, m3_21475, r_21502), Value(w_21504), r_21502}; call(G.outside3_1806, undefined, t39731, uint32_t(4)); });
}
}
}
if ((less(get(get(K_21469, NM(171), SITE(25455)), NM(203), SITE(25456)), Value(0.01), 1) && less(get(K_21469, NM(332), SITE(25457)), Value(0.5), 1))) {
{
Value Q2_21513 = f2388(K_21469, x_21505, y_21506, m3_21475, r_21502);
{ double q2_21514 = 0.0;
for (; (q2_21514 <= 14.0); (q2_21514 = (q2_21514 + 1.0))) {
(void)({ const Value t39733 = Q2_21513; ({ const Value t39734[] = {Value(((w_21504 * q2_21514) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_21514 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t39733, NM(257), SITE(25458), t39734, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_21491, TX(89)) && less(f2387(Value(7.0), sd_21476, g_21487, e_21498), Value(0.45), 0))) {
{
Value Q2_21515 = f2388(K_21469, x_21505, y_21506, m3_21475, r_21502);
(void)({ const Value t39735 = Q2_21515; ({ const Value t39736[] = {Value(0.6), Value(0.9), Value((w_21504 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t39735, NM(82), SITE(25459), t39736, uint32_t(5)); }); });
for (Walk t39737(listed({Value(0.9), Value((w_21504 * 0.5)), Value((w_21504 - 1.2))})); t39737.next();) { Value u_21516 = t39737.now();
{
(void)({ const Value t39738 = Q2_21515; ({ const Value t39739[] = {Value((num(u_21516) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t39738, NM(82), SITE(25460), t39739, uint32_t(5)); }); });
(void)({ const Value t39740 = Q2_21515; ({ const Value t39741[] = {Value((num(u_21516) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t39740, NM(82), SITE(25461), t39741, uint32_t(5)); }); });
}
}
(void)({ const Value t39742 = Q2_21515; ({ const Value t39743[] = {({ const Value t39744 = global(NM(154), SITE(25462)); ({ const Value t39745[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2389, "", 2, {Value(w_21504)}, 2))}; invoke(t39744, NM(100), SITE(25463), t39745, uint32_t(2)); }); }), ({ const Value t39746 = K_21469; ({ const Value t39747[] = {G.BLACK2_393, Value(0.3)}; invoke(t39746, NM(233), SITE(25464), t39747, uint32_t(2)); }); }), Value(0.6)}; invoke(t39742, NM(246), SITE(25465), t39743, uint32_t(3)); }); });
(void)({ const Value t39748 = Q2_21515; ({ const Value t39749[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_21504 / 2.0)), Value((6.0 + (w_21504 * 0.24)))}), listed({Value(w_21504), Value(6.0)}), listed({Value((w_21504 + 0.7)), Value(6.1)}), listed({Value((w_21504 / 2.0)), Value((6.8 + (w_21504 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t39750 = Q2_21515; ({ const Value t39751[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t39750, NM(249), SITE(25466), t39751, uint32_t(1)); }); })}; invoke(t39748, NM(245), SITE(25467), t39749, uint32_t(2)); }); });
(void)({ const Value t39752 = Q2_21515; ({ const Value t39753[] = {Value((w_21504 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_21504 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_21508}; invoke(t39752, NM(254), SITE(25468), t39753, uint32_t(9)); }); });
}
} else {
if (equal(look7_21491, TX(1879))) {
(void)f231(K_21469, x_21505, y_21506, Value(m3_21475), made(SHAPE(418), {Value(w_21504), Value((1.0 + (less(f2387(Value(1.0), sd_21476, g_21487, e_21498), Value(0.5), 0) ? 1.0 : 0.0))), seed2_21508, Value(less(f2387(Value(7.0), sd_21476, g_21487, e_21498), Value(0.6), 0))}));
} else {
(void)f280(K_21469, x_21505, y_21506, m3_21475, made(SHAPE(419), {(equal(look7_21491, TX(89)) ? TX(1880) : look7_21491), Value((w_21504 - (dense_21495 ? 0.0 : 0.2))), Value((dense_21495 ? (3.0 + double(i32((num(f2387(Value(1.0), sd_21476, g_21487, e_21498)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2387(Value(1.0), sd_21476, g_21487, e_21498)) * 2.0)) | i32(0.0))))), seed2_21508, ({ double t39754 = (num(g_21487->v) * 7.0); add(Value(t39754), e_21498->v); }), ({ Value t39756 = element(made(SHAPE(420), {listed({TX(163), TX(1881), TX(163), TX(162)}), listed({TX(158), TX(1881), TX(159), TX(158)}), listed({TX(158), TX(1881)})}), look7_21491); element(t39756, double(i32(({ Value t39755 = f2387(Value(7.0), sd_21476, g_21487, e_21498); (num(t39755) * (equal(look7_21491, TX(89)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2387(Value(8.0), sd_21476, g_21487, e_21498), Value((dense_21495 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_21495 ? add(Value(1.5), f2387(Value(3.0), sd_21476, g_21487, e_21498)) : Value(0.0))}));
}
}
}
}
if (((gap3_21507 > 3.0) && less(f2387(Value(9.0), sd_21476, g_21487, e_21498), Value(0.7), 0))) {
{
Value Q2_21519 = ({ const Value t39757 = global(NM(50), SITE(25469)); ({ const Value t39758[] = {f2388(K_21469, x_21505, y_21506, m3_21475, r_21502), made(SHAPE(421), {K_21469})}; invoke(t39757, NM(427), SITE(25470), t39758, uint32_t(2)); }); });
if (equal(look7_21491, TX(1875))) {
(void)({ const Value t39759[] = {Q2_21519, Value((w_21504 + (gap3_21507 / 2.0))), Value(0.0), Value(13.0), e_21498->v}; call(G.cypress_1769, undefined, t39759, uint32_t(5)); });
} else {
if ((equal(look7_21491, TX(1877)) || big3_21503)) {
(void)({ const Value t39760 = Q2_21519; ({ const Value t39761[] = {Value((w_21504 + (gap3_21507 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2387(Value(1.0), sd_21476, g_21487, e_21498))))), TX(105), e_21498->v}; invoke(t39760, NM(261), SITE(25471), t39761, uint32_t(5)); }); });
} else {
(void)({ const Value t39762 = Q2_21519; ({ const Value t39763[] = {Value((w_21504 + (gap3_21507 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2387(Value(1.0), sd_21476, g_21487, e_21498))))), TX(82), e_21498->v}; invoke(t39762, NM(261), SITE(25472), t39763, uint32_t(5)); }); });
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
// r 62301
Value f2398(double n4_21580, Value o_21555) { Globals& G = *now_; 
return ({ const Value t39978[] = {get(o_21555, NM(106), SITE(25621)), Value(n4_21580)}; call(G.hash_224, undefined, t39978, uint32_t(2)); });
}
// rough 62301
Value f2401(Value a2_21583, Value i_21584, Value o_21555) { Globals& G = *now_; 
return add(a2_21583, Value((0.016 * (num(({ const Value t39988[] = {get(o_21555, NM(106), SITE(25627)), add(Value(20.0), i_21584)}; call(G.hash_224, undefined, t39988, uint32_t(2)); })) - 0.5))));
}
// foot8 69261
Value f2577(Value K3_22840, Value P15_22841, Value q3_22842, double H6_22826, double W8_22824) { Globals& G = *now_; 
return ({ const Value t42611[] = {K3_22840, P15_22841, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_22826 * 0.7))}), listed({Value(W8_22824), Value((H6_22826 * 0.7))}), listed({Value(W8_22824), Value(0.0)})}), q3_22842, Value(0.5)}; call(G.LIT3_1977, undefined, t42611, uint32_t(5)); });
}
// isTea 73284
bool f2722(double X_23893, bool tea2_23877, Value world_23871) { 
return (tea2_23877 && less(({ const Value t44770 = world_23871; ({ const Value t44771[] = {Value(X_23893), Value(function(w2723, "", 1, {}, 2))}; invoke(t44770, NM(302), SITE(28545), t44771, uint32_t(2)); }); }), Value(0.5), 1));
}
// fronts7 75144
Value f2773(Value K_24314) { Globals& G = *now_; 
const Value t45690 = K_24314; needObject(t45690); Value world_24315 = get(t45690, NM(119), SITE(29090)); Value right_24316 = get(t45690, NM(300), SITE(29091)); Value box10_24317 = get(t45690, NM(82), SITE(29092)); Value PX_24318 = get(t45690, NM(296), SITE(29093)); Value PY_24319 = get(t45690, NM(297), SITE(29094)); Value f3_24320 = get(t45690, NM(181), SITE(29095)); Value dz_24321 = get(t45690, NM(285), SITE(29096)); Value s2_24322 = get(t45690, NM(77), SITE(29097)); Value around_24323 = get(t45690, NM(197), SITE(29098)); Value clearOf_24324 = get(t45690, NM(305), SITE(29099)); Value c2_24325 = get(t45690, NM(128), SITE(29100)); double z_24326 = 60.0; double m3_24327 = (num(f3_24320) / num(add(Value(z_24326), dz_24321))); double G16_24328 = 5.2; double a2_24329 = std::floor(((num(s2_24322) - ((({ Value t45692 = ({ const Value t45691[] = {s2_24322, Value(z_24326)}; call(PX_24318, undefined, t45691, uint32_t(2)); }); (num(t45692) - num(get(box10_24317, NM(7), SITE(29101)))); }) + 40.0) / m3_24327)) / G16_24328)); double b_24330 = std::ceil((num(add(s2_24322, Value((((num(right_24316) - num(({ const Value t45693[] = {s2_24322, Value(z_24326)}; call(PX_24318, undefined, t45693, uint32_t(2)); }))) + 40.0) / m3_24327)))) / G16_24328)); Value mat5_24331 = ({ const Value t45694[] = {K_24314}; call(G.near6_2235, undefined, t45694, uint32_t(1)); }); Value ink_24332 = ({ const Value t45695 = K_24314; ({ const Value t45696[] = {get(K_24314, NM(48), SITE(29102)), Value(0.7)}; invoke(t45695, NM(233), SITE(29103), t45696, uint32_t(2)); }); }); Value wide4_24333 = made(SHAPE(444), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t45697 = 0.9; set(c2_24325, NM(162), Value(t45697), SITE(29104)); t45697; });
(void)({ const Value t45698 = ink_24332; set(c2_24325, NM(158), t45698, SITE(29105)); t45698; });
{ Box* i_24334 = box(Value(a2_24329));
for (bool t45699 = false;; t45699 = true) { if (t45699) { i_24334 = box(i_24334->v); (i_24334->v = Value((num(i_24334->v) + 1.0)));
 } if (!less(i_24334->v, Value(b_24330), 2)) break;
{
double X_24335 = (num(i_24334->v) * G16_24328); Value r_24336 = Value(function(w2774, "r", 1, {world_24315, Value(reinterpret_cast<uint64_t>(i_24334), 0)}, 2)); Value t_24337 = ({ const Value t45700[] = {K_24314, Value(X_24335)}; call(G.homeAt_308, undefined, t45700, uint32_t(2)); });
if (truthy(({ const bool t45704 = ((!truthy(t_24337) || less(f2774(Value(0.0), world_24315, i_24334), Value(0.9), 1)) || !truthy(({ const Value t45701[] = {Value((X_24335 + 2.6)), Value(24.0)}; call(clearOf_24324, undefined, t45701, uint32_t(2)); }))); t45704 ? Value(t45704) : ({ const Value t45702 = around_24323; ({ const Value t45703[] = {Value(function(w2775, "", 1, {Value(X_24335), wide4_24333}, 2))}; invoke(t45702, NM(55), SITE(29106), t45703, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t45710 = ({ const Value t45705[] = {K_24314, ({ const Value t45706[] = {Value(X_24335), Value(z_24326)}; call(PX_24318, undefined, t45706, uint32_t(2)); }), add(({ const Value t45707[] = {({ const Value t45708 = world_24315; ({ const Value t45709[] = {Value((X_24335 + 2.6))}; invoke(t45708, NM(40), SITE(29107), t45709, uint32_t(1)); }); }), Value(z_24326)}; call(PY_24319, undefined, t45707, uint32_t(2)); }), Value(2.0)), Value(m3_24327), ink_24332}; call(G.pen5_2238, undefined, t45705, uint32_t(5)); }); f2776(K_24314, t45710, r_24336, mat5_24331, i_24334->v, G16_24328, Value(X_24335)); });
}
} }
(void)f2778(K_24314);
return undefined;
}
Value w2773(const Call& c) { (void)c;  return Value(f2773(c[0])); }
// function 76020
Value w2825(const Call& c) { (void)c;   const Value c2_24821 = c.fn->held_()[0]; const Value PX_24825 = c.fn->held_()[1]; const double z_24830 = num(c.fn->held_()[2]); const double m3_24831 = num(c.fn->held_()[3]); const Value PY_24826 = c.fn->held_()[4]; const Value world_24824 = c.fn->held_()[5];  Value X_24867 = c[0]; Value i_24868 = c[1]; 
return ({ const Value t46981 = c2_24821; const Value t46982 = element(t46981, (truthy(i_24868) ? TX(102) : TX(103))); ({ const Value t46983[] = {({ const Value t46984[] = {X_24867, Value(z_24830)}; call(PX_24825, undefined, t46984, uint32_t(2)); }), Value((f2824(X_24867, PY_24826, world_24824, z_24830, m3_24831) - (1.1 * m3_24831)))}; call(t46982, t46981, t46983, uint32_t(2)); }); });
}
// sodalakes 77244
Value f2835(Value K_24917) { Globals& G = *now_; 
const Value t47017 = K_24917; needObject(t47017); Value c2_24918 = get(t47017, NM(128), SITE(29796)); Value css12_24919 = get(t47017, NM(233), SITE(29797)); Value mixc16_24920 = get(t47017, NM(234), SITE(29798)); Value L3_24921 = get(t47017, NM(171), SITE(29799)); Value PX_24922 = get(t47017, NM(296), SITE(29800)); Value PY_24923 = get(t47017, NM(297), SITE(29801)); Value world_24924 = get(t47017, NM(119), SITE(29802)); Value on13_24925 = ({ const Value t47018 = world_24924; ({ const Value t47019[] = {get(K_24917, NM(77), SITE(29803)), Value(function(w2836, "", 1, {}, 2))}; invoke(t47018, NM(302), SITE(29804), t47019, uint32_t(2)); }); });
if (less(on13_24925, Value(0.1), 0)) {
return undefined;
}
Value H6_24926 = ({ const Value t47020 = get(K_24917, NM(78), SITE(29805)); ({ const Value t47021[] = {get(K_24917, NM(77), SITE(29806)), Value(1300.0)}; invoke(t47020, NM(53), SITE(29807), t47021, uint32_t(2)); }); });
(void)({ const Value t47022 = c2_24918; invoke(t47022, NM(31), SITE(29808), nullptr, uint32_t(0)); });
(void)({ const Value t47023 = c2_24918; const Value t47025 = get(t47023, NM(45), SITE(29809)); const double t47026 = (num(t47025) * num(on13_24925)); set(t47023, NM(45), Value(t47026), SITE(29810)); t47026; });
for (Walk t47027(({ const Value t47029[] = {get(world_24924, NM(106), SITE(29811)), get(K_24917, NM(77), SITE(29812))}; call(G.lakes_2359, undefined, t47029, uint32_t(2)); })); t47027.next();) { const Value t47028 = listOf(t47027.now()); Value cx_24931 = element(t47028, 0.0); Value a2_24932 = element(t47028, 1.0); Value b_24933 = element(t47028, 2.0);
{
Value zc_24934 = add(Value(1000.0), b_24933);
if ((({ Value t47030 = element(f2837(add(cx_24931, Value((num(a2_24932) * 1.2))), zc_24934, PX_24922, PY_24923, H6_24926), 0.0); less(t47030, get(get(K_24917, NM(82), SITE(29813)), NM(7), SITE(29814)), 0); }) || ({ Value t47031 = element(f2837(Value((num(cx_24931) - (num(a2_24932) * 1.2))), zc_24934, PX_24922, PY_24923, H6_24926), 0.0); less(t47031, get(K_24917, NM(300), SITE(29815)), 1); }))) {
continue;
}
(void)f2838(1.07, c2_24918, world_24924, cx_24931, a2_24932, zc_24934, b_24933, PX_24922, PY_24923, H6_24926);
(void)({ const Value t47036 = ({ const Value t47032[] = {({ const Value t47033[] = {({ const Value t47034 = L3_24921; ({ const Value t47035[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47034, NM(267), SITE(29816), t47035, uint32_t(1)); }); }), get(L3_24921, NM(78), SITE(29817)), Value((0.3 * (1.0 - num(get(L3_24921, NM(263), SITE(29818))))))}; call(mixc16_24920, undefined, t47033, uint32_t(3)); })}; call(css12_24919, undefined, t47032, uint32_t(1)); }); set(c2_24918, NM(25), t47036, SITE(29819)); t47036; });
(void)({ const Value t47037 = c2_24918; invoke(t47037, NM(161), SITE(29820), nullptr, uint32_t(0)); });
(void)f2838(1.0, c2_24918, world_24924, cx_24931, a2_24932, zc_24934, b_24933, PX_24922, PY_24923, H6_24926);
Value y02_24936 = element(f2837(cx_24931, add(zc_24934, b_24933), PX_24922, PY_24923, H6_24926), 1.0); Value y12_24937 = element(f2837(cx_24931, Value((num(zc_24934) - num(b_24933))), PX_24922, PY_24923, H6_24926), 1.0); Value g_24938 = ({ const Value t47038 = c2_24918; ({ const Value t47039[] = {Value(0.0), y02_24936, Value(0.0), y12_24937}; invoke(t47038, NM(265), SITE(29821), t47039, uint32_t(4)); }); });
(void)({ const Value t47040 = g_24938; ({ const Value t47041[] = {Value(0.0), ({ const Value t47042[] = {({ const Value t47043[] = {get(L3_24921, NM(274), SITE(29822)), get(L3_24921, NM(13), SITE(29823)), Value(0.3)}; call(mixc16_24920, undefined, t47043, uint32_t(3)); })}; call(css12_24919, undefined, t47042, uint32_t(1)); })}; invoke(t47040, NM(43), SITE(29824), t47041, uint32_t(2)); }); });
(void)({ const Value t47044 = g_24938; ({ const Value t47045[] = {Value(1.0), ({ const Value t47046[] = {({ const Value t47047[] = {({ const Value t47048[] = {get(L3_24921, NM(274), SITE(29825)), get(L3_24921, NM(13), SITE(29826)), Value(0.5)}; call(mixc16_24920, undefined, t47048, uint32_t(3)); }), ({ const Value t47049 = L3_24921; ({ const Value t47050[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t47049, NM(267), SITE(29827), t47050, uint32_t(1)); }); }), Value(0.4)}; call(mixc16_24920, undefined, t47047, uint32_t(3)); })}; call(css12_24919, undefined, t47046, uint32_t(1)); })}; invoke(t47044, NM(43), SITE(29828), t47045, uint32_t(2)); }); });
(void)({ const Value t47051 = g_24938; set(c2_24918, NM(25), t47051, SITE(29829)); t47051; });
(void)({ const Value t47052 = c2_24918; invoke(t47052, NM(161), SITE(29830), nullptr, uint32_t(0)); });
Value pink_24939 = ({ const Value t47053[] = {({ const Value t47054 = L3_24921; ({ const Value t47055[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t47054, NM(267), SITE(29831), t47055, uint32_t(1)); }); }), get(L3_24921, NM(78), SITE(29832)), Value((0.1 + (0.5 * (1.0 - num(get(L3_24921, NM(263), SITE(29833)))))))}; call(mixc16_24920, undefined, t47053, uint32_t(3)); });
{ double j_24946 = 0.0;
for (; (j_24946 < 3.0); (j_24946 = (j_24946 + 1.0))) {
{
(void)({ const Value t47057 = c2_24918; invoke(t47057, NM(159), SITE(29834), nullptr, uint32_t(0)); });
{ double e_24947 = 0.0;
for (; (e_24947 < 190.0); (e_24947 = (e_24947 + 1.0))) {
{
Value u_24948 = ({ const Value t47059[] = {Value(double(i32(num(cx_24931)) | i32(0.0))), Value(j_24946), Value(e_24947)}; call(G.hash_224, undefined, t47059, uint32_t(3)); }); double gz_24949 = ({ double t47061 = (M_PI * ((j_24946 == 2.0) ? (1.12 + (0.76 * num(u_24948))) : (0.1 + (0.8 * num(u_24948))))); (t47061 + (0.004 * std::sin(({ double t47060 = (num(get(K_24917, NM(123), SITE(29835))) * 0.13); (t47060 + e_24947); })))); }); double q2_24950 = ({ Value t47064 = ({ Value t47062 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t47062, j_24946); }); (num(t47064) - (0.06 * num(({ const Value t47063[] = {Value(e_24947), Value(j_24946), Value(3.0)}; call(G.hash_224, undefined, t47063, uint32_t(3)); })))); }); Value dens_24951 = ({ const Value t47065[] = {get(world_24924, NM(106), SITE(29836)), Value(2515.0), Value(({ double t47066 = (num(u_24948) * 9.0); (t47066 + j_24946); }))}; call(G.noise_225, undefined, t47065, uint32_t(3)); });
if (less(dens_24951, Value((-0.25)), 0)) {
continue;
}
const Value t47068 = listOf(({ Value t47067 = add(cx_24931, Value(((num(a2_24932) * q2_24950) * std::cos(gz_24949)))); f2837(t47067, add(zc_24934, Value(((num(b_24933) * q2_24950) * std::sin(gz_24949)))), PX_24922, PY_24923, H6_24926); })); Value x_24952 = element(t47068, 0.0); Value y_24953 = element(t47068, 1.0);
if ((less(x_24952, Value((num(get(get(K_24917, NM(82), SITE(29837)), NM(7), SITE(29838))) - 4.0)), 0) || less(x_24952, add(get(K_24917, NM(300), SITE(29839)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t47069 = c2_24918; ({ const Value t47070[] = {Value((num(x_24952) - 1.7)), Value((num(y_24953) - 1.6)), Value(3.4), Value(1.7)}; invoke(t47069, NM(214), SITE(29840), t47070, uint32_t(4)); }); });
}
} }
(void)({ const Value t47072 = ({ const Value t47071[] = {pink_24939, Value((0.9 - (0.2 * j_24946)))}; call(css12_24919, undefined, t47071, uint32_t(2)); }); set(c2_24918, NM(25), t47072, SITE(29841)); t47072; });
(void)({ const Value t47073 = c2_24918; invoke(t47073, NM(161), SITE(29842), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_24921, NM(325), SITE(29843)), Value(0.05), 1)) {
{
(void)f2838(0.98, c2_24918, world_24924, cx_24931, a2_24932, zc_24934, b_24933, PX_24922, PY_24923, H6_24926);
(void)({ const Value t47075 = ({ const Value t47074[] = {get(L3_24921, NM(48), SITE(29844)), Value((0.06 * num(get(L3_24921, NM(325), SITE(29845)))))}; call(css12_24919, undefined, t47074, uint32_t(2)); }); set(c2_24918, NM(25), t47075, SITE(29846)); t47075; });
(void)({ const Value t47076 = c2_24918; invoke(t47076, NM(161), SITE(29847), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t47077 = c2_24918; invoke(t47077, NM(38), SITE(29848), nullptr, uint32_t(0)); });
return undefined;
}
// grid2 77556
Value f2865(double a2_25208, double y_25209, double ww_25210, double h4_25211, double n3_25212, double fl_25213, Value dark5_25214, double k0_25215, Value i_25195, Value c2_25199, Value P14_25192, Value K_25191, Value L3_25198) { Globals& G = *now_; 
Value g_25216 = Value(object());
{ double e_25217 = 0.0;
for (; (e_25217 < fl_25213); (e_25217 = (e_25217 + 1.0))) {
{ double k_25218 = 0.0;
for (; (k_25218 < n3_25212); (k_25218 = (k_25218 + 1.0))) {
(void)({ const Value t47684 = ({ const Value t47681 = g_25216; const Value t47682 = Value(std::floor((num(({ const Value t47683[] = {i_25195, Value(((e_25217 * 19.0) + k0_25215)), Value(k_25218)}; call(G.hash_224, undefined, t47683, uint32_t(3)); })) * 6.0))); Value t47680 = element(t47681, t47682); if (!truthy(t47680)) { t47680 = Value(array()); put(t47681, t47682, t47680); } t47680; }); ({ const Value t47685[] = {listed({Value((a2_25208 + (((k_25218 + 0.16) * ww_25210) / n3_25212))), Value((y_25209 + (((e_25217 + 0.22) * h4_25211) / fl_25213)))})}; invoke(t47684, NM(2), SITE(30128), t47685, uint32_t(1)); }); });
} }
} }
for (Keys t47686(g_25216); t47686.next();) { Value key7_25219 = t47686.now();
{
(void)({ const Value t47687 = c2_25199; invoke(t47687, NM(159), SITE(30129), nullptr, uint32_t(0)); });
for (Walk t47688(element(g_25216, key7_25219)); t47688.next();) { const Value t47689 = listOf(t47688.now()); Value x_25220 = element(t47689, 0.0); Value b_25221 = element(t47689, 1.0);
(void)({ const Value t47690 = c2_25199; ({ const Value t47691[] = {({ const Value t47692 = P14_25192; ({ const Value t47693[] = {x_25220}; invoke(t47692, NM(83), SITE(30130), t47693, uint32_t(1)); }); }), ({ const Value t47694 = P14_25192; ({ const Value t47695[] = {add(b_25221, Value(((h4_25211 / fl_25213) * 0.58)))}; invoke(t47694, NM(241), SITE(30131), t47695, uint32_t(1)); }); }), Value((((ww_25210 / n3_25212) * 0.68) * num(get(P14_25192, NM(235), SITE(30132))))), Value((((h4_25211 / fl_25213) * 0.58) * num(get(P14_25192, NM(235), SITE(30133)))))}; invoke(t47690, NM(214), SITE(30134), t47691, uint32_t(4)); }); });
}
(void)({ const Value t47706 = ({ const Value t47696 = K_25191; ({ const Value t47697[] = {({ const Value t47698 = K_25191; ({ const Value t47699[] = {({ const Value t47700 = K_25191; ({ const Value t47701[] = {({ const Value t47702 = L3_25198; ({ const Value t47703[] = {dark5_25214}; invoke(t47702, NM(267), SITE(30135), t47703, uint32_t(1)); }); }), get(L3_25198, NM(274), SITE(30136)), Value((0.16 + (0.05 * num(key7_25219))))}; invoke(t47700, NM(234), SITE(30137), t47701, uint32_t(3)); }); }), ((Jmod(num(key7_25219), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM14_2343), Value((0.9 * num(({ const Value t47704 = L3_25198; ({ const Value t47705[] = {Value(((num(key7_25219) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25219))))}; invoke(t47704, NM(269), SITE(30138), t47705, uint32_t(2)); }); }))))}; invoke(t47698, NM(234), SITE(30139), t47699, uint32_t(3)); }); })}; invoke(t47696, NM(233), SITE(30140), t47697, uint32_t(1)); }); }); set(c2_25199, NM(25), t47706, SITE(30141)); t47706; });
(void)({ const Value t47707 = c2_25199; invoke(t47707, NM(161), SITE(30142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 77646
Value w2875(const Call& c) { (void)c;   const Value P14_25283 = c.fn->held_()[0]; const Value w_25289 = c.fn->held_()[1];  Value a2_25293 = c[0]; 
return ({ const Value t47815 = P14_25283; ({ const Value t47816[] = {add(a2_25293, Value((num(w_25289) / 2.0)))}; invoke(t47815, NM(83), SITE(30192), t47816, uint32_t(1)); }); });
}
// q2 80186
Value f2884(double n3_25350, Value sd_25332, double b_25334) { Globals& G = *now_; 
return ({ const Value t48004[] = {sd_25332, Value((3300.0 + n3_25350)), Value(b_25334)}; call(G.hash_224, undefined, t48004, uint32_t(3)); });
}
// shoals 81527
Value f2887(Value K_25362) { Globals& G = *now_; 
const Value t48006 = K_25362; needObject(t48006); Value c2_25363 = get(t48006, NM(128), SITE(30289)); Value css12_25364 = get(t48006, NM(233), SITE(30290)); Value mixc16_25365 = get(t48006, NM(234), SITE(30291)); Value L3_25366 = get(t48006, NM(171), SITE(30292)); Value PX_25367 = get(t48006, NM(296), SITE(30293)); Value PY_25368 = get(t48006, NM(297), SITE(30294)); Value f3_25369 = get(t48006, NM(181), SITE(30295)); Value dz_25370 = get(t48006, NM(285), SITE(30296)); Value box10_25371 = get(t48006, NM(82), SITE(30297)); Value right_25372 = get(t48006, NM(300), SITE(30298)); Value sd_25373 = get(get(K_25362, NM(119), SITE(30299)), NM(106), SITE(30300));
if (less(get(L3_25366, NM(263), SITE(30301)), Value(0.02), 0)) {
return undefined;
}
Value pale2_25374 = ({ const Value t48007[] = {({ const Value t48008 = L3_25366; ({ const Value t48009[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t48008, NM(267), SITE(30302), t48009, uint32_t(1)); }); }), get(L3_25366, NM(274), SITE(30303)), Value(0.25)}; call(mixc16_25365, undefined, t48007, uint32_t(3)); }); Value dark5_25375 = ({ const Value t48010[] = {({ const Value t48011 = L3_25366; ({ const Value t48012[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t48011, NM(267), SITE(30304), t48012, uint32_t(1)); }); }), get(L3_25366, NM(78), SITE(30305)), Value(0.2)}; call(mixc16_25365, undefined, t48010, uint32_t(3)); });
{ Box* e_25376 = box(Value(0.0));
for (bool t48013 = false;; t48013 = true) { if (t48013) { e_25376 = box(e_25376->v); (e_25376->v = Value((num(e_25376->v) + 1.0)));
 } if (!less(e_25376->v, Value(7.0), 0)) break;
{
double z_25377 = (150.0 * Jpow(1.42, num(e_25376->v))); double G16_25378 = (z_25377 * 0.95); double m3_25379 = (num(f3_25369) / num(add(Value(z_25377), dz_25370))); Value y_25380 = ({ const Value t48014[] = {Value(0.0), Value(z_25377)}; call(PY_25368, undefined, t48014, uint32_t(2)); });
if ((less(y_25380, get(K_25362, NM(294), SITE(30306)), 1) || less(y_25380, add(get(K_25362, NM(612), SITE(30307)), Value(2.0)), 0))) {
continue;
}
{ Box* i_25381 = box(Value(std::floor((((({ Value t48017 = get(box10_25371, NM(7), SITE(30308)); (num(t48017) - num(({ const Value t48016[] = {Value(0.0), Value(z_25377)}; call(PX_25367, undefined, t48016, uint32_t(2)); }))); }) / m3_25379) - G16_25378) / G16_25378))));
for (bool t48015 = false;; t48015 = true) { if (t48015) { i_25381 = box(i_25381->v); (i_25381->v = Value((num(i_25381->v) + 1.0)));
 } if (!({ Value t48019 = i_25381->v; less(t48019, Value(((((num(right_25372) - num(({ const Value t48018[] = {Value(0.0), Value(z_25377)}; call(PX_25367, undefined, t48018, uint32_t(2)); }))) / m3_25379) + G16_25378) / G16_25378)), 2); })) break;
{

if (less(f2888(0.0, sd_25373, e_25376, i_25381), Value(0.62), 1)) {
continue;
}
double X_25383 = (num(({ Value t48020 = i_25381->v; add(t48020, f2888(1.0, sd_25373, e_25376, i_25381)); })) * G16_25378); double a2_25384 = ({ double t48024 = ({ double t48023 = ({ Value t48021 = get(L3_25366, NM(263), SITE(30309)); (num(t48021) * (less(f2888(2.0, sd_25373, e_25376, i_25381), Value(0.55), 0) ? 0.3 : 0.26)); }); (t48023 * num(({ const Value t48022[] = {K_25362, Value(X_25383), TX(199)}; call(G.share3_2501, undefined, t48022, uint32_t(3)); }))); }); (t48024 * (1.0 - (0.5 * num(get(get(K_25362, NM(120), SITE(30310)), NM(186), SITE(30311)))))); });
if ((a2_25384 < 0.02)) {
continue;
}
Value x_25385 = ({ const Value t48025[] = {Value(X_25383), Value(z_25377)}; call(PX_25367, undefined, t48025, uint32_t(2)); }); double w_25386 = ((G16_25378 * m3_25379) * (0.3 + (0.4 * num(f2888(3.0, sd_25373, e_25376, i_25381))))); double h4_25387 = Jmax(1.0, ({ double t48027 = (num(({ const Value t48026[] = {Value(0.0), Value((z_25377 * 0.86))}; call(PY_25368, undefined, t48026, uint32_t(2)); })) - num(y_25380)); (t48027 * (0.5 + (0.7 * num(f2888(4.0, sd_25373, e_25376, i_25381))))); }));
(void)({ const Value t48029 = ({ const Value t48028[] = {(less(f2888(2.0, sd_25373, e_25376, i_25381), Value(0.55), 0) ? pale2_25374 : dark5_25375), Value(a2_25384)}; call(css12_25364, undefined, t48028, uint32_t(2)); }); set(c2_25363, NM(25), t48029, SITE(30312)); t48029; });
(void)({ const Value t48030 = c2_25363; invoke(t48030, NM(159), SITE(30313), nullptr, uint32_t(0)); });
(void)({ const Value t48031 = c2_25363; ({ const Value t48032[] = {x_25385, y_25380, Value(w_25386), Value(h4_25387), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48031, NM(160), SITE(30314), t48032, uint32_t(7)); }); });
(void)({ const Value t48033 = c2_25363; ({ const Value t48034[] = {add(x_25385, Value((w_25386 * (0.5 - num(f2888(5.0, sd_25373, e_25376, i_25381)))))), add(y_25380, Value((h4_25387 * 0.5))), Value((w_25386 * 0.7)), Value((h4_25387 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48033, NM(160), SITE(30315), t48034, uint32_t(7)); }); });
(void)({ const Value t48035 = c2_25363; invoke(t48035, NM(161), SITE(30316), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 83518
Value w2940(const Call& c) { (void)c;   const double y_25904 = num(c.fn->held_()[0]);  Value x_25905 = c[0]; 
return listed({listed({x_25905, Value(y_25904)}), listed({x_25905, Value((y_25904 + 2.9))})});
}
// function 83917
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25994 = c.fn->held_()[0]; const Value PX_25998 = c.fn->held_()[1]; const double z1_26006 = num(c.fn->held_()[2]); const Value PY_25999 = c.fn->held_()[3]; const Value K_25993 = c.fn->held_()[4];  Value X_26017 = c[0]; Value i_26018 = c[1]; 
return ({ const Value t49240 = c2_25994; const Value t49241 = element(t49240, (truthy(i_26018) ? TX(102) : TX(103))); ({ const Value t49242[] = {({ const Value t49243[] = {X_26017, Value(z1_26006)}; call(PX_25998, undefined, t49243, uint32_t(2)); }), ({ const Value t49244[] = {({ const Value t49245[] = {K_25993, X_26017}; call(G.levOf_2569, undefined, t49245, uint32_t(2)); }), Value(z1_26006)}; call(PY_25999, undefined, t49244, uint32_t(2)); })}; call(t49241, t49240, t49242, uint32_t(2)); }); });
}
// tone 89208
Value w3072(const Call& c) { (void)c;   const Value K_27025 = c.fn->held_()[0];  Value v_27038 = c[0]; 
return f3071(v_27038, K_27025);
}
// heap4 89693
Value f3141(Value K_27343, Value Q2_27344, Value U2_27345, Value X_27346, Value i_27347) { Globals& G = *now_; 
if (truthy(get(K_27343, NM(1594), SITE(32968)))) {
return ({ const Value t52426[] = {K_27343, Q2_27344, TX(1605), G.heap4_6389, X_27346, Value(55.0), i_27347, Value(22.0), Value(7.0)}; call(G.still5_2770, undefined, t52426, uint32_t(9)); });
}
double z_27348 = 55.0; const Value t52428 = listOf(({ const Value t52427[] = {K_27343, Q2_27344, U2_27345, X_27346, Value(z_27348)}; call(G.spot3_2771, undefined, t52427, uint32_t(5)); })); Value P14_27349 = element(t52428, 0.0); Value m3_27350 = element(t52428, 1.0); Value t_27351 = element(t52428, 2.0); const Value t52429 = K_27343; needObject(t52429); Value time_27352 = get(t52429, NM(123), SITE(32969)); double u_27353 = Jmod(num(({ double t52431 = (num(time_27352) * 0.09); add(Value(t52431), ({ const Value t52430[] = {i_27347, Value(4.0)}; call(G.hash_224, undefined, t52430, uint32_t(2)); })); })), 1.0); Value reach7_27354 = ((u_27353 < 0.5) ? ({ const Value t52432[] = {Value(u_27353), Value(0.04), Value(0.4)}; call(G.ease_223, undefined, t52432, uint32_t(3)); }) : Value((1.0 - num(({ const Value t52433[] = {Value(u_27353), Value(0.55), Value(0.92)}; call(G.ease_223, undefined, t52433, uint32_t(3)); }))))); bool full_27355 = ((u_27353 > 0.3) && (u_27353 < 0.88));
(void)({ const Value t52434 = P14_27349; ({ const Value t52435[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t52436[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_27351, undefined, t52436, uint32_t(1)); })}; invoke(t52434, NM(245), SITE(32970), t52435, uint32_t(2)); }); });
{ double e2_27359 = 0.0;
for (; (e2_27359 < 14.0); (e2_27359 = (e2_27359 + 1.0))) {
(void)({ const Value t52438 = P14_27349; ({ const Value t52439[] = {Value((1.8 + (6.4 * num(({ const Value t52440[] = {i_27347, Value(e2_27359)}; call(G.hash_224, undefined, t52440, uint32_t(2)); }))))), Value((0.2 + ({ double t52443 = (1.6 * num(({ const Value t52441[] = {i_27347, Value(e2_27359), Value(2.0)}; call(G.hash_224, undefined, t52441, uint32_t(3)); }))); (t52443 * (1.0 - (std::fabs((num(({ const Value t52442[] = {i_27347, Value(e2_27359)}; call(G.hash_224, undefined, t52442, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t52444[] = {i_27347, Value(e2_27359), Value(3.0)}; call(G.hash_224, undefined, t52444, uint32_t(3)); }))))), ({ const Value t52445[] = {(truthy(Jmod(e2_27359, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_27351, undefined, t52445, uint32_t(1)); }), Value(true)}; invoke(t52438, NM(231), SITE(32971), t52439, uint32_t(5)); }); });
} }
(void)({ const Value t52446 = P14_27349; ({ const Value t52447[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t52448[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27351, undefined, t52448, uint32_t(1)); }), Value(true)}; invoke(t52446, NM(82), SITE(32972), t52447, uint32_t(6)); }); });
(void)({ const Value t52449 = P14_27349; ({ const Value t52450[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t52451[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_27351, undefined, t52451, uint32_t(1)); }), Value(true)}; invoke(t52449, NM(82), SITE(32973), t52450, uint32_t(6)); }); });
(void)({ const Value t52452 = P14_27349; ({ const Value t52453[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t52454[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27351, undefined, t52454, uint32_t(1)); }), Value(true)}; invoke(t52452, NM(82), SITE(32974), t52453, uint32_t(6)); }); });
(void)({ const Value t52455 = P14_27349; ({ const Value t52456[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t52457 = K_27343; ({ const Value t52458[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52457, NM(233), SITE(32975), t52458, uint32_t(2)); }); }), Value(true)}; invoke(t52455, NM(82), SITE(32976), t52456, uint32_t(6)); }); });
Value a2_27356 = ({ const Value t52459[] = {Value(1.15), Value(0.5), reach7_27354}; call(G.mix3_221, undefined, t52459, uint32_t(3)); }); Value e_27357 = listed({Value(((-1.8) + (std::cos(num(a2_27356)) * 3.0))), Value((1.5 + (std::sin(num(a2_27356)) * 3.0)))}); Value q2_27358 = listed({({ Value t52461 = element(e_27357, 0.0); add(t52461, ({ const Value t52460[] = {Value(0.5), Value(2.0), reach7_27354}; call(G.mix3_221, undefined, t52460, uint32_t(3)); })); }), Value(({ Value t52463 = element(e_27357, 1.0); (num(t52463) - num(({ const Value t52462[] = {Value(1.2), Value(2.2), reach7_27354}; call(G.mix3_221, undefined, t52462, uint32_t(3)); }))); }))});
(void)({ const Value t52464 = P14_27349; ({ const Value t52465[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_27357, q2_27358})}), ({ const Value t52466[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27351, undefined, t52466, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_27350))))}; invoke(t52464, NM(246), SITE(32977), t52465, uint32_t(3)); }); });
(void)({ const Value t52467 = P14_27349; ({ const Value t52468[] = {listed({listed({Value((num(element(q2_27358, 0.0)) - 0.5)), add(element(q2_27358, 1.0), Value(0.1))}), listed({Value((num(element(q2_27358, 0.0)) - 0.35)), Value((num(element(q2_27358, 1.0)) - 0.75))}), listed({add(element(q2_27358, 0.0), Value(0.5)), Value((num(element(q2_27358, 1.0)) - 0.8))}), listed({add(element(q2_27358, 0.0), Value(0.6)), element(q2_27358, 1.0)})}), ({ const Value t52469[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_27351, undefined, t52469, uint32_t(1)); })}; invoke(t52467, NM(245), SITE(32978), t52468, uint32_t(2)); }); });
if (full_27355) {
(void)({ const Value t52470 = P14_27349; ({ const Value t52471[] = {add(element(q2_27358, 0.0), Value(0.05)), add(element(q2_27358, 1.0), Value(0.05)), Value(0.4), ({ const Value t52472[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_27351, undefined, t52472, uint32_t(1)); }), Value(true)}; invoke(t52470, NM(231), SITE(32979), t52471, uint32_t(5)); }); });
}
(void)({ const Value t52473[] = {K_27343, P14_27349, Value(2.6), Value(0.8), Value(1.6), m3_27350, add(i_27347, Value(7.0)), Value(4.0)}; call(G.dusty_2772, undefined, t52473, uint32_t(8)); });
if (less(({ const Value t52474[] = {i_27347, Value(6.0)}; call(G.hash_224, undefined, t52474, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t52478 = (num(X_27346) - 6.2); f3068(K_27343, Value(t52478), Value((z_27348 - 0.1)), ({ Obj* t52475 = object(4); copyInto(t52475, ({ const Value t52476 = get(G.LOOKS2_2768, NM(1618), SITE(32980)); ({ const Value t52477[] = {Value(((num(i_27347) * 17.0) + 3.0))}; invoke(t52476, NM(91), SITE(32981), t52477, uint32_t(1)); }); })); t52475->put(NM(113), element(listed({TX(470), TX(762), TX(2141)}), Jmod(std::fabs(num(i_27347)), 3.0))); t52475->put(NM(114), Value(1.0)); t52475->put(NM(49), Value(double(i32(num(i_27347)) & i32(31.0)))); Value{t52475}; }), MISSING); });
}
return undefined;
}
Value w3141(const Call& c) { (void)c;  return Value(f3141(c[0], c[1], c[2], c[3], c[4])); }
// top2 95590
Value f3495(Value X_30025, Value z_30026, Value h4_30027, Value PY_29995, Value world_29993) { 
return ({ const Value t58588[] = {add(({ const Value t58589 = world_29993; ({ const Value t58590[] = {X_30025}; invoke(t58589, NM(40), SITE(36540), t58590, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_30027)))), z_30026}; call(PY_29995, undefined, t58588, uint32_t(2)); });
}
// function 100811
Value w3647(const Call& c) { (void)c;   const double n3_31214 = num(c.fn->held_()[0]); const Value top2_31211 = c.fn->held_()[1];  Value __31223 = c[0]; Value i_31224 = c[1]; 
double v_31225 = 1000000000.0;
{ Value e_31226 = i_31224;
for (; ({ Value t61825 = e_31226; less(t61825, add(i_31224, Value(n3_31214)), 0); }); (e_31226 = Value((num(e_31226) + 1.0)))) {
(void)(v_31225 = ({ double t61827 = v_31225; Jmin(t61827, num(element(top2_31211, ({ Value t61826 = e_31226; Jmin(num(t61826), (num(lengthOf(top2_31211, SITE(38156))) - 1.0)); })))); }));
} }
return Value(v_31225);
}
// function 102096
Value w3753(const Call& c) { (void)c;     Value u_32070 = c[0]; 
return u_32070;
}
// function 107030
Value w3922(const Call& c) { (void)c;   const Value r_33400 = c.fn->held_()[0];  const Value t65342 = listOf(c[0]); Value x_33408 = element(t65342, 0.0); Value y_33409 = element(t65342, 1.0); 
return Value((((less(x_33408, get(r_33400, NM(222), SITE(39975)), 1) && less(x_33408, get(r_33400, NM(223), SITE(39976)), 0)) && less(y_33409, Value((num(get(r_33400, NM(224), SITE(39977))) - 0.1)), 1)) && less(y_33409, get(r_33400, NM(225), SITE(39978)), 0)));
}
// y 108381
Value f4114(Value i_34470, Value Y_34456, double s2_34460) { 
return add(Y_34456, Value((s2_34460 * num(add(i_34470, Value(0.65))))));
}
// hash3 108682
double f4125(double q2_34555) { 
double s2_34556 = (std::sin(((q2_34555 * 91.7) + 3.1)) * 43758.5453);
return (s2_34556 - std::floor(s2_34556));
}
// level2 109337
Value f4154(Value X_34740, Value m3_34733) { Globals& G = *now_; 
return ({ const Value t67635[] = {Value((less(X_34740, get(m3_34733, NM(77), SITE(41960)), 0) ? ((num(get(m3_34733, NM(77), SITE(41957))) - 500.0) - num(X_34740)) : (({ double t67636 = (num(X_34740) - num(get(m3_34733, NM(77), SITE(41958)))); (t67636 - num(get(m3_34733, NM(75), SITE(41959)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_223, undefined, t67635, uint32_t(3)); });
}
// function 109846
Value w4223(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_35159 = c.fn->held_()[0];  Value v_35184 = c[0]; 
return ({ const Value t68526[] = {add(v_35184, Value((0.25 * num(({ const Value t68527 = get(get(get(A3_35159, NM(988), SITE(42434)), NM(171), SITE(42435)), NM(203), SITE(42436)); truthy(t68527) ? t68527 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t68526, uint32_t(3)); });
}
// picture3 109942
Value f4239(Value sc_35250) { Globals& G = *now_; 
if (!truthy(get(get(sc_35250, NM(121), SITE(42511)), NM(1774), SITE(42512)))) {
{
(void)({ Value t68622 = get(sc_35250, NM(121), SITE(42515)); ({ const Value t68621 = ({ const Value t68619 = get(sc_35250, NM(312), SITE(42513)); ({ const Value t68620[] = {Value(G.W5_3531), Value(G.H4_3532)}; invoke(t68619, NM(1321), SITE(42514), t68620, uint32_t(2)); }); }); set(t68622, NM(1774), t68621, SITE(42516)); t68621; }); });
(void)f4231(sc_35250);
}
}
return get(get(sc_35250, NM(121), SITE(42517)), NM(1774), SITE(42518));
}
// F6 110030
double f4249(Value p_35338) { Globals& G = *now_; 
return ({ double t68781 = (-num(get(p_35338, NM(1664), SITE(42632)))); (t68781 - G.ARCH_3538); });
}
Value w4249(const Call& c) { (void)c;  return Value(f4249(c[0])); }
// function 110227
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_35488 = c.fn->held_()[0]; const Value a2_35529 = c.fn->held_()[1]; const double z_35497 = num(c.fn->held_()[2]);  Value v_35544 = c[0]; 
return Value((num(v_35544) * (0.92 + (0.16 * num(({ const Value t69011[] = {sd_35488, Value(1620.0), Value(Jround((num(get(a2_35529, NM(77), SITE(42780))) / 10.0))), Value(z_35497)}; call(G.hash_224, undefined, t69011, uint32_t(4)); }))))));
}
// function 110273
Value w4305(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_35646 = c.fn->held_()[0]; const Value k_35655 = c.fn->held_()[1];  Value q2_35662 = c[0]; Value e_35663 = c[1]; 
return ({ Value t69155 = ({ const Value t69154[] = {element(mid5_35646, e_35663), q2_35662, k_35655}; call(G.mix3_221, undefined, t69154, uint32_t(3)); }); add(t69155, Value((equal(e_35663, Value(1.0)) ? 0.05 : 0.0))); });
}
// first3 113471
Value f4469(double s2_36537, Value Y_36523, Value len2_36103, Value back0_36345, Value base10_36337, Value O2_36333, Box* topH_36137, Value E2_36091, Box* hem_36342, Value roof4_36338, Value bay4_36339) { 
Value l_36538 = ({ const Value t70908 = Y_36523; ({ const Value t70909[] = {Value(function(w4470, "", 0, {}, 2))}; invoke(t70908, NM(16), SITE(43824), t70909, uint32_t(1)); }); }); double m4_36539 = std::ceil(((num(len2_36103) - num(back0_36345)) * 2.0));
Value left_36540 = lengthOf(l_36538, SITE(43825));
{ double i_36541 = 0.0;
for (; truthy(({ const bool t70911 = (i_36541 < m4_36539); !t70911 ? Value(t70911) : left_36540; })); (i_36541 = (i_36541 + 1.0))) {
{
Value z_36542 = add(back0_36345, Value((((s2_36537 > 0.0) ? i_36541 : ((m4_36539 - 1.0) - i_36541)) / 2.0))); const Value t70912 = listOf(f4430(z_36542, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)); Value t_36543 = element(t70912, 0.0); Value b_36544 = element(t70912, 1.0);
{ double j_36545 = Jmax(0.0, std::ceil(((num(b_36544) - 1.0) - num(base10_36337))));
for (; (({ double t70914 = j_36545; less(Value(t70914), lengthOf(l_36538, SITE(43826)), 0); }) && less(element(Y_36523, j_36545), t_36543, 2)); (j_36545 = (j_36545 + 1.0))) {
if (equal(element(l_36538, j_36545), null)) {
{
(void)({ double t70918 = j_36545; ({ const Value t70917 = ({ const Value t70915 = O2_36333; ({ const Value t70916[] = {element(Y_36523, j_36545), z_36542, Value(s2_36537)}; invoke(t70915, NM(981), SITE(43827), t70916, uint32_t(3)); }); }); put(l_36538, Value(t70918), t70917); t70917; }); });
(left_36540 = Value((num(left_36540) - 1.0)));
}
}
} }
}
} }
return l_36538;
}
// cabface 116408
Value f4599(Value P14_37264, Value q2_37265) { Globals& G = *now_; 
const Value t71828 = q2_37265; needObject(t71828); Value x_37266 = get(t71828, NM(7), SITE(44224)); Value foot8_37267 = get(t71828, NM(188), SITE(44225)); Value scr_37268 = get(t71828, NM(1810), SITE(44226)); Value c2_37269 = ({ const Value t71830 = get(q2_37265, NM(537), SITE(44227)); truthy(t71830) ? t71830 : ({ const Value t71829[] = {listed({Value(((-num(x_37266)) + 3.0)), foot8_37267, Value(4.0)}), listed({Value((num(x_37266) - 3.0)), foot8_37267, Value(4.0)}), listed({x_37266, add(foot8_37267, Value(24.0)), Value(8.0)}), listed({x_37266, Value((num(element(scr_37268, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_37266) - 5.0)), add(element(scr_37268, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_37266) - 13.0)), get(q2_37265, NM(13), SITE(44228)), Value(12.0)}), listed({Value(((-num(x_37266)) + 13.0)), get(q2_37265, NM(13), SITE(44229)), Value(12.0)}), listed({Value(((-num(x_37266)) + 5.0)), add(element(scr_37268, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_37266))), Value((num(element(scr_37268, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_37266))), add(foot8_37267, Value(24.0)), Value(8.0)})}; call(G.pp_3624, undefined, t71829, uint32_t(10)); }); }); Value col_37270 = ({ const Value t71831 = get(q2_37265, NM(267), SITE(44230)); truthy(t71831) ? t71831 : TX(1446); });
if (!equal(get(q2_37265, NM(537), SITE(44231)), Value(0.0))) {
{
(void)({ const Value t71832 = P14_37264; ({ const Value t71833[] = {c2_37269, col_37270}; invoke(t71832, NM(181), SITE(44232), t71833, uint32_t(2)); }); });
(void)({ const Value t71834 = P14_37264; ({ const Value t71835[] = {c2_37269, foot8_37267, get(q2_37265, NM(13), SITE(44233)), listed({listed({Value(0.0), G.SH_3633, Value(0.5)}), listed({Value(0.3), G.SH_3633, Value(0.05)}), listed({Value(0.42), G.SH_3633, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71834, NM(236), SITE(44234), t71835, uint32_t(4)); }); });
(void)({ const Value t71836 = P14_37264; ({ const Value t71837[] = {c2_37269, Value((-num(x_37266))), x_37266, listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.08), G.SH_3633, Value(0.08)}), listed({Value(0.16), G.SH_3633, Value(0.0)}), listed({Value(0.84), G.SH_3633, Value(0.0)}), listed({Value(0.92), G.SH_3633, Value(0.08)}), listed({Value(1.0), G.SH_3633, Value(0.4)})})}; invoke(t71836, NM(1803), SITE(44235), t71837, uint32_t(4)); }); });
(void)({ const Value t71838 = P14_37264; ({ const Value t71839[] = {c2_37269, Value(0.6), TX(2505), Value(0.6)}; invoke(t71838, NM(183), SITE(44236), t71839, uint32_t(4)); }); });
}
}
(void)({ const Value t71840 = P14_37264; ({ const Value t71841[] = {({ const Value t71842[] = {Value((num(element(scr_37268, 0.0)) - 13.0)), Value((num(element(scr_37268, 1.0)) - 1.0)), Value((num(element(scr_37268, 0.0)) - 1.0)), add(element(scr_37268, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3627, undefined, t71842, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t71840, NM(181), SITE(44237), t71841, uint32_t(3)); }); });
(void)({ Value t71847 = ({ const Value t71843 = get(q2_37265, NM(84), SITE(44238)); truthy(t71843) ? t71843 : TX(12); }); f4583(P14_37264, scr_37268, t71847, made(SHAPE(665), {({ const Value t71845 = get(q2_37265, NM(805), SITE(44239)); !t71845.none() ? t71845 : ({ const Value t71844[] = {element(scr_37268, 0.0), element(scr_37268, 2.0), Value(0.5)}; call(G.I_3623, undefined, t71844, uint32_t(3)); }); }), Value((num(element(scr_37268, 1.0)) * 0.56)), ({ const Value t71846 = get(q2_37265, NM(1658), SITE(44240)); truthy(t71846) ? t71846 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_37265, NM(20), SITE(44241)))) {
(void)({ const Value t71848 = P14_37264; ({ const Value t71849[] = {glue({TX(2527), element(scr_37268, 0.0), TX(2530), element(scr_37268, 2.0)}), Value(2.6), TX(1424), Value(1.0)}; invoke(t71848, NM(183), SITE(44242), t71849, uint32_t(4)); }); });
}
for (Walk t71850(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t71850.next();) { Value a2_37277 = t71850.now();
(void)({ const Value t71851 = P14_37264; ({ const Value t71852[] = {glue({TX(1643), ({ const Value t71853[] = {Value((num(element(scr_37268, 1.0)) * num(a2_37277)))}; call(G.N4_3622, undefined, t71853, uint32_t(1)); }), TX(1), Value((num(element(scr_37268, 0.0)) - 5.0)), TX(2502), ({ const Value t71854[] = {Value(({ Value t71855 = element(scr_37268, 1.0); (num(t71855) * num(add(a2_37277, Value(0.52)))); }))}; call(G.N4_3622, undefined, t71854, uint32_t(1)); }), TX(1), add(element(scr_37268, 0.0), Value(3.0))}), Value(1.2), TX(1424), Value(0.95)}; invoke(t71851, NM(183), SITE(44243), t71852, uint32_t(4)); }); });
}
if (truthy(get(q2_37265, NM(1819), SITE(44244)))) {
{
const Value t71856 = listOf(get(q2_37265, NM(1819), SITE(44245))); Value y02_37278 = element(t71856, 0.0); Value y12_37279 = element(t71856, 1.0); Value w0_37280 = element(t71856, 2.0); Value w1_37281 = element(t71856, 3.0); Value t71857 = element(t71856, 4.0); if (t71857.undef()) t71857 = Value(4.0); Value n3_37282 = t71857; Value d_37283 = ({ const Value t71858[] = {y02_37278, w0_37280, y12_37279, w1_37281, Value(5.0)}; call(G.pan2_3627, undefined, t71858, uint32_t(5)); });
(void)({ const Value t71859[] = {P14_37264, d_37283, y02_37278, y12_37279}; call(G.hole2_3650, undefined, t71859, uint32_t(4)); });
{ double i_37284 = 0.0;
for (; less(Value(i_37284), n3_37282, 0); (i_37284 = (i_37284 + 1.0))) {
{
Value y_37285 = ({ const Value t71861[] = {y02_37278, y12_37279, Value(((i_37284 + 0.5) / num(n3_37282)))}; call(G.I_3623, undefined, t71861, uint32_t(3)); }); double h4_37286 = (((num(y12_37279) - num(y02_37278)) / num(n3_37282)) * 0.3); double w_37287 = (num(({ const Value t71862[] = {w0_37280, w1_37281, Value(((i_37284 + 0.5) / num(n3_37282)))}; call(G.I_3623, undefined, t71862, uint32_t(3)); })) - 3.0); Value b_37288 = ({ const Value t71863[] = {Value((-w_37287)), Value((num(y_37285) - h4_37286)), Value(w_37287), add(y_37285, Value(h4_37286)), Value(1.5)}; call(G.bx_3625, undefined, t71863, uint32_t(5)); });
(void)({ const Value t71864 = P14_37264; ({ const Value t71865[] = {b_37288, ({ const Value t71866 = get(q2_37265, NM(1820), SITE(44246)); truthy(t71866) ? t71866 : TX(2510); })}; invoke(t71864, NM(181), SITE(44247), t71865, uint32_t(2)); }); });
(void)({ const Value t71867 = P14_37264; ({ const Value t71868[] = {b_37288, Value((num(y_37285) - h4_37286)), add(y_37285, Value(h4_37286)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71867, NM(236), SITE(44248), t71868, uint32_t(4)); }); });
}
} }
(void)({ const Value t71869 = P14_37264; ({ const Value t71870[] = {d_37283, Value(0.8), TX(1424), Value(0.7)}; invoke(t71869, NM(183), SITE(44249), t71870, uint32_t(4)); }); });
}
}
const Value t71871 = listOf(get(q2_37265, NM(1080), SITE(44250))); Value b0_37271 = element(t71871, 0.0); Value b1_37272 = element(t71871, 1.0); Value t71872 = element(t71871, 2.0); if (t71872.undef()) t71872 = TX(2510); Value kind3_37273 = t71872; Value B12_37274 = ({ const Value t71873[] = {Value(((-num(x_37266)) - 1.0)), b0_37271, add(x_37266, Value(1.0)), b1_37272, Value(6.0)}; call(G.bx_3625, undefined, t71873, uint32_t(5)); }); const Value t71874 = listOf(element(G.COLB_3638, kind3_37273)); Value lo_37275 = element(t71874, 0.0); Value hi_37276 = element(t71874, 1.0);
if (equal(kind3_37273, TX(1446))) {
(void)({ const Value t71875 = P14_37264; ({ const Value t71876[] = {B12_37274, col_37270}; invoke(t71875, NM(181), SITE(44251), t71876, uint32_t(2)); }); });
} else {
(void)({ const Value t71877 = P14_37264; ({ const Value t71878[] = {B12_37274, lo_37275}; invoke(t71877, NM(181), SITE(44252), t71878, uint32_t(2)); }); });
}
(void)({ const Value t71879 = P14_37264; ({ const Value t71880[] = {B12_37274, b0_37271, b1_37272, (equal(kind3_37273, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37276, Value(0.9)}), listed({Value(0.8), hi_37276, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})}))}; invoke(t71879, NM(236), SITE(44253), t71880, uint32_t(4)); }); });
(void)({ const Value t71881 = P14_37264; ({ const Value t71882[] = {B12_37274, Value((-num(x_37266))), x_37266, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t71881, NM(1803), SITE(44254), t71882, uint32_t(4)); }); });
(void)({ const Value t71883 = P14_37264; ({ const Value t71884[] = {B12_37274, Value(0.6), TX(1424), Value(0.6)}; invoke(t71883, NM(183), SITE(44255), t71884, uint32_t(4)); }); });
(void)({ const Value t71885 = q2_37265; ({ const Value t71886[] = {P14_37264}; invoke(t71885, NM(258), SITE(44256), t71886, uint32_t(1)); }); });
if (!equal(get(q2_37265, NM(1812), SITE(44257)), Value(0.0))) {
(void)({ const Value t71887[] = {P14_37264, add(b0_37271, Value(9.0)), ({ const Value t71888 = get(q2_37265, NM(1812), SITE(44258)); truthy(t71888) ? t71888 : TX(1830); })}; call(G.plate4_6671, undefined, t71887, uint32_t(3)); });
}
if (truthy(get(q2_37265, NM(1821), SITE(44259)))) {
{
Value d_37289 = ({ const Value t71889[] = {Value((num(element(scr_37268, 2.0)) - 12.0)), add(element(scr_37268, 1.0), Value(1.0)), add(element(scr_37268, 2.0), Value(8.0)), Value((num(element(scr_37268, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3627, undefined, t71889, uint32_t(7)); });
(void)({ const Value t71890 = P14_37264; ({ const Value t71891[] = {d_37289, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t71890, NM(181), SITE(44260), t71891, uint32_t(3)); }); });
(void)({ const Value t71892 = P14_37264; ({ const Value t71893[] = {d_37289, Value((num(element(scr_37268, 2.0)) - 12.0)), add(element(scr_37268, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71892, NM(236), SITE(44261), t71893, uint32_t(4)); }); });
}
}
return undefined;
}
// burn 126827
Value f4623(Value x_37417, Value list5_37418, Value t_37419, bool all6_37420, Value lamps3_37421) { Globals& G = *now_; 
if (!(({ Value t72324 = get(t_37419, NM(1394), SITE(44438)); equal(t72324, ({ 0.0; undefined; })); }) || less(get(t_37419, NM(1394), SITE(44439)), Value(0.0), 1))) {
return undefined;
}
for (Walk t72325(list5_37418); t72325.next();) { const Value t72326 = listOf(t72325.now()); Value what_37422 = element(t72326, 0.0); Value X_37423 = element(t72326, 1.0); Value y_37424 = element(t72326, 2.0); Value w_37425 = element(t72326, 3.0); Value h4_37426 = element(t72326, 4.0); Value c2_37427 = element(t72326, 5.0);
{
if ((!all6_37420 && !truthy(({ const Value t72327 = G.BURNS_3893; const Value t72328 = element(t72327, what_37422); ({ const Value t72329[] = {t_37419, lamps3_37421}; call(t72328, t72327, t72329, uint32_t(2)); }); })))) {
continue;
}
double Y_37428 = (-num(y_37424)); double r_37429 = (Jmax(num(w_37425), num(h4_37426)) * 1.5); Value v_37430 = element(G.LIT5_3891, c2_37427); Value g_37431 = ({ const Value t72330 = x_37417; ({ const Value t72331[] = {X_37423, Value(Y_37428), Value(0.0), X_37423, Value(Y_37428), Value(r_37429)}; invoke(t72330, NM(42), SITE(44440), t72331, uint32_t(6)); }); });
(void)({ const Value t72332 = g_37431; ({ const Value t72333[] = {Value(0.0), glue({TX(85), v_37430, TX(2580)})}; invoke(t72332, NM(43), SITE(44441), t72333, uint32_t(2)); }); });
(void)({ const Value t72334 = g_37431; ({ const Value t72335[] = {Value(0.45), glue({TX(85), v_37430, TX(1620)})}; invoke(t72334, NM(43), SITE(44442), t72335, uint32_t(2)); }); });
(void)({ const Value t72336 = g_37431; ({ const Value t72337[] = {Value(1.0), glue({TX(85), v_37430, TX(254)})}; invoke(t72336, NM(43), SITE(44443), t72337, uint32_t(2)); }); });
(void)({ const Value t72338 = g_37431; set(x_37417, NM(25), t72338, SITE(44444)); t72338; });
(void)({ const Value t72339 = x_37417; ({ const Value t72340[] = {Value((num(X_37423) - r_37429)), Value((Y_37428 - r_37429)), Value((2.0 * r_37429)), Value((2.0 * r_37429))}; invoke(t72339, NM(44), SITE(44445), t72340, uint32_t(4)); }); });
(void)({ const Value t72341 = glue({TX(2404), v_37430, TX(21)}); set(x_37417, NM(25), t72341, SITE(44446)); t72341; });
double e_37432 = (Jmin(num(w_37425), num(h4_37426)) * 0.22); double a2_37433 = ((num(X_37423) - (num(w_37425) / 2.0)) + 0.12); double b_37434 = ((Y_37428 - (num(h4_37426) / 2.0)) + 0.12); double W8_37435 = (num(w_37425) - 0.24); double H6_37436 = (num(h4_37426) - 0.24);
(void)({ const Value t72342 = x_37417; invoke(t72342, NM(159), SITE(44447), nullptr, uint32_t(0)); });
(void)({ const Value t72343 = x_37417; ({ const Value t72344[] = {Value((a2_37433 + e_37432)), Value(b_37434)}; invoke(t72343, NM(166), SITE(44448), t72344, uint32_t(2)); }); });
(void)({ const Value t72345 = x_37417; ({ const Value t72346[] = {Value(((a2_37433 + W8_37435) - e_37432)), Value(b_37434)}; invoke(t72345, NM(165), SITE(44449), t72346, uint32_t(2)); }); });
(void)({ const Value t72347 = x_37417; ({ const Value t72348[] = {Value((a2_37433 + W8_37435)), Value((b_37434 + e_37432))}; invoke(t72347, NM(165), SITE(44450), t72348, uint32_t(2)); }); });
(void)({ const Value t72349 = x_37417; ({ const Value t72350[] = {Value((a2_37433 + W8_37435)), Value(((b_37434 + H6_37436) - e_37432))}; invoke(t72349, NM(165), SITE(44451), t72350, uint32_t(2)); }); });
(void)({ const Value t72351 = x_37417; ({ const Value t72352[] = {Value(((a2_37433 + W8_37435) - e_37432)), Value((b_37434 + H6_37436))}; invoke(t72351, NM(165), SITE(44452), t72352, uint32_t(2)); }); });
(void)({ const Value t72353 = x_37417; ({ const Value t72354[] = {Value((a2_37433 + e_37432)), Value((b_37434 + H6_37436))}; invoke(t72353, NM(165), SITE(44453), t72354, uint32_t(2)); }); });
(void)({ const Value t72355 = x_37417; ({ const Value t72356[] = {Value(a2_37433), Value(((b_37434 + H6_37436) - e_37432))}; invoke(t72355, NM(165), SITE(44454), t72356, uint32_t(2)); }); });
(void)({ const Value t72357 = x_37417; ({ const Value t72358[] = {Value(a2_37433), Value((b_37434 + e_37432))}; invoke(t72357, NM(165), SITE(44455), t72358, uint32_t(2)); }); });
(void)({ const Value t72359 = x_37417; invoke(t72359, NM(164), SITE(44456), nullptr, uint32_t(0)); });
(void)({ const Value t72360 = x_37417; invoke(t72360, NM(161), SITE(44457), nullptr, uint32_t(0)); });
(void)({ const Value t72361 = TX(2581); set(x_37417, NM(25), t72361, SITE(44458)); t72361; });
(void)({ const Value t72362 = x_37417; ({ const Value t72363[] = {Value((num(X_37423) - (num(w_37425) * 0.22))), Value((Y_37428 - (num(h4_37426) * 0.24))), Value((num(w_37425) * 0.44)), Value((num(h4_37426) * 0.36))}; invoke(t72362, NM(44), SITE(44459), t72363, uint32_t(4)); }); });
}
}
return undefined;
}
// roof3 136571
Value f4690(Value P14_37815, Value i_37816, double room8_37817, Value side7_37818) { 
double e_37819 = 47.4; double s2_37820 = (equal(side7_37818, TX(9)) ? 1.0 : (-1.0)); double y_37821 = (e_37819 + 2.6);
if ((room8_37817 < (e_37819 - 1.0))) {
return undefined;
}

(void)({ const Value t73074 = P14_37815; ({ const Value t73075[] = {glue({TX(2604), Value((e_37819 - 0.5)), TX(2605), Value((e_37819 + 0.4)), TX(2606), Value((e_37819 + 0.6)), TX(2607), Value((e_37819 + 0.6)), TX(2608), Value((e_37819 + 0.6)), TX(2609), Value((e_37819 + 0.4)), TX(2610), Value((e_37819 - 0.5)), TX(2503)}), Value((e_37819 - 1.0)), Value((e_37819 + 34.0)), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t73074, NM(236), SITE(44977), t73075, uint32_t(4)); }); });
for (Walk t73076(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t73076.next();) { const Value t73077 = listOf(t73076.now()); Value a2_37825 = element(t73077, 0.0); Value b_37826 = element(t73077, 1.0);
{
Value v_37827 = f4691(a2_37825, b_37826, s2_37820, y_37821);
(void)({ const Value t73078 = P14_37815; ({ const Value t73079[] = {v_37827, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t73078, NM(181), SITE(44978), t73079, uint32_t(2)); }); });
(void)({ const Value t73080 = P14_37815; ({ const Value t73081[] = {v_37827, Value(y_37821), Value((y_37821 + 14.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.16), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t73080, NM(236), SITE(44979), t73081, uint32_t(4)); }); });
(void)({ const Value t73082 = P14_37815; ({ const Value t73083[] = {v_37827, Value(0.5), TX(1424), Value(0.75)}; invoke(t73082, NM(183), SITE(44980), t73083, uint32_t(4)); }); });
(void)({ const Value t73084 = P14_37815; ({ const Value t73085[] = {glue({TX(1643), Value(((num(a2_37825) - 3.0) * s2_37820)), TX(1), Value((y_37821 + 1.5)), TX(2502), Value((num(add(b_37826, Value(3.0))) * s2_37820)), TX(1), Value((y_37821 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t73084, NM(183), SITE(44981), t73085, uint32_t(4)); }); });
(void)({ const Value t73086 = P14_37815; ({ const Value t73087[] = {glue({TX(1643), Value(((num(a2_37825) - 6.0) * s2_37820)), TX(1), Value((y_37821 + 13.4)), TX(2502), Value((num(add(b_37826, Value(6.0))) * s2_37820)), TX(1), Value((y_37821 + 13.4))}), Value(0.9), TX(1424), Value(0.6)}; invoke(t73086, NM(183), SITE(44982), t73087, uint32_t(4)); }); });
}
}
return undefined;
}
// function 140874
Value w4732(const Call& c) { (void)c;     Value v_38221 = c[0]; 
return Value((num(v_38221) * 0.92));
}
// function 142437
Value w4762(const Call& c) { (void)c;     Value p2_38346 = c[0]; 
return Value(less(p2_38346, Value(0.3), 1));
}
// function 155232
Value w5141(const Call& c) { (void)c;     Value x_39773 = c[0]; 
return ({ const Value t78377 = regex(TX(3502), ""); ({ const Value t78378[] = {x_39773}; invoke(t78377, NM(210), SITE(49693), t78378, uint32_t(1)); }); });
}
// function 155475
Value w5169(const Call& c) { Globals& G = *now_; (void)c;     Value h4_39864 = c[0]; 
return Value(!truthy(({ const Value t78755 = G.GONE_4317; ({ const Value t78756[] = {get(h4_39864, NM(110), SITE(50064))}; invoke(t78755, NM(57), SITE(50065), t78756, uint32_t(1)); }); })));
}
// function 155527
Value w5176(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39873 = c.fn->held_()[0];  Value c2_39891 = c[0]; 
return ({ const Value t78929[] = {s2_39873, c2_39891}; call(G.ready6_4711, undefined, t78929, uint32_t(2)); });
}
// at14 156566
Value f5246(Value id_40158, Value P14_40122) { 
return element(get(P14_40122, NM(53), SITE(50663)), id_40158);
}
// function 156661
Value w5286(const Call& c) { (void)c;   const Value f3_40225 = c.fn->held_()[0]; const double rot_40226 = num(c.fn->held_()[1]); const double sc_40227 = num(c.fn->held_()[2]);  Value p2_40228 = c[0]; 
return ({ const Value t79729 = p2_40228; ({ const Value t79730[] = {Value(0.0), Value(0.0), f3_40225, Value(rot_40226), Value(sc_40227)}; invoke(t79729, NM(431), SITE(50751), t79730, uint32_t(5)); }); });
}
// aim 157343
Value f5321(Value m3_40375, Value X_40376, Value Y_40377, Value o_40378) { Globals& G = *now_; if (missing(o_40378)) o_40378 = Value(object()); 
Value P14_40379 = ({ const Value t80049 = ({ const Value t80048 = ({ Value t80047 = G.POSES_859; element(t80047, get(m3_40375, NM(113), SITE(50990))); }); truthy(t80048) ? t80048 : get(G.POSES_859, NM(632), SITE(50991)); }); ({ const Value t80050[] = {({ const Value t80051 = get(m3_40375, NM(122), SITE(50992)); truthy(t80051) ? t80051 : Value(0.0); }), m3_40375}; call(t80049, undefined, t80050, uint32_t(2)); }); }); Value h4_40380 = ({ const Value t80052 = get(P14_40379, NM(182), SITE(50993)); !t80052.none() ? t80052 : Value(0.9); }); Value a2_40381 = ({ const Value t80053 = get(P14_40379, NM(639), SITE(50994)); truthy(t80053) ? t80053 : Value(0.0); }); double k_40382 = (equal(get(m3_40375, NM(909), SITE(50995)), TX(2886)) ? 0.98 : 1.0); Value sx_40383 = add(({ const Value t80054 = get(P14_40379, NM(7), SITE(50996)); truthy(t80054) ? t80054 : Value(0.0); }), Value((std::sin(num(a2_40381)) * 0.52))); Value sy_40384 = add(h4_40380, Value((std::cos(num(a2_40381)) * 0.52))); Value R3_40385 = listed({Value(((({ double t80056 = (num(X_40376) - num(get(m3_40375, NM(7), SITE(50997)))); (t80056 * num(({ const Value t80055 = get(m3_40375, NM(114), SITE(50998)); truthy(t80055) ? t80055 : Value(1.0); }))); }) / k_40382) - num(sx_40383))), Value((((num(Y_40377) - num(({ const Value t80057 = get(m3_40375, NM(8), SITE(50999)); truthy(t80057) ? t80057 : Value(0.0); }))) / k_40382) - num(sy_40384)))});
(void)({ const Value t80061 = ({ Obj* t80058 = object(3); copyInto(t80058, get(m3_40375, NM(633), SITE(51000))); t80058->put(NM(90), R3_40385); copyInto(t80058, (truthy(get(o_40378, NM(73), SITE(51002))) ? made(SHAPE(847), {listed({Value((num(element(R3_40385, 0.0)) - 0.05)), ({ Value t80060 = element(R3_40385, 1.0); add(t80060, ({ const Value t80059 = get(o_40378, NM(2187), SITE(51001)); !t80059.none() ? t80059 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t80058}; }); set(m3_40375, NM(633), t80061, SITE(51003)); t80061; });
return m3_40375;
}
// function 157533
Value w5339(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_40432 = c.fn->held_()[0]; const Value t_40439 = c.fn->held_()[1]; const double run9_40440 = num(c.fn->held_()[2]); const Value y02_40435 = c.fn->held_()[3];  Value p_40444 = c[0]; 
(void)({ const Value t80149 = p_40444; ({ const Value t80150[] = {Value((num(ex_40432) - 0.23)), Value(0.0), Value(function(w5340, "", 1, {t_40439}, 2))}; invoke(t80149, NM(431), SITE(51055), t80150, uint32_t(3)); }); });
if ((run9_40440 > 0.03)) {
(void)({ const Value t80151 = p_40444; ({ const Value t80152[] = {listed({listed({ex_40432, y02_40435}), listed({add(ex_40432, Value((0.005 * std::sin((num(t_40439) * 23.0))))), ({ const Value t80153[] = {y02_40435, Value(0.1), ({ const Value t80154[] = {t_40439, Value(0.6), Value(0.8)}; call(G.S16_4930, undefined, t80154, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80153, uint32_t(3)); })})}), TX(3935), Value((0.008 + (0.016 * run9_40440)))}; invoke(t80151, NM(183), SITE(51056), t80152, uint32_t(3)); }); });
}
return undefined;
}
// function 158121
Value w5399(const Call& c) { Globals& G = *now_; (void)c;   const double w_40631 = num(c.fn->held_()[0]); const double h4_40632 = num(c.fn->held_()[1]); const Value lo_40639 = c.fn->held_()[2]; const Value up6_40638 = c.fn->held_()[3]; const Value wet7_40636 = c.fn->held_()[4]; const Value z_40640 = c.fn->held_()[5]; const Value t_40634 = c.fn->held_()[6]; const Value s2_40633 = c.fn->held_()[7]; const Value d_40635 = c.fn->held_()[8];  Value p2_40645 = c[0]; 
(void)({ const Value t80646 = p2_40645; ({ const Value t80647[] = {Value(0.0), Value(0.0), Value(w_40631), Value(h4_40632), ({ const Value t80648 = p2_40645; ({ const Value t80649[] = {Value(0.0), Value((h4_40632 * 0.3)), Value(0.0), Value(h4_40632), listed({Value(0.0), ({ const Value t80650[] = {lo_40639}; call(G.css10_4985, undefined, t80650, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t80651[] = {up6_40638}; call(G.css10_4985, undefined, t80651, uint32_t(1)); })})}; invoke(t80648, NM(236), SITE(51299), t80649, uint32_t(6)); }); }), Value(0.0)}; invoke(t80646, NM(126), SITE(51300), t80647, uint32_t(6)); }); });
(void)({ const Value t80652 = p2_40645; ({ const Value t80653[] = {glue({TX(4058), Value((h4_40632 * 0.34)), TX(1525), Value((w_40631 * 0.4)), TX(197), Value((h4_40632 * 0.52)), TX(197), Value(w_40631), TX(197), Value((h4_40632 * 0.36)), TX(4059)}), f5395((equal(wet7_40636, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_40635), Value(0.0)}; invoke(t80652, NM(217), SITE(51301), t80653, uint32_t(3)); }); });
(void)({ const Value t80654 = p2_40645; ({ const Value t80655[] = {glue({TX(4058), Value((h4_40632 * 0.25)), TX(1525), Value((w_40631 * 0.6)), TX(197), Value((h4_40632 * 0.33)), TX(197), Value(w_40631), TX(197), Value((h4_40632 * 0.22)), TX(4059)}), f5395((equal(wet7_40636, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_40640, TX(4060)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_40635), Value(0.0)}; invoke(t80654, NM(217), SITE(51302), t80655, uint32_t(3)); }); });
(void)({ const Value t80656 = p2_40645; ({ const Value t80657[] = {Value((w_40631 * 0.72)), Value((h4_40632 * 0.2)), Value(function(w5400, "", 1, {z_40640, t_40634, d_40635}, 2))}; invoke(t80656, NM(431), SITE(51303), t80657, uint32_t(3)); }); });
(void)({ const Value t80658 = p2_40645; ({ const Value t80659[] = {listed({listed({Value(0.0), Value((h4_40632 * 0.47))}), listed({Value((w_40631 * 0.62)), Value((h4_40632 * 0.46))})}), f5395(listed({Value(200.0), Value(200.0), Value(196.0)}), d_40635), Value(0.006)}; invoke(t80658, NM(183), SITE(51304), t80659, uint32_t(3)); }); });
if (!truthy(wet7_40636)) {
(void)({ const Value t80660 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t80661[] = {Value(function(w5401, "", 2, {p2_40645, Value(h4_40632), t_40634, d_40635}, 2))}; invoke(t80660, NM(21), SITE(51305), t80661, uint32_t(1)); }); });
}
(void)({ const Value t80662 = p2_40645; ({ const Value t80663[] = {({ const Value t80664[] = {Value((w_40631 * 0.1)), Value((w_40631 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_40634) * 0.11)))))}; call(G.mix22_4942, undefined, t80664, uint32_t(3)); }), Value((h4_40632 * 0.1)), Value(function(w5403, "", 1, {t_40634, d_40635}, 2)), Value(0.0), Value(((std::cos((num(t_40634) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t80662, NM(431), SITE(51306), t80663, uint32_t(6)); }); });
if (({ Value t80665 = get(s2_40633, NM(2203), SITE(51307)); !equal(t80665, ({ 0.0; undefined; })); })) {
{
double u_40658 = (Jmod(num(t_40634), 26.0) / 9.0);
if ((u_40658 < 1.0)) {
(void)({ const Value t80666 = p2_40645; ({ const Value t80667[] = {({ const Value t80668[] = {Value((-0.2)), Value((w_40631 + 0.2)), Value(u_40658)}; call(G.mix22_4942, undefined, t80668, uint32_t(3)); }), Value(((h4_40632 * 0.8) + (0.03 * std::sin((num(t_40634) * 1.3))))), Value(function(w5404, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_40634) * 3.0))))}; invoke(t80666, NM(431), SITE(51308), t80667, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t80669 = get(s2_40633, NM(2204), SITE(51309)); !truthy(t80669) ? t80669 : Value(!equal(wet7_40636, Value(1.0))); }))) {
(void)({ const Value t80670 = p2_40645; ({ const Value t80671[] = {Value((w_40631 * 0.3)), Value((h4_40632 * 0.15)), Value(function(w5405, "", 1, {}, 2))}; invoke(t80670, NM(431), SITE(51310), t80671, uint32_t(3)); }); });
}
if ((less(d_40635, Value(0.35), 0) && !truthy(wet7_40636))) {
{ double n3_40663 = 0.0;
for (; (n3_40663 < 8.0); (n3_40663 = (n3_40663 + 1.0))) {
(void)({ const Value t80673 = p2_40645; ({ const Value t80674[] = {Value(((Jmod((n3_40663 * 37.0), 100.0) / 100.0) * w_40631)), Value((h4_40632 * (0.6 + (Jmod((n3_40663 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3773), Value(((0.35 - num(d_40635)) * 2.0)), TX(21)}), Value(0.0)}; invoke(t80673, NM(126), SITE(51311), t80674, uint32_t(6)); }); });
} }
}
if (equal(wet7_40636, Value(1.0))) {
{ double n3_40664 = 0.0;
for (; (n3_40664 < 30.0); (n3_40664 = (n3_40664 + 1.0))) {
{
double a2_40665 = ((Jmod((n3_40664 * 61.0), 100.0) / 100.0) * w_40631); double b_40666 = (h4_40632 - Jmod(({ double t80676 = ((Jmod((n3_40664 * 37.0), 100.0) / 100.0) * h4_40632); (t80676 + (num(t_40634) * 2.6)); }), h4_40632));
(void)({ const Value t80677 = p2_40645; ({ const Value t80678[] = {listed({listed({Value(a2_40665), Value(b_40666)}), listed({Value((a2_40665 - 0.008)), Value((b_40666 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t80677, NM(183), SITE(51312), t80678, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_40636, Value(2.0))) {
{ double n3_40667 = 0.0;
for (; (n3_40667 < 30.0); (n3_40667 = (n3_40667 + 1.0))) {
(void)({ const Value t80680 = p2_40645; ({ const Value t80681[] = {Value(Jmod(({ double t80683 = ((Jmod((n3_40667 * 61.0), 100.0) / 100.0) * w_40631); (t80683 + (0.03 * std::sin(({ double t80682 = (num(t_40634) * 0.8); (t80682 + n3_40667); })))); }), w_40631)), Value((h4_40632 - Jmod(({ double t80684 = ((Jmod((n3_40667 * 37.0), 100.0) / 100.0) * h4_40632); (t80684 + (num(t_40634) * 0.22)); }), h4_40632))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t80680, NM(126), SITE(51313), t80681, uint32_t(6)); }); });
} }
}
if (equal(wet7_40636, Value(3.0))) {
(void)({ const Value t80685 = p2_40645; ({ const Value t80686[] = {Value(0.0), Value(0.0), Value(w_40631), Value(h4_40632), ({ const Value t80687[] = {({ const Value t80688[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_40635}; call(G.mixc14_4984, undefined, t80688, uint32_t(3)); }), Value(0.6)}; call(G.css10_4985, undefined, t80687, uint32_t(2)); }), Value(0.0)}; invoke(t80685, NM(126), SITE(51314), t80686, uint32_t(6)); }); });
}
return undefined;
}
// function 159252
Value w5481(const Call& c) { (void)c;     Value q3_40955 = c[0]; 
return listed({get(q3_40955, NM(49), SITE(51768)), q3_40955});
}
// function 159596
Value w5502(const Call& c) { (void)c;     Value p2_41023 = c[0]; 
(void)({ const Value t81842 = p2_41023; ({ const Value t81843[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4247)}; invoke(t81842, NM(126), SITE(51933), t81843, uint32_t(5)); }); });
(void)({ const Value t81844 = p2_41023; ({ const Value t81845[] = {TX(4248), Value(0.15), Value(0.11), Value(0.07), TX(4217)}; invoke(t81844, NM(122), SITE(51934), t81845, uint32_t(5)); }); });
(void)({ const Value t81846 = p2_41023; ({ const Value t81847[] = {TX(4249), Value(0.15), Value(0.05), Value(0.05), TX(4217)}; invoke(t81846, NM(122), SITE(51935), t81847, uint32_t(5)); }); });
return undefined;
}
// function 159996
Value w5549(const Call& c) { (void)c;   const Value t_41095 = c.fn->held_()[0];  Value p3_41116 = c[0]; 
(void)({ const Value t82155 = p3_41116; ({ const Value t82156[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(880), {Value(1.0)})}; invoke(t82155, NM(930), SITE(52109), t82156, uint32_t(5)); }); });
(void)({ const Value t82157 = p3_41116; ({ const Value t82158[] = {Value(0.0), Value(0.07), Value(function(w5550, "", 1, {t_41095}, 2)), Value(0.0), Value(0.7)}; invoke(t82157, NM(431), SITE(52110), t82158, uint32_t(5)); }); });
return undefined;
}
// function 160269
Value w5564(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_41176 = c.fn->held_()[0]; const Value i_41183 = c.fn->held_()[1]; const Value j_41184 = c.fn->held_()[2];  Value q2_41186 = c[0]; Value k_41187 = c[1]; 
return (truthy(k_41187) ? ({ Value t82310 = ({ const Value t82309[] = {element(element(Q2_41176, i_41183), 1.0), element(element(Q2_41176, j_41184), 1.0), Value(0.3)}; call(G.mix25_5078, undefined, t82309, uint32_t(3)); }); add(t82310, Value((truthy(i_41183) ? 0.02 : 0.01))); }) : q2_41186);
}
// function 160956
Value w5621(const Call& c) { (void)c;     Value p2_41342 = c[0]; 
return ({ const Value t82727 = p2_41342; ({ const Value t82728[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1625), Value(0.035)}; invoke(t82727, NM(255), SITE(52410), t82728, uint32_t(3)); }); });
}
// fx 161051
Value w5657(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41442 = truthy(c.fn->held_()[0]); const Value G16_41433 = c.fn->held_()[1]; const Value d_41431 = c.fn->held_()[2]; const Value t_41441 = c.fn->held_()[3]; const double t1_41436 = num(c.fn->held_()[4]); const double x02_41438 = num(c.fn->held_()[5]);  Value x_41452 = c[0]; Value V3_41453 = c[1]; 
if (run9_41442) {
(void)({ const Value t82857[] = {x_41452, V3_41453, G16_41433, get(d_41431, NM(110), SITE(52506)), t_41441, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5099, undefined, t82857, uint32_t(8)); });
}
if (truthy(({ const Value t82858[] = {t_41441, Value(t1_41436), Value((t1_41436 + 0.4))}; call(G.on6_5084, undefined, t82858, uint32_t(3)); }))) {
(void)({ const Value t82859[] = {x_41452, ({ const Value t82860 = V3_41453; ({ const Value t82861[] = {Value(x02_41438)}; invoke(t82860, NM(83), SITE(52507), t82861, uint32_t(1)); }); }), Value(({ Value t82862 = get(V3_41453, NM(8), SITE(52508)); (num(t82862) - (0.05 * num(get(V3_41453, NM(135), SITE(52509))))); })), get(V3_41453, NM(135), SITE(52510)), t_41441, Value(12.0), Value(0.5)}; call(G.sparks2_4903, undefined, t82859, uint32_t(7)); });
}
if (truthy(({ const Value t82863[] = {t_41441, Value((t1_41436 - 0.05)), Value((t1_41436 + 1.1))}; call(G.on6_5084, undefined, t82863, uint32_t(3)); }))) {
{
double q2_41454 = (((num(t_41441) - t1_41436) + 0.05) / 1.15);
(void)({ Value t82867 = ({ const Value t82864 = V3_41453; ({ const Value t82865[] = {Value(x02_41438)}; invoke(t82864, NM(83), SITE(52511), t82865, uint32_t(1)); }); }); double t82868 = ({ Value t82866 = get(V3_41453, NM(8), SITE(52512)); (num(t82866) - (0.1 * num(get(V3_41453, NM(135), SITE(52513))))); }); double t82869 = ((0.5 + q2_41454) * num(get(V3_41453, NM(135), SITE(52514)))); double t82870 = ((0.12 + (0.2 * q2_41454)) * num(get(V3_41453, NM(135), SITE(52515)))); f1760(x_41452, t82867, Value(t82868), Value(t82869), Value(t82870), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_41454)))); });
}
}
return undefined;
}
// function 161451
Value w5756(const Call& c) { (void)c;   const Value wx_41795 = c.fn->held_()[0];  Value p3_41813 = c[0]; 
(void)({ const Value t83549 = p3_41813; ({ const Value t83550[] = {wx_41795, Value(1.12), Value(0.8), Value(0.82), ({ const Value t83551 = p3_41813; ({ const Value t83552[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4491)}), listed({Value(1.0), TX(4492)})}; invoke(t83551, NM(236), SITE(53002), t83552, uint32_t(6)); }); }), Value(0.0)}; invoke(t83549, NM(126), SITE(53003), t83550, uint32_t(6)); }); });
return undefined;
}
// function 164118
Value w5879(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_42304 = c.fn->held_()[0]; const double x12_42305 = num(c.fn->held_()[1]); const Value G16_42297 = c.fn->held_()[2]; const Value R3_42302 = c.fn->held_()[3];  Value a2_42309 = c[0]; Value r_42310 = c[1]; 
return listed({({ const Value t84402[] = {x02_42304, Value(x12_42305), Value(((num(a2_42309) - 0.3) / 2.4))}; call(G.mix30_5224, undefined, t84402, uint32_t(3)); }), Value((num(add(get(G16_42297, NM(528), SITE(53473)), r_42310)) - num(R3_42302)))});
}
// say3 172804
Value w6034(const Call& c) { Globals& G = *now_; (void)c;     Value text2_42927 = c[0]; Value t85835 = c[1]; if (t85835.undef()) t85835 = TX(2); Value cls_42928 = t85835; Value t85836 = c[2]; if (t85836.undef()) t85836 = Value(0.0); Value hold4_42929 = t85836; 
Value p_42930 = ({ const Value t85837[] = {TX(4753)}; call(G.__5552, undefined, t85837, uint32_t(1)); });
if ((!truthy(hold4_42929) && ({ Value t85839 = ({ const Value t85838 = global(NM(1028), SITE(54772)); invoke(t85838, NM(939), SITE(54773), nullptr, uint32_t(0)); }); less(t85839, G.sayT_5615, 0); }))) {
return undefined;
}
if (truthy(({ const Value t85842 = text2_42927; !truthy(t85842) ? t85842 : ({ const Value t85840 = get(G.body2_5553, NM(18), SITE(54774)); ({ const Value t85841[] = {TX(4754)}; invoke(t85840, NM(2346), SITE(54775), t85841, uint32_t(1)); }); }); }))) {
(void)(text2_42927 = ({ const Value t85843[] = {text2_42927}; call(G.spoken_5852, undefined, t85843, uint32_t(1)); }));
}
if (({ Value t85844 = get(p_42930, NM(2316), SITE(54776)); !equal(t85844, text2_42927); })) {
{
Value l_42931 = ({ const Value t85845 = text2_42927; ({ const Value t85846[] = {regex(TX(4755), "")}; invoke(t85845, NM(20), SITE(54777), t85846, uint32_t(1)); }); });
(void)({ const Value t85847 = TX(2); set(p_42930, NM(2316), t85847, SITE(54778)); t85847; });
if (less(lengthOf(l_42931, SITE(54779)), Value(1.0), 1)) {
for (Walk t85848(l_42931); t85848.next();) { Value q2_42932 = t85848.now();
{
Value e_42933 = ({ const Value t85849 = global(NM(5), SITE(54780)); ({ const Value t85850[] = {TX(4756)}; invoke(t85849, NM(39), SITE(54781), t85850, uint32_t(1)); }); });
(void)({ const Value t85851 = q2_42932; set(e_42933, NM(2316), t85851, SITE(54782)); t85851; });
(void)({ const Value t85852 = p_42930; ({ const Value t85853[] = {e_42933}; invoke(t85852, NM(2347), SITE(54783), t85853, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t85854 = text2_42927; set(p_42930, NM(2316), t85854, SITE(54784)); t85854; });
}
}
}
(void)({ const Value t85855[] = {p_42930}; call(G.fitted_5614, undefined, t85855, uint32_t(1)); });
(void)({ const Value t85856 = cls_42928; set(p_42930, NM(2348), t85856, SITE(54785)); t85856; });
(void)(G.sayT_5615 = (truthy(hold4_42929) ? add(({ const Value t85857 = global(NM(1028), SITE(54786)); invoke(t85857, NM(939), SITE(54787), nullptr, uint32_t(0)); }), hold4_42929) : Value(0.0)));
return undefined;
}
// channels 505
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     Value car3_43317 = c[0]; 
return ({ const Value t87846 = ({ const Value t87845[] = {car3_43317}; call(G.metric_53, undefined, t87845, uint32_t(1)); }); ({ const Value t87847[] = {Value(function(w6165, "", 1, {}, 2))}; invoke(t87846, NM(16), SITE(56968), t87847, uint32_t(1)); }); });
}
// function 2162
Value w6345(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value p_44317 = c.fn->held_()[1];  const Value t90196 = listOf(c[0]); Value x_44323 = element(t90196, 0.0); Value f3_44324 = element(t90196, 1.0); Value bad_44325 = element(t90196, 2.0); 
double h4_44326 = (72.0 * num(({ const Value t90197[] = {f3_44324}; call(clamp52_43686, undefined, t90197, uint32_t(1)); })));
(void)({ const Value t90198 = p_44317; ({ const Value t90199[] = {Value((num(x_44323) - 4.0)), Value((49.0 - h4_44326)), Value(8.0), Value(h4_44326), (truthy(bad_44325) ? TX(5369) : TX(5524))}; invoke(t90198, NM(214), SITE(58584), t90199, uint32_t(5)); }); });
return undefined;
}
// zone 4313
Value w6496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45352 = c[0]; Value f3_45353 = c[1]; Value t_45354 = c[2]; Value r_45355 = c[3]; Value w_45356 = c[4]; Value c2_45357 = c[5]; 
(void)({ const Value t92400 = self; ({ const Value t92401[] = {get(S37_45352, NM(7), SITE(59898)), get(S37_45352, NM(8), SITE(59899)), r_45355, w_45356, c2_45357, ({ const Value t92402 = self; ({ const Value t92403[] = {S37_45352, f3_45353}; invoke(t92402, NM(1385), SITE(59900), t92403, uint32_t(2)); }); }), ({ const Value t92404 = self; ({ const Value t92405[] = {S37_45352, t_45354}; invoke(t92404, NM(1385), SITE(59901), t92405, uint32_t(2)); }); })}; invoke(t92400, NM(47), SITE(59902), t92401, uint32_t(7)); }); });
return undefined;
}
// live 4630
Value w6548(const Call& c) { Globals& G = *now_; (void)c;     Value p_45586 = c[0]; Value S37_45587 = c[1]; Value D9_45588 = c[2]; Value v_45589 = c[3]; 
(void)({ const Value t92909 = p_45586; ({ const Value t92910[] = {get(v_45589, NM(35), SITE(60238)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t92911 = v_45589; ({ const Value t92912[] = {TX(5830), TX(5831)}; invoke(t92911, NM(239), SITE(60239), t92912, uint32_t(2)); }); }), ({ Obj* t92913 = object(2); copyInto(t92913, G.SQUARE_129); t92913->put(NM(2462), Value(27.0)); Value{t92913}; })}; invoke(t92909, NM(2507), SITE(60240), t92910, uint32_t(6)); }); });
(void)({ const Value t92914 = p_45586; ({ const Value t92915[] = {get(v_45589, NM(899), SITE(60241)), Value(32.5), Value(19.5), Value(12.0), TX(5822), ({ Obj* t92916 = object(3); copyInto(t92916, G.SQUARE_129); t92916->put(NM(122), Value(0.15)); t92916->put(NM(2462), Value(37.0)); Value{t92916}; })}; invoke(t92914, NM(2507), SITE(60242), t92915, uint32_t(6)); }); });
(void)({ const Value t92917 = p_45586; ({ const Value t92918[] = {get(v_45589, NM(2516), SITE(60243)), Value(55.0), Value(37.0), Value(7.6), TX(5832), made(SHAPE(1156), {Value(700.0), Value(20.0)})}; invoke(t92917, NM(37), SITE(60244), t92918, uint32_t(6)); }); });
(void)({ const Value t92919 = p_45586; ({ const Value t92920[] = {Value(0.0), Value(1.0), ({ const Value t92921 = p_45586; ({ const Value t92922[] = {S37_45587, get(v_45589, NM(0), SITE(60245))}; invoke(t92921, NM(1385), SITE(60246), t92922, uint32_t(2)); }); }), TX(5178), Value(79.0), Value(6.0), TX(5824), Value(14.0)}; invoke(t92919, NM(552), SITE(60247), t92920, uint32_t(8)); }); });
(void)({ const Value t92923 = p_45586; ({ const Value t92924[] = {Value(0.0), Value(1.0), Value(12.0), TX(5833)}; invoke(t92923, NM(231), SITE(60248), t92924, uint32_t(4)); }); });
(void)({ const Value t92925 = p_45586; ({ const Value t92926[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5834)}; invoke(t92925, NM(47), SITE(60249), t92926, uint32_t(5)); }); });
return undefined;
}
// back 5042
Value w6575(const Call& c) { Globals& G = *now_; (void)c;     Value p_45748 = c[0]; Value S37_45749 = c[1]; 
Value T4_45750 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t93541 = p_45748; ({ const Value t93542[] = {T4_45750, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5970), TX(5971), Value(1.2)}; invoke(t93541, NM(278), SITE(60627), t93542, uint32_t(5)); }); });
(void)({ const Value t93543 = p_45748; ({ const Value t93544[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t93545 = p_45748; ({ const Value t93546[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5972), TX(4071), TX(5973), TX(5974), TX(5564)}; invoke(t93545, NM(1062), SITE(60628), t93546, uint32_t(9)); }); })}; invoke(t93543, NM(278), SITE(60629), t93544, uint32_t(3)); }); });
(void)({ const Value t93547 = p_45748; ({ const Value t93548[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t93549 = p_45748; ({ const Value t93550[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t93549, NM(1047), SITE(60630), t93550, uint32_t(3)); }); })}; invoke(t93547, NM(231), SITE(60631), t93548, uint32_t(4)); }); });
(void)({ const Value t93551 = p_45748; ({ const Value t93552[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1710)}; invoke(t93551, NM(231), SITE(60632), t93552, uint32_t(4)); }); });
(void)({ const Value t93553 = p_45748; ({ const Value t93554[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5234), TX(5157)}; invoke(t93553, NM(683), SITE(60633), t93554, uint32_t(5)); }); });
(void)({ const Value t93555 = p_45748; ({ const Value t93556[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5975), ({ const Value t93557 = p_45748; ({ const Value t93558[] = {S37_45749, Value(0.0)}; invoke(t93557, NM(1385), SITE(60634), t93558, uint32_t(2)); }); }), ({ const Value t93559 = p_45748; ({ const Value t93560[] = {S37_45749, get(S37_45749, NM(1097), SITE(60635))}; invoke(t93559, NM(1385), SITE(60636), t93560, uint32_t(2)); }); })}; invoke(t93555, NM(47), SITE(60637), t93556, uint32_t(7)); }); });
(void)({ const Value t93561 = p_45748; ({ const Value t93562[] = {S37_45749, get(S37_45749, NM(1097), SITE(60638)), get(S37_45749, NM(288), SITE(60639)), Value(66.0), Value(6.5), TX(5976)}; invoke(t93561, NM(901), SITE(60640), t93562, uint32_t(6)); }); });
(void)({ const Value t93563 = p_45748; ({ const Value t93564[] = {S37_45749, Value(69.4), made(SHAPE(1167), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5977), TX(5977), TX(5978)})})}; invoke(t93563, NM(2508), SITE(60641), t93564, uint32_t(3)); }); });
(void)({ const Value t93565 = p_45748; ({ const Value t93566[] = {S37_45749, Value(51.0), Value(12.5), TX(5975), made(SHAPE(1112), {G.DECO_122, TX(5979)})}; invoke(t93565, NM(2509), SITE(60642), t93566, uint32_t(5)); }); });
Value x_45751 = get(p_45748, NM(7), SITE(60643));
(void)({ const Value t93567 = TX(5975); set(x_45751, NM(25), t93567, SITE(60644)); t93567; });
(void)({ const Value t93568 = x_45751; invoke(t93568, NM(159), SITE(60645), nullptr, uint32_t(0)); });
(void)({ const Value t93569 = x_45751; ({ const Value t93570[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_94), Value(0.0)}; invoke(t93569, NM(175), SITE(60646), t93570, uint32_t(5)); }); });
(void)({ const Value t93571 = x_45751; ({ const Value t93572[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_94), Value(true)}; invoke(t93571, NM(175), SITE(60647), t93572, uint32_t(6)); }); });
(void)({ const Value t93573 = x_45751; invoke(t93573, NM(161), SITE(60648), nullptr, uint32_t(0)); });
(void)({ const Value t93574 = p_45748; ({ const Value t93575[] = {add(TX(5421), get(S37_45749, NM(2510), SITE(60649))), Value(0.0), Value((-5.0)), Value(7.5), TX(5975), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93574, NM(596), SITE(60650), t93575, uint32_t(6)); }); });
(void)({ const Value t93576 = p_45748; ({ const Value t93577[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93576, NM(269), SITE(60651), t93577, uint32_t(8)); }); });
(void)({ const Value t93578 = p_45748; ({ const Value t93579[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4552), TX(5980), Value(1.2)}; invoke(t93578, NM(269), SITE(60652), t93579, uint32_t(8)); }); });
(void)({ const Value t93580 = p_45748; ({ const Value t93581[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t93582 = p_45748; ({ const Value t93583[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t93582, NM(1047), SITE(60653), t93583, uint32_t(3)); }); })}; invoke(t93580, NM(231), SITE(60654), t93581, uint32_t(4)); }); });
(void)({ const Value t93584 = p_45748; ({ const Value t93585[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t93586 = p_45748; ({ const Value t93587[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t93586, NM(1698), SITE(60655), t93587, uint32_t(3)); }); })}; invoke(t93584, NM(231), SITE(60656), t93585, uint32_t(4)); }); });
(void)({ const Value t93588 = p_45748; ({ const Value t93589[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1538)}; invoke(t93588, NM(82), SITE(60657), t93589, uint32_t(6)); }); });
return undefined;
}
// live 5218
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value p_45822 = c[0]; Value S37_45823 = c[1]; Value D9_45824 = c[2]; Value v_45825 = c[3]; 
(void)({ const Value t93845 = p_45822; ({ const Value t93846[] = {get(v_45825, NM(35), SITE(60818)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t93847 = v_45825; ({ const Value t93848[] = {TX(5656), TX(6021)}; invoke(t93847, NM(239), SITE(60819), t93848, uint32_t(2)); }); }), ({ Obj* t93849 = object(2); copyInto(t93849, G.SANS_126); t93849->put(NM(2462), Value(17.0)); Value{t93849}; })}; invoke(t93845, NM(2507), SITE(60820), t93846, uint32_t(6)); }); });
(void)({ const Value t93850 = p_45822; ({ const Value t93851[] = {get(v_45825, NM(899), SITE(60821)), Value((-21.0)), Value(49.8), Value(11.5), TX(5656), ({ Obj* t93852 = object(2); copyInto(t93852, G.SANS_126); t93852->put(NM(2462), Value(34.0)); Value{t93852}; })}; invoke(t93850, NM(2507), SITE(60822), t93851, uint32_t(6)); }); });
(void)({ const Value t93853 = p_45822; ({ const Value t93854[] = {get(v_45825, NM(2516), SITE(60823)), Value((-21.0)), Value(60.0), Value(6.0), TX(6019), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93853, NM(37), SITE(60824), t93854, uint32_t(6)); }); });
(void)({ const Value t93855 = p_45822; ({ const Value t93856[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93857[] = {get(v_45825, NM(122), SITE(60825))}; call(G.oilP_114, undefined, t93857, uint32_t(1)); }), TX(5348)}; invoke(t93855, NM(2513), SITE(60826), t93856, uint32_t(7)); }); });
(void)({ const Value t93858 = p_45822; ({ const Value t93859[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93860[] = {get(v_45825, NM(122), SITE(60827))}; call(G.water_116, undefined, t93860, uint32_t(1)); }), TX(5348)}; invoke(t93858, NM(2513), SITE(60828), t93859, uint32_t(7)); }); });
(void)({ const Value t93861 = p_45822; ({ const Value t93862[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t93863[] = {get(v_45825, NM(122), SITE(60829)), D9_45824}; call(G.fuel_117, undefined, t93863, uint32_t(2)); }), TX(5348)}; invoke(t93861, NM(2513), SITE(60830), t93862, uint32_t(7)); }); });
(void)({ const Value t93864 = p_45822; ({ const Value t93865[] = {Value((-36.0)), Value(0.0), ({ const Value t93866 = p_45822; ({ const Value t93867[] = {S37_45823, get(v_45825, NM(0), SITE(60831))}; invoke(t93866, NM(1385), SITE(60832), t93867, uint32_t(2)); }); }), TX(5207), Value(66.0), Value(5.4), TX(6022), Value(16.0)}; invoke(t93864, NM(552), SITE(60833), t93865, uint32_t(8)); }); });
(void)({ const Value t93868 = p_45822; ({ const Value t93869[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5684)}; invoke(t93868, NM(231), SITE(60834), t93869, uint32_t(4)); }); });
(void)({ const Value t93870 = p_45822; ({ const Value t93871[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5527)}; invoke(t93870, NM(47), SITE(60835), t93871, uint32_t(5)); }); });
return undefined;
}
// function 6548
Value w6726(const Call& c) { (void)c;   const double m3_46480 = num(c.fn->held_()[0]);  Value n3_46481 = c[0]; 
return Value(Jround(((9.0 * num(n3_46481)) / m3_46480)));
}
// ink 6605
Value w6727(const Call& c) { (void)c;   const Value t_46436 = c.fn->held_()[0];  Value a2_46492 = c[0]; Value b_46493 = c[1]; 
return (truthy(get(t_46436, NM(2388), SITE(62287))) ? b_46493 : a2_46492);
}
// needle 7865
Value w6876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47197 = c[0]; Value c2_47198 = c[1]; Value col_47199 = c[2]; Value a2_47200 = c[3]; 
Value x_47201 = get(p_47197, NM(7), SITE(63664)); Value r_47202 = get(c2_47198, NM(126), SITE(63665)); Value X_47203 = ({ Value t97306 = get(c2_47198, NM(7), SITE(63666)); add(t97306, element(get(c2_47198, NM(854), SITE(63667)), 0.0)); }); Value Y_47204 = ({ Value t97307 = get(c2_47198, NM(241), SITE(63668)); add(t97307, element(get(c2_47198, NM(854), SITE(63669)), 1.0)); }); double L3_47205 = (truthy(get(c2_47198, NM(1961), SITE(63672))) ? (num(r_47202) * (equal(get(c2_47198, NM(2572), SITE(63670)), TX(934)) ? 0.84 : 0.87)) : (num(r_47202) * num(({ const Value t97308 = get(c2_47198, NM(2568), SITE(63671)); truthy(t97308) ? t97308 : Value(0.74); })))); double T4_47206 = (equal(get(c2_47198, NM(1073), SITE(63673)), Value(0.0)) ? 0.0 : (num(r_47202) * 0.1)); double w_47207 = ({ double t97309 = (truthy(get(c2_47198, NM(1961), SITE(63675))) ? (num(r_47202) * (equal(get(c2_47198, NM(2572), SITE(63674)), TX(934)) ? 0.036 : 0.062)) : (num(r_47202) * 0.085)); Jmax(t97309, (1.2 / num(get(p_47197, NM(2551), SITE(63676))))); }); double h4_47208 = (w_47207 / 2.0);
(void)({ const Value t97310 = x_47201; invoke(t97310, NM(31), SITE(63677), nullptr, uint32_t(0)); });
(void)({ const Value t97311 = x_47201; ({ const Value t97312[] = {X_47203, Y_47204}; invoke(t97311, NM(180), SITE(63678), t97312, uint32_t(2)); }); });
(void)({ const Value t97313 = x_47201; ({ const Value t97314[] = {a2_47200}; invoke(t97313, NM(556), SITE(63679), t97314, uint32_t(1)); }); });
(void)({ const Value t97315 = x_47201; invoke(t97315, NM(159), SITE(63680), nullptr, uint32_t(0)); });
if (equal(get(c2_47198, NM(2572), SITE(63681)), TX(934))) {
(void)({ const Value t97316 = x_47201; ({ const Value t97317[] = {Value((-T4_47206)), Value((-h4_47208)), Value((L3_47205 + T4_47206)), Value(w_47207)}; invoke(t97316, NM(214), SITE(63682), t97317, uint32_t(4)); }); });
} else {
if (truthy(({ const bool t97318 = equal(get(c2_47198, NM(2572), SITE(63683)), TX(5253)); !t97318 ? Value(t97318) : get(c2_47198, NM(1961), SITE(63684)); }))) {
{
(void)({ const Value t97319 = x_47201; ({ const Value t97320[] = {Value((-T4_47206)), Value((-h4_47208))}; invoke(t97319, NM(166), SITE(63685), t97320, uint32_t(2)); }); });
(void)({ const Value t97321 = x_47201; ({ const Value t97322[] = {Value((L3_47205 * 0.58)), Value(((-h4_47208) * 0.45))}; invoke(t97321, NM(165), SITE(63686), t97322, uint32_t(2)); }); });
(void)({ const Value t97323 = x_47201; ({ const Value t97324[] = {Value((L3_47205 * 0.68)), Value(((-h4_47208) * 1.5))}; invoke(t97323, NM(165), SITE(63687), t97324, uint32_t(2)); }); });
(void)({ const Value t97325 = x_47201; ({ const Value t97326[] = {Value(L3_47205), Value(0.0)}; invoke(t97325, NM(165), SITE(63688), t97326, uint32_t(2)); }); });
(void)({ const Value t97327 = x_47201; ({ const Value t97328[] = {Value((L3_47205 * 0.68)), Value((h4_47208 * 1.5))}; invoke(t97327, NM(165), SITE(63689), t97328, uint32_t(2)); }); });
(void)({ const Value t97329 = x_47201; ({ const Value t97330[] = {Value((L3_47205 * 0.58)), Value((h4_47208 * 0.45))}; invoke(t97329, NM(165), SITE(63690), t97330, uint32_t(2)); }); });
(void)({ const Value t97331 = x_47201; ({ const Value t97332[] = {Value((-T4_47206)), Value(h4_47208)}; invoke(t97331, NM(165), SITE(63691), t97332, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t97333 = x_47201; ({ const Value t97334[] = {Value((-T4_47206)), Value((-h4_47208))}; invoke(t97333, NM(166), SITE(63692), t97334, uint32_t(2)); }); });
(void)({ const Value t97335 = x_47201; ({ const Value t97336[] = {Value(L3_47205), Value(((-h4_47208) * 0.42))}; invoke(t97335, NM(165), SITE(63693), t97336, uint32_t(2)); }); });
(void)({ const Value t97337 = x_47201; ({ const Value t97338[] = {Value(L3_47205), Value((h4_47208 * 0.42))}; invoke(t97337, NM(165), SITE(63694), t97338, uint32_t(2)); }); });
(void)({ const Value t97339 = x_47201; ({ const Value t97340[] = {Value((-T4_47206)), Value(h4_47208)}; invoke(t97339, NM(165), SITE(63695), t97340, uint32_t(2)); }); });
}
}
}
(void)({ const Value t97341 = x_47201; invoke(t97341, NM(164), SITE(63696), nullptr, uint32_t(0)); });
(void)({ const Value t97342 = col_47199; set(x_47201, NM(25), t97342, SITE(63697)); t97342; });
(void)({ const Value t97343 = x_47201; invoke(t97343, NM(161), SITE(63698), nullptr, uint32_t(0)); });
(void)({ const Value t97344 = x_47201; invoke(t97344, NM(38), SITE(63699), nullptr, uint32_t(0)); });
return undefined;
}
// lit 7974
Value w6882(const Call& c) { (void)c;     Value t_47251 = c[0]; 
return Value((({ Value t97473 = get(t_47251, NM(1394), SITE(63858)); equal(t97473, ({ 0.0; undefined; })); }) || less(get(t_47251, NM(1394), SITE(63859)), Value(0.0), 1)));
}
// function 8043
Value w6899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47273 = c[0]; 
return ({ const Value t97588 = self; ({ const Value t97589[] = {TX(6442), Value(toStr(({ const Value t97593 = ({ Value t97591; t97591 = ({ const Value t97592 = get(e_47273, NM(2604), SITE(63966)); if (t97592.none()) goto L97590; get(t97592, NM(1491), SITE(63967)); }); L97590: t97591; }); truthy(t97593) ? t97593 : get(e_47273, NM(2604), SITE(63968)); })))}; invoke(t97588, NM(2600), SITE(63969), t97589, uint32_t(2)); }); });
}
// n 9547
Value w7038(const Call& c) { (void)c;     Value r_47952 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t99041[] = {Value(4.0)}; call(r_47952, undefined, t99041, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// area 9947
Value w7064(const Call& c) { (void)c;     Value l_48052 = c[0]; 
double a2_48053 = 0.0;
{ double i_48054 = 0.0; double j_48055 = (num(lengthOf(l_48052, SITE(65280))) - 1.0);
for (; ({ double t99157 = i_48054; less(Value(t99157), lengthOf(l_48052, SITE(65281)), 0); }); (void)(j_48055 = ({ const double t99155 = i_48054; i_48054 = (t99155 + 1.0); t99155; }))) {
(void)(a2_48053 = ({ double t99161 = a2_48053; (t99161 + ({ double t99160 = ({ Value t99158 = element(element(l_48052, j_48055), 0.0); (num(t99158) * num(element(element(l_48052, i_48054), 1.0))); }); (t99160 - ({ Value t99159 = element(element(l_48052, i_48054), 0.0); (num(t99159) * num(element(element(l_48052, j_48055), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_48053) / 2.0));
}
// toFro 10652
Value w7078(const Call& c) { (void)c;     Value K_48114 = c[0]; Value reach7_48115 = c[1]; Value speed_48116 = c[2]; Value t99248 = c[3]; if (t99248.undef()) t99248 = Value(0.0); Value ph_48117 = t99248; 
double T4_48118 = ((num(reach7_48115) * 2.0) / num(speed_48116)); double u_48119 = Jmod(num(add(Value((num(get(K_48114, NM(123), SITE(65320))) / T4_48118)), ph_48117)), 2.0); double go4_48120 = ((u_48119 < 1.0) ? u_48119 : (2.0 - u_48119));
return made(SHAPE(1228), {Value((((go4_48120 - 0.5) * 2.0) * num(reach7_48115))), Value(((u_48119 < 1.0) ? 1.0 : (-1.0))), Value(((go4_48120 * num(reach7_48115)) * 2.0))});
}
// hives 12200
Value w7193(const Call& c) { Globals& G = *now_; (void)c;     Value K_48725 = c[0]; Value q2_48726 = c[1]; Value T4_48727 = c[2]; 
double n3_48728 = (5.0 + double(i32((num(({ const Value t100578 = T4_48727; ({ const Value t100579[] = {Value(1.0)}; invoke(t100578, NM(126), SITE(66311), t100579, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48729 = 0.0;
for (; (e_48729 < n3_48728); (e_48729 = (e_48729 + 1.0))) {
{
const Value t100584 = listOf(({ const Value t100581 = T4_48727; ({ const Value t100582[] = {({ Value t100583 = get(T4_48727, NM(83), SITE(66312)); add(t100583, Value(((e_48729 - (n3_48728 / 2.0)) * 1.05))); })}; invoke(t100581, NM(53), SITE(66313), t100582, uint32_t(1)); }); })); Value x_48730 = element(t100584, 0.0); Value y_48731 = element(t100584, 1.0); Value m3_48732 = get(T4_48727, NM(235), SITE(66314)); Value P14_48733 = ({ const Value t100585[] = {K_48725, x_48730, y_48731, m3_48732, get(T4_48727, NM(239), SITE(66315))}; call(G.pen_463, undefined, t100585, uint32_t(5)); });
(void)({ const double t100586 = 0.9; set(get(K_48725, NM(128), SITE(66316)), NM(162), Value(t100586), SITE(66317)); t100586; });
(void)({ const Value t100587 = P14_48733; ({ const Value t100588[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t100589 = T4_48727; ({ const Value t100590[] = {({ Value t100592 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t100592, double(i32((num(({ const Value t100591[] = {get(q2_48726, NM(110), SITE(66318)), Value(e_48729)}; call(G.hash_224, undefined, t100591, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t100589, NM(161), SITE(66319), t100590, uint32_t(1)); }); })}; invoke(t100587, NM(82), SITE(66320), t100588, uint32_t(5)); }); });
(void)({ const Value t100593 = P14_48733; ({ const Value t100594[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t100595 = T4_48727; ({ const Value t100596[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t100595, NM(161), SITE(66321), t100596, uint32_t(1)); }); })}; invoke(t100593, NM(82), SITE(66322), t100594, uint32_t(5)); }); });
}
} }
return undefined;
}
// day 13119
Value w7277(const Call& c) { (void)c;     Value e_49245 = c[0]; 
return Value(less(get(e_49245, NM(323), SITE(67125)), Value((-4.0)), 1));
}
// regions 13121
Value w7279(const Call& c) { Globals& G = *now_; (void)c;     Value town2_49247 = c[0]; 
return made(SHAPE(1245), {made(SHAPE(1246), {TX(6496), Value(true), Value((G.LEVEL_508 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(52), Value((G.LEVEL_508 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1067), {Value(G.LEVEL_508)}), G.bank_512, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6497), Value(3.0)}), listed({TX(6498), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(6500), Value(1.4)}), listed({TX(1825), Value(1.0)})}), Value(array()), listed({listed({TX(6501), Value(242.0), Value(246.0)}), listed({TX(6502), Value(130.0), Value(165.0)}), listed({TX(6503), Value(79.0), Value(80.0)}), listed({TX(6504), Value(120.0), Value(150.0)}), listed({TX(6502), Value(140.0), Value(170.0)}), listed({TX(6501), Value(242.0), Value(246.0)}), listed({TX(6503), Value(79.0), Value(80.0)}), listed({TX(6505), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_513, Value(0.0), Value(0.0), Value(0.0), Value(function(w7280, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6506), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(1814), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(620), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(2578), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6509), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6510), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6511), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531}), listed({TX(6512), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531}), listed({TX(6513), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531})})}), ({ const Value t101959[] = {made(SHAPE(1247), {TX(6514), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(116), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6515), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6475), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6516), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6474), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6515), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1793), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6507), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6510), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2578), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6517), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6518), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6512), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6519), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6513), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(705), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_49247, undefined, t101959, uint32_t(1)); })});
}
// chairlift 13711
Value w7320(const Call& c) { (void)c;     Value K_49477 = c[0]; Value i_49478 = c[1]; Value T4_49479 = c[2]; 
(void)f242(K_49477, i_49478, T4_49479, 1.0);
return undefined;
}
// chamois 14109
Value w7349(const Call& c) { (void)c;     Value K_49654 = c[0]; Value q2_49655 = c[1]; 
(void)({ const Value t102956 = K_49654; ({ const Value t102957[] = {q2_49655, TX(1822), made(SHAPE(1252), {Value(12.0), (less(get(K_49654, NM(332), SITE(67842)), Value(0.4), 1) ? listed({listed({TX(6533)})}) : listed({listed({TX(6534)})}))})}; invoke(t102956, NM(1446), SITE(67843), t102957, uint32_t(3)); }); });
return undefined;
}
// stags 14115
Value w7351(const Call& c) { (void)c;     Value K_49658 = c[0]; Value q2_49659 = c[1]; 
(void)({ const Value t102960 = K_49658; ({ const Value t102961[] = {q2_49659, TX(1821), made(SHAPE(1253), {Value(5.0), Value(13.0)})}; invoke(t102960, NM(1446), SITE(67845), t102961, uint32_t(3)); }); });
return undefined;
}
// football 14329
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value K_49742 = c[0]; Value q2_49743 = c[1]; Value T4_49744 = c[2]; 
const Value t103291 = K_49742; needObject(t103291); Value c2_49745 = get(t103291, NM(128), SITE(68115));
{ double j_49749 = 0.0;
for (; (j_49749 < 7.0); (j_49749 = (j_49749 + 1.0))) {
{
Value a2_49750 = ({ const Value t103293[] = {K_49742, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t103294 = T4_49744; ({ const Value t103295[] = {Value(j_49749)}; invoke(t103294, NM(126), SITE(68116), t103295, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t103296 = T4_49744; ({ const Value t103297[] = {Value((j_49749 + 9.0))}; invoke(t103296, NM(126), SITE(68117), t103297, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t103293, uint32_t(5)); });
(void)({ const Value t103298 = K_49742; ({ const Value t103299[] = {({ Value t103301 = ({ Value t103300 = get(q2_49743, NM(77), SITE(68118)); add(t103300, Value(((j_49749 - 3.0) * 5.0))); }); add(t103301, get(a2_49750, NM(7), SITE(68119))); }), get(q2_49743, NM(108), SITE(68120)), ({ const Value t103302[] = {K_49742, ({ Value t103303 = get(q2_49743, NM(110), SITE(68121)); add(t103303, Value(j_49749)); }), made(SHAPE(1256), {Value((num(get(a2_49750, NM(80), SITE(68122))) * 6.0)), get(a2_49750, NM(114), SITE(68123)), (truthy(double(i32(j_49749) & i32(1.0))) ? TX(6539) : TX(6540)), Value(0.72)})}; call(G.kid_555, undefined, t103302, uint32_t(3)); })}; invoke(t103298, NM(125), SITE(68124), t103299, uint32_t(3)); }); });
}
} }
double u_49746 = Jmod((num(get(K_49742, NM(123), SITE(68125))) * 0.35), 1.0); const Value t103307 = listOf(({ const Value t103304 = T4_49744; ({ const Value t103305[] = {({ Value t103306 = get(q2_49743, NM(77), SITE(68126)); add(t103306, Value((std::sin((num(get(K_49742, NM(123), SITE(68127))) * 0.5)) * 13.0))); })}; invoke(t103304, NM(53), SITE(68128), t103305, uint32_t(1)); }); })); Value x_49747 = element(t103307, 0.0); Value y_49748 = element(t103307, 1.0);
(void)({ const Value t103310 = ({ const Value t103308 = T4_49744; ({ const Value t103309[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t103308, NM(161), SITE(68129), t103309, uint32_t(1)); }); }); set(c2_49745, NM(25), t103310, SITE(68130)); t103310; });
(void)({ const Value t103311 = c2_49745; invoke(t103311, NM(159), SITE(68131), nullptr, uint32_t(0)); });
(void)({ const Value t103312 = c2_49745; ({ const Value t103313[] = {x_49747, Value((num(y_49748) - ((0.12 + ((2.2 * u_49746) * (1.0 - u_49746))) * num(get(T4_49744, NM(235), SITE(68132)))))), Value(Jmax(1.0, (0.13 * num(get(T4_49744, NM(235), SITE(68133)))))), Value(0.0), Value(G.TAU11_537)}; invoke(t103312, NM(175), SITE(68134), t103313, uint32_t(5)); }); });
(void)({ const Value t103314 = c2_49745; invoke(t103314, NM(161), SITE(68135), nullptr, uint32_t(0)); });
for (Walk t103315(listed({Value((-20.0)), Value(20.0)})); t103315.next();) { Value e_49751 = t103315.now();
{
const Value t103318 = listOf(({ const Value t103316 = T4_49744; ({ const Value t103317[] = {add(get(q2_49743, NM(77), SITE(68136)), e_49751)}; invoke(t103316, NM(53), SITE(68137), t103317, uint32_t(1)); }); })); Value gx_49752 = element(t103318, 0.0); Value gy_49753 = element(t103318, 1.0);
(void)({ const Value t103321 = ({ const Value t103319 = T4_49744; ({ const Value t103320[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t103319, NM(161), SITE(68138), t103320, uint32_t(1)); }); }); set(c2_49745, NM(158), t103321, SITE(68139)); t103321; });
(void)({ const double t103322 = 1.0; set(c2_49745, NM(162), Value(t103322), SITE(68140)); t103322; });
(void)({ const Value t103323 = c2_49745; invoke(t103323, NM(159), SITE(68141), nullptr, uint32_t(0)); });
(void)({ const Value t103324 = c2_49745; ({ const Value t103325[] = {gx_49752, gy_49753}; invoke(t103324, NM(166), SITE(68142), t103325, uint32_t(2)); }); });
(void)({ const Value t103326 = c2_49745; ({ const Value t103327[] = {gx_49752, Value((num(gy_49753) - (2.0 * num(get(T4_49744, NM(235), SITE(68143))))))}; invoke(t103326, NM(165), SITE(68144), t103327, uint32_t(2)); }); });
(void)({ const Value t103328 = c2_49745; ({ const Value t103329[] = {add(gx_49752, Value(((Jsign(num(e_49751)) * 1.2) * num(get(T4_49744, NM(235), SITE(68145)))))), gy_49753}; invoke(t103328, NM(165), SITE(68146), t103329, uint32_t(2)); }); });
(void)({ const Value t103330 = c2_49745; invoke(t103330, NM(163), SITE(68147), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// settlement 15324
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value K_50160 = c[0]; Value i_50161 = c[1]; Value T4_50162 = c[2]; 
double n3_50163 = (4.0 + double(i32((num(({ const Value t104680 = T4_50162; ({ const Value t104681[] = {Value(1.0)}; invoke(t104680, NM(126), SITE(69136), t104681, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_50164 = double(i32((num(({ const Value t104682 = T4_50162; ({ const Value t104683[] = {Value(2.0)}; invoke(t104682, NM(126), SITE(69137), t104683, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_50165 = 0.0;
for (; (e_50165 < n3_50163); (e_50165 = (e_50165 + 1.0))) {
{
Value P14_50166 = f126(K_50160, T4_50162, made(SHAPE(1268), {Value(((e_50165 - (n3_50163 / 2.0)) * 16.5)), Value(1.0)})); Value s2_50167 = ({ Value t104685 = get(i_50161, NM(106), SITE(69138)); add(t104685, Value((e_50165 * 7.0))); }); Value wall4_50168 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_50164);
(void)({ const Value t104686 = P14_50166; ({ const Value t104687[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_50168, G.TILE_396, Value(1.6)}; invoke(t104686, NM(151), SITE(69139), t104687, uint32_t(8)); }); });
(void)({ const Value t104688 = P14_50166; ({ const Value t104689[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_50164) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_50168)}; invoke(t104688, NM(245), SITE(69140), t104689, uint32_t(2)); }); });
(void)({ const Value t104690 = P14_50166; ({ const Value t104691[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_50167, made(SHAPE(30), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t104690, NM(254), SITE(69141), t104691, uint32_t(10)); }); });
(void)({ const Value t104692 = P14_50166; ({ const Value t104693[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_50167, Value(1.0))}; invoke(t104692, NM(254), SITE(69142), t104693, uint32_t(9)); }); });
(void)({ const Value t104694 = P14_50166; ({ const Value t104695[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t104694, NM(82), SITE(69143), t104695, uint32_t(5)); }); });
(void)({ const Value t104696 = P14_50166; ({ const Value t104697[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t104696, NM(82), SITE(69144), t104697, uint32_t(5)); }); });
if ((less(({ const Value t104698[] = {s2_50167, Value(3.0)}; call(G.hash_224, undefined, t104698, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_50160, NM(243), SITE(69145))))) {
(void)({ const Value t104699 = P14_50166; ({ const Value t104700[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t104701[] = {get(get(K_50160, NM(120), SITE(69146)), NM(104), SITE(69147)), Value(14.0), Value(6.0)}; call(G.ease_223, undefined, t104701, uint32_t(3)); })))), Value(5.0)}; invoke(t104699, NM(260), SITE(69148), t104700, uint32_t(7)); }); });
}
if (less(get(T4_50162, NM(235), SITE(69149)), Value(1.6), 1)) {
(void)({ const Value t104702 = P14_50166; ({ const Value t104703[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t104702, NM(245), SITE(69150), t104703, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// dot3 16544
Value f7501(double n3_50914, Value col_50915, double r_50916, double al_50917, Value c2_50882, Value l_50880, Value T4_50881, Value m3_50886, Value css12_50883, Value mixc16_50884, Value K_50879, Value L3_50885) { Globals& G = *now_; 
if ((al_50917 < 0.02)) {
return undefined;
}
(void)({ const Value t106938 = c2_50882; invoke(t106938, NM(159), SITE(70433), nullptr, uint32_t(0)); });
for (Walk t106939(l_50880); t106939.next();) { Value p_50918 = t106939.now();
{ double e_50919 = 0.0;
for (; (e_50919 < n3_50914); (e_50919 = (e_50919 + 1.0))) {
{
double u_50920 = ({ Value t106943 = ({ const Value t106941[] = {Value(({ double t106942 = (num(get(p_50918, NM(110), SITE(70434))) * 31.0); (t106942 + e_50919); })), get(T4_50881, NM(236), SITE(70435)), Value(2.0)}; call(G.hash_224, undefined, t106941, uint32_t(3)); }); (num(t106943) * G.TAU7_390); }); double v_50921 = ((std::sqrt(num(({ const Value t106944[] = {Value(({ double t106945 = (num(get(p_50918, NM(110), SITE(70436))) * 31.0); (t106945 + e_50919); })), get(T4_50881, NM(236), SITE(70437)), Value(3.0)}; call(G.hash_224, undefined, t106944, uint32_t(3)); }))) * 0.85) * num(m3_50886));
Value x_50922 = add(get(p_50918, NM(7), SITE(70438)), Value((std::cos(u_50920) * v_50921))); double y_50923 = (({ Value t106946 = get(p_50918, NM(8), SITE(70439)); (num(t106946) - (1.95 * num(m3_50886))); }) + ((std::sin(u_50920) * v_50921) * 1.2));
if ((r_50916 < 2.2)) {
(void)({ const Value t106947 = c2_50882; ({ const Value t106948[] = {Value((num(x_50922) - (r_50916 / 2.0))), Value((y_50923 - (r_50916 / 2.0))), Value(r_50916), Value(r_50916)}; invoke(t106947, NM(214), SITE(70440), t106948, uint32_t(4)); }); });
} else {
{
(void)({ const Value t106949 = c2_50882; ({ const Value t106950[] = {add(x_50922, Value((r_50916 * 0.55))), Value(y_50923)}; invoke(t106949, NM(166), SITE(70441), t106950, uint32_t(2)); }); });
(void)({ const Value t106951 = c2_50882; ({ const Value t106952[] = {x_50922, Value(y_50923), Value((r_50916 * 0.55)), Value(0.0), Value(G.TAU7_390)}; invoke(t106951, NM(175), SITE(70442), t106952, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t106959 = ({ const Value t106953[] = {({ const Value t106954[] = {({ const Value t106955 = K_50879; ({ const Value t106956[] = {get(T4_50881, NM(108), SITE(70443)), ({ const Value t106957 = L3_50885; ({ const Value t106958[] = {col_50915}; invoke(t106957, NM(267), SITE(70444), t106958, uint32_t(1)); }); })}; invoke(t106955, NM(284), SITE(70445), t106956, uint32_t(2)); }); }), get(L3_50885, NM(78), SITE(70446)), Value((0.35 * num(get(L3_50885, NM(203), SITE(70447)))))}; call(mixc16_50884, undefined, t106954, uint32_t(3)); }), Value(al_50917)}; call(css12_50883, undefined, t106953, uint32_t(2)); }); set(c2_50882, NM(25), t106959, SITE(70448)); t106959; });
(void)({ const Value t106960 = c2_50882; invoke(t106960, NM(161), SITE(70449), nullptr, uint32_t(0)); });
return undefined;
}
// brassband 18067
Value w7619(const Call& c) { Globals& G = *now_; (void)c;     Value K_51469 = c[0]; Value q2_51470 = c[1]; Value T4_51471 = c[2]; 
if ((!truthy(({ const Value t108138[] = {K_51469}; call(G.out_640, undefined, t108138, uint32_t(1)); })) || !truthy(({ const Value t108139[] = {K_51469}; call(G.warm3_641, undefined, t108139, uint32_t(1)); })))) {
return undefined;
}
Value P14_51472 = f126(K_51469, T4_51471, undefined);
(void)({ const Value t108140 = P14_51472; ({ const Value t108141[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t108140, NM(82), SITE(71246), t108141, uint32_t(5)); }); });
{ double e_51473 = 0.0;
for (; (e_51473 < 7.0); (e_51473 = (e_51473 + 1.0))) {
{
double a2_51474 = ((-4.2) + (e_51473 * 1.4)); const Value t108145 = listOf(({ const Value t108143 = T4_51471; ({ const Value t108144[] = {add(get(q2_51470, NM(77), SITE(71247)), Value(a2_51474))}; invoke(t108143, NM(53), SITE(71248), t108144, uint32_t(1)); }); })); Value x_51475 = element(t108145, 0.0); Value y_51476 = element(t108145, 1.0);
(void)({ const Value t108146 = K_51469; ({ const Value t108147[] = {get(P14_51472, NM(128), SITE(71249)), x_51475, Value((num(y_51476) - (0.55 * num(get(T4_51471, NM(235), SITE(71250)))))), get(T4_51471, NM(235), SITE(71251)), ({ Obj* t108148 = object(9); copyInto(t108148, ({ const Value t108149 = K_51469; ({ const Value t108150[] = {({ Value t108151 = get(q2_51470, NM(110), SITE(71252)); add(t108151, Value(e_51473)); })}; invoke(t108149, NM(353), SITE(71253), t108150, uint32_t(1)); }); })); t108148->put(NM(130), ({ const Value t108152 = T4_51471; ({ const Value t108153[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t108152, NM(161), SITE(71254), t108153, uint32_t(1)); }); })); t108148->put(NM(131), ({ const Value t108154 = T4_51471; ({ const Value t108155[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t108154, NM(161), SITE(71255), t108155, uint32_t(1)); }); })); t108148->put(NM(133), ({ const Value t108156 = T4_51471; ({ const Value t108157[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108156, NM(161), SITE(71256), t108157, uint32_t(1)); }); })); t108148->put(NM(143), Value(2.0)); t108148->put(NM(144), ({ const Value t108158 = T4_51471; ({ const Value t108159[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t108158, NM(161), SITE(71257), t108159, uint32_t(1)); }); })); t108148->put(NM(57), TX(623)); t108148->put(NM(48), get(T4_51471, NM(239), SITE(71258))); t108148->put(NM(123), ({ Value t108160 = get(K_51469, NM(123), SITE(71259)); add(t108160, Value(e_51473)); })); Value{t108148}; })}; invoke(t108146, NM(1485), SITE(71260), t108147, uint32_t(5)); }); });
(void)({ const Value t108161 = P14_51472; ({ const Value t108162[] = {Value((a2_51474 + 0.45)), Value(1.95), Value(((e_51473 == 3.0) ? 0.5 : 0.26)), ((e_51473 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t108161, NM(231), SITE(71261), t108162, uint32_t(4)); }); });
}
} }
{ double e_51477 = 0.0;
for (; (e_51477 < 6.0); (e_51477 = (e_51477 + 1.0))) {
(void)({ const Value t108164[] = {P14_51472, Value(((-5.0) + (e_51477 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_644, undefined, t108164, uint32_t(9)); });
} }
return undefined;
}
// function 21426
Value w7789(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_52158 = c.fn->held_()[0];  Value o_52187 = c[0]; 
(void)({ const Value t110026 = self; ({ const Value t110027[] = {o_52187}; invoke(t110026, NM(657), SITE(72678), t110027, uint32_t(1)); }); });
(void)({ const Value t110028 = TX(310); set(o_52187, NM(1194), t110028, SITE(72679)); t110028; });
(void)({ const bool t110029 = true; set(o_52187, NM(578), Value(t110029), SITE(72680)); t110029; });
(void)({ const Value t110030 = get(P14_52158, NM(578), SITE(72681)); set(o_52187, NM(902), t110030, SITE(72682)); t110030; });
return undefined;
}
// dance 24914
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value t_53759 = c[0]; 
double b_53760 = (num(t_53759) * 5.2);
return made(SHAPE(1380), {Value((0.87 + (0.03 * num(({ const Value t114586[] = {Value((b_53760 * 2.0))}; call(G.cos2_845, undefined, t114586, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t114587[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114587, uint32_t(1)); })))), Value((0.08 * num(({ const Value t114588[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114588, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t114589[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114589, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t114590[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114590, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t114591[] = {Value(0.0), ({ const Value t114592[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114592, uint32_t(1)); })}; call(G.max2_847, undefined, t114591, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t114593[] = {Value(0.0), Value((-num(({ const Value t114594[] = {Value(b_53760)}; call(G.sin2_844, undefined, t114594, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114593, uint32_t(2)); }))))})})});
}
// twist 24918
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value t_53761 = c[0]; 
double b_53762 = (num(t_53761) * 6.0);
return made(SHAPE(1380), {Value(0.84), Value((0.05 * num(({ const Value t114595[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114595, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t114596[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114596, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t114597[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114597, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t114598[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114598, uint32_t(1)); })))))})})});
}
// sitguitar 24927
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value t_53766 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t114608[] = {Value((num(t_53766) * 9.0))}; call(G.sin2_844, undefined, t114608, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t114609[] = {Value((num(t_53766) * 2.0))}; call(G.sin2_844, undefined, t114609, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t114610[] = {Value(0.0), ({ const Value t114611[] = {Value((num(t_53766) * 9.0))}; call(G.sin2_844, undefined, t114611, uint32_t(1)); })}; call(G.max2_847, undefined, t114610, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t114612[] = {Value((num(t_53766) * 4.5))}; call(G.sin2_844, undefined, t114612, uint32_t(1)); })))))});
}
// function 25967
Value w8166(const Call& c) { (void)c;   const Value s2_53864 = c.fn->held_()[0];  Value i_53867 = c[0]; 
return ({ const Value t114787[] = {({ const Value t114788 = s2_53864; ({ const Value t114789[] = {i_53867, add(i_53867, Value(2.0))}; invoke(t114788, NM(211), SITE(77666), t114789, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(77665)), undefined, t114787, uint32_t(2)); });
}
// railOff 29055
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54140 = c[0]; Value side7_54141 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t115230[] = {q2_54140, side7_54141}; call(G.paved_980, undefined, t115230, uint32_t(2)); })))));
}
// function 31321
Value w8435(const Call& c) { (void)c;   const Value more7_54900 = c.fn->held_()[0];   
return ({ const Value t117698 = more7_54900; ({ const Value t117699[] = {Value(function(w8436, "", 1, {}, 2))}; invoke(t117698, NM(304), SITE(79992), t117699, uint32_t(1)); }); });
}
// oddPet 31327
Value w8437(const Call& c) { (void)c;     Value kind3_54910 = c[0]; Value t117700 = c[1]; if (t117700.undef()) t117700 = Value(object()); Value o_54911 = t117700; 
return Value(function(w8438, "", 1, {o_54911, kind3_54910}, 0));
}
// breed 34997
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55008 = c[0]; 
return ({ const Value t118074 = S37_55008; ({ const Value t118075[] = {({ const Value t118077 = ({ Value t118076 = G.DOGS2_1126; element(t118076, get(get(S37_55008, NM(939), SITE(80260)), NM(78), SITE(80261))); }); truthy(t118077) ? t118077 : get(G.DOGS2_1126, NM(536), SITE(80262)); })}; invoke(t118074, NM(919), SITE(80263), t118075, uint32_t(1)); }); });
}
// me 37297
Value w8605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82071)), NM(846), SITE(82072));
}
// block 37917
Value w8710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55748 = c[0]; Value z_55749 = c[1]; Value x02_55750 = c[2]; Value z0_55751 = c[3]; 
if (truthy(({ const Value t121575 = ({ const Value t121572 = get(self, NM(544), SITE(83061)); !truthy(t121572) ? t121572 : ({ const Value t121570 = self; ({ const Value t121571[] = {x_55748, z_55749}; invoke(t121570, NM(2847), SITE(83062), t121571, uint32_t(2)); }); }); }); !truthy(t121575) ? t121575 : Value(!truthy(({ const Value t121573 = self; ({ const Value t121574[] = {x02_55750, z0_55751}; invoke(t121573, NM(2847), SITE(83063), t121574, uint32_t(2)); }); }))); }))) {
return made(SHAPE(61), {({ const Value t121576[] = {get(self, NM(544), SITE(83064))}; call(G.abs7_1162, undefined, t121576, uint32_t(1)); })});
}
Value P14_55752 = get(get(self, NM(929), SITE(83065)), NM(77), SITE(83066));
for (Walk t121577(get(get(self, NM(1399), SITE(83067)), NM(183), SITE(83068))); t121577.next();) { Value g_55757 = t121577.now();
{
Value l_55758 = ({ const Value t121584 = ({ Value t121579; t121579 = ({ const Value t121580 = get(g_55757, NM(363), SITE(83069)); if (t121580.none()) goto L121578; get(t121580, NM(183), SITE(83070)); }); L121578: t121579; }); truthy(t121584) ? t121584 : ({ Value t121582; t121582 = ({ const Value t121583 = get(g_55757, NM(1396), SITE(83071)); if (t121583.none()) goto L121581; get(t121583, NM(183), SITE(83072)); }); L121581: t121582; }); });
if (truthy(l_55758)) {
{

if (truthy(({ const Value t121585 = f8712(x_55748, z_55749, l_55758, P14_55752); !truthy(t121585) ? t121585 : Value(!truthy(f8712(x02_55750, z0_55751, l_55758, P14_55752))); }))) {
return g_55757;
}
}
}
}
}
for (Walk t121586(get(get(self, NM(1399), SITE(83073)), NM(183), SITE(83074))); t121586.next();) { Value g_55765 = t121586.now();
{
Value b_55766 = get(g_55765, NM(82), SITE(83075));
if ((!truthy(b_55766) || (less(({ const Value t121587[] = {get(g_55765, NM(167), SITE(83076))}; call(G.abs7_1162, undefined, t121587, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_55765, NM(602), SITE(83077)))))) {
continue;
}
Value n3_55768 = f8714(x_55748, z_55749, P14_55752, b_55766);
if ((less(n3_55768, Value(0.3), 0) && less(n3_55768, Value((num(f8714(x02_55750, z0_55751, P14_55752, b_55766)) - 0.0001)), 0))) {
return g_55765;
}
}
}
for (Walk t121588(get(get(self, NM(1399), SITE(83078)), NM(183), SITE(83079))); t121588.next();) { Value g_55773 = t121588.now();
if (truthy(({ const Value t121599 = f8711(g_55773, x_55748, z_55749, P14_55752); !truthy(t121599) ? t121599 : ({ const bool t121598 = !truthy(f8711(g_55773, x02_55750, z0_55751, P14_55752)); t121598 ? Value(t121598) : ({ const Value t121597 = ({ const Value t121589 = get(g_55773, NM(928), SITE(83080)); truthy(t121589) ? t121589 : Value(less(get(g_55773, NM(122), SITE(83081)), Value(0.0), 0)); }); !truthy(t121597) ? t121597 : Value(({ Value t121596 = ({ const Value t121590[] = {Value(({ Value t121591 = add(x_55748, P14_55752); (num(t121591) - num(get(g_55773, NM(77), SITE(83082)))); })), Value((({ double t121592 = (30.0 - num(z_55749)); (t121592 - num(get(g_55773, NM(854), SITE(83083)))); }) * 2.0))}; call(G.hypot5_1163, undefined, t121590, uint32_t(2)); }); less(t121596, ({ const Value t121593[] = {Value(({ Value t121594 = add(x02_55750, P14_55752); (num(t121594) - num(get(g_55773, NM(77), SITE(83084)))); })), Value((({ double t121595 = (30.0 - num(z0_55751)); (t121595 - num(get(g_55773, NM(854), SITE(83085)))); }) * 2.0))}; call(G.hypot5_1163, undefined, t121593, uint32_t(2)); }), 0); })); }); }); }))) {
return g_55773;
}
}
return null;
}
// dirt 38228
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value K_55993 = c[0]; Value a2_55994 = c[1]; Value x_55995 = c[2]; Value y_55996 = c[3]; Value m3_55997 = c[4]; Value t_55998 = c[5]; Value line8_55999 = c[6]; 
Value P14_56000 = ({ const Value t122047[] = {K_55993, a2_55994, x_55995, y_55996, m3_55997, line8_55999}; call(G.pen2_1184, undefined, t122047, uint32_t(6)); }); Value k_56001 = ({ const Value t122048 = get(a2_55994, NM(177), SITE(83380)); truthy(t122048) ? t122048 : Value(1.0); });
(void)({ const Value t122049 = P14_56000; ({ const Value t122050[] = {Value(0.0), Value((0.02 * num(k_56001))), Value((0.09 * num(k_56001))), Value((0.035 * num(k_56001))), ({ const Value t122051[] = {TX(6797)}; call(t_55998, undefined, t122051, uint32_t(1)); })}; invoke(t122049, NM(248), SITE(83381), t122050, uint32_t(5)); }); });
(void)({ const Value t122052 = P14_56000; ({ const Value t122053[] = {Value(0.01), Value((0.06 * num(k_56001))), Value((0.06 * num(k_56001))), Value((0.03 * num(k_56001))), ({ const Value t122054[] = {TX(6798)}; call(t_55998, undefined, t122054, uint32_t(1)); })}; invoke(t122052, NM(248), SITE(83382), t122053, uint32_t(5)); }); });
(void)({ const Value t122055 = P14_56000; ({ const Value t122056[] = {Value(0.0), Value((0.095 * num(k_56001))), Value((0.03 * num(k_56001))), Value((0.025 * num(k_56001))), ({ const Value t122057[] = {TX(6799)}; call(t_55998, undefined, t122057, uint32_t(1)); })}; invoke(t122055, NM(248), SITE(83383), t122056, uint32_t(5)); }); });
return undefined;
}
// foldtable 38246
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value K_56022 = c[0]; Value a2_56023 = c[1]; Value x_56024 = c[2]; Value y_56025 = c[3]; Value m3_56026 = c[4]; Value t_56027 = c[5]; Value line8_56028 = c[6]; 
Value P14_56029 = ({ const Value t122081[] = {K_56022, a2_56023, x_56024, y_56025, m3_56026, line8_56028}; call(G.pen2_1184, undefined, t122081, uint32_t(6)); });
(void)({ const Value t122082 = P14_56029; ({ const Value t122083[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t122084[] = {TX(6804)}; call(t_56027, undefined, t122084, uint32_t(1)); })}; invoke(t122082, NM(82), SITE(83395), t122083, uint32_t(5)); }); });
(void)({ const Value t122085 = P14_56029; ({ const Value t122086[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122087[] = {TX(394)}; call(t_56027, undefined, t122087, uint32_t(1)); })}; invoke(t122085, NM(48), SITE(83396), t122086, uint32_t(2)); }); });
(void)({ const Value t122088 = P14_56029; ({ const Value t122089[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t122090[] = {TX(394)}; call(t_56027, undefined, t122090, uint32_t(1)); })}; invoke(t122088, NM(48), SITE(83397), t122089, uint32_t(2)); }); });
for (Walk t122091(listed({listed({Value((-0.3)), TX(6802), Value(0.07)}), listed({Value((-0.08)), TX(430), Value(0.12)}), listed({Value(0.16), TX(80), Value(0.16)})})); t122091.next();) { const Value t122092 = listOf(t122091.now()); Value u_56030 = element(t122092, 0.0); Value q2_56031 = element(t122092, 1.0); Value h4_56032 = element(t122092, 2.0);
(void)({ const Value t122093 = P14_56029; ({ const Value t122094[] = {u_56030, Value(0.7), Value(0.11), h4_56032, ({ const Value t122095[] = {q2_56031}; call(t_56027, undefined, t122095, uint32_t(1)); })}; invoke(t122093, NM(82), SITE(83398), t122094, uint32_t(5)); }); });
}
return undefined;
}
// cart 38411
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_56279 = c[0]; Value a2_56280 = c[1]; Value x_56281 = c[2]; Value y_56282 = c[3]; Value m3_56283 = c[4]; Value t_56284 = c[5]; Value line8_56285 = c[6]; 
Value P14_56286 = ({ const Value t122387[] = {K_56279, a2_56280, x_56281, y_56282, m3_56283, line8_56285}; call(G.pen2_1184, undefined, t122387, uint32_t(6)); }); Value q2_56287 = ({ const Value t122388[] = {({ const Value t122389 = get(a2_56280, NM(149), SITE(83525)); truthy(t122389) ? t122389 : TX(838); })}; call(t_56284, undefined, t122388, uint32_t(1)); });
(void)({ const Value t122390[] = {P14_56286, t_56284, Value((-0.6)), Value(0.24)}; call(G.wheel2_1185, undefined, t122390, uint32_t(4)); });
(void)({ const Value t122391[] = {P14_56286, t_56284, Value(0.6), Value(0.24)}; call(G.wheel2_1185, undefined, t122391, uint32_t(4)); });
(void)({ const Value t122392 = P14_56286; ({ const Value t122393[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t122394[] = {TX(404)}; call(t_56284, undefined, t122394, uint32_t(1)); })}; invoke(t122392, NM(82), SITE(83526), t122393, uint32_t(5)); }); });
(void)({ const Value t122395 = P14_56286; ({ const Value t122396[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_56287, Value(false)}; invoke(t122395, NM(82), SITE(83527), t122396, uint32_t(6)); }); });
(void)({ const Value t122397 = P14_56286; ({ const Value t122398[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t122399[] = {TX(81)}; call(t_56284, undefined, t122399, uint32_t(1)); })}; invoke(t122397, NM(48), SITE(83528), t122398, uint32_t(2)); }); });
(void)({ const Value t122400 = P14_56286; ({ const Value t122401[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t122402[] = {TX(81)}; call(t_56284, undefined, t122402, uint32_t(1)); })}; invoke(t122400, NM(48), SITE(83529), t122401, uint32_t(2)); }); });
(void)({ const Value t122403 = P14_56286; ({ const Value t122404[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_56287}; invoke(t122403, NM(278), SITE(83530), t122404, uint32_t(2)); }); });
{ double i_56288 = 0.0;
for (; (i_56288 < 4.0); (i_56288 = (i_56288 + 1.0))) {
(void)({ const Value t122406 = P14_56286; ({ const Value t122407[] = {Value(((-0.92) + (i_56288 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t122408[] = {TX(993)}; call(t_56284, undefined, t122408, uint32_t(1)); }), Value(false)}; invoke(t122406, NM(82), SITE(83531), t122407, uint32_t(6)); }); });
} }
{ double i_56289 = 0.0;
for (; (i_56289 < 6.0); (i_56289 = (i_56289 + 1.0))) {
(void)({ const Value t122410 = P14_56286; ({ const Value t122411[] = {Value(((-0.65) + (i_56289 * 0.22))), Value(1.0), Value(0.07), ({ const Value t122412[] = {(truthy(get(a2_56280, NM(912), SITE(83535))) ? ({ Value t122414 = get(a2_56280, NM(912), SITE(83532)); element(t122414, ({ double t122413 = i_56289; Jmod(t122413, num(lengthOf(get(a2_56280, NM(912), SITE(83533)), SITE(83534)))); })); }) : ({ Value t122415 = listed({TX(406), TX(408)}); element(t122415, double(i32(i_56289) & i32(1.0))); }))}; call(t_56284, undefined, t122412, uint32_t(1)); }), Value(false)}; invoke(t122410, NM(231), SITE(83536), t122411, uint32_t(5)); }); });
} }
if (truthy(get(a2_56280, NM(911), SITE(83537)))) {
{
(void)({ const Value t122416 = get(K_56279, NM(128), SITE(83538)); invoke(t122416, NM(31), SITE(83539), nullptr, uint32_t(0)); });
{ double i_56290 = 0.0;
for (; (i_56290 < 4.0); (i_56290 = (i_56290 + 1.0))) {
{
Value u_56291 = ({ Value t122418 = get(K_56279, NM(123), SITE(83540)); f58(t122418, 0.35, i_56290, Value(4.0), undefined); });
(void)({ Value t122420 = get(K_56279, NM(128), SITE(83541)); ({ const double t122419 = (0.28 * (1.0 - num(u_56291))); set(t122420, NM(45), Value(t122419), SITE(83542)); t122419; }); });
(void)({ const Value t122421 = P14_56286; ({ const Value t122422[] = {Value((0.1 + (0.15 * std::sin(({ double t122423 = (num(u_56291) * 6.0); (t122423 + i_56290); }))))), Value((1.1 + (num(u_56291) * 1.1))), Value((0.08 + (0.16 * num(u_56291)))), ({ const Value t122424[] = {TX(6816)}; call(t_56284, undefined, t122424, uint32_t(1)); }), Value(false)}; invoke(t122421, NM(231), SITE(83543), t122422, uint32_t(5)); }); });
}
} }
(void)({ const Value t122425 = get(K_56279, NM(128), SITE(83544)); invoke(t122425, NM(38), SITE(83545), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_56280, NM(37), SITE(83546)))) {
{
(void)({ Value t122430 = get(P14_56286, NM(128), SITE(83548)); ({ const Value t122429 = ({ const Value t122426 = K_56279; ({ const Value t122427[] = {({ const Value t122428[] = {Value(7.0), Value((0.22 * num(m3_56283)))}; call(G.max8_1161, undefined, t122428, uint32_t(2)); }), Value(700.0)}; invoke(t122426, NM(283), SITE(83547), t122427, uint32_t(2)); }); }); set(t122430, NM(24), t122429, SITE(83549)); t122429; }); });
(void)({ const Value t122431 = TX(11); set(get(P14_56286, NM(128), SITE(83550)), NM(28), t122431, SITE(83551)); t122431; });
(void)({ Value t122434 = get(P14_56286, NM(128), SITE(83552)); ({ const Value t122433 = ({ const Value t122432[] = {TX(970)}; call(t_56284, undefined, t122432, uint32_t(1)); }); set(t122434, NM(25), t122433, SITE(83553)); t122433; }); });
(void)({ const Value t122435 = get(P14_56286, NM(128), SITE(83554)); ({ const Value t122436[] = {get(a2_56280, NM(37), SITE(83555)), ({ const Value t122437 = P14_56286; ({ const Value t122438[] = {Value(0.0)}; invoke(t122437, NM(83), SITE(83556), t122438, uint32_t(1)); }); }), ({ const Value t122439 = P14_56286; ({ const Value t122440[] = {Value(0.62)}; invoke(t122439, NM(241), SITE(83557), t122440, uint32_t(1)); }); })}; invoke(t122435, NM(29), SITE(83558), t122436, uint32_t(3)); }); });
(void)({ const Value t122441 = TX(12); set(get(P14_56286, NM(128), SITE(83559)), NM(28), t122441, SITE(83560)); t122441; });
}
}
return undefined;
}
// tent 38535
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value K_56403 = c[0]; Value a2_56404 = c[1]; Value x_56405 = c[2]; Value y_56406 = c[3]; Value m3_56407 = c[4]; Value t_56408 = c[5]; Value line8_56409 = c[6]; 
return ({ const Value t122601 = ({ const Value t122600[] = {K_56403, a2_56404, x_56405, y_56406, m3_56407, line8_56409}; call(G.pen2_1184, undefined, t122600, uint32_t(6)); }); ({ const Value t122602[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t122603[] = {({ const Value t122604 = get(a2_56404, NM(149), SITE(83658)); truthy(t122604) ? t122604 : TX(6819); })}; call(t_56408, undefined, t122603, uint32_t(1)); })}; invoke(t122601, NM(278), SITE(83659), t122602, uint32_t(2)); }); });
}
// worn 41485
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value i_56947 = c[0]; 
return ({ const Value t123996[] = {i_56947, ({ const Value t123998 = element(G.mine2_1264, i_56947); !t123998.none() ? t123998 : ({ const Value t123997[] = {i_56947}; call(G.first_1263, undefined, t123997, uint32_t(1)); }); })}; call(G.paintOf2_1261, undefined, t123996, uint32_t(2)); });
}
// function 44728
Value w8979(const Call& c) { (void)c;     Value v_57134 = c[0]; 
return ({ const Value t124391 = ({ const Value t124389 = Value(Jround(num(v_57134))); ({ const Value t124390[] = {Value(16.0)}; invoke(t124389, NM(986), SITE(84940), t124390, uint32_t(1)); }); }); ({ const Value t124392[] = {Value(2.0), TX(10)}; invoke(t124391, NM(987), SITE(84941), t124392, uint32_t(2)); }); });
}
// holesOf 46221
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value w_57225 = c[0]; Value a2_57226 = c[1]; Value b_57227 = c[2]; 
double G16_57228 = 7.0; Value out10_57229 = Value(array()); Value sd_57230 = get(w_57225, NM(106), SITE(85036));
if (!equal(get(get(w_57225, NM(78), SITE(85037)), NM(49), SITE(85038)), TX(70))) {
return out10_57229;
}
{ double i_57231 = (num(({ const Value t124588[] = {Value((num(a2_57226) / G16_57228))}; call(G.floor4_1342, undefined, t124588, uint32_t(1)); })) - 1.0);
for (; less(Value((i_57231 * G16_57228)), b_57227, 0); (i_57231 = (i_57231 + 1.0))) {
{
Value bad_57232 = ({ const Value t124589 = w_57225; ({ const Value t124590[] = {Value(((i_57231 + 0.5) * G16_57228)), Value(function(w9091, "", 1, {}, 2))}; invoke(t124589, NM(302), SITE(85039), t124590, uint32_t(2)); }); });
if (less(bad_57232, Value(0.4), 1)) {
{
{ double e_57234 = 0.0;
for (; (e_57234 < 2.0); (e_57234 = (e_57234 + 1.0))) {
if (({ Value t124593 = ({ const Value t124592[] = {sd_57230, Value((1313.0 + e_57234)), Value(i_57231)}; call(G.hash_224, undefined, t124592, uint32_t(3)); }); less(t124593, Value(((num(bad_57232) * 0.24) - 0.06)), 0); })) {
{
double X_57235 = (num(({ double t124595 = i_57231; add(Value(t124595), ({ const Value t124594[] = {sd_57230, Value(1310.0), Value(i_57231), Value(e_57234)}; call(G.hash_224, undefined, t124594, uint32_t(4)); })); })) * G16_57228);
double z_57236 = (29.0 + (6.2 * num(({ const Value t124596[] = {sd_57230, Value(1311.0), Value(i_57231), Value(e_57234)}; call(G.hash_224, undefined, t124596, uint32_t(4)); })))); double r_57237 = (0.2 + (0.7 * Jpow(num(({ const Value t124597[] = {sd_57230, Value(1312.0), Value(i_57231), Value(e_57234)}; call(G.hash_224, undefined, t124597, uint32_t(4)); })), 2.0))); Value q2_57238 = ({ const Value t124598 = w_57225; ({ const Value t124599[] = {Value(X_57235)}; invoke(t124598, NM(116), SITE(85040), t124599, uint32_t(1)); }); });
if ((((less(Value(X_57235), a2_57226, 3) && less(Value(X_57235), b_57227, 0)) && (z_57236 < (num(({ const Value t124600[] = {q2_57238}; call(G.farOf_238, undefined, t124600, uint32_t(1)); })) - (r_57237 * 0.5)))) && !truthy(lengthOf(({ const Value t124601 = w_57225; ({ const Value t124602[] = {Value(X_57235), Value((X_57235 + 1.0)), TX(56)}; invoke(t124601, NM(74), SITE(85041), t124602, uint32_t(3)); }); }), SITE(85042))))) {
(void)({ const Value t124603 = out10_57229; ({ const Value t124604[] = {listed({Value(X_57235), Value(z_57236), Value(r_57237)})}; invoke(t124603, NM(2), SITE(85043), t124604, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_57229;
}
// things 46267
Value w9098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57254 = c[0]; 
Value k_57255 = ({ const Value t124641[] = {Value((num(s2_57254) / 1000.0))}; call(G.floor4_1342, undefined, t124641, uint32_t(1)); });
return ({ const Value t124642 = self; ({ const Value t124643[] = {get(self, NM(2506), SITE(85078)), k_57255, Value(function(w9099, "", 0, {k_57255, self}, 2)), Value(40.0)}; invoke(t124642, NM(638), SITE(85079), t124643, uint32_t(4)); }); });
}
// function 46578
Value w9171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57602 = c.fn->held_()[0]; const Value dirt2_57609 = c.fn->held_()[1]; const Value area5_57605 = c.fn->held_()[2]; const Value j_57601 = c.fn->held_()[3];  Value h4_57611 = c[0]; 
Value X_57612 = add(S03_57602, Value(({ Value t125307 = ({ const Value t125306[] = {Value(0.0)}; call(h4_57611, undefined, t125306, uint32_t(1)); }); (num(t125307) * G.CELL7_1338); }))); double l_57613 = (5.0 + (14.0 * num(({ const Value t125308[] = {Value(1.0)}; call(h4_57611, undefined, t125308, uint32_t(1)); })))); Value o_57614 = ({ Value t125310 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125310, double(i32((num(({ const Value t125309[] = {Value(2.0)}; call(h4_57611, undefined, t125309, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t125313 = ({ const Value t125311[] = {X_57612}; call(dirt2_57609, undefined, t125311, uint32_t(1)); }); !truthy(t125313) ? t125313 : ({ const Value t125312[] = {add(X_57612, Value(l_57613))}; call(dirt2_57609, undefined, t125312, uint32_t(1)); }); }))) {
(void)({ const Value t125314[] = {({ const Value t125315 = self; ({ const Value t125316[] = {add(X_57612, Value((l_57613 / 2.0))), o_57614, Value((0.45 + (0.5 * num(({ const Value t125317[] = {Value(3.0)}; call(h4_57611, undefined, t125317, uint32_t(1)); }))))), Value((l_57613 / 1.6)), ({ double t125320 = (num(j_57601) * 3.0); add(Value(t125320), ({ const Value t125318[] = {Value((num(({ const Value t125319[] = {Value(4.0)}; call(h4_57611, undefined, t125319, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125318, uint32_t(1)); })); })}; invoke(t125315, NM(1794), SITE(85359), t125316, uint32_t(5)); }); }), Value((less(({ const Value t125321[] = {Value(5.0)}; call(h4_57611, undefined, t125321, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(196), {Value(3.0)})}; call(area5_57605, undefined, t125314, uint32_t(3)); });
}
return undefined;
}
// moon 46604
Value w9175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57633 = c[0]; Value S03_57634 = c[1]; Value k_57635 = c[2]; Value throwN_57636 = c[3]; Value area5_57637 = c[4]; Value line8_57638 = c[5]; Value near13_57639 = c[6]; Value far7_57640 = c[7]; Value on13_57641 = c[8]; 
Value w_57642 = get(self, NM(4), SITE(85368)); Value K_57643 = get(self, NM(988), SITE(85369)); Value rate_57644 = get(k_57635, NM(1589), SITE(85370));
{ double X_57645 = (std::ceil((num(S03_57634) / 8.0)) * 8.0);
for (; ({ double t125377 = X_57645; less(Value(t125377), add(S03_57634, Value(G.CELL7_1338)), 0); }); (void)(X_57645 = (X_57645 + 8.0))) {
if (({ Value t125380 = get(({ const Value t125378 = self; ({ const Value t125379[] = {Value(X_57645)}; invoke(t125378, NM(91), SITE(85371), t125379, uint32_t(1)); }); }), NM(193), SITE(85372)); equal(t125380, get(k_57635, NM(193), SITE(85373))); })) {
{
Value Q2_57646 = ({ const Value t125381 = w_57642; ({ const Value t125382[] = {Value(X_57645)}; invoke(t125381, NM(116), SITE(85374), t125382, uint32_t(1)); }); }); Value e_57647 = (less(get(Q2_57646, NM(505), SITE(85376)), Value(0.5), 1) ? Value(({ double t125383 = G.LANE_227; (t125383 * (num(get(Q2_57646, NM(115), SITE(85375))) - 0.5)); })) : ({ const Value t125384[] = {Value(X_57645)}; call(far7_57640, undefined, t125384, uint32_t(1)); }));
(void)({ const Value t125385[] = {listed({listed({Value(X_57645), ({ const Value t125386[] = {Value(X_57645)}; call(near13_57639, undefined, t125386, uint32_t(1)); })}), listed({Value(X_57645), e_57647})}), Value(0.035), Value(0.72), made(SHAPE(1512), {Value(1.0)})}; call(line8_57638, undefined, t125385, uint32_t(4)); });
}
}
} }
(void)({ const Value t125387[] = {Value(({ Value t125389 = get(K_57643, NM(573), SITE(85377)); (num(t125389) * num(({ const Value t125388[] = {Value(0.2), rate_57644}; call(G.max9_1345, undefined, t125388, uint32_t(2)); }))); })), Value(0.0), Value(function(w9176, "", 1, {S03_57634, on13_57641, area5_57637, self}, 2))}; call(throwN_57636, undefined, t125387, uint32_t(3)); });
(void)({ const Value t125390[] = {Value((equal(get(({ const Value t125391 = self; ({ const Value t125392[] = {add(S03_57634, Value(25.0))}; invoke(t125391, NM(91), SITE(85379), t125392, uint32_t(1)); }); }), NM(56), SITE(85380)), TX(2114)) ? 0.0 : (num(get(K_57643, NM(189), SITE(85378))) * 0.7))), Value(8.0), Value(function(w9177, "", 1, {S03_57634, on13_57641, near13_57639, far7_57640, j_57633, area5_57637, k_57635, self}, 2))}; call(throwN_57636, undefined, t125390, uint32_t(3)); });
(void)({ const Value t125393 = self; ({ const Value t125394[] = {j_57633, S03_57634, K_57643, throwN_57636, on13_57641, line8_57638, Value(function(w9180, "", 2, {self}, 2))}; invoke(t125393, NM(2862), SITE(85381), t125394, uint32_t(7)); }); });
(void)({ const Value t125395 = self; ({ const Value t125396[] = {({ const Value t125397 = self; ({ const Value t125398[] = {add(S03_57634, Value(1.0))}; invoke(t125397, NM(1361), SITE(85382), t125398, uint32_t(1)); }); }), S03_57634, line8_57638, area5_57637}; invoke(t125395, NM(809), SITE(85383), t125396, uint32_t(4)); }); });
return undefined;
}
// line 48677
Value w9308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t126926 = get(self, NM(2883), SITE(86191)); equal(t126926, Value(G.LIVE2_1441)); })) {
return (truthy(get(self, NM(790), SITE(86198))) ? glue({get(get(self, NM(929), SITE(86192)), NM(64), SITE(86193)), TX(6944), Value(Jround(num(get(get(self, NM(790), SITE(86194)), NM(104), SITE(86195))))), TX(6945), G.CREDIT_1451}) : glue({TX(6946), get(get(self, NM(929), SITE(86196)), NM(64), SITE(86197)), TX(6947), G.CREDIT_1451}));
}
Value n3_58522 = get(self, NM(939), SITE(86199)); Value T4_58523 = ({ const Value t126930 = ({ Value t126928; t126928 = ({ const Value t126929 = get(self, NM(1271), SITE(86200)); if (t126929.none()) goto L126927; get(t126929, NM(104), SITE(86201)); }); L126927: t126928; }); !t126930.none() ? t126930 : Value(10.0); });
if ((((equal(n3_58522, TX(6948)) || equal(n3_58522, TX(6939))) || equal(n3_58522, TX(6934))) && less(get(self, NM(508), SITE(86202)), Value(14.0), 1))) {
return TX(6949);
}
if ((equal(n3_58522, TX(6940)) && !truthy(get(self, NM(478), SITE(86203))))) {
return TX(6950);
}
return (({ Value t126931 = get(self, NM(2883), SITE(86205)); equal(t126931, Value(G.RANDOM_1442)); }) ? get(self, NM(64), SITE(86204)) : TX(2));
}
// air 48804
Value w9314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58559 = c[0]; Value s2_58560 = c[1]; Value t_58561 = c[2]; 
(void)({ const Value t127167 = (truthy(get(o_58559, NM(453), SITE(86387))) ? ({ const Value t127166 = get(o_58559, NM(491), SITE(86385)); !t127166.none() ? t127166 : Value(0.0); }) : get(o_58559, NM(103), SITE(86386))); set(o_58559, NM(88), t127167, SITE(86388)); t127167; });
{
Value q2_58572 = ({ const Value t127168 = get(self, NM(119), SITE(86389)); ({ const Value t127169[] = {s2_58560, t_58561}; invoke(t127168, NM(409), SITE(86390), t127169, uint32_t(2)); }); });
(void)({ const Value t127170 = element(q2_58572, 1.0); set(o_58559, NM(114), t127170, SITE(86391)); t127170; });
(void)({ const Value t127171 = element(q2_58572, 2.0); set(o_58559, NM(760), t127171, SITE(86392)); t127171; });
}
Value F6_58562 = ({ const Value t127172 = self; ({ const Value t127173[] = {get(self, NM(939), SITE(86393)), s2_58560, t_58561, o_58559, get(self, NM(1385), SITE(86394))}; invoke(t127172, NM(1434), SITE(86395), t127173, uint32_t(5)); }); });
Value mixS_58563 = null;
if (less(get(self, NM(853), SITE(86396)), Value(1.0), 0)) {
{
Value G16_58573 = ({ const Value t127174 = self; ({ const Value t127175[] = {get(self, NM(1200), SITE(86397)), s2_58560, t_58561, o_58559, get(self, NM(799), SITE(86398))}; invoke(t127174, NM(1434), SITE(86399), t127175, uint32_t(5)); }); }); Value u_58574 = get(self, NM(853), SITE(86400));
for (Walk t127176(G.KEYS_1449); t127176.next();) { Value k_58577 = t127176.now();
{
bool more7_58578 = ({ Value t127177 = element(F6_58562, k_58577); less(t127177, element(G16_58573, k_58577), 1); }); bool late3_58579 = ((equal(k_58577, TX(6954)) || equal(k_58577, TX(6955))) || equal(k_58577, TX(1760)));
(void)({ const Value t127184 = ({ const Value t127178[] = {element(G16_58573, k_58577), element(F6_58562, k_58577), (late3_58579 ? (more7_58578 ? ({ const Value t127179[] = {u_58574, Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t127179, uint32_t(3)); }) : ({ const Value t127180[] = {u_58574, Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t127180, uint32_t(3)); })) : (((equal(k_58577, TX(6956)) || equal(k_58577, TX(6957))) || equal(k_58577, TX(6958))) ? (more7_58578 ? ({ const Value t127181[] = {u_58574, Value(0.0), Value(0.75)}; call(G.ease_223, undefined, t127181, uint32_t(3)); }) : ({ const Value t127182[] = {u_58574, Value(0.25), Value(1.0)}; call(G.ease_223, undefined, t127182, uint32_t(3)); })) : ({ const Value t127183[] = {u_58574, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127183, uint32_t(3)); })))}; call(G.mix3_221, undefined, t127178, uint32_t(3)); }); put(F6_58562, k_58577, t127184); t127184; });
}
}
(void)({ const Value t127186 = ({ const Value t127185[] = {get(G16_58573, NM(365), SITE(86401)), get(F6_58562, NM(365), SITE(86402)), u_58574}; call(G.mix3_221, undefined, t127185, uint32_t(3)); }); set(F6_58562, NM(365), t127186, SITE(86403)); t127186; });
Value own8_58575 = get(F6_58562, NM(104), SITE(86404));
(void)({ const Value t127189 = ({ const Value t127187[] = {get(G16_58573, NM(104), SITE(86405)), get(F6_58562, NM(104), SITE(86406)), ({ const Value t127188[] = {u_58574, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127188, uint32_t(3)); })}; call(G.mix3_221, undefined, t127187, uint32_t(3)); }); set(F6_58562, NM(104), t127189, SITE(86407)); t127189; });
(void)(mixS_58563 = ({ const Value t127190[] = {Value((1.0 - num(({ const Value t127191[] = {get(G16_58573, NM(104), SITE(86408)), Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127191, uint32_t(3)); })))), Value((1.0 - num(({ const Value t127192[] = {own8_58575, Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127192, uint32_t(3)); })))), ({ const Value t127193[] = {u_58574, Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t127193, uint32_t(3)); })}; call(G.mix3_221, undefined, t127190, uint32_t(3)); }));
double d_58576 = ({ Value t127194 = get(F6_58562, NM(114), SITE(86409)); (num(t127194) - num(get(G16_58573, NM(114), SITE(86410)))); });
(void)(d_58576 = ({ double t127195 = d_58576; (t127195 - ((2.0 * M_PI) * Jround(((d_58576 / 2.0) / M_PI)))); }));
(void)({ const Value t127197 = ({ Value t127196 = get(G16_58573, NM(114), SITE(86411)); add(t127196, Value((d_58576 * num(u_58574)))); }); set(F6_58562, NM(114), t127197, SITE(86412)); t127197; });
}
}
if ((less(element(get(self, NM(2885), SITE(86413)), 1.0), Value(0.001), 1) && !equal(get(self, NM(939), SITE(86414)), TX(6930)))) {
{
double u_58580 = ({ double t127201 = ({ Value t127199 = element(get(self, NM(2885), SITE(86415)), 1.0); (num(t127199) * (1.0 - num(({ const Value t127198[] = {get(F6_58562, NM(103), SITE(86416)), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t127198, uint32_t(3)); })))); }); (t127201 * (1.0 - num(({ const Value t127200[] = {get(F6_58562, NM(189), SITE(86417)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t127200, uint32_t(3)); })))); }); Value c2_58581 = element(get(self, NM(2885), SITE(86418)), 0.0);
(void)({ const Value t127203 = ({ const Value t127202[] = {get(F6_58562, NM(186), SITE(86419)), c2_58581, Value(u_58580)}; call(G.mix3_221, undefined, t127202, uint32_t(3)); }); set(F6_58562, NM(186), t127203, SITE(86420)); t127203; });
(void)({ const Value t127206 = ({ const Value t127204[] = {get(F6_58562, NM(1253), SITE(86421)), ({ const Value t127205[] = {Value(((num(c2_58581) * 1.25) - 0.3))}; call(G.clamp4_220, undefined, t127205, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127204, uint32_t(3)); }); set(F6_58562, NM(1253), t127206, SITE(86422)); t127206; });
(void)({ const Value t127209 = ({ const Value t127207[] = {get(F6_58562, NM(1254), SITE(86423)), ({ const Value t127208[] = {Value((num(c2_58581) * 0.8))}; call(G.clamp4_220, undefined, t127208, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127207, uint32_t(3)); }); set(F6_58562, NM(1254), t127209, SITE(86424)); t127209; });
(void)({ const Value t127212 = ({ const Value t127210[] = {get(F6_58562, NM(465), SITE(86425)), ({ const Value t127211[] = {Value((1.12 - (0.95 * num(c2_58581))))}; call(G.clamp4_220, undefined, t127211, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127210, uint32_t(3)); }); set(F6_58562, NM(465), t127212, SITE(86426)); t127212; });
(void)({ const Value t127215 = ({ const Value t127213[] = {get(F6_58562, NM(303), SITE(86427)), ({ const Value t127214[] = {Value((1.05 - (0.8 * num(c2_58581))))}; call(G.clamp4_220, undefined, t127214, uint32_t(1)); }), Value(u_58580)}; call(G.mix3_221, undefined, t127213, uint32_t(3)); }); set(F6_58562, NM(303), t127215, SITE(86428)); t127215; });
}
}
Value g_58564 = get(self, NM(364), SITE(86429)); bool in__58565 = !!truthy(get(o_58559, NM(453), SITE(86430))); Value T4_58566 = (less(get(F6_58562, NM(104), SITE(86435)), Value(3.0), 1) ? Value(({ Value t127218 = get(F6_58562, NM(104), SITE(86431)); (num(t127218) - ({ double t127217 = (0.7 * (num(get(F6_58562, NM(104), SITE(86432))) - 3.0)); (t127217 * num(({ const Value t127216[] = {get(g_58564, NM(2895), SITE(86433)), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t127216, uint32_t(3)); }))); })); })) : get(F6_58562, NM(104), SITE(86434))); Value snowy7_58567 = ({ const Value t127220 = mixS_58563; !t127220.none() ? t127220 : Value((1.0 - num(({ const Value t127219[] = {T4_58566, Value(0.2), Value(2.8)}; call(G.ease_223, undefined, t127219, uint32_t(3)); })))); }); double w10_58568 = ({ Value t127222 = get(F6_58562, NM(273), SITE(86436)); (num(t127222) * (1.0 + ({ Value t127221 = get(self, NM(236), SITE(86437)); (num(t127221) * (0.22 + (0.4 * num(get(F6_58562, NM(1256), SITE(86438)))))); }))); }); double along3_58569 = std::cos(({ Value t127223 = get(F6_58562, NM(114), SITE(86439)); (num(t127223) - num(get(o_58559, NM(411), SITE(86440)))); }));
(void)({ const Value t127224 = get(o_58559, NM(104), SITE(86441)); set(o_58559, NM(1630), t127224, SITE(86442)); t127224; });
(void)({ const Value t127225 = T4_58566; set(o_58559, NM(104), t127225, SITE(86443)); t127225; });
(void)({ const double t127227 = ({ Value t127226 = get(o_58559, NM(486), SITE(86444)); (num(t127226) / (287.05 * num(add(T4_58566, Value(273.15))))); }); set(o_58559, NM(487), Value(t127227), SITE(86445)); t127227; });
(void)({ const Value t127228 = get(F6_58562, NM(186), SITE(86446)); set(o_58559, NM(186), t127228, SITE(86447)); t127228; });
(void)({ const Value t127229 = get(F6_58562, NM(365), SITE(86448)); set(o_58559, NM(365), t127229, SITE(86449)); t127229; });
for (Walk t127230(G.LAY_1448); t127230.next();) { Value k_58582 = t127230.now();
(void)({ const Value t127231 = element(F6_58562, k_58582); put(o_58559, k_58582, t127231); t127231; });
}
(void)({ const Value t127232 = get(F6_58562, NM(1147), SITE(86450)); set(o_58559, NM(1180), t127232, SITE(86451)); t127232; });
(void)({ const Value t127235 = ({ const Value t127233 = self; ({ const Value t127234[] = {s2_58560}; invoke(t127233, NM(423), SITE(86452), t127234, uint32_t(1)); }); }); set(o_58559, NM(423), t127235, SITE(86453)); t127235; });
(void)({ const double t127239 = ({ double t127238 = (60.0 + (60.0 * num(get(F6_58562, NM(1147), SITE(86454))))); (t127238 + (45.0 * num(({ const Value t127236[] = {get(self, NM(106), SITE(86455)), Value(114.0), Value(({ double t127237 = (num(s2_58560) / 5200.0); (t127237 + (num(t_58561) * 0.5)); }))}; call(G.noise_225, undefined, t127236, uint32_t(3)); })))); }); set(o_58559, NM(2905), Value(t127239), SITE(86456)); t127239; });
Value above2_58570 = ({ const Value t127240[] = {Value(({ Value t127241 = get(o_58559, NM(40), SITE(86457)); (num(t127241) - num(get(o_58559, NM(423), SITE(86458)))); })), Value((num(get(o_58559, NM(2905), SITE(86459))) * 0.75)), Value((num(get(o_58559, NM(2905), SITE(86460))) * 1.15))}; call(G.ease_223, undefined, t127240, uint32_t(3)); });
(void)({ const double t127243 = (in__58565 ? 0.0 : ({ Value t127242 = get(F6_58562, NM(1147), SITE(86461)); (num(t127242) * (1.0 - (0.97 * num(above2_58570)))); })); set(o_58559, NM(1147), Value(t127243), SITE(86462)); t127243; });
(void)({ const Value t127244 = (in__58565 ? Value(0.0) : get(F6_58562, NM(189), SITE(86463))); set(o_58559, NM(189), t127244, SITE(86464)); t127244; });
(void)({ const Value t127245 = (in__58565 ? Value(0.0) : get(F6_58562, NM(1255), SITE(86465))); set(o_58559, NM(1255), t127245, SITE(86466)); t127245; });
(void)({ const Value t127246 = get(F6_58562, NM(1164), SITE(86467)); set(o_58559, NM(1164), t127246, SITE(86468)); t127246; });
(void)({ const Value t127247 = get(F6_58562, NM(1345), SITE(86469)); set(o_58559, NM(1345), t127247, SITE(86470)); t127247; });
(void)({ const Value t127249 = ({ const Value t127248[] = {Value(((num(get(F6_58562, NM(273), SITE(86471))) - 8.0) / 24.0))}; call(G.clamp4_220, undefined, t127248, uint32_t(1)); }); set(o_58559, NM(1181), t127249, SITE(86472)); t127249; });
(void)({ const Value t127250 = get(F6_58562, NM(1256), SITE(86473)); set(o_58559, NM(1256), t127250, SITE(86474)); t127250; });
(void)({ const Value t127251 = get(F6_58562, NM(450), SITE(86475)); set(o_58559, NM(450), t127251, SITE(86476)); t127251; });
(void)({ const Value t127252 = snowy7_58567; set(o_58559, NM(889), t127252, SITE(86477)); t127252; });
(void)({ const Value t127253 = (in__58565 ? Value(0.0) : get(F6_58562, NM(103), SITE(86478))); set(o_58559, NM(103), t127253, SITE(86479)); t127253; });
(void)({ const bool t127254 = (less(get(F6_58562, NM(103), SITE(86480)), Value(0.0), 1) && less(T4_58566, Value(1.5), 0)); set(o_58559, NM(243), Value(t127254), SITE(86481)); t127254; });
(void)({ const double t127255 = Jmax(0.2, w10_58568); set(o_58559, NM(319), Value(t127255), SITE(86482)); t127255; });
(void)({ const double t127256 = (in__58565 ? 0.0 : ((w10_58568 * 0.72) * along3_58569)); set(o_58559, NM(273), Value(t127256), SITE(86483)); t127256; });
(void)({ const double t127258 = (in__58565 ? 0.0 : ((w10_58568 * 0.72) * std::sin(({ Value t127257 = get(F6_58562, NM(114), SITE(86484)); (num(t127257) - num(get(o_58559, NM(411), SITE(86485)))); })))); set(o_58559, NM(84), Value(t127258), SITE(86486)); t127258; });
(void)({ const Value t127262 = ({ const Value t127259[] = {Value((42000.0 * std::exp(({ double t127261 = ((-2.6) * num(get(F6_58562, NM(365), SITE(86487)))); (t127261 * num(({ const Value t127260 = get(get(self, NM(78), SITE(86488)), NM(489), SITE(86489)); !t127260.none() ? t127260 : Value(1.0); }))); })))), get(o_58559, NM(103), SITE(86490)), snowy7_58567, get(o_58559, NM(1147), SITE(86491)), get(o_58559, NM(189), SITE(86492))}; call(G.seeing_1458, undefined, t127259, uint32_t(5)); }); set(o_58559, NM(184), t127262, SITE(86493)); t127262; });
double wet7_58571 = (in__58565 ? 0.0 : (1.0 - std::exp(((-num(get(g_58564, NM(509), SITE(86494)))) / 0.16))));
(void)({ const double t127263 = wet7_58571; set(o_58559, NM(488), Value(t127263), SITE(86495)); t127263; });
(void)({ const double t127264 = Jmin(0.45, wet7_58571); set(o_58559, NM(509), Value(t127264), SITE(86496)); t127264; });
(void)({ const Value t127266 = (in__58565 ? Value(0.0) : ({ Value t127265 = get(g_58564, NM(509), SITE(86497)); add(t127265, Value((0.025 * num(get(g_58564, NM(1676), SITE(86498)))))); })); set(o_58559, NM(1856), t127266, SITE(86499)); t127266; });
(void)({ const Value t127267 = get(g_58564, NM(1676), SITE(86500)); set(o_58559, NM(1676), t127267, SITE(86501)); t127267; });
(void)({ const Value t127268 = get(g_58564, NM(252), SITE(86502)); set(o_58559, NM(252), t127268, SITE(86503)); t127268; });
(void)({ const Value t127269 = get(g_58564, NM(2895), SITE(86504)); set(o_58559, NM(2895), t127269, SITE(86505)); t127269; });
(void)({ const double t127273 = ({ Value t127271 = ({ const Value t127270[] = {get(g_58564, NM(2895), SITE(86506)), Value(0.0), Value(3.0)}; call(G.ease_223, undefined, t127270, uint32_t(3)); }); double t127272 = (1.0 - Jpow((1.0 - num(get(g_58564, NM(243), SITE(86507)))), 2.0)); Jmax(Jmax(num(t127271), t127272), (0.62 * num(get(g_58564, NM(2882), SITE(86508))))); }); set(o_58559, NM(847), Value(t127273), SITE(86509)); t127273; });
(void)({ const Value t127274 = get(g_58564, NM(2882), SITE(86510)); set(o_58559, NM(2882), t127274, SITE(86511)); t127274; });
(void)({ const Value t127275 = (in__58565 ? Value(0.0) : get(g_58564, NM(243), SITE(86512))); set(o_58559, NM(2906), t127275, SITE(86513)); t127275; });
(void)({ const Value t127276 = (in__58565 ? Value(0.0) : get(g_58564, NM(2879), SITE(86514))); set(o_58559, NM(2879), t127276, SITE(86515)); t127276; });
(void)({ const Value t127277 = get(g_58564, NM(189), SITE(86516)); set(o_58559, NM(665), t127277, SITE(86517)); t127277; });
(void)({ const Value t127278 = get(g_58564, NM(1169), SITE(86518)); set(o_58559, NM(1169), t127278, SITE(86519)); t127278; });
return o_58559;
}
// dwarf 49489
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58840 = c[0]; Value P14_58841 = c[1]; Value y_58842 = c[2]; Value t128151 = c[3]; if (t128151.undef()) t128151 = Value(1.0); Value k_58843 = t128151; 
(void)({ const Value t128152 = c2_58840; invoke(t128152, NM(31), SITE(87239), nullptr, uint32_t(0)); });
(void)({ const Value t128153 = c2_58840; ({ const Value t128154[] = {Value(0.0), y_58842}; invoke(t128153, NM(180), SITE(87240), t128154, uint32_t(2)); }); });
(void)({ const Value t128155 = c2_58840; ({ const Value t128156[] = {k_58843, k_58843}; invoke(t128155, NM(155), SITE(87241), t128156, uint32_t(2)); }); });
(void)({ const Value t128158 = ({ const Value t128157[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_58841, undefined, t128157, uint32_t(1)); }); set(c2_58840, NM(25), t128158, SITE(87242)); t128158; });
(void)({ const Value t128159 = c2_58840; invoke(t128159, NM(159), SITE(87243), nullptr, uint32_t(0)); });
(void)({ const Value t128160 = c2_58840; ({ const Value t128161[] = {Value((-0.17)), Value(0.0)}; invoke(t128160, NM(166), SITE(87244), t128161, uint32_t(2)); }); });
(void)({ const Value t128162 = c2_58840; ({ const Value t128163[] = {Value((-0.14)), Value(0.32)}; invoke(t128162, NM(165), SITE(87245), t128163, uint32_t(2)); }); });
(void)({ const Value t128164 = c2_58840; ({ const Value t128165[] = {Value(0.12), Value(0.32)}; invoke(t128164, NM(165), SITE(87246), t128165, uint32_t(2)); }); });
(void)({ const Value t128166 = c2_58840; ({ const Value t128167[] = {Value(0.16), Value(0.0)}; invoke(t128166, NM(165), SITE(87247), t128167, uint32_t(2)); }); });
(void)({ const Value t128168 = c2_58840; invoke(t128168, NM(164), SITE(87248), nullptr, uint32_t(0)); });
(void)({ const Value t128169 = c2_58840; invoke(t128169, NM(161), SITE(87249), nullptr, uint32_t(0)); });
(void)({ const Value t128170 = c2_58840; invoke(t128170, NM(163), SITE(87250), nullptr, uint32_t(0)); });
(void)({ const Value t128172 = ({ const Value t128171[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_58841, undefined, t128171, uint32_t(1)); }); set(c2_58840, NM(25), t128172, SITE(87251)); t128172; });
(void)({ const Value t128173 = c2_58840; invoke(t128173, NM(159), SITE(87252), nullptr, uint32_t(0)); });
(void)({ const Value t128174 = c2_58840; ({ const Value t128175[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1468)}; invoke(t128174, NM(175), SITE(87253), t128175, uint32_t(5)); }); });
(void)({ const Value t128176 = c2_58840; invoke(t128176, NM(161), SITE(87254), nullptr, uint32_t(0)); });
(void)({ const Value t128178 = ({ const Value t128177[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_58841, undefined, t128177, uint32_t(1)); }); set(c2_58840, NM(25), t128178, SITE(87255)); t128178; });
(void)({ const Value t128179 = c2_58840; invoke(t128179, NM(159), SITE(87256), nullptr, uint32_t(0)); });
(void)({ const Value t128180 = c2_58840; ({ const Value t128181[] = {Value((-0.06)), Value(0.38)}; invoke(t128180, NM(166), SITE(87257), t128181, uint32_t(2)); }); });
(void)({ const Value t128182 = c2_58840; ({ const Value t128183[] = {Value(0.12), Value(0.4)}; invoke(t128182, NM(165), SITE(87258), t128183, uint32_t(2)); }); });
(void)({ const Value t128184 = c2_58840; ({ const Value t128185[] = {Value(0.07), Value(0.2)}; invoke(t128184, NM(165), SITE(87259), t128185, uint32_t(2)); }); });
(void)({ const Value t128186 = c2_58840; invoke(t128186, NM(164), SITE(87260), nullptr, uint32_t(0)); });
(void)({ const Value t128187 = c2_58840; invoke(t128187, NM(161), SITE(87261), nullptr, uint32_t(0)); });
(void)({ const Value t128189 = ({ const Value t128188[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_58841, undefined, t128188, uint32_t(1)); }); set(c2_58840, NM(25), t128189, SITE(87262)); t128189; });
(void)({ const Value t128190 = c2_58840; invoke(t128190, NM(159), SITE(87263), nullptr, uint32_t(0)); });
(void)({ const Value t128191 = c2_58840; ({ const Value t128192[] = {Value((-0.12)), Value(0.44)}; invoke(t128191, NM(166), SITE(87264), t128192, uint32_t(2)); }); });
(void)({ const Value t128193 = c2_58840; ({ const Value t128194[] = {Value(0.13), Value(0.44)}; invoke(t128193, NM(165), SITE(87265), t128194, uint32_t(2)); }); });
(void)({ const Value t128195 = c2_58840; ({ const Value t128196[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t128195, NM(212), SITE(87266), t128196, uint32_t(4)); }); });
(void)({ const Value t128197 = c2_58840; invoke(t128197, NM(164), SITE(87267), nullptr, uint32_t(0)); });
(void)({ const Value t128198 = c2_58840; invoke(t128198, NM(161), SITE(87268), nullptr, uint32_t(0)); });
(void)({ const Value t128199 = c2_58840; invoke(t128199, NM(163), SITE(87269), nullptr, uint32_t(0)); });
(void)({ const Value t128200 = c2_58840; invoke(t128200, NM(159), SITE(87270), nullptr, uint32_t(0)); });
(void)({ const Value t128201 = c2_58840; ({ const Value t128202[] = {Value(0.1), Value(0.24)}; invoke(t128201, NM(166), SITE(87271), t128202, uint32_t(2)); }); });
(void)({ const Value t128203 = c2_58840; ({ const Value t128204[] = {Value(0.62), Value(0.56)}; invoke(t128203, NM(165), SITE(87272), t128204, uint32_t(2)); }); });
(void)({ const Value t128205 = c2_58840; ({ const Value t128206[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t128205, NM(212), SITE(87273), t128206, uint32_t(4)); }); });
(void)({ const Value t128207 = c2_58840; invoke(t128207, NM(163), SITE(87274), nullptr, uint32_t(0)); });
(void)({ const Value t128208 = c2_58840; invoke(t128208, NM(38), SITE(87275), nullptr, uint32_t(0)); });
return undefined;
}
// herd 49856
Value w9389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58951 = c[0]; 
Value q2_58952 = ({ const Value t128707 = get(self, NM(554), SITE(87643)); truthy(t128707) ? t128707 : ({ const Value t128705 = self; ({ const Value t128706[] = {o_58951}; invoke(t128705, NM(520), SITE(87644), t128706, uint32_t(1)); }); }); });
return made(SHAPE(1558), {({ const Value t128708[] = {Value(({ Value t128712 = ({ const Value t128709[] = {get(q2_58952, NM(121), SITE(87645)), Value(0.2), Value(0.5)}; call(G.ease_223, undefined, t128709, uint32_t(3)); }); Jmax(num(t128712), (0.9 * num(({ const Value t128710[] = {({ Value t128711 = get(q2_58952, NM(103), SITE(87646)); add(t128711, get(q2_58952, NM(243), SITE(87647))); }), Value(0.35), Value(0.75)}; call(G.ease_223, undefined, t128710, uint32_t(3)); })))); }))}; call(G.clamp4_220, undefined, t128708, uint32_t(1)); }), Value((less(get(o_58951, NM(273), SITE(87648)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// pieces 50609
Value w9456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59505 = c[0]; Value A3_59506 = c[1]; 
const Value t129865 = K_59505; needObject(t129865); Value c2_59507 = get(t129865, NM(128), SITE(88646)); Value css12_59508 = get(t129865, NM(233), SITE(88647)); Value mixc16_59509 = get(t129865, NM(234), SITE(88648)); Value L3_59510 = get(t129865, NM(171), SITE(88649)); Value here3_59511 = get(t129865, NM(120), SITE(88650)); Value PX_59512 = get(t129865, NM(296), SITE(88651)); Value PY_59513 = get(t129865, NM(297), SITE(88652)); Value world_59514 = get(t129865, NM(119), SITE(88653)); Value f3_59515 = get(t129865, NM(181), SITE(88654)); Value dz_59516 = get(t129865, NM(285), SITE(88655)); Value time_59517 = get(t129865, NM(123), SITE(88656)); Value LAMP7_59518 = get(t129865, NM(1330), SITE(88657)); Value RED19_59519 = get(t129865, NM(1332), SITE(88658)); Value WHITE32_59520 = get(t129865, NM(1023), SITE(88659)); Value out10_59521 = Value(array()); Value W8_59522 = get(self, NM(770), SITE(88660));
(void)({ const Value t129866 = A3_59506; set(self, NM(1385), t129866, SITE(88661)); t129866; });
if (((less(get(here3_59511, NM(488), SITE(88662)), Value(0.3), 1) && less(get(here3_59511, NM(2906), SITE(88663)), Value(0.5), 0)) || less(get(here3_59511, NM(2906), SITE(88664)), Value(0.3), 1))) {
{
Value cloud2_59523 = ({ const Value t129867[] = {get(L3_59510, NM(274), SITE(88665)), WHITE32_59520, Value((0.3 * num(get(L3_59510, NM(263), SITE(88666)))))}; call(mixc16_59509, undefined, t129867, uint32_t(3)); }); Value wetish_59524 = (less(get(here3_59511, NM(2906), SITE(88668)), Value(0.3), 1) ? Value(0.7) : ({ const Value t129868[] = {get(here3_59511, NM(488), SITE(88667)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t129868, uint32_t(3)); }));
for (Walk t129869(get(A3_59506, NM(979), SITE(88669))); t129869.next();) { Value o_59525 = t129869.now();
{
if (less(get(o_59525, NM(167), SITE(88670)), Value(8.0), 0)) {
continue;
}
Value z_59526 = ({ const Value t129870 = A3_59506; ({ const Value t129871[] = {o_59525}; invoke(t129870, NM(1400), SITE(88671), t129871, uint32_t(1)); }); }); double m3_59527 = (num(f3_59515) / num(add(z_59526, dz_59516))); Value x_59528 = ({ const Value t129872[] = {Value(({ Value t129874 = get(o_59525, NM(77), SITE(88672)); (num(t129874) - (({ Value t129873 = get(o_59525, NM(114), SITE(88673)); (num(t129873) * num(get(o_59525, NM(58), SITE(88674)))); }) * 0.4)); })), z_59526}; call(PX_59512, undefined, t129872, uint32_t(2)); }); double big3_59529 = (less(get(o_59525, NM(58), SITE(88675)), Value(9.0), 1) ? 1.9 : 1.0); double a2_59530 = (num(({ const Value t129875[] = {Value((num(get(o_59525, NM(167), SITE(88676))) / 30.0))}; call(G.clamp4_220, undefined, t129875, uint32_t(1)); })) * num(wetish_59524));
if ((less(x_59528, Value((num(get(get(K_59505, NM(82), SITE(88677)), NM(7), SITE(88678))) - 90.0)), 0) || less(x_59528, add(get(K_59505, NM(300), SITE(88679)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t129876 = out10_59521; ({ const Value t129877[] = {listed({Value((num(z_59526) - 0.01)), Value(function(w9457, "", 0, {PY_59513, world_59514, o_59525, z_59526, time_59517, c2_59507, x_59528, Value(m3_59527), Value(big3_59529), cloud2_59523, Value(a2_59530)}, 2))})}; invoke(t129876, NM(2), SITE(88680), t129877, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_59511, NM(488), SITE(88681)), Value(0.25), 1) && less(get(L3_59510, NM(203), SITE(88682)), Value(0.02), 1)) && less(get(here3_59511, NM(2906), SITE(88683)), Value(0.4), 0))) {
for (Walk t129878(get(A3_59506, NM(979), SITE(88684))); t129878.next();) { Value o_59536 = t129878.now();
{
Value z_59537 = ({ const Value t129879 = A3_59506; ({ const Value t129880[] = {o_59536}; invoke(t129879, NM(1400), SITE(88685), t129880, uint32_t(1)); }); }); double m3_59538 = (num(f3_59515) / num(add(z_59537, dz_59516))); Value x_59539 = ({ const Value t129881[] = {get(o_59536, NM(77), SITE(88686)), z_59537}; call(PX_59512, undefined, t129881, uint32_t(2)); });
if (truthy(({ const bool t129882 = (less(x_59539, Value((num(get(get(K_59505, NM(82), SITE(88687)), NM(7), SITE(88688))) - 40.0)), 0) || less(x_59539, add(get(K_59505, NM(300), SITE(88689)), Value(40.0)), 1)); t129882 ? Value(t129882) : get(o_59536, NM(854), SITE(88690)); }))) {
continue;
}
(void)({ const Value t129883 = out10_59521; ({ const Value t129884[] = {listed({Value((num(z_59537) - 0.02)), Value(function(w9458, "", 0, {K_59505, x_59539, o_59536, Value(m3_59538), PY_59513, world_59514, z_59537, self}, 2))})}; invoke(t129883, NM(2), SITE(88691), t129884, uint32_t(1)); }); });
}
}
}
(void)({ const Value t129885 = out10_59521; ({ Arr* t129886 = array(1); spread(t129886, ({ const Value t129887 = get(self, NM(1041), SITE(88692)); ({ const Value t129888[] = {K_59505, A3_59506}; invoke(t129887, NM(1360), SITE(88693), t129888, uint32_t(2)); }); })); const Value t129886r = invoke(t129885, NM(2), SITE(88694), t129886->a, uint32_t(t129886->n)); keep(t129886); t129886r; }); });
if (less(get(get(get(self, NM(770), SITE(88695)), NM(364), SITE(88696)), NM(252), SITE(88697)), Value(3.0), 1)) {
for (Walk t129889(({ const Value t129890 = get(self, NM(2650), SITE(88698)); truthy(t129890) ? t129890 : Value(array()); })); t129889.next();) { Value q2_59540 = t129889.now();
(void)({ const Value t129891 = out10_59521; ({ const Value t129892[] = {listed({Value(33.4), Value(function(w9459, "", 0, {K_59505, q2_59540, self}, 2))})}; invoke(t129891, NM(2), SITE(88699), t129892, uint32_t(1)); }); });
}
}
for (Walk t129893(({ const Value t129894 = get(self, NM(2650), SITE(88700)); truthy(t129894) ? t129894 : Value(array()); })); t129893.next();) { Value q2_59541 = t129893.now();
{
double X_59542 = (num(get(q2_59541, NM(100), SITE(88701))) - 45.0);
if (less(get(get(get(self, NM(770), SITE(88702)), NM(364), SITE(88703)), NM(252), SITE(88704)), Value(3.0), 1)) {
(void)({ const Value t129895 = out10_59521; ({ const Value t129896[] = {listed({Value(26.6), Value(function(w9460, "", 0, {K_59505, Value(X_59542), self}, 2))})}; invoke(t129895, NM(2), SITE(88705), t129896, uint32_t(1)); }); });
}
}
}
return out10_59521;
}
// d 51162
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60067 = c[0]; Value f3_60068 = c[1]; Value t130722 = c[2]; if (t130722.undef()) t130722 = Value(1.0); Value s2_60069 = t130722; Value lw_60070 = c[3]; 
Value x_60071 = get(self, NM(7), SITE(89366)); Value q2_60072 = ({ const Value t130723[] = {d_60067}; call(G.P22_1492, undefined, t130723, uint32_t(1)); });
if (truthy(f3_60068)) {
{
(void)({ const Value t130724 = f3_60068; set(x_60071, NM(25), t130724, SITE(89367)); t130724; });
(void)({ const Value t130725 = x_60071; ({ const Value t130726[] = {q2_60072}; invoke(t130725, NM(161), SITE(89368), t130726, uint32_t(1)); }); });
}
}
if (truthy(s2_60069)) {
{
(void)({ const Value t130727 = (equal(s2_60069, Value(1.0)) ? G.INK3_1489 : s2_60069); set(x_60071, NM(158), t130727, SITE(89369)); t130727; });
(void)({ const Value t130730 = ({ const Value t130728 = self; ({ const Value t130729[] = {lw_60070}; invoke(t130728, NM(4), SITE(89370), t130729, uint32_t(1)); }); }); set(x_60071, NM(162), t130730, SITE(89371)); t130730; });
(void)({ const Value t130731 = x_60071; ({ const Value t130732[] = {q2_60072}; invoke(t130731, NM(163), SITE(89372), t130732, uint32_t(1)); }); });
}
}
return undefined;
}
// torquecase 51824
Value w9575(const Call& c) { (void)c;     Value p_60357 = c[0]; Value t131606 = c[1]; if (t131606.undef()) t131606 = Value(object()); Value s2_60358 = t131606; 
(void)({ const Value t131607 = p_60357; ({ const Value t131608[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3909), Value(1.0), Value(0.012)}; invoke(t131607, NM(126), SITE(89861), t131608, uint32_t(7)); }); });
if (truthy(get(s2_60358, NM(371), SITE(89862)))) {
{
(void)({ const Value t131609 = p_60357; ({ const Value t131610[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(367)}; invoke(t131609, NM(126), SITE(89863), t131610, uint32_t(5)); }); });
(void)({ const Value t131611 = p_60357; ({ const Value t131612[] = {Value(0.0), Value(0.055), Value(function(w9576, "", 1, {}, 2)), Value(1.2)}; invoke(t131611, NM(431), SITE(89864), t131612, uint32_t(4)); }); });
}
}
if (!equal(get(s2_60358, NM(431), SITE(89865)), Value(0.0))) {
(void)({ const Value t131613 = p_60357; ({ const Value t131614[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3758), Value(0.022)}; invoke(t131613, NM(183), SITE(89866), t131614, uint32_t(3)); }); });
}
return undefined;
}
// function 51852
Value w9582(const Call& c) { (void)c;   const Value p_60367 = c.fn->held_()[0];  const Value t131647 = listOf(c[0]); Value a2_60368 = element(t131647, 0.0); Value r_60369 = element(t131647, 1.0); 
(void)({ const Value t131648 = p_60367; ({ const Value t131649[] = {a2_60368, Value((-num(r_60369))), Value(0.028), Value((num(r_60369) * 2.0)), TX(4044)}; invoke(t131648, NM(126), SITE(89883), t131649, uint32_t(5)); }); });
(void)({ const Value t131650 = p_60367; ({ const Value t131651[] = {listed({listed({add(a2_60368, Value(0.009)), Value((-num(r_60369)))}), listed({add(a2_60368, Value(0.009)), r_60369})}), TX(1636), Value(0.004)}; invoke(t131650, NM(183), SITE(89884), t131651, uint32_t(3)); }); });
(void)({ const Value t131652 = p_60367; ({ const Value t131653[] = {listed({listed({add(a2_60368, Value(0.019)), Value((-num(r_60369)))}), listed({add(a2_60368, Value(0.019)), r_60369})}), TX(1636), Value(0.004)}; invoke(t131652, NM(183), SITE(89885), t131653, uint32_t(3)); }); });
return undefined;
}
// things 51873
Value w9590(const Call& c) { (void)c;      
return Value(array());
}
// function 51879
Value w9594(const Call& c) { (void)c;   const Value p_60378 = c.fn->held_()[0]; const Value r_60380 = c.fn->held_()[1];  const Value t131670 = listOf(c[0]); Value x_60381 = element(t131670, 0.0); Value y_60382 = element(t131670, 1.0); Value n3_60383 = c[1]; 
return ({ const Value t131671 = p_60378; ({ const Value t131672[] = {x_60381, y_60382, Value(function(w9595, "", 1, {n3_60383, r_60380}, 2))}; invoke(t131671, NM(431), SITE(89894), t131672, uint32_t(3)); }); });
}
// key 52193
Value w9631(const Call& c) { (void)c;      
return TX(7209);
}
// doomed 52280
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60542 = c[0]; 
return Value(!!truthy(({ const Value t132016 = element(G.OUT2_1580, place9_60542); !truthy(t132016) ? t132016 : ({ Value t132015 = G.DOOM_1581; element(t132015, element(element(G.OUT2_1580, place9_60542), 0.0)); }); })));
}
// get 54050
Value w9716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60909 = c[0]; 
double i_60910 = 0.0; bool same_60911 = !!truthy(get(self, NM(171), SITE(90470)));
for (Keys t132652(G.STEP6_1673); t132652.next();) { Value k_60913 = t132652.now();
{
Value v_60914 = element(q2_60909, k_60913);
if (equal(v_60914, ({ 0.0; undefined; }))) {
{
(i_60910 = (i_60910 + 1.0));
continue;
}
}
if (!(({ double t132654 = std::fabs((num(v_60914) - num(({ Value t132653 = get(self, NM(193), SITE(90471)); element(t132653, i_60910); })))); (t132654 * num(element(G.STEP6_1673, k_60913))); }) < 1.0)) {
{
(void)(same_60911 = false);
}
}
(i_60910 = (i_60910 + 1.0));
}
}
double s2_60912 = (std::log(Jmax(30.0, num(({ const Value t132655 = get(q2_60909, NM(184), SITE(90472)); !t132655.none() ? t132655 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_60912 - num(({ Value t132656 = get(self, NM(193), SITE(90473)); element(t132656, i_60910); })))) < 1.0)) {
(void)(same_60911 = false);
}
if ((({ Value t132658 = ({ Value t132657 = get(self, NM(193), SITE(90474)); element(t132657, (i_60910 + 1.0)); }); !equal(t132658, get(q2_60909, NM(106), SITE(90475))); }) || ({ Value t132660 = ({ Value t132659 = get(self, NM(193), SITE(90476)); element(t132659, (i_60910 + 2.0)); }); !equal(t132660, get(q2_60909, NM(438), SITE(90477))); }))) {
(void)(same_60911 = false);
}
if (same_60911) {
return get(self, NM(171), SITE(90478));
}
(void)(i_60910 = 0.0);
for (Keys t132661(G.STEP6_1673); t132661.next();) { Value k_60915 = t132661.now();
(void)({ Value t132664 = get(self, NM(193), SITE(90479)); double t132665 = ({ const double t132662 = i_60910; i_60910 = (t132662 + 1.0); t132662; }); ({ const Value t132663 = element(q2_60909, k_60915); put(t132664, Value(t132665), t132663); t132663; }); });
}
(void)({ Value t132667 = get(self, NM(193), SITE(90480)); ({ const double t132666 = s2_60912; put(t132667, Value(i_60910), Value(t132666)); t132666; }); });
(void)({ Value t132669 = get(self, NM(193), SITE(90482)); double t132670 = (i_60910 + 1.0); ({ const Value t132668 = get(q2_60909, NM(106), SITE(90481)); put(t132669, Value(t132670), t132668); t132668; }); });
(void)({ Value t132672 = get(self, NM(193), SITE(90484)); double t132673 = (i_60910 + 2.0); ({ const Value t132671 = get(q2_60909, NM(438), SITE(90483)); put(t132672, Value(t132673), t132671); t132671; }); });
(void)({ const Value t132675 = f1933(({ Obj* t132674 = object(2); copyInto(t132674, q2_60909); t132674->put(NM(1321), get(self, NM(1321), SITE(90485))); Value{t132674}; })); set(self, NM(171), t132675, SITE(90486)); t132675; });
(void)({ Value t132681 = get(self, NM(171), SITE(90489)); ({ const double t132680 = ({ const Value t132676 = self; const Value t132678 = get(t132676, NM(115), SITE(90487)); const double t132679 = (num(t132678) + 1.0); set(t132676, NM(115), Value(t132679), SITE(90488)); t132679; }); set(t132681, NM(115), Value(t132680), SITE(90490)); t132680; }); });
return get(self, NM(171), SITE(90491));
}
// squeeze 54077
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value d_60916 = c[0]; 
(void)(d_60916 = Value(({ Value t132684 = d_60916; (num(t132684) - ({ double t132683 = G.TAU31_1627; (t132683 * Jround(({ Value t132682 = d_60916; (num(t132682) / G.TAU31_1627); }))); })); })));
double a2_60917 = ({ double t132685 = std::fabs(num(d_60916)); (t132685 / G.RAD6_1628); });
return Value(({ double t132688 = (({ double t132686 = Jsign(num(d_60916)); (t132686 * G.RAD6_1628); }) * a2_60917); (t132688 * (0.27 + (0.73 * num(({ const Value t132687[] = {Value(a2_60917), Value(88.0), Value(180.0)}; call(G.ease_223, undefined, t132687, uint32_t(3)); }))))); }));
}
// threepeaks 59633
Value w9830(const Call& c) { Globals& G = *now_; (void)c;     Value K_61626 = c[0]; Value i_61627 = c[1]; Value T4_61628 = c[2]; 
Value g_61629 = ({ const Value t134294 = K_61626; ({ const Value t134295[] = {Value(0.3), get(T4_61628, NM(235), SITE(91516)), Value(2.6)}; invoke(t134294, NM(30), SITE(91517), t134295, uint32_t(3)); }); }); Value P14_61630 = f126(K_61626, T4_61628, made(SHAPE(1274), {g_61629, Value((less(({ const Value t134296 = T4_61628; ({ const Value t134297[] = {Value(1.0)}; invoke(t134296, NM(126), SITE(91518), t134297, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134298[] = {K_61626, P14_61630, Value(330.0), Value(64.0), get(i_61627, NM(106), SITE(91519))}; call(G.scree_1775, undefined, t134298, uint32_t(5)); });
(void)({ const Value t134299[] = {K_61626, P14_61630, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_61627, NM(106), SITE(91520)), Value(1.0))}; call(G.tower2_1774, undefined, t134299, uint32_t(6)); });
(void)({ const Value t134300[] = {K_61626, P14_61630, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_61627, NM(106), SITE(91521)), Value(2.0))}; call(G.tower2_1774, undefined, t134300, uint32_t(6)); });
(void)({ const Value t134301[] = {K_61626, P14_61630, Value(150.0), Value(150.0), Value(214.0), add(get(i_61627, NM(106), SITE(91522)), Value(3.0))}; call(G.tower2_1774, undefined, t134301, uint32_t(6)); });
(void)({ const Value t134302[] = {K_61626, P14_61630, Value(40.0), Value(110.0), Value(252.0), add(get(i_61627, NM(106), SITE(91523)), Value(4.0))}; call(G.tower2_1774, undefined, t134302, uint32_t(6)); });
(void)({ const Value t134303[] = {K_61626, P14_61630, Value(300.0), Value(34.0), add(get(i_61627, NM(106), SITE(91524)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1775, undefined, t134303, uint32_t(6)); });
return undefined;
}
// castlehotel 59824
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K_61761 = c[0]; Value i_61762 = c[1]; Value T4_61763 = c[2]; 
Value P14_61764 = ({ const Value t134678[] = {K_61761, T4_61763, made(SHAPE(1274), {({ const Value t134679 = K_61761; ({ const Value t134680[] = {Value(0.6), get(T4_61763, NM(235), SITE(91733))}; invoke(t134679, NM(30), SITE(91734), t134680, uint32_t(2)); }); }), Value((less(({ const Value t134681 = T4_61763; ({ const Value t134682[] = {Value(1.0)}; invoke(t134681, NM(126), SITE(91735), t134682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t134678, uint32_t(3)); }); Value q2_61765 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_61766 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t134683 = P14_61764; ({ const Value t134684[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_61763, NM(1288), SITE(91736))}; invoke(t134683, NM(245), SITE(91737), t134684, uint32_t(2)); }); });
(void)({ const Value t134685 = P14_61764; ({ const Value t134686[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_61765}; invoke(t134685, NM(82), SITE(91738), t134686, uint32_t(5)); }); });
(void)({ const Value t134687 = P14_61764; ({ const Value t134688[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_61762, NM(106), SITE(91739))}; invoke(t134687, NM(254), SITE(91740), t134688, uint32_t(9)); }); });
(void)({ const Value t134689 = P14_61764; ({ const Value t134690[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t134691 = P14_61764; ({ const Value t134692[] = {s2_61766}; invoke(t134691, NM(249), SITE(91741), t134692, uint32_t(1)); }); })}; invoke(t134689, NM(245), SITE(91742), t134690, uint32_t(2)); }); });
for (Walk t134693(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t134693.next();) { const Value t134694 = listOf(t134693.now()); Value a2_61767 = element(t134694, 0.0); Value w_61768 = element(t134694, 1.0); Value h4_61769 = element(t134694, 2.0);
{
(void)({ const Value t134695 = P14_61764; ({ const Value t134696[] = {a2_61767, Value(6.0), w_61768, h4_61769, q2_61765}; invoke(t134695, NM(82), SITE(91743), t134696, uint32_t(5)); }); });
(void)({ const Value t134697 = P14_61764; ({ const Value t134698[] = {add(a2_61767, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_61768) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_61762, NM(106), SITE(91744)), a2_61767)}; invoke(t134697, NM(254), SITE(91745), t134698, uint32_t(9)); }); });
(void)({ const Value t134699 = P14_61764; ({ const Value t134700[] = {listed({listed({Value((num(a2_61767) - 0.6)), add(h4_61769, Value(6.0))}), listed({add(a2_61767, Value((num(w_61768) / 2.0))), add(h4_61769, Value(19.0))}), listed({add(add(a2_61767, w_61768), Value(0.6)), add(h4_61769, Value(6.0))})}), ({ const Value t134701 = P14_61764; ({ const Value t134702[] = {s2_61766}; invoke(t134701, NM(249), SITE(91746), t134702, uint32_t(1)); }); })}; invoke(t134699, NM(245), SITE(91747), t134700, uint32_t(2)); }); });
(void)({ const Value t134703 = P14_61764; ({ const Value t134704[] = {listed({listed({listed({add(a2_61767, Value((num(w_61768) / 2.0))), add(h4_61769, Value(19.0))}), listed({add(a2_61767, Value((num(w_61768) / 2.0))), add(h4_61769, Value(23.0))})})}), get(P14_61764, NM(239), SITE(91748)), Value(0.8)}; invoke(t134703, NM(246), SITE(91749), t134704, uint32_t(3)); }); });
}
}
{ double e_61770 = 0.0;
for (; (e_61770 < 8.0); (e_61770 = (e_61770 + 1.0))) {
{
Value a2_61771 = ({ Value t134706 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t134706, e_61770); });
(void)({ const Value t134707 = P14_61764; ({ const Value t134708[] = {a2_61771, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t134709 = T4_61763; ({ const Value t134710[] = {Value(7.0), Value(e_61770)}; invoke(t134709, NM(126), SITE(91750), t134710, uint32_t(2)); }); }))))), TX(105), Value(e_61770)}; invoke(t134707, NM(261), SITE(91751), t134708, uint32_t(5)); }); });
}
} }
(void)({ const Value t134711 = P14_61764; ({ const Value t134712[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t134711, NM(252), SITE(91752), t134712, uint32_t(3)); }); });
return undefined;
}
// function 60063
Value w9861(const Call& c) { (void)c;   const double a2_61909 = num(c.fn->held_()[0]); const double W8_61910 = num(c.fn->held_()[1]); Box* e_61908 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_61911 = c[0]; 
return listed({listed({Value((a2_61909 + ((W8_61910 * num(add(q2_61911, Value(0.5)))) / 4.0))), Value(((num(e_61908->v) * 13.0) - 3.0))}), listed({Value((a2_61909 + ((W8_61910 * num(add(q2_61911, Value(0.5)))) / 4.0))), Value(((num(e_61908->v) * 13.0) + 9.0))})});
}
// room2 60134
Value w9876(const Call& c) { (void)c;     Value K_61964 = c[0]; Value X_61965 = c[1]; Value wide4_61966 = c[2]; 
return ({ const Value t135230 = get(K_61964, NM(197), SITE(92117)); ({ const Value t135231[] = {Value(function(w9877, "", 1, {X_61965, wide4_61966}, 2))}; invoke(t135230, NM(55), SITE(92118), t135231, uint32_t(1)); }); });
}
// hex4 60240
Value w9895(const Call& c) { (void)c;     Value s2_62051 = c[0]; 
return ({ const Value t135447 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t135448[] = {Value(function(w9896, "", 1, {s2_62051}, 2))}; invoke(t135447, NM(16), SITE(92252), t135448, uint32_t(1)); }); });
}
// bath 60869
Value w9977(const Call& c) { Globals& G = *now_; (void)c;     Value e_62407 = c[0]; 
return ({ const bool t136229 = (less(get(e_62407, NM(333), SITE(92733)), Value(160.0), 1) && less(get(e_62407, NM(333), SITE(92734)), Value(250.0), 0)); !t136229 ? Value(t136229) : ({ const Value t136228[] = {e_62407}; call(G.day2_1838, undefined, t136228, uint32_t(1)); }); });
}
// function 61097
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value e_62441 = c[0]; 
return ({ const Value t136254 = ({ const Value t136253[] = {e_62441}; call(G.open3_1839, undefined, t136253, uint32_t(1)); }); !truthy(t136254) ? t136254 : Value(less(get(get(e_62441, NM(120), SITE(92770)), NM(40), SITE(92771)), Value(2150.0), 0)); });
}
// function 61798
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value e_62771 = c[0]; 
return ({ const Value t136939 = ({ const Value t136938[] = {e_62771}; call(G.open4_1867, undefined, t136938, uint32_t(1)); }); !truthy(t136939) ? t136939 : Value(less(get(get(e_62771, NM(120), SITE(93178)), NM(40), SITE(93179)), Value(2150.0), 0)); });
}
// add 62287
Value w10130(const Call& c) { Globals& G = *now_; (void)c;     Value name_63035 = c[0]; Value q2_63036 = c[1]; 
for (Walk t137434(listed({TX(572), TX(6647), TX(1356), TX(3343), TX(2212), TX(6648), TX(6649)})); t137434.next();) { Value k_63037 = t137434.now();
if (equal(Value(kindOf(element(q2_63036, k_63037))), TX(100))) {
(void)({ const Value t137436 = ({ const Value t137435[] = {element(q2_63036, k_63037)}; call(G.P24_1885, undefined, t137435, uint32_t(1)); }); put(q2_63036, k_63037, t137436); t137436; });
}
}
(void)({ const Value t137438 = G.CARS_723; const Value t137439 = name_63035; Value t137437 = element(t137438, t137439); if (!truthy(t137437)) { t137437 = q2_63036; put(t137438, t137439, t137437); } t137437; });
return undefined;
}
// oldstation 62741
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63100 = c[0]; Value i_63101 = c[1]; Value T4_63102 = c[2]; 
const Value t137632 = T4_63102; needObject(t137632); Value r_63103 = get(t137632, NM(126), SITE(93558)); double dir_63104 = (less(({ const Value t137633[] = {Value(1.0)}; call(r_63103, undefined, t137633, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63105 = ({ const Value t137634[] = {K_63100, get(T4_63102, NM(83), SITE(93559)), add(get(T4_63102, NM(8), SITE(93560)), Value(1.0)), get(T4_63102, NM(235), SITE(93561)), get(T4_63102, NM(48), SITE(93562)), Value(dir_63104)}; call(G.pen4_1889, undefined, t137634, uint32_t(6)); }); Value mat5_63106 = ({ const Value t137635[] = {K_63100}; call(G.near5_1887, undefined, t137635, uint32_t(1)); }); Value wall4_63107 = ({ const Value t137636[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_63106, undefined, t137636, uint32_t(1)); }); Value rust2_63108 = ({ const Value t137637[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_63106, undefined, t137637, uint32_t(1)); }); Value dark5_63109 = ({ const Value t137638[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_63106, undefined, t137638, uint32_t(1)); }); const Value t137639 = K_63100; needObject(t137639); Value c2_63110 = get(t137639, NM(128), SITE(93563));
(void)({ const double t137640 = 1.0; set(c2_63110, NM(162), Value(t137640), SITE(93564)); t137640; });
(void)({ const Value t137641 = P14_63105; ({ const Value t137642[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_63107}; invoke(t137641, NM(82), SITE(93565), t137642, uint32_t(5)); }); });
(void)({ const Value t137643 = P14_63105; ({ const Value t137644[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t137645[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_63106, undefined, t137645, uint32_t(1)); })}; invoke(t137643, NM(245), SITE(93566), t137644, uint32_t(2)); }); });
(void)({ const Value t137646 = P14_63105; ({ const Value t137647[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_63109}; invoke(t137646, NM(82), SITE(93567), t137647, uint32_t(5)); }); });
(void)({ const Value t137648 = P14_63105; ({ const Value t137649[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_63109}; invoke(t137648, NM(82), SITE(93568), t137649, uint32_t(5)); }); });
(void)({ const Value t137650 = P14_63105; ({ const Value t137651[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t137652[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_63106, undefined, t137652, uint32_t(1)); }), Value(1.6)}; invoke(t137650, NM(246), SITE(93569), t137651, uint32_t(3)); }); });
(void)({ const Value t137653 = P14_63105; ({ const Value t137654[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_63109}; invoke(t137653, NM(82), SITE(93570), t137654, uint32_t(5)); }); });
if (less(get(T4_63102, NM(235), SITE(93571)), Value(3.4), 1)) {
{
(void)({ const Value t137655 = P14_63105; ({ const Value t137656[] = {TX(4114), Value(6.2), Value(3.35), Value(0.72), ({ const Value t137657 = K_63100; ({ const Value t137658[] = {G.WHITE9_1882, Value(0.42)}; invoke(t137657, NM(233), SITE(93572), t137658, uint32_t(2)); }); })}; invoke(t137655, NM(37), SITE(93573), t137656, uint32_t(5)); }); });
(void)({ const Value t137659 = P14_63105; ({ const Value t137660[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t137661 = K_63100; ({ const Value t137662[] = {G.BLACK8_1884, Value(0.35)}; invoke(t137661, NM(233), SITE(93574), t137662, uint32_t(2)); }); }), Value(0.8)}; invoke(t137659, NM(246), SITE(93575), t137660, uint32_t(3)); }); });
}
}
(void)({ const Value t137663 = P14_63105; ({ const Value t137664[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_63108}; invoke(t137663, NM(245), SITE(93576), t137664, uint32_t(2)); }); });
(void)({ const Value t137665 = P14_63105; ({ const Value t137666[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t137667[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63106, undefined, t137667, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_63102, NM(235), SITE(93577))))))}; invoke(t137665, NM(246), SITE(93578), t137666, uint32_t(3)); }); });
for (Walk t137668(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t137668.next();) { const Value t137669 = listOf(t137668.now()); Value a2_63112 = element(t137669, 0.0); Value col_63113 = element(t137669, 1.0);
{
(void)({ const Value t137670 = P14_63105; ({ const Value t137671[] = {Value((num(a2_63112) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t137672[] = {col_63113}; call(mat5_63106, undefined, t137672, uint32_t(1)); })}; invoke(t137670, NM(82), SITE(93579), t137671, uint32_t(5)); }); });
(void)({ const Value t137673 = P14_63105; ({ const Value t137674[] = {Value((num(a2_63112) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t137675[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_63106, undefined, t137675, uint32_t(1)); })}; invoke(t137673, NM(82), SITE(93580), t137674, uint32_t(5)); }); });
(void)({ const Value t137676 = P14_63105; ({ const Value t137677[] = {a2_63112, Value(2.22), Value(0.28), ({ const Value t137678[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_63106, undefined, t137678, uint32_t(1)); }), Value(true)}; invoke(t137676, NM(231), SITE(93581), t137677, uint32_t(5)); }); });
(void)({ const Value t137679 = P14_63105; ({ const Value t137680[] = {listed({listed({listed({add(a2_63112, Value(0.3)), Value(1.3)}), listed({add(a2_63112, Value(0.62)), Value(0.8)}), listed({add(a2_63112, Value(0.5)), Value(0.25)})})}), dark5_63109, Value(1.0)}; invoke(t137679, NM(246), SITE(93582), t137680, uint32_t(3)); }); });
}
}
Value Q2_63111 = ({ const Value t137681[] = {K_63100, ({ const Value t137682 = P14_63105; ({ const Value t137683[] = {Value((-13.5))}; invoke(t137682, NM(83), SITE(93583), t137683, uint32_t(1)); }); }), ({ const Value t137684 = P14_63105; ({ const Value t137685[] = {Value(0.0)}; invoke(t137684, NM(241), SITE(93584), t137685, uint32_t(1)); }); }), get(T4_63102, NM(235), SITE(93585)), get(T4_63102, NM(48), SITE(93586)), Value(dir_63104)}; call(G.pen4_1889, undefined, t137681, uint32_t(6)); });
(void)({ const Value t137686 = Q2_63111; ({ const Value t137687[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_63108}; invoke(t137686, NM(245), SITE(93587), t137687, uint32_t(2)); }); });
(void)({ const Value t137688 = Q2_63111; ({ const Value t137689[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_63109}; invoke(t137688, NM(245), SITE(93588), t137689, uint32_t(2)); }); });
(void)({ const Value t137690 = Q2_63111; ({ const Value t137691[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137692[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63106, undefined, t137692, uint32_t(1)); })}; invoke(t137690, NM(82), SITE(93589), t137691, uint32_t(5)); }); });
(void)({ const Value t137693 = Q2_63111; ({ const Value t137694[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137695[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63106, undefined, t137695, uint32_t(1)); })}; invoke(t137693, NM(82), SITE(93590), t137694, uint32_t(5)); }); });
(void)({ const Value t137696 = P14_63105; ({ const Value t137697[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t137698[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63106, undefined, t137698, uint32_t(1)); })}; invoke(t137696, NM(82), SITE(93591), t137697, uint32_t(5)); }); });
(void)({ const Value t137699 = P14_63105; ({ const Value t137700[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t137701[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_63106, undefined, t137701, uint32_t(1)); })}; invoke(t137699, NM(245), SITE(93592), t137700, uint32_t(2)); }); });
return undefined;
}
// straight 63244
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63394 = c[0]; Value q2_63395 = c[1]; Value T4_63396 = c[2]; 
return ({ const Value t138810[] = {K_63394, get(T4_63396, NM(7), SITE(94298)), get(T4_63396, NM(8), SITE(94299)), get(T4_63396, NM(235), SITE(94300)), get(T4_63396, NM(239), SITE(94301))}; call(G.pen4_1889, undefined, t138810, uint32_t(5)); });
}
// burros 63311
Value w10191(const Call& c) { (void)c;     Value K_63456 = c[0]; Value q2_63457 = c[1]; Value T4_63458 = c[2]; 
(void)({ const Value t138984 = K_63456; ({ const Value t138985[] = {q2_63457, TX(771), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t138986 = T4_63458; ({ const Value t138987[] = {Value(1.0)}; invoke(t138986, NM(126), SITE(94435), t138987, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_63457, NM(108), SITE(94436)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7445), TX(7446)}), listed({TX(774), TX(7447)}), listed({TX(7448), TX(7449)}), listed({TX(7450), TX(7451)})})})}; invoke(t138984, NM(1446), SITE(94437), t138985, uint32_t(3)); }); });
return undefined;
}
// cross 63429
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value K_63561 = c[0]; Value q2_63562 = c[1]; Value T4_63563 = c[2]; 
Value P14_63564 = ({ const Value t139248[] = {K_63561, q2_63562, T4_63563}; call(G.straight_1926, undefined, t139248, uint32_t(3)); }); Value w_63565 = ({ const Value t139249 = T4_63563; ({ const Value t139250[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t139249, NM(161), SITE(94619), t139250, uint32_t(1)); }); });
(void)({ const Value t139251 = P14_63564; ({ const Value t139252[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_63565}; invoke(t139251, NM(82), SITE(94620), t139252, uint32_t(5)); }); });
(void)({ const Value t139253 = P14_63564; ({ const Value t139254[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_63565}; invoke(t139253, NM(82), SITE(94621), t139254, uint32_t(5)); }); });
for (Walk t139255(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t139255.next();) { const Value t139256 = listOf(t139255.now()); Value a2_63566 = element(t139256, 0.0); Value b_63567 = element(t139256, 1.0); Value col_63568 = element(t139256, 2.0);
(void)({ const Value t139257 = P14_63564; ({ const Value t139258[] = {a2_63566, b_63567, Value(0.07), ({ const Value t139259 = T4_63563; ({ const Value t139260[] = {col_63568}; invoke(t139259, NM(161), SITE(94622), t139260, uint32_t(1)); }); })}; invoke(t139257, NM(231), SITE(94623), t139258, uint32_t(4)); }); });
}
return undefined;
}
// mat5 63800
Value f10244(Value q2_63736, Value K_63724, Value T4_63727) { 
return ({ const Value t139770 = K_63724; ({ const Value t139771[] = {({ const Value t139772 = T4_63727; ({ const Value t139773[] = {q2_63736}; invoke(t139772, NM(633), SITE(94971), t139773, uint32_t(1)); }); })}; invoke(t139770, NM(233), SITE(94972), t139771, uint32_t(1)); }); });
}
// utah 63926
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63886 = c[0]; 
Value l_63887 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_63888 = 0.0;
for (; (e_63888 <= 16.0); (e_63888 = (e_63888 + 1.0))) {
{
double a2_63889 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_63888 / 16.0)))); double r_63890 = (0.8 + (0.3 * num(({ const Value t139906[] = {s2_63886, Value(e_63888)}; call(G.hash_224, undefined, t139906, uint32_t(2)); }))));
(void)({ const Value t139907 = l_63887; ({ const Value t139908[] = {listed({Value(((std::cos(a2_63889) * 0.42) * r_63890)), Value((0.52 + ((std::sin(a2_63889) * 0.48) * r_63890)))})}; invoke(t139907, NM(2), SITE(94995), t139908, uint32_t(1)); }); });
}
} }
(void)({ const Value t139909 = l_63887; ({ const Value t139910[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t139909, NM(2), SITE(94996), t139910, uint32_t(2)); }); });
return l_63887;
}
// controltower 66771
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64871 = c[0]; Value i_64872 = c[1]; Value T4_64873 = c[2]; 
(void)({ const Value t142275[] = {K_64871, i_64872, Value(function(w10478, "", 0, {K_64871, T4_64873, i_64872}, 2))}; call(G.rooted_2048, undefined, t142275, uint32_t(3)); });
(void)({ const Value t142276[] = {K_64871, i_64872, Value(Jmax(53.0, (num(get(i_64872, NM(108), SITE(96423))) - 5.0))), listed({listed({Value((-22.0)), TX(1284), TX(6564)}), listed({Value(4.0), TX(946), TX(7779)})})}; call(G.cars2_2046, undefined, t142276, uint32_t(4)); });
return undefined;
}
// dogwalk 67676
Value w10584(const Call& c) { (void)c;     Value K_65471 = c[0]; Value q2_65472 = c[1]; Value T4_65473 = c[2]; 
if (less(get(get(K_65471, NM(120), SITE(97370)), NM(103), SITE(97371)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t143759 = K_65471; ({ const Value t143760[] = {q2_65472, Value(26.0), Value(1.2), ({ Obj* t143761 = object(2); copyInto(t143761, ({ const Value t143762 = K_65471; ({ const Value t143763[] = {get(q2_65472, NM(110), SITE(97372))}; invoke(t143762, NM(353), SITE(97373), t143763, uint32_t(1)); }); })); t143761->put(NM(143), Value(1.0)); Value{t143761}; }), TX(513), (less(({ const Value t143766 = T4_65473; ({ const Value t143767[] = {Value(2.0)}; invoke(t143766, NM(126), SITE(97376), t143767, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t143764 = K_65471; ({ const Value t143765[] = {add(get(q2_65472, NM(110), SITE(97374)), Value(9.0))}; invoke(t143764, NM(353), SITE(97375), t143765, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143759, NM(1477), SITE(97377), t143760, uint32_t(6)); }); });
return undefined;
}
// kayaks 67916
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value K_65621 = c[0]; Value q2_65622 = c[1]; Value T4_65623 = c[2]; 
if (!truthy(({ const Value t144170[] = {K_65621, q2_65622}; call(G.byWater_2060, undefined, t144170, uint32_t(2)); }))) {
return undefined;
}
Value P14_65624 = f126(K_65621, T4_65623, undefined);
{ double e_65625 = 0.0;
for (; (e_65625 < 4.0); (e_65625 = (e_65625 + 1.0))) {
(void)({ const Value t144172 = P14_65624; ({ const Value t144173[] = {listed({listed({Value(((-4.0) + (e_65625 * 0.2))), Value((0.1 + (e_65625 * 0.3)))}), listed({Value(((-3.4) + (e_65625 * 0.2))), Value((0.36 + (e_65625 * 0.3)))}), listed({Value((1.0 + (e_65625 * 0.2))), Value((0.36 + (e_65625 * 0.3)))}), listed({Value((1.8 + (e_65625 * 0.2))), Value((0.12 + (e_65625 * 0.3)))}), listed({Value(((-1.0) + (e_65625 * 0.2))), Value((0.02 + (e_65625 * 0.3)))})}), ({ Value t144174 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t144174, e_65625); })}; invoke(t144172, NM(245), SITE(97614), t144173, uint32_t(2)); }); });
} }
(void)({ const Value t144175[] = {P14_65624, TX(7839), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_2071, undefined, t144175, uint32_t(7)); });
if (truthy(({ const Value t144176[] = {K_65621}; call(G.out5_2062, undefined, t144176, uint32_t(1)); }))) {
{
(void)({ const Value t144177[] = {K_65621, q2_65622, Value(2.6), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.one4_2065, undefined, t144177, uint32_t(4)); });
(void)({ const Value t144178[] = {K_65621, q2_65622, Value(6.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t144178, uint32_t(5)); });
}
}
return undefined;
}
// function 68044
Value w10628(const Call& c) { (void)c;   const Value K_65689 = c.fn->held_()[0]; const Value q2_65690 = c.fn->held_()[1];  Value X_65695 = c[0]; 
return ({ const Value t144331 = get(K_65689, NM(78), SITE(97698)); ({ const Value t144332[] = {X_65695, get(q2_65690, NM(108), SITE(97699))}; invoke(t144331, NM(53), SITE(97700), t144332, uint32_t(2)); }); });
}
// arc2 68743
Value f10703(double u_66162, double W8_66148, double vx_66150, double vy_66151) { Globals& G = *now_; 
return ({ const Value t145696[] = {Value(16.0), Value(function(w10704, "", 1, {Value(W8_66148), Value(u_66162), Value(vx_66150), Value(vy_66151)}, 2))}; call(G.ring_2090, undefined, t145696, uint32_t(2)); });
}
// function 68814
Value w10705(const Call& c) { (void)c;   const Value K_66141 = c.fn->held_()[0]; const Value i_66142 = c.fn->held_()[1];  const Value t145697 = listOf(c[0]); Value a2_66201 = element(t145697, 0.0); Value o_66202 = element(t145697, 1.0); Value e_66203 = c[1]; 
return ({ const Value t145698 = K_66141; ({ const Value t145699[] = {add(get(i_66142, NM(77), SITE(98534)), a2_66201), Value(({ double t145700 = (num(get(i_66142, NM(108), SITE(98535))) - 1.5); (t145700 + (Jmod(num(e_66203), 3.0) * 0.7)); })), ({ Obj* t145701 = object(2); copyInto(t145701, ({ const Value t145702 = K_66141; ({ const Value t145703[] = {({ Value t145704 = get(i_66142, NM(106), SITE(98536)); add(t145704, Value((num(e_66203) * 5.0))); })}; invoke(t145702, NM(353), SITE(98537), t145703, uint32_t(1)); }); })); copyInto(t145701, o_66202); Value{t145701}; })}; invoke(t145698, NM(125), SITE(98538), t145699, uint32_t(3)); }); });
}
// function 68885
Value w10712(const Call& c) { (void)c;   const Value K_66233 = c.fn->held_()[0]; const Value i_66234 = c.fn->held_()[1];  Value X_66245 = c[0]; 
return Value((num(({ const Value t145822 = get(K_66233, NM(78), SITE(98610)); ({ const Value t145823[] = {X_66245, get(i_66234, NM(108), SITE(98611))}; invoke(t145822, NM(53), SITE(98612), t145823, uint32_t(2)); }); })) - 2.4));
}
// function 69789
Value w10764(const Call& c) { (void)c;     const Value t146308 = listOf(c[0]); Value a2_66513 = element(t146308, 0.0); Value b_66514 = element(t146308, 1.0); 
return listed({a2_66513, Value((num(b_66514) - 0.008))});
}
// tuft 69868
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66596 = c[0]; 
Value L3_66597 = Value(array()); double n3_66598 = 15.0;
{ double i_66599 = 0.0;
for (; (i_66599 < n3_66598); (i_66599 = (i_66599 + 1.0))) {
{
double u_66600 = (((({ double t146416 = i_66599; (t146416 + (0.7 * (num(({ const Value t146415[] = {s2_66596, Value(i_66599)}; call(G.hash_224, undefined, t146415, uint32_t(2)); })) - 0.5))); }) / (n3_66598 - 1.0)) * 2.0) - 1.0); double r_66601 = (0.55 + ((0.45 * num(({ const Value t146417[] = {s2_66596, Value(i_66599), Value(2.0)}; call(G.hash_224, undefined, t146417, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_66600))))); double x_66602 = (u_66600 * (0.34 + (0.3 * num(({ const Value t146418[] = {s2_66596, Value(i_66599), Value(3.0)}; call(G.hash_224, undefined, t146418, uint32_t(3)); }))))); double y_66603 = (r_66601 * (1.0 - ((0.28 * u_66600) * u_66600))); double b_66604 = (u_66600 * 0.2); double w_66605 = 0.026;
(void)({ const Value t146419 = L3_66597; ({ const Value t146420[] = {listed({listed({Value((b_66604 - w_66605)), Value(0.0)}), listed({Value(((b_66604 + ((x_66602 - b_66604) * 0.22)) - (w_66605 * 0.8))), Value((y_66603 * 0.6))}), listed({Value((x_66602 - (Jsign(u_66600) * 0.01))), Value(y_66603)}), listed({Value(((b_66604 + ((x_66602 - b_66604) * 0.22)) + (w_66605 * 0.8))), Value((y_66603 * 0.58))}), listed({Value((b_66604 + w_66605)), Value(0.0)})})}; invoke(t146419, NM(2), SITE(98909), t146420, uint32_t(1)); }); });
}
} }
return ({ const Value t146421[] = {({ const Value t146422[] = {L3_66597}; call(G.many2_2115, undefined, t146422, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2119, undefined, t146421, uint32_t(2)); });
}
// SKIRT 70843
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value K_67237 = c[0]; 
return ({ const Value t147882 = K_67237; ({ const Value t147883[] = {G.BLACK9_2148, Value(0.22)}; invoke(t147882, NM(233), SITE(99758), t147883, uint32_t(2)); }); });
}
// inside6 70845
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_67238 = c[0]; Value s2_67239 = c[1]; 
return ({ const Value t147884 = get(K_67238, NM(171), SITE(99759)); ({ const Value t147885[] = {({ const Value t147886[] = {s2_67239, Value(773.0)}; call(G.hash_224, undefined, t147886, uint32_t(2)); }), ({ const Value t147887[] = {s2_67239, Value(774.0)}; call(G.hash_224, undefined, t147887, uint32_t(2)); })}; invoke(t147884, NM(269), SITE(99760), t147885, uint32_t(2)); }); });
}
// at5 70846
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_67240 = c[0]; Value i_67241 = c[1]; Value T4_67242 = c[2]; Value t147888 = c[3]; if (t147888.undef()) t147888 = Value(0.0); Value a2_67243 = t147888; 
Value P14_67244 = ({ const Value t147889[] = {K_67240, add(get(i_67241, NM(77), SITE(99761)), a2_67243), get(i_67241, NM(108), SITE(99762)), get(T4_67242, NM(48), SITE(99763))}; call(G.spot_2152, undefined, t147889, uint32_t(4)); });
(void)({ const double t147890 = 0.9; set(get(K_67240, NM(128), SITE(99764)), NM(162), Value(t147890), SITE(99765)); t147890; });
(void)({ Value t147892 = get(K_67240, NM(128), SITE(99767)); ({ const Value t147891 = get(T4_67242, NM(48), SITE(99766)); set(t147892, NM(158), t147891, SITE(99768)); t147891; }); });
return P14_67244;
}
// waterhole 70996
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_67368 = c[0]; Value i_67369 = c[1]; Value T4_67370 = c[2]; 
if (!truthy(({ const Value t148193[] = {K_67368, i_67369, Value((-50.0)), Value(50.0)}; call(G.wide2_2179, undefined, t148193, uint32_t(4)); }))) {
return undefined;
}
const Value t148194 = K_67368; needObject(t148194); Value c2_67371 = get(t148194, NM(128), SITE(99967)); Value y_67372 = add(({ const Value t148195 = get(K_67368, NM(78), SITE(99968)); ({ const Value t148196[] = {get(i_67369, NM(77), SITE(99969)), get(i_67369, NM(108), SITE(99970))}; invoke(t148195, NM(53), SITE(99971), t148196, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t148197 = c2_67371; invoke(t148197, NM(159), SITE(99972), nullptr, uint32_t(0)); });
(void)({ const Value t148198 = c2_67371; ({ const Value t148199[] = {get(T4_67370, NM(83), SITE(99973)), ({ const Value t148200 = K_67368; ({ const Value t148201[] = {y_67372, get(i_67369, NM(108), SITE(99974))}; invoke(t148200, NM(297), SITE(99975), t148201, uint32_t(2)); }); }), Value((40.0 * num(get(T4_67370, NM(235), SITE(99976))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t148198, NM(160), SITE(99977), t148199, uint32_t(7)); }); });
(void)({ const Value t148208 = ({ const Value t148202 = K_67368; ({ const Value t148203[] = {({ const Value t148204 = K_67368; ({ const Value t148205[] = {get(i_67369, NM(108), SITE(99978)), ({ const Value t148206 = get(K_67368, NM(171), SITE(99979)); ({ const Value t148207[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t148206, NM(267), SITE(99980), t148207, uint32_t(1)); }); })}; invoke(t148204, NM(284), SITE(99981), t148205, uint32_t(2)); }); }), Value(0.75)}; invoke(t148202, NM(233), SITE(99982), t148203, uint32_t(2)); }); }); set(c2_67371, NM(25), t148208, SITE(99983)); t148208; });
(void)({ const Value t148209 = c2_67371; invoke(t148209, NM(161), SITE(99984), nullptr, uint32_t(0)); });
(void)({ const Value t148210[] = {K_67368, i_67369, Value((-26.0)), Value(26.0), Value((num(get(i_67369, NM(108), SITE(99985))) - 6.0)), add(get(i_67369, NM(108), SITE(99986)), Value(9.0)), y_67372}; call(G.flatWater_2184, undefined, t148210, uint32_t(7)); });
(void)({ const Value t148211[] = {K_67368, Value(({ Value t148212 = get(T4_67370, NM(83), SITE(99987)); (num(t148212) - (14.0 * num(get(T4_67370, NM(235), SITE(99988))))); })), ({ const Value t148213 = K_67368; ({ const Value t148214[] = {y_67372, get(i_67369, NM(108), SITE(99989))}; invoke(t148213, NM(297), SITE(99990), t148214, uint32_t(2)); }); }), Value((3.0 * num(get(T4_67370, NM(235), SITE(99991)))))}; call(G.ripple_2185, undefined, t148211, uint32_t(4)); });
Value late3_67373 = ({ const Value t148215 = get(K_67368, NM(171), SITE(99992)); ({ const Value t148216[] = {({ const Value t148217 = T4_67370; ({ const Value t148218[] = {Value(7.0)}; invoke(t148217, NM(126), SITE(99993), t148218, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t148215, NM(101), SITE(99994), t148216, uint32_t(4)); }); });
(void)({ const Value t148219[] = {K_67368, late3_67373, Value(function(w10959, "", 0, {T4_67370, K_67368, i_67369}, 2))}; call(G.show_2143, undefined, t148219, uint32_t(3)); });
(void)({ const Value t148220[] = {K_67368, Value((1.0 - num(late3_67373))), Value(function(w10960, "", 0, {T4_67370, K_67368, i_67369}, 2))}; call(G.show_2143, undefined, t148220, uint32_t(3)); });
return undefined;
}
// top2 71371
double f10999(double a2_67619, double h4_67611, Value i_67602) { Globals& G = *now_; 
return ((h4_67611 * (1.0 - (0.28 * Jpow(std::fabs(a2_67619), 1.6)))) + (6.0 * num(({ const Value t149129[] = {get(i_67602, NM(106), SITE(100667)), Value(3.0), Value((a2_67619 * 5.0))}; call(G.noise_225, undefined, t149129, uint32_t(3)); }))));
}
// function 72008
Value w11026(const Call& c) { (void)c;     Value a2_67785 = c[0]; 
return listed({listed({a2_67785, Value(0.0)}), listed({a2_67785, Value(2.8)})});
}
// bank3 72083
Value w11033(const Call& c) { (void)c;     Value K_67823 = c[0]; Value i_67824 = c[1]; Value T4_67825 = c[2]; Value w_67826 = c[3]; 
const Value t149740 = K_67823; needObject(t149740); Value c2_67827 = get(t149740, NM(128), SITE(101032)); Value m3_67828 = get(T4_67825, NM(235), SITE(101033)); double n3_67829 = 8.0; Value low9_67831 = ({ const Value t149741 = global(NM(154), SITE(101034)); ({ const Value t149742[] = {made(SHAPE(11), {Value((n3_67829 + 1.0))}), Value(function(w11035, "", 2, {K_67823, i_67824, T4_67825, w_67826, Value(n3_67829)}, 2))}; invoke(t149741, NM(100), SITE(101035), t149742, uint32_t(2)); }); });
if (({ Value t149745 = ({ const Value t149743 = global(NM(14), SITE(101036)); ({ Arr* t149744 = array(1); spread(t149744, low9_67831); const Value t149744r = invoke(t149743, NM(288), SITE(101037), t149744->a, uint32_t(t149744->n)); keep(t149744); t149744r; }); }); less(t149745, Value((0.35 * num(m3_67828))), 0); })) {
return undefined;
}
double l_67832 = (Jmax(0.0, num(element(low9_67831, 0.0))) / num(m3_67828)); double r_67833 = (Jmax(0.0, num(element(low9_67831, n3_67829))) / num(m3_67828));
(void)({ const Value t149746 = c2_67827; invoke(t149746, NM(159), SITE(101038), nullptr, uint32_t(0)); });
(void)({ const Value t149747 = c2_67827; ({ const Value t149748[] = {Value(({ Value t149749 = get(T4_67825, NM(83), SITE(101039)); (num(t149749) - (num(w_67826) * num(m3_67828))); })), get(T4_67825, NM(8), SITE(101040))}; invoke(t149747, NM(166), SITE(101041), t149748, uint32_t(2)); }); });
(void)({ const Value t149750 = c2_67827; ({ const Value t149751[] = {({ Value t149752 = get(T4_67825, NM(83), SITE(101042)); add(t149752, Value((num(w_67826) * num(m3_67828)))); }), get(T4_67825, NM(8), SITE(101043))}; invoke(t149750, NM(165), SITE(101044), t149751, uint32_t(2)); }); });
(void)({ const Value t149753 = c2_67827; ({ const Value t149754[] = {({ Value t149755 = get(T4_67825, NM(83), SITE(101045)); add(t149755, Value((num(add(w_67826, Value((1.4 * (r_67833 + 8.0))))) * num(m3_67828)))); }), ({ Value t149756 = get(T4_67825, NM(8), SITE(101046)); add(t149756, Value(((r_67833 + 8.0) * num(m3_67828)))); })}; invoke(t149753, NM(165), SITE(101047), t149754, uint32_t(2)); }); });
{ double e_67837 = n3_67829;
for (; (e_67837 >= 0.0); (e_67837 = (e_67837 - 1.0))) {
(void)({ const Value t149758 = c2_67827; ({ const Value t149759[] = {({ Value t149761 = get(T4_67825, NM(83), SITE(101048)); add(t149761, Value((({ double t149760 = f11034(Value(e_67837), i_67824, w_67826, n3_67829); (t149760 - num(get(i_67824, NM(77), SITE(101049)))); }) * num(m3_67828)))); }), ({ Value t149763 = ({ Value t149762 = get(T4_67825, NM(8), SITE(101050)); add(t149762, Value(Jmax(0.0, num(element(low9_67831, e_67837))))); }); add(t149763, Value((8.0 * num(m3_67828)))); })}; invoke(t149758, NM(165), SITE(101051), t149759, uint32_t(2)); }); });
} }
(void)({ const Value t149764 = c2_67827; ({ const Value t149765[] = {Value(({ Value t149766 = get(T4_67825, NM(83), SITE(101052)); (num(t149766) - (num(add(w_67826, Value((1.4 * (l_67832 + 8.0))))) * num(m3_67828))); })), ({ Value t149767 = get(T4_67825, NM(8), SITE(101053)); add(t149767, Value(((l_67832 + 8.0) * num(m3_67828)))); })}; invoke(t149764, NM(165), SITE(101054), t149765, uint32_t(2)); }); });
(void)({ const Value t149768 = c2_67827; invoke(t149768, NM(164), SITE(101055), nullptr, uint32_t(0)); });
(void)({ const Value t149769 = get(T4_67825, NM(1288), SITE(101056)); set(c2_67827, NM(25), t149769, SITE(101057)); t149769; });
(void)({ const Value t149770 = c2_67827; invoke(t149770, NM(161), SITE(101058), nullptr, uint32_t(0)); });
(void)({ const Value t149773 = ({ const Value t149771 = K_67823; ({ const Value t149772[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t149771, NM(233), SITE(101059), t149772, uint32_t(2)); }); }); set(c2_67827, NM(25), t149773, SITE(101060)); t149773; });
(void)({ const Value t149774 = c2_67827; invoke(t149774, NM(161), SITE(101061), nullptr, uint32_t(0)); });
return undefined;
}
// function 72339
Value w11078(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67951 = c.fn->held_()[0];   
(void)f2676(S37_67951, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2214, 0.86);
(void)f2676(S37_67951, 0.0, 1.28, 3.8, 7.0, ({ const Value t150056 = ({ const Value t150055 = G.KITENGE_2214; invoke(t150055, NM(211), SITE(101227), nullptr, uint32_t(0)); }); invoke(t150056, NM(201), SITE(101228), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 72572
Value w11111(const Call& c) { (void)c;   const Value S37_68060 = c.fn->held_()[0];   
{ double e_68064 = 0.0;
for (; (e_68064 < 3.0); (e_68064 = (e_68064 + 1.0))) {
(void)({ double t150427 = ((-1.1) + (e_68064 * 1.0)); Value t150428 = ((e_68064 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2672(S37_68060, t150427, 0.94, 0.98, 0.46, t150428, 5.0, (e_68064 * 11.0)); });
} }
(void)({ const Value t150429 = S37_68060; ({ const Value t150430[] = {Value(2.6), made(SHAPE(1767), {Value(0.0), Value((-1.0))})}; invoke(t150429, NM(125), SITE(101448), t150430, uint32_t(2)); }); });
return undefined;
}
// taro 73049
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68347 = c[0]; 
Value m3_68348 = Value(array()); double n3_68349 = 5.0;
{ double i_68350 = 0.0;
for (; (i_68350 < n3_68349); (i_68350 = (i_68350 + 1.0))) {
{
double u_68351 = (((i_68350 / (n3_68349 - 1.0)) * 2.0) - 1.0); double y_68352 = (0.5 + ((0.42 * num(({ const Value t151015[] = {s2_68347, Value(i_68350)}; call(G.hash_224, undefined, t151015, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_68351))))); double x_68353 = (u_68351 * 0.52); double d_68354 = ((u_68351 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t151016 = m3_68348; ({ const Value t151017[] = {({ const Value t151018[] = {Value(0.0), Value(0.0), Value((x_68353 * 0.9)), Value(y_68352), Value(0.014), Value(0.01)}; call(G.stick3_2249, undefined, t151018, uint32_t(6)); })}; invoke(t151016, NM(2), SITE(101755), t151017, uint32_t(1)); }); });
(void)({ const Value t151019 = m3_68348; ({ const Value t151020[] = {listed({listed({Value((x_68353 - (0.02 * d_68354))), Value((y_68352 + 0.1))}), listed({Value((x_68353 + (0.13 * d_68354))), Value((y_68352 + 0.11))}), listed({Value((x_68353 + (0.27 * d_68354))), Value((y_68352 - 0.04))}), listed({Value((x_68353 + (0.33 * d_68354))), Value((y_68352 - 0.24))}), listed({Value((x_68353 + (0.16 * d_68354))), Value((y_68352 - 0.14))}), listed({Value((x_68353 - (0.02 * d_68354))), Value((y_68352 - 0.1))}), listed({Value((x_68353 + (0.01 * d_68354))), Value(y_68352)})})}; invoke(t151019, NM(2), SITE(101756), t151020, uint32_t(1)); }); });
}
} }
return ({ const Value t151021[] = {m3_68348}; call(G.many3_2248, undefined, t151021, uint32_t(1)); });
}
// function 76973
Value w11401(const Call& c) { (void)c;     Value __70212 = c[0]; Value e_70213 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_70213) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_70213) * 0.58)))})});
}
// dragonboat 77102
Value w11413(const Call& c) { Globals& G = *now_; (void)c;     Value K_70311 = c[0]; Value q2_70312 = c[1]; Value T4_70313 = c[2]; 
Value river4_70314 = ({ const Value t156795 = ({ Value t156792; t156792 = ({ const Value t156794 = get(({ Value t156793 = get(K_70311, NM(372), SITE(105472)); element(t156793, get(K_70311, NM(373), SITE(105473))); }), NM(421), SITE(105474)); if (t156794.none()) goto L156791; get(t156794, NM(422), SITE(105475)); }); L156791: t156792; }); truthy(t156795) ? t156795 : Value(0.0); }); Value z_70315 = get(q2_70312, NM(108), SITE(105476)); double dir_70316 = (less(({ const Value t156796 = T4_70313; ({ const Value t156797[] = {Value(1.0)}; invoke(t156796, NM(126), SITE(105477), t156797, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70317 = (Jmod((Jmod(({ double t156800 = (num(get(K_70311, NM(123), SITE(105478))) * 3.4); (t156800 + (num(({ const Value t156798 = T4_70313; ({ const Value t156799[] = {Value(2.0)}; invoke(t156798, NM(126), SITE(105479), t156799, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_70318 = ({ Value t156801 = get(K_70311, NM(181), SITE(105480)); (num(t156801) / num(add(z_70315, get(K_70311, NM(285), SITE(105481))))); }); Value P14_70319 = ({ const Value t156802[] = {K_70311, ({ const Value t156803 = K_70311; ({ const Value t156804[] = {add(get(q2_70312, NM(77), SITE(105482)), Value((dir_70316 * u_70317))), z_70315}; invoke(t156803, NM(296), SITE(105483), t156804, uint32_t(2)); }); }), ({ const Value t156805 = K_70311; ({ const Value t156806[] = {river4_70314, z_70315}; invoke(t156805, NM(297), SITE(105484), t156806, uint32_t(2)); }); }), Value(m3_70318), get(T4_70313, NM(239), SITE(105485)), Value(dir_70316)}; call(G.pen5_2238, undefined, t156802, uint32_t(6)); }); Value f3_70320 = get(T4_70313, NM(161), SITE(105486)); double b_70321 = (num(get(K_70311, NM(123), SITE(105487))) * 5.4); const Value t156807 = K_70311; needObject(t156807); Value c2_70322 = get(t156807, NM(128), SITE(105488)); Value a2_70323 = get(c2_70322, NM(45), SITE(105489));
(void)({ const double t156809 = (num(a2_70323) * num(({ const Value t156808[] = {Value(std::fabs(u_70317)), Value(64.0), Value(54.0)}; call(G.ease_223, undefined, t156808, uint32_t(3)); }))); set(c2_70322, NM(45), Value(t156809), SITE(105490)); t156809; });
(void)({ const double t156810 = 0.9; set(c2_70322, NM(162), Value(t156810), SITE(105491)); t156810; });
(void)({ const Value t156811[] = {K_70311, ({ const Value t156812 = P14_70319; ({ const Value t156813[] = {Value(0.0)}; invoke(t156812, NM(83), SITE(105492), t156813, uint32_t(1)); }); }), ({ const Value t156814 = P14_70319; ({ const Value t156815[] = {Value(0.0)}; invoke(t156814, NM(241), SITE(105493), t156815, uint32_t(1)); }); }), Value((19.0 * m3_70318)), Value((0.8 * m3_70318))}; call(G.mirrorOf_2286, undefined, t156811, uint32_t(5)); });
(void)({ const Value t156816 = P14_70319; ({ const Value t156817[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t156818[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_70320, undefined, t156818, uint32_t(1)); })}; invoke(t156816, NM(481), SITE(105494), t156817, uint32_t(2)); }); });
(void)({ const Value t156819 = P14_70319; ({ const Value t156820[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t156821[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70320, undefined, t156821, uint32_t(1)); }), Value(1.2)}; invoke(t156819, NM(246), SITE(105495), t156820, uint32_t(3)); }); });
(void)({ const Value t156822 = P14_70319; ({ const Value t156823[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t156824[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_70320, undefined, t156824, uint32_t(1)); })}; invoke(t156822, NM(481), SITE(105496), t156823, uint32_t(2)); }); });
(void)({ const Value t156825 = P14_70319; ({ const Value t156826[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t156827[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70320, undefined, t156827, uint32_t(1)); }), Value(1.4)}; invoke(t156825, NM(246), SITE(105497), t156826, uint32_t(3)); }); });
(void)({ const Value t156828 = P14_70319; ({ const Value t156829[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t156830[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_70320, undefined, t156830, uint32_t(1)); }), Value(false)}; invoke(t156828, NM(231), SITE(105498), t156829, uint32_t(5)); }); });
{ double e_70324 = 0.0;
for (; (e_70324 < 9.0); (e_70324 = (e_70324 + 1.0))) {
{
double x_70325 = ((-6.4) + (e_70324 * 1.45)); double s2_70326 = (std::sin(b_70321) * 0.3);
(void)({ const Value t156832 = P14_70319; ({ const Value t156833[] = {listed({listed({Value((x_70325 - 0.2)), Value(0.5)}), listed({Value(((x_70325 - 0.08) + (s2_70326 * 0.5))), Value(1.24)}), listed({Value(((x_70325 + 0.22) + (s2_70326 * 0.5))), Value(1.24)}), listed({Value((x_70325 + 0.22)), Value(0.5)})}), ({ const Value t156834[] = {(truthy(double(i32(e_70324) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_70320, undefined, t156834, uint32_t(1)); }), Value(false)}; invoke(t156832, NM(245), SITE(105499), t156833, uint32_t(3)); }); });
(void)({ const Value t156835 = P14_70319; ({ const Value t156836[] = {Value(((x_70325 + 0.1) + (s2_70326 * 0.6))), Value(1.42), Value(0.13), ({ const Value t156837[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70320, undefined, t156837, uint32_t(1)); }), Value(false)}; invoke(t156835, NM(231), SITE(105500), t156836, uint32_t(5)); }); });
(void)({ const Value t156838 = P14_70319; ({ const Value t156839[] = {listed({listed({listed({Value(((x_70325 + 0.2) + (s2_70326 * 0.5))), Value(1.1)}), listed({Value(((x_70325 + 0.5) + (s2_70326 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_70321))))))})})}), get(T4_70313, NM(239), SITE(105501)), Value(1.0)}; invoke(t156838, NM(246), SITE(105502), t156839, uint32_t(3)); }); });
}
} }
(void)({ const Value t156840 = a2_70323; set(c2_70322, NM(45), t156840, SITE(105503)); t156840; });
return undefined;
}
// rockart 78290
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value K_70916 = c[0]; Value i_70917 = c[1]; Value T4_70918 = c[2]; 
const Value t158509 = T4_70918; needObject(t158509); Value r_70919 = get(t158509, NM(126), SITE(106422)); Value P14_70920 = ({ const Value t158510[] = {K_70916, T4_70918, ({ const Value t158511[] = {T4_70918}; call(G.flip_2350, undefined, t158511, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158510, uint32_t(4)); }); Value st4_70921 = ({ const Value t158512 = T4_70918; ({ const Value t158513[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t158512, NM(240), SITE(106423), t158513, uint32_t(1)); }); }); Value ochre_70922 = ({ const Value t158514 = T4_70918; ({ const Value t158515[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t158514, NM(240), SITE(106424), t158515, uint32_t(1)); }); });
(void)({ const Value t158516 = P14_70920; ({ const Value t158517[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t158518 = T4_70918; ({ const Value t158519[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t158518, NM(240), SITE(106425), t158519, uint32_t(1)); }); })}; invoke(t158516, NM(245), SITE(106426), t158517, uint32_t(2)); }); });
(void)({ const Value t158520 = P14_70920; ({ const Value t158521[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_70921}; invoke(t158520, NM(245), SITE(106427), t158521, uint32_t(2)); }); });
(void)({ const Value t158522 = P14_70920; ({ const Value t158523[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t158524 = T4_70918; ({ const Value t158525[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t158524, NM(240), SITE(106428), t158525, uint32_t(1)); }); })}; invoke(t158522, NM(245), SITE(106429), t158523, uint32_t(2)); }); });
(void)({ const Value t158526 = P14_70920; ({ const Value t158527[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t158528[] = {K_70916, Value(0.4)}; call(G.shade6_2349, undefined, t158528, uint32_t(2)); }), Value(false)}; invoke(t158526, NM(245), SITE(106430), t158527, uint32_t(3)); }); });
{ double e_70923 = 0.0;
for (; (e_70923 < 4.0); (e_70923 = (e_70923 + 1.0))) {
{
double a2_70924 = ((-9.6) + (e_70923 * 4.4)); double y_70925 = (2.2 + (0.5 * num(({ const Value t158530[] = {Value(e_70923)}; call(r_70919, undefined, t158530, uint32_t(1)); }))));
(void)({ const Value t158531 = P14_70920; ({ const Value t158532[] = {listed({listed({Value((a2_70924 - 1.0)), Value(y_70925)}), listed({Value((a2_70924 - 0.9)), Value((y_70925 + 0.7)), Value((0.0 + a2_70924)), Value((y_70925 + 0.7))}), listed({Value((a2_70924 + 0.7)), Value((y_70925 + 0.8)), Value((a2_70924 + 1.0)), Value((y_70925 + 1.2))}), listed({Value((a2_70924 + 1.4)), Value((y_70925 + 1.0)), Value((a2_70924 + 1.0)), Value((y_70925 + 0.8))}), listed({Value((a2_70924 + 0.8)), Value((y_70925 + 0.2)), Value((a2_70924 + 0.7)), Value(y_70925)})}), ochre_70922}; invoke(t158531, NM(481), SITE(106431), t158532, uint32_t(2)); }); });
(void)({ const Value t158533 = P14_70920; ({ const Value t158534[] = {listed({listed({listed({Value((a2_70924 - 0.8)), Value(y_70925)}), listed({Value((a2_70924 - 0.9)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 - 0.6)), Value(y_70925)}), listed({Value((a2_70924 - 0.5)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 + 0.5)), Value(y_70925)}), listed({Value((a2_70924 + 0.4)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 + 0.7)), Value(y_70925)}), listed({Value((a2_70924 + 0.8)), Value((y_70925 - 0.8))})}), listed({listed({Value((a2_70924 + 1.1)), Value((y_70925 + 1.2))}), listed({Value((a2_70924 + 0.8)), Value((y_70925 + 1.7))})})}), ochre_70922, Value(Jmax(1.0, (0.1 * num(get(T4_70918, NM(235), SITE(106432))))))}; invoke(t158533, NM(246), SITE(106433), t158534, uint32_t(3)); }); });
}
} }
{ double e_70926 = 0.0;
for (; (e_70926 < 3.0); (e_70926 = (e_70926 + 1.0))) {
{
double a2_70927 = (9.0 + e_70926);
(void)({ const Value t158536 = P14_70920; ({ const Value t158537[] = {listed({listed({listed({Value(a2_70927), Value(1.2)}), listed({Value((a2_70927 + 0.2)), Value(1.9)}), listed({Value((a2_70927 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_70927 + 0.2)), Value(1.9)}), listed({Value((a2_70927 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_70927 - 0.3)), Value(2.2)}), listed({Value((a2_70927 + 0.9)), Value(2.4)})})}), ochre_70922, Value(Jmax(1.0, (0.1 * num(get(T4_70918, NM(235), SITE(106434))))))}; invoke(t158536, NM(246), SITE(106435), t158537, uint32_t(3)); }); });
}
} }
{ double e_70928 = 0.0;
for (; (e_70928 < 5.0); (e_70928 = (e_70928 + 1.0))) {
(void)({ const Value t158539 = P14_70920; ({ const Value t158540[] = {({ const Value t158541[] = {({ Value t158542 = get(i_70917, NM(106), SITE(106436)); add(t158542, Value(e_70928)); }), Value(((-21.0) + (e_70928 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2252, undefined, t158541, uint32_t(7)); }), ({ const Value t158543 = T4_70918; ({ const Value t158544[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t158543, NM(240), SITE(106437), t158544, uint32_t(1)); }); }), Value(false)}; invoke(t158539, NM(245), SITE(106438), t158540, uint32_t(3)); }); });
} }
if ((less(({ const Value t158545[] = {K_70916, get(i_70917, NM(106), SITE(106439))}; call(G.day10_2141, undefined, t158545, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70918, NM(235), SITE(106440)), Value(3.0), 1))) {
{
(void)({ const Value t158546 = K_70916; ({ const Value t158547[] = {Value(({ Value t158548 = get(i_70917, NM(77), SITE(106441)); (num(t158548) - (num(get(P14_70920, NM(114), SITE(106442))) * 13.0)); })), Value((num(get(i_70917, NM(108), SITE(106443))) - 1.4)), ({ Obj* t158549 = object(3); copyInto(t158549, ({ const Value t158550 = K_70916; ({ const Value t158551[] = {get(i_70917, NM(106), SITE(106444))}; invoke(t158550, NM(353), SITE(106445), t158551, uint32_t(1)); }); })); t158549->put(NM(57), TX(934)); t158549->put(NM(114), get(P14_70920, NM(114), SITE(106446))); Value{t158549}; })}; invoke(t158546, NM(125), SITE(106447), t158547, uint32_t(3)); }); });
(void)({ const Value t158552 = K_70916; ({ const Value t158553[] = {Value(({ Value t158554 = get(i_70917, NM(77), SITE(106448)); (num(t158554) - (num(get(P14_70920, NM(114), SITE(106449))) * 14.6)); })), Value((num(get(i_70917, NM(108), SITE(106450))) - 1.4)), ({ Obj* t158555 = object(3); copyInto(t158555, ({ const Value t158556 = K_70916; ({ const Value t158557[] = {add(get(i_70917, NM(106), SITE(106451)), Value(1.0))}; invoke(t158556, NM(353), SITE(106452), t158557, uint32_t(1)); }); })); t158555->put(NM(57), TX(72)); t158555->put(NM(114), get(P14_70920, NM(114), SITE(106453))); Value{t158555}; })}; invoke(t158552, NM(125), SITE(106454), t158553, uint32_t(3)); }); });
}
}
return undefined;
}
// back 80244
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_71462 = c[0]; Value z_71463 = c[1]; 
if (!equal(z_71463, Value(95.0))) {
return undefined;
}
(void)({ const Value t159770[] = {K_71462, Value(84.0), Value(6.4), Value(function(w11652, "", 3, {K_71462}, 2))}; call(G.each2_2426, undefined, t159770, uint32_t(4)); });
return undefined;
}
// function 80466
Value w11694(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71647 = c.fn->held_()[0]; const Value X_71643 = c.fn->held_()[1];  Value q2_71655 = c[0]; 
return ({ const Value t160197[] = {({ const Value t160198[] = {sd_71647, Value(610.0), Value((num(add(X_71643, q2_71655)) / 1700.0))}; call(G.noise_225, undefined, t160198, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_223, undefined, t160197, uint32_t(3)); });
}
// ground 80688
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value d_71681 = c[0]; 
return ({ const Value t160222[] = {d_71681, Value(26.0), Value(1.0)}; call(G.rice_2245, undefined, t160222, uint32_t(3)); });
}
// float 81321
Value w11732(const Call& c) { Globals& G = *now_; (void)c;     Value K_71729 = c[0]; Value i_71730 = c[1]; Value T4_71731 = c[2]; Value t160290 = c[3]; if (t160290.undef()) t160290 = get(i_71730, NM(108), SITE(107473)); Value z_71732 = t160290; Value t160291 = c[4]; if (t160291.undef()) t160291 = get(T4_71731, NM(83), SITE(107474)); Value x_71733 = t160291; 
(void)({ const double t160292 = 0.9; set(get(K_71729, NM(128), SITE(107475)), NM(162), Value(t160292), SITE(107476)); t160292; });
return ({ const Value t160293[] = {K_71729, x_71733, ({ const Value t160294 = K_71729; ({ const Value t160295[] = {Value(0.0), z_71732}; invoke(t160294, NM(297), SITE(107477), t160295, uint32_t(2)); }); }), Value(({ Value t160296 = get(K_71729, NM(181), SITE(107478)); (num(t160296) / num(add(z_71732, get(K_71729, NM(285), SITE(107479))))); })), get(T4_71731, NM(48), SITE(107480))}; call(G.pen5_2238, undefined, t160293, uint32_t(5)); });
}
// coco 81480
Value w11750(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160483[] = {Value(8.0), ({ const Value t160484[] = {G.palm3_2254}; call(G.mid3_2263, undefined, t160484, uint32_t(1)); })}; call(G.set6_2246, undefined, t160483, uint32_t(2)); });
}
// wave 82057
double f11784(double q2_72044, Value time_72026) { 
return (0.35 * std::sin(((q2_72044 * 0.5) + (num(time_72026) * 5.0))));
}
// gatorpark 82350
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value K_72257 = c[0]; Value i_72258 = c[1]; Value T4_72259 = c[2]; 
Value P14_72260 = ({ const Value t161742[] = {K_72257, i_72258, T4_72259}; call(G.begin_2476, undefined, t161742, uint32_t(3)); }); Value mat5_72261 = ({ const Value t161743[] = {K_72257}; call(G.near6_2235, undefined, t161743, uint32_t(1)); }); Value g_72262 = ({ const Value t161744[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72261, undefined, t161744, uint32_t(1)); }); Value dk_72263 = ({ const Value t161745[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_72261, undefined, t161745, uint32_t(1)); }); const Value t161746 = K_72257; needObject(t161746); Value L3_72264 = get(t161746, NM(171), SITE(108279));
(void)({ const Value t161747 = P14_72260; ({ const Value t161748[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t161749[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_72261, undefined, t161749, uint32_t(1)); })}; invoke(t161747, NM(82), SITE(108280), t161748, uint32_t(5)); }); });
(void)({ const Value t161750 = P14_72260; ({ const Value t161751[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t161752[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72261, undefined, t161752, uint32_t(1)); })}; invoke(t161750, NM(245), SITE(108281), t161751, uint32_t(2)); }); });
(void)({ const Value t161753 = P14_72260; ({ const Value t161754[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161755[] = {K_72257, Value(0.3)}; call(G.pane3_2237, undefined, t161755, uint32_t(2)); })}; invoke(t161753, NM(82), SITE(108282), t161754, uint32_t(5)); }); });
(void)({ const Value t161756 = P14_72260; ({ const Value t161757[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161758[] = {K_72257, Value(0.5)}; call(G.pane3_2237, undefined, t161758, uint32_t(2)); })}; invoke(t161756, NM(82), SITE(108283), t161757, uint32_t(5)); }); });
(void)({ const Value t161759 = P14_72260; ({ const Value t161760[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t161761 = K_72257; ({ const Value t161762[] = {({ const Value t161763 = K_72257; ({ const Value t161764[] = {({ const Value t161765 = L3_72264; ({ const Value t161766[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t161765, NM(267), SITE(108284), t161766, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_72264, NM(203), SITE(108285)))))}; invoke(t161763, NM(234), SITE(108286), t161764, uint32_t(3)); }); })}; invoke(t161761, NM(233), SITE(108287), t161762, uint32_t(1)); }); })}; invoke(t161759, NM(82), SITE(108288), t161760, uint32_t(5)); }); });
(void)({ const Value t161767 = P14_72260; ({ const Value t161768[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_72262}; invoke(t161767, NM(481), SITE(108289), t161768, uint32_t(2)); }); });
{ double e_72265 = 0.0;
for (; (e_72265 < 9.0); (e_72265 = (e_72265 + 1.0))) {
{
double x_72266 = ((-5.7) + (e_72265 * 1.28));
(void)({ const Value t161770 = P14_72260; ({ const Value t161771[] = {listed({listed({Value(x_72266), Value((4.5 - ((0.28 * std::fabs((e_72265 - 4.0))) * 0.5)))}), listed({Value((x_72266 + 0.5)), Value(3.2)}), listed({Value((x_72266 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_72265 - 3.4))) * 0.5)))})}), ({ const Value t161772[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_72261, undefined, t161772, uint32_t(1)); })}; invoke(t161770, NM(245), SITE(108290), t161771, uint32_t(2)); }); });
}
} }
for (Walk t161773(listed({Value((-1.9)), Value(4.2)})); t161773.next();) { Value x_72267 = t161773.now();
{
(void)({ const Value t161774 = P14_72260; ({ const Value t161775[] = {x_72267, Value(7.8), Value(0.9), ({ const Value t161776[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_72261, undefined, t161776, uint32_t(1)); })}; invoke(t161774, NM(231), SITE(108291), t161775, uint32_t(4)); }); });
(void)({ const Value t161777 = P14_72260; ({ const Value t161778[] = {listed({listed({Value((num(x_72267) - 0.16)), Value(7.1)}), listed({x_72267, Value(8.5)}), listed({add(x_72267, Value(0.16)), Value(7.1)})}), ({ const Value t161779 = K_72257; ({ const Value t161780[] = {G.BLACK14_2467}; invoke(t161779, NM(233), SITE(108292), t161780, uint32_t(1)); }); }), Value(false)}; invoke(t161777, NM(245), SITE(108293), t161778, uint32_t(3)); }); });
if (less(get(L3_72264, NM(203), SITE(108294)), Value(0.05), 1)) {
(void)({ const Value t161781[] = {K_72257, ({ const Value t161782 = P14_72260; ({ const Value t161783[] = {x_72267}; invoke(t161782, NM(83), SITE(108295), t161783, uint32_t(1)); }); }), ({ const Value t161784 = P14_72260; ({ const Value t161785[] = {Value(7.8)}; invoke(t161784, NM(241), SITE(108296), t161785, uint32_t(1)); }); }), Value((2.2 * num(get(P14_72260, NM(235), SITE(108297))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_72264, NM(203), SITE(108298)))))}; call(G.glow2_2239, undefined, t161781, uint32_t(6)); });
}
}
}
(void)({ const Value t161786 = P14_72260; ({ const Value t161787[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_72263, Value(2.0)}; invoke(t161786, NM(246), SITE(108299), t161787, uint32_t(3)); }); });
(void)({ const Value t161788 = P14_72260; ({ const Value t161789[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t161790[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_72261, undefined, t161790, uint32_t(1)); })}; invoke(t161788, NM(82), SITE(108300), t161789, uint32_t(5)); }); });
(void)({ const Value t161791 = P14_72260; ({ const Value t161792[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_72262, Value(2.0)}; invoke(t161791, NM(246), SITE(108301), t161792, uint32_t(3)); }); });
(void)({ const Value t161793 = P14_72260; ({ const Value t161794[] = {TX(8244), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t161795 = K_72257; ({ const Value t161796[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t161795, NM(233), SITE(108302), t161796, uint32_t(1)); }); })}; invoke(t161793, NM(37), SITE(108303), t161794, uint32_t(5)); }); });
(void)({ const Value t161797 = P14_72260; ({ const Value t161798[] = {TX(8245), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t161799 = K_72257; ({ const Value t161800[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t161799, NM(233), SITE(108304), t161800, uint32_t(1)); }); })}; invoke(t161797, NM(37), SITE(108305), t161798, uint32_t(5)); }); });
(void)({ const Value t161801[] = {K_72257, P14_72260, ({ const Value t161802 = global(NM(154), SITE(108306)); ({ const Value t161803[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11812, "", 2, {}, 2))}; invoke(t161802, NM(100), SITE(108307), t161803, uint32_t(2)); }); }), G.WARM15_2466}; call(G.lampRow_2289, undefined, t161801, uint32_t(4)); });
(void)({ const Value t161804[] = {K_72257, i_72258, Value((num(get(i_72258, NM(108), SITE(108308))) - 4.0)), listed({listed({Value(12.0), TX(6553), TX(6804), Value(1.0)}), listed({Value(24.0), TX(1959), ({ Value t161805 = G.COATS4_2481; element(t161805, Jmod(num(get(i_72258, NM(106), SITE(108309))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2479, undefined, t161804, uint32_t(4)); });
return undefined;
}
// boards 82810
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_72548 = c[0]; Value q2_72549 = c[1]; Value T4_72550 = c[2]; 
Value P14_72551 = ({ const Value t162775[] = {K_72548, T4_72550}; call(G.small6_2477, undefined, t162775, uint32_t(2)); }); const Value t162776 = T4_72550; needObject(t162776); Value r_72552 = get(t162776, NM(126), SITE(108880));
{ double j_72553 = 0.0;
for (; (j_72553 < 7.0); (j_72553 = (j_72553 + 1.0))) {
{
double a2_72554 = ((-3.0) + (j_72553 * 0.85)); double h4_72555 = (2.0 + (0.7 * num(({ const Value t162778[] = {Value(j_72553)}; call(r_72552, undefined, t162778, uint32_t(1)); })))); double t_72556 = (0.18 * (num(({ const Value t162779[] = {Value((20.0 + j_72553))}; call(r_72552, undefined, t162779, uint32_t(1)); })) - 0.3));
(void)({ const Value t162780 = P14_72551; ({ const Value t162781[] = {listed({listed({Value((a2_72554 - 0.16)), Value(0.0)}), listed({Value(((a2_72554 - 0.34) + (t_72556 * 0.5))), Value((h4_72555 * 0.5)), Value((a2_72554 + t_72556)), Value(h4_72555)}), listed({Value(((a2_72554 + 0.34) + (t_72556 * 0.5))), Value((h4_72555 * 0.5)), Value((a2_72554 + 0.16)), Value(0.0)})}), ({ const Value t162782 = T4_72550; ({ const Value t162783[] = {({ Value t162786 = G.SHADE_2472; element(t162786, Jmod(({ double t162785 = j_72553; (t162785 + double(i32((num(({ const Value t162784[] = {Value(9.0)}; call(r_72552, undefined, t162784, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t162782, NM(161), SITE(108881), t162783, uint32_t(1)); }); })}; invoke(t162780, NM(481), SITE(108882), t162781, uint32_t(2)); }); });
(void)({ const Value t162787 = P14_72551; ({ const Value t162788[] = {listed({listed({listed({Value(a2_72554), Value(0.1)}), listed({Value((a2_72554 + t_72556)), Value((h4_72555 - 0.1))})})}), ({ const Value t162789 = K_72548; ({ const Value t162790[] = {G.WHITE15_2465, Value(0.55)}; invoke(t162789, NM(233), SITE(108883), t162790, uint32_t(2)); }); }), Value(0.8)}; invoke(t162787, NM(246), SITE(108884), t162788, uint32_t(3)); }); });
}
} }
(void)({ const Value t162791 = P14_72551; ({ const Value t162792[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t162793 = T4_72550; ({ const Value t162794[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t162793, NM(161), SITE(108885), t162794, uint32_t(1)); }); })}; invoke(t162791, NM(82), SITE(108886), t162792, uint32_t(5)); }); });
if (less(get(get(K_72548, NM(171), SITE(108887)), NM(203), SITE(108888)), Value(0.5), 0)) {
(void)({ const Value t162795[] = {K_72548, add(get(q2_72549, NM(77), SITE(108889)), Value(4.2)), get(q2_72549, NM(108), SITE(108890)), get(q2_72549, NM(110), SITE(108891)), made(SHAPE(551), {TX(61)})}; call(G.swim_2483, undefined, t162795, uint32_t(5)); });
}
return undefined;
}
// function 85080
Value w12026(const Call& c) { (void)c;     Value x_73715 = c[0]; 
return listed({listed({x_73715, Value(3.0)}), listed({x_73715, Value((less(x_73715, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// boardwalk 85482
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value K_73981 = c[0]; Value i_73982 = c[1]; Value T4_73983 = c[2]; 
Value P14_73984 = ({ const Value t167110[] = {K_73981, T4_73983}; call(G.P04_2540, undefined, t167110, uint32_t(2)); }); const Value t167111 = T4_73983; needObject(t167111); Value mat5_73985 = get(t167111, NM(240), SITE(111412)); Value r_73986 = get(t167111, NM(126), SITE(111413)); Value w_73987 = ({ const Value t167112[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_73985, undefined, t167112, uint32_t(1)); });
(void)({ const double t167113 = 0.9; set(get(K_73981, NM(128), SITE(111414)), NM(162), Value(t167113), SITE(111415)); t167113; });
for (Walk t167114(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t167114.next();) { const Value t167115 = listOf(t167114.now()); Value x_73988 = element(t167115, 0.0); Value h4_73989 = element(t167115, 1.0); Value d_73990 = element(t167115, 2.0);
(void)({ Value t167117 = add(get(i_73982, NM(106), SITE(111416)), d_73990); f2910(K_73981, P14_73984, x_73988, h4_73989, t167117, ({ const Value t167116[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_73985, undefined, t167116, uint32_t(1)); }), TX(8366)); });
}
(void)({ const Value t167118 = P14_73984; ({ const Value t167119[] = {({ const Value t167120[] = {P14_73984, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2580, undefined, t167120, uint32_t(6)); }), w_73987, Value(Jmax(1.3, (0.2 * num(get(P14_73984, NM(235), SITE(111417))))))}; invoke(t167118, NM(246), SITE(111418), t167119, uint32_t(3)); }); });
(void)({ const Value t167121 = P14_73984; ({ const Value t167122[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_73987}; invoke(t167121, NM(82), SITE(111419), t167122, uint32_t(5)); }); });
if (truthy(({ const Value t167123[] = {K_73981}; call(G.day13_2545, undefined, t167123, uint32_t(1)); }))) {
{
double n3_73991 = 4.0;
{ double e_73992 = 0.0;
for (; (e_73992 < n3_73991); (e_73992 = (e_73992 + 1.0))) {
{
const Value t167128 = listOf(((e_73992 < 2.0) ? listed({Value(e_73992)}) : ({ const Value t167125[] = {({ Value t167127 = get(K_73981, NM(123), SITE(111420)); add(t167127, Value((num(({ const Value t167126[] = {Value(e_73992)}; call(r_73986, undefined, t167126, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2509, undefined, t167125, uint32_t(3)); }))); Value u_73993 = element(t167128, 0.0); Value a2_73994 = ({ Value t167129 = add(Value((-10.0)), u_73993); add(t167129, Value(((e_73992 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t167130 = P14_73984; ({ const Value t167131[] = {listed({listed({listed({Value((num(a2_73994) - 0.1)), Value(1.05)}), listed({a2_73994, Value(1.8)})}), listed({listed({add(a2_73994, Value(0.12)), Value(1.05)}), listed({a2_73994, Value(1.8)})})}), ({ const Value t167132[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_73985, undefined, t167132, uint32_t(1)); }), Value(1.7)}; invoke(t167130, NM(246), SITE(111421), t167131, uint32_t(3)); }); });
(void)({ const Value t167133 = P14_73984; ({ const Value t167134[] = {Value((num(a2_73994) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t167135[] = {({ Value t167137 = G.SHADE_2472; element(t167137, Jmod(num(({ double t167136 = e_73992; add(Value(t167136), get(i_73982, NM(106), SITE(111422))); })), 6.0)); })}; call(mat5_73985, undefined, t167135, uint32_t(1)); }), Value(false)}; invoke(t167133, NM(82), SITE(111423), t167134, uint32_t(6)); }); });
(void)({ const Value t167138 = P14_73984; ({ const Value t167139[] = {a2_73994, Value(2.72), Value(0.15), ({ const Value t167140[] = {({ Value t167141 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t167141, double(i32(e_73992) & i32(1.0))); })}; call(mat5_73985, undefined, t167140, uint32_t(1)); }), Value(false)}; invoke(t167138, NM(231), SITE(111424), t167139, uint32_t(5)); }); });
(void)({ const Value t167142 = P14_73984; ({ const Value t167143[] = {listed({listed({Value((num(a2_73994) - 0.28)), Value(2.8)}), listed({Value((num(a2_73994) - 0.1)), Value(2.98)}), listed({add(a2_73994, Value(0.12)), Value(2.98)}), listed({add(a2_73994, Value(0.3)), Value(2.8)})}), ({ const Value t167144[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_73985, undefined, t167144, uint32_t(1)); }), Value(false)}; invoke(t167142, NM(245), SITE(111425), t167143, uint32_t(3)); }); });
if ((e_73992 < 2.0)) {
(void)({ const Value t167145 = P14_73984; ({ const Value t167146[] = {listed({listed({listed({add(a2_73994, Value(0.1)), Value(2.4)}), listed({add(a2_73994, Value(0.6)), Value((2.7 + (0.4 * e_73992)))})})}), ({ const Value t167147[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_73985, undefined, t167147, uint32_t(1)); }), Value(1.6)}; invoke(t167145, NM(246), SITE(111426), t167146, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t167148 = P14_73984; ({ const Value t167149[] = {({ Arr* t167150 = array(3); t167150->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t167150->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t167150, ({ const Value t167151[] = {P14_73984, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2580, undefined, t167151, uint32_t(6)); })); Value{t167150}; }), w_73987, Value(1.2)}; invoke(t167148, NM(246), SITE(111427), t167149, uint32_t(3)); }); });
(void)({ const Value t167152 = P14_73984; ({ const Value t167153[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t167154[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_73985, undefined, t167154, uint32_t(1)); })}; invoke(t167152, NM(82), SITE(111428), t167153, uint32_t(5)); }); });
(void)({ const Value t167155 = P14_73984; ({ const Value t167156[] = {TX(8367), Value(23.2), Value(1.9), Value(0.34), ({ const Value t167157 = K_73981; ({ const Value t167158[] = {G.WHITE16_2532, Value(0.9)}; invoke(t167157, NM(233), SITE(111429), t167158, uint32_t(2)); }); })}; invoke(t167155, NM(37), SITE(111430), t167156, uint32_t(5)); }); });
return undefined;
}
// blackbear 85778
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_74211 = c[0]; Value q2_74212 = c[1]; Value T4_74213 = c[2]; 
double dir_74214 = (less(({ const Value t167748 = T4_74213; ({ const Value t167749[] = {Value(1.0)}; invoke(t167748, NM(126), SITE(111771), t167749, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167751 = listOf(({ const Value t167750[] = {K_74211, T4_74213, Value(0.7), Value(26.0)}; call(G.pace3_2583, undefined, t167750, uint32_t(4)); })); Value u_74215 = element(t167751, 0.0); Value a2_74216 = element(t167751, 1.0); Value f3_74217 = get(T4_74213, NM(161), SITE(111772));
(void)({ const Value t167752[] = {K_74211, a2_74216, Value(function(w12097, "", 0, {K_74211, q2_74212, Value(dir_74214), u_74215, T4_74213, f3_74217}, 2))}; call(G.faded2_2584, undefined, t167752, uint32_t(3)); });
return undefined;
}
// snow 86253
Value w12150(const Call& c) { (void)c;      
return Value(9000.0);
}
// roomAt 87185
Value w12211(const Call& c) { (void)c;     Value q2_74532 = c[0]; Value s2_74533 = c[1]; 
{ double i_74534 = 0.0;
for (; ({ double t168326 = i_74534; less(Value(t168326), get(q2_74532, NM(1585), SITE(112149)), 0); }); (i_74534 = (i_74534 + 1.0))) {
if ((less(s2_74533, ({ Value t168327 = get(q2_74532, NM(1584), SITE(112150)); element(t168327, i_74534); }), 3) && less(s2_74533, ({ Value t168328 = get(q2_74532, NM(1584), SITE(112151)); element(t168328, (i_74534 + 1.0)); }), 0))) {
return Value(i_74534);
}
} }
return (less(s2_74533, element(get(q2_74532, NM(1584), SITE(112153)), 0.0), 0) ? Value((-1.0)) : get(q2_74532, NM(1585), SITE(112152)));
}
// domeAt 87476
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value w_74598 = c[0]; Value s2_74599 = c[1]; 
Value d_74600 = get(({ const Value t168443[] = {w_74598, s2_74599}; call(G.chapter_2661, undefined, t168443, uint32_t(2)); }), NM(844), SITE(112255));
return (truthy(({ const Value t168445 = ({ const Value t168444 = d_74600; !truthy(t168444) ? t168444 : Value(less(s2_74599, get(d_74600, NM(77), SITE(112256)), 3)); }); !truthy(t168445) ? t168445 : Value(less(s2_74599, get(d_74600, NM(75), SITE(112257)), 2)); })) ? d_74600 : null);
}
// on 87566
Value w12248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_74665 = c[0]; Value t168536 = c[1]; if (t168536.undef()) t168536 = Value(1.0); Value a2_74666 = t168536; Value t168537 = c[2]; if (t168537.undef()) t168537 = Value(0.3); Value idle5_74667 = t168537; 
return ({ const Value t168538[] = {(truthy(get(self, NM(115), SITE(112318))) ? v_74665 : ({ const Value t168539[] = {G.GLASS4_2689, v_74665, idle5_74667}; call(G.mixc3_2679, undefined, t168539, uint32_t(3)); })), a2_74666}; call(G.css3_2678, undefined, t168538, uint32_t(2)); });
}
// roofing 87756
Value w12263(const Call& c) { (void)c;     Value B12_74756 = c[0]; Value w_74757 = c[1]; Value y_74758 = c[2]; Value sd_74759 = c[3]; 

(void)({ const Value t168708 = B12_74756; ({ const Value t168709[] = {Value(((-num(w_74757)) * 0.3)), y_74758, Value((num(w_74757) * 0.22)), Value((2.4 + (2.0 * num(f12264(1.0, sd_74759))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t168708, NM(82), SITE(112424), t168709, uint32_t(5)); }); });
(void)({ const Value t168710 = B12_74756; ({ const Value t168711[] = {Value((num(w_74757) * 0.06)), y_74758, Value((num(w_74757) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t168710, NM(82), SITE(112425), t168711, uint32_t(5)); }); });
(void)({ const Value t168712 = B12_74756; ({ const Value t168713[] = {listed({listed({Value(({ double t168714 = (num(w_74757) * 0.2); (t168714 * (num(f12264(2.0, sd_74759)) - 0.5)); })), y_74758}), listed({Value(({ double t168715 = (num(w_74757) * 0.2); (t168715 * (num(f12264(2.0, sd_74759)) - 0.5)); })), ({ Value t168716 = add(y_74758, Value(7.0)); add(t168716, Value((9.0 * num(f12264(3.0, sd_74759))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t168712, NM(48), SITE(112426), t168713, uint32_t(3)); }); });
if (less(f12264(4.0, sd_74759), Value(0.5), 0)) {
{
(void)({ const Value t168717 = B12_74756; ({ const Value t168718[] = {Value(((-num(w_74757)) * 0.46)), y_74758, Value((num(w_74757) * 0.92)), Value(2.4), sd_74759}; invoke(t168717, NM(71), SITE(112427), t168718, uint32_t(5)); }); });
}
}
return undefined;
}
// angler 88684
Value w12380(const Call& c) { (void)c;     Value E2_75360 = c[0]; 
for (Walk t170063(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t170063.next();) { const Value t170064 = listOf(t170063.now()); Value k_75361 = element(t170064, 0.0); Value x_75362 = element(t170064, 1.0);
{
if ((less(({ const Value t170065 = E2_75360; ({ const Value t170066[] = {add(Value(5.0), k_75361)}; invoke(t170065, NM(126), SITE(113090), t170066, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_75360, NM(923), SITE(113091)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t170067 = get(E2_75360, NM(633), SITE(113092)); ({ const Value t170068[] = {Value((num(x_75362) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170069 = E2_75360; ({ const Value t170070[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170069, NM(173), SITE(113093), t170070, uint32_t(1)); }); }), Value(true)}; invoke(t170067, NM(82), SITE(113094), t170068, uint32_t(6)); }); });
(void)({ const Value t170071 = E2_75360; ({ const Value t170072[] = {k_75361, x_75362, made(SHAPE(1861), {TX(866), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t170071, NM(909), SITE(113095), t170072, uint32_t(3)); }); });
(void)({ const Value t170073 = get(E2_75360, NM(633), SITE(113096)); ({ const Value t170074[] = {listed({listed({listed({add(x_75362, Value(0.35)), Value(1.0)}), listed({add(x_75362, Value(2.4)), Value(2.6)})})}), ({ const Value t170075 = E2_75360; ({ const Value t170076[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t170075, NM(173), SITE(113097), t170076, uint32_t(1)); }); }), Value(1.2)}; invoke(t170073, NM(246), SITE(113098), t170074, uint32_t(3)); }); });
}
}
return undefined;
}
// r 91725
Value f12528(double n4_75824, Value i_75812) { Globals& G = *now_; 
return ({ const Value t171023[] = {get(i_75812, NM(106), SITE(113674)), Value(n4_75824)}; call(G.hash_224, undefined, t171023, uint32_t(2)); });
}
// rock 92292
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K_76080 = c[0]; Value i_76081 = c[1]; Value B12_76082 = c[2]; Value T4_76083 = c[3]; Value P14_76084 = c[4]; Value mat5_76085 = c[5]; 
(void)(K_76080 = ({ Obj* t171833 = object(2); copyInto(t171833, K_76080); t171833->put(NM(171), ({ const Value t171834[] = {get(K_76080, NM(171), SITE(114158)), Value(0.8)}; call(G.bright2_2861, undefined, t171834, uint32_t(2)); })); Value{t171833}; }));
const Value t171835 = K_76080; needObject(t171835); Value L3_76086 = get(t171835, NM(171), SITE(114159)); Value c2_76087 = get(t171835, NM(128), SITE(114160)); Value sd_76088 = ({ const Value t171836 = get(i_76081, NM(106), SITE(114161)); truthy(t171836) ? t171836 : Value(1.0); }); Value ROCK3_76089 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_76090 = (-13.0);
for (; (e_76090 <= 13.0); (e_76090 = (e_76090 + 1.0))) {
{
double x_76091 = ({ double t171839 = (e_76090 * 1.45); (t171839 + (0.3 * num(({ const Value t171838[] = {sd_76088, Value(e_76090), Value(1.0)}; call(G.hash_224, undefined, t171838, uint32_t(3)); })))); }); double w_76092 = 1.5; double h4_76093 = ({ double t171841 = (6.4 + (2.4 * num(({ const Value t171840[] = {sd_76088, Value(e_76090)}; call(G.hash_224, undefined, t171840, uint32_t(2)); })))); (t171841 + (2.2 * (1.0 - (std::fabs(e_76090) / 14.0)))); }); double v_76094 = (0.82 + (0.3 * num(({ const Value t171842[] = {sd_76088, Value(e_76090), Value(2.0)}; call(G.hash_224, undefined, t171842, uint32_t(3)); }))));
(void)({ const Value t171843 = P14_76084; ({ const Value t171844[] = {listed({listed({Value((x_76091 - (w_76092 / 2.0))), Value(0.0)}), listed({Value((x_76091 - (w_76092 / 2.0))), Value((h4_76093 - 0.3))}), listed({Value((x_76091 - 0.2)), Value(h4_76093)}), listed({Value((x_76091 + (w_76092 / 2.0))), Value((h4_76093 - 0.24))}), listed({Value((x_76091 + (w_76092 / 2.0))), Value(0.0)})}), ({ const Value t171845[] = {({ const Value t171846 = ROCK3_76089; ({ const Value t171847[] = {Value(function(w12561, "", 1, {Value(v_76094)}, 2))}; invoke(t171846, NM(16), SITE(114162), t171847, uint32_t(1)); }); })}; call(mat5_76085, undefined, t171845, uint32_t(1)); })}; invoke(t171843, NM(245), SITE(114163), t171844, uint32_t(2)); }); });
(void)({ const Value t171848 = P14_76084; ({ const Value t171849[] = {listed({listed({listed({Value((x_76091 + 0.22)), Value(0.0)}), listed({Value((x_76091 + 0.22)), Value((h4_76093 - 0.1))})})}), null, Value(0.4)}; invoke(t171848, NM(246), SITE(114164), t171849, uint32_t(3)); }); });
}
} }
(void)({ const Value t171850[] = {K_76080, P14_76084, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_76088, mat5_76085, Value(40.0)}; call(G.leaves_2867, undefined, t171850, uint32_t(9)); });
for (Walk t171851(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t171851.next();) { Value x_76096 = t171851.now();
(void)({ const Value t171852[] = {K_76080, P14_76084, x_76096, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t171853[] = {sd_76088, Value(double(i32(num(x_76096)) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t171853, uint32_t(3)); }))))), add(add(sd_76088, Value(double(i32(num(x_76096)) | i32(0.0)))), Value(40.0)), mat5_76085}; call(G.vine_2868, undefined, t171852, uint32_t(7)); });
}
(void)({ const Value t171854 = P14_76084; ({ const Value t171855[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t171856[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_76085, undefined, t171856, uint32_t(1)); })}; invoke(t171854, NM(82), SITE(114165), t171855, uint32_t(5)); }); });
(void)({ const Value t171857 = P14_76084; ({ const Value t171858[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t171859[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_76085, undefined, t171859, uint32_t(1)); })}; invoke(t171857, NM(82), SITE(114166), t171858, uint32_t(5)); }); });
(void)({ const Value t171860 = T4_76083; ({ const Value t171861[] = {B12_76082}; invoke(t171860, NM(419), SITE(114167), t171861, uint32_t(1)); }); });
(void)({ const Value t171862 = P14_76084; ({ const Value t171863[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t171864[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76085, undefined, t171864, uint32_t(1)); })}; invoke(t171862, NM(82), SITE(114168), t171863, uint32_t(5)); }); });
(void)({ const Value t171869 = ({ const Value t171865 = K_76080; ({ const Value t171866[] = {({ const Value t171867 = get(T4_76083, NM(867), SITE(114169)); ({ const Value t171868[] = {Value(function(w12562, "", 1, {}, 2))}; invoke(t171867, NM(16), SITE(114170), t171868, uint32_t(1)); }); }), Value(0.85)}; invoke(t171865, NM(233), SITE(114171), t171866, uint32_t(2)); }); }); set(c2_76087, NM(25), t171869, SITE(114172)); t171869; });
(void)({ const Value t171870 = c2_76087; ({ const Value t171871[] = {({ const Value t171872 = P14_76084; ({ const Value t171873[] = {Value((-9.4))}; invoke(t171872, NM(83), SITE(114173), t171873, uint32_t(1)); }); }), ({ const Value t171874 = P14_76084; ({ const Value t171875[] = {Value(3.4)}; invoke(t171874, NM(241), SITE(114174), t171875, uint32_t(1)); }); }), Value((19.2 * num(get(P14_76084, NM(235), SITE(114175))))), Value(Jmax(1.2, (0.07 * num(get(P14_76084, NM(235), SITE(114176))))))}; invoke(t171870, NM(44), SITE(114177), t171871, uint32_t(4)); }); });
(void)({ const Value t171876[] = {K_76080, ({ const Value t171877 = P14_76084; ({ const Value t171878[] = {Value(0.0)}; invoke(t171877, NM(83), SITE(114178), t171878, uint32_t(1)); }); }), ({ const Value t171879 = P14_76084; ({ const Value t171880[] = {Value(3.3)}; invoke(t171879, NM(241), SITE(114179), t171880, uint32_t(1)); }); }), Value((7.0 * num(get(P14_76084, NM(235), SITE(114180))))), get(T4_76083, NM(867), SITE(114181)), Value(0.12)}; call(G.glow2_2239, undefined, t171876, uint32_t(6)); });
(void)({ const Value t171881[] = {K_76080, P14_76084, ({ const Value t171882[] = {i_76081, get(G.NAMES7_2864, NM(339), SITE(114182))}; call(G.pickOf_2863, undefined, t171882, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t171883[] = {i_76081, listed({G.AMBER2_2856, G.ROSE2_2858, G.CYAN_2855}), Value(2.0)}; call(G.pickOf_2863, undefined, t171883, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2241, undefined, t171881, uint32_t(8)); });
(void)({ const Value t171884[] = {K_76080, P14_76084, TX(8535), Value(6.0), Value(3.8), Value(0.5), G.MINT_2857}; call(G.neonText2_2241, undefined, t171884, uint32_t(7)); });
(void)({ const Value t171885 = P14_76084; ({ const Value t171886[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t171887[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76085, undefined, t171887, uint32_t(1)); }), Value((0.16 * num(get(P14_76084, NM(235), SITE(114183)))))}; invoke(t171885, NM(246), SITE(114184), t171886, uint32_t(3)); }); });
(void)({ const Value t171888 = P14_76084; ({ const Value t171889[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t171890[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_76085, undefined, t171890, uint32_t(1)); }), Value((0.1 * num(get(P14_76084, NM(235), SITE(114185)))))}; invoke(t171888, NM(246), SITE(114186), t171889, uint32_t(3)); }); });
{
double x_76098 = (-13.2);
{ double e_76099 = 0.0;
for (; (e_76099 < 3.0); (e_76099 = (e_76099 + 1.0))) {
{
Value u_76100 = ({ Value t171892 = get(K_76080, NM(123), SITE(114187)); f58(t171892, 0.55, e_76099, Value(3.0), undefined); });
(void)({ const Value t171895 = ({ const Value t171893 = K_76080; ({ const Value t171894[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_76100))))}; invoke(t171893, NM(233), SITE(114188), t171894, uint32_t(2)); }); }); set(c2_76087, NM(25), t171895, SITE(114189)); t171895; });
(void)({ const Value t171896 = c2_76087; ({ const Value t171897[] = {({ const Value t171898 = P14_76084; ({ const Value t171899[] = {Value(((x_76098 - 0.1) + (e_76099 * 0.1)))}; invoke(t171898, NM(83), SITE(114190), t171899, uint32_t(1)); }); }), ({ const Value t171900 = P14_76084; ({ const Value t171901[] = {Value((4.0 - (3.4 * num(u_76100))))}; invoke(t171900, NM(241), SITE(114191), t171901, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P14_76084, NM(235), SITE(114192)))))), Value((0.7 * num(get(P14_76084, NM(235), SITE(114193)))))}; invoke(t171896, NM(44), SITE(114194), t171897, uint32_t(4)); }); });
}
} }
(void)({ const Value t171904 = ({ const Value t171902 = K_76080; ({ const Value t171903[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t171902, NM(233), SITE(114195), t171903, uint32_t(2)); }); }); set(c2_76087, NM(25), t171904, SITE(114196)); t171904; });
(void)({ const Value t171905 = c2_76087; ({ const Value t171906[] = {({ const Value t171907 = P14_76084; ({ const Value t171908[] = {Value((x_76098 - 0.22))}; invoke(t171907, NM(83), SITE(114197), t171908, uint32_t(1)); }); }), ({ const Value t171909 = P14_76084; ({ const Value t171910[] = {Value(4.1)}; invoke(t171909, NM(241), SITE(114198), t171910, uint32_t(1)); }); }), Value((0.44 * num(get(P14_76084, NM(235), SITE(114199))))), Value((3.5 * num(get(P14_76084, NM(235), SITE(114200)))))}; invoke(t171905, NM(44), SITE(114201), t171906, uint32_t(4)); }); });
(void)({ const Value t171911 = P14_76084; ({ const Value t171912[] = {Value((x_76098 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t171913[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_76085, undefined, t171913, uint32_t(1)); })}; invoke(t171911, NM(82), SITE(114202), t171912, uint32_t(5)); }); });
(void)({ const Value t171914 = P14_76084; ({ const Value t171915[] = {Value((x_76098 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t171916 = K_76080; ({ const Value t171917[] = {({ const Value t171918 = K_76080; ({ const Value t171919[] = {({ const Value t171920 = T4_76083; ({ const Value t171921[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t171920, NM(633), SITE(114203), t171921, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_76086, NM(203), SITE(114204)))))}; invoke(t171918, NM(234), SITE(114205), t171919, uint32_t(3)); }); })}; invoke(t171916, NM(233), SITE(114206), t171917, uint32_t(1)); }); }), Value(false)}; invoke(t171914, NM(82), SITE(114207), t171915, uint32_t(6)); }); });
(void)({ const Value t171922[] = {K_76080, P14_76084, Value((x_76098 - 2.4)), Value((x_76098 - 1.3)), Value(0.1), Value(0.6), sd_76088, mat5_76085, Value(5.0)}; call(G.leaves_2867, undefined, t171922, uint32_t(9)); });
(void)({ const Value t171923[] = {K_76080, P14_76084, Value((x_76098 + 1.4)), Value((x_76098 + 2.2)), Value(0.1), Value(0.5), add(sd_76088, Value(1.0)), mat5_76085, Value(4.0)}; call(G.leaves_2867, undefined, t171923, uint32_t(9)); });
}
(void)({ const Value t171924 = P14_76084; ({ const Value t171925[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t171926[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_76085, undefined, t171926, uint32_t(1)); })}; invoke(t171924, NM(82), SITE(114208), t171925, uint32_t(5)); }); });
{ double e_76101 = 1.0;
for (; (e_76101 < 7.0); (e_76101 = (e_76101 + 1.0))) {
(void)({ const Value t171928 = P14_76084; ({ const Value t171929[] = {listed({listed({listed({Value(11.4), Value((e_76101 * 0.56))}), listed({Value(14.8), Value((e_76101 * 0.56))})})}), null, Value(0.6)}; invoke(t171928, NM(246), SITE(114209), t171929, uint32_t(3)); }); });
} }
(void)({ const Value t171930 = P14_76084; ({ const Value t171931[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t171932[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_76085, undefined, t171932, uint32_t(1)); })}; invoke(t171930, NM(82), SITE(114210), t171931, uint32_t(5)); }); });
(void)({ const Value t171933 = P14_76084; ({ const Value t171934[] = {TX(8536), Value(13.1), Value(4.5), Value(0.5), ({ const Value t171935 = K_76080; ({ const Value t171936[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t171935, NM(233), SITE(114211), t171936, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171933, NM(37), SITE(114212), t171934, uint32_t(7)); }); });
(void)({ const Value t171937[] = {K_76080, P14_76084, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM19_2853, Value(1.0), Value(1.8)}; call(G.lampRow_2289, undefined, t171937, uint32_t(6)); });
return undefined;
}
// yukata 93954
Value w12694(const Call& c) { (void)c;     Value d_76770 = c[0]; 
return Value((less(d_76770, Value(182.0), 1) && less(d_76770, Value(246.0), 0)));
}
// function 95681
Value w12812(const Call& c) { (void)c;   const Value i_77405 = c.fn->held_()[0];  Value q2_77406 = c[0]; 
return Value((equal(get(q2_77406, NM(56), SITE(115639)), TX(196)) && (std::fabs(({ Value t174591 = get(q2_77406, NM(77), SITE(115640)); (num(t174591) - (num(i_77405) * 9.0)); })) < 7.0)));
}
// setHall 95981
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value f3_77417 = c[0]; 
(void)(G.hall2_3055 = f3_77417);
return undefined;
}
// function 97777
Value w12915(const Call& c) { (void)c;     Value __78167 = c[0]; Value e_78168 = c[1]; 
return listed({Value(((-13.0) + ((num(e_78168) * 13.0) / 6.0))), Value(f12914(Value(((-13.0) + ((num(e_78168) * 13.0) / 6.0)))))});
}
// sospost 99007
Value w13041(const Call& c) { Globals& G = *now_; (void)c;     Value K_78994 = c[0]; Value q2_78995 = c[1]; Value T4_78996 = c[2]; 
Value P14_78997 = ({ const Value t179039[] = {K_78994, T4_78996}; call(G.at7_3108, undefined, t179039, uint32_t(2)); }); Value f3_78998 = ({ const Value t179040[] = {K_78994}; call(G.near6_2235, undefined, t179040, uint32_t(1)); });
(void)({ const Value t179041 = P14_78997; ({ const Value t179042[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t179043[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_78998, undefined, t179043, uint32_t(1)); })}; invoke(t179041, NM(82), SITE(118054), t179042, uint32_t(5)); }); });
(void)({ const Value t179044 = P14_78997; ({ const Value t179045[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t179046[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78998, undefined, t179046, uint32_t(1)); })}; invoke(t179044, NM(82), SITE(118055), t179045, uint32_t(5)); }); });
(void)({ const Value t179047 = P14_78997; ({ const Value t179048[] = {TX(8686), Value(0.0), Value(1.68), Value(0.36), ({ const Value t179049[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78998, undefined, t179049, uint32_t(1)); })}; invoke(t179047, NM(37), SITE(118056), t179048, uint32_t(5)); }); });
(void)({ const Value t179050 = P14_78997; ({ const Value t179051[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t179052[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_78998, undefined, t179052, uint32_t(1)); })}; invoke(t179050, NM(82), SITE(118057), t179051, uint32_t(5)); }); });
(void)({ const Value t179053 = P14_78997; ({ const Value t179054[] = {TX(8686), Value(0.0), Value(1.72), Value(0.34), ({ const Value t179055[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_78998, undefined, t179055, uint32_t(1)); })}; invoke(t179053, NM(37), SITE(118058), t179054, uint32_t(5)); }); });
(void)({ const Value t179056 = P14_78997; ({ const Value t179057[] = {TX(8687), Value(0.0), Value(0.98), Value(0.15), ({ const Value t179058[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_78998, undefined, t179058, uint32_t(1)); })}; invoke(t179056, NM(37), SITE(118059), t179057, uint32_t(5)); }); });
return undefined;
}
// function 100596
Value w13174(const Call& c) { (void)c;   const double q2_79576 = num(c.fn->held_()[0]);  Value n3_79577 = c[0]; 
return Value(less(n3_79577, Value(q2_79576), 3));
}
// pick 100650
Value w13179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_79522 = c.fn->held_()[0]; const double TW_79517 = num(c.fn->held_()[1]); const double TH2_79518 = num(c.fn->held_()[2]); const double X02_79533 = num(c.fn->held_()[3]); const double sx_79535 = num(c.fn->held_()[4]); const double Y12_79534 = num(c.fn->held_()[5]); const double sy_79536 = num(c.fn->held_()[6]); Box* tone3_79503 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_79594 = c[0]; Value y_79595 = c[1]; 
Value d_79596 = get(({ const Value t180200 = self; Value t180199 = get(t180200, NM(823), SITE(118746)); if (!truthy(t180199)) { t180199 = ({ const Value t180201 = out10_79522; ({ const Value t180202[] = {Value(0.0), Value(0.0), Value(TW_79517), Value(TH2_79518)}; invoke(t180201, NM(1040), SITE(118748), t180202, uint32_t(4)); }); }); set(t180200, NM(823), t180199, SITE(118747)); } t180199; }), NM(629), SITE(118749)); Value x02_79597 = ({ const Value t180203[] = {Value((Jround(((num(x_79594) - X02_79533) * sx_79535)) - 1.0)), Value(0.0), Value((TW_79517 - 3.0))}; call(G.clamp4_220, undefined, t180203, uint32_t(3)); }); Value y02_79598 = ({ const Value t180204[] = {Value((Jround(((Y12_79534 - num(y_79595)) * sy_79536)) - 1.0)), Value(0.0), Value((TH2_79518 - 3.0))}; call(G.clamp4_220, undefined, t180204, uint32_t(3)); });
Value a2_79599 = Value(0.0); double r_79600 = 0.0; double g_79601 = 0.0; double b_79602 = 0.0;
{ double e_79603 = 0.0;
for (; (e_79603 < 9.0); (e_79603 = (e_79603 + 1.0))) {
{
double i_79604 = (num(({ Value t180206 = add(Value((num(add(y02_79598, Value(double(i32((e_79603 / 3.0)) | i32(0.0))))) * TW_79517)), x02_79597); add(t180206, Value(Jmod(e_79603, 3.0))); })) * 4.0); Value k2_79605 = element(d_79596, (i_79604 + 3.0));
(void)(a2_79599 = add(a2_79599, k2_79605));
(void)(r_79600 = ({ double t180207 = r_79600; (t180207 + (num(element(d_79596, i_79604)) * num(k2_79605))); }));
(void)(g_79601 = ({ double t180208 = g_79601; (t180208 + (num(element(d_79596, (i_79604 + 1.0))) * num(k2_79605))); }));
(void)(b_79602 = ({ double t180209 = b_79602; (t180209 + (num(element(d_79596, (i_79604 + 2.0))) * num(k2_79605))); }));
}
} }
return (truthy(a2_79599) ? listed({Value(({ double t180210 = r_79600; (t180210 / num(a2_79599)); })), Value(({ double t180211 = g_79601; (t180211 / num(a2_79599)); })), Value(({ double t180212 = b_79602; (t180212 / num(a2_79599)); }))}) : get(tone3_79503->v, NM(891), SITE(118750)));
}
// near8 101295
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value w_79712 = c[0]; Value X_79713 = c[1]; 
if (truthy(({ const bool t180396 = !equal(get(get(w_79712, NM(78), SITE(118903)), NM(49), SITE(118904)), TX(42)); t180396 ? Value(t180396) : get(w_79712, NM(92), SITE(118905)); }))) {
return G.NONE2_3226;
}
Value m3_79714 = ({ const Value t180397 = G.M3_3225; ({ const Value t180398[] = {w_79712}; invoke(t180397, NM(176), SITE(118906), t180398, uint32_t(1)); }); });
if (!truthy(m3_79714)) {
(void)({ const Value t180399 = G.M3_3225; ({ const Value t180400[] = {w_79712, (m3_79714 = construct(global(NM(396), SITE(118907)), nullptr, uint32_t(0)))}; invoke(t180399, NM(179), SITE(118908), t180400, uint32_t(2)); }); });
}
double k_79715 = std::floor((num(X_79713) / G.CELL9_3218));
Value l_79716 = ({ const Value t180401 = m3_79714; ({ const Value t180402[] = {Value(k_79715)}; invoke(t180401, NM(176), SITE(118909), t180402, uint32_t(1)); }); });
if (!truthy(l_79716)) {
{
if (less(get(m3_79714, NM(177), SITE(118910)), Value(400.0), 1)) {
(void)({ const Value t180403 = m3_79714; invoke(t180403, NM(178), SITE(118911), nullptr, uint32_t(0)); });
}
(void)({ const Value t180404 = m3_79714; ({ const Value t180405[] = {Value(k_79715), (l_79716 = ({ const Value t180406 = w_79712; ({ const Value t180407[] = {Value((({ double t180408 = (k_79715 * G.CELL9_3218); (t180408 - G.REACH3_3219); }) - 2.0)), Value((({ double t180409 = ((k_79715 + 1.0) * G.CELL9_3218); (t180409 + G.REACH3_3219); }) + 2.0)), TX(48)}; invoke(t180406, NM(74), SITE(118912), t180407, uint32_t(3)); }); }))}; invoke(t180404, NM(179), SITE(118913), t180405, uint32_t(2)); }); });
}
}
return l_79716;
}
// function 101307
Value w13214(const Call& c) { (void)c;   const Value s2_79718 = c.fn->held_()[0];  Value g_79719 = c[0]; 
return Value((less(s2_79718, get(g_79719, NM(77), SITE(118915)), 1) && less(s2_79718, get(g_79719, NM(75), SITE(118916)), 0)));
}
// function 101597
Value w13249(const Call& c) { (void)c;      
return Value(0.0);
}
// dim5 102277
Value w13273(const Call& c) { (void)c;     Value c2_80094 = c[0]; Value k_80095 = c[1]; 
return listed({Value((num(element(c2_80094, 0.0)) * num(k_80095))), Value((num(element(c2_80094, 1.0)) * num(k_80095))), Value((num(element(c2_80094, 2.0)) * num(k_80095)))});
}
// r 102772
Value w13286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80123 = restArgs(c, 0); 
return ({ Arr* t180938 = array(4); t180938->push(Value(({ double t180939 = (num(get(self, NM(115), SITE(119288))) * 2.0); (t180939 + (less(get(self, NM(77), SITE(119289)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t180938->push(Value(611.0)); spread(t180938, e_80123); t180938->push(Value(({ const Value t180940 = self; const double t180942 = num(get(t180940, NM(110), SITE(119290))); const double t180943 = (t180942 + 1.0); set(t180940, NM(110), Value(t180943), SITE(119291)); t180942; }))); const Value t180938r = call(G.hash_224, undefined, t180938->a, uint32_t(t180938->n)); keep(t180938); t180938r; });
}
// pickup 102884
Value w13305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80246 = c[0]; Value d_80247 = c[1]; Value c2_80248 = c[2]; Value t181081 = c[3]; if (t181081.undef()) t181081 = Value(0.0); Value people9_80249 = t181081; 
(void)({ const Value t181082 = self; ({ const Value t181083[] = {X_80246, d_80247}; invoke(t181082, NM(53), SITE(119368), t181083, uint32_t(2)); }); });
Value D9_80250 = add(d_80247, Value(1.9));
(void)({ const Value t181084 = self; ({ const Value t181085[] = {X_80246, add(X_80246, Value(5.3)), d_80247, D9_80250, Value(0.45), Value(1.02), c2_80248}; invoke(t181084, NM(82), SITE(119369), t181085, uint32_t(7)); }); });
(void)({ const Value t181086 = self; ({ const Value t181087[] = {add(X_80246, Value(2.2)), add(X_80246, Value(3.9)), add(d_80247, Value(0.05)), Value((num(D9_80250) - 0.05)), Value(1.02), Value(1.1), c2_80248}; invoke(t181086, NM(82), SITE(119370), t181087, uint32_t(7)); }); });
(void)({ const Value t181088 = self; ({ const Value t181089[] = {listed({listed({add(X_80246, Value(2.2)), Value(1.1), add(d_80247, Value(0.06))}), listed({add(X_80246, Value(4.3)), Value(1.1), add(d_80247, Value(0.06))}), listed({add(X_80246, Value(3.7)), Value(1.8), add(d_80247, Value(0.16))}), listed({add(X_80246, Value(2.35)), Value(1.8), add(d_80247, Value(0.16))})}), get(G.C2_3305, NM(266), SITE(119371))}; invoke(t181088, NM(644), SITE(119372), t181089, uint32_t(2)); }); });
(void)({ const Value t181090 = self; ({ const Value t181091[] = {add(X_80246, Value(2.35)), add(X_80246, Value(3.7)), add(d_80247, Value(0.16)), Value((num(D9_80250) - 0.16)), Value(1.8), Value(1.8), c2_80248}; invoke(t181090, NM(418), SITE(119373), t181091, uint32_t(7)); }); });
(void)({ const Value t181092 = self; ({ const Value t181093[] = {add(X_80246, Value(2.2)), add(d_80247, Value(0.06)), Value((num(D9_80250) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3305, NM(266), SITE(119374))}; invoke(t181092, NM(84), SITE(119375), t181093, uint32_t(6)); }); });
(void)({ const Value t181094 = self; ({ const Value t181095[] = {listed({add(X_80246, Value(1.0)), add(X_80246, Value(4.35))}), Value((num(d_80247) - 0.03)), Value(0.4)}; invoke(t181094, NM(1431), SITE(119376), t181095, uint32_t(3)); }); });
{ double i_80251 = 0.0;
for (; less(Value(i_80251), people9_80249, 0); (i_80251 = (i_80251 + 1.0))) {
(void)({ const Value t181097 = self; ({ const Value t181098[] = {({ Value t181099 = add(X_80246, Value(0.35)); add(t181099, Value((i_80251 * 0.62))); }), add(d_80247, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t181097, NM(1658), SITE(119377), t181098, uint32_t(4)); }); });
} }
return undefined;
}
// flower 105538
Value w13485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81340 = c[0]; 
return ({ const Value t183912 = self; ({ const Value t183913[] = {TX(8761), pick7_81340, Value(function(w13486, "", 2, {}, 2)), Value(1.4)}; invoke(t183912, NM(1601), SITE(120804), t183913, uint32_t(4)); }); });
}
// line8 105899
Value f13544(Value a2_81655, Value b_81656, Value every_81657, Value more7_81658) { if (missing(more7_81658)) more7_81658 = Value(array()); 
Value l_81659 = listed({a2_81655});
{ Value s2_81660 = Value((std::floor(((num(a2_81655) / num(every_81657)) + 1.001)) * num(every_81657)));
for (; ({ Value t184465 = s2_81660; less(t184465, Value((num(b_81656) - 0.01)), 0); }); (void)(s2_81660 = add(s2_81660, every_81657))) {
(void)({ const Value t184466 = l_81659; ({ const Value t184467[] = {s2_81660}; invoke(t184466, NM(2), SITE(121261), t184467, uint32_t(1)); }); });
} }
(void)({ const Value t184468 = l_81659; ({ const Value t184469[] = {b_81656}; invoke(t184468, NM(2), SITE(121262), t184469, uint32_t(1)); }); });
for (Walk t184470(more7_81658); t184470.next();) { Value m3_81661 = t184470.now();
if ((less(m3_81661, add(a2_81655, Value(0.3)), 1) && less(m3_81661, Value((num(b_81656) - 0.3)), 0))) {
(void)({ const Value t184471 = l_81659; ({ const Value t184472[] = {m3_81661}; invoke(t184471, NM(2), SITE(121263), t184472, uint32_t(1)); }); });
}
}
return ({ const Value t184475 = ({ const Value t184473 = l_81659; ({ const Value t184474[] = {Value(function(w13545, "", 2, {}, 2))}; invoke(t184473, NM(67), SITE(121264), t184474, uint32_t(1)); }); }); ({ const Value t184476[] = {Value(function(w13546, "", 3, {}, 2))}; invoke(t184475, NM(52), SITE(121265), t184476, uint32_t(1)); }); });
}
Value w13544(const Call& c) { (void)c;  return Value(f13544(c[0], c[1], c[2], c[3])); }
// function 106427
Value w13676(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82369 = c[0]; 
return add(({ const Value t185503[] = {f3_82369}; call(o_82357, undefined, t185503, uint32_t(1)); }), Value(e_82361));
}
// constructor 107467
Value w13812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t186396 = c[0]; if (t186396.undef()) t186396 = Value(400.0); Value n3_83009 = t186396; 
(void)({ const Value t186398 = ({ const Value t186397[] = {Value((num(n3_83009) * 32.0))}; construct(global(NM(1748), SITE(122587)), t186397, uint32_t(1)); }); set(self, NM(96), t186398, SITE(122588)); t186398; });
(void)({ const Value t186400 = ({ const Value t186399[] = {get(self, NM(96), SITE(122589))}; construct(global(NM(510), SITE(122590)), t186399, uint32_t(1)); }); set(self, NM(181), t186400, SITE(122591)); t186400; });
(void)({ const Value t186402 = ({ const Value t186401[] = {get(self, NM(96), SITE(122592))}; construct(global(NM(1137), SITE(122593)), t186401, uint32_t(1)); }); set(self, NM(853), t186402, SITE(122594)); t186402; });
(void)({ const double t186403 = 0.0; set(self, NM(115), Value(t186403), SITE(122595)); t186403; });
return self;
}
// function 110012
Value w13912(const Call& c) { (void)c;   const Value k_83319 = c.fn->held_()[0];  Value v_83320 = c[0]; 
return Value((num(v_83320) * num(k_83319)));
}
// left 110490
Value w13946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83409 = c[0]; Value z_83410 = c[1]; 
Value h4_83411 = ({ const Value t187413 = self; ({ const Value t187414[] = {X_83409, z_83410}; invoke(t187413, NM(3172), SITE(123347), t187414, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123349)), NM(92), SITE(123350))) ? ({ const Value t187415 = self; ({ const Value t187416[] = {X_83409, Value((num(z_83410) - 30.0)), h4_83411}; invoke(t187415, NM(3173), SITE(123348), t187416, uint32_t(3)); }); }) : h4_83411);
}
// frost 110696
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_83617 = c[0]; Value t187768 = c[1]; if (t187768.undef()) t187768 = Value(1.0); Value k_83618 = t187768; 
return (less(get(self, NM(332), SITE(123635)), Value(0.01), 1) ? ({ const Value t187769[] = {c2_83617, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(332), SITE(123634))) * 0.88) * num(k_83618)))}; call(G.mixc10_3572, undefined, t187769, uint32_t(3)); }) : c2_83617);
}
// drive 112394
Value w14242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85139 = c[0]; Value a2_85140 = c[1]; Value dt_85141 = c[2]; 
(void)({ const Value t191017 = s2_85139; set(self, NM(53), t191017, SITE(127021)); t191017; });
(void)({ const Value t191018 = a2_85140; set(self, NM(80), t191018, SITE(127022)); t191018; });
Value F6_85142 = get(self, NM(3215), SITE(127023));
if (!truthy(F6_85142)) {
return undefined;
}
double k_85143 = Jmin(1.0, (num(dt_85141) / 25.0)); double k4_85144 = Jmin(1.0, (num(dt_85141) / 4.0)); double vz_85145 = (num(({ const Value t191022 = ({ Value t191020; t191020 = ({ const Value t191021 = get(self, NM(1256), SITE(127024)); if (t191021.none()) goto L191019; element(t191021, 1.0); }); L191019: t191020; }); truthy(t191022) ? t191022 : Value(0.0); })) * num(dt_85141));
for (Walk t191023(F6_85142); t191023.next();) { const Value t191024 = listOf(t191023.now()); Value id_85146 = element(t191024, 0.0); Value e_85147 = element(t191024, 1.0);
{
(void)({ const Value t191025 = e_85147; const Value t191027 = get(t191025, NM(221), SITE(127025)); const Value t191028 = add(t191027, Value(({ double t191029 = (num(s2_85139) - num(get(e_85147, NM(77), SITE(127026)))); (t191029 / num(get(e_85147, NM(168), SITE(127027)))); }))); set(t191025, NM(221), t191028, SITE(127028)); t191028; });
(void)({ const Value t191031 = ({ const Value t191030[] = {get(e_85147, NM(221), SITE(127029))}; call(G.lifeOf_3595, undefined, t191030, uint32_t(1)); }); set(e_85147, NM(873), t191031, SITE(127030)); t191031; });
(void)({ const Value t191032 = self; ({ const Value t191033[] = {e_85147, Value((num(s2_85139) - num(get(e_85147, NM(77), SITE(127031))))), dt_85141, a2_85140}; invoke(t191032, NM(2503), SITE(127032), t191033, uint32_t(4)); }); });
if (truthy(vz_85145)) {
{
(void)({ const Value t191034 = self; ({ const Value t191035[] = {e_85147, Value(vz_85145), Value(0.0), a2_85140}; invoke(t191034, NM(2503), SITE(127033), t191035, uint32_t(4)); }); });
(void)({ const Value t191036 = s2_85139; set(e_85147, NM(77), t191036, SITE(127034)); t191036; });
}
}
(void)({ const Value t191037 = e_85147; const Value t191039 = get(t191037, NM(1385), SITE(127035)); const Value t191040 = add(t191039, Value((num(get(e_85147, NM(926), SITE(127036))) * k_85143))); set(t191037, NM(1385), t191040, SITE(127037)); t191040; });
(void)({ const Value t191041 = e_85147; const Value t191043 = get(t191041, NM(926), SITE(127038)); const double t191044 = (num(t191043) - (num(get(e_85147, NM(926), SITE(127039))) * k_85143)); set(t191041, NM(926), Value(t191044), SITE(127040)); t191044; });
(void)({ const Value t191045 = e_85147; const Value t191047 = get(t191045, NM(108), SITE(127041)); const Value t191048 = add(t191047, Value((num(get(e_85147, NM(533), SITE(127042))) * k_85143))); set(t191045, NM(108), t191048, SITE(127043)); t191048; });
(void)({ const Value t191049 = e_85147; const Value t191051 = get(t191049, NM(533), SITE(127044)); const double t191052 = (num(t191051) - (num(get(e_85147, NM(533), SITE(127045))) * k_85143)); set(t191049, NM(533), Value(t191052), SITE(127046)); t191052; });
(void)({ const Value t191053 = e_85147; const Value t191055 = get(t191053, NM(4), SITE(127047)); const Value t191056 = add(t191055, Value((({ Value t191057 = get(e_85147, NM(3229), SITE(127048)); (num(t191057) - num(get(e_85147, NM(4), SITE(127049)))); }) * k4_85144))); set(t191053, NM(4), t191056, SITE(127050)); t191056; });
(void)({ const Value t191058 = e_85147; const Value t191060 = get(t191058, NM(182), SITE(127051)); const Value t191061 = add(t191060, Value((({ Value t191062 = get(e_85147, NM(2921), SITE(127052)); (num(t191062) - num(get(e_85147, NM(182), SITE(127053)))); }) * k4_85144))); set(t191058, NM(182), t191061, SITE(127054)); t191061; });
(void)({ const Value t191063 = e_85147; const Value t191065 = get(t191063, NM(1198), SITE(127055)); const Value t191066 = add(t191065, Value((({ Value t191067 = get(e_85147, NM(3230), SITE(127056)); (num(t191067) - num(get(e_85147, NM(1198), SITE(127057)))); }) * k4_85144))); set(t191063, NM(1198), t191066, SITE(127058)); t191066; });
(void)({ const Value t191068 = e_85147; const Value t191070 = get(t191068, NM(112), SITE(127059)); const Value t191071 = add(t191070, Value(({ double t191074 = ((-num(dt_85141)) * 0.16); Jmax(t191074, ({ double t191073 = (num(dt_85141) * 0.16); Jmin(t191073, ({ Value t191072 = get(e_85147, NM(101), SITE(127060)); (num(t191072) - num(get(e_85147, NM(112), SITE(127061)))); })); })); }))); set(t191068, NM(112), t191071, SITE(127062)); t191071; });
if (truthy(({ const Value t191079 = get(e_85147, NM(3228), SITE(127063)); !truthy(t191079) ? t191079 : Value(less(({ const Value t191075 = e_85147; const Value t191077 = get(t191075, NM(235), SITE(127064)); const Value t191078 = add(t191077, Value((num(dt_85141) / 1.8))); set(t191075, NM(235), t191078, SITE(127065)); t191078; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t191080 = get(e_85147, NM(3228), SITE(127066)); set(e_85147, NM(122), t191080, SITE(127067)); t191080; });
(void)({ const Value t191081 = get(e_85147, NM(2197), SITE(127068)); set(e_85147, NM(110), t191081, SITE(127069)); t191081; });
(void)({ const Value t191082 = null; set(e_85147, NM(3228), t191082, SITE(127070)); t191082; });
(void)({ const double t191083 = 0.0; set(e_85147, NM(2197), Value(t191083), SITE(127071)); t191083; });
(void)({ const double t191084 = 0.0; set(e_85147, NM(235), Value(t191084), SITE(127072)); t191084; });
}
}
if (((!truthy(get(e_85147, NM(101), SITE(127073))) && less(get(e_85147, NM(112), SITE(127074)), Value(0.004), 0)) || less(get(e_85147, NM(221), SITE(127075)), Value(1.02), 1))) {
(void)({ const Value t191085 = F6_85142; ({ const Value t191086[] = {id_85146}; invoke(t191085, NM(496), SITE(127076), t191086, uint32_t(1)); }); });
}
}
}
return undefined;
}
// rear 112608
Value w14274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85281 = c[0]; Value lo_85282 = c[1]; Value hi_85283 = c[2]; Value both_85284 = c[3]; 
if (truthy(({ const Value t191393 = both_85284; !truthy(t191393) ? t191393 : get(get(self, NM(112), SITE(127344)), NM(2288), SITE(127345)); }))) {
{
const Value t191395 = listOf(({ const Value t191394[] = {d_85281}; call(G.span6_3610, undefined, t191394, uint32_t(1)); })); Value x02_85289 = element(t191395, 0.0); Value x12_85290 = element(t191395, 1.0);
for (Walk t191396(listed({Value(1.0), Value((-1.0))})); t191396.next();) { Value s2_85291 = t191396.now();
(void)({ const Value t191397 = get(get(self, NM(112), SITE(127346)), NM(2288), SITE(127347)); ({ const Value t191398[] = {made(SHAPE(2050), {(less(s2_85291, Value(0.0), 1) ? d_85281 : null), d_85281, Value(((num(s2_85291) * num(add(x02_85289, x12_85290))) / 2.0)), add(lo_85282, Value(((num(hi_85283) - num(lo_85282)) * 0.45))), Value((num(x12_85290) - num(x02_85289))), s2_85291, Value(true), Value(!!truthy(get(get(self, NM(112), SITE(127348)), NM(839), SITE(127349))))})}; invoke(t191397, NM(2), SITE(127350), t191398, uint32_t(1)); }); });
}
}
}
Value B12_85285 = get(get(self, NM(112), SITE(127351)), NM(542), SITE(127352)); Value p_85286 = ({ Value t191400 = ({ const Value t191399[] = {d_85281}; call(G.path3_3603, undefined, t191399, uint32_t(1)); }); element(t191400, (truthy(both_85284) ? 1.0 : 0.0)); });
if (truthy(({ const bool t191401 = !truthy(B12_85285); t191401 ? Value(t191401) : get(B12_85285, NM(431), SITE(127353)); }))) {
{
(void)({ const Value t191402 = self; ({ const Value t191403[] = {p_85286, ({ const Value t191404 = get(self, NM(128), SITE(127354)); ({ const Value t191405[] = {Value(0.0), lo_85282, Value(0.0), hi_85283}; invoke(t191404, NM(265), SITE(127355), t191405, uint32_t(4)); }); }), (truthy(B12_85285) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t191402, NM(3239), SITE(127356), t191403, uint32_t(3)); }); });
return undefined;
}
}
Value g_85288 = ({ const Value t191406 = get(self, NM(128), SITE(127357)); ({ const Value t191407[] = {Value(0.0), lo_85282, Value(0.0), hi_85283}; invoke(t191406, NM(265), SITE(127358), t191407, uint32_t(4)); }); });
for (Walk t191408(listed({listed({Value(0.0), ({ const Value t191410 = get(B12_85285, NM(78), SITE(127359)); ({ const Value t191411[] = {Value(function(w14277, "", 1, {}, 2))}; invoke(t191410, NM(16), SITE(127360), t191411, uint32_t(1)); }); })}), listed({Value(0.38), get(B12_85285, NM(78), SITE(127361))}), listed({Value(0.44), ({ const Value t191412 = get(B12_85285, NM(78), SITE(127362)); ({ const Value t191413[] = {Value(function(w14278, "", 2, {B12_85285}, 2))}; invoke(t191412, NM(16), SITE(127363), t191413, uint32_t(1)); }); })}), listed({Value(0.46), get(B12_85285, NM(274), SITE(127364))}), listed({Value(1.0), get(B12_85285, NM(321), SITE(127365))})})); t191408.next();) { const Value t191409 = listOf(t191408.now()); Value t_85297 = element(t191409, 0.0); Value c2_85298 = element(t191409, 1.0);
(void)({ const Value t191414 = g_85288; ({ const Value t191415[] = {t_85297, f14275(c2_85298)}; invoke(t191414, NM(43), SITE(127366), t191415, uint32_t(2)); }); });
}
(void)({ const Value t191416 = g_85288; set(get(self, NM(128), SITE(127367)), NM(25), t191416, SITE(127368)); t191416; });
(void)({ const Value t191417 = get(self, NM(128), SITE(127369)); ({ const Value t191418[] = {p_85286}; invoke(t191417, NM(161), SITE(127370), t191418, uint32_t(1)); }); });
return undefined;
}
// shell2 113913
Value w14317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85464 = c[0]; 
Value d_85465 = ({ const Value t191686 = G.shells_3629; ({ const Value t191687[] = {s2_85464}; invoke(t191686, NM(176), SITE(127474), t191687, uint32_t(1)); }); });
if (!truthy(d_85465)) {
(void)({ const Value t191688 = G.shells_3629; ({ const Value t191689[] = {s2_85464, (d_85465 = add(add(TX(1643), ({ const Value t191698 = ({ const Value t191696 = ({ Arr* t191690 = array(2); spread(t191690, s2_85464); spread(t191690, ({ const Value t191694 = ({ const Value t191693 = ({ const Value t191691 = s2_85464; ({ const Value t191692[] = {Value(0.0), (truthy(element(element(s2_85464, (num(lengthOf(s2_85464, SITE(127475))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t191691, NM(211), SITE(127476), t191692, uint32_t(2)); }); }); invoke(t191693, NM(201), SITE(127477), nullptr, uint32_t(0)); }); ({ const Value t191695[] = {Value(function(w14318, "", 1, {}, 2))}; invoke(t191694, NM(16), SITE(127478), t191695, uint32_t(1)); }); })); Value{t191690}; }); ({ const Value t191697[] = {Value(function(w14319, "", 1, {}, 2))}; invoke(t191696, NM(16), SITE(127479), t191697, uint32_t(1)); }); }); ({ const Value t191699[] = {TX(2502)}; invoke(t191698, NM(17), SITE(127480), t191699, uint32_t(1)); }); })), TX(2503)))}; invoke(t191688, NM(179), SITE(127481), t191689, uint32_t(2)); }); });
}
return d_85465;
}
// back 115048
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85687 = c[0]; 
(void)({ const Value t192651 = P14_85687; ({ const Value t192652[] = {({ const Value t192653[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3625, undefined, t192653, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.45)}; invoke(t192651, NM(183), SITE(127761), t192652, uint32_t(4)); }); });
(void)({ const Value t192654[] = {P14_85687, ({ const Value t192655[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3625, undefined, t192655, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3668, undefined, t192654, uint32_t(5)); });
(void)({ const Value t192656 = P14_85687; ({ const Value t192657[] = {({ const Value t192658[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3625, undefined, t192658, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t192656, NM(181), SITE(127762), t192657, uint32_t(3)); }); });
(void)({ const Value t192659 = P14_85687; ({ const Value t192660[] = {TX(8902), Value(1.2), TX(1424), Value(0.8)}; invoke(t192659, NM(183), SITE(127763), t192660, uint32_t(4)); }); });
(void)({ const Value t192661[] = {P14_85687, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3669, undefined, t192661, uint32_t(6)); });
(void)({ const Value t192662 = P14_85687; ({ const Value t192663[] = {({ const Value t192664[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3625, undefined, t192664, uint32_t(5)); }), TX(1416), Value(0.28)}; invoke(t192662, NM(181), SITE(127764), t192663, uint32_t(3)); }); });
(void)({ const Value t192665[] = {P14_85687, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3688, undefined, t192665, uint32_t(6)); });
(void)({ const Value t192666[] = {P14_85687, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8903), Value(true), Value(2.0), TX(1423)}; call(G.lam_6667, undefined, t192666, uint32_t(6)); });
(void)({ const Value t192667[] = {P14_85687, Value(48.0), Value(70.0), TX(1423), Value(126.0), Value(118.0)}; call(G.bump2_6670, undefined, t192667, uint32_t(6)); });
(void)({ const Value t192668 = P14_85687; ({ const Value t192669[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t192668, NM(573), SITE(127765), t192669, uint32_t(4)); }); });
for (Walk t192670(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t192670.next();) { Value x_85688 = t192670.now();
(void)({ const Value t192671 = P14_85687; ({ const Value t192672[] = {({ const Value t192673[] = {Value((num(x_85688) - 3.0)), Value(355.0), add(x_85688, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3625, undefined, t192673, uint32_t(5)); }), TX(45)}; invoke(t192671, NM(181), SITE(127766), t192672, uint32_t(2)); }); });
}
(void)({ const Value t192674 = P14_85687; ({ const Value t192675[] = {({ const Value t192676[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3625, undefined, t192676, uint32_t(5)); }), TX(45)}; invoke(t192674, NM(96), SITE(127767), t192675, uint32_t(2)); }); });
(void)({ const Value t192677 = P14_85687; ({ const Value t192678[] = {TX(1421), ({ const Value t192679[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3625, undefined, t192679, uint32_t(5)); })}; invoke(t192677, NM(257), SITE(127768), t192678, uint32_t(2)); }); });
(void)({ const Value t192680 = P14_85687; ({ const Value t192681[] = {({ const Value t192682[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3625, undefined, t192682, uint32_t(5)); }), TX(1424)}; invoke(t192680, NM(181), SITE(127769), t192681, uint32_t(2)); }); });
(void)({ const Value t192683[] = {P14_85687, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3640, undefined, t192683, uint32_t(4)); });
return undefined;
}
// first 115798
Value w14457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85802 = c[0]; 
(void)({ const Value t193607 = P14_85802; ({ const Value t193608[] = {({ const Value t193609[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3627, undefined, t193609, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193607, NM(181), SITE(128028), t193608, uint32_t(2)); }); });
(void)({ const Value t193610 = P14_85802; ({ const Value t193611[] = {({ const Value t193612[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3627, undefined, t193612, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193610, NM(236), SITE(128029), t193611, uint32_t(4)); }); });
for (Walk t193613(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t193613.next();) { Value x_85803 = t193613.now();
{
(void)({ const Value t193614 = P14_85802; ({ const Value t193615[] = {({ const Value t193616[] = {Value((num(x_85803) - 11.0)), Value(301.0), add(x_85803, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3625, undefined, t193616, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t193614, NM(181), SITE(128030), t193615, uint32_t(2)); }); });
(void)({ const Value t193617 = P14_85802; ({ const Value t193618[] = {({ const Value t193619[] = {Value((num(x_85803) - 11.0)), Value(301.0), add(x_85803, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3625, undefined, t193619, uint32_t(5)); }), Value(0.8), TX(2562), Value(0.8)}; invoke(t193617, NM(183), SITE(128031), t193618, uint32_t(4)); }); });
}
}
return undefined;
}
// function 117185
Value w14567(const Call& c) { (void)c;   const Value dx_86059 = c.fn->held_()[0]; const Value y_86060 = c.fn->held_()[1];  Value p_86066 = c[0]; 
return glue({add(element(p_86066, 0.0), dx_86059), TX(1), add(element(p_86066, 1.0), y_86060)});
}
// rear 117606
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86164 = c[0]; 
(void)({ const Value t195423 = P14_86164; ({ const Value t195424[] = {({ const Value t195425[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3625, undefined, t195425, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195423, NM(181), SITE(128589), t195424, uint32_t(2)); }); });
(void)({ const Value t195426[] = {P14_86164, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3735, undefined, t195426, uint32_t(4)); });
(void)({ const Value t195427[] = {P14_86164, Value(34.3), Value(117.0)}; call(G.mirrorglass_3736, undefined, t195427, uint32_t(3)); });
(void)({ const Value t195428[] = {P14_86164, Value(32.0), Value(17.0)}; call(G.tyre_3726, undefined, t195428, uint32_t(3)); });
(void)({ const Value t195429 = P14_86164; ({ const Value t195430[] = {TX(9057), Value(4.0), TX(2510), Value(1.0)}; invoke(t195429, NM(1804), SITE(128590), t195430, uint32_t(4)); }); });
(void)({ const Value t195431 = P14_86164; ({ const Value t195432[] = {({ const Value t195433[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3626, undefined, t195433, uint32_t(3)); }), TX(2531)}; invoke(t195431, NM(96), SITE(128591), t195432, uint32_t(2)); }); });
(void)({ const Value t195434[] = {P14_86164, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195434, uint32_t(5)); });
(void)({ const Value t195435[] = {P14_86164, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195435, uint32_t(5)); });
(void)({ const Value t195436 = P14_86164; ({ const Value t195437[] = {({ const Value t195438[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3626, undefined, t195438, uint32_t(4)); }), TX(2531)}; invoke(t195436, NM(181), SITE(128592), t195437, uint32_t(2)); }); });
(void)({ const Value t195439 = P14_86164; ({ const Value t195440[] = {({ const Value t195441[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3626, undefined, t195441, uint32_t(4)); }), TX(1424)}; invoke(t195439, NM(181), SITE(128593), t195440, uint32_t(2)); }); });
(void)({ const Value t195442[] = {P14_86164, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195442, uint32_t(6)); });
(void)({ const Value t195443 = P14_86164; ({ const Value t195444[] = {TX(9058), Value(0.6), TX(1424), Value(0.7)}; invoke(t195443, NM(183), SITE(128594), t195444, uint32_t(4)); }); });
(void)({ const Value t195445 = P14_86164; ({ const Value t195446[] = {({ const Value t195447[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3625, undefined, t195447, uint32_t(5)); }), TX(2562), Value(0.4)}; invoke(t195445, NM(181), SITE(128595), t195446, uint32_t(3)); }); });
Value t_86165 = ({ const Value t195448[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3624, undefined, t195448, uint32_t(4)); });
(void)({ const Value t195449 = P14_86164; ({ const Value t195450[] = {t_86165, TX(1446)}; invoke(t195449, NM(181), SITE(128596), t195450, uint32_t(2)); }); });
(void)({ const Value t195451 = P14_86164; ({ const Value t195452[] = {t_86165, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195451, NM(236), SITE(128597), t195452, uint32_t(4)); }); });
(void)({ const Value t195453 = P14_86164; ({ const Value t195454[] = {t_86165, Value(0.5), TX(2505), Value(0.7)}; invoke(t195453, NM(183), SITE(128598), t195454, uint32_t(4)); }); });
(void)({ const Value t195455 = P14_86164; ({ const Value t195456[] = {TX(46), ({ const Value t195457[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3625, undefined, t195457, uint32_t(5)); })}; invoke(t195455, NM(257), SITE(128599), t195456, uint32_t(2)); }); });
(void)({ const Value t195458 = P14_86164; ({ const Value t195459[] = {TX(1857), ({ const Value t195460[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3626, undefined, t195460, uint32_t(4)); })}; invoke(t195458, NM(257), SITE(128600), t195459, uint32_t(2)); }); });
(void)({ const Value t195461 = P14_86164; ({ const Value t195462[] = {TX(9059), Value(1.4), TX(2510), Value(1.0)}; invoke(t195461, NM(1804), SITE(128601), t195462, uint32_t(4)); }); });
(void)({ const Value t195463 = P14_86164; ({ const Value t195464[] = {({ const Value t195465[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3624, undefined, t195465, uint32_t(4)); }), TX(2510)}; invoke(t195463, NM(181), SITE(128602), t195464, uint32_t(2)); }); });
(void)({ const Value t195466 = P14_86164; ({ const Value t195467[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t195466, NM(573), SITE(128603), t195467, uint32_t(4)); }); });
(void)({ const Value t195468[] = {P14_86164, Value(150.0), TX(1446), Value(0.0), TX(2562)}; call(G.lid2_3732, undefined, t195468, uint32_t(5)); });
return undefined;
}
// draw 119897
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86642 = c[0]; 
Value T4_86643 = ({ const Value t199049[] = {TX(9633)}; call(G.m_3755, undefined, t199049, uint32_t(1)); }); Value c2_86644 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t199050 = P14_86642; ({ const Value t199051[] = {T4_86643, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t199050, NM(183), SITE(129788), t199051, uint32_t(4)); }); });
(void)({ const Value t199052 = P14_86642; ({ const Value t199053[] = {T4_86643, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t199052, NM(183), SITE(129789), t199053, uint32_t(4)); }); });
for (Walk t199054(listed({Value((-1.0)), Value(1.0)})); t199054.next();) { Value k_86645 = t199054.now();
(void)({ const Value t199055 = P14_86642; ({ const Value t199056[] = {glue({TX(1643), Value((num(k_86645) * 18.1)), TX(9634), Value((num(k_86645) * 21.0)), TX(9635)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t199055, NM(183), SITE(129790), t199056, uint32_t(4)); }); });
}
for (Walk t199057(listed({Value((-1.0)), Value(1.0)})); t199057.next();) { Value k_86646 = t199057.now();
{

(void)({ const Value t199058 = P14_86642; ({ const Value t199059[] = {f14738(TX(9636), k_86646), c2_86644}; invoke(t199058, NM(181), SITE(129791), t199059, uint32_t(2)); }); });
(void)({ const Value t199060 = P14_86642; ({ const Value t199061[] = {f14738(TX(9636), k_86646), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t199060, NM(236), SITE(129792), t199061, uint32_t(4)); }); });
(void)({ const Value t199062 = P14_86642; ({ const Value t199063[] = {f14738(TX(9637), k_86646), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199062, NM(181), SITE(129793), t199063, uint32_t(2)); }); });
(void)({ const Value t199064 = P14_86642; ({ const Value t199065[] = {({ const Value t199066[] = {Value((num(k_86646) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box5_3758, undefined, t199066, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199064, NM(181), SITE(129794), t199065, uint32_t(2)); }); });
(void)({ const Value t199067 = P14_86642; ({ const Value t199068[] = {glue({TX(1643), Value((num(k_86646) * 14.6)), TX(9638)}), Value(0.3), TX(1424), Value(0.9)}; invoke(t199067, NM(183), SITE(129795), t199068, uint32_t(4)); }); });
(void)({ const Value t199069 = P14_86642; ({ const Value t199070[] = {glue({TX(1643), Value(((num(k_86646) * 12.0) - 0.8)), TX(9639)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t199069, NM(183), SITE(129796), t199070, uint32_t(4)); }); });
}
}
(void)({ const Value t199071 = P14_86642; ({ const Value t199072[] = {({ const Value t199073[] = {TX(9640)}; call(G.s_3754, undefined, t199073, uint32_t(1)); }), c2_86644}; invoke(t199071, NM(181), SITE(129797), t199072, uint32_t(2)); }); });
(void)({ const Value t199074 = P14_86642; ({ const Value t199075[] = {({ const Value t199076[] = {TX(9641)}; call(G.s_3754, undefined, t199076, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199074, NM(181), SITE(129798), t199075, uint32_t(2)); }); });
(void)({ const Value t199077 = P14_86642; ({ const Value t199078[] = {({ const Value t199079[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199079, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t199077, NM(181), SITE(129799), t199078, uint32_t(2)); }); });
(void)({ const Value t199080 = P14_86642; ({ const Value t199081[] = {({ const Value t199082[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199082, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t199080, NM(236), SITE(129800), t199081, uint32_t(4)); }); });
(void)({ const Value t199083 = P14_86642; ({ const Value t199084[] = {({ const Value t199085[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring3_3757, undefined, t199085, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199083, NM(183), SITE(129801), t199084, uint32_t(4)); }); });
(void)({ const Value t199086 = P14_86642; ({ const Value t199087[] = {({ const Value t199088[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring3_3757, undefined, t199088, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t199086, NM(183), SITE(129802), t199087, uint32_t(4)); }); });
(void)({ const Value t199089 = P14_86642; ({ const Value t199090[] = {TX(9642), Value(0.3), TX(1575), Value(0.2)}; invoke(t199089, NM(183), SITE(129803), t199090, uint32_t(4)); }); });
return undefined;
}
// bonnet 122781
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87368 = c[0]; 
for (Walk t204997(listed({Value((-25.0)), Value(53.0)})); t204997.next();) { Value x_87370 = t204997.now();
{
(void)({ const Value t204998 = P14_87368; ({ const Value t204999[] = {({ const Value t205000[] = {x_87370, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205000, uint32_t(5)); }), TX(1423)}; invoke(t204998, NM(181), SITE(131815), t204999, uint32_t(2)); }); });
(void)({ const Value t205001 = P14_87368; ({ const Value t205002[] = {({ const Value t205003[] = {x_87370, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205003, uint32_t(5)); }), x_87370, add(x_87370, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1575)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t205001, NM(1803), SITE(131816), t205002, uint32_t(4)); }); });
(void)({ const Value t205004 = P14_87368; ({ const Value t205005[] = {({ const Value t205006[] = {x_87370, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_3784, undefined, t205006, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205004, NM(181), SITE(131817), t205005, uint32_t(2)); }); });
(void)({ const Value t205007 = P14_87368; ({ const Value t205008[] = {({ const Value t205009[] = {Value((num(x_87370) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_3784, undefined, t205009, uint32_t(5)); }), TX(2531)}; invoke(t205007, NM(181), SITE(131818), t205008, uint32_t(2)); }); });
(void)({ const Value t205010 = P14_87368; ({ const Value t205011[] = {({ const Value t205012[] = {x_87370, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205012, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205010, NM(183), SITE(131819), t205011, uint32_t(4)); }); });
}
}
Value b_87369 = ({ const Value t205013[] = {TX(10716)}; call(G.shut_3781, undefined, t205013, uint32_t(1)); });
(void)({ const Value t205014 = P14_87368; ({ const Value t205015[] = {b_87369}; invoke(t205014, NM(181), SITE(131820), t205015, uint32_t(1)); }); });
(void)({ const Value t205016 = P14_87368; ({ const Value t205017[] = {b_87369, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205016, NM(236), SITE(131821), t205017, uint32_t(4)); }); });
(void)({ const Value t205018 = P14_87368; ({ const Value t205019[] = {b_87369, Value(0.5), TX(2505), Value(0.7)}; invoke(t205018, NM(183), SITE(131822), t205019, uint32_t(4)); }); });
(void)({ const Value t205020 = P14_87368; ({ const Value t205021[] = {({ const Value t205022[] = {TX(10717)}; call(G.run4_3782, undefined, t205022, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205020, NM(183), SITE(131823), t205021, uint32_t(4)); }); });
(void)({ const Value t205023 = P14_87368; ({ const Value t205024[] = {({ const Value t205025[] = {TX(10718)}; call(G.run4_3782, undefined, t205025, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t205023, NM(183), SITE(131824), t205024, uint32_t(4)); }); });
(void)({ const Value t205026 = P14_87368; ({ const Value t205027[] = {({ const Value t205028[] = {TX(10719)}; call(G.run4_3782, undefined, t205028, uint32_t(1)); }), Value(0.9), TX(1423), Value(1.0)}; invoke(t205026, NM(183), SITE(131825), t205027, uint32_t(4)); }); });
(void)({ const Value t205029 = P14_87368; ({ const Value t205030[] = {({ const Value t205031[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205031, uint32_t(5)); }), TX(1423)}; invoke(t205029, NM(181), SITE(131826), t205030, uint32_t(2)); }); });
(void)({ const Value t205032 = P14_87368; ({ const Value t205033[] = {({ const Value t205034[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_3784, undefined, t205034, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t205032, NM(236), SITE(131827), t205033, uint32_t(4)); }); });
(void)({ const Value t205035 = P14_87368; ({ const Value t205036[] = {({ const Value t205037[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_3784, undefined, t205037, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205035, NM(183), SITE(131828), t205036, uint32_t(4)); }); });
return undefined;
}
// seg 125038
Value w14953(const Call& c) { (void)c;     Value p_87895 = c[0]; 
Value s2_87896 = TX(2);
{ double i_87897 = 0.0;
for (; ({ double t208856 = (i_87897 + 1.0); less(Value(t208856), lengthOf(p_87895, SITE(133279)), 0); }); (i_87897 = (i_87897 + 1.0))) {
{
Value b_87898 = element(p_87895, i_87897); Value c2_87899 = element(p_87895, (i_87897 + 1.0)); Value a2_87900 = (truthy(element(b_87898, 2.0)) ? null : element(p_87895, (i_87897 - 1.0))); Value d_87901 = (truthy(element(c2_87899, 2.0)) ? null : element(p_87895, (i_87897 + 2.0))); double L3_87902 = ({ double t208859 = ({ Value t208857 = element(c2_87899, 0.0); (num(t208857) - num(element(b_87898, 0.0))); }); Jhypot(t208859, ({ Value t208858 = element(c2_87899, 1.0); (num(t208858) - num(element(b_87898, 1.0))); })); }); Value u_87904 = f14954(a2_87900, b_87898, c2_87899, L3_87902); Value v_87905 = f14954(b_87898, c2_87899, d_87901, L3_87902);
(void)(s2_87896 = ({ Value t208868 = s2_87896; add(t208868, glue({TX(932), ({ const Value t208866 = ({ const Value t208864 = listed({({ Value t208860 = element(b_87898, 0.0); add(t208860, element(u_87904, 0.0)); }), ({ Value t208861 = element(b_87898, 1.0); add(t208861, element(u_87904, 1.0)); }), Value(({ Value t208862 = element(c2_87899, 0.0); (num(t208862) - num(element(v_87905, 0.0))); })), Value(({ Value t208863 = element(c2_87899, 1.0); (num(t208863) - num(element(v_87905, 1.0))); })), element(c2_87899, 0.0), element(c2_87899, 1.0)}); ({ const Value t208865[] = {Value(function(w14955, "", 1, {}, 2))}; invoke(t208864, NM(16), SITE(133280), t208865, uint32_t(1)); }); }); ({ const Value t208867[] = {TX(1)}; invoke(t208866, NM(17), SITE(133281), t208867, uint32_t(1)); }); })})); }));
}
} }
return s2_87896;
}
// dash 127272
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88517 = c[0]; 
(void)({ const Value t212669 = P14_88517; ({ const Value t212670[] = {TX(12275), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t212669, NM(181), SITE(134760), t212670, uint32_t(2)); }); });
(void)({ const Value t212671 = P14_88517; ({ const Value t212672[] = {TX(12276), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t212671, NM(236), SITE(134761), t212672, uint32_t(4)); }); });
(void)({ const Value t212673 = P14_88517; ({ const Value t212674[] = {TX(12277), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t212673, NM(236), SITE(134762), t212674, uint32_t(4)); }); });
Value H6_88518 = TX(12278);
(void)({ const Value t212675 = P14_88517; ({ const Value t212676[] = {H6_88518, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t212675, NM(181), SITE(134763), t212676, uint32_t(2)); }); });
(void)({ const Value t212677 = P14_88517; ({ const Value t212678[] = {TX(12279), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t212677, NM(236), SITE(134764), t212678, uint32_t(4)); }); });
(void)({ const Value t212679 = P14_88517; ({ const Value t212680[] = {TX(12280), Value(0.35), TX(1424), Value(0.9)}; invoke(t212679, NM(183), SITE(134765), t212680, uint32_t(4)); }); });
(void)({ const Value t212681 = P14_88517; ({ const Value t212682[] = {TX(12281), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212681, NM(181), SITE(134766), t212682, uint32_t(2)); }); });
for (Walk t212683(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t212683.next();) { const Value t212684 = listOf(t212683.now()); Value x_88521 = element(t212684, 0.0); Value w_88522 = element(t212684, 1.0);
{
(void)({ const Value t212685 = P14_88517; ({ const Value t212686[] = {({ const Value t212687[] = {x_88521, Value((-28.0)), add(w_88522, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3903, undefined, t212687, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t212685, NM(181), SITE(134767), t212686, uint32_t(2)); }); });
(void)({ const Value t212688 = P14_88517; ({ const Value t212689[] = {({ const Value t212690[] = {x_88521, Value((-28.0)), w_88522, Value(13.4), Value(2.6)}; call(G.oct_3903, undefined, t212690, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212688, NM(181), SITE(134768), t212689, uint32_t(2)); }); });
(void)({ const Value t212691 = P14_88517; ({ const Value t212692[] = {({ const Value t212693[] = {x_88521, Value((-28.0)), w_88522, Value(13.4), Value(2.6)}; call(G.oct_3903, undefined, t212693, uint32_t(5)); }), Value(0.25), TX(1424), Value(1.0)}; invoke(t212691, NM(183), SITE(134769), t212692, uint32_t(4)); }); });
}
}
(void)({ const Value t212694 = P14_88517; ({ const Value t212695[] = {({ const Value t212696[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212696, uint32_t(5)); }), TX(1424)}; invoke(t212694, NM(181), SITE(134770), t212695, uint32_t(2)); }); });
(void)({ const Value t212697 = P14_88517; ({ const Value t212698[] = {({ const Value t212699[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212699, uint32_t(5)); }), TX(1424)}; invoke(t212697, NM(181), SITE(134771), t212698, uint32_t(2)); }); });
for (Walk t212700(listed({Value((-26.0)), Value((-30.6))})); t212700.next();) { Value y_88523 = t212700.now();
{
(void)({ const Value t212701 = P14_88517; ({ const Value t212702[] = {({ const Value t212703[] = {Value((-27.0)), y_88523, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3833, undefined, t212703, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t212701, NM(183), SITE(134772), t212702, uint32_t(4)); }); });
(void)({ const Value t212704 = P14_88517; ({ const Value t212705[] = {({ const Value t212706[] = {Value((-27.0)), y_88523, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3833, undefined, t212706, uint32_t(5)); }), Value((num(y_88523) - 1.2)), add(y_88523, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t212704, NM(236), SITE(134773), t212705, uint32_t(4)); }); });
}
}
(void)({ const Value t212707 = P14_88517; ({ const Value t212708[] = {TX(12282), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t212707, NM(181), SITE(134774), t212708, uint32_t(2)); }); });
(void)({ const Value t212709 = P14_88517; ({ const Value t212710[] = {TX(12283), Value(0.25), TX(2532), Value(0.6)}; invoke(t212709, NM(183), SITE(134775), t212710, uint32_t(4)); }); });
Value O2_88519 = TX(12284);
(void)({ const Value t212711 = P14_88517; ({ const Value t212712[] = {O2_88519, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212711, NM(181), SITE(134776), t212712, uint32_t(2)); }); });
(void)({ const Value t212713 = P14_88517; ({ const Value t212714[] = {O2_88519, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t212713, NM(183), SITE(134777), t212714, uint32_t(4)); }); });
(void)({ const Value t212715[] = {P14_88517, G.ALFA_3902}; call(G.dark4_3895, undefined, t212715, uint32_t(2)); });
(void)({ const Value t212716 = P14_88517; ({ const Value t212717[] = {({ const Value t212718[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3832, undefined, t212718, uint32_t(3)); }), TX(1424)}; invoke(t212716, NM(181), SITE(134778), t212717, uint32_t(2)); }); });
{ double i_88524 = 0.0;
for (; (i_88524 < 7.0); (i_88524 = (i_88524 + 1.0))) {
{
double x_88525 = (27.2 + (i_88524 * 2.7)); bool g_88526 = (i_88524 < 3.0);
(void)({ const Value t212720 = P14_88517; ({ const Value t212721[] = {({ const Value t212722[] = {Value(x_88525), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3833, undefined, t212722, uint32_t(5)); }), (g_88526 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t212720, NM(181), SITE(134779), t212721, uint32_t(2)); }); });
if (g_88526) {
{
(void)({ const Value t212723 = P14_88517; ({ const Value t212724[] = {({ const Value t212725[] = {Value(x_88525), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3833, undefined, t212725, uint32_t(5)); }), (truthy(i_88524) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t212723, NM(181), SITE(134780), t212724, uint32_t(2)); }); });
(void)({ const Value t212726 = P14_88517; ({ const Value t212727[] = {({ const Value t212728[] = {Value(x_88525), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3833, undefined, t212728, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212726, NM(236), SITE(134781), t212727, uint32_t(4)); }); });
}
} else {
(void)({ const Value t212729 = P14_88517; ({ const Value t212730[] = {({ const Value t212731[] = {Value(x_88525), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3833, undefined, t212731, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t212729, NM(183), SITE(134782), t212730, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212732 = P14_88517; ({ const Value t212733[] = {TX(12285), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t212732, NM(181), SITE(134783), t212733, uint32_t(2)); }); });
for (Walk t212734(listed({Value(29.0), Value(41.4)})); t212734.next();) { Value x_88527 = t212734.now();
(void)({ const Value t212735[] = {P14_88517, x_88527, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3859, undefined, t212735, uint32_t(6)); });
}
(void)({ const Value t212736 = P14_88517; ({ const Value t212737[] = {({ const Value t212738[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3833, undefined, t212738, uint32_t(5)); }), TX(1424)}; invoke(t212736, NM(181), SITE(134784), t212737, uint32_t(2)); }); });
(void)({ const Value t212739 = P14_88517; ({ const Value t212740[] = {({ const Value t212741[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3833, undefined, t212741, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212739, NM(183), SITE(134785), t212740, uint32_t(4)); }); });
(void)({ const Value t212742 = P14_88517; ({ const Value t212743[] = {TX(12286), TX(1424), Value(0.18)}; invoke(t212742, NM(181), SITE(134786), t212743, uint32_t(3)); }); });
for (Walk t212744(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t212744.next();) { const Value t212745 = listOf(t212744.now()); Value x_88528 = element(t212745, 0.0); Value y_88529 = element(t212745, 1.0); Value r_88530 = element(t212745, 2.0);
{
(void)({ const Value t212746 = P14_88517; ({ const Value t212747[] = {({ const Value t212748[] = {x_88528, y_88529, add(r_88530, Value(0.7))}; call(G.ell_3832, undefined, t212748, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t212746, NM(181), SITE(134787), t212747, uint32_t(2)); }); });
(void)({ const Value t212749 = P14_88517; ({ const Value t212750[] = {({ const Value t212751[] = {x_88528, y_88529, r_88530}; call(G.ell_3832, undefined, t212751, uint32_t(3)); }), TX(1424)}; invoke(t212749, NM(181), SITE(134788), t212750, uint32_t(2)); }); });
{ double k_88531 = (-2.0);
for (; (k_88531 < 3.0); (k_88531 = (k_88531 + 1.0))) {
(void)({ const Value t212753 = P14_88517; ({ const Value t212754[] = {glue({TX(1643), Value((num(x_88528) - std::sqrt(({ double t212756 = (num(r_88530) * num(r_88530)); (t212756 - (({ double t212755 = k_88531; (t212755 * k_88531); }) * 1.8)); })))), TX(1), add(y_88529, Value((k_88531 * 1.34))), TX(2502), add(x_88528, Value(std::sqrt(({ double t212758 = (num(r_88530) * num(r_88530)); (t212758 - (({ double t212757 = k_88531; (t212757 * k_88531); }) * 1.8)); })))), TX(1), add(y_88529, Value((k_88531 * 1.34)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t212753, NM(183), SITE(134789), t212754, uint32_t(4)); }); });
} }
(void)({ const Value t212759 = P14_88517; ({ const Value t212760[] = {({ const Value t212761[] = {x_88528, y_88529, Value(1.0)}; call(G.ell_3832, undefined, t212761, uint32_t(3)); }), TX(2532)}; invoke(t212759, NM(181), SITE(134790), t212760, uint32_t(2)); }); });
}
}
Value G16_88520 = TX(12287);
(void)({ const Value t212762 = P14_88517; ({ const Value t212763[] = {G16_88520, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t212762, NM(236), SITE(134791), t212763, uint32_t(4)); }); });
(void)({ const Value t212764 = P14_88517; ({ const Value t212765[] = {G16_88520, Value(0.4), TX(1424), Value(0.8)}; invoke(t212764, NM(183), SITE(134792), t212765, uint32_t(4)); }); });
(void)({ const Value t212766 = P14_88517; ({ const Value t212767[] = {({ const Value t212768[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3833, undefined, t212768, uint32_t(5)); }), TX(1424)}; invoke(t212766, NM(181), SITE(134793), t212767, uint32_t(2)); }); });
(void)({ const Value t212769[] = {P14_88517, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3838, undefined, t212769, uint32_t(5)); });
return undefined;
}
// bonnet 127940
Value w15079(const Call& c) { (void)c;     Value P14_88694 = c[0]; 
Value N8_88695 = TX(12500);
(void)({ const Value t213864 = P14_88694; ({ const Value t213865[] = {N8_88695, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t213864, NM(236), SITE(135233), t213865, uint32_t(4)); }); });
(void)({ const Value t213866 = P14_88694; ({ const Value t213867[] = {TX(12501), Value(0.4), TX(2505), Value(0.6)}; invoke(t213866, NM(183), SITE(135234), t213867, uint32_t(4)); }); });
(void)({ const Value t213868 = P14_88694; ({ const Value t213869[] = {TX(12502), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213868, NM(236), SITE(135235), t213869, uint32_t(4)); }); });
(void)({ const Value t213870 = P14_88694; ({ const Value t213871[] = {TX(12503), Value(0.5), TX(1416), Value(0.5)}; invoke(t213870, NM(183), SITE(135236), t213871, uint32_t(4)); }); });
(void)({ const Value t213872 = P14_88694; ({ const Value t213873[] = {TX(12504), TX(1424), Value(0.85)}; invoke(t213872, NM(181), SITE(135237), t213873, uint32_t(3)); }); });
(void)({ const Value t213874 = P14_88694; ({ const Value t213875[] = {TX(12505), Value(1.0), TX(1424), Value(0.95)}; invoke(t213874, NM(183), SITE(135238), t213875, uint32_t(4)); }); });
return undefined;
}
// draw 128823
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88916 = c[0]; 
Value c2_88917 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_88918 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t215469[] = {P14_88916, Value(4.0), Value(25.0)}; call(G.stalks_3793, undefined, t215469, uint32_t(3)); });
for (Walk t215470(listed({Value((-1.0)), Value(1.0)})); t215470.next();) { Value k_88920 = t215470.now();
{
(void)({ const Value t215471[] = {P14_88916, listed({listed({Value((num(k_88920) * 4.0)), Value(0.4)}), listed({Value((num(k_88920) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_88917}; call(G.spoke2_3791, undefined, t215471, uint32_t(5)); });
(void)({ const Value t215472[] = {P14_88916, listed({listed({Value((num(k_88920) * 3.0)), Value((-3.0))}), listed({Value((num(k_88920) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_88917}; call(G.spoke2_3791, undefined, t215472, uint32_t(5)); });
(void)({ const Value t215473 = P14_88916; ({ const Value t215474[] = {glue({TX(1643), Value((num(k_88920) * 7.0)), TX(12801), Value((num(k_88920) * 17.0)), TX(12802)}), Value(0.8), e_88918, Value(0.9)}; invoke(t215473, NM(183), SITE(135817), t215474, uint32_t(4)); }); });
(void)({ const Value t215475 = P14_88916; ({ const Value t215476[] = {glue({TX(1643), Value((num(k_88920) * 5.6)), TX(12803), Value((num(k_88920) * 10.4)), TX(12804)}), Value(0.8), e_88918, Value(0.9)}; invoke(t215475, NM(183), SITE(135818), t215476, uint32_t(4)); }); });
}
}
(void)({ const Value t215477[] = {P14_88916, Value(19.4), Value(2.5), c2_88917}; call(G.rim2_3790, undefined, t215477, uint32_t(4)); });
Value h4_88919 = ({ const Value t215478[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3783, undefined, t215478, uint32_t(3)); });
(void)({ const Value t215479 = P14_88916; ({ const Value t215480[] = {h4_88919, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t215479, NM(236), SITE(135819), t215480, uint32_t(4)); }); });
(void)({ const Value t215481 = P14_88916; ({ const Value t215482[] = {h4_88919, Value(0.4), TX(1424), Value(0.8)}; invoke(t215481, NM(183), SITE(135820), t215482, uint32_t(4)); }); });
(void)({ const Value t215483 = P14_88916; ({ const Value t215484[] = {({ const Value t215485[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3783, undefined, t215485, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t215483, NM(183), SITE(135821), t215484, uint32_t(4)); }); });
return undefined;
}
// function 132084
Value w15407(const Call& c) { (void)c;   const double len2_90339 = num(c.fn->held_()[0]);  Value v_90361 = c[0]; 
return Value((num(v_90361) / len2_90339));
}
// under 132153
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90385 = c[0]; Value st4_90386 = c[1]; 
Value h4_90387 = ({ const Value t220870 = ({ const Value t220868 = get(t_90385, NM(76), SITE(138287)); ({ const Value t220869[] = {Value(function(w15415, "", 1, {}, 2))}; invoke(t220868, NM(355), SITE(138288), t220869, uint32_t(1)); }); }); truthy(t220870) ? t220870 : element(get(t_90385, NM(76), SITE(138289)), 0.0); }); Value key7_90388 = ({ Value t220871 = add(Value(Jround(num(get(t_90385, NM(77), SITE(138290))))), TX(488)); add(t220871, Value(Jround((Jmod(num(get(st4_90386, NM(122), SITE(138291))), 24.0) * 12.0)))); });
if (equal(key7_90388, get(self, NM(193), SITE(138292)))) {
return get(self, NM(1302), SITE(138293));
}
(void)({ const Value t220872 = key7_90388; set(self, NM(193), t220872, SITE(138294)); t220872; });
Value A3_90389 = get(self, NM(1385), SITE(138295));
Box* L3_90390 = box(null);
(void)({ Value t220875 = get(A3_90389, NM(3268), SITE(138296)); Value t220876 = made(SHAPE(1927), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t220877 = get(self, NM(4), SITE(138297)); f1974(t220875, t220876, t220877, made(SHAPE(2134), {get(st4_90386, NM(122), SITE(138298)), ({ const Value t220873 = get(st4_90386, NM(123), SITE(138299)); truthy(t220873) ? t220873 : Value(0.0); }), Value(0.0), Value((num(({ Value t220874 = get(h4_90387, NM(95), SITE(138300)); add(t220874, get(h4_90387, NM(96), SITE(138301))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w15416, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_90390), 0)}, 2))})); });
Value z_90391 = ({ const Value t220878 = L3_90390->v; ({ const Value t220879[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220878, NM(267), SITE(138302), t220879, uint32_t(1)); }); }); Value m3_90392 = ({ const Value t220880[] = {Value(16.0)}; construct(global(NM(510), SITE(138303)), t220880, uint32_t(1)); });
(void)({ const Value t220881 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t220882[] = {Value(function(w15417, "", 2, {Value(reinterpret_cast<uint64_t>(L3_90390), 0), z_90391, m3_90392}, 2))}; invoke(t220881, NM(21), SITE(138304), t220882, uint32_t(1)); }); });
{ double k_90399 = 0.0;
for (; (k_90399 < 3.0); (k_90399 = (k_90399 + 1.0))) {
(void)({ double t220885 = (12.0 + k_90399); ({ const double t220884 = (num(element(z_90391, k_90399)) / 255.0); put(m3_90392, Value(t220885), Value(t220884)); t220884; }); });
} }
(void)({ const double t220886 = 1.0; put(m3_90392, Value(15.0), Value(t220886)); t220886; });
return ({ const Value t220887 = m3_90392; set(self, NM(1302), t220887, SITE(138305)); t220887; });
}
// function 134393
Value w15607(const Call& c) { (void)c;     Value q2_91590 = c[0]; 
return Value((num(q2_91590) * 0.09));
}
// door 135155
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92190 = c[0]; 
(void)({ const Value t225560 = D9_92190; ({ const Value t225561[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t225560, NM(183), SITE(142207), t225561, uint32_t(4)); }); });
(void)({ const Value t225562 = D9_92190; ({ const Value t225563[] = {({ const Value t225564 = D9_92190; ({ const Value t225565[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225564, NM(82), SITE(142208), t225565, uint32_t(5)); }); }), TX(1424)}; invoke(t225562, NM(181), SITE(142209), t225563, uint32_t(2)); }); });
(void)({ const Value t225566 = D9_92190; ({ const Value t225567[] = {({ const Value t225568 = D9_92190; ({ const Value t225569[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225568, NM(82), SITE(142210), t225569, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t225566, NM(47), SITE(142211), t225567, uint32_t(4)); }); });
(void)({ const Value t225570 = D9_92190; ({ const Value t225571[] = {({ const Value t225572 = D9_92190; ({ const Value t225573[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t225572, NM(82), SITE(142212), t225573, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225570, NM(181), SITE(142213), t225571, uint32_t(4)); }); });
(void)({ const Value t225574 = D9_92190; ({ const Value t225575[] = {({ const Value t225576 = D9_92190; ({ const Value t225577[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t225576, NM(82), SITE(142214), t225577, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t225574, NM(181), SITE(142215), t225575, uint32_t(4)); }); });
(void)({ const Value t225578 = D9_92190; ({ const Value t225579[] = {TX(13462), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t225578, NM(183), SITE(142216), t225579, uint32_t(5)); }); });
(void)({ const Value t225580 = D9_92190; ({ const Value t225581[] = {TX(13463), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t225580, NM(183), SITE(142217), t225581, uint32_t(5)); }); });
(void)({ const Value t225582 = D9_92190; ({ const Value t225583[] = {TX(13464), Value(0.4), TX(1424), Value(0.7)}; invoke(t225582, NM(47), SITE(142218), t225583, uint32_t(4)); }); });
(void)({ const Value t225584[] = {D9_92190, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4127, undefined, t225584, uint32_t(4)); });
return undefined;
}
// door 135448
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92233 = c[0]; 
Value L3_92234 = TX(13513);
(void)({ const Value t225909 = D9_92233; ({ const Value t225910[] = {L3_92234, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t225909, NM(181), SITE(142372), t225910, uint32_t(2)); }); });
(void)({ const Value t225911 = D9_92233; ({ const Value t225912[] = {L3_92234, listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t225911, NM(236), SITE(142373), t225912, uint32_t(2)); }); });
(void)({ const Value t225913 = D9_92233; ({ const Value t225914[] = {TX(13514), Value(0.5), TX(1424), Value(0.8)}; invoke(t225913, NM(183), SITE(142374), t225914, uint32_t(4)); }); });
(void)({ const Value t225915 = D9_92233; ({ const Value t225916[] = {TX(13515), Value(0.45), TX(1424), Value(0.7)}; invoke(t225915, NM(183), SITE(142375), t225916, uint32_t(4)); }); });
Value I2_92235 = TX(13516);
(void)({ const Value t225917 = D9_92233; ({ const Value t225918[] = {I2_92235, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t225917, NM(181), SITE(142376), t225918, uint32_t(2)); }); });
(void)({ const Value t225919 = D9_92233; ({ const Value t225920[] = {I2_92235, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t225919, NM(236), SITE(142377), t225920, uint32_t(2)); }); });
(void)({ const Value t225921 = D9_92233; ({ const Value t225922[] = {I2_92235, Value(0.4), TX(1424), Value(0.7)}; invoke(t225921, NM(47), SITE(142378), t225922, uint32_t(4)); }); });
(void)({ const Value t225923[] = {D9_92233, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4132, undefined, t225923, uint32_t(4)); });
(void)({ const Value t225924 = D9_92233; ({ const Value t225925[] = {({ const Value t225926 = D9_92233; ({ const Value t225927[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225926, NM(15), SITE(142379), t225927, uint32_t(3)); }); }), TX(1424)}; invoke(t225924, NM(181), SITE(142380), t225925, uint32_t(2)); }); });
(void)({ const Value t225928 = D9_92233; ({ const Value t225929[] = {({ const Value t225930 = D9_92233; ({ const Value t225931[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225930, NM(15), SITE(142381), t225931, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t225928, NM(47), SITE(142382), t225929, uint32_t(4)); }); });
(void)({ const Value t225932 = D9_92233; ({ const Value t225933[] = {TX(13517), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t225932, NM(181), SITE(142383), t225933, uint32_t(4)); }); });
(void)({ const Value t225934 = D9_92233; ({ const Value t225935[] = {TX(13518), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t225934, NM(183), SITE(142384), t225935, uint32_t(5)); }); });
(void)({ const Value t225936[] = {D9_92233, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4131, undefined, t225936, uint32_t(5)); });
return undefined;
}
// door 135730
Value w15734(const Call& c) { (void)c;     Value D9_92278 = c[0]; 
(void)({ const Value t226232 = D9_92278; ({ const Value t226233[] = {TX(13573), Value(0.5), TX(1424), Value(0.75)}; invoke(t226232, NM(183), SITE(142522), t226233, uint32_t(4)); }); });
(void)({ const Value t226234 = D9_92278; ({ const Value t226235[] = {({ const Value t226236 = D9_92278; ({ const Value t226237[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t226236, NM(82), SITE(142523), t226237, uint32_t(5)); }); }), TX(1424)}; invoke(t226234, NM(181), SITE(142524), t226235, uint32_t(2)); }); });
(void)({ const Value t226238 = D9_92278; ({ const Value t226239[] = {TX(13574), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t226238, NM(236), SITE(142525), t226239, uint32_t(3)); }); });
(void)({ const Value t226240 = D9_92278; ({ const Value t226241[] = {({ const Value t226242 = D9_92278; ({ const Value t226243[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226242, NM(15), SITE(142526), t226243, uint32_t(3)); }); }), TX(1424)}; invoke(t226240, NM(181), SITE(142527), t226241, uint32_t(2)); }); });
(void)({ const Value t226244 = D9_92278; ({ const Value t226245[] = {({ const Value t226246 = D9_92278; ({ const Value t226247[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t226246, NM(15), SITE(142528), t226247, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t226244, NM(47), SITE(142529), t226245, uint32_t(4)); }); });
(void)({ const Value t226248 = D9_92278; ({ const Value t226249[] = {TX(13575), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t226248, NM(181), SITE(142530), t226249, uint32_t(4)); }); });
(void)({ const Value t226250 = D9_92278; ({ const Value t226251[] = {TX(13575), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.1)})}), Value(5.0)}; invoke(t226250, NM(236), SITE(142531), t226251, uint32_t(3)); }); });
(void)({ const Value t226252 = D9_92278; ({ const Value t226253[] = {TX(13576), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t226252, NM(181), SITE(142532), t226253, uint32_t(4)); }); });
(void)({ const Value t226254 = D9_92278; ({ const Value t226255[] = {TX(13577), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t226254, NM(183), SITE(142533), t226255, uint32_t(5)); }); });
(void)({ const Value t226256 = D9_92278; ({ const Value t226257[] = {({ const Value t226258 = D9_92278; ({ const Value t226259[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t226258, NM(15), SITE(142534), t226259, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226256, NM(181), SITE(142535), t226257, uint32_t(2)); }); });
return undefined;
}
// speaker3 135861
Value w15747(const Call& c) { (void)c;     Value D9_92321 = c[0]; Value b_92322 = c[1]; Value h4_92323 = c[2]; Value r_92324 = c[3]; Value t226453 = c[4]; if (t226453.undef()) t226453 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92325 = t226453; 
(void)({ const Value t226454 = D9_92321; ({ const Value t226455[] = {({ const Value t226456 = D9_92321; ({ const Value t226457[] = {b_92322, h4_92323, r_92324}; invoke(t226456, NM(15), SITE(142630), t226457, uint32_t(3)); }); }), col_92325}; invoke(t226454, NM(181), SITE(142631), t226455, uint32_t(2)); }); });
(void)({ const Value t226458 = D9_92321; ({ const Value t226459[] = {({ const Value t226460 = D9_92321; ({ const Value t226461[] = {b_92322, h4_92323, r_92324}; invoke(t226460, NM(15), SITE(142632), t226461, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226458, NM(47), SITE(142633), t226459, uint32_t(4)); }); });
(void)({ const Value t226462 = D9_92321; ({ const Value t226463[] = {({ const Value t226464 = D9_92321; ({ const Value t226465[] = {b_92322, h4_92323, Value((num(r_92324) * 0.72))}; invoke(t226464, NM(15), SITE(142634), t226465, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226462, NM(47), SITE(142635), t226463, uint32_t(4)); }); });
return undefined;
}
// crank4 136109
Value w15762(const Call& c) { (void)c;     Value D9_92366 = c[0]; Value b_92367 = c[1]; Value h4_92368 = c[2]; Value x_92369 = c[3]; Value y_92370 = c[4]; Value t226745 = c[5]; if (t226745.undef()) t226745 = TX(2549); Value col_92371 = t226745; Value t226746 = c[6]; if (t226746.undef()) t226746 = TX(1424); Value tip2_92372 = t226746; 
(void)({ const Value t226747 = D9_92366; ({ const Value t226748[] = {({ const Value t226749 = D9_92366; ({ const Value t226750[] = {b_92367, h4_92368, Value(2.4)}; invoke(t226749, NM(15), SITE(142767), t226750, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226747, NM(181), SITE(142768), t226748, uint32_t(4)); }); });
(void)({ const Value t226751 = D9_92366; ({ const Value t226752[] = {({ const Value t226753 = D9_92366; ({ const Value t226754[] = {b_92367, h4_92368, Value(2.4)}; invoke(t226753, NM(15), SITE(142769), t226754, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226751, NM(47), SITE(142770), t226752, uint32_t(5)); }); });
(void)({ const Value t226755 = D9_92366; ({ const Value t226756[] = {listed({listed({b_92367, h4_92368}), listed({add(b_92367, x_92369), add(h4_92368, y_92370)})}), Value(1.7), col_92371, Value(1.0), Value(3.0)}; invoke(t226755, NM(183), SITE(142771), t226756, uint32_t(5)); }); });
(void)({ const Value t226757 = D9_92366; ({ const Value t226758[] = {listed({listed({Value((num(b_92367) - 0.3)), h4_92368}), listed({Value((num(add(b_92367, x_92369)) - 0.3)), add(h4_92368, y_92370)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226757, NM(183), SITE(142772), t226758, uint32_t(5)); }); });
(void)({ const Value t226759 = D9_92366; ({ const Value t226760[] = {({ const Value t226761 = D9_92366; ({ const Value t226762[] = {add(b_92367, x_92369), add(h4_92368, y_92370), Value(2.0)}; invoke(t226761, NM(15), SITE(142773), t226762, uint32_t(3)); }); }), tip2_92372, Value(1.0), Value(6.0)}; invoke(t226759, NM(181), SITE(142774), t226760, uint32_t(4)); }); });
(void)({ const Value t226763 = D9_92366; ({ const Value t226764[] = {({ const Value t226765 = D9_92366; ({ const Value t226766[] = {add(b_92367, x_92369), add(h4_92368, y_92370), Value(2.0)}; invoke(t226765, NM(15), SITE(142775), t226766, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226763, NM(47), SITE(142776), t226764, uint32_t(5)); }); });
return undefined;
}
// dust 137705
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value o_92951 = c[0]; Value u_92952 = c[1]; 
bool leg3_92953 = (Jmod(num(u_92952), 2.2) > 1.1); double w_92954 = (std::sin(((num(u_92952) * G.TAU62_4198) * 2.6)) * 0.06);
(void)({ const Value t228434[] = {o_92951, Value((G.STAND2_4225 - (0.03 * double(leg3_92953)))), Value((leg3_92953 ? 26.0 : 6.0)), Value((leg3_92953 ? 30.0 : 22.0)), (leg3_92953 ? TX(13717) : TX(3900)), (leg3_92953 ? TX(13718) : TX(3900))}; call(G.pose2_4241, undefined, t228434, uint32_t(6)); });
(void)({ const Value t228435 = o_92951; const Value t228436 = Value(10.0); const Value t228437 = element(t228435, t228436); const Value t228438 = add(t228437, Value(w_92954)); put(t228435, t228436, t228438); t228438; });
(void)({ const Value t228439 = o_92951; const Value t228440 = Value(12.0); const Value t228441 = element(t228439, t228440); const double t228442 = (num(t228441) - w_92954); put(t228439, t228440, Value(t228442)); t228442; });
return undefined;
}
// billow2 138333
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value ty_93098 = c[0]; Value n3_93099 = c[1]; Value t228827 = c[2]; if (t228827.undef()) t228827 = element(element(G.SM_3467, ty_93098), 0.0); Value col_93100 = t228827; 
Value kind3_93101 = add(Value((num(ty_93098) * 4.0)), n3_93099); Value key7_93102 = add(kind3_93101, col_93100);
if (isIn(key7_93102, G.BILLOWS_4265)) {
return element(G.BILLOWS_4265, key7_93102);
}
if (((G.held3_4266 = (G.held3_4266 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4265 = Value(object()));
(void)(G.held3_4266 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t228828 = null; put(G.BILLOWS_4265, key7_93102, t228828); t228828; });
}
Value c2_93103 = ({ const Value t228829 = global(NM(5), SITE(144207)); ({ const Value t228830[] = {TX(18)}; invoke(t228829, NM(39), SITE(144208), t228830, uint32_t(1)); }); }); Value g_93104 = ({ const Value t228831 = c2_93103; ({ const Value t228832[] = {TX(19)}; invoke(t228831, NM(41), SITE(144209), t228832, uint32_t(1)); }); }); Value h4_93105 = ({ const Value t228833[] = {({ const Value t228834 = col_93100; ({ const Value t228835[] = {Value(1.0)}; invoke(t228834, NM(211), SITE(144211), t228835, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(144210)), undefined, t228833, uint32_t(2)); }); Value rgb10_93106 = listed({Value(double(i32(num(h4_93105)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_93105)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_93105)) & i32(255.0)))});
(void)({ const double t228837 = ({ const double t228836 = 96.0; set(c2_93103, NM(40), Value(t228836), SITE(144212)); t228836; }); set(c2_93103, NM(27), Value(t228837), SITE(144213)); t228837; });
Box* q2_93107 = box(Value(((num(kind3_93101) * 7.13) + 1.0)));

{ double i_93109 = 0.0;
for (; (i_93109 < 9.0); (i_93109 = (i_93109 + 1.0))) {
{
double a2_93110 = ({ double t228839 = (i_93109 * 2.4); (t228839 + f15943(q2_93107)); }); double d_93111 = (truthy(i_93109) ? (12.0 + (13.0 * f15943(q2_93107))) : 0.0); double X_93112 = (48.0 + (std::cos(a2_93110) * d_93111)); double Y_93113 = (48.0 + (std::sin(a2_93110) * d_93111)); double R3_93114 = (truthy(i_93109) ? (13.0 + (9.0 * f15943(q2_93107))) : 27.0); double up6_93115 = (1.0 + (0.14 * (f15943(q2_93107) - 0.5))); Value G16_93116 = ({ const Value t228840 = g_93104; ({ const Value t228841[] = {Value(X_93112), Value(Y_93113), Value(0.0), Value(X_93112), Value(Y_93113), Value(R3_93114)}; invoke(t228840, NM(42), SITE(144214), t228841, uint32_t(6)); }); }); Value t_93117 = ({ const Value t228844 = ({ const Value t228842 = rgb10_93106; ({ const Value t228843[] = {Value(function(w15944, "", 1, {Value(up6_93115)}, 2))}; invoke(t228842, NM(16), SITE(144215), t228843, uint32_t(1)); }); }); invoke(t228844, NM(17), SITE(144216), nullptr, uint32_t(0)); });
for (Walk t228845(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t228845.next();) { const Value t228846 = listOf(t228845.now()); Value p_93119 = element(t228846, 0.0); Value o_93120 = element(t228846, 1.0);
(void)({ const Value t228847 = G16_93116; ({ const Value t228848[] = {p_93119, glue({TX(85), t_93117, TX(1), o_93120, TX(21)})}; invoke(t228847, NM(43), SITE(144217), t228848, uint32_t(2)); }); });
}
(void)({ const Value t228849 = G16_93116; set(g_93104, NM(25), t228849, SITE(144218)); t228849; });
(void)({ const Value t228850 = g_93104; ({ const Value t228851[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t228850, NM(44), SITE(144219), t228851, uint32_t(4)); }); });
}
} }
return ({ const Value t228852 = c2_93103; put(G.BILLOWS_4265, key7_93102, t228852); t228852; });
}
// function 139800
Value w16037(const Call& c) { (void)c;     Value h4_93847 = c[0]; 
return h4_93847;
}
// function 140748
Value w16101(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_94420 = num(c.fn->held_()[0]); const double H6_94421 = num(c.fn->held_()[1]); const double m3_94419 = num(c.fn->held_()[2]); const Value f3_94418 = c.fn->held_()[3]; const Value time_94416 = c.fn->held_()[4];  Value c2_94422 = c[0]; 
return ({ double t232809 = (num(({ const Value t232806 = get(get(self, NM(509), SITE(147665)), NM(273), SITE(147666)); truthy(t232806) ? t232806 : Value(0.0); })) * 0.2); f4124(c2_94422, Value((W8_94420 / 2.0)), (H6_94421 - 4.0), Value(m3_94419), f3_94418, time_94416, t232809, 0.0, ({ const Value t232808 = ({ const Value t232807 = get(get(self, NM(509), SITE(147667)), NM(167), SITE(147668)); !t232807.none() ? t232807 : get(self, NM(899), SITE(147669)); }); !t232808.none() ? t232808 : Value(0.0); })); });
}
// esc 141849
Value w16189(const Call& c) { (void)c;     Value s2_94861 = c[0]; 
return ({ const Value t234291 = ({ const Value t234289 = Value(toStr(s2_94861)); ({ const Value t234290[] = {regex(TX(13812), "g"), TX(13813)}; invoke(t234289, NM(1536), SITE(149213), t234290, uint32_t(2)); }); }); ({ const Value t234292[] = {regex(TX(13814), "g"), TX(13815)}; invoke(t234291, NM(1536), SITE(149214), t234292, uint32_t(2)); }); });
}
// function 141869
Value w16198(const Call& c) { (void)c;     Value c2_94870 = c[0]; 
return Value(equal(get(get(c2_94870, NM(1169), SITE(149226)), NM(3537), SITE(149227)), Value(4.0)));
}
// function 143321
Value w16366(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_95307 = c[0]; 
return Value(((num(get(self, NM(122), SITE(150955))) - num(t_95307)) < 60.0));
}
// function 143691
Value w16429(const Call& c) { Globals& G = *now_; (void)c;     Value e_95467 = c[0]; 
return Value((({ Value t236695 = ({ const double t236692 = ({ Value t236690 = get(e_95467, NM(1619), SITE(151500)); (num(t236690) * double(less(get(e_95467, NM(182), SITE(151501)), Value(1000.0), 0))); }); truthy(t236692) ? Value(t236692) : ({ const Value t236691[] = {e_95467, TX(2022), TX(1875), TX(14002)}; call(G.at12_4388, undefined, t236691, uint32_t(4)); }); }); (num(t236695) * num(({ Value t236694 = ({ Value t236693 = get(e_95467, NM(263), SITE(151502)); add(t236693, get(e_95467, NM(3664), SITE(151503))); }); add(t236694, Value((0.3 * num(get(e_95467, NM(326), SITE(151504)))))); }))); }) * 0.7));
}
// function 143766
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value e_95538 = c[0]; 
return Value((({ Value t237210 = ({ const Value t237207[] = {e_95538, TX(14022), TX(14023), TX(14026)}; call(G.at12_4388, undefined, t237207, uint32_t(4)); }); (num(t237210) * num(({ Value t237209 = ({ double t237208 = (0.5 * num(get(e_95538, NM(263), SITE(151750)))); add(Value(t237208), get(e_95538, NM(3664), SITE(151751))); }); add(t237209, Value((0.6 * num(get(e_95538, NM(326), SITE(151752)))))); }))); }) * 0.7));
}
// function 143772
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value e_95543 = c[0]; 
return Value((({ Value t237243 = ({ const Value t237240[] = {e_95543, TX(7988), TX(14025), TX(52), TX(1903), TX(14027), TX(14023), TX(14029), TX(14030)}; call(G.at12_4388, undefined, t237240, uint32_t(9)); }); (num(t237243) * num(({ const Value t237241 = e_95543; ({ const Value t237242[] = {Value((-3.0)), Value(2.0)}; invoke(t237241, NM(377), SITE(151773), t237242, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143780
Value w16512(const Call& c) { (void)c;     Value e_95550 = c[0]; 
return Value((({ Value t237286 = ({ Value t237283 = ({ const Value t237279 = e_95550; ({ const Value t237280[] = {TX(182), TX(52)}; invoke(t237279, NM(53), SITE(151791), t237280, uint32_t(2)); }); }); add(t237283, Value((0.5 * num(({ const Value t237281 = e_95550; ({ const Value t237282[] = {Value(500.0)}; invoke(t237281, NM(197), SITE(151792), t237282, uint32_t(1)); }); }))))); }); (num(t237286) * num(({ Value t237285 = ({ Value t237284 = get(e_95550, NM(326), SITE(151793)); add(t237284, get(e_95550, NM(3664), SITE(151794))); }); add(t237285, Value((0.1 * num(get(e_95550, NM(263), SITE(151795)))))); }))); }) * 1.1));
}
// function 143889
Value w16614(const Call& c) { Globals& G = *now_; (void)c;     Value e_95655 = c[0]; 
return ({ const Value t237996[] = {get(e_95655, NM(104), SITE(152126)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t237996, uint32_t(3)); });
}
// function 144043
Value w16708(const Call& c) { (void)c;     Value e_95754 = c[0]; 
return Value((({ double t238544 = ({ double t238543 = ({ Value t238540 = ({ const bool t238538 = equal(get(e_95754, NM(376), SITE(152399)), TX(14026)); t238538 ? Value(t238538) : Value((0.8 * double(equal(get(e_95754, NM(376), SITE(152400)), TX(14044))))); }); (num(t238540) * ({ double t238539 = (num(get(e_95754, NM(3664), SITE(152401))) * 2.2); (t238539 + (0.5 * num(get(e_95754, NM(326), SITE(152402))))); })); }); (t238543 * num(({ const Value t238541 = e_95754; ({ const Value t238542[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t238541, NM(395), SITE(152403), t238542, uint32_t(3)); }); }))); }); (t238544 * double(less(get(e_95754, NM(104), SITE(152404)), Value(14.0), 1))); }) * 1.6));
}
// function 144077
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value e_95785 = c[0]; 
return Value((({ Value t238751 = ({ const Value t238742 = e_95785; ({ const Value t238743[] = {TX(182), TX(1854)}; invoke(t238742, NM(53), SITE(152519), t238743, uint32_t(2)); }); }); (num(t238751) * ({ double t238750 = ({ Value t238746 = ({ const Value t238744[] = {get(e_95785, NM(102), SITE(152520)), Value(5.7), Value(5.95)}; call(G.up4_4408, undefined, t238744, uint32_t(3)); }); (num(t238746) * (1.0 - num(({ const Value t238745[] = {get(e_95785, NM(102), SITE(152521)), Value(6.4), Value(6.7)}; call(G.up4_4408, undefined, t238745, uint32_t(3)); })))); }); (t238750 + ({ Value t238749 = ({ const Value t238747[] = {get(e_95785, NM(102), SITE(152522)), Value(17.2), Value(17.5)}; call(G.up4_4408, undefined, t238747, uint32_t(3)); }); (num(t238749) * (1.0 - num(({ const Value t238748[] = {get(e_95785, NM(102), SITE(152523)), Value(18.6), Value(18.9)}; call(G.up4_4408, undefined, t238748, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 144298
Value w16802(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_95894 = c[0]; 
return ({ const Value t239392 = ({ Value t239390 = G.HOUSES_4416; element(t239390, get(i_95894, NM(85), SITE(152983))); }); !truthy(t239392) ? t239392 : Value((std::fabs(({ Value t239391 = get(i_95894, NM(77), SITE(152984)); (num(t239391) - num(get(self, NM(1754), SITE(152985)))); })) < 2600.0)); });
}
// join 144353
Value w16810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95924 = c[0]; Value t239465 = c[1]; if (t239465.undef()) t239465 = null; Value wait_95925 = t239465; 
Value V3_95926 = element(G.VOX_4414, v_95924); Value m3_95927 = element(V3_95926, 7.0); const Value t239466 = listOf(element(V3_95926, 2.0)); Value a2_95928 = element(t239466, 0.0); Value b_95929 = element(t239466, 1.0); Value spot6_95930 = ({ const Value t239471 = get(m3_95927, NM(826), SITE(153062)); !truthy(t239471) ? t239471 : ({ Value t239468; t239468 = element(({ const Value t239469 = get(self, NM(455), SITE(153063)); if (t239469.none()) goto L239467; ({ const Value t239470[] = {Value(function(w16811, "", 1, {m3_95927, b_95929, self}, 2))}; invoke(t239469, NM(52), SITE(153064), t239470, uint32_t(1)); }); }), 0.0); L239467: t239468; }); }); Value home2_95931 = ({ const Value t239474 = get(m3_95927, NM(447), SITE(153065)); !truthy(t239474) ? t239474 : ({ const Value t239472 = get(self, NM(86), SITE(153066)); ({ const Value t239473[] = {Value(function(w16812, "", 1, {b_95929, self}, 2))}; invoke(t239472, NM(52), SITE(153067), t239473, uint32_t(1)); }); }); }); Value at14_95932 = (truthy(({ Value t239478; t239478 = ({ const Value t239479 = home2_95931; if (t239479.none()) goto L239477; lengthOf(t239479, SITE(153070)); }); L239477: t239478; })) ? element(home2_95931, double(i32(({ Value t239476 = ({ const Value t239475 = self; invoke(t239475, NM(1269), SITE(153068), nullptr, uint32_t(0)); }); (num(t239476) * num(lengthOf(home2_95931, SITE(153069)))); })) | i32(0.0))) : null); Value all6_95933 = ({ const Value t239480 = self; ({ const Value t239481[] = {v_95924}; invoke(t239480, NM(2808), SITE(153071), t239481, uint32_t(1)); }); }); Value who4_95934 = (truthy(get(m3_95927, NM(909), SITE(153075))) ? ({ const Value t239486 = ({ Arr* t239482 = array(1); spread(t239482, ({ const Value t239483[] = {({ const Value t239484 = all6_95933; ({ const Value t239485[] = {Value(function(w16813, "", 1, {}, 2))}; invoke(t239484, NM(16), SITE(153072), t239485, uint32_t(1)); }); })}; construct(global(NM(454), SITE(153073)), t239483, uint32_t(1)); })); Value{t239482}; }); ({ const Value t239487[] = {Value(function(w16814, "", 1, {self}, 2))}; invoke(t239486, NM(52), SITE(153074), t239487, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_95927, NM(1914), SITE(153076)))) {
(void)({ const Value t239490 = ({ Value t239489 = add(get(self, NM(122), SITE(153077)), Value(150.0)); add(t239489, Value((150.0 * num(({ const Value t239488 = self; invoke(t239488, NM(1269), SITE(153078), nullptr, uint32_t(0)); }))))); }); set(self, NM(3672), t239490, SITE(153079)); t239490; });
}
Value z_95935 = undefined; Value x_95936 = undefined; double vx_95937 = 0.0;
if (truthy(spot6_95930)) {
{
(void)(z_95935 = Value(({ double t239491 = (num(a2_95928) * 0.6); Jmax(t239491, num(get(spot6_95930, NM(108), SITE(153080)))); })));
(void)(x_95936 = get(spot6_95930, NM(77), SITE(153081)));
}
} else {
if (truthy(at14_95932)) {
{
(void)(z_95935 = Value(({ double t239494 = (num(a2_95928) * 0.6); Jmax(t239494, num(({ Value t239493 = get(at14_95932, NM(108), SITE(153082)); add(t239493, Value((120.0 * (num(({ const Value t239492 = self; invoke(t239492, NM(1269), SITE(153083), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_95936 = ({ Value t239496 = get(at14_95932, NM(77), SITE(153084)); add(t239496, Value((340.0 * (num(({ const Value t239495 = self; invoke(t239495, NM(1269), SITE(153085), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_95935 = Value((num(a2_95928) * ({ double t239498 = (num(b_95929) / num(a2_95928)); Jpow(t239498, num(({ const Value t239497 = self; invoke(t239497, NM(1269), SITE(153086), nullptr, uint32_t(0)); }))); }))));
(void)(x_95936 = ({ Value t239505 = ({ Value t239501 = get(self, NM(1754), SITE(153087)); add(t239501, Value(({ Value t239500 = z_95935; (num(t239500) * ((2.2 * num(({ const Value t239499 = self; invoke(t239499, NM(1269), SITE(153088), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t239505, Value(({ double t239504 = Jmin(400.0, (num(({ const Value t239502 = get(get(self, NM(216), SITE(153089)), NM(1829), SITE(153090)); truthy(t239502) ? t239502 : Value(0.0); })) * 8.0)); (t239504 * num(({ const Value t239503 = self; invoke(t239503, NM(1269), SITE(153091), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_95927, NM(940), SITE(153092)))) {
{
(void)(vx_95937 = ({ Value t239509 = ({ const Value t239506 = self; ({ const Value t239507[] = {get(m3_95927, NM(940), SITE(153093))}; invoke(t239506, NM(1377), SITE(153094), t239507, uint32_t(1)); }); }); (num(t239509) * (less(({ const Value t239508 = self; invoke(t239508, NM(1269), SITE(153095), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_95936 = Value(({ Value t239513 = get(self, NM(1754), SITE(153096)); (num(t239513) - ({ double t239512 = ({ double t239510 = Jsign(vx_95937); (t239510 * num(z_95935)); }); (t239512 * (1.1 + (0.5 * num(({ const Value t239511 = self; invoke(t239511, NM(1269), SITE(153097), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_95938 = ({ const Value t239514 = self; invoke(t239514, NM(1269), SITE(153098), nullptr, uint32_t(0)); }); Value t_95939 = get(self, NM(122), SITE(153099)); Value r_95940 = made(SHAPE(2289), {v_95924, V3_95926, x_95936, z_95935, ({ const Value t239515 = get(m3_95927, NM(182), SITE(153100)); truthy(t239515) ? t239515 : Value(0.0); }), Value(vx_95937), Value((1.0 + ({ double t239517 = (equal(v_95924, TX(14063)) ? 0.1 : (truthy(({ const bool t239516 = equal(v_95924, TX(1038)); t239516 ? Value(t239516) : get(m3_95927, NM(909), SITE(153101)); })) ? 0.05 : 0.035)); (t239517 * ((2.0 * num(sd_95938)) - 1.0)); }))), (truthy(lengthOf(who4_95934, SITE(153104))) ? element(who4_95934, double(i32(({ Value t239519 = ({ const Value t239518 = self; invoke(t239518, NM(1269), SITE(153102), nullptr, uint32_t(0)); }); (num(t239519) * num(lengthOf(who4_95934, SITE(153103)))); })) | i32(0.0))) : null), Value(0.0), add(t_95939, Value((truthy(({ const Value t239521 = get(m3_95927, NM(940), SITE(153106)); !truthy(t239521) ? t239521 : Value((std::fabs(vx_95937) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t239520 = self; invoke(t239520, NM(1269), SITE(153105), nullptr, uint32_t(0)); }))))))), add(t_95939, ({ const Value t239528 = wait_95925; !t239528.none() ? t239528 : Value(({ double t239527 = (less(lengthOf(get(self, NM(790), SITE(153109)), SITE(153110)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t239522 = self; invoke(t239522, NM(1269), SITE(153107), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t239523 = self; invoke(t239523, NM(1269), SITE(153108), nullptr, uint32_t(0)); }))))); (t239527 + ({ Value t239526 = ({ const Value t239524 = get(m3_95927, NM(3687), SITE(153111)); truthy(t239524) ? t239524 : Value(0.0); }); (num(t239526) * (less(get(self, NM(523), SITE(153113)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t239525 = self; invoke(t239525, NM(1269), SITE(153112), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t239529 = get(m3_95927, NM(3687), SITE(153114)); !truthy(t239529) ? t239529 : Value(less(get(self, NM(2818), SITE(153115)), t_95939, 1)); }))) {
(void)({ const double t239533 = ({ Value t239532 = get(r_95940, NM(494), SITE(153116)); Jmax(num(t239532), num(({ Value t239531 = get(self, NM(2818), SITE(153117)); add(t239531, Value((12.0 * num(({ const Value t239530 = self; invoke(t239530, NM(1269), SITE(153118), nullptr, uint32_t(0)); }))))); }))); }); set(r_95940, NM(494), Value(t239533), SITE(153119)); t239533; });
}
(void)({ const Value t239534 = get(self, NM(790), SITE(153120)); ({ const Value t239535[] = {r_95940}; invoke(t239534, NM(2), SITE(153121), t239535, uint32_t(1)); }); });
(void)({ Value t239537; t239537 = ({ const Value t239538 = get(self, NM(112), SITE(153122)); const Value t239539 = get(t239538, NM(508), SITE(153123)); if (t239539.none()) goto L239536; ({ const Value t239540[] = {(truthy(get(r_95940, NM(909), SITE(153125))) ? ({ const Value t239541 = all6_95933; ({ const Value t239542[] = {Value(function(w16816, "", 1, {r_95940}, 2))}; invoke(t239541, NM(52), SITE(153124), t239542, uint32_t(1)); }); }) : all6_95933)}; call(t239539, t239538, t239540, uint32_t(1)); }); }); L239536: t239537; });
(void)({ Value t239544; t239544 = ({ const Value t239545 = self; const Value t239546 = get(t239545, NM(1912), SITE(153126)); if (t239546.none()) goto L239543; ({ const Value t239547[] = {made(SHAPE(2290), {t_95939, v_95924, Value(({ Value t239548 = x_95936; (num(t239548) - num(get(self, NM(1754), SITE(153127)))); })), z_95935})}; call(t239546, t239545, t239547, uint32_t(1)); }); }); L239543: t239544; });
return r_95940;
}
// function 144396
Value w16819(const Call& c) { (void)c;   const Value r_95947 = c.fn->held_()[0]; const Value m3_95950 = c.fn->held_()[1];  Value q2_95963 = c[0]; 
return Value((({ Value t239685 = get(q2_95963, NM(167), SITE(153278)); equal(t239685, get(r_95947, NM(167), SITE(153279))); }) && !truthy(get(m3_95950, NM(3688), SITE(153280)))));
}
// takes 144929
Value w16882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96217 = c[0]; 
Value L3_96218 = ({ const Value t240524 = get(self, NM(3710), SITE(154065)); ({ const Value t240525[] = {name_96217}; invoke(t240524, NM(176), SITE(154066), t240525, uint32_t(1)); }); });
if (!truthy(L3_96218)) {
(void)({ const Value t240526 = get(self, NM(3710), SITE(154067)); ({ const Value t240527[] = {name_96217, (L3_96218 = ({ const Value t240530 = ({ const Value t240528 = global(NM(50), SITE(154068)); ({ const Value t240529[] = {get(self, NM(3577), SITE(154069))}; invoke(t240528, NM(442), SITE(154070), t240529, uint32_t(1)); }); }); ({ const Value t240531[] = {Value(function(w16883, "", 1, {name_96217, self}, 2))}; invoke(t240530, NM(52), SITE(154071), t240531, uint32_t(1)); }); }))}; invoke(t240526, NM(179), SITE(154072), t240527, uint32_t(2)); }); });
}
return L3_96218;
}
// ground 145486
Value w16945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_96427 = c[0]; Value t241343 = c[1]; if (t241343.undef()) t241343 = Value(0.0); Value h4_96428 = t241343; 
return Value(({ double t241350 = ({ double t241344 = (-Jmin(9.0, (num(d_96427) / 45.0))); (t241344 * (less(h4_96428, Value(25.0), 1) ? 0.25 : (less(h4_96428, Value(8.0), 1) ? 0.6 : 1.0))); }); (t241350 * (truthy(({ Value t241346; t241346 = ({ const Value t241348 = ({ const Value t241347 = get(get(self, NM(3711), SITE(154898)), NM(216), SITE(154899)); if (t241347.none()) goto L241345; get(t241347, NM(3674), SITE(154900)); }); if (t241348.none()) goto L241345; ({ const Value t241349[] = {TX(52)}; invoke(t241348, NM(57), SITE(154901), t241349, uint32_t(1)); }); }); L241345: t241346; })) ? 0.5 : 1.0)); }));
}
// function 146310
Value w17043(const Call& c) { (void)c;     Value e_96836 = c[0]; 
return ({ const Value t242630 = global(NM(2280), SITE(156037)); ({ const Value t242631[] = {TX(14127), e_96836}; invoke(t242630, NM(36), SITE(156038), t242631, uint32_t(2)); }); });
}
// news 146311
Value w17044(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_96832 = c.fn->held_()[0];  Value q2_96837 = c[0]; 
return Value(({ Value t242634 = ({ const Value t242632 = element(q2_96837, 2.0); ({ const Value t242633[] = {Value(function(w17045, "", 2, {q2_96837, lim9_96832, self}, 2)), Value(0.0)}; invoke(t242632, NM(498), SITE(156039), t242633, uint32_t(2)); }); }); (num(t242634) / num(lengthOf(element(q2_96837, 2.0), SITE(156040)))); }));
}
// says 146830
Value w17136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97112 = c[0]; Value w_97113 = c[1]; 
Value T4_97114 = get(self, NM(2285), SITE(156781));
if (truthy(T4_97114)) {
(void)({ Value t243422 = get(T4_97114, NM(77), SITE(156782)); Value t243423 = ({ const Value t243416 = get(self, NM(167), SITE(156783)); ({ const Value t243417[] = {get(get(self, NM(1658), SITE(156784)), NM(7), SITE(156785))}; invoke(t243416, NM(83), SITE(156786), t243417, uint32_t(1)); }); }); double t243424 = ({ Value t243418 = get(get(self, NM(167), SITE(156787)), NM(8), SITE(156788)); (num(t243418) - (1.92 * num(get(get(self, NM(167), SITE(156789)), NM(135), SITE(156790))))); }); f4793(x_97112, t243422, t243423, t243424, w_97113, ({ Value t243421 = ({ const Value t243419[] = {Value((num(get(T4_97114, NM(122), SITE(156791))) * 4.0))}; call(G.clamp22_4463, undefined, t243419, uint32_t(1)); }); (num(t243421) * num(({ const Value t243420[] = {Value(((3.4 - num(get(T4_97114, NM(122), SITE(156792)))) * 6.0))}; call(G.clamp22_4463, undefined, t243420, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// line8 147177
Value f17156(Value l_97275, Value n3_97276, Value c2_97277, double lw_97278, Value x_97243, Value P14_97258) { 
(void)({ const Value t243936 = c2_97277; set(x_97243, NM(158), t243936, SITE(157118)); t243936; });
(void)({ const double t243937 = lw_97278; set(x_97243, NM(162), Value(t243937), SITE(157119)); t243937; });
(void)({ const Value t243938 = TX(82); set(x_97243, NM(156), t243938, SITE(157120)); t243938; });
(void)({ const Value t243939 = x_97243; invoke(t243939, NM(159), SITE(157121), nullptr, uint32_t(0)); });
bool on13_97279 = false;
for (Walk t243940(l_97275); t243940.next();) { const Value t243941 = listOf(t243940.now()); Value r_97280 = element(t243941, 0.0); Value q2_97281 = element(t243941, 1.0);
{
Value p_97282 = ({ const Value t243942[] = {r_97280, (truthy(n3_97276) ? Value(f17155(q2_97281, r_97280)) : q2_97281), n3_97276}; call(P14_97258, undefined, t243942, uint32_t(3)); });
if (on13_97279) { (void)({ const Value t243943 = x_97243; ({ Arr* t243944 = array(1); spread(t243944, p_97282); const Value t243944r = invoke(t243943, NM(165), SITE(157122), t243944->a, uint32_t(t243944->n)); keep(t243944); t243944r; }); });
 } else { (void)({ const Value t243945 = x_97243; ({ Arr* t243946 = array(1); spread(t243946, p_97282); const Value t243946r = invoke(t243945, NM(166), SITE(157123), t243946->a, uint32_t(t243946->n)); keep(t243946); t243946r; }); });
 }
(void)(on13_97279 = true);
}
}
(void)({ const Value t243947 = x_97243; invoke(t243947, NM(163), SITE(157124), nullptr, uint32_t(0)); });
return undefined;
}
// ground 147859
Value w17201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_97537 = ({ const Value t244841 = ({ const Value t244840 = get(self, NM(3775), SITE(157861)); truthy(t244840) ? t244840 : ({ Value t244839 = G.LANDS2_3320; element(t244839, ({ const Value t244838 = get(get(self, NM(3519), SITE(157862)), NM(49), SITE(157863)); !t244838.none() ? t244838 : ({ Value t244835; t244835 = ({ const Value t244837 = ({ const Value t244836 = get(get(self, NM(3519), SITE(157864)), NM(119), SITE(157865)); if (t244836.none()) goto L244834; get(t244836, NM(78), SITE(157866)); }); if (t244837.none()) goto L244834; get(t244837, NM(49), SITE(157867)); }); L244834: t244835; }); })); }); }); truthy(t244841) ? t244841 : TX(3335); });
return ({ const Value t244844 = ({ Value t244843 = G.GROUNDS_4349; element(t244843, ({ const Value t244842 = get(element(G.SITES_3319, q2_97537), NM(483), SITE(157868)); truthy(t244842) ? t244842 : TX(38); })); }); truthy(t244844) ? t244844 : get(G.GROUNDS_4349, NM(1169), SITE(157869)); });
}
// tell 147904
Value w17217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_97564 = c[0]; Value t244914 = c[1]; if (t244914.undef()) t244914 = Value(true); Value strip5_97565 = t244914; 
if ((Jmod(num(get(self, NM(115), SITE(157920))), 60.0) == 1.0)) {
{
(void)f1745();
(void)({ const Value t244915 = Value(object()); set(self, NM(2038), t244915, SITE(157921)); t244915; });
}
}
Value h4_97566 = get(self, NM(120), SITE(157922)); Value own8_97567 = ({ const Value t244917 = ({ const Value t244916 = strip5_97565; !truthy(t244916) ? t244916 : Value(!truthy(get(self, NM(1161), SITE(157923)))); }); !truthy(t244917) ? t244917 : Value(!truthy(get(self, NM(2127), SITE(157924)))); });
if (truthy(strip5_97565)) {
(void)({ const Value t244918 = self; ({ const Value t244919[] = {send2_97564}; invoke(t244918, NM(1193), SITE(157925), t244919, uint32_t(1)); }); });
}
(void)({ const Value t244920 = get(get(self, NM(3519), SITE(157926)), NM(2241), SITE(157927)); ({ const Value t244921[] = {send2_97564, made(SHAPE(837), {({ Obj* t244922 = object(5); copyInto(t244922, h4_97566); t244922->put(NM(84), Value(0.0)); t244922->put(NM(1856), (truthy(strip5_97565) ? get(h4_97566, NM(1856), SITE(157928)) : Value(0.0))); t244922->put(NM(541), (truthy(own8_97567) ? get(h4_97566, NM(273), SITE(157929)) : Value(0.0))); t244922->put(NM(490), (truthy(own8_97567) ? get(h4_97566, NM(104), SITE(157930)) : Value(20.0))); Value{t244922}; })})}; invoke(t244920, NM(2111), SITE(157931), t244921, uint32_t(2)); }); });
return undefined;
}
// function 148463
Value w17291(const Call& c) { (void)c;     Value p_98064 = c[0]; 
return element(p_98064, 0.0);
}
// X 148473
Value f17293(Value q2_98088, Value box10_98069, Value K_98067, Value s2_98071, Value k_98066) { 
return ({ Value t246047 = ({ Value t246046 = get(box10_98069, NM(7), SITE(158901)); add(t246046, Value(({ Value t246045 = get(box10_98069, NM(4), SITE(158902)); (num(t246045) * num(get(K_98067, NM(53), SITE(158903)))); }))); }); add(t246047, Value(((num(q2_98088) - num(s2_98071)) * num(k_98066)))); });
}
// function 148504
Value w17298(const Call& c) { (void)c;   const Value base10_98100 = c.fn->held_()[0]; const double m4_98097 = num(c.fn->held_()[1]); const Value f3_98099 = c.fn->held_()[2]; const Value c2_98068 = c.fn->held_()[3]; const Value box10_98069 = c.fn->held_()[4]; const Value K_98067 = c.fn->held_()[5]; const Value s2_98071 = c.fn->held_()[6]; const Value k_98066 = c.fn->held_()[7];  const Value t246056 = listOf(c[0]); Value a2_98102 = element(t246056, 0.0); Value h4_98103 = element(t246056, 1.0); Value d_98104 = element(t246056, 2.0); Value i_98105 = c[1]; 
Value x_98106 = f17293(a2_98102, box10_98069, K_98067, s2_98071, k_98066); double y_98107 = ({ double t246057 = (num(base10_98100) - (num(h4_98103) * m4_98097)); (t246057 + (((num(element(get(f3_98099, NM(236), SITE(158908)), 1.0)) - num(d_98104)) * m4_98097) * 0.25)); });
if (truthy(i_98105)) { (void)({ const Value t246058 = c2_98068; ({ const Value t246059[] = {x_98106, Value(y_98107)}; invoke(t246058, NM(165), SITE(158909), t246059, uint32_t(2)); }); });
 } else { (void)({ const Value t246060 = c2_98068; ({ const Value t246061[] = {x_98106, Value(y_98107)}; invoke(t246060, NM(166), SITE(158910), t246061, uint32_t(2)); }); });
 }
return undefined;
}
// letGo 150663
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t248958(listed({TX(4817), TX(4892), TX(4623), TX(2728)})); t248958.next();) { Value n3_98965 = t248958.now();
if (truthy(element(get(self, NM(167), SITE(162095)), n3_98965))) {
{
(void)({ const double t248959 = 0.0; put(get(self, NM(167), SITE(162096)), n3_98965, Value(t248959)); t248959; });
(void)({ const Value t248960 = get(self, NM(182), SITE(162097)); ({ const Value t248961[] = {n3_98965, Value(0.0)}; invoke(t248960, NM(547), SITE(162098), t248961, uint32_t(2)); }); });
}
}
}
for (Keys t248962(get(self, NM(1200), SITE(162099))); t248962.next();) { Value a2_98966 = t248962.now();
if (truthy(element(get(self, NM(1200), SITE(162100)), a2_98966))) {
(void)({ Value t248964; t248964 = ({ const Value t248965 = element(get(get(self, NM(182), SITE(162101)), NM(1976), SITE(162102)), a2_98966); if (t248965.none()) goto L248963; const Value t248966 = get(t248965, NM(635), SITE(162103)); if (t248966.none()) goto L248963; call(t248966, t248965, nullptr, uint32_t(0)); }); L248963: t248964; });
}
}
(void)({ const Value t248967 = Value(object()); set(self, NM(1200), t248967, SITE(162104)); t248967; });
return undefined;
}
// log 151872
Value w17668(const Call& c) { (void)c;     Value x_99156 = c[0]; Value k_99157 = c[1]; 
return glue({TX(14847), (equal(k_99157, TX(13977)) ? TX(14848) : TX(14849))});
}
// then 151929
Value w17690(const Call& c) { Globals& G = *now_; (void)c;     Value x_99173 = c[0]; Value k_99174 = c[1]; 
return (equal(k_99174, TX(3680)) ? listed({listed({TX(2480), TX(14906), TX(3177)}), listed({TX(2), TX(14907)}), listed({TX(2), TX(14908)}), listed({TX(2480), TX(14909), TX(14910)})}) : (equal(k_99174, TX(14901)) ? listed({listed({TX(2), TX(14911)}), listed({TX(2480), TX(14912), TX(14910)}), listed({TX(1392), TX(2970)}), listed({TX(2), TX(14913)}), listed({TX(2), glue({TX(14914), G.FOOT2_4571, TX(14915)})})}) : listed({listed({TX(2480), TX(14916), TX(14470)}), listed({TX(1392), TX(182)}), listed({TX(2), TX(14917), TX(14918)})})));
}
// function 152354
Value w17817(const Call& c) { (void)c;     Value x_99304 = c[0]; 
return Value((less(get(x_99304, NM(115), SITE(162663)), Value(2.0), 1) && less(get(x_99304, NM(115), SITE(162664)), Value(19.0), 0)));
}
// function 152358
Value w17821(const Call& c) { (void)c;     Value x_99308 = c[0]; 
return ({ const Value t249386 = ({ Value t249384; t249384 = ({ const Value t249385 = get(x_99308, NM(181), SITE(162670)); if (t249385.none()) goto L249383; get(t249385, NM(2001), SITE(162671)); }); L249383: t249384; }); !truthy(t249386) ? t249386 : Value(less(get(x_99308, NM(115), SITE(162672)), Value(13.0), 1)); });
}
// lineId 152569
Value w17824(const Call& c) { (void)c;     Value scene3_99311 = c[0]; Value who4_99312 = c[1]; Value text2_99313 = c[2]; 
double h4_99314 = 7.0;
for (Walk t249392(add(who4_99312, text2_99313)); t249392.next();) { Value c2_99315 = t249392.now();
(void)(h4_99314 = double(u32(num(({ double t249395 = (h4_99314 * 31.0); add(Value(t249395), ({ const Value t249393 = c2_99315; ({ const Value t249394[] = {Value(0.0)}; invoke(t249393, NM(150), SITE(162676), t249394, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_99311, TX(2801), who4_99312, TX(2801), ({ const Value t249396 = Value(h4_99314); ({ const Value t249397[] = {Value(36.0)}; invoke(t249396, NM(986), SITE(162677), t249397, uint32_t(1)); }); })});
}
// function 152849
Value w17878(const Call& c) { Globals& G = *now_; (void)c;     const Value t249540 = listOf(c[0]); Value k_99415 = element(t249540, 0.0); Value v_99416 = element(t249540, 1.0); 
return glue({({ const Value t249541[] = {k_99415}; call(G.cap3_4673, undefined, t249541, uint32_t(1)); }), TX(197), ({ const Value t249542[] = {v_99416}; call(G.plus_4678, undefined, t249542, uint32_t(1)); })});
}
// flat8 152950
Value w17902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99465 = c[0]; Value e_99466 = c[1]; Value t249622 = c[2]; if (t249622.undef()) t249622 = Value(2.0); Value dist_99467 = t249622; 
return ({ const bool t249627 = (equal(dist_99467, Value(2.0)) && !truthy(({ Value t249624; t249624 = ({ const Value t249625 = get(s2_99465, NM(1983), SITE(162815)); if (t249625.none()) goto L249623; get(t249625, NM(48), SITE(162816)); }); L249623: t249624; }))); !t249627 ? Value(t249627) : ({ const Value t249626[] = {e_99466}; call(G.atHome_4703, undefined, t249626, uint32_t(1)); }); });
}
// plain10 153098
Value w17951(const Call& c) { (void)c;     Value car3_99561 = c[0]; Value x_99562 = c[1]; 
return Value(({ Value t249801 = ({ const Value t249799 = get(x_99562, NM(236), SITE(162925)); !t249799.none() ? t249799 : Value(1.0); }); less(t249801, Value((0.35 - ((0.3 * num(({ const Value t249800 = get(car3_99561, NM(1972), SITE(162926)); truthy(t249800) ? t249800 : Value(0.0); }))) / 100.0))), 3); }));
}
// text 153521
Value w18018(const Call& c) { (void)c;      
return TX(15387);
}
// ok 153523
Value w18023(const Call& c) { (void)c;     Value s2_99659 = c[0]; 
return ({ const Value t249984 = get(s2_99659, NM(1391), SITE(163077)); ({ const Value t249985[] = {Value(function(w18024, "", 1, {s2_99659}, 2))}; invoke(t249984, NM(55), SITE(163078), t249985, uint32_t(1)); }); });
}
// title 153529
Value w18036(const Call& c) { (void)c;      
return TX(15401);
}
// free2 153651
Value w18087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99704 = c[0]; 
(void)({ const Value t250066[] = {Value(((!truthy(get(s2_99704, NM(2034), SITE(163148))) && !truthy(get(s2_99704, NM(1993), SITE(163149)))) && !truthy(get(s2_99704, NM(479), SITE(163150))))), TX(15426)}; call(G.need2_4786, undefined, t250066, uint32_t(2)); });
return undefined;
}
// testdrive 153683
Value w18096(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99720 = c[0]; Value id_99721 = c[1]; 
(void)({ const Value t250106[] = {s2_99720}; call(G.free2_4787, undefined, t250106, uint32_t(1)); });
Value l_99722 = ({ const Value t250107 = get(s2_99720, NM(1729), SITE(163177)); ({ const Value t250108[] = {Value(function(w18097, "", 1, {id_99721}, 2))}; invoke(t250107, NM(355), SITE(163178), t250108, uint32_t(1)); }); });
(void)({ const Value t250109[] = {({ const Value t250110 = l_99722; !truthy(t250110) ? t250110 : Value(!truthy(get(l_99722, NM(2079), SITE(163179)))); }), TX(15429)}; call(G.need2_4786, undefined, t250109, uint32_t(2)); });
(void)({ const Value t250111[] = {s2_99720}; call(G.evening_4788, undefined, t250111, uint32_t(1)); });
(void)({ const Value t250112 = G.A2_4790; ({ const Value t250113[] = {s2_99720, id_99721}; invoke(t250112, NM(1968), SITE(163180), t250113, uint32_t(2)); }); });
(void)({ const bool t250114 = true; set(l_99722, NM(2079), Value(t250114), SITE(163181)); t250114; });
(void)({ const Value t250122 = ({ Arr* t250115 = array(1); spread(t250115, ({ const Value t250116[] = {({ Arr* t250117 = array(2); spread(t250117, get(l_99722, NM(1895), SITE(163182))); spread(t250117, ({ const Value t250120 = ({ const Value t250118 = get(get(l_99722, NM(930), SITE(163183)), NM(1911), SITE(163184)); ({ const Value t250119[] = {Value(function(w18098, "", 1, {}, 2))}; invoke(t250118, NM(52), SITE(163185), t250119, uint32_t(1)); }); }); ({ const Value t250121[] = {Value(function(w18099, "", 1, {}, 2))}; invoke(t250120, NM(16), SITE(163186), t250121, uint32_t(1)); }); })); Value{t250117}; })}; construct(global(NM(454), SITE(163187)), t250116, uint32_t(1)); })); Value{t250115}; }); set(l_99722, NM(1895), t250122, SITE(163188)); t250122; });
return undefined;
}
// no 154356
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99954 = c[0]; Value k_99955 = c[1]; 
(void)({ const Value t251154[] = {s2_99954}; call(G.free2_4787, undefined, t251154, uint32_t(1)); });
Value g_99956 = ({ Value t251155 = get(s2_99954, NM(1934), SITE(163945)); element(t251155, num(k_99955)); });
(void)({ const Value t251156[] = {g_99956, TX(15603)}; call(G.need2_4786, undefined, t251156, uint32_t(2)); });
(void)({ const Value t251157 = get(s2_99954, NM(1934), SITE(163946)); ({ const Value t251158[] = {Value(num(k_99955)), Value(1.0)}; invoke(t251157, NM(318), SITE(163947), t251158, uint32_t(2)); }); });
if (less(get(({ Value t251159 = get(s2_99954, NM(1950), SITE(163948)); element(t251159, get(g_99956, NM(1756), SITE(163949))); }), NM(2041), SITE(163950)), Value(2.0), 1)) {
(void)({ const Value t251160 = ({ Value t251164 = get(s2_99954, NM(1950), SITE(163951)); element(t251164, get(g_99956, NM(1756), SITE(163952))); }); const Value t251162 = get(t251160, NM(2041), SITE(163953)); const Value t251163 = add(t251162, Value(1.0)); set(t251160, NM(2041), t251163, SITE(163954)); t251163; });
}
return undefined;
}
// function 155730
Value w18355(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value p_100334 = c[0]; 
return ({ const Value t252601[] = {get(element(G.PARTS2_4791, p_100334), NM(64), SITE(165390)), listed({TX(2490), get(c2_100290, NM(49), SITE(165391)), p_100334}), made(SHAPE(2533), {({ const Value t252602 = element(G.PARTS2_4791, p_100334); ({ const Value t252603[] = {get(c2_100290, NM(110), SITE(165392))}; invoke(t252602, NM(477), SITE(165393), t252603, uint32_t(1)); }); }), get(element(G.PARTS2_4791, p_100334), NM(476), SITE(165394))})}; call(G.ch_4856, undefined, t252601, uint32_t(3)); });
}
// function 155737
Value w18360(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value x_100340 = c[0]; 
return ({ const Value t252619[] = {get(element(G.GEAR_4715, x_100340), NM(64), SITE(165411)), listed({TX(2630), x_100340, get(c2_100290, NM(49), SITE(165412))}), made(SHAPE(2533), {get(element(G.GEAR_4715, x_100340), NM(477), SITE(165413)), glue({TX(15783), get(element(G.GEAR_4715, x_100340), NM(2054), SITE(165414)), TX(2801)})})}; call(G.ch_4856, undefined, t252619, uint32_t(3)); });
}
// diary 155796
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100416 = c[0]; 
Value k_100417 = ({ const Value t252912 = G.TALE_4866; ({ const Value t252913[] = {s2_100416}; invoke(t252912, NM(1876), SITE(165728), t252913, uint32_t(1)); }); }); Value t_100418 = ({ const Value t252917 = ({ Value t252915; t252915 = ({ const Value t252916 = get(s2_100416, NM(1983), SITE(165729)); if (t252916.none()) goto L252914; get(t252916, NM(1361), SITE(165730)); }); L252914: t252915; }); truthy(t252917) ? t252917 : Value(array()); });
return made(SHAPE(2552), {TX(3620), TX(3655), TX(2), G.SCREENS_4859, get(s2_100416, NM(2035), SITE(165731)), ({ Arr* t252918 = array(2); spread(t252918, (truthy(lengthOf(k_100417, SITE(165733))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16141), Value(toStr(lengthOf(k_100417, SITE(165732)))), k_100417, Value(array())})}) : Value(array()))); spread(t252918, (truthy(lengthOf(t_100418, SITE(165736))) ? listed({made(SHAPE(2553), {Value(1.0), TX(16142), Value(toStr(lengthOf(t_100418, SITE(165734)))), ({ const Value t252919 = t_100418; ({ const Value t252920[] = {Value(function(w18403, "", 1, {}, 2))}; invoke(t252919, NM(16), SITE(165735), t252920, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t252918}; })});
}
// function 156823
Value w18531(const Call& c) { Globals& G = *now_; (void)c;   const double u_100704 = num(c.fn->held_()[0]);  Value p_100707 = c[0]; 
if ((u_100704 < 0.52)) {
(void)({ const Value t253694 = p_100707; ({ const Value t253695[] = {Value(0.0), Value((0.16 - ((4.9 * u_100704) * u_100704))), Value(0.008), Value(0.014), TX(16212), Value(0.0)}; invoke(t253694, NM(216), SITE(166715), t253695, uint32_t(6)); }); });
} else {
if ((u_100704 < 1.1)) {
{
double f3_100708 = ((u_100704 - 0.52) / 0.58);
(void)({ const Value t253696 = p_100707; ({ const Value t253697[] = {Value(0.0), Value(((-G.DEEP4_4889) + 0.2)), Value((0.12 * f3_100708)), Value((0.02 * f3_100708)), Value(0.0), glue({TX(16213), Value((0.6 * (1.0 - f3_100708))), TX(21)})}; invoke(t253696, NM(216), SITE(166716), t253697, uint32_t(6)); }); });
}
}
}
return undefined;
}
// sheet10 156949
Value f18548(Value a2_100762, Value b_100763, Value c2_100764, Value d_100765, Value main_100766, Value u_100767, Value paper2_100754, Value p_100760) { 
if (!truthy(paper2_100754)) {
{
(void)({ const Value t253915 = p_100760; ({ const Value t253916[] = {a2_100762, b_100763, Value((num(c2_100764) - num(a2_100762))), Value((num(d_100765) - num(b_100763))), TX(16217), Value(0.0)}; invoke(t253915, NM(126), SITE(166934), t253916, uint32_t(6)); }); });
{ Value y_100768 = add(b_100763, Value(0.09));
for (; less(y_100768, d_100765, 0); (void)(y_100768 = add(y_100768, Value(0.13)))) {
(void)({ const Value t253918 = p_100760; ({ const Value t253919[] = {listed({listed({a2_100762, y_100768}), listed({c2_100764, add(y_100768, Value(0.015))})}), TX(16221), Value(0.006)}; invoke(t253918, NM(183), SITE(166935), t253919, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t253920 = p_100760; ({ const Value t253921[] = {a2_100762, b_100763, Value((num(c2_100764) - num(a2_100762))), Value((num(d_100765) - num(b_100763))), (truthy(double(i32(num(u_100767)) & i32(1.0))) ? TX(16222) : TX(16216)), Value(0.0)}; invoke(t253920, NM(126), SITE(166936), t253921, uint32_t(6)); }); });
{ double y_100769 = (num(d_100765) - 0.05);
for (; less(Value(y_100769), b_100763, 1); (void)(y_100769 = (y_100769 - 0.034))) {
{ Value q2_100770 = add(a2_100762, Value(0.03));
for (; less(q2_100770, c2_100764, 0); (void)(q2_100770 = add(q2_100770, Value(0.15)))) {
if ((((!truthy(main_100766) || ({ double t253924 = y_100769; (t253924 < (num(element(main_100766, 1.0)) - 0.02)); })) || ({ double t253925 = y_100769; less(Value(t253925), add(element(main_100766, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t253926 = add(q2_100770, Value(0.06)); (num(t253926) - num(element(main_100766, 0.0))); })) > 0.36))) {
(void)({ const Value t253927 = p_100760; ({ const Value t253928[] = {listed({listed({q2_100770, Value(y_100769)}), listed({add(q2_100770, Value(0.12)), Value(y_100769)})}), TX(16223), Value(0.009)}; invoke(t253927, NM(183), SITE(166937), t253928, uint32_t(3)); }); });
}
} }
} }
{ Value q2_100771 = add(a2_100762, Value(0.5));
for (; less(q2_100771, c2_100764, 0); (void)(q2_100771 = add(q2_100771, Value(0.5)))) {
(void)({ const Value t253930 = p_100760; ({ const Value t253931[] = {listed({listed({q2_100771, b_100763}), listed({add(q2_100771, Value(0.02)), d_100765})}), TX(16224), Value(0.008)}; invoke(t253930, NM(183), SITE(166938), t253931, uint32_t(3)); }); });
} }
if (truthy(main_100766)) {
{
(void)({ const Value t253932 = p_100760; ({ const Value t253933[] = {Value((num(element(main_100766, 0.0)) - 0.34)), Value((num(element(main_100766, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16216), Value(0.0)}; invoke(t253932, NM(126), SITE(166939), t253933, uint32_t(6)); }); });
(void)({ const Value t253934 = p_100760; ({ const Value t253935[] = {TX(16225), element(main_100766, 0.0), add(element(main_100766, 1.0), Value(0.092)), Value(0.086), TX(7089)}; invoke(t253934, NM(122), SITE(166940), t253935, uint32_t(5)); }); });
(void)({ const Value t253936 = p_100760; ({ const Value t253937[] = {TX(16226), element(main_100766, 0.0), add(element(main_100766, 1.0), Value(0.012)), Value(0.086), TX(7089)}; invoke(t253936, NM(122), SITE(166941), t253937, uint32_t(5)); }); });
}
}
return undefined;
}
// under8 157755
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value p_101027 = c[0]; Value t254526 = c[1]; if (t254526.undef()) t254526 = Value(object()); Value s2_101028 = t254526; 
(void)({ const Value t254527 = p_101027; ({ const Value t254528[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t254527, NM(315), SITE(167400), t254528, uint32_t(3)); }); });
(void)({ const Value t254529 = p_101027; ({ const Value t254530[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7017)}; invoke(t254529, NM(126), SITE(167401), t254530, uint32_t(5)); }); });
for (Walk t254531(listed({Value(0.12), Value(0.62)})); t254531.next();) { Value a2_101030 = t254531.now();
(void)({ const Value t254532 = p_101027; ({ const Value t254533[] = {a2_101030, Value(0.05), Value(0.05), G.IRON_4960}; invoke(t254532, NM(112), SITE(167402), t254533, uint32_t(4)); }); });
}
Value c2_101029 = ({ const Value t254534 = get(s2_101028, NM(128), SITE(167403)); truthy(t254534) ? t254534 : TX(16287); });
(void)({ const Value t254535 = p_101027; ({ const Value t254536[] = {TX(16288), ({ const Value t254537 = p_101027; ({ const Value t254538[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16289)}), listed({Value(1.0), c2_101029})}; invoke(t254537, NM(236), SITE(167404), t254538, uint32_t(6)); }); })}; invoke(t254535, NM(217), SITE(167405), t254536, uint32_t(2)); }); });
(void)({ const Value t254539[] = {p_101027, listed({TX(16290), TX(16291), TX(16292)})}; call(G.folds_4969, undefined, t254539, uint32_t(2)); });
if (truthy(get(s2_101028, NM(1812), SITE(167406)))) {
(void)({ const Value t254540 = p_101027; ({ const Value t254541[] = {Value(0.4), Value(0.4), Value(function(w18674, "", 1, {s2_101028}, 2)), Value((-0.05))}; invoke(t254540, NM(431), SITE(167407), t254541, uint32_t(4)); }); });
}
return undefined;
}
// function 158201
Value w18707(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101138 = c.fn->held_()[0];  Value m3_101139 = c[0]; Value n3_101140 = c[1]; 
Value o_101141 = ({ const Value t254823 = ({ Value t254822 = get(c2_101138, NM(77), SITE(167587)); element(t254822, add(TX(1334), n3_101140)); }); !t254823.none() ? t254823 : Value(1.0); }); double a2_101142 = ({ double t254828 = (0.012 * std::sin(({ double t254824 = (num(get(c2_101138, NM(122), SITE(167588))) * 0.9); (t254824 + (num(n3_101140) * 2.0)); }))); (t254828 + (({ Value t254827 = ({ const Value t254826 = ({ Value t254825 = get(c2_101138, NM(77), SITE(167589)); element(t254825, add(TX(3026), n3_101140)); }); truthy(t254826) ? t254826 : Value(0.0); }); (num(t254827) * std::sin((num(get(c2_101138, NM(122), SITE(167590))) * 5.0))); }) * 0.3)); });
(void)({ const Value t254829 = get(c2_101138, NM(221), SITE(167591)); ({ const Value t254830[] = {({ const Value t254831 = c2_101138; ({ const Value t254832[] = {m3_101139}; invoke(t254831, NM(83), SITE(167592), t254832, uint32_t(1)); }); }), Value(({ Value t254834 = get(get(c2_101138, NM(2205), SITE(167593)), NM(88), SITE(167594)); (num(t254834) - ({ double t254833 = (G.HIGH6_4949 - 0.1); (t254833 * num(get(get(c2_101138, NM(2205), SITE(167595)), NM(135), SITE(167596)))); })); })), Value(function(w18708, "", 1, {o_101141, Value(a2_101142)}, 2))}; invoke(t254829, NM(53), SITE(167597), t254830, uint32_t(3)); }); });
return undefined;
}
// HIGH 158667
Value w18837(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5014);
}
// css 158671
Value w18841(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5019;
}
// at 160711
Value w19116(const Call& c) { (void)c;   const double a2_102094 = num(c.fn->held_()[0]); const Value z_102095 = c.fn->held_()[1];  Value t_102096 = c[0]; 
return made(SHAPE(1028), {listed({made(SHAPE(921), {TX(2880), Value((a2_102094 + 0.45)), Value(1.0), (less(t_102096, Value(3.4), 0) ? TX(941) : TX(959)), t_102096}), ({ const Value t257485 = z_102095; ({ const Value t257486[] = {t_102096}; invoke(t257485, NM(53), SITE(169465), t257486, uint32_t(1)); }); })})});
}
// shed 160713
Value w19117(const Call& c) { Globals& G = *now_; (void)c;     Value d_102097 = c[0]; 
return made(SHAPE(2611), {TX(2770), listed({({ Obj* t257487 = object(6); copyInto(t257487, d_102097); t257487->put(NM(419), TX(4456)); t257487->put(NM(110), Value(19.0)); t257487->put(NM(1928), get(d_102097, NM(135), SITE(169466))); t257487->put(NM(102), Value((truthy(({ const Value t257488[] = {d_102097}; call(G.kin2_5087, undefined, t257488, uint32_t(1)); })) ? 17.0 : 19.6))); t257487->put(NM(890), ({ Value t257489 = made(SHAPE(892), {G.shedV10_6870, G.shedTruck_6871, G.shedStar_6872, G.shedBlown_6873}); element(t257489, get(d_102097, NM(135), SITE(169467))); })); Value{t257487}; })})});
}
// play 160714
Value w19120(const Call& c) { (void)c;   const Value d_102098 = c.fn->held_()[0];  Value c2_102100 = c[0]; 
return f5605(c2_102100, d_102098);
}
// on8 161489
Value w19169(const Call& c) { (void)c;     Value t_102230 = c[0]; Value a2_102231 = c[1]; Value b_102232 = c[2]; 
return Value((less(t_102230, a2_102231, 3) && less(t_102230, b_102232, 0)));
}
// view 162213
Value w19203(const Call& c) { (void)c;   const Value P14_102307 = c.fn->held_()[0]; const double hole5_102309 = num(c.fn->held_()[1]); const Value a2_102308 = c.fn->held_()[2];  Value t_102313 = c[0]; 
return (less(t_102313, Value(1.5), 0) ? listed({Value((num(({ Value t257795 = get(P14_102307, NM(12), SITE(169664)); add(t257795, get(P14_102307, NM(300), SITE(169665))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_102313, Value(8.6), 0) ? listed({Value((num(f19202(t_102313, hole5_102309, a2_102308)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t257796 = get(P14_102307, NM(12), SITE(169666)); add(t257796, get(P14_102307, NM(300), SITE(169667))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 162547
Value w19304(const Call& c) { (void)c;     Value q2_102606 = c[0]; Value n3_102607 = c[1]; 
return Value((Jmod(num(n3_102607), 3.0) < 2.0));
}
// set 162683
Value w19336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258588 = c[0]; if (t258588.undef()) t258588 = Value(object()); const Value t258589 = t258588; needObject(t258589); Value level2_102640 = get(t258589, NM(422), SITE(170306)); Value volume_102641 = get(t258589, NM(2329), SITE(170307)); 
if (!looseEqual(level2_102640, null)) {
(void)({ const Value t258591 = ({ const Value t258590[] = {Value(num(level2_102640)), Value(0.0), Value(1.6)}; call(G.lim7_5181, undefined, t258590, uint32_t(3)); }); set(self, NM(422), t258591, SITE(170308)); t258591; });
}
if (!looseEqual(volume_102641, null)) {
(void)({ const Value t258593 = ({ const Value t258592[] = {Value(num(volume_102641)), Value(0.0), Value(1.6)}; call(G.lim7_5181, undefined, t258592, uint32_t(3)); }); set(self, NM(2329), t258593, SITE(170309)); t258593; });
}
if (truthy(get(self, NM(924), SITE(170310)))) {
{ try {
(void)({ const Value t258595 = get(get(self, NM(924), SITE(170311)), NM(627), SITE(170312)); ({ const Value t258596[] = {({ const Value t258597 = self; invoke(t258597, NM(627), SITE(170313), nullptr, uint32_t(0)); }), get(get(self, NM(1991), SITE(170314)), NM(3625), SITE(170315)), Value(0.05)}; invoke(t258595, NM(3627), SITE(170316), t258596, uint32_t(3)); }); });
}
 catch (Thrown& t258594) { (void)t258594; 
} }
}
if (!truthy(({ const Value t258598 = self; invoke(t258598, NM(627), SITE(170317), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258599 = self; invoke(t258599, NM(944), SITE(170318), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 164603
Value w19624(const Call& c) { Globals& G = *now_; (void)c;   const Value u_103455 = c.fn->held_()[0]; const Value d_103454 = c.fn->held_()[1];  Value p2_103456 = c[0]; 
(void)({ const Value t261218 = p2_103456; ({ const Value t261219[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4273), G.INK15_5252, Value(0.1)}; invoke(t261218, NM(126), SITE(172822), t261219, uint32_t(7)); }); });

(void)({ const Value t261220 = p2_103456; ({ const Value t261221[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4142), G.INK15_5252, Value(0.1)}; invoke(t261220, NM(126), SITE(172823), t261221, uint32_t(7)); }); });
(void)f19625((-0.05), 0.07, 0.56, 0.115, p2_103456);
(void)f19625((-0.03), (-0.04), 0.64, 0.12, p2_103456);
(void)f19625((-0.04), (-0.155), 0.58, 0.115, p2_103456);
(void)f19625((-0.07), (-0.255), 0.44, 0.1, p2_103456);
(void)({ const Value t261222 = p2_103456; ({ const Value t261223[] = {Value((-0.3)), Value(0.06), Value(function(w19627, "", 1, {}, 2)), Value(0.62)}; invoke(t261222, NM(431), SITE(172824), t261223, uint32_t(4)); }); });
for (Walk t261224(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t261224.next();) { const Value t261225 = listOf(t261224.now()); Value a2_103465 = element(t261225, 0.0); Value b_103466 = element(t261225, 1.0); Value w_103467 = element(t261225, 2.0);
(void)({ const Value t261226 = p2_103456; ({ const Value t261227[] = {listed({listed({a2_103465, b_103466}), listed({add(a2_103465, w_103467), add(b_103466, Value(0.012))})}), TX(16829), Value(0.02)}; invoke(t261226, NM(183), SITE(172825), t261227, uint32_t(3)); }); });
}
for (Walk t261228(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t261228.next();) { const Value t261229 = listOf(t261228.now()); Value a2_103468 = element(t261229, 0.0); Value b_103469 = element(t261229, 1.0);
(void)({ const Value t261230 = p2_103456; ({ const Value t261231[] = {a2_103468, Value((num(b_103469) - 0.035)), Value(0.05), Value(0.07), TX(16830), Value(0.0), Value(0.02)}; invoke(t261230, NM(126), SITE(172826), t261231, uint32_t(7)); }); });
}
Value X_103458 = ({ const Value t261232[] = {Value(0.85), Value(0.19), u_103455}; call(G.mix31_5250, undefined, t261232, uint32_t(3)); });
(void)({ const Value t261233 = p2_103456; ({ const Value t261234[] = {X_103458, Value((-0.112)), Value(0.075), Value(0.144), TX(16814), G.INK15_5252, Value(0.02)}; invoke(t261233, NM(126), SITE(172827), t261234, uint32_t(7)); }); });
(void)({ const Value t261235 = p2_103456; ({ const Value t261236[] = {Value((num(X_103458) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4443), G.INK15_5252, Value(0.012)}; invoke(t261235, NM(126), SITE(172828), t261236, uint32_t(7)); }); });
(void)({ const Value t261237 = p2_103456; ({ const Value t261238[] = {get(d_103454, NM(757), SITE(172829)), add(X_103458, Value(0.037)), Value((-0.06)), Value(0.05), TX(16831), TX(11), Value(600.0)}; invoke(t261237, NM(122), SITE(172830), t261238, uint32_t(7)); }); });
if (less(u_103455, Value(0.97), 1)) {
{ double n3_103470 = 0.0;
for (; (n3_103470 < 4.0); (n3_103470 = (n3_103470 + 1.0))) {
(void)({ const Value t261240 = p2_103456; ({ const Value t261241[] = {listed({listed({({ Value t261242 = add(X_103458, Value(0.04)); add(t261242, Value((0.1 * std::cos(((n3_103470 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_103470 * 1.57) + 0.8)))))}), listed({({ Value t261243 = add(X_103458, Value(0.04)); add(t261243, Value((0.16 * std::cos(((n3_103470 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_103470 * 1.57) + 0.8)))))})}), TX(16832), Value(0.012)}; invoke(t261240, NM(183), SITE(172831), t261241, uint32_t(3)); }); });
} }
}
return undefined;
}
// sound 164753
Value w19652(const Call& c) { (void)c;   const Value snd_103524 = c.fn->held_()[0];  Value q2_103526 = restArgs(c, 0); 
return ({ Value t261395; t261395 = ({ const Value t261396 = snd_103524; if (t261396.none()) goto L261394; ({ Arr* t261397 = array(1); spread(t261397, q2_103526); const Value t261397r = invoke(t261396, NM(890), SITE(172979), t261397->a, uint32_t(t261397->n)); keep(t261397); t261397r; }); }); L261394: t261395; });
}
// function 166450
Value w19869(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_104453 = num(c.fn->held_()[0]); const double mouth2_104456 = num(c.fn->held_()[1]);  Value p2_104483 = c[0]; 
(void)({ const Value t263983 = p2_104483; ({ const Value t263984[] = {Value(0.002), Value((((h4_104453 / 2.0) - 0.026) + (0.012 * mouth2_104456))), Value(function(w19870, "", 1, {self}, 2)), Value(0.02)}; invoke(t263983, NM(431), SITE(174888), t263984, uint32_t(4)); }); });
return undefined;
}
// P14 166499
Value w19886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_104552 = c[0]; 
return ({ const Value t264078 = self; ({ Arr* t264079 = array(2); t264079->push(Value(2.0)); spread(t264079, v_104552); const Value t264079r = invoke(t264078, NM(826), SITE(174935), t264079->a, uint32_t(t264079->n)); keep(t264079); t264079r; }); });
}
// busy 166647
Value w19904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(633), SITE(174975))) && ({ Value t264142 = get(self, NM(122), SITE(174976)); less(t264142, get(get(self, NM(633), SITE(174977)), NM(75), SITE(174978)), 0); })));
}
// live 168094
Value w20108(const Call& c) { Globals& G = *now_; (void)c;     Value p_105363 = c[0]; Value t_105364 = c[1]; 
(void)({ const Value t266108[] = {p_105363, made(SHAPE(1043), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5422, undefined, t266108, uint32_t(4)); });
(void)({ const Value t266109[] = {p_105363, Value(2.0), TX(4423), made(SHAPE(2739), {t_105364, Value((less(t_105364, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_105364, Value(2.0), 0) ? TX(657) : (less(t_105364, Value(4.4), 0) ? TX(682) : TX(816)))})}; call(G.man2_5418, undefined, t266109, uint32_t(4)); });
return undefined;
}
// function 168343
Value w20154(const Call& c) { (void)c;     Value p2_105467 = c[0]; 
(void)({ const Value t266450 = p2_105467; ({ const Value t266451[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t266450, NM(315), SITE(176232), t266451, uint32_t(3)); }); });
(void)({ const Value t266452 = p2_105467; ({ const Value t266453[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5572), Value(0.035)}; invoke(t266452, NM(183), SITE(176233), t266453, uint32_t(3)); }); });
for (Walk t266454(listed({Value((-0.3)), Value(0.3)})); t266454.next();) { Value d_105468 = t266454.now();
(void)({ const Value t266455 = p2_105467; ({ const Value t266456[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_105468, Value(0.0)})}), TX(5572), Value(0.03)}; invoke(t266455, NM(183), SITE(176234), t266456, uint32_t(3)); }); });
}
(void)({ const Value t266457 = p2_105467; ({ const Value t266458[] = {Value(0.02), Value(2.02), Value(function(w20155, "", 1, {}, 2)), Value((-0.3))}; invoke(t266457, NM(431), SITE(176235), t266458, uint32_t(4)); }); });
return undefined;
}
// function 168517
Value w20181(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105543 = c[0]; 
(void)({ const Value t266693 = p2_105543; ({ const Value t266694[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7020), G.INK20_5408, Value(0.01)}; invoke(t266693, NM(126), SITE(176315), t266694, uint32_t(7)); }); });
{ Box* i_105544 = box(Value(0.0));
for (bool t266695 = false;; t266695 = true) { if (t266695) { i_105544 = box(i_105544->v); (i_105544->v = Value((num(i_105544->v) + 1.0)));
 } if (!less(i_105544->v, Value(7.0), 0)) break;
(void)({ const Value t266696 = p2_105543; ({ const Value t266697[] = {Value((0.14 + (num(i_105544->v) * 0.16))), Value(0.16), Value(function(w20182, "", 1, {Value(reinterpret_cast<uint64_t>(i_105544), 0)}, 2)), Value(0.0)}; invoke(t266696, NM(431), SITE(176316), t266697, uint32_t(4)); }); });
} }
return undefined;
}
// live 168522
Value w20183(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105539 = c.fn->held_()[0];  Value p_105546 = c[0]; Value t_105547 = c[1]; 
Value u_105548 = ({ const Value t266699[] = {t_105547, Value(0.3), Value(1.2)}; call(G.st3_5365, undefined, t266699, uint32_t(3)); });
(void)({ const Value t266700[] = {p_105546, get(q2_105539, NM(846), SITE(176317)), Value((6.6 + (num(({ const Value t266701[] = {get(q2_105539, NM(846), SITE(176318))}; call(G.long3_5420, undefined, t266701, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5422, undefined, t266700, uint32_t(4)); });
if (equal(get(q2_105539, NM(1505), SITE(176319)), TX(2776))) {
(void)({ const Value t266702[] = {p_105546, t_105547, TX(2776), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t266703 = object(2); t266703->put(NM(113), TX(941)); copyInto(t266703, (less(t_105547, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266704[] = {Value(0.2), Value(0.4), ({ const Value t266705[] = {t_105547, Value(4.6), Value(5.1)}; call(G.st3_5365, undefined, t266705, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266704, uint32_t(3)); }), ({ const Value t266706[] = {Value((-0.22)), Value((-0.14)), ({ const Value t266707[] = {t_105547, Value(4.6), Value(5.1)}; call(G.st3_5365, undefined, t266707, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266706, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t266708[] = {Value((num(t_105547) * 3.0))}; call(G.sin9_5413, undefined, t266708, uint32_t(1)); }))))})}) : Value(0.0))); Value{t266703}; })}; call(G.walk3_5419, undefined, t266702, uint32_t(5)); });
} else {
(void)({ const Value t266709[] = {p_105546, t_105547, TX(2795), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(551), {TX(58)})}; call(G.walk3_5419, undefined, t266709, uint32_t(5)); });
}
(void)({ const Value t266710[] = {p_105546, Value(4.45), TX(2880), made(SHAPE(2729), {add(t_105547, Value(2.0)), Value((-1.0)), (less(t_105547, Value(4.0), 0) ? TX(61) : TX(941)), (less(t_105547, Value(4.0), 0) ? TX(781) : Value(0.0))})}; call(G.man2_5418, undefined, t266710, uint32_t(4)); });
return undefined;
}
// function 169052
Value w20236(const Call& c) { (void)c;   const double f3_105710 = num(c.fn->held_()[0]);  Value p2_105711 = c[0]; 
(void)({ const Value t267084 = p2_105711; ({ const Value t267085[] = {Value(((-0.012) * f3_105710)), Value(0.004), Value((0.014 * f3_105710)), Value(0.011), TX(17540), Value(0.0)}; invoke(t267084, NM(216), SITE(176572), t267085, uint32_t(6)); }); });
(void)({ const Value t267086 = p2_105711; ({ const Value t267087[] = {Value((0.012 * f3_105710)), Value(0.004), Value((0.014 * f3_105710)), Value(0.011), TX(17541), Value(0.0)}; invoke(t267086, NM(216), SITE(176573), t267087, uint32_t(6)); }); });
(void)({ const Value t267088 = p2_105711; ({ const Value t267089[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16308), Value(0.005)}; invoke(t267088, NM(183), SITE(176574), t267089, uint32_t(3)); }); });
return undefined;
}
// function 169130
Value w20248(const Call& c) { (void)c;   const Value a2_105777 = c.fn->held_()[0]; const Value h4_105780 = c.fn->held_()[1]; const Value b_105778 = c.fn->held_()[2]; const Value y_105779 = c.fn->held_()[3];  Value p2_105782 = c[0]; 
(void)({ const Value t267202 = TX(17558); set(get(p2_105782, NM(7), SITE(176612)), NM(158), t267202, SITE(176613)); t267202; });
(void)({ Value t267206 = get(p2_105782, NM(7), SITE(176615)); ({ const Value t267205 = ({ const Value t267203 = p2_105782; ({ const Value t267204[] = {Value(0.008)}; invoke(t267203, NM(4), SITE(176614), t267204, uint32_t(1)); }); }); set(t267206, NM(162), t267205, SITE(176616)); t267205; }); });
(void)({ const Value t267207 = get(p2_105782, NM(7), SITE(176617)); invoke(t267207, NM(159), SITE(176618), nullptr, uint32_t(0)); });
{ double x_105783 = (num(a2_105777) - num(h4_105780));
for (; less(Value(x_105783), b_105778, 0); (void)(x_105783 = (x_105783 + 0.11))) {
{
(void)({ const Value t267209 = get(p2_105782, NM(7), SITE(176619)); ({ const Value t267210[] = {Value(x_105783), y_105779}; invoke(t267209, NM(166), SITE(176620), t267210, uint32_t(2)); }); });
(void)({ const Value t267211 = get(p2_105782, NM(7), SITE(176621)); ({ const Value t267212[] = {add(Value(x_105783), h4_105780), add(y_105779, h4_105780)}; invoke(t267211, NM(165), SITE(176622), t267212, uint32_t(2)); }); });
(void)({ const Value t267213 = get(p2_105782, NM(7), SITE(176623)); ({ const Value t267214[] = {add(Value(x_105783), h4_105780), y_105779}; invoke(t267213, NM(166), SITE(176624), t267214, uint32_t(2)); }); });
(void)({ const Value t267215 = get(p2_105782, NM(7), SITE(176625)); ({ const Value t267216[] = {Value(x_105783), add(y_105779, h4_105780)}; invoke(t267215, NM(165), SITE(176626), t267216, uint32_t(2)); }); });
}
} }
(void)({ const Value t267217 = get(p2_105782, NM(7), SITE(176627)); invoke(t267217, NM(163), SITE(176628), nullptr, uint32_t(0)); });
return undefined;
}
// live 169353
Value w20291(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_105928 = c.fn->held_()[0];  Value p_105941 = c[0]; Value t_105942 = c[1]; Value q2_105943 = c[2]; 
if (truthy(kind3_105928)) {
{
double a2_105944 = 3.7;
(void)({ const Value t267568 = p_105941; ({ const Value t267569[] = {Value(a2_105944), Value(2.3), Value(0.5), Value(0.06)}; invoke(t267568, NM(315), SITE(176792), t267569, uint32_t(4)); }); });
(void)({ const Value t267570[] = {p_105941, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_105944), Value(1.0)}; call(G.auto_5422, undefined, t267570, uint32_t(4)); });
(void)({ const Value t267571[] = {p_105941, Value(a2_105944), t_105942}; call(G.chalk_5499, undefined, t267571, uint32_t(3)); });
}
} else {
{
Value c2_105945 = ({ const Value t267572[] = {q2_105943, made(SHAPE(1062), {Value(59.0)}), get(p_105941, NM(135), SITE(176793))}; call(G.sheeted_5443, undefined, t267572, uint32_t(3)); });
(void)({ const Value t267573 = p_105941; ({ const Value t267574[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t267573, NM(315), SITE(176794), t267574, uint32_t(4)); }); });
(void)({ const Value t267575 = get(p_105941, NM(7), SITE(176795)); invoke(t267575, NM(31), SITE(176796), nullptr, uint32_t(0)); });
(void)({ const Value t267576 = get(p_105941, NM(7), SITE(176797)); ({ const Value t267577[] = {Value(3.7), Value(0.0)}; invoke(t267576, NM(180), SITE(176798), t267577, uint32_t(2)); }); });
(void)({ const Value t267578 = get(p_105941, NM(7), SITE(176799)); ({ const Value t267579[] = {Value((1.0 / num(get(p_105941, NM(135), SITE(176800))))), Value(((-1.0) / num(get(p_105941, NM(135), SITE(176801)))))}; invoke(t267578, NM(155), SITE(176802), t267579, uint32_t(2)); }); });
(void)({ const Value t267580 = get(p_105941, NM(7), SITE(176803)); ({ const Value t267581[] = {c2_105945, Value(((-num(get(c2_105945, NM(27), SITE(176804)))) / 2.0)), Value(({ double t267582 = (-num(get(c2_105945, NM(40), SITE(176805)))); (t267582 + (0.06 * num(get(p_105941, NM(135), SITE(176806))))); }))}; invoke(t267580, NM(46), SITE(176807), t267581, uint32_t(3)); }); });
(void)({ const Value t267583 = get(p_105941, NM(7), SITE(176808)); invoke(t267583, NM(38), SITE(176809), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267584 = q2_105943; ({ const Value t267585[] = {p_105941, t_105942, TX(3166), Value(5.95), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267584, NM(1976), SITE(176810), t267585, uint32_t(5)); }); });
return undefined;
}
// function 169484
Value w20313(const Call& c) { Globals& G = *now_; (void)c;     Value p_105997 = c[0]; Value w_105998 = c[1]; Value h4_105999 = c[2]; 
(void)({ const Value t267719[] = {p_105997, w_105998, add(h4_105999, Value(0.1)), Value((-0.05))}; call(G.board8_5440, undefined, t267719, uint32_t(4)); });
(void)({ const Value t267720 = p_105997; ({ const Value t267721[] = {Value(0.2), Value(0.02), Value(function(w20314, "", 1, {}, 2)), Value(0.05)}; invoke(t267720, NM(431), SITE(176884), t267721, uint32_t(4)); }); });
(void)({ const Value t267722 = p_105997; ({ const Value t267723[] = {Value(0.1), Value(0.2), Value(function(w20315, "", 1, {}, 2))}; invoke(t267722, NM(431), SITE(176885), t267723, uint32_t(3)); }); });
(void)({ const Value t267724 = p_105997; ({ const Value t267725[] = {Value(0.075), Value(0.06), Value(function(w20316, "", 1, {}, 2)), Value(0.3)}; invoke(t267724, NM(431), SITE(176886), t267725, uint32_t(4)); }); });
return undefined;
}
// function 169535
Value w20321(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106017 = c[0]; 
(void)({ const Value t267806 = p2_106017; ({ const Value t267807[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(16861), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267806, NM(126), SITE(176923), t267807, uint32_t(8)); }); });
(void)({ const Value t267808[] = {p2_106017, TX(17655), Value(0.02), Value(0.155), Value(0.016), TX(17636)}; call(G.hand5_5507, undefined, t267808, uint32_t(6)); });
{ double i_106018 = 0.0;
for (; (i_106018 < 5.0); (i_106018 = (i_106018 + 1.0))) {
(void)({ const Value t267810 = p2_106017; ({ const Value t267811[] = {Value(0.02), Value((0.125 - (i_106018 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t267812[] = {Value(i_106018), Value(1.0)}; call(G.hash_224, undefined, t267812, uint32_t(2)); }))))), Value(0.003), TX(17656), Value(0.0)}; invoke(t267810, NM(126), SITE(176924), t267811, uint32_t(6)); }); });
} }
(void)({ const Value t267813[] = {p2_106017, Value(0.15), Value(0.178), TX(17271)}; call(G.magnet_5508, undefined, t267813, uint32_t(4)); });
return undefined;
}
// at14 170244
Value f20443(Value i_106303, Value back5_106299) { Globals& G = *now_; 
return ({ const Value t268815[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_106299, SITE(177338)), Value(1.0), 1) ? (num(i_106303) / (num(lengthOf(back5_106299, SITE(177337))) - 1.0)) : 0.5))}; call(G.mix39_5465, undefined, t268815, uint32_t(3)); });
}
// paper 170524
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106467 = c[0]; 
return ({ const Value t269137[] = {Value(0.5), Value(0.0), Value(function(w20496, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_106467, NM(919), SITE(177497)), TX(1229)) ? listed({listed({Value(0.3), TX(693), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(693), Value((-10.0)), Value(0.5)})})), Value(function(w20498, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269137, uint32_t(4)); });
}
// function 171046
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value p_106816 = c[0]; Value w_106817 = c[1]; Value h4_106818 = c[2]; 
(void)({ const Value t270007[] = {p_106816, w_106817, h4_106818, TX(18030)}; call(G.boards10_5518, undefined, t270007, uint32_t(4)); });
return undefined;
}
// hang 171457
Value w20672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107027 = c[0]; 
Value d_107028 = ({ const Value t270587 = get(self, NM(324), SITE(178362)); ({ const Value t270588[] = {TX(18073)}; invoke(t270587, NM(2370), SITE(178363), t270588, uint32_t(1)); }); });
if (!truthy(d_107028)) {
return undefined;
}
(void)({ const Value t270589 = d_107028; ({ const Value t270590[] = {get(get(self, NM(3827), SITE(178364)), NM(82), SITE(178365))}; invoke(t270589, NM(2463), SITE(178366), t270590, uint32_t(1)); }); });
(void)({ Value t270592 = get(get(get(self, NM(3827), SITE(178368)), NM(82), SITE(178369)), NM(2363), SITE(178370)); ({ const Value t270591 = get(t_107027, NM(49), SITE(178367)); set(t270592, NM(2111), t270591, SITE(178371)); t270591; }); });
(void)({ const double t270593 = (-1.0); set(get(get(self, NM(3827), SITE(178372)), NM(82), SITE(178373)), NM(4023), Value(t270593), SITE(178374)); t270593; });
(void)({ const Value t270594 = self; ({ const Value t270595[] = {get(self, NM(3827), SITE(178375)), ({ const Value t270596 = get(self, NM(3526), SITE(178376)); ({ const Value t270597[] = {get(t_107027, NM(49), SITE(178377))}; invoke(t270596, NM(1988), SITE(178378), t270597, uint32_t(1)); }); })}; invoke(t270594, NM(448), SITE(178379), t270595, uint32_t(2)); }); });
return undefined;
}
// ctx 171691
Value w20714(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t270908 = G.tale_4867; ({ const Value t270909[] = {get(self, NM(77), SITE(178702))}; invoke(t270908, NM(1991), SITE(178703), t270909, uint32_t(1)); }); });
}
// back 171761
Value w20729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(509), SITE(178791)), NM(101), SITE(178792)))) {
{
(void)({ const Value t270991 = get(self, NM(509), SITE(178793)); invoke(t270991, NM(833), SITE(178794), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2341), SITE(178795)), NM(101), SITE(178796)))) {
return ({ const Value t270992 = get(self, NM(2341), SITE(178797)); invoke(t270992, NM(533), SITE(178798), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t270994 = !truthy(get(self, NM(77), SITE(178799))); !t270994 ? Value(t270994) : ({ const Value t270993 = get(self, NM(4026), SITE(178800)); invoke(t270993, NM(4030), SITE(178801), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_107101 = ({ const Value t270995 = get(self, NM(324), SITE(178802)); ({ const Value t270996[] = {TX(18120)}; invoke(t270995, NM(2370), SITE(178803), t270996, uint32_t(1)); }); });
(void)({ Value t270998; t270998 = ({ const Value t270999 = b_107101; if (t270999.none()) goto L270997; invoke(t270999, NM(4028), SITE(178804), nullptr, uint32_t(0)); }); L270997: t270998; });
return Value(!!truthy(b_107101));
}
// function 171809
Value w20734(const Call& c) { (void)c;   const double id_107108 = num(c.fn->held_()[0]);  Value l_107113 = c[0]; 
return Value(equal(get(l_107113, NM(49), SITE(178900)), Value(id_107108)));
}
// function 172143
Value w20806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107269 = c[0]; 
return ({ const Value t271773 = self; ({ const Value t271774[] = {c2_107269}; invoke(t271773, NM(1380), SITE(179678), t271774, uint32_t(1)); }); });
}
// function 172310
Value w20892(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_107454 = c.fn->held_()[0]; const Value main_107455 = c.fn->held_()[1]; const Value v_107452 = c.fn->held_()[2];  Value g_107460 = c[0]; Value k_107461 = c[1]; 
if (!looseEqual(get(g_107460, NM(3899), SITE(180265)), null)) {
{
(void)({ const Value t272362 = out10_107454; ({ const Value t272363[] = {glue({(truthy(get(g_107460, NM(1938), SITE(180267))) ? glue({TX(18382), ({ const Value t272364[] = {get(g_107460, NM(1938), SITE(180266))}; call(G.h3_5539, undefined, t272364, uint32_t(1)); }), TX(2694)}) : TX(2)), TX(18383), ({ const Value t272367 = ({ const Value t272365 = get(g_107460, NM(1952), SITE(180268)); ({ const Value t272366[] = {Value(function(w20893, "", 1, {g_107460, self}, 2))}; invoke(t272365, NM(16), SITE(180269), t272366, uint32_t(1)); }); }); ({ const Value t272368[] = {TX(2)}; invoke(t272367, NM(17), SITE(180270), t272368, uint32_t(1)); }); }), TX(2694)})}; invoke(t272362, NM(2), SITE(180271), t272363, uint32_t(1)); }); });
return undefined;
}
}
Value l_107462 = ({ const Value t272369 = get(g_107460, NM(1952), SITE(180272)); ({ const Value t272370[] = {Value(function(w20894, "", 1, {main_107455}, 2))}; invoke(t272369, NM(52), SITE(180273), t272370, uint32_t(1)); }); });
if (equal(get(g_107460, NM(56), SITE(180274)), TX(2525))) {
{
Value c2_107466 = element(l_107462, 0.0);
(void)({ const Value t272371 = out10_107454; ({ const Value t272372[] = {glue({TX(18384), Value((num(({ const Value t272373 = get(self, NM(74), SITE(180275)); ({ const Value t272374[] = {c2_107466}; invoke(t272373, NM(2), SITE(180276), t272374, uint32_t(1)); }); })) - 1.0)), TX(18068), ({ const Value t272375[] = {get(g_107460, NM(1938), SITE(180277))}; call(G.h3_5539, undefined, t272375, uint32_t(1)); }), TX(16190), ({ const Value t272376[] = {g_107460}; call(G.pic_5532, undefined, t272376, uint32_t(1)); }), TX(17041), ({ const Value t272377[] = {get(g_107460, NM(37), SITE(180278))}; call(G.h3_5539, undefined, t272377, uint32_t(1)); }), TX(4801), (truthy(get(g_107460, NM(839), SITE(180280))) ? ({ const Value t272378[] = {get(g_107460, NM(839), SITE(180279))}; call(G.bars4_5545, undefined, t272378, uint32_t(1)); }) : TX(2)), TX(4841)})}; invoke(t272371, NM(2), SITE(180281), t272372, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_107460, NM(56), SITE(180282)), TX(4627))) {
{
(void)({ const Value t272379 = out10_107454; ({ const Value t272380[] = {glue({TX(18385), ({ const Value t272381[] = {get(g_107460, NM(1938), SITE(180283))}; call(G.h3_5539, undefined, t272381, uint32_t(1)); }), TX(18386), ({ const Value t272382[] = {get(g_107460, NM(930), SITE(180284))}; call(G.h3_5539, undefined, t272382, uint32_t(1)); }), TX(18387), ({ const Value t272383[] = {g_107460}; call(G.pic_5532, undefined, t272383, uint32_t(1)); }), TX(18388), ({ const Value t272384[] = {get(g_107460, NM(37), SITE(180285))}; call(G.h3_5539, undefined, t272384, uint32_t(1)); }), TX(18253)})}; invoke(t272379, NM(2), SITE(180286), t272380, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_107460, NM(1828), SITE(180287)))) {
{
Value x_107467 = ({ const Value t272385 = self; ({ const Value t272386[] = {({ Value t272389 = ({ Value t272388 = get(v_107452, NM(1954), SITE(180288)); add(t272388, ({ const Value t272387 = get(v_107452, NM(110), SITE(180289)); !t272387.none() ? t272387 : TX(2); })); }); add(t272389, get(g_107460, NM(1938), SITE(180290))); }), get(g_107460, NM(1938), SITE(180291)), ({ const Value t272390 = get(g_107460, NM(300), SITE(180292)); truthy(t272390) ? t272390 : TX(2); }), get(g_107460, NM(37), SITE(180293)), Value(function(w20895, "", 0, {l_107462, self}, 2)), Value(true)}; invoke(t272385, NM(4041), SITE(180294), t272386, uint32_t(6)); }); });
if (truthy(({ Value t272392; t272392 = ({ const Value t272394 = ({ Value t272393 = get(v_107452, NM(1955), SITE(180295)); element(t272393, (num(k_107461) - 1.0)); }); if (t272394.none()) goto L272391; get(t272394, NM(1828), SITE(180296)); }); L272391: t272392; }))) {
(void)({ double t272400 = (num(lengthOf(out10_107454, SITE(180299))) - 1.0); ({ const Value t272399 = add(add(({ const Value t272397 = ({ const Value t272395 = out10_107454; ({ const Value t272396[] = {Value((-1.0))}; invoke(t272395, NM(53), SITE(180297), t272396, uint32_t(1)); }); }); ({ const Value t272398[] = {Value(0.0), Value((-6.0))}; invoke(t272397, NM(211), SITE(180298), t272398, uint32_t(2)); }); }), x_107467), TX(2694)); put(out10_107454, Value(t272400), t272399); t272399; }); });
} else {
(void)({ const Value t272401 = out10_107454; ({ const Value t272402[] = {glue({TX(18181), x_107467, TX(2694)})}; invoke(t272401, NM(2), SITE(180300), t272402, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t272404 = ({ const Value t272403 = get(g_107460, NM(37), SITE(180301)); truthy(t272403) ? t272403 : lengthOf(l_107462, SITE(180302)); }); truthy(t272404) ? t272404 : get(g_107460, NM(626), SITE(180303)); }))) {
(void)({ const Value t272405 = out10_107454; ({ const Value t272406[] = {({ const Value t272407 = self; ({ const Value t272408[] = {g_107460, l_107462}; invoke(t272407, NM(82), SITE(180304), t272408, uint32_t(2)); }); })}; invoke(t272405, NM(2), SITE(180305), t272406, uint32_t(1)); }); });
}
}
return undefined;
}
// function 173287
Value w20987(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107619 = G.owed_5645;
(void)(G.owed_5645 = null);
if (!truthy(q2_107619)) {
return undefined;
}
(void)({ const Value t273083 = q2_107619; invoke(t273083, NM(4028), SITE(180921), nullptr, uint32_t(0)); });
(void)(G.given2_5646 = q2_107619);
(void)(G.givenAt_5647 = ({ const Value t273084 = global(NM(1028), SITE(180922)); invoke(t273084, NM(939), SITE(180923), nullptr, uint32_t(0)); }));
return undefined;
}
// live2 173451
Value w21004(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_5579, NM(2327), SITE(181092)), NM(790), SITE(181093))));
}
// fixed2 174109
Value w21114(const Call& c) { Globals& G = *now_; (void)c;     Value k_107718 = c[0]; 
return ({ const bool t273674 = !!truthy(get(G.S36_5579, NM(1783), SITE(181526))); !t273674 ? Value(t273674) : ({ const Value t273673 = ({ const Value t273664 = listed({TX(2974), TX(2440), TX(2802), TX(18507), TX(3336)}); ({ const Value t273665[] = {k_107718}; invoke(t273664, NM(277), SITE(181527), t273665, uint32_t(1)); }); }); truthy(t273673) ? t273673 : ({ const Value t273672 = ({ const Value t273666 = k_107718; ({ const Value t273667[] = {TX(18508)}; invoke(t273666, NM(354), SITE(181528), t273667, uint32_t(1)); }); }); !truthy(t273672) ? t273672 : Value(!truthy(({ const Value t273668 = G.OURS3_5765; ({ const Value t273669[] = {({ const Value t273670 = k_107718; ({ const Value t273671[] = {Value(5.0)}; invoke(t273670, NM(211), SITE(181529), t273671, uint32_t(1)); }); })}; invoke(t273668, NM(277), SITE(181530), t273669, uint32_t(1)); }); }))); }); }); });
}
// way2 174183
Value w21166(const Call& c) { Globals& G = *now_; (void)c;     Value w_107799 = c[0]; 
return glue({TX(18784), w_107799, TX(18785), element(G.TURN_5803, w_107799), TX(18786)});
}
// tell 174746
Value w21280(const Call& c) { (void)c;     Value g_107911 = c[0]; 
return f6074(g_107911, undefined, undefined);
}
// again2 174852
Value w21298(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274667 = get(G.body2_5553, NM(18), SITE(182420)); ({ const Value t274668[] = {TX(4929)}; invoke(t274667, NM(2346), SITE(182421), t274668, uint32_t(1)); }); }))) {
(void)({ const Value t274670 = ({ const Value t274669[] = {TX(4908)}; call(G.__5552, undefined, t274669, uint32_t(1)); }); invoke(t274670, NM(4028), SITE(182422), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5579, NM(1019), SITE(182423)), TX(38))) {
(void)f6042();
}
}
return undefined;
}
// function 174883
Value w21313(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_5734, undefined, nullptr, uint32_t(0));
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w28, "tunnelwall.js:21 function"},
{(const void*)f65, "trains.js:18 metroAt"},
{(const void*)f68, "sightnames.js:81 icon"},
{(const void*)w150, "germanykit.js:31 lamps"},
{(const void*)f187, "waterface.js:40 body3"},
{(const void*)f243, "alpsview.js:106 P14"},
{(const void*)w319, "road.js:105 function"},
{(const void*)w346, "road.js:138 function"},
{(const void*)w619, "figure.js:212 mic"},
{(const void*)w646, "figure.js:215 skis"},
{(const void*)w655, "fauna.js:140 function"},
{(const void*)f701, "fauna.js:291 tail3"},
{(const void*)w711, "wildkin.js:20 veil"},
{(const void*)w788, "stationroom.js:92 function"},
{(const void*)f879, "restplace.js:61 dark5"},
{(const void*)w1039, "stationlocal.js:131 function"},
{(const void*)w1159, "stationwild.js:39 function"},
{(const void*)w1215, "stationwild.js:60 function"},
{(const void*)g1333, "stationmoonrest.js:22 function"}, {(const void*)w1333, "stationmoonrest.js:22 function"},
{(const void*)w1366, "stationmoonrest.js:41 function"},
{(const void*)w1442, "stationmoon.js:31 function"},
{(const void*)w1466, "stationway.js:22 function"},
{(const void*)w1595, "carart.js:1236 moveTo"},
{(const void*)f1657, "carart.js:1390 c2"},
{(const void*)f1829, "groundwork.js:21 stones"},
{(const void*)w1855, "roadpaint.js:36 function"},
{(const void*)f1864, "roadpaint.js:47 g"}, {(const void*)w1864, "roadpaint.js:47 g"},
{(const void*)w2031, "roadview.js:388 function"},
{(const void*)f2065, "roadview.js:444 thing2"},
{(const void*)f2086, "roadview.js:486 lives"}, {(const void*)w2086, "roadview.js:486 lives"},
{(const void*)f2115, "roadview.js:579 banks2"},
{(const void*)f2116, "roadview.js:580 zf"},
{(const void*)w2142, "roadview.js:605 function"},
{(const void*)f2169, "roadview.js:655 picnic2"},
{(const void*)f2186, "roadview.js:682 shines"},
{(const void*)w2244, "roadview.js:183 get"},
{(const void*)f2374, "alpsland.js:45 area5"},
{(const void*)f2380, "alpsland.js:72 fronts3"}, {(const void*)w2380, "alpsland.js:72 fronts3"},
{(const void*)f2398, "nevadaview.js:76 r"},
{(const void*)f2401, "nevadaview.js:76 rough"},
{(const void*)f2577, "nevadacity.js:155 foot8"},
{(const void*)f2722, "asiaview.js:115 isTea"},
{(const void*)f2773, "asiaview.js:394 fronts7"}, {(const void*)w2773, "asiaview.js:394 fronts7"},
{(const void*)w2825, "asiaplaces.js:133 function"},
{(const void*)f2835, "africaplaces.js:34 sodalakes"},
{(const void*)f2865, "africaplaces.js:97 grid2"},
{(const void*)w2875, "africaplaces.js:113 X"},
{(const void*)f2884, "asiabazaar.js:44 q2"},
{(const void*)f2887, "floridaview.js:65 shoals"},
{(const void*)w2940, "floridaview.js:346 function"},
{(const void*)w2952, "floridaplaces.js:63 function"},
{(const void*)w3072, "mooncity.js:66 tone"},
{(const void*)f3141, "mooncity.js:138 heap4"}, {(const void*)w3141, "mooncity.js:138 heap4"},
{(const void*)f3495, "japantokyo.js:174 top2"},
{(const void*)w3647, "stamps.js:66 function"},
{(const void*)w3753, "borewall.js:39 function"},
{(const void*)w3922, "form3.js:21 function"},
{(const void*)f4114, "lineup.js:11 y"},
{(const void*)f4125, "loose.js:32 hash3"},
{(const void*)f4154, "meet.js:8 level2"},
{(const void*)w4223, "meet.js:122 function"},
{(const void*)f4239, "lines.js:12 picture3"},
{(const void*)f4249, "tokyo.js:15 F6"}, {(const void*)w4249, "tokyo.js:15 F6"},
{(const void*)w4283, "cliffs.js:16 function"},
{(const void*)w4305, "wetland.js:17 function"},
{(const void*)f4469, "solid.js:77 first3"},
{(const void*)f4599, "traffic.js:382 cabface"},
{(const void*)f4623, "tells.js:9 burn"},
{(const void*)f4690, "sides.js:14 roof3"},
{(const void*)w4732, "crash.js:143 function"},
{(const void*)w4762, "ground.js:28 function"},
{(const void*)w5141, "career.js:841 function"},
{(const void*)w5169, "career.js:898 function"},
{(const void*)w5176, "career.js:922 function"},
{(const void*)f5246, "shoprudy.js:30 at14"},
{(const void*)w5286, "shoprudy.js:48 function"},
{(const void*)f5321, "shopway.js:9 aim"},
{(const void*)w5339, "shopunder.js:33 function"},
{(const void*)w5399, "shopollie.js:89 function"},
{(const void*)w5481, "shophome.js:22 function"},
{(const void*)w5502, "shophome.js:56 function"},
{(const void*)w5549, "shophome.js:116 function"},
{(const void*)w5564, "shopshed.js:31 function"},
{(const void*)w5621, "shopshed.js:193 function"},
{(const void*)w5657, "shopshed.js:233 fx"},
{(const void*)w5756, "shoppaint.js:65 function"},
{(const void*)w5879, "shopdeal.js:9 function"},
{(const void*)w6034, "main.js:121 say3"},
{(const void*)w6164, "draw.js:110 channels"},
{(const void*)w6345, "dials2.js:230 function"},
{(const void*)w6496, "dials.js:111 zone"},
{(const void*)w6548, "dials.js:186 live"},
{(const void*)w6575, "dials.js:265 back"},
{(const void*)w6589, "dials.js:297 live"},
{(const void*)w6726, "dials.js:527 function"},
{(const void*)w6727, "dials.js:539 ink"},
{(const void*)w6876, "clocks.js:316 needle"},
{(const void*)w6882, "clocks.js:340 lit"},
{(const void*)w6899, "report.js:17 function"},
{(const void*)w7038, "trains.js:6 n"},
{(const void*)w7064, "leafwork.js:10 area"},
{(const void*)w7078, "germanykit.js:42 toFro"},
{(const void*)w7193, "germanyview.js:127 hives"},
{(const void*)w7277, "germanydom.js:101 day"},
{(const void*)w7279, "germanydom.js:102 regions"},
{(const void*)w7320, "alpsview.js:70 chairlift"},
{(const void*)w7349, "alpsview.js:124 chamois"},
{(const void*)w7351, "alpsview.js:124 stags"},
{(const void*)w7361, "alpsview.js:135 football"},
{(const void*)w7411, "germanysights.js:39 settlement"},
{(const void*)f7501, "germanyland.js:30 dot3"},
{(const void*)w7619, "germanylittles.js:56 brassband"},
{(const void*)w7789, "roadfast.js:50 function"},
{(const void*)w8080, "figure.js:56 dance"},
{(const void*)w8081, "figure.js:57 twist"},
{(const void*)w8084, "figure.js:60 sitguitar"},
{(const void*)w8166, "fauna.js:10 function"},
{(const void*)w8227, "roadside.js:14 railOff"},
{(const void*)w8435, "stationlocal.js:26 function"},
{(const void*)w8437, "stationlocal.js:29 oddPet"},
{(const void*)w8475, "stationplays.js:14 breed"},
{(const void*)w8605, "stationlife.js:72 me"},
{(const void*)w8710, "stationlife.js:200 block"},
{(const void*)w8766, "stationlife.js:259 dirt"},
{(const void*)w8769, "stationlife.js:260 foldtable"},
{(const void*)w8801, "stationlife.js:265 cart"},
{(const void*)w8816, "stationlife.js:266 tent"},
{(const void*)w8922, "paint.js:95 worn"},
{(const void*)w8979, "carart.js:1330 function"},
{(const void*)w9090, "roadage.js:45 holesOf"},
{(const void*)w9098, "roadage.js:53 things"},
{(const void*)w9171, "roadage.js:141 function"},
{(const void*)w9175, "roadage.js:147 moon"},
{(const void*)w9308, "weather.js:90 line"},
{(const void*)w9314, "weather.js:123 air"},
{(const void*)w9364, "wild.js:74 dwarf"},
{(const void*)w9389, "wild.js:115 herd"},
{(const void*)w9456, "weatherview.js:105 pieces"},
{(const void*)w9499, "shopthings.js:32 d"},
{(const void*)w9575, "shopthings.js:134 torquecase"},
{(const void*)w9582, "shopthings.js:138 function"},
{(const void*)w9590, "shopwrecks.js:4 things"},
{(const void*)w9594, "shopwrecks.js:8 function"},
{(const void*)w9631, "shopwrecks.js:107 key"},
{(const void*)w9647, "outside.js:14 doomed"},
{(const void*)w9716, "light.js:187 get"},
{(const void*)w9717, "light.js:193 squeeze"},
{(const void*)w9830, "alpssights.js:51 threepeaks"},
{(const void*)w9845, "alpssights.js:77 castlehotel"},
{(const void*)w9861, "alpssights.js:102 function"},
{(const void*)w9876, "alpsvillage.js:13 room2"},
{(const void*)w9895, "alpsvillage.js:32 hex4"},
{(const void*)w9977, "alpsregions.js:5 bath"},
{(const void*)w9993, "alpsregions.js:41 function"},
{(const void*)w10063, "alps.js:45 function"},
{(const void*)w10130, "nevadaview.js:63 add"},
{(const void*)w10144, "nevadaview.js:169 oldstation"},
{(const void*)w10179, "nevadaview.js:248 straight"},
{(const void*)w10191, "nevadaview.js:263 burros"},
{(const void*)w10214, "nevadaview.js:281 cross"},
{(const void*)f10244, "nevadaview.js:343 mat5"},
{(const void*)w10274, "nevadaland.js:30 utah"},
{(const void*)w10477, "nevadasights.js:128 controltower"},
{(const void*)w10584, "nevadalittles.js:92 dogwalk"},
{(const void*)w10612, "nevadalittles.js:124 kayaks"},
{(const void*)w10628, "nevadalittles.js:138 function"},
{(const void*)f10703, "nevadacity.js:65 arc2"},
{(const void*)w10705, "nevadacity.js:72 function"},
{(const void*)w10712, "nevadacity.js:84 function"},
{(const void*)w10764, "africaplants.js:14 function"},
{(const void*)w10779, "africaplants.js:24 tuft"},
{(const void*)w10933, "africaview.js:5 SKIRT"},
{(const void*)w10935, "africaview.js:5 inside6"},
{(const void*)w10936, "africaview.js:6 at5"},
{(const void*)w10956, "africaview.js:29 waterhole"},
{(const void*)f10999, "africaview.js:63 top2"},
{(const void*)w11026, "africaview.js:160 function"},
{(const void*)w11033, "stalls.js:8 bank3"},
{(const void*)w11078, "africamarket.js:17 function"},
{(const void*)w11111, "africamarket.js:41 function"},
{(const void*)w11169, "asiaview.js:50 taro"},
{(const void*)w11401, "asiaplaces.js:237 function"},
{(const void*)w11413, "asiaplaces.js:254 dragonboat"},
{(const void*)w11503, "africaplaces.js:186 rockart"},
{(const void*)w11651, "asiabazaar.js:52 back"},
{(const void*)w11694, "asia.js:18 function"},
{(const void*)w11705, "asia.js:50 ground"},
{(const void*)w11732, "floridaview.js:12 float"},
{(const void*)w11750, "floridaview.js:31 coco"},
{(const void*)f11784, "floridaview.js:154 wave"},
{(const void*)w11811, "floridaview.js:187 gatorpark"},
{(const void*)w11846, "floridaview.js:230 boards"},
{(const void*)w12026, "floridaplaces.js:211 function"},
{(const void*)w12062, "floridaplaces.js:247 boardwalk"},
{(const void*)w12096, "floridaplaces.js:290 blackbear"},
{(const void*)w12150, "florida.js:26 snow"},
{(const void*)w12211, "moonlock.js:25 roomAt"},
{(const void*)w12230, "moonplace.js:27 domeAt"},
{(const void*)w12248, "moonstamp.js:12 on"},
{(const void*)w12263, "moonstamp.js:50 roofing"},
{(const void*)w12380, "moontown.js:111 angler"},
{(const void*)f12528, "moonsights.js:9 r"},
{(const void*)w12560, "moonstation.js:34 rock"},
{(const void*)w12694, "japankit.js:16 yukata"},
{(const void*)w12812, "japantokyo.js:190 function"},
{(const void*)w12817, "japantokyo.js:233 setHall"},
{(const void*)w12915, "japanplaces.js:81 function"},
{(const void*)w13041, "japanlittles.js:128 sospost"},
{(const void*)w13174, "stamps.js:27 function"},
{(const void*)w13179, "stamps.js:34 pick"},
{(const void*)w13212, "gallery.js:5 near8"},
{(const void*)w13214, "gallery.js:6 function"},
{(const void*)w13249, "rails.js:70 function"},
{(const void*)w13273, "bridges.js:5 dim5"},
{(const void*)w13286, "sites.js:20 r"},
{(const void*)w13305, "sites.js:43 pickup"},
{(const void*)w13485, "close.js:16 flower"},
{(const void*)f13544, "moon.js:51 line8"}, {(const void*)w13544, "moon.js:51 line8"},
{(const void*)w13676, "moon.js:155 function"},
{(const void*)w13812, "form3.js:95 constructor"},
{(const void*)w13912, "tokyo.js:4 function"},
{(const void*)w13946, "scene.js:37 left"},
{(const void*)w13980, "scene.js:95 frost"},
{(const void*)w14242, "sky.js:52 drive"},
{(const void*)w14274, "pen.js:33 rear"},
{(const void*)w14317, "traffic.js:15 shell2"},
{(const void*)w14399, "traffic.js:217 back"},
{(const void*)w14457, "traffic.js:293 first"},
{(const void*)w14567, "traffic.js:493 function"},
{(const void*)w14598, "traffic.js:548 rear"},
{(const void*)w14737, "eight.js:375 draw"},
{(const void*)w14858, "young.js:580 bonnet"},
{(const void*)w14953, "icons.js:3 seg"},
{(const void*)w15061, "cars3.js:145 dash"},
{(const void*)w15079, "cars3.js:316 bonnet"},
{(const void*)w15107, "cars2.js:138 draw"},
{(const void*)w15407, "moonview.js:18 function"},
{(const void*)w15414, "moonview.js:46 under"},
{(const void*)w15607, "view.js:76 function"},
{(const void*)w15703, "young.js:15 door"},
{(const void*)w15718, "street.js:29 door"},
{(const void*)w15734, "eight.js:57 door"},
{(const void*)w15747, "icons.js:2 speaker3"},
{(const void*)w15762, "cars3.js:2 crank4"},
{(const void*)w15899, "scene.js:133 dust"},
{(const void*)w15942, "scene.js:257 billow2"},
{(const void*)w16037, "scene.js:612 function"},
{(const void*)w16101, "crash.js:120 function"},
{(const void*)w16189, "carbook.js:13 esc"},
{(const void*)w16198, "order.js:4 function"},
{(const void*)w16366, "crowd.js:240 function"},
{(const void*)w16429, "surroundlife.js:24 function"},
{(const void*)w16500, "surroundlife.js:98 function"},
{(const void*)w16505, "surroundlife.js:103 function"},
{(const void*)w16512, "surroundlife.js:111 function"},
{(const void*)w16614, "surroundlife.js:208 function"},
{(const void*)w16708, "surround.js:106 function"},
{(const void*)w16739, "surround.js:139 function"},
{(const void*)w16802, "surround.js:210 function"},
{(const void*)w16810, "surround.js:221 join"},
{(const void*)w16819, "surround.js:229 function"},
{(const void*)w16882, "station.js:67 takes"},
{(const void*)w16945, "station.js:177 ground"},
{(const void*)w17043, "announcer.js:67 function"},
{(const void*)w17044, "announcer.js:69 news"},
{(const void*)w17136, "stage.js:72 says"},
{(const void*)f17156, "stage.js:119 line8"},
{(const void*)w17201, "venue.js:41 ground"},
{(const void*)w17217, "venue.js:57 tell"},
{(const void*)w17291, "venue.js:161 function"},
{(const void*)f17293, "venue.js:164 X"},
{(const void*)w17298, "venue.js:166 function"},
{(const void*)w17512, "pad.js:57 letGo"},
{(const void*)w17668, "story.js:260 log"},
{(const void*)w17690, "story.js:291 then"},
{(const void*)w17817, "story.js:512 function"},
{(const void*)w17821, "story.js:516 function"},
{(const void*)w17824, "story.js:592 lineId"},
{(const void*)w17878, "career.js:190 function"},
{(const void*)w17902, "career.js:237 flat8"},
{(const void*)w17951, "career.js:318 plain10"},
{(const void*)w18018, "career.js:488 text"},
{(const void*)w18023, "career.js:490 ok"},
{(const void*)w18036, "career.js:493 title"},
{(const void*)w18087, "career.js:545 free2"},
{(const void*)w18096, "career.js:553 testdrive"},
{(const void*)w18170, "career.js:624 no"},
{(const void*)w18355, "career.js:1020 function"},
{(const void*)w18360, "career.js:1023 function"},
{(const void*)w18402, "career.js:1049 diary"},
{(const void*)w18531, "shoprudy.js:74 function"},
{(const void*)f18548, "shopcar.js:28 sheet10"},
{(const void*)w18673, "shopollie.js:39 under8"},
{(const void*)w18707, "shopollie.js:103 function"},
{(const void*)w18837, "shopdrive.js:1 HIGH"},
{(const void*)w18841, "shopdrive.js:1 css"},
{(const void*)w19116, "shopshed.js:111 at"},
{(const void*)w19117, "shopshed.js:112 shed"},
{(const void*)w19120, "shopshed.js:113 play"},
{(const void*)w19169, "shopacts.js:8 on8"},
{(const void*)w19203, "shoplife.js:20 view"},
{(const void*)w19304, "shoplife.js:49 function"},
{(const void*)w19336, "shopvoice.js:33 set"},
{(const void*)w19624, "shopbig.js:57 function"},
{(const void*)w19652, "shopfilm.js:37 sound"},
{(const void*)w19869, "firstevening.js:179 function"},
{(const void*)w19886, "firstevening.js:189 P14"},
{(const void*)w19904, "tin.js:43 busy"},
{(const void*)w20108, "weekcard.js:128 live"},
{(const void*)w20154, "weekcard.js:157 function"},
{(const void*)w20181, "weekcard.js:178 function"},
{(const void*)w20183, "weekcard.js:179 live"},
{(const void*)w20236, "storynear.js:102 function"},
{(const void*)w20248, "storyart.js:30 function"},
{(const void*)w20291, "storyart.js:69 live"},
{(const void*)w20313, "storyart.js:90 function"},
{(const void*)w20321, "storyart.js:92 function"},
{(const void*)f20443, "storyart.js:145 at14"},
{(const void*)w20495, "storyart.js:183 paper"},
{(const void*)w20604, "storyart.js:219 function"},
{(const void*)w20672, "storyview.js:39 hang"},
{(const void*)w20714, "careerview.js:71 ctx"},
{(const void*)w20729, "careerview.js:81 back"},
{(const void*)w20734, "careerview.js:92 function"},
{(const void*)w20806, "careerview.js:183 function"},
{(const void*)w20892, "careerview.js:267 function"},
{(const void*)w20987, "main.js:226 function"},
{(const void*)w21004, "main.js:257 live2"},
{(const void*)w21114, "main.js:349 fixed2"},
{(const void*)w21166, "main.js:387 way2"},
{(const void*)w21280, "main.js:478 tell"},
{(const void*)w21298, "main.js:497 again2"},
{(const void*)w21313, "main.js:500 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
